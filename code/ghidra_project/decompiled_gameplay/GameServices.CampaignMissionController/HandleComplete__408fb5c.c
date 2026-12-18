// GameServices.CampaignMissionController::HandleComplete
// ELF VA: 0x408fb5c  (Ghidra address 0x418fb5c, image base 0x100000)
// exported by scripts/ghidra/ExportGameplayDecomp.java (Ghidra headless)

void il2cpp_GameServices_CampaignMissionController__HandleComplete(undefined8 param_1)

{
  undefined *puVar1;
  undefined8 uStack_60;
  undefined8 uStack_58;
  undefined8 uStack_50;
  undefined8 uStack_48;
  undefined8 uStack_40;
  undefined8 uStack_38;
  undefined8 uStack_30;
  
  puVar1 = PTR_DAT_087b54f0;
  if ((bRam0000000008d6e890 & 1) == 0) {
    func_0x03b38a70(PTR_DAT_087b54f0);
    bRam0000000008d6e890 = 1;
  }
  uStack_30 = 0;
  uStack_48 = 0;
  uStack_50 = 0;
  uStack_38 = 0;
  uStack_40 = 0;
  uStack_58 = 0;
  uStack_60 = 0;
  func_0x03b38a1c((ulong)&uStack_60 | 8,0);
  uStack_48 = param_1;
  func_0x03b38a1c(&uStack_48,param_1);
  uStack_60 = CONCAT44(uStack_60._4_4_,0xffffffff);
  if (*(long *)(*(long *)puVar1 + 0x38) == 0) {
    func_0x03b70b90();
  }
  func_0x0418fc00(&uStack_60);
  func_0x03df8ae0((ulong)&uStack_60 | 8,0);
  return;
}


