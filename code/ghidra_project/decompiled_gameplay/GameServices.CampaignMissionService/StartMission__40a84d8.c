// GameServices.CampaignMissionService::StartMission
// ELF VA: 0x40a84d8  (Ghidra address 0x41a84d8, image base 0x100000)
// exported by scripts/ghidra/ExportGameplayDecomp.java (Ghidra headless)

undefined1  [16] il2cpp_GameServices_CampaignMissionService__StartMission(long param_1)

{
  undefined *puVar1;
  undefined *puVar2;
  undefined8 uVar3;
  code *pcVar4;
  undefined1 auVar5 [16];
  undefined8 uStack_a0;
  undefined8 uStack_98;
  undefined8 uStack_90;
  undefined8 uStack_88;
  undefined8 uStack_80;
  undefined8 uStack_78;
  undefined8 uStack_70;
  undefined8 uStack_68;
  code *pcStack_60;
  undefined8 uStack_58;
  undefined *puStack_50;
  undefined8 uStack_48;
  code *pcStack_40;
  long lStack_38;
  undefined1 auStack_16 [6];
  
  puVar2 = PTR_DAT_087b5df0;
  puVar1 = PTR_DAT_087b5de8;
  if ((bRam0000000008d6e926 & 1) == 0) {
    func_0x03b38a70(PTR_DAT_087b5df0);
    func_0x03b38a70(PTR_DAT_087b5de8);
    bRam0000000008d6e926 = 1;
  }
  pcVar4 = *(code **)(param_1 + 0x80);
  uVar3 = func_0x03b38d08(*(undefined8 *)puVar1);
  func_0x04ff9e80(uVar3,param_1,*(undefined8 *)puVar2,0);
  if (pcVar4 == (code *)0x0) {
    auVar5 = func_0x03b38d18();
    puVar2 = PTR_DAT_087b5df8;
    pcStack_60 = il2cpp_GameServices_CampaignMissionService__StartMission;
    puStack_50 = puVar1;
    uStack_48 = uVar3;
    pcStack_40 = pcVar4;
    lStack_38 = param_1;
    if ((bRam0000000008d6e927 & 1) == 0) {
      func_0x03b38a70(PTR_DAT_087b5df8);
      bRam0000000008d6e927 = 1;
    }
    uStack_70 = 0;
    uStack_88 = 0;
    uStack_90 = 0;
    uStack_78 = 0;
    uStack_80 = 0;
    uStack_98 = 0;
    uStack_a0 = 0;
    func_0x03b38a1c((ulong)&uStack_a0 | 8,0);
    uStack_88 = auVar5._0_8_;
    func_0x03b38a1c(&uStack_88,auVar5._0_8_);
    uStack_80 = auVar5._8_8_;
    func_0x03b38a1c(&uStack_80,0);
    uStack_a0 = CONCAT44(uStack_a0._4_4_,0xffffffff);
    if (*(long *)(*(long *)puVar2 + 0x38) == 0) {
      func_0x03b70b90();
    }
    func_0x041a9acc(&uStack_a0);
    auVar5 = func_0x03df8ae0((ulong)&uStack_a0 | 8,0);
    return auVar5;
  }
  if ((bRam0000000008d6d59c & 1) == 0) {
    func_0x03b38a70(PTR_DAT_087a8458,uVar3,0);
    func_0x03b38a70(PTR_DAT_0879fa18);
    bRam0000000008d6d59c = 1;
  }
  puVar2 = PTR_DAT_087a8458;
  puVar1 = PTR_DAT_087a8440;
  if (*(long *)(pcVar4 + 0x10) != 0) {
    if (*(int *)(*(long *)PTR_DAT_0879fa18 + 0xe4) == 0) {
      func_0x03b38bec();
    }
    if (*(long *)(*(long *)puVar2 + 0x38) == 0) {
      func_0x03b70b90(*(long *)puVar2);
    }
    func_0x03b38a1c(auStack_16 + -10,0);
    return ZEXT816(0);
  }
  if ((bRam0000000008d6d59d & 1) == 0) {
    func_0x03b38a70(PTR_DAT_087a8448);
    func_0x03b38a70(PTR_DAT_087a8440);
    func_0x03b38a70(PTR_DAT_087a8450);
    bRam0000000008d6d59d = 1;
  }
  puVar2 = PTR_DAT_087a8450;
  pcStack_40 = (code *)0x0;
  uStack_80 = 0;
  uStack_58 = 0;
  pcStack_60 = (code *)0x0;
  uStack_48 = 0;
  puStack_50 = (undefined *)0x0;
  uStack_68 = 0;
  uStack_78 = 0;
  uStack_70 = 0;
  func_0x03b38a1c((ulong)&uStack_80 | 8,0);
  pcStack_60 = pcVar4;
  func_0x03b38a1c(&pcStack_60,pcVar4);
  uStack_58 = uVar3;
  func_0x03b38a1c(&uStack_58,uVar3);
  uStack_80 = CONCAT44(uStack_80._4_4_,0xffffffff);
  if (*(long *)(*(long *)puVar1 + 0x38) == 0) {
    func_0x03b70b90();
  }
  func_0x03eef9f0(&uStack_80);
  auVar5 = func_0x03f08928((ulong)&uStack_80 | 8,*(undefined8 *)puVar2);
  return auVar5;
}


