# IL2CPP Dump — Spider Fighter 3 (Unity 6000.3.25f1, metadata v39)

## How this was produced

```bash
# patched Il2CppDumper (v39 support from SpideyReverseEng/code/il2cpp_dump/il2cppdumper_v39_support.diff,
# .NET build in work/tools/il2cppdumper-bin of the analysis sandbox)
dotnet Il2CppDumper.dll \
    config.arm64_v8a/lib/arm64-v8a/libil2cpp.so \
    base/assets/bin/Data/Managed/Metadata/global-metadata.dat \
    <outdir>
```

Outputs: `dump.cs` (61 MB), `script.json` (169 MB, gzipped here), `stringliteral.json`
(26,473 entries), `il2cpp.h` (170 MB, gzipped here), `DummyDll/` (172 assemblies +
`__Generated` helper). CodeRegistration @ `0x8165310`, MetadataRegistration @ `0x84a6e70`.

## v39 (Unity 6000.3.25) metadata layout — differences from Unity 6000.3.20

This game is still metadata **v39**, but the struct strides differ from the prior
project's v39 (Unity 6000.3.20f1): the header reports identical table order, while
every **il2cppTypes-space index field widened u16 → i32** (typeDefinitions
byval/declaring/parent → record 82 B vs 76 B; methods returnType → 32 B vs 30 B;
fields/parameters/field-and-parameter-defaults typeIndex → 12/10 B; events typeIndex
→ 24/22 B; fieldRefs → 8/6 B; the interfaces / genericParameterConstraints /
unresolvedVirtualCallParameterTypes arrays are i32 instead of u16). Field order is
unchanged everywhere. `methods.returnParameterToken` is i32 and constantly
`0x08000000` (Param row 0 — the return parameter).

**No source patch was required for this game**: the patched dumper infers
`typeIndexSize39` from the `interfaceOffsets` pair size (8 → i32), so it adapts
automatically. The committed v39 diff from the prior project runs unmodified.

New semantic (6000.3.25): **`events.add` / `events.remove` are methodStart-relative
accessor offsets**, not global method indices — verified: type[118] (`Zenject`)
methodStart 528 + add 0 → `methods[528]` = `add_OnElementReturned`. The stock dumper
consumes them as global indices, so event accessor wiring in dump.cs/DummyDll is
off for this game (cosmetic; classes/fields/methods unaffected). 938/948 events
verified to resolve to `add_*` methods under the relative interpretation
(`scripts/verify_v39_layout.py`).

## Verification (all raw-bytes, independent of the dumper)

`scripts/verify_metadata_strides.py` + `scripts/verify_v39_layout.py`:

1. All 25 fixed-stride tables satisfy `size == count × stride` exactly.
2. All 29,641 typeDefinitions decode: valid name/namespace strings, `0x02xxxxxx`
   tokens, in-range method/field starts.
3. All 184,194 methods: valid names, `0x06xxxxxx` tokens, `parameterStart`
   contiguous across the whole table (skipping `-1` sentinels).
4. Fields 12 B / parameters 12 B: tokens `0x04`/`0x08` top bytes.
5. `fieldDefaultValues` strictly sorted, `dataIndex` inside the value-data table.
6. 938/948 event accessors resolve via `methodStart + add` to `add_*` methods.
7. **Address spot-check** (`scripts/verify_script_addr.py`): `Analytics$$set_BaseAnalyticProvider`
   @ `0x3dc9f90` disassembles to `str x1, [x0, #0x28]!` — storing into exactly the
   field offset `0x28` dump.cs reports for `<BaseAnalyticProvider>k__BackingField`.
   `SendInAppEvent`, `get_Instance` likewise show valid ARM64 prologues.
8. Cross-check dumper vs raw metadata: images 172/172; `Analytics` at TypeDefIndex 5
   in both; `methods[118661].declaringType == 18412` matches the type table's range.

## Counts

| Table | Count |
| --- | --- |
| images / assemblies | 172 / 172 |
| typeDefinitions | 29,641 |
| methods | 184,194 |
| fields | 121,987 |
| parameters | 183,688 |
| properties / events | 34,767 / 948 |
| field / parameter default values | 22,115 / 7,101 |
| string literals | 26,473 (sentinel arithmetic suggests 26,486; 13-entry delta from the dumper's sentinel handling — immaterial) |
| script.json symbols | 471,815 (methods + generic instantiations, Ghidra import source) |

## Game code assemblies (of 172)

`Game.Scripts.dll` (5,655 types — main game code), `Assembly-CSharp.dll`,
`Assembly-CSharp-firstpass.dll`, `Fighting.Common.Metagame.dll`, `spine-unity.dll`
(Spine animation runtime), `MoreMountains.Tools.dll` (Corgi/Feel), `Zenject.dll`,
plus the usual Unity/engine + ad SDK assemblies.
