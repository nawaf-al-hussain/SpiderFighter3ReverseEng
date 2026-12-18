// Units.CoreUnit.Movement.UnitsMovementManager::Initialize
// ELF VA: 0x3eeebe0  (Ghidra address 0x3feebe0, image base 0x100000)
// exported by scripts/ghidra/ExportGameplayDecomp.java (Ghidra headless)

/* WARNING: Possible PIC construction at 0x0547a92c: Changing call to branch */
/* WARNING: Removing unreachable block (ram,0x0547a930) */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

long * il2cpp_Units_CoreUnit_Movement_UnitsMovementManager__Initialize(long param_1)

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
  uint uVar12;
  undefined8 uVar14;
  undefined8 *puVar15;
  long *plVar16;
  long lVar17;
  undefined8 *puVar18;
  ulong *puVar19;
  long lVar20;
  long *plVar21;
  long *plVar22;
  long lVar23;
  ulong uVar24;
  float *pfVar25;
  undefined4 *puVar26;
  long lVar27;
  long lVar28;
  long lVar29;
  ulong uVar30;
  ulong uVar31;
  long lVar32;
  int *piVar33;
  long *plVar34;
  long *plVar35;
  undefined *puVar36;
  long *unaff_x23;
  undefined *puVar37;
  long *unaff_x24;
  long *plVar38;
  undefined *unaff_x25;
  undefined *unaff_x26;
  undefined *unaff_x27;
  undefined *unaff_x28;
  code *pcVar39;
  float fVar40;
  undefined4 uVar41;
  float fVar42;
  float extraout_s0;
  float extraout_s0_00;
  float fVar43;
  undefined4 uVar44;
  float fVar45;
  float fVar46;
  float fVar47;
  undefined4 uVar48;
  float fVar49;
  undefined4 uVar50;
  undefined8 unaff_d8;
  undefined8 uVar51;
  undefined8 unaff_d9;
  undefined8 uVar52;
  ulong unaff_d10;
  undefined8 uVar53;
  undefined8 uVar54;
  ulong unaff_d11;
  float fVar55;
  undefined8 unaff_d12;
  undefined8 uVar56;
  undefined8 unaff_d13;
  undefined8 unaff_d14;
  undefined8 unaff_d15;
  undefined1 auVar57 [16];
  undefined1 auVar58 [12];
  code *apcStack_80 [2];
  long *plStack_70;
  long *plStack_68;
  code *apcStack_60 [2];
  undefined *puStack_50;
  long lStack_48;
  undefined8 uStack_40;
  long *plStack_38;
  
  puVar36 = PTR_DAT_087ad5f8;
  puVar37 = PTR_DAT_087a85c8;
  if ((bRam0000000008d6dcbe & 1) == 0) {
    func_0x03b38a70(PTR_DAT_087a85c8);
    func_0x03b38a70(PTR_DAT_087ad600);
    func_0x03b38a70(PTR_DAT_087ad5f8);
    bRam0000000008d6dcbe = 1;
  }
  plVar34 = *(long **)(param_1 + 0x10);
  uVar14 = func_0x03b38d08(*(undefined8 *)puVar37);
  func_0x067ae0e4(uVar14,param_1,*(undefined8 *)puVar36,0);
  if (plVar34 != (long *)0x0) {
    lVar27 = *plVar34;
    uVar30 = (ulong)*(ushort *)(lVar27 + 0x12e);
    if (uVar30 != 0) {
      piVar33 = (int *)(*(long *)(lVar27 + 0xb0) + 8);
      do {
        if (*(long *)(piVar33 + -2) == *(long *)PTR_DAT_087ad600) {
          puVar15 = (undefined8 *)(lVar27 + (long)*piVar33 * 0x10 + 0x138);
          goto LAB_03feecb0;
        }
        uVar30 = uVar30 - 1;
        piVar33 = piVar33 + 4;
      } while (uVar30 != 0);
    }
    puVar15 = (undefined8 *)func_0x03b70e70(plVar34,*(long *)PTR_DAT_087ad600,0);
LAB_03feecb0:
                    /* WARNING: Could not recover jumptable at 0x03feecc8. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    plVar34 = (long *)(*(code *)*puVar15)(plVar34,uVar14,puVar15[1]);
    return plVar34;
  }
  uVar30 = func_0x03b38d18();
  puVar36 = PTR_DAT_087ad5f8;
  plVar22 = (long *)PTR_DAT_087a85c8;
  apcStack_60[0] = il2cpp_Units_CoreUnit_Movement_UnitsMovementManager__Dispose;
  puStack_50 = puVar37;
  lStack_48 = param_1;
  uStack_40 = uVar14;
  plStack_38 = plVar34;
  if ((bRam0000000008d6dcbf & 1) == 0) {
    func_0x03b38a70(PTR_DAT_087a85c8);
    func_0x03b38a70(PTR_DAT_087ad600);
    func_0x03b38a70(PTR_DAT_087ad5f8);
    bRam0000000008d6dcbf = 1;
  }
  plVar35 = *(long **)(uVar30 + 0x10);
  plVar34 = (long *)func_0x03b38d08(*plVar22);
  plVar21 = *(long **)puVar36;
  uVar24 = 0;
  func_0x067ae0e4(plVar34,uVar30);
  if (plVar35 != (long *)0x0) {
    lVar27 = *plVar35;
    uVar30 = (ulong)*(ushort *)(lVar27 + 0x12e);
    if (uVar30 != 0) {
      piVar33 = (int *)(*(long *)(lVar27 + 0xb0) + 8);
      do {
        if (*(long *)(piVar33 + -2) == *(long *)PTR_DAT_087ad600) {
          puVar15 = (undefined8 *)(lVar27 + (long)(*piVar33 + 1) * 0x10 + 0x138);
          goto LAB_03feeda4;
        }
        uVar30 = uVar30 - 1;
        piVar33 = piVar33 + 4;
      } while (uVar30 != 0);
    }
    puVar15 = (undefined8 *)func_0x03b70e70(plVar35,*(long *)PTR_DAT_087ad600,1);
LAB_03feeda4:
                    /* WARNING: Could not recover jumptable at 0x03feedbc. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    plVar34 = (long *)(*(code *)*puVar15)(plVar35,plVar34,puVar15[1]);
    return plVar34;
  }
  plVar16 = (long *)func_0x03b38d18();
  ppcVar7 = apcStack_80;
  apcStack_80[0] = il2cpp_Units_CoreUnit_Movement_UnitsMovementManager__Tick;
  plStack_70 = plVar34;
  plStack_68 = plVar35;
  if ((bRam0000000008d6dcc0 & 1) == 0) {
    func_0x03b38a70(PTR_DAT_087a7bd8);
    func_0x03b38a70(PTR_DAT_087a8b78);
    func_0x03b38a70(PTR_DAT_087a75f8);
    bRam0000000008d6dcc0 = 1;
  }
  plVar34 = (long *)func_0x07b99d00(0);
  if (extraout_s0 == 0.0) {
    return plVar34;
  }
  plVar34 = (long *)plVar16[3];
  if (plVar34 != (long *)0x0) {
    lVar27 = *plVar34;
    uVar31 = (ulong)*(ushort *)(lVar27 + 0x12e);
    if (uVar31 != 0) {
      piVar33 = (int *)(*(long *)(lVar27 + 0xb0) + 8);
      do {
        if (*(long *)(piVar33 + -2) == *(long *)PTR_DAT_087a7bd8) {
          puVar15 = (undefined8 *)(lVar27 + (long)*piVar33 * 0x10 + 0x138);
          goto LAB_03feee80;
        }
        uVar31 = uVar31 - 1;
        piVar33 = piVar33 + 4;
      } while (uVar31 != 0);
    }
    plVar21 = (long *)0x0;
    puVar15 = (undefined8 *)func_0x03b70e70(plVar34);
LAB_03feee80:
    uVar31 = (*(code *)*puVar15)(plVar34,puVar15[1]);
    if ((uVar31 & 1) != 0) {
      plVar34 = (long *)plVar16[3];
      if (plVar34 != (long *)0x0) {
        lVar27 = *plVar34;
        uVar31 = (ulong)*(ushort *)(lVar27 + 0x12e);
        if (uVar31 != 0) {
          piVar33 = (int *)(*(long *)(lVar27 + 0xb0) + 8);
          do {
            if (*(long *)(piVar33 + -2) == *(long *)PTR_DAT_087a75f8) {
              puVar15 = (undefined8 *)(lVar27 + (long)(*piVar33 + 0x13) * 0x10 + 0x138);
              goto LAB_03feeef0;
            }
            uVar31 = uVar31 - 1;
            piVar33 = piVar33 + 4;
          } while (uVar31 != 0);
        }
        plVar21 = (long *)0x13;
        puVar15 = (undefined8 *)func_0x03b70e70(plVar34);
LAB_03feeef0:
        plVar35 = (long *)(*(code *)*puVar15)(plVar34,puVar15[1]);
        if (plVar35 != (long *)0x0) {
          lVar27 = *plVar35;
          uVar24 = (ulong)*(ushort *)(lVar27 + 0x12e);
          if (uVar24 != 0) {
            piVar33 = (int *)(*(long *)(lVar27 + 0xb0) + 8);
            do {
              if (*(long *)(piVar33 + -2) == *(long *)PTR_DAT_087a8b78) {
                puVar15 = (undefined8 *)(lVar27 + (long)(*piVar33 + 0x10) * 0x10 + 0x138);
                goto LAB_03feef5c;
              }
              uVar24 = uVar24 - 1;
              piVar33 = piVar33 + 4;
            } while (uVar24 != 0);
          }
          puVar15 = (undefined8 *)func_0x03b70e70(plVar35,*(long *)PTR_DAT_087a8b78,0x10);
LAB_03feef5c:
          (*(code *)*puVar15)(plVar35,puVar15[1]);
          goto LAB_03feef68;
        }
      }
      pcVar39 = il2cpp_Units_CoreUnit_Movement_UnitsMovementManager__UpdateUnits;
      auVar57 = func_0x03b38d18();
      goto code_r0x03feef9c;
    }
  }
LAB_03feef68:
  il2cpp_Units_CoreUnit_Movement_UnitsMovementManager__UpdateUnits(plVar16,plVar16[5],0,0);
  auVar57._8_8_ = plVar16[4];
  auVar57._0_8_ = plVar16;
  plVar21 = (long *)0x1;
  uVar24 = 0;
  ppcVar7 = apcStack_60;
  plVar16 = plStack_68;
  plVar34 = plStack_70;
  pcVar39 = apcStack_80[0];
code_r0x03feef9c:
  do {
    lVar27 = auVar57._8_8_;
    plVar35 = auVar57._0_8_;
    *(code **)((long)ppcVar7 + -0x60) = pcVar39;
    *(undefined **)((long)ppcVar7 + -0x50) = unaff_x28;
    *(undefined **)((long)ppcVar7 + -0x48) = unaff_x27;
    *(undefined **)((long)ppcVar7 + -0x40) = unaff_x26;
    *(undefined **)((long)ppcVar7 + -0x38) = unaff_x25;
    *(long **)((long)ppcVar7 + -0x30) = unaff_x24;
    *(long **)((long)ppcVar7 + -0x28) = unaff_x23;
    *(long **)((long)ppcVar7 + -0x20) = plVar22;
    *(ulong *)((long)ppcVar7 + -0x18) = uVar30;
    *(long **)((long)ppcVar7 + -0x10) = plVar34;
    *(long **)((long)ppcVar7 + -8) = plVar16;
    uVar30 = (ulong)plVar21 & 0xffffffff;
    plVar34 = plVar35;
    plVar22 = plVar21;
    if ((bRam0000000008d6dcc2 & 1) == 0) {
      func_0x03b38a70(PTR_DAT_087a7bd8);
      func_0x03b38a70(PTR_DAT_087a8b78);
      func_0x03b38a70(PTR_DAT_087a75f8);
      func_0x03b38a70(PTR_DAT_087a9288);
      plVar34 = (long *)func_0x03b38a70(PTR_DAT_087ad608);
      bRam0000000008d6dcc2 = 1;
    }
    puVar5 = PTR_DAT_087ad608;
    puVar4 = PTR_DAT_087a8b78;
    puVar36 = PTR_DAT_087a7bd8;
    puVar37 = PTR_DAT_087a75f8;
    unaff_x23 = (long *)0x8d6d000;
    plVar38 = unaff_x24;
    if (lVar27 != 0) {
      uVar13 = *(int *)(lVar27 + 0x18) - 1;
      if ((int)uVar13 < 0) {
        return plVar34;
      }
      while( true ) {
        plVar34 = (long *)(ulong)uVar13;
        plVar22 = *(long **)puVar5;
        plVar16 = (long *)func_0x0547a534(lVar27,plVar34);
        unaff_x23 = plVar34;
        plVar38 = unaff_x24;
        unaff_x25 = puVar5;
        unaff_x26 = puVar36;
        unaff_x27 = puVar37;
        unaff_x28 = puVar4;
        if (plVar16 == (long *)0x0) break;
        lVar28 = *plVar16;
        uVar31 = (ulong)*(ushort *)(lVar28 + 0x12e);
        if (uVar31 != 0) {
          piVar33 = (int *)(*(long *)(lVar28 + 0xb0) + 8);
          do {
            if (*(long *)(piVar33 + -2) == *(long *)puVar36) {
              puVar15 = (undefined8 *)(lVar28 + (long)*piVar33 * 0x10 + 0x138);
              goto LAB_03fef0a8;
            }
            uVar31 = uVar31 - 1;
            piVar33 = piVar33 + 4;
          } while (uVar31 != 0);
        }
        plVar22 = (long *)0x0;
        puVar15 = (undefined8 *)func_0x03b70e70(plVar16);
LAB_03fef0a8:
        uVar31 = (*(code *)*puVar15)(plVar16,puVar15[1]);
        if ((uVar31 & 1) == 0) {
          plVar22 = *(long **)((long)ppcVar7 + -0x10);
          lVar28 = *(long *)((long)ppcVar7 + -8);
          plVar35 = *(long **)((long)ppcVar7 + -0x20);
          uVar30 = *(ulong *)((long)ppcVar7 + -0x18);
          plVar38 = *(long **)((long)ppcVar7 + -0x30);
          unaff_x23 = *(long **)((long)ppcVar7 + -0x28);
          pcVar39 = *(code **)((long)ppcVar7 + -0x60);
          goto code_r0x03fef524;
        }
        plVar38 = plVar16;
        if ((uVar24 & 1) == 0) {
          if (((ulong)plVar21 & 1) != 0) {
            uVar12 = func_0x07b99f10(0);
            uVar2 = -(uVar12 & 1);
            if (-1 < (int)uVar12) {
              uVar2 = uVar12 & 1;
            }
            if (uVar2 != (uVar13 & 1)) {
              lVar28 = *plVar16;
              uVar31 = (ulong)*(ushort *)(lVar28 + 0x12e);
              if (uVar31 != 0) {
                piVar33 = (int *)(*(long *)(lVar28 + 0xb0) + 8);
                do {
                  if (*(long *)(piVar33 + -2) == *(long *)puVar37) {
                    puVar15 = (undefined8 *)(lVar28 + (long)(*piVar33 + 0x13) * 0x10 + 0x138);
                    goto LAB_03fef288;
                  }
                  uVar31 = uVar31 - 1;
                  piVar33 = piVar33 + 4;
                } while (uVar31 != 0);
              }
              plVar22 = (long *)0x13;
              puVar15 = (undefined8 *)func_0x03b70e70(plVar16);
LAB_03fef288:
              unaff_x24 = (long *)(*(code *)*puVar15)(plVar16,puVar15[1]);
              if (unaff_x24 != (long *)0x0) {
                lVar29 = *unaff_x24;
                lVar28 = *(long *)puVar4;
                uVar31 = (ulong)*(ushort *)(lVar29 + 0x12e);
                if (uVar31 != 0) {
                  piVar33 = (int *)(*(long *)(lVar29 + 0xb0) + 8);
                  do {
                    if (*(long *)(piVar33 + -2) == lVar28) {
                      iVar10 = *piVar33 + 0x11;
                      goto LAB_03fef2e4;
                    }
                    uVar31 = uVar31 - 1;
                    piVar33 = piVar33 + 4;
                  } while (uVar31 != 0);
                }
                uVar14 = 0x11;
                goto LAB_03fef2d4;
              }
              break;
            }
          }
          lVar28 = *plVar16;
          uVar31 = (ulong)*(ushort *)(lVar28 + 0x12e);
          if (uVar31 != 0) {
            piVar33 = (int *)(*(long *)(lVar28 + 0xb0) + 8);
            do {
              if (*(long *)(piVar33 + -2) == *(long *)puVar37) {
                puVar15 = (undefined8 *)(lVar28 + (long)(*piVar33 + 0x13) * 0x10 + 0x138);
                goto LAB_03fef21c;
              }
              uVar31 = uVar31 - 1;
              piVar33 = piVar33 + 4;
            } while (uVar31 != 0);
          }
          plVar22 = (long *)0x13;
          puVar15 = (undefined8 *)func_0x03b70e70(plVar16);
LAB_03fef21c:
          unaff_x24 = (long *)(*(code *)*puVar15)(plVar16,puVar15[1]);
          if (unaff_x24 == (long *)0x0) break;
          lVar29 = *unaff_x24;
          lVar28 = *(long *)puVar4;
          uVar31 = (ulong)*(ushort *)(lVar29 + 0x12e);
          if (uVar31 != 0) {
            piVar33 = (int *)(*(long *)(lVar29 + 0xb0) + 8);
            do {
              if (*(long *)(piVar33 + -2) == lVar28) {
                iVar10 = *piVar33 + 0x10;
                goto LAB_03fef2e4;
              }
              uVar31 = uVar31 - 1;
              piVar33 = piVar33 + 4;
            } while (uVar31 != 0);
          }
          uVar14 = 0x10;
        }
        else {
          lVar28 = *plVar16;
          uVar31 = (ulong)*(ushort *)(lVar28 + 0x12e);
          if (uVar31 != 0) {
            piVar33 = (int *)(*(long *)(lVar28 + 0xb0) + 8);
            do {
              if (*(long *)(piVar33 + -2) == *(long *)puVar37) {
                puVar15 = (undefined8 *)(lVar28 + (long)(*piVar33 + 0x13) * 0x10 + 0x138);
                goto LAB_03fef170;
              }
              uVar31 = uVar31 - 1;
              piVar33 = piVar33 + 4;
            } while (uVar31 != 0);
          }
          plVar22 = (long *)0x13;
          puVar15 = (undefined8 *)func_0x03b70e70(plVar16);
LAB_03fef170:
          unaff_x24 = (long *)(*(code *)*puVar15)(plVar16,puVar15[1]);
          if (unaff_x24 == (long *)0x0) break;
          lVar29 = *unaff_x24;
          lVar28 = *(long *)puVar4;
          uVar31 = (ulong)*(ushort *)(lVar29 + 0x12e);
          if (uVar31 != 0) {
            piVar33 = (int *)(*(long *)(lVar29 + 0xb0) + 8);
LAB_03fef19c:
            if (*(long *)(piVar33 + -2) != lVar28) goto code_r0x03fef1a8;
            iVar10 = *piVar33 + 0xf;
LAB_03fef2e4:
            puVar15 = (undefined8 *)(lVar29 + (long)iVar10 * 0x10 + 0x138);
            goto LAB_03fef2ec;
          }
LAB_03fef1b4:
          uVar14 = 0xf;
        }
LAB_03fef2d4:
        puVar15 = (undefined8 *)func_0x03b70e70(unaff_x24,lVar28,uVar14);
LAB_03fef2ec:
        plVar34 = (long *)(*(code *)*puVar15)(unaff_x24,puVar15[1]);
        bVar1 = (int)uVar13 < 1;
        uVar13 = uVar13 - 1;
        if (bVar1) {
          return plVar34;
        }
      }
    }
    lVar28 = func_0x03b38d18();
    puVar6 = (undefined8 *)((long)ppcVar7 + -0x80);
    *(code **)((long)ppcVar7 + -0x80) =
         il2cpp_Units_CoreUnit_Movement_UnitsMovementManager__LateTick;
    *(ulong *)((long)ppcVar7 + -0x70) = uVar24 & 0xffffffff;
    *(long *)((long)ppcVar7 + -0x68) = lVar27;
    plVar34 = plVar22;
    if ((bRam0000000008d6dcc1 & 1) == 0) {
      func_0x03b38a70(PTR_DAT_087a7bd8);
      func_0x03b38a70(PTR_DAT_087a8b78);
      func_0x03b38a70(PTR_DAT_087a75f8);
      bRam0000000008d6dcc1 = 1;
      plVar34 = plVar22;
    }
    plVar22 = (long *)func_0x07b99d00(0);
    if (extraout_s0_00 == 0.0) {
      return plVar22;
    }
    plVar22 = *(long **)(lVar28 + 0x18);
    if (plVar22 != (long *)0x0) {
      lVar27 = *plVar22;
      uVar24 = (ulong)*(ushort *)(lVar27 + 0x12e);
      if (uVar24 != 0) {
        piVar33 = (int *)(*(long *)(lVar27 + 0xb0) + 8);
        do {
          if (*(long *)(piVar33 + -2) == *(long *)PTR_DAT_087a7bd8) {
            puVar15 = (undefined8 *)(lVar27 + (long)*piVar33 * 0x10 + 0x138);
            goto LAB_03fef408;
          }
          uVar24 = uVar24 - 1;
          piVar33 = piVar33 + 4;
        } while (uVar24 != 0);
      }
      plVar34 = (long *)0x0;
      puVar15 = (undefined8 *)func_0x03b70e70(plVar22);
LAB_03fef408:
      uVar24 = (*(code *)*puVar15)(plVar22,puVar15[1]);
      if ((uVar24 & 1) != 0) {
        plVar22 = *(long **)(lVar28 + 0x18);
        if (plVar22 != (long *)0x0) {
          lVar27 = *plVar22;
          uVar24 = (ulong)*(ushort *)(lVar27 + 0x12e);
          if (uVar24 != 0) {
            piVar33 = (int *)(*(long *)(lVar27 + 0xb0) + 8);
            do {
              if (*(long *)(piVar33 + -2) == *(long *)PTR_DAT_087a75f8) {
                puVar15 = (undefined8 *)(lVar27 + (long)(*piVar33 + 0x13) * 0x10 + 0x138);
                goto LAB_03fef478;
              }
              uVar24 = uVar24 - 1;
              piVar33 = piVar33 + 4;
            } while (uVar24 != 0);
          }
          plVar34 = (long *)0x13;
          puVar15 = (undefined8 *)func_0x03b70e70(plVar22);
LAB_03fef478:
          plVar21 = (long *)(*(code *)*puVar15)(plVar22,puVar15[1]);
          if (plVar21 != (long *)0x0) {
            lVar27 = *plVar21;
            uVar24 = (ulong)*(ushort *)(lVar27 + 0x12e);
            if (uVar24 != 0) {
              piVar33 = (int *)(*(long *)(lVar27 + 0xb0) + 8);
              do {
                if (*(long *)(piVar33 + -2) == *(long *)PTR_DAT_087a8b78) {
                  puVar15 = (undefined8 *)(lVar27 + (long)(*piVar33 + 0xf) * 0x10 + 0x138);
                  goto LAB_03fef4e4;
                }
                uVar24 = uVar24 - 1;
                piVar33 = piVar33 + 4;
              } while (uVar24 != 0);
            }
            puVar15 = (undefined8 *)func_0x03b70e70(plVar21,*(long *)PTR_DAT_087a8b78,0xf);
LAB_03fef4e4:
            (*(code *)*puVar15)(plVar21,puVar15[1]);
            goto LAB_03fef4f0;
          }
        }
        pcVar39 = il2cpp_Units_CoreUnit_Movement_UnitsMovementManager__RemoveUnitFrom;
        auVar57 = func_0x03b38d18();
        ppcVar7 = (code **)((long)ppcVar7 + -0x80);
        goto code_r0x03fef524;
      }
    }
LAB_03fef4f0:
    il2cpp_Units_CoreUnit_Movement_UnitsMovementManager__UpdateUnits
              (lVar28,*(undefined8 *)(lVar28 + 0x28),0,1);
    auVar57._8_8_ = *(undefined8 *)(lVar28 + 0x20);
    auVar57._0_8_ = lVar28;
    plVar21 = (long *)0x0;
    plVar34 = *(long **)((long)ppcVar7 + -0x70);
    plVar16 = *(long **)((long)ppcVar7 + -0x68);
    uVar24 = 1;
    ppcVar7 = (code **)((long)ppcVar7 + -0x60);
    pcVar39 = (code *)*puVar6;
    plVar22 = plVar35;
    unaff_x24 = plVar38;
  } while( true );
code_r0x03fef1a8:
  uVar31 = uVar31 - 1;
  piVar33 = piVar33 + 4;
  if (uVar31 == 0) goto LAB_03fef1b4;
  goto LAB_03fef19c;
code_r0x03fef524:
  lVar27 = auVar57._8_8_;
  plVar21 = auVar57._0_8_;
  *(code **)((long)ppcVar7 + -0x40) = pcVar39;
  *(long **)((long)ppcVar7 + -0x30) = plVar38;
  *(long **)((long)ppcVar7 + -0x28) = unaff_x23;
  *(long **)((long)ppcVar7 + -0x20) = plVar35;
  *(ulong *)((long)ppcVar7 + -0x18) = uVar30;
  *(long **)((long)ppcVar7 + -0x10) = plVar22;
  *(long *)((long)ppcVar7 + -8) = lVar28;
  if ((bRam0000000008d6dcc5 & 1) == 0) {
    func_0x03b38a70(PTR_DAT_087ad610);
    func_0x03b38a70(PTR_DAT_087a9288);
    func_0x03b38a70(PTR_DAT_087ad608);
    func_0x03b38a70(PTR_DAT_087ad618);
    bRam0000000008d6dcc5 = 1;
  }
  puVar36 = PTR_DAT_087ad618;
  puVar37 = PTR_DAT_087ad610;
  if (lVar27 == 0) {
    auVar57 = func_0x03b38d18();
    plVar22 = auVar57._8_8_;
    lVar27 = auVar57._0_8_;
    *(code **)((long)ppcVar7 + -0x80) =
         il2cpp_Units_CoreUnit_Movement_UnitsMovementManager__UnitSpawned;
    *(long **)((long)ppcVar7 + -0x70) = plVar38;
    *(long **)((long)ppcVar7 + -0x68) = unaff_x23;
    *(undefined8 *)((long)ppcVar7 + -0x60) = 0x8d6d000;
    *(ulong *)((long)ppcVar7 + -0x58) = (ulong)plVar34 & 0xffffffff;
    *(long **)((long)ppcVar7 + -0x50) = plVar21;
    *(undefined8 *)((long)ppcVar7 + -0x48) = 0;
    if ((bRam0000000008d6dcc3 & 1) == 0) {
      func_0x03b38a70(PTR_DAT_087a85c8);
      func_0x03b38a70(PTR_DAT_087a75f0);
      func_0x03b38a70(PTR_DAT_087a75f8);
      func_0x03b38a70(PTR_DAT_087a8718);
      func_0x03b38a70(PTR_DAT_087ad620);
      bRam0000000008d6dcc3 = 1;
    }
    puVar37 = PTR_DAT_087a75f8;
    if (plVar22 == (long *)0x0) goto LAB_03fefb9c;
    lVar28 = *plVar22;
    uVar30 = (ulong)*(ushort *)(lVar28 + 0x12e);
    if (uVar30 == 0) goto LAB_03fef6a0;
    piVar33 = (int *)(*(long *)(lVar28 + 0xb0) + 8);
    goto LAB_03fef688;
  }
  iVar10 = *(int *)(lVar27 + 0x18) + -1;
  uVar14 = func_0x0547a534(lVar27,iVar10,*(undefined8 *)PTR_DAT_087ad608);
  func_0x0547a588(lVar27,(ulong)plVar34 & 0xffffffff,uVar14,*(undefined8 *)puVar36);
  func_0x0547bf68(lVar27,iVar10,*(undefined8 *)puVar37);
  plVar22 = *(long **)((long)ppcVar7 + -0x20);
  puVar37 = *(undefined **)((long)ppcVar7 + -0x28);
  *(undefined8 *)((long)ppcVar7 + -0x40) = *(undefined8 *)((long)ppcVar7 + -0x40);
  *(undefined8 *)((long)ppcVar7 + -0x30) = *(undefined8 *)((long)ppcVar7 + -0x30);
  *(undefined **)((long)ppcVar7 + -0x28) = puVar37;
  *(long **)((long)ppcVar7 + -0x20) = plVar22;
  *(undefined8 *)((long)ppcVar7 + -0x18) = *(undefined8 *)((long)ppcVar7 + -0x18);
  *(undefined8 *)((long)ppcVar7 + -0x10) = *(undefined8 *)((long)ppcVar7 + -0x10);
  *(undefined8 *)((long)ppcVar7 + -8) = *(undefined8 *)((long)ppcVar7 + -8);
  plVar34 = (long *)0x8d6d000;
  if ((bRam0000000008d6dcc6 & 1) == 0) {
    func_0x03b38a70(PTR_DAT_087a75f8);
    func_0x03b38a70(PTR_DAT_087a9288);
    plVar21 = (long *)func_0x03b38a70(PTR_DAT_087ad608);
    bRam0000000008d6dcc6 = 1;
  }
  puVar4 = PTR_DAT_087ad608;
  puVar36 = PTR_DAT_087a75f8;
  if (lVar27 == 0) {
LAB_03fefe2c:
    lVar27 = func_0x03b38d18();
    plVar21 = *(long **)(lVar27 + 0x30);
    if (plVar21 == (long *)0x0) {
      puVar9 = (undefined1 *)((long)ppcVar7 + -0x50);
      *(undefined8 *)((long)ppcVar7 + -0x50) = 0x3fefe30;
      uVar14 = 0x3fefe54;
      plVar22 = (long *)func_0x03b38d18();
      goto il2cpp_UnityEngine_Component___ctor;
    }
    fVar43 = *(float *)(lVar27 + 0x20);
    fVar46 = *(float *)(lVar27 + 0x24);
    plVar35 = (long *)0x1;
    fVar49 = *(float *)(lVar27 + 0x28);
    *(ulong *)((long)ppcVar7 + -0x90) = unaff_d11;
    *(ulong *)((long)ppcVar7 + -0x88) = unaff_d10;
    *(undefined8 *)((long)ppcVar7 + -0x80) = unaff_d9;
    *(undefined8 *)((long)ppcVar7 + -0x78) = unaff_d8;
    *(undefined8 *)((long)ppcVar7 + -0x70) = 0x3fefe30;
    *(long **)((long)ppcVar7 + -0x60) = plVar22;
    *(long **)((long)ppcVar7 + -0x58) = plVar34;
    *(undefined1 (*) [16])((long)ppcVar7 + -0x50) = auVar57;
    uVar30 = (ulong)(uint)fVar49;
    uVar24 = (ulong)(uint)fVar43;
    fVar47 = fVar49;
    if ((bRam0000000008d6dcac & 1) == 0) {
      func_0x03b38a70(PTR_DAT_087a75f0);
      func_0x03b38a70(PTR_DAT_087a8838);
      func_0x03b38a70(PTR_DAT_087a75f8);
      func_0x03b38a70(PTR_DAT_08794270);
      bRam0000000008d6dcac = 1;
    }
    func_0x03fe9548(plVar21);
    if (*(int *)(*(long *)PTR_DAT_08794270 + 0xe4) == 0) {
      func_0x03b38bec();
    }
    plVar34 = (long *)func_0x07b92314(plVar21,0);
    if (((ulong)plVar34 & 1) == 0) {
      return plVar34;
    }
    lVar27 = func_0x07b868bc(plVar21,0);
    puVar36 = (undefined *)0x8d6d000;
    if (lVar27 == 0) goto LAB_03fed264;
    fVar40 = (float)func_0x07b9da24(lVar27,0);
    puVar4 = PTR_DAT_087a75f8;
    plVar34 = (long *)plVar21[0xc];
    plVar35 = (long *)0x0;
    if (plVar34 == (long *)0x0) goto LAB_03fed264;
    unaff_d11 = (ulong)(uint)fVar47;
    lVar27 = *plVar34;
    uVar30 = (ulong)*(ushort *)(lVar27 + 0x12e);
    fVar46 = fVar47;
    if (uVar30 == 0) goto LAB_03fecf68;
    piVar33 = (int *)(*(long *)(lVar27 + 0xb0) + 8);
    goto LAB_03fecf50;
  }
  if (*(int *)(lVar27 + 0x18) < 1) {
    return plVar21;
  }
  plVar34 = (long *)0x0;
  while( true ) {
    lVar28 = func_0x0547a534(lVar27,plVar34,*(undefined8 *)puVar4);
    if (lVar28 == 0) break;
    plVar21 = (long *)func_0x0547a534(lVar27,plVar34,*(undefined8 *)puVar4);
    puVar37 = puVar4;
    if (plVar21 == (long *)0x0) goto LAB_03fefe2c;
    lVar28 = *plVar21;
    uVar30 = (ulong)*(ushort *)(lVar28 + 0x12e);
    if (uVar30 != 0) {
      piVar33 = (int *)(*(long *)(lVar28 + 0xb0) + 8);
      do {
        if (*(long *)(piVar33 + -2) == *(long *)puVar36) {
          puVar15 = (undefined8 *)(lVar28 + (long)(*piVar33 + 0x13) * 0x10 + 0x138);
          goto LAB_03fefdd8;
        }
        uVar30 = uVar30 - 1;
        piVar33 = piVar33 + 4;
      } while (uVar30 != 0);
    }
    puVar15 = (undefined8 *)func_0x03b70e70(plVar21,*(long *)puVar36,0x13);
LAB_03fefdd8:
    plVar35 = (long *)(*(code *)*puVar15)(plVar21,puVar15[1]);
    if (plVar35 == (long *)0x0) break;
    uVar13 = (int)plVar34 + 1;
    plVar34 = (long *)(ulong)uVar13;
    plVar22 = plVar21;
    if (*(int *)(lVar27 + 0x18) <= (int)uVar13) {
      return plVar35;
    }
  }
  plVar22 = *(long **)((long)ppcVar7 + -0x10);
  lVar28 = *(long *)((long)ppcVar7 + -8);
  plVar35 = *(long **)((long)ppcVar7 + -0x20);
  uVar30 = *(ulong *)((long)ppcVar7 + -0x18);
  plVar38 = *(long **)((long)ppcVar7 + -0x30);
  unaff_x23 = *(long **)((long)ppcVar7 + -0x28);
  pcVar39 = *(code **)((long)ppcVar7 + -0x40);
  goto code_r0x03fef524;
  while( true ) {
    uVar30 = uVar30 - 1;
    piVar33 = piVar33 + 4;
    if (uVar30 == 0) break;
LAB_03fecf50:
    if (*(long *)(piVar33 + -2) == *(long *)PTR_DAT_087a75f8) {
      puVar15 = (undefined8 *)(lVar27 + (long)(*piVar33 + 0x10) * 0x10 + 0x138);
      goto LAB_03fecf88;
    }
  }
LAB_03fecf68:
  puVar15 = (undefined8 *)func_0x03b70e70(plVar34,*(long *)PTR_DAT_087a75f8,0x10);
LAB_03fecf88:
  plVar34 = (long *)(*(code *)*puVar15)(plVar34,puVar15[1]);
  if (cRam0000000008d6b4b5 == '\0') {
    func_0x03b38a70(PTR_DAT_08795068);
    cRam0000000008d6b4b5 = '\x01';
  }
  plVar22 = (long *)0x8d6b000;
  if (cRam0000000008d6b4b6 == '\0') {
    func_0x03b38a70(PTR_DAT_08795070);
    cRam0000000008d6b4b6 = '\x01';
  }
  fVar43 = fVar43 - fVar40;
  fVar49 = fVar49 - fVar47;
  fVar47 = fVar46;
  if (*(int *)(*(long *)PTR_DAT_08795070 + 0xe4) == 0) {
    func_0x03b38bec();
    fVar47 = fVar46;
  }
  fVar46 = SQRT(fVar43 * fVar43 + fVar49 * fVar49);
  if (fVar46 <= _UNK_019636bc) {
    pfVar25 = *(float **)(*(long *)PTR_DAT_08795068 + 0xb8);
    fVar40 = pfVar25[1];
    fVar49 = pfVar25[2];
    fVar43 = *pfVar25;
    fVar46 = _UNK_019636bc;
  }
  else {
    fVar43 = fVar43 / fVar46;
    fVar40 = 0.0 / fVar46;
    fVar49 = fVar49 / fVar46;
    fVar46 = 0.0;
  }
  unaff_d10 = (ulong)(uint)fVar43;
  uVar24 = (ulong)(uint)fVar40;
  uVar30 = (ulong)(uint)fVar49;
  plVar35 = (long *)0x0;
  puVar36 = puVar4;
  if (plVar34 == (long *)0x0) {
LAB_03fed264:
    plVar16 = (long *)func_0x03b38d18();
    *(undefined8 *)((long)ppcVar7 + -0xa0) = 0x3fed268;
    *(long **)((long)ppcVar7 + -0x98) = plVar21;
    uVar31 = func_0x03fed2a8();
    uVar31 = uVar31 & 0xffffffff;
    *(undefined8 *)((long)ppcVar7 + -0x100) = unaff_d15;
    *(undefined8 *)((long)ppcVar7 + -0xf8) = unaff_d14;
    *(undefined8 *)((long)ppcVar7 + -0xf0) = unaff_d13;
    *(undefined8 *)((long)ppcVar7 + -0xe8) = unaff_d12;
    *(ulong *)((long)ppcVar7 + -0xe0) = unaff_d11;
    *(ulong *)((long)ppcVar7 + -0xd8) = unaff_d10;
    *(ulong *)((long)ppcVar7 + -0xd0) = uVar24;
    *(ulong *)((long)ppcVar7 + -200) = uVar30;
    *(undefined8 *)((long)ppcVar7 + -0xc0) = *(undefined8 *)((long)ppcVar7 + -0xa0);
    *(undefined **)((long)ppcVar7 + -0xb8) = puVar37;
    *(long **)((long)ppcVar7 + -0xb0) = plVar22;
    *(undefined **)((long)ppcVar7 + -0xa8) = puVar36;
    *(long **)((long)ppcVar7 + -0xa0) = plVar35;
    *(undefined8 *)((long)ppcVar7 + -0x98) = *(undefined8 *)((long)ppcVar7 + -0x98);
    if ((bRam0000000008d6dcaf & 1) == 0) {
      func_0x03b38a70(PTR_DAT_087a75f0);
      func_0x03b38a70(PTR_DAT_087a75f8);
      func_0x03b38a70(PTR_DAT_087960b0);
      bRam0000000008d6dcaf = 1;
    }
    puVar37 = PTR_DAT_087a75f8;
    plVar22 = (long *)plVar16[0xc];
    plVar34 = (long *)0x0;
    if (plVar22 != (long *)0x0) {
      lVar27 = *plVar22;
      uVar30 = (ulong)*(ushort *)(lVar27 + 0x12e);
      if (uVar30 != 0) {
        piVar33 = (int *)(*(long *)(lVar27 + 0xb0) + 8);
        do {
          if (*(long *)(piVar33 + -2) == *(long *)PTR_DAT_087a75f8) {
            puVar15 = (undefined8 *)(lVar27 + (long)*piVar33 * 0x10 + 0x138);
            goto LAB_03fed804;
          }
          uVar30 = uVar30 - 1;
          piVar33 = piVar33 + 4;
        } while (uVar30 != 0);
      }
      puVar15 = (undefined8 *)func_0x03b70e70(plVar22,*(long *)PTR_DAT_087a75f8,0);
LAB_03fed804:
      iVar10 = (*(code *)*puVar15)(plVar22,puVar15[1]);
      plVar34 = (long *)plVar16[0xc];
      if (iVar10 == 1) {
        if (plVar34 != (long *)0x0) {
          lVar27 = *plVar34;
          uVar30 = (ulong)*(ushort *)(lVar27 + 0x12e);
          if (uVar30 != 0) {
            piVar33 = (int *)(*(long *)(lVar27 + 0xb0) + 8);
            do {
              if (*(long *)(piVar33 + -2) == *(long *)puVar37) {
                puVar15 = (undefined8 *)(lVar27 + (long)(*piVar33 + 0x10) * 0x10 + 0x138);
                goto LAB_03fed8b4;
              }
              uVar30 = uVar30 - 1;
              piVar33 = piVar33 + 4;
            } while (uVar30 != 0);
          }
          puVar15 = (undefined8 *)func_0x03b70e70(plVar34,*(long *)puVar37,0x10);
LAB_03fed8b4:
          plVar22 = (long *)(*(code *)*puVar15)(plVar34,puVar15[1]);
          puVar36 = PTR_DAT_087a75f0;
          if (plVar22 != (long *)0x0) {
            lVar27 = *plVar22;
            uVar30 = (ulong)*(ushort *)(lVar27 + 0x12e);
            if (uVar30 != 0) {
              piVar33 = (int *)(*(long *)(lVar27 + 0xb0) + 8);
              do {
                if (*(long *)(piVar33 + -2) == *(long *)PTR_DAT_087a75f0) {
                  puVar15 = (undefined8 *)(lVar27 + (long)(*piVar33 + 0xd) * 0x10 + 0x138);
                  goto LAB_03fed98c;
                }
                uVar30 = uVar30 - 1;
                piVar33 = piVar33 + 4;
              } while (uVar30 != 0);
            }
            puVar15 = (undefined8 *)func_0x03b70e70(plVar22,*(long *)PTR_DAT_087a75f0,0xd);
LAB_03fed98c:
            uVar41 = (*(code *)*puVar15)(plVar22,puVar15[1]);
            if (cRam0000000008d6bda3 == '\0') {
              func_0x03b38a70(PTR_DAT_08795068);
              cRam0000000008d6bda3 = '\x01';
            }
            plVar34 = (long *)plVar16[0xc];
            if (plVar34 != (long *)0x0) {
              lVar27 = *plVar34;
              lVar28 = *(long *)(*(long *)PTR_DAT_08795068 + 0xb8);
              uVar30 = (ulong)*(ushort *)(lVar27 + 0x12e);
              uVar44 = *(undefined4 *)(lVar28 + 0x24);
              uVar48 = *(undefined4 *)(lVar28 + 0x28);
              uVar50 = *(undefined4 *)(lVar28 + 0x2c);
              if (uVar30 != 0) {
                piVar33 = (int *)(*(long *)(lVar27 + 0xb0) + 8);
                do {
                  if (*(long *)(piVar33 + -2) == *(long *)puVar37) {
                    puVar15 = (undefined8 *)(lVar27 + (long)(*piVar33 + 0x10) * 0x10 + 0x138);
                    goto LAB_03feda9c;
                  }
                  uVar30 = uVar30 - 1;
                  piVar33 = piVar33 + 4;
                } while (uVar30 != 0);
              }
              puVar15 = (undefined8 *)func_0x03b70e70(plVar34,*(long *)puVar37,0x10);
LAB_03feda9c:
              plVar22 = (long *)(*(code *)*puVar15)(plVar34,puVar15[1]);
              if (plVar22 != (long *)0x0) {
                lVar28 = *plVar22;
                lVar27 = *(long *)puVar36;
                uVar30 = (ulong)*(ushort *)(lVar28 + 0x12e);
                if (uVar30 != 0) {
                  piVar33 = (int *)(*(long *)(lVar28 + 0xb0) + 8);
                  do {
                    if (*(long *)(piVar33 + -2) == lVar27) {
                      puVar15 = (undefined8 *)(lVar28 + (long)(*piVar33 + 0x13) * 0x10 + 0x138);
                      goto LAB_03fedb64;
                    }
                    uVar30 = uVar30 - 1;
                    piVar33 = piVar33 + 4;
                  } while (uVar30 != 0);
                }
                puVar15 = (undefined8 *)func_0x03b70e70(plVar22,lVar27,0x13);
LAB_03fedb64:
                fVar43 = (float)(*(code *)*puVar15)(plVar22,puVar15[1]);
                plVar16 = (long *)plVar16[0xc];
                plVar34 = plVar22;
                if (plVar16 != (long *)0x0) {
                  lVar27 = *plVar16;
                  uVar30 = (ulong)*(ushort *)(lVar27 + 0x12e);
                  if (uVar30 != 0) {
                    piVar33 = (int *)(*(long *)(lVar27 + 0xb0) + 8);
                    do {
                      if (*(long *)(piVar33 + -2) == *(long *)puVar37) {
                        puVar15 = (undefined8 *)(lVar27 + (long)(*piVar33 + 0x10) * 0x10 + 0x138);
                        goto LAB_03fedc3c;
                      }
                      uVar30 = uVar30 - 1;
                      piVar33 = piVar33 + 4;
                    } while (uVar30 != 0);
                  }
                  puVar15 = (undefined8 *)func_0x03b70e70(plVar16,*(long *)puVar37,0x10);
LAB_03fedc3c:
                  plVar22 = (long *)(*(code *)*puVar15)(plVar16,puVar15[1]);
                  if (plVar22 != (long *)0x0) {
                    lVar28 = *plVar22;
                    lVar27 = *(long *)puVar36;
                    uVar30 = (ulong)*(ushort *)(lVar28 + 0x12e);
                    if (uVar30 != 0) {
                      piVar33 = (int *)(*(long *)(lVar28 + 0xb0) + 8);
                      do {
                        if (*(long *)(piVar33 + -2) == lVar27) {
                          puVar15 = (undefined8 *)(lVar28 + (long)(*piVar33 + 0x14) * 0x10 + 0x138);
                          goto LAB_03fedd04;
                        }
                        uVar30 = uVar30 - 1;
                        piVar33 = piVar33 + 4;
                      } while (uVar30 != 0);
                    }
                    puVar15 = (undefined8 *)func_0x03b70e70(plVar22,lVar27,0x14);
LAB_03fedd04:
                    fVar49 = (float)(*(code *)*puVar15)(plVar22,puVar15[1]);
                    uVar11 = func_0x07b8d420(uVar31,0);
                    if (*(int *)(*(long *)PTR_DAT_087960b0 + 0xe4) == 0) {
                      func_0x03b38bec(*(long *)PTR_DAT_087960b0);
                    }
                    puVar37 = PTR_DAT_087960b0;
                    uVar14 = *(undefined8 *)((long)ppcVar7 + -0xc0);
                    uVar54 = *(undefined8 *)((long)ppcVar7 + -0xe0);
                    uVar53 = *(undefined8 *)((long)ppcVar7 + -0xd8);
                    uVar52 = *(undefined8 *)((long)ppcVar7 + -0xd0);
                    uVar51 = *(undefined8 *)((long)ppcVar7 + -200);
                    uVar56 = *(undefined8 *)((long)ppcVar7 + -0xf0);
                    *(undefined8 *)((long)ppcVar7 + -0xf0) = *(undefined8 *)((long)ppcVar7 + -0xf8);
                    *(undefined8 *)((long)ppcVar7 + -0xe0) = uVar56;
                    *(undefined8 *)((long)ppcVar7 + -0xd8) = *(undefined8 *)((long)ppcVar7 + -0xe8);
                    *(undefined8 *)((long)ppcVar7 + -0xd0) = uVar54;
                    *(undefined8 *)((long)ppcVar7 + -200) = uVar53;
                    *(undefined8 *)((long)ppcVar7 + -0xc0) = uVar52;
                    *(undefined8 *)((long)ppcVar7 + -0xb8) = uVar51;
                    *(undefined8 *)((long)ppcVar7 + -0xb0) = uVar14;
                    *(undefined8 *)((long)ppcVar7 + -0xa8) = *(undefined8 *)((long)ppcVar7 + -0xa8);
                    *(undefined8 *)((long)ppcVar7 + -0xa0) = *(undefined8 *)((long)ppcVar7 + -0xa0);
                    *(undefined8 *)((long)ppcVar7 + -0x98) = *(undefined8 *)((long)ppcVar7 + -0x98);
                    if ((bRam0000000008d87499 & 1) == 0) {
                      func_0x03b38a70(PTR_DAT_087960b0,0);
                      bRam0000000008d87499 = 1;
                    }
                    lVar27 = *(long *)puVar37;
                    *(undefined8 *)((long)ppcVar7 + -0xe8) = 0;
                    if (*(int *)(lVar27 + 0xe4) == 0) {
                      func_0x03b38bec();
                    }
                    *(undefined8 *)((long)ppcVar7 + -0xe8) = 0;
                    uVar13 = func_0x07c3ac2c(uVar41,fVar46,fVar47,uVar44,uVar48,uVar50,
                                             fVar43 + fVar49 * 0.5,
                                             (undefined1 *)((long)ppcVar7 + -0xe8),uVar11,0);
                    return (long *)(ulong)(uVar13 & 1);
                  }
                }
              }
            }
          }
        }
      }
      else if (plVar34 != (long *)0x0) {
        lVar27 = *plVar34;
        uVar30 = (ulong)*(ushort *)(lVar27 + 0x12e);
        if (uVar30 != 0) {
          piVar33 = (int *)(*(long *)(lVar27 + 0xb0) + 8);
          do {
            if (*(long *)(piVar33 + -2) == *(long *)puVar37) {
              puVar15 = (undefined8 *)(lVar27 + (long)(*piVar33 + 0x10) * 0x10 + 0x138);
              goto LAB_03fed920;
            }
            uVar30 = uVar30 - 1;
            piVar33 = piVar33 + 4;
          } while (uVar30 != 0);
        }
        puVar15 = (undefined8 *)func_0x03b70e70(plVar34,*(long *)puVar37,0x10);
LAB_03fed920:
        plVar22 = (long *)(*(code *)*puVar15)(plVar34,puVar15[1]);
        puVar36 = PTR_DAT_087a75f0;
        if (plVar22 != (long *)0x0) {
          lVar27 = *plVar22;
          uVar30 = (ulong)*(ushort *)(lVar27 + 0x12e);
          if (uVar30 != 0) {
            piVar33 = (int *)(*(long *)(lVar27 + 0xb0) + 8);
            do {
              if (*(long *)(piVar33 + -2) == *(long *)PTR_DAT_087a75f0) {
                puVar15 = (undefined8 *)(lVar27 + (long)(*piVar33 + 0x13) * 0x10 + 0x138);
                goto LAB_03feda34;
              }
              uVar30 = uVar30 - 1;
              piVar33 = piVar33 + 4;
            } while (uVar30 != 0);
          }
          puVar15 = (undefined8 *)func_0x03b70e70(plVar22,*(long *)PTR_DAT_087a75f0,0x13);
LAB_03feda34:
          fVar43 = (float)(*(code *)*puVar15)(plVar22,puVar15[1]);
          plVar34 = (long *)plVar16[0xc];
          if (plVar34 != (long *)0x0) {
            lVar27 = *plVar34;
            uVar30 = (ulong)*(ushort *)(lVar27 + 0x12e);
            if (uVar30 != 0) {
              piVar33 = (int *)(*(long *)(lVar27 + 0xb0) + 8);
              do {
                if (*(long *)(piVar33 + -2) == *(long *)puVar37) {
                  puVar15 = (undefined8 *)(lVar27 + (long)(*piVar33 + 0x10) * 0x10 + 0x138);
                  goto LAB_03fedb00;
                }
                uVar30 = uVar30 - 1;
                piVar33 = piVar33 + 4;
              } while (uVar30 != 0);
            }
            puVar15 = (undefined8 *)func_0x03b70e70(plVar34,*(long *)puVar37,0x10);
LAB_03fedb00:
            plVar22 = (long *)(*(code *)*puVar15)(plVar34,puVar15[1]);
            if (plVar22 != (long *)0x0) {
              lVar28 = *plVar22;
              lVar27 = *(long *)puVar36;
              uVar30 = (ulong)*(ushort *)(lVar28 + 0x12e);
              if (uVar30 != 0) {
                piVar33 = (int *)(*(long *)(lVar28 + 0xb0) + 8);
                do {
                  if (*(long *)(piVar33 + -2) == lVar27) {
                    puVar15 = (undefined8 *)(lVar28 + (long)(*piVar33 + 0xe) * 0x10 + 0x138);
                    goto LAB_03fedbcc;
                  }
                  uVar30 = uVar30 - 1;
                  piVar33 = piVar33 + 4;
                } while (uVar30 != 0);
              }
              puVar15 = (undefined8 *)func_0x03b70e70(plVar22,lVar27,0xe);
LAB_03fedbcc:
              fVar49 = (float)(*(code *)*puVar15)(plVar22,puVar15[1]);
              plVar16 = (long *)plVar16[0xc];
              plVar34 = plVar22;
              if (plVar16 != (long *)0x0) {
                lVar27 = *plVar16;
                uVar30 = (ulong)*(ushort *)(lVar27 + 0x12e);
                fVar40 = fVar47;
                fVar45 = fVar46;
                if (uVar30 != 0) {
                  piVar33 = (int *)(*(long *)(lVar27 + 0xb0) + 8);
                  do {
                    if (*(long *)(piVar33 + -2) == *(long *)puVar37) {
                      puVar15 = (undefined8 *)(lVar27 + (long)(*piVar33 + 0x10) * 0x10 + 0x138);
                      goto LAB_03fedca0;
                    }
                    uVar30 = uVar30 - 1;
                    piVar33 = piVar33 + 4;
                  } while (uVar30 != 0);
                }
                puVar15 = (undefined8 *)func_0x03b70e70(plVar16,*(long *)puVar37,0x10);
LAB_03fedca0:
                plVar22 = (long *)(*(code *)*puVar15)(plVar16,puVar15[1]);
                if (plVar22 != (long *)0x0) {
                  lVar28 = *plVar22;
                  lVar27 = *(long *)puVar36;
                  uVar30 = (ulong)*(ushort *)(lVar28 + 0x12e);
                  if (uVar30 != 0) {
                    piVar33 = (int *)(*(long *)(lVar28 + 0xb0) + 8);
                    do {
                      if (*(long *)(piVar33 + -2) == lVar27) {
                        puVar15 = (undefined8 *)(lVar28 + (long)(*piVar33 + 10) * 0x10 + 0x138);
                        goto LAB_03fedd9c;
                      }
                      uVar30 = uVar30 - 1;
                      piVar33 = piVar33 + 4;
                    } while (uVar30 != 0);
                  }
                  puVar15 = (undefined8 *)func_0x03b70e70(plVar22,lVar27,10);
LAB_03fedd9c:
                  lVar27 = (*(code *)*puVar15)(plVar22,puVar15[1]);
                  plVar16 = plVar22;
                  if (lVar27 != 0) {
                    fVar55 = fVar43 + -0.5;
                    fVar42 = (float)func_0x07b9e368(lVar27,0);
                    uVar41 = func_0x07b8d420(uVar31,0);
                    if (*(int *)(*(long *)PTR_DAT_087960b0 + 0xe4) == 0) {
                      func_0x03b38bec(*(long *)PTR_DAT_087960b0);
                    }
                    puVar37 = PTR_DAT_087960b0;
                    uVar14 = *(undefined8 *)((long)ppcVar7 + -0xb0);
                    uVar51 = *(undefined8 *)((long)ppcVar7 + -0xc0);
                    uVar53 = *(undefined8 *)((long)ppcVar7 + -0xd0);
                    uVar52 = *(undefined8 *)((long)ppcVar7 + -200);
                    *(undefined8 *)((long)ppcVar7 + -0xd0) = *(undefined8 *)((long)ppcVar7 + -0xe0);
                    *(undefined8 *)((long)ppcVar7 + -200) = *(undefined8 *)((long)ppcVar7 + -0xd8);
                    *(undefined8 *)((long)ppcVar7 + -0xc0) = uVar53;
                    *(undefined8 *)((long)ppcVar7 + -0xb8) = uVar52;
                    *(undefined8 *)((long)ppcVar7 + -0xb0) = uVar51;
                    *(undefined8 *)((long)ppcVar7 + -0xa8) = *(undefined8 *)((long)ppcVar7 + -0xa8);
                    *(undefined8 *)((long)ppcVar7 + -0xa0) = *(undefined8 *)((long)ppcVar7 + -0xa0);
                    *(undefined8 *)((long)ppcVar7 + -0x98) = *(undefined8 *)((long)ppcVar7 + -0x98);
                    if ((bRam0000000008d874d7 & 1) == 0) {
                      func_0x03b38a70(PTR_DAT_087960b0,0);
                      bRam0000000008d874d7 = 1;
                    }
                    if (*(int *)(*(long *)puVar37 + 0xe4) == 0) {
                      func_0x03b38bec();
                    }
                    puVar37 = PTR_DAT_087960b0;
                    *(undefined8 *)((long)ppcVar7 + -0xe0) = *(undefined8 *)((long)ppcVar7 + -0xd0);
                    *(undefined8 *)((long)ppcVar7 + -0xd8) = *(undefined8 *)((long)ppcVar7 + -200);
                    *(undefined8 *)((long)ppcVar7 + -0xd0) = *(undefined8 *)((long)ppcVar7 + -0xc0);
                    *(undefined8 *)((long)ppcVar7 + -200) = *(undefined8 *)((long)ppcVar7 + -0xb8);
                    *(undefined8 *)((long)ppcVar7 + -0xc0) = *(undefined8 *)((long)ppcVar7 + -0xb0);
                    *(undefined8 *)((long)ppcVar7 + -0xb0) = uVar14;
                    *(undefined8 *)((long)ppcVar7 + -0xa8) = *(undefined8 *)((long)ppcVar7 + -0xa8);
                    *(undefined8 *)((long)ppcVar7 + -0xa0) = *(undefined8 *)((long)ppcVar7 + -0xa0);
                    *(undefined8 *)((long)ppcVar7 + -0x98) = *(undefined8 *)((long)ppcVar7 + -0x98);
                    if ((bRam0000000008d874d6 & 1) == 0) {
                      func_0x03b38a70(PTR_DAT_087960b0,0);
                      bRam0000000008d874d6 = 1;
                    }
                    if (*(int *)(*(long *)puVar37 + 0xe4) == 0) {
                      func_0x03b38bec();
                    }
                    puVar37 = PTR_DAT_087960b0;
                    uVar14 = *(undefined8 *)((long)ppcVar7 + -0xc0);
                    *(undefined8 *)((long)ppcVar7 + -0xc0) = *(undefined8 *)((long)ppcVar7 + -200);
                    *(undefined8 *)((long)ppcVar7 + -0xb8) = uVar14;
                    *(undefined8 *)((long)ppcVar7 + -0xb0) = *(undefined8 *)((long)ppcVar7 + -0xb0);
                    *(undefined8 *)((long)ppcVar7 + -0xa8) = *(undefined8 *)((long)ppcVar7 + -0xa8);
                    *(undefined8 *)((long)ppcVar7 + -0xa0) = *(undefined8 *)((long)ppcVar7 + -0xa0);
                    *(undefined8 *)((long)ppcVar7 + -0x98) = *(undefined8 *)((long)ppcVar7 + -0x98);
                    *(undefined8 *)((long)ppcVar7 + -200) = 0;
                    *(float *)((long)ppcVar7 + -0xd4) = fVar49 + fVar55 * fVar42;
                    *(float *)((long)ppcVar7 + -0xd0) = fVar46 + fVar55 * fVar45;
                    *(float *)((long)ppcVar7 + -0xcc) = fVar47 + fVar55 * fVar40;
                    if ((bRam0000000008d874d5 & 1) == 0) {
                      func_0x03b38a70(PTR_DAT_087960b0,uVar41,0);
                      bRam0000000008d874d5 = 1;
                    }
                    if (*(int *)(*(long *)puVar37 + 0xe4) == 0) {
                      func_0x03b38bec();
                    }
                    if (pcRam0000000008d87518 == (code *)0x0) {
                      pcRam0000000008d87518 = (code *)func_0x03b38a34(&UNK_0198423f);
                    }
                    uVar13 = (*pcRam0000000008d87518)
                                       (fVar43,(undefined1 *)((long)ppcVar7 + -200),
                                        (undefined1 *)((long)ppcVar7 + -0xd4),uVar41,0);
                    return (long *)(ulong)(uVar13 & 1);
                  }
                }
              }
            }
          }
        }
      }
    }
    lVar27 = func_0x03b38d18();
    puVar9 = (undefined1 *)((long)ppcVar7 + -0x120);
    *(undefined8 *)((long)ppcVar7 + -0x120) = 0x3fede3c;
    *(long **)((long)ppcVar7 + -0x110) = plVar16;
    *(ulong *)((long)ppcVar7 + -0x108) = uVar31;
    if ((bRam0000000008d6dcb1 & 1) == 0) {
      func_0x03b38a70(PTR_DAT_087a9350);
      bRam0000000008d6dcb1 = 1;
    }
    plVar22 = *(long **)(lVar27 + 0xa0);
    if (plVar22 == (long *)0x0) {
      uVar14 = 0x3fedee0;
      plVar22 = (long *)func_0x03b38d18();
      auVar57 = ZEXT816(0x8d6d000);
il2cpp_UnityEngine_Component___ctor:
      puVar37 = PTR_DAT_08794270;
      *(undefined8 *)(puVar9 + -0x20) = uVar14;
      *(long **)(puVar9 + -0x18) = plVar34;
      *(undefined1 (*) [16])(puVar9 + -0x10) = auVar57;
      if ((bRam0000000008d83ee5 & 1) == 0) {
        func_0x03b38a70(PTR_DAT_08794270,0);
        bRam0000000008d83ee5 = 1;
      }
      if (*(int *)(*(long *)puVar37 + 0xe4) == 0) {
        func_0x03b38bec();
      }
      return plVar22;
    }
    lVar27 = *plVar22;
    uVar30 = (ulong)*(ushort *)(lVar27 + 0x12e);
    if (uVar30 != 0) {
      piVar33 = (int *)(*(long *)(lVar27 + 0xb0) + 8);
      do {
        if (*(long *)(piVar33 + -2) == *(long *)PTR_DAT_087a9350) {
          puVar15 = (undefined8 *)(lVar27 + (long)(*piVar33 + 4) * 0x10 + 0x138);
          goto LAB_03fedec8;
        }
        uVar30 = uVar30 - 1;
        piVar33 = piVar33 + 4;
      } while (uVar30 != 0);
    }
    puVar15 = (undefined8 *)func_0x03b70e70(plVar22,*(long *)PTR_DAT_087a9350,4);
LAB_03fedec8:
                    /* WARNING: Could not recover jumptable at 0x03feded8. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    plVar34 = (long *)(*(code *)*puVar15)(plVar22,puVar15[1]);
    return plVar34;
  }
  lVar27 = *plVar34;
  uVar31 = (ulong)*(ushort *)(lVar27 + 0x12e);
  if (uVar31 != 0) {
    piVar33 = (int *)(*(long *)(lVar27 + 0xb0) + 8);
    do {
      if (*(long *)(piVar33 + -2) == *(long *)PTR_DAT_087a75f0) {
        puVar15 = (undefined8 *)(lVar27 + (long)(*piVar33 + 0xc) * 0x10 + 0x138);
        goto LAB_03fed0a0;
      }
      uVar31 = uVar31 - 1;
      piVar33 = piVar33 + 4;
    } while (uVar31 != 0);
  }
  puVar15 = (undefined8 *)func_0x03b70e70(plVar34,*(long *)PTR_DAT_087a75f0,0xc);
LAB_03fed0a0:
  uVar31 = uVar24;
  plVar34 = (long *)(*(code *)*puVar15)(fVar43,plVar34,puVar15[1]);
  fVar46 = (float)uVar31;
  plVar35 = (long *)plVar21[0xc];
  if (plVar35 != (long *)0x0) {
    lVar27 = *plVar35;
    uVar31 = (ulong)*(ushort *)(lVar27 + 0x12e);
    if (uVar31 != 0) {
      piVar33 = (int *)(*(long *)(lVar27 + 0xb0) + 8);
      do {
        if (*(long *)(piVar33 + -2) == *(long *)puVar4) {
          puVar15 = (undefined8 *)(lVar27 + (long)(*piVar33 + 0xf) * 0x10 + 0x138);
          fVar47 = fVar49;
          goto LAB_03fed110;
        }
        uVar31 = uVar31 - 1;
        piVar33 = piVar33 + 4;
      } while (uVar31 != 0);
    }
    puVar15 = (undefined8 *)func_0x03b70e70(plVar35,*(long *)puVar4,0xf);
    fVar47 = fVar49;
LAB_03fed110:
    lVar27 = (*(code *)*puVar15)(plVar35,puVar15[1]);
    plVar34 = (long *)0x0;
    if (lVar27 != 0) {
      plVar21 = (long *)plVar21[0xc];
      if (plVar21 != (long *)0x0) {
        lVar27 = *plVar21;
        uVar31 = (ulong)*(ushort *)(lVar27 + 0x12e);
        if (uVar31 != 0) {
          piVar33 = (int *)(*(long *)(lVar27 + 0xb0) + 8);
          do {
            if (*(long *)(piVar33 + -2) == *(long *)puVar4) {
              puVar15 = (undefined8 *)(lVar27 + (long)(*piVar33 + 0xf) * 0x10 + 0x138);
              goto LAB_03fed190;
            }
            uVar31 = uVar31 - 1;
            piVar33 = piVar33 + 4;
          } while (uVar31 != 0);
        }
        puVar15 = (undefined8 *)func_0x03b70e70(plVar21,*(long *)puVar4,0xf);
LAB_03fed190:
        plVar34 = (long *)(*(code *)*puVar15)(plVar21,puVar15[1]);
        if (plVar34 != (long *)0x0) {
          lVar27 = *plVar34;
          uVar31 = (ulong)*(ushort *)(lVar27 + 0x12e);
          if (uVar31 != 0) {
            piVar33 = (int *)(*(long *)(lVar27 + 0xb0) + 8);
            do {
              if (*(long *)(piVar33 + -2) == *(long *)PTR_DAT_087a8838) {
                puVar15 = (undefined8 *)(lVar27 + (long)*piVar33 * 0x10 + 0x138);
                goto LAB_03fed1f8;
              }
              uVar31 = uVar31 - 1;
              piVar33 = piVar33 + 4;
            } while (uVar31 != 0);
          }
          puVar15 = (undefined8 *)func_0x03b70e70(plVar34,*(long *)PTR_DAT_087a8838,0);
LAB_03fed1f8:
          lVar27 = (*(code *)*puVar15)(plVar34,puVar15[1]);
          plVar35 = (long *)0x8d6b000;
          if (cRam0000000008d6b4d4 == '\0') {
            func_0x03b38a70(PTR_DAT_08795380);
            cRam0000000008d6b4d4 = '\x01';
          }
          plVar21 = (long *)0x0;
          if (lVar27 != 0) {
            uVar51 = *(undefined8 *)((long)ppcVar7 + -0x80);
            uVar14 = *(undefined8 *)((long)ppcVar7 + -0x78);
            puVar26 = *(undefined4 **)(*(long *)PTR_DAT_08795380 + 0xb8);
            uVar41 = *puVar26;
            uVar44 = puVar26[1];
            uVar48 = puVar26[2];
            uVar50 = puVar26[3];
            uVar53 = *(undefined8 *)((long)ppcVar7 + -0x90);
            uVar52 = *(undefined8 *)((long)ppcVar7 + -0x88);
            *(undefined8 *)((long)ppcVar7 + -0x60) = *(undefined8 *)((long)ppcVar7 + -0x70);
            *(undefined8 *)((long)ppcVar7 + -0x50) = *(undefined8 *)((long)ppcVar7 + -0x50);
            *(undefined8 *)((long)ppcVar7 + -0x48) = *(undefined8 *)((long)ppcVar7 + -0x48);
            *(undefined4 *)((long)ppcVar7 + -0x70) = uVar41;
            *(undefined4 *)((long)ppcVar7 + -0x6c) = uVar44;
            *(undefined4 *)((long)ppcVar7 + -0x68) = uVar48;
            *(undefined4 *)((long)ppcVar7 + -100) = uVar50;
            if ((bRam0000000008d848e2 & 1) == 0) {
              func_0x03b38a70(PTR_DAT_0883b9b0,0);
              bRam0000000008d848e2 = 1;
            }
            if (lVar27 == 0) {
              func_0x03b38d18();
            }
            else {
              lVar27 = *(long *)(lVar27 + 0x10);
              if (lVar27 != 0) {
                if (pcRam0000000008d84978 == (code *)0x0) {
                  pcRam0000000008d84978 = (code *)func_0x03b38a34(&UNK_019b2432);
                }
                plVar34 = (long *)(*pcRam0000000008d84978)
                                            (lVar27,(undefined1 *)((long)ppcVar7 + -0x70));
                return plVar34;
              }
            }
            func_0x07b90dfc();
            *(undefined8 *)((long)ppcVar7 + -0xa0) = uVar53;
            *(undefined8 *)((long)ppcVar7 + -0x98) = uVar52;
            *(undefined8 *)((long)ppcVar7 + -0x90) = uVar51;
            *(undefined8 *)((long)ppcVar7 + -0x88) = uVar14;
            *(undefined8 *)((long)ppcVar7 + -0x80) = 0x7b9e250;
            *(undefined8 *)((long)ppcVar7 + -0x78) = 0;
            func_0x07b9df34();
            if (cRam0000000008d6b5aa == '\0') {
              func_0x03b38a70(PTR_DAT_08795068);
              cRam0000000008d6b5aa = '\x01';
            }
            uVar14 = *(undefined8 *)PTR_DAT_08795068;
            return (long *)0x0;
          }
        }
      }
      goto LAB_03fed264;
    }
  }
  return plVar34;
  while( true ) {
    uVar30 = uVar30 - 1;
    piVar33 = piVar33 + 4;
    if (uVar30 == 0) break;
LAB_03fef688:
    if (*(long *)(piVar33 + -2) == *(long *)PTR_DAT_087a75f8) {
      puVar15 = (undefined8 *)(lVar28 + (long)*piVar33 * 0x10 + 0x138);
      goto LAB_03fef6bc;
    }
  }
LAB_03fef6a0:
  puVar15 = (undefined8 *)func_0x03b70e70(plVar22,*(long *)PTR_DAT_087a75f8,0);
LAB_03fef6bc:
  iVar10 = (*(code *)*puVar15)(plVar22,puVar15[1]);
  if (iVar10 == 0) {
    plVar34 = (long *)(lVar27 + 0x18);
    plVar21 = (long *)*plVar34;
    if (plVar21 != (long *)0x0) {
      lVar28 = *plVar21;
      uVar30 = (ulong)*(ushort *)(lVar28 + 0x12e);
      if (uVar30 != 0) {
        piVar33 = (int *)(*(long *)(lVar28 + 0xb0) + 8);
        do {
          if (*(long *)(piVar33 + -2) == *(long *)puVar37) {
            puVar15 = (undefined8 *)(lVar28 + (long)(*piVar33 + 0x10) * 0x10 + 0x138);
            goto LAB_03fef838;
          }
          uVar30 = uVar30 - 1;
          piVar33 = piVar33 + 4;
        } while (uVar30 != 0);
      }
      puVar15 = (undefined8 *)func_0x03b70e70(plVar21,*(long *)puVar37,0x10);
LAB_03fef838:
      plVar21 = (long *)(*(code *)*puVar15)(plVar21,puVar15[1]);
      uVar14 = func_0x03b38d08(*(undefined8 *)PTR_DAT_087a85c8);
      func_0x067ae0e4(uVar14,lVar27,*(undefined8 *)PTR_DAT_087ad620,0);
      if (plVar21 == (long *)0x0) goto LAB_03fefb9c;
      lVar28 = *plVar21;
      uVar30 = (ulong)*(ushort *)(lVar28 + 0x12e);
      if (uVar30 != 0) {
        piVar33 = (int *)(*(long *)(lVar28 + 0xb0) + 8);
        do {
          if (*(long *)(piVar33 + -2) == *(long *)PTR_DAT_087a75f0) {
            puVar15 = (undefined8 *)(lVar28 + (long)(*piVar33 + 3) * 0x10 + 0x138);
            goto LAB_03fef8d4;
          }
          uVar30 = uVar30 - 1;
          piVar33 = piVar33 + 4;
        } while (uVar30 != 0);
      }
      puVar15 = (undefined8 *)func_0x03b70e70(plVar21,*(long *)PTR_DAT_087a75f0,3);
LAB_03fef8d4:
      (*(code *)*puVar15)(plVar21,uVar14,puVar15[1]);
    }
    lVar28 = *plVar22;
    uVar30 = (ulong)*(ushort *)(lVar28 + 0x12e);
    if (uVar30 != 0) {
      piVar33 = (int *)(*(long *)(lVar28 + 0xb0) + 8);
      do {
        if (*(long *)(piVar33 + -2) == *(long *)puVar37) {
          puVar15 = (undefined8 *)(lVar28 + (long)(*piVar33 + 0x10) * 0x10 + 0x138);
          goto LAB_03fef934;
        }
        uVar30 = uVar30 - 1;
        piVar33 = piVar33 + 4;
      } while (uVar30 != 0);
    }
    puVar15 = (undefined8 *)func_0x03b70e70(plVar22,*(long *)puVar37,0x10);
LAB_03fef934:
    plVar21 = (long *)(*(code *)*puVar15)(plVar22,puVar15[1]);
    uVar14 = func_0x03b38d08(*(undefined8 *)PTR_DAT_087a85c8);
    func_0x067ae0e4(uVar14,lVar27,*(undefined8 *)PTR_DAT_087ad620,0);
    if (plVar21 == (long *)0x0) goto LAB_03fefb9c;
    lVar27 = *plVar21;
    uVar30 = (ulong)*(ushort *)(lVar27 + 0x12e);
    if (uVar30 != 0) {
      piVar33 = (int *)(*(long *)(lVar27 + 0xb0) + 8);
      do {
        if (*(long *)(piVar33 + -2) == *(long *)PTR_DAT_087a75f0) {
          puVar15 = (undefined8 *)(lVar27 + (long)(*piVar33 + 2) * 0x10 + 0x138);
          goto LAB_03fef9d0;
        }
        uVar30 = uVar30 - 1;
        piVar33 = piVar33 + 4;
      } while (uVar30 != 0);
    }
    puVar15 = (undefined8 *)func_0x03b70e70(plVar21,*(long *)PTR_DAT_087a75f0,2);
LAB_03fef9d0:
    (*(code *)*puVar15)(plVar21,uVar14,puVar15[1]);
    *plVar34 = (long)plVar22;
LAB_03fefb60:
    puVar8 = (undefined1 *)((long)ppcVar7 + -0x40);
    uVar14 = *(undefined8 *)((long)ppcVar7 + -0x80);
    goto SUB_03b38a1c;
  }
  lVar28 = *plVar22;
  uVar30 = (ulong)*(ushort *)(lVar28 + 0x12e);
  if (uVar30 != 0) {
    piVar33 = (int *)(*(long *)(lVar28 + 0xb0) + 8);
    do {
      if (*(long *)(piVar33 + -2) == *(long *)puVar37) {
        puVar15 = (undefined8 *)(lVar28 + (long)*piVar33 * 0x10 + 0x138);
        goto LAB_03fef764;
      }
      uVar30 = uVar30 - 1;
      piVar33 = piVar33 + 4;
    } while (uVar30 != 0);
  }
  puVar15 = (undefined8 *)func_0x03b70e70(plVar22,*(long *)puVar37,0);
LAB_03fef764:
  plVar34 = (long *)(*(code *)*puVar15)(plVar22,puVar15[1]);
  if ((int)plVar34 == 0) {
    return plVar34;
  }
  lVar28 = *plVar22;
  uVar30 = (ulong)*(ushort *)(lVar28 + 0x12e);
  if (uVar30 != 0) {
    piVar33 = (int *)(*(long *)(lVar28 + 0xb0) + 8);
    do {
      if (*(long *)(piVar33 + -2) == *(long *)puVar37) {
        puVar15 = (undefined8 *)(lVar28 + (long)(*piVar33 + 5) * 0x10 + 0x138);
        goto LAB_03fef7c4;
      }
      uVar30 = uVar30 - 1;
      piVar33 = piVar33 + 4;
    } while (uVar30 != 0);
  }
  puVar15 = (undefined8 *)func_0x03b70e70(plVar22,*(long *)puVar37,5);
LAB_03fef7c4:
  plVar34 = (long *)(*(code *)*puVar15)(plVar22,puVar15[1]);
  if (((ulong)plVar34 & 1) != 0) {
    return plVar34;
  }
  lVar28 = *plVar22;
  uVar30 = (ulong)*(ushort *)(lVar28 + 0x12e);
  if (uVar30 != 0) {
    piVar33 = (int *)(*(long *)(lVar28 + 0xb0) + 8);
    do {
      if (*(long *)(piVar33 + -2) == *(long *)puVar37) {
        puVar15 = (undefined8 *)(lVar28 + (long)(*piVar33 + 0x10) * 0x10 + 0x138);
        goto LAB_03fefa00;
      }
      uVar30 = uVar30 - 1;
      piVar33 = piVar33 + 4;
    } while (uVar30 != 0);
  }
  puVar15 = (undefined8 *)func_0x03b70e70(plVar22,*(long *)puVar37,0x10);
LAB_03fefa00:
  plVar34 = (long *)(*(code *)*puVar15)(plVar22,puVar15[1]);
  uVar14 = func_0x03b38d08(*(undefined8 *)PTR_DAT_087a85c8);
  func_0x067ae0e4(uVar14,lVar27,*(undefined8 *)PTR_DAT_087ad620,0);
  if (plVar34 == (long *)0x0) {
LAB_03fefb9c:
    auVar58 = func_0x03b38d18();
    lVar27 = 0x28;
    if (auVar58._8_4_ != 2) {
      lVar27 = 0x20;
    }
    return *(long **)(auVar58._0_8_ + lVar27);
  }
  lVar28 = *plVar34;
  uVar30 = (ulong)*(ushort *)(lVar28 + 0x12e);
  if (uVar30 != 0) {
    piVar33 = (int *)(*(long *)(lVar28 + 0xb0) + 8);
    do {
      if (*(long *)(piVar33 + -2) == *(long *)PTR_DAT_087a75f0) {
        puVar15 = (undefined8 *)(lVar28 + (long)(*piVar33 + 2) * 0x10 + 0x138);
        goto LAB_03fefa9c;
      }
      uVar30 = uVar30 - 1;
      piVar33 = piVar33 + 4;
    } while (uVar30 != 0);
  }
  puVar15 = (undefined8 *)func_0x03b70e70(plVar34,*(long *)PTR_DAT_087a75f0,2);
LAB_03fefa9c:
  (*(code *)*puVar15)(plVar34,uVar14,puVar15[1]);
  lVar28 = *plVar22;
  uVar30 = (ulong)*(ushort *)(lVar28 + 0x12e);
  if (uVar30 != 0) {
    piVar33 = (int *)(*(long *)(lVar28 + 0xb0) + 8);
    do {
      if (*(long *)(piVar33 + -2) == *(long *)puVar37) {
        puVar15 = (undefined8 *)(lVar28 + (long)*piVar33 * 0x10 + 0x138);
        goto LAB_03fefaf8;
      }
      uVar30 = uVar30 - 1;
      piVar33 = piVar33 + 4;
    } while (uVar30 != 0);
  }
  puVar15 = (undefined8 *)func_0x03b70e70(plVar22,*(long *)puVar37,0);
LAB_03fefaf8:
  iVar10 = (*(code *)*puVar15)(plVar22,puVar15[1]);
  lVar28 = 0x28;
  if (iVar10 != 2) {
    lVar28 = 0x20;
  }
  lVar27 = *(long *)(lVar27 + lVar28);
  if (lVar27 == 0) goto LAB_03fefb9c;
  lVar28 = *(long *)(lVar27 + 0x10);
  lVar29 = *(long *)PTR_DAT_087a8718;
  *(int *)(lVar27 + 0x1c) = *(int *)(lVar27 + 0x1c) + 1;
  if (lVar28 == 0) goto LAB_03fefb9c;
  uVar13 = *(uint *)(lVar27 + 0x18);
  if (uVar13 < *(uint *)(lVar28 + 0x18)) {
    *(uint *)(lVar27 + 0x18) = uVar13 + 1;
    plVar34 = (long *)(lVar28 + (long)(int)uVar13 * 8 + 0x20);
    *plVar34 = (long)plVar22;
    goto LAB_03fefb60;
  }
  uVar14 = *(undefined8 *)((long)ppcVar7 + -0x70);
  uVar51 = *(undefined8 *)((long)ppcVar7 + -0x68);
  lVar28 = *(long *)(*(long *)(*(long *)(lVar29 + 0x20) + 0xc0) + 0x70);
  *(undefined8 *)((long)ppcVar7 + -0x70) = *(undefined8 *)((long)ppcVar7 + -0x80);
  *(undefined8 *)((long)ppcVar7 + -0x60) = *(undefined8 *)((long)ppcVar7 + -0x60);
  *(undefined8 *)((long)ppcVar7 + -0x58) = *(undefined8 *)((long)ppcVar7 + -0x58);
  *(undefined8 *)((long)ppcVar7 + -0x50) = *(undefined8 *)((long)ppcVar7 + -0x50);
  *(undefined8 *)((long)ppcVar7 + -0x48) = *(undefined8 *)((long)ppcVar7 + -0x48);
  uVar2 = *(uint *)(lVar27 + 0x18);
  uVar13 = uVar2 + 1;
  lVar28 = *(long *)(*(long *)(*(long *)(lVar28 + 0x20) + 0xc0) + 0x78);
  func_0x0547ade8(lVar27,(ulong)uVar13);
  lVar29 = *(long *)(lVar27 + 0x10);
  *(uint *)(lVar27 + 0x18) = uVar13;
  if (lVar29 == 0) {
    func_0x03b38d18();
  }
  else if (uVar2 < *(uint *)(lVar29 + 0x18)) {
    plVar34 = (long *)(lVar29 + (long)(int)uVar2 * 8 + 0x20);
    *plVar34 = (long)plVar22;
    puVar8 = (undefined1 *)((long)ppcVar7 + -0x40);
    uVar14 = *(undefined8 *)((long)ppcVar7 + -0x70);
    goto SUB_03b38a1c;
  }
  auVar57 = func_0x03b38d20();
  lVar20 = auVar57._8_8_;
  lVar29 = auVar57._0_8_;
  puVar8 = (undefined1 *)((long)ppcVar7 + -0xa0);
  *(undefined8 *)((long)ppcVar7 + -0xa0) = 0x547a870;
  *(long *)((long)ppcVar7 + -0x90) = (long)(int)uVar2;
  *(ulong *)((long)ppcVar7 + -0x88) = (ulong)uVar13;
  *(long *)((long)ppcVar7 + -0x80) = lVar27;
  *(long **)((long)ppcVar7 + -0x78) = plVar22;
  lVar23 = *(long *)(*(long *)(*(long *)(lVar28 + 0x20) + 0xc0) + 0x58);
  func_0x04ccb038(lVar20,0x14);
  lVar27 = *(long *)(*(long *)(*(long *)(lVar28 + 0x20) + 0xc0) + 0x48);
  if ((*(ushort *)(lVar27 + 0x135) & 1) == 0) {
    lVar27 = func_0x03b70b34(lVar27);
  }
  if (lVar20 == 0) {
LAB_0547a8e8:
    lVar17 = 0;
  }
  else {
    lVar17 = func_0x03b38bf0(lVar20,lVar27);
    if (lVar17 == 0) {
      func_0x03b39098(lVar20,lVar27);
      goto LAB_0547a8e8;
    }
  }
  lVar27 = *(long *)(lVar29 + 0x10);
  lVar32 = *(long *)(*(long *)(*(long *)(lVar28 + 0x20) + 0xc0) + 0x80);
  *(int *)(lVar29 + 0x1c) = *(int *)(lVar29 + 0x1c) + 1;
  if (lVar27 != 0) {
    uVar13 = *(uint *)(lVar29 + 0x18);
    if (uVar13 < *(uint *)(lVar27 + 0x18)) {
      *(uint *)(lVar29 + 0x18) = uVar13 + 1;
      plVar34 = (long *)(lVar27 + (long)(int)uVar13 * 8 + 0x20);
      *plVar34 = lVar17;
      uVar14 = 0x547a930;
SUB_03b38a1c:
      if (iRam0000000008fa0450 != 0) {
        *(undefined8 *)(puVar8 + -0x10) = uVar14;
        plVar34 = (long *)func_0x03c271b0(1L << ((ulong)plVar34 >> 0xc & 0x3f),
                                          ((ulong)plVar34 >> 0x12 & 0x7fff) * 8 + 0x8dd4428);
      }
      return plVar34;
    }
    func_0x0547a804(lVar29,lVar17,*(undefined8 *)(*(long *)(*(long *)(lVar32 + 0x20) + 0xc0) + 0x70)
                   );
LAB_0547a948:
    return (long *)(ulong)(*(int *)(lVar29 + 0x18) - 1);
  }
  auVar58 = func_0x03b38d18();
  uVar52 = auVar58._0_8_;
  if (auVar58._8_4_ == 1) {
    puVar15 = (undefined8 *)func_0x0825eb20(uVar52);
    uVar52 = func_0x03b38a84(PTR_DAT_0879f1c8);
    uVar30 = func_0x03b39120(uVar52,*(undefined8 *)*puVar15);
    if ((uVar30 & 1) != 0) {
      func_0x0825eb30();
      uVar14 = *(undefined8 *)(*(long *)(*(long *)(lVar28 + 0x20) + 0xc0) + 0x68);
      if (*(int *)(*(long *)(PTR_DAT_08794570 + 0xe0) + 0xe4) == 0) {
        func_0x03b38bec();
      }
      uVar14 = func_0x08186480(uVar14,0);
      func_0x0819887c(lVar20,uVar14,0);
      goto LAB_0547a948;
    }
    puVar18 = (undefined8 *)func_0x0825eb50(8);
    *puVar18 = *puVar15;
    lVar23 = 0;
    uVar52 = func_0x0825eb60(puVar18,&PTR__ZTVN10__cxxabiv117__class_type_infoE_16__08265058);
    func_0x0825eb30();
  }
  func_0x03c2743c(uVar52);
  auVar57 = func_0x03690690();
  plVar21 = auVar57._8_8_;
  plVar22 = auVar57._0_8_;
  uVar13 = *(uint *)(plVar22 + 3);
  lVar27 = *(long *)(*(long *)(*(long *)(lVar23 + 0x20) + 0xc0) + 0x90);
  uVar30 = (ulong)uVar13;
  *(undefined8 *)((long)ppcVar7 + -0xe0) = 0x547aa14;
  *(undefined8 *)((long)ppcVar7 + -0xd0) = uVar14;
  *(undefined8 *)((long)ppcVar7 + -200) = uVar51;
  *(undefined8 *)((long)ppcVar7 + -0xc0) = uVar52;
  *(long *)((long)ppcVar7 + -0xb8) = lVar28;
  *(long *)((long)ppcVar7 + -0xb0) = lVar20;
  *(long *)((long)ppcVar7 + -0xa8) = lVar29;
  plVar34 = plVar21;
  if ((bRam0000000008d71740 & 1) == 0) {
    func_0x03b38a70(PTR_DAT_08794380);
    func_0x03b38a70(PTR_DAT_08794a08);
    bRam0000000008d71740 = 1;
  }
  *(undefined8 *)((long)ppcVar7 + -0xd8) = 0;
  if (plVar21 == (long *)0x0) {
    func_0x08189230(6,0);
  }
  if (*(uint *)(plVar22 + 3) < uVar13) {
    func_0x08199178(0);
  }
  lVar28 = *(long *)(*(long *)(*(long *)(lVar27 + 0x20) + 0xc0) + 0x28);
  if ((*(ushort *)(lVar28 + 0x135) & 1) == 0) {
    lVar28 = func_0x03b70b34(lVar28);
  }
  plVar35 = (long *)func_0x03b38bf0(plVar21,lVar28);
  if (plVar35 == (long *)0x0) {
    if ((int)uVar13 < (int)plVar22[3]) {
      if (plVar21 != (long *)0x0) {
        lVar28 = *(long *)(*(long *)(*(long *)(lVar27 + 0x20) + 0xc0) + 0x20);
        if ((*(ushort *)(lVar28 + 0x135) & 1) == 0) {
          lVar28 = func_0x03b70b34(lVar28);
        }
        lVar29 = *plVar21;
        uVar24 = (ulong)*(ushort *)(lVar29 + 0x12e);
        if (uVar24 != 0) {
          piVar33 = (int *)(*(long *)(lVar29 + 0xb0) + 8);
          do {
            if (*(long *)(piVar33 + -2) == lVar28) {
              puVar15 = (undefined8 *)(lVar29 + (long)*piVar33 * 0x10 + 0x138);
              goto LAB_0547ba70;
            }
            uVar24 = uVar24 - 1;
            piVar33 = piVar33 + 4;
          } while (uVar24 != 0);
        }
        plVar34 = (long *)0x0;
        puVar15 = (undefined8 *)func_0x03b70e70(plVar21);
LAB_0547ba70:
        uVar14 = (*(code *)*puVar15)(plVar21,puVar15[1]);
        puVar37 = PTR_DAT_08794a08;
        *(undefined8 *)((long)ppcVar7 + -0xd8) = uVar14;
        *(undefined8 *)((long)ppcVar7 + -0xf0) = 0;
        *(undefined1 **)((long)ppcVar7 + -0xe8) = (undefined1 *)((long)ppcVar7 + -0xd8);
        while (plVar35 = *(long **)((long)ppcVar7 + -0xd8), plVar35 != (long *)0x0) {
          lVar28 = *plVar35;
          uVar24 = (ulong)*(ushort *)(lVar28 + 0x12e);
          if (uVar24 != 0) {
            piVar33 = (int *)(*(long *)(lVar28 + 0xb0) + 8);
            do {
              if (*(long *)(piVar33 + -2) == *(long *)puVar37) {
                puVar15 = (undefined8 *)(lVar28 + (long)*piVar33 * 0x10 + 0x138);
                goto LAB_0547bae4;
              }
              uVar24 = uVar24 - 1;
              piVar33 = piVar33 + 4;
            } while (uVar24 != 0);
          }
          plVar34 = (long *)0x0;
          puVar15 = (undefined8 *)func_0x03b70e70(plVar35);
LAB_0547bae4:
          plVar16 = (long *)(*(code *)*puVar15)(plVar35,puVar15[1]);
          if (((ulong)plVar16 & 1) == 0) {
            uVar30 = 0;
            iVar10 = 5;
            puVar15 = (undefined8 *)((long)ppcVar7 + -0xd8);
            goto LAB_0547bba8;
          }
          plVar35 = *(long **)((long)ppcVar7 + -0xd8);
          if (plVar35 == (long *)0x0) goto LAB_0547bc60;
          lVar28 = *(long *)(*(long *)(*(long *)(lVar27 + 0x20) + 0xc0) + 0x140);
          if ((*(ushort *)(lVar28 + 0x135) & 1) == 0) {
            lVar28 = func_0x03b70b34(lVar28);
          }
          lVar29 = *plVar35;
          uVar24 = (ulong)*(ushort *)(lVar29 + 0x12e);
          if (uVar24 != 0) {
            piVar33 = (int *)(*(long *)(lVar29 + 0xb0) + 8);
            do {
              if (*(long *)(piVar33 + -2) == lVar28) {
                puVar15 = (undefined8 *)(lVar29 + (long)*piVar33 * 0x10 + 0x138);
                goto LAB_0547bb68;
              }
              uVar24 = uVar24 - 1;
              piVar33 = piVar33 + 4;
            } while (uVar24 != 0);
          }
          puVar15 = (undefined8 *)func_0x03b70e70(plVar35,lVar28,0);
LAB_0547bb68:
          plVar34 = (long *)(*(code *)*puVar15)(plVar35,puVar15[1]);
          func_0x0547b56c(plVar22,uVar30,plVar34,
                          *(undefined8 *)(*(long *)(*(long *)(lVar27 + 0x20) + 0xc0) + 0x158));
          uVar30 = (ulong)((int)uVar30 + 1);
        }
        func_0x03b38d18();
LAB_0547bc60:
        func_0x03b38d18();
      }
      func_0x03b38d18();
      do {
        auVar58 = func_0x03b38d10(uVar30);
        if (auVar58._8_4_ != 1) {
          func_0x036906d4((undefined1 *)((long)ppcVar7 + -0xf0));
          func_0x03c2743c(auVar58._0_8_);
          auVar57 = func_0x03690690();
          lVar28 = auVar57._0_8_;
          *(undefined8 *)((long)ppcVar7 + -0x110) = 0x547bcc0;
          *(long *)((long)ppcVar7 + -0x100) = lVar27;
          *(long **)((long)ppcVar7 + -0xf8) = plVar22;
          uVar13 = func_0x04dd6a90(*(undefined8 *)(lVar28 + 0x10),auVar57._8_8_,0,
                                   *(undefined4 *)(lVar28 + 0x18),
                                   *(undefined8 *)
                                    (*(long *)(*(long *)(*(long *)(*(long *)(plVar34[4] + 0xc0) +
                                                                  0xd0) + 0x20) + 0xc0) + 0x150));
          if (-1 < (int)uVar13) {
            func_0x0547bf68(lVar28,uVar13);
          }
          return (long *)(ulong)(~uVar13 >> 0x1f);
        }
        puVar19 = (ulong *)func_0x0825eb20(auVar58._0_8_);
        uVar30 = *puVar19;
        *(ulong *)((long)ppcVar7 + -0xf0) = uVar30;
        plVar16 = (long *)func_0x0825eb30();
        puVar15 = *(undefined8 **)((long)ppcVar7 + -0xe8);
        iVar10 = 0;
LAB_0547bba8:
        plVar35 = (long *)*puVar15;
        if (plVar35 != (long *)0x0) {
          lVar28 = *plVar35;
          uVar24 = (ulong)*(ushort *)(lVar28 + 0x12e);
          if (uVar24 != 0) {
            piVar33 = (int *)(*(long *)(lVar28 + 0xb0) + 8);
            do {
              if (*(long *)(piVar33 + -2) == *(long *)PTR_DAT_08794380) {
                puVar15 = (undefined8 *)(lVar28 + (long)*piVar33 * 0x10 + 0x138);
                goto LAB_0547bc04;
              }
              uVar24 = uVar24 - 1;
              piVar33 = piVar33 + 4;
            } while (uVar24 != 0);
          }
          plVar34 = (long *)0x0;
          puVar15 = (undefined8 *)func_0x03b70e70(plVar35);
LAB_0547bc04:
          plVar16 = (long *)(*(code *)*puVar15)(plVar35,puVar15[1]);
        }
      } while (uVar30 != 0);
      if (iVar10 == 5) goto LAB_0547bc38;
      if (iVar10 != 0) {
        return plVar16;
      }
    }
    plVar16 = (long *)func_0x0547c400(plVar22,plVar21,
                                      *(undefined8 *)
                                       (*(long *)(*(long *)(lVar27 + 0x20) + 0xc0) + 0x40));
  }
  else {
    lVar28 = *(long *)(*(long *)(*(long *)(lVar27 + 0x20) + 0xc0) + 0x28);
    if ((*(ushort *)(lVar28 + 0x135) & 1) == 0) {
      lVar28 = func_0x03b70b34(lVar28);
    }
    lVar29 = *plVar35;
    uVar30 = (ulong)*(ushort *)(lVar29 + 0x12e);
    if (uVar30 != 0) {
      piVar33 = (int *)(*(long *)(lVar29 + 0xb0) + 8);
      do {
        if (*(long *)(piVar33 + -2) == lVar28) {
          puVar15 = (undefined8 *)(lVar29 + (long)*piVar33 * 0x10 + 0x138);
          goto LAB_0547b92c;
        }
        uVar30 = uVar30 - 1;
        piVar33 = piVar33 + 4;
      } while (uVar30 != 0);
    }
    puVar15 = (undefined8 *)func_0x03b70e70(plVar35,lVar28,0);
LAB_0547b92c:
    plVar16 = (long *)(*(code *)*puVar15)(plVar35,puVar15[1]);
    iVar10 = (int)plVar16;
    if (0 < iVar10) {
      func_0x0547ade8(plVar22,(int)plVar22[3] + iVar10,
                      *(undefined8 *)(*(long *)(*(long *)(lVar27 + 0x20) + 0xc0) + 0x78));
      iVar3 = (int)plVar22[3] - uVar13;
      if (iVar3 != 0 && (int)uVar13 <= (int)plVar22[3]) {
        func_0x0819ab80(plVar22[2],uVar13,plVar22[2],iVar10 + uVar13,iVar3,0);
      }
      lVar28 = plVar22[2];
      if (plVar35 == plVar22) {
        func_0x0819ab80(lVar28,0,lVar28,uVar13,uVar13,0);
        plVar16 = (long *)func_0x0819ab80(plVar22[2],iVar10 + uVar13,plVar22[2],uVar13 << 1,
                                          (int)plVar22[3] - uVar13,0);
      }
      else {
        lVar27 = *(long *)(*(long *)(*(long *)(lVar27 + 0x20) + 0xc0) + 0x28);
        if ((*(ushort *)(lVar27 + 0x135) & 1) == 0) {
          lVar27 = func_0x03b70b34(lVar27);
        }
        lVar29 = *plVar35;
        uVar30 = (ulong)*(ushort *)(lVar29 + 0x12e);
        if (uVar30 != 0) {
          piVar33 = (int *)(*(long *)(lVar29 + 0xb0) + 8);
          do {
            if (*(long *)(piVar33 + -2) == lVar27) {
              puVar15 = (undefined8 *)(lVar29 + (long)(*piVar33 + 5) * 0x10 + 0x138);
              goto LAB_0547ba40;
            }
            uVar30 = uVar30 - 1;
            piVar33 = piVar33 + 4;
          } while (uVar30 != 0);
        }
        puVar15 = (undefined8 *)func_0x03b70e70(plVar35,lVar27,5);
LAB_0547ba40:
        plVar16 = (long *)(*(code *)*puVar15)(plVar35,lVar28,uVar13,puVar15[1]);
      }
      *(int *)(plVar22 + 3) = (int)plVar22[3] + iVar10;
    }
  }
LAB_0547bc38:
  *(int *)((long)plVar22 + 0x1c) = *(int *)((long)plVar22 + 0x1c) + 1;
  return plVar16;
}


