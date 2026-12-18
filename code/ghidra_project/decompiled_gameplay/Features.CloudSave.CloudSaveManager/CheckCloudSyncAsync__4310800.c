// Features.CloudSave.CloudSaveManager::CheckCloudSyncAsync
// ELF VA: 0x4310800  (Ghidra address 0x4410800, image base 0x100000)
// exported by scripts/ghidra/ExportGameplayDecomp.java (Ghidra headless)

void il2cpp_Features_CloudSave_CloudSaveManager__CheckCloudSyncAsync(undefined8 param_1)

{
  undefined *puVar1;
  undefined *puVar2;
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
  
  puVar1 = PTR_DAT_087c5280;
  if ((bRam0000000008d6fcc9 & 1) == 0) {
    func_0x03b38a70(PTR_DAT_087c5288);
    func_0x03b38a70(PTR_DAT_087c5280);
    func_0x03b38a70(PTR_DAT_087c5290);
    bRam0000000008d6fcc9 = 1;
  }
  puVar2 = PTR_DAT_087c5290;
  uStack_80 = 0;
  uStack_48 = 0;
  uStack_50 = 0;
  uStack_38 = 0;
  uStack_40 = 0;
  uStack_58 = 0;
  uStack_60 = 0;
  uStack_68 = 0;
  uStack_78 = 0;
  uStack_70 = 0;
  func_0x03b38a1c((ulong)&uStack_80 | 8,0);
  uStack_60 = param_1;
  func_0x03b38a1c(&uStack_60,param_1);
  uStack_80 = CONCAT44(uStack_80._4_4_,0xffffffff);
  if (*(long *)(*(long *)puVar1 + 0x38) == 0) {
    func_0x03b70b90();
  }
  func_0x04411020(&uStack_80);
  func_0x042b8c50((ulong)&uStack_80 | 8,*(undefined8 *)puVar2);
  return;
}


