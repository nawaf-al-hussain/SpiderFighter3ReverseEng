# APK Reconnaissance — Spider Fighter 3: Action Game

## Acquisition

| Field | Value |
| --- | --- |
| Package | `com.starplay.spider.fighter.openworld` — verified from the base APK's `AndroidManifest.xml` binary string pool (entry `%com.starplay.spider.fighter.openworld`, 0x25=37=length) and the XAPK `manifest.json` (`package_name`). Identity anchor matches; no title matching used. |
| Store title | Spider Fighter 3: Action Game — Starplay FZCO |
| Version | **3.55.5** (versionCode 1797511425) |
| Source | APKPure via apkeep (`apk-pure` backend, `-o acknowledge_dangers=true`, research use) — XAPK `com.starplay.spider.fighter.openworld@3.55.5.xapk`, **371,789,823 bytes** |
| SHA-256 (XAPK) | `ba10f0a594200e8e109b559cb81842c86537c151cc1db28bd3e67e7878d17182` |
| Downloaded | 2026-12-18 |
| Reproduce | `scripts/acquire_apk.sh` (pins version, prints hash; also lists all available versions) |

Version list served by the APKPure API at acquisition time (33 entries — 3.55.5 is the latest, matching the "3.5x, Dec 2026" expectation; other mirrors list 3.54.0 / 3.55.0):
`3.39.14, 3.42.30, 3.47.1, 3.47.101, 3.48.1, 3.49.3, 3.49.4, 3.49.5, 3.49.6, 3.49.7, 3.49.8, 3.49.9, 3.49.10, 3.49.15, 3.49.20, 3.49.26, 3.50.0, 3.50.5, 3.50.10, 3.50.20, 3.50.21, 3.51.0, 3.51.5, 3.51.10, 3.51.11, 3.51.16, 3.51.18, 3.51.20, 3.51.25, 3.51.35, 3.53.0, 3.54.0, 3.55.5`

## Container layout (XAPK)

```
com.starplay.spider.fighter.openworld@3.55.5.xapk
├── com.starplay.spider.fighter.openworld.apk   58,733,229 B   base APK (manifest, 6×DEX, Unity boot data, ad assets)
├── UnityDataAssetPack.apk                     259,724,279 B   Play Asset Delivery data split (bulk Unity data + Addressables)
├── config.arm64_v8a.apk                        53,328,152 B   native libraries, arm64-v8a only
└── manifest.json                                   3,537 B   APKPure container metadata
```

Per-split SHA-256:

| Split | SHA-256 |
| --- | --- |
| base (`com.starplay.spider.fighter.openworld.apk`) | `e5ee4cb5b04b6dd2423df7f54ed41747c7f737e1cce17f9d3eb2189ec13f16d8` |
| `UnityDataAssetPack.apk` | `ae89e68c7a728c27a9ca4d5f522ef62655c53773b484a36182a2654b7e7eb592` |
| `config.arm64_v8a.apk` | `d45f9524f719a796fa1aa1864be39298c1ebd5ea3a8e06f8cf6abf347fea3e3f` |

## Android manifest facts

- `versionName=3.55.5`, `versionCode=1797511425`
- `minSdkVersion=32` (**Android 12** — the third-party "Android 10+" telemetry is outdated for 3.55.5), `targetSdkVersion=36`
- Main activity: `com.unity3d.player.UnityPlayerActivity` — stock Unity activity, no custom Java game layer
- Permissions: INTERNET, ACCESS_NETWORK_STATE, ACCESS_WIFI_STATE, VIBRATE, AD_ID, BIND_GET_INSTALL_REFERRER_SERVICE, WAKE_LOCK, ACCESS_ADSERVICES_{ATTRIBUTION,AD_ID,TOPICS}, `com.android.vending.BILLING`, AppLovin AppHub (BIND_APPHUB_SERVICE), FOREGROUND_SERVICE(+DATA_SYNC), DYNAMIC_RECEIVER_NOT_EXPORTED, `com.android.vending.CHECK_LICENSE` (Play licensing)
- Providers/receivers reference Meta AudienceNetwork, Adjust (`adjust-lifecycle-provider`), androidx-startup

## Engine

| Field | Value |
| --- | --- |
| Engine | Unity **6000.3.25f1 (e1dba0a9aba4)** — from `libunity.so` strings; UnityFS containers carry the same version |
| Scripting backend | **IL2CPP** (`libil2cpp.so` + `global-metadata.dat`; no `libmono.so` anywhere) |
| IL2CPP metadata | `base/assets/bin/Data/Managed/Metadata/global-metadata.dat`, **22,519,104 B**, magic `0xFAB11BAF`, **metadata version 39 (0x27)** |
| ABI | **arm64-v8a only** (no `config.armeabi_v7a` split in 3.55.5; older versions reportedly shipped v7a) |
| Symbol surface | `libil2cpp.so` (147,295,024 B) exports 2,416 dynamic symbols — stock il2cpp export table; class/method names come from metadata, not dynsym |
| Burst | `lib_burst_generated.so` (781,560 B) — part of the game logic is Burst-compiled native code, outside libil2cpp |
| build-guid | `f08cc6147fbf4469a086f6f561848037` (boot.config) |

`boot.config`: `gfx-disable-mt-rendering=1`, `gfx-enable-gfx-jobs=1`, `gfx-enable-native-gfx-jobs=1`, `gfx-threading-mode=4`, `gc-max-time-slice=3`, `androidStartInFullscreen=1`, `android-preferred-data-location=1`.

Metadata v39 is **not parseable by stock Il2CppDumper**. The prior project's patch (`SpideyReverseEng/code/il2cpp_dump/il2cppdumper_v39_support.diff`) targets this version; before trusting any dump output the patch's struct strides must be re-verified against this game's raw metadata bytes (lessons-learned item 1).

## Native library inventory (`config.arm64_v8a/lib/arm64-v8a/`, 27 files)

| Group | Libraries |
| --- | --- |
| Engine / game | `libunity.so` (25,119,544 B), `libil2cpp.so` (147,295,024 B), `libmain.so`, `lib_burst_generated.so` |
| Protection | **`libpairipcore.so`** (591,736 B — Google Play PairIP integrity/VM protection), `libbugsnag-root-detection.so` |
| Ads — mediation | AppLovin: `libapplovin-native-crash-reporter.so`; Meta Audience Network: `audience_network.dex` (in base assets) + mbridge/mraid templates |
| Ads — Pangle/ByteDance | `libpglarmor.so` (= `Java_com_bytedance_sdk_component_pglcrypt_PglCryptUtils_*` crypto), `libtt_ugen_layout.so`, `libbuffer_pgl.so`, `libfile_lock_pgl.so` |
| Attribution | Adjust: `libsigner.so` (= `Java_com_adjust_sdk_sig_NativeLibHelper_nSign`) |
| Analytics / crash | Firebase Analytics+App+Crashlytics+RemoteConfig (4 libs), Bugsnag NDK (+ANR plugin), `libapminsighta/b.so` |
| Haptics | `liblofelt_sdk.so` |
| Unidentified | `libnms.so` (stripped, no version strings), `libdatastore_shared_counter.so` |

Java layer: 6 × `classes*.dex`, 32,129,508 B total — nearly all ad/mediation/analytics SDKs plus the Unity wrapper. `assets/builddatas.json` defines `IPlayTempleView` alert/play report hooks (in-house "temple" mediation view — see Suspicious files below).

## Play Asset Delivery layout — where the Unity data lives

Exactly as predicted: **the base APK contains only boot data; the bulk of the Unity data lives in the `UnityDataAssetPack` split** (Play Asset Delivery). On-device the pack is mounted over the APK tree; the merged analysis tree used here unions base + datapack + arm64 splits.

| Container | Split | Size | Content |
| --- | --- | --- | --- |
| `assets/bin/Data/data.unity3d` | base | 6,200,450 B | UnityFS boot bundle |
| `assets/bin/Data/datapack.unity3d` | UnityDataAssetPack | 62,802,999 B | UnityFS main data |
| `assets/bin/Data/resources.resource` | UnityDataAssetPack | 1,548,897 B | built-in resources stream |
| `assets/aa/settings.json` + catalog | UnityDataAssetPack | small | **Unity Addressables** settings |
| `assets/aa/Android/*.bundle` × **449** | UnityDataAssetPack | ≈185 MB | Addressables content bundles (descriptive names: mission environments, cutscenes, heroes, skins, event missions) |
| `assets/bin/Data/Managed/Metadata/global-metadata.dat` | base | 22,519,104 B | IL2CPP metadata |

All UnityFS containers open with plaintext `UnityFS` headers — **no container-level encryption** on `data.unity3d`, `datapack.unity3d` or the Addressables bundles (verified: header bytes `55 6e 69 74 79 46 53 00 00 00 00 08`).

## Suspicious / encrypted files (first pass)

> **Resolution (S2):** these 31 `\0IAP` files are **PairIP VM program containers**
> (Google Play integrity protection), not game assets — 21 are referenced by
> `com.pairip.VMRunner.invoke()` stubs in the DEX, 3 by appended native stubs.
> Full analysis and references: `docs/FILE_FORMATS.md`. The game's own UnityFS
> containers are all plaintext. The original first-pass record follows.

**31 extension-less, 16-char-random-named files in base `assets/` carrying a custom `\x00IAP` magic** — the only genuinely suspicious artifacts in the package:

- Common 10-byte header: `00 49 41 50 | 02 00 00 00 | 08 07` (magic `\0IAP`, u32 version=2, u16 `0x0708`), immediately followed by per-file diverging bytes
- Sizes 164,416–422,117 B, total 7,623,274 B; entropy 7.89–7.91 across all files (encrypted or compressed payload)
- Four files share the *identical* size 204,986 B but have **different** SHA-256s — same plaintext-length class, not duplicates
- Names (31): `18GpupouS6rBlpkB 2xwxrIHgrNi3GRSw 3Afm3Tu00X1pBEnH 47gXQCSReZIawjLZ 7KlqdT7CrpBjcpRs AB0PXdxBE3lkdyPa EJ9ZhxLLdVObUdPS GD2oa58HcZcsOSrJ HoTyOqxeWMFKOhpr JPHjGI3cI8WZ8Sgv Jb1E8aoeTTNN86Cz L8nGafNYJmOLMuTp O9CnZILzcPUCWGB8 P42axQ6lqq0ZARQH WCCkNPrrwCqrAy4y ZN0CaoMCeyyIMjRW ZR9d3sFKvv3YitTK bRj2RKFM5ndhhQTX bvMAAokgUqvt1wu1 eufiCblJxX2rOdWm isxumVDJvQITrwxJ jCIWoTNnSepCmelJ mqgYMP8MV8D0562O nQnDfFqYBsA2wJit pdBlTD9cWDNI608e r0PRyVbNKB2Uu1kL rZ2UvgVb9Yit0nfz rfBjUt4MV9R1uU1g ry7YC4bKDi2X89gj sJhNG8q010sdv6Cb yBJQxZyb5GinKkFi`

Everything else in base `assets/` is ad-SDK data (Meta AN dex, Pangle mbridge/mraid/fyb templates, `dic`, `builddatas.json`, `ad-viewer/`, `dexopt/`) — not suspicious. `scripts/recon_facts.py` reproduces the classification, sizes and entropy table.

## Findings & follow-ups

1. The `\0IAP` files are the Section-2 encryption target. The loader must be hunted in the IL2CPP dump (filenames and/or the magic as string literals); the prior project's AES `.user` scheme is **not** assumed to apply.
2. Metadata v39 → run the patched Il2CppDumper only after stride-verifying the patch against this metadata (raw-bytes cross-check, independent of tool output).
3. PairIP is present → runtime license/integrity enforcement expected in DEX; the Java layer parses normally (6 DEX files unzipped cleanly).
4. `lib_burst_generated.so` means part of the gameplay math may live outside `libil2cpp.so` — flag for the Ghidra phase if Burst symbols matter.
