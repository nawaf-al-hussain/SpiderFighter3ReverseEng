// Units.CoreUnit.Movement.UnitsMovementManager::Tick
// ELF VA: 0x3eeedc4  (Ghidra address 0x3feedc4, image base 0x100000)
// exported by scripts/ghidra/ExportGameplayDecomp.java (Ghidra headless)

/* WARNING: Possible PIC construction at 0x0547a92c: Changing call to branch */
/* WARNING: Removing unreachable block (ram,0x0547a930) */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

long * il2cpp_Units_CoreUnit_Movement_UnitsMovementManager__Tick
                 (long *param_1,undefined8 param_2,long *param_3,ulong param_4)

{
  bool bVar1;
  uint uVar2;
  int iVar3;
  undefined *puVar4;
  undefined *puVar5;
  undefined8 *puVar6;
  undefined1 *puVar7;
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
  long *plVar18;
  long *plVar19;
  long lVar20;
  undefined8 *puVar21;
  ulong *puVar22;
  long lVar23;
  long *plVar24;
  undefined8 uVar25;
  long lVar26;
  float *pfVar27;
  undefined4 *puVar28;
  long lVar29;
  long lVar30;
  long lVar31;
  ulong uVar32;
  ulong uVar33;
  long lVar34;
  ulong uVar35;
  int *piVar36;
  long *unaff_x19;
  long *unaff_x20;
  undefined *puVar37;
  ulong unaff_x21;
  long *unaff_x22;
  long *unaff_x23;
  undefined *puVar38;
  long *unaff_x24;
  undefined *unaff_x25;
  undefined *unaff_x26;
  undefined *unaff_x27;
  undefined *unaff_x28;
  code *unaff_x30;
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
  undefined1 auStack_a0 [128];
  
  puVar7 = auStack_a0 + 0x80;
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
  plVar15 = (long *)param_1[3];
  if (plVar15 != (long *)0x0) {
    lVar29 = *plVar15;
    uVar33 = (ulong)*(ushort *)(lVar29 + 0x12e);
    if (uVar33 != 0) {
      piVar36 = (int *)(*(long *)(lVar29 + 0xb0) + 8);
      do {
        if (*(long *)(piVar36 + -2) == *(long *)PTR_DAT_087a7bd8) {
          puVar16 = (undefined8 *)(lVar29 + (long)*piVar36 * 0x10 + 0x138);
          goto LAB_03feee80;
        }
        uVar33 = uVar33 - 1;
        piVar36 = piVar36 + 4;
      } while (uVar33 != 0);
    }
    param_3 = (long *)0x0;
    puVar16 = (undefined8 *)func_0x03b70e70(plVar15);
LAB_03feee80:
    uVar33 = (*(code *)*puVar16)(plVar15,puVar16[1]);
    if ((uVar33 & 1) != 0) {
      plVar15 = (long *)param_1[3];
      if (plVar15 != (long *)0x0) {
        lVar29 = *plVar15;
        uVar33 = (ulong)*(ushort *)(lVar29 + 0x12e);
        if (uVar33 != 0) {
          piVar36 = (int *)(*(long *)(lVar29 + 0xb0) + 8);
          do {
            if (*(long *)(piVar36 + -2) == *(long *)PTR_DAT_087a75f8) {
              puVar16 = (undefined8 *)(lVar29 + (long)(*piVar36 + 0x13) * 0x10 + 0x138);
              goto LAB_03feeef0;
            }
            uVar33 = uVar33 - 1;
            piVar36 = piVar36 + 4;
          } while (uVar33 != 0);
        }
        param_3 = (long *)0x13;
        puVar16 = (undefined8 *)func_0x03b70e70(plVar15);
LAB_03feeef0:
        plVar17 = (long *)(*(code *)*puVar16)(plVar15,puVar16[1]);
        if (plVar17 != (long *)0x0) {
          lVar29 = *plVar17;
          uVar33 = (ulong)*(ushort *)(lVar29 + 0x12e);
          if (uVar33 != 0) {
            piVar36 = (int *)(*(long *)(lVar29 + 0xb0) + 8);
            do {
              if (*(long *)(piVar36 + -2) == *(long *)PTR_DAT_087a8b78) {
                puVar16 = (undefined8 *)(lVar29 + (long)(*piVar36 + 0x10) * 0x10 + 0x138);
                goto LAB_03feef5c;
              }
              uVar33 = uVar33 - 1;
              piVar36 = piVar36 + 4;
            } while (uVar33 != 0);
          }
          puVar16 = (undefined8 *)func_0x03b70e70(plVar17,*(long *)PTR_DAT_087a8b78,0x10);
LAB_03feef5c:
          (*(code *)*puVar16)(plVar17,puVar16[1]);
          goto LAB_03feef68;
        }
      }
      unaff_x30 = il2cpp_Units_CoreUnit_Movement_UnitsMovementManager__UpdateUnits;
      auVar57 = func_0x03b38d18();
      lVar29 = auVar57._8_8_;
      plVar17 = auVar57._0_8_;
      goto code_r0x03feef9c;
    }
  }
LAB_03feef68:
  il2cpp_Units_CoreUnit_Movement_UnitsMovementManager__UpdateUnits(param_1,param_1[5],0,0);
  lVar29 = param_1[4];
  param_3 = (long *)0x1;
  param_4 = 0;
  puVar7 = (undefined1 *)register0x00000008;
  plVar17 = param_1;
  param_1 = unaff_x19;
  plVar15 = unaff_x20;
code_r0x03feef9c:
  do {
    plVar19 = plVar17;
    auVar57._8_8_ = lVar29;
    auVar57._0_8_ = plVar19;
    *(code **)(puVar7 + -0x60) = unaff_x30;
    *(undefined **)(puVar7 + -0x50) = unaff_x28;
    *(undefined **)(puVar7 + -0x48) = unaff_x27;
    *(undefined **)(puVar7 + -0x40) = unaff_x26;
    *(undefined **)(puVar7 + -0x38) = unaff_x25;
    *(long **)(puVar7 + -0x30) = unaff_x24;
    *(long **)(puVar7 + -0x28) = unaff_x23;
    *(long **)(puVar7 + -0x20) = unaff_x22;
    *(ulong *)(puVar7 + -0x18) = unaff_x21;
    *(long **)(puVar7 + -0x10) = plVar15;
    *(long **)(puVar7 + -8) = param_1;
    unaff_x21 = (ulong)param_3 & 0xffffffff;
    plVar15 = plVar19;
    plVar24 = param_3;
    if ((bRam0000000008d6dcc2 & 1) == 0) {
      func_0x03b38a70(PTR_DAT_087a7bd8);
      func_0x03b38a70(PTR_DAT_087a8b78);
      func_0x03b38a70(PTR_DAT_087a75f8);
      func_0x03b38a70(PTR_DAT_087a9288);
      plVar15 = (long *)func_0x03b38a70(PTR_DAT_087ad608);
      bRam0000000008d6dcc2 = 1;
    }
    puVar5 = PTR_DAT_087ad608;
    puVar4 = PTR_DAT_087a8b78;
    puVar37 = PTR_DAT_087a7bd8;
    puVar38 = PTR_DAT_087a75f8;
    unaff_x23 = (long *)0x8d6d000;
    plVar14 = unaff_x24;
    if (lVar29 != 0) {
      uVar13 = *(int *)(lVar29 + 0x18) - 1;
      if ((int)uVar13 < 0) {
        return plVar15;
      }
      while( true ) {
        plVar15 = (long *)(ulong)uVar13;
        plVar24 = *(long **)puVar5;
        plVar17 = (long *)func_0x0547a534(lVar29,plVar15);
        unaff_x23 = plVar15;
        plVar14 = unaff_x24;
        unaff_x25 = puVar5;
        unaff_x26 = puVar37;
        unaff_x27 = puVar38;
        unaff_x28 = puVar4;
        if (plVar17 == (long *)0x0) break;
        lVar30 = *plVar17;
        uVar33 = (ulong)*(ushort *)(lVar30 + 0x12e);
        if (uVar33 != 0) {
          piVar36 = (int *)(*(long *)(lVar30 + 0xb0) + 8);
          do {
            if (*(long *)(piVar36 + -2) == *(long *)puVar37) {
              puVar16 = (undefined8 *)(lVar30 + (long)*piVar36 * 0x10 + 0x138);
              goto LAB_03fef0a8;
            }
            uVar33 = uVar33 - 1;
            piVar36 = piVar36 + 4;
          } while (uVar33 != 0);
        }
        plVar24 = (long *)0x0;
        puVar16 = (undefined8 *)func_0x03b70e70(plVar17);
LAB_03fef0a8:
        uVar33 = (*(code *)*puVar16)(plVar17,puVar16[1]);
        if ((uVar33 & 1) == 0) {
          plVar24 = *(long **)(puVar7 + -0x10);
          plVar17 = *(long **)(puVar7 + -8);
          plVar19 = *(long **)(puVar7 + -0x20);
          unaff_x21 = *(ulong *)(puVar7 + -0x18);
          plVar14 = *(long **)(puVar7 + -0x30);
          unaff_x23 = *(long **)(puVar7 + -0x28);
          pcVar39 = *(code **)(puVar7 + -0x60);
          goto code_r0x03fef524;
        }
        plVar14 = plVar17;
        if ((param_4 & 1) == 0) {
          if (((ulong)param_3 & 1) != 0) {
            uVar12 = func_0x07b99f10(0);
            uVar2 = -(uVar12 & 1);
            if (-1 < (int)uVar12) {
              uVar2 = uVar12 & 1;
            }
            if (uVar2 != (uVar13 & 1)) {
              lVar30 = *plVar17;
              uVar33 = (ulong)*(ushort *)(lVar30 + 0x12e);
              if (uVar33 != 0) {
                piVar36 = (int *)(*(long *)(lVar30 + 0xb0) + 8);
                do {
                  if (*(long *)(piVar36 + -2) == *(long *)puVar38) {
                    puVar16 = (undefined8 *)(lVar30 + (long)(*piVar36 + 0x13) * 0x10 + 0x138);
                    goto LAB_03fef288;
                  }
                  uVar33 = uVar33 - 1;
                  piVar36 = piVar36 + 4;
                } while (uVar33 != 0);
              }
              plVar24 = (long *)0x13;
              puVar16 = (undefined8 *)func_0x03b70e70(plVar17);
LAB_03fef288:
              unaff_x24 = (long *)(*(code *)*puVar16)(plVar17,puVar16[1]);
              if (unaff_x24 != (long *)0x0) {
                lVar31 = *unaff_x24;
                lVar30 = *(long *)puVar4;
                uVar33 = (ulong)*(ushort *)(lVar31 + 0x12e);
                if (uVar33 != 0) {
                  piVar36 = (int *)(*(long *)(lVar31 + 0xb0) + 8);
                  do {
                    if (*(long *)(piVar36 + -2) == lVar30) {
                      iVar10 = *piVar36 + 0x11;
                      goto LAB_03fef2e4;
                    }
                    uVar33 = uVar33 - 1;
                    piVar36 = piVar36 + 4;
                  } while (uVar33 != 0);
                }
                uVar25 = 0x11;
                goto LAB_03fef2d4;
              }
              break;
            }
          }
          lVar30 = *plVar17;
          uVar33 = (ulong)*(ushort *)(lVar30 + 0x12e);
          if (uVar33 != 0) {
            piVar36 = (int *)(*(long *)(lVar30 + 0xb0) + 8);
            do {
              if (*(long *)(piVar36 + -2) == *(long *)puVar38) {
                puVar16 = (undefined8 *)(lVar30 + (long)(*piVar36 + 0x13) * 0x10 + 0x138);
                goto LAB_03fef21c;
              }
              uVar33 = uVar33 - 1;
              piVar36 = piVar36 + 4;
            } while (uVar33 != 0);
          }
          plVar24 = (long *)0x13;
          puVar16 = (undefined8 *)func_0x03b70e70(plVar17);
LAB_03fef21c:
          unaff_x24 = (long *)(*(code *)*puVar16)(plVar17,puVar16[1]);
          if (unaff_x24 == (long *)0x0) break;
          lVar31 = *unaff_x24;
          lVar30 = *(long *)puVar4;
          uVar33 = (ulong)*(ushort *)(lVar31 + 0x12e);
          if (uVar33 != 0) {
            piVar36 = (int *)(*(long *)(lVar31 + 0xb0) + 8);
            do {
              if (*(long *)(piVar36 + -2) == lVar30) {
                iVar10 = *piVar36 + 0x10;
                goto LAB_03fef2e4;
              }
              uVar33 = uVar33 - 1;
              piVar36 = piVar36 + 4;
            } while (uVar33 != 0);
          }
          uVar25 = 0x10;
        }
        else {
          lVar30 = *plVar17;
          uVar33 = (ulong)*(ushort *)(lVar30 + 0x12e);
          if (uVar33 != 0) {
            piVar36 = (int *)(*(long *)(lVar30 + 0xb0) + 8);
            do {
              if (*(long *)(piVar36 + -2) == *(long *)puVar38) {
                puVar16 = (undefined8 *)(lVar30 + (long)(*piVar36 + 0x13) * 0x10 + 0x138);
                goto LAB_03fef170;
              }
              uVar33 = uVar33 - 1;
              piVar36 = piVar36 + 4;
            } while (uVar33 != 0);
          }
          plVar24 = (long *)0x13;
          puVar16 = (undefined8 *)func_0x03b70e70(plVar17);
LAB_03fef170:
          unaff_x24 = (long *)(*(code *)*puVar16)(plVar17,puVar16[1]);
          if (unaff_x24 == (long *)0x0) break;
          lVar31 = *unaff_x24;
          lVar30 = *(long *)puVar4;
          uVar33 = (ulong)*(ushort *)(lVar31 + 0x12e);
          if (uVar33 != 0) {
            piVar36 = (int *)(*(long *)(lVar31 + 0xb0) + 8);
LAB_03fef19c:
            if (*(long *)(piVar36 + -2) != lVar30) goto code_r0x03fef1a8;
            iVar10 = *piVar36 + 0xf;
LAB_03fef2e4:
            puVar16 = (undefined8 *)(lVar31 + (long)iVar10 * 0x10 + 0x138);
            goto LAB_03fef2ec;
          }
LAB_03fef1b4:
          uVar25 = 0xf;
        }
LAB_03fef2d4:
        puVar16 = (undefined8 *)func_0x03b70e70(unaff_x24,lVar30,uVar25);
LAB_03fef2ec:
        plVar15 = (long *)(*(code *)*puVar16)(unaff_x24,puVar16[1]);
        bVar1 = (int)uVar13 < 1;
        uVar13 = uVar13 - 1;
        if (bVar1) {
          return plVar15;
        }
      }
    }
    plVar17 = (long *)func_0x03b38d18();
    puVar6 = (undefined8 *)(puVar7 + -0x80);
    *(code **)(puVar7 + -0x80) = il2cpp_Units_CoreUnit_Movement_UnitsMovementManager__LateTick;
    *(ulong *)(puVar7 + -0x70) = param_4 & 0xffffffff;
    *(long *)(puVar7 + -0x68) = lVar29;
    plVar15 = plVar24;
    if ((bRam0000000008d6dcc1 & 1) == 0) {
      func_0x03b38a70(PTR_DAT_087a7bd8);
      func_0x03b38a70(PTR_DAT_087a8b78);
      func_0x03b38a70(PTR_DAT_087a75f8);
      bRam0000000008d6dcc1 = 1;
      plVar15 = plVar24;
    }
    plVar24 = (long *)func_0x07b99d00(0);
    if (extraout_s0_00 == 0.0) {
      return plVar24;
    }
    plVar24 = (long *)plVar17[3];
    if (plVar24 != (long *)0x0) {
      lVar29 = *plVar24;
      uVar33 = (ulong)*(ushort *)(lVar29 + 0x12e);
      if (uVar33 != 0) {
        piVar36 = (int *)(*(long *)(lVar29 + 0xb0) + 8);
        do {
          if (*(long *)(piVar36 + -2) == *(long *)PTR_DAT_087a7bd8) {
            puVar16 = (undefined8 *)(lVar29 + (long)*piVar36 * 0x10 + 0x138);
            goto LAB_03fef408;
          }
          uVar33 = uVar33 - 1;
          piVar36 = piVar36 + 4;
        } while (uVar33 != 0);
      }
      plVar15 = (long *)0x0;
      puVar16 = (undefined8 *)func_0x03b70e70(plVar24);
LAB_03fef408:
      uVar33 = (*(code *)*puVar16)(plVar24,puVar16[1]);
      if ((uVar33 & 1) != 0) {
        plVar24 = (long *)plVar17[3];
        if (plVar24 != (long *)0x0) {
          lVar29 = *plVar24;
          uVar33 = (ulong)*(ushort *)(lVar29 + 0x12e);
          if (uVar33 != 0) {
            piVar36 = (int *)(*(long *)(lVar29 + 0xb0) + 8);
            do {
              if (*(long *)(piVar36 + -2) == *(long *)PTR_DAT_087a75f8) {
                puVar16 = (undefined8 *)(lVar29 + (long)(*piVar36 + 0x13) * 0x10 + 0x138);
                goto LAB_03fef478;
              }
              uVar33 = uVar33 - 1;
              piVar36 = piVar36 + 4;
            } while (uVar33 != 0);
          }
          plVar15 = (long *)0x13;
          puVar16 = (undefined8 *)func_0x03b70e70(plVar24);
LAB_03fef478:
          plVar18 = (long *)(*(code *)*puVar16)(plVar24,puVar16[1]);
          if (plVar18 != (long *)0x0) {
            lVar29 = *plVar18;
            uVar33 = (ulong)*(ushort *)(lVar29 + 0x12e);
            if (uVar33 != 0) {
              piVar36 = (int *)(*(long *)(lVar29 + 0xb0) + 8);
              do {
                if (*(long *)(piVar36 + -2) == *(long *)PTR_DAT_087a8b78) {
                  puVar16 = (undefined8 *)(lVar29 + (long)(*piVar36 + 0xf) * 0x10 + 0x138);
                  goto LAB_03fef4e4;
                }
                uVar33 = uVar33 - 1;
                piVar36 = piVar36 + 4;
              } while (uVar33 != 0);
            }
            puVar16 = (undefined8 *)func_0x03b70e70(plVar18,*(long *)PTR_DAT_087a8b78,0xf);
LAB_03fef4e4:
            (*(code *)*puVar16)(plVar18,puVar16[1]);
            goto LAB_03fef4f0;
          }
        }
        pcVar39 = il2cpp_Units_CoreUnit_Movement_UnitsMovementManager__RemoveUnitFrom;
        auVar57 = func_0x03b38d18();
        puVar7 = puVar7 + -0x80;
        goto code_r0x03fef524;
      }
    }
LAB_03fef4f0:
    il2cpp_Units_CoreUnit_Movement_UnitsMovementManager__UpdateUnits(plVar17,plVar17[5],0,1);
    lVar29 = plVar17[4];
    param_3 = (long *)0x0;
    plVar15 = *(long **)(puVar7 + -0x70);
    param_1 = *(long **)(puVar7 + -0x68);
    param_4 = 1;
    puVar7 = puVar7 + -0x60;
    unaff_x30 = (code *)*puVar6;
    unaff_x22 = plVar19;
    unaff_x24 = plVar14;
  } while( true );
code_r0x03fef1a8:
  uVar33 = uVar33 - 1;
  piVar36 = piVar36 + 4;
  if (uVar33 == 0) goto LAB_03fef1b4;
  goto LAB_03fef19c;
code_r0x03fef524:
  lVar29 = auVar57._8_8_;
  plVar18 = auVar57._0_8_;
  *(code **)(puVar7 + -0x40) = pcVar39;
  *(long **)(puVar7 + -0x30) = plVar14;
  *(long **)(puVar7 + -0x28) = unaff_x23;
  *(long **)(puVar7 + -0x20) = plVar19;
  *(ulong *)(puVar7 + -0x18) = unaff_x21;
  *(long **)(puVar7 + -0x10) = plVar24;
  *(long **)(puVar7 + -8) = plVar17;
  if ((bRam0000000008d6dcc5 & 1) == 0) {
    func_0x03b38a70(PTR_DAT_087ad610);
    func_0x03b38a70(PTR_DAT_087a9288);
    func_0x03b38a70(PTR_DAT_087ad608);
    func_0x03b38a70(PTR_DAT_087ad618);
    bRam0000000008d6dcc5 = 1;
  }
  puVar37 = PTR_DAT_087ad618;
  puVar38 = PTR_DAT_087ad610;
  if (lVar29 == 0) {
    auVar57 = func_0x03b38d18();
    plVar17 = auVar57._8_8_;
    lVar29 = auVar57._0_8_;
    *(code **)(puVar7 + -0x80) = il2cpp_Units_CoreUnit_Movement_UnitsMovementManager__UnitSpawned;
    *(long **)(puVar7 + -0x70) = plVar14;
    *(long **)(puVar7 + -0x68) = unaff_x23;
    *(undefined8 *)(puVar7 + -0x60) = 0x8d6d000;
    *(ulong *)(puVar7 + -0x58) = (ulong)plVar15 & 0xffffffff;
    *(long **)(puVar7 + -0x50) = plVar18;
    *(undefined8 *)(puVar7 + -0x48) = 0;
    if ((bRam0000000008d6dcc3 & 1) == 0) {
      func_0x03b38a70(PTR_DAT_087a85c8);
      func_0x03b38a70(PTR_DAT_087a75f0);
      func_0x03b38a70(PTR_DAT_087a75f8);
      func_0x03b38a70(PTR_DAT_087a8718);
      func_0x03b38a70(PTR_DAT_087ad620);
      bRam0000000008d6dcc3 = 1;
    }
    puVar38 = PTR_DAT_087a75f8;
    if (plVar17 == (long *)0x0) goto LAB_03fefb9c;
    lVar30 = *plVar17;
    uVar33 = (ulong)*(ushort *)(lVar30 + 0x12e);
    if (uVar33 == 0) goto LAB_03fef6a0;
    piVar36 = (int *)(*(long *)(lVar30 + 0xb0) + 8);
    goto LAB_03fef688;
  }
  iVar10 = *(int *)(lVar29 + 0x18) + -1;
  uVar25 = func_0x0547a534(lVar29,iVar10,*(undefined8 *)PTR_DAT_087ad608);
  func_0x0547a588(lVar29,(ulong)plVar15 & 0xffffffff,uVar25,*(undefined8 *)puVar37);
  func_0x0547bf68(lVar29,iVar10,*(undefined8 *)puVar38);
  plVar17 = *(long **)(puVar7 + -0x20);
  puVar38 = *(undefined **)(puVar7 + -0x28);
  *(undefined8 *)(puVar7 + -0x40) = *(undefined8 *)(puVar7 + -0x40);
  *(undefined8 *)(puVar7 + -0x30) = *(undefined8 *)(puVar7 + -0x30);
  *(undefined **)(puVar7 + -0x28) = puVar38;
  *(long **)(puVar7 + -0x20) = plVar17;
  *(undefined8 *)(puVar7 + -0x18) = *(undefined8 *)(puVar7 + -0x18);
  *(undefined8 *)(puVar7 + -0x10) = *(undefined8 *)(puVar7 + -0x10);
  *(undefined8 *)(puVar7 + -8) = *(undefined8 *)(puVar7 + -8);
  plVar15 = (long *)0x8d6d000;
  if ((bRam0000000008d6dcc6 & 1) == 0) {
    func_0x03b38a70(PTR_DAT_087a75f8);
    func_0x03b38a70(PTR_DAT_087a9288);
    plVar18 = (long *)func_0x03b38a70(PTR_DAT_087ad608);
    bRam0000000008d6dcc6 = 1;
  }
  puVar4 = PTR_DAT_087ad608;
  puVar37 = PTR_DAT_087a75f8;
  if (lVar29 == 0) {
LAB_03fefe2c:
    lVar29 = func_0x03b38d18();
    plVar19 = *(long **)(lVar29 + 0x30);
    if (plVar19 == (long *)0x0) {
      puVar9 = puVar7 + -0x50;
      *(undefined8 *)(puVar7 + -0x50) = 0x3fefe30;
      uVar25 = 0x3fefe54;
      plVar17 = (long *)func_0x03b38d18();
      goto il2cpp_UnityEngine_Component___ctor;
    }
    fVar43 = *(float *)(lVar29 + 0x20);
    fVar46 = *(float *)(lVar29 + 0x24);
    plVar24 = (long *)0x1;
    fVar49 = *(float *)(lVar29 + 0x28);
    *(ulong *)(puVar7 + -0x90) = unaff_d11;
    *(ulong *)(puVar7 + -0x88) = unaff_d10;
    *(undefined8 *)(puVar7 + -0x80) = unaff_d9;
    *(undefined8 *)(puVar7 + -0x78) = unaff_d8;
    *(undefined8 *)(puVar7 + -0x70) = 0x3fefe30;
    *(long **)(puVar7 + -0x60) = plVar17;
    *(long **)(puVar7 + -0x58) = plVar15;
    *(undefined1 (*) [16])(puVar7 + -0x50) = auVar57;
    uVar33 = (ulong)(uint)fVar49;
    uVar35 = (ulong)(uint)fVar43;
    fVar47 = fVar49;
    if ((bRam0000000008d6dcac & 1) == 0) {
      func_0x03b38a70(PTR_DAT_087a75f0);
      func_0x03b38a70(PTR_DAT_087a8838);
      func_0x03b38a70(PTR_DAT_087a75f8);
      func_0x03b38a70(PTR_DAT_08794270);
      bRam0000000008d6dcac = 1;
    }
    func_0x03fe9548(plVar19);
    if (*(int *)(*(long *)PTR_DAT_08794270 + 0xe4) == 0) {
      func_0x03b38bec();
    }
    plVar15 = (long *)func_0x07b92314(plVar19,0);
    if (((ulong)plVar15 & 1) == 0) {
      return plVar15;
    }
    lVar29 = func_0x07b868bc(plVar19,0);
    puVar37 = (undefined *)0x8d6d000;
    if (lVar29 == 0) goto LAB_03fed264;
    fVar40 = (float)func_0x07b9da24(lVar29,0);
    puVar4 = PTR_DAT_087a75f8;
    plVar15 = (long *)plVar19[0xc];
    plVar24 = (long *)0x0;
    if (plVar15 == (long *)0x0) goto LAB_03fed264;
    unaff_d11 = (ulong)(uint)fVar47;
    lVar29 = *plVar15;
    uVar33 = (ulong)*(ushort *)(lVar29 + 0x12e);
    fVar46 = fVar47;
    if (uVar33 == 0) goto LAB_03fecf68;
    piVar36 = (int *)(*(long *)(lVar29 + 0xb0) + 8);
    goto LAB_03fecf50;
  }
  if (*(int *)(lVar29 + 0x18) < 1) {
    return plVar18;
  }
  plVar15 = (long *)0x0;
  while( true ) {
    lVar30 = func_0x0547a534(lVar29,plVar15,*(undefined8 *)puVar4);
    if (lVar30 == 0) break;
    plVar19 = (long *)func_0x0547a534(lVar29,plVar15,*(undefined8 *)puVar4);
    puVar38 = puVar4;
    if (plVar19 == (long *)0x0) goto LAB_03fefe2c;
    lVar30 = *plVar19;
    uVar33 = (ulong)*(ushort *)(lVar30 + 0x12e);
    if (uVar33 != 0) {
      piVar36 = (int *)(*(long *)(lVar30 + 0xb0) + 8);
      do {
        if (*(long *)(piVar36 + -2) == *(long *)puVar37) {
          puVar16 = (undefined8 *)(lVar30 + (long)(*piVar36 + 0x13) * 0x10 + 0x138);
          goto LAB_03fefdd8;
        }
        uVar33 = uVar33 - 1;
        piVar36 = piVar36 + 4;
      } while (uVar33 != 0);
    }
    puVar16 = (undefined8 *)func_0x03b70e70(plVar19,*(long *)puVar37,0x13);
LAB_03fefdd8:
    plVar24 = (long *)(*(code *)*puVar16)(plVar19,puVar16[1]);
    if (plVar24 == (long *)0x0) break;
    uVar13 = (int)plVar15 + 1;
    plVar15 = (long *)(ulong)uVar13;
    plVar17 = plVar19;
    if (*(int *)(lVar29 + 0x18) <= (int)uVar13) {
      return plVar24;
    }
  }
  plVar24 = *(long **)(puVar7 + -0x10);
  plVar17 = *(long **)(puVar7 + -8);
  plVar19 = *(long **)(puVar7 + -0x20);
  unaff_x21 = *(ulong *)(puVar7 + -0x18);
  plVar14 = *(long **)(puVar7 + -0x30);
  unaff_x23 = *(long **)(puVar7 + -0x28);
  pcVar39 = *(code **)(puVar7 + -0x40);
  goto code_r0x03fef524;
  while( true ) {
    uVar33 = uVar33 - 1;
    piVar36 = piVar36 + 4;
    if (uVar33 == 0) break;
LAB_03fecf50:
    if (*(long *)(piVar36 + -2) == *(long *)PTR_DAT_087a75f8) {
      puVar16 = (undefined8 *)(lVar29 + (long)(*piVar36 + 0x10) * 0x10 + 0x138);
      goto LAB_03fecf88;
    }
  }
LAB_03fecf68:
  puVar16 = (undefined8 *)func_0x03b70e70(plVar15,*(long *)PTR_DAT_087a75f8,0x10);
LAB_03fecf88:
  plVar15 = (long *)(*(code *)*puVar16)(plVar15,puVar16[1]);
  if (cRam0000000008d6b4b5 == '\0') {
    func_0x03b38a70(PTR_DAT_08795068);
    cRam0000000008d6b4b5 = '\x01';
  }
  plVar17 = (long *)0x8d6b000;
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
    pfVar27 = *(float **)(*(long *)PTR_DAT_08795068 + 0xb8);
    fVar40 = pfVar27[1];
    fVar49 = pfVar27[2];
    fVar43 = *pfVar27;
    fVar46 = _UNK_019636bc;
  }
  else {
    fVar43 = fVar43 / fVar46;
    fVar40 = 0.0 / fVar46;
    fVar49 = fVar49 / fVar46;
    fVar46 = 0.0;
  }
  unaff_d10 = (ulong)(uint)fVar43;
  uVar35 = (ulong)(uint)fVar40;
  uVar33 = (ulong)(uint)fVar49;
  plVar24 = (long *)0x0;
  puVar37 = puVar4;
  if (plVar15 == (long *)0x0) {
LAB_03fed264:
    plVar14 = (long *)func_0x03b38d18();
    *(undefined8 *)(puVar7 + -0xa0) = 0x3fed268;
    *(long **)(puVar7 + -0x98) = plVar19;
    uVar32 = func_0x03fed2a8();
    uVar32 = uVar32 & 0xffffffff;
    *(undefined8 *)(puVar7 + -0x100) = unaff_d15;
    *(undefined8 *)(puVar7 + -0xf8) = unaff_d14;
    *(undefined8 *)(puVar7 + -0xf0) = unaff_d13;
    *(undefined8 *)(puVar7 + -0xe8) = unaff_d12;
    *(ulong *)(puVar7 + -0xe0) = unaff_d11;
    *(ulong *)(puVar7 + -0xd8) = unaff_d10;
    *(ulong *)(puVar7 + -0xd0) = uVar35;
    *(ulong *)(puVar7 + -200) = uVar33;
    *(undefined8 *)(puVar7 + -0xc0) = *(undefined8 *)(puVar7 + -0xa0);
    *(undefined **)(puVar7 + -0xb8) = puVar38;
    *(long **)(puVar7 + -0xb0) = plVar17;
    *(undefined **)(puVar7 + -0xa8) = puVar37;
    *(long **)(puVar7 + -0xa0) = plVar24;
    *(undefined8 *)(puVar7 + -0x98) = *(undefined8 *)(puVar7 + -0x98);
    if ((bRam0000000008d6dcaf & 1) == 0) {
      func_0x03b38a70(PTR_DAT_087a75f0);
      func_0x03b38a70(PTR_DAT_087a75f8);
      func_0x03b38a70(PTR_DAT_087960b0);
      bRam0000000008d6dcaf = 1;
    }
    puVar38 = PTR_DAT_087a75f8;
    plVar17 = (long *)plVar14[0xc];
    plVar15 = (long *)0x0;
    if (plVar17 != (long *)0x0) {
      lVar29 = *plVar17;
      uVar33 = (ulong)*(ushort *)(lVar29 + 0x12e);
      if (uVar33 != 0) {
        piVar36 = (int *)(*(long *)(lVar29 + 0xb0) + 8);
        do {
          if (*(long *)(piVar36 + -2) == *(long *)PTR_DAT_087a75f8) {
            puVar16 = (undefined8 *)(lVar29 + (long)*piVar36 * 0x10 + 0x138);
            goto LAB_03fed804;
          }
          uVar33 = uVar33 - 1;
          piVar36 = piVar36 + 4;
        } while (uVar33 != 0);
      }
      puVar16 = (undefined8 *)func_0x03b70e70(plVar17,*(long *)PTR_DAT_087a75f8,0);
LAB_03fed804:
      iVar10 = (*(code *)*puVar16)(plVar17,puVar16[1]);
      plVar15 = (long *)plVar14[0xc];
      if (iVar10 == 1) {
        if (plVar15 != (long *)0x0) {
          lVar29 = *plVar15;
          uVar33 = (ulong)*(ushort *)(lVar29 + 0x12e);
          if (uVar33 != 0) {
            piVar36 = (int *)(*(long *)(lVar29 + 0xb0) + 8);
            do {
              if (*(long *)(piVar36 + -2) == *(long *)puVar38) {
                puVar16 = (undefined8 *)(lVar29 + (long)(*piVar36 + 0x10) * 0x10 + 0x138);
                goto LAB_03fed8b4;
              }
              uVar33 = uVar33 - 1;
              piVar36 = piVar36 + 4;
            } while (uVar33 != 0);
          }
          puVar16 = (undefined8 *)func_0x03b70e70(plVar15,*(long *)puVar38,0x10);
LAB_03fed8b4:
          plVar17 = (long *)(*(code *)*puVar16)(plVar15,puVar16[1]);
          puVar37 = PTR_DAT_087a75f0;
          if (plVar17 != (long *)0x0) {
            lVar29 = *plVar17;
            uVar33 = (ulong)*(ushort *)(lVar29 + 0x12e);
            if (uVar33 != 0) {
              piVar36 = (int *)(*(long *)(lVar29 + 0xb0) + 8);
              do {
                if (*(long *)(piVar36 + -2) == *(long *)PTR_DAT_087a75f0) {
                  puVar16 = (undefined8 *)(lVar29 + (long)(*piVar36 + 0xd) * 0x10 + 0x138);
                  goto LAB_03fed98c;
                }
                uVar33 = uVar33 - 1;
                piVar36 = piVar36 + 4;
              } while (uVar33 != 0);
            }
            puVar16 = (undefined8 *)func_0x03b70e70(plVar17,*(long *)PTR_DAT_087a75f0,0xd);
LAB_03fed98c:
            uVar41 = (*(code *)*puVar16)(plVar17,puVar16[1]);
            if (cRam0000000008d6bda3 == '\0') {
              func_0x03b38a70(PTR_DAT_08795068);
              cRam0000000008d6bda3 = '\x01';
            }
            plVar15 = (long *)plVar14[0xc];
            if (plVar15 != (long *)0x0) {
              lVar29 = *plVar15;
              lVar30 = *(long *)(*(long *)PTR_DAT_08795068 + 0xb8);
              uVar33 = (ulong)*(ushort *)(lVar29 + 0x12e);
              uVar44 = *(undefined4 *)(lVar30 + 0x24);
              uVar48 = *(undefined4 *)(lVar30 + 0x28);
              uVar50 = *(undefined4 *)(lVar30 + 0x2c);
              if (uVar33 != 0) {
                piVar36 = (int *)(*(long *)(lVar29 + 0xb0) + 8);
                do {
                  if (*(long *)(piVar36 + -2) == *(long *)puVar38) {
                    puVar16 = (undefined8 *)(lVar29 + (long)(*piVar36 + 0x10) * 0x10 + 0x138);
                    goto LAB_03feda9c;
                  }
                  uVar33 = uVar33 - 1;
                  piVar36 = piVar36 + 4;
                } while (uVar33 != 0);
              }
              puVar16 = (undefined8 *)func_0x03b70e70(plVar15,*(long *)puVar38,0x10);
LAB_03feda9c:
              plVar17 = (long *)(*(code *)*puVar16)(plVar15,puVar16[1]);
              if (plVar17 != (long *)0x0) {
                lVar30 = *plVar17;
                lVar29 = *(long *)puVar37;
                uVar33 = (ulong)*(ushort *)(lVar30 + 0x12e);
                if (uVar33 != 0) {
                  piVar36 = (int *)(*(long *)(lVar30 + 0xb0) + 8);
                  do {
                    if (*(long *)(piVar36 + -2) == lVar29) {
                      puVar16 = (undefined8 *)(lVar30 + (long)(*piVar36 + 0x13) * 0x10 + 0x138);
                      goto LAB_03fedb64;
                    }
                    uVar33 = uVar33 - 1;
                    piVar36 = piVar36 + 4;
                  } while (uVar33 != 0);
                }
                puVar16 = (undefined8 *)func_0x03b70e70(plVar17,lVar29,0x13);
LAB_03fedb64:
                fVar43 = (float)(*(code *)*puVar16)(plVar17,puVar16[1]);
                plVar14 = (long *)plVar14[0xc];
                plVar15 = plVar17;
                if (plVar14 != (long *)0x0) {
                  lVar29 = *plVar14;
                  uVar33 = (ulong)*(ushort *)(lVar29 + 0x12e);
                  if (uVar33 != 0) {
                    piVar36 = (int *)(*(long *)(lVar29 + 0xb0) + 8);
                    do {
                      if (*(long *)(piVar36 + -2) == *(long *)puVar38) {
                        puVar16 = (undefined8 *)(lVar29 + (long)(*piVar36 + 0x10) * 0x10 + 0x138);
                        goto LAB_03fedc3c;
                      }
                      uVar33 = uVar33 - 1;
                      piVar36 = piVar36 + 4;
                    } while (uVar33 != 0);
                  }
                  puVar16 = (undefined8 *)func_0x03b70e70(plVar14,*(long *)puVar38,0x10);
LAB_03fedc3c:
                  plVar17 = (long *)(*(code *)*puVar16)(plVar14,puVar16[1]);
                  if (plVar17 != (long *)0x0) {
                    lVar30 = *plVar17;
                    lVar29 = *(long *)puVar37;
                    uVar33 = (ulong)*(ushort *)(lVar30 + 0x12e);
                    if (uVar33 != 0) {
                      piVar36 = (int *)(*(long *)(lVar30 + 0xb0) + 8);
                      do {
                        if (*(long *)(piVar36 + -2) == lVar29) {
                          puVar16 = (undefined8 *)(lVar30 + (long)(*piVar36 + 0x14) * 0x10 + 0x138);
                          goto LAB_03fedd04;
                        }
                        uVar33 = uVar33 - 1;
                        piVar36 = piVar36 + 4;
                      } while (uVar33 != 0);
                    }
                    puVar16 = (undefined8 *)func_0x03b70e70(plVar17,lVar29,0x14);
LAB_03fedd04:
                    fVar49 = (float)(*(code *)*puVar16)(plVar17,puVar16[1]);
                    uVar11 = func_0x07b8d420(uVar32,0);
                    if (*(int *)(*(long *)PTR_DAT_087960b0 + 0xe4) == 0) {
                      func_0x03b38bec(*(long *)PTR_DAT_087960b0);
                    }
                    puVar38 = PTR_DAT_087960b0;
                    uVar25 = *(undefined8 *)(puVar7 + -0xc0);
                    uVar54 = *(undefined8 *)(puVar7 + -0xe0);
                    uVar53 = *(undefined8 *)(puVar7 + -0xd8);
                    uVar52 = *(undefined8 *)(puVar7 + -0xd0);
                    uVar51 = *(undefined8 *)(puVar7 + -200);
                    uVar56 = *(undefined8 *)(puVar7 + -0xf0);
                    *(undefined8 *)(puVar7 + -0xf0) = *(undefined8 *)(puVar7 + -0xf8);
                    *(undefined8 *)(puVar7 + -0xe0) = uVar56;
                    *(undefined8 *)(puVar7 + -0xd8) = *(undefined8 *)(puVar7 + -0xe8);
                    *(undefined8 *)(puVar7 + -0xd0) = uVar54;
                    *(undefined8 *)(puVar7 + -200) = uVar53;
                    *(undefined8 *)(puVar7 + -0xc0) = uVar52;
                    *(undefined8 *)(puVar7 + -0xb8) = uVar51;
                    *(undefined8 *)(puVar7 + -0xb0) = uVar25;
                    *(undefined8 *)(puVar7 + -0xa8) = *(undefined8 *)(puVar7 + -0xa8);
                    *(undefined8 *)(puVar7 + -0xa0) = *(undefined8 *)(puVar7 + -0xa0);
                    *(undefined8 *)(puVar7 + -0x98) = *(undefined8 *)(puVar7 + -0x98);
                    if ((bRam0000000008d87499 & 1) == 0) {
                      func_0x03b38a70(PTR_DAT_087960b0,0);
                      bRam0000000008d87499 = 1;
                    }
                    lVar29 = *(long *)puVar38;
                    *(undefined8 *)(puVar7 + -0xe8) = 0;
                    if (*(int *)(lVar29 + 0xe4) == 0) {
                      func_0x03b38bec();
                    }
                    *(undefined8 *)(puVar7 + -0xe8) = 0;
                    uVar13 = func_0x07c3ac2c(uVar41,fVar46,fVar47,uVar44,uVar48,uVar50,
                                             fVar43 + fVar49 * 0.5,puVar7 + -0xe8,uVar11,0);
                    return (long *)(ulong)(uVar13 & 1);
                  }
                }
              }
            }
          }
        }
      }
      else if (plVar15 != (long *)0x0) {
        lVar29 = *plVar15;
        uVar33 = (ulong)*(ushort *)(lVar29 + 0x12e);
        if (uVar33 != 0) {
          piVar36 = (int *)(*(long *)(lVar29 + 0xb0) + 8);
          do {
            if (*(long *)(piVar36 + -2) == *(long *)puVar38) {
              puVar16 = (undefined8 *)(lVar29 + (long)(*piVar36 + 0x10) * 0x10 + 0x138);
              goto LAB_03fed920;
            }
            uVar33 = uVar33 - 1;
            piVar36 = piVar36 + 4;
          } while (uVar33 != 0);
        }
        puVar16 = (undefined8 *)func_0x03b70e70(plVar15,*(long *)puVar38,0x10);
LAB_03fed920:
        plVar17 = (long *)(*(code *)*puVar16)(plVar15,puVar16[1]);
        puVar37 = PTR_DAT_087a75f0;
        if (plVar17 != (long *)0x0) {
          lVar29 = *plVar17;
          uVar33 = (ulong)*(ushort *)(lVar29 + 0x12e);
          if (uVar33 != 0) {
            piVar36 = (int *)(*(long *)(lVar29 + 0xb0) + 8);
            do {
              if (*(long *)(piVar36 + -2) == *(long *)PTR_DAT_087a75f0) {
                puVar16 = (undefined8 *)(lVar29 + (long)(*piVar36 + 0x13) * 0x10 + 0x138);
                goto LAB_03feda34;
              }
              uVar33 = uVar33 - 1;
              piVar36 = piVar36 + 4;
            } while (uVar33 != 0);
          }
          puVar16 = (undefined8 *)func_0x03b70e70(plVar17,*(long *)PTR_DAT_087a75f0,0x13);
LAB_03feda34:
          fVar43 = (float)(*(code *)*puVar16)(plVar17,puVar16[1]);
          plVar15 = (long *)plVar14[0xc];
          if (plVar15 != (long *)0x0) {
            lVar29 = *plVar15;
            uVar33 = (ulong)*(ushort *)(lVar29 + 0x12e);
            if (uVar33 != 0) {
              piVar36 = (int *)(*(long *)(lVar29 + 0xb0) + 8);
              do {
                if (*(long *)(piVar36 + -2) == *(long *)puVar38) {
                  puVar16 = (undefined8 *)(lVar29 + (long)(*piVar36 + 0x10) * 0x10 + 0x138);
                  goto LAB_03fedb00;
                }
                uVar33 = uVar33 - 1;
                piVar36 = piVar36 + 4;
              } while (uVar33 != 0);
            }
            puVar16 = (undefined8 *)func_0x03b70e70(plVar15,*(long *)puVar38,0x10);
LAB_03fedb00:
            plVar17 = (long *)(*(code *)*puVar16)(plVar15,puVar16[1]);
            if (plVar17 != (long *)0x0) {
              lVar30 = *plVar17;
              lVar29 = *(long *)puVar37;
              uVar33 = (ulong)*(ushort *)(lVar30 + 0x12e);
              if (uVar33 != 0) {
                piVar36 = (int *)(*(long *)(lVar30 + 0xb0) + 8);
                do {
                  if (*(long *)(piVar36 + -2) == lVar29) {
                    puVar16 = (undefined8 *)(lVar30 + (long)(*piVar36 + 0xe) * 0x10 + 0x138);
                    goto LAB_03fedbcc;
                  }
                  uVar33 = uVar33 - 1;
                  piVar36 = piVar36 + 4;
                } while (uVar33 != 0);
              }
              puVar16 = (undefined8 *)func_0x03b70e70(plVar17,lVar29,0xe);
LAB_03fedbcc:
              fVar49 = (float)(*(code *)*puVar16)(plVar17,puVar16[1]);
              plVar14 = (long *)plVar14[0xc];
              plVar15 = plVar17;
              if (plVar14 != (long *)0x0) {
                lVar29 = *plVar14;
                uVar33 = (ulong)*(ushort *)(lVar29 + 0x12e);
                fVar40 = fVar47;
                fVar45 = fVar46;
                if (uVar33 != 0) {
                  piVar36 = (int *)(*(long *)(lVar29 + 0xb0) + 8);
                  do {
                    if (*(long *)(piVar36 + -2) == *(long *)puVar38) {
                      puVar16 = (undefined8 *)(lVar29 + (long)(*piVar36 + 0x10) * 0x10 + 0x138);
                      goto LAB_03fedca0;
                    }
                    uVar33 = uVar33 - 1;
                    piVar36 = piVar36 + 4;
                  } while (uVar33 != 0);
                }
                puVar16 = (undefined8 *)func_0x03b70e70(plVar14,*(long *)puVar38,0x10);
LAB_03fedca0:
                plVar17 = (long *)(*(code *)*puVar16)(plVar14,puVar16[1]);
                if (plVar17 != (long *)0x0) {
                  lVar30 = *plVar17;
                  lVar29 = *(long *)puVar37;
                  uVar33 = (ulong)*(ushort *)(lVar30 + 0x12e);
                  if (uVar33 != 0) {
                    piVar36 = (int *)(*(long *)(lVar30 + 0xb0) + 8);
                    do {
                      if (*(long *)(piVar36 + -2) == lVar29) {
                        puVar16 = (undefined8 *)(lVar30 + (long)(*piVar36 + 10) * 0x10 + 0x138);
                        goto LAB_03fedd9c;
                      }
                      uVar33 = uVar33 - 1;
                      piVar36 = piVar36 + 4;
                    } while (uVar33 != 0);
                  }
                  puVar16 = (undefined8 *)func_0x03b70e70(plVar17,lVar29,10);
LAB_03fedd9c:
                  lVar29 = (*(code *)*puVar16)(plVar17,puVar16[1]);
                  plVar14 = plVar17;
                  if (lVar29 != 0) {
                    fVar55 = fVar43 + -0.5;
                    fVar42 = (float)func_0x07b9e368(lVar29,0);
                    uVar41 = func_0x07b8d420(uVar32,0);
                    if (*(int *)(*(long *)PTR_DAT_087960b0 + 0xe4) == 0) {
                      func_0x03b38bec(*(long *)PTR_DAT_087960b0);
                    }
                    puVar38 = PTR_DAT_087960b0;
                    uVar25 = *(undefined8 *)(puVar7 + -0xb0);
                    uVar51 = *(undefined8 *)(puVar7 + -0xc0);
                    uVar53 = *(undefined8 *)(puVar7 + -0xd0);
                    uVar52 = *(undefined8 *)(puVar7 + -200);
                    *(undefined8 *)(puVar7 + -0xd0) = *(undefined8 *)(puVar7 + -0xe0);
                    *(undefined8 *)(puVar7 + -200) = *(undefined8 *)(puVar7 + -0xd8);
                    *(undefined8 *)(puVar7 + -0xc0) = uVar53;
                    *(undefined8 *)(puVar7 + -0xb8) = uVar52;
                    *(undefined8 *)(puVar7 + -0xb0) = uVar51;
                    *(undefined8 *)(puVar7 + -0xa8) = *(undefined8 *)(puVar7 + -0xa8);
                    *(undefined8 *)(puVar7 + -0xa0) = *(undefined8 *)(puVar7 + -0xa0);
                    *(undefined8 *)(puVar7 + -0x98) = *(undefined8 *)(puVar7 + -0x98);
                    if ((bRam0000000008d874d7 & 1) == 0) {
                      func_0x03b38a70(PTR_DAT_087960b0,0);
                      bRam0000000008d874d7 = 1;
                    }
                    if (*(int *)(*(long *)puVar38 + 0xe4) == 0) {
                      func_0x03b38bec();
                    }
                    puVar38 = PTR_DAT_087960b0;
                    *(undefined8 *)(puVar7 + -0xe0) = *(undefined8 *)(puVar7 + -0xd0);
                    *(undefined8 *)(puVar7 + -0xd8) = *(undefined8 *)(puVar7 + -200);
                    *(undefined8 *)(puVar7 + -0xd0) = *(undefined8 *)(puVar7 + -0xc0);
                    *(undefined8 *)(puVar7 + -200) = *(undefined8 *)(puVar7 + -0xb8);
                    *(undefined8 *)(puVar7 + -0xc0) = *(undefined8 *)(puVar7 + -0xb0);
                    *(undefined8 *)(puVar7 + -0xb0) = uVar25;
                    *(undefined8 *)(puVar7 + -0xa8) = *(undefined8 *)(puVar7 + -0xa8);
                    *(undefined8 *)(puVar7 + -0xa0) = *(undefined8 *)(puVar7 + -0xa0);
                    *(undefined8 *)(puVar7 + -0x98) = *(undefined8 *)(puVar7 + -0x98);
                    if ((bRam0000000008d874d6 & 1) == 0) {
                      func_0x03b38a70(PTR_DAT_087960b0,0);
                      bRam0000000008d874d6 = 1;
                    }
                    if (*(int *)(*(long *)puVar38 + 0xe4) == 0) {
                      func_0x03b38bec();
                    }
                    puVar38 = PTR_DAT_087960b0;
                    uVar25 = *(undefined8 *)(puVar7 + -0xc0);
                    *(undefined8 *)(puVar7 + -0xc0) = *(undefined8 *)(puVar7 + -200);
                    *(undefined8 *)(puVar7 + -0xb8) = uVar25;
                    *(undefined8 *)(puVar7 + -0xb0) = *(undefined8 *)(puVar7 + -0xb0);
                    *(undefined8 *)(puVar7 + -0xa8) = *(undefined8 *)(puVar7 + -0xa8);
                    *(undefined8 *)(puVar7 + -0xa0) = *(undefined8 *)(puVar7 + -0xa0);
                    *(undefined8 *)(puVar7 + -0x98) = *(undefined8 *)(puVar7 + -0x98);
                    *(undefined8 *)(puVar7 + -200) = 0;
                    *(float *)(puVar7 + -0xd4) = fVar49 + fVar55 * fVar42;
                    *(float *)(puVar7 + -0xd0) = fVar46 + fVar55 * fVar45;
                    *(float *)(puVar7 + -0xcc) = fVar47 + fVar55 * fVar40;
                    if ((bRam0000000008d874d5 & 1) == 0) {
                      func_0x03b38a70(PTR_DAT_087960b0,uVar41,0);
                      bRam0000000008d874d5 = 1;
                    }
                    if (*(int *)(*(long *)puVar38 + 0xe4) == 0) {
                      func_0x03b38bec();
                    }
                    if (pcRam0000000008d87518 == (code *)0x0) {
                      pcRam0000000008d87518 = (code *)func_0x03b38a34(&UNK_0198423f);
                    }
                    uVar13 = (*pcRam0000000008d87518)(fVar43,puVar7 + -200,puVar7 + -0xd4,uVar41,0);
                    return (long *)(ulong)(uVar13 & 1);
                  }
                }
              }
            }
          }
        }
      }
    }
    lVar29 = func_0x03b38d18();
    puVar9 = puVar7 + -0x120;
    *(undefined8 *)(puVar7 + -0x120) = 0x3fede3c;
    *(long **)(puVar7 + -0x110) = plVar14;
    *(ulong *)(puVar7 + -0x108) = uVar32;
    if ((bRam0000000008d6dcb1 & 1) == 0) {
      func_0x03b38a70(PTR_DAT_087a9350);
      bRam0000000008d6dcb1 = 1;
    }
    plVar17 = *(long **)(lVar29 + 0xa0);
    if (plVar17 == (long *)0x0) {
      uVar25 = 0x3fedee0;
      plVar17 = (long *)func_0x03b38d18();
      auVar57 = ZEXT816(0x8d6d000);
il2cpp_UnityEngine_Component___ctor:
      puVar38 = PTR_DAT_08794270;
      *(undefined8 *)(puVar9 + -0x20) = uVar25;
      *(long **)(puVar9 + -0x18) = plVar15;
      *(undefined1 (*) [16])(puVar9 + -0x10) = auVar57;
      if ((bRam0000000008d83ee5 & 1) == 0) {
        func_0x03b38a70(PTR_DAT_08794270,0);
        bRam0000000008d83ee5 = 1;
      }
      if (*(int *)(*(long *)puVar38 + 0xe4) == 0) {
        func_0x03b38bec();
      }
      return plVar17;
    }
    lVar29 = *plVar17;
    uVar33 = (ulong)*(ushort *)(lVar29 + 0x12e);
    if (uVar33 != 0) {
      piVar36 = (int *)(*(long *)(lVar29 + 0xb0) + 8);
      do {
        if (*(long *)(piVar36 + -2) == *(long *)PTR_DAT_087a9350) {
          puVar16 = (undefined8 *)(lVar29 + (long)(*piVar36 + 4) * 0x10 + 0x138);
          goto LAB_03fedec8;
        }
        uVar33 = uVar33 - 1;
        piVar36 = piVar36 + 4;
      } while (uVar33 != 0);
    }
    puVar16 = (undefined8 *)func_0x03b70e70(plVar17,*(long *)PTR_DAT_087a9350,4);
LAB_03fedec8:
                    /* WARNING: Could not recover jumptable at 0x03feded8. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    plVar15 = (long *)(*(code *)*puVar16)(plVar17,puVar16[1]);
    return plVar15;
  }
  lVar29 = *plVar15;
  uVar32 = (ulong)*(ushort *)(lVar29 + 0x12e);
  if (uVar32 != 0) {
    piVar36 = (int *)(*(long *)(lVar29 + 0xb0) + 8);
    do {
      if (*(long *)(piVar36 + -2) == *(long *)PTR_DAT_087a75f0) {
        puVar16 = (undefined8 *)(lVar29 + (long)(*piVar36 + 0xc) * 0x10 + 0x138);
        goto LAB_03fed0a0;
      }
      uVar32 = uVar32 - 1;
      piVar36 = piVar36 + 4;
    } while (uVar32 != 0);
  }
  puVar16 = (undefined8 *)func_0x03b70e70(plVar15,*(long *)PTR_DAT_087a75f0,0xc);
LAB_03fed0a0:
  uVar32 = uVar35;
  plVar15 = (long *)(*(code *)*puVar16)(fVar43,plVar15,puVar16[1]);
  fVar46 = (float)uVar32;
  plVar24 = (long *)plVar19[0xc];
  if (plVar24 != (long *)0x0) {
    lVar29 = *plVar24;
    uVar32 = (ulong)*(ushort *)(lVar29 + 0x12e);
    if (uVar32 != 0) {
      piVar36 = (int *)(*(long *)(lVar29 + 0xb0) + 8);
      do {
        if (*(long *)(piVar36 + -2) == *(long *)puVar4) {
          puVar16 = (undefined8 *)(lVar29 + (long)(*piVar36 + 0xf) * 0x10 + 0x138);
          fVar47 = fVar49;
          goto LAB_03fed110;
        }
        uVar32 = uVar32 - 1;
        piVar36 = piVar36 + 4;
      } while (uVar32 != 0);
    }
    puVar16 = (undefined8 *)func_0x03b70e70(plVar24,*(long *)puVar4,0xf);
    fVar47 = fVar49;
LAB_03fed110:
    lVar29 = (*(code *)*puVar16)(plVar24,puVar16[1]);
    plVar15 = (long *)0x0;
    if (lVar29 != 0) {
      plVar19 = (long *)plVar19[0xc];
      if (plVar19 != (long *)0x0) {
        lVar29 = *plVar19;
        uVar32 = (ulong)*(ushort *)(lVar29 + 0x12e);
        if (uVar32 != 0) {
          piVar36 = (int *)(*(long *)(lVar29 + 0xb0) + 8);
          do {
            if (*(long *)(piVar36 + -2) == *(long *)puVar4) {
              puVar16 = (undefined8 *)(lVar29 + (long)(*piVar36 + 0xf) * 0x10 + 0x138);
              goto LAB_03fed190;
            }
            uVar32 = uVar32 - 1;
            piVar36 = piVar36 + 4;
          } while (uVar32 != 0);
        }
        puVar16 = (undefined8 *)func_0x03b70e70(plVar19,*(long *)puVar4,0xf);
LAB_03fed190:
        plVar15 = (long *)(*(code *)*puVar16)(plVar19,puVar16[1]);
        if (plVar15 != (long *)0x0) {
          lVar29 = *plVar15;
          uVar32 = (ulong)*(ushort *)(lVar29 + 0x12e);
          if (uVar32 != 0) {
            piVar36 = (int *)(*(long *)(lVar29 + 0xb0) + 8);
            do {
              if (*(long *)(piVar36 + -2) == *(long *)PTR_DAT_087a8838) {
                puVar16 = (undefined8 *)(lVar29 + (long)*piVar36 * 0x10 + 0x138);
                goto LAB_03fed1f8;
              }
              uVar32 = uVar32 - 1;
              piVar36 = piVar36 + 4;
            } while (uVar32 != 0);
          }
          puVar16 = (undefined8 *)func_0x03b70e70(plVar15,*(long *)PTR_DAT_087a8838,0);
LAB_03fed1f8:
          lVar29 = (*(code *)*puVar16)(plVar15,puVar16[1]);
          plVar24 = (long *)0x8d6b000;
          if (cRam0000000008d6b4d4 == '\0') {
            func_0x03b38a70(PTR_DAT_08795380);
            cRam0000000008d6b4d4 = '\x01';
          }
          plVar19 = (long *)0x0;
          if (lVar29 != 0) {
            uVar51 = *(undefined8 *)(puVar7 + -0x80);
            uVar25 = *(undefined8 *)(puVar7 + -0x78);
            puVar28 = *(undefined4 **)(*(long *)PTR_DAT_08795380 + 0xb8);
            uVar41 = *puVar28;
            uVar44 = puVar28[1];
            uVar48 = puVar28[2];
            uVar50 = puVar28[3];
            uVar53 = *(undefined8 *)(puVar7 + -0x90);
            uVar52 = *(undefined8 *)(puVar7 + -0x88);
            *(undefined8 *)(puVar7 + -0x60) = *(undefined8 *)(puVar7 + -0x70);
            *(undefined8 *)(puVar7 + -0x50) = *(undefined8 *)(puVar7 + -0x50);
            *(undefined8 *)(puVar7 + -0x48) = *(undefined8 *)(puVar7 + -0x48);
            *(undefined4 *)(puVar7 + -0x70) = uVar41;
            *(undefined4 *)(puVar7 + -0x6c) = uVar44;
            *(undefined4 *)(puVar7 + -0x68) = uVar48;
            *(undefined4 *)(puVar7 + -100) = uVar50;
            if ((bRam0000000008d848e2 & 1) == 0) {
              func_0x03b38a70(PTR_DAT_0883b9b0,0);
              bRam0000000008d848e2 = 1;
            }
            if (lVar29 == 0) {
              func_0x03b38d18();
            }
            else {
              lVar29 = *(long *)(lVar29 + 0x10);
              if (lVar29 != 0) {
                if (pcRam0000000008d84978 == (code *)0x0) {
                  pcRam0000000008d84978 = (code *)func_0x03b38a34(&UNK_019b2432);
                }
                plVar15 = (long *)(*pcRam0000000008d84978)(lVar29,puVar7 + -0x70);
                return plVar15;
              }
            }
            func_0x07b90dfc();
            *(undefined8 *)(puVar7 + -0xa0) = uVar53;
            *(undefined8 *)(puVar7 + -0x98) = uVar52;
            *(undefined8 *)(puVar7 + -0x90) = uVar51;
            *(undefined8 *)(puVar7 + -0x88) = uVar25;
            *(undefined8 *)(puVar7 + -0x80) = 0x7b9e250;
            *(undefined8 *)(puVar7 + -0x78) = 0;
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
  return plVar15;
  while( true ) {
    uVar33 = uVar33 - 1;
    piVar36 = piVar36 + 4;
    if (uVar33 == 0) break;
LAB_03fef688:
    if (*(long *)(piVar36 + -2) == *(long *)PTR_DAT_087a75f8) {
      puVar16 = (undefined8 *)(lVar30 + (long)*piVar36 * 0x10 + 0x138);
      goto LAB_03fef6bc;
    }
  }
LAB_03fef6a0:
  puVar16 = (undefined8 *)func_0x03b70e70(plVar17,*(long *)PTR_DAT_087a75f8,0);
LAB_03fef6bc:
  iVar10 = (*(code *)*puVar16)(plVar17,puVar16[1]);
  if (iVar10 == 0) {
    plVar15 = (long *)(lVar29 + 0x18);
    plVar19 = (long *)*plVar15;
    if (plVar19 != (long *)0x0) {
      lVar30 = *plVar19;
      uVar33 = (ulong)*(ushort *)(lVar30 + 0x12e);
      if (uVar33 != 0) {
        piVar36 = (int *)(*(long *)(lVar30 + 0xb0) + 8);
        do {
          if (*(long *)(piVar36 + -2) == *(long *)puVar38) {
            puVar16 = (undefined8 *)(lVar30 + (long)(*piVar36 + 0x10) * 0x10 + 0x138);
            goto LAB_03fef838;
          }
          uVar33 = uVar33 - 1;
          piVar36 = piVar36 + 4;
        } while (uVar33 != 0);
      }
      puVar16 = (undefined8 *)func_0x03b70e70(plVar19,*(long *)puVar38,0x10);
LAB_03fef838:
      plVar19 = (long *)(*(code *)*puVar16)(plVar19,puVar16[1]);
      uVar25 = func_0x03b38d08(*(undefined8 *)PTR_DAT_087a85c8);
      func_0x067ae0e4(uVar25,lVar29,*(undefined8 *)PTR_DAT_087ad620,0);
      if (plVar19 == (long *)0x0) goto LAB_03fefb9c;
      lVar30 = *plVar19;
      uVar33 = (ulong)*(ushort *)(lVar30 + 0x12e);
      if (uVar33 != 0) {
        piVar36 = (int *)(*(long *)(lVar30 + 0xb0) + 8);
        do {
          if (*(long *)(piVar36 + -2) == *(long *)PTR_DAT_087a75f0) {
            puVar16 = (undefined8 *)(lVar30 + (long)(*piVar36 + 3) * 0x10 + 0x138);
            goto LAB_03fef8d4;
          }
          uVar33 = uVar33 - 1;
          piVar36 = piVar36 + 4;
        } while (uVar33 != 0);
      }
      puVar16 = (undefined8 *)func_0x03b70e70(plVar19,*(long *)PTR_DAT_087a75f0,3);
LAB_03fef8d4:
      (*(code *)*puVar16)(plVar19,uVar25,puVar16[1]);
    }
    lVar30 = *plVar17;
    uVar33 = (ulong)*(ushort *)(lVar30 + 0x12e);
    if (uVar33 != 0) {
      piVar36 = (int *)(*(long *)(lVar30 + 0xb0) + 8);
      do {
        if (*(long *)(piVar36 + -2) == *(long *)puVar38) {
          puVar16 = (undefined8 *)(lVar30 + (long)(*piVar36 + 0x10) * 0x10 + 0x138);
          goto LAB_03fef934;
        }
        uVar33 = uVar33 - 1;
        piVar36 = piVar36 + 4;
      } while (uVar33 != 0);
    }
    puVar16 = (undefined8 *)func_0x03b70e70(plVar17,*(long *)puVar38,0x10);
LAB_03fef934:
    plVar19 = (long *)(*(code *)*puVar16)(plVar17,puVar16[1]);
    uVar25 = func_0x03b38d08(*(undefined8 *)PTR_DAT_087a85c8);
    func_0x067ae0e4(uVar25,lVar29,*(undefined8 *)PTR_DAT_087ad620,0);
    if (plVar19 == (long *)0x0) goto LAB_03fefb9c;
    lVar29 = *plVar19;
    uVar33 = (ulong)*(ushort *)(lVar29 + 0x12e);
    if (uVar33 != 0) {
      piVar36 = (int *)(*(long *)(lVar29 + 0xb0) + 8);
      do {
        if (*(long *)(piVar36 + -2) == *(long *)PTR_DAT_087a75f0) {
          puVar16 = (undefined8 *)(lVar29 + (long)(*piVar36 + 2) * 0x10 + 0x138);
          goto LAB_03fef9d0;
        }
        uVar33 = uVar33 - 1;
        piVar36 = piVar36 + 4;
      } while (uVar33 != 0);
    }
    puVar16 = (undefined8 *)func_0x03b70e70(plVar19,*(long *)PTR_DAT_087a75f0,2);
LAB_03fef9d0:
    (*(code *)*puVar16)(plVar19,uVar25,puVar16[1]);
    *plVar15 = (long)plVar17;
LAB_03fefb60:
    puVar8 = puVar7 + -0x40;
    uVar25 = *(undefined8 *)(puVar7 + -0x80);
    goto SUB_03b38a1c;
  }
  lVar30 = *plVar17;
  uVar33 = (ulong)*(ushort *)(lVar30 + 0x12e);
  if (uVar33 != 0) {
    piVar36 = (int *)(*(long *)(lVar30 + 0xb0) + 8);
    do {
      if (*(long *)(piVar36 + -2) == *(long *)puVar38) {
        puVar16 = (undefined8 *)(lVar30 + (long)*piVar36 * 0x10 + 0x138);
        goto LAB_03fef764;
      }
      uVar33 = uVar33 - 1;
      piVar36 = piVar36 + 4;
    } while (uVar33 != 0);
  }
  puVar16 = (undefined8 *)func_0x03b70e70(plVar17,*(long *)puVar38,0);
LAB_03fef764:
  plVar15 = (long *)(*(code *)*puVar16)(plVar17,puVar16[1]);
  if ((int)plVar15 == 0) {
    return plVar15;
  }
  lVar30 = *plVar17;
  uVar33 = (ulong)*(ushort *)(lVar30 + 0x12e);
  if (uVar33 != 0) {
    piVar36 = (int *)(*(long *)(lVar30 + 0xb0) + 8);
    do {
      if (*(long *)(piVar36 + -2) == *(long *)puVar38) {
        puVar16 = (undefined8 *)(lVar30 + (long)(*piVar36 + 5) * 0x10 + 0x138);
        goto LAB_03fef7c4;
      }
      uVar33 = uVar33 - 1;
      piVar36 = piVar36 + 4;
    } while (uVar33 != 0);
  }
  puVar16 = (undefined8 *)func_0x03b70e70(plVar17,*(long *)puVar38,5);
LAB_03fef7c4:
  plVar15 = (long *)(*(code *)*puVar16)(plVar17,puVar16[1]);
  if (((ulong)plVar15 & 1) != 0) {
    return plVar15;
  }
  lVar30 = *plVar17;
  uVar33 = (ulong)*(ushort *)(lVar30 + 0x12e);
  if (uVar33 != 0) {
    piVar36 = (int *)(*(long *)(lVar30 + 0xb0) + 8);
    do {
      if (*(long *)(piVar36 + -2) == *(long *)puVar38) {
        puVar16 = (undefined8 *)(lVar30 + (long)(*piVar36 + 0x10) * 0x10 + 0x138);
        goto LAB_03fefa00;
      }
      uVar33 = uVar33 - 1;
      piVar36 = piVar36 + 4;
    } while (uVar33 != 0);
  }
  puVar16 = (undefined8 *)func_0x03b70e70(plVar17,*(long *)puVar38,0x10);
LAB_03fefa00:
  plVar15 = (long *)(*(code *)*puVar16)(plVar17,puVar16[1]);
  uVar25 = func_0x03b38d08(*(undefined8 *)PTR_DAT_087a85c8);
  func_0x067ae0e4(uVar25,lVar29,*(undefined8 *)PTR_DAT_087ad620,0);
  if (plVar15 == (long *)0x0) {
LAB_03fefb9c:
    auVar58 = func_0x03b38d18();
    lVar29 = 0x28;
    if (auVar58._8_4_ != 2) {
      lVar29 = 0x20;
    }
    return *(long **)(auVar58._0_8_ + lVar29);
  }
  lVar30 = *plVar15;
  uVar33 = (ulong)*(ushort *)(lVar30 + 0x12e);
  if (uVar33 != 0) {
    piVar36 = (int *)(*(long *)(lVar30 + 0xb0) + 8);
    do {
      if (*(long *)(piVar36 + -2) == *(long *)PTR_DAT_087a75f0) {
        puVar16 = (undefined8 *)(lVar30 + (long)(*piVar36 + 2) * 0x10 + 0x138);
        goto LAB_03fefa9c;
      }
      uVar33 = uVar33 - 1;
      piVar36 = piVar36 + 4;
    } while (uVar33 != 0);
  }
  puVar16 = (undefined8 *)func_0x03b70e70(plVar15,*(long *)PTR_DAT_087a75f0,2);
LAB_03fefa9c:
  (*(code *)*puVar16)(plVar15,uVar25,puVar16[1]);
  lVar30 = *plVar17;
  uVar33 = (ulong)*(ushort *)(lVar30 + 0x12e);
  if (uVar33 != 0) {
    piVar36 = (int *)(*(long *)(lVar30 + 0xb0) + 8);
    do {
      if (*(long *)(piVar36 + -2) == *(long *)puVar38) {
        puVar16 = (undefined8 *)(lVar30 + (long)*piVar36 * 0x10 + 0x138);
        goto LAB_03fefaf8;
      }
      uVar33 = uVar33 - 1;
      piVar36 = piVar36 + 4;
    } while (uVar33 != 0);
  }
  puVar16 = (undefined8 *)func_0x03b70e70(plVar17,*(long *)puVar38,0);
LAB_03fefaf8:
  iVar10 = (*(code *)*puVar16)(plVar17,puVar16[1]);
  lVar30 = 0x28;
  if (iVar10 != 2) {
    lVar30 = 0x20;
  }
  lVar29 = *(long *)(lVar29 + lVar30);
  if (lVar29 == 0) goto LAB_03fefb9c;
  lVar30 = *(long *)(lVar29 + 0x10);
  lVar31 = *(long *)PTR_DAT_087a8718;
  *(int *)(lVar29 + 0x1c) = *(int *)(lVar29 + 0x1c) + 1;
  if (lVar30 == 0) goto LAB_03fefb9c;
  uVar13 = *(uint *)(lVar29 + 0x18);
  if (uVar13 < *(uint *)(lVar30 + 0x18)) {
    *(uint *)(lVar29 + 0x18) = uVar13 + 1;
    plVar15 = (long *)(lVar30 + (long)(int)uVar13 * 8 + 0x20);
    *plVar15 = (long)plVar17;
    goto LAB_03fefb60;
  }
  uVar25 = *(undefined8 *)(puVar7 + -0x70);
  uVar51 = *(undefined8 *)(puVar7 + -0x68);
  lVar30 = *(long *)(*(long *)(*(long *)(lVar31 + 0x20) + 0xc0) + 0x70);
  *(undefined8 *)(puVar7 + -0x70) = *(undefined8 *)(puVar7 + -0x80);
  *(undefined8 *)(puVar7 + -0x60) = *(undefined8 *)(puVar7 + -0x60);
  *(undefined8 *)(puVar7 + -0x58) = *(undefined8 *)(puVar7 + -0x58);
  *(undefined8 *)(puVar7 + -0x50) = *(undefined8 *)(puVar7 + -0x50);
  *(undefined8 *)(puVar7 + -0x48) = *(undefined8 *)(puVar7 + -0x48);
  uVar2 = *(uint *)(lVar29 + 0x18);
  uVar13 = uVar2 + 1;
  lVar30 = *(long *)(*(long *)(*(long *)(lVar30 + 0x20) + 0xc0) + 0x78);
  func_0x0547ade8(lVar29,(ulong)uVar13);
  lVar31 = *(long *)(lVar29 + 0x10);
  *(uint *)(lVar29 + 0x18) = uVar13;
  if (lVar31 == 0) {
    func_0x03b38d18();
  }
  else if (uVar2 < *(uint *)(lVar31 + 0x18)) {
    plVar15 = (long *)(lVar31 + (long)(int)uVar2 * 8 + 0x20);
    *plVar15 = (long)plVar17;
    puVar8 = puVar7 + -0x40;
    uVar25 = *(undefined8 *)(puVar7 + -0x70);
    goto SUB_03b38a1c;
  }
  auVar57 = func_0x03b38d20();
  lVar23 = auVar57._8_8_;
  lVar31 = auVar57._0_8_;
  puVar8 = puVar7 + -0xa0;
  *(undefined8 *)(puVar7 + -0xa0) = 0x547a870;
  *(long *)(puVar7 + -0x90) = (long)(int)uVar2;
  *(ulong *)(puVar7 + -0x88) = (ulong)uVar13;
  *(long *)(puVar7 + -0x80) = lVar29;
  *(long **)(puVar7 + -0x78) = plVar17;
  lVar26 = *(long *)(*(long *)(*(long *)(lVar30 + 0x20) + 0xc0) + 0x58);
  func_0x04ccb038(lVar23,0x14);
  lVar29 = *(long *)(*(long *)(*(long *)(lVar30 + 0x20) + 0xc0) + 0x48);
  if ((*(ushort *)(lVar29 + 0x135) & 1) == 0) {
    lVar29 = func_0x03b70b34(lVar29);
  }
  if (lVar23 == 0) {
LAB_0547a8e8:
    lVar20 = 0;
  }
  else {
    lVar20 = func_0x03b38bf0(lVar23,lVar29);
    if (lVar20 == 0) {
      func_0x03b39098(lVar23,lVar29);
      goto LAB_0547a8e8;
    }
  }
  lVar29 = *(long *)(lVar31 + 0x10);
  lVar34 = *(long *)(*(long *)(*(long *)(lVar30 + 0x20) + 0xc0) + 0x80);
  *(int *)(lVar31 + 0x1c) = *(int *)(lVar31 + 0x1c) + 1;
  if (lVar29 != 0) {
    uVar13 = *(uint *)(lVar31 + 0x18);
    if (uVar13 < *(uint *)(lVar29 + 0x18)) {
      *(uint *)(lVar31 + 0x18) = uVar13 + 1;
      plVar15 = (long *)(lVar29 + (long)(int)uVar13 * 8 + 0x20);
      *plVar15 = lVar20;
      uVar25 = 0x547a930;
SUB_03b38a1c:
      if (iRam0000000008fa0450 != 0) {
        *(undefined8 *)(puVar8 + -0x10) = uVar25;
        plVar15 = (long *)func_0x03c271b0(1L << ((ulong)plVar15 >> 0xc & 0x3f),
                                          ((ulong)plVar15 >> 0x12 & 0x7fff) * 8 + 0x8dd4428);
      }
      return plVar15;
    }
    func_0x0547a804(lVar31,lVar20,*(undefined8 *)(*(long *)(*(long *)(lVar34 + 0x20) + 0xc0) + 0x70)
                   );
LAB_0547a948:
    return (long *)(ulong)(*(int *)(lVar31 + 0x18) - 1);
  }
  auVar58 = func_0x03b38d18();
  uVar52 = auVar58._0_8_;
  if (auVar58._8_4_ == 1) {
    puVar16 = (undefined8 *)func_0x0825eb20(uVar52);
    uVar52 = func_0x03b38a84(PTR_DAT_0879f1c8);
    uVar33 = func_0x03b39120(uVar52,*(undefined8 *)*puVar16);
    if ((uVar33 & 1) != 0) {
      func_0x0825eb30();
      uVar25 = *(undefined8 *)(*(long *)(*(long *)(lVar30 + 0x20) + 0xc0) + 0x68);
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
    uVar52 = func_0x0825eb60(puVar21,&PTR__ZTVN10__cxxabiv117__class_type_infoE_16__08265058);
    func_0x0825eb30();
  }
  func_0x03c2743c(uVar52);
  auVar57 = func_0x03690690();
  plVar19 = auVar57._8_8_;
  plVar17 = auVar57._0_8_;
  uVar13 = *(uint *)(plVar17 + 3);
  lVar29 = *(long *)(*(long *)(*(long *)(lVar26 + 0x20) + 0xc0) + 0x90);
  uVar33 = (ulong)uVar13;
  *(undefined8 *)(puVar7 + -0xe0) = 0x547aa14;
  *(undefined8 *)(puVar7 + -0xd0) = uVar25;
  *(undefined8 *)(puVar7 + -200) = uVar51;
  *(undefined8 *)(puVar7 + -0xc0) = uVar52;
  *(long *)(puVar7 + -0xb8) = lVar30;
  *(long *)(puVar7 + -0xb0) = lVar23;
  *(long *)(puVar7 + -0xa8) = lVar31;
  plVar15 = plVar19;
  if ((bRam0000000008d71740 & 1) == 0) {
    func_0x03b38a70(PTR_DAT_08794380);
    func_0x03b38a70(PTR_DAT_08794a08);
    bRam0000000008d71740 = 1;
  }
  *(undefined8 *)(puVar7 + -0xd8) = 0;
  if (plVar19 == (long *)0x0) {
    func_0x08189230(6,0);
  }
  if (*(uint *)(plVar17 + 3) < uVar13) {
    func_0x08199178(0);
  }
  lVar30 = *(long *)(*(long *)(*(long *)(lVar29 + 0x20) + 0xc0) + 0x28);
  if ((*(ushort *)(lVar30 + 0x135) & 1) == 0) {
    lVar30 = func_0x03b70b34(lVar30);
  }
  plVar24 = (long *)func_0x03b38bf0(plVar19,lVar30);
  if (plVar24 == (long *)0x0) {
    if ((int)uVar13 < (int)plVar17[3]) {
      if (plVar19 != (long *)0x0) {
        lVar30 = *(long *)(*(long *)(*(long *)(lVar29 + 0x20) + 0xc0) + 0x20);
        if ((*(ushort *)(lVar30 + 0x135) & 1) == 0) {
          lVar30 = func_0x03b70b34(lVar30);
        }
        lVar31 = *plVar19;
        uVar35 = (ulong)*(ushort *)(lVar31 + 0x12e);
        if (uVar35 != 0) {
          piVar36 = (int *)(*(long *)(lVar31 + 0xb0) + 8);
          do {
            if (*(long *)(piVar36 + -2) == lVar30) {
              puVar16 = (undefined8 *)(lVar31 + (long)*piVar36 * 0x10 + 0x138);
              goto LAB_0547ba70;
            }
            uVar35 = uVar35 - 1;
            piVar36 = piVar36 + 4;
          } while (uVar35 != 0);
        }
        plVar15 = (long *)0x0;
        puVar16 = (undefined8 *)func_0x03b70e70(plVar19);
LAB_0547ba70:
        uVar25 = (*(code *)*puVar16)(plVar19,puVar16[1]);
        puVar38 = PTR_DAT_08794a08;
        *(undefined8 *)(puVar7 + -0xd8) = uVar25;
        *(undefined8 *)(puVar7 + -0xf0) = 0;
        *(undefined1 **)(puVar7 + -0xe8) = puVar7 + -0xd8;
        while (plVar24 = *(long **)(puVar7 + -0xd8), plVar24 != (long *)0x0) {
          lVar30 = *plVar24;
          uVar35 = (ulong)*(ushort *)(lVar30 + 0x12e);
          if (uVar35 != 0) {
            piVar36 = (int *)(*(long *)(lVar30 + 0xb0) + 8);
            do {
              if (*(long *)(piVar36 + -2) == *(long *)puVar38) {
                puVar16 = (undefined8 *)(lVar30 + (long)*piVar36 * 0x10 + 0x138);
                goto LAB_0547bae4;
              }
              uVar35 = uVar35 - 1;
              piVar36 = piVar36 + 4;
            } while (uVar35 != 0);
          }
          plVar15 = (long *)0x0;
          puVar16 = (undefined8 *)func_0x03b70e70(plVar24);
LAB_0547bae4:
          plVar14 = (long *)(*(code *)*puVar16)(plVar24,puVar16[1]);
          if (((ulong)plVar14 & 1) == 0) {
            uVar33 = 0;
            iVar10 = 5;
            puVar16 = (undefined8 *)(puVar7 + -0xd8);
            goto LAB_0547bba8;
          }
          plVar24 = *(long **)(puVar7 + -0xd8);
          if (plVar24 == (long *)0x0) goto LAB_0547bc60;
          lVar30 = *(long *)(*(long *)(*(long *)(lVar29 + 0x20) + 0xc0) + 0x140);
          if ((*(ushort *)(lVar30 + 0x135) & 1) == 0) {
            lVar30 = func_0x03b70b34(lVar30);
          }
          lVar31 = *plVar24;
          uVar35 = (ulong)*(ushort *)(lVar31 + 0x12e);
          if (uVar35 != 0) {
            piVar36 = (int *)(*(long *)(lVar31 + 0xb0) + 8);
            do {
              if (*(long *)(piVar36 + -2) == lVar30) {
                puVar16 = (undefined8 *)(lVar31 + (long)*piVar36 * 0x10 + 0x138);
                goto LAB_0547bb68;
              }
              uVar35 = uVar35 - 1;
              piVar36 = piVar36 + 4;
            } while (uVar35 != 0);
          }
          puVar16 = (undefined8 *)func_0x03b70e70(plVar24,lVar30,0);
LAB_0547bb68:
          plVar15 = (long *)(*(code *)*puVar16)(plVar24,puVar16[1]);
          func_0x0547b56c(plVar17,uVar33,plVar15,
                          *(undefined8 *)(*(long *)(*(long *)(lVar29 + 0x20) + 0xc0) + 0x158));
          uVar33 = (ulong)((int)uVar33 + 1);
        }
        func_0x03b38d18();
LAB_0547bc60:
        func_0x03b38d18();
      }
      func_0x03b38d18();
      do {
        auVar58 = func_0x03b38d10(uVar33);
        if (auVar58._8_4_ != 1) {
          func_0x036906d4(puVar7 + -0xf0);
          func_0x03c2743c(auVar58._0_8_);
          auVar57 = func_0x03690690();
          lVar30 = auVar57._0_8_;
          *(undefined8 *)(puVar7 + -0x110) = 0x547bcc0;
          *(long *)(puVar7 + -0x100) = lVar29;
          *(long **)(puVar7 + -0xf8) = plVar17;
          uVar13 = func_0x04dd6a90(*(undefined8 *)(lVar30 + 0x10),auVar57._8_8_,0,
                                   *(undefined4 *)(lVar30 + 0x18),
                                   *(undefined8 *)
                                    (*(long *)(*(long *)(*(long *)(*(long *)(plVar15[4] + 0xc0) +
                                                                  0xd0) + 0x20) + 0xc0) + 0x150));
          if (-1 < (int)uVar13) {
            func_0x0547bf68(lVar30,uVar13);
          }
          return (long *)(ulong)(~uVar13 >> 0x1f);
        }
        puVar22 = (ulong *)func_0x0825eb20(auVar58._0_8_);
        uVar33 = *puVar22;
        *(ulong *)(puVar7 + -0xf0) = uVar33;
        plVar14 = (long *)func_0x0825eb30();
        puVar16 = *(undefined8 **)(puVar7 + -0xe8);
        iVar10 = 0;
LAB_0547bba8:
        plVar24 = (long *)*puVar16;
        if (plVar24 != (long *)0x0) {
          lVar30 = *plVar24;
          uVar35 = (ulong)*(ushort *)(lVar30 + 0x12e);
          if (uVar35 != 0) {
            piVar36 = (int *)(*(long *)(lVar30 + 0xb0) + 8);
            do {
              if (*(long *)(piVar36 + -2) == *(long *)PTR_DAT_08794380) {
                puVar16 = (undefined8 *)(lVar30 + (long)*piVar36 * 0x10 + 0x138);
                goto LAB_0547bc04;
              }
              uVar35 = uVar35 - 1;
              piVar36 = piVar36 + 4;
            } while (uVar35 != 0);
          }
          plVar15 = (long *)0x0;
          puVar16 = (undefined8 *)func_0x03b70e70(plVar24);
LAB_0547bc04:
          plVar14 = (long *)(*(code *)*puVar16)(plVar24,puVar16[1]);
        }
      } while (uVar33 != 0);
      if (iVar10 == 5) goto LAB_0547bc38;
      if (iVar10 != 0) {
        return plVar14;
      }
    }
    plVar14 = (long *)func_0x0547c400(plVar17,plVar19,
                                      *(undefined8 *)
                                       (*(long *)(*(long *)(lVar29 + 0x20) + 0xc0) + 0x40));
  }
  else {
    lVar30 = *(long *)(*(long *)(*(long *)(lVar29 + 0x20) + 0xc0) + 0x28);
    if ((*(ushort *)(lVar30 + 0x135) & 1) == 0) {
      lVar30 = func_0x03b70b34(lVar30);
    }
    lVar31 = *plVar24;
    uVar33 = (ulong)*(ushort *)(lVar31 + 0x12e);
    if (uVar33 != 0) {
      piVar36 = (int *)(*(long *)(lVar31 + 0xb0) + 8);
      do {
        if (*(long *)(piVar36 + -2) == lVar30) {
          puVar16 = (undefined8 *)(lVar31 + (long)*piVar36 * 0x10 + 0x138);
          goto LAB_0547b92c;
        }
        uVar33 = uVar33 - 1;
        piVar36 = piVar36 + 4;
      } while (uVar33 != 0);
    }
    puVar16 = (undefined8 *)func_0x03b70e70(plVar24,lVar30,0);
LAB_0547b92c:
    plVar14 = (long *)(*(code *)*puVar16)(plVar24,puVar16[1]);
    iVar10 = (int)plVar14;
    if (0 < iVar10) {
      func_0x0547ade8(plVar17,(int)plVar17[3] + iVar10,
                      *(undefined8 *)(*(long *)(*(long *)(lVar29 + 0x20) + 0xc0) + 0x78));
      iVar3 = (int)plVar17[3] - uVar13;
      if (iVar3 != 0 && (int)uVar13 <= (int)plVar17[3]) {
        func_0x0819ab80(plVar17[2],uVar13,plVar17[2],iVar10 + uVar13,iVar3,0);
      }
      lVar30 = plVar17[2];
      if (plVar24 == plVar17) {
        func_0x0819ab80(lVar30,0,lVar30,uVar13,uVar13,0);
        plVar14 = (long *)func_0x0819ab80(plVar17[2],iVar10 + uVar13,plVar17[2],uVar13 << 1,
                                          (int)plVar17[3] - uVar13,0);
      }
      else {
        lVar29 = *(long *)(*(long *)(*(long *)(lVar29 + 0x20) + 0xc0) + 0x28);
        if ((*(ushort *)(lVar29 + 0x135) & 1) == 0) {
          lVar29 = func_0x03b70b34(lVar29);
        }
        lVar31 = *plVar24;
        uVar33 = (ulong)*(ushort *)(lVar31 + 0x12e);
        if (uVar33 != 0) {
          piVar36 = (int *)(*(long *)(lVar31 + 0xb0) + 8);
          do {
            if (*(long *)(piVar36 + -2) == lVar29) {
              puVar16 = (undefined8 *)(lVar31 + (long)(*piVar36 + 5) * 0x10 + 0x138);
              goto LAB_0547ba40;
            }
            uVar33 = uVar33 - 1;
            piVar36 = piVar36 + 4;
          } while (uVar33 != 0);
        }
        puVar16 = (undefined8 *)func_0x03b70e70(plVar24,lVar29,5);
LAB_0547ba40:
        plVar14 = (long *)(*(code *)*puVar16)(plVar24,lVar30,uVar13,puVar16[1]);
      }
      *(int *)(plVar17 + 3) = (int)plVar17[3] + iVar10;
    }
  }
LAB_0547bc38:
  *(int *)((long)plVar17 + 0x1c) = *(int *)((long)plVar17 + 0x1c) + 1;
  return plVar14;
}


