# Ghidra Project — libil2cpp.so analysis (Spider Fighter 3)

Decompiled C for the gameplay-relevant method set (146 targets, see
`ghidra_targets.txt` generation below), exported from Ghidra 12.2 headless
analysis of `config.arm64_v8a/lib/arm64-v8a/libil2cpp.so` (147,295,024 B,
ARM64). Files: `decompiled/<Class>/<method>__<ELF VA>.c` + `manifest.tsv`.

## Disk-constrained pipeline (what was run here)

The sandbox's 10 GB disk cap could not hold a full auto-analysis project for a
147 MB binary (the prior project's 46 MB binary produced a 707 MB analyzed
project). This run therefore used a **no-analysis import + targeted rebuild**:
the project (535 MB) contains the 146 target functions force-disassembled by
`RebuildTargetFunctions.java` plus 370,958 imported labels, and everything else
can be created on demand by re-running the documented commands.

```bash
export JAVA_HOME=<jdk-25>
GH=ghidra_12.2_PUBLIC/support/analyzeHeadless
PROJ=work/sf3/ghidra_proj            # SF3RE project
SO=extracted/arm64/lib/arm64-v8a/libil2cpp.so

# 0) import WITHOUT analysis (disk: project stays ~234 MB)
$GH $PROJ SF3RE -import $SO -noanalysis

# 1) force-disassemble + create the 146 target functions
#    (also clears hasNoReturn flags globally — see notes)
$GH $PROJ SF3RE -process libil2cpp.so -noanalysis \
    -scriptPath SpiderFighter3ReverseEng/scripts/ghidra \
    -postScript RebuildTargetFunctions.java work/sf3/ghidra_targets.txt

# 2) import 371,104 il2cpp method symbols as labels + function names
$GH $PROJ SF3RE -process libil2cpp.so -noanalysis \
    -scriptPath SpiderFighter3ReverseEng/scripts/ghidra \
    -postScript ImportIl2CppSymbols.java work/sf3/ghidra_symbols_full.txt

# 3) decompile targets into this directory
$GH $PROJ SF3RE -process libil2cpp.so -noanalysis \
    -scriptPath SpiderFighter3ReverseEng/scripts/ghidra \
    -postScript ExportGameplayDecomp.java work/sf3/ghidra_targets.txt \
    SpiderFighter3ReverseEng/code/ghidra_project/decompiled
```

Run steps 1–3 as **separate invocations** (chaining post-scripts in one call
broke file I/O in this environment). Target list generation:
`scripts/make_ghidra_inputs.py` (reads `code/il2cpp_dump/script.json.gz`,
writes `ghidra_symbols_full.txt` + `ghidra_targets.txt` for the gameplay
classes: WebSwing pivot system, PlayerController, unit/combat managers,
mission services, CloudSaveManager, CheatMenuPresenter, IAPGuardClient,
IAPProductCatalog, Analytics + their nested compiler-generated types).

## Correctness verification

- **Image base**: this .so also has `PT_LOAD[0].p_vaddr == 0` — Ghidra loads
  at `0x100000`; all three Java scripts translate every address by
  `+getImageBase()` (import log: `imageBase delta 0x100000`), exported file
  names keep the ELF VA.
- **Decompile spot-check against independent disassembly**:
  `Analytics$$set_BaseAnalyticProvider` @ ELF VA `0x3dc9f90` — raw capstone
  disassembly of the .so reads `str x1, [x0, #0x28]!` (writes the setter's
  argument to field offset 0x28); the exported decompile
  (`decompiled/Analytics/set_BaseAnalyticProvider__3dc9f90.c`) writes
  `*(param_1 + 0x28) = param_2` — byte-for-byte consistent with each other and
  with dump.cs's field offset `<BaseAnalyticProvider>k__BackingField; // 0x28`.
- Function creation report: `146 created, 0 failed`; symbol import:
  `370,958 labels, 146 functions renamed, 0 skipped`.
- noReturn: with the no-analysis import, no function carried a stale
  hasNoReturn flag (`cleared noReturn flag on 0 functions`), so the
  prior project's truncation pitfall does not apply here; the global clear
  remains in `RebuildTargetFunctions.java` as a guard.

## Completing the export

The export step was still running when the session ended; at least the
`Analytics` class (50 methods) was exported and verified. To finish:
re-run step 3 above (it is idempotent — files are overwritten), then
`git add code/ghidra_project && git commit && git push`. For a full
whole-binary analysis (needed to decompile beyond the 146 targets), re-run
step 0 WITHOUT `-noanalysis` on a machine with ≥4 GB disk headroom and follow
the prior project's pipeline notes
(`SpideyReverseEng/code/ghidra_project/README.md`).
