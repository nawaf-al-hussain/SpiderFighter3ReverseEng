#!/usr/bin/env python3
"""Spot-check decompiled exports against raw capstone disassembly.

Follows the prior session's scripts/verify_script_addr.py pattern:
script.json address -> ELF VA -> file offset (via PT_LOAD program headers)
-> capstone ARM64 disassembly. The decompiled .c file's memory offsets,
immediates and call targets must match.

Usage: verify_spot.py <Class> <Method> <VA hex> <decompiled.c path>
Prints the disasm and the .c side-by-side markers for manual comparison.
"""
import re
import struct
import sys

import capstone

SO = "/tmp/my-project/work/libil2cpp.so"


def va_to_off(va, so):
    so.seek(32)
    phoff = struct.unpack("<Q", so.read(8))[0]
    so.seek(54)
    phentsize = struct.unpack("<H", so.read(2))[0]
    phnum = struct.unpack("<H", so.read(2))[0]
    so.seek(phoff)
    segs = []
    for _ in range(phnum):
        ph = so.read(phentsize)
        p_type = struct.unpack_from("<I", ph, 0)[0]
        p_offset, p_vaddr, _p_paddr, p_filesz, _p_memsz = struct.unpack_from("<QQQQQ", ph, 8)
        if p_type == 1:
            segs.append((p_vaddr, p_vaddr + p_filesz, p_offset))
    for s, e, off in segs:
        if s <= va < e:
            return va - s + off
    return None


def main():
    cls, meth, va_hex, cpath = sys.argv[1], sys.argv[2], sys.argv[3], sys.argv[4]
    va = int(va_hex, 16)
    so = open(SO, "rb")
    off = va_to_off(va, so)
    if off is None:
        print(f"!! VA {va_hex} not in any PT_LOAD")
        return 1
    so.seek(off)
    code = so.read(96)
    md = capstone.Cs(capstone.CS_ARCH_ARM64, capstone.CS_MODE_LITTLE_ENDIAN)
    print(f"=== {cls}::{meth} @ ELF VA {va_hex} (file offset 0x{off:x}) ===")
    for i in md.disasm(code, va):
        print(f"  {i.address:#x}: {i.bytes.hex():<9s} {i.mnemonic} {i.op_str}")
        if i.mnemonic == "ret":
            break
    print(f"\n=== decompiled {cpath} ===")
    try:
        with open(cpath, encoding="utf-8", errors="replace") as f:
            txt = f.read()
        # print signature + first ~40 lines
        lines = txt.splitlines()
        shown = 0
        for ln in lines:
            print("  " + ln)
            shown += 1
            if shown > 55:
                break
    except FileNotFoundError:
        print("  (file missing)")
    return 0


if __name__ == "__main__":
    sys.exit(main())
