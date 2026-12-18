#!/usr/bin/env python3
"""Gather APK recon facts for Spider Fighter 3 (com.starplay.spider.fighter.openworld).

Reads the extracted XAPK split tree (base + UnityDataAssetPack + config.arm64_v8a),
classifies every top-level file in base/assets by magic bytes, computes Shannon
entropy for the custom IAP-magic files, and prints container sizes used by
docs/APK_RECON.md. Read-only; no modification of the extracted tree.
"""
import math
import os
import sys

BASE = "/home/z/my-project/work/sf3/extracted/base/assets"
TREE = "/home/z/my-project/work/sf3/extracted"


def shannon(data: bytes) -> float:
    if not data:
        return 0.0
    freq = [0] * 256
    for b in data:
        freq[b] += 1
    n = len(data)
    e = 0.0
    for c in freq:
        if c:
            p = c / n
            e -= p * math.log2(p)
    return e


def classify(path: str) -> str:
    with open(path, "rb") as f:
        head = f.read(16)
    if head.startswith(b"\x00IAP"):
        return "IAP-custom"
    if head.startswith(b"UnityFS"):
        return "UnityFS"
    if head.startswith(b"dex\n"):
        return "DEX"
    if head.startswith(b"PK\x03\x04"):
        return "ZIP"
    return "unknown:" + head[:8].hex()


def main() -> None:
    print("== base/assets top-level classification ==")
    rows = []
    for name in sorted(os.listdir(BASE)):
        p = os.path.join(BASE, name)
        if os.path.isdir(p):
            rows.append((name, "DIR", 0, ""))
            continue
        sz = os.path.getsize(p)
        kind = classify(p)
        ent = ""
        if kind == "IAP-custom":
            with open(p, "rb") as f:
                ent = f"entropy={shannon(f.read()):.3f}"
        rows.append((name, kind, sz, ent))
    for name, kind, sz, ent in rows:
        print(f"{kind:<12} {sz:>10,}  {ent:<16} {name}")

    print("\n== IAP-custom summary ==")
    iaps = [r for r in rows if r[1] == "IAP-custom"]
    print(f"count={len(iaps)} total={sum(r[2] for r in iaps):,} bytes")
    print(f"min={min(r[2] for r in iaps):,} max={max(r[2] for r in iaps):,}")

    print("\n== key containers ==")
    for rel in [
        "base/assets/bin/Data/data.unity3d",
        "base/assets/bin/Data/Managed/Metadata/global-metadata.dat",
        "datapack/assets/bin/Data/datapack.unity3d",
        "datapack/assets/bin/Data/resources.resource",
        "arm64/lib/arm64-v8a/libil2cpp.so",
        "arm64/lib/arm64-v8a/libunity.so",
        "arm64/lib/arm64-v8a/libpairipcore.so",
        "arm64/lib/arm64-v8a/libpglarmor.so",
        "arm64/lib/arm64-v8a/libsigner.so",
    ]:
        p = os.path.join(TREE, rel)
        print(f"{os.path.getsize(p):>12,}  {rel}")


if __name__ == "__main__":
    sys.exit(main())
