// GameServices.EncounterMission.EncounterMissionService::ForceSpawnAtGameStart
// ELF VA: 0x418ab60  (Ghidra address 0x428ab60, image base 0x100000)
// exported by scripts/ghidra/ExportGameplayDecomp.java (Ghidra headless)

void il2cpp_GameServices_EncounterMission_EncounterMissionService__ForceSpawnAtGameStart
               (undefined8 *param_1,undefined8 param_2)

{
  undefined *puVar1;
  undefined *puVar2;
  undefined8 uStack_88;
  undefined8 uStack_80;
  undefined8 uStack_78;
  undefined8 uStack_70;
  undefined8 uStack_68;
  undefined8 uStack_60;
  undefined8 uStack_58;
  undefined8 uStack_50;
  undefined8 uStack_48;
  undefined8 uStack_40;
  undefined8 uStack_38;
  
  puVar2 = PTR_DAT_087bbac0;
  if ((bRam0000000008d6ef6e & 1) == 0) {
    func_0x03b38a70(PTR_DAT_087b5d88);
    func_0x03b38a70(PTR_DAT_087bbac0);
    func_0x03b38a70(PTR_DAT_087b5d90);
    bRam0000000008d6ef6e = 1;
  }
  puVar1 = PTR_DAT_087b5d90;
  uStack_70 = 0;
  uStack_48 = 0;
  uStack_50 = 0;
  uStack_38 = 0;
  uStack_40 = 0;
  uStack_58 = 0;
  uStack_68 = 0;
  uStack_60 = 0;
  func_0x03b38a1c((ulong)&uStack_70 | 8,0);
  uStack_50 = param_2;
  func_0x03b38a1c(&uStack_50,param_2);
  uStack_70 = CONCAT44(uStack_70._4_4_,0xffffffff);
  if (*(long *)(*(long *)puVar2 + 0x38) == 0) {
    func_0x03b70b90();
  }
  func_0x0428c03c(&uStack_70);
  func_0x03e46dac(&uStack_88,(ulong)&uStack_70 | 8,*(undefined8 *)puVar1);
  param_1[1] = uStack_80;
  *param_1 = uStack_88;
  param_1[2] = uStack_78;
  return;
}


