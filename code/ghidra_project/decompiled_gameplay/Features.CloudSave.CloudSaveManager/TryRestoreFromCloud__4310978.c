// Features.CloudSave.CloudSaveManager::TryRestoreFromCloud
// ELF VA: 0x4310978  (Ghidra address 0x4410978, image base 0x100000)
// exported by scripts/ghidra/ExportGameplayDecomp.java (Ghidra headless)

/* WARNING: Removing unreachable block (ram,0x04410408) */
/* WARNING: Removing unreachable block (ram,0x0441040c) */
/* WARNING: Removing unreachable block (ram,0x04410424) */
/* WARNING: Removing unreachable block (ram,0x0441042c) */
/* WARNING: Removing unreachable block (ram,0x0441049c) */
/* WARNING: Removing unreachable block (ram,0x04410438) */
/* WARNING: Removing unreachable block (ram,0x04410444) */

ulong il2cpp_Features_CloudSave_CloudSaveManager__TryRestoreFromCloud
                (long param_1,long param_2,undefined8 *param_3,undefined8 *param_4)

{
  undefined *puVar1;
  undefined *puVar2;
  undefined8 uVar3;
  int iVar4;
  undefined8 *puVar5;
  undefined8 uVar6;
  ulong uVar7;
  long lVar8;
  ulong uVar9;
  ulong uVar10;
  int *piVar11;
  long *plVar12;
  long lVar13;
  long *plVar14;
  undefined8 uVar15;
  long unaff_x24;
  long lVar16;
  undefined1 auVar17 [16];
  undefined1 auStack_c0 [16];
  code *pcStack_b0;
  undefined8 *puStack_a8;
  code *pcStack_a0;
  ulong uStack_98;
  code *pcStack_90;
  undefined8 *puStack_88;
  code *pcStack_80;
  ulong uStack_78;
  code *pcStack_70;
  undefined8 *puStack_68;
  undefined8 *puStack_60;
  long lStack_58;
  undefined8 uStack_48;
  
  lVar13 = 0x8d6f000;
  if ((bRam0000000008d6fccb & 1) == 0) {
    func_0x03b38a70(PTR_DAT_087949f8);
    func_0x03b38a70(PTR_DAT_087c52a0);
    func_0x03b38a70(PTR_DAT_087a22b0);
    func_0x03b38a70(PTR_DAT_087a0638);
    func_0x03b38a70(PTR_DAT_087c52a8);
    func_0x03b38a70(PTR_DAT_087c52b0);
    bRam0000000008d6fccb = 1;
  }
  *param_3 = 0;
  *param_4 = 0;
  if (param_2 != 0) {
    plVar14 = *(long **)(param_1 + 0x20);
    lVar13 = 0;
    if (plVar14 != (long *)0x0) {
      lVar13 = *plVar14;
      unaff_x24 = *(long *)(param_2 + 0x30);
      lVar16 = *(long *)PTR_DAT_087c52a0;
      uVar9 = (ulong)*(ushort *)(lVar13 + 0x12e);
      if (uVar9 != 0) {
        piVar11 = (int *)(*(long *)(lVar13 + 0xb0) + 8);
        do {
          if (*(long *)(piVar11 + -2) == *(long *)(lVar16 + 0x20)) {
            lVar13 = lVar13 + (long)(int)(*piVar11 + (uint)*(ushort *)(lVar16 + 0x50)) * 0x10 +
                     0x138;
            goto LAB_04410a6c;
          }
          uVar9 = uVar9 - 1;
          piVar11 = piVar11 + 4;
        } while (uVar9 != 0);
      }
      lVar13 = func_0x03b70e70(plVar14);
LAB_04410a6c:
      lVar13 = func_0x03b38be8(*(undefined8 *)(lVar13 + 8),lVar16);
      lVar13 = (**(code **)(lVar13 + 8))(plVar14,unaff_x24,lVar13);
      if (lVar13 == 0) {
        uVar6 = func_0x03b38d08(*(undefined8 *)PTR_DAT_087949f8);
        func_0x081af340(uVar6,*(undefined8 *)PTR_DAT_087c52b0,0);
        func_0x03ddcd10(uVar6,0);
LAB_04410c2c:
        return (ulong)(lVar13 != 0);
      }
      func_0x03e04a70(lVar13,0);
      lVar16 = il2cpp_Features_CloudSave_CloudSaveManager__BuildLocalEnvelope(param_1);
      plVar14 = *(long **)(param_1 + 0x28);
      if (plVar14 != (long *)0x0) {
        lVar8 = *plVar14;
        uVar9 = (ulong)*(ushort *)(lVar8 + 0x12e);
        if (uVar9 != 0) {
          piVar11 = (int *)(*(long *)(lVar8 + 0xb0) + 8);
          do {
            if (*(long *)(piVar11 + -2) == *(long *)PTR_DAT_087a22b0) {
              puVar5 = (undefined8 *)(lVar8 + (long)*piVar11 * 0x10 + 0x138);
              goto LAB_04410b40;
            }
            uVar9 = uVar9 - 1;
            piVar11 = piVar11 + 4;
          } while (uVar9 != 0);
        }
        puVar5 = (undefined8 *)func_0x03b70e70(plVar14,*(long *)PTR_DAT_087a22b0,0);
LAB_04410b40:
        uVar6 = (*(code *)*puVar5)(plVar14,puVar5[1]);
        *(undefined8 *)(lVar13 + 0x10) = uVar6;
        func_0x03b38a1c();
        plVar14 = *(long **)(param_1 + 0x30);
        param_1 = 0;
        unaff_x24 = lVar16;
        if (plVar14 != (long *)0x0) {
          lVar8 = *plVar14;
          uVar9 = (ulong)*(ushort *)(lVar8 + 0x12e);
          if (uVar9 != 0) {
            piVar11 = (int *)(*(long *)(lVar8 + 0xb0) + 8);
            do {
              if (*(long *)(piVar11 + -2) == *(long *)PTR_DAT_087a0638) {
                puVar5 = (undefined8 *)(lVar8 + (long)(*piVar11 + 4) * 0x10 + 0x138);
                goto LAB_04410bbc;
              }
              uVar9 = uVar9 - 1;
              piVar11 = piVar11 + 4;
            } while (uVar9 != 0);
          }
          puVar5 = (undefined8 *)func_0x03b70e70(plVar14,*(long *)PTR_DAT_087a0638,4);
LAB_04410bbc:
          puVar1 = PTR_DAT_087c52a8;
          (*(code *)*puVar5)(plVar14,lVar13,puVar5[1]);
          if (lVar16 == 0) {
            uVar6 = 0;
          }
          else {
            uVar6 = *(undefined8 *)(lVar16 + 0x18);
          }
          *param_3 = uVar6;
          *param_4 = *(undefined8 *)(lVar13 + 0x28);
          uStack_48 = *(undefined8 *)(param_2 + 0x18);
          uVar6 = func_0x03b38bf4(*(undefined8 *)(PTR_DAT_08794570 + 0x68),&uStack_48);
          uVar6 = func_0x07ffbaf0(*(undefined8 *)puVar1,uVar6,*(undefined8 *)(param_2 + 0x20),0);
          func_0x03ddcc08(uVar6,0);
          goto LAB_04410c2c;
        }
      }
    }
  }
  uVar9 = func_0x03b38d18();
  pcStack_70 = il2cpp_Features_CloudSave_CloudSaveManager__BuildLocalEnvelope;
  puStack_68 = param_3;
  puStack_60 = param_4;
  lStack_58 = param_2;
  if ((bRam0000000008d6fcce & 1) == 0) {
    func_0x03b38a70(PTR_DAT_087a0638);
    func_0x03b38a70(PTR_DAT_087c52b8);
    bRam0000000008d6fcce = 1;
  }
  puVar1 = PTR_DAT_087a0638;
  plVar14 = *(long **)(uVar9 + 0x30);
  if (plVar14 != (long *)0x0) {
    lVar16 = *plVar14;
    uVar10 = (ulong)*(ushort *)(lVar16 + 0x12e);
    if (uVar10 != 0) {
      piVar11 = (int *)(*(long *)(lVar16 + 0xb0) + 8);
      do {
        if (*(long *)(piVar11 + -2) == *(long *)PTR_DAT_087a0638) {
          puVar5 = (undefined8 *)(lVar16 + (long)(*piVar11 + 2) * 0x10 + 0x138);
          goto LAB_04410ce8;
        }
        uVar10 = uVar10 - 1;
        piVar11 = piVar11 + 4;
      } while (uVar10 != 0);
    }
    puVar5 = (undefined8 *)func_0x03b70e70(plVar14,*(long *)PTR_DAT_087a0638,2);
LAB_04410ce8:
    uVar10 = (*(code *)*puVar5)(plVar14,puVar5[1]);
    if ((uVar10 & 1) == 0) {
      return 0;
    }
    plVar12 = *(long **)(uVar9 + 0x30);
    uVar9 = 0;
    param_3 = (undefined8 *)puVar1;
    if (plVar12 != (long *)0x0) {
      lVar16 = *plVar12;
      uVar9 = (ulong)*(ushort *)(lVar16 + 0x12e);
      if (uVar9 != 0) {
        piVar11 = (int *)(*(long *)(lVar16 + 0xb0) + 8);
        do {
          if (*(long *)(piVar11 + -2) == *(long *)puVar1) {
            puVar5 = (undefined8 *)(lVar16 + (long)(*piVar11 + 3) * 0x10 + 0x138);
            goto LAB_04410d58;
          }
          uVar9 = uVar9 - 1;
          piVar11 = piVar11 + 4;
        } while (uVar9 != 0);
      }
      puVar5 = (undefined8 *)func_0x03b70e70(plVar12,*(long *)puVar1,3);
LAB_04410d58:
      plVar14 = (long *)(*(code *)*puVar5)(plVar12,puVar5[1]);
      uVar9 = func_0x03b38d08(*(undefined8 *)PTR_DAT_087c52b8);
      func_0x03e7a9a0(uVar9,0);
      if ((plVar14 != (long *)0x0) && (uVar9 != 0)) {
        lVar13 = plVar14[2];
        *(long *)(uVar9 + 0x18) = plVar14[5];
        *(long *)(uVar9 + 0x20) = lVar13;
        func_0x03b38a1c();
        *(long *)(uVar9 + 0x28) = plVar14[4];
        func_0x03b38a1c();
        return uVar9;
      }
    }
  }
  uVar10 = func_0x03b38d18();
  pcStack_80 = il2cpp_Features_CloudSave_CloudSaveManager__EnableCloudSave;
  uStack_78 = uVar9;
  il2cpp_Features_CloudSave_CloudSaveManager__set_IsCloudSaveAllowed(uVar10,1);
  il2cpp_Features_CloudSave_CloudSaveManager__set_IsCloudSaveSynced(uVar10,1);
  pcStack_90 = pcStack_80;
  uVar9 = uVar10;
  puStack_88 = param_3;
  pcStack_80 = (code *)plVar14;
  if ((bRam0000000008d6fccc & 1) == 0) {
    uVar9 = func_0x03b38a70(PTR_DAT_087a0638);
    bRam0000000008d6fccc = 1;
  }
  puVar1 = PTR_DAT_087a0638;
  if ((*(char *)(uVar10 + 0x40) == '\0') || (*(char *)(uVar10 + 0x41) != '\0')) {
    return uVar9;
  }
  plVar12 = *(long **)(uVar10 + 0x30);
  plVar14 = (long *)0x0;
  puStack_a8 = param_3;
  if (plVar12 != (long *)0x0) {
    lVar16 = *plVar12;
    uVar9 = (ulong)*(ushort *)(lVar16 + 0x12e);
    if (uVar9 != 0) {
      piVar11 = (int *)(*(long *)(lVar16 + 0xb0) + 8);
      do {
        if (*(long *)(piVar11 + -2) == *(long *)PTR_DAT_087a0638) {
          puVar5 = (undefined8 *)(lVar16 + (long)(*piVar11 + 2) * 0x10 + 0x138);
          goto LAB_04410e90;
        }
        uVar9 = uVar9 - 1;
        piVar11 = piVar11 + 4;
      } while (uVar9 != 0);
    }
    puVar5 = (undefined8 *)func_0x03b70e70(plVar12,*(long *)PTR_DAT_087a0638,2);
LAB_04410e90:
    uVar9 = (*(code *)*puVar5)(plVar12,puVar5[1]);
    if ((uVar9 & 1) == 0) {
      return uVar9;
    }
    plVar14 = *(long **)(uVar10 + 0x30);
    puStack_a8 = (undefined8 *)puVar1;
    if (plVar14 != (long *)0x0) {
      lVar16 = *plVar14;
      uVar9 = (ulong)*(ushort *)(lVar16 + 0x12e);
      if (uVar9 != 0) {
        piVar11 = (int *)(*(long *)(lVar16 + 0xb0) + 8);
        do {
          if (*(long *)(piVar11 + -2) == *(long *)puVar1) {
            puVar5 = (undefined8 *)(lVar16 + (long)(*piVar11 + 3) * 0x10 + 0x138);
            goto LAB_04410ef8;
          }
          uVar9 = uVar9 - 1;
          piVar11 = piVar11 + 4;
        } while (uVar9 != 0);
      }
      puVar5 = (undefined8 *)func_0x03b70e70(plVar14,*(long *)puVar1,3);
LAB_04410ef8:
      uVar9 = (*(code *)*puVar5)(plVar14,puVar5[1]);
      if (uVar9 != 0) {
        if (*(long *)(uVar9 + 0x28) == *(long *)(uVar10 + 0x48)) {
          return uVar9;
        }
        auVar17 = il2cpp_Features_CloudSave_CloudSaveManager__PushAsync(uVar10,uVar9);
        puVar1 = PTR_DAT_0879fa18;
        pcStack_b0 = pcStack_90;
        pcStack_a0 = (code *)unaff_x24;
        uStack_98 = param_1;
        pcStack_90 = (code *)lVar13;
        if ((bRam0000000008d7bdf7 & 1) == 0) {
          func_0x03b38a70(PTR_DAT_0879fd70,auVar17._8_8_,0);
          func_0x03b38a70(PTR_DAT_0881cc20);
          func_0x03b38a70(PTR_DAT_0881cc28);
          func_0x03b38a70(PTR_DAT_0881cbf8);
          func_0x03b38a70(PTR_DAT_0879fa18);
          bRam0000000008d7bdf7 = 1;
        }
        if (*(int *)(*(long *)puVar1 + 0xe4) == 0) {
          func_0x03b38bec();
        }
        auStack_c0 = auVar17;
        func_0x03b38a1c(auStack_c0,0);
        uVar3 = auStack_c0._8_8_;
        uVar6 = auStack_c0._0_8_;
        if (cRam0000000008d6c5e8 == '\0') {
          func_0x03b38a70(PTR_DAT_0879fa18);
          cRam0000000008d6c5e8 = '\x01';
        }
        uVar9 = *(ulong *)puVar1;
        if (*(int *)(uVar9 + 0xe4) == 0) {
          uVar9 = func_0x03b38bec();
        }
        if (cRam0000000008d6c5e9 == '\0') {
          uVar9 = func_0x03b38a70(PTR_DAT_0879fa90);
          cRam0000000008d6c5e9 = '\x01';
        }
        puVar1 = PTR_DAT_0879fa90;
        if ((long *)uVar6 != (long *)0x0) {
          lVar13 = *(long *)uVar6;
          uVar9 = (ulong)*(ushort *)(lVar13 + 0x12e);
          if (uVar9 != 0) {
            piVar11 = (int *)(*(long *)(lVar13 + 0xb0) + 8);
            do {
              if (*(long *)(piVar11 + -2) == *(long *)PTR_DAT_0879fa90) {
                puVar5 = (undefined8 *)(lVar13 + (long)*piVar11 * 0x10 + 0x138);
                goto LAB_075e83dc;
              }
              uVar9 = uVar9 - 1;
              piVar11 = piVar11 + 4;
            } while (uVar9 != 0);
          }
          puVar5 = (undefined8 *)func_0x03b70e70(uVar6,*(long *)PTR_DAT_0879fa90,0);
LAB_075e83dc:
          uVar9 = (*(code *)*puVar5)(uVar6,uVar3 & 0xffffffff,puVar5[1]);
          puVar2 = PTR_DAT_0881cbf8;
          if ((int)uVar9 == 0) {
            lVar13 = *(long *)PTR_DAT_0881cbf8;
            if (*(int *)(lVar13 + 0xe4) == 0) {
              func_0x03b38bec();
              lVar13 = *(long *)puVar2;
            }
            puVar5 = *(undefined8 **)(lVar13 + 0xb8);
            lVar16 = puVar5[2];
            if (lVar16 == 0) {
              if (*(int *)(lVar13 + 0xe4) == 0) {
                func_0x03b38bec();
                puVar5 = *(undefined8 **)(*(long *)puVar2 + 0xb8);
              }
              uVar15 = *puVar5;
              lVar16 = func_0x03b38d08(*(undefined8 *)PTR_DAT_0879fd70);
              func_0x067ae0e4(lVar16,uVar15,*(undefined8 *)PTR_DAT_0881cc28,0);
              plVar14 = (long *)(*(long *)(*(long *)puVar2 + 0xb8) + 0x10);
              *plVar14 = lVar16;
              func_0x03b38a1c(plVar14,lVar16);
            }
            uVar15 = func_0x04cb4100(uVar6,uVar3,*(undefined8 *)PTR_DAT_0881cc20);
            if (cRam0000000008d7bfc4 == '\0') {
              func_0x03b38a70(PTR_DAT_0879fa90);
              cRam0000000008d7bfc4 = '\x01';
            }
            lVar8 = *(long *)uVar6;
            lVar13 = *(long *)puVar1;
            uVar9 = (ulong)*(ushort *)(lVar8 + 0x12e);
            if (uVar9 != 0) {
              piVar11 = (int *)(*(long *)(lVar8 + 0xb0) + 8);
              do {
                if (*(long *)(piVar11 + -2) == lVar13) {
                  puVar5 = (undefined8 *)(lVar8 + (long)(*piVar11 + 1) * 0x10 + 0x138);
                  goto LAB_075e858c;
                }
                uVar9 = uVar9 - 1;
                piVar11 = piVar11 + 4;
              } while (uVar9 != 0);
            }
            puVar5 = (undefined8 *)func_0x03b70e70(uVar6,lVar13,1);
LAB_075e858c:
            uVar9 = (*(code *)*puVar5)(uVar6,lVar16,uVar15,uVar3 & 0xffffffff,puVar5[1]);
            return uVar9;
          }
        }
        if (cRam0000000008d6c5ea == '\0') {
          uVar9 = func_0x03b38a70(PTR_DAT_0879fa90);
          cRam0000000008d6c5ea = '\x01';
        }
        if ((long *)uVar6 != (long *)0x0) {
          lVar16 = *(long *)uVar6;
          lVar13 = *(long *)puVar1;
          uVar9 = (ulong)*(ushort *)(lVar16 + 0x12e);
          if (uVar9 != 0) {
            piVar11 = (int *)(*(long *)(lVar16 + 0xb0) + 8);
            do {
              if (*(long *)(piVar11 + -2) == lVar13) {
                puVar5 = (undefined8 *)(lVar16 + (long)(*piVar11 + 2) * 0x10 + 0x138);
                goto LAB_075e8568;
              }
              uVar9 = uVar9 - 1;
              piVar11 = piVar11 + 4;
            } while (uVar9 != 0);
          }
          puVar5 = (undefined8 *)func_0x03b70e70(uVar6,lVar13,2);
LAB_075e8568:
          uVar9 = (*(code *)*puVar5)(uVar6,uVar3 & 0xffffffff,puVar5[1]);
        }
        return uVar9;
      }
    }
  }
  uVar7 = func_0x03b38d18();
  pcStack_a0 = il2cpp_Features_CloudSave_CloudSaveManager__DisableCloudSave;
  uStack_98 = uVar10;
  il2cpp_Features_CloudSave_CloudSaveManager__set_IsCloudSaveAllowed(uVar7,0);
  auStack_c0._0_8_ = pcStack_a0;
  uVar9 = uVar7;
  pcStack_b0 = (code *)lVar13;
  pcStack_a0 = (code *)plVar14;
  if ((bRam0000000008d6fcc2 & 1) == 0) {
    func_0x03b38a70(PTR_DAT_087949b0);
    func_0x03b38a70(PTR_DAT_087c5248);
    uVar9 = func_0x03b38a70(PTR_DAT_087a0638);
    bRam0000000008d6fcc2 = 1;
  }
  puVar1 = PTR_DAT_087949b0;
  if (*(char *)(uVar7 + 0x40) == '\0') {
    return uVar9;
  }
  plVar14 = *(long **)(uVar7 + 0x30);
  *(undefined1 *)(uVar7 + 0x40) = 0;
  uVar6 = func_0x03b38d08(*(undefined8 *)puVar1);
  func_0x080e76fc(uVar6,uVar7,*(undefined8 *)PTR_DAT_087c5248,0);
  if (plVar14 == (long *)0x0) {
    func_0x03b38d18();
    puVar1 = PTR_DAT_087c5250;
    if ((bRam0000000008d6fcc3 & 1) == 0) {
      func_0x03b38a70(PTR_DAT_087c5250);
      bRam0000000008d6fcc3 = 1;
    }
    uVar6 = *(undefined8 *)puVar1;
    uVar10 = 1;
    uVar9 = func_0x07b7fc1c(uVar6,0,0);
    if ((uVar9 & 1) != 0) {
      iVar4 = func_0x07b7f650(uVar6,0);
      uVar10 = (ulong)(iVar4 != 0);
    }
    return uVar10;
  }
  lVar13 = *plVar14;
  uVar9 = (ulong)*(ushort *)(lVar13 + 0x12e);
  if (uVar9 != 0) {
    piVar11 = (int *)(*(long *)(lVar13 + 0xb0) + 8);
    do {
      if (*(long *)(piVar11 + -2) == *(long *)PTR_DAT_087a0638) {
        puVar5 = (undefined8 *)(lVar13 + (long)(*piVar11 + 1) * 0x10 + 0x138);
        goto LAB_044104b8;
      }
      uVar9 = uVar9 - 1;
      piVar11 = piVar11 + 4;
    } while (uVar9 != 0);
  }
  puVar5 = (undefined8 *)func_0x03b70e70(plVar14,*(long *)PTR_DAT_087a0638,1);
LAB_044104b8:
                    /* WARNING: Could not recover jumptable at 0x044104d0. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  uVar9 = (*(code *)*puVar5)(plVar14,uVar6,puVar5[1]);
  return uVar9;
}


