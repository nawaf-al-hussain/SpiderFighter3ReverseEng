#!/usr/bin/env python3
"""Decompile the DEX methods that reference the random 16-char asset names."""
import sys

from androguard.misc import AnalyzeDex

BASE = "/home/z/my-project/work/sf3/extracted/base"

# (dex, class descriptor, method name) pairs from the xref scan
TARGETS = [
    ("classes2.dex", "Lcom/adjust/sdk/AdjustReferrerReceiver;", "onReceive"),
    ("classes4.dex", "Lr6/b;", "doInBackground"),
    ("classes3.dex", "Lcom/applovin/impl/sdk/i;", "onReceive"),
    ("classes5.dex", "Lh6/b;", "doInBackground"),
]


def main():
    for dex, cls, meth in TARGETS:
        print(f"===== {dex} {cls} {meth} =====")
        sh, d, dx = AnalyzeDex(f"{BASE}/{dex}")
        for c in d.get_classes():
            if c.get_name() != cls:
                continue
            for m in c.get_methods():
                if m.get_name() != meth:
                    continue
                try:
                    print(m.get_source())
                except Exception as e:
                    print(f"  DAD failed ({e}); smali:")
                    try:
                        for ins in m.get_instructions():
                            print("   ", ins.get_name(), ins.get_output())
                    except Exception as e2:
                        print("  smali failed too:", e2)
        print()


if __name__ == "__main__":
    sys.exit(main())
