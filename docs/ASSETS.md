# Assets — Spider Fighter 3

Extraction: `scripts/extract_assets.py` (UnityPy 1.25.4, C-boost reader disabled,
dummy-DLL TypeTreeGenerator with array-root fixup) over the merged split tree
(base `bin/Data` + UnityDataAssetPack `bin/Data` + 449 Addressables bundles).
Full action log: `logs/progress.log` (S4 entries). Per-object records:
`assets/inventory.jsonl`; object totals: `assets/object_counts.json`.

## Counts (reconciled exactly against the object totals)

| Type | Extracted | Output | Notes |
| --- | --- | --- | --- |
| Texture2D | 1,434 | `textures/*.png` (local checkout deleted after commit — see below) | 1,421 non-blank rasters verified; `Part_line_PNG.png` is a genuine all-white 19×11 placeholder (single unique pixel value) |
| Sprite | 1,181 | `textures/sprites/*.png` | part of the textures batch |
| Cubemap | 8 | `textures/cubemaps/` | |
| Mesh | 3,810 | `models/*.obj` (median 3 KB, max 8.6 MB) | all non-empty, vertex-checked |
| AudioClip | 517 | `audio/` (wav/ogg, FSB fallback) | 517/517 container headers valid |
| AnimationClip | 2,139 | `animations/clips/*.json` (typetree) | 0 invalid |
| AnimatorController | 46 | `animations/controllers/*.json` | 0 invalid; the game has **0 AnimatorOverrideControllers** |
| Avatar | 29 | `animations/avatars/` | |
| Material | 1,365 | `other/materials/` | |
| Shader | 604 | `other/shaders/` | 304 unique records + unnamed scene shaders, all valid JSON |
| Font | 14 | `other/fonts/` | |
| TextAsset | 21 | `other/textassets/` | |
| VideoClip | 133 | `other/video/` | incl. `SubscriptionVideo.webm` |
| MonoBehaviour | 32,432 records | `monobehaviours/<Script>/<script>_<path_id>.json` | **31,494 resolved (97.11%)**, 938 failures — all with verified causes (below) |

The other ~390k objects in the tree are GameObject/Transform/Renderer hierarchy
members of the 449 mission-environment prefab bundles — not assets, not extracted.

## Notable assets

- **Character roster** (from `animations/controllers/`): BareHandsController
  variants for Cap, Deadpool, Enemy (Baneling, Baneling Queen, Scorpion),
  HackerGirl, Hulk, Iron, Noir, Sandman, Spider, SpiderBND, Superfan, Venom,
  Wolverine (+Wolverine Beast) — each hero/boss has a dedicated animator
  controller; `animations/avatars/` carries their rigs.
- **Hero tower / meta**: HeroTowerMap backgrounds (+ Summer and Cutscene variants),
  DeadXHeroTower, IronHeroTower controller.
- **Music**: `Epic_Theme` (22 MB), `Default_Theme` (16 MB), `Fight_Theme` (10.6 MB),
  `Mandible_Siege` (11.8 MB), `ZBSBrothers_Life-Threat_main`, `wheel-of-fortune`;
  EnemyBoss_* impact/whoosh/steps/fury SFX sets.
- **Skins**: `HeroSkin`, `Hulk_DarkBlue_Skin_BaseColor`, `Icon_Venom_Character`…
- **Environments**: `Environment_Miami_1/2`, Flatiron atlas/blocks/walls (city
  districts), `Boss_throne_Albedo`, Noir district assets.

## Failures — every one with a verified cause

1. **938 MonoBehaviours (2.89%) could not be typetree-resolved.** Cause chain
   (verified): their script classes have serialized fields referencing types
   from **editor-only assemblies that are not part of the shipped build**
   (`ColliderX.Editor.dll`, `AdjustSdk.Editor.dll`,
   `MaxSdk.Scripts.IntegrationManager.Editor.dll`, one empty-named assembly).
   None of these assemblies exist among the 172 shipped images (checked
   against the metadata image list), so their field layouts are unrecoverable
   from the APK. Impacted scripts, by count: UnitAnimator 429,
   HideShowAnimationObject 120, ModularInteractableObject 100, SequentialCutscene
   85, InteractionActionsConfig 27, MasterSequence 17, + ~70 config singletons
   (`*SetConfig`, `ShopConfig`, `BattlePassConfig`…).
   Additionally, Il2CppDumper's synthetic `__Generated` assembly was found to
   poison some generator lookups — retry without it resolved those names
   standalone (`PerformanceOutlineModule`, `ScaleAnimation`) but the same
   records then hit the editor-assembly KeyError anyway.
2. **`Part_line_PNG.png`** — genuine all-white placeholder texture (see table).
3. No other failures: textures/audio/meshes/clips/controllers/materials/shaders/
   fonts/videos all extracted and validated at 100% of their object counts.

## Known extraction quirks (documented, handled)

- Path_ids are not unique across serialized files: the resume pass originally
  re-extracted 316 objects whose names were empty strings (falsy-name key bug)
  — cleaned by `scripts/dedup_inventory.py`; 9 collision-skipped objects
  (5 unnamed shaders, 4 `Combined Mesh (root: scene)`) recovered by
  `scripts/fix_colliding_objects.py`.
- Asset names can carry lone UTF-16 surrogates — error logging and TextAsset
  writes sanitize with `utf-8/replace`.

## Local checkout note (disk constraint)

The analysis sandbox has a 10 GB disk cap. To fit the 1.6 GB asset tree, the
**models, textures and audio checkouts were deleted from the local working
tree after being committed** (they are fully present in git and on GitHub;
restore with `git checkout -- assets/models assets/textures assets/audio`).
`animations/`, `monobehaviours/`, `other/` and the inventories are checked out
locally.

## Verification

`scripts/verify_assets.py` — all checks green: per-type counts reconcile with
`object_counts.json`, rasters open in PIL and are non-blank (alpha-aware
check), audio container headers valid, meshes non-empty, all JSON payloads
parse.
