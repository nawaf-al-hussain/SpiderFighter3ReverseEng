# Gameplay Logic — Spider Fighter 3 (initial pass: class surface)

**Status: initial pass from `code/il2cpp_dump/dump.cs`.** Everything below cites the
class surface; anything not directly observable as a class/field/method name is
marked **[inferred]**. Section 5b (Ghidra decompilation) will replace the inferred
entries with decompile-confirmed facts and corrections.

## Architecture

- **Dependency injection via Zenject** (`Zenject.dll`, types 17,800–18,676): game
  services are composed through `[Inject]` constructors — e.g. `PlayerController.Construct(ICameraManager, IInputManager)`
  (dump.cs, TypeDefIndex 5010). Core services live behind `I*` interfaces
  (`IAnalyticProvider`, `IGameFeaturesConfiguration`, `IInventoryService`...).
- **Unit/UnitComponent composition**: `PlayerController : UnitComponent`, with a
  `Dictionary<string, SkillFamily> _skillFamilyDictionary` — gameplay is organized
  around units (player/enemies) carrying swappable skill families. **[inferred]**:
  skills are data-driven `ScriptableObject`-like models (`WebSwingSkillModel`,
  `ReleaseWebSwingJumpSkillModel` exist as separate Model classes).
- **MoreMountains.Tools** (Corgi Engine / Feel utility library) and **spine-unity**
  (Spine 2D skeletal animation runtime) are shipped; **[inferred]** character
  animation is at least partly Spine-driven, not exclusively Mecanim.
- Main code assemblies: `Game.Scripts.dll` (5,655 types), `Assembly-CSharp.dll`,
  `Fighting.Common.Metagame.dll`.

## Traversal / web-swing

Class surface (all in dump.cs):

- `WebSwingSkill`, `WebSwingSkillModel` — the swing is a **skill** in the skill-family system.
- `WebSwingPivotCalculator` + `WebSwingPivotCalculatorConfig` + four score appliers:
  `WebSwingPivotByArcClearanceScoreApplier`, `...ByDistanceScoreApplier`,
  `...ByInputDirectionScoreApplier`, `...ByVelocityScoreApplier`.
  **[inferred]**: swing anchor selection is a weighted scoring over candidate
  pivots (distance from player, arc clearance, input direction alignment, current
  velocity) — exact weights/algorithm need decompilation (5b target).
- Camera integration: `CinemachineWebSwingExtension`, `CinemachineWebSwingAimDamping`,
  `CinemachineWebSwingHorizonTilt`, `CinemachineWebSwingVerticalTilt`,
  `CinemachineWebSwingSpeedTurbulence` — swing feel is partly camera-side.
- `ActiveSwingVersionPresetService` **[inferred]**: multiple swing-feel presets switchable at runtime.
- `ReleaseWebSwingJumpSkill` — releasing a swing with a jump boost is its own skill.

## Combat

- 41 `*Combat*|*Fight*` classes; 160 `*Enemy*|*Thug*|*Gang*|*Criminal*` classes.
- `PlayerController` consumes raw input (`InputEvent(string actionName, ButtonState state, float duration)`,
  `DirectionSignal(Vector2)`) and routes through the skill-family dictionary
  **[inferred]**: button actions map to skills by name.
- `Fighting.Common.Metagame.dll` + 389 `*Mission*|*Quest*` classes — the mission
  system is the biggest single domain by class count.
- 31 `*Boss*` classes; `missionenvironments_*` Addressables bundles (see APK_RECON)
  name boss arenas (`barenafifthboss`, `bankboss`, `sandman`, `golems_crystal_camp`...).

## Monetization / IAP

- 103 `*Purchase*|*Iap*|*IAP*` classes, including `IAPGuardClient : IIAPGuardClient`,
  `IAPGuardClientConfig : ScriptableObject`, `IAPGuardPurchaseData`,
  `IAPProductCatalog`, `IAPMonoBehaviourUtil`, Unity IAP (`IapException` hierarchy).
- **IAPGuard** is a receipt-validation / anti-fraud layer **[inferred: vendor SDK,
  string literal `iapguard` present]**.
- 165 `*Shop*|*Store*` classes; 31 currency/wallet classes.

## Developer cheat menu (shipped in release build)

`CheatMenuPresenter`, `CheatPanelRefresher`, `CheatOptionAttribute` plus per-domain
options classes: `WebSwingCheatOptions`, `CharacterCheatOptions`,
`CharacterSkillsCheatOptions`, `CampaignMissionCheatOptions`, `ArenaCheatOptions`,
`BattlePassCheatOptions`, `AdCheatOptions`, `AnalyticsCheatOptions`,
`AddressablesCheatOptions`, `AvgPerformanceCheatOptions`... — a full dev cheat
menu is compiled into the release binary. **[inferred]**: gated at runtime
(presumably by build flag or remote config); how it's gated is a 5b decompile target.

## Save / persistence

- 75 `*Save*|*Persist*` classes (names TBD in 5b; no `ProtectedPlayerPrefs`-style
  class surfaced by that name in this game — do not assume the prior project's
  GUPS class applies here).

## Ads

- AppLovin MAX mediation (AppHub service in the manifest), Meta AudienceNetwork
  dex, Pangle (`libpglarmor` = bytedance pglcrypt), Adjust attribution
  (`libsigner`), `AdWatch*` analytics events on `Analytics` (e.g. `AdWatched`,
  `AdWatchTriggered`, `AdTokenUsed`, `AdWatchPaid`, `AdWatchFailed`, `AdLoaded`,
  `AdLoadFailed`) — rewarded-video economy visible from the `Analytics` class surface.

## 5b decompile target list (planned)

1. `WebSwingPivotCalculator` + score appliers — swing anchor algorithm.
2. `PlayerController` input routing + skill dispatch.
3. `CheatMenuPresenter` gating logic.
4. `IAPGuardClient` receipt validation.
5. Mission progression service + save persistence (exact classes picked after 5a/asset pass).
