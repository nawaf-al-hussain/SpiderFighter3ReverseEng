// Features.CloudSave.CloudSaveManager::InitializeAsync
// ELF VA: 0x4310588  (Ghidra address 0x4410588, image base 0x100000)
// exported by scripts/ghidra/ExportGameplayDecomp.java (Ghidra headless)

void il2cpp_Features_CloudSave_CloudSaveManager__InitializeAsync(undefined8 param_1)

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
  undefined8 uStack_30;
  
  puVar1 = PTR_DAT_087c5258;
  if ((bRam0000000008d6fcc5 & 1) == 0) {
    func_0x03b38a70(PTR_DAT_087c5258);
    bRam0000000008d6fcc5 = 1;
  }
  uStack_30 = 0;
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
  uStack_70 = CONCAT44(uStack_70._4_4_,0xffffffff);
  if (*(long *)(*(long *)puVar1 + 0x38) == 0) {
    func_0x03b70b90();
  }
  func_0x04411f3c(&uStack_70);
  func_0x03df8ae0((ulong)&uStack_70 | 8,0);
  return;
}


