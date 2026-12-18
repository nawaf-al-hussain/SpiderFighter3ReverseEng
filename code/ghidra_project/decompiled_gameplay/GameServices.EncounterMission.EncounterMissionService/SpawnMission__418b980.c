// GameServices.EncounterMission.EncounterMissionService::SpawnMission
// ELF VA: 0x418b980  (Ghidra address 0x428b980, image base 0x100000)
// exported by scripts/ghidra/ExportGameplayDecomp.java (Ghidra headless)

void il2cpp_GameServices_EncounterMission_EncounterMissionService__SpawnMission
               (undefined8 param_1,undefined8 param_2,undefined4 param_3)

{
  undefined *puVar1;
  undefined8 uStack_70;
  undefined8 uStack_68;
  undefined8 uStack_60;
  undefined8 uStack_58;
  undefined8 uStack_50;
  undefined8 uStack_48;
  undefined8 uStack_40;
  undefined8 uStack_38;
  
  puVar1 = PTR_DAT_087bbb20;
  if ((bRam0000000008d6ef77 & 1) == 0) {
    func_0x03b38a70(PTR_DAT_087bbb20);
    bRam0000000008d6ef77 = 1;
  }
  uStack_68 = 0;
  uStack_70 = 0;
  uStack_58 = 0;
  uStack_60 = 0;
  uStack_48 = 0;
  uStack_50 = 0;
  uStack_38 = 0;
  uStack_40 = 0;
  func_0x03b38a1c((ulong)&uStack_70 | 8,0);
  uStack_58 = param_1;
  func_0x03b38a1c(&uStack_58,param_1);
  uStack_50 = param_2;
  func_0x03b38a1c(&uStack_50,param_2);
  uStack_48 = CONCAT44(uStack_48._4_4_,param_3);
  uStack_70 = CONCAT44(uStack_70._4_4_,0xffffffff);
  if (*(long *)(*(long *)puVar1 + 0x38) == 0) {
    func_0x03b70b90();
  }
  func_0x0428dbd8(&uStack_70);
  func_0x03df8ae0((ulong)&uStack_70 | 8,0);
  return;
}


