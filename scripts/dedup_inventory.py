#!/usr/bin/env python3
"""Remove resume-run duplicates from the asset tree.

The resume pass re-processed objects whose name was an EMPTY string: the done-set
key used `r.get("name") or r.get("script")` which turns '' into None, so the
lookup missed. This script drops every inventory record whose (type, name,
path_id) was already recorded earlier (keeping the first), deletes the duplicate
output file referenced by the dropped record, and rewrites inventory.jsonl.
Idempotent.
"""
import json
import os
import sys

ASSETS = "/home/z/my-project/SpiderFighter3ReverseEng/assets"
INV = os.path.join(ASSETS, "inventory.jsonl")


def main():
    records = [json.loads(l) for l in open(INV)]
    seen = set()
    kept, dropped = [], []
    for r in records:
        key = (r["type"], r.get("name"), r["path_id"])
        if key in seen:
            dropped.append(r)
        else:
            seen.add(key)
            kept.append(r)
    removed_files = 0
    for r in dropped:
        for p in [r.get("file")] + [o.get("file") for o in (r.get("outputs") or [])]:
            if p and os.path.isfile(p):
                os.remove(p)
                removed_files += 1
    with open(INV, "w") as f:
        for r in kept:
            f.write(json.dumps(r, default=str) + "\n")
    print(f"records: {len(records)} -> {len(kept)} (dropped {len(dropped)})")
    print(f"duplicate files removed: {removed_files}")
    # leave behind any now-empty script dirs
    empty = 0
    for root, dirs, files in os.walk(os.path.join(ASSETS, "monobehaviours"), topdown=False):
        if not files and not dirs:
            os.rmdir(root)
            empty += 1
    print(f"empty script dirs removed: {empty}")
    return 0


if __name__ == "__main__":
    sys.exit(main())
