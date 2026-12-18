#!/usr/bin/env python3
"""Extract the objects lost to resume-key collisions.

Objects of the same type whose (name, path_id) both collide across different
serialized files were wrongly skipped during the resume pass (and their dup
records removed by dedup). This script finds keys where the object count
exceeds the inventory record count and extracts exactly the deficit.

Types currently affected: Mesh, Shader (verified by scripts/verify_assets.py).
"""
import json
import os
import sys
from collections import Counter, defaultdict

import UnityPy
from UnityPy.helpers.TypeTreeGenerator import TypeTreeGenerator

import UnityPy.helpers.TypeTreeHelper as _TTH
_TTH.read_typetree_boost = None

sys.path.insert(0, os.path.dirname(os.path.abspath(__file__)))
from extract_assets import fix_array_root_nodes, sanitize, uniq_path

BASE = "work/sf3/extracted/base/assets"
DP = "work/sf3/extracted/datapack/assets"
ASSETS = "SpiderFighter3ReverseEng/assets"
INV = os.path.join(ASSETS, "inventory.jsonl")
TYPES = {"Mesh", "Shader"}


class FixedTypeTreeGenerator(TypeTreeGenerator):
    def get_nodes_up(self, assembly, fullname):
        node = super().get_nodes_up(assembly, fullname)
        fix_array_root_nodes(node)
        return node


def main():
    records = [json.loads(l) for l in open(INV)]
    rec_counts = Counter((r["type"], r.get("name"), r["path_id"]) for r in records
                         if r["type"] in TYPES)

    env = UnityPy.load(f"{BASE}/bin/Data", f"{DP}/bin/Data", f"{DP}/aa")
    gen = FixedTypeTreeGenerator("6000.3.25f1")
    for f in sorted(os.listdir("SpiderFighter3ReverseEng/code/il2cpp_dump/DummyDll")):
        if f.endswith(".dll") and f != "__Generated":
            gen.load_dll(open(f"SpiderFighter3ReverseEng/code/il2cpp_dump/DummyDll/{f}", "rb").read())
    env.typetree_generator = gen

    # objects grouped by key
    by_key = defaultdict(list)
    for obj in env.objects:
        if obj.type.name not in TYPES:
            continue
        try:
            name = getattr(obj.read(), "m_Name", None)
        except Exception:
            name = None
        by_key[(obj.type.name, name, obj.path_id)].append(obj)

    deficit_keys = {k: len(objs) - rec_counts.get(k, 0)
                    for k, objs in by_key.items() if len(objs) > rec_counts.get(k, 0)}
    total = sum(deficit_keys.values())
    print(f"collision-deficit keys: {len(deficit_keys)}, objects to extract: {total}")
    new_records = []
    for key, n in deficit_keys.items():
        for obj in by_key[key][rec_counts.get(key, 0):]:
            tname = obj.type.name
            name = key[1] or f"{tname.lower()}_{obj.path_id}"
            rec = {"type": tname, "path_id": obj.path_id, "name": key[1]}
            if tname == "Mesh":
                d = os.path.join(ASSETS, "models")
                try:
                    p = uniq_path(d, name, ".obj", {f.lower() for f in os.listdir(d)})
                    with open(p, "w", errors="replace") as f:
                        f.write(obj.read().export())
                except Exception:
                    tt = obj.read_typetree()
                    p = uniq_path(d, name, ".jsontt", {f.lower() for f in os.listdir(d)})
                    with open(p, "w") as f:
                        json.dump(tt, f, indent=1, default=str)
            else:
                d = os.path.join(ASSETS, "other", "shaders")
                tt = obj.read_typetree()
                p = uniq_path(d, name, ".json", {f.lower() for f in os.listdir(d)})
                with open(p, "w") as f:
                    json.dump(tt, f, indent=1, default=str)
            rec["file"] = p
            rec["bytes"] = os.path.getsize(p)
            new_records.append(rec)
            print(f"  + {tname} {name!r} -> {os.path.basename(p)}")
    with open(INV, "a") as f:
        for r in new_records:
            f.write(json.dumps(r, default=str) + "\n")
    print(f"appended {len(new_records)} records")


if __name__ == "__main__":
    sys.exit(main())
