// Units.CoreUnit.Movement.UnitsMovementManager::UnitDestroyed
// ELF VA: 0x3eefbb8  (Ghidra address 0x3fefbb8, image base 0x100000)
// exported by scripts/ghidra/ExportGameplayDecomp.java (Ghidra headless)

/* WARNING: Possible PIC construction at 0x0547a92c: Changing call to branch */
/* WARNING: Removing unreachable block (ram,0x0547a930) */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

long * il2cpp_Units_CoreUnit_Movement_UnitsMovementManager__UnitDestroyed
                 (long *param_1,long *param_2)

{
  uint uVar1;
  int iVar2;
  undefined *puVar3;
  undefined1 *puVar4;
  undefined1 *puVar5;
  undefined4 uVar6;
  int iVar7;
  uint uVar8;
  long *plVar9;
  undefined8 *puVar10;
  long *plVar11;
  long lVar12;
  long *plVar13;
  long lVar14;
  undefined8 uVar15;
  undefined8 *puVar16;
  long *plVar17;
  ulong *puVar18;
  long lVar19;
  long lVar20;
  float *pfVar21;
  undefined4 *puVar22;
  long lVar23;
  ulong uVar24;
  ulong uVar25;
  long lVar26;
  ulong uVar27;
  long lVar28;
  int *piVar29;
  long *unaff_x19;
  undefined8 unaff_x20;
  undefined *puVar30;
  undefined8 unaff_x21;
  undefined8 uVar31;
  long *plVar32;
  long *unaff_x22;
  undefined *unaff_x23;
  undefined8 unaff_x24;
  code *unaff_x30;
  float fVar33;
  undefined4 uVar34;
  float fVar35;
  float fVar36;
  undefined4 uVar37;
  float fVar38;
  float fVar39;
  float fVar40;
  undefined4 uVar41;
  float fVar42;
  undefined4 uVar43;
  undefined8 unaff_d8;
  undefined8 uVar44;
  undefined8 unaff_d9;
  ulong unaff_d10;
  undefined8 uVar45;
  undefined8 uVar46;
  ulong unaff_d11;
  float fVar47;
  undefined8 unaff_d12;
  undefined8 uVar48;
  undefined8 unaff_d13;
  undefined8 unaff_d14;
  undefined8 unaff_d15;
  undefined1 auVar49 [16];
  undefined1 auVar50 [12];
  undefined1 auStack_a0 [128];
  
  puVar4 = auStack_a0 + 0x80;
  uVar31 = 0x8d6d000;
  if ((bRam0000000008d6dcc4 & 1) == 0) {
    func_0x03b38a70(PTR_DAT_087a75f8);
    bRam0000000008d6dcc4 = 1;
  }
  puVar30 = PTR_DAT_087a75f8;
  if (param_2 == (long *)0x0) {
    unaff_x30 = il2cpp_Units_CoreUnit_Movement_UnitsMovementManager__TryRemoveEmptyUnits;
    auVar49 = func_0x03b38d18();
    lVar23 = auVar49._8_8_;
    plVar9 = auVar49._0_8_;
    unaff_x20 = 0;
code_r0x03fefce8:
    do {
      register0x00000008 = (BADSPACEBASE *)(puVar4 + -0x40);
      *(code **)(puVar4 + -0x40) = unaff_x30;
      *(undefined8 *)(puVar4 + -0x30) = unaff_x24;
      *(undefined **)(puVar4 + -0x28) = unaff_x23;
      *(long **)(puVar4 + -0x20) = unaff_x22;
      *(undefined8 *)(puVar4 + -0x18) = uVar31;
      *(undefined8 *)(puVar4 + -0x10) = unaff_x20;
      *(long **)(puVar4 + -8) = param_1;
      plVar32 = (long *)0x8d6d000;
      plVar11 = plVar9;
      if ((bRam0000000008d6dcc6 & 1) == 0) {
        func_0x03b38a70(PTR_DAT_087a75f8);
        func_0x03b38a70(PTR_DAT_087a9288);
        plVar11 = (long *)func_0x03b38a70(PTR_DAT_087ad608);
        bRam0000000008d6dcc6 = 1;
      }
      puVar3 = PTR_DAT_087ad608;
      puVar30 = PTR_DAT_087a75f8;
      if (lVar23 == 0) {
LAB_03fefe2c:
        lVar12 = func_0x03b38d18();
        plVar11 = *(long **)(lVar12 + 0x30);
        if (plVar11 == (long *)0x0) {
          puVar5 = puVar4 + -0x50;
          *(undefined8 *)(puVar4 + -0x50) = 0x3fefe30;
          uVar31 = 0x3fefe54;
          plVar11 = (long *)func_0x03b38d18();
          goto il2cpp_UnityEngine_Component___ctor;
        }
        fVar36 = *(float *)(lVar12 + 0x20);
        fVar39 = *(float *)(lVar12 + 0x24);
        plVar13 = (long *)0x1;
        fVar42 = *(float *)(lVar12 + 0x28);
        *(ulong *)(puVar4 + -0x90) = unaff_d11;
        *(ulong *)(puVar4 + -0x88) = unaff_d10;
        *(undefined8 *)(puVar4 + -0x80) = unaff_d9;
        *(undefined8 *)(puVar4 + -0x78) = unaff_d8;
        *(undefined8 *)(puVar4 + -0x70) = 0x3fefe30;
        *(long **)(puVar4 + -0x60) = unaff_x22;
        *(long **)(puVar4 + -0x58) = plVar32;
        *(long **)(puVar4 + -0x50) = plVar9;
        *(long *)(puVar4 + -0x48) = lVar23;
        uVar25 = (ulong)(uint)fVar42;
        uVar27 = (ulong)(uint)fVar36;
        fVar40 = fVar42;
        if ((bRam0000000008d6dcac & 1) == 0) {
          func_0x03b38a70(PTR_DAT_087a75f0);
          func_0x03b38a70(PTR_DAT_087a8838);
          func_0x03b38a70(PTR_DAT_087a75f8);
          func_0x03b38a70(PTR_DAT_08794270);
          bRam0000000008d6dcac = 1;
        }
        func_0x03fe9548(plVar11);
        if (*(int *)(*(long *)PTR_DAT_08794270 + 0xe4) == 0) {
          func_0x03b38bec();
        }
        plVar9 = (long *)func_0x07b92314(plVar11,0);
        if (((ulong)plVar9 & 1) == 0) {
          return plVar9;
        }
        lVar23 = func_0x07b868bc(plVar11,0);
        puVar30 = (undefined *)0x8d6d000;
        if (lVar23 == 0) goto LAB_03fed264;
        fVar33 = (float)func_0x07b9da24(lVar23,0);
        puVar3 = PTR_DAT_087a75f8;
        plVar9 = (long *)plVar11[0xc];
        plVar13 = (long *)0x0;
        if (plVar9 == (long *)0x0) goto LAB_03fed264;
        unaff_d11 = (ulong)(uint)fVar40;
        lVar23 = *plVar9;
        uVar25 = (ulong)*(ushort *)(lVar23 + 0x12e);
        fVar39 = fVar40;
        if (uVar25 == 0) goto LAB_03fecf68;
        piVar29 = (int *)(*(long *)(lVar23 + 0xb0) + 8);
        goto LAB_03fecf50;
      }
      if (*(int *)(lVar23 + 0x18) < 1) {
        return plVar11;
      }
      plVar32 = (long *)0x0;
      while( true ) {
        lVar12 = func_0x0547a534(lVar23,plVar32,*(undefined8 *)puVar3);
        if (lVar12 == 0) break;
        plVar11 = (long *)func_0x0547a534(lVar23,plVar32,*(undefined8 *)puVar3);
        unaff_x23 = puVar3;
        if (plVar11 == (long *)0x0) goto LAB_03fefe2c;
        lVar12 = *plVar11;
        uVar25 = (ulong)*(ushort *)(lVar12 + 0x12e);
        if (uVar25 != 0) {
          piVar29 = (int *)(*(long *)(lVar12 + 0xb0) + 8);
          do {
            if (*(long *)(piVar29 + -2) == *(long *)puVar30) {
              puVar10 = (undefined8 *)(lVar12 + (long)(*piVar29 + 0x13) * 0x10 + 0x138);
              goto LAB_03fefdd8;
            }
            uVar25 = uVar25 - 1;
            piVar29 = piVar29 + 4;
          } while (uVar25 != 0);
        }
        puVar10 = (undefined8 *)func_0x03b70e70(plVar11,*(long *)puVar30,0x13);
LAB_03fefdd8:
        plVar13 = (long *)(*(code *)*puVar10)(plVar11,puVar10[1]);
        if (plVar13 == (long *)0x0) break;
        uVar8 = (int)plVar32 + 1;
        plVar32 = (long *)(ulong)uVar8;
        unaff_x22 = plVar11;
        if (*(int *)(lVar23 + 0x18) <= (int)uVar8) {
          return plVar13;
        }
      }
      uVar31 = *(undefined8 *)(puVar4 + -0x30);
      uVar44 = *(undefined8 *)(puVar4 + -0x28);
      *(undefined8 *)(puVar4 + -0x40) = *(undefined8 *)(puVar4 + -0x40);
      *(undefined8 *)(puVar4 + -0x30) = uVar31;
      *(undefined8 *)(puVar4 + -0x28) = uVar44;
      *(undefined8 *)(puVar4 + -0x20) = *(undefined8 *)(puVar4 + -0x20);
      *(undefined8 *)(puVar4 + -0x18) = *(undefined8 *)(puVar4 + -0x18);
      *(undefined8 *)(puVar4 + -0x10) = *(undefined8 *)(puVar4 + -0x10);
      *(undefined8 *)(puVar4 + -8) = *(undefined8 *)(puVar4 + -8);
      if ((bRam0000000008d6dcc5 & 1) == 0) {
        func_0x03b38a70(PTR_DAT_087ad610);
        func_0x03b38a70(PTR_DAT_087a9288);
        func_0x03b38a70(PTR_DAT_087ad608);
        func_0x03b38a70(PTR_DAT_087ad618);
        bRam0000000008d6dcc5 = 1;
      }
      puVar3 = PTR_DAT_087ad618;
      puVar30 = PTR_DAT_087ad610;
      if (lVar23 == 0) goto LAB_03fef5f8;
      iVar7 = *(int *)(lVar23 + 0x18) + -1;
      uVar31 = func_0x0547a534(lVar23,iVar7,*(undefined8 *)PTR_DAT_087ad608);
      func_0x0547a588(lVar23,plVar32,uVar31,*(undefined8 *)puVar3);
      func_0x0547bf68(lVar23,iVar7,*(undefined8 *)puVar30);
      unaff_x20 = *(undefined8 *)(puVar4 + -0x10);
      param_1 = *(long **)(puVar4 + -8);
      unaff_x22 = *(long **)(puVar4 + -0x20);
      uVar31 = *(undefined8 *)(puVar4 + -0x18);
      unaff_x24 = *(undefined8 *)(puVar4 + -0x30);
      unaff_x23 = *(undefined **)(puVar4 + -0x28);
      unaff_x30 = *(code **)(puVar4 + -0x40);
    } while( true );
  }
  lVar23 = *param_2;
  uVar25 = (ulong)*(ushort *)(lVar23 + 0x12e);
  if (uVar25 != 0) {
    piVar29 = (int *)(*(long *)(lVar23 + 0xb0) + 8);
    do {
      if (*(long *)(piVar29 + -2) == *(long *)PTR_DAT_087a75f8) {
        puVar10 = (undefined8 *)(lVar23 + (long)*piVar29 * 0x10 + 0x138);
        goto code_r0x03fefc40;
      }
      uVar25 = uVar25 - 1;
      piVar29 = piVar29 + 4;
    } while (uVar25 != 0);
  }
  puVar10 = (undefined8 *)func_0x03b70e70(param_2,*(long *)PTR_DAT_087a75f8,0);
code_r0x03fefc40:
  iVar7 = (*(code *)*puVar10)(param_2,puVar10[1]);
  if (iVar7 != 0) {
    lVar23 = *param_2;
    uVar25 = (ulong)*(ushort *)(lVar23 + 0x12e);
    if (uVar25 != 0) {
      piVar29 = (int *)(*(long *)(lVar23 + 0xb0) + 8);
      do {
        if (*(long *)(piVar29 + -2) == *(long *)puVar30) {
          puVar10 = (undefined8 *)(lVar23 + (long)*piVar29 * 0x10 + 0x138);
          goto code_r0x03fefcb4;
        }
        uVar25 = uVar25 - 1;
        piVar29 = piVar29 + 4;
      } while (uVar25 != 0);
    }
    puVar10 = (undefined8 *)func_0x03b70e70(param_2,*(long *)puVar30,0);
code_r0x03fefcb4:
    iVar7 = (*(code *)*puVar10)(param_2,puVar10[1]);
    lVar23 = 0x28;
    if (iVar7 != 2) {
      lVar23 = 0x20;
    }
    lVar23 = *(long *)((long)param_1 + lVar23);
    puVar4 = (undefined1 *)register0x00000008;
    plVar9 = param_1;
    param_1 = unaff_x19;
    uVar31 = unaff_x21;
    goto code_r0x03fefce8;
  }
  param_1 = param_1 + 3;
  *param_1 = 0;
  goto SUB_03b38a1c;
  while( true ) {
    uVar25 = uVar25 - 1;
    piVar29 = piVar29 + 4;
    if (uVar25 == 0) break;
LAB_03fecf50:
    if (*(long *)(piVar29 + -2) == *(long *)PTR_DAT_087a75f8) {
      puVar10 = (undefined8 *)(lVar23 + (long)(*piVar29 + 0x10) * 0x10 + 0x138);
      goto LAB_03fecf88;
    }
  }
LAB_03fecf68:
  puVar10 = (undefined8 *)func_0x03b70e70(plVar9,*(long *)PTR_DAT_087a75f8,0x10);
LAB_03fecf88:
  plVar9 = (long *)(*(code *)*puVar10)(plVar9,puVar10[1]);
  if (cRam0000000008d6b4b5 == '\0') {
    func_0x03b38a70(PTR_DAT_08795068);
    cRam0000000008d6b4b5 = '\x01';
  }
  unaff_x22 = (long *)0x8d6b000;
  if (cRam0000000008d6b4b6 == '\0') {
    func_0x03b38a70(PTR_DAT_08795070);
    cRam0000000008d6b4b6 = '\x01';
  }
  fVar36 = fVar36 - fVar33;
  fVar42 = fVar42 - fVar40;
  fVar40 = fVar39;
  if (*(int *)(*(long *)PTR_DAT_08795070 + 0xe4) == 0) {
    func_0x03b38bec();
    fVar40 = fVar39;
  }
  fVar39 = SQRT(fVar36 * fVar36 + fVar42 * fVar42);
  if (fVar39 <= _UNK_019636bc) {
    pfVar21 = *(float **)(*(long *)PTR_DAT_08795068 + 0xb8);
    fVar33 = pfVar21[1];
    fVar42 = pfVar21[2];
    fVar36 = *pfVar21;
    fVar39 = _UNK_019636bc;
  }
  else {
    fVar36 = fVar36 / fVar39;
    fVar33 = 0.0 / fVar39;
    fVar42 = fVar42 / fVar39;
    fVar39 = 0.0;
  }
  unaff_d10 = (ulong)(uint)fVar36;
  uVar27 = (ulong)(uint)fVar33;
  uVar25 = (ulong)(uint)fVar42;
  plVar13 = (long *)0x0;
  puVar30 = puVar3;
  if (plVar9 == (long *)0x0) {
LAB_03fed264:
    plVar9 = (long *)func_0x03b38d18();
    *(undefined8 *)(puVar4 + -0xa0) = 0x3fed268;
    *(long **)(puVar4 + -0x98) = plVar11;
    uVar24 = func_0x03fed2a8();
    uVar24 = uVar24 & 0xffffffff;
    *(undefined8 *)(puVar4 + -0x100) = unaff_d15;
    *(undefined8 *)(puVar4 + -0xf8) = unaff_d14;
    *(undefined8 *)(puVar4 + -0xf0) = unaff_d13;
    *(undefined8 *)(puVar4 + -0xe8) = unaff_d12;
    *(ulong *)(puVar4 + -0xe0) = unaff_d11;
    *(ulong *)(puVar4 + -0xd8) = unaff_d10;
    *(ulong *)(puVar4 + -0xd0) = uVar27;
    *(ulong *)(puVar4 + -200) = uVar25;
    *(undefined8 *)(puVar4 + -0xc0) = *(undefined8 *)(puVar4 + -0xa0);
    *(undefined **)(puVar4 + -0xb8) = unaff_x23;
    *(long **)(puVar4 + -0xb0) = unaff_x22;
    *(undefined **)(puVar4 + -0xa8) = puVar30;
    *(long **)(puVar4 + -0xa0) = plVar13;
    *(undefined8 *)(puVar4 + -0x98) = *(undefined8 *)(puVar4 + -0x98);
    if ((bRam0000000008d6dcaf & 1) == 0) {
      func_0x03b38a70(PTR_DAT_087a75f0);
      func_0x03b38a70(PTR_DAT_087a75f8);
      func_0x03b38a70(PTR_DAT_087960b0);
      bRam0000000008d6dcaf = 1;
    }
    puVar30 = PTR_DAT_087a75f8;
    plVar11 = (long *)plVar9[0xc];
    plVar32 = (long *)0x0;
    if (plVar11 != (long *)0x0) {
      lVar23 = *plVar11;
      uVar25 = (ulong)*(ushort *)(lVar23 + 0x12e);
      if (uVar25 != 0) {
        piVar29 = (int *)(*(long *)(lVar23 + 0xb0) + 8);
        do {
          if (*(long *)(piVar29 + -2) == *(long *)PTR_DAT_087a75f8) {
            puVar10 = (undefined8 *)(lVar23 + (long)*piVar29 * 0x10 + 0x138);
            goto LAB_03fed804;
          }
          uVar25 = uVar25 - 1;
          piVar29 = piVar29 + 4;
        } while (uVar25 != 0);
      }
      puVar10 = (undefined8 *)func_0x03b70e70(plVar11,*(long *)PTR_DAT_087a75f8,0);
LAB_03fed804:
      iVar7 = (*(code *)*puVar10)(plVar11,puVar10[1]);
      plVar32 = (long *)plVar9[0xc];
      if (iVar7 == 1) {
        if (plVar32 != (long *)0x0) {
          lVar23 = *plVar32;
          uVar25 = (ulong)*(ushort *)(lVar23 + 0x12e);
          if (uVar25 != 0) {
            piVar29 = (int *)(*(long *)(lVar23 + 0xb0) + 8);
            do {
              if (*(long *)(piVar29 + -2) == *(long *)puVar30) {
                puVar10 = (undefined8 *)(lVar23 + (long)(*piVar29 + 0x10) * 0x10 + 0x138);
                goto LAB_03fed8b4;
              }
              uVar25 = uVar25 - 1;
              piVar29 = piVar29 + 4;
            } while (uVar25 != 0);
          }
          puVar10 = (undefined8 *)func_0x03b70e70(plVar32,*(long *)puVar30,0x10);
LAB_03fed8b4:
          plVar11 = (long *)(*(code *)*puVar10)(plVar32,puVar10[1]);
          puVar3 = PTR_DAT_087a75f0;
          if (plVar11 != (long *)0x0) {
            lVar23 = *plVar11;
            uVar25 = (ulong)*(ushort *)(lVar23 + 0x12e);
            if (uVar25 != 0) {
              piVar29 = (int *)(*(long *)(lVar23 + 0xb0) + 8);
              do {
                if (*(long *)(piVar29 + -2) == *(long *)PTR_DAT_087a75f0) {
                  puVar10 = (undefined8 *)(lVar23 + (long)(*piVar29 + 0xd) * 0x10 + 0x138);
                  goto LAB_03fed98c;
                }
                uVar25 = uVar25 - 1;
                piVar29 = piVar29 + 4;
              } while (uVar25 != 0);
            }
            puVar10 = (undefined8 *)func_0x03b70e70(plVar11,*(long *)PTR_DAT_087a75f0,0xd);
LAB_03fed98c:
            uVar34 = (*(code *)*puVar10)(plVar11,puVar10[1]);
            if (cRam0000000008d6bda3 == '\0') {
              func_0x03b38a70(PTR_DAT_08795068);
              cRam0000000008d6bda3 = '\x01';
            }
            plVar32 = (long *)plVar9[0xc];
            if (plVar32 != (long *)0x0) {
              lVar23 = *plVar32;
              lVar12 = *(long *)(*(long *)PTR_DAT_08795068 + 0xb8);
              uVar25 = (ulong)*(ushort *)(lVar23 + 0x12e);
              uVar37 = *(undefined4 *)(lVar12 + 0x24);
              uVar41 = *(undefined4 *)(lVar12 + 0x28);
              uVar43 = *(undefined4 *)(lVar12 + 0x2c);
              if (uVar25 != 0) {
                piVar29 = (int *)(*(long *)(lVar23 + 0xb0) + 8);
                do {
                  if (*(long *)(piVar29 + -2) == *(long *)puVar30) {
                    puVar10 = (undefined8 *)(lVar23 + (long)(*piVar29 + 0x10) * 0x10 + 0x138);
                    goto LAB_03feda9c;
                  }
                  uVar25 = uVar25 - 1;
                  piVar29 = piVar29 + 4;
                } while (uVar25 != 0);
              }
              puVar10 = (undefined8 *)func_0x03b70e70(plVar32,*(long *)puVar30,0x10);
LAB_03feda9c:
              plVar11 = (long *)(*(code *)*puVar10)(plVar32,puVar10[1]);
              if (plVar11 != (long *)0x0) {
                lVar12 = *plVar11;
                lVar23 = *(long *)puVar3;
                uVar25 = (ulong)*(ushort *)(lVar12 + 0x12e);
                if (uVar25 != 0) {
                  piVar29 = (int *)(*(long *)(lVar12 + 0xb0) + 8);
                  do {
                    if (*(long *)(piVar29 + -2) == lVar23) {
                      puVar10 = (undefined8 *)(lVar12 + (long)(*piVar29 + 0x13) * 0x10 + 0x138);
                      goto LAB_03fedb64;
                    }
                    uVar25 = uVar25 - 1;
                    piVar29 = piVar29 + 4;
                  } while (uVar25 != 0);
                }
                puVar10 = (undefined8 *)func_0x03b70e70(plVar11,lVar23,0x13);
LAB_03fedb64:
                fVar36 = (float)(*(code *)*puVar10)(plVar11,puVar10[1]);
                plVar9 = (long *)plVar9[0xc];
                plVar32 = plVar11;
                if (plVar9 != (long *)0x0) {
                  lVar23 = *plVar9;
                  uVar25 = (ulong)*(ushort *)(lVar23 + 0x12e);
                  if (uVar25 != 0) {
                    piVar29 = (int *)(*(long *)(lVar23 + 0xb0) + 8);
                    do {
                      if (*(long *)(piVar29 + -2) == *(long *)puVar30) {
                        puVar10 = (undefined8 *)(lVar23 + (long)(*piVar29 + 0x10) * 0x10 + 0x138);
                        goto LAB_03fedc3c;
                      }
                      uVar25 = uVar25 - 1;
                      piVar29 = piVar29 + 4;
                    } while (uVar25 != 0);
                  }
                  puVar10 = (undefined8 *)func_0x03b70e70(plVar9,*(long *)puVar30,0x10);
LAB_03fedc3c:
                  plVar11 = (long *)(*(code *)*puVar10)(plVar9,puVar10[1]);
                  if (plVar11 != (long *)0x0) {
                    lVar12 = *plVar11;
                    lVar23 = *(long *)puVar3;
                    uVar25 = (ulong)*(ushort *)(lVar12 + 0x12e);
                    if (uVar25 != 0) {
                      piVar29 = (int *)(*(long *)(lVar12 + 0xb0) + 8);
                      do {
                        if (*(long *)(piVar29 + -2) == lVar23) {
                          puVar10 = (undefined8 *)(lVar12 + (long)(*piVar29 + 0x14) * 0x10 + 0x138);
                          goto LAB_03fedd04;
                        }
                        uVar25 = uVar25 - 1;
                        piVar29 = piVar29 + 4;
                      } while (uVar25 != 0);
                    }
                    puVar10 = (undefined8 *)func_0x03b70e70(plVar11,lVar23,0x14);
LAB_03fedd04:
                    fVar42 = (float)(*(code *)*puVar10)(plVar11,puVar10[1]);
                    uVar6 = func_0x07b8d420(uVar24,0);
                    if (*(int *)(*(long *)PTR_DAT_087960b0 + 0xe4) == 0) {
                      func_0x03b38bec(*(long *)PTR_DAT_087960b0);
                    }
                    puVar30 = PTR_DAT_087960b0;
                    uVar31 = *(undefined8 *)(puVar4 + -0xc0);
                    uVar46 = *(undefined8 *)(puVar4 + -0xe0);
                    uVar45 = *(undefined8 *)(puVar4 + -0xd8);
                    uVar15 = *(undefined8 *)(puVar4 + -0xd0);
                    uVar44 = *(undefined8 *)(puVar4 + -200);
                    uVar48 = *(undefined8 *)(puVar4 + -0xf0);
                    *(undefined8 *)(puVar4 + -0xf0) = *(undefined8 *)(puVar4 + -0xf8);
                    *(undefined8 *)(puVar4 + -0xe0) = uVar48;
                    *(undefined8 *)(puVar4 + -0xd8) = *(undefined8 *)(puVar4 + -0xe8);
                    *(undefined8 *)(puVar4 + -0xd0) = uVar46;
                    *(undefined8 *)(puVar4 + -200) = uVar45;
                    *(undefined8 *)(puVar4 + -0xc0) = uVar15;
                    *(undefined8 *)(puVar4 + -0xb8) = uVar44;
                    *(undefined8 *)(puVar4 + -0xb0) = uVar31;
                    *(undefined8 *)(puVar4 + -0xa8) = *(undefined8 *)(puVar4 + -0xa8);
                    *(undefined8 *)(puVar4 + -0xa0) = *(undefined8 *)(puVar4 + -0xa0);
                    *(undefined8 *)(puVar4 + -0x98) = *(undefined8 *)(puVar4 + -0x98);
                    if ((bRam0000000008d87499 & 1) == 0) {
                      func_0x03b38a70(PTR_DAT_087960b0,0);
                      bRam0000000008d87499 = 1;
                    }
                    lVar23 = *(long *)puVar30;
                    *(undefined8 *)(puVar4 + -0xe8) = 0;
                    if (*(int *)(lVar23 + 0xe4) == 0) {
                      func_0x03b38bec();
                    }
                    *(undefined8 *)(puVar4 + -0xe8) = 0;
                    uVar8 = func_0x07c3ac2c(uVar34,fVar39,fVar40,uVar37,uVar41,uVar43,
                                            fVar36 + fVar42 * 0.5,puVar4 + -0xe8,uVar6,0);
                    return (long *)(ulong)(uVar8 & 1);
                  }
                }
              }
            }
          }
        }
      }
      else if (plVar32 != (long *)0x0) {
        lVar23 = *plVar32;
        uVar25 = (ulong)*(ushort *)(lVar23 + 0x12e);
        if (uVar25 != 0) {
          piVar29 = (int *)(*(long *)(lVar23 + 0xb0) + 8);
          do {
            if (*(long *)(piVar29 + -2) == *(long *)puVar30) {
              puVar10 = (undefined8 *)(lVar23 + (long)(*piVar29 + 0x10) * 0x10 + 0x138);
              goto LAB_03fed920;
            }
            uVar25 = uVar25 - 1;
            piVar29 = piVar29 + 4;
          } while (uVar25 != 0);
        }
        puVar10 = (undefined8 *)func_0x03b70e70(plVar32,*(long *)puVar30,0x10);
LAB_03fed920:
        plVar11 = (long *)(*(code *)*puVar10)(plVar32,puVar10[1]);
        puVar3 = PTR_DAT_087a75f0;
        if (plVar11 != (long *)0x0) {
          lVar23 = *plVar11;
          uVar25 = (ulong)*(ushort *)(lVar23 + 0x12e);
          if (uVar25 != 0) {
            piVar29 = (int *)(*(long *)(lVar23 + 0xb0) + 8);
            do {
              if (*(long *)(piVar29 + -2) == *(long *)PTR_DAT_087a75f0) {
                puVar10 = (undefined8 *)(lVar23 + (long)(*piVar29 + 0x13) * 0x10 + 0x138);
                goto LAB_03feda34;
              }
              uVar25 = uVar25 - 1;
              piVar29 = piVar29 + 4;
            } while (uVar25 != 0);
          }
          puVar10 = (undefined8 *)func_0x03b70e70(plVar11,*(long *)PTR_DAT_087a75f0,0x13);
LAB_03feda34:
          fVar36 = (float)(*(code *)*puVar10)(plVar11,puVar10[1]);
          plVar32 = (long *)plVar9[0xc];
          if (plVar32 != (long *)0x0) {
            lVar23 = *plVar32;
            uVar25 = (ulong)*(ushort *)(lVar23 + 0x12e);
            if (uVar25 != 0) {
              piVar29 = (int *)(*(long *)(lVar23 + 0xb0) + 8);
              do {
                if (*(long *)(piVar29 + -2) == *(long *)puVar30) {
                  puVar10 = (undefined8 *)(lVar23 + (long)(*piVar29 + 0x10) * 0x10 + 0x138);
                  goto LAB_03fedb00;
                }
                uVar25 = uVar25 - 1;
                piVar29 = piVar29 + 4;
              } while (uVar25 != 0);
            }
            puVar10 = (undefined8 *)func_0x03b70e70(plVar32,*(long *)puVar30,0x10);
LAB_03fedb00:
            plVar11 = (long *)(*(code *)*puVar10)(plVar32,puVar10[1]);
            if (plVar11 != (long *)0x0) {
              lVar12 = *plVar11;
              lVar23 = *(long *)puVar3;
              uVar25 = (ulong)*(ushort *)(lVar12 + 0x12e);
              if (uVar25 != 0) {
                piVar29 = (int *)(*(long *)(lVar12 + 0xb0) + 8);
                do {
                  if (*(long *)(piVar29 + -2) == lVar23) {
                    puVar10 = (undefined8 *)(lVar12 + (long)(*piVar29 + 0xe) * 0x10 + 0x138);
                    goto LAB_03fedbcc;
                  }
                  uVar25 = uVar25 - 1;
                  piVar29 = piVar29 + 4;
                } while (uVar25 != 0);
              }
              puVar10 = (undefined8 *)func_0x03b70e70(plVar11,lVar23,0xe);
LAB_03fedbcc:
              fVar42 = (float)(*(code *)*puVar10)(plVar11,puVar10[1]);
              plVar9 = (long *)plVar9[0xc];
              plVar32 = plVar11;
              if (plVar9 != (long *)0x0) {
                lVar23 = *plVar9;
                uVar25 = (ulong)*(ushort *)(lVar23 + 0x12e);
                fVar33 = fVar40;
                fVar38 = fVar39;
                if (uVar25 != 0) {
                  piVar29 = (int *)(*(long *)(lVar23 + 0xb0) + 8);
                  do {
                    if (*(long *)(piVar29 + -2) == *(long *)puVar30) {
                      puVar10 = (undefined8 *)(lVar23 + (long)(*piVar29 + 0x10) * 0x10 + 0x138);
                      goto LAB_03fedca0;
                    }
                    uVar25 = uVar25 - 1;
                    piVar29 = piVar29 + 4;
                  } while (uVar25 != 0);
                }
                puVar10 = (undefined8 *)func_0x03b70e70(plVar9,*(long *)puVar30,0x10);
LAB_03fedca0:
                plVar11 = (long *)(*(code *)*puVar10)(plVar9,puVar10[1]);
                if (plVar11 != (long *)0x0) {
                  lVar12 = *plVar11;
                  lVar23 = *(long *)puVar3;
                  uVar25 = (ulong)*(ushort *)(lVar12 + 0x12e);
                  if (uVar25 != 0) {
                    piVar29 = (int *)(*(long *)(lVar12 + 0xb0) + 8);
                    do {
                      if (*(long *)(piVar29 + -2) == lVar23) {
                        puVar10 = (undefined8 *)(lVar12 + (long)(*piVar29 + 10) * 0x10 + 0x138);
                        goto LAB_03fedd9c;
                      }
                      uVar25 = uVar25 - 1;
                      piVar29 = piVar29 + 4;
                    } while (uVar25 != 0);
                  }
                  puVar10 = (undefined8 *)func_0x03b70e70(plVar11,lVar23,10);
LAB_03fedd9c:
                  lVar23 = (*(code *)*puVar10)(plVar11,puVar10[1]);
                  plVar9 = plVar11;
                  if (lVar23 != 0) {
                    fVar47 = fVar36 + -0.5;
                    fVar35 = (float)func_0x07b9e368(lVar23,0);
                    uVar34 = func_0x07b8d420(uVar24,0);
                    if (*(int *)(*(long *)PTR_DAT_087960b0 + 0xe4) == 0) {
                      func_0x03b38bec(*(long *)PTR_DAT_087960b0);
                    }
                    puVar30 = PTR_DAT_087960b0;
                    uVar31 = *(undefined8 *)(puVar4 + -0xb0);
                    uVar44 = *(undefined8 *)(puVar4 + -0xc0);
                    uVar45 = *(undefined8 *)(puVar4 + -0xd0);
                    uVar15 = *(undefined8 *)(puVar4 + -200);
                    *(undefined8 *)(puVar4 + -0xd0) = *(undefined8 *)(puVar4 + -0xe0);
                    *(undefined8 *)(puVar4 + -200) = *(undefined8 *)(puVar4 + -0xd8);
                    *(undefined8 *)(puVar4 + -0xc0) = uVar45;
                    *(undefined8 *)(puVar4 + -0xb8) = uVar15;
                    *(undefined8 *)(puVar4 + -0xb0) = uVar44;
                    *(undefined8 *)(puVar4 + -0xa8) = *(undefined8 *)(puVar4 + -0xa8);
                    *(undefined8 *)(puVar4 + -0xa0) = *(undefined8 *)(puVar4 + -0xa0);
                    *(undefined8 *)(puVar4 + -0x98) = *(undefined8 *)(puVar4 + -0x98);
                    if ((bRam0000000008d874d7 & 1) == 0) {
                      func_0x03b38a70(PTR_DAT_087960b0,0);
                      bRam0000000008d874d7 = 1;
                    }
                    if (*(int *)(*(long *)puVar30 + 0xe4) == 0) {
                      func_0x03b38bec();
                    }
                    puVar30 = PTR_DAT_087960b0;
                    *(undefined8 *)(puVar4 + -0xe0) = *(undefined8 *)(puVar4 + -0xd0);
                    *(undefined8 *)(puVar4 + -0xd8) = *(undefined8 *)(puVar4 + -200);
                    *(undefined8 *)(puVar4 + -0xd0) = *(undefined8 *)(puVar4 + -0xc0);
                    *(undefined8 *)(puVar4 + -200) = *(undefined8 *)(puVar4 + -0xb8);
                    *(undefined8 *)(puVar4 + -0xc0) = *(undefined8 *)(puVar4 + -0xb0);
                    *(undefined8 *)(puVar4 + -0xb0) = uVar31;
                    *(undefined8 *)(puVar4 + -0xa8) = *(undefined8 *)(puVar4 + -0xa8);
                    *(undefined8 *)(puVar4 + -0xa0) = *(undefined8 *)(puVar4 + -0xa0);
                    *(undefined8 *)(puVar4 + -0x98) = *(undefined8 *)(puVar4 + -0x98);
                    if ((bRam0000000008d874d6 & 1) == 0) {
                      func_0x03b38a70(PTR_DAT_087960b0,0);
                      bRam0000000008d874d6 = 1;
                    }
                    if (*(int *)(*(long *)puVar30 + 0xe4) == 0) {
                      func_0x03b38bec();
                    }
                    puVar30 = PTR_DAT_087960b0;
                    uVar31 = *(undefined8 *)(puVar4 + -0xc0);
                    *(undefined8 *)(puVar4 + -0xc0) = *(undefined8 *)(puVar4 + -200);
                    *(undefined8 *)(puVar4 + -0xb8) = uVar31;
                    *(undefined8 *)(puVar4 + -0xb0) = *(undefined8 *)(puVar4 + -0xb0);
                    *(undefined8 *)(puVar4 + -0xa8) = *(undefined8 *)(puVar4 + -0xa8);
                    *(undefined8 *)(puVar4 + -0xa0) = *(undefined8 *)(puVar4 + -0xa0);
                    *(undefined8 *)(puVar4 + -0x98) = *(undefined8 *)(puVar4 + -0x98);
                    *(undefined8 *)(puVar4 + -200) = 0;
                    *(float *)(puVar4 + -0xd4) = fVar42 + fVar47 * fVar35;
                    *(float *)(puVar4 + -0xd0) = fVar39 + fVar47 * fVar38;
                    *(float *)(puVar4 + -0xcc) = fVar40 + fVar47 * fVar33;
                    if ((bRam0000000008d874d5 & 1) == 0) {
                      func_0x03b38a70(PTR_DAT_087960b0,uVar34,0);
                      bRam0000000008d874d5 = 1;
                    }
                    if (*(int *)(*(long *)puVar30 + 0xe4) == 0) {
                      func_0x03b38bec();
                    }
                    if (pcRam0000000008d87518 == (code *)0x0) {
                      pcRam0000000008d87518 = (code *)func_0x03b38a34(&UNK_0198423f);
                    }
                    uVar8 = (*pcRam0000000008d87518)(fVar36,puVar4 + -200,puVar4 + -0xd4,uVar34,0);
                    return (long *)(ulong)(uVar8 & 1);
                  }
                }
              }
            }
          }
        }
      }
    }
    lVar23 = func_0x03b38d18();
    puVar5 = puVar4 + -0x120;
    *(undefined8 *)(puVar4 + -0x120) = 0x3fede3c;
    *(long **)(puVar4 + -0x110) = plVar9;
    *(ulong *)(puVar4 + -0x108) = uVar24;
    plVar9 = (long *)0x8d6d000;
    if ((bRam0000000008d6dcb1 & 1) == 0) {
      func_0x03b38a70(PTR_DAT_087a9350);
      bRam0000000008d6dcb1 = 1;
    }
    plVar11 = *(long **)(lVar23 + 0xa0);
    if (plVar11 == (long *)0x0) {
      uVar31 = 0x3fedee0;
      plVar11 = (long *)func_0x03b38d18();
      lVar23 = 0;
il2cpp_UnityEngine_Component___ctor:
      puVar30 = PTR_DAT_08794270;
      *(undefined8 *)(puVar5 + -0x20) = uVar31;
      *(long **)(puVar5 + -0x18) = plVar32;
      *(long **)(puVar5 + -0x10) = plVar9;
      *(long *)(puVar5 + -8) = lVar23;
      if ((bRam0000000008d83ee5 & 1) == 0) {
        func_0x03b38a70(PTR_DAT_08794270,0);
        bRam0000000008d83ee5 = 1;
      }
      if (*(int *)(*(long *)puVar30 + 0xe4) == 0) {
        func_0x03b38bec();
      }
      return plVar11;
    }
    lVar23 = *plVar11;
    uVar25 = (ulong)*(ushort *)(lVar23 + 0x12e);
    if (uVar25 != 0) {
      piVar29 = (int *)(*(long *)(lVar23 + 0xb0) + 8);
      do {
        if (*(long *)(piVar29 + -2) == *(long *)PTR_DAT_087a9350) {
          puVar10 = (undefined8 *)(lVar23 + (long)(*piVar29 + 4) * 0x10 + 0x138);
          goto LAB_03fedec8;
        }
        uVar25 = uVar25 - 1;
        piVar29 = piVar29 + 4;
      } while (uVar25 != 0);
    }
    puVar10 = (undefined8 *)func_0x03b70e70(plVar11,*(long *)PTR_DAT_087a9350,4);
LAB_03fedec8:
                    /* WARNING: Could not recover jumptable at 0x03feded8. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    plVar9 = (long *)(*(code *)*puVar10)(plVar11,puVar10[1]);
    return plVar9;
  }
  lVar23 = *plVar9;
  uVar24 = (ulong)*(ushort *)(lVar23 + 0x12e);
  if (uVar24 != 0) {
    piVar29 = (int *)(*(long *)(lVar23 + 0xb0) + 8);
    do {
      if (*(long *)(piVar29 + -2) == *(long *)PTR_DAT_087a75f0) {
        puVar10 = (undefined8 *)(lVar23 + (long)(*piVar29 + 0xc) * 0x10 + 0x138);
        goto LAB_03fed0a0;
      }
      uVar24 = uVar24 - 1;
      piVar29 = piVar29 + 4;
    } while (uVar24 != 0);
  }
  puVar10 = (undefined8 *)func_0x03b70e70(plVar9,*(long *)PTR_DAT_087a75f0,0xc);
LAB_03fed0a0:
  uVar24 = uVar27;
  plVar9 = (long *)(*(code *)*puVar10)(fVar36,plVar9,puVar10[1]);
  fVar39 = (float)uVar24;
  plVar13 = (long *)plVar11[0xc];
  if (plVar13 != (long *)0x0) {
    lVar23 = *plVar13;
    uVar24 = (ulong)*(ushort *)(lVar23 + 0x12e);
    if (uVar24 != 0) {
      piVar29 = (int *)(*(long *)(lVar23 + 0xb0) + 8);
      do {
        if (*(long *)(piVar29 + -2) == *(long *)puVar3) {
          puVar10 = (undefined8 *)(lVar23 + (long)(*piVar29 + 0xf) * 0x10 + 0x138);
          fVar40 = fVar42;
          goto LAB_03fed110;
        }
        uVar24 = uVar24 - 1;
        piVar29 = piVar29 + 4;
      } while (uVar24 != 0);
    }
    puVar10 = (undefined8 *)func_0x03b70e70(plVar13,*(long *)puVar3,0xf);
    fVar40 = fVar42;
LAB_03fed110:
    lVar23 = (*(code *)*puVar10)(plVar13,puVar10[1]);
    plVar9 = (long *)0x0;
    if (lVar23 != 0) {
      plVar11 = (long *)plVar11[0xc];
      if (plVar11 != (long *)0x0) {
        lVar23 = *plVar11;
        uVar24 = (ulong)*(ushort *)(lVar23 + 0x12e);
        if (uVar24 != 0) {
          piVar29 = (int *)(*(long *)(lVar23 + 0xb0) + 8);
          do {
            if (*(long *)(piVar29 + -2) == *(long *)puVar3) {
              puVar10 = (undefined8 *)(lVar23 + (long)(*piVar29 + 0xf) * 0x10 + 0x138);
              goto LAB_03fed190;
            }
            uVar24 = uVar24 - 1;
            piVar29 = piVar29 + 4;
          } while (uVar24 != 0);
        }
        puVar10 = (undefined8 *)func_0x03b70e70(plVar11,*(long *)puVar3,0xf);
LAB_03fed190:
        plVar9 = (long *)(*(code *)*puVar10)(plVar11,puVar10[1]);
        if (plVar9 != (long *)0x0) {
          lVar23 = *plVar9;
          uVar24 = (ulong)*(ushort *)(lVar23 + 0x12e);
          if (uVar24 != 0) {
            piVar29 = (int *)(*(long *)(lVar23 + 0xb0) + 8);
            do {
              if (*(long *)(piVar29 + -2) == *(long *)PTR_DAT_087a8838) {
                puVar10 = (undefined8 *)(lVar23 + (long)*piVar29 * 0x10 + 0x138);
                goto LAB_03fed1f8;
              }
              uVar24 = uVar24 - 1;
              piVar29 = piVar29 + 4;
            } while (uVar24 != 0);
          }
          puVar10 = (undefined8 *)func_0x03b70e70(plVar9,*(long *)PTR_DAT_087a8838,0);
LAB_03fed1f8:
          lVar23 = (*(code *)*puVar10)(plVar9,puVar10[1]);
          plVar13 = (long *)0x8d6b000;
          if (cRam0000000008d6b4d4 == '\0') {
            func_0x03b38a70(PTR_DAT_08795380);
            cRam0000000008d6b4d4 = '\x01';
          }
          plVar11 = (long *)0x0;
          if (lVar23 != 0) {
            uVar44 = *(undefined8 *)(puVar4 + -0x80);
            uVar31 = *(undefined8 *)(puVar4 + -0x78);
            puVar22 = *(undefined4 **)(*(long *)PTR_DAT_08795380 + 0xb8);
            uVar34 = *puVar22;
            uVar37 = puVar22[1];
            uVar41 = puVar22[2];
            uVar43 = puVar22[3];
            uVar45 = *(undefined8 *)(puVar4 + -0x90);
            uVar15 = *(undefined8 *)(puVar4 + -0x88);
            *(undefined8 *)(puVar4 + -0x60) = *(undefined8 *)(puVar4 + -0x70);
            *(undefined8 *)(puVar4 + -0x50) = *(undefined8 *)(puVar4 + -0x50);
            *(undefined8 *)(puVar4 + -0x48) = *(undefined8 *)(puVar4 + -0x48);
            *(undefined4 *)(puVar4 + -0x70) = uVar34;
            *(undefined4 *)(puVar4 + -0x6c) = uVar37;
            *(undefined4 *)(puVar4 + -0x68) = uVar41;
            *(undefined4 *)(puVar4 + -100) = uVar43;
            if ((bRam0000000008d848e2 & 1) == 0) {
              func_0x03b38a70(PTR_DAT_0883b9b0,0);
              bRam0000000008d848e2 = 1;
            }
            if (lVar23 == 0) {
              func_0x03b38d18();
            }
            else {
              lVar23 = *(long *)(lVar23 + 0x10);
              if (lVar23 != 0) {
                if (pcRam0000000008d84978 == (code *)0x0) {
                  pcRam0000000008d84978 = (code *)func_0x03b38a34(&UNK_019b2432);
                }
                plVar9 = (long *)(*pcRam0000000008d84978)(lVar23,puVar4 + -0x70);
                return plVar9;
              }
            }
            func_0x07b90dfc();
            *(undefined8 *)(puVar4 + -0xa0) = uVar45;
            *(undefined8 *)(puVar4 + -0x98) = uVar15;
            *(undefined8 *)(puVar4 + -0x90) = uVar44;
            *(undefined8 *)(puVar4 + -0x88) = uVar31;
            *(undefined8 *)(puVar4 + -0x80) = 0x7b9e250;
            *(undefined8 *)(puVar4 + -0x78) = 0;
            func_0x07b9df34();
            if (cRam0000000008d6b5aa == '\0') {
              func_0x03b38a70(PTR_DAT_08795068);
              cRam0000000008d6b5aa = '\x01';
            }
            uVar31 = *(undefined8 *)PTR_DAT_08795068;
            return (long *)0x0;
          }
        }
      }
      goto LAB_03fed264;
    }
  }
  return plVar9;
LAB_03fef5f8:
  auVar49 = func_0x03b38d18();
  plVar11 = auVar49._8_8_;
  lVar23 = auVar49._0_8_;
  *(code **)(puVar4 + -0x80) = il2cpp_Units_CoreUnit_Movement_UnitsMovementManager__UnitSpawned;
  *(undefined8 *)(puVar4 + -0x70) = uVar31;
  *(undefined8 *)(puVar4 + -0x68) = uVar44;
  *(undefined8 *)(puVar4 + -0x60) = 0x8d6d000;
  *(long **)(puVar4 + -0x58) = plVar32;
  *(long **)(puVar4 + -0x50) = plVar9;
  *(undefined8 *)(puVar4 + -0x48) = 0;
  if ((bRam0000000008d6dcc3 & 1) == 0) {
    func_0x03b38a70(PTR_DAT_087a85c8);
    func_0x03b38a70(PTR_DAT_087a75f0);
    func_0x03b38a70(PTR_DAT_087a75f8);
    func_0x03b38a70(PTR_DAT_087a8718);
    func_0x03b38a70(PTR_DAT_087ad620);
    bRam0000000008d6dcc3 = 1;
  }
  puVar30 = PTR_DAT_087a75f8;
  if (plVar11 == (long *)0x0) goto LAB_03fefb9c;
  lVar12 = *plVar11;
  uVar25 = (ulong)*(ushort *)(lVar12 + 0x12e);
  if (uVar25 != 0) {
    piVar29 = (int *)(*(long *)(lVar12 + 0xb0) + 8);
    do {
      if (*(long *)(piVar29 + -2) == *(long *)PTR_DAT_087a75f8) {
        puVar10 = (undefined8 *)(lVar12 + (long)*piVar29 * 0x10 + 0x138);
        goto LAB_03fef6bc;
      }
      uVar25 = uVar25 - 1;
      piVar29 = piVar29 + 4;
    } while (uVar25 != 0);
  }
  puVar10 = (undefined8 *)func_0x03b70e70(plVar11,*(long *)PTR_DAT_087a75f8,0);
LAB_03fef6bc:
  iVar7 = (*(code *)*puVar10)(plVar11,puVar10[1]);
  if (iVar7 == 0) {
    param_1 = (long *)(lVar23 + 0x18);
    plVar9 = (long *)*param_1;
    if (plVar9 != (long *)0x0) {
      lVar12 = *plVar9;
      uVar25 = (ulong)*(ushort *)(lVar12 + 0x12e);
      if (uVar25 != 0) {
        piVar29 = (int *)(*(long *)(lVar12 + 0xb0) + 8);
        do {
          if (*(long *)(piVar29 + -2) == *(long *)puVar30) {
            puVar10 = (undefined8 *)(lVar12 + (long)(*piVar29 + 0x10) * 0x10 + 0x138);
            goto LAB_03fef838;
          }
          uVar25 = uVar25 - 1;
          piVar29 = piVar29 + 4;
        } while (uVar25 != 0);
      }
      puVar10 = (undefined8 *)func_0x03b70e70(plVar9,*(long *)puVar30,0x10);
LAB_03fef838:
      plVar9 = (long *)(*(code *)*puVar10)(plVar9,puVar10[1]);
      uVar31 = func_0x03b38d08(*(undefined8 *)PTR_DAT_087a85c8);
      func_0x067ae0e4(uVar31,lVar23,*(undefined8 *)PTR_DAT_087ad620,0);
      if (plVar9 == (long *)0x0) goto LAB_03fefb9c;
      lVar12 = *plVar9;
      uVar25 = (ulong)*(ushort *)(lVar12 + 0x12e);
      if (uVar25 != 0) {
        piVar29 = (int *)(*(long *)(lVar12 + 0xb0) + 8);
        do {
          if (*(long *)(piVar29 + -2) == *(long *)PTR_DAT_087a75f0) {
            puVar10 = (undefined8 *)(lVar12 + (long)(*piVar29 + 3) * 0x10 + 0x138);
            goto LAB_03fef8d4;
          }
          uVar25 = uVar25 - 1;
          piVar29 = piVar29 + 4;
        } while (uVar25 != 0);
      }
      puVar10 = (undefined8 *)func_0x03b70e70(plVar9,*(long *)PTR_DAT_087a75f0,3);
LAB_03fef8d4:
      (*(code *)*puVar10)(plVar9,uVar31,puVar10[1]);
    }
    lVar12 = *plVar11;
    uVar25 = (ulong)*(ushort *)(lVar12 + 0x12e);
    if (uVar25 != 0) {
      piVar29 = (int *)(*(long *)(lVar12 + 0xb0) + 8);
      do {
        if (*(long *)(piVar29 + -2) == *(long *)puVar30) {
          puVar10 = (undefined8 *)(lVar12 + (long)(*piVar29 + 0x10) * 0x10 + 0x138);
          goto LAB_03fef934;
        }
        uVar25 = uVar25 - 1;
        piVar29 = piVar29 + 4;
      } while (uVar25 != 0);
    }
    puVar10 = (undefined8 *)func_0x03b70e70(plVar11,*(long *)puVar30,0x10);
LAB_03fef934:
    plVar9 = (long *)(*(code *)*puVar10)(plVar11,puVar10[1]);
    uVar31 = func_0x03b38d08(*(undefined8 *)PTR_DAT_087a85c8);
    func_0x067ae0e4(uVar31,lVar23,*(undefined8 *)PTR_DAT_087ad620,0);
    if (plVar9 == (long *)0x0) goto LAB_03fefb9c;
    lVar23 = *plVar9;
    uVar25 = (ulong)*(ushort *)(lVar23 + 0x12e);
    if (uVar25 != 0) {
      piVar29 = (int *)(*(long *)(lVar23 + 0xb0) + 8);
      do {
        if (*(long *)(piVar29 + -2) == *(long *)PTR_DAT_087a75f0) {
          puVar10 = (undefined8 *)(lVar23 + (long)(*piVar29 + 2) * 0x10 + 0x138);
          goto LAB_03fef9d0;
        }
        uVar25 = uVar25 - 1;
        piVar29 = piVar29 + 4;
      } while (uVar25 != 0);
    }
    puVar10 = (undefined8 *)func_0x03b70e70(plVar9,*(long *)PTR_DAT_087a75f0,2);
LAB_03fef9d0:
    (*(code *)*puVar10)(plVar9,uVar31,puVar10[1]);
    *param_1 = (long)plVar11;
LAB_03fefb60:
    unaff_x30 = *(code **)(puVar4 + -0x80);
    register0x00000008 = (BADSPACEBASE *)(puVar4 + -0x40);
    goto SUB_03b38a1c;
  }
  lVar12 = *plVar11;
  uVar25 = (ulong)*(ushort *)(lVar12 + 0x12e);
  if (uVar25 != 0) {
    piVar29 = (int *)(*(long *)(lVar12 + 0xb0) + 8);
    do {
      if (*(long *)(piVar29 + -2) == *(long *)puVar30) {
        puVar10 = (undefined8 *)(lVar12 + (long)*piVar29 * 0x10 + 0x138);
        goto LAB_03fef764;
      }
      uVar25 = uVar25 - 1;
      piVar29 = piVar29 + 4;
    } while (uVar25 != 0);
  }
  puVar10 = (undefined8 *)func_0x03b70e70(plVar11,*(long *)puVar30,0);
LAB_03fef764:
  plVar9 = (long *)(*(code *)*puVar10)(plVar11,puVar10[1]);
  if ((int)plVar9 == 0) {
    return plVar9;
  }
  lVar12 = *plVar11;
  uVar25 = (ulong)*(ushort *)(lVar12 + 0x12e);
  if (uVar25 != 0) {
    piVar29 = (int *)(*(long *)(lVar12 + 0xb0) + 8);
    do {
      if (*(long *)(piVar29 + -2) == *(long *)puVar30) {
        puVar10 = (undefined8 *)(lVar12 + (long)(*piVar29 + 5) * 0x10 + 0x138);
        goto LAB_03fef7c4;
      }
      uVar25 = uVar25 - 1;
      piVar29 = piVar29 + 4;
    } while (uVar25 != 0);
  }
  puVar10 = (undefined8 *)func_0x03b70e70(plVar11,*(long *)puVar30,5);
LAB_03fef7c4:
  plVar9 = (long *)(*(code *)*puVar10)(plVar11,puVar10[1]);
  if (((ulong)plVar9 & 1) != 0) {
    return plVar9;
  }
  lVar12 = *plVar11;
  uVar25 = (ulong)*(ushort *)(lVar12 + 0x12e);
  if (uVar25 != 0) {
    piVar29 = (int *)(*(long *)(lVar12 + 0xb0) + 8);
    do {
      if (*(long *)(piVar29 + -2) == *(long *)puVar30) {
        puVar10 = (undefined8 *)(lVar12 + (long)(*piVar29 + 0x10) * 0x10 + 0x138);
        goto LAB_03fefa00;
      }
      uVar25 = uVar25 - 1;
      piVar29 = piVar29 + 4;
    } while (uVar25 != 0);
  }
  puVar10 = (undefined8 *)func_0x03b70e70(plVar11,*(long *)puVar30,0x10);
LAB_03fefa00:
  plVar9 = (long *)(*(code *)*puVar10)(plVar11,puVar10[1]);
  uVar31 = func_0x03b38d08(*(undefined8 *)PTR_DAT_087a85c8);
  func_0x067ae0e4(uVar31,lVar23,*(undefined8 *)PTR_DAT_087ad620,0);
  if (plVar9 == (long *)0x0) {
LAB_03fefb9c:
    auVar50 = func_0x03b38d18();
    lVar23 = 0x28;
    if (auVar50._8_4_ != 2) {
      lVar23 = 0x20;
    }
    return *(long **)(auVar50._0_8_ + lVar23);
  }
  lVar12 = *plVar9;
  uVar25 = (ulong)*(ushort *)(lVar12 + 0x12e);
  if (uVar25 != 0) {
    piVar29 = (int *)(*(long *)(lVar12 + 0xb0) + 8);
    do {
      if (*(long *)(piVar29 + -2) == *(long *)PTR_DAT_087a75f0) {
        puVar10 = (undefined8 *)(lVar12 + (long)(*piVar29 + 2) * 0x10 + 0x138);
        goto LAB_03fefa9c;
      }
      uVar25 = uVar25 - 1;
      piVar29 = piVar29 + 4;
    } while (uVar25 != 0);
  }
  puVar10 = (undefined8 *)func_0x03b70e70(plVar9,*(long *)PTR_DAT_087a75f0,2);
LAB_03fefa9c:
  (*(code *)*puVar10)(plVar9,uVar31,puVar10[1]);
  lVar12 = *plVar11;
  uVar25 = (ulong)*(ushort *)(lVar12 + 0x12e);
  if (uVar25 != 0) {
    piVar29 = (int *)(*(long *)(lVar12 + 0xb0) + 8);
    do {
      if (*(long *)(piVar29 + -2) == *(long *)puVar30) {
        puVar10 = (undefined8 *)(lVar12 + (long)*piVar29 * 0x10 + 0x138);
        goto LAB_03fefaf8;
      }
      uVar25 = uVar25 - 1;
      piVar29 = piVar29 + 4;
    } while (uVar25 != 0);
  }
  puVar10 = (undefined8 *)func_0x03b70e70(plVar11,*(long *)puVar30,0);
LAB_03fefaf8:
  iVar7 = (*(code *)*puVar10)(plVar11,puVar10[1]);
  lVar12 = 0x28;
  if (iVar7 != 2) {
    lVar12 = 0x20;
  }
  lVar23 = *(long *)(lVar23 + lVar12);
  if (lVar23 == 0) goto LAB_03fefb9c;
  lVar12 = *(long *)(lVar23 + 0x10);
  lVar28 = *(long *)PTR_DAT_087a8718;
  *(int *)(lVar23 + 0x1c) = *(int *)(lVar23 + 0x1c) + 1;
  if (lVar12 == 0) goto LAB_03fefb9c;
  uVar8 = *(uint *)(lVar23 + 0x18);
  if (uVar8 < *(uint *)(lVar12 + 0x18)) {
    *(uint *)(lVar23 + 0x18) = uVar8 + 1;
    param_1 = (long *)(lVar12 + (long)(int)uVar8 * 8 + 0x20);
    *param_1 = (long)plVar11;
    goto LAB_03fefb60;
  }
  uVar31 = *(undefined8 *)(puVar4 + -0x70);
  uVar44 = *(undefined8 *)(puVar4 + -0x68);
  lVar12 = *(long *)(*(long *)(*(long *)(lVar28 + 0x20) + 0xc0) + 0x70);
  *(undefined8 *)(puVar4 + -0x70) = *(undefined8 *)(puVar4 + -0x80);
  *(undefined8 *)(puVar4 + -0x60) = *(undefined8 *)(puVar4 + -0x60);
  *(undefined8 *)(puVar4 + -0x58) = *(undefined8 *)(puVar4 + -0x58);
  *(undefined8 *)(puVar4 + -0x50) = *(undefined8 *)(puVar4 + -0x50);
  *(undefined8 *)(puVar4 + -0x48) = *(undefined8 *)(puVar4 + -0x48);
  uVar1 = *(uint *)(lVar23 + 0x18);
  uVar8 = uVar1 + 1;
  lVar12 = *(long *)(*(long *)(*(long *)(lVar12 + 0x20) + 0xc0) + 0x78);
  func_0x0547ade8(lVar23,(ulong)uVar8);
  lVar28 = *(long *)(lVar23 + 0x10);
  *(uint *)(lVar23 + 0x18) = uVar8;
  if (lVar28 == 0) {
    func_0x03b38d18();
  }
  else if (uVar1 < *(uint *)(lVar28 + 0x18)) {
    param_1 = (long *)(lVar28 + (long)(int)uVar1 * 8 + 0x20);
    *param_1 = (long)plVar11;
    unaff_x30 = *(code **)(puVar4 + -0x70);
    goto SUB_03b38a1c;
  }
  auVar49 = func_0x03b38d20();
  lVar19 = auVar49._8_8_;
  lVar28 = auVar49._0_8_;
  register0x00000008 = (BADSPACEBASE *)(puVar4 + -0xa0);
  *(undefined8 *)(puVar4 + -0xa0) = 0x547a870;
  *(long *)(puVar4 + -0x90) = (long)(int)uVar1;
  *(ulong *)(puVar4 + -0x88) = (ulong)uVar8;
  *(long *)(puVar4 + -0x80) = lVar23;
  *(long **)(puVar4 + -0x78) = plVar11;
  lVar20 = *(long *)(*(long *)(*(long *)(lVar12 + 0x20) + 0xc0) + 0x58);
  func_0x04ccb038(lVar19,0x14);
  lVar23 = *(long *)(*(long *)(*(long *)(lVar12 + 0x20) + 0xc0) + 0x48);
  if ((*(ushort *)(lVar23 + 0x135) & 1) == 0) {
    lVar23 = func_0x03b70b34(lVar23);
  }
  if (lVar19 == 0) {
LAB_0547a8e8:
    lVar14 = 0;
  }
  else {
    lVar14 = func_0x03b38bf0(lVar19,lVar23);
    if (lVar14 == 0) {
      func_0x03b39098(lVar19,lVar23);
      goto LAB_0547a8e8;
    }
  }
  lVar23 = *(long *)(lVar28 + 0x10);
  lVar26 = *(long *)(*(long *)(*(long *)(lVar12 + 0x20) + 0xc0) + 0x80);
  *(int *)(lVar28 + 0x1c) = *(int *)(lVar28 + 0x1c) + 1;
  if (lVar23 != 0) {
    uVar8 = *(uint *)(lVar28 + 0x18);
    if (uVar8 < *(uint *)(lVar23 + 0x18)) {
      *(uint *)(lVar28 + 0x18) = uVar8 + 1;
      param_1 = (long *)(lVar23 + (long)(int)uVar8 * 8 + 0x20);
      *param_1 = lVar14;
      unaff_x30 = (code *)0x547a930;
SUB_03b38a1c:
      if (iRam0000000008fa0450 != 0) {
        *(code **)((long)register0x00000008 + -0x10) = unaff_x30;
        param_1 = (long *)func_0x03c271b0(1L << ((ulong)param_1 >> 0xc & 0x3f),
                                          ((ulong)param_1 >> 0x12 & 0x7fff) * 8 + 0x8dd4428);
      }
      return param_1;
    }
    func_0x0547a804(lVar28,lVar14,*(undefined8 *)(*(long *)(*(long *)(lVar26 + 0x20) + 0xc0) + 0x70)
                   );
LAB_0547a948:
    return (long *)(ulong)(*(int *)(lVar28 + 0x18) - 1);
  }
  auVar50 = func_0x03b38d18();
  uVar15 = auVar50._0_8_;
  if (auVar50._8_4_ == 1) {
    puVar10 = (undefined8 *)func_0x0825eb20(uVar15);
    uVar15 = func_0x03b38a84(PTR_DAT_0879f1c8);
    uVar25 = func_0x03b39120(uVar15,*(undefined8 *)*puVar10);
    if ((uVar25 & 1) != 0) {
      func_0x0825eb30();
      uVar31 = *(undefined8 *)(*(long *)(*(long *)(lVar12 + 0x20) + 0xc0) + 0x68);
      if (*(int *)(*(long *)(PTR_DAT_08794570 + 0xe0) + 0xe4) == 0) {
        func_0x03b38bec();
      }
      uVar31 = func_0x08186480(uVar31,0);
      func_0x0819887c(lVar19,uVar31,0);
      goto LAB_0547a948;
    }
    puVar16 = (undefined8 *)func_0x0825eb50(8);
    *puVar16 = *puVar10;
    lVar20 = 0;
    uVar15 = func_0x0825eb60(puVar16,&PTR__ZTVN10__cxxabiv117__class_type_infoE_16__08265058);
    func_0x0825eb30();
  }
  func_0x03c2743c(uVar15);
  auVar49 = func_0x03690690();
  plVar32 = auVar49._8_8_;
  plVar11 = auVar49._0_8_;
  uVar8 = *(uint *)(plVar11 + 3);
  lVar23 = *(long *)(*(long *)(*(long *)(lVar20 + 0x20) + 0xc0) + 0x90);
  uVar25 = (ulong)uVar8;
  *(undefined8 *)(puVar4 + -0xe0) = 0x547aa14;
  *(undefined8 *)(puVar4 + -0xd0) = uVar31;
  *(undefined8 *)(puVar4 + -200) = uVar44;
  *(undefined8 *)(puVar4 + -0xc0) = uVar15;
  *(long *)(puVar4 + -0xb8) = lVar12;
  *(long *)(puVar4 + -0xb0) = lVar19;
  *(long *)(puVar4 + -0xa8) = lVar28;
  plVar9 = plVar32;
  if ((bRam0000000008d71740 & 1) == 0) {
    func_0x03b38a70(PTR_DAT_08794380);
    func_0x03b38a70(PTR_DAT_08794a08);
    bRam0000000008d71740 = 1;
  }
  *(undefined8 *)(puVar4 + -0xd8) = 0;
  if (plVar32 == (long *)0x0) {
    func_0x08189230(6,0);
  }
  if (*(uint *)(plVar11 + 3) < uVar8) {
    func_0x08199178(0);
  }
  lVar12 = *(long *)(*(long *)(*(long *)(lVar23 + 0x20) + 0xc0) + 0x28);
  if ((*(ushort *)(lVar12 + 0x135) & 1) == 0) {
    lVar12 = func_0x03b70b34(lVar12);
  }
  plVar13 = (long *)func_0x03b38bf0(plVar32,lVar12);
  if (plVar13 == (long *)0x0) {
    if ((int)uVar8 < (int)plVar11[3]) {
      if (plVar32 != (long *)0x0) {
        lVar12 = *(long *)(*(long *)(*(long *)(lVar23 + 0x20) + 0xc0) + 0x20);
        if ((*(ushort *)(lVar12 + 0x135) & 1) == 0) {
          lVar12 = func_0x03b70b34(lVar12);
        }
        lVar28 = *plVar32;
        uVar27 = (ulong)*(ushort *)(lVar28 + 0x12e);
        if (uVar27 != 0) {
          piVar29 = (int *)(*(long *)(lVar28 + 0xb0) + 8);
          do {
            if (*(long *)(piVar29 + -2) == lVar12) {
              puVar10 = (undefined8 *)(lVar28 + (long)*piVar29 * 0x10 + 0x138);
              goto LAB_0547ba70;
            }
            uVar27 = uVar27 - 1;
            piVar29 = piVar29 + 4;
          } while (uVar27 != 0);
        }
        plVar9 = (long *)0x0;
        puVar10 = (undefined8 *)func_0x03b70e70(plVar32);
LAB_0547ba70:
        uVar31 = (*(code *)*puVar10)(plVar32,puVar10[1]);
        puVar30 = PTR_DAT_08794a08;
        *(undefined8 *)(puVar4 + -0xd8) = uVar31;
        *(undefined8 *)(puVar4 + -0xf0) = 0;
        *(undefined1 **)(puVar4 + -0xe8) = puVar4 + -0xd8;
        while (plVar13 = *(long **)(puVar4 + -0xd8), plVar13 != (long *)0x0) {
          lVar12 = *plVar13;
          uVar27 = (ulong)*(ushort *)(lVar12 + 0x12e);
          if (uVar27 != 0) {
            piVar29 = (int *)(*(long *)(lVar12 + 0xb0) + 8);
            do {
              if (*(long *)(piVar29 + -2) == *(long *)puVar30) {
                puVar10 = (undefined8 *)(lVar12 + (long)*piVar29 * 0x10 + 0x138);
                goto LAB_0547bae4;
              }
              uVar27 = uVar27 - 1;
              piVar29 = piVar29 + 4;
            } while (uVar27 != 0);
          }
          plVar9 = (long *)0x0;
          puVar10 = (undefined8 *)func_0x03b70e70(plVar13);
LAB_0547bae4:
          plVar17 = (long *)(*(code *)*puVar10)(plVar13,puVar10[1]);
          if (((ulong)plVar17 & 1) == 0) {
            uVar25 = 0;
            iVar7 = 5;
            puVar10 = (undefined8 *)(puVar4 + -0xd8);
            goto LAB_0547bba8;
          }
          plVar13 = *(long **)(puVar4 + -0xd8);
          if (plVar13 == (long *)0x0) goto LAB_0547bc60;
          lVar12 = *(long *)(*(long *)(*(long *)(lVar23 + 0x20) + 0xc0) + 0x140);
          if ((*(ushort *)(lVar12 + 0x135) & 1) == 0) {
            lVar12 = func_0x03b70b34(lVar12);
          }
          lVar28 = *plVar13;
          uVar27 = (ulong)*(ushort *)(lVar28 + 0x12e);
          if (uVar27 != 0) {
            piVar29 = (int *)(*(long *)(lVar28 + 0xb0) + 8);
            do {
              if (*(long *)(piVar29 + -2) == lVar12) {
                puVar10 = (undefined8 *)(lVar28 + (long)*piVar29 * 0x10 + 0x138);
                goto LAB_0547bb68;
              }
              uVar27 = uVar27 - 1;
              piVar29 = piVar29 + 4;
            } while (uVar27 != 0);
          }
          puVar10 = (undefined8 *)func_0x03b70e70(plVar13,lVar12,0);
LAB_0547bb68:
          plVar9 = (long *)(*(code *)*puVar10)(plVar13,puVar10[1]);
          func_0x0547b56c(plVar11,uVar25,plVar9,
                          *(undefined8 *)(*(long *)(*(long *)(lVar23 + 0x20) + 0xc0) + 0x158));
          uVar25 = (ulong)((int)uVar25 + 1);
        }
        func_0x03b38d18();
LAB_0547bc60:
        func_0x03b38d18();
      }
      func_0x03b38d18();
      do {
        auVar50 = func_0x03b38d10(uVar25);
        if (auVar50._8_4_ != 1) {
          func_0x036906d4(puVar4 + -0xf0);
          func_0x03c2743c(auVar50._0_8_);
          auVar49 = func_0x03690690();
          lVar12 = auVar49._0_8_;
          *(undefined8 *)(puVar4 + -0x110) = 0x547bcc0;
          *(long *)(puVar4 + -0x100) = lVar23;
          *(long **)(puVar4 + -0xf8) = plVar11;
          uVar8 = func_0x04dd6a90(*(undefined8 *)(lVar12 + 0x10),auVar49._8_8_,0,
                                  *(undefined4 *)(lVar12 + 0x18),
                                  *(undefined8 *)
                                   (*(long *)(*(long *)(*(long *)(*(long *)(plVar9[4] + 0xc0) + 0xd0
                                                                 ) + 0x20) + 0xc0) + 0x150));
          if (-1 < (int)uVar8) {
            func_0x0547bf68(lVar12,uVar8);
          }
          return (long *)(ulong)(~uVar8 >> 0x1f);
        }
        puVar18 = (ulong *)func_0x0825eb20(auVar50._0_8_);
        uVar25 = *puVar18;
        *(ulong *)(puVar4 + -0xf0) = uVar25;
        plVar17 = (long *)func_0x0825eb30();
        puVar10 = *(undefined8 **)(puVar4 + -0xe8);
        iVar7 = 0;
LAB_0547bba8:
        plVar13 = (long *)*puVar10;
        if (plVar13 != (long *)0x0) {
          lVar12 = *plVar13;
          uVar27 = (ulong)*(ushort *)(lVar12 + 0x12e);
          if (uVar27 != 0) {
            piVar29 = (int *)(*(long *)(lVar12 + 0xb0) + 8);
            do {
              if (*(long *)(piVar29 + -2) == *(long *)PTR_DAT_08794380) {
                puVar10 = (undefined8 *)(lVar12 + (long)*piVar29 * 0x10 + 0x138);
                goto LAB_0547bc04;
              }
              uVar27 = uVar27 - 1;
              piVar29 = piVar29 + 4;
            } while (uVar27 != 0);
          }
          plVar9 = (long *)0x0;
          puVar10 = (undefined8 *)func_0x03b70e70(plVar13);
LAB_0547bc04:
          plVar17 = (long *)(*(code *)*puVar10)(plVar13,puVar10[1]);
        }
      } while (uVar25 != 0);
      if (iVar7 == 5) goto LAB_0547bc38;
      if (iVar7 != 0) {
        return plVar17;
      }
    }
    plVar17 = (long *)func_0x0547c400(plVar11,plVar32,
                                      *(undefined8 *)
                                       (*(long *)(*(long *)(lVar23 + 0x20) + 0xc0) + 0x40));
  }
  else {
    lVar12 = *(long *)(*(long *)(*(long *)(lVar23 + 0x20) + 0xc0) + 0x28);
    if ((*(ushort *)(lVar12 + 0x135) & 1) == 0) {
      lVar12 = func_0x03b70b34(lVar12);
    }
    lVar28 = *plVar13;
    uVar25 = (ulong)*(ushort *)(lVar28 + 0x12e);
    if (uVar25 != 0) {
      piVar29 = (int *)(*(long *)(lVar28 + 0xb0) + 8);
      do {
        if (*(long *)(piVar29 + -2) == lVar12) {
          puVar10 = (undefined8 *)(lVar28 + (long)*piVar29 * 0x10 + 0x138);
          goto LAB_0547b92c;
        }
        uVar25 = uVar25 - 1;
        piVar29 = piVar29 + 4;
      } while (uVar25 != 0);
    }
    puVar10 = (undefined8 *)func_0x03b70e70(plVar13,lVar12,0);
LAB_0547b92c:
    plVar17 = (long *)(*(code *)*puVar10)(plVar13,puVar10[1]);
    iVar7 = (int)plVar17;
    if (0 < iVar7) {
      func_0x0547ade8(plVar11,(int)plVar11[3] + iVar7,
                      *(undefined8 *)(*(long *)(*(long *)(lVar23 + 0x20) + 0xc0) + 0x78));
      iVar2 = (int)plVar11[3] - uVar8;
      if (iVar2 != 0 && (int)uVar8 <= (int)plVar11[3]) {
        func_0x0819ab80(plVar11[2],uVar8,plVar11[2],iVar7 + uVar8,iVar2,0);
      }
      lVar12 = plVar11[2];
      if (plVar13 == plVar11) {
        func_0x0819ab80(lVar12,0,lVar12,uVar8,uVar8,0);
        plVar17 = (long *)func_0x0819ab80(plVar11[2],iVar7 + uVar8,plVar11[2],uVar8 << 1,
                                          (int)plVar11[3] - uVar8,0);
      }
      else {
        lVar23 = *(long *)(*(long *)(*(long *)(lVar23 + 0x20) + 0xc0) + 0x28);
        if ((*(ushort *)(lVar23 + 0x135) & 1) == 0) {
          lVar23 = func_0x03b70b34(lVar23);
        }
        lVar28 = *plVar13;
        uVar25 = (ulong)*(ushort *)(lVar28 + 0x12e);
        if (uVar25 != 0) {
          piVar29 = (int *)(*(long *)(lVar28 + 0xb0) + 8);
          do {
            if (*(long *)(piVar29 + -2) == lVar23) {
              puVar10 = (undefined8 *)(lVar28 + (long)(*piVar29 + 5) * 0x10 + 0x138);
              goto LAB_0547ba40;
            }
            uVar25 = uVar25 - 1;
            piVar29 = piVar29 + 4;
          } while (uVar25 != 0);
        }
        puVar10 = (undefined8 *)func_0x03b70e70(plVar13,lVar23,5);
LAB_0547ba40:
        plVar17 = (long *)(*(code *)*puVar10)(plVar13,lVar12,uVar8,puVar10[1]);
      }
      *(int *)(plVar11 + 3) = (int)plVar11[3] + iVar7;
    }
  }
LAB_0547bc38:
  *(int *)((long)plVar11 + 0x1c) = *(int *)((long)plVar11 + 0x1c) + 1;
  return plVar17;
}


