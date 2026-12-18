// GameServices.EncounterMission.EncounterMissionService::<TrySpawnByHeroSense>b__44_0
// ELF VA: 0x418c024  (Ghidra address 0x428c024, image base 0x100000)
// exported by scripts/ghidra/ExportGameplayDecomp.java (Ghidra headless)

void il2cpp_GameServices_EncounterMission_EncounterMissionService___TrySpawnByHeroSense_b__44_0
               (undefined8 param_1,undefined8 param_2)

{
  undefined *puVar1;
  undefined8 uStack_90;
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
  
  puVar1 = PTR_DAT_087bbb18;
  if ((bRam0000000008d6ef76 & 1) == 0) {
    func_0x03b38a70(PTR_DAT_087bbb18);
    bRam0000000008d6ef76 = 1;
  }
  uStack_40 = 0;
  uStack_78 = 0;
  uStack_80 = 0;
  uStack_68 = 0;
  uStack_70 = 0;
  uStack_58 = 0;
  uStack_60 = 0;
  uStack_48 = 0;
  uStack_50 = 0;
  uStack_88 = 0;
  uStack_90 = 0;
  func_0x03b38a1c((ulong)&uStack_90 | 8,0);
  uStack_78 = param_1;
  func_0x03b38a1c(&uStack_78,param_1);
  uStack_68 = CONCAT44(uStack_68._4_4_,1);
  uStack_70 = param_2;
  func_0x03b38a1c(&uStack_70,0);
  uStack_90 = CONCAT44(uStack_90._4_4_,0xffffffff);
  if (*(long *)(*(long *)puVar1 + 0x38) == 0) {
    func_0x03b70b90();
  }
  func_0x0428c980(&uStack_90);
  func_0x03df8ae0((ulong)&uStack_90 | 8,0);
  return;
}


