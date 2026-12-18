#!/usr/bin/env python3
"""Count objects by type across the merged split tree (no export, fast)."""
import json
import sys
from collections import Counter

import UnityPy

BASE = "work/sf3/extracted/base/assets"
DP = "work/sf3/extracted/datapack/assets"

env = UnityPy.load(f"{BASE}/bin/Data", f"{DP}/bin/Data", f"{DP}/aa")
c = Counter()
for obj in env.objects:
    c[obj.type.name] += 1
print(f"total {sum(c.values())} objects")
for t, n in c.most_common(30):
    print(f"{t:<28} {n}")
with open("work/sf3/object_counts.json", "w") as f:
    json.dump(dict(c), f, indent=1)
