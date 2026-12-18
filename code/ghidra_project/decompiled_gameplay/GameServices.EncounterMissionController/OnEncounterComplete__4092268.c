// GameServices.EncounterMissionController::OnEncounterComplete
// ELF VA: 0x4092268  (Ghidra address 0x4192268, image base 0x100000)
// exported by scripts/ghidra/ExportGameplayDecomp.java (Ghidra headless)

void il2cpp_GameServices_EncounterMissionController__OnEncounterComplete
               (undefined8 param_1,undefined8 param_2)

{
  undefined *puVar1;
  undefined8 uStack_a0;
  undefined8 uStack_98;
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
  
  puVar1 = PTR_DAT_087b5570;
  if ((bRam0000000008d6e89e & 1) == 0) {
    func_0x03b38a70(PTR_DAT_087b5570);
    bRam0000000008d6e89e = 1;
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
  func_0x0809d0a0(&uStack_a0,0);
  uStack_70 = uStack_98;
  uStack_78 = uStack_a0;
  uStack_60 = uStack_88;
  uStack_68 = uStack_90;
  func_0x03b38a1c((ulong)&uStack_80 | 8,0);
  uStack_58 = param_1;
  func_0x03b38a1c(&uStack_58,param_1);
  uStack_50 = param_2;
  func_0x03b38a1c(&uStack_50,param_2);
  uStack_80 = CONCAT44(uStack_80._4_4_,0xffffffff);
  func_0x04952ad0((ulong)&uStack_80 | 8,&uStack_80,*(undefined8 *)puVar1);
  return;
}


