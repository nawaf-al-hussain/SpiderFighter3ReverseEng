// Features.CloudSave.CloudSaveManager::EnableCloudSave
// ELF VA: 0x4310dcc  (Ghidra address 0x4410dcc, image base 0x100000)
// exported by scripts/ghidra/ExportGameplayDecomp.java (Ghidra headless)

/* WARNING: Removing unreachable block (ram,0x04410408) */
/* WARNING: Removing unreachable block (ram,0x0441040c) */
/* WARNING: Removing unreachable block (ram,0x04410424) */
/* WARNING: Removing unreachable block (ram,0x0441042c) */
/* WARNING: Removing unreachable block (ram,0x0441049c) */
/* WARNING: Removing unreachable block (ram,0x04410438) */
/* WARNING: Removing unreachable block (ram,0x04410444) */

ulong il2cpp_Features_CloudSave_CloudSaveManager__EnableCloudSave(ulong param_1)

{
  undefined *puVar1;
  undefined *puVar2;
  undefined8 uVar3;
  int iVar4;
  undefined8 uVar5;
  ulong uVar6;
  undefined8 *puVar7;
  ulong uVar8;
  long lVar9;
  long lVar10;
  long lVar11;
  int *piVar12;
  long *plVar13;
  undefined8 uVar14;
  undefined1 auVar15 [16];
  undefined1 auStack_50 [16];
  
  il2cpp_Features_CloudSave_CloudSaveManager__set_IsCloudSaveAllowed(param_1,1);
  il2cpp_Features_CloudSave_CloudSaveManager__set_IsCloudSaveSynced(param_1,1);
  uVar6 = param_1;
  if ((bRam0000000008d6fccc & 1) == 0) {
    uVar6 = func_0x03b38a70(PTR_DAT_087a0638);
    bRam0000000008d6fccc = 1;
  }
  puVar1 = PTR_DAT_087a0638;
  if ((*(char *)(param_1 + 0x40) == '\0') || (*(char *)(param_1 + 0x41) != '\0')) {
    return uVar6;
  }
  plVar13 = *(long **)(param_1 + 0x30);
  if (plVar13 != (long *)0x0) {
    lVar9 = *plVar13;
    uVar6 = (ulong)*(ushort *)(lVar9 + 0x12e);
    if (uVar6 != 0) {
      piVar12 = (int *)(*(long *)(lVar9 + 0xb0) + 8);
      do {
        if (*(long *)(piVar12 + -2) == *(long *)PTR_DAT_087a0638) {
          puVar7 = (undefined8 *)(lVar9 + (long)(*piVar12 + 2) * 0x10 + 0x138);
          goto LAB_04410e90;
        }
        uVar6 = uVar6 - 1;
        piVar12 = piVar12 + 4;
      } while (uVar6 != 0);
    }
    puVar7 = (undefined8 *)func_0x03b70e70(plVar13,*(long *)PTR_DAT_087a0638,2);
LAB_04410e90:
    uVar6 = (*(code *)*puVar7)(plVar13,puVar7[1]);
    if ((uVar6 & 1) == 0) {
      return uVar6;
    }
    plVar13 = *(long **)(param_1 + 0x30);
    if (plVar13 != (long *)0x0) {
      lVar9 = *plVar13;
      uVar6 = (ulong)*(ushort *)(lVar9 + 0x12e);
      if (uVar6 != 0) {
        piVar12 = (int *)(*(long *)(lVar9 + 0xb0) + 8);
        do {
          if (*(long *)(piVar12 + -2) == *(long *)puVar1) {
            puVar7 = (undefined8 *)(lVar9 + (long)(*piVar12 + 3) * 0x10 + 0x138);
            goto LAB_04410ef8;
          }
          uVar6 = uVar6 - 1;
          piVar12 = piVar12 + 4;
        } while (uVar6 != 0);
      }
      puVar7 = (undefined8 *)func_0x03b70e70(plVar13,*(long *)puVar1,3);
LAB_04410ef8:
      uVar6 = (*(code *)*puVar7)(plVar13,puVar7[1]);
      if (uVar6 != 0) {
        if (*(long *)(uVar6 + 0x28) == *(long *)(param_1 + 0x48)) {
          return uVar6;
        }
        auVar15 = il2cpp_Features_CloudSave_CloudSaveManager__PushAsync(param_1,uVar6);
        puVar1 = PTR_DAT_0879fa18;
        if ((bRam0000000008d7bdf7 & 1) == 0) {
          func_0x03b38a70(PTR_DAT_0879fd70,auVar15._8_8_,0);
          func_0x03b38a70(PTR_DAT_0881cc20);
          func_0x03b38a70(PTR_DAT_0881cc28);
          func_0x03b38a70(PTR_DAT_0881cbf8);
          func_0x03b38a70(PTR_DAT_0879fa18);
          bRam0000000008d7bdf7 = 1;
        }
        if (*(int *)(*(long *)puVar1 + 0xe4) == 0) {
          func_0x03b38bec();
        }
        auStack_50 = auVar15;
        func_0x03b38a1c(auStack_50,0);
        uVar3 = auStack_50._8_8_;
        uVar5 = auStack_50._0_8_;
        if (cRam0000000008d6c5e8 == '\0') {
          func_0x03b38a70(PTR_DAT_0879fa18);
          cRam0000000008d6c5e8 = '\x01';
        }
        uVar6 = *(ulong *)puVar1;
        if (*(int *)(uVar6 + 0xe4) == 0) {
          uVar6 = func_0x03b38bec();
        }
        if (cRam0000000008d6c5e9 == '\0') {
          uVar6 = func_0x03b38a70(PTR_DAT_0879fa90);
          cRam0000000008d6c5e9 = '\x01';
        }
        puVar1 = PTR_DAT_0879fa90;
        if ((long *)uVar5 != (long *)0x0) {
          lVar9 = *(long *)uVar5;
          uVar6 = (ulong)*(ushort *)(lVar9 + 0x12e);
          if (uVar6 != 0) {
            piVar12 = (int *)(*(long *)(lVar9 + 0xb0) + 8);
            do {
              if (*(long *)(piVar12 + -2) == *(long *)PTR_DAT_0879fa90) {
                puVar7 = (undefined8 *)(lVar9 + (long)*piVar12 * 0x10 + 0x138);
                goto LAB_075e83dc;
              }
              uVar6 = uVar6 - 1;
              piVar12 = piVar12 + 4;
            } while (uVar6 != 0);
          }
          puVar7 = (undefined8 *)func_0x03b70e70(uVar5,*(long *)PTR_DAT_0879fa90,0);
LAB_075e83dc:
          uVar6 = (*(code *)*puVar7)(uVar5,uVar3 & 0xffffffff,puVar7[1]);
          puVar2 = PTR_DAT_0881cbf8;
          if ((int)uVar6 == 0) {
            lVar9 = *(long *)PTR_DAT_0881cbf8;
            if (*(int *)(lVar9 + 0xe4) == 0) {
              func_0x03b38bec();
              lVar9 = *(long *)puVar2;
            }
            puVar7 = *(undefined8 **)(lVar9 + 0xb8);
            lVar10 = puVar7[2];
            if (lVar10 == 0) {
              if (*(int *)(lVar9 + 0xe4) == 0) {
                func_0x03b38bec();
                puVar7 = *(undefined8 **)(*(long *)puVar2 + 0xb8);
              }
              uVar14 = *puVar7;
              lVar10 = func_0x03b38d08(*(undefined8 *)PTR_DAT_0879fd70);
              func_0x067ae0e4(lVar10,uVar14,*(undefined8 *)PTR_DAT_0881cc28,0);
              plVar13 = (long *)(*(long *)(*(long *)puVar2 + 0xb8) + 0x10);
              *plVar13 = lVar10;
              func_0x03b38a1c(plVar13,lVar10);
            }
            uVar14 = func_0x04cb4100(uVar5,uVar3,*(undefined8 *)PTR_DAT_0881cc20);
            if (cRam0000000008d7bfc4 == '\0') {
              func_0x03b38a70(PTR_DAT_0879fa90);
              cRam0000000008d7bfc4 = '\x01';
            }
            lVar11 = *(long *)uVar5;
            lVar9 = *(long *)puVar1;
            uVar6 = (ulong)*(ushort *)(lVar11 + 0x12e);
            if (uVar6 != 0) {
              piVar12 = (int *)(*(long *)(lVar11 + 0xb0) + 8);
              do {
                if (*(long *)(piVar12 + -2) == lVar9) {
                  puVar7 = (undefined8 *)(lVar11 + (long)(*piVar12 + 1) * 0x10 + 0x138);
                  goto LAB_075e858c;
                }
                uVar6 = uVar6 - 1;
                piVar12 = piVar12 + 4;
              } while (uVar6 != 0);
            }
            puVar7 = (undefined8 *)func_0x03b70e70(uVar5,lVar9,1);
LAB_075e858c:
            uVar6 = (*(code *)*puVar7)(uVar5,lVar10,uVar14,uVar3 & 0xffffffff,puVar7[1]);
            return uVar6;
          }
        }
        if (cRam0000000008d6c5ea == '\0') {
          uVar6 = func_0x03b38a70(PTR_DAT_0879fa90);
          cRam0000000008d6c5ea = '\x01';
        }
        if ((long *)uVar5 != (long *)0x0) {
          lVar10 = *(long *)uVar5;
          lVar9 = *(long *)puVar1;
          uVar6 = (ulong)*(ushort *)(lVar10 + 0x12e);
          if (uVar6 != 0) {
            piVar12 = (int *)(*(long *)(lVar10 + 0xb0) + 8);
            do {
              if (*(long *)(piVar12 + -2) == lVar9) {
                puVar7 = (undefined8 *)(lVar10 + (long)(*piVar12 + 2) * 0x10 + 0x138);
                goto LAB_075e8568;
              }
              uVar6 = uVar6 - 1;
              piVar12 = piVar12 + 4;
            } while (uVar6 != 0);
          }
          puVar7 = (undefined8 *)func_0x03b70e70(uVar5,lVar9,2);
LAB_075e8568:
          uVar6 = (*(code *)*puVar7)(uVar5,uVar3 & 0xffffffff,puVar7[1]);
        }
        return uVar6;
      }
    }
  }
  uVar8 = func_0x03b38d18();
  il2cpp_Features_CloudSave_CloudSaveManager__set_IsCloudSaveAllowed(uVar8,0);
  uVar6 = uVar8;
  auStack_50._0_8_ = il2cpp_Features_CloudSave_CloudSaveManager__DisableCloudSave;
  if ((bRam0000000008d6fcc2 & 1) == 0) {
    func_0x03b38a70(PTR_DAT_087949b0);
    func_0x03b38a70(PTR_DAT_087c5248);
    uVar6 = func_0x03b38a70(PTR_DAT_087a0638);
    bRam0000000008d6fcc2 = 1;
  }
  puVar1 = PTR_DAT_087949b0;
  if (*(char *)(uVar8 + 0x40) == '\0') {
    return uVar6;
  }
  plVar13 = *(long **)(uVar8 + 0x30);
  *(undefined1 *)(uVar8 + 0x40) = 0;
  uVar5 = func_0x03b38d08(*(undefined8 *)puVar1);
  func_0x080e76fc(uVar5,uVar8,*(undefined8 *)PTR_DAT_087c5248,0);
  if (plVar13 == (long *)0x0) {
    func_0x03b38d18();
    puVar1 = PTR_DAT_087c5250;
    if ((bRam0000000008d6fcc3 & 1) == 0) {
      func_0x03b38a70(PTR_DAT_087c5250);
      bRam0000000008d6fcc3 = 1;
    }
    uVar5 = *(undefined8 *)puVar1;
    uVar8 = 1;
    uVar6 = func_0x07b7fc1c(uVar5,0,0);
    if ((uVar6 & 1) != 0) {
      iVar4 = func_0x07b7f650(uVar5,0);
      uVar8 = (ulong)(iVar4 != 0);
    }
    return uVar8;
  }
  lVar9 = *plVar13;
  uVar6 = (ulong)*(ushort *)(lVar9 + 0x12e);
  if (uVar6 != 0) {
    piVar12 = (int *)(*(long *)(lVar9 + 0xb0) + 8);
    do {
      if (*(long *)(piVar12 + -2) == *(long *)PTR_DAT_087a0638) {
        puVar7 = (undefined8 *)(lVar9 + (long)(*piVar12 + 1) * 0x10 + 0x138);
        goto LAB_044104b8;
      }
      uVar6 = uVar6 - 1;
      piVar12 = piVar12 + 4;
    } while (uVar6 != 0);
  }
  puVar7 = (undefined8 *)func_0x03b70e70(plVar13,*(long *)PTR_DAT_087a0638,1);
LAB_044104b8:
                    /* WARNING: Could not recover jumptable at 0x044104d0. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  uVar6 = (*(code *)*puVar7)(plVar13,uVar5,puVar7[1]);
  return uVar6;
}


