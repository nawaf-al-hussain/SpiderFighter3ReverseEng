// Units.CoreUnit.Movement.UnitsMovementManager::Dispose
// ELF VA: 0x3eeecd0  (Ghidra address 0x3feecd0, image base 0x100000)
// exported by scripts/ghidra/ExportGameplayDecomp.java (Ghidra headless)

/* WARNING: Possible PIC construction at 0x0547a92c: Changing call to branch */
/* WARNING: Removing unreachable block (ram,0x0547a930) */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

long * il2cpp_Units_CoreUnit_Movement_UnitsMovementManager__Dispose(ulong param_1)

{
  bool bVar1;
  uint uVar2;
  int iVar3;
  undefined *puVar4;
  undefined *puVar5;
  undefined8 *puVar6;
  code **ppcVar7;
  undefined1 *puVar8;
  undefined1 *puVar9;
  int iVar10;
  undefined4 uVar11;
  uint uVar13;
  long *plVar14;
  uint uVar12;
  long *plVar15;
  undefined8 *puVar16;
  long *plVar17;
  code *pcVar18;
  long *plVar19;
  long lVar20;
  undefined8 *puVar21;
  ulong *puVar22;
  long lVar23;
  long *plVar24;
  undefined8 uVar25;
  long lVar26;
  ulong uVar27;
  float *pfVar28;
  undefined4 *puVar29;
  long lVar30;
  long lVar31;
  long lVar32;
  ulong uVar33;
  ulong uVar34;
  long lVar35;
  int *piVar36;
  long *plVar37;
  undefined *puVar38;
  long *unaff_x23;
  undefined *puVar39;
  long *unaff_x24;
  undefined *unaff_x25;
  undefined *unaff_x26;
  undefined *unaff_x27;
  undefined *unaff_x28;
  code *pcVar40;
  float fVar41;
  undefined4 uVar42;
  float fVar43;
  float extraout_s0;
  float extraout_s0_00;
  float fVar44;
  undefined4 uVar45;
  float fVar46;
  float fVar47;
  float fVar48;
  undefined4 uVar49;
  float fVar50;
  undefined4 uVar51;
  undefined8 unaff_d8;
  undefined8 uVar52;
  undefined8 unaff_d9;
  undefined8 uVar53;
  ulong unaff_d10;
  undefined8 uVar54;
  undefined8 uVar55;
  ulong unaff_d11;
  float fVar56;
  undefined8 unaff_d12;
  undefined8 uVar57;
  undefined8 unaff_d13;
  undefined8 unaff_d14;
  undefined8 unaff_d15;
  undefined1 auVar58 [16];
  undefined1 auVar59 [12];
  code *apcStack_50 [2];
  long *plStack_40;
  code *pcStack_38;
  
  puVar39 = PTR_DAT_087ad5f8;
  plVar17 = (long *)PTR_DAT_087a85c8;
  if ((bRam0000000008d6dcbf & 1) == 0) {
    func_0x03b38a70(PTR_DAT_087a85c8);
    func_0x03b38a70(PTR_DAT_087ad600);
    func_0x03b38a70(PTR_DAT_087ad5f8);
    bRam0000000008d6dcbf = 1;
  }
  plVar37 = *(long **)(param_1 + 0x10);
  plVar15 = (long *)func_0x03b38d08(*plVar17);
  plVar24 = *(long **)puVar39;
  uVar27 = 0;
  func_0x067ae0e4(plVar15,param_1);
  if (plVar37 != (long *)0x0) {
    lVar30 = *plVar37;
    uVar27 = (ulong)*(ushort *)(lVar30 + 0x12e);
    if (uVar27 != 0) {
      piVar36 = (int *)(*(long *)(lVar30 + 0xb0) + 8);
      do {
        if (*(long *)(piVar36 + -2) == *(long *)PTR_DAT_087ad600) {
          puVar16 = (undefined8 *)(lVar30 + (long)(*piVar36 + 1) * 0x10 + 0x138);
          goto LAB_03feeda4;
        }
        uVar27 = uVar27 - 1;
        piVar36 = piVar36 + 4;
      } while (uVar27 != 0);
    }
    puVar16 = (undefined8 *)func_0x03b70e70(plVar37,*(long *)PTR_DAT_087ad600,1);
LAB_03feeda4:
                    /* WARNING: Could not recover jumptable at 0x03feedbc. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    plVar17 = (long *)(*(code *)*puVar16)(plVar37,plVar15,puVar16[1]);
    return plVar17;
  }
  pcVar18 = (code *)func_0x03b38d18();
  ppcVar7 = apcStack_50;
  apcStack_50[0] = il2cpp_Units_CoreUnit_Movement_UnitsMovementManager__Tick;
  plStack_40 = plVar15;
  pcStack_38 = (code *)plVar37;
  if ((bRam0000000008d6dcc0 & 1) == 0) {
    func_0x03b38a70(PTR_DAT_087a7bd8);
    func_0x03b38a70(PTR_DAT_087a8b78);
    func_0x03b38a70(PTR_DAT_087a75f8);
    bRam0000000008d6dcc0 = 1;
  }
  plVar15 = (long *)func_0x07b99d00(0);
  if (extraout_s0 == 0.0) {
    return plVar15;
  }
  plVar15 = *(long **)((long)pcVar18 + 0x18);
  if (plVar15 != (long *)0x0) {
    lVar30 = *plVar15;
    uVar34 = (ulong)*(ushort *)(lVar30 + 0x12e);
    if (uVar34 != 0) {
      piVar36 = (int *)(*(long *)(lVar30 + 0xb0) + 8);
      do {
        if (*(long *)(piVar36 + -2) == *(long *)PTR_DAT_087a7bd8) {
          puVar16 = (undefined8 *)(lVar30 + (long)*piVar36 * 0x10 + 0x138);
          goto LAB_03feee80;
        }
        uVar34 = uVar34 - 1;
        piVar36 = piVar36 + 4;
      } while (uVar34 != 0);
    }
    plVar24 = (long *)0x0;
    puVar16 = (undefined8 *)func_0x03b70e70(plVar15);
LAB_03feee80:
    uVar34 = (*(code *)*puVar16)(plVar15,puVar16[1]);
    if ((uVar34 & 1) != 0) {
      plVar15 = *(long **)((long)pcVar18 + 0x18);
      if (plVar15 != (long *)0x0) {
        lVar30 = *plVar15;
        uVar34 = (ulong)*(ushort *)(lVar30 + 0x12e);
        if (uVar34 != 0) {
          piVar36 = (int *)(*(long *)(lVar30 + 0xb0) + 8);
          do {
            if (*(long *)(piVar36 + -2) == *(long *)PTR_DAT_087a75f8) {
              puVar16 = (undefined8 *)(lVar30 + (long)(*piVar36 + 0x13) * 0x10 + 0x138);
              goto LAB_03feeef0;
            }
            uVar34 = uVar34 - 1;
            piVar36 = piVar36 + 4;
          } while (uVar34 != 0);
        }
        plVar24 = (long *)0x13;
        puVar16 = (undefined8 *)func_0x03b70e70(plVar15);
LAB_03feeef0:
        plVar37 = (long *)(*(code *)*puVar16)(plVar15,puVar16[1]);
        if (plVar37 != (long *)0x0) {
          lVar30 = *plVar37;
          uVar27 = (ulong)*(ushort *)(lVar30 + 0x12e);
          if (uVar27 != 0) {
            piVar36 = (int *)(*(long *)(lVar30 + 0xb0) + 8);
            do {
              if (*(long *)(piVar36 + -2) == *(long *)PTR_DAT_087a8b78) {
                puVar16 = (undefined8 *)(lVar30 + (long)(*piVar36 + 0x10) * 0x10 + 0x138);
                goto LAB_03feef5c;
              }
              uVar27 = uVar27 - 1;
              piVar36 = piVar36 + 4;
            } while (uVar27 != 0);
          }
          puVar16 = (undefined8 *)func_0x03b70e70(plVar37,*(long *)PTR_DAT_087a8b78,0x10);
LAB_03feef5c:
          (*(code *)*puVar16)(plVar37,puVar16[1]);
          goto LAB_03feef68;
        }
      }
      pcVar40 = il2cpp_Units_CoreUnit_Movement_UnitsMovementManager__UpdateUnits;
      auVar58 = func_0x03b38d18();
      goto code_r0x03feef9c;
    }
  }
LAB_03feef68:
  il2cpp_Units_CoreUnit_Movement_UnitsMovementManager__UpdateUnits
            (pcVar18,*(long *)((long)pcVar18 + 0x28),0,0);
  auVar58._8_8_ = *(long *)((long)pcVar18 + 0x20);
  auVar58._0_8_ = pcVar18;
  plVar24 = (long *)0x1;
  uVar27 = 0;
  ppcVar7 = apcStack_50 + 4;
  pcVar18 = pcStack_38;
  plVar15 = plStack_40;
  pcVar40 = apcStack_50[0];
code_r0x03feef9c:
  do {
    lVar30 = auVar58._8_8_;
    plVar37 = auVar58._0_8_;
    *(code **)((long)ppcVar7 + -0x60) = pcVar40;
    *(undefined **)((long)ppcVar7 + -0x50) = unaff_x28;
    *(undefined **)((long)ppcVar7 + -0x48) = unaff_x27;
    *(undefined **)((long)ppcVar7 + -0x40) = unaff_x26;
    *(undefined **)((long)ppcVar7 + -0x38) = unaff_x25;
    *(long **)((long)ppcVar7 + -0x30) = unaff_x24;
    *(long **)((long)ppcVar7 + -0x28) = unaff_x23;
    *(long **)((long)ppcVar7 + -0x20) = plVar17;
    *(ulong *)((long)ppcVar7 + -0x18) = param_1;
    *(long **)((long)ppcVar7 + -0x10) = plVar15;
    *(code **)((long)ppcVar7 + -8) = pcVar18;
    param_1 = (ulong)plVar24 & 0xffffffff;
    plVar17 = plVar37;
    plVar15 = plVar24;
    if ((bRam0000000008d6dcc2 & 1) == 0) {
      func_0x03b38a70(PTR_DAT_087a7bd8);
      func_0x03b38a70(PTR_DAT_087a8b78);
      func_0x03b38a70(PTR_DAT_087a75f8);
      func_0x03b38a70(PTR_DAT_087a9288);
      plVar17 = (long *)func_0x03b38a70(PTR_DAT_087ad608);
      bRam0000000008d6dcc2 = 1;
    }
    puVar5 = PTR_DAT_087ad608;
    puVar4 = PTR_DAT_087a8b78;
    puVar38 = PTR_DAT_087a7bd8;
    puVar39 = PTR_DAT_087a75f8;
    unaff_x23 = (long *)0x8d6d000;
    plVar14 = unaff_x24;
    if (lVar30 != 0) {
      uVar13 = *(int *)(lVar30 + 0x18) - 1;
      if ((int)uVar13 < 0) {
        return plVar17;
      }
      while( true ) {
        plVar17 = (long *)(ulong)uVar13;
        plVar15 = *(long **)puVar5;
        plVar19 = (long *)func_0x0547a534(lVar30,plVar17);
        unaff_x23 = plVar17;
        plVar14 = unaff_x24;
        unaff_x25 = puVar5;
        unaff_x26 = puVar38;
        unaff_x27 = puVar39;
        unaff_x28 = puVar4;
        if (plVar19 == (long *)0x0) break;
        lVar31 = *plVar19;
        uVar34 = (ulong)*(ushort *)(lVar31 + 0x12e);
        if (uVar34 != 0) {
          piVar36 = (int *)(*(long *)(lVar31 + 0xb0) + 8);
          do {
            if (*(long *)(piVar36 + -2) == *(long *)puVar38) {
              puVar16 = (undefined8 *)(lVar31 + (long)*piVar36 * 0x10 + 0x138);
              goto LAB_03fef0a8;
            }
            uVar34 = uVar34 - 1;
            piVar36 = piVar36 + 4;
          } while (uVar34 != 0);
        }
        plVar15 = (long *)0x0;
        puVar16 = (undefined8 *)func_0x03b70e70(plVar19);
LAB_03fef0a8:
        uVar34 = (*(code *)*puVar16)(plVar19,puVar16[1]);
        if ((uVar34 & 1) == 0) {
          plVar15 = *(long **)((long)ppcVar7 + -0x10);
          lVar31 = *(long *)((long)ppcVar7 + -8);
          plVar37 = *(long **)((long)ppcVar7 + -0x20);
          param_1 = *(ulong *)((long)ppcVar7 + -0x18);
          plVar14 = *(long **)((long)ppcVar7 + -0x30);
          unaff_x23 = *(long **)((long)ppcVar7 + -0x28);
          pcVar18 = *(code **)((long)ppcVar7 + -0x60);
          goto code_r0x03fef524;
        }
        plVar14 = plVar19;
        if ((uVar27 & 1) == 0) {
          if (((ulong)plVar24 & 1) != 0) {
            uVar12 = func_0x07b99f10(0);
            uVar2 = -(uVar12 & 1);
            if (-1 < (int)uVar12) {
              uVar2 = uVar12 & 1;
            }
            if (uVar2 != (uVar13 & 1)) {
              lVar31 = *plVar19;
              uVar34 = (ulong)*(ushort *)(lVar31 + 0x12e);
              if (uVar34 != 0) {
                piVar36 = (int *)(*(long *)(lVar31 + 0xb0) + 8);
                do {
                  if (*(long *)(piVar36 + -2) == *(long *)puVar39) {
                    puVar16 = (undefined8 *)(lVar31 + (long)(*piVar36 + 0x13) * 0x10 + 0x138);
                    goto LAB_03fef288;
                  }
                  uVar34 = uVar34 - 1;
                  piVar36 = piVar36 + 4;
                } while (uVar34 != 0);
              }
              plVar15 = (long *)0x13;
              puVar16 = (undefined8 *)func_0x03b70e70(plVar19);
LAB_03fef288:
              unaff_x24 = (long *)(*(code *)*puVar16)(plVar19,puVar16[1]);
              if (unaff_x24 != (long *)0x0) {
                lVar32 = *unaff_x24;
                lVar31 = *(long *)puVar4;
                uVar34 = (ulong)*(ushort *)(lVar32 + 0x12e);
                if (uVar34 != 0) {
                  piVar36 = (int *)(*(long *)(lVar32 + 0xb0) + 8);
                  do {
                    if (*(long *)(piVar36 + -2) == lVar31) {
                      iVar10 = *piVar36 + 0x11;
                      goto LAB_03fef2e4;
                    }
                    uVar34 = uVar34 - 1;
                    piVar36 = piVar36 + 4;
                  } while (uVar34 != 0);
                }
                uVar25 = 0x11;
                goto LAB_03fef2d4;
              }
              break;
            }
          }
          lVar31 = *plVar19;
          uVar34 = (ulong)*(ushort *)(lVar31 + 0x12e);
          if (uVar34 != 0) {
            piVar36 = (int *)(*(long *)(lVar31 + 0xb0) + 8);
            do {
              if (*(long *)(piVar36 + -2) == *(long *)puVar39) {
                puVar16 = (undefined8 *)(lVar31 + (long)(*piVar36 + 0x13) * 0x10 + 0x138);
                goto LAB_03fef21c;
              }
              uVar34 = uVar34 - 1;
              piVar36 = piVar36 + 4;
            } while (uVar34 != 0);
          }
          plVar15 = (long *)0x13;
          puVar16 = (undefined8 *)func_0x03b70e70(plVar19);
LAB_03fef21c:
          unaff_x24 = (long *)(*(code *)*puVar16)(plVar19,puVar16[1]);
          if (unaff_x24 == (long *)0x0) break;
          lVar32 = *unaff_x24;
          lVar31 = *(long *)puVar4;
          uVar34 = (ulong)*(ushort *)(lVar32 + 0x12e);
          if (uVar34 != 0) {
            piVar36 = (int *)(*(long *)(lVar32 + 0xb0) + 8);
            do {
              if (*(long *)(piVar36 + -2) == lVar31) {
                iVar10 = *piVar36 + 0x10;
                goto LAB_03fef2e4;
              }
              uVar34 = uVar34 - 1;
              piVar36 = piVar36 + 4;
            } while (uVar34 != 0);
          }
          uVar25 = 0x10;
        }
        else {
          lVar31 = *plVar19;
          uVar34 = (ulong)*(ushort *)(lVar31 + 0x12e);
          if (uVar34 != 0) {
            piVar36 = (int *)(*(long *)(lVar31 + 0xb0) + 8);
            do {
              if (*(long *)(piVar36 + -2) == *(long *)puVar39) {
                puVar16 = (undefined8 *)(lVar31 + (long)(*piVar36 + 0x13) * 0x10 + 0x138);
                goto LAB_03fef170;
              }
              uVar34 = uVar34 - 1;
              piVar36 = piVar36 + 4;
            } while (uVar34 != 0);
          }
          plVar15 = (long *)0x13;
          puVar16 = (undefined8 *)func_0x03b70e70(plVar19);
LAB_03fef170:
          unaff_x24 = (long *)(*(code *)*puVar16)(plVar19,puVar16[1]);
          if (unaff_x24 == (long *)0x0) break;
          lVar32 = *unaff_x24;
          lVar31 = *(long *)puVar4;
          uVar34 = (ulong)*(ushort *)(lVar32 + 0x12e);
          if (uVar34 != 0) {
            piVar36 = (int *)(*(long *)(lVar32 + 0xb0) + 8);
LAB_03fef19c:
            if (*(long *)(piVar36 + -2) != lVar31) goto code_r0x03fef1a8;
            iVar10 = *piVar36 + 0xf;
LAB_03fef2e4:
            puVar16 = (undefined8 *)(lVar32 + (long)iVar10 * 0x10 + 0x138);
            goto LAB_03fef2ec;
          }
LAB_03fef1b4:
          uVar25 = 0xf;
        }
LAB_03fef2d4:
        puVar16 = (undefined8 *)func_0x03b70e70(unaff_x24,lVar31,uVar25);
LAB_03fef2ec:
        plVar17 = (long *)(*(code *)*puVar16)(unaff_x24,puVar16[1]);
        bVar1 = (int)uVar13 < 1;
        uVar13 = uVar13 - 1;
        if (bVar1) {
          return plVar17;
        }
      }
    }
    lVar31 = func_0x03b38d18();
    puVar6 = (undefined8 *)((long)ppcVar7 + -0x80);
    *(code **)((long)ppcVar7 + -0x80) =
         il2cpp_Units_CoreUnit_Movement_UnitsMovementManager__LateTick;
    *(ulong *)((long)ppcVar7 + -0x70) = uVar27 & 0xffffffff;
    *(long *)((long)ppcVar7 + -0x68) = lVar30;
    plVar17 = plVar15;
    if ((bRam0000000008d6dcc1 & 1) == 0) {
      func_0x03b38a70(PTR_DAT_087a7bd8);
      func_0x03b38a70(PTR_DAT_087a8b78);
      func_0x03b38a70(PTR_DAT_087a75f8);
      bRam0000000008d6dcc1 = 1;
      plVar17 = plVar15;
    }
    plVar15 = (long *)func_0x07b99d00(0);
    if (extraout_s0_00 == 0.0) {
      return plVar15;
    }
    plVar15 = *(long **)(lVar31 + 0x18);
    if (plVar15 != (long *)0x0) {
      lVar30 = *plVar15;
      uVar27 = (ulong)*(ushort *)(lVar30 + 0x12e);
      if (uVar27 != 0) {
        piVar36 = (int *)(*(long *)(lVar30 + 0xb0) + 8);
        do {
          if (*(long *)(piVar36 + -2) == *(long *)PTR_DAT_087a7bd8) {
            puVar16 = (undefined8 *)(lVar30 + (long)*piVar36 * 0x10 + 0x138);
            goto LAB_03fef408;
          }
          uVar27 = uVar27 - 1;
          piVar36 = piVar36 + 4;
        } while (uVar27 != 0);
      }
      plVar17 = (long *)0x0;
      puVar16 = (undefined8 *)func_0x03b70e70(plVar15);
LAB_03fef408:
      uVar27 = (*(code *)*puVar16)(plVar15,puVar16[1]);
      if ((uVar27 & 1) != 0) {
        plVar15 = *(long **)(lVar31 + 0x18);
        if (plVar15 != (long *)0x0) {
          lVar30 = *plVar15;
          uVar27 = (ulong)*(ushort *)(lVar30 + 0x12e);
          if (uVar27 != 0) {
            piVar36 = (int *)(*(long *)(lVar30 + 0xb0) + 8);
            do {
              if (*(long *)(piVar36 + -2) == *(long *)PTR_DAT_087a75f8) {
                puVar16 = (undefined8 *)(lVar30 + (long)(*piVar36 + 0x13) * 0x10 + 0x138);
                goto LAB_03fef478;
              }
              uVar27 = uVar27 - 1;
              piVar36 = piVar36 + 4;
            } while (uVar27 != 0);
          }
          plVar17 = (long *)0x13;
          puVar16 = (undefined8 *)func_0x03b70e70(plVar15);
LAB_03fef478:
          plVar24 = (long *)(*(code *)*puVar16)(plVar15,puVar16[1]);
          if (plVar24 != (long *)0x0) {
            lVar30 = *plVar24;
            uVar27 = (ulong)*(ushort *)(lVar30 + 0x12e);
            if (uVar27 != 0) {
              piVar36 = (int *)(*(long *)(lVar30 + 0xb0) + 8);
              do {
                if (*(long *)(piVar36 + -2) == *(long *)PTR_DAT_087a8b78) {
                  puVar16 = (undefined8 *)(lVar30 + (long)(*piVar36 + 0xf) * 0x10 + 0x138);
                  goto LAB_03fef4e4;
                }
                uVar27 = uVar27 - 1;
                piVar36 = piVar36 + 4;
              } while (uVar27 != 0);
            }
            puVar16 = (undefined8 *)func_0x03b70e70(plVar24,*(long *)PTR_DAT_087a8b78,0xf);
LAB_03fef4e4:
            (*(code *)*puVar16)(plVar24,puVar16[1]);
            goto LAB_03fef4f0;
          }
        }
        pcVar18 = il2cpp_Units_CoreUnit_Movement_UnitsMovementManager__RemoveUnitFrom;
        auVar58 = func_0x03b38d18();
        ppcVar7 = (code **)((long)ppcVar7 + -0x80);
        goto code_r0x03fef524;
      }
    }
LAB_03fef4f0:
    il2cpp_Units_CoreUnit_Movement_UnitsMovementManager__UpdateUnits
              (lVar31,*(undefined8 *)(lVar31 + 0x28),0,1);
    auVar58._8_8_ = *(undefined8 *)(lVar31 + 0x20);
    auVar58._0_8_ = lVar31;
    plVar24 = (long *)0x0;
    plVar15 = *(long **)((long)ppcVar7 + -0x70);
    pcVar18 = *(code **)((long)ppcVar7 + -0x68);
    uVar27 = 1;
    ppcVar7 = (code **)((long)ppcVar7 + -0x60);
    pcVar40 = (code *)*puVar6;
    plVar17 = plVar37;
    unaff_x24 = plVar14;
  } while( true );
code_r0x03fef1a8:
  uVar34 = uVar34 - 1;
  piVar36 = piVar36 + 4;
  if (uVar34 == 0) goto LAB_03fef1b4;
  goto LAB_03fef19c;
code_r0x03fef524:
  lVar30 = auVar58._8_8_;
  plVar24 = auVar58._0_8_;
  *(code **)((long)ppcVar7 + -0x40) = pcVar18;
  *(long **)((long)ppcVar7 + -0x30) = plVar14;
  *(long **)((long)ppcVar7 + -0x28) = unaff_x23;
  *(long **)((long)ppcVar7 + -0x20) = plVar37;
  *(ulong *)((long)ppcVar7 + -0x18) = param_1;
  *(long **)((long)ppcVar7 + -0x10) = plVar15;
  *(long *)((long)ppcVar7 + -8) = lVar31;
  if ((bRam0000000008d6dcc5 & 1) == 0) {
    func_0x03b38a70(PTR_DAT_087ad610);
    func_0x03b38a70(PTR_DAT_087a9288);
    func_0x03b38a70(PTR_DAT_087ad608);
    func_0x03b38a70(PTR_DAT_087ad618);
    bRam0000000008d6dcc5 = 1;
  }
  puVar38 = PTR_DAT_087ad618;
  puVar39 = PTR_DAT_087ad610;
  if (lVar30 == 0) {
    auVar58 = func_0x03b38d18();
    plVar15 = auVar58._8_8_;
    lVar30 = auVar58._0_8_;
    *(code **)((long)ppcVar7 + -0x80) =
         il2cpp_Units_CoreUnit_Movement_UnitsMovementManager__UnitSpawned;
    *(long **)((long)ppcVar7 + -0x70) = plVar14;
    *(long **)((long)ppcVar7 + -0x68) = unaff_x23;
    *(undefined8 *)((long)ppcVar7 + -0x60) = 0x8d6d000;
    *(ulong *)((long)ppcVar7 + -0x58) = (ulong)plVar17 & 0xffffffff;
    *(long **)((long)ppcVar7 + -0x50) = plVar24;
    *(undefined8 *)((long)ppcVar7 + -0x48) = 0;
    if ((bRam0000000008d6dcc3 & 1) == 0) {
      func_0x03b38a70(PTR_DAT_087a85c8);
      func_0x03b38a70(PTR_DAT_087a75f0);
      func_0x03b38a70(PTR_DAT_087a75f8);
      func_0x03b38a70(PTR_DAT_087a8718);
      func_0x03b38a70(PTR_DAT_087ad620);
      bRam0000000008d6dcc3 = 1;
    }
    puVar39 = PTR_DAT_087a75f8;
    if (plVar15 == (long *)0x0) goto LAB_03fefb9c;
    lVar31 = *plVar15;
    uVar27 = (ulong)*(ushort *)(lVar31 + 0x12e);
    if (uVar27 == 0) goto LAB_03fef6a0;
    piVar36 = (int *)(*(long *)(lVar31 + 0xb0) + 8);
    goto LAB_03fef688;
  }
  iVar10 = *(int *)(lVar30 + 0x18) + -1;
  uVar25 = func_0x0547a534(lVar30,iVar10,*(undefined8 *)PTR_DAT_087ad608);
  func_0x0547a588(lVar30,(ulong)plVar17 & 0xffffffff,uVar25,*(undefined8 *)puVar38);
  func_0x0547bf68(lVar30,iVar10,*(undefined8 *)puVar39);
  plVar15 = *(long **)((long)ppcVar7 + -0x20);
  puVar39 = *(undefined **)((long)ppcVar7 + -0x28);
  *(undefined8 *)((long)ppcVar7 + -0x40) = *(undefined8 *)((long)ppcVar7 + -0x40);
  *(undefined8 *)((long)ppcVar7 + -0x30) = *(undefined8 *)((long)ppcVar7 + -0x30);
  *(undefined **)((long)ppcVar7 + -0x28) = puVar39;
  *(long **)((long)ppcVar7 + -0x20) = plVar15;
  *(undefined8 *)((long)ppcVar7 + -0x18) = *(undefined8 *)((long)ppcVar7 + -0x18);
  *(undefined8 *)((long)ppcVar7 + -0x10) = *(undefined8 *)((long)ppcVar7 + -0x10);
  *(undefined8 *)((long)ppcVar7 + -8) = *(undefined8 *)((long)ppcVar7 + -8);
  plVar17 = (long *)0x8d6d000;
  if ((bRam0000000008d6dcc6 & 1) == 0) {
    func_0x03b38a70(PTR_DAT_087a75f8);
    func_0x03b38a70(PTR_DAT_087a9288);
    plVar24 = (long *)func_0x03b38a70(PTR_DAT_087ad608);
    bRam0000000008d6dcc6 = 1;
  }
  puVar4 = PTR_DAT_087ad608;
  puVar38 = PTR_DAT_087a75f8;
  if (lVar30 == 0) {
LAB_03fefe2c:
    lVar30 = func_0x03b38d18();
    plVar24 = *(long **)(lVar30 + 0x30);
    if (plVar24 == (long *)0x0) {
      puVar9 = (undefined1 *)((long)ppcVar7 + -0x50);
      *(undefined8 *)((long)ppcVar7 + -0x50) = 0x3fefe30;
      uVar25 = 0x3fefe54;
      plVar15 = (long *)func_0x03b38d18();
      goto il2cpp_UnityEngine_Component___ctor;
    }
    fVar44 = *(float *)(lVar30 + 0x20);
    fVar47 = *(float *)(lVar30 + 0x24);
    plVar37 = (long *)0x1;
    fVar50 = *(float *)(lVar30 + 0x28);
    *(ulong *)((long)ppcVar7 + -0x90) = unaff_d11;
    *(ulong *)((long)ppcVar7 + -0x88) = unaff_d10;
    *(undefined8 *)((long)ppcVar7 + -0x80) = unaff_d9;
    *(undefined8 *)((long)ppcVar7 + -0x78) = unaff_d8;
    *(undefined8 *)((long)ppcVar7 + -0x70) = 0x3fefe30;
    *(long **)((long)ppcVar7 + -0x60) = plVar15;
    *(long **)((long)ppcVar7 + -0x58) = plVar17;
    *(undefined1 (*) [16])((long)ppcVar7 + -0x50) = auVar58;
    uVar27 = (ulong)(uint)fVar50;
    uVar34 = (ulong)(uint)fVar44;
    fVar48 = fVar50;
    if ((bRam0000000008d6dcac & 1) == 0) {
      func_0x03b38a70(PTR_DAT_087a75f0);
      func_0x03b38a70(PTR_DAT_087a8838);
      func_0x03b38a70(PTR_DAT_087a75f8);
      func_0x03b38a70(PTR_DAT_08794270);
      bRam0000000008d6dcac = 1;
    }
    func_0x03fe9548(plVar24);
    if (*(int *)(*(long *)PTR_DAT_08794270 + 0xe4) == 0) {
      func_0x03b38bec();
    }
    plVar17 = (long *)func_0x07b92314(plVar24,0);
    if (((ulong)plVar17 & 1) == 0) {
      return plVar17;
    }
    lVar30 = func_0x07b868bc(plVar24,0);
    puVar38 = (undefined *)0x8d6d000;
    if (lVar30 == 0) goto LAB_03fed264;
    fVar41 = (float)func_0x07b9da24(lVar30,0);
    puVar4 = PTR_DAT_087a75f8;
    plVar17 = (long *)plVar24[0xc];
    plVar37 = (long *)0x0;
    if (plVar17 == (long *)0x0) goto LAB_03fed264;
    unaff_d11 = (ulong)(uint)fVar48;
    lVar30 = *plVar17;
    uVar27 = (ulong)*(ushort *)(lVar30 + 0x12e);
    fVar47 = fVar48;
    if (uVar27 == 0) goto LAB_03fecf68;
    piVar36 = (int *)(*(long *)(lVar30 + 0xb0) + 8);
    goto LAB_03fecf50;
  }
  if (*(int *)(lVar30 + 0x18) < 1) {
    return plVar24;
  }
  plVar17 = (long *)0x0;
  while( true ) {
    lVar31 = func_0x0547a534(lVar30,plVar17,*(undefined8 *)puVar4);
    if (lVar31 == 0) break;
    plVar24 = (long *)func_0x0547a534(lVar30,plVar17,*(undefined8 *)puVar4);
    puVar39 = puVar4;
    if (plVar24 == (long *)0x0) goto LAB_03fefe2c;
    lVar31 = *plVar24;
    uVar27 = (ulong)*(ushort *)(lVar31 + 0x12e);
    if (uVar27 != 0) {
      piVar36 = (int *)(*(long *)(lVar31 + 0xb0) + 8);
      do {
        if (*(long *)(piVar36 + -2) == *(long *)puVar38) {
          puVar16 = (undefined8 *)(lVar31 + (long)(*piVar36 + 0x13) * 0x10 + 0x138);
          goto LAB_03fefdd8;
        }
        uVar27 = uVar27 - 1;
        piVar36 = piVar36 + 4;
      } while (uVar27 != 0);
    }
    puVar16 = (undefined8 *)func_0x03b70e70(plVar24,*(long *)puVar38,0x13);
LAB_03fefdd8:
    plVar37 = (long *)(*(code *)*puVar16)(plVar24,puVar16[1]);
    if (plVar37 == (long *)0x0) break;
    uVar13 = (int)plVar17 + 1;
    plVar17 = (long *)(ulong)uVar13;
    plVar15 = plVar24;
    if (*(int *)(lVar30 + 0x18) <= (int)uVar13) {
      return plVar37;
    }
  }
  plVar15 = *(long **)((long)ppcVar7 + -0x10);
  lVar31 = *(long *)((long)ppcVar7 + -8);
  plVar37 = *(long **)((long)ppcVar7 + -0x20);
  param_1 = *(ulong *)((long)ppcVar7 + -0x18);
  plVar14 = *(long **)((long)ppcVar7 + -0x30);
  unaff_x23 = *(long **)((long)ppcVar7 + -0x28);
  pcVar18 = *(code **)((long)ppcVar7 + -0x40);
  goto code_r0x03fef524;
  while( true ) {
    uVar27 = uVar27 - 1;
    piVar36 = piVar36 + 4;
    if (uVar27 == 0) break;
LAB_03fecf50:
    if (*(long *)(piVar36 + -2) == *(long *)PTR_DAT_087a75f8) {
      puVar16 = (undefined8 *)(lVar30 + (long)(*piVar36 + 0x10) * 0x10 + 0x138);
      goto LAB_03fecf88;
    }
  }
LAB_03fecf68:
  puVar16 = (undefined8 *)func_0x03b70e70(plVar17,*(long *)PTR_DAT_087a75f8,0x10);
LAB_03fecf88:
  plVar17 = (long *)(*(code *)*puVar16)(plVar17,puVar16[1]);
  if (cRam0000000008d6b4b5 == '\0') {
    func_0x03b38a70(PTR_DAT_08795068);
    cRam0000000008d6b4b5 = '\x01';
  }
  plVar15 = (long *)0x8d6b000;
  if (cRam0000000008d6b4b6 == '\0') {
    func_0x03b38a70(PTR_DAT_08795070);
    cRam0000000008d6b4b6 = '\x01';
  }
  fVar44 = fVar44 - fVar41;
  fVar50 = fVar50 - fVar48;
  fVar48 = fVar47;
  if (*(int *)(*(long *)PTR_DAT_08795070 + 0xe4) == 0) {
    func_0x03b38bec();
    fVar48 = fVar47;
  }
  fVar47 = SQRT(fVar44 * fVar44 + fVar50 * fVar50);
  if (fVar47 <= _UNK_019636bc) {
    pfVar28 = *(float **)(*(long *)PTR_DAT_08795068 + 0xb8);
    fVar41 = pfVar28[1];
    fVar50 = pfVar28[2];
    fVar44 = *pfVar28;
    fVar47 = _UNK_019636bc;
  }
  else {
    fVar44 = fVar44 / fVar47;
    fVar41 = 0.0 / fVar47;
    fVar50 = fVar50 / fVar47;
    fVar47 = 0.0;
  }
  unaff_d10 = (ulong)(uint)fVar44;
  uVar34 = (ulong)(uint)fVar41;
  uVar27 = (ulong)(uint)fVar50;
  plVar37 = (long *)0x0;
  puVar38 = puVar4;
  if (plVar17 == (long *)0x0) {
LAB_03fed264:
    plVar14 = (long *)func_0x03b38d18();
    *(undefined8 *)((long)ppcVar7 + -0xa0) = 0x3fed268;
    *(long **)((long)ppcVar7 + -0x98) = plVar24;
    uVar33 = func_0x03fed2a8();
    uVar33 = uVar33 & 0xffffffff;
    *(undefined8 *)((long)ppcVar7 + -0x100) = unaff_d15;
    *(undefined8 *)((long)ppcVar7 + -0xf8) = unaff_d14;
    *(undefined8 *)((long)ppcVar7 + -0xf0) = unaff_d13;
    *(undefined8 *)((long)ppcVar7 + -0xe8) = unaff_d12;
    *(ulong *)((long)ppcVar7 + -0xe0) = unaff_d11;
    *(ulong *)((long)ppcVar7 + -0xd8) = unaff_d10;
    *(ulong *)((long)ppcVar7 + -0xd0) = uVar34;
    *(ulong *)((long)ppcVar7 + -200) = uVar27;
    *(undefined8 *)((long)ppcVar7 + -0xc0) = *(undefined8 *)((long)ppcVar7 + -0xa0);
    *(undefined **)((long)ppcVar7 + -0xb8) = puVar39;
    *(long **)((long)ppcVar7 + -0xb0) = plVar15;
    *(undefined **)((long)ppcVar7 + -0xa8) = puVar38;
    *(long **)((long)ppcVar7 + -0xa0) = plVar37;
    *(undefined8 *)((long)ppcVar7 + -0x98) = *(undefined8 *)((long)ppcVar7 + -0x98);
    if ((bRam0000000008d6dcaf & 1) == 0) {
      func_0x03b38a70(PTR_DAT_087a75f0);
      func_0x03b38a70(PTR_DAT_087a75f8);
      func_0x03b38a70(PTR_DAT_087960b0);
      bRam0000000008d6dcaf = 1;
    }
    puVar39 = PTR_DAT_087a75f8;
    plVar15 = (long *)plVar14[0xc];
    plVar17 = (long *)0x0;
    if (plVar15 != (long *)0x0) {
      lVar30 = *plVar15;
      uVar27 = (ulong)*(ushort *)(lVar30 + 0x12e);
      if (uVar27 != 0) {
        piVar36 = (int *)(*(long *)(lVar30 + 0xb0) + 8);
        do {
          if (*(long *)(piVar36 + -2) == *(long *)PTR_DAT_087a75f8) {
            puVar16 = (undefined8 *)(lVar30 + (long)*piVar36 * 0x10 + 0x138);
            goto LAB_03fed804;
          }
          uVar27 = uVar27 - 1;
          piVar36 = piVar36 + 4;
        } while (uVar27 != 0);
      }
      puVar16 = (undefined8 *)func_0x03b70e70(plVar15,*(long *)PTR_DAT_087a75f8,0);
LAB_03fed804:
      iVar10 = (*(code *)*puVar16)(plVar15,puVar16[1]);
      plVar17 = (long *)plVar14[0xc];
      if (iVar10 == 1) {
        if (plVar17 != (long *)0x0) {
          lVar30 = *plVar17;
          uVar27 = (ulong)*(ushort *)(lVar30 + 0x12e);
          if (uVar27 != 0) {
            piVar36 = (int *)(*(long *)(lVar30 + 0xb0) + 8);
            do {
              if (*(long *)(piVar36 + -2) == *(long *)puVar39) {
                puVar16 = (undefined8 *)(lVar30 + (long)(*piVar36 + 0x10) * 0x10 + 0x138);
                goto LAB_03fed8b4;
              }
              uVar27 = uVar27 - 1;
              piVar36 = piVar36 + 4;
            } while (uVar27 != 0);
          }
          puVar16 = (undefined8 *)func_0x03b70e70(plVar17,*(long *)puVar39,0x10);
LAB_03fed8b4:
          plVar15 = (long *)(*(code *)*puVar16)(plVar17,puVar16[1]);
          puVar38 = PTR_DAT_087a75f0;
          if (plVar15 != (long *)0x0) {
            lVar30 = *plVar15;
            uVar27 = (ulong)*(ushort *)(lVar30 + 0x12e);
            if (uVar27 != 0) {
              piVar36 = (int *)(*(long *)(lVar30 + 0xb0) + 8);
              do {
                if (*(long *)(piVar36 + -2) == *(long *)PTR_DAT_087a75f0) {
                  puVar16 = (undefined8 *)(lVar30 + (long)(*piVar36 + 0xd) * 0x10 + 0x138);
                  goto LAB_03fed98c;
                }
                uVar27 = uVar27 - 1;
                piVar36 = piVar36 + 4;
              } while (uVar27 != 0);
            }
            puVar16 = (undefined8 *)func_0x03b70e70(plVar15,*(long *)PTR_DAT_087a75f0,0xd);
LAB_03fed98c:
            uVar42 = (*(code *)*puVar16)(plVar15,puVar16[1]);
            if (cRam0000000008d6bda3 == '\0') {
              func_0x03b38a70(PTR_DAT_08795068);
              cRam0000000008d6bda3 = '\x01';
            }
            plVar17 = (long *)plVar14[0xc];
            if (plVar17 != (long *)0x0) {
              lVar30 = *plVar17;
              lVar31 = *(long *)(*(long *)PTR_DAT_08795068 + 0xb8);
              uVar27 = (ulong)*(ushort *)(lVar30 + 0x12e);
              uVar45 = *(undefined4 *)(lVar31 + 0x24);
              uVar49 = *(undefined4 *)(lVar31 + 0x28);
              uVar51 = *(undefined4 *)(lVar31 + 0x2c);
              if (uVar27 != 0) {
                piVar36 = (int *)(*(long *)(lVar30 + 0xb0) + 8);
                do {
                  if (*(long *)(piVar36 + -2) == *(long *)puVar39) {
                    puVar16 = (undefined8 *)(lVar30 + (long)(*piVar36 + 0x10) * 0x10 + 0x138);
                    goto LAB_03feda9c;
                  }
                  uVar27 = uVar27 - 1;
                  piVar36 = piVar36 + 4;
                } while (uVar27 != 0);
              }
              puVar16 = (undefined8 *)func_0x03b70e70(plVar17,*(long *)puVar39,0x10);
LAB_03feda9c:
              plVar15 = (long *)(*(code *)*puVar16)(plVar17,puVar16[1]);
              if (plVar15 != (long *)0x0) {
                lVar31 = *plVar15;
                lVar30 = *(long *)puVar38;
                uVar27 = (ulong)*(ushort *)(lVar31 + 0x12e);
                if (uVar27 != 0) {
                  piVar36 = (int *)(*(long *)(lVar31 + 0xb0) + 8);
                  do {
                    if (*(long *)(piVar36 + -2) == lVar30) {
                      puVar16 = (undefined8 *)(lVar31 + (long)(*piVar36 + 0x13) * 0x10 + 0x138);
                      goto LAB_03fedb64;
                    }
                    uVar27 = uVar27 - 1;
                    piVar36 = piVar36 + 4;
                  } while (uVar27 != 0);
                }
                puVar16 = (undefined8 *)func_0x03b70e70(plVar15,lVar30,0x13);
LAB_03fedb64:
                fVar44 = (float)(*(code *)*puVar16)(plVar15,puVar16[1]);
                plVar14 = (long *)plVar14[0xc];
                plVar17 = plVar15;
                if (plVar14 != (long *)0x0) {
                  lVar30 = *plVar14;
                  uVar27 = (ulong)*(ushort *)(lVar30 + 0x12e);
                  if (uVar27 != 0) {
                    piVar36 = (int *)(*(long *)(lVar30 + 0xb0) + 8);
                    do {
                      if (*(long *)(piVar36 + -2) == *(long *)puVar39) {
                        puVar16 = (undefined8 *)(lVar30 + (long)(*piVar36 + 0x10) * 0x10 + 0x138);
                        goto LAB_03fedc3c;
                      }
                      uVar27 = uVar27 - 1;
                      piVar36 = piVar36 + 4;
                    } while (uVar27 != 0);
                  }
                  puVar16 = (undefined8 *)func_0x03b70e70(plVar14,*(long *)puVar39,0x10);
LAB_03fedc3c:
                  plVar15 = (long *)(*(code *)*puVar16)(plVar14,puVar16[1]);
                  if (plVar15 != (long *)0x0) {
                    lVar31 = *plVar15;
                    lVar30 = *(long *)puVar38;
                    uVar27 = (ulong)*(ushort *)(lVar31 + 0x12e);
                    if (uVar27 != 0) {
                      piVar36 = (int *)(*(long *)(lVar31 + 0xb0) + 8);
                      do {
                        if (*(long *)(piVar36 + -2) == lVar30) {
                          puVar16 = (undefined8 *)(lVar31 + (long)(*piVar36 + 0x14) * 0x10 + 0x138);
                          goto LAB_03fedd04;
                        }
                        uVar27 = uVar27 - 1;
                        piVar36 = piVar36 + 4;
                      } while (uVar27 != 0);
                    }
                    puVar16 = (undefined8 *)func_0x03b70e70(plVar15,lVar30,0x14);
LAB_03fedd04:
                    fVar50 = (float)(*(code *)*puVar16)(plVar15,puVar16[1]);
                    uVar11 = func_0x07b8d420(uVar33,0);
                    if (*(int *)(*(long *)PTR_DAT_087960b0 + 0xe4) == 0) {
                      func_0x03b38bec(*(long *)PTR_DAT_087960b0);
                    }
                    puVar39 = PTR_DAT_087960b0;
                    uVar25 = *(undefined8 *)((long)ppcVar7 + -0xc0);
                    uVar55 = *(undefined8 *)((long)ppcVar7 + -0xe0);
                    uVar54 = *(undefined8 *)((long)ppcVar7 + -0xd8);
                    uVar53 = *(undefined8 *)((long)ppcVar7 + -0xd0);
                    uVar52 = *(undefined8 *)((long)ppcVar7 + -200);
                    uVar57 = *(undefined8 *)((long)ppcVar7 + -0xf0);
                    *(undefined8 *)((long)ppcVar7 + -0xf0) = *(undefined8 *)((long)ppcVar7 + -0xf8);
                    *(undefined8 *)((long)ppcVar7 + -0xe0) = uVar57;
                    *(undefined8 *)((long)ppcVar7 + -0xd8) = *(undefined8 *)((long)ppcVar7 + -0xe8);
                    *(undefined8 *)((long)ppcVar7 + -0xd0) = uVar55;
                    *(undefined8 *)((long)ppcVar7 + -200) = uVar54;
                    *(undefined8 *)((long)ppcVar7 + -0xc0) = uVar53;
                    *(undefined8 *)((long)ppcVar7 + -0xb8) = uVar52;
                    *(undefined8 *)((long)ppcVar7 + -0xb0) = uVar25;
                    *(undefined8 *)((long)ppcVar7 + -0xa8) = *(undefined8 *)((long)ppcVar7 + -0xa8);
                    *(undefined8 *)((long)ppcVar7 + -0xa0) = *(undefined8 *)((long)ppcVar7 + -0xa0);
                    *(undefined8 *)((long)ppcVar7 + -0x98) = *(undefined8 *)((long)ppcVar7 + -0x98);
                    if ((bRam0000000008d87499 & 1) == 0) {
                      func_0x03b38a70(PTR_DAT_087960b0,0);
                      bRam0000000008d87499 = 1;
                    }
                    lVar30 = *(long *)puVar39;
                    *(undefined8 *)((long)ppcVar7 + -0xe8) = 0;
                    if (*(int *)(lVar30 + 0xe4) == 0) {
                      func_0x03b38bec();
                    }
                    *(undefined8 *)((long)ppcVar7 + -0xe8) = 0;
                    uVar13 = func_0x07c3ac2c(uVar42,fVar47,fVar48,uVar45,uVar49,uVar51,
                                             fVar44 + fVar50 * 0.5,
                                             (undefined1 *)((long)ppcVar7 + -0xe8),uVar11,0);
                    return (long *)(ulong)(uVar13 & 1);
                  }
                }
              }
            }
          }
        }
      }
      else if (plVar17 != (long *)0x0) {
        lVar30 = *plVar17;
        uVar27 = (ulong)*(ushort *)(lVar30 + 0x12e);
        if (uVar27 != 0) {
          piVar36 = (int *)(*(long *)(lVar30 + 0xb0) + 8);
          do {
            if (*(long *)(piVar36 + -2) == *(long *)puVar39) {
              puVar16 = (undefined8 *)(lVar30 + (long)(*piVar36 + 0x10) * 0x10 + 0x138);
              goto LAB_03fed920;
            }
            uVar27 = uVar27 - 1;
            piVar36 = piVar36 + 4;
          } while (uVar27 != 0);
        }
        puVar16 = (undefined8 *)func_0x03b70e70(plVar17,*(long *)puVar39,0x10);
LAB_03fed920:
        plVar15 = (long *)(*(code *)*puVar16)(plVar17,puVar16[1]);
        puVar38 = PTR_DAT_087a75f0;
        if (plVar15 != (long *)0x0) {
          lVar30 = *plVar15;
          uVar27 = (ulong)*(ushort *)(lVar30 + 0x12e);
          if (uVar27 != 0) {
            piVar36 = (int *)(*(long *)(lVar30 + 0xb0) + 8);
            do {
              if (*(long *)(piVar36 + -2) == *(long *)PTR_DAT_087a75f0) {
                puVar16 = (undefined8 *)(lVar30 + (long)(*piVar36 + 0x13) * 0x10 + 0x138);
                goto LAB_03feda34;
              }
              uVar27 = uVar27 - 1;
              piVar36 = piVar36 + 4;
            } while (uVar27 != 0);
          }
          puVar16 = (undefined8 *)func_0x03b70e70(plVar15,*(long *)PTR_DAT_087a75f0,0x13);
LAB_03feda34:
          fVar44 = (float)(*(code *)*puVar16)(plVar15,puVar16[1]);
          plVar17 = (long *)plVar14[0xc];
          if (plVar17 != (long *)0x0) {
            lVar30 = *plVar17;
            uVar27 = (ulong)*(ushort *)(lVar30 + 0x12e);
            if (uVar27 != 0) {
              piVar36 = (int *)(*(long *)(lVar30 + 0xb0) + 8);
              do {
                if (*(long *)(piVar36 + -2) == *(long *)puVar39) {
                  puVar16 = (undefined8 *)(lVar30 + (long)(*piVar36 + 0x10) * 0x10 + 0x138);
                  goto LAB_03fedb00;
                }
                uVar27 = uVar27 - 1;
                piVar36 = piVar36 + 4;
              } while (uVar27 != 0);
            }
            puVar16 = (undefined8 *)func_0x03b70e70(plVar17,*(long *)puVar39,0x10);
LAB_03fedb00:
            plVar15 = (long *)(*(code *)*puVar16)(plVar17,puVar16[1]);
            if (plVar15 != (long *)0x0) {
              lVar31 = *plVar15;
              lVar30 = *(long *)puVar38;
              uVar27 = (ulong)*(ushort *)(lVar31 + 0x12e);
              if (uVar27 != 0) {
                piVar36 = (int *)(*(long *)(lVar31 + 0xb0) + 8);
                do {
                  if (*(long *)(piVar36 + -2) == lVar30) {
                    puVar16 = (undefined8 *)(lVar31 + (long)(*piVar36 + 0xe) * 0x10 + 0x138);
                    goto LAB_03fedbcc;
                  }
                  uVar27 = uVar27 - 1;
                  piVar36 = piVar36 + 4;
                } while (uVar27 != 0);
              }
              puVar16 = (undefined8 *)func_0x03b70e70(plVar15,lVar30,0xe);
LAB_03fedbcc:
              fVar50 = (float)(*(code *)*puVar16)(plVar15,puVar16[1]);
              plVar14 = (long *)plVar14[0xc];
              plVar17 = plVar15;
              if (plVar14 != (long *)0x0) {
                lVar30 = *plVar14;
                uVar27 = (ulong)*(ushort *)(lVar30 + 0x12e);
                fVar41 = fVar48;
                fVar46 = fVar47;
                if (uVar27 != 0) {
                  piVar36 = (int *)(*(long *)(lVar30 + 0xb0) + 8);
                  do {
                    if (*(long *)(piVar36 + -2) == *(long *)puVar39) {
                      puVar16 = (undefined8 *)(lVar30 + (long)(*piVar36 + 0x10) * 0x10 + 0x138);
                      goto LAB_03fedca0;
                    }
                    uVar27 = uVar27 - 1;
                    piVar36 = piVar36 + 4;
                  } while (uVar27 != 0);
                }
                puVar16 = (undefined8 *)func_0x03b70e70(plVar14,*(long *)puVar39,0x10);
LAB_03fedca0:
                plVar15 = (long *)(*(code *)*puVar16)(plVar14,puVar16[1]);
                if (plVar15 != (long *)0x0) {
                  lVar31 = *plVar15;
                  lVar30 = *(long *)puVar38;
                  uVar27 = (ulong)*(ushort *)(lVar31 + 0x12e);
                  if (uVar27 != 0) {
                    piVar36 = (int *)(*(long *)(lVar31 + 0xb0) + 8);
                    do {
                      if (*(long *)(piVar36 + -2) == lVar30) {
                        puVar16 = (undefined8 *)(lVar31 + (long)(*piVar36 + 10) * 0x10 + 0x138);
                        goto LAB_03fedd9c;
                      }
                      uVar27 = uVar27 - 1;
                      piVar36 = piVar36 + 4;
                    } while (uVar27 != 0);
                  }
                  puVar16 = (undefined8 *)func_0x03b70e70(plVar15,lVar30,10);
LAB_03fedd9c:
                  lVar30 = (*(code *)*puVar16)(plVar15,puVar16[1]);
                  plVar14 = plVar15;
                  if (lVar30 != 0) {
                    fVar56 = fVar44 + -0.5;
                    fVar43 = (float)func_0x07b9e368(lVar30,0);
                    uVar42 = func_0x07b8d420(uVar33,0);
                    if (*(int *)(*(long *)PTR_DAT_087960b0 + 0xe4) == 0) {
                      func_0x03b38bec(*(long *)PTR_DAT_087960b0);
                    }
                    puVar39 = PTR_DAT_087960b0;
                    uVar25 = *(undefined8 *)((long)ppcVar7 + -0xb0);
                    uVar52 = *(undefined8 *)((long)ppcVar7 + -0xc0);
                    uVar54 = *(undefined8 *)((long)ppcVar7 + -0xd0);
                    uVar53 = *(undefined8 *)((long)ppcVar7 + -200);
                    *(undefined8 *)((long)ppcVar7 + -0xd0) = *(undefined8 *)((long)ppcVar7 + -0xe0);
                    *(undefined8 *)((long)ppcVar7 + -200) = *(undefined8 *)((long)ppcVar7 + -0xd8);
                    *(undefined8 *)((long)ppcVar7 + -0xc0) = uVar54;
                    *(undefined8 *)((long)ppcVar7 + -0xb8) = uVar53;
                    *(undefined8 *)((long)ppcVar7 + -0xb0) = uVar52;
                    *(undefined8 *)((long)ppcVar7 + -0xa8) = *(undefined8 *)((long)ppcVar7 + -0xa8);
                    *(undefined8 *)((long)ppcVar7 + -0xa0) = *(undefined8 *)((long)ppcVar7 + -0xa0);
                    *(undefined8 *)((long)ppcVar7 + -0x98) = *(undefined8 *)((long)ppcVar7 + -0x98);
                    if ((bRam0000000008d874d7 & 1) == 0) {
                      func_0x03b38a70(PTR_DAT_087960b0,0);
                      bRam0000000008d874d7 = 1;
                    }
                    if (*(int *)(*(long *)puVar39 + 0xe4) == 0) {
                      func_0x03b38bec();
                    }
                    puVar39 = PTR_DAT_087960b0;
                    *(undefined8 *)((long)ppcVar7 + -0xe0) = *(undefined8 *)((long)ppcVar7 + -0xd0);
                    *(undefined8 *)((long)ppcVar7 + -0xd8) = *(undefined8 *)((long)ppcVar7 + -200);
                    *(undefined8 *)((long)ppcVar7 + -0xd0) = *(undefined8 *)((long)ppcVar7 + -0xc0);
                    *(undefined8 *)((long)ppcVar7 + -200) = *(undefined8 *)((long)ppcVar7 + -0xb8);
                    *(undefined8 *)((long)ppcVar7 + -0xc0) = *(undefined8 *)((long)ppcVar7 + -0xb0);
                    *(undefined8 *)((long)ppcVar7 + -0xb0) = uVar25;
                    *(undefined8 *)((long)ppcVar7 + -0xa8) = *(undefined8 *)((long)ppcVar7 + -0xa8);
                    *(undefined8 *)((long)ppcVar7 + -0xa0) = *(undefined8 *)((long)ppcVar7 + -0xa0);
                    *(undefined8 *)((long)ppcVar7 + -0x98) = *(undefined8 *)((long)ppcVar7 + -0x98);
                    if ((bRam0000000008d874d6 & 1) == 0) {
                      func_0x03b38a70(PTR_DAT_087960b0,0);
                      bRam0000000008d874d6 = 1;
                    }
                    if (*(int *)(*(long *)puVar39 + 0xe4) == 0) {
                      func_0x03b38bec();
                    }
                    puVar39 = PTR_DAT_087960b0;
                    uVar25 = *(undefined8 *)((long)ppcVar7 + -0xc0);
                    *(undefined8 *)((long)ppcVar7 + -0xc0) = *(undefined8 *)((long)ppcVar7 + -200);
                    *(undefined8 *)((long)ppcVar7 + -0xb8) = uVar25;
                    *(undefined8 *)((long)ppcVar7 + -0xb0) = *(undefined8 *)((long)ppcVar7 + -0xb0);
                    *(undefined8 *)((long)ppcVar7 + -0xa8) = *(undefined8 *)((long)ppcVar7 + -0xa8);
                    *(undefined8 *)((long)ppcVar7 + -0xa0) = *(undefined8 *)((long)ppcVar7 + -0xa0);
                    *(undefined8 *)((long)ppcVar7 + -0x98) = *(undefined8 *)((long)ppcVar7 + -0x98);
                    *(undefined8 *)((long)ppcVar7 + -200) = 0;
                    *(float *)((long)ppcVar7 + -0xd4) = fVar50 + fVar56 * fVar43;
                    *(float *)((long)ppcVar7 + -0xd0) = fVar47 + fVar56 * fVar46;
                    *(float *)((long)ppcVar7 + -0xcc) = fVar48 + fVar56 * fVar41;
                    if ((bRam0000000008d874d5 & 1) == 0) {
                      func_0x03b38a70(PTR_DAT_087960b0,uVar42,0);
                      bRam0000000008d874d5 = 1;
                    }
                    if (*(int *)(*(long *)puVar39 + 0xe4) == 0) {
                      func_0x03b38bec();
                    }
                    if (pcRam0000000008d87518 == (code *)0x0) {
                      pcRam0000000008d87518 = (code *)func_0x03b38a34(&UNK_0198423f);
                    }
                    uVar13 = (*pcRam0000000008d87518)
                                       (fVar44,(undefined1 *)((long)ppcVar7 + -200),
                                        (undefined1 *)((long)ppcVar7 + -0xd4),uVar42,0);
                    return (long *)(ulong)(uVar13 & 1);
                  }
                }
              }
            }
          }
        }
      }
    }
    lVar30 = func_0x03b38d18();
    puVar9 = (undefined1 *)((long)ppcVar7 + -0x120);
    *(undefined8 *)((long)ppcVar7 + -0x120) = 0x3fede3c;
    *(long **)((long)ppcVar7 + -0x110) = plVar14;
    *(ulong *)((long)ppcVar7 + -0x108) = uVar33;
    if ((bRam0000000008d6dcb1 & 1) == 0) {
      func_0x03b38a70(PTR_DAT_087a9350);
      bRam0000000008d6dcb1 = 1;
    }
    plVar15 = *(long **)(lVar30 + 0xa0);
    if (plVar15 == (long *)0x0) {
      uVar25 = 0x3fedee0;
      plVar15 = (long *)func_0x03b38d18();
      auVar58 = ZEXT816(0x8d6d000);
il2cpp_UnityEngine_Component___ctor:
      puVar39 = PTR_DAT_08794270;
      *(undefined8 *)(puVar9 + -0x20) = uVar25;
      *(long **)(puVar9 + -0x18) = plVar17;
      *(undefined1 (*) [16])(puVar9 + -0x10) = auVar58;
      if ((bRam0000000008d83ee5 & 1) == 0) {
        func_0x03b38a70(PTR_DAT_08794270,0);
        bRam0000000008d83ee5 = 1;
      }
      if (*(int *)(*(long *)puVar39 + 0xe4) == 0) {
        func_0x03b38bec();
      }
      return plVar15;
    }
    lVar30 = *plVar15;
    uVar27 = (ulong)*(ushort *)(lVar30 + 0x12e);
    if (uVar27 != 0) {
      piVar36 = (int *)(*(long *)(lVar30 + 0xb0) + 8);
      do {
        if (*(long *)(piVar36 + -2) == *(long *)PTR_DAT_087a9350) {
          puVar16 = (undefined8 *)(lVar30 + (long)(*piVar36 + 4) * 0x10 + 0x138);
          goto LAB_03fedec8;
        }
        uVar27 = uVar27 - 1;
        piVar36 = piVar36 + 4;
      } while (uVar27 != 0);
    }
    puVar16 = (undefined8 *)func_0x03b70e70(plVar15,*(long *)PTR_DAT_087a9350,4);
LAB_03fedec8:
                    /* WARNING: Could not recover jumptable at 0x03feded8. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    plVar17 = (long *)(*(code *)*puVar16)(plVar15,puVar16[1]);
    return plVar17;
  }
  lVar30 = *plVar17;
  uVar33 = (ulong)*(ushort *)(lVar30 + 0x12e);
  if (uVar33 != 0) {
    piVar36 = (int *)(*(long *)(lVar30 + 0xb0) + 8);
    do {
      if (*(long *)(piVar36 + -2) == *(long *)PTR_DAT_087a75f0) {
        puVar16 = (undefined8 *)(lVar30 + (long)(*piVar36 + 0xc) * 0x10 + 0x138);
        goto LAB_03fed0a0;
      }
      uVar33 = uVar33 - 1;
      piVar36 = piVar36 + 4;
    } while (uVar33 != 0);
  }
  puVar16 = (undefined8 *)func_0x03b70e70(plVar17,*(long *)PTR_DAT_087a75f0,0xc);
LAB_03fed0a0:
  uVar33 = uVar34;
  plVar17 = (long *)(*(code *)*puVar16)(fVar44,plVar17,puVar16[1]);
  fVar47 = (float)uVar33;
  plVar37 = (long *)plVar24[0xc];
  if (plVar37 != (long *)0x0) {
    lVar30 = *plVar37;
    uVar33 = (ulong)*(ushort *)(lVar30 + 0x12e);
    if (uVar33 != 0) {
      piVar36 = (int *)(*(long *)(lVar30 + 0xb0) + 8);
      do {
        if (*(long *)(piVar36 + -2) == *(long *)puVar4) {
          puVar16 = (undefined8 *)(lVar30 + (long)(*piVar36 + 0xf) * 0x10 + 0x138);
          fVar48 = fVar50;
          goto LAB_03fed110;
        }
        uVar33 = uVar33 - 1;
        piVar36 = piVar36 + 4;
      } while (uVar33 != 0);
    }
    puVar16 = (undefined8 *)func_0x03b70e70(plVar37,*(long *)puVar4,0xf);
    fVar48 = fVar50;
LAB_03fed110:
    lVar30 = (*(code *)*puVar16)(plVar37,puVar16[1]);
    plVar17 = (long *)0x0;
    if (lVar30 != 0) {
      plVar24 = (long *)plVar24[0xc];
      if (plVar24 != (long *)0x0) {
        lVar30 = *plVar24;
        uVar33 = (ulong)*(ushort *)(lVar30 + 0x12e);
        if (uVar33 != 0) {
          piVar36 = (int *)(*(long *)(lVar30 + 0xb0) + 8);
          do {
            if (*(long *)(piVar36 + -2) == *(long *)puVar4) {
              puVar16 = (undefined8 *)(lVar30 + (long)(*piVar36 + 0xf) * 0x10 + 0x138);
              goto LAB_03fed190;
            }
            uVar33 = uVar33 - 1;
            piVar36 = piVar36 + 4;
          } while (uVar33 != 0);
        }
        puVar16 = (undefined8 *)func_0x03b70e70(plVar24,*(long *)puVar4,0xf);
LAB_03fed190:
        plVar17 = (long *)(*(code *)*puVar16)(plVar24,puVar16[1]);
        if (plVar17 != (long *)0x0) {
          lVar30 = *plVar17;
          uVar33 = (ulong)*(ushort *)(lVar30 + 0x12e);
          if (uVar33 != 0) {
            piVar36 = (int *)(*(long *)(lVar30 + 0xb0) + 8);
            do {
              if (*(long *)(piVar36 + -2) == *(long *)PTR_DAT_087a8838) {
                puVar16 = (undefined8 *)(lVar30 + (long)*piVar36 * 0x10 + 0x138);
                goto LAB_03fed1f8;
              }
              uVar33 = uVar33 - 1;
              piVar36 = piVar36 + 4;
            } while (uVar33 != 0);
          }
          puVar16 = (undefined8 *)func_0x03b70e70(plVar17,*(long *)PTR_DAT_087a8838,0);
LAB_03fed1f8:
          lVar30 = (*(code *)*puVar16)(plVar17,puVar16[1]);
          plVar37 = (long *)0x8d6b000;
          if (cRam0000000008d6b4d4 == '\0') {
            func_0x03b38a70(PTR_DAT_08795380);
            cRam0000000008d6b4d4 = '\x01';
          }
          plVar24 = (long *)0x0;
          if (lVar30 != 0) {
            uVar52 = *(undefined8 *)((long)ppcVar7 + -0x80);
            uVar25 = *(undefined8 *)((long)ppcVar7 + -0x78);
            puVar29 = *(undefined4 **)(*(long *)PTR_DAT_08795380 + 0xb8);
            uVar42 = *puVar29;
            uVar45 = puVar29[1];
            uVar49 = puVar29[2];
            uVar51 = puVar29[3];
            uVar54 = *(undefined8 *)((long)ppcVar7 + -0x90);
            uVar53 = *(undefined8 *)((long)ppcVar7 + -0x88);
            *(undefined8 *)((long)ppcVar7 + -0x60) = *(undefined8 *)((long)ppcVar7 + -0x70);
            *(undefined8 *)((long)ppcVar7 + -0x50) = *(undefined8 *)((long)ppcVar7 + -0x50);
            *(undefined8 *)((long)ppcVar7 + -0x48) = *(undefined8 *)((long)ppcVar7 + -0x48);
            *(undefined4 *)((long)ppcVar7 + -0x70) = uVar42;
            *(undefined4 *)((long)ppcVar7 + -0x6c) = uVar45;
            *(undefined4 *)((long)ppcVar7 + -0x68) = uVar49;
            *(undefined4 *)((long)ppcVar7 + -100) = uVar51;
            if ((bRam0000000008d848e2 & 1) == 0) {
              func_0x03b38a70(PTR_DAT_0883b9b0,0);
              bRam0000000008d848e2 = 1;
            }
            if (lVar30 == 0) {
              func_0x03b38d18();
            }
            else {
              lVar30 = *(long *)(lVar30 + 0x10);
              if (lVar30 != 0) {
                if (pcRam0000000008d84978 == (code *)0x0) {
                  pcRam0000000008d84978 = (code *)func_0x03b38a34(&UNK_019b2432);
                }
                plVar17 = (long *)(*pcRam0000000008d84978)
                                            (lVar30,(undefined1 *)((long)ppcVar7 + -0x70));
                return plVar17;
              }
            }
            func_0x07b90dfc();
            *(undefined8 *)((long)ppcVar7 + -0xa0) = uVar54;
            *(undefined8 *)((long)ppcVar7 + -0x98) = uVar53;
            *(undefined8 *)((long)ppcVar7 + -0x90) = uVar52;
            *(undefined8 *)((long)ppcVar7 + -0x88) = uVar25;
            *(undefined8 *)((long)ppcVar7 + -0x80) = 0x7b9e250;
            *(undefined8 *)((long)ppcVar7 + -0x78) = 0;
            func_0x07b9df34();
            if (cRam0000000008d6b5aa == '\0') {
              func_0x03b38a70(PTR_DAT_08795068);
              cRam0000000008d6b5aa = '\x01';
            }
            uVar25 = *(undefined8 *)PTR_DAT_08795068;
            return (long *)0x0;
          }
        }
      }
      goto LAB_03fed264;
    }
  }
  return plVar17;
  while( true ) {
    uVar27 = uVar27 - 1;
    piVar36 = piVar36 + 4;
    if (uVar27 == 0) break;
LAB_03fef688:
    if (*(long *)(piVar36 + -2) == *(long *)PTR_DAT_087a75f8) {
      puVar16 = (undefined8 *)(lVar31 + (long)*piVar36 * 0x10 + 0x138);
      goto LAB_03fef6bc;
    }
  }
LAB_03fef6a0:
  puVar16 = (undefined8 *)func_0x03b70e70(plVar15,*(long *)PTR_DAT_087a75f8,0);
LAB_03fef6bc:
  iVar10 = (*(code *)*puVar16)(plVar15,puVar16[1]);
  if (iVar10 == 0) {
    plVar17 = (long *)(lVar30 + 0x18);
    plVar24 = (long *)*plVar17;
    if (plVar24 != (long *)0x0) {
      lVar31 = *plVar24;
      uVar27 = (ulong)*(ushort *)(lVar31 + 0x12e);
      if (uVar27 != 0) {
        piVar36 = (int *)(*(long *)(lVar31 + 0xb0) + 8);
        do {
          if (*(long *)(piVar36 + -2) == *(long *)puVar39) {
            puVar16 = (undefined8 *)(lVar31 + (long)(*piVar36 + 0x10) * 0x10 + 0x138);
            goto LAB_03fef838;
          }
          uVar27 = uVar27 - 1;
          piVar36 = piVar36 + 4;
        } while (uVar27 != 0);
      }
      puVar16 = (undefined8 *)func_0x03b70e70(plVar24,*(long *)puVar39,0x10);
LAB_03fef838:
      plVar24 = (long *)(*(code *)*puVar16)(plVar24,puVar16[1]);
      uVar25 = func_0x03b38d08(*(undefined8 *)PTR_DAT_087a85c8);
      func_0x067ae0e4(uVar25,lVar30,*(undefined8 *)PTR_DAT_087ad620,0);
      if (plVar24 == (long *)0x0) goto LAB_03fefb9c;
      lVar31 = *plVar24;
      uVar27 = (ulong)*(ushort *)(lVar31 + 0x12e);
      if (uVar27 != 0) {
        piVar36 = (int *)(*(long *)(lVar31 + 0xb0) + 8);
        do {
          if (*(long *)(piVar36 + -2) == *(long *)PTR_DAT_087a75f0) {
            puVar16 = (undefined8 *)(lVar31 + (long)(*piVar36 + 3) * 0x10 + 0x138);
            goto LAB_03fef8d4;
          }
          uVar27 = uVar27 - 1;
          piVar36 = piVar36 + 4;
        } while (uVar27 != 0);
      }
      puVar16 = (undefined8 *)func_0x03b70e70(plVar24,*(long *)PTR_DAT_087a75f0,3);
LAB_03fef8d4:
      (*(code *)*puVar16)(plVar24,uVar25,puVar16[1]);
    }
    lVar31 = *plVar15;
    uVar27 = (ulong)*(ushort *)(lVar31 + 0x12e);
    if (uVar27 != 0) {
      piVar36 = (int *)(*(long *)(lVar31 + 0xb0) + 8);
      do {
        if (*(long *)(piVar36 + -2) == *(long *)puVar39) {
          puVar16 = (undefined8 *)(lVar31 + (long)(*piVar36 + 0x10) * 0x10 + 0x138);
          goto LAB_03fef934;
        }
        uVar27 = uVar27 - 1;
        piVar36 = piVar36 + 4;
      } while (uVar27 != 0);
    }
    puVar16 = (undefined8 *)func_0x03b70e70(plVar15,*(long *)puVar39,0x10);
LAB_03fef934:
    plVar24 = (long *)(*(code *)*puVar16)(plVar15,puVar16[1]);
    uVar25 = func_0x03b38d08(*(undefined8 *)PTR_DAT_087a85c8);
    func_0x067ae0e4(uVar25,lVar30,*(undefined8 *)PTR_DAT_087ad620,0);
    if (plVar24 == (long *)0x0) goto LAB_03fefb9c;
    lVar30 = *plVar24;
    uVar27 = (ulong)*(ushort *)(lVar30 + 0x12e);
    if (uVar27 != 0) {
      piVar36 = (int *)(*(long *)(lVar30 + 0xb0) + 8);
      do {
        if (*(long *)(piVar36 + -2) == *(long *)PTR_DAT_087a75f0) {
          puVar16 = (undefined8 *)(lVar30 + (long)(*piVar36 + 2) * 0x10 + 0x138);
          goto LAB_03fef9d0;
        }
        uVar27 = uVar27 - 1;
        piVar36 = piVar36 + 4;
      } while (uVar27 != 0);
    }
    puVar16 = (undefined8 *)func_0x03b70e70(plVar24,*(long *)PTR_DAT_087a75f0,2);
LAB_03fef9d0:
    (*(code *)*puVar16)(plVar24,uVar25,puVar16[1]);
    *plVar17 = (long)plVar15;
LAB_03fefb60:
    puVar8 = (undefined1 *)((long)ppcVar7 + -0x40);
    uVar25 = *(undefined8 *)((long)ppcVar7 + -0x80);
    goto SUB_03b38a1c;
  }
  lVar31 = *plVar15;
  uVar27 = (ulong)*(ushort *)(lVar31 + 0x12e);
  if (uVar27 != 0) {
    piVar36 = (int *)(*(long *)(lVar31 + 0xb0) + 8);
    do {
      if (*(long *)(piVar36 + -2) == *(long *)puVar39) {
        puVar16 = (undefined8 *)(lVar31 + (long)*piVar36 * 0x10 + 0x138);
        goto LAB_03fef764;
      }
      uVar27 = uVar27 - 1;
      piVar36 = piVar36 + 4;
    } while (uVar27 != 0);
  }
  puVar16 = (undefined8 *)func_0x03b70e70(plVar15,*(long *)puVar39,0);
LAB_03fef764:
  plVar17 = (long *)(*(code *)*puVar16)(plVar15,puVar16[1]);
  if ((int)plVar17 == 0) {
    return plVar17;
  }
  lVar31 = *plVar15;
  uVar27 = (ulong)*(ushort *)(lVar31 + 0x12e);
  if (uVar27 != 0) {
    piVar36 = (int *)(*(long *)(lVar31 + 0xb0) + 8);
    do {
      if (*(long *)(piVar36 + -2) == *(long *)puVar39) {
        puVar16 = (undefined8 *)(lVar31 + (long)(*piVar36 + 5) * 0x10 + 0x138);
        goto LAB_03fef7c4;
      }
      uVar27 = uVar27 - 1;
      piVar36 = piVar36 + 4;
    } while (uVar27 != 0);
  }
  puVar16 = (undefined8 *)func_0x03b70e70(plVar15,*(long *)puVar39,5);
LAB_03fef7c4:
  plVar17 = (long *)(*(code *)*puVar16)(plVar15,puVar16[1]);
  if (((ulong)plVar17 & 1) != 0) {
    return plVar17;
  }
  lVar31 = *plVar15;
  uVar27 = (ulong)*(ushort *)(lVar31 + 0x12e);
  if (uVar27 != 0) {
    piVar36 = (int *)(*(long *)(lVar31 + 0xb0) + 8);
    do {
      if (*(long *)(piVar36 + -2) == *(long *)puVar39) {
        puVar16 = (undefined8 *)(lVar31 + (long)(*piVar36 + 0x10) * 0x10 + 0x138);
        goto LAB_03fefa00;
      }
      uVar27 = uVar27 - 1;
      piVar36 = piVar36 + 4;
    } while (uVar27 != 0);
  }
  puVar16 = (undefined8 *)func_0x03b70e70(plVar15,*(long *)puVar39,0x10);
LAB_03fefa00:
  plVar17 = (long *)(*(code *)*puVar16)(plVar15,puVar16[1]);
  uVar25 = func_0x03b38d08(*(undefined8 *)PTR_DAT_087a85c8);
  func_0x067ae0e4(uVar25,lVar30,*(undefined8 *)PTR_DAT_087ad620,0);
  if (plVar17 == (long *)0x0) {
LAB_03fefb9c:
    auVar59 = func_0x03b38d18();
    lVar30 = 0x28;
    if (auVar59._8_4_ != 2) {
      lVar30 = 0x20;
    }
    return *(long **)(auVar59._0_8_ + lVar30);
  }
  lVar31 = *plVar17;
  uVar27 = (ulong)*(ushort *)(lVar31 + 0x12e);
  if (uVar27 != 0) {
    piVar36 = (int *)(*(long *)(lVar31 + 0xb0) + 8);
    do {
      if (*(long *)(piVar36 + -2) == *(long *)PTR_DAT_087a75f0) {
        puVar16 = (undefined8 *)(lVar31 + (long)(*piVar36 + 2) * 0x10 + 0x138);
        goto LAB_03fefa9c;
      }
      uVar27 = uVar27 - 1;
      piVar36 = piVar36 + 4;
    } while (uVar27 != 0);
  }
  puVar16 = (undefined8 *)func_0x03b70e70(plVar17,*(long *)PTR_DAT_087a75f0,2);
LAB_03fefa9c:
  (*(code *)*puVar16)(plVar17,uVar25,puVar16[1]);
  lVar31 = *plVar15;
  uVar27 = (ulong)*(ushort *)(lVar31 + 0x12e);
  if (uVar27 != 0) {
    piVar36 = (int *)(*(long *)(lVar31 + 0xb0) + 8);
    do {
      if (*(long *)(piVar36 + -2) == *(long *)puVar39) {
        puVar16 = (undefined8 *)(lVar31 + (long)*piVar36 * 0x10 + 0x138);
        goto LAB_03fefaf8;
      }
      uVar27 = uVar27 - 1;
      piVar36 = piVar36 + 4;
    } while (uVar27 != 0);
  }
  puVar16 = (undefined8 *)func_0x03b70e70(plVar15,*(long *)puVar39,0);
LAB_03fefaf8:
  iVar10 = (*(code *)*puVar16)(plVar15,puVar16[1]);
  lVar31 = 0x28;
  if (iVar10 != 2) {
    lVar31 = 0x20;
  }
  lVar30 = *(long *)(lVar30 + lVar31);
  if (lVar30 == 0) goto LAB_03fefb9c;
  lVar31 = *(long *)(lVar30 + 0x10);
  lVar32 = *(long *)PTR_DAT_087a8718;
  *(int *)(lVar30 + 0x1c) = *(int *)(lVar30 + 0x1c) + 1;
  if (lVar31 == 0) goto LAB_03fefb9c;
  uVar13 = *(uint *)(lVar30 + 0x18);
  if (uVar13 < *(uint *)(lVar31 + 0x18)) {
    *(uint *)(lVar30 + 0x18) = uVar13 + 1;
    plVar17 = (long *)(lVar31 + (long)(int)uVar13 * 8 + 0x20);
    *plVar17 = (long)plVar15;
    goto LAB_03fefb60;
  }
  uVar25 = *(undefined8 *)((long)ppcVar7 + -0x70);
  uVar52 = *(undefined8 *)((long)ppcVar7 + -0x68);
  lVar31 = *(long *)(*(long *)(*(long *)(lVar32 + 0x20) + 0xc0) + 0x70);
  *(undefined8 *)((long)ppcVar7 + -0x70) = *(undefined8 *)((long)ppcVar7 + -0x80);
  *(undefined8 *)((long)ppcVar7 + -0x60) = *(undefined8 *)((long)ppcVar7 + -0x60);
  *(undefined8 *)((long)ppcVar7 + -0x58) = *(undefined8 *)((long)ppcVar7 + -0x58);
  *(undefined8 *)((long)ppcVar7 + -0x50) = *(undefined8 *)((long)ppcVar7 + -0x50);
  *(undefined8 *)((long)ppcVar7 + -0x48) = *(undefined8 *)((long)ppcVar7 + -0x48);
  uVar2 = *(uint *)(lVar30 + 0x18);
  uVar13 = uVar2 + 1;
  lVar31 = *(long *)(*(long *)(*(long *)(lVar31 + 0x20) + 0xc0) + 0x78);
  func_0x0547ade8(lVar30,(ulong)uVar13);
  lVar32 = *(long *)(lVar30 + 0x10);
  *(uint *)(lVar30 + 0x18) = uVar13;
  if (lVar32 == 0) {
    func_0x03b38d18();
  }
  else if (uVar2 < *(uint *)(lVar32 + 0x18)) {
    plVar17 = (long *)(lVar32 + (long)(int)uVar2 * 8 + 0x20);
    *plVar17 = (long)plVar15;
    puVar8 = (undefined1 *)((long)ppcVar7 + -0x40);
    uVar25 = *(undefined8 *)((long)ppcVar7 + -0x70);
    goto SUB_03b38a1c;
  }
  auVar58 = func_0x03b38d20();
  lVar23 = auVar58._8_8_;
  lVar32 = auVar58._0_8_;
  puVar8 = (undefined1 *)((long)ppcVar7 + -0xa0);
  *(undefined8 *)((long)ppcVar7 + -0xa0) = 0x547a870;
  *(long *)((long)ppcVar7 + -0x90) = (long)(int)uVar2;
  *(ulong *)((long)ppcVar7 + -0x88) = (ulong)uVar13;
  *(long *)((long)ppcVar7 + -0x80) = lVar30;
  *(long **)((long)ppcVar7 + -0x78) = plVar15;
  lVar26 = *(long *)(*(long *)(*(long *)(lVar31 + 0x20) + 0xc0) + 0x58);
  func_0x04ccb038(lVar23,0x14);
  lVar30 = *(long *)(*(long *)(*(long *)(lVar31 + 0x20) + 0xc0) + 0x48);
  if ((*(ushort *)(lVar30 + 0x135) & 1) == 0) {
    lVar30 = func_0x03b70b34(lVar30);
  }
  if (lVar23 == 0) {
LAB_0547a8e8:
    lVar20 = 0;
  }
  else {
    lVar20 = func_0x03b38bf0(lVar23,lVar30);
    if (lVar20 == 0) {
      func_0x03b39098(lVar23,lVar30);
      goto LAB_0547a8e8;
    }
  }
  lVar30 = *(long *)(lVar32 + 0x10);
  lVar35 = *(long *)(*(long *)(*(long *)(lVar31 + 0x20) + 0xc0) + 0x80);
  *(int *)(lVar32 + 0x1c) = *(int *)(lVar32 + 0x1c) + 1;
  if (lVar30 != 0) {
    uVar13 = *(uint *)(lVar32 + 0x18);
    if (uVar13 < *(uint *)(lVar30 + 0x18)) {
      *(uint *)(lVar32 + 0x18) = uVar13 + 1;
      plVar17 = (long *)(lVar30 + (long)(int)uVar13 * 8 + 0x20);
      *plVar17 = lVar20;
      uVar25 = 0x547a930;
SUB_03b38a1c:
      if (iRam0000000008fa0450 != 0) {
        *(undefined8 *)(puVar8 + -0x10) = uVar25;
        plVar17 = (long *)func_0x03c271b0(1L << ((ulong)plVar17 >> 0xc & 0x3f),
                                          ((ulong)plVar17 >> 0x12 & 0x7fff) * 8 + 0x8dd4428);
      }
      return plVar17;
    }
    func_0x0547a804(lVar32,lVar20,*(undefined8 *)(*(long *)(*(long *)(lVar35 + 0x20) + 0xc0) + 0x70)
                   );
LAB_0547a948:
    return (long *)(ulong)(*(int *)(lVar32 + 0x18) - 1);
  }
  auVar59 = func_0x03b38d18();
  uVar53 = auVar59._0_8_;
  if (auVar59._8_4_ == 1) {
    puVar16 = (undefined8 *)func_0x0825eb20(uVar53);
    uVar53 = func_0x03b38a84(PTR_DAT_0879f1c8);
    uVar27 = func_0x03b39120(uVar53,*(undefined8 *)*puVar16);
    if ((uVar27 & 1) != 0) {
      func_0x0825eb30();
      uVar25 = *(undefined8 *)(*(long *)(*(long *)(lVar31 + 0x20) + 0xc0) + 0x68);
      if (*(int *)(*(long *)(PTR_DAT_08794570 + 0xe0) + 0xe4) == 0) {
        func_0x03b38bec();
      }
      uVar25 = func_0x08186480(uVar25,0);
      func_0x0819887c(lVar23,uVar25,0);
      goto LAB_0547a948;
    }
    puVar21 = (undefined8 *)func_0x0825eb50(8);
    *puVar21 = *puVar16;
    lVar26 = 0;
    uVar53 = func_0x0825eb60(puVar21,&PTR__ZTVN10__cxxabiv117__class_type_infoE_16__08265058);
    func_0x0825eb30();
  }
  func_0x03c2743c(uVar53);
  auVar58 = func_0x03690690();
  plVar24 = auVar58._8_8_;
  plVar15 = auVar58._0_8_;
  uVar13 = *(uint *)(plVar15 + 3);
  lVar30 = *(long *)(*(long *)(*(long *)(lVar26 + 0x20) + 0xc0) + 0x90);
  uVar27 = (ulong)uVar13;
  *(undefined8 *)((long)ppcVar7 + -0xe0) = 0x547aa14;
  *(undefined8 *)((long)ppcVar7 + -0xd0) = uVar25;
  *(undefined8 *)((long)ppcVar7 + -200) = uVar52;
  *(undefined8 *)((long)ppcVar7 + -0xc0) = uVar53;
  *(long *)((long)ppcVar7 + -0xb8) = lVar31;
  *(long *)((long)ppcVar7 + -0xb0) = lVar23;
  *(long *)((long)ppcVar7 + -0xa8) = lVar32;
  plVar17 = plVar24;
  if ((bRam0000000008d71740 & 1) == 0) {
    func_0x03b38a70(PTR_DAT_08794380);
    func_0x03b38a70(PTR_DAT_08794a08);
    bRam0000000008d71740 = 1;
  }
  *(undefined8 *)((long)ppcVar7 + -0xd8) = 0;
  if (plVar24 == (long *)0x0) {
    func_0x08189230(6,0);
  }
  if (*(uint *)(plVar15 + 3) < uVar13) {
    func_0x08199178(0);
  }
  lVar31 = *(long *)(*(long *)(*(long *)(lVar30 + 0x20) + 0xc0) + 0x28);
  if ((*(ushort *)(lVar31 + 0x135) & 1) == 0) {
    lVar31 = func_0x03b70b34(lVar31);
  }
  plVar37 = (long *)func_0x03b38bf0(plVar24,lVar31);
  if (plVar37 == (long *)0x0) {
    if ((int)uVar13 < (int)plVar15[3]) {
      if (plVar24 != (long *)0x0) {
        lVar31 = *(long *)(*(long *)(*(long *)(lVar30 + 0x20) + 0xc0) + 0x20);
        if ((*(ushort *)(lVar31 + 0x135) & 1) == 0) {
          lVar31 = func_0x03b70b34(lVar31);
        }
        lVar32 = *plVar24;
        uVar34 = (ulong)*(ushort *)(lVar32 + 0x12e);
        if (uVar34 != 0) {
          piVar36 = (int *)(*(long *)(lVar32 + 0xb0) + 8);
          do {
            if (*(long *)(piVar36 + -2) == lVar31) {
              puVar16 = (undefined8 *)(lVar32 + (long)*piVar36 * 0x10 + 0x138);
              goto LAB_0547ba70;
            }
            uVar34 = uVar34 - 1;
            piVar36 = piVar36 + 4;
          } while (uVar34 != 0);
        }
        plVar17 = (long *)0x0;
        puVar16 = (undefined8 *)func_0x03b70e70(plVar24);
LAB_0547ba70:
        uVar25 = (*(code *)*puVar16)(plVar24,puVar16[1]);
        puVar39 = PTR_DAT_08794a08;
        *(undefined8 *)((long)ppcVar7 + -0xd8) = uVar25;
        *(undefined8 *)((long)ppcVar7 + -0xf0) = 0;
        *(undefined1 **)((long)ppcVar7 + -0xe8) = (undefined1 *)((long)ppcVar7 + -0xd8);
        while (plVar37 = *(long **)((long)ppcVar7 + -0xd8), plVar37 != (long *)0x0) {
          lVar31 = *plVar37;
          uVar34 = (ulong)*(ushort *)(lVar31 + 0x12e);
          if (uVar34 != 0) {
            piVar36 = (int *)(*(long *)(lVar31 + 0xb0) + 8);
            do {
              if (*(long *)(piVar36 + -2) == *(long *)puVar39) {
                puVar16 = (undefined8 *)(lVar31 + (long)*piVar36 * 0x10 + 0x138);
                goto LAB_0547bae4;
              }
              uVar34 = uVar34 - 1;
              piVar36 = piVar36 + 4;
            } while (uVar34 != 0);
          }
          plVar17 = (long *)0x0;
          puVar16 = (undefined8 *)func_0x03b70e70(plVar37);
LAB_0547bae4:
          plVar14 = (long *)(*(code *)*puVar16)(plVar37,puVar16[1]);
          if (((ulong)plVar14 & 1) == 0) {
            uVar27 = 0;
            iVar10 = 5;
            puVar16 = (undefined8 *)((long)ppcVar7 + -0xd8);
            goto LAB_0547bba8;
          }
          plVar37 = *(long **)((long)ppcVar7 + -0xd8);
          if (plVar37 == (long *)0x0) goto LAB_0547bc60;
          lVar31 = *(long *)(*(long *)(*(long *)(lVar30 + 0x20) + 0xc0) + 0x140);
          if ((*(ushort *)(lVar31 + 0x135) & 1) == 0) {
            lVar31 = func_0x03b70b34(lVar31);
          }
          lVar32 = *plVar37;
          uVar34 = (ulong)*(ushort *)(lVar32 + 0x12e);
          if (uVar34 != 0) {
            piVar36 = (int *)(*(long *)(lVar32 + 0xb0) + 8);
            do {
              if (*(long *)(piVar36 + -2) == lVar31) {
                puVar16 = (undefined8 *)(lVar32 + (long)*piVar36 * 0x10 + 0x138);
                goto LAB_0547bb68;
              }
              uVar34 = uVar34 - 1;
              piVar36 = piVar36 + 4;
            } while (uVar34 != 0);
          }
          puVar16 = (undefined8 *)func_0x03b70e70(plVar37,lVar31,0);
LAB_0547bb68:
          plVar17 = (long *)(*(code *)*puVar16)(plVar37,puVar16[1]);
          func_0x0547b56c(plVar15,uVar27,plVar17,
                          *(undefined8 *)(*(long *)(*(long *)(lVar30 + 0x20) + 0xc0) + 0x158));
          uVar27 = (ulong)((int)uVar27 + 1);
        }
        func_0x03b38d18();
LAB_0547bc60:
        func_0x03b38d18();
      }
      func_0x03b38d18();
      do {
        auVar59 = func_0x03b38d10(uVar27);
        if (auVar59._8_4_ != 1) {
          func_0x036906d4((undefined1 *)((long)ppcVar7 + -0xf0));
          func_0x03c2743c(auVar59._0_8_);
          auVar58 = func_0x03690690();
          lVar31 = auVar58._0_8_;
          *(undefined8 *)((long)ppcVar7 + -0x110) = 0x547bcc0;
          *(long *)((long)ppcVar7 + -0x100) = lVar30;
          *(long **)((long)ppcVar7 + -0xf8) = plVar15;
          uVar13 = func_0x04dd6a90(*(undefined8 *)(lVar31 + 0x10),auVar58._8_8_,0,
                                   *(undefined4 *)(lVar31 + 0x18),
                                   *(undefined8 *)
                                    (*(long *)(*(long *)(*(long *)(*(long *)(plVar17[4] + 0xc0) +
                                                                  0xd0) + 0x20) + 0xc0) + 0x150));
          if (-1 < (int)uVar13) {
            func_0x0547bf68(lVar31,uVar13);
          }
          return (long *)(ulong)(~uVar13 >> 0x1f);
        }
        puVar22 = (ulong *)func_0x0825eb20(auVar59._0_8_);
        uVar27 = *puVar22;
        *(ulong *)((long)ppcVar7 + -0xf0) = uVar27;
        plVar14 = (long *)func_0x0825eb30();
        puVar16 = *(undefined8 **)((long)ppcVar7 + -0xe8);
        iVar10 = 0;
LAB_0547bba8:
        plVar37 = (long *)*puVar16;
        if (plVar37 != (long *)0x0) {
          lVar31 = *plVar37;
          uVar34 = (ulong)*(ushort *)(lVar31 + 0x12e);
          if (uVar34 != 0) {
            piVar36 = (int *)(*(long *)(lVar31 + 0xb0) + 8);
            do {
              if (*(long *)(piVar36 + -2) == *(long *)PTR_DAT_08794380) {
                puVar16 = (undefined8 *)(lVar31 + (long)*piVar36 * 0x10 + 0x138);
                goto LAB_0547bc04;
              }
              uVar34 = uVar34 - 1;
              piVar36 = piVar36 + 4;
            } while (uVar34 != 0);
          }
          plVar17 = (long *)0x0;
          puVar16 = (undefined8 *)func_0x03b70e70(plVar37);
LAB_0547bc04:
          plVar14 = (long *)(*(code *)*puVar16)(plVar37,puVar16[1]);
        }
      } while (uVar27 != 0);
      if (iVar10 == 5) goto LAB_0547bc38;
      if (iVar10 != 0) {
        return plVar14;
      }
    }
    plVar14 = (long *)func_0x0547c400(plVar15,plVar24,
                                      *(undefined8 *)
                                       (*(long *)(*(long *)(lVar30 + 0x20) + 0xc0) + 0x40));
  }
  else {
    lVar31 = *(long *)(*(long *)(*(long *)(lVar30 + 0x20) + 0xc0) + 0x28);
    if ((*(ushort *)(lVar31 + 0x135) & 1) == 0) {
      lVar31 = func_0x03b70b34(lVar31);
    }
    lVar32 = *plVar37;
    uVar27 = (ulong)*(ushort *)(lVar32 + 0x12e);
    if (uVar27 != 0) {
      piVar36 = (int *)(*(long *)(lVar32 + 0xb0) + 8);
      do {
        if (*(long *)(piVar36 + -2) == lVar31) {
          puVar16 = (undefined8 *)(lVar32 + (long)*piVar36 * 0x10 + 0x138);
          goto LAB_0547b92c;
        }
        uVar27 = uVar27 - 1;
        piVar36 = piVar36 + 4;
      } while (uVar27 != 0);
    }
    puVar16 = (undefined8 *)func_0x03b70e70(plVar37,lVar31,0);
LAB_0547b92c:
    plVar14 = (long *)(*(code *)*puVar16)(plVar37,puVar16[1]);
    iVar10 = (int)plVar14;
    if (0 < iVar10) {
      func_0x0547ade8(plVar15,(int)plVar15[3] + iVar10,
                      *(undefined8 *)(*(long *)(*(long *)(lVar30 + 0x20) + 0xc0) + 0x78));
      iVar3 = (int)plVar15[3] - uVar13;
      if (iVar3 != 0 && (int)uVar13 <= (int)plVar15[3]) {
        func_0x0819ab80(plVar15[2],uVar13,plVar15[2],iVar10 + uVar13,iVar3,0);
      }
      lVar31 = plVar15[2];
      if (plVar37 == plVar15) {
        func_0x0819ab80(lVar31,0,lVar31,uVar13,uVar13,0);
        plVar14 = (long *)func_0x0819ab80(plVar15[2],iVar10 + uVar13,plVar15[2],uVar13 << 1,
                                          (int)plVar15[3] - uVar13,0);
      }
      else {
        lVar30 = *(long *)(*(long *)(*(long *)(lVar30 + 0x20) + 0xc0) + 0x28);
        if ((*(ushort *)(lVar30 + 0x135) & 1) == 0) {
          lVar30 = func_0x03b70b34(lVar30);
        }
        lVar32 = *plVar37;
        uVar27 = (ulong)*(ushort *)(lVar32 + 0x12e);
        if (uVar27 != 0) {
          piVar36 = (int *)(*(long *)(lVar32 + 0xb0) + 8);
          do {
            if (*(long *)(piVar36 + -2) == lVar30) {
              puVar16 = (undefined8 *)(lVar32 + (long)(*piVar36 + 5) * 0x10 + 0x138);
              goto LAB_0547ba40;
            }
            uVar27 = uVar27 - 1;
            piVar36 = piVar36 + 4;
          } while (uVar27 != 0);
        }
        puVar16 = (undefined8 *)func_0x03b70e70(plVar37,lVar30,5);
LAB_0547ba40:
        plVar14 = (long *)(*(code *)*puVar16)(plVar37,lVar31,uVar13,puVar16[1]);
      }
      *(int *)(plVar15 + 3) = (int)plVar15[3] + iVar10;
    }
  }
LAB_0547bc38:
  *(int *)((long)plVar15 + 0x1c) = *(int *)((long)plVar15 + 0x1c) + 1;
  return plVar14;
}


