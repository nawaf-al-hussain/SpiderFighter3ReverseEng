#!/usr/bin/env python3
"""Batch asset extraction for Spider Fighter 3 (Unity 6000.3.25f1, IL2CPP).

Loads the merged split tree (base assets/bin/Data + UnityDataAssetPack
assets/bin/Data + assets/aa Addressables) into ONE UnityPy environment,
attaches the Il2CppDumper dummy DLLs through the TypeTreeGenerator (with the
array-root fixup) and disables the C-boosted typetree reader, then exports
every asset type:

  Texture2D/Sprite/Cubemap -> PNG (with .resource stream fallback)
  AudioClip                -> samples (wav/ogg, fsb fallback)
  Mesh                     -> OBJ (typetree JSON fallback)
  AnimationClip            -> animations/clips/*.json (typetree)
  AnimatorController(+OC)  -> animations/controllers/*.json
  Avatar                   -> animations/avatars/*.json
  MonoBehaviour            -> monobehaviours/<Script>/<path_id>.json (generator)
  TextAsset/VideoClip/Shader/Material -> other/...
  Font                     -> other/fonts

Everything lands under --out (the repo assets/ dir) with inventory.jsonl,
extraction_errors.log and summary.json. Usage:

  PYTHONNET_RUNTIME=coreclr DOTNET_ROOT=<dotnet> python3 extract_assets.py \
      --base <extracted/base/assets> --datapack <extracted/datapack/assets> \
      --dummy-dll <code/il2cpp_dump/DummyDll> --out <repo assets dir> \
      [--types tex,sprite,cubemap,audio,mesh,anim,ctrl,avatar,mat,mb,text,video,shader,font,other]
"""
import argparse
import json
import os
import re
import traceback
from collections import Counter

import UnityPy
from UnityPy.helpers.TypeTreeGenerator import TypeTreeGenerator

# UnityPy's compiled typetree reader (UnityPyBoost) mis-deserializes
# array-rooted dummy-DLL typetrees (reads one element instead of the vector);
# force the pure-Python reader.
import UnityPy.helpers.TypeTreeHelper as _TTH
_TTH.read_typetree_boost = None


def fix_array_root_nodes(node):
    """Re-tag dummy-DLL typetree array roots whose root node carries the
    ELEMENT type (e.g. `string` root for a `string[]` field) so the vector
    reader dispatches. Genuine scalars are left alone."""
    if node.m_Children and node.m_Children[0].m_Type == "Array":
        arr = node.m_Children[0]
        if len(arr.m_Children) >= 2:
            data = arr.m_Children[1]
            if data.m_Type == "char":
                if node.m_Type == "char":  # char[] mis-rooted as char
                    node.m_Type = "char[]"
            elif node.m_Type == data.m_Type and not node.m_Type.endswith("[]"):
                node.m_Type = node.m_Type + "[]"
    for c in node.m_Children:
        fix_array_root_nodes(c)


class FixedTypeTreeGenerator(TypeTreeGenerator):
    def get_nodes_up(self, assembly, fullname):
        node = super().get_nodes_up(assembly, fullname)
        fix_array_root_nodes(node)
        return node


DATA_TYPES = {
    "tex": ("Texture2D",), "sprite": ("Sprite",), "cubemap": ("Cubemap",),
    "audio": ("AudioClip",), "mesh": ("Mesh",), "anim": ("AnimationClip",),
    "ctrl": ("AnimatorController", "AnimatorOverrideController"),
    "avatar": ("Avatar",), "mat": ("Material",), "shader": ("Shader",),
    "font": ("Font",), "mb": ("MonoBehaviour",), "text": ("TextAsset",),
    "video": ("VideoClip",), "other": None,
}

SUBDIR = {
    "Texture2D": "textures", "Sprite": "textures/sprites", "Cubemap": "textures/cubemaps",
    "AudioClip": "audio", "Mesh": "models", "AnimationClip": "animations/clips",
    "AnimatorController": "animations/controllers",
    "AnimatorOverrideController": "animations/controllers",
    "Avatar": "animations/avatars", "Material": "other/materials",
    "Shader": "other/shaders", "Font": "other/fonts",
    "MonoBehaviour": None,  # routed by script name
    "TextAsset": "other/textassets", "VideoClip": "other/video",
}


def sanitize(name):
    name = re.sub(r"[^A-Za-z0-9._()\[\]-]+", "_", str(name))
    return name[:120] or "unnamed"


def uniq_path(directory, name, ext, used):
    base = sanitize(name)
    candidate = f"{base}{ext}"
    i = 1
    while candidate.lower() in used:
        candidate = f"{base}_{i}{ext}"
        i += 1
    used.add(candidate.lower())
    return os.path.join(directory, candidate)


def main():
    ap = argparse.ArgumentParser()
    ap.add_argument("--base", required=True, help="extracted/base/assets")
    ap.add_argument("--datapack", required=True, help="extracted/datapack/assets")
    ap.add_argument("--dummy-dll", required=True)
    ap.add_argument("--out", required=True)
    ap.add_argument("--unity-version", default="6000.3.25f1")
    ap.add_argument("--types", default="tex,sprite,cubemap,audio,mesh,anim,ctrl,avatar,mat,shader,font,mb,text,video,other")
    ap.add_argument("--limit", type=int, default=0)
    ap.add_argument("--skip-done", default=None,
                    help="inventory.jsonl from a previous (killed) run; objects "
                         "whose path_id already appears there are skipped")
    args = ap.parse_args()

    done = set()
    cand = set()
    if args.skip_done and os.path.exists(args.skip_done):
        with open(args.skip_done) as f:
            for line in f:
                try:
                    r = json.loads(line)
                    nm = r.get("name") or r.get("script")
                    done.add((r["type"], nm, r["path_id"]))
                    cand.add((r["type"], r["path_id"]))
                except Exception:
                    pass
        print(f"resume: {len(done)} done objects, {len(cand)} (type,path_id) "
              f"candidates from {args.skip_done}", flush=True)

    def peek_name(obj, tname):
        """Cheap name for the resume key (no full export)."""
        try:
            if tname == "MonoBehaviour":
                head = obj.parse_monobehaviour_head()
                s = head.m_Script.deref_parse_as_object()
                return s.m_ClassName or s.m_Name or "unknown"
            return getattr(obj.read(), "m_Name", None)
        except Exception:
            return None

    paths = [
        os.path.join(args.base, "bin", "Data"),
        os.path.join(args.datapack, "bin", "Data"),
        os.path.join(args.datapack, "aa"),
    ]
    print(f"loading {paths} ...", flush=True)
    env = UnityPy.load(*paths)
    print(f"  {len(env.objects)} objects", flush=True)

    gen = FixedTypeTreeGenerator(args.unity_version)
    loaded = 0
    for f in sorted(os.listdir(args.dummy_dll)):
        if f.endswith(".dll"):
            with open(os.path.join(args.dummy_dll, f), "rb") as fh:
                gen.load_dll(fh.read())
            loaded += 1
    print(f"  {loaded} dummy dlls loaded into TypeTreeGenerator", flush=True)
    env.typetree_generator = gen

    # .resource streams (APK-renamed .resS) for texture/video fallbacks
    res_files = {}
    for d in paths[:2]:
        if os.path.isdir(d):
            for name in os.listdir(d):
                if name.endswith(".resource"):
                    res_files[name] = os.path.join(d, name)

    wanted = set(args.types.split(","))
    type_map = {}
    for g, types in DATA_TYPES.items():
        if g in wanted and types:
            for t in types:
                type_map[t] = g
    if "other" in wanted:
        type_map[None] = "other"

    os.makedirs(args.out, exist_ok=True)
    inv = open(os.path.join(args.out, "inventory.jsonl"), "a")
    errf = open(os.path.join(args.out, "extraction_errors.log"), "a")
    counters, errors, ok = Counter(), Counter(), Counter()
    listing_cache = {}

    def listing(directory):
        if directory not in listing_cache:
            listing_cache[directory] = {f.lower() for f in os.listdir(directory)} \
                if os.path.isdir(directory) else set()
        return listing_cache[directory]

    def resolve_stream(path_name):
        base = path_name.replace("\\", "/").split("/")[-1]
        stem = base[:-4] if base.endswith(".resS") else base
        if stem.endswith(".assets"):
            stem = stem[:-len(".assets")]
        for cand in (stem + ".resource", base, stem):
            if cand in res_files:
                return res_files[cand]
        return None

    def write_json(directory, name, payload, record, used_key):
        os.makedirs(directory, exist_ok=True)
        p = uniq_path(directory, name, ".json", listing(directory))
        with open(p, "w") as f:
            json.dump(payload, f, indent=1, default=str)
        record["file"] = p
        record["bytes"] = os.path.getsize(p)

    for obj in env.objects:
        key2 = (obj.type.name, obj.path_id)
        if done and key2 in cand:
            nm = peek_name(obj, obj.type.name)
            if (obj.type.name, nm, obj.path_id) in done:
                continue
        tname = obj.type.name
        group = type_map.get(tname) or ("other" if "other" in wanted and tname not in type_map else None)
        if group is None:
            continue
        counters[tname] += 1
        if args.limit and counters[tname] > args.limit:
            continue
        record = {"type": tname, "path_id": obj.path_id}
        try:
            if tname == "Texture2D":
                d = os.path.join(args.out, "textures")
                os.makedirs(d, exist_ok=True)
                data = obj.read()
                name = getattr(data, "m_Name", f"tex_{obj.path_id}")
                record["name"] = name
                record["w"], record["h"] = data.m_Width, data.m_Height
                img = None
                try:
                    img = data.image
                except Exception:
                    sd = getattr(data, "m_StreamData", None)
                    if sd is not None and sd.path and sd.size > 0:
                        rp = resolve_stream(sd.path)
                        if rp:
                            with open(rp, "rb") as f:
                                f.seek(sd.offset)
                                data.image_data = f.read(sd.size)
                            img = data.image
                if img is not None:
                    p = uniq_path(d, name, ".png", listing(d))
                    img.save(p)
                    record["file"], record["size"] = p, os.path.getsize(p)
                else:
                    record["note"] = "no pixel data (empty placeholder or unresolvable stream)"
            elif tname in ("Sprite", "Cubemap"):
                sub = "sprites" if tname == "Sprite" else "cubemaps"
                d = os.path.join(args.out, "textures", sub)
                os.makedirs(d, exist_ok=True)
                data = obj.read()
                name = getattr(data, "m_Name", f"{tname.lower()}_{obj.path_id}")
                record["name"] = name
                img = data.image
                p = uniq_path(d, name, ".png", listing(d))
                img.save(p)
                record["file"] = p
            elif tname == "AudioClip":
                d = os.path.join(args.out, "audio")
                os.makedirs(d, exist_ok=True)
                data = obj.read()
                name = getattr(data, "m_Name", f"clip_{obj.path_id}")
                record["name"] = name
                outs = []
                try:
                    samples = data.samples
                    for sname, sdata in samples.items():
                        sname = re.sub(r"\.(wav|ogg|mp3|fsb)$", "", sname, flags=re.I)
                        ext = ".wav" if sdata[:4] == b"RIFF" else ".ogg"
                        p = uniq_path(d, sname, ext, listing(d))
                        with open(p, "wb") as f:
                            f.write(sdata)
                        outs.append({"file": p, "bytes": len(sdata), "format": ext})
                except Exception:
                    res = getattr(data, "m_Resource", None)
                    if res is not None and getattr(res, "m_AudioData", None):
                        p = uniq_path(d, name, ".fsb", listing(d))
                        with open(p, "wb") as f:
                            f.write(res.m_AudioData)
                        outs.append({"file": p, "bytes": len(res.m_AudioData), "format": ".fsb"})
                record["outputs"] = outs
            elif tname == "Mesh":
                d = os.path.join(args.out, "models")
                os.makedirs(d, exist_ok=True)
                data = obj.read()
                name = getattr(data, "m_Name", f"mesh_{obj.path_id}")
                record["name"] = name
                try:
                    p = uniq_path(d, name, ".obj", listing(d))
                    with open(p, "w", errors="replace") as f:
                        f.write(data.export())
                    record["file"] = p
                except Exception:
                    write_json(d, name, obj.read_typetree(), record, "models")
            elif tname in ("AnimationClip", "AnimatorController",
                           "AnimatorOverrideController", "Avatar",
                           "Material", "Shader", "Font"):
                tt = obj.read_typetree()
                name = tt.get("m_Name", f"{tname.lower()}_{obj.path_id}")
                record["name"] = name
                write_json(os.path.join(args.out, SUBDIR[tname]), name, tt, record, tname)
            elif tname == "MonoBehaviour":
                try:
                    head = obj.parse_monobehaviour_head()
                    script = head.m_Script.deref_parse_as_object()
                    sname = script.m_ClassName or script.m_Name or "unknown"
                    aname = getattr(script, "m_AssemblyName", None)
                except Exception:
                    sname, aname = "unknown", None
                record["script"], record["assembly"] = sname, aname
                tt = obj.read_typetree()
                d = os.path.join(args.out, "monobehaviours",
                                 sanitize(sname or "unknown"))
                write_json(d, f"{sname}_{obj.path_id}", tt, record, "mb")
            elif tname == "TextAsset":
                d = os.path.join(args.out, "other", "textassets")
                os.makedirs(d, exist_ok=True)
                data = obj.read()
                name = getattr(data, "m_Name", f"text_{obj.path_id}")
                record["name"] = name
                raw = data.m_Script
                p = uniq_path(d, name, ".txt" if "." not in name[-5:] else "", listing(d))
                with open(p, "wb") as f:
                    f.write(raw if isinstance(raw, bytes) else str(raw).encode("utf-8", "replace"))
                record["file"], record["bytes"] = p, os.path.getsize(p)
            elif tname == "VideoClip":
                d = os.path.join(args.out, "other", "video")
                os.makedirs(d, exist_ok=True)
                tt = obj.read_typetree()
                name = tt.get("m_Name", f"video_{obj.path_id}")
                record["name"] = name
                ext = tt.get("m_ExternalResources", {}) or {}
                src, off, size = ext.get("m_Source", ""), ext.get("m_Offset", 0), ext.get("m_Size", 0)
                base = os.path.basename(src.replace("\\", "/"))
                rp = res_files.get(base) or resolve_stream(src or "")
                if rp and size:
                    with open(rp, "rb") as f:
                        f.seek(off)
                        blob = f.read(size)
                    ext_out = os.path.splitext(tt.get("m_OriginalPath", ""))[1] or ".mp4"
                    p = uniq_path(d, name, ext_out, listing(d))
                    with open(p, "wb") as f:
                        f.write(blob)
                    record.update({"file": p, "size": size, "w": tt.get("Width"),
                                    "h": tt.get("Height"), "frames": tt.get("m_FrameCount")})
                else:
                    record["missing_source"] = src
            else:  # "other": everything else -> typetree json
                tt = obj.read_typetree()
                name = tt.get("m_Name", f"{tname.lower()}_{obj.path_id}")
                record["name"] = name
                write_json(os.path.join(args.out, "other", "misc"), f"{tname}_{name}", tt, record, "misc")
            ok[tname] += 1
        except Exception as e:
            errors[tname] += 1
            # asset names can carry lone UTF-16 surrogates; sanitize before
            # writing or the error log write itself crashes the run
            msg = f"{tname} path_id={obj.path_id}: {type(e).__name__}: {e}"
            errf.write(msg.encode("utf-8", "replace").decode("utf-8") + "\n"
                       + traceback.format_exc().encode("utf-8", "replace").decode("utf-8") + "\n")
            record["error"] = (f"{type(e).__name__}: {e}").encode("utf-8", "replace").decode("utf-8")[:300]
        inv.write(json.dumps(record, default=str) + "\n")
        n = sum(ok.values()) + sum(errors.values())
        if n % 2000 == 0:
            print(f"  ... {n} objects ({sum(ok.values())} ok, {sum(errors.values())} err)", flush=True)

    inv.close()
    errf.close()
    summary = {"counts": dict(counters), "exported": dict(ok), "errors": dict(errors)}
    with open(os.path.join(args.out, "summary_runs.jsonl"), "a") as f:
        f.write(json.dumps(summary) + "\n")
    print(json.dumps(summary, indent=1))


if __name__ == "__main__":
    main()
