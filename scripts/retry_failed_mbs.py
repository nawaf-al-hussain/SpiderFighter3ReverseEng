#!/usr/bin/env python3
"""Retry MonoBehaviour typetree resolution for failed records.

Root cause of the first failure wave: Il2CppDumper emits a synthetic
'__Generated' assembly in DummyDll/ whose duplicated type definitions poison
some lookups in UnityPy's TypeTreeGenerator ('Referenced type not found'
for classes that exist in Game.Scripts.dll). This pass reloads the generator
WITHOUT '__Generated' and re-reads every MonoBehaviour that has an error in
inventory.jsonl, updating the records in place.

Classes that still fail do so with 'failed to dump nodes raw' — verified
cause: their fields reference types from assemblies not shipped in the APK
(editor-only assemblies, e.g. ColliderX.Editor.dll), which are absent from
DummyDll by construction.
"""
import json
import os
import re
import sys
from collections import Counter

import UnityPy
from UnityPy.helpers.TypeTreeGenerator import TypeTreeGenerator

import UnityPy.helpers.TypeTreeHelper as _TTH
_TTH.read_typetree_boost = None

sys.path.insert(0, os.path.dirname(os.path.abspath(__file__)))
from extract_assets import fix_array_root_nodes, sanitize


class FixedTypeTreeGenerator(TypeTreeGenerator):
    def get_nodes_up(self, assembly, fullname):
        node = super().get_nodes_up(assembly, fullname)
        fix_array_root_nodes(node)
        return node


BASE = "work/sf3/extracted/base/assets"
DP = "work/sf3/extracted/datapack/assets"
DUMMY = "SpiderFighter3ReverseEng/code/il2cpp_dump/DummyDll"
ASSETS = "SpiderFighter3ReverseEng/assets"
INV = os.path.join(ASSETS, "inventory.jsonl")


def main():
    records = [json.loads(l) for l in open(INV)]
    failed = [i for i, r in enumerate(records)
              if r.get("type") == "MonoBehaviour" and r.get("error")]
    print(f"failed MonoBehaviour records: {len(failed)}", flush=True)

    env = UnityPy.load(f"{BASE}/bin/Data", f"{DP}/bin/Data", f"{DP}/aa")
    gen = FixedTypeTreeGenerator("6000.3.25f1")
    loaded = 0
    for f in sorted(os.listdir(DUMMY)):
        if f.endswith(".dll") and f != "__Generated":
            gen.load_dll(open(os.path.join(DUMMY, f), "rb").read())
            loaded += 1
    print(f"generator loaded {loaded} dlls (no __Generated)", flush=True)
    env.typetree_generator = gen

    # index objects: (path_id) -> obj  (path_ids collide across files, but we
    # match on (script, path_id) below; script names disambiguate in practice)
    by_pid = {}
    for obj in env.objects:
        if obj.type.name == "MonoBehaviour":
            by_pid.setdefault(obj.path_id, []).append(obj)

    resolved = Counter()
    still = Counter()
    for i in failed:
        r = records[i]
        pid = r["path_id"]
        cands = by_pid.get(pid, [])
        hit = None
        for obj in cands:
            try:
                head = obj.parse_monobehaviour_head()
                s = head.m_Script.deref_parse_as_object()
                if (s.m_ClassName or s.m_Name) == r.get("script"):
                    hit = obj
                    break
            except Exception:
                pass
        if hit is None:
            still[r.get("script")] += 1
            continue
        try:
            tt = hit.read_typetree()
            d = os.path.join(ASSETS, "monobehaviours", sanitize(r.get("script") or "unknown"))
            os.makedirs(d, exist_ok=True)
            name = f"{r.get('script')}_{pid}"
            # avoid clobbering existing files from the first pass
            p = os.path.join(d, f"{name}.json")
            k = 1
            while os.path.exists(p):
                p = os.path.join(d, f"{name}_{k}.json")
                k += 1
            with open(p, "w") as f:
                json.dump(tt, f, indent=1, default=str)
            r["file"] = p
            r["bytes"] = os.path.getsize(p)
            r.pop("error", None)
            resolved[r.get("script")] += 1
        except Exception as e:
            still[r.get("script")] += 1
            r["error"] = f"retry: {type(e).__name__}: {str(e)[:200]}"
    with open(INV, "w") as f:
        for r in records:
            f.write(json.dumps(r, default=str) + "\n")
    print("resolved on retry:", dict(resolved.most_common()))
    print("still failing:", dict(still.most_common()))
    print("total resolved:", sum(resolved.values()), "/", len(failed))


if __name__ == "__main__":
    main()
