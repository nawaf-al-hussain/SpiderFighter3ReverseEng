// Features.CloudSave.CloudSaveManager::DisableCloudSave
// ELF VA: 0x4310f44  (Ghidra address 0x4410f44, image base 0x100000)
// exported by scripts/ghidra/ExportGameplayDecomp.java (Ghidra headless)

/* WARNING: Removing unreachable block (ram,0x04410408) */
/* WARNING: Removing unreachable block (ram,0x0441040c) */
/* WARNING: Removing unreachable block (ram,0x04410424) */
/* WARNING: Removing unreachable block (ram,0x0441042c) */
/* WARNING: Removing unreachable block (ram,0x0441049c) */
/* WARNING: Removing unreachable block (ram,0x04410438) */
/* WARNING: Removing unreachable block (ram,0x04410444) */

ulong il2cpp_Features_CloudSave_CloudSaveManager__DisableCloudSave(ulong param_1)

{
  undefined *puVar1;
  int iVar2;
  ulong uVar3;
  undefined8 uVar4;
  undefined8 *puVar5;
  ulong uVar6;
  long lVar7;
  int *piVar8;
  long *plVar9;
  
  il2cpp_Features_CloudSave_CloudSaveManager__set_IsCloudSaveAllowed(param_1,0);
  uVar3 = param_1;
  if ((bRam0000000008d6fcc2 & 1) == 0) {
    func_0x03b38a70(PTR_DAT_087949b0);
    func_0x03b38a70(PTR_DAT_087c5248);
    uVar3 = func_0x03b38a70(PTR_DAT_087a0638);
    bRam0000000008d6fcc2 = 1;
  }
  puVar1 = PTR_DAT_087949b0;
  if (*(char *)(param_1 + 0x40) == '\0') {
    return uVar3;
  }
  plVar9 = *(long **)(param_1 + 0x30);
  *(undefined1 *)(param_1 + 0x40) = 0;
  uVar4 = func_0x03b38d08(*(undefined8 *)puVar1);
  func_0x080e76fc(uVar4,param_1,*(undefined8 *)PTR_DAT_087c5248,0);
  if (plVar9 == (long *)0x0) {
    func_0x03b38d18();
    puVar1 = PTR_DAT_087c5250;
    if ((bRam0000000008d6fcc3 & 1) == 0) {
      func_0x03b38a70(PTR_DAT_087c5250);
      bRam0000000008d6fcc3 = 1;
    }
    uVar4 = *(undefined8 *)puVar1;
    uVar6 = 1;
    uVar3 = func_0x07b7fc1c(uVar4,0,0);
    if ((uVar3 & 1) != 0) {
      iVar2 = func_0x07b7f650(uVar4,0);
      uVar6 = (ulong)(iVar2 != 0);
    }
    return uVar6;
  }
  lVar7 = *plVar9;
  uVar3 = (ulong)*(ushort *)(lVar7 + 0x12e);
  if (uVar3 != 0) {
    piVar8 = (int *)(*(long *)(lVar7 + 0xb0) + 8);
    do {
      if (*(long *)(piVar8 + -2) == *(long *)PTR_DAT_087a0638) {
        puVar5 = (undefined8 *)(lVar7 + (long)(*piVar8 + 1) * 0x10 + 0x138);
        goto LAB_044104b8;
      }
      uVar3 = uVar3 - 1;
      piVar8 = piVar8 + 4;
    } while (uVar3 != 0);
  }
  puVar5 = (undefined8 *)func_0x03b70e70(plVar9,*(long *)PTR_DAT_087a0638,1);
LAB_044104b8:
                    /* WARNING: Could not recover jumptable at 0x044104d0. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  uVar3 = (*(code *)*puVar5)(plVar9,uVar4,puVar5[1]);
  return uVar3;
}


