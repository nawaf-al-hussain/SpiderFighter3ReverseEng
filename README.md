# Spider Fighter 3 — Reverse Engineering

Static reverse engineering of **Spider Fighter 3: Action Game** — package `com.starplay.spider.fighter.openworld`, developer **Starplay FZCO** (Google Play exclusive). Identity is anchored to the package name, not the display title.

**Status: in progress.** Live log: `logs/progress.log`. Findings land in `docs/` as each milestone closes.

## Layout

```
/docs      APK_RECON, ASSETS, ANIMATIONS, GAMEPLAY_LOGIC, FILE_FORMATS
/scripts   runnable acquisition / extraction / verification pipeline
/assets    extracted game assets by type
/code      il2cpp dump artifacts, Ghidra decompilation output
/logs      progress.log — full session log
```

## Ground rules

- Every substantive doc claim is backed by a repo artifact (extracted file, disassembly, decompiled code, or citable tool output); inferences are marked explicitly.
- Raw APK/XAPK containers are not committed (size); acquisition scripts + SHA-256 hashes reproduce them instead.
