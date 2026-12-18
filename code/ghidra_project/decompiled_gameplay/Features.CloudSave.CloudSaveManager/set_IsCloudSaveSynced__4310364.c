// Features.CloudSave.CloudSaveManager::set_IsCloudSaveSynced
// ELF VA: 0x4310364  (Ghidra address 0x4410364, image base 0x100000)
// exported by scripts/ghidra/ExportGameplayDecomp.java (Ghidra headless)

ulong il2cpp_Features_CloudSave_CloudSaveManager__set_IsCloudSaveSynced(ulong param_1,byte param_2)

{
  undefined *puVar1;
  int iVar2;
  ulong uVar3;
  undefined8 uVar4;
  undefined8 *puVar5;
  long lVar6;
  ulong uVar7;
  undefined8 uVar8;
  long lVar9;
  int *piVar10;
  long *plVar11;
  
  uVar3 = param_1;
  if ((bRam0000000008d6fcc2 & 1) == 0) {
    func_0x03b38a70(PTR_DAT_087949b0);
    func_0x03b38a70(PTR_DAT_087c5248);
    uVar3 = func_0x03b38a70(PTR_DAT_087a0638);
    bRam0000000008d6fcc2 = 1;
  }
  puVar1 = PTR_DAT_087949b0;
  if (*(byte *)(param_1 + 0x40) == (param_2 & 1)) {
    return uVar3;
  }
  plVar11 = *(long **)(param_1 + 0x30);
  *(byte *)(param_1 + 0x40) = param_2 & 1;
  uVar4 = func_0x03b38d08(*(undefined8 *)puVar1);
  func_0x080e76fc(uVar4,param_1,*(undefined8 *)PTR_DAT_087c5248,0);
  if ((param_2 & 1) == 0) {
    if (plVar11 == (long *)0x0) goto LAB_044104d4;
    lVar9 = *plVar11;
    uVar3 = (ulong)*(ushort *)(lVar9 + 0x12e);
    lVar6 = *(long *)PTR_DAT_087a0638;
    if (uVar3 != 0) {
      piVar10 = (int *)(*(long *)(lVar9 + 0xb0) + 8);
      do {
        if (*(long *)(piVar10 + -2) == lVar6) {
          lVar9 = lVar9 + (long)(*piVar10 + 1) * 0x10;
          goto LAB_044104b4;
        }
        uVar3 = uVar3 - 1;
        piVar10 = piVar10 + 4;
      } while (uVar3 != 0);
    }
    uVar8 = 1;
  }
  else {
    if (plVar11 == (long *)0x0) {
LAB_044104d4:
      func_0x03b38d18();
      puVar1 = PTR_DAT_087c5250;
      if ((bRam0000000008d6fcc3 & 1) == 0) {
        func_0x03b38a70(PTR_DAT_087c5250);
        bRam0000000008d6fcc3 = 1;
      }
      uVar4 = *(undefined8 *)puVar1;
      uVar7 = 1;
      uVar3 = func_0x07b7fc1c(uVar4,0,0);
      if ((uVar3 & 1) != 0) {
        iVar2 = func_0x07b7f650(uVar4,0);
        uVar7 = (ulong)(iVar2 != 0);
      }
      return uVar7;
    }
    lVar9 = *plVar11;
    uVar3 = (ulong)*(ushort *)(lVar9 + 0x12e);
    lVar6 = *(long *)PTR_DAT_087a0638;
    if (uVar3 != 0) {
      piVar10 = (int *)(*(long *)(lVar9 + 0xb0) + 8);
      do {
        if (*(long *)(piVar10 + -2) == lVar6) {
          lVar9 = lVar9 + (long)*piVar10 * 0x10;
LAB_044104b4:
          puVar5 = (undefined8 *)(lVar9 + 0x138);
          goto LAB_044104b8;
        }
        uVar3 = uVar3 - 1;
        piVar10 = piVar10 + 4;
      } while (uVar3 != 0);
    }
    uVar8 = 0;
  }
  puVar5 = (undefined8 *)func_0x03b70e70(plVar11,lVar6,uVar8);
LAB_044104b8:
                    /* WARNING: Could not recover jumptable at 0x044104d0. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  uVar3 = (*(code *)*puVar5)(plVar11,uVar4,puVar5[1]);
  return uVar3;
}


