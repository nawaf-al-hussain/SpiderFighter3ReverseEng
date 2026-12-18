// GameServices.EncounterMission.EncounterMissionService::GetSkipEncounterTimer
// ELF VA: 0x418b880  (Ghidra address 0x428b880, image base 0x100000)
// exported by scripts/ghidra/ExportGameplayDecomp.java (Ghidra headless)

float il2cpp_GameServices_EncounterMission_EncounterMissionService__GetSkipEncounterTimer
                (long param_1)

{
  float fVar1;
  float fVar2;
  
  if (*(long *)(param_1 + 0xc0) == 0) {
    return 0.0;
  }
  fVar2 = *(float *)(param_1 + 0xb4);
  fVar1 = (float)func_0x07b99c30(0);
  return fVar2 - fVar1;
}


