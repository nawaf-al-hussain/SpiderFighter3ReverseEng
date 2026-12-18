// Features.CloudSave.CloudSaveManager::set_IsCloudSaveAllowed
// ELF VA: 0x4310520  (Ghidra address 0x4410520, image base 0x100000)
// exported by scripts/ghidra/ExportGameplayDecomp.java (Ghidra headless)

void il2cpp_Features_CloudSave_CloudSaveManager__set_IsCloudSaveAllowed
               (undefined8 param_1,uint param_2)

{
  uint uVar1;
  ulong uVar2;
  undefined8 uVar3;
  undefined8 uVar4;
  long lVar5;
  undefined1 auVar6 [16];
  undefined8 uStack_60;
  undefined8 uStack_58;
  undefined8 uStack_50;
  ulong uStack_48;
  undefined8 uStack_40;
  undefined8 uStack_38;
  undefined8 uStack_30;
  
  if ((bRam0000000008d6fcc4 & 1) == 0) {
    func_0x03b38a70(PTR_DAT_087c5250);
    bRam0000000008d6fcc4 = 1;
  }
  uVar1 = il2cpp_Features_CloudSave_CloudSaveManager__get_IsCloudSaveAllowed();
  if ((uVar1 & 1) == (param_2 & 1)) {
    return;
  }
  uVar2 = func_0x07b7ee2c(*(undefined8 *)PTR_DAT_087c5250,param_2 & 1,0);
  if ((uVar2 & 1) != 0) {
    return;
  }
  func_0x03b38a84(PTR_DAT_0883d860);
  uVar3 = func_0x03b38d08();
  uVar4 = func_0x03b38a84(PTR_DAT_0883d868);
  func_0x07b7edc4(uVar3,uVar4);
  uVar4 = func_0x03b38a84(PTR_DAT_0883d870);
  auVar6 = func_0x03b38bdc(uVar3,uVar4);
  lVar5 = auVar6._0_8_;
  uStack_30 = 0x7b7f494;
  if ((bRam0000000008d83cac & 1) == 0) {
    func_0x03b38a70(PTR_DAT_0883b240);
    func_0x03b38a70(PTR_DAT_08804040);
    bRam0000000008d83cac = 1;
  }
  uStack_50 = 0;
  uStack_48 = 0;
  uStack_60 = 0;
  uStack_58 = 0;
  if (lVar5 == 0) {
    uStack_60 = 0;
    uStack_58 = 0;
  }
  else if (*(int *)(lVar5 + 0x10) == 0) {
    uVar3 = func_0x081d19b0(1,0);
    uVar3 = func_0x081d19b8(uVar3,0);
    uStack_40 = 0;
    uStack_38 = 0;
    func_0x07b91080(&uStack_40,uVar3,0,0);
    uStack_58 = uStack_38;
    uStack_60 = uStack_40;
  }
  else {
    if (cRam0000000008d79d14 == '\0') {
      func_0x03b38a70(PTR_DAT_087d2308);
      cRam0000000008d79d14 = '\x01';
    }
    uStack_50 = func_0x07ff7d50(lVar5,0);
    uStack_48 = (ulong)*(uint *)(lVar5 + 0x10);
    uVar3 = func_0x05be2ca4(&uStack_50,*(undefined8 *)PTR_DAT_0883b240);
    func_0x07b91080(&uStack_60,uVar3,uStack_48 & 0xffffffff,0);
  }
  if (pcRam0000000008d83ce0 == (code *)0x0) {
    pcRam0000000008d83ce0 = (code *)func_0x03b38a34(&UNK_0198a002);
  }
  (*pcRam0000000008d83ce0)(&uStack_60,auVar6._8_8_ & 0xffffffff);
  return;
}


