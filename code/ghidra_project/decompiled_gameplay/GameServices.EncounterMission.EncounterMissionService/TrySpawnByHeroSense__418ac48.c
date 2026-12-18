// GameServices.EncounterMission.EncounterMissionService::TrySpawnByHeroSense
// ELF VA: 0x418ac48  (Ghidra address 0x428ac48, image base 0x100000)
// exported by scripts/ghidra/ExportGameplayDecomp.java (Ghidra headless)

void il2cpp_GameServices_EncounterMission_EncounterMissionService__TrySpawnByHeroSense
               (undefined8 param_1)

{
  undefined *puVar1;
  undefined8 uStack_50;
  undefined8 uStack_48;
  undefined8 uStack_40;
  undefined8 uStack_38;
  undefined8 uStack_30;
  undefined8 uStack_28;
  
  puVar1 = PTR_DAT_087bbac8;
  if ((bRam0000000008d6ef6f & 1) == 0) {
    func_0x03b38a70(PTR_DAT_087bbac8);
    bRam0000000008d6ef6f = 1;
  }
  uStack_38 = 0;
  uStack_40 = 0;
  uStack_28 = 0;
  uStack_30 = 0;
  uStack_48 = 0;
  uStack_50 = 0;
  func_0x03b38a1c((ulong)&uStack_50 | 8,0);
  uStack_38 = param_1;
  func_0x03b38a1c(&uStack_38,param_1);
  uStack_50 = CONCAT44(uStack_50._4_4_,0xffffffff);
  if (*(long *)(*(long *)puVar1 + 0x38) == 0) {
    func_0x03b70b90();
  }
  func_0x0428ed04(&uStack_50);
  func_0x03df8ae0((ulong)&uStack_50 | 8,0);
  return;
}


