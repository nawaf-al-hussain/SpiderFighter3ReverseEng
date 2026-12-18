# File Formats — Spider Fighter 3

## Containers overview

| Container | Format | Encryption |
| --- | --- | --- |
| `data.unity3d`, `datapack.unity3d`, `assets/aa/Android/*.bundle` (449) | UnityFS (LZ4), Unity 6000.3.25f1 | **none** — plaintext `UnityFS` headers, standard block/dir layout |
| `resources.resource` | Unity streamed resource | none |
| `global-metadata.dat` | IL2CPP metadata v39 (6000.3.25 layout) | none |
| base `assets/` — 31 random-named files | **PairIP VM program containers** (`\0IAP`) | obfuscated/encrypted by Google Play's PairIP — see below |

**Game asset encryption: none found.** Every game-data container opens as standard
UnityFS; nothing in the Unity data layer is encrypted or obfuscated. (The prior
project's `.user` AES scheme does not apply here — checked independently.)

## IL2CPP metadata v39 (Unity 6000.3.25f1)

Same header version as Unity 6000.3.20 but with il2cppTypes index fields widened
u16→i32 (typeDefinitions 82 B, methods 32 B, fields/parameters 12 B, events 24 B,
fieldRefs 8 B; `interfaces`/`genericParameterConstraints`/`unresolvedVirtualCallParameterTypes`
arrays i32). Full derivation, verification and counts:
`code/il2cpp_dump/README.md` + `code/il2cpp_dump/v39_layout_spec.json` +
`scripts/verify_v39_layout.py`. New in 6000.3.25: event `add`/`remove` are
methodStart-relative offsets.

## The `\0IAP` files — PairIP VM programs (Google Play integrity protection)

31 extension-less 16-char-random-named files in base `assets/` (164–422 KB,
7.6 MB total, entropy 7.89–7.91). All carry the 10-byte header
`00 49 41 50 | 02 00 00 00 | 08 07` (magic `\0IAP`, u32 version 2, u16 `0x0708`),
then per-file program bytes.

**These are not game assets.** They are the virtualized method bodies of Google's
**PairIP** app-integrity protection (the successor to SafetyNet-style in-app
checks; `libpairipcore.so` = the VM interpreter). Evidence, reproducible with
`scripts/find_iap_refs_dex.py` and `scripts/decompile_iap_ref_methods.py`:

1. **21 of 31 filenames appear as string constants in DEX**, each used by a
   `com.pairip.VMRunner.invoke("<filename>", args)` stub that replaced the body
   of a real Java method, e.g. (decompiled, classes2–5.dex):
   ```java
   // com.adjust.sdk.AdjustReferrerReceiver.onReceive
   com.pairip.VMRunner.invoke("mqgYMP8MV8D0562O", new Object[]{this, context, intent});
   // r6.b.doInBackground (R8-renamed androidx AsyncTask wrapper)
   return com.pairip.VMRunner.invoke("AB0PXdxBE3lkdyPa", new Object[]{this, params});
   ```
   Virtualized methods span ad/analytics SDKs (Adjust, Google measurement/ads,
   AppLovin, Fyber, Mbridge) and R8-obfuscated app receivers/workers
   (`r6/b`, `h6/b`, `w5/b`, `y0/c`, `c1/c`, `b7/b` — all `BroadcastReceiver`
   subclasses or async wrappers: lifecycle plumbing).
2. **3 more names are referenced by identical appended native stubs**: the same
   33-byte ARM64 sequence (ending `br x17; ldp x16, x30, [sp,#0x10]; ret`) +
   the name string + zero padding was appended to `libil2cpp.so` (offset
   `0x8c64040`), `libbugsnag-ndk.so` (`0x124040`) and `libunity.so` (`0x17ec040`).
3. The remaining 7 (`18GpupouS6rBlpkB`, `7KlqdT7CrpBjcpRs`, `nQnDfFqYBsA2wJit`,
   `rfBjUt4MV9R1uU1g`, `sJhNG8q010sdv6Cb`, `ZR9d3sFKvv3YitTK`, `JPHjGI3cI8WZ8Sgv`)
   have no static reference — presumably VM-chained or computed at runtime.

**Format / protection internals** (from public research; see references):
payload is de-obfuscated with runtime XOR chains (no conventional cipher), each
opcode handler enforces FNV-1 integrity (basis `0xcbf29ce484222325`, prime
`0x100000001b3`), the reader skips the first 8 bytes (the `\0IAP\x02` prefix),
and the opcode table is regenerated per compilation. `VMRunner.readByteCode()`
loads the file from `assets/` and hands it to the native `executeVM()` bound
via `RegisterNatives` in `JNI_OnLoad`.

**Disposition — not decrypted, and not needed for the game's internals:**
the protected methods are ad-SDK/analytics receivers and app plumbing; the game
itself is Unity/IL2CPP (fully dumped in `code/il2cpp_dump/`), and the Java layer
is the stock `com.unity3d.player.UnityPlayerActivity` wrapper. Breaking Google's
integrity VM would recover no game logic. If ever needed, public tooling exists:
`MatrixEditor/pairipcore-vm` (Rust) implements the extraction/key logic, and
Byteria's writeup documents the VM handlers.

References:
- Byteria, "Reversing Google's new VM-based integrity protection: PairIP" —
  https://blog.byterialab.com/reversing-googles-new-vm-based-integrity-protection-pairip
- `MatrixEditor/pairipcore-vm` (github.com/MatrixEditor/pairipcore-vm)
