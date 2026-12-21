#!/usr/bin/env python3
"""Build the assets/web kit manifest + verify counts and formats.

manifest entries: {kind, src (repo-relative source), dst (repo-relative), bytes, extra}
Verification: 1:1 source/output reconciliation per kind, format spot checks
(WebP decodable, GLB magic + JSON chunk parses, OGG duration), port_data sanity.
"""
import glob
import json
import os
import random
import struct
import subprocess

ROOT = os.path.dirname(os.path.dirname(os.path.abspath(__file__)))
WEB = os.path.join(ROOT, "assets", "web")
random.seed(1797511425)  # SF3 versionCode

kind_src = {
    "texture": os.path.join(ROOT, "assets", "textures"),
    "audio": os.path.join(ROOT, "assets", "audio"),
    "mesh": os.path.join(ROOT, "assets", "models"),
}
EXTS = {"texture": ".webp", "audio": ".ogg", "mesh": ".glb"}


def stem(p):
    return os.path.splitext(os.path.basename(p))[0]


# ---------- manifest ----------
entries = []
for kind, srcdir in kind_src.items():
    for root, _d, fs in os.walk(srcdir):
        for f in fs:
            if not f.lower().endswith((".png", ".wav", ".obj")):
                continue
            src = os.path.join(root, f)
            rdir = os.path.dirname(os.path.relpath(src, srcdir))
            outdir = os.path.join(WEB, {"texture": "textures", "audio": "audio",
                                        "mesh": "models"}[kind])
            if rdir != ".":
                outdir = os.path.join(outdir, rdir)
            dst = os.path.join(outdir, stem(f) + EXTS[kind])
            rel_src = os.path.relpath(src, ROOT)
            rel_dst = os.path.relpath(dst, ROOT)
            if not os.path.exists(dst):
                entries.append({"kind": kind, "src": rel_src, "dst": rel_dst,
                                "bytes": 0, "ok": False, "err": "missing output"})
                continue
            e = {"kind": kind, "src": rel_src, "dst": rel_dst,
                 "bytes": os.path.getsize(dst), "ok": True, "err": None}
            if kind == "texture":
                try:
                    with open(dst, "rb") as fh:
                        head = fh.read(64)
                    w, h = struct.unpack(">II", head[16:24]) if head[:4] == b"RIFF" else (None, None)
                    e["w"], e["h"] = w, h
                except Exception as ex:
                    e["ok"], e["err"] = False, f"header: {ex}"
            elif kind == "audio":
                try:
                    r = subprocess.run(
                        ["ffprobe", "-v", "error", "-show_entries", "format=duration",
                         "-of", "default=nw=1:nk=1", dst],
                        capture_output=True, text=True, timeout=60)
                    e["seconds"] = round(float(r.stdout.strip()), 2)
                except Exception as ex:
                    e["ok"], e["err"] = False, f"ffprobe: {ex}"
            entries.append(e)

with open(os.path.join(WEB, "manifest.jsonl"), "w") as f:
    for e in entries:
        f.write(json.dumps(e) + "\n")

# ---------- verification ----------
report = {"manifest_entries": len(entries),
          "ok": sum(1 for e in entries if e["ok"]),
          "failed": [e for e in entries if not e["ok"]][:20]}
by_kind = {}
for e in entries:
    k = by_kind.setdefault(e["kind"], {"n": 0, "ok": 0, "bytes": 0})
    k["n"] += 1
    k["bytes"] += e["bytes"]
    if e["ok"]:
        k["ok"] += 1

# source/output reconciliation
recon = {}
for kind, srcdir in kind_src.items():
    src_n = sum(len([f for f in fs if f.lower().endswith((".png", ".wav", ".obj"))])
                for _r, _d, fs in os.walk(srcdir))
    out_n = sum(1 for e in entries if e["kind"] == kind and e["ok"])
    recon[kind] = {"sources": src_n, "outputs_ok": out_n, "match": src_n == out_n}
report["reconciliation"] = recon

# format spot checks
tex = [e for e in entries if e["kind"] == "texture" and e["ok"]]
aud = [e for e in entries if e["kind"] == "audio" and e["ok"]]
glt = [e for e in entries if e["kind"] == "mesh" and e["ok"]]


def check_webp(e):
    from PIL import Image
    im = Image.open(os.path.join(ROOT, e["dst"]))
    im.load()
    return {"dst": e["dst"], "size": im.size, "mode": im.mode}


def check_ogg(e):
    return {"dst": e["dst"], "seconds": e.get("seconds")}


def check_glb(e):
    p = os.path.join(ROOT, e["dst"])
    with open(p, "rb") as fh:
        magic, ver, length = struct.unpack("<III", fh.read(12))
        assert magic == 0x46546C67, "bad GLB magic"
        jlen, jtype = struct.unpack("<II", fh.read(8))
        assert jtype == 0x4E4F534A, "bad JSON chunk"
        js = json.loads(fh.read(jlen))
    return {"dst": e["dst"], "version": ver, "meshes": len(js.get("meshes", [])),
            "materials": len(js.get("materials", []))}


report["spot_checks"] = {
    "webp": [check_webp(e) for e in random.sample(tex, min(12, len(tex)))],
    "ogg": [check_ogg(e) for e in random.sample(aud, min(8, len(aud)))],
    "glb": [check_glb(e) for e in random.sample(glt, min(12, len(glt)))],
}

# port_data sanity
pd = os.path.join(ROOT, "port_data")
units = json.load(open(os.path.join(pd, "units.json")))
d0 = units["databases"][0]
report["port_data"] = {
    "units_extracted": sum(1 for x in d0["units"] if x.get("extracted")),
    "units_total": len(d0["units"]),
    "variants_extracted": sum(1 for x in d0["variants"] if x.get("extracted")),
    "variants_total": len(d0["variants"]),
    "missing_presets": json.load(open(os.path.join(pd, "units_missing.json")))["count"],
    "skills": json.load(open(os.path.join(pd, "skills.json")))["instance_count"],
    "skill_classes": len(json.load(open(os.path.join(pd, "skills.json")))["classes"]),
    "swing_multipliers": {k: v for k, v in
                          json.load(open(os.path.join(pd, "swing.json")))
                          ["configs"]["WebSwingPivotCalculatorConfig"][0]["fields"].items()
                          if "Multiplier" in k},
}

with open(os.path.join(WEB, "verify_report.json"), "w") as f:
    json.dump(report, f, indent=1)
print(json.dumps({k: report[k] for k in ("manifest_entries", "ok", "reconciliation",
                                         "port_data")}, indent=1))
print("failed:", len(report["failed"]))
