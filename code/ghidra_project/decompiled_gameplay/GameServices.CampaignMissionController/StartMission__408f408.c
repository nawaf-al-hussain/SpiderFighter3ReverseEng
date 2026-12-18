// GameServices.CampaignMissionController::StartMission
// ELF VA: 0x408f408  (Ghidra address 0x418f408, image base 0x100000)
// exported by scripts/ghidra/ExportGameplayDecomp.java (Ghidra headless)

void il2cpp_GameServices_CampaignMissionController__StartMission
               (undefined8 param_1,undefined1 param_2,undefined1 param_3)

{
  undefined *puVar1;
  undefined8 uStack_80;
  undefined8 uStack_78;
  undefined8 uStack_70;
  undefined8 uStack_68;
  ulong uStack_60;
  undefined8 uStack_58;
  undefined8 uStack_50;
  undefined8 uStack_48;
  undefined8 uStack_40;
  
  puVar1 = PTR_DAT_087b54a8;
  if ((bRam0000000008d6e891 & 1) == 0) {
    func_0x03b38a70(PTR_DAT_087b54a8);
    bRam0000000008d6e891 = 1;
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
  func_0x03b38a1c((ulong)&uStack_80 | 8,0);
  uStack_68 = param_1;
  func_0x03b38a1c(&uStack_68,param_1);
  uStack_60 = CONCAT71(uStack_60._1_7_,param_2) & 0xffffffffffffff01;
  uStack_60 = CONCAT62(uStack_60._2_6_,CONCAT11(param_3,(undefined1)uStack_60)) & 0xffffffffffff01ff
  ;
  uStack_80 = CONCAT44(uStack_80._4_4_,0xffffffff);
  if (*(long *)(*(long *)puVar1 + 0x38) == 0) {
    func_0x03b70b90();
  }
  func_0x0419095c(&uStack_80);
  func_0x03df8ae0((ulong)&uStack_80 | 8,0);
  return;
}


