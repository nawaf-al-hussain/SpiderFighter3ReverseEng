// Features.CloudSave.CloudSaveManager::get_IsCloudSaveAllowed
// ELF VA: 0x43104d8  (Ghidra address 0x44104d8, image base 0x100000)
// exported by scripts/ghidra/ExportGameplayDecomp.java (Ghidra headless)

bool il2cpp_Features_CloudSave_CloudSaveManager__get_IsCloudSaveAllowed(void)

{
  undefined *puVar1;
  bool bVar2;
  int iVar3;
  ulong uVar4;
  undefined8 uVar5;
  
  puVar1 = PTR_DAT_087c5250;
  if ((bRam0000000008d6fcc3 & 1) == 0) {
    func_0x03b38a70(PTR_DAT_087c5250);
    bRam0000000008d6fcc3 = 1;
  }
  uVar5 = *(undefined8 *)puVar1;
  bVar2 = true;
  uVar4 = func_0x07b7fc1c(uVar5,0,0);
  if ((uVar4 & 1) != 0) {
    iVar3 = func_0x07b7f650(uVar5,0);
    bVar2 = iVar3 != 0;
  }
  return bVar2;
}


