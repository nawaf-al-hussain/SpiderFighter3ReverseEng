// Features.CloudSave.CloudSaveManager::LoadCloudSaveAsync
// ELF VA: 0x43108d4  (Ghidra address 0x44108d4, image base 0x100000)
// exported by scripts/ghidra/ExportGameplayDecomp.java (Ghidra headless)

void il2cpp_Features_CloudSave_CloudSaveManager__LoadCloudSaveAsync(undefined8 param_1)

{
  undefined *puVar1;
  undefined8 uStack_60;
  undefined8 uStack_58;
  undefined8 uStack_50;
  undefined8 uStack_48;
  undefined8 uStack_40;
  undefined8 uStack_38;
  undefined8 uStack_30;
  
  puVar1 = PTR_DAT_087c5298;
  if ((bRam0000000008d6fcca & 1) == 0) {
    func_0x03b38a70(PTR_DAT_087c5298);
    bRam0000000008d6fcca = 1;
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
  func_0x04412a90(&uStack_60);
  func_0x03df8ae0((ulong)&uStack_60 | 8,0);
  return;
}


