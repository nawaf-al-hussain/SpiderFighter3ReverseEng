#!/usr/bin/env python3
"""Find DEX classes/methods referencing the 16-char random asset names.

Scans all classes*.dex of the base APK for string constants matching the
random-name pattern of the \\0IAP files, then reports for each dex: the
classes that use those strings, and a decompile (DAD) of the hit methods.
"""
import re
import sys

from androguard.misc import AnalyzeDex

BASE = "/home/z/my-project/work/sf3/extracted/base"
NAMES = """2xwxrIHgrNi3GRSw 3Afm3Tu00X1pBEnH AB0PXdxBE3lkdyPa EJ9ZhxLLdVObUdPS
GD2oa58HcZcsOSrJ HoTyOqxeWMFKOhpr Jb1E8aoeTTNN86Cz L8nGafNYJmOLMuTp O9CnZILzcPUCWGB8
P42axQ6lqq0ZARQH WCCkNPrrwCqrAy4y ZN0CaoMCeyyIMjRW bRj2RKFM5ndhhQTX bvMAAokgUqvt1wu1
eufiCblJxX2rOdWm jCIWoTNnSepCmelJ mqgYMP8MV8D0562O pdBlTD9cWDNI608e r0PRyVbNKB2Uu1kL
rZ2UvgVb9Yit0nfz ry7YC4bKDi2X89gj""".split()
NAMESET = set(NAMES)


def main():
    import os
    for dex in sorted(os.listdir(BASE)):
        if not dex.endswith(".dex"):
            continue
        path = os.path.join(BASE, dex)
        # quick pre-check
        raw = open(path, "rb").read()
        hits_pre = [n for n in NAMES if n.encode() in raw]
        if not hits_pre:
            continue
        print(f"===== {dex}: {len(hits_pre)} names in raw bytes =====")
        try:
            sh, d, dx = AnalyzeDex(path)
        except Exception as e:
            print(f"  AnalyzeDex failed: {e}")
            continue
        # map string usage via the analysis
        bycls = {}
        for sa in dx.get_strings():
            val = sa.get_value()
            if val not in NAMESET:
                continue
            for ref in sa.get_xref_from():
                meth = ref[1] if isinstance(ref, tuple) else ref
                try:
                    cls_name = meth.class_name if hasattr(meth, "class_name") else str(meth)
                    mname = meth.name if hasattr(meth, "name") else "?"
                    print(f"  {val!r} used by {cls_name}->{mname}")
                    bycls.setdefault(cls_name, set()).add(val)
                except Exception as e:
                    print(f"  {val!r} ref {ref!r} ({e})")
        for cls, ns in bycls.items():
            print(f"  CLASS {cls}: {len(ns)} names")


if __name__ == "__main__":
    sys.exit(main())
