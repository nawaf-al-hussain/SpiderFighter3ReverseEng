// Features.CloudSave.CloudSaveManager::BuildLocalEnvelope
// ELF VA: 0x4310c50  (Ghidra address 0x4410c50, image base 0x100000)
// exported by scripts/ghidra/ExportGameplayDecomp.java (Ghidra headless)

/* WARNING: Removing unreachable block (ram,0x04410408) */
/* WARNING: Removing unreachable block (ram,0x0441040c) */
/* WARNING: Removing unreachable block (ram,0x04410424) */
/* WARNING: Removing unreachable block (ram,0x0441042c) */
/* WARNING: Removing unreachable block (ram,0x0441049c) */
/* WARNING: Removing unreachable block (ram,0x04410438) */
/* WARNING: Removing unreachable block (ram,0x04410444) */

ulong il2cpp_Features_CloudSave_CloudSaveManager__BuildLocalEnvelope(long param_1)

{
  undefined *puVar1;
  undefined *puVar2;
  undefined8 uVar3;
  int iVar4;
  undefined8 *puVar5;
  ulong uVar6;
  undefined8 uVar7;
  long lVar8;
  long lVar9;
  long lVar10;
  ulong uVar11;
  int *piVar12;
  long *plVar13;
  undefined8 uVar14;
  undefined1 auVar15 [16];
  undefined1 auStack_70 [16];
  
  if ((bRam0000000008d6fcce & 1) == 0) {
    func_0x03b38a70(PTR_DAT_087a0638);
    func_0x03b38a70(PTR_DAT_087c52b8);
    bRam0000000008d6fcce = 1;
  }
  puVar1 = PTR_DAT_087a0638;
  plVar13 = *(long **)(param_1 + 0x30);
  if (plVar13 != (long *)0x0) {
    lVar8 = *plVar13;
    uVar11 = (ulong)*(ushort *)(lVar8 + 0x12e);
    if (uVar11 != 0) {
      piVar12 = (int *)(*(long *)(lVar8 + 0xb0) + 8);
      do {
        if (*(long *)(piVar12 + -2) == *(long *)PTR_DAT_087a0638) {
          puVar5 = (undefined8 *)(lVar8 + (long)(*piVar12 + 2) * 0x10 + 0x138);
          goto LAB_04410ce8;
        }
        uVar11 = uVar11 - 1;
        piVar12 = piVar12 + 4;
      } while (uVar11 != 0);
    }
    puVar5 = (undefined8 *)func_0x03b70e70(plVar13,*(long *)PTR_DAT_087a0638,2);
LAB_04410ce8:
    uVar11 = (*(code *)*puVar5)(plVar13,puVar5[1]);
    if ((uVar11 & 1) == 0) {
      return 0;
    }
    plVar13 = *(long **)(param_1 + 0x30);
    if (plVar13 != (long *)0x0) {
      lVar8 = *plVar13;
      uVar11 = (ulong)*(ushort *)(lVar8 + 0x12e);
      if (uVar11 != 0) {
        piVar12 = (int *)(*(long *)(lVar8 + 0xb0) + 8);
        do {
          if (*(long *)(piVar12 + -2) == *(long *)puVar1) {
            puVar5 = (undefined8 *)(lVar8 + (long)(*piVar12 + 3) * 0x10 + 0x138);
            goto LAB_04410d58;
          }
          uVar11 = uVar11 - 1;
          piVar12 = piVar12 + 4;
        } while (uVar11 != 0);
      }
      puVar5 = (undefined8 *)func_0x03b70e70(plVar13,*(long *)puVar1,3);
LAB_04410d58:
      lVar8 = (*(code *)*puVar5)(plVar13,puVar5[1]);
      uVar11 = func_0x03b38d08(*(undefined8 *)PTR_DAT_087c52b8);
      func_0x03e7a9a0(uVar11,0);
      if ((lVar8 != 0) && (uVar11 != 0)) {
        uVar7 = *(undefined8 *)(lVar8 + 0x10);
        *(undefined8 *)(uVar11 + 0x18) = *(undefined8 *)(lVar8 + 0x28);
        *(undefined8 *)(uVar11 + 0x20) = uVar7;
        func_0x03b38a1c();
        *(undefined8 *)(uVar11 + 0x28) = *(undefined8 *)(lVar8 + 0x20);
        func_0x03b38a1c();
        return uVar11;
      }
    }
  }
  uVar6 = func_0x03b38d18();
  il2cpp_Features_CloudSave_CloudSaveManager__set_IsCloudSaveAllowed(uVar6,1);
  il2cpp_Features_CloudSave_CloudSaveManager__set_IsCloudSaveSynced(uVar6,1);
  uVar11 = uVar6;
  if ((bRam0000000008d6fccc & 1) == 0) {
    uVar11 = func_0x03b38a70(PTR_DAT_087a0638);
    bRam0000000008d6fccc = 1;
  }
  puVar1 = PTR_DAT_087a0638;
  if ((*(char *)(uVar6 + 0x40) == '\0') || (*(char *)(uVar6 + 0x41) != '\0')) {
    return uVar11;
  }
  plVar13 = *(long **)(uVar6 + 0x30);
  if (plVar13 != (long *)0x0) {
    lVar8 = *plVar13;
    uVar11 = (ulong)*(ushort *)(lVar8 + 0x12e);
    if (uVar11 != 0) {
      piVar12 = (int *)(*(long *)(lVar8 + 0xb0) + 8);
      do {
        if (*(long *)(piVar12 + -2) == *(long *)PTR_DAT_087a0638) {
          puVar5 = (undefined8 *)(lVar8 + (long)(*piVar12 + 2) * 0x10 + 0x138);
          goto LAB_04410e90;
        }
        uVar11 = uVar11 - 1;
        piVar12 = piVar12 + 4;
      } while (uVar11 != 0);
    }
    puVar5 = (undefined8 *)func_0x03b70e70(plVar13,*(long *)PTR_DAT_087a0638,2);
LAB_04410e90:
    uVar11 = (*(code *)*puVar5)(plVar13,puVar5[1]);
    if ((uVar11 & 1) == 0) {
      return uVar11;
    }
    plVar13 = *(long **)(uVar6 + 0x30);
    if (plVar13 != (long *)0x0) {
      lVar8 = *plVar13;
      uVar11 = (ulong)*(ushort *)(lVar8 + 0x12e);
      if (uVar11 != 0) {
        piVar12 = (int *)(*(long *)(lVar8 + 0xb0) + 8);
        do {
          if (*(long *)(piVar12 + -2) == *(long *)puVar1) {
            puVar5 = (undefined8 *)(lVar8 + (long)(*piVar12 + 3) * 0x10 + 0x138);
            goto LAB_04410ef8;
          }
          uVar11 = uVar11 - 1;
          piVar12 = piVar12 + 4;
        } while (uVar11 != 0);
      }
      puVar5 = (undefined8 *)func_0x03b70e70(plVar13,*(long *)puVar1,3);
LAB_04410ef8:
      uVar11 = (*(code *)*puVar5)(plVar13,puVar5[1]);
      if (uVar11 != 0) {
        if (*(long *)(uVar11 + 0x28) == *(long *)(uVar6 + 0x48)) {
          return uVar11;
        }
        auVar15 = il2cpp_Features_CloudSave_CloudSaveManager__PushAsync(uVar6,uVar11);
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
        auStack_70 = auVar15;
        func_0x03b38a1c(auStack_70,0);
        uVar3 = auStack_70._8_8_;
        uVar7 = auStack_70._0_8_;
        if (cRam0000000008d6c5e8 == '\0') {
          func_0x03b38a70(PTR_DAT_0879fa18);
          cRam0000000008d6c5e8 = '\x01';
        }
        uVar11 = *(ulong *)puVar1;
        if (*(int *)(uVar11 + 0xe4) == 0) {
          uVar11 = func_0x03b38bec();
        }
        if (cRam0000000008d6c5e9 == '\0') {
          uVar11 = func_0x03b38a70(PTR_DAT_0879fa90);
          cRam0000000008d6c5e9 = '\x01';
        }
        puVar1 = PTR_DAT_0879fa90;
        if ((long *)uVar7 != (long *)0x0) {
          lVar8 = *(long *)uVar7;
          uVar11 = (ulong)*(ushort *)(lVar8 + 0x12e);
          if (uVar11 != 0) {
            piVar12 = (int *)(*(long *)(lVar8 + 0xb0) + 8);
            do {
              if (*(long *)(piVar12 + -2) == *(long *)PTR_DAT_0879fa90) {
                puVar5 = (undefined8 *)(lVar8 + (long)*piVar12 * 0x10 + 0x138);
                goto LAB_075e83dc;
              }
              uVar11 = uVar11 - 1;
              piVar12 = piVar12 + 4;
            } while (uVar11 != 0);
          }
          puVar5 = (undefined8 *)func_0x03b70e70(uVar7,*(long *)PTR_DAT_0879fa90,0);
LAB_075e83dc:
          uVar11 = (*(code *)*puVar5)(uVar7,uVar3 & 0xffffffff,puVar5[1]);
          puVar2 = PTR_DAT_0881cbf8;
          if ((int)uVar11 == 0) {
            lVar8 = *(long *)PTR_DAT_0881cbf8;
            if (*(int *)(lVar8 + 0xe4) == 0) {
              func_0x03b38bec();
              lVar8 = *(long *)puVar2;
            }
            puVar5 = *(undefined8 **)(lVar8 + 0xb8);
            lVar9 = puVar5[2];
            if (lVar9 == 0) {
              if (*(int *)(lVar8 + 0xe4) == 0) {
                func_0x03b38bec();
                puVar5 = *(undefined8 **)(*(long *)puVar2 + 0xb8);
              }
              uVar14 = *puVar5;
              lVar9 = func_0x03b38d08(*(undefined8 *)PTR_DAT_0879fd70);
              func_0x067ae0e4(lVar9,uVar14,*(undefined8 *)PTR_DAT_0881cc28,0);
              plVar13 = (long *)(*(long *)(*(long *)puVar2 + 0xb8) + 0x10);
              *plVar13 = lVar9;
              func_0x03b38a1c(plVar13,lVar9);
            }
            uVar14 = func_0x04cb4100(uVar7,uVar3,*(undefined8 *)PTR_DAT_0881cc20);
            if (cRam0000000008d7bfc4 == '\0') {
              func_0x03b38a70(PTR_DAT_0879fa90);
              cRam0000000008d7bfc4 = '\x01';
            }
            lVar10 = *(long *)uVar7;
            lVar8 = *(long *)puVar1;
            uVar11 = (ulong)*(ushort *)(lVar10 + 0x12e);
            if (uVar11 != 0) {
              piVar12 = (int *)(*(long *)(lVar10 + 0xb0) + 8);
              do {
                if (*(long *)(piVar12 + -2) == lVar8) {
                  puVar5 = (undefined8 *)(lVar10 + (long)(*piVar12 + 1) * 0x10 + 0x138);
                  goto LAB_075e858c;
                }
                uVar11 = uVar11 - 1;
                piVar12 = piVar12 + 4;
              } while (uVar11 != 0);
            }
            puVar5 = (undefined8 *)func_0x03b70e70(uVar7,lVar8,1);
LAB_075e858c:
            uVar11 = (*(code *)*puVar5)(uVar7,lVar9,uVar14,uVar3 & 0xffffffff,puVar5[1]);
            return uVar11;
          }
        }
        if (cRam0000000008d6c5ea == '\0') {
          uVar11 = func_0x03b38a70(PTR_DAT_0879fa90);
          cRam0000000008d6c5ea = '\x01';
        }
        if ((long *)uVar7 != (long *)0x0) {
          lVar9 = *(long *)uVar7;
          lVar8 = *(long *)puVar1;
          uVar11 = (ulong)*(ushort *)(lVar9 + 0x12e);
          if (uVar11 != 0) {
            piVar12 = (int *)(*(long *)(lVar9 + 0xb0) + 8);
            do {
              if (*(long *)(piVar12 + -2) == lVar8) {
                puVar5 = (undefined8 *)(lVar9 + (long)(*piVar12 + 2) * 0x10 + 0x138);
                goto LAB_075e8568;
              }
              uVar11 = uVar11 - 1;
              piVar12 = piVar12 + 4;
            } while (uVar11 != 0);
          }
          puVar5 = (undefined8 *)func_0x03b70e70(uVar7,lVar8,2);
LAB_075e8568:
          uVar11 = (*(code *)*puVar5)(uVar7,uVar3 & 0xffffffff,puVar5[1]);
        }
        return uVar11;
      }
    }
  }
  uVar6 = func_0x03b38d18();
  il2cpp_Features_CloudSave_CloudSaveManager__set_IsCloudSaveAllowed(uVar6,0);
  uVar11 = uVar6;
  auStack_70._0_8_ = il2cpp_Features_CloudSave_CloudSaveManager__DisableCloudSave;
  if ((bRam0000000008d6fcc2 & 1) == 0) {
    func_0x03b38a70(PTR_DAT_087949b0);
    func_0x03b38a70(PTR_DAT_087c5248);
    uVar11 = func_0x03b38a70(PTR_DAT_087a0638);
    bRam0000000008d6fcc2 = 1;
  }
  puVar1 = PTR_DAT_087949b0;
  if (*(char *)(uVar6 + 0x40) == '\0') {
    return uVar11;
  }
  plVar13 = *(long **)(uVar6 + 0x30);
  *(undefined1 *)(uVar6 + 0x40) = 0;
  uVar7 = func_0x03b38d08(*(undefined8 *)puVar1);
  func_0x080e76fc(uVar7,uVar6,*(undefined8 *)PTR_DAT_087c5248,0);
  if (plVar13 == (long *)0x0) {
    func_0x03b38d18();
    puVar1 = PTR_DAT_087c5250;
    if ((bRam0000000008d6fcc3 & 1) == 0) {
      func_0x03b38a70(PTR_DAT_087c5250);
      bRam0000000008d6fcc3 = 1;
    }
    uVar7 = *(undefined8 *)puVar1;
    uVar6 = 1;
    uVar11 = func_0x07b7fc1c(uVar7,0,0);
    if ((uVar11 & 1) != 0) {
      iVar4 = func_0x07b7f650(uVar7,0);
      uVar6 = (ulong)(iVar4 != 0);
    }
    return uVar6;
  }
  lVar8 = *plVar13;
  uVar11 = (ulong)*(ushort *)(lVar8 + 0x12e);
  if (uVar11 != 0) {
    piVar12 = (int *)(*(long *)(lVar8 + 0xb0) + 8);
    do {
      if (*(long *)(piVar12 + -2) == *(long *)PTR_DAT_087a0638) {
        puVar5 = (undefined8 *)(lVar8 + (long)(*piVar12 + 1) * 0x10 + 0x138);
        goto LAB_044104b8;
      }
      uVar11 = uVar11 - 1;
      piVar12 = piVar12 + 4;
    } while (uVar11 != 0);
  }
  puVar5 = (undefined8 *)func_0x03b70e70(plVar13,*(long *)PTR_DAT_087a0638,1);
LAB_044104b8:
                    /* WARNING: Could not recover jumptable at 0x044104d0. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  uVar11 = (*(code *)*puVar5)(plVar13,uVar7,puVar5[1]);
  return uVar11;
}


