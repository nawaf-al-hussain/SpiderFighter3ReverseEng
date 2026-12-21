# Port Data — Spider Fighter 3

Web-port enablement kit distilled from the already-extracted MonoBehaviour
typetree dumps (assets/monobehaviours/) and the decompile-confirmed findings in
`GAMEPLAY_LOGIC.md`. Nothing here required new reverse engineering: every value
is read from a committed typetree JSON and carries provenance (`_src.path_id`
+ `_src.script` per entry — resolve it with `assets/inventory.jsonl`).

Regenerate everything with:

```bash
python3 scripts/distill_port_data.py      # port_data/*.json from the MB dumps
python3 scripts/convert_assets_web.py     # assets/web/ from assets/{models,textures,audio}
python3 scripts/build_web_manifest.py     # manifest + reconciliation + spot checks
```

## port_data/

| File | Contents | Source |
| --- | --- | --- |
| `units.json` | All 4 `AllUnitsDatabase` instances; 226 Units + 32 Variants resolved to their `UnitPreset` with id, guid, movement speeds, StaticStats, death settings, skills (resolved keys), weapons | `assets/monobehaviours/AllUnitsDatabase/*.json` → `UnitPreset_*.json` |
| `units_missing.json` | 13 DB-referenced UnitPresets whose typetree extraction failed (pid 18202–18213, 18332–18334; `UnitStandSettings`/`UnitRelaxStyle` resolution — same root cause as the 938 documented MonoBehaviour failures) | inventory error rows |
| `skills.json` | All 535 skill instances across 176 `*SkillModel` classes (charges, cooldowns, damage parameters, subclass fields; PPtr fields annotated with the resolved target class via `_ref`) | `assets/monobehaviours/*SkillModel*/` |
| `swing.json` | Web-swing configs: pivot-calculator constants incl. the four score multipliers, `SwingConfig` preset switching (`Swing_Old` → `Swing_New_2`), 7 `SwingVersionPresetConfig` instances | `WebSwingPivotCalculatorConfig`, `SwingConfig`, `SwingVersionPresetsConfig` |
| `weapons.json` | 33 `WeaponPreset` instances (equip/bone paths, weapon asset GUIDs, sounds) | `assets/monobehaviours/WeaponPreset/` |
| `missions.json` | The 5 `*MissionDatabase` classes — **near-empty shells**: mission content is fed at runtime via Addressables/services (see GAMEPLAY_LOGIC.md), so no serialized mission list exists in the data | `*MissionDatabase/` |
| `economy.json` | `HardCurrencyConfig` (`_cashAmountPerOneHardCash = 100`), `ChestLootBox`, `OfferMiniOfferSetConfig` | respective dirs |
| `enums.json` | `SkillFamily` (0 Undefined, 1 Attack, 2 Evasion, 3 Ultimate, 4 Jump), `WeaponType` — parsed from dump.cs | `code/il2cpp_dump/dump.cs` |

### Stat architecture (important for a port)

`UnitPreset.stats` is a `UnitStats { StaticStats[], DynamicStats[] }` of
name→float pairs. In the shipped data **every** preset carries exactly four
StaticStats — combat-shape values, not survival numbers:

- `hitZRange`, `attackZRange`, `knockdownForwardForce`, `knockdownUpForce`

plus movement speeds (`walkSpeed 2.0`, `crouchSpeed 0.5`, `runSpeed 4.0`,
`rotateAcceleration 1000` on the sampled preset). **HP and damage are
skill-driven**: passive skills inject dynamic stats, e.g.
`HealthUpdatePassiveSkillModel` carries `baseHealth 250 → changedHealth 287`
(level 6) / `375` (level 10) on the CloneBooster ladder; damage lives in the
attack/damage skill models (`ChainStrikesSkillModel.jumpDamages`,
`DamageColliderSpawnerActiveSkillModel`, `ChangeBaseDamageBaseOnUnitScalePassiveSkillModel`, …).
A port should reproduce this two-layer system rather than inventing a
per-unit HP column: serialize `StaticStats` + movement from `units.json`, then
apply the passive-skill dynamic-stat chain from `skills.json`.

### Swing scoring (decompile + serialized agreement)

`GAMEPLAY_LOGIC.md` confirmed each applier computes
`SQRT(dx²+dy²+dz²) × weight` from its config; the serialized weights are now in
`swing.json`: `distanceScoreMultiplier 1.0`, `inputDirectionScoreMultiplier
100.0`, `velocityScoreMultiplier 30.0`, `arcClearanceScoreMultiplier 40.0`
(target arc clearance `2.5`), pivot distance window `x 23.0 – y 35.0`, frustum
`45° / -35°`, `sphereCastsCount 10`, `pendulumPointShiftDistance 3.0`.

## assets/web/

| Dir | Contents | Size |
| --- | --- | --- |
| `models/` | 3,810 GLB (from OBJ; geometry, GLB 2.0, JSON chunk parsed at verify) | ~130 MB |
| `textures/` | 2,610 WebP q85 (from PNG; subdirectories mirrored — 328 basename collisions across `sprites/` etc. require the relative paths) | ~39 MB |
| `audio/` | 517 OGG q5 (from WAV) | ~10 MB |
| `manifest.jsonl` | 6,937 entries: `{kind, src, dst, bytes, ok, w, h?, seconds?}` with provenance back to the original extraction path | — |
| `verify_report.json` | reconciliation (sources == outputs, 1:1) + random spot checks (12 WebP decoded, 12 GLB headers parsed, 8 OGG probed) | — |
| `index.html` | dependency-free static browser for the kit (serve the dir, e.g. `python3 -m http.server`) | — |

Reconciliation: texture 2,610/2,610 · audio 517/517 · mesh 3,810/3,810 —
zero failures, zero missing outputs.

## Known gaps

1. **13 UnitPresets** not extracted (typetree resolution of
   `UnitStandSettings`/`UnitRelaxStyleSettings`, the documented 938-MB-failure
   family). Their DB slots are flagged in `units.json` (`"extracted": false`).
   fix needs the typetree resolver patch + APK re-extract, not new RE.
2. **Mission content** is not in any serialized database (runtime-fed);
   mission structure lives in the decompiled services.
3. GLB exports are geometry-only: OBJ files shipped without `.mtl`, so the
   material/texture wiring must be done by name convention (mesh ↔ texture
   prefixes) in the port — the manifest keeps both name spaces aligned.
