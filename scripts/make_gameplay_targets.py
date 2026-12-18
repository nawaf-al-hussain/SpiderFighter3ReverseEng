#!/usr/bin/env python3
"""Generate the gameplay-relevant Ghidra target list for Spider Fighter 3.

Companion to scripts/make_ghidra_inputs.py (which writes ghidra_symbols_full.txt
with every ScriptMethod entry). The class-name matcher in make_ghidra_inputs.py
was written for bare class names; this game's gameplay classes live in
namespaces (GameServices.WebMovement.V2.WebSwingPivotCalculator,
Utility.CheatMenuPresenter, InAppPurchases.IAPGuard.IAPGuardClient, ...), so
that matcher selects nothing but the global `Analytics` class.

This script applies suffix matching: a method belongs to the gameplay set when
its declaring class leaf name matches one of the declared target classes.
Writing format is identical to make_ghidra_inputs.py:
    0xADDRESS<TAB>Class<TAB>Method
"""
import json
import sys

SCRIPT_JSON = "/home/z/my-project/work/sf3/il2cppdump_out/script.json"
OUT_PATH = "/home/z/my-project/work/sf3/ghidra_targets_gameplay.txt"

# Same declared set as make_ghidra_inputs.py TARGET_CLASSES (kept in sync).
TARGET_CLASSES = {
    # traversal / web-swing (the game's core mechanic)
    "WebSwingPivotCalculator", "WebSwingPivotCalculatorConfig",
    "WebSwingPivotByArcClearanceScoreApplier", "WebSwingPivotByDistanceScoreApplier",
    "WebSwingPivotByInputDirectionScoreApplier", "WebSwingPivotByVelocityScoreApplier",
    "WebSwingSkill", "WebSwingUtils", "WebSwingVolume", "ReleaseWebSwingJumpSkill",
    # player
    "PlayerController", "PlayerUnitController", "UnitComponent", "SkillFamily",
    # combat / units
    "UnitAnimatorController", "UnitsMovementManager", "HeroesTeamManager",
    "UnitReactionManager",
    # missions / progression
    "CampaignMissionController", "CampaignMissionService", "CampaignMissionDatabase",
    "EncounterMissionService", "EncounterMissionController",
    # save
    "CloudSaveManager",
    # cheat menu gating
    "CheatMenuPresenter",
    # IAP / monetization
    "IAPGuardClient", "IAPProductCatalog",
    # economy analytics
    "Analytics",
}


def main():
    with open(SCRIPT_JSON) as f:
        data = json.load(f)
    methods = data["ScriptMethod"]
    n = 0
    per_class = {}
    with open(OUT_PATH, "w") as out:
        for m in methods:
            addr, name = m["Address"], m["Name"]
            if "$$" not in name:
                continue
            cls, meth = name.split("$$", 1)
            base = cls.split("<")[0]
            leaf = base.split(".")[-1]
            if leaf in TARGET_CLASSES:
                out.write(f"0x{addr:x}\t{cls}\t{meth}\n")
                n += 1
                per_class[leaf] = per_class.get(leaf, 0) + 1
    print(f"gameplay targets: {n} -> {OUT_PATH}")
    for k in sorted(per_class):
        print(f"  {per_class[k]:4d}  {k}")


if __name__ == "__main__":
    sys.exit(main())
