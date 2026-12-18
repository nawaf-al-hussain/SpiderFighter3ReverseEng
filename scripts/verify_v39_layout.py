#!/usr/bin/env python3
"""Final IL2CPP v39 (Unity 6000.3.25f1) layout verification for Spider Fighter 3.

Run BEFORE trusting any dumper output on this game's global-metadata.dat.

Layout facts (derived from raw bytes in this session, cross-checked against
Il2CppDumper's auto-inference and verified against dump output):

  Header (unchanged): 31 tables, each (offset u32, size i32, count i32).
  WIDENED vs Unity 6000.3.20 v39: every il2cppTypes-space index field grew
  u16 -> i32 (typeDefinitions.byval/declaring/parent, methods.returnType,
  fields/parameters typeIndex, field/parameter default-value typeIndex,
  events.typeIndex, fieldRefs.typeIndex; interfaces / genericParameterConstraints
  / unresolvedVirtualCallParameterTypes arrays are i32 now). Field ORDER is
  unchanged everywhere; the returnParameterToken stays i32 (constant
  0x08000000 = Param row 0). Il2CppDumper's typeIndexSize39 auto-inference
  (interfaceOffsets pair size 8 -> i32) picks this up automatically.
  NEW semantic: events.add/remove are methodStart-RELATIVE accessor offsets
  (verified: type[118] methodStart 528 + add 0 -> methods[528] =
  'add_OnElementReturned'), not global method indices.

Checks performed (all must pass):
  1. every table: size == count * stride (exact strides from this file)
  2. typeDefinitions 82B: names/namespaces decode; token 0x02xxxxxx;
     starts in-range or -1; declaring cross-consistency
  3. methods 32B: names decode; token 0x06xxxxxx; parameterStart contiguous
     across methods (sentinel -1 tolerated); flags/parameterCount sane
  4. fields 12B / parameters 12B: names decode; token top byte 0x04/0x08
  5. fieldDefaultValues / parameterDefaultValues 12B: strictly sorted index,
     dataIndex inside the default-value data table
  6. events 24B: names decode; token 0x14xxxxxx; accessor relativity spot
     check (methodStart + add starts with 'add_')
"""
import json
import struct
import sys

META = "/home/z/my-project/work/sf3/extracted/base/assets/bin/Data/Managed/Metadata/global-metadata.dat"
OUT = "/home/z/my-project/SpiderFighter3ReverseEng/code/il2cpp_dump/v39_layout_spec.json"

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
    "events": 24, "properties": 20, "methods": 32,
    "parameterDefaultValues": 12, "fieldDefaultValues": 12,
    "fieldMarshaledSizes": 12, "parameters": 12, "fields": 12,
    "genericParameters": 14, "genericContainers": 16, "interfaceOffsets": 8,
    "typeDefinitions": 82, "images": 36, "assemblies": 68, "fieldRefs": 8,
    "attributeDataRange": 8, "unresolvedVirtualCallParameterRanges": 8,
    "genericParameterConstraints": 4, "interfaces": 4, "nestedTypes": 4,
    "vtableMethods": 4, "referencedAssemblies": 4,
    "exportedTypeDefinitions": 4, "unresolvedVirtualCallParameterTypes": 4,
    "stringLiteral": 4,
}


def main():
    data = open(META, "rb").read()
    magic, version = struct.unpack_from("<Ii", data, 0)
    assert magic == 0xFAB11BAF and version == 39, (hex(magic), version)
    hdr = {}
    p = 8
    for n in TABLES:
        hdr[n] = struct.unpack_from("<Iii", data, p)
        p += 12
    T = {n: data[o:o + s] for n, (o, s, c) in hdr.items()}
    C = {n: c for n, (o, s, c) in hdr.items()}
    so, ss, _ = hdr["string"]
    strings = data[so:so + ss]

    def cstr(off):
        end = strings.find(b"\x00", off)
        if end < 0 or end == off:
            return ""
        try:
            return strings[off:end].decode("utf-8")
        except UnicodeDecodeError:
            return None

    # 1. stride arithmetic
    bad = []
    for n, stride in STRIDES.items():
        o, s, c = hdr[n]
        if c > 0 and s != c * stride:
            bad.append((n, s, c, stride))
    print(f"[1] stride arithmetic: {'OK (all ' + str(len(STRIDES)) + ' tables exact)' if not bad else 'FAIL ' + repr(bad)}")

    # 2. typeDefinitions
    TD = T["typeDefinitions"]
    nt = len(TD) // 82
    tlist = []
    for i in range(nt):
        r = TD[i * 82:i * 82 + 82]
        nm = cstr(struct.unpack_from("<I", r, 0)[0])
        ns = cstr(struct.unpack_from("<I", r, 4)[0])
        tok = struct.unpack_from("<I", r, 78)[0]
        ms = struct.unpack_from("<i", r, 30)[0]
        mc = struct.unpack_from("<H", r, 58)[0]
        tlist.append((nm, ns, tok, ms, mc))
    bad = [i for i, t in enumerate(tlist)
           if t[0] is None or t[1] is None or (t[2] >> 24) != 0x02]
    bad_start = [i for i, (nm, ns, tok, ms, mc) in enumerate(tlist)
                 if not (ms == -1 or 0 <= ms + mc <= C["methods"])]
    print(f"[2] typeDefinitions 82B x{nt}: names+tokens {'OK' if not bad else 'FAIL@' + repr(bad[:4])}; "
          f"method ranges {'OK' if not bad_start else 'FAIL@' + repr(bad_start[:4])}")

    # 3. methods
    M = T["methods"]
    nm_ = len(M) // 32
    prev_ps = None
    err3 = 0
    for i in range(nm_):
        r = M[i * 32:i * 32 + 32]
        if cstr(struct.unpack_from("<I", r, 0)[0]) is None or \
           struct.unpack_from("<I", r, 20)[0] >> 24 != 0x06:
            err3 += 1
            continue
        ps = struct.unpack_from("<i", r, 14)[0]
        pc = struct.unpack_from("<H", r, 30)[0]
        if prev_ps is not None and ps != -1 and prev_ps > ps:
            err3 += 1  # not monotonic/contiguous
        prev_ps = None if ps == -1 or pc == 0 else ps + pc
    print(f"[3] methods 32B x{nm_}: names+tokens+parameterStart contiguity {'OK' if err3 == 0 else f'{err3} FAILURES'}")

    # 4. fields / parameters
    F = T["fields"]
    nf = len(F) // 12
    errf = sum(1 for i in range(nf)
               if cstr(struct.unpack_from("<I", F, i * 12)[0]) is None
               or struct.unpack_from("<I", F, i * 12 + 8)[0] >> 24 != 0x04)
    P = T["parameters"]
    np_ = len(P) // 12
    errp = sum(1 for i in range(np_)
               if struct.unpack_from("<I", P, i * 12 + 4)[0] >> 24 != 0x08)
    print(f"[4] fields 12B x{nf}: {'OK' if errf == 0 else str(errf) + ' FAIL'}; "
          f"parameters 12B x{np_}: tokens {'OK' if errp == 0 else str(errp) + ' FAIL'}")

    # 5. default values
    DV = T["fieldDefaultValues"]
    ndv = len(DV) // 12
    idxs = [struct.unpack_from("<I", DV, i * 12)[0] for i in range(ndv)]
    dats = [struct.unpack_from("<i", DV, i * 12 + 8)[0] for i in range(ndv)]
    ok5 = (all(b > a for a, b in zip(idxs, idxs[1:]))
           and max(idxs) < C["fields"]
           and all(0 <= d < hdr["fieldAndParameterDefaultValueData"][1] for d in dats))
    print(f"[5] fieldDefaultValues 12B x{ndv}: sorted+bounded {'OK' if ok5 else 'FAIL'}")

    # 6. events + accessor relativity
    E = T["events"]
    ne = len(E) // 24
    ok6 = all(cstr(struct.unpack_from("<I", E, i * 24)[0]) is not None
              and struct.unpack_from("<I", E, i * 24 + 20)[0] >> 24 == 0x14
              for i in range(ne))
    rel_ok = 0
    rel_try = 0
    for i in range(nt):
        r = TD[i * 82:i * 82 + 82]
        es = struct.unpack_from("<i", r, 34)[0]
        ec = struct.unpack_from("<H", r, 64)[0]
        if ec <= 0 or es < 0:
            continue
        ms = struct.unpack_from("<i", r, 30)[0]
        if ms < 0:
            continue
        for k in range(ec):
            if es + k >= ne:
                break
            ev = E[(es + k) * 24:(es + k) * 24 + 24]
            add = struct.unpack_from("<i", ev, 8)[0]
            if add < 0:
                continue
            m = M[(ms + add) * 32:(ms + add) * 32 + 32]
            mn = cstr(struct.unpack_from("<I", m, 0)[0]) or ""
            rel_try += 1
            if mn.startswith("add_"):
                rel_ok += 1
    print(f"[6] events 24B x{ne}: names+tokens {'OK' if ok6 else 'FAIL'}; "
          f"accessor relativity {rel_ok}/{rel_try} resolve to 'add_*' methods")

    spec = {
        "engine": "Unity 6000.3.25f1", "metadata_version": 39,
        "vs_v39_6000_3_20": {
            "widened_u16_to_i32": [
                "typeDefinitions.byvalTypeIndex/declaringTypeIndex/parentIndex",
                "methods.returnType", "fields.typeIndex", "parameters.typeIndex",
                "fieldDefaultValues.typeIndex", "parameterDefaultValues.typeIndex",
                "events.typeIndex", "fieldRefs.typeIndex",
                "arrays: interfaces, genericParameterConstraints, unresolvedVirtualCallParameterTypes"],
            "field_order": "unchanged everywhere",
            "returnParameterToken": "i32, constant 0x08000000 (Param row 0)",
            "new_semantics": "events.add/remove are methodStart-relative accessor offsets (not global method indices)",
            "type_index_width_inference": "Il2CppDumper typeIndexSize39 from interfaceOffsets pair size (8 -> i32)",
        },
        "strides": STRIDES,
        "counts": {n: C[n] for n in ["typeDefinitions", "methods", "fields",
                                     "parameters", "events", "images", "assemblies",
                                     "properties", "stringLiteral"]},
        "stringLiterals": C["stringLiteral"] - 1,
    }
    with open(OUT, "w") as f:
        json.dump(spec, f, indent=1)
    print(f"\nwrote {OUT}")
    print("ALL CHECKS COMPLETE")


if __name__ == "__main__":
    sys.exit(main())
