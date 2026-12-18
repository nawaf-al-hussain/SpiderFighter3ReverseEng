// Units.CoreUnit.Movement.UnitsMovementManager::TryRemoveEmptyUnits
// ELF VA: 0x3eefce8  (Ghidra address 0x3fefce8, image base 0x100000)
// exported by scripts/ghidra/ExportGameplayDecomp.java (Ghidra headless)

/* WARNING: Possible PIC construction at 0x0547a92c: Changing call to branch */
/* WARNING: Removing unreachable block (ram,0x0547a930) */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

long * il2cpp_Units_CoreUnit_Movement_UnitsMovementManager__TryRemoveEmptyUnits
                 (long *param_1,long param_2)

{
  int iVar1;
  undefined *puVar2;
  long **pplVar3;
  long **pplVar4;
  undefined4 uVar5;
  uint uVar7;
  undefined8 uVar8;
  int iVar6;
  long *plVar9;
  long lVar10;
  undefined8 *puVar11;
  long *plVar12;
  long lVar13;
  undefined8 *puVar14;
  long *plVar15;
  long *plVar16;
  ulong *puVar17;
  long lVar18;
  long lVar19;
  float *pfVar20;
  long lVar21;
  ulong uVar22;
  long lVar23;
  ulong uVar24;
  long lVar25;
  int *piVar26;
  undefined *puVar27;
  long *plVar28;
  long *unaff_x22;
  undefined *unaff_x23;
  code *unaff_x24;
  code *pcVar29;
  float fVar30;
  undefined4 uVar31;
  float fVar32;
  float fVar33;
  float fVar34;
  float fVar35;
  float fVar36;
  float fVar37;
  undefined *puVar38;
  undefined *unaff_d10;
  undefined4 uVar39;
  ulong unaff_d11;
  undefined4 uVar40;
  float fVar41;
  undefined4 uVar42;
  undefined1 auVar43 [16];
  undefined1 auVar44 [16];
  undefined1 auVar45 [12];
  undefined8 auStack_120 [2];
  long *plStack_110;
  ulong uStack_108;
  undefined8 *in_stack_ffffffffffffff18;
  undefined1 auStack_de [6];
  undefined8 uStack_d8;
  undefined8 uStack_d0;
  undefined *puStack_c8;
  long *plStack_c0;
  long *plStack_b8;
  long *plStack_b0;
  undefined *puStack_a8;
  long *plStack_a0;
  long *plStack_98;
  code *pcStack_70;
  undefined *puStack_68;
  code *pcStack_60;
  long *plStack_58;
  long *plStack_50;
  long lStack_48;
  undefined1 auStack_40 [16];
  code *pcStack_30;
  undefined *puStack_28;
  long *plStack_20;
  
  pcStack_30 = unaff_x24;
  do {
    pplVar3 = (long **)auStack_40;
    plVar28 = (long *)0x8d6d000;
    plVar9 = param_1;
    puStack_28 = unaff_x23;
    plStack_20 = unaff_x22;
    if ((bRam0000000008d6dcc6 & 1) == 0) {
      func_0x03b38a70(PTR_DAT_087a75f8);
      func_0x03b38a70(PTR_DAT_087a9288);
      plVar9 = (long *)func_0x03b38a70(PTR_DAT_087ad608);
      bRam0000000008d6dcc6 = 1;
    }
    puVar27 = PTR_DAT_087ad608;
    puVar38 = PTR_DAT_087a75f8;
    plStack_50 = param_1;
    if (param_2 == 0) {
LAB_03fefe2c:
      lVar10 = func_0x03b38d18();
      plVar9 = *(long **)(lVar10 + 0x30);
      if (plVar9 == (long *)0x0) {
        pplVar4 = &plStack_50;
        plStack_50 = (long *)0x3fefe30;
        uVar8 = 0x3fefe54;
        plVar9 = (long *)func_0x03b38d18();
        goto il2cpp_UnityEngine_Component___ctor;
      }
      fVar33 = *(float *)(lVar10 + 0x20);
      fVar35 = *(float *)(lVar10 + 0x24);
      plVar12 = (long *)0x1;
      fVar37 = *(float *)(lVar10 + 0x28);
      pcStack_70 = (code *)0x3fefe30;
      puVar38 = (undefined *)(ulong)(uint)fVar37;
      uVar22 = (ulong)(uint)fVar33;
      fVar36 = fVar37;
      pcStack_60 = (code *)unaff_x22;
      plStack_58 = plVar28;
      lStack_48 = param_2;
      if ((bRam0000000008d6dcac & 1) == 0) {
        func_0x03b38a70(PTR_DAT_087a75f0);
        func_0x03b38a70(PTR_DAT_087a8838);
        func_0x03b38a70(PTR_DAT_087a75f8);
        func_0x03b38a70(PTR_DAT_08794270);
        bRam0000000008d6dcac = 1;
      }
      func_0x03fe9548(plVar9);
      if (*(int *)(*(long *)PTR_DAT_08794270 + 0xe4) == 0) {
        func_0x03b38bec();
      }
      plVar28 = (long *)func_0x07b92314(plVar9,0);
      if (((ulong)plVar28 & 1) == 0) {
        return plVar28;
      }
      lVar10 = func_0x07b868bc(plVar9,0);
      puVar27 = (undefined *)0x8d6d000;
      if (lVar10 == 0) goto LAB_03fed264;
      fVar30 = (float)func_0x07b9da24(lVar10,0);
      puVar2 = PTR_DAT_087a75f8;
      plVar28 = (long *)plVar9[0xc];
      plVar12 = (long *)0x0;
      if (plVar28 == (long *)0x0) goto LAB_03fed264;
      unaff_d11 = (ulong)(uint)fVar36;
      lVar10 = *plVar28;
      uVar22 = (ulong)*(ushort *)(lVar10 + 0x12e);
      fVar35 = fVar36;
      if (uVar22 == 0) goto LAB_03fecf68;
      piVar26 = (int *)(*(long *)(lVar10 + 0xb0) + 8);
      break;
    }
    if (*(int *)(param_2 + 0x18) < 1) {
      return plVar9;
    }
    plVar28 = (long *)0x0;
    while( true ) {
      lVar10 = func_0x0547a534(param_2,plVar28,*(undefined8 *)puVar27);
      if (lVar10 == 0) break;
      plVar9 = (long *)func_0x0547a534(param_2,plVar28,*(undefined8 *)puVar27);
      unaff_x23 = puVar27;
      if (plVar9 == (long *)0x0) goto LAB_03fefe2c;
      lVar10 = *plVar9;
      uVar22 = (ulong)*(ushort *)(lVar10 + 0x12e);
      if (uVar22 != 0) {
        piVar26 = (int *)(*(long *)(lVar10 + 0xb0) + 8);
        do {
          if (*(long *)(piVar26 + -2) == *(long *)puVar38) {
            puVar11 = (undefined8 *)(lVar10 + (long)(*piVar26 + 0x13) * 0x10 + 0x138);
            goto LAB_03fefdd8;
          }
          uVar22 = uVar22 - 1;
          piVar26 = piVar26 + 4;
        } while (uVar22 != 0);
      }
      puVar11 = (undefined8 *)func_0x03b70e70(plVar9,*(long *)puVar38,0x13);
LAB_03fefdd8:
      plVar12 = (long *)(*(code *)*puVar11)(plVar9,puVar11[1]);
      if (plVar12 == (long *)0x0) break;
      uVar7 = (int)plVar28 + 1;
      plVar28 = (long *)(ulong)uVar7;
      unaff_x22 = plVar9;
      if (*(int *)(param_2 + 0x18) <= (int)uVar7) {
        return plVar12;
      }
    }
    pcVar29 = pcStack_30;
    puVar38 = puStack_28;
    if ((bRam0000000008d6dcc5 & 1) == 0) {
      func_0x03b38a70(PTR_DAT_087ad610);
      func_0x03b38a70(PTR_DAT_087a9288);
      func_0x03b38a70(PTR_DAT_087ad608);
      func_0x03b38a70(PTR_DAT_087ad618);
      bRam0000000008d6dcc5 = 1;
    }
    puVar2 = PTR_DAT_087ad618;
    puVar27 = PTR_DAT_087ad610;
    if (param_2 == 0) goto LAB_03fef5f8;
    iVar6 = *(int *)(param_2 + 0x18) + -1;
    uVar8 = func_0x0547a534(param_2,iVar6,*(undefined8 *)PTR_DAT_087ad608);
    func_0x0547a588(param_2,plVar28,uVar8,*(undefined8 *)puVar2);
    func_0x0547bf68(param_2,iVar6,*(undefined8 *)puVar27);
    unaff_x22 = plStack_20;
    unaff_x23 = puStack_28;
  } while( true );
  while( true ) {
    uVar22 = uVar22 - 1;
    piVar26 = piVar26 + 4;
    if (uVar22 == 0) break;
    if (*(long *)(piVar26 + -2) == *(long *)PTR_DAT_087a75f8) {
      puVar11 = (undefined8 *)(lVar10 + (long)(*piVar26 + 0x10) * 0x10 + 0x138);
      goto LAB_03fecf88;
    }
  }
LAB_03fecf68:
  puVar11 = (undefined8 *)func_0x03b70e70(plVar28,*(long *)PTR_DAT_087a75f8,0x10);
LAB_03fecf88:
  plVar28 = (long *)(*(code *)*puVar11)(plVar28,puVar11[1]);
  if (cRam0000000008d6b4b5 == '\0') {
    func_0x03b38a70(PTR_DAT_08795068);
    cRam0000000008d6b4b5 = '\x01';
  }
  unaff_x22 = (long *)0x8d6b000;
  if (cRam0000000008d6b4b6 == '\0') {
    func_0x03b38a70(PTR_DAT_08795070);
    cRam0000000008d6b4b6 = '\x01';
  }
  fVar33 = fVar33 - fVar30;
  fVar37 = fVar37 - fVar36;
  fVar36 = fVar35;
  if (*(int *)(*(long *)PTR_DAT_08795070 + 0xe4) == 0) {
    func_0x03b38bec();
    fVar36 = fVar35;
  }
  fVar35 = SQRT(fVar33 * fVar33 + fVar37 * fVar37);
  if (fVar35 <= _UNK_019636bc) {
    pfVar20 = *(float **)(*(long *)PTR_DAT_08795068 + 0xb8);
    fVar30 = pfVar20[1];
    fVar37 = pfVar20[2];
    fVar33 = *pfVar20;
    fVar35 = _UNK_019636bc;
  }
  else {
    fVar33 = fVar33 / fVar35;
    fVar30 = 0.0 / fVar35;
    fVar37 = fVar37 / fVar35;
    fVar35 = 0.0;
  }
  unaff_d10 = (undefined *)(ulong)(uint)fVar33;
  uVar22 = (ulong)(uint)fVar30;
  puVar38 = (undefined *)(ulong)(uint)fVar37;
  plVar12 = (long *)0x0;
  puVar27 = puVar2;
  if (plVar28 == (long *)0x0) {
LAB_03fed264:
    plVar15 = (long *)func_0x03b38d18();
    plStack_a0 = (long *)0x3fed268;
    plStack_98 = plVar9;
    uVar24 = func_0x03fed2a8();
    uVar24 = uVar24 & 0xffffffff;
    plStack_c0 = plStack_a0;
    uStack_d8 = (long *)unaff_d10;
    uStack_d0 = (code *)uVar22;
    puStack_c8 = puVar38;
    plStack_b8 = (long *)unaff_x23;
    plStack_b0 = unaff_x22;
    puStack_a8 = puVar27;
    plStack_a0 = plVar12;
    if ((bRam0000000008d6dcaf & 1) == 0) {
      func_0x03b38a70(PTR_DAT_087a75f0);
      func_0x03b38a70(PTR_DAT_087a75f8);
      func_0x03b38a70(PTR_DAT_087960b0);
      bRam0000000008d6dcaf = 1;
    }
    puVar38 = PTR_DAT_087a75f8;
    plVar9 = (long *)plVar15[0xc];
    plVar28 = (long *)0x0;
    if (plVar9 != (long *)0x0) {
      lVar10 = *plVar9;
      uVar22 = (ulong)*(ushort *)(lVar10 + 0x12e);
      if (uVar22 != 0) {
        piVar26 = (int *)(*(long *)(lVar10 + 0xb0) + 8);
        do {
          if (*(long *)(piVar26 + -2) == *(long *)PTR_DAT_087a75f8) {
            puVar11 = (undefined8 *)(lVar10 + (long)*piVar26 * 0x10 + 0x138);
            goto LAB_03fed804;
          }
          uVar22 = uVar22 - 1;
          piVar26 = piVar26 + 4;
        } while (uVar22 != 0);
      }
      puVar11 = (undefined8 *)func_0x03b70e70(plVar9,*(long *)PTR_DAT_087a75f8,0);
LAB_03fed804:
      iVar6 = (*(code *)*puVar11)(plVar9,puVar11[1]);
      plVar28 = (long *)plVar15[0xc];
      if (iVar6 == 1) {
        if (plVar28 != (long *)0x0) {
          lVar10 = *plVar28;
          uVar22 = (ulong)*(ushort *)(lVar10 + 0x12e);
          if (uVar22 != 0) {
            piVar26 = (int *)(*(long *)(lVar10 + 0xb0) + 8);
            do {
              if (*(long *)(piVar26 + -2) == *(long *)puVar38) {
                puVar11 = (undefined8 *)(lVar10 + (long)(*piVar26 + 0x10) * 0x10 + 0x138);
                goto LAB_03fed8b4;
              }
              uVar22 = uVar22 - 1;
              piVar26 = piVar26 + 4;
            } while (uVar22 != 0);
          }
          puVar11 = (undefined8 *)func_0x03b70e70(plVar28,*(long *)puVar38,0x10);
LAB_03fed8b4:
          plVar9 = (long *)(*(code *)*puVar11)(plVar28,puVar11[1]);
          puVar27 = PTR_DAT_087a75f0;
          if (plVar9 != (long *)0x0) {
            lVar10 = *plVar9;
            uVar22 = (ulong)*(ushort *)(lVar10 + 0x12e);
            if (uVar22 != 0) {
              piVar26 = (int *)(*(long *)(lVar10 + 0xb0) + 8);
              do {
                if (*(long *)(piVar26 + -2) == *(long *)PTR_DAT_087a75f0) {
                  puVar11 = (undefined8 *)(lVar10 + (long)(*piVar26 + 0xd) * 0x10 + 0x138);
                  goto LAB_03fed98c;
                }
                uVar22 = uVar22 - 1;
                piVar26 = piVar26 + 4;
              } while (uVar22 != 0);
            }
            puVar11 = (undefined8 *)func_0x03b70e70(plVar9,*(long *)PTR_DAT_087a75f0,0xd);
LAB_03fed98c:
            uVar31 = (*(code *)*puVar11)(plVar9,puVar11[1]);
            if (cRam0000000008d6bda3 == '\0') {
              func_0x03b38a70(PTR_DAT_08795068);
              cRam0000000008d6bda3 = '\x01';
            }
            plVar28 = (long *)plVar15[0xc];
            if (plVar28 != (long *)0x0) {
              lVar10 = *plVar28;
              lVar21 = *(long *)(*(long *)PTR_DAT_08795068 + 0xb8);
              uVar22 = (ulong)*(ushort *)(lVar10 + 0x12e);
              uVar39 = *(undefined4 *)(lVar21 + 0x24);
              uVar40 = *(undefined4 *)(lVar21 + 0x28);
              uVar42 = *(undefined4 *)(lVar21 + 0x2c);
              if (uVar22 != 0) {
                piVar26 = (int *)(*(long *)(lVar10 + 0xb0) + 8);
                do {
                  if (*(long *)(piVar26 + -2) == *(long *)puVar38) {
                    puVar11 = (undefined8 *)(lVar10 + (long)(*piVar26 + 0x10) * 0x10 + 0x138);
                    goto LAB_03feda9c;
                  }
                  uVar22 = uVar22 - 1;
                  piVar26 = piVar26 + 4;
                } while (uVar22 != 0);
              }
              puVar11 = (undefined8 *)func_0x03b70e70(plVar28,*(long *)puVar38,0x10);
LAB_03feda9c:
              plVar9 = (long *)(*(code *)*puVar11)(plVar28,puVar11[1]);
              if (plVar9 != (long *)0x0) {
                lVar21 = *plVar9;
                lVar10 = *(long *)puVar27;
                uVar22 = (ulong)*(ushort *)(lVar21 + 0x12e);
                if (uVar22 != 0) {
                  piVar26 = (int *)(*(long *)(lVar21 + 0xb0) + 8);
                  do {
                    if (*(long *)(piVar26 + -2) == lVar10) {
                      puVar11 = (undefined8 *)(lVar21 + (long)(*piVar26 + 0x13) * 0x10 + 0x138);
                      goto LAB_03fedb64;
                    }
                    uVar22 = uVar22 - 1;
                    piVar26 = piVar26 + 4;
                  } while (uVar22 != 0);
                }
                puVar11 = (undefined8 *)func_0x03b70e70(plVar9,lVar10,0x13);
LAB_03fedb64:
                fVar33 = (float)(*(code *)*puVar11)(plVar9,puVar11[1]);
                plVar15 = (long *)plVar15[0xc];
                plVar28 = plVar9;
                if (plVar15 != (long *)0x0) {
                  lVar10 = *plVar15;
                  uVar22 = (ulong)*(ushort *)(lVar10 + 0x12e);
                  if (uVar22 != 0) {
                    piVar26 = (int *)(*(long *)(lVar10 + 0xb0) + 8);
                    do {
                      if (*(long *)(piVar26 + -2) == *(long *)puVar38) {
                        puVar11 = (undefined8 *)(lVar10 + (long)(*piVar26 + 0x10) * 0x10 + 0x138);
                        goto LAB_03fedc3c;
                      }
                      uVar22 = uVar22 - 1;
                      piVar26 = piVar26 + 4;
                    } while (uVar22 != 0);
                  }
                  puVar11 = (undefined8 *)func_0x03b70e70(plVar15,*(long *)puVar38,0x10);
LAB_03fedc3c:
                  plVar9 = (long *)(*(code *)*puVar11)(plVar15,puVar11[1]);
                  if (plVar9 != (long *)0x0) {
                    lVar21 = *plVar9;
                    lVar10 = *(long *)puVar27;
                    uVar22 = (ulong)*(ushort *)(lVar21 + 0x12e);
                    if (uVar22 != 0) {
                      piVar26 = (int *)(*(long *)(lVar21 + 0xb0) + 8);
                      do {
                        if (*(long *)(piVar26 + -2) == lVar10) {
                          puVar11 = (undefined8 *)(lVar21 + (long)(*piVar26 + 0x14) * 0x10 + 0x138);
                          goto LAB_03fedd04;
                        }
                        uVar22 = uVar22 - 1;
                        piVar26 = piVar26 + 4;
                      } while (uVar22 != 0);
                    }
                    puVar11 = (undefined8 *)func_0x03b70e70(plVar9,lVar10,0x14);
LAB_03fedd04:
                    fVar37 = (float)(*(code *)*puVar11)(plVar9,puVar11[1]);
                    uVar5 = func_0x07b8d420(uVar24,0);
                    if (*(int *)(*(long *)PTR_DAT_087960b0 + 0xe4) == 0) {
                      func_0x03b38bec(*(long *)PTR_DAT_087960b0);
                    }
                    plStack_b0 = plStack_c0;
                    plStack_b8 = (long *)puStack_c8;
                    puVar38 = PTR_DAT_087960b0;
                    puStack_c8 = (undefined *)uStack_d8;
                    plStack_c0 = (long *)uStack_d0;
                    uStack_d0 = (code *)unaff_d11;
                    if ((bRam0000000008d87499 & 1) == 0) {
                      func_0x03b38a70(PTR_DAT_087960b0,0);
                      bRam0000000008d87499 = 1;
                    }
                    if (*(int *)(*(long *)puVar38 + 0xe4) == 0) {
                      func_0x03b38bec();
                    }
                    uVar7 = func_0x07c3ac2c(uVar31,fVar35,fVar36,uVar39,uVar40,uVar42,
                                            fVar33 + fVar37 * 0.5,auStack_de + -10,uVar5,0);
                    return (long *)(ulong)(uVar7 & 1);
                  }
                }
              }
            }
          }
        }
      }
      else if (plVar28 != (long *)0x0) {
        lVar10 = *plVar28;
        uVar22 = (ulong)*(ushort *)(lVar10 + 0x12e);
        if (uVar22 != 0) {
          piVar26 = (int *)(*(long *)(lVar10 + 0xb0) + 8);
          do {
            if (*(long *)(piVar26 + -2) == *(long *)puVar38) {
              puVar11 = (undefined8 *)(lVar10 + (long)(*piVar26 + 0x10) * 0x10 + 0x138);
              goto LAB_03fed920;
            }
            uVar22 = uVar22 - 1;
            piVar26 = piVar26 + 4;
          } while (uVar22 != 0);
        }
        puVar11 = (undefined8 *)func_0x03b70e70(plVar28,*(long *)puVar38,0x10);
LAB_03fed920:
        plVar9 = (long *)(*(code *)*puVar11)(plVar28,puVar11[1]);
        puVar27 = PTR_DAT_087a75f0;
        if (plVar9 != (long *)0x0) {
          lVar10 = *plVar9;
          uVar22 = (ulong)*(ushort *)(lVar10 + 0x12e);
          if (uVar22 != 0) {
            piVar26 = (int *)(*(long *)(lVar10 + 0xb0) + 8);
            do {
              if (*(long *)(piVar26 + -2) == *(long *)PTR_DAT_087a75f0) {
                puVar11 = (undefined8 *)(lVar10 + (long)(*piVar26 + 0x13) * 0x10 + 0x138);
                goto LAB_03feda34;
              }
              uVar22 = uVar22 - 1;
              piVar26 = piVar26 + 4;
            } while (uVar22 != 0);
          }
          puVar11 = (undefined8 *)func_0x03b70e70(plVar9,*(long *)PTR_DAT_087a75f0,0x13);
LAB_03feda34:
          fVar33 = (float)(*(code *)*puVar11)(plVar9,puVar11[1]);
          plVar28 = (long *)plVar15[0xc];
          if (plVar28 != (long *)0x0) {
            lVar10 = *plVar28;
            uVar22 = (ulong)*(ushort *)(lVar10 + 0x12e);
            if (uVar22 != 0) {
              piVar26 = (int *)(*(long *)(lVar10 + 0xb0) + 8);
              do {
                if (*(long *)(piVar26 + -2) == *(long *)puVar38) {
                  puVar11 = (undefined8 *)(lVar10 + (long)(*piVar26 + 0x10) * 0x10 + 0x138);
                  goto LAB_03fedb00;
                }
                uVar22 = uVar22 - 1;
                piVar26 = piVar26 + 4;
              } while (uVar22 != 0);
            }
            puVar11 = (undefined8 *)func_0x03b70e70(plVar28,*(long *)puVar38,0x10);
LAB_03fedb00:
            plVar9 = (long *)(*(code *)*puVar11)(plVar28,puVar11[1]);
            if (plVar9 != (long *)0x0) {
              lVar21 = *plVar9;
              lVar10 = *(long *)puVar27;
              uVar22 = (ulong)*(ushort *)(lVar21 + 0x12e);
              if (uVar22 != 0) {
                piVar26 = (int *)(*(long *)(lVar21 + 0xb0) + 8);
                do {
                  if (*(long *)(piVar26 + -2) == lVar10) {
                    puVar11 = (undefined8 *)(lVar21 + (long)(*piVar26 + 0xe) * 0x10 + 0x138);
                    goto LAB_03fedbcc;
                  }
                  uVar22 = uVar22 - 1;
                  piVar26 = piVar26 + 4;
                } while (uVar22 != 0);
              }
              puVar11 = (undefined8 *)func_0x03b70e70(plVar9,lVar10,0xe);
LAB_03fedbcc:
              fVar37 = (float)(*(code *)*puVar11)(plVar9,puVar11[1]);
              plVar15 = (long *)plVar15[0xc];
              plVar28 = plVar9;
              if (plVar15 != (long *)0x0) {
                lVar10 = *plVar15;
                uVar22 = (ulong)*(ushort *)(lVar10 + 0x12e);
                fVar30 = fVar36;
                fVar34 = fVar35;
                if (uVar22 != 0) {
                  piVar26 = (int *)(*(long *)(lVar10 + 0xb0) + 8);
                  do {
                    if (*(long *)(piVar26 + -2) == *(long *)puVar38) {
                      puVar11 = (undefined8 *)(lVar10 + (long)(*piVar26 + 0x10) * 0x10 + 0x138);
                      goto LAB_03fedca0;
                    }
                    uVar22 = uVar22 - 1;
                    piVar26 = piVar26 + 4;
                  } while (uVar22 != 0);
                }
                puVar11 = (undefined8 *)func_0x03b70e70(plVar15,*(long *)puVar38,0x10);
LAB_03fedca0:
                plVar9 = (long *)(*(code *)*puVar11)(plVar15,puVar11[1]);
                if (plVar9 != (long *)0x0) {
                  lVar21 = *plVar9;
                  lVar10 = *(long *)puVar27;
                  uVar22 = (ulong)*(ushort *)(lVar21 + 0x12e);
                  if (uVar22 != 0) {
                    piVar26 = (int *)(*(long *)(lVar21 + 0xb0) + 8);
                    do {
                      if (*(long *)(piVar26 + -2) == lVar10) {
                        puVar11 = (undefined8 *)(lVar21 + (long)(*piVar26 + 10) * 0x10 + 0x138);
                        goto LAB_03fedd9c;
                      }
                      uVar22 = uVar22 - 1;
                      piVar26 = piVar26 + 4;
                    } while (uVar22 != 0);
                  }
                  puVar11 = (undefined8 *)func_0x03b70e70(plVar9,lVar10,10);
LAB_03fedd9c:
                  lVar10 = (*(code *)*puVar11)(plVar9,puVar11[1]);
                  plVar15 = plVar9;
                  if (lVar10 != 0) {
                    fVar41 = fVar33 + -0.5;
                    fVar32 = (float)func_0x07b9e368(lVar10,0);
                    uVar31 = func_0x07b8d420(uVar24,0);
                    if (*(int *)(*(long *)PTR_DAT_087960b0 + 0xe4) == 0) {
                      func_0x03b38bec(*(long *)PTR_DAT_087960b0);
                    }
                    plVar9 = plStack_b0;
                    plStack_b0 = plStack_c0;
                    plStack_b8 = (long *)puStack_c8;
                    puVar38 = PTR_DAT_087960b0;
                    puStack_c8 = (undefined *)uStack_d8;
                    plStack_c0 = (long *)uStack_d0;
                    uStack_d0 = (code *)unaff_d11;
                    if ((bRam0000000008d874d7 & 1) == 0) {
                      func_0x03b38a70(PTR_DAT_087960b0,0);
                      bRam0000000008d874d7 = 1;
                    }
                    if (*(int *)(*(long *)puVar38 + 0xe4) == 0) {
                      func_0x03b38bec();
                    }
                    puVar38 = PTR_DAT_087960b0;
                    uStack_d0 = (code *)plStack_c0;
                    uStack_d8 = (long *)puStack_c8;
                    puStack_c8 = (undefined *)plStack_b8;
                    plStack_c0 = plStack_b0;
                    plStack_b0 = plVar9;
                    if ((bRam0000000008d874d6 & 1) == 0) {
                      func_0x03b38a70(PTR_DAT_087960b0,0);
                      bRam0000000008d874d6 = 1;
                    }
                    if (*(int *)(*(long *)puVar38 + 0xe4) == 0) {
                      func_0x03b38bec();
                    }
                    puVar38 = PTR_DAT_087960b0;
                    plStack_b8 = plStack_c0;
                    plStack_c0 = (long *)puStack_c8;
                    puStack_c8 = (undefined *)0x0;
                    uStack_d8 = (long *)CONCAT44(fVar37 + fVar41 * fVar32,(undefined4)uStack_d8);
                    uStack_d0 = (code *)CONCAT44(fVar36 + fVar41 * fVar30,fVar35 + fVar41 * fVar34);
                    if ((bRam0000000008d874d5 & 1) == 0) {
                      func_0x03b38a70(PTR_DAT_087960b0,uVar31,0);
                      bRam0000000008d874d5 = 1;
                    }
                    if (*(int *)(*(long *)puVar38 + 0xe4) == 0) {
                      func_0x03b38bec();
                    }
                    if (pcRam0000000008d87518 == (code *)0x0) {
                      pcRam0000000008d87518 = (code *)func_0x03b38a34(&UNK_0198423f);
                    }
                    uVar7 = (*pcRam0000000008d87518)
                                      (fVar33,&puStack_c8,(long)&uStack_d8 + 4,uVar31,0);
                    return (long *)(ulong)(uVar7 & 1);
                  }
                }
              }
            }
          }
        }
      }
    }
    lVar10 = func_0x03b38d18();
    pplVar4 = (long **)auStack_120;
    auStack_120[0] = 0x3fede3c;
    param_1 = (long *)0x8d6d000;
    plStack_110 = plVar15;
    uStack_108 = uVar24;
    if ((bRam0000000008d6dcb1 & 1) == 0) {
      func_0x03b38a70(PTR_DAT_087a9350);
      bRam0000000008d6dcb1 = 1;
    }
    plVar9 = *(long **)(lVar10 + 0xa0);
    if (plVar9 == (long *)0x0) {
      uVar8 = 0x3fedee0;
      plVar9 = (long *)func_0x03b38d18();
      param_2 = 0;
il2cpp_UnityEngine_Component___ctor:
      puVar38 = PTR_DAT_08794270;
      *(undefined8 *)((long)pplVar4 + -0x20) = uVar8;
      *(long **)((long)pplVar4 + -0x18) = plVar28;
      *(long **)((long)pplVar4 + -0x10) = param_1;
      *(long *)((long)pplVar4 + -8) = param_2;
      if ((bRam0000000008d83ee5 & 1) == 0) {
        func_0x03b38a70(PTR_DAT_08794270,0);
        bRam0000000008d83ee5 = 1;
      }
      if (*(int *)(*(long *)puVar38 + 0xe4) == 0) {
        func_0x03b38bec();
      }
      return plVar9;
    }
    lVar10 = *plVar9;
    uVar22 = (ulong)*(ushort *)(lVar10 + 0x12e);
    if (uVar22 != 0) {
      piVar26 = (int *)(*(long *)(lVar10 + 0xb0) + 8);
      do {
        if (*(long *)(piVar26 + -2) == *(long *)PTR_DAT_087a9350) {
          puVar11 = (undefined8 *)(lVar10 + (long)(*piVar26 + 4) * 0x10 + 0x138);
          goto LAB_03fedec8;
        }
        uVar22 = uVar22 - 1;
        piVar26 = piVar26 + 4;
      } while (uVar22 != 0);
    }
    puVar11 = (undefined8 *)func_0x03b70e70(plVar9,*(long *)PTR_DAT_087a9350,4);
LAB_03fedec8:
                    /* WARNING: Could not recover jumptable at 0x03feded8. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    plVar9 = (long *)(*(code *)*puVar11)(plVar9,puVar11[1]);
    return plVar9;
  }
  lVar10 = *plVar28;
  uVar24 = (ulong)*(ushort *)(lVar10 + 0x12e);
  if (uVar24 != 0) {
    piVar26 = (int *)(*(long *)(lVar10 + 0xb0) + 8);
    do {
      if (*(long *)(piVar26 + -2) == *(long *)PTR_DAT_087a75f0) {
        puVar11 = (undefined8 *)(lVar10 + (long)(*piVar26 + 0xc) * 0x10 + 0x138);
        goto LAB_03fed0a0;
      }
      uVar24 = uVar24 - 1;
      piVar26 = piVar26 + 4;
    } while (uVar24 != 0);
  }
  puVar11 = (undefined8 *)func_0x03b70e70(plVar28,*(long *)PTR_DAT_087a75f0,0xc);
LAB_03fed0a0:
  uVar24 = uVar22;
  plVar28 = (long *)(*(code *)*puVar11)(fVar33,plVar28,puVar11[1]);
  fVar35 = (float)uVar24;
  plVar12 = (long *)plVar9[0xc];
  if (plVar12 != (long *)0x0) {
    lVar10 = *plVar12;
    uVar24 = (ulong)*(ushort *)(lVar10 + 0x12e);
    if (uVar24 != 0) {
      piVar26 = (int *)(*(long *)(lVar10 + 0xb0) + 8);
      do {
        if (*(long *)(piVar26 + -2) == *(long *)puVar2) {
          puVar11 = (undefined8 *)(lVar10 + (long)(*piVar26 + 0xf) * 0x10 + 0x138);
          fVar36 = fVar37;
          goto LAB_03fed110;
        }
        uVar24 = uVar24 - 1;
        piVar26 = piVar26 + 4;
      } while (uVar24 != 0);
    }
    puVar11 = (undefined8 *)func_0x03b70e70(plVar12,*(long *)puVar2,0xf);
    fVar36 = fVar37;
LAB_03fed110:
    lVar10 = (*(code *)*puVar11)(plVar12,puVar11[1]);
    plVar28 = (long *)0x0;
    if (lVar10 != 0) {
      plVar9 = (long *)plVar9[0xc];
      if (plVar9 != (long *)0x0) {
        lVar10 = *plVar9;
        uVar24 = (ulong)*(ushort *)(lVar10 + 0x12e);
        if (uVar24 != 0) {
          piVar26 = (int *)(*(long *)(lVar10 + 0xb0) + 8);
          do {
            if (*(long *)(piVar26 + -2) == *(long *)puVar2) {
              puVar11 = (undefined8 *)(lVar10 + (long)(*piVar26 + 0xf) * 0x10 + 0x138);
              goto LAB_03fed190;
            }
            uVar24 = uVar24 - 1;
            piVar26 = piVar26 + 4;
          } while (uVar24 != 0);
        }
        puVar11 = (undefined8 *)func_0x03b70e70(plVar9,*(long *)puVar2,0xf);
LAB_03fed190:
        plVar28 = (long *)(*(code *)*puVar11)(plVar9,puVar11[1]);
        if (plVar28 != (long *)0x0) {
          lVar10 = *plVar28;
          uVar24 = (ulong)*(ushort *)(lVar10 + 0x12e);
          if (uVar24 != 0) {
            piVar26 = (int *)(*(long *)(lVar10 + 0xb0) + 8);
            do {
              if (*(long *)(piVar26 + -2) == *(long *)PTR_DAT_087a8838) {
                puVar11 = (undefined8 *)(lVar10 + (long)*piVar26 * 0x10 + 0x138);
                goto LAB_03fed1f8;
              }
              uVar24 = uVar24 - 1;
              piVar26 = piVar26 + 4;
            } while (uVar24 != 0);
          }
          puVar11 = (undefined8 *)func_0x03b70e70(plVar28,*(long *)PTR_DAT_087a8838,0);
LAB_03fed1f8:
          lVar10 = (*(code *)*puVar11)(plVar28,puVar11[1]);
          plVar12 = (long *)0x8d6b000;
          if (cRam0000000008d6b4d4 == '\0') {
            func_0x03b38a70(PTR_DAT_08795380);
            cRam0000000008d6b4d4 = '\x01';
          }
          plVar9 = (long *)0x0;
          if (lVar10 != 0) {
            pcVar29 = (code *)**(undefined8 **)(*(long *)PTR_DAT_08795380 + 0xb8);
            puStack_68 = (undefined *)(*(undefined8 **)(*(long *)PTR_DAT_08795380 + 0xb8))[1];
            pcStack_60 = pcStack_70;
            pcStack_70 = pcVar29;
            if ((bRam0000000008d848e2 & 1) == 0) {
              func_0x03b38a70(PTR_DAT_0883b9b0,0);
              bRam0000000008d848e2 = 1;
            }
            if (lVar10 == 0) {
              func_0x03b38d18();
            }
            else {
              lVar10 = *(long *)(lVar10 + 0x10);
              if (lVar10 != 0) {
                if (pcRam0000000008d84978 == (code *)0x0) {
                  pcRam0000000008d84978 = (code *)func_0x03b38a34(&UNK_019b2432);
                }
                plVar9 = (long *)(*pcRam0000000008d84978)(lVar10,&pcStack_70);
                return plVar9;
              }
            }
            func_0x07b90dfc();
            func_0x07b9df34();
            if (cRam0000000008d6b5aa == '\0') {
              func_0x03b38a70(PTR_DAT_08795068);
              cRam0000000008d6b5aa = '\x01';
            }
            uVar8 = *(undefined8 *)PTR_DAT_08795068;
            return (long *)0x0;
          }
        }
      }
      goto LAB_03fed264;
    }
  }
  return plVar28;
LAB_03fef5f8:
  auVar43 = func_0x03b38d18();
  plVar9 = auVar43._8_8_;
  lVar10 = auVar43._0_8_;
  pcStack_60 = (code *)0x8d6d000;
  pcStack_70 = pcVar29;
  puStack_68 = puVar38;
  plStack_58 = plVar28;
  lStack_48 = param_2;
  if ((bRam0000000008d6dcc3 & 1) == 0) {
    func_0x03b38a70(PTR_DAT_087a85c8);
    func_0x03b38a70(PTR_DAT_087a75f0);
    func_0x03b38a70(PTR_DAT_087a75f8);
    func_0x03b38a70(PTR_DAT_087a8718);
    func_0x03b38a70(PTR_DAT_087ad620);
    bRam0000000008d6dcc3 = 1;
  }
  puVar38 = PTR_DAT_087a75f8;
  if (plVar9 == (long *)0x0) goto LAB_03fefb9c;
  lVar21 = *plVar9;
  uVar22 = (ulong)*(ushort *)(lVar21 + 0x12e);
  if (uVar22 != 0) {
    piVar26 = (int *)(*(long *)(lVar21 + 0xb0) + 8);
    do {
      if (*(long *)(piVar26 + -2) == *(long *)PTR_DAT_087a75f8) {
        puVar11 = (undefined8 *)(lVar21 + (long)*piVar26 * 0x10 + 0x138);
        goto LAB_03fef6bc;
      }
      uVar22 = uVar22 - 1;
      piVar26 = piVar26 + 4;
    } while (uVar22 != 0);
  }
  puVar11 = (undefined8 *)func_0x03b70e70(plVar9,*(long *)PTR_DAT_087a75f8,0);
LAB_03fef6bc:
  iVar6 = (*(code *)*puVar11)(plVar9,puVar11[1]);
  if (iVar6 == 0) {
    plVar28 = (long *)(lVar10 + 0x18);
    plVar12 = (long *)*plVar28;
    if (plVar12 != (long *)0x0) {
      lVar21 = *plVar12;
      uVar22 = (ulong)*(ushort *)(lVar21 + 0x12e);
      if (uVar22 != 0) {
        piVar26 = (int *)(*(long *)(lVar21 + 0xb0) + 8);
        do {
          if (*(long *)(piVar26 + -2) == *(long *)puVar38) {
            puVar11 = (undefined8 *)(lVar21 + (long)(*piVar26 + 0x10) * 0x10 + 0x138);
            goto LAB_03fef838;
          }
          uVar22 = uVar22 - 1;
          piVar26 = piVar26 + 4;
        } while (uVar22 != 0);
      }
      puVar11 = (undefined8 *)func_0x03b70e70(plVar12,*(long *)puVar38,0x10);
LAB_03fef838:
      plVar12 = (long *)(*(code *)*puVar11)(plVar12,puVar11[1]);
      uVar8 = func_0x03b38d08(*(undefined8 *)PTR_DAT_087a85c8);
      func_0x067ae0e4(uVar8,lVar10,*(undefined8 *)PTR_DAT_087ad620,0);
      if (plVar12 == (long *)0x0) goto LAB_03fefb9c;
      lVar21 = *plVar12;
      uVar22 = (ulong)*(ushort *)(lVar21 + 0x12e);
      if (uVar22 != 0) {
        piVar26 = (int *)(*(long *)(lVar21 + 0xb0) + 8);
        do {
          if (*(long *)(piVar26 + -2) == *(long *)PTR_DAT_087a75f0) {
            puVar11 = (undefined8 *)(lVar21 + (long)(*piVar26 + 3) * 0x10 + 0x138);
            goto LAB_03fef8d4;
          }
          uVar22 = uVar22 - 1;
          piVar26 = piVar26 + 4;
        } while (uVar22 != 0);
      }
      puVar11 = (undefined8 *)func_0x03b70e70(plVar12,*(long *)PTR_DAT_087a75f0,3);
LAB_03fef8d4:
      (*(code *)*puVar11)(plVar12,uVar8,puVar11[1]);
    }
    lVar21 = *plVar9;
    uVar22 = (ulong)*(ushort *)(lVar21 + 0x12e);
    if (uVar22 != 0) {
      piVar26 = (int *)(*(long *)(lVar21 + 0xb0) + 8);
      do {
        if (*(long *)(piVar26 + -2) == *(long *)puVar38) {
          puVar11 = (undefined8 *)(lVar21 + (long)(*piVar26 + 0x10) * 0x10 + 0x138);
          goto LAB_03fef934;
        }
        uVar22 = uVar22 - 1;
        piVar26 = piVar26 + 4;
      } while (uVar22 != 0);
    }
    puVar11 = (undefined8 *)func_0x03b70e70(plVar9,*(long *)puVar38,0x10);
LAB_03fef934:
    plVar12 = (long *)(*(code *)*puVar11)(plVar9,puVar11[1]);
    uVar8 = func_0x03b38d08(*(undefined8 *)PTR_DAT_087a85c8);
    func_0x067ae0e4(uVar8,lVar10,*(undefined8 *)PTR_DAT_087ad620,0);
    if (plVar12 == (long *)0x0) goto LAB_03fefb9c;
    lVar10 = *plVar12;
    uVar22 = (ulong)*(ushort *)(lVar10 + 0x12e);
    if (uVar22 != 0) {
      piVar26 = (int *)(*(long *)(lVar10 + 0xb0) + 8);
      do {
        if (*(long *)(piVar26 + -2) == *(long *)PTR_DAT_087a75f0) {
          puVar11 = (undefined8 *)(lVar10 + (long)(*piVar26 + 2) * 0x10 + 0x138);
          goto LAB_03fef9d0;
        }
        uVar22 = uVar22 - 1;
        piVar26 = piVar26 + 4;
      } while (uVar22 != 0);
    }
    puVar11 = (undefined8 *)func_0x03b70e70(plVar12,*(long *)PTR_DAT_087a75f0,2);
LAB_03fef9d0:
    (*(code *)*puVar11)(plVar12,uVar8,puVar11[1]);
    *plVar28 = (long)plVar9;
LAB_03fefb60:
    pplVar3 = (long **)auStack_40;
    pcVar29 = il2cpp_Units_CoreUnit_Movement_UnitsMovementManager__UnitSpawned;
    goto SUB_03b38a1c;
  }
  lVar21 = *plVar9;
  uVar22 = (ulong)*(ushort *)(lVar21 + 0x12e);
  if (uVar22 != 0) {
    piVar26 = (int *)(*(long *)(lVar21 + 0xb0) + 8);
    do {
      if (*(long *)(piVar26 + -2) == *(long *)puVar38) {
        puVar11 = (undefined8 *)(lVar21 + (long)*piVar26 * 0x10 + 0x138);
        goto LAB_03fef764;
      }
      uVar22 = uVar22 - 1;
      piVar26 = piVar26 + 4;
    } while (uVar22 != 0);
  }
  puVar11 = (undefined8 *)func_0x03b70e70(plVar9,*(long *)puVar38,0);
LAB_03fef764:
  plVar28 = (long *)(*(code *)*puVar11)(plVar9,puVar11[1]);
  if ((int)plVar28 == 0) {
    return plVar28;
  }
  lVar21 = *plVar9;
  uVar22 = (ulong)*(ushort *)(lVar21 + 0x12e);
  if (uVar22 != 0) {
    piVar26 = (int *)(*(long *)(lVar21 + 0xb0) + 8);
    do {
      if (*(long *)(piVar26 + -2) == *(long *)puVar38) {
        puVar11 = (undefined8 *)(lVar21 + (long)(*piVar26 + 5) * 0x10 + 0x138);
        goto LAB_03fef7c4;
      }
      uVar22 = uVar22 - 1;
      piVar26 = piVar26 + 4;
    } while (uVar22 != 0);
  }
  puVar11 = (undefined8 *)func_0x03b70e70(plVar9,*(long *)puVar38,5);
LAB_03fef7c4:
  plVar28 = (long *)(*(code *)*puVar11)(plVar9,puVar11[1]);
  if (((ulong)plVar28 & 1) != 0) {
    return plVar28;
  }
  lVar21 = *plVar9;
  uVar22 = (ulong)*(ushort *)(lVar21 + 0x12e);
  if (uVar22 != 0) {
    piVar26 = (int *)(*(long *)(lVar21 + 0xb0) + 8);
    do {
      if (*(long *)(piVar26 + -2) == *(long *)puVar38) {
        puVar11 = (undefined8 *)(lVar21 + (long)(*piVar26 + 0x10) * 0x10 + 0x138);
        goto LAB_03fefa00;
      }
      uVar22 = uVar22 - 1;
      piVar26 = piVar26 + 4;
    } while (uVar22 != 0);
  }
  puVar11 = (undefined8 *)func_0x03b70e70(plVar9,*(long *)puVar38,0x10);
LAB_03fefa00:
  plVar28 = (long *)(*(code *)*puVar11)(plVar9,puVar11[1]);
  uVar8 = func_0x03b38d08(*(undefined8 *)PTR_DAT_087a85c8);
  func_0x067ae0e4(uVar8,lVar10,*(undefined8 *)PTR_DAT_087ad620,0);
  if (plVar28 == (long *)0x0) {
LAB_03fefb9c:
    auVar45 = func_0x03b38d18();
    lVar10 = 0x28;
    if (auVar45._8_4_ != 2) {
      lVar10 = 0x20;
    }
    return *(long **)(auVar45._0_8_ + lVar10);
  }
  lVar21 = *plVar28;
  uVar22 = (ulong)*(ushort *)(lVar21 + 0x12e);
  if (uVar22 != 0) {
    piVar26 = (int *)(*(long *)(lVar21 + 0xb0) + 8);
    do {
      if (*(long *)(piVar26 + -2) == *(long *)PTR_DAT_087a75f0) {
        puVar11 = (undefined8 *)(lVar21 + (long)(*piVar26 + 2) * 0x10 + 0x138);
        goto LAB_03fefa9c;
      }
      uVar22 = uVar22 - 1;
      piVar26 = piVar26 + 4;
    } while (uVar22 != 0);
  }
  puVar11 = (undefined8 *)func_0x03b70e70(plVar28,*(long *)PTR_DAT_087a75f0,2);
LAB_03fefa9c:
  (*(code *)*puVar11)(plVar28,uVar8,puVar11[1]);
  lVar21 = *plVar9;
  uVar22 = (ulong)*(ushort *)(lVar21 + 0x12e);
  if (uVar22 != 0) {
    piVar26 = (int *)(*(long *)(lVar21 + 0xb0) + 8);
    do {
      if (*(long *)(piVar26 + -2) == *(long *)puVar38) {
        puVar11 = (undefined8 *)(lVar21 + (long)*piVar26 * 0x10 + 0x138);
        goto LAB_03fefaf8;
      }
      uVar22 = uVar22 - 1;
      piVar26 = piVar26 + 4;
    } while (uVar22 != 0);
  }
  puVar11 = (undefined8 *)func_0x03b70e70(plVar9,*(long *)puVar38,0);
LAB_03fefaf8:
  iVar6 = (*(code *)*puVar11)(plVar9,puVar11[1]);
  pcVar29 = pcStack_70;
  lVar21 = 0x28;
  if (iVar6 != 2) {
    lVar21 = 0x20;
  }
  lVar10 = *(long *)(lVar10 + lVar21);
  if (lVar10 == 0) goto LAB_03fefb9c;
  lVar21 = *(long *)(lVar10 + 0x10);
  lVar25 = *(long *)PTR_DAT_087a8718;
  *(int *)(lVar10 + 0x1c) = *(int *)(lVar10 + 0x1c) + 1;
  if (lVar21 == 0) goto LAB_03fefb9c;
  uVar7 = *(uint *)(lVar10 + 0x18);
  if (uVar7 < *(uint *)(lVar21 + 0x18)) {
    *(uint *)(lVar10 + 0x18) = uVar7 + 1;
    plVar28 = (long *)(lVar21 + (long)(int)uVar7 * 8 + 0x20);
    *plVar28 = (long)plVar9;
    goto LAB_03fefb60;
  }
  uVar7 = *(uint *)(lVar10 + 0x18);
  lVar21 = *(long *)(*(long *)(*(long *)(*(long *)(*(long *)(*(long *)(lVar25 + 0x20) + 0xc0) + 0x70
                                                  ) + 0x20) + 0xc0) + 0x78);
  pcStack_70 = il2cpp_Units_CoreUnit_Movement_UnitsMovementManager__UnitSpawned;
  func_0x0547ade8(lVar10,uVar7 + 1);
  lVar25 = *(long *)(lVar10 + 0x10);
  *(uint *)(lVar10 + 0x18) = uVar7 + 1;
  if (lVar25 == 0) {
    func_0x03b38d18();
  }
  else if (uVar7 < *(uint *)(lVar25 + 0x18)) {
    plVar28 = (long *)(lVar25 + (long)(int)uVar7 * 8 + 0x20);
    *plVar28 = (long)plVar9;
    pcVar29 = pcStack_70;
    goto SUB_03b38a1c;
  }
  auVar43 = func_0x03b38d20();
  lVar18 = auVar43._8_8_;
  lVar10 = auVar43._0_8_;
  pplVar3 = &plStack_a0;
  plStack_a0 = (long *)0x547a870;
  lVar19 = *(long *)(*(long *)(*(long *)(lVar21 + 0x20) + 0xc0) + 0x58);
  func_0x04ccb038(lVar18,0x14);
  lVar25 = *(long *)(*(long *)(*(long *)(lVar21 + 0x20) + 0xc0) + 0x48);
  if ((*(ushort *)(lVar25 + 0x135) & 1) == 0) {
    lVar25 = func_0x03b70b34(lVar25);
  }
  if (lVar18 == 0) {
LAB_0547a8e8:
    lVar13 = 0;
  }
  else {
    lVar13 = func_0x03b38bf0(lVar18,lVar25);
    if (lVar13 == 0) {
      func_0x03b39098(lVar18,lVar25);
      goto LAB_0547a8e8;
    }
  }
  lVar25 = *(long *)(lVar10 + 0x10);
  lVar23 = *(long *)(*(long *)(*(long *)(lVar21 + 0x20) + 0xc0) + 0x80);
  *(int *)(lVar10 + 0x1c) = *(int *)(lVar10 + 0x1c) + 1;
  if (lVar25 != 0) {
    uVar7 = *(uint *)(lVar10 + 0x18);
    if (uVar7 < *(uint *)(lVar25 + 0x18)) {
      *(uint *)(lVar10 + 0x18) = uVar7 + 1;
      plVar28 = (long *)(lVar25 + (long)(int)uVar7 * 8 + 0x20);
      *plVar28 = lVar13;
      pcVar29 = (code *)0x547a930;
SUB_03b38a1c:
      if (iRam0000000008fa0450 != 0) {
        *(code **)((long)pplVar3 + -0x10) = pcVar29;
        plVar28 = (long *)func_0x03c271b0(1L << ((ulong)plVar28 >> 0xc & 0x3f),
                                          ((ulong)plVar28 >> 0x12 & 0x7fff) * 8 + 0x8dd4428);
      }
      return plVar28;
    }
    func_0x0547a804(lVar10,lVar13,*(undefined8 *)(*(long *)(*(long *)(lVar23 + 0x20) + 0xc0) + 0x70)
                   );
LAB_0547a948:
    return (long *)(ulong)(*(int *)(lVar10 + 0x18) - 1);
  }
  auVar45 = func_0x03b38d18();
  uVar8 = auVar45._0_8_;
  if (auVar45._8_4_ == 1) {
    puVar11 = (undefined8 *)func_0x0825eb20(uVar8);
    uVar8 = func_0x03b38a84(PTR_DAT_0879f1c8);
    uVar22 = func_0x03b39120(uVar8,*(undefined8 *)*puVar11);
    if ((uVar22 & 1) != 0) {
      func_0x0825eb30();
      uVar8 = *(undefined8 *)(*(long *)(*(long *)(lVar21 + 0x20) + 0xc0) + 0x68);
      if (*(int *)(*(long *)(PTR_DAT_08794570 + 0xe0) + 0xe4) == 0) {
        func_0x03b38bec();
      }
      uVar8 = func_0x08186480(uVar8,0);
      func_0x0819887c(lVar18,uVar8,0);
      goto LAB_0547a948;
    }
    puVar14 = (undefined8 *)func_0x0825eb50(8);
    *puVar14 = *puVar11;
    lVar19 = 0;
    uVar8 = func_0x0825eb60(puVar14,&PTR__ZTVN10__cxxabiv117__class_type_infoE_16__08265058);
    func_0x0825eb30();
  }
  func_0x03c2743c(uVar8);
  auVar44 = func_0x03690690();
  plVar12 = auVar44._8_8_;
  plVar28 = auVar44._0_8_;
  uVar7 = *(uint *)(plVar28 + 3);
  lVar25 = *(long *)(*(long *)(*(long *)(lVar19 + 0x20) + 0xc0) + 0x90);
  uVar22 = (ulong)uVar7;
  uStack_d0 = pcVar29;
  puStack_c8 = puStack_68;
  plVar9 = plVar12;
  plStack_c0 = (long *)uVar8;
  plStack_b8 = (long *)lVar21;
  if ((bRam0000000008d71740 & 1) == 0) {
    plStack_b0 = (long *)lVar18;
    puStack_a8 = (undefined *)lVar10;
    func_0x03b38a70(PTR_DAT_08794380);
    func_0x03b38a70(PTR_DAT_08794a08);
    auVar43._8_8_ = plStack_b0;
    auVar43._0_8_ = puStack_a8;
    bRam0000000008d71740 = 1;
  }
  plStack_b0 = auVar43._8_8_;
  puStack_a8 = auVar43._0_8_;
  uStack_d8 = (long *)0x0;
  if (plVar12 == (long *)0x0) {
    func_0x08189230(6,0);
    auVar43._8_8_ = plStack_b0;
    auVar43._0_8_ = puStack_a8;
  }
  plStack_b0 = auVar43._8_8_;
  puStack_a8 = auVar43._0_8_;
  if (*(uint *)(plVar28 + 3) < uVar7) {
    func_0x08199178(0);
    auVar43._8_8_ = plStack_b0;
    auVar43._0_8_ = puStack_a8;
  }
  plStack_b0 = auVar43._8_8_;
  puStack_a8 = auVar43._0_8_;
  lVar10 = *(long *)(*(long *)(*(long *)(lVar25 + 0x20) + 0xc0) + 0x28);
  if ((*(ushort *)(lVar10 + 0x135) & 1) == 0) {
    lVar10 = func_0x03b70b34(lVar10);
    auVar43._8_8_ = plStack_b0;
    auVar43._0_8_ = puStack_a8;
  }
  plStack_b0 = auVar43._8_8_;
  puStack_a8 = auVar43._0_8_;
  plVar15 = (long *)func_0x03b38bf0(plVar12,lVar10);
  if (plVar15 == (long *)0x0) {
    if ((int)uVar7 < (int)plVar28[3]) {
      if (plVar12 != (long *)0x0) {
        lVar10 = *(long *)(*(long *)(*(long *)(lVar25 + 0x20) + 0xc0) + 0x20);
        if ((*(ushort *)(lVar10 + 0x135) & 1) == 0) {
          lVar10 = func_0x03b70b34(lVar10);
        }
        lVar21 = *plVar12;
        uVar24 = (ulong)*(ushort *)(lVar21 + 0x12e);
        if (uVar24 != 0) {
          piVar26 = (int *)(*(long *)(lVar21 + 0xb0) + 8);
          do {
            if (*(long *)(piVar26 + -2) == lVar10) {
              puVar11 = (undefined8 *)(lVar21 + (long)*piVar26 * 0x10 + 0x138);
              goto LAB_0547ba70;
            }
            uVar24 = uVar24 - 1;
            piVar26 = piVar26 + 4;
          } while (uVar24 != 0);
        }
        plVar9 = (long *)0x0;
        puVar11 = (undefined8 *)func_0x03b70e70(plVar12);
LAB_0547ba70:
        uStack_d8 = (long *)(*(code *)*puVar11)(plVar12,puVar11[1]);
        puVar38 = PTR_DAT_08794a08;
        in_stack_ffffffffffffff18 = &uStack_d8;
        while (plVar15 = uStack_d8, uStack_d8 != (long *)0x0) {
          lVar10 = *uStack_d8;
          uVar24 = (ulong)*(ushort *)(lVar10 + 0x12e);
          if (uVar24 != 0) {
            piVar26 = (int *)(*(long *)(lVar10 + 0xb0) + 8);
            do {
              if (*(long *)(piVar26 + -2) == *(long *)puVar38) {
                puVar11 = (undefined8 *)(lVar10 + (long)*piVar26 * 0x10 + 0x138);
                goto LAB_0547bae4;
              }
              uVar24 = uVar24 - 1;
              piVar26 = piVar26 + 4;
            } while (uVar24 != 0);
          }
          plVar9 = (long *)0x0;
          puVar11 = (undefined8 *)func_0x03b70e70(uStack_d8);
LAB_0547bae4:
          plVar16 = (long *)(*(code *)*puVar11)(plVar15,puVar11[1]);
          plVar15 = uStack_d8;
          if (((ulong)plVar16 & 1) == 0) {
            uVar22 = 0;
            iVar6 = 5;
            goto LAB_0547bba8;
          }
          if (uStack_d8 == (long *)0x0) goto LAB_0547bc60;
          lVar10 = *(long *)(*(long *)(*(long *)(lVar25 + 0x20) + 0xc0) + 0x140);
          if ((*(ushort *)(lVar10 + 0x135) & 1) == 0) {
            lVar10 = func_0x03b70b34(lVar10);
          }
          lVar21 = *plVar15;
          uVar24 = (ulong)*(ushort *)(lVar21 + 0x12e);
          if (uVar24 != 0) {
            piVar26 = (int *)(*(long *)(lVar21 + 0xb0) + 8);
            do {
              if (*(long *)(piVar26 + -2) == lVar10) {
                puVar11 = (undefined8 *)(lVar21 + (long)*piVar26 * 0x10 + 0x138);
                goto LAB_0547bb68;
              }
              uVar24 = uVar24 - 1;
              piVar26 = piVar26 + 4;
            } while (uVar24 != 0);
          }
          puVar11 = (undefined8 *)func_0x03b70e70(plVar15,lVar10,0);
LAB_0547bb68:
          plVar9 = (long *)(*(code *)*puVar11)(plVar15,puVar11[1]);
          func_0x0547b56c(plVar28,uVar22,plVar9,
                          *(undefined8 *)(*(long *)(*(long *)(lVar25 + 0x20) + 0xc0) + 0x158));
          uVar22 = (ulong)((int)uVar22 + 1);
        }
        func_0x03b38d18();
LAB_0547bc60:
        func_0x03b38d18();
      }
      func_0x03b38d18();
      do {
        auVar45 = func_0x03b38d10(uVar22);
        if (auVar45._8_4_ != 1) {
          func_0x036906d4(auStack_de + -0x12);
          func_0x03c2743c(auVar45._0_8_);
          auVar43 = func_0x03690690();
          lVar10 = auVar43._0_8_;
          plStack_110 = (long *)0x547bcc0;
          uVar7 = func_0x04dd6a90(*(undefined8 *)(lVar10 + 0x10),auVar43._8_8_,0,
                                  *(undefined4 *)(lVar10 + 0x18),
                                  *(undefined8 *)
                                   (*(long *)(*(long *)(*(long *)(*(long *)(plVar9[4] + 0xc0) + 0xd0
                                                                 ) + 0x20) + 0xc0) + 0x150));
          if (-1 < (int)uVar7) {
            func_0x0547bf68(lVar10,uVar7);
          }
          return (long *)(ulong)(~uVar7 >> 0x1f);
        }
        puVar17 = (ulong *)func_0x0825eb20(auVar45._0_8_);
        uVar22 = *puVar17;
        plVar16 = (long *)func_0x0825eb30();
        iVar6 = 0;
LAB_0547bba8:
        plVar15 = (long *)*in_stack_ffffffffffffff18;
        if (plVar15 != (long *)0x0) {
          lVar10 = *plVar15;
          uVar24 = (ulong)*(ushort *)(lVar10 + 0x12e);
          if (uVar24 != 0) {
            piVar26 = (int *)(*(long *)(lVar10 + 0xb0) + 8);
            do {
              if (*(long *)(piVar26 + -2) == *(long *)PTR_DAT_08794380) {
                puVar11 = (undefined8 *)(lVar10 + (long)*piVar26 * 0x10 + 0x138);
                goto LAB_0547bc04;
              }
              uVar24 = uVar24 - 1;
              piVar26 = piVar26 + 4;
            } while (uVar24 != 0);
          }
          plVar9 = (long *)0x0;
          puVar11 = (undefined8 *)func_0x03b70e70(plVar15);
LAB_0547bc04:
          plVar16 = (long *)(*(code *)*puVar11)(plVar15,puVar11[1]);
        }
      } while (uVar22 != 0);
      if (iVar6 == 5) goto LAB_0547bc38;
      if (iVar6 != 0) {
        return plVar16;
      }
    }
    plVar16 = (long *)func_0x0547c400(plVar28,plVar12,
                                      *(undefined8 *)
                                       (*(long *)(*(long *)(lVar25 + 0x20) + 0xc0) + 0x40));
  }
  else {
    lVar10 = *(long *)(*(long *)(*(long *)(lVar25 + 0x20) + 0xc0) + 0x28);
    if ((*(ushort *)(lVar10 + 0x135) & 1) == 0) {
      lVar10 = func_0x03b70b34(lVar10);
    }
    lVar21 = *plVar15;
    uVar22 = (ulong)*(ushort *)(lVar21 + 0x12e);
    if (uVar22 != 0) {
      piVar26 = (int *)(*(long *)(lVar21 + 0xb0) + 8);
      do {
        if (*(long *)(piVar26 + -2) == lVar10) {
          puVar11 = (undefined8 *)(lVar21 + (long)*piVar26 * 0x10 + 0x138);
          goto LAB_0547b92c;
        }
        uVar22 = uVar22 - 1;
        piVar26 = piVar26 + 4;
      } while (uVar22 != 0);
    }
    puVar11 = (undefined8 *)func_0x03b70e70(plVar15,lVar10,0);
LAB_0547b92c:
    plVar16 = (long *)(*(code *)*puVar11)(plVar15,puVar11[1]);
    iVar6 = (int)plVar16;
    if (0 < iVar6) {
      func_0x0547ade8(plVar28,(int)plVar28[3] + iVar6,
                      *(undefined8 *)(*(long *)(*(long *)(lVar25 + 0x20) + 0xc0) + 0x78));
      iVar1 = (int)plVar28[3] - uVar7;
      if (iVar1 != 0 && (int)uVar7 <= (int)plVar28[3]) {
        func_0x0819ab80(plVar28[2],uVar7,plVar28[2],iVar6 + uVar7,iVar1,0);
      }
      lVar10 = plVar28[2];
      if (plVar15 == plVar28) {
        func_0x0819ab80(lVar10,0,lVar10,uVar7,uVar7,0);
        plVar16 = (long *)func_0x0819ab80(plVar28[2],iVar6 + uVar7,plVar28[2],uVar7 << 1,
                                          (int)plVar28[3] - uVar7,0);
      }
      else {
        lVar21 = *(long *)(*(long *)(*(long *)(lVar25 + 0x20) + 0xc0) + 0x28);
        if ((*(ushort *)(lVar21 + 0x135) & 1) == 0) {
          lVar21 = func_0x03b70b34(lVar21);
        }
        lVar25 = *plVar15;
        uVar22 = (ulong)*(ushort *)(lVar25 + 0x12e);
        if (uVar22 != 0) {
          piVar26 = (int *)(*(long *)(lVar25 + 0xb0) + 8);
          do {
            if (*(long *)(piVar26 + -2) == lVar21) {
              puVar11 = (undefined8 *)(lVar25 + (long)(*piVar26 + 5) * 0x10 + 0x138);
              goto LAB_0547ba40;
            }
            uVar22 = uVar22 - 1;
            piVar26 = piVar26 + 4;
          } while (uVar22 != 0);
        }
        puVar11 = (undefined8 *)func_0x03b70e70(plVar15,lVar21,5);
LAB_0547ba40:
        plVar16 = (long *)(*(code *)*puVar11)(plVar15,lVar10,uVar7,puVar11[1]);
      }
      *(int *)(plVar28 + 3) = (int)plVar28[3] + iVar6;
    }
  }
LAB_0547bc38:
  *(int *)((long)plVar28 + 0x1c) = *(int *)((long)plVar28 + 0x1c) + 1;
  return plVar16;
}


