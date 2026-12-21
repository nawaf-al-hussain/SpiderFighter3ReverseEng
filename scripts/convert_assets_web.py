#!/usr/bin/env python3
"""Convert extracted assets to web-friendly formats.

audio    WAV -> OGG   (ffmpeg -q:a 5)
textures PNG -> WebP  (PIL, quality 85, method 4)
models   OBJ -> GLB   (trimesh, geometry + basic material)

Writes a JSONL manifest assets/web/convert_manifest.jsonl with one entry
per source file: {kind, src, dst, bytes, ok, err, extra...}. Resumable:
skips outputs that already exist with size > 0.
"""
import json
import os
import subprocess
import sys
from concurrent.futures import ProcessPoolExecutor, ThreadPoolExecutor

from PIL import Image

ROOT = os.path.dirname(os.path.dirname(os.path.abspath(__file__)))
WEB = os.path.join(ROOT, "assets", "web")
MANIFEST = os.path.join(WEB, "convert_manifest.jsonl")
OVERWRITE = "--overwrite" in sys.argv


def rel(p):
    return os.path.relpath(p, ROOT)


def convert_audio(src, dst):
    r = subprocess.run(
        ["ffmpeg", "-y", "-loglevel", "error", "-i", src, "-q:a", "5", dst],
        capture_output=True, text=True, timeout=300,
    )
    return r.returncode == 0, r.stderr.strip()[-300:]


def audio_duration(src):
    try:
        r = subprocess.run(
            ["ffprobe", "-v", "error", "-show_entries", "format=duration",
             "-of", "default=nw=1:nk=1", src],
            capture_output=True, text=True, timeout=60,
        )
        return round(float(r.stdout.strip()), 2)
    except Exception:
        return None


def convert_texture(src, dst):
    im = Image.open(src)
    w, h = im.size
    if im.mode not in ("RGB", "RGBA"):
        im = im.convert("RGBA" if "A" in im.mode or im.mode == "P" else "RGB")
    im.save(dst, "WEBP", quality=85, method=4)
    return True, None, {"w": w, "h": h}


def convert_mesh(src, dst):
    import trimesh
    m = trimesh.load(src, process=True)
    geoms = list(m.geometry.values()) if hasattr(m, "geometry") and m.geometry else [m]
    if len(geoms) == 1:
        mesh = geoms[0]
        if isinstance(mesh, trimesh.Scene):
            mesh = mesh.dump(concatenate=True)
        verts = len(mesh.vertices)
        faces = len(mesh.faces)
    else:
        verts = sum(len(g.vertices) for g in geoms)
        faces = sum(len(g.faces) for g in geoms)
    m.export(dst)
    return True, None, {"verts": verts, "faces": faces, "submeshes": len(geoms)}


def worker(job):
    kind, src = job
    sub = {"audio": "audio", "texture": "textures", "mesh": "models"}[kind]
    stem = os.path.splitext(os.path.basename(src))[0]
    # mirror subdirectories (texture sources have colliding basenames)
    kinddir = os.path.join(ROOT, "assets", sub)
    rdir = os.path.dirname(os.path.relpath(src, kinddir))
    outdir = os.path.join(WEB, sub) if rdir == "." else os.path.join(WEB, sub, rdir)
    dst = os.path.join(outdir, stem + {
        "audio": ".ogg", "texture": ".webp", "mesh": ".glb"}[kind])
    entry = {"kind": kind, "src": rel(src), "dst": rel(dst), "bytes": None,
             "ok": False, "err": None}
    try:
        if os.path.exists(dst) and os.path.getsize(dst) > 0 and not OVERWRITE:
            entry["ok"] = True
            entry["bytes"] = os.path.getsize(dst)
            entry["skipped"] = True
            return entry
        os.makedirs(os.path.dirname(dst), exist_ok=True)
        if kind == "audio":
            ok, err = convert_audio(src, dst)
            extra = {"seconds": audio_duration(src)} if ok else {}
        elif kind == "texture":
            ok, err, extra = convert_texture(src, dst)
        else:
            ok, err, extra = convert_mesh(src, dst)
        entry["ok"] = ok
        entry["err"] = err
        entry.update(extra)
        entry["bytes"] = os.path.getsize(dst) if os.path.exists(dst) else 0
    except Exception as e:
        entry["err"] = f"{type(e).__name__}: {e}"[:300]
    return entry


def main():
    os.makedirs(WEB, exist_ok=True)
    jobs = []
    for f in sorted(os.listdir(os.path.join(ROOT, "assets", "audio"))):
        if f.endswith(".wav"):
            jobs.append(("audio", os.path.join(ROOT, "assets", "audio", f)))
    for root, _dirs, files in os.walk(os.path.join(ROOT, "assets", "textures")):
        for f in sorted(files):
            if f.endswith(".png"):
                jobs.append(("texture", os.path.join(root, f)))
    for f in sorted(os.listdir(os.path.join(ROOT, "assets", "models"))):
        if f.endswith(".obj"):
            jobs.append(("mesh", os.path.join(ROOT, "assets", "models", f)))

    print(f"jobs: {len(jobs)}", flush=True)
    done = 0
    with open(MANIFEST, "a", encoding="utf-8") as mf:
        pools = {"audio": ThreadPoolExecutor(max_workers=4),
                 "texture": ProcessPoolExecutor(max_workers=4),
                 "mesh": ProcessPoolExecutor(max_workers=4)}
        futs = []
        for kind, src in jobs:
            futs.append(pools[kind].submit(worker, (kind, src)))
        for fut in futs:
            entry = fut.result()
            mf.write(json.dumps(entry) + "\n")
            done += 1
            if done % 100 == 0:
                mf.flush()
                print(f"  {done}/{len(jobs)}", flush=True)
        for p in pools.values():
            p.shutdown()
    print("DONE", flush=True)


if __name__ == "__main__":
    main()
