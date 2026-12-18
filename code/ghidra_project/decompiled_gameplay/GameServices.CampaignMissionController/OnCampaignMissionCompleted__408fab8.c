// GameServices.CampaignMissionController::OnCampaignMissionCompleted
// ELF VA: 0x408fab8  (Ghidra address 0x418fab8, image base 0x100000)
// exported by scripts/ghidra/ExportGameplayDecomp.java (Ghidra headless)

void il2cpp_GameServices_CampaignMissionController__OnCampaignMissionCompleted(undefined8 param_1)

{
  undefined *puVar1;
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
  undefined8 uStack_30;
  undefined8 uStack_28;
  
  puVar1 = PTR_DAT_087b54e8;
  if ((bRam0000000008d6e88f & 1) == 0) {
    func_0x03b38a70(PTR_DAT_087b54e8);
    bRam0000000008d6e88f = 1;
  }
  uStack_58 = 0;
  uStack_60 = 0;
  uStack_48 = 0;
  uStack_50 = 0;
  uStack_38 = 0;
  uStack_40 = 0;
  uStack_28 = 0;
  uStack_30 = 0;
  func_0x0809d0a0(&uStack_80,0);
  uStack_50 = uStack_78;
  uStack_58 = uStack_80;
  uStack_40 = uStack_68;
  uStack_48 = uStack_70;
  func_0x03b38a1c((ulong)&uStack_60 | 8,0);
  uStack_38 = param_1;
  func_0x03b38a1c(&uStack_38,param_1);
  uStack_60 = CONCAT44(uStack_60._4_4_,0xffffffff);
  func_0x04952518((ulong)&uStack_60 | 8,&uStack_60,*(undefined8 *)puVar1);
  return;
}


