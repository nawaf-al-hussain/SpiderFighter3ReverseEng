#!/usr/bin/env python3
"""Verify IL2CPP metadata v39 table strides against raw bytes.

For every fixed-stride table the v39 header must satisfy
    size == count * stride
with the strides derived in the prior project from Il2CppDumper PRs #925/#934
and validated there against a real v39 file (typeDefinitions 76B, images 36B,
methods 30B, fields/parameters 10B, fieldDefaultValues 10B, fieldRefs 6B,
...). This script re-checks those strides against THIS game's raw
global-metadata.dat before any dumper output is trusted, and prints the
header sanity (magic, version) plus per-table arithmetic.

Usage: python3 verify_metadata_strides.py <global-metadata.dat>
Exit code 0 = all fixed-stride tables consistent.
"""
import struct
import sys

# v39 header table order (31 tables; every descriptor is offset,size,count)
TABLES = [
    "stringLiteral", "stringLiteralData", "string", "events", "properties",
    "methods", "parameterDefaultValues", "fieldDefaultValues",
    "fieldAndParameterDefaultValueData", "fieldMarshaledSizes", "parameters",
    "fields", "genericParameters", "genericParameterConstraints",
    "genericContainers", "nestedTypes", "interfaces", "vtableMethods",
    "interfaceOffsets", "typeDefinitions", "images", "assemblies", "fieldRefs",
    "referencedAssemblies", "attributeData", "attributeDataRange",
    "unresolvedVirtualCallParameterTypes",
    "unresolvedVirtualCallParameterRanges", "windowsRuntimeTypeNames",
    "windowsRuntimeStrings", "exportedTypeDefinitions",
]

STRIDES = {
    "events": 22, "properties": 20, "methods": 30,
    "parameterDefaultValues": 10, "fieldDefaultValues": 10,
    "fieldMarshaledSizes": 16, "parameters": 10, "fields": 10,
    "genericParameters": 14, "genericContainers": 16,
    "interfaceOffsets": 8, "typeDefinitions": 76, "images": 36,
    "assemblies": 68, "fieldRefs": 6, "attributeDataRange": 8,
    "unresolvedVirtualCallParameterRanges": 8,
    # arrays of u16 / i32 / u32:
    "genericParameterConstraints": 2, "interfaces": 2, "nestedTypes": 4,
    "vtableMethods": 4, "referencedAssemblies": 4,
    "exportedTypeDefinitions": 4, "unresolvedVirtualCallParameterTypes": 2,
    "stringLiteral": 4,  # i32 offset array (+ trailing sentinel)
}


def main() -> int:
    data = open(sys.argv[1], "rb").read()
    magic, version = struct.unpack_from("<Ii", data, 0)
    print(f"magic=0x{magic:08x} version={version} size={len(data):,}")
    if magic != 0xFAB11BAF:
        print("FAIL: bad magic")
        return 1
    if version != 39:
        print(f"FAIL: expected v39, got v{version}")
        return 1

    hdr = {}
    p = 8
    for name in TABLES:
        off, size, count = struct.unpack_from("<Iii", data, p)
        p += 12
        hdr[name] = (off, size, count)

    ok = True
    print(f"{'table':<38}{'offset':>10}{'size':>12}{'count':>10}{'stride':>8}  verdict")
    for name in TABLES:
        off, size, count = hdr[name]
        stride = STRIDES.get(name)
        if stride is None:
            print(f"{name:<38}{off:>10}{size:>12,}{count:>10,}{'-':>8}  (data table)")
            continue
        div = size / stride
        match = (count in (0, -1) or size == count * stride)
        # stringLiteral count includes the trailing sentinel entry
        if name == "stringLiteral" and not match:
            match = size == (count + 1) * stride or size == count * stride
        verdict = "OK" if match else f"MISMATCH size/stride={div:.3f}"
        if not match:
            ok = False
        print(f"{name:<38}{off:>10}{size:>12,}{count:>10,}{stride:>8}  {verdict}")
    print("\nRESULT:", "ALL FIXED-STRIDE TABLES CONSISTENT" if ok else "STRIDE MISMATCH FOUND")
    return 0 if ok else 1


if __name__ == "__main__":
    sys.exit(main())
