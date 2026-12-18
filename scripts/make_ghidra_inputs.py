#!/usr/bin/env python3
"""Generate Ghidra post-script inputs for Spider Fighter 3 from script.json.

Writes:
  ghidra_symbols_full.txt   "<hex va>\\t<Type$$Method>" for every entry
  ghidra_targets.txt        "<hex va>\\t<Class>\\t<Method>" for gameplay-
                            relevant classes only (the S5b decompile set)
"""
import json
import sys

SCRIPT_JSON = "/home/z/my-project/work/sf3/il2cppdump_out/script.json"
OUT_DIR = "/home/z/my-project/work/sf3"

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
    sym_path = f"{OUT_DIR}/ghidra_symbols_full.txt"
    tgt_path = f"{OUT_DIR}/ghidra_targets.txt"
    nsym = ntgt = 0
    with open(sym_path, "w") as sym, open(tgt_path, "w") as tgt:
        for m in methods:
            addr, name = m["Address"], m["Name"]
            sym.write(f"0x{addr:x}\t{name}\n")
            nsym += 1
            if "$$" not in name:
                continue
            cls, meth = name.split("$$", 1)
            base = cls.split("<")[0]
            if (cls in TARGET_CLASSES or base in TARGET_CLASSES
                    or any(base == t or base.startswith(t + ".")
                           for t in TARGET_CLASSES)):
                tgt.write(f"0x{addr:x}\t{cls}\t{meth}\n")
                ntgt += 1
    print(f"symbols: {nsym} -> {sym_path}")
    print(f"targets: {ntgt} -> {tgt_path}")


if __name__ == "__main__":
    sys.exit(main())
