#!/usr/bin/env python3
"""Verify script.json method addresses against raw libil2cpp.so bytes.

Takes a few Game.Scripts methods (Analytics ctor, a getter/setter), maps each
virtual address to a file offset via the ELF program headers, and disassembles
the first instructions with capstone. A valid code address shows a plausible
ARM64 prologue (stp/sub sp); a wrong base or offset shows data or garbage.
"""
import json
import re
import struct
import sys

SO = "/home/z/my-project/work/sf3/extracted/arm64/lib/arm64-v8a/libil2cpp.so"
SCRIPT = "/home/z/my-project/work/sf3/il2cppdump_out/script.json"

# --- target entries: first N matches for Game.Scripts early methods ---
targets = ["Analytics$$.ctor", "Analytics$$set_BaseAnalyticProvider",
           "Analytics$$SendInAppEvent", "Analytics$$get_Instance"]
addr_by_name = {}
with open(SCRIPT) as f:
    for line in f:
        if len(addr_by_name) == len(targets):
            break
        if '"Address"' not in line:
            continue
        m = re.match(r'\s*"Address": (\d+),', line)
        if m:
            addr = int(m.group(1))
            m2 = re.match(r'\s*"Name": "(.+)",', line)  # next line
            # names come on the following line; keep simple: check next line lazily
            addr_by_name.setdefault("__last__", [])
            addr_by_name["__last__"].append(addr)
            if len(addr_by_name["__last__"]) > 1:
                # read the name from the same buffer by peeking next line
                name = f.readline().strip()
                nm = re.match(r'"Name": "(.+)",', name)
                if nm and nm.group(1) in targets:
                    addr_by_name[nm.group(1)] = addr
                addr_by_name["__last__"] = []

# --- ELF program headers for VA -> file offset ---
so = open(SO, "rb")
so.seek(0)
assert so.read(4) == b"\x7fELF"
so.seek(32)  # e_phoff for ELF64
phoff = struct.unpack("<Q", so.read(8))[0]
so.seek(54)  # e_phentsize
phentsize = struct.unpack("<H", so.read(2))[0]
phnum = struct.unpack("<H", so.read(2))[0]
so.seek(phoff)
segs = []
for i in range(phnum):
    ph = so.read(phentsize)
    p_type, p_flags = struct.unpack_from("<II", ph, 0)
    p_offset, p_vaddr, p_paddr, p_filesz, p_memsz = struct.unpack_from("<QQQQQ", ph, 8)
    if p_type == 1:  # PT_LOAD
        segs.append((p_vaddr, p_vaddr + p_filesz, p_offset))


def va_to_off(va):
    for s, e, off in segs:
        if s <= va < e:
            return va - s + off
    return None


print(f"PT_LOAD segments: {[(hex(s), hex(e)) for s, e, _ in segs]}")
ok = 0
for name in targets:
    if name not in addr_by_name:
        print(f"!! {name}: NOT FOUND in script.json")
        continue
    va = addr_by_name[name]
    off = va_to_off(va)
    if off is None:
        print(f"!! {name}: VA {hex(va)} not inside any PT_LOAD")
        continue
    so.seek(off)
    code = so.read(16)
    # capstone disassembly
    try:
        import capstone
        md = capstone.Cs(capstone.CS_ARCH_ARM64, capstone.CS_MODE_LITTLE_ENDIAN)
        dis = "; ".join(f"{i.mnemonic} {i.op_str}" for i in md.disasm(code, va))
    except ImportError:
        dis = "(capstone unavailable) raw: " + code.hex()
    print(f"{name}: VA=0x{va:x} off=0x{off:x}\n    {dis}")
    ok += 1
print(f"\nverified {ok}/{len(targets)} addresses")
