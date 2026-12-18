// Units.CoreUnit.Movement.UnitsMovementManager::UpdateUnits
// ELF VA: 0x3eeef9c  (Ghidra address 0x3feef9c, image base 0x100000)
// exported by scripts/ghidra/ExportGameplayDecomp.java (Ghidra headless)

/* WARNING: Possible PIC construction at 0x0547a92c: Changing call to branch */
/* WARNING: Removing unreachable block (ram,0x0547a930) */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

long * il2cpp_Units_CoreUnit_Movement_UnitsMovementManager__UpdateUnits
                 (long *param_1,long param_2,long *param_3,ulong param_4)

{
  bool bVar1;
  uint uVar2;
  int iVar3;
  undefined *puVar4;
  undefined *puVar5;
  undefined8 *puVar6;
  undefined1 *puVar7;
  undefined1 *puVar8;
  int iVar9;
  undefined4 uVar10;
  uint uVar12;
  uint uVar11;
  long *plVar13;
  long *plVar14;
  undefined8 *puVar15;
  long *plVar16;
  long lVar17;
  undefined8 *puVar18;
  ulong *puVar19;
  long lVar20;
  long *plVar21;
  undefined8 uVar22;
  long lVar23;
  float *pfVar24;
  undefined4 *puVar25;
  long lVar26;
  long lVar27;
  ulong uVar28;
  ulong uVar29;
  long lVar30;
  ulong uVar31;
  long lVar32;
  int *piVar33;
  undefined8 unaff_x19;
  undefined8 unaff_x20;
  undefined *puVar34;
  ulong unaff_x21;
  long *plVar35;
  long *unaff_x22;
  long *unaff_x23;
  undefined *puVar36;
  long *unaff_x24;
  undefined *unaff_x25;
  undefined *unaff_x26;
  undefined *unaff_x27;
  undefined *unaff_x28;
  undefined8 unaff_x30;
  code *pcVar37;
  float fVar38;
  undefined4 uVar39;
  float fVar40;
  float extraout_s0;
  float fVar41;
  undefined4 uVar42;
  float fVar43;
  float fVar44;
  float fVar45;
  undefined4 uVar46;
  float fVar47;
  undefined4 uVar48;
  undefined8 unaff_d8;
  undefined8 uVar49;
  undefined8 unaff_d9;
  undefined8 uVar50;
  ulong unaff_d10;
  undefined8 uVar51;
  undefined8 uVar52;
  ulong unaff_d11;
  float fVar53;
  undefined8 unaff_d12;
  undefined8 uVar54;
  undefined8 unaff_d13;
  undefined8 unaff_d14;
  undefined8 unaff_d15;
  undefined1 auVar55 [16];
  undefined1 auVar56 [12];
  
  do {
    plVar35 = param_1;
    auVar55._8_8_ = param_2;
    auVar55._0_8_ = plVar35;
    *(undefined8 *)((long)register0x00000008 + -0x60) = unaff_x30;
    *(undefined **)((long)register0x00000008 + -0x50) = unaff_x28;
    *(undefined **)((long)register0x00000008 + -0x48) = unaff_x27;
    *(undefined **)((long)register0x00000008 + -0x40) = unaff_x26;
    *(undefined **)((long)register0x00000008 + -0x38) = unaff_x25;
    *(long **)((long)register0x00000008 + -0x30) = unaff_x24;
    *(long **)((long)register0x00000008 + -0x28) = unaff_x23;
    *(long **)((long)register0x00000008 + -0x20) = unaff_x22;
    *(ulong *)((long)register0x00000008 + -0x18) = unaff_x21;
    *(undefined8 *)((long)register0x00000008 + -0x10) = unaff_x20;
    *(undefined8 *)((long)register0x00000008 + -8) = unaff_x19;
    unaff_x21 = (ulong)param_3 & 0xffffffff;
    plVar13 = plVar35;
    plVar21 = param_3;
    if ((bRam0000000008d6dcc2 & 1) == 0) {
      func_0x03b38a70(PTR_DAT_087a7bd8);
      func_0x03b38a70(PTR_DAT_087a8b78);
      func_0x03b38a70(PTR_DAT_087a75f8);
      func_0x03b38a70(PTR_DAT_087a9288);
      plVar13 = (long *)func_0x03b38a70(PTR_DAT_087ad608);
      bRam0000000008d6dcc2 = 1;
    }
    puVar5 = PTR_DAT_087ad608;
    puVar4 = PTR_DAT_087a8b78;
    puVar34 = PTR_DAT_087a7bd8;
    puVar36 = PTR_DAT_087a75f8;
    unaff_x23 = (long *)0x8d6d000;
    plVar16 = unaff_x24;
    if (param_2 != 0) {
      uVar12 = *(int *)(param_2 + 0x18) - 1;
      if ((int)uVar12 < 0) {
        return plVar13;
      }
      while( true ) {
        plVar13 = (long *)(ulong)uVar12;
        plVar21 = *(long **)puVar5;
        plVar14 = (long *)func_0x0547a534(param_2,plVar13);
        unaff_x23 = plVar13;
        plVar16 = unaff_x24;
        unaff_x25 = puVar5;
        unaff_x26 = puVar34;
        unaff_x27 = puVar36;
        unaff_x28 = puVar4;
        if (plVar14 == (long *)0x0) break;
        lVar26 = *plVar14;
        uVar29 = (ulong)*(ushort *)(lVar26 + 0x12e);
        if (uVar29 != 0) {
          piVar33 = (int *)(*(long *)(lVar26 + 0xb0) + 8);
          do {
            if (*(long *)(piVar33 + -2) == *(long *)puVar34) {
              puVar15 = (undefined8 *)(lVar26 + (long)*piVar33 * 0x10 + 0x138);
              goto LAB_03fef0a8;
            }
            uVar29 = uVar29 - 1;
            piVar33 = piVar33 + 4;
          } while (uVar29 != 0);
        }
        plVar21 = (long *)0x0;
        puVar15 = (undefined8 *)func_0x03b70e70(plVar14);
LAB_03fef0a8:
        uVar29 = (*(code *)*puVar15)(plVar14,puVar15[1]);
        if ((uVar29 & 1) == 0) {
          plVar21 = *(long **)((long)register0x00000008 + -0x10);
          param_1 = *(long **)((long)register0x00000008 + -8);
          plVar35 = *(long **)((long)register0x00000008 + -0x20);
          unaff_x21 = *(ulong *)((long)register0x00000008 + -0x18);
          plVar16 = *(long **)((long)register0x00000008 + -0x30);
          unaff_x23 = *(long **)((long)register0x00000008 + -0x28);
          pcVar37 = *(code **)((long)register0x00000008 + -0x60);
          goto code_r0x03fef524;
        }
        plVar16 = plVar14;
        if ((param_4 & 1) == 0) {
          if (((ulong)param_3 & 1) != 0) {
            uVar11 = func_0x07b99f10(0);
            uVar2 = -(uVar11 & 1);
            if (-1 < (int)uVar11) {
              uVar2 = uVar11 & 1;
            }
            if (uVar2 != (uVar12 & 1)) {
              lVar26 = *plVar14;
              uVar29 = (ulong)*(ushort *)(lVar26 + 0x12e);
              if (uVar29 != 0) {
                piVar33 = (int *)(*(long *)(lVar26 + 0xb0) + 8);
                do {
                  if (*(long *)(piVar33 + -2) == *(long *)puVar36) {
                    puVar15 = (undefined8 *)(lVar26 + (long)(*piVar33 + 0x13) * 0x10 + 0x138);
                    goto LAB_03fef288;
                  }
                  uVar29 = uVar29 - 1;
                  piVar33 = piVar33 + 4;
                } while (uVar29 != 0);
              }
              plVar21 = (long *)0x13;
              puVar15 = (undefined8 *)func_0x03b70e70(plVar14);
LAB_03fef288:
              unaff_x24 = (long *)(*(code *)*puVar15)(plVar14,puVar15[1]);
              if (unaff_x24 != (long *)0x0) {
                lVar27 = *unaff_x24;
                lVar26 = *(long *)puVar4;
                uVar29 = (ulong)*(ushort *)(lVar27 + 0x12e);
                if (uVar29 != 0) {
                  piVar33 = (int *)(*(long *)(lVar27 + 0xb0) + 8);
                  do {
                    if (*(long *)(piVar33 + -2) == lVar26) {
                      iVar9 = *piVar33 + 0x11;
                      goto LAB_03fef2e4;
                    }
                    uVar29 = uVar29 - 1;
                    piVar33 = piVar33 + 4;
                  } while (uVar29 != 0);
                }
                uVar22 = 0x11;
                goto LAB_03fef2d4;
              }
              break;
            }
          }
          lVar26 = *plVar14;
          uVar29 = (ulong)*(ushort *)(lVar26 + 0x12e);
          if (uVar29 != 0) {
            piVar33 = (int *)(*(long *)(lVar26 + 0xb0) + 8);
            do {
              if (*(long *)(piVar33 + -2) == *(long *)puVar36) {
                puVar15 = (undefined8 *)(lVar26 + (long)(*piVar33 + 0x13) * 0x10 + 0x138);
                goto LAB_03fef21c;
              }
              uVar29 = uVar29 - 1;
              piVar33 = piVar33 + 4;
            } while (uVar29 != 0);
          }
          plVar21 = (long *)0x13;
          puVar15 = (undefined8 *)func_0x03b70e70(plVar14);
LAB_03fef21c:
          unaff_x24 = (long *)(*(code *)*puVar15)(plVar14,puVar15[1]);
          if (unaff_x24 == (long *)0x0) break;
          lVar27 = *unaff_x24;
          lVar26 = *(long *)puVar4;
          uVar29 = (ulong)*(ushort *)(lVar27 + 0x12e);
          if (uVar29 != 0) {
            piVar33 = (int *)(*(long *)(lVar27 + 0xb0) + 8);
            do {
              if (*(long *)(piVar33 + -2) == lVar26) {
                iVar9 = *piVar33 + 0x10;
                goto LAB_03fef2e4;
              }
              uVar29 = uVar29 - 1;
              piVar33 = piVar33 + 4;
            } while (uVar29 != 0);
          }
          uVar22 = 0x10;
        }
        else {
          lVar26 = *plVar14;
          uVar29 = (ulong)*(ushort *)(lVar26 + 0x12e);
          if (uVar29 != 0) {
            piVar33 = (int *)(*(long *)(lVar26 + 0xb0) + 8);
            do {
              if (*(long *)(piVar33 + -2) == *(long *)puVar36) {
                puVar15 = (undefined8 *)(lVar26 + (long)(*piVar33 + 0x13) * 0x10 + 0x138);
                goto LAB_03fef170;
              }
              uVar29 = uVar29 - 1;
              piVar33 = piVar33 + 4;
            } while (uVar29 != 0);
          }
          plVar21 = (long *)0x13;
          puVar15 = (undefined8 *)func_0x03b70e70(plVar14);
LAB_03fef170:
          unaff_x24 = (long *)(*(code *)*puVar15)(plVar14,puVar15[1]);
          if (unaff_x24 == (long *)0x0) break;
          lVar27 = *unaff_x24;
          lVar26 = *(long *)puVar4;
          uVar29 = (ulong)*(ushort *)(lVar27 + 0x12e);
          if (uVar29 != 0) {
            piVar33 = (int *)(*(long *)(lVar27 + 0xb0) + 8);
LAB_03fef19c:
            if (*(long *)(piVar33 + -2) != lVar26) goto code_r0x03fef1a8;
            iVar9 = *piVar33 + 0xf;
LAB_03fef2e4:
            puVar15 = (undefined8 *)(lVar27 + (long)iVar9 * 0x10 + 0x138);
            goto LAB_03fef2ec;
          }
LAB_03fef1b4:
          uVar22 = 0xf;
        }
LAB_03fef2d4:
        puVar15 = (undefined8 *)func_0x03b70e70(unaff_x24,lVar26,uVar22);
LAB_03fef2ec:
        plVar13 = (long *)(*(code *)*puVar15)(unaff_x24,puVar15[1]);
        bVar1 = (int)uVar12 < 1;
        uVar12 = uVar12 - 1;
        if (bVar1) {
          return plVar13;
        }
      }
    }
    param_1 = (long *)func_0x03b38d18();
    puVar6 = (undefined8 *)((long)register0x00000008 + -0x80);
    *(code **)((long)register0x00000008 + -0x80) =
         il2cpp_Units_CoreUnit_Movement_UnitsMovementManager__LateTick;
    *(ulong *)((long)register0x00000008 + -0x70) = param_4 & 0xffffffff;
    *(long *)((long)register0x00000008 + -0x68) = param_2;
    plVar13 = plVar21;
    if ((bRam0000000008d6dcc1 & 1) == 0) {
      func_0x03b38a70(PTR_DAT_087a7bd8);
      func_0x03b38a70(PTR_DAT_087a8b78);
      func_0x03b38a70(PTR_DAT_087a75f8);
      bRam0000000008d6dcc1 = 1;
      plVar13 = plVar21;
    }
    plVar21 = (long *)func_0x07b99d00(0);
    if (extraout_s0 == 0.0) {
      return plVar21;
    }
    plVar21 = (long *)param_1[3];
    if (plVar21 != (long *)0x0) {
      lVar26 = *plVar21;
      uVar29 = (ulong)*(ushort *)(lVar26 + 0x12e);
      if (uVar29 != 0) {
        piVar33 = (int *)(*(long *)(lVar26 + 0xb0) + 8);
        do {
          if (*(long *)(piVar33 + -2) == *(long *)PTR_DAT_087a7bd8) {
            puVar15 = (undefined8 *)(lVar26 + (long)*piVar33 * 0x10 + 0x138);
            goto LAB_03fef408;
          }
          uVar29 = uVar29 - 1;
          piVar33 = piVar33 + 4;
        } while (uVar29 != 0);
      }
      plVar13 = (long *)0x0;
      puVar15 = (undefined8 *)func_0x03b70e70(plVar21);
LAB_03fef408:
      uVar29 = (*(code *)*puVar15)(plVar21,puVar15[1]);
      if ((uVar29 & 1) != 0) {
        plVar21 = (long *)param_1[3];
        if (plVar21 != (long *)0x0) {
          lVar26 = *plVar21;
          uVar29 = (ulong)*(ushort *)(lVar26 + 0x12e);
          if (uVar29 != 0) {
            piVar33 = (int *)(*(long *)(lVar26 + 0xb0) + 8);
            do {
              if (*(long *)(piVar33 + -2) == *(long *)PTR_DAT_087a75f8) {
                puVar15 = (undefined8 *)(lVar26 + (long)(*piVar33 + 0x13) * 0x10 + 0x138);
                goto LAB_03fef478;
              }
              uVar29 = uVar29 - 1;
              piVar33 = piVar33 + 4;
            } while (uVar29 != 0);
          }
          plVar13 = (long *)0x13;
          puVar15 = (undefined8 *)func_0x03b70e70(plVar21);
LAB_03fef478:
          plVar14 = (long *)(*(code *)*puVar15)(plVar21,puVar15[1]);
          if (plVar14 != (long *)0x0) {
            lVar26 = *plVar14;
            uVar29 = (ulong)*(ushort *)(lVar26 + 0x12e);
            if (uVar29 != 0) {
              piVar33 = (int *)(*(long *)(lVar26 + 0xb0) + 8);
              do {
                if (*(long *)(piVar33 + -2) == *(long *)PTR_DAT_087a8b78) {
                  puVar15 = (undefined8 *)(lVar26 + (long)(*piVar33 + 0xf) * 0x10 + 0x138);
                  goto LAB_03fef4e4;
                }
                uVar29 = uVar29 - 1;
                piVar33 = piVar33 + 4;
              } while (uVar29 != 0);
            }
            puVar15 = (undefined8 *)func_0x03b70e70(plVar14,*(long *)PTR_DAT_087a8b78,0xf);
LAB_03fef4e4:
            (*(code *)*puVar15)(plVar14,puVar15[1]);
            goto LAB_03fef4f0;
          }
        }
        pcVar37 = il2cpp_Units_CoreUnit_Movement_UnitsMovementManager__RemoveUnitFrom;
        auVar55 = func_0x03b38d18();
        register0x00000008 = (BADSPACEBASE *)((long)register0x00000008 + -0x80);
        goto code_r0x03fef524;
      }
    }
LAB_03fef4f0:
    il2cpp_Units_CoreUnit_Movement_UnitsMovementManager__UpdateUnits(param_1,param_1[5],0,1);
    param_2 = param_1[4];
    param_3 = (long *)0x0;
    unaff_x20 = *(undefined8 *)((long)register0x00000008 + -0x70);
    unaff_x19 = *(undefined8 *)((long)register0x00000008 + -0x68);
    param_4 = 1;
    register0x00000008 = (BADSPACEBASE *)((long)register0x00000008 + -0x60);
    unaff_x30 = *puVar6;
    unaff_x22 = plVar35;
    unaff_x24 = plVar16;
  } while( true );
code_r0x03fef1a8:
  uVar29 = uVar29 - 1;
  piVar33 = piVar33 + 4;
  if (uVar29 == 0) goto LAB_03fef1b4;
  goto LAB_03fef19c;
code_r0x03fef524:
  lVar26 = auVar55._8_8_;
  plVar14 = auVar55._0_8_;
  *(code **)((long)register0x00000008 + -0x40) = pcVar37;
  *(long **)((long)register0x00000008 + -0x30) = plVar16;
  *(long **)((long)register0x00000008 + -0x28) = unaff_x23;
  *(long **)((long)register0x00000008 + -0x20) = plVar35;
  *(ulong *)((long)register0x00000008 + -0x18) = unaff_x21;
  *(long **)((long)register0x00000008 + -0x10) = plVar21;
  *(long **)((long)register0x00000008 + -8) = param_1;
  if ((bRam0000000008d6dcc5 & 1) == 0) {
    func_0x03b38a70(PTR_DAT_087ad610);
    func_0x03b38a70(PTR_DAT_087a9288);
    func_0x03b38a70(PTR_DAT_087ad608);
    func_0x03b38a70(PTR_DAT_087ad618);
    bRam0000000008d6dcc5 = 1;
  }
  puVar34 = PTR_DAT_087ad618;
  puVar36 = PTR_DAT_087ad610;
  if (lVar26 == 0) {
    auVar55 = func_0x03b38d18();
    plVar35 = auVar55._8_8_;
    lVar26 = auVar55._0_8_;
    *(code **)((long)register0x00000008 + -0x80) =
         il2cpp_Units_CoreUnit_Movement_UnitsMovementManager__UnitSpawned;
    *(long **)((long)register0x00000008 + -0x70) = plVar16;
    *(long **)((long)register0x00000008 + -0x68) = unaff_x23;
    *(undefined8 *)((long)register0x00000008 + -0x60) = 0x8d6d000;
    *(ulong *)((long)register0x00000008 + -0x58) = (ulong)plVar13 & 0xffffffff;
    *(long **)((long)register0x00000008 + -0x50) = plVar14;
    *(undefined8 *)((long)register0x00000008 + -0x48) = 0;
    if ((bRam0000000008d6dcc3 & 1) == 0) {
      func_0x03b38a70(PTR_DAT_087a85c8);
      func_0x03b38a70(PTR_DAT_087a75f0);
      func_0x03b38a70(PTR_DAT_087a75f8);
      func_0x03b38a70(PTR_DAT_087a8718);
      func_0x03b38a70(PTR_DAT_087ad620);
      bRam0000000008d6dcc3 = 1;
    }
    puVar36 = PTR_DAT_087a75f8;
    if (plVar35 == (long *)0x0) goto LAB_03fefb9c;
    lVar27 = *plVar35;
    uVar29 = (ulong)*(ushort *)(lVar27 + 0x12e);
    if (uVar29 == 0) goto LAB_03fef6a0;
    piVar33 = (int *)(*(long *)(lVar27 + 0xb0) + 8);
    goto LAB_03fef688;
  }
  iVar9 = *(int *)(lVar26 + 0x18) + -1;
  uVar22 = func_0x0547a534(lVar26,iVar9,*(undefined8 *)PTR_DAT_087ad608);
  func_0x0547a588(lVar26,(ulong)plVar13 & 0xffffffff,uVar22,*(undefined8 *)puVar34);
  func_0x0547bf68(lVar26,iVar9,*(undefined8 *)puVar36);
  plVar35 = *(long **)((long)register0x00000008 + -0x20);
  puVar36 = *(undefined **)((long)register0x00000008 + -0x28);
  *(undefined8 *)((long)register0x00000008 + -0x40) =
       *(undefined8 *)((long)register0x00000008 + -0x40);
  *(undefined8 *)((long)register0x00000008 + -0x30) =
       *(undefined8 *)((long)register0x00000008 + -0x30);
  *(undefined **)((long)register0x00000008 + -0x28) = puVar36;
  *(long **)((long)register0x00000008 + -0x20) = plVar35;
  *(undefined8 *)((long)register0x00000008 + -0x18) =
       *(undefined8 *)((long)register0x00000008 + -0x18);
  *(undefined8 *)((long)register0x00000008 + -0x10) =
       *(undefined8 *)((long)register0x00000008 + -0x10);
  *(undefined8 *)((long)register0x00000008 + -8) = *(undefined8 *)((long)register0x00000008 + -8);
  plVar13 = (long *)0x8d6d000;
  if ((bRam0000000008d6dcc6 & 1) == 0) {
    func_0x03b38a70(PTR_DAT_087a75f8);
    func_0x03b38a70(PTR_DAT_087a9288);
    plVar14 = (long *)func_0x03b38a70(PTR_DAT_087ad608);
    bRam0000000008d6dcc6 = 1;
  }
  puVar4 = PTR_DAT_087ad608;
  puVar34 = PTR_DAT_087a75f8;
  if (lVar26 == 0) {
LAB_03fefe2c:
    lVar26 = func_0x03b38d18();
    plVar21 = *(long **)(lVar26 + 0x30);
    if (plVar21 == (long *)0x0) {
      puVar8 = (undefined1 *)((long)register0x00000008 + -0x50);
      *(undefined8 *)((long)register0x00000008 + -0x50) = 0x3fefe30;
      uVar22 = 0x3fefe54;
      plVar35 = (long *)func_0x03b38d18();
      goto il2cpp_UnityEngine_Component___ctor;
    }
    fVar41 = *(float *)(lVar26 + 0x20);
    fVar44 = *(float *)(lVar26 + 0x24);
    plVar16 = (long *)0x1;
    fVar47 = *(float *)(lVar26 + 0x28);
    *(ulong *)((long)register0x00000008 + -0x90) = unaff_d11;
    *(ulong *)((long)register0x00000008 + -0x88) = unaff_d10;
    *(undefined8 *)((long)register0x00000008 + -0x80) = unaff_d9;
    *(undefined8 *)((long)register0x00000008 + -0x78) = unaff_d8;
    *(undefined8 *)((long)register0x00000008 + -0x70) = 0x3fefe30;
    *(long **)((long)register0x00000008 + -0x60) = plVar35;
    *(long **)((long)register0x00000008 + -0x58) = plVar13;
    *(undefined1 (*) [16])((long)register0x00000008 + -0x50) = auVar55;
    uVar29 = (ulong)(uint)fVar47;
    uVar31 = (ulong)(uint)fVar41;
    fVar45 = fVar47;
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
    plVar13 = (long *)func_0x07b92314(plVar21,0);
    if (((ulong)plVar13 & 1) == 0) {
      return plVar13;
    }
    lVar26 = func_0x07b868bc(plVar21,0);
    puVar34 = (undefined *)0x8d6d000;
    if (lVar26 == 0) goto LAB_03fed264;
    fVar38 = (float)func_0x07b9da24(lVar26,0);
    puVar4 = PTR_DAT_087a75f8;
    plVar13 = (long *)plVar21[0xc];
    plVar16 = (long *)0x0;
    if (plVar13 == (long *)0x0) goto LAB_03fed264;
    unaff_d11 = (ulong)(uint)fVar45;
    lVar26 = *plVar13;
    uVar29 = (ulong)*(ushort *)(lVar26 + 0x12e);
    fVar44 = fVar45;
    if (uVar29 == 0) goto LAB_03fecf68;
    piVar33 = (int *)(*(long *)(lVar26 + 0xb0) + 8);
    goto LAB_03fecf50;
  }
  if (*(int *)(lVar26 + 0x18) < 1) {
    return plVar14;
  }
  plVar13 = (long *)0x0;
  while( true ) {
    lVar27 = func_0x0547a534(lVar26,plVar13,*(undefined8 *)puVar4);
    if (lVar27 == 0) break;
    plVar21 = (long *)func_0x0547a534(lVar26,plVar13,*(undefined8 *)puVar4);
    puVar36 = puVar4;
    if (plVar21 == (long *)0x0) goto LAB_03fefe2c;
    lVar27 = *plVar21;
    uVar29 = (ulong)*(ushort *)(lVar27 + 0x12e);
    if (uVar29 != 0) {
      piVar33 = (int *)(*(long *)(lVar27 + 0xb0) + 8);
      do {
        if (*(long *)(piVar33 + -2) == *(long *)puVar34) {
          puVar15 = (undefined8 *)(lVar27 + (long)(*piVar33 + 0x13) * 0x10 + 0x138);
          goto LAB_03fefdd8;
        }
        uVar29 = uVar29 - 1;
        piVar33 = piVar33 + 4;
      } while (uVar29 != 0);
    }
    puVar15 = (undefined8 *)func_0x03b70e70(plVar21,*(long *)puVar34,0x13);
LAB_03fefdd8:
    plVar16 = (long *)(*(code *)*puVar15)(plVar21,puVar15[1]);
    if (plVar16 == (long *)0x0) break;
    uVar12 = (int)plVar13 + 1;
    plVar13 = (long *)(ulong)uVar12;
    plVar35 = plVar21;
    if (*(int *)(lVar26 + 0x18) <= (int)uVar12) {
      return plVar16;
    }
  }
  plVar21 = *(long **)((long)register0x00000008 + -0x10);
  param_1 = *(long **)((long)register0x00000008 + -8);
  plVar35 = *(long **)((long)register0x00000008 + -0x20);
  unaff_x21 = *(ulong *)((long)register0x00000008 + -0x18);
  plVar16 = *(long **)((long)register0x00000008 + -0x30);
  unaff_x23 = *(long **)((long)register0x00000008 + -0x28);
  pcVar37 = *(code **)((long)register0x00000008 + -0x40);
  goto code_r0x03fef524;
  while( true ) {
    uVar29 = uVar29 - 1;
    piVar33 = piVar33 + 4;
    if (uVar29 == 0) break;
LAB_03fecf50:
    if (*(long *)(piVar33 + -2) == *(long *)PTR_DAT_087a75f8) {
      puVar15 = (undefined8 *)(lVar26 + (long)(*piVar33 + 0x10) * 0x10 + 0x138);
      goto LAB_03fecf88;
    }
  }
LAB_03fecf68:
  puVar15 = (undefined8 *)func_0x03b70e70(plVar13,*(long *)PTR_DAT_087a75f8,0x10);
LAB_03fecf88:
  plVar13 = (long *)(*(code *)*puVar15)(plVar13,puVar15[1]);
  if (cRam0000000008d6b4b5 == '\0') {
    func_0x03b38a70(PTR_DAT_08795068);
    cRam0000000008d6b4b5 = '\x01';
  }
  plVar35 = (long *)0x8d6b000;
  if (cRam0000000008d6b4b6 == '\0') {
    func_0x03b38a70(PTR_DAT_08795070);
    cRam0000000008d6b4b6 = '\x01';
  }
  fVar41 = fVar41 - fVar38;
  fVar47 = fVar47 - fVar45;
  fVar45 = fVar44;
  if (*(int *)(*(long *)PTR_DAT_08795070 + 0xe4) == 0) {
    func_0x03b38bec();
    fVar45 = fVar44;
  }
  fVar44 = SQRT(fVar41 * fVar41 + fVar47 * fVar47);
  if (fVar44 <= _UNK_019636bc) {
    pfVar24 = *(float **)(*(long *)PTR_DAT_08795068 + 0xb8);
    fVar38 = pfVar24[1];
    fVar47 = pfVar24[2];
    fVar41 = *pfVar24;
    fVar44 = _UNK_019636bc;
  }
  else {
    fVar41 = fVar41 / fVar44;
    fVar38 = 0.0 / fVar44;
    fVar47 = fVar47 / fVar44;
    fVar44 = 0.0;
  }
  unaff_d10 = (ulong)(uint)fVar41;
  uVar31 = (ulong)(uint)fVar38;
  uVar29 = (ulong)(uint)fVar47;
  plVar16 = (long *)0x0;
  puVar34 = puVar4;
  if (plVar13 == (long *)0x0) {
LAB_03fed264:
    plVar14 = (long *)func_0x03b38d18();
    *(undefined8 *)((long)register0x00000008 + -0xa0) = 0x3fed268;
    *(long **)((long)register0x00000008 + -0x98) = plVar21;
    uVar28 = func_0x03fed2a8();
    uVar28 = uVar28 & 0xffffffff;
    *(undefined8 *)((long)register0x00000008 + -0x100) = unaff_d15;
    *(undefined8 *)((long)register0x00000008 + -0xf8) = unaff_d14;
    *(undefined8 *)((long)register0x00000008 + -0xf0) = unaff_d13;
    *(undefined8 *)((long)register0x00000008 + -0xe8) = unaff_d12;
    *(ulong *)((long)register0x00000008 + -0xe0) = unaff_d11;
    *(ulong *)((long)register0x00000008 + -0xd8) = unaff_d10;
    *(ulong *)((long)register0x00000008 + -0xd0) = uVar31;
    *(ulong *)((long)register0x00000008 + -200) = uVar29;
    *(undefined8 *)((long)register0x00000008 + -0xc0) =
         *(undefined8 *)((long)register0x00000008 + -0xa0);
    *(undefined **)((long)register0x00000008 + -0xb8) = puVar36;
    *(long **)((long)register0x00000008 + -0xb0) = plVar35;
    *(undefined **)((long)register0x00000008 + -0xa8) = puVar34;
    *(long **)((long)register0x00000008 + -0xa0) = plVar16;
    *(undefined8 *)((long)register0x00000008 + -0x98) =
         *(undefined8 *)((long)register0x00000008 + -0x98);
    if ((bRam0000000008d6dcaf & 1) == 0) {
      func_0x03b38a70(PTR_DAT_087a75f0);
      func_0x03b38a70(PTR_DAT_087a75f8);
      func_0x03b38a70(PTR_DAT_087960b0);
      bRam0000000008d6dcaf = 1;
    }
    puVar36 = PTR_DAT_087a75f8;
    plVar35 = (long *)plVar14[0xc];
    plVar13 = (long *)0x0;
    if (plVar35 != (long *)0x0) {
      lVar26 = *plVar35;
      uVar29 = (ulong)*(ushort *)(lVar26 + 0x12e);
      if (uVar29 != 0) {
        piVar33 = (int *)(*(long *)(lVar26 + 0xb0) + 8);
        do {
          if (*(long *)(piVar33 + -2) == *(long *)PTR_DAT_087a75f8) {
            puVar15 = (undefined8 *)(lVar26 + (long)*piVar33 * 0x10 + 0x138);
            goto LAB_03fed804;
          }
          uVar29 = uVar29 - 1;
          piVar33 = piVar33 + 4;
        } while (uVar29 != 0);
      }
      puVar15 = (undefined8 *)func_0x03b70e70(plVar35,*(long *)PTR_DAT_087a75f8,0);
LAB_03fed804:
      iVar9 = (*(code *)*puVar15)(plVar35,puVar15[1]);
      plVar13 = (long *)plVar14[0xc];
      if (iVar9 == 1) {
        if (plVar13 != (long *)0x0) {
          lVar26 = *plVar13;
          uVar29 = (ulong)*(ushort *)(lVar26 + 0x12e);
          if (uVar29 != 0) {
            piVar33 = (int *)(*(long *)(lVar26 + 0xb0) + 8);
            do {
              if (*(long *)(piVar33 + -2) == *(long *)puVar36) {
                puVar15 = (undefined8 *)(lVar26 + (long)(*piVar33 + 0x10) * 0x10 + 0x138);
                goto LAB_03fed8b4;
              }
              uVar29 = uVar29 - 1;
              piVar33 = piVar33 + 4;
            } while (uVar29 != 0);
          }
          puVar15 = (undefined8 *)func_0x03b70e70(plVar13,*(long *)puVar36,0x10);
LAB_03fed8b4:
          plVar35 = (long *)(*(code *)*puVar15)(plVar13,puVar15[1]);
          puVar34 = PTR_DAT_087a75f0;
          if (plVar35 != (long *)0x0) {
            lVar26 = *plVar35;
            uVar29 = (ulong)*(ushort *)(lVar26 + 0x12e);
            if (uVar29 != 0) {
              piVar33 = (int *)(*(long *)(lVar26 + 0xb0) + 8);
              do {
                if (*(long *)(piVar33 + -2) == *(long *)PTR_DAT_087a75f0) {
                  puVar15 = (undefined8 *)(lVar26 + (long)(*piVar33 + 0xd) * 0x10 + 0x138);
                  goto LAB_03fed98c;
                }
                uVar29 = uVar29 - 1;
                piVar33 = piVar33 + 4;
              } while (uVar29 != 0);
            }
            puVar15 = (undefined8 *)func_0x03b70e70(plVar35,*(long *)PTR_DAT_087a75f0,0xd);
LAB_03fed98c:
            uVar39 = (*(code *)*puVar15)(plVar35,puVar15[1]);
            if (cRam0000000008d6bda3 == '\0') {
              func_0x03b38a70(PTR_DAT_08795068);
              cRam0000000008d6bda3 = '\x01';
            }
            plVar13 = (long *)plVar14[0xc];
            if (plVar13 != (long *)0x0) {
              lVar26 = *plVar13;
              lVar27 = *(long *)(*(long *)PTR_DAT_08795068 + 0xb8);
              uVar29 = (ulong)*(ushort *)(lVar26 + 0x12e);
              uVar42 = *(undefined4 *)(lVar27 + 0x24);
              uVar46 = *(undefined4 *)(lVar27 + 0x28);
              uVar48 = *(undefined4 *)(lVar27 + 0x2c);
              if (uVar29 != 0) {
                piVar33 = (int *)(*(long *)(lVar26 + 0xb0) + 8);
                do {
                  if (*(long *)(piVar33 + -2) == *(long *)puVar36) {
                    puVar15 = (undefined8 *)(lVar26 + (long)(*piVar33 + 0x10) * 0x10 + 0x138);
                    goto LAB_03feda9c;
                  }
                  uVar29 = uVar29 - 1;
                  piVar33 = piVar33 + 4;
                } while (uVar29 != 0);
              }
              puVar15 = (undefined8 *)func_0x03b70e70(plVar13,*(long *)puVar36,0x10);
LAB_03feda9c:
              plVar35 = (long *)(*(code *)*puVar15)(plVar13,puVar15[1]);
              if (plVar35 != (long *)0x0) {
                lVar27 = *plVar35;
                lVar26 = *(long *)puVar34;
                uVar29 = (ulong)*(ushort *)(lVar27 + 0x12e);
                if (uVar29 != 0) {
                  piVar33 = (int *)(*(long *)(lVar27 + 0xb0) + 8);
                  do {
                    if (*(long *)(piVar33 + -2) == lVar26) {
                      puVar15 = (undefined8 *)(lVar27 + (long)(*piVar33 + 0x13) * 0x10 + 0x138);
                      goto LAB_03fedb64;
                    }
                    uVar29 = uVar29 - 1;
                    piVar33 = piVar33 + 4;
                  } while (uVar29 != 0);
                }
                puVar15 = (undefined8 *)func_0x03b70e70(plVar35,lVar26,0x13);
LAB_03fedb64:
                fVar41 = (float)(*(code *)*puVar15)(plVar35,puVar15[1]);
                plVar14 = (long *)plVar14[0xc];
                plVar13 = plVar35;
                if (plVar14 != (long *)0x0) {
                  lVar26 = *plVar14;
                  uVar29 = (ulong)*(ushort *)(lVar26 + 0x12e);
                  if (uVar29 != 0) {
                    piVar33 = (int *)(*(long *)(lVar26 + 0xb0) + 8);
                    do {
                      if (*(long *)(piVar33 + -2) == *(long *)puVar36) {
                        puVar15 = (undefined8 *)(lVar26 + (long)(*piVar33 + 0x10) * 0x10 + 0x138);
                        goto LAB_03fedc3c;
                      }
                      uVar29 = uVar29 - 1;
                      piVar33 = piVar33 + 4;
                    } while (uVar29 != 0);
                  }
                  puVar15 = (undefined8 *)func_0x03b70e70(plVar14,*(long *)puVar36,0x10);
LAB_03fedc3c:
                  plVar35 = (long *)(*(code *)*puVar15)(plVar14,puVar15[1]);
                  if (plVar35 != (long *)0x0) {
                    lVar27 = *plVar35;
                    lVar26 = *(long *)puVar34;
                    uVar29 = (ulong)*(ushort *)(lVar27 + 0x12e);
                    if (uVar29 != 0) {
                      piVar33 = (int *)(*(long *)(lVar27 + 0xb0) + 8);
                      do {
                        if (*(long *)(piVar33 + -2) == lVar26) {
                          puVar15 = (undefined8 *)(lVar27 + (long)(*piVar33 + 0x14) * 0x10 + 0x138);
                          goto LAB_03fedd04;
                        }
                        uVar29 = uVar29 - 1;
                        piVar33 = piVar33 + 4;
                      } while (uVar29 != 0);
                    }
                    puVar15 = (undefined8 *)func_0x03b70e70(plVar35,lVar26,0x14);
LAB_03fedd04:
                    fVar47 = (float)(*(code *)*puVar15)(plVar35,puVar15[1]);
                    uVar10 = func_0x07b8d420(uVar28,0);
                    if (*(int *)(*(long *)PTR_DAT_087960b0 + 0xe4) == 0) {
                      func_0x03b38bec(*(long *)PTR_DAT_087960b0);
                    }
                    puVar36 = PTR_DAT_087960b0;
                    uVar22 = *(undefined8 *)((long)register0x00000008 + -0xc0);
                    uVar52 = *(undefined8 *)((long)register0x00000008 + -0xe0);
                    uVar51 = *(undefined8 *)((long)register0x00000008 + -0xd8);
                    uVar50 = *(undefined8 *)((long)register0x00000008 + -0xd0);
                    uVar49 = *(undefined8 *)((long)register0x00000008 + -200);
                    uVar54 = *(undefined8 *)((long)register0x00000008 + -0xf0);
                    *(undefined8 *)((long)register0x00000008 + -0xf0) =
                         *(undefined8 *)((long)register0x00000008 + -0xf8);
                    *(undefined8 *)((long)register0x00000008 + -0xe0) = uVar54;
                    *(undefined8 *)((long)register0x00000008 + -0xd8) =
                         *(undefined8 *)((long)register0x00000008 + -0xe8);
                    *(undefined8 *)((long)register0x00000008 + -0xd0) = uVar52;
                    *(undefined8 *)((long)register0x00000008 + -200) = uVar51;
                    *(undefined8 *)((long)register0x00000008 + -0xc0) = uVar50;
                    *(undefined8 *)((long)register0x00000008 + -0xb8) = uVar49;
                    *(undefined8 *)((long)register0x00000008 + -0xb0) = uVar22;
                    *(undefined8 *)((long)register0x00000008 + -0xa8) =
                         *(undefined8 *)((long)register0x00000008 + -0xa8);
                    *(undefined8 *)((long)register0x00000008 + -0xa0) =
                         *(undefined8 *)((long)register0x00000008 + -0xa0);
                    *(undefined8 *)((long)register0x00000008 + -0x98) =
                         *(undefined8 *)((long)register0x00000008 + -0x98);
                    if ((bRam0000000008d87499 & 1) == 0) {
                      func_0x03b38a70(PTR_DAT_087960b0,0);
                      bRam0000000008d87499 = 1;
                    }
                    lVar26 = *(long *)puVar36;
                    *(undefined8 *)((long)register0x00000008 + -0xe8) = 0;
                    if (*(int *)(lVar26 + 0xe4) == 0) {
                      func_0x03b38bec();
                    }
                    *(undefined8 *)((long)register0x00000008 + -0xe8) = 0;
                    uVar12 = func_0x07c3ac2c(uVar39,fVar44,fVar45,uVar42,uVar46,uVar48,
                                             fVar41 + fVar47 * 0.5,
                                             (undefined1 *)((long)register0x00000008 + -0xe8),uVar10
                                             ,0);
                    return (long *)(ulong)(uVar12 & 1);
                  }
                }
              }
            }
          }
        }
      }
      else if (plVar13 != (long *)0x0) {
        lVar26 = *plVar13;
        uVar29 = (ulong)*(ushort *)(lVar26 + 0x12e);
        if (uVar29 != 0) {
          piVar33 = (int *)(*(long *)(lVar26 + 0xb0) + 8);
          do {
            if (*(long *)(piVar33 + -2) == *(long *)puVar36) {
              puVar15 = (undefined8 *)(lVar26 + (long)(*piVar33 + 0x10) * 0x10 + 0x138);
              goto LAB_03fed920;
            }
            uVar29 = uVar29 - 1;
            piVar33 = piVar33 + 4;
          } while (uVar29 != 0);
        }
        puVar15 = (undefined8 *)func_0x03b70e70(plVar13,*(long *)puVar36,0x10);
LAB_03fed920:
        plVar35 = (long *)(*(code *)*puVar15)(plVar13,puVar15[1]);
        puVar34 = PTR_DAT_087a75f0;
        if (plVar35 != (long *)0x0) {
          lVar26 = *plVar35;
          uVar29 = (ulong)*(ushort *)(lVar26 + 0x12e);
          if (uVar29 != 0) {
            piVar33 = (int *)(*(long *)(lVar26 + 0xb0) + 8);
            do {
              if (*(long *)(piVar33 + -2) == *(long *)PTR_DAT_087a75f0) {
                puVar15 = (undefined8 *)(lVar26 + (long)(*piVar33 + 0x13) * 0x10 + 0x138);
                goto LAB_03feda34;
              }
              uVar29 = uVar29 - 1;
              piVar33 = piVar33 + 4;
            } while (uVar29 != 0);
          }
          puVar15 = (undefined8 *)func_0x03b70e70(plVar35,*(long *)PTR_DAT_087a75f0,0x13);
LAB_03feda34:
          fVar41 = (float)(*(code *)*puVar15)(plVar35,puVar15[1]);
          plVar13 = (long *)plVar14[0xc];
          if (plVar13 != (long *)0x0) {
            lVar26 = *plVar13;
            uVar29 = (ulong)*(ushort *)(lVar26 + 0x12e);
            if (uVar29 != 0) {
              piVar33 = (int *)(*(long *)(lVar26 + 0xb0) + 8);
              do {
                if (*(long *)(piVar33 + -2) == *(long *)puVar36) {
                  puVar15 = (undefined8 *)(lVar26 + (long)(*piVar33 + 0x10) * 0x10 + 0x138);
                  goto LAB_03fedb00;
                }
                uVar29 = uVar29 - 1;
                piVar33 = piVar33 + 4;
              } while (uVar29 != 0);
            }
            puVar15 = (undefined8 *)func_0x03b70e70(plVar13,*(long *)puVar36,0x10);
LAB_03fedb00:
            plVar35 = (long *)(*(code *)*puVar15)(plVar13,puVar15[1]);
            if (plVar35 != (long *)0x0) {
              lVar27 = *plVar35;
              lVar26 = *(long *)puVar34;
              uVar29 = (ulong)*(ushort *)(lVar27 + 0x12e);
              if (uVar29 != 0) {
                piVar33 = (int *)(*(long *)(lVar27 + 0xb0) + 8);
                do {
                  if (*(long *)(piVar33 + -2) == lVar26) {
                    puVar15 = (undefined8 *)(lVar27 + (long)(*piVar33 + 0xe) * 0x10 + 0x138);
                    goto LAB_03fedbcc;
                  }
                  uVar29 = uVar29 - 1;
                  piVar33 = piVar33 + 4;
                } while (uVar29 != 0);
              }
              puVar15 = (undefined8 *)func_0x03b70e70(plVar35,lVar26,0xe);
LAB_03fedbcc:
              fVar47 = (float)(*(code *)*puVar15)(plVar35,puVar15[1]);
              plVar14 = (long *)plVar14[0xc];
              plVar13 = plVar35;
              if (plVar14 != (long *)0x0) {
                lVar26 = *plVar14;
                uVar29 = (ulong)*(ushort *)(lVar26 + 0x12e);
                fVar38 = fVar45;
                fVar43 = fVar44;
                if (uVar29 != 0) {
                  piVar33 = (int *)(*(long *)(lVar26 + 0xb0) + 8);
                  do {
                    if (*(long *)(piVar33 + -2) == *(long *)puVar36) {
                      puVar15 = (undefined8 *)(lVar26 + (long)(*piVar33 + 0x10) * 0x10 + 0x138);
                      goto LAB_03fedca0;
                    }
                    uVar29 = uVar29 - 1;
                    piVar33 = piVar33 + 4;
                  } while (uVar29 != 0);
                }
                puVar15 = (undefined8 *)func_0x03b70e70(plVar14,*(long *)puVar36,0x10);
LAB_03fedca0:
                plVar35 = (long *)(*(code *)*puVar15)(plVar14,puVar15[1]);
                if (plVar35 != (long *)0x0) {
                  lVar27 = *plVar35;
                  lVar26 = *(long *)puVar34;
                  uVar29 = (ulong)*(ushort *)(lVar27 + 0x12e);
                  if (uVar29 != 0) {
                    piVar33 = (int *)(*(long *)(lVar27 + 0xb0) + 8);
                    do {
                      if (*(long *)(piVar33 + -2) == lVar26) {
                        puVar15 = (undefined8 *)(lVar27 + (long)(*piVar33 + 10) * 0x10 + 0x138);
                        goto LAB_03fedd9c;
                      }
                      uVar29 = uVar29 - 1;
                      piVar33 = piVar33 + 4;
                    } while (uVar29 != 0);
                  }
                  puVar15 = (undefined8 *)func_0x03b70e70(plVar35,lVar26,10);
LAB_03fedd9c:
                  lVar26 = (*(code *)*puVar15)(plVar35,puVar15[1]);
                  plVar14 = plVar35;
                  if (lVar26 != 0) {
                    fVar53 = fVar41 + -0.5;
                    fVar40 = (float)func_0x07b9e368(lVar26,0);
                    uVar39 = func_0x07b8d420(uVar28,0);
                    if (*(int *)(*(long *)PTR_DAT_087960b0 + 0xe4) == 0) {
                      func_0x03b38bec(*(long *)PTR_DAT_087960b0);
                    }
                    puVar36 = PTR_DAT_087960b0;
                    uVar22 = *(undefined8 *)((long)register0x00000008 + -0xb0);
                    uVar49 = *(undefined8 *)((long)register0x00000008 + -0xc0);
                    uVar51 = *(undefined8 *)((long)register0x00000008 + -0xd0);
                    uVar50 = *(undefined8 *)((long)register0x00000008 + -200);
                    *(undefined8 *)((long)register0x00000008 + -0xd0) =
                         *(undefined8 *)((long)register0x00000008 + -0xe0);
                    *(undefined8 *)((long)register0x00000008 + -200) =
                         *(undefined8 *)((long)register0x00000008 + -0xd8);
                    *(undefined8 *)((long)register0x00000008 + -0xc0) = uVar51;
                    *(undefined8 *)((long)register0x00000008 + -0xb8) = uVar50;
                    *(undefined8 *)((long)register0x00000008 + -0xb0) = uVar49;
                    *(undefined8 *)((long)register0x00000008 + -0xa8) =
                         *(undefined8 *)((long)register0x00000008 + -0xa8);
                    *(undefined8 *)((long)register0x00000008 + -0xa0) =
                         *(undefined8 *)((long)register0x00000008 + -0xa0);
                    *(undefined8 *)((long)register0x00000008 + -0x98) =
                         *(undefined8 *)((long)register0x00000008 + -0x98);
                    if ((bRam0000000008d874d7 & 1) == 0) {
                      func_0x03b38a70(PTR_DAT_087960b0,0);
                      bRam0000000008d874d7 = 1;
                    }
                    if (*(int *)(*(long *)puVar36 + 0xe4) == 0) {
                      func_0x03b38bec();
                    }
                    puVar36 = PTR_DAT_087960b0;
                    *(undefined8 *)((long)register0x00000008 + -0xe0) =
                         *(undefined8 *)((long)register0x00000008 + -0xd0);
                    *(undefined8 *)((long)register0x00000008 + -0xd8) =
                         *(undefined8 *)((long)register0x00000008 + -200);
                    *(undefined8 *)((long)register0x00000008 + -0xd0) =
                         *(undefined8 *)((long)register0x00000008 + -0xc0);
                    *(undefined8 *)((long)register0x00000008 + -200) =
                         *(undefined8 *)((long)register0x00000008 + -0xb8);
                    *(undefined8 *)((long)register0x00000008 + -0xc0) =
                         *(undefined8 *)((long)register0x00000008 + -0xb0);
                    *(undefined8 *)((long)register0x00000008 + -0xb0) = uVar22;
                    *(undefined8 *)((long)register0x00000008 + -0xa8) =
                         *(undefined8 *)((long)register0x00000008 + -0xa8);
                    *(undefined8 *)((long)register0x00000008 + -0xa0) =
                         *(undefined8 *)((long)register0x00000008 + -0xa0);
                    *(undefined8 *)((long)register0x00000008 + -0x98) =
                         *(undefined8 *)((long)register0x00000008 + -0x98);
                    if ((bRam0000000008d874d6 & 1) == 0) {
                      func_0x03b38a70(PTR_DAT_087960b0,0);
                      bRam0000000008d874d6 = 1;
                    }
                    if (*(int *)(*(long *)puVar36 + 0xe4) == 0) {
                      func_0x03b38bec();
                    }
                    puVar36 = PTR_DAT_087960b0;
                    uVar22 = *(undefined8 *)((long)register0x00000008 + -0xc0);
                    *(undefined8 *)((long)register0x00000008 + -0xc0) =
                         *(undefined8 *)((long)register0x00000008 + -200);
                    *(undefined8 *)((long)register0x00000008 + -0xb8) = uVar22;
                    *(undefined8 *)((long)register0x00000008 + -0xb0) =
                         *(undefined8 *)((long)register0x00000008 + -0xb0);
                    *(undefined8 *)((long)register0x00000008 + -0xa8) =
                         *(undefined8 *)((long)register0x00000008 + -0xa8);
                    *(undefined8 *)((long)register0x00000008 + -0xa0) =
                         *(undefined8 *)((long)register0x00000008 + -0xa0);
                    *(undefined8 *)((long)register0x00000008 + -0x98) =
                         *(undefined8 *)((long)register0x00000008 + -0x98);
                    *(undefined8 *)((long)register0x00000008 + -200) = 0;
                    *(float *)((long)register0x00000008 + -0xd4) = fVar47 + fVar53 * fVar40;
                    *(float *)((long)register0x00000008 + -0xd0) = fVar44 + fVar53 * fVar43;
                    *(float *)((long)register0x00000008 + -0xcc) = fVar45 + fVar53 * fVar38;
                    if ((bRam0000000008d874d5 & 1) == 0) {
                      func_0x03b38a70(PTR_DAT_087960b0,uVar39,0);
                      bRam0000000008d874d5 = 1;
                    }
                    if (*(int *)(*(long *)puVar36 + 0xe4) == 0) {
                      func_0x03b38bec();
                    }
                    if (pcRam0000000008d87518 == (code *)0x0) {
                      pcRam0000000008d87518 = (code *)func_0x03b38a34(&UNK_0198423f);
                    }
                    uVar12 = (*pcRam0000000008d87518)
                                       (fVar41,(undefined1 *)((long)register0x00000008 + -200),
                                        (undefined1 *)((long)register0x00000008 + -0xd4),uVar39,0);
                    return (long *)(ulong)(uVar12 & 1);
                  }
                }
              }
            }
          }
        }
      }
    }
    lVar26 = func_0x03b38d18();
    puVar8 = (undefined1 *)((long)register0x00000008 + -0x120);
    *(undefined8 *)((long)register0x00000008 + -0x120) = 0x3fede3c;
    *(long **)((long)register0x00000008 + -0x110) = plVar14;
    *(ulong *)((long)register0x00000008 + -0x108) = uVar28;
    if ((bRam0000000008d6dcb1 & 1) == 0) {
      func_0x03b38a70(PTR_DAT_087a9350);
      bRam0000000008d6dcb1 = 1;
    }
    plVar35 = *(long **)(lVar26 + 0xa0);
    if (plVar35 == (long *)0x0) {
      uVar22 = 0x3fedee0;
      plVar35 = (long *)func_0x03b38d18();
      auVar55 = ZEXT816(0x8d6d000);
il2cpp_UnityEngine_Component___ctor:
      puVar36 = PTR_DAT_08794270;
      *(undefined8 *)(puVar8 + -0x20) = uVar22;
      *(long **)(puVar8 + -0x18) = plVar13;
      *(undefined1 (*) [16])(puVar8 + -0x10) = auVar55;
      if ((bRam0000000008d83ee5 & 1) == 0) {
        func_0x03b38a70(PTR_DAT_08794270,0);
        bRam0000000008d83ee5 = 1;
      }
      if (*(int *)(*(long *)puVar36 + 0xe4) == 0) {
        func_0x03b38bec();
      }
      return plVar35;
    }
    lVar26 = *plVar35;
    uVar29 = (ulong)*(ushort *)(lVar26 + 0x12e);
    if (uVar29 != 0) {
      piVar33 = (int *)(*(long *)(lVar26 + 0xb0) + 8);
      do {
        if (*(long *)(piVar33 + -2) == *(long *)PTR_DAT_087a9350) {
          puVar15 = (undefined8 *)(lVar26 + (long)(*piVar33 + 4) * 0x10 + 0x138);
          goto LAB_03fedec8;
        }
        uVar29 = uVar29 - 1;
        piVar33 = piVar33 + 4;
      } while (uVar29 != 0);
    }
    puVar15 = (undefined8 *)func_0x03b70e70(plVar35,*(long *)PTR_DAT_087a9350,4);
LAB_03fedec8:
                    /* WARNING: Could not recover jumptable at 0x03feded8. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    plVar35 = (long *)(*(code *)*puVar15)(plVar35,puVar15[1]);
    return plVar35;
  }
  lVar26 = *plVar13;
  uVar28 = (ulong)*(ushort *)(lVar26 + 0x12e);
  if (uVar28 != 0) {
    piVar33 = (int *)(*(long *)(lVar26 + 0xb0) + 8);
    do {
      if (*(long *)(piVar33 + -2) == *(long *)PTR_DAT_087a75f0) {
        puVar15 = (undefined8 *)(lVar26 + (long)(*piVar33 + 0xc) * 0x10 + 0x138);
        goto LAB_03fed0a0;
      }
      uVar28 = uVar28 - 1;
      piVar33 = piVar33 + 4;
    } while (uVar28 != 0);
  }
  puVar15 = (undefined8 *)func_0x03b70e70(plVar13,*(long *)PTR_DAT_087a75f0,0xc);
LAB_03fed0a0:
  uVar28 = uVar31;
  plVar13 = (long *)(*(code *)*puVar15)(fVar41,plVar13,puVar15[1]);
  fVar44 = (float)uVar28;
  plVar16 = (long *)plVar21[0xc];
  if (plVar16 != (long *)0x0) {
    lVar26 = *plVar16;
    uVar28 = (ulong)*(ushort *)(lVar26 + 0x12e);
    if (uVar28 != 0) {
      piVar33 = (int *)(*(long *)(lVar26 + 0xb0) + 8);
      do {
        if (*(long *)(piVar33 + -2) == *(long *)puVar4) {
          puVar15 = (undefined8 *)(lVar26 + (long)(*piVar33 + 0xf) * 0x10 + 0x138);
          fVar45 = fVar47;
          goto LAB_03fed110;
        }
        uVar28 = uVar28 - 1;
        piVar33 = piVar33 + 4;
      } while (uVar28 != 0);
    }
    puVar15 = (undefined8 *)func_0x03b70e70(plVar16,*(long *)puVar4,0xf);
    fVar45 = fVar47;
LAB_03fed110:
    lVar26 = (*(code *)*puVar15)(plVar16,puVar15[1]);
    plVar13 = (long *)0x0;
    if (lVar26 != 0) {
      plVar21 = (long *)plVar21[0xc];
      if (plVar21 != (long *)0x0) {
        lVar26 = *plVar21;
        uVar28 = (ulong)*(ushort *)(lVar26 + 0x12e);
        if (uVar28 != 0) {
          piVar33 = (int *)(*(long *)(lVar26 + 0xb0) + 8);
          do {
            if (*(long *)(piVar33 + -2) == *(long *)puVar4) {
              puVar15 = (undefined8 *)(lVar26 + (long)(*piVar33 + 0xf) * 0x10 + 0x138);
              goto LAB_03fed190;
            }
            uVar28 = uVar28 - 1;
            piVar33 = piVar33 + 4;
          } while (uVar28 != 0);
        }
        puVar15 = (undefined8 *)func_0x03b70e70(plVar21,*(long *)puVar4,0xf);
LAB_03fed190:
        plVar13 = (long *)(*(code *)*puVar15)(plVar21,puVar15[1]);
        if (plVar13 != (long *)0x0) {
          lVar26 = *plVar13;
          uVar28 = (ulong)*(ushort *)(lVar26 + 0x12e);
          if (uVar28 != 0) {
            piVar33 = (int *)(*(long *)(lVar26 + 0xb0) + 8);
            do {
              if (*(long *)(piVar33 + -2) == *(long *)PTR_DAT_087a8838) {
                puVar15 = (undefined8 *)(lVar26 + (long)*piVar33 * 0x10 + 0x138);
                goto LAB_03fed1f8;
              }
              uVar28 = uVar28 - 1;
              piVar33 = piVar33 + 4;
            } while (uVar28 != 0);
          }
          puVar15 = (undefined8 *)func_0x03b70e70(plVar13,*(long *)PTR_DAT_087a8838,0);
LAB_03fed1f8:
          lVar26 = (*(code *)*puVar15)(plVar13,puVar15[1]);
          plVar16 = (long *)0x8d6b000;
          if (cRam0000000008d6b4d4 == '\0') {
            func_0x03b38a70(PTR_DAT_08795380);
            cRam0000000008d6b4d4 = '\x01';
          }
          plVar21 = (long *)0x0;
          if (lVar26 != 0) {
            uVar49 = *(undefined8 *)((long)register0x00000008 + -0x80);
            uVar22 = *(undefined8 *)((long)register0x00000008 + -0x78);
            puVar25 = *(undefined4 **)(*(long *)PTR_DAT_08795380 + 0xb8);
            uVar39 = *puVar25;
            uVar42 = puVar25[1];
            uVar46 = puVar25[2];
            uVar48 = puVar25[3];
            uVar51 = *(undefined8 *)((long)register0x00000008 + -0x90);
            uVar50 = *(undefined8 *)((long)register0x00000008 + -0x88);
            *(undefined8 *)((long)register0x00000008 + -0x60) =
                 *(undefined8 *)((long)register0x00000008 + -0x70);
            *(undefined8 *)((long)register0x00000008 + -0x50) =
                 *(undefined8 *)((long)register0x00000008 + -0x50);
            *(undefined8 *)((long)register0x00000008 + -0x48) =
                 *(undefined8 *)((long)register0x00000008 + -0x48);
            *(undefined4 *)((long)register0x00000008 + -0x70) = uVar39;
            *(undefined4 *)((long)register0x00000008 + -0x6c) = uVar42;
            *(undefined4 *)((long)register0x00000008 + -0x68) = uVar46;
            *(undefined4 *)((long)register0x00000008 + -100) = uVar48;
            if ((bRam0000000008d848e2 & 1) == 0) {
              func_0x03b38a70(PTR_DAT_0883b9b0,0);
              bRam0000000008d848e2 = 1;
            }
            if (lVar26 == 0) {
              func_0x03b38d18();
            }
            else {
              lVar26 = *(long *)(lVar26 + 0x10);
              if (lVar26 != 0) {
                if (pcRam0000000008d84978 == (code *)0x0) {
                  pcRam0000000008d84978 = (code *)func_0x03b38a34(&UNK_019b2432);
                }
                plVar35 = (long *)(*pcRam0000000008d84978)
                                            (lVar26,(undefined1 *)((long)register0x00000008 + -0x70)
                                            );
                return plVar35;
              }
            }
            func_0x07b90dfc();
            *(undefined8 *)((long)register0x00000008 + -0xa0) = uVar51;
            *(undefined8 *)((long)register0x00000008 + -0x98) = uVar50;
            *(undefined8 *)((long)register0x00000008 + -0x90) = uVar49;
            *(undefined8 *)((long)register0x00000008 + -0x88) = uVar22;
            *(undefined8 *)((long)register0x00000008 + -0x80) = 0x7b9e250;
            *(undefined8 *)((long)register0x00000008 + -0x78) = 0;
            func_0x07b9df34();
            if (cRam0000000008d6b5aa == '\0') {
              func_0x03b38a70(PTR_DAT_08795068);
              cRam0000000008d6b5aa = '\x01';
            }
            uVar22 = *(undefined8 *)PTR_DAT_08795068;
            return (long *)0x0;
          }
        }
      }
      goto LAB_03fed264;
    }
  }
  return plVar13;
  while( true ) {
    uVar29 = uVar29 - 1;
    piVar33 = piVar33 + 4;
    if (uVar29 == 0) break;
LAB_03fef688:
    if (*(long *)(piVar33 + -2) == *(long *)PTR_DAT_087a75f8) {
      puVar15 = (undefined8 *)(lVar27 + (long)*piVar33 * 0x10 + 0x138);
      goto LAB_03fef6bc;
    }
  }
LAB_03fef6a0:
  puVar15 = (undefined8 *)func_0x03b70e70(plVar35,*(long *)PTR_DAT_087a75f8,0);
LAB_03fef6bc:
  iVar9 = (*(code *)*puVar15)(plVar35,puVar15[1]);
  if (iVar9 == 0) {
    plVar13 = (long *)(lVar26 + 0x18);
    plVar21 = (long *)*plVar13;
    if (plVar21 != (long *)0x0) {
      lVar27 = *plVar21;
      uVar29 = (ulong)*(ushort *)(lVar27 + 0x12e);
      if (uVar29 != 0) {
        piVar33 = (int *)(*(long *)(lVar27 + 0xb0) + 8);
        do {
          if (*(long *)(piVar33 + -2) == *(long *)puVar36) {
            puVar15 = (undefined8 *)(lVar27 + (long)(*piVar33 + 0x10) * 0x10 + 0x138);
            goto LAB_03fef838;
          }
          uVar29 = uVar29 - 1;
          piVar33 = piVar33 + 4;
        } while (uVar29 != 0);
      }
      puVar15 = (undefined8 *)func_0x03b70e70(plVar21,*(long *)puVar36,0x10);
LAB_03fef838:
      plVar21 = (long *)(*(code *)*puVar15)(plVar21,puVar15[1]);
      uVar22 = func_0x03b38d08(*(undefined8 *)PTR_DAT_087a85c8);
      func_0x067ae0e4(uVar22,lVar26,*(undefined8 *)PTR_DAT_087ad620,0);
      if (plVar21 == (long *)0x0) goto LAB_03fefb9c;
      lVar27 = *plVar21;
      uVar29 = (ulong)*(ushort *)(lVar27 + 0x12e);
      if (uVar29 != 0) {
        piVar33 = (int *)(*(long *)(lVar27 + 0xb0) + 8);
        do {
          if (*(long *)(piVar33 + -2) == *(long *)PTR_DAT_087a75f0) {
            puVar15 = (undefined8 *)(lVar27 + (long)(*piVar33 + 3) * 0x10 + 0x138);
            goto LAB_03fef8d4;
          }
          uVar29 = uVar29 - 1;
          piVar33 = piVar33 + 4;
        } while (uVar29 != 0);
      }
      puVar15 = (undefined8 *)func_0x03b70e70(plVar21,*(long *)PTR_DAT_087a75f0,3);
LAB_03fef8d4:
      (*(code *)*puVar15)(plVar21,uVar22,puVar15[1]);
    }
    lVar27 = *plVar35;
    uVar29 = (ulong)*(ushort *)(lVar27 + 0x12e);
    if (uVar29 != 0) {
      piVar33 = (int *)(*(long *)(lVar27 + 0xb0) + 8);
      do {
        if (*(long *)(piVar33 + -2) == *(long *)puVar36) {
          puVar15 = (undefined8 *)(lVar27 + (long)(*piVar33 + 0x10) * 0x10 + 0x138);
          goto LAB_03fef934;
        }
        uVar29 = uVar29 - 1;
        piVar33 = piVar33 + 4;
      } while (uVar29 != 0);
    }
    puVar15 = (undefined8 *)func_0x03b70e70(plVar35,*(long *)puVar36,0x10);
LAB_03fef934:
    plVar21 = (long *)(*(code *)*puVar15)(plVar35,puVar15[1]);
    uVar22 = func_0x03b38d08(*(undefined8 *)PTR_DAT_087a85c8);
    func_0x067ae0e4(uVar22,lVar26,*(undefined8 *)PTR_DAT_087ad620,0);
    if (plVar21 == (long *)0x0) goto LAB_03fefb9c;
    lVar26 = *plVar21;
    uVar29 = (ulong)*(ushort *)(lVar26 + 0x12e);
    if (uVar29 != 0) {
      piVar33 = (int *)(*(long *)(lVar26 + 0xb0) + 8);
      do {
        if (*(long *)(piVar33 + -2) == *(long *)PTR_DAT_087a75f0) {
          puVar15 = (undefined8 *)(lVar26 + (long)(*piVar33 + 2) * 0x10 + 0x138);
          goto LAB_03fef9d0;
        }
        uVar29 = uVar29 - 1;
        piVar33 = piVar33 + 4;
      } while (uVar29 != 0);
    }
    puVar15 = (undefined8 *)func_0x03b70e70(plVar21,*(long *)PTR_DAT_087a75f0,2);
LAB_03fef9d0:
    (*(code *)*puVar15)(plVar21,uVar22,puVar15[1]);
    *plVar13 = (long)plVar35;
LAB_03fefb60:
    puVar7 = (undefined1 *)((long)register0x00000008 + -0x40);
    uVar22 = *(undefined8 *)((long)register0x00000008 + -0x80);
    goto SUB_03b38a1c;
  }
  lVar27 = *plVar35;
  uVar29 = (ulong)*(ushort *)(lVar27 + 0x12e);
  if (uVar29 != 0) {
    piVar33 = (int *)(*(long *)(lVar27 + 0xb0) + 8);
    do {
      if (*(long *)(piVar33 + -2) == *(long *)puVar36) {
        puVar15 = (undefined8 *)(lVar27 + (long)*piVar33 * 0x10 + 0x138);
        goto LAB_03fef764;
      }
      uVar29 = uVar29 - 1;
      piVar33 = piVar33 + 4;
    } while (uVar29 != 0);
  }
  puVar15 = (undefined8 *)func_0x03b70e70(plVar35,*(long *)puVar36,0);
LAB_03fef764:
  plVar13 = (long *)(*(code *)*puVar15)(plVar35,puVar15[1]);
  if ((int)plVar13 == 0) {
    return plVar13;
  }
  lVar27 = *plVar35;
  uVar29 = (ulong)*(ushort *)(lVar27 + 0x12e);
  if (uVar29 != 0) {
    piVar33 = (int *)(*(long *)(lVar27 + 0xb0) + 8);
    do {
      if (*(long *)(piVar33 + -2) == *(long *)puVar36) {
        puVar15 = (undefined8 *)(lVar27 + (long)(*piVar33 + 5) * 0x10 + 0x138);
        goto LAB_03fef7c4;
      }
      uVar29 = uVar29 - 1;
      piVar33 = piVar33 + 4;
    } while (uVar29 != 0);
  }
  puVar15 = (undefined8 *)func_0x03b70e70(plVar35,*(long *)puVar36,5);
LAB_03fef7c4:
  plVar13 = (long *)(*(code *)*puVar15)(plVar35,puVar15[1]);
  if (((ulong)plVar13 & 1) != 0) {
    return plVar13;
  }
  lVar27 = *plVar35;
  uVar29 = (ulong)*(ushort *)(lVar27 + 0x12e);
  if (uVar29 != 0) {
    piVar33 = (int *)(*(long *)(lVar27 + 0xb0) + 8);
    do {
      if (*(long *)(piVar33 + -2) == *(long *)puVar36) {
        puVar15 = (undefined8 *)(lVar27 + (long)(*piVar33 + 0x10) * 0x10 + 0x138);
        goto LAB_03fefa00;
      }
      uVar29 = uVar29 - 1;
      piVar33 = piVar33 + 4;
    } while (uVar29 != 0);
  }
  puVar15 = (undefined8 *)func_0x03b70e70(plVar35,*(long *)puVar36,0x10);
LAB_03fefa00:
  plVar13 = (long *)(*(code *)*puVar15)(plVar35,puVar15[1]);
  uVar22 = func_0x03b38d08(*(undefined8 *)PTR_DAT_087a85c8);
  func_0x067ae0e4(uVar22,lVar26,*(undefined8 *)PTR_DAT_087ad620,0);
  if (plVar13 == (long *)0x0) {
LAB_03fefb9c:
    auVar56 = func_0x03b38d18();
    lVar26 = 0x28;
    if (auVar56._8_4_ != 2) {
      lVar26 = 0x20;
    }
    return *(long **)(auVar56._0_8_ + lVar26);
  }
  lVar27 = *plVar13;
  uVar29 = (ulong)*(ushort *)(lVar27 + 0x12e);
  if (uVar29 != 0) {
    piVar33 = (int *)(*(long *)(lVar27 + 0xb0) + 8);
    do {
      if (*(long *)(piVar33 + -2) == *(long *)PTR_DAT_087a75f0) {
        puVar15 = (undefined8 *)(lVar27 + (long)(*piVar33 + 2) * 0x10 + 0x138);
        goto LAB_03fefa9c;
      }
      uVar29 = uVar29 - 1;
      piVar33 = piVar33 + 4;
    } while (uVar29 != 0);
  }
  puVar15 = (undefined8 *)func_0x03b70e70(plVar13,*(long *)PTR_DAT_087a75f0,2);
LAB_03fefa9c:
  (*(code *)*puVar15)(plVar13,uVar22,puVar15[1]);
  lVar27 = *plVar35;
  uVar29 = (ulong)*(ushort *)(lVar27 + 0x12e);
  if (uVar29 != 0) {
    piVar33 = (int *)(*(long *)(lVar27 + 0xb0) + 8);
    do {
      if (*(long *)(piVar33 + -2) == *(long *)puVar36) {
        puVar15 = (undefined8 *)(lVar27 + (long)*piVar33 * 0x10 + 0x138);
        goto LAB_03fefaf8;
      }
      uVar29 = uVar29 - 1;
      piVar33 = piVar33 + 4;
    } while (uVar29 != 0);
  }
  puVar15 = (undefined8 *)func_0x03b70e70(plVar35,*(long *)puVar36,0);
LAB_03fefaf8:
  iVar9 = (*(code *)*puVar15)(plVar35,puVar15[1]);
  lVar27 = 0x28;
  if (iVar9 != 2) {
    lVar27 = 0x20;
  }
  lVar26 = *(long *)(lVar26 + lVar27);
  if (lVar26 == 0) goto LAB_03fefb9c;
  lVar27 = *(long *)(lVar26 + 0x10);
  lVar32 = *(long *)PTR_DAT_087a8718;
  *(int *)(lVar26 + 0x1c) = *(int *)(lVar26 + 0x1c) + 1;
  if (lVar27 == 0) goto LAB_03fefb9c;
  uVar12 = *(uint *)(lVar26 + 0x18);
  if (uVar12 < *(uint *)(lVar27 + 0x18)) {
    *(uint *)(lVar26 + 0x18) = uVar12 + 1;
    plVar13 = (long *)(lVar27 + (long)(int)uVar12 * 8 + 0x20);
    *plVar13 = (long)plVar35;
    goto LAB_03fefb60;
  }
  uVar22 = *(undefined8 *)((long)register0x00000008 + -0x70);
  uVar49 = *(undefined8 *)((long)register0x00000008 + -0x68);
  lVar27 = *(long *)(*(long *)(*(long *)(lVar32 + 0x20) + 0xc0) + 0x70);
  *(undefined8 *)((long)register0x00000008 + -0x70) =
       *(undefined8 *)((long)register0x00000008 + -0x80);
  *(undefined8 *)((long)register0x00000008 + -0x60) =
       *(undefined8 *)((long)register0x00000008 + -0x60);
  *(undefined8 *)((long)register0x00000008 + -0x58) =
       *(undefined8 *)((long)register0x00000008 + -0x58);
  *(undefined8 *)((long)register0x00000008 + -0x50) =
       *(undefined8 *)((long)register0x00000008 + -0x50);
  *(undefined8 *)((long)register0x00000008 + -0x48) =
       *(undefined8 *)((long)register0x00000008 + -0x48);
  uVar2 = *(uint *)(lVar26 + 0x18);
  uVar12 = uVar2 + 1;
  lVar27 = *(long *)(*(long *)(*(long *)(lVar27 + 0x20) + 0xc0) + 0x78);
  func_0x0547ade8(lVar26,(ulong)uVar12);
  lVar32 = *(long *)(lVar26 + 0x10);
  *(uint *)(lVar26 + 0x18) = uVar12;
  if (lVar32 == 0) {
    func_0x03b38d18();
  }
  else if (uVar2 < *(uint *)(lVar32 + 0x18)) {
    plVar13 = (long *)(lVar32 + (long)(int)uVar2 * 8 + 0x20);
    *plVar13 = (long)plVar35;
    puVar7 = (undefined1 *)((long)register0x00000008 + -0x40);
    uVar22 = *(undefined8 *)((long)register0x00000008 + -0x70);
    goto SUB_03b38a1c;
  }
  auVar55 = func_0x03b38d20();
  lVar20 = auVar55._8_8_;
  lVar32 = auVar55._0_8_;
  puVar7 = (undefined1 *)((long)register0x00000008 + -0xa0);
  *(undefined8 *)((long)register0x00000008 + -0xa0) = 0x547a870;
  *(long *)((long)register0x00000008 + -0x90) = (long)(int)uVar2;
  *(ulong *)((long)register0x00000008 + -0x88) = (ulong)uVar12;
  *(long *)((long)register0x00000008 + -0x80) = lVar26;
  *(long **)((long)register0x00000008 + -0x78) = plVar35;
  lVar23 = *(long *)(*(long *)(*(long *)(lVar27 + 0x20) + 0xc0) + 0x58);
  func_0x04ccb038(lVar20,0x14);
  lVar26 = *(long *)(*(long *)(*(long *)(lVar27 + 0x20) + 0xc0) + 0x48);
  if ((*(ushort *)(lVar26 + 0x135) & 1) == 0) {
    lVar26 = func_0x03b70b34(lVar26);
  }
  if (lVar20 == 0) {
LAB_0547a8e8:
    lVar17 = 0;
  }
  else {
    lVar17 = func_0x03b38bf0(lVar20,lVar26);
    if (lVar17 == 0) {
      func_0x03b39098(lVar20,lVar26);
      goto LAB_0547a8e8;
    }
  }
  lVar26 = *(long *)(lVar32 + 0x10);
  lVar30 = *(long *)(*(long *)(*(long *)(lVar27 + 0x20) + 0xc0) + 0x80);
  *(int *)(lVar32 + 0x1c) = *(int *)(lVar32 + 0x1c) + 1;
  if (lVar26 != 0) {
    uVar12 = *(uint *)(lVar32 + 0x18);
    if (uVar12 < *(uint *)(lVar26 + 0x18)) {
      *(uint *)(lVar32 + 0x18) = uVar12 + 1;
      plVar13 = (long *)(lVar26 + (long)(int)uVar12 * 8 + 0x20);
      *plVar13 = lVar17;
      uVar22 = 0x547a930;
SUB_03b38a1c:
      if (iRam0000000008fa0450 != 0) {
        *(undefined8 *)(puVar7 + -0x10) = uVar22;
        plVar13 = (long *)func_0x03c271b0(1L << ((ulong)plVar13 >> 0xc & 0x3f),
                                          ((ulong)plVar13 >> 0x12 & 0x7fff) * 8 + 0x8dd4428);
      }
      return plVar13;
    }
    func_0x0547a804(lVar32,lVar17,*(undefined8 *)(*(long *)(*(long *)(lVar30 + 0x20) + 0xc0) + 0x70)
                   );
LAB_0547a948:
    return (long *)(ulong)(*(int *)(lVar32 + 0x18) - 1);
  }
  auVar56 = func_0x03b38d18();
  uVar50 = auVar56._0_8_;
  if (auVar56._8_4_ == 1) {
    puVar15 = (undefined8 *)func_0x0825eb20(uVar50);
    uVar50 = func_0x03b38a84(PTR_DAT_0879f1c8);
    uVar29 = func_0x03b39120(uVar50,*(undefined8 *)*puVar15);
    if ((uVar29 & 1) != 0) {
      func_0x0825eb30();
      uVar22 = *(undefined8 *)(*(long *)(*(long *)(lVar27 + 0x20) + 0xc0) + 0x68);
      if (*(int *)(*(long *)(PTR_DAT_08794570 + 0xe0) + 0xe4) == 0) {
        func_0x03b38bec();
      }
      uVar22 = func_0x08186480(uVar22,0);
      func_0x0819887c(lVar20,uVar22,0);
      goto LAB_0547a948;
    }
    puVar18 = (undefined8 *)func_0x0825eb50(8);
    *puVar18 = *puVar15;
    lVar23 = 0;
    uVar50 = func_0x0825eb60(puVar18,&PTR__ZTVN10__cxxabiv117__class_type_infoE_16__08265058);
    func_0x0825eb30();
  }
  func_0x03c2743c(uVar50);
  auVar55 = func_0x03690690();
  plVar21 = auVar55._8_8_;
  plVar13 = auVar55._0_8_;
  uVar12 = *(uint *)(plVar13 + 3);
  lVar26 = *(long *)(*(long *)(*(long *)(lVar23 + 0x20) + 0xc0) + 0x90);
  uVar29 = (ulong)uVar12;
  *(undefined8 *)((long)register0x00000008 + -0xe0) = 0x547aa14;
  *(undefined8 *)((long)register0x00000008 + -0xd0) = uVar22;
  *(undefined8 *)((long)register0x00000008 + -200) = uVar49;
  *(undefined8 *)((long)register0x00000008 + -0xc0) = uVar50;
  *(long *)((long)register0x00000008 + -0xb8) = lVar27;
  *(long *)((long)register0x00000008 + -0xb0) = lVar20;
  *(long *)((long)register0x00000008 + -0xa8) = lVar32;
  plVar35 = plVar21;
  if ((bRam0000000008d71740 & 1) == 0) {
    func_0x03b38a70(PTR_DAT_08794380);
    func_0x03b38a70(PTR_DAT_08794a08);
    bRam0000000008d71740 = 1;
  }
  *(undefined8 *)((long)register0x00000008 + -0xd8) = 0;
  if (plVar21 == (long *)0x0) {
    func_0x08189230(6,0);
  }
  if (*(uint *)(plVar13 + 3) < uVar12) {
    func_0x08199178(0);
  }
  lVar27 = *(long *)(*(long *)(*(long *)(lVar26 + 0x20) + 0xc0) + 0x28);
  if ((*(ushort *)(lVar27 + 0x135) & 1) == 0) {
    lVar27 = func_0x03b70b34(lVar27);
  }
  plVar16 = (long *)func_0x03b38bf0(plVar21,lVar27);
  if (plVar16 == (long *)0x0) {
    if ((int)uVar12 < (int)plVar13[3]) {
      if (plVar21 != (long *)0x0) {
        lVar27 = *(long *)(*(long *)(*(long *)(lVar26 + 0x20) + 0xc0) + 0x20);
        if ((*(ushort *)(lVar27 + 0x135) & 1) == 0) {
          lVar27 = func_0x03b70b34(lVar27);
        }
        lVar32 = *plVar21;
        uVar31 = (ulong)*(ushort *)(lVar32 + 0x12e);
        if (uVar31 != 0) {
          piVar33 = (int *)(*(long *)(lVar32 + 0xb0) + 8);
          do {
            if (*(long *)(piVar33 + -2) == lVar27) {
              puVar15 = (undefined8 *)(lVar32 + (long)*piVar33 * 0x10 + 0x138);
              goto LAB_0547ba70;
            }
            uVar31 = uVar31 - 1;
            piVar33 = piVar33 + 4;
          } while (uVar31 != 0);
        }
        plVar35 = (long *)0x0;
        puVar15 = (undefined8 *)func_0x03b70e70(plVar21);
LAB_0547ba70:
        uVar22 = (*(code *)*puVar15)(plVar21,puVar15[1]);
        puVar36 = PTR_DAT_08794a08;
        *(undefined8 *)((long)register0x00000008 + -0xd8) = uVar22;
        *(undefined8 *)((long)register0x00000008 + -0xf0) = 0;
        *(undefined1 **)((long)register0x00000008 + -0xe8) =
             (undefined1 *)((long)register0x00000008 + -0xd8);
        while (plVar16 = *(long **)((long)register0x00000008 + -0xd8), plVar16 != (long *)0x0) {
          lVar27 = *plVar16;
          uVar31 = (ulong)*(ushort *)(lVar27 + 0x12e);
          if (uVar31 != 0) {
            piVar33 = (int *)(*(long *)(lVar27 + 0xb0) + 8);
            do {
              if (*(long *)(piVar33 + -2) == *(long *)puVar36) {
                puVar15 = (undefined8 *)(lVar27 + (long)*piVar33 * 0x10 + 0x138);
                goto LAB_0547bae4;
              }
              uVar31 = uVar31 - 1;
              piVar33 = piVar33 + 4;
            } while (uVar31 != 0);
          }
          plVar35 = (long *)0x0;
          puVar15 = (undefined8 *)func_0x03b70e70(plVar16);
LAB_0547bae4:
          plVar14 = (long *)(*(code *)*puVar15)(plVar16,puVar15[1]);
          if (((ulong)plVar14 & 1) == 0) {
            uVar29 = 0;
            iVar9 = 5;
            puVar15 = (undefined8 *)((long)register0x00000008 + -0xd8);
            goto LAB_0547bba8;
          }
          plVar16 = *(long **)((long)register0x00000008 + -0xd8);
          if (plVar16 == (long *)0x0) goto LAB_0547bc60;
          lVar27 = *(long *)(*(long *)(*(long *)(lVar26 + 0x20) + 0xc0) + 0x140);
          if ((*(ushort *)(lVar27 + 0x135) & 1) == 0) {
            lVar27 = func_0x03b70b34(lVar27);
          }
          lVar32 = *plVar16;
          uVar31 = (ulong)*(ushort *)(lVar32 + 0x12e);
          if (uVar31 != 0) {
            piVar33 = (int *)(*(long *)(lVar32 + 0xb0) + 8);
            do {
              if (*(long *)(piVar33 + -2) == lVar27) {
                puVar15 = (undefined8 *)(lVar32 + (long)*piVar33 * 0x10 + 0x138);
                goto LAB_0547bb68;
              }
              uVar31 = uVar31 - 1;
              piVar33 = piVar33 + 4;
            } while (uVar31 != 0);
          }
          puVar15 = (undefined8 *)func_0x03b70e70(plVar16,lVar27,0);
LAB_0547bb68:
          plVar35 = (long *)(*(code *)*puVar15)(plVar16,puVar15[1]);
          func_0x0547b56c(plVar13,uVar29,plVar35,
                          *(undefined8 *)(*(long *)(*(long *)(lVar26 + 0x20) + 0xc0) + 0x158));
          uVar29 = (ulong)((int)uVar29 + 1);
        }
        func_0x03b38d18();
LAB_0547bc60:
        func_0x03b38d18();
      }
      func_0x03b38d18();
      do {
        auVar56 = func_0x03b38d10(uVar29);
        if (auVar56._8_4_ != 1) {
          func_0x036906d4((undefined1 *)((long)register0x00000008 + -0xf0));
          func_0x03c2743c(auVar56._0_8_);
          auVar55 = func_0x03690690();
          lVar27 = auVar55._0_8_;
          *(undefined8 *)((long)register0x00000008 + -0x110) = 0x547bcc0;
          *(long *)((long)register0x00000008 + -0x100) = lVar26;
          *(long **)((long)register0x00000008 + -0xf8) = plVar13;
          uVar12 = func_0x04dd6a90(*(undefined8 *)(lVar27 + 0x10),auVar55._8_8_,0,
                                   *(undefined4 *)(lVar27 + 0x18),
                                   *(undefined8 *)
                                    (*(long *)(*(long *)(*(long *)(*(long *)(plVar35[4] + 0xc0) +
                                                                  0xd0) + 0x20) + 0xc0) + 0x150));
          if (-1 < (int)uVar12) {
            func_0x0547bf68(lVar27,uVar12);
          }
          return (long *)(ulong)(~uVar12 >> 0x1f);
        }
        puVar19 = (ulong *)func_0x0825eb20(auVar56._0_8_);
        uVar29 = *puVar19;
        *(ulong *)((long)register0x00000008 + -0xf0) = uVar29;
        plVar14 = (long *)func_0x0825eb30();
        puVar15 = *(undefined8 **)((long)register0x00000008 + -0xe8);
        iVar9 = 0;
LAB_0547bba8:
        plVar16 = (long *)*puVar15;
        if (plVar16 != (long *)0x0) {
          lVar27 = *plVar16;
          uVar31 = (ulong)*(ushort *)(lVar27 + 0x12e);
          if (uVar31 != 0) {
            piVar33 = (int *)(*(long *)(lVar27 + 0xb0) + 8);
            do {
              if (*(long *)(piVar33 + -2) == *(long *)PTR_DAT_08794380) {
                puVar15 = (undefined8 *)(lVar27 + (long)*piVar33 * 0x10 + 0x138);
                goto LAB_0547bc04;
              }
              uVar31 = uVar31 - 1;
              piVar33 = piVar33 + 4;
            } while (uVar31 != 0);
          }
          plVar35 = (long *)0x0;
          puVar15 = (undefined8 *)func_0x03b70e70(plVar16);
LAB_0547bc04:
          plVar14 = (long *)(*(code *)*puVar15)(plVar16,puVar15[1]);
        }
      } while (uVar29 != 0);
      if (iVar9 == 5) goto LAB_0547bc38;
      if (iVar9 != 0) {
        return plVar14;
      }
    }
    plVar14 = (long *)func_0x0547c400(plVar13,plVar21,
                                      *(undefined8 *)
                                       (*(long *)(*(long *)(lVar26 + 0x20) + 0xc0) + 0x40));
  }
  else {
    lVar27 = *(long *)(*(long *)(*(long *)(lVar26 + 0x20) + 0xc0) + 0x28);
    if ((*(ushort *)(lVar27 + 0x135) & 1) == 0) {
      lVar27 = func_0x03b70b34(lVar27);
    }
    lVar32 = *plVar16;
    uVar29 = (ulong)*(ushort *)(lVar32 + 0x12e);
    if (uVar29 != 0) {
      piVar33 = (int *)(*(long *)(lVar32 + 0xb0) + 8);
      do {
        if (*(long *)(piVar33 + -2) == lVar27) {
          puVar15 = (undefined8 *)(lVar32 + (long)*piVar33 * 0x10 + 0x138);
          goto LAB_0547b92c;
        }
        uVar29 = uVar29 - 1;
        piVar33 = piVar33 + 4;
      } while (uVar29 != 0);
    }
    puVar15 = (undefined8 *)func_0x03b70e70(plVar16,lVar27,0);
LAB_0547b92c:
    plVar14 = (long *)(*(code *)*puVar15)(plVar16,puVar15[1]);
    iVar9 = (int)plVar14;
    if (0 < iVar9) {
      func_0x0547ade8(plVar13,(int)plVar13[3] + iVar9,
                      *(undefined8 *)(*(long *)(*(long *)(lVar26 + 0x20) + 0xc0) + 0x78));
      iVar3 = (int)plVar13[3] - uVar12;
      if (iVar3 != 0 && (int)uVar12 <= (int)plVar13[3]) {
        func_0x0819ab80(plVar13[2],uVar12,plVar13[2],iVar9 + uVar12,iVar3,0);
      }
      lVar27 = plVar13[2];
      if (plVar16 == plVar13) {
        func_0x0819ab80(lVar27,0,lVar27,uVar12,uVar12,0);
        plVar14 = (long *)func_0x0819ab80(plVar13[2],iVar9 + uVar12,plVar13[2],uVar12 << 1,
                                          (int)plVar13[3] - uVar12,0);
      }
      else {
        lVar26 = *(long *)(*(long *)(*(long *)(lVar26 + 0x20) + 0xc0) + 0x28);
        if ((*(ushort *)(lVar26 + 0x135) & 1) == 0) {
          lVar26 = func_0x03b70b34(lVar26);
        }
        lVar32 = *plVar16;
        uVar29 = (ulong)*(ushort *)(lVar32 + 0x12e);
        if (uVar29 != 0) {
          piVar33 = (int *)(*(long *)(lVar32 + 0xb0) + 8);
          do {
            if (*(long *)(piVar33 + -2) == lVar26) {
              puVar15 = (undefined8 *)(lVar32 + (long)(*piVar33 + 5) * 0x10 + 0x138);
              goto LAB_0547ba40;
            }
            uVar29 = uVar29 - 1;
            piVar33 = piVar33 + 4;
          } while (uVar29 != 0);
        }
        puVar15 = (undefined8 *)func_0x03b70e70(plVar16,lVar26,5);
LAB_0547ba40:
        plVar14 = (long *)(*(code *)*puVar15)(plVar16,lVar27,uVar12,puVar15[1]);
      }
      *(int *)(plVar13 + 3) = (int)plVar13[3] + iVar9;
    }
  }
LAB_0547bc38:
  *(int *)((long)plVar13 + 0x1c) = *(int *)((long)plVar13 + 0x1c) + 1;
  return plVar14;
}


