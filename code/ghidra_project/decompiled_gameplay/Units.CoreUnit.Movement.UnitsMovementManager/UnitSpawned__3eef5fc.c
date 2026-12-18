// Units.CoreUnit.Movement.UnitsMovementManager::UnitSpawned
// ELF VA: 0x3eef5fc  (Ghidra address 0x3fef5fc, image base 0x100000)
// exported by scripts/ghidra/ExportGameplayDecomp.java (Ghidra headless)

/* WARNING: Possible PIC construction at 0x0547a92c: Changing call to branch */
/* WARNING: Removing unreachable block (ram,0x0547a930) */

long * il2cpp_Units_CoreUnit_Movement_UnitsMovementManager__UnitSpawned(long param_1,long *param_2)

{
  uint uVar1;
  int iVar2;
  undefined *puVar3;
  int iVar4;
  uint uVar5;
  undefined8 *puVar6;
  undefined8 *puVar7;
  long *plVar8;
  undefined8 uVar9;
  long lVar10;
  long *plVar11;
  long *plVar12;
  ulong *puVar13;
  long *plVar14;
  long lVar15;
  long lVar16;
  long **pplVar17;
  ulong uVar18;
  long lVar19;
  long lVar20;
  ulong uVar21;
  long lVar22;
  int *piVar23;
  long *plVar24;
  undefined8 unaff_x30;
  undefined1 auVar25 [16];
  undefined1 auVar26 [16];
  undefined1 auVar27 [12];
  ulong uStack_b0;
  long **pplStack_a8;
  undefined8 uStack_a0;
  long *aplStack_98 [3];
  undefined8 uStack_80;
  long lStack_78;
  long lStack_70;
  long lStack_68;
  undefined8 auStack_60 [2];
  long lStack_50;
  ulong uStack_48;
  
  if ((bRam0000000008d6dcc3 & 1) == 0) {
    func_0x03b38a70(PTR_DAT_087a85c8);
    func_0x03b38a70(PTR_DAT_087a75f0);
    func_0x03b38a70(PTR_DAT_087a75f8);
    func_0x03b38a70(PTR_DAT_087a8718);
    func_0x03b38a70(PTR_DAT_087ad620);
    bRam0000000008d6dcc3 = 1;
  }
  puVar3 = PTR_DAT_087a75f8;
  if (param_2 == (long *)0x0) {
LAB_03fefb9c:
    auVar27 = func_0x03b38d18();
    lVar16 = 0x28;
    if (auVar27._8_4_ != 2) {
      lVar16 = 0x20;
    }
    return *(long **)(auVar27._0_8_ + lVar16);
  }
  lVar16 = *param_2;
  uVar18 = (ulong)*(ushort *)(lVar16 + 0x12e);
  if (uVar18 != 0) {
    piVar23 = (int *)(*(long *)(lVar16 + 0xb0) + 8);
    do {
      if (*(long *)(piVar23 + -2) == *(long *)PTR_DAT_087a75f8) {
        puVar6 = (undefined8 *)(lVar16 + (long)*piVar23 * 0x10 + 0x138);
        goto LAB_03fef6bc;
      }
      uVar18 = uVar18 - 1;
      piVar23 = piVar23 + 4;
    } while (uVar18 != 0);
  }
  puVar6 = (undefined8 *)func_0x03b70e70(param_2,*(long *)PTR_DAT_087a75f8,0);
LAB_03fef6bc:
  iVar4 = (*(code *)*puVar6)(param_2,puVar6[1]);
  puVar6 = (undefined8 *)register0x00000008;
  if (iVar4 == 0) {
    plVar8 = (long *)(param_1 + 0x18);
    plVar24 = (long *)*plVar8;
    if (plVar24 != (long *)0x0) {
      lVar16 = *plVar24;
      uVar18 = (ulong)*(ushort *)(lVar16 + 0x12e);
      if (uVar18 != 0) {
        piVar23 = (int *)(*(long *)(lVar16 + 0xb0) + 8);
        do {
          if (*(long *)(piVar23 + -2) == *(long *)puVar3) {
            puVar7 = (undefined8 *)(lVar16 + (long)(*piVar23 + 0x10) * 0x10 + 0x138);
            goto LAB_03fef838;
          }
          uVar18 = uVar18 - 1;
          piVar23 = piVar23 + 4;
        } while (uVar18 != 0);
      }
      puVar7 = (undefined8 *)func_0x03b70e70(plVar24,*(long *)puVar3,0x10);
LAB_03fef838:
      plVar24 = (long *)(*(code *)*puVar7)(plVar24,puVar7[1]);
      uVar9 = func_0x03b38d08(*(undefined8 *)PTR_DAT_087a85c8);
      func_0x067ae0e4(uVar9,param_1,*(undefined8 *)PTR_DAT_087ad620,0);
      if (plVar24 == (long *)0x0) goto LAB_03fefb9c;
      lVar16 = *plVar24;
      uVar18 = (ulong)*(ushort *)(lVar16 + 0x12e);
      if (uVar18 != 0) {
        piVar23 = (int *)(*(long *)(lVar16 + 0xb0) + 8);
        do {
          if (*(long *)(piVar23 + -2) == *(long *)PTR_DAT_087a75f0) {
            puVar7 = (undefined8 *)(lVar16 + (long)(*piVar23 + 3) * 0x10 + 0x138);
            goto LAB_03fef8d4;
          }
          uVar18 = uVar18 - 1;
          piVar23 = piVar23 + 4;
        } while (uVar18 != 0);
      }
      puVar7 = (undefined8 *)func_0x03b70e70(plVar24,*(long *)PTR_DAT_087a75f0,3);
LAB_03fef8d4:
      (*(code *)*puVar7)(plVar24,uVar9,puVar7[1]);
    }
    lVar16 = *param_2;
    uVar18 = (ulong)*(ushort *)(lVar16 + 0x12e);
    if (uVar18 != 0) {
      piVar23 = (int *)(*(long *)(lVar16 + 0xb0) + 8);
      do {
        if (*(long *)(piVar23 + -2) == *(long *)puVar3) {
          puVar7 = (undefined8 *)(lVar16 + (long)(*piVar23 + 0x10) * 0x10 + 0x138);
          goto LAB_03fef934;
        }
        uVar18 = uVar18 - 1;
        piVar23 = piVar23 + 4;
      } while (uVar18 != 0);
    }
    puVar7 = (undefined8 *)func_0x03b70e70(param_2,*(long *)puVar3,0x10);
LAB_03fef934:
    plVar24 = (long *)(*(code *)*puVar7)(param_2,puVar7[1]);
    uVar9 = func_0x03b38d08(*(undefined8 *)PTR_DAT_087a85c8);
    func_0x067ae0e4(uVar9,param_1,*(undefined8 *)PTR_DAT_087ad620,0);
    if (plVar24 != (long *)0x0) {
      lVar16 = *plVar24;
      uVar18 = (ulong)*(ushort *)(lVar16 + 0x12e);
      if (uVar18 != 0) {
        piVar23 = (int *)(*(long *)(lVar16 + 0xb0) + 8);
        do {
          if (*(long *)(piVar23 + -2) == *(long *)PTR_DAT_087a75f0) {
            puVar7 = (undefined8 *)(lVar16 + (long)(*piVar23 + 2) * 0x10 + 0x138);
            goto LAB_03fef9d0;
          }
          uVar18 = uVar18 - 1;
          piVar23 = piVar23 + 4;
        } while (uVar18 != 0);
      }
      puVar7 = (undefined8 *)func_0x03b70e70(plVar24,*(long *)PTR_DAT_087a75f0,2);
LAB_03fef9d0:
      (*(code *)*puVar7)(plVar24,uVar9,puVar7[1]);
      *plVar8 = (long)param_2;
      goto SUB_03b38a1c;
    }
    goto LAB_03fefb9c;
  }
  lVar16 = *param_2;
  uVar18 = (ulong)*(ushort *)(lVar16 + 0x12e);
  if (uVar18 != 0) {
    piVar23 = (int *)(*(long *)(lVar16 + 0xb0) + 8);
    do {
      if (*(long *)(piVar23 + -2) == *(long *)puVar3) {
        puVar7 = (undefined8 *)(lVar16 + (long)*piVar23 * 0x10 + 0x138);
        goto LAB_03fef764;
      }
      uVar18 = uVar18 - 1;
      piVar23 = piVar23 + 4;
    } while (uVar18 != 0);
  }
  puVar7 = (undefined8 *)func_0x03b70e70(param_2,*(long *)puVar3,0);
LAB_03fef764:
  plVar8 = (long *)(*(code *)*puVar7)(param_2,puVar7[1]);
  if ((int)plVar8 == 0) {
    return plVar8;
  }
  lVar16 = *param_2;
  uVar18 = (ulong)*(ushort *)(lVar16 + 0x12e);
  if (uVar18 != 0) {
    piVar23 = (int *)(*(long *)(lVar16 + 0xb0) + 8);
    do {
      if (*(long *)(piVar23 + -2) == *(long *)puVar3) {
        puVar7 = (undefined8 *)(lVar16 + (long)(*piVar23 + 5) * 0x10 + 0x138);
        goto LAB_03fef7c4;
      }
      uVar18 = uVar18 - 1;
      piVar23 = piVar23 + 4;
    } while (uVar18 != 0);
  }
  puVar7 = (undefined8 *)func_0x03b70e70(param_2,*(long *)puVar3,5);
LAB_03fef7c4:
  plVar8 = (long *)(*(code *)*puVar7)(param_2,puVar7[1]);
  if (((ulong)plVar8 & 1) != 0) {
    return plVar8;
  }
  lVar16 = *param_2;
  uVar18 = (ulong)*(ushort *)(lVar16 + 0x12e);
  if (uVar18 != 0) {
    piVar23 = (int *)(*(long *)(lVar16 + 0xb0) + 8);
    do {
      if (*(long *)(piVar23 + -2) == *(long *)puVar3) {
        puVar7 = (undefined8 *)(lVar16 + (long)(*piVar23 + 0x10) * 0x10 + 0x138);
        goto LAB_03fefa00;
      }
      uVar18 = uVar18 - 1;
      piVar23 = piVar23 + 4;
    } while (uVar18 != 0);
  }
  puVar7 = (undefined8 *)func_0x03b70e70(param_2,*(long *)puVar3,0x10);
LAB_03fefa00:
  plVar8 = (long *)(*(code *)*puVar7)(param_2,puVar7[1]);
  uVar9 = func_0x03b38d08(*(undefined8 *)PTR_DAT_087a85c8);
  func_0x067ae0e4(uVar9,param_1,*(undefined8 *)PTR_DAT_087ad620,0);
  if (plVar8 == (long *)0x0) goto LAB_03fefb9c;
  lVar16 = *plVar8;
  uVar18 = (ulong)*(ushort *)(lVar16 + 0x12e);
  if (uVar18 != 0) {
    piVar23 = (int *)(*(long *)(lVar16 + 0xb0) + 8);
    do {
      if (*(long *)(piVar23 + -2) == *(long *)PTR_DAT_087a75f0) {
        puVar7 = (undefined8 *)(lVar16 + (long)(*piVar23 + 2) * 0x10 + 0x138);
        goto LAB_03fefa9c;
      }
      uVar18 = uVar18 - 1;
      piVar23 = piVar23 + 4;
    } while (uVar18 != 0);
  }
  puVar7 = (undefined8 *)func_0x03b70e70(plVar8,*(long *)PTR_DAT_087a75f0,2);
LAB_03fefa9c:
  (*(code *)*puVar7)(plVar8,uVar9,puVar7[1]);
  lVar16 = *param_2;
  uVar18 = (ulong)*(ushort *)(lVar16 + 0x12e);
  if (uVar18 != 0) {
    piVar23 = (int *)(*(long *)(lVar16 + 0xb0) + 8);
    do {
      if (*(long *)(piVar23 + -2) == *(long *)puVar3) {
        puVar7 = (undefined8 *)(lVar16 + (long)*piVar23 * 0x10 + 0x138);
        goto LAB_03fefaf8;
      }
      uVar18 = uVar18 - 1;
      piVar23 = piVar23 + 4;
    } while (uVar18 != 0);
  }
  puVar7 = (undefined8 *)func_0x03b70e70(param_2,*(long *)puVar3,0);
LAB_03fefaf8:
  iVar4 = (*(code *)*puVar7)(param_2,puVar7[1]);
  lVar16 = 0x28;
  if (iVar4 != 2) {
    lVar16 = 0x20;
  }
  lVar16 = *(long *)(param_1 + lVar16);
  if (lVar16 == 0) goto LAB_03fefb9c;
  lVar19 = *(long *)(lVar16 + 0x10);
  lVar22 = *(long *)PTR_DAT_087a8718;
  *(int *)(lVar16 + 0x1c) = *(int *)(lVar16 + 0x1c) + 1;
  if (lVar19 == 0) goto LAB_03fefb9c;
  uVar5 = *(uint *)(lVar16 + 0x18);
  if (uVar5 < *(uint *)(lVar19 + 0x18)) {
    *(uint *)(lVar16 + 0x18) = uVar5 + 1;
    plVar8 = (long *)(lVar19 + (long)(int)uVar5 * 8 + 0x20);
    *plVar8 = (long)param_2;
    goto SUB_03b38a1c;
  }
  uVar1 = *(uint *)(lVar16 + 0x18);
  uVar5 = uVar1 + 1;
  lVar19 = *(long *)(*(long *)(*(long *)(*(long *)(*(long *)(*(long *)(lVar22 + 0x20) + 0xc0) + 0x70
                                                  ) + 0x20) + 0xc0) + 0x78);
  func_0x0547ade8(lVar16,(ulong)uVar5);
  lVar22 = *(long *)(lVar16 + 0x10);
  *(uint *)(lVar16 + 0x18) = uVar5;
  if (lVar22 == 0) {
    func_0x03b38d18();
  }
  else if (uVar1 < *(uint *)(lVar22 + 0x18)) {
    plVar8 = (long *)(lVar22 + (long)(int)uVar1 * 8 + 0x20);
    *plVar8 = (long)param_2;
    goto SUB_03b38a1c;
  }
  auVar25 = func_0x03b38d20();
  auVar25._8_8_ = auVar25._8_8_;
  lVar16 = auVar25._0_8_;
  puVar6 = auStack_60;
  auStack_60[0] = 0x547a870;
  lVar15 = *(long *)(*(long *)(*(long *)(lVar19 + 0x20) + 0xc0) + 0x58);
  lStack_50 = (long)(int)uVar1;
  uStack_48 = (ulong)uVar5;
  func_0x04ccb038(auVar25._8_8_,0x14);
  lVar22 = *(long *)(*(long *)(*(long *)(lVar19 + 0x20) + 0xc0) + 0x48);
  if ((*(ushort *)(lVar22 + 0x135) & 1) == 0) {
    lVar22 = func_0x03b70b34(lVar22);
  }
  if (auVar25._8_8_ == 0) {
LAB_0547a8e8:
    lVar10 = 0;
  }
  else {
    lVar10 = func_0x03b38bf0(auVar25._8_8_,lVar22);
    if (lVar10 == 0) {
      func_0x03b39098(auVar25._8_8_,lVar22);
      goto LAB_0547a8e8;
    }
  }
  lVar22 = *(long *)(lVar16 + 0x10);
  lVar20 = *(long *)(*(long *)(*(long *)(lVar19 + 0x20) + 0xc0) + 0x80);
  *(int *)(lVar16 + 0x1c) = *(int *)(lVar16 + 0x1c) + 1;
  if (lVar22 != 0) {
    uVar5 = *(uint *)(lVar16 + 0x18);
    if (uVar5 < *(uint *)(lVar22 + 0x18)) {
      *(uint *)(lVar16 + 0x18) = uVar5 + 1;
      plVar8 = (long *)(lVar22 + (long)(int)uVar5 * 8 + 0x20);
      *plVar8 = lVar10;
      unaff_x30 = 0x547a930;
SUB_03b38a1c:
      if (iRam0000000008fa0450 != 0) {
        *(undefined8 *)((long)puVar6 + -0x10) = unaff_x30;
        plVar8 = (long *)func_0x03c271b0(1L << ((ulong)plVar8 >> 0xc & 0x3f),
                                         ((ulong)plVar8 >> 0x12 & 0x7fff) * 8 + 0x8dd4428);
      }
      return plVar8;
    }
    func_0x0547a804(lVar16,lVar10,*(undefined8 *)(*(long *)(*(long *)(lVar20 + 0x20) + 0xc0) + 0x70)
                   );
LAB_0547a948:
    return (long *)(ulong)(*(int *)(lVar16 + 0x18) - 1);
  }
  auVar27 = func_0x03b38d18();
  uVar9 = auVar27._0_8_;
  if (auVar27._8_4_ == 1) {
    puVar6 = (undefined8 *)func_0x0825eb20(uVar9);
    uVar9 = func_0x03b38a84(PTR_DAT_0879f1c8);
    uVar18 = func_0x03b39120(uVar9,*(undefined8 *)*puVar6);
    if ((uVar18 & 1) != 0) {
      func_0x0825eb30();
      uVar9 = *(undefined8 *)(*(long *)(*(long *)(lVar19 + 0x20) + 0xc0) + 0x68);
      if (*(int *)(*(long *)(PTR_DAT_08794570 + 0xe0) + 0xe4) == 0) {
        func_0x03b38bec();
      }
      uVar9 = func_0x08186480(uVar9,0);
      func_0x0819887c(auVar25._8_8_,uVar9,0);
      goto LAB_0547a948;
    }
    puVar7 = (undefined8 *)func_0x0825eb50(8);
    *puVar7 = *puVar6;
    lVar15 = 0;
    uVar9 = func_0x0825eb60(puVar7,&PTR__ZTVN10__cxxabiv117__class_type_infoE_16__08265058);
    func_0x0825eb30();
  }
  func_0x03c2743c(uVar9);
  auVar26 = func_0x03690690();
  plVar14 = auVar26._8_8_;
  plVar24 = auVar26._0_8_;
  uVar5 = *(uint *)(plVar24 + 3);
  lVar22 = *(long *)(*(long *)(*(long *)(lVar15 + 0x20) + 0xc0) + 0x90);
  uVar18 = (ulong)uVar5;
  uStack_a0 = 0x547aa14;
  plVar8 = plVar14;
  uStack_80 = uVar9;
  lStack_78 = lVar19;
  if ((bRam0000000008d71740 & 1) == 0) {
    lStack_70 = auVar25._8_8_;
    lStack_68 = lVar16;
    func_0x03b38a70(PTR_DAT_08794380);
    func_0x03b38a70(PTR_DAT_08794a08);
    auVar25._8_8_ = lStack_70;
    auVar25._0_8_ = lStack_68;
    bRam0000000008d71740 = 1;
  }
  lStack_70 = auVar25._8_8_;
  lStack_68 = auVar25._0_8_;
  aplStack_98[0] = (long *)0x0;
  if (plVar14 == (long *)0x0) {
    func_0x08189230(6,0);
    auVar25._8_8_ = lStack_70;
    auVar25._0_8_ = lStack_68;
  }
  lStack_70 = auVar25._8_8_;
  lStack_68 = auVar25._0_8_;
  if (*(uint *)(plVar24 + 3) < uVar5) {
    func_0x08199178(0);
    auVar25._8_8_ = lStack_70;
    auVar25._0_8_ = lStack_68;
  }
  lStack_70 = auVar25._8_8_;
  lStack_68 = auVar25._0_8_;
  lVar16 = *(long *)(*(long *)(*(long *)(lVar22 + 0x20) + 0xc0) + 0x28);
  if ((*(ushort *)(lVar16 + 0x135) & 1) == 0) {
    lVar16 = func_0x03b70b34(lVar16);
    auVar25._8_8_ = lStack_70;
    auVar25._0_8_ = lStack_68;
  }
  lStack_70 = auVar25._8_8_;
  lStack_68 = auVar25._0_8_;
  plVar11 = (long *)func_0x03b38bf0(plVar14,lVar16);
  if (plVar11 == (long *)0x0) {
    if ((int)uVar5 < (int)plVar24[3]) {
      if (plVar14 != (long *)0x0) {
        lVar16 = *(long *)(*(long *)(*(long *)(lVar22 + 0x20) + 0xc0) + 0x20);
        if ((*(ushort *)(lVar16 + 0x135) & 1) == 0) {
          lVar16 = func_0x03b70b34(lVar16);
        }
        lVar19 = *plVar14;
        uVar21 = (ulong)*(ushort *)(lVar19 + 0x12e);
        if (uVar21 != 0) {
          piVar23 = (int *)(*(long *)(lVar19 + 0xb0) + 8);
          do {
            if (*(long *)(piVar23 + -2) == lVar16) {
              puVar6 = (undefined8 *)(lVar19 + (long)*piVar23 * 0x10 + 0x138);
              goto LAB_0547ba70;
            }
            uVar21 = uVar21 - 1;
            piVar23 = piVar23 + 4;
          } while (uVar21 != 0);
        }
        plVar8 = (long *)0x0;
        puVar6 = (undefined8 *)func_0x03b70e70(plVar14);
LAB_0547ba70:
        aplStack_98[0] = (long *)(*(code *)*puVar6)(plVar14,puVar6[1]);
        puVar3 = PTR_DAT_08794a08;
        pplStack_a8 = aplStack_98;
        uStack_b0 = 0;
        while (plVar11 = aplStack_98[0], aplStack_98[0] != (long *)0x0) {
          lVar16 = *aplStack_98[0];
          uVar21 = (ulong)*(ushort *)(lVar16 + 0x12e);
          if (uVar21 != 0) {
            piVar23 = (int *)(*(long *)(lVar16 + 0xb0) + 8);
            do {
              if (*(long *)(piVar23 + -2) == *(long *)puVar3) {
                puVar6 = (undefined8 *)(lVar16 + (long)*piVar23 * 0x10 + 0x138);
                goto LAB_0547bae4;
              }
              uVar21 = uVar21 - 1;
              piVar23 = piVar23 + 4;
            } while (uVar21 != 0);
          }
          plVar8 = (long *)0x0;
          puVar6 = (undefined8 *)func_0x03b70e70(aplStack_98[0]);
LAB_0547bae4:
          plVar12 = (long *)(*(code *)*puVar6)(plVar11,puVar6[1]);
          plVar11 = aplStack_98[0];
          if (((ulong)plVar12 & 1) == 0) {
            uVar18 = 0;
            iVar4 = 5;
            pplVar17 = aplStack_98;
            goto LAB_0547bba8;
          }
          if (aplStack_98[0] == (long *)0x0) goto LAB_0547bc60;
          lVar16 = *(long *)(*(long *)(*(long *)(lVar22 + 0x20) + 0xc0) + 0x140);
          if ((*(ushort *)(lVar16 + 0x135) & 1) == 0) {
            lVar16 = func_0x03b70b34(lVar16);
          }
          lVar19 = *plVar11;
          uVar21 = (ulong)*(ushort *)(lVar19 + 0x12e);
          if (uVar21 != 0) {
            piVar23 = (int *)(*(long *)(lVar19 + 0xb0) + 8);
            do {
              if (*(long *)(piVar23 + -2) == lVar16) {
                puVar6 = (undefined8 *)(lVar19 + (long)*piVar23 * 0x10 + 0x138);
                goto LAB_0547bb68;
              }
              uVar21 = uVar21 - 1;
              piVar23 = piVar23 + 4;
            } while (uVar21 != 0);
          }
          puVar6 = (undefined8 *)func_0x03b70e70(plVar11,lVar16,0);
LAB_0547bb68:
          plVar8 = (long *)(*(code *)*puVar6)(plVar11,puVar6[1]);
          func_0x0547b56c(plVar24,uVar18,plVar8,
                          *(undefined8 *)(*(long *)(*(long *)(lVar22 + 0x20) + 0xc0) + 0x158));
          uVar18 = (ulong)((int)uVar18 + 1);
        }
        func_0x03b38d18();
LAB_0547bc60:
        func_0x03b38d18();
      }
      func_0x03b38d18();
      do {
        auVar27 = func_0x03b38d10(uVar18);
        if (auVar27._8_4_ != 1) {
          func_0x036906d4(&uStack_b0);
          func_0x03c2743c(auVar27._0_8_);
          auVar25 = func_0x03690690();
          lVar16 = auVar25._0_8_;
          uVar5 = func_0x04dd6a90(*(undefined8 *)(lVar16 + 0x10),auVar25._8_8_,0,
                                  *(undefined4 *)(lVar16 + 0x18),
                                  *(undefined8 *)
                                   (*(long *)(*(long *)(*(long *)(*(long *)(plVar8[4] + 0xc0) + 0xd0
                                                                 ) + 0x20) + 0xc0) + 0x150));
          if (-1 < (int)uVar5) {
            func_0x0547bf68(lVar16,uVar5);
          }
          return (long *)(ulong)(~uVar5 >> 0x1f);
        }
        puVar13 = (ulong *)func_0x0825eb20(auVar27._0_8_);
        uVar18 = *puVar13;
        uStack_b0 = uVar18;
        plVar12 = (long *)func_0x0825eb30();
        iVar4 = 0;
        pplVar17 = pplStack_a8;
LAB_0547bba8:
        plVar11 = *pplVar17;
        if (plVar11 != (long *)0x0) {
          lVar16 = *plVar11;
          uVar21 = (ulong)*(ushort *)(lVar16 + 0x12e);
          if (uVar21 != 0) {
            piVar23 = (int *)(*(long *)(lVar16 + 0xb0) + 8);
            do {
              if (*(long *)(piVar23 + -2) == *(long *)PTR_DAT_08794380) {
                puVar6 = (undefined8 *)(lVar16 + (long)*piVar23 * 0x10 + 0x138);
                goto LAB_0547bc04;
              }
              uVar21 = uVar21 - 1;
              piVar23 = piVar23 + 4;
            } while (uVar21 != 0);
          }
          plVar8 = (long *)0x0;
          puVar6 = (undefined8 *)func_0x03b70e70(plVar11);
LAB_0547bc04:
          plVar12 = (long *)(*(code *)*puVar6)(plVar11,puVar6[1]);
        }
      } while (uVar18 != 0);
      if (iVar4 == 5) goto LAB_0547bc38;
      if (iVar4 != 0) {
        return plVar12;
      }
    }
    plVar12 = (long *)func_0x0547c400(plVar24,plVar14,
                                      *(undefined8 *)
                                       (*(long *)(*(long *)(lVar22 + 0x20) + 0xc0) + 0x40));
  }
  else {
    lVar16 = *(long *)(*(long *)(*(long *)(lVar22 + 0x20) + 0xc0) + 0x28);
    if ((*(ushort *)(lVar16 + 0x135) & 1) == 0) {
      lVar16 = func_0x03b70b34(lVar16);
    }
    lVar19 = *plVar11;
    uVar18 = (ulong)*(ushort *)(lVar19 + 0x12e);
    if (uVar18 != 0) {
      piVar23 = (int *)(*(long *)(lVar19 + 0xb0) + 8);
      do {
        if (*(long *)(piVar23 + -2) == lVar16) {
          puVar6 = (undefined8 *)(lVar19 + (long)*piVar23 * 0x10 + 0x138);
          goto LAB_0547b92c;
        }
        uVar18 = uVar18 - 1;
        piVar23 = piVar23 + 4;
      } while (uVar18 != 0);
    }
    puVar6 = (undefined8 *)func_0x03b70e70(plVar11,lVar16,0);
LAB_0547b92c:
    plVar12 = (long *)(*(code *)*puVar6)(plVar11,puVar6[1]);
    iVar4 = (int)plVar12;
    if (0 < iVar4) {
      func_0x0547ade8(plVar24,(int)plVar24[3] + iVar4,
                      *(undefined8 *)(*(long *)(*(long *)(lVar22 + 0x20) + 0xc0) + 0x78));
      iVar2 = (int)plVar24[3] - uVar5;
      if (iVar2 != 0 && (int)uVar5 <= (int)plVar24[3]) {
        func_0x0819ab80(plVar24[2],uVar5,plVar24[2],iVar4 + uVar5,iVar2,0);
      }
      lVar16 = plVar24[2];
      if (plVar11 == plVar24) {
        func_0x0819ab80(lVar16,0,lVar16,uVar5,uVar5,0);
        plVar12 = (long *)func_0x0819ab80(plVar24[2],iVar4 + uVar5,plVar24[2],uVar5 << 1,
                                          (int)plVar24[3] - uVar5,0);
      }
      else {
        lVar19 = *(long *)(*(long *)(*(long *)(lVar22 + 0x20) + 0xc0) + 0x28);
        if ((*(ushort *)(lVar19 + 0x135) & 1) == 0) {
          lVar19 = func_0x03b70b34(lVar19);
        }
        lVar22 = *plVar11;
        uVar18 = (ulong)*(ushort *)(lVar22 + 0x12e);
        if (uVar18 != 0) {
          piVar23 = (int *)(*(long *)(lVar22 + 0xb0) + 8);
          do {
            if (*(long *)(piVar23 + -2) == lVar19) {
              puVar6 = (undefined8 *)(lVar22 + (long)(*piVar23 + 5) * 0x10 + 0x138);
              goto LAB_0547ba40;
            }
            uVar18 = uVar18 - 1;
            piVar23 = piVar23 + 4;
          } while (uVar18 != 0);
        }
        puVar6 = (undefined8 *)func_0x03b70e70(plVar11,lVar19,5);
LAB_0547ba40:
        plVar12 = (long *)(*(code *)*puVar6)(plVar11,lVar16,uVar5,puVar6[1]);
      }
      *(int *)(plVar24 + 3) = (int)plVar24[3] + iVar4;
    }
  }
LAB_0547bc38:
  *(int *)((long)plVar24 + 0x1c) = *(int *)((long)plVar24 + 0x1c) + 1;
  return plVar12;
}


