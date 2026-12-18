// Units.CoreUnit.Movement.UnitsMovementManager::RemoveUnitFrom
// ELF VA: 0x3eef524  (Ghidra address 0x3fef524, image base 0x100000)
// exported by scripts/ghidra/ExportGameplayDecomp.java (Ghidra headless)

/* WARNING: Possible PIC construction at 0x0547a92c: Changing call to branch */
/* WARNING: Removing unreachable block (ram,0x0547a930) */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

long * il2cpp_Units_CoreUnit_Movement_UnitsMovementManager__RemoveUnitFrom
                 (long *param_1,long param_2,long *param_3)

{
  int iVar1;
  undefined *puVar2;
  long **pplVar3;
  long **pplVar4;
  int iVar5;
  undefined4 uVar6;
  uint uVar7;
  long *plVar8;
  undefined8 uVar9;
  long *plVar10;
  long lVar11;
  undefined8 *puVar12;
  long *plVar13;
  long lVar14;
  undefined8 *puVar15;
  long *plVar16;
  ulong *puVar17;
  long lVar18;
  long lVar19;
  float *pfVar20;
  ulong uVar21;
  long lVar22;
  long lVar23;
  long lVar24;
  int *piVar25;
  undefined *puVar26;
  ulong uVar27;
  long *plVar28;
  long *unaff_x22;
  undefined *unaff_x23;
  undefined *puVar29;
  code *unaff_x24;
  code *pcVar30;
  float fVar31;
  undefined4 uVar32;
  float fVar33;
  float fVar34;
  float fVar35;
  float fVar36;
  float fVar37;
  float fVar38;
  undefined *puVar39;
  undefined *unaff_d10;
  undefined4 uVar40;
  ulong unaff_d11;
  undefined4 uVar41;
  float fVar42;
  undefined4 uVar43;
  undefined1 auVar44 [16];
  undefined1 auVar45 [16];
  undefined1 auVar46 [12];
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
  
  plStack_20 = unaff_x22;
  while( true ) {
    uVar27 = (ulong)param_3 & 0xffffffff;
    pcStack_30 = unaff_x24;
    puStack_28 = unaff_x23;
    if ((bRam0000000008d6dcc5 & 1) == 0) {
      func_0x03b38a70(PTR_DAT_087ad610);
      func_0x03b38a70(PTR_DAT_087a9288);
      func_0x03b38a70(PTR_DAT_087ad608);
      func_0x03b38a70(PTR_DAT_087ad618);
      bRam0000000008d6dcc5 = 1;
    }
    puVar39 = PTR_DAT_087ad618;
    puVar29 = PTR_DAT_087ad610;
    plStack_50 = param_1;
    if (param_2 == 0) {
      auVar44 = func_0x03b38d18();
      plVar28 = auVar44._8_8_;
      lVar11 = auVar44._0_8_;
      pcStack_60 = (code *)0x8d6d000;
      pcStack_70 = unaff_x24;
      puStack_68 = unaff_x23;
      plStack_58 = (long *)uVar27;
      lStack_48 = param_2;
      if ((bRam0000000008d6dcc3 & 1) == 0) {
        func_0x03b38a70(PTR_DAT_087a85c8);
        func_0x03b38a70(PTR_DAT_087a75f0);
        func_0x03b38a70(PTR_DAT_087a75f8);
        func_0x03b38a70(PTR_DAT_087a8718);
        func_0x03b38a70(PTR_DAT_087ad620);
        bRam0000000008d6dcc3 = 1;
      }
      puVar29 = PTR_DAT_087a75f8;
      if (plVar28 == (long *)0x0) goto LAB_03fefb9c;
      lVar23 = *plVar28;
      uVar27 = (ulong)*(ushort *)(lVar23 + 0x12e);
      if (uVar27 == 0) goto LAB_03fef6a0;
      piVar25 = (int *)(*(long *)(lVar23 + 0xb0) + 8);
      goto LAB_03fef688;
    }
    iVar5 = *(int *)(param_2 + 0x18) + -1;
    uVar9 = func_0x0547a534(param_2,iVar5,*(undefined8 *)PTR_DAT_087ad608);
    func_0x0547a588(param_2,uVar27,uVar9,*(undefined8 *)puVar39);
    func_0x0547bf68(param_2,iVar5,*(undefined8 *)puVar29);
    plVar28 = plStack_20;
    puVar29 = puStack_28;
    param_3 = (long *)0x8d6d000;
    plVar10 = param_1;
    if ((bRam0000000008d6dcc6 & 1) == 0) {
      func_0x03b38a70(PTR_DAT_087a75f8);
      func_0x03b38a70(PTR_DAT_087a9288);
      plVar10 = (long *)func_0x03b38a70(PTR_DAT_087ad608);
      bRam0000000008d6dcc6 = 1;
    }
    puVar26 = PTR_DAT_087ad608;
    puVar39 = PTR_DAT_087a75f8;
    if (param_2 == 0) break;
    if (*(int *)(param_2 + 0x18) < 1) {
      return plVar10;
    }
    param_3 = (long *)0x0;
    while( true ) {
      lVar11 = func_0x0547a534(param_2,param_3,*(undefined8 *)puVar26);
      if (lVar11 == 0) break;
      plVar10 = (long *)func_0x0547a534(param_2,param_3,*(undefined8 *)puVar26);
      puVar29 = puVar26;
      if (plVar10 == (long *)0x0) goto LAB_03fefe2c;
      lVar11 = *plVar10;
      uVar27 = (ulong)*(ushort *)(lVar11 + 0x12e);
      if (uVar27 != 0) {
        piVar25 = (int *)(*(long *)(lVar11 + 0xb0) + 8);
        do {
          if (*(long *)(piVar25 + -2) == *(long *)puVar39) {
            puVar12 = (undefined8 *)(lVar11 + (long)(*piVar25 + 0x13) * 0x10 + 0x138);
            goto LAB_03fefdd8;
          }
          uVar27 = uVar27 - 1;
          piVar25 = piVar25 + 4;
        } while (uVar27 != 0);
      }
      puVar12 = (undefined8 *)func_0x03b70e70(plVar10,*(long *)puVar39,0x13);
LAB_03fefdd8:
      plVar13 = (long *)(*(code *)*puVar12)(plVar10,puVar12[1]);
      if (plVar13 == (long *)0x0) break;
      uVar7 = (int)param_3 + 1;
      param_3 = (long *)(ulong)uVar7;
      plVar28 = plVar10;
      if (*(int *)(param_2 + 0x18) <= (int)uVar7) {
        return plVar13;
      }
    }
    unaff_x23 = puStack_28;
    unaff_x24 = pcStack_30;
  }
LAB_03fefe2c:
  lVar11 = func_0x03b38d18();
  plVar10 = *(long **)(lVar11 + 0x30);
  if (plVar10 == (long *)0x0) {
    pplVar4 = &plStack_50;
    plStack_50 = (long *)0x3fefe30;
    uVar9 = 0x3fefe54;
    plVar28 = (long *)func_0x03b38d18();
    goto il2cpp_UnityEngine_Component___ctor;
  }
  fVar34 = *(float *)(lVar11 + 0x20);
  fVar36 = *(float *)(lVar11 + 0x24);
  plVar13 = (long *)0x1;
  fVar38 = *(float *)(lVar11 + 0x28);
  pcStack_70 = (code *)0x3fefe30;
  puVar39 = (undefined *)(ulong)(uint)fVar38;
  uVar27 = (ulong)(uint)fVar34;
  fVar37 = fVar38;
  pcStack_60 = (code *)plVar28;
  plStack_58 = param_3;
  lStack_48 = param_2;
  if ((bRam0000000008d6dcac & 1) == 0) {
    func_0x03b38a70(PTR_DAT_087a75f0);
    func_0x03b38a70(PTR_DAT_087a8838);
    func_0x03b38a70(PTR_DAT_087a75f8);
    func_0x03b38a70(PTR_DAT_08794270);
    bRam0000000008d6dcac = 1;
  }
  func_0x03fe9548(plVar10);
  if (*(int *)(*(long *)PTR_DAT_08794270 + 0xe4) == 0) {
    func_0x03b38bec();
  }
  plVar8 = (long *)func_0x07b92314(plVar10,0);
  if (((ulong)plVar8 & 1) == 0) {
    return plVar8;
  }
  lVar11 = func_0x07b868bc(plVar10,0);
  puVar26 = (undefined *)0x8d6d000;
  if (lVar11 != 0) {
    fVar31 = (float)func_0x07b9da24(lVar11,0);
    puVar2 = PTR_DAT_087a75f8;
    plVar8 = (long *)plVar10[0xc];
    plVar13 = (long *)0x0;
    if (plVar8 != (long *)0x0) {
      unaff_d11 = (ulong)(uint)fVar37;
      lVar11 = *plVar8;
      uVar27 = (ulong)*(ushort *)(lVar11 + 0x12e);
      fVar36 = fVar37;
      if (uVar27 != 0) {
        piVar25 = (int *)(*(long *)(lVar11 + 0xb0) + 8);
        do {
          if (*(long *)(piVar25 + -2) == *(long *)PTR_DAT_087a75f8) {
            puVar12 = (undefined8 *)(lVar11 + (long)(*piVar25 + 0x10) * 0x10 + 0x138);
            goto LAB_03fecf88;
          }
          uVar27 = uVar27 - 1;
          piVar25 = piVar25 + 4;
        } while (uVar27 != 0);
      }
      puVar12 = (undefined8 *)func_0x03b70e70(plVar8,*(long *)PTR_DAT_087a75f8,0x10);
LAB_03fecf88:
      plVar8 = (long *)(*(code *)*puVar12)(plVar8,puVar12[1]);
      if (cRam0000000008d6b4b5 == '\0') {
        func_0x03b38a70(PTR_DAT_08795068);
        cRam0000000008d6b4b5 = '\x01';
      }
      plVar28 = (long *)0x8d6b000;
      if (cRam0000000008d6b4b6 == '\0') {
        func_0x03b38a70(PTR_DAT_08795070);
        cRam0000000008d6b4b6 = '\x01';
      }
      fVar34 = fVar34 - fVar31;
      fVar38 = fVar38 - fVar37;
      fVar37 = fVar36;
      if (*(int *)(*(long *)PTR_DAT_08795070 + 0xe4) == 0) {
        func_0x03b38bec();
        fVar37 = fVar36;
      }
      fVar36 = SQRT(fVar34 * fVar34 + fVar38 * fVar38);
      if (fVar36 <= _UNK_019636bc) {
        pfVar20 = *(float **)(*(long *)PTR_DAT_08795068 + 0xb8);
        fVar31 = pfVar20[1];
        fVar38 = pfVar20[2];
        fVar34 = *pfVar20;
        fVar36 = _UNK_019636bc;
      }
      else {
        fVar34 = fVar34 / fVar36;
        fVar31 = 0.0 / fVar36;
        fVar38 = fVar38 / fVar36;
        fVar36 = 0.0;
      }
      unaff_d10 = (undefined *)(ulong)(uint)fVar34;
      uVar27 = (ulong)(uint)fVar31;
      puVar39 = (undefined *)(ulong)(uint)fVar38;
      plVar13 = (long *)0x0;
      puVar26 = puVar2;
      if (plVar8 != (long *)0x0) {
        lVar11 = *plVar8;
        uVar21 = (ulong)*(ushort *)(lVar11 + 0x12e);
        if (uVar21 != 0) {
          piVar25 = (int *)(*(long *)(lVar11 + 0xb0) + 8);
          do {
            if (*(long *)(piVar25 + -2) == *(long *)PTR_DAT_087a75f0) {
              puVar12 = (undefined8 *)(lVar11 + (long)(*piVar25 + 0xc) * 0x10 + 0x138);
              goto LAB_03fed0a0;
            }
            uVar21 = uVar21 - 1;
            piVar25 = piVar25 + 4;
          } while (uVar21 != 0);
        }
        puVar12 = (undefined8 *)func_0x03b70e70(plVar8,*(long *)PTR_DAT_087a75f0,0xc);
LAB_03fed0a0:
        uVar21 = uVar27;
        plVar8 = (long *)(*(code *)*puVar12)(fVar34,plVar8,puVar12[1]);
        fVar36 = (float)uVar21;
        plVar13 = (long *)plVar10[0xc];
        if (plVar13 != (long *)0x0) {
          lVar11 = *plVar13;
          uVar21 = (ulong)*(ushort *)(lVar11 + 0x12e);
          if (uVar21 != 0) {
            piVar25 = (int *)(*(long *)(lVar11 + 0xb0) + 8);
            do {
              if (*(long *)(piVar25 + -2) == *(long *)puVar2) {
                puVar12 = (undefined8 *)(lVar11 + (long)(*piVar25 + 0xf) * 0x10 + 0x138);
                fVar37 = fVar38;
                goto LAB_03fed110;
              }
              uVar21 = uVar21 - 1;
              piVar25 = piVar25 + 4;
            } while (uVar21 != 0);
          }
          puVar12 = (undefined8 *)func_0x03b70e70(plVar13,*(long *)puVar2,0xf);
          fVar37 = fVar38;
LAB_03fed110:
          lVar11 = (*(code *)*puVar12)(plVar13,puVar12[1]);
          plVar8 = (long *)0x0;
          if (lVar11 != 0) {
            plVar10 = (long *)plVar10[0xc];
            if (plVar10 != (long *)0x0) {
              lVar11 = *plVar10;
              uVar21 = (ulong)*(ushort *)(lVar11 + 0x12e);
              if (uVar21 != 0) {
                piVar25 = (int *)(*(long *)(lVar11 + 0xb0) + 8);
                do {
                  if (*(long *)(piVar25 + -2) == *(long *)puVar2) {
                    puVar12 = (undefined8 *)(lVar11 + (long)(*piVar25 + 0xf) * 0x10 + 0x138);
                    goto LAB_03fed190;
                  }
                  uVar21 = uVar21 - 1;
                  piVar25 = piVar25 + 4;
                } while (uVar21 != 0);
              }
              puVar12 = (undefined8 *)func_0x03b70e70(plVar10,*(long *)puVar2,0xf);
LAB_03fed190:
              plVar8 = (long *)(*(code *)*puVar12)(plVar10,puVar12[1]);
              if (plVar8 != (long *)0x0) {
                lVar11 = *plVar8;
                uVar21 = (ulong)*(ushort *)(lVar11 + 0x12e);
                if (uVar21 != 0) {
                  piVar25 = (int *)(*(long *)(lVar11 + 0xb0) + 8);
                  do {
                    if (*(long *)(piVar25 + -2) == *(long *)PTR_DAT_087a8838) {
                      puVar12 = (undefined8 *)(lVar11 + (long)*piVar25 * 0x10 + 0x138);
                      goto LAB_03fed1f8;
                    }
                    uVar21 = uVar21 - 1;
                    piVar25 = piVar25 + 4;
                  } while (uVar21 != 0);
                }
                puVar12 = (undefined8 *)func_0x03b70e70(plVar8,*(long *)PTR_DAT_087a8838,0);
LAB_03fed1f8:
                lVar11 = (*(code *)*puVar12)(plVar8,puVar12[1]);
                plVar13 = (long *)0x8d6b000;
                if (cRam0000000008d6b4d4 == '\0') {
                  func_0x03b38a70(PTR_DAT_08795380);
                  cRam0000000008d6b4d4 = '\x01';
                }
                plVar10 = (long *)0x0;
                if (lVar11 != 0) {
                  pcVar30 = (code *)**(undefined8 **)(*(long *)PTR_DAT_08795380 + 0xb8);
                  puStack_68 = (undefined *)(*(undefined8 **)(*(long *)PTR_DAT_08795380 + 0xb8))[1];
                  pcStack_60 = pcStack_70;
                  pcStack_70 = pcVar30;
                  if ((bRam0000000008d848e2 & 1) == 0) {
                    func_0x03b38a70(PTR_DAT_0883b9b0,0);
                    bRam0000000008d848e2 = 1;
                  }
                  if (lVar11 == 0) {
                    func_0x03b38d18();
                  }
                  else {
                    lVar11 = *(long *)(lVar11 + 0x10);
                    if (lVar11 != 0) {
                      if (pcRam0000000008d84978 == (code *)0x0) {
                        pcRam0000000008d84978 = (code *)func_0x03b38a34(&UNK_019b2432);
                      }
                      plVar28 = (long *)(*pcRam0000000008d84978)(lVar11,&pcStack_70);
                      return plVar28;
                    }
                  }
                  func_0x07b90dfc();
                  func_0x07b9df34();
                  if (cRam0000000008d6b5aa == '\0') {
                    func_0x03b38a70(PTR_DAT_08795068);
                    cRam0000000008d6b5aa = '\x01';
                  }
                  uVar9 = *(undefined8 *)PTR_DAT_08795068;
                  return (long *)0x0;
                }
              }
            }
            goto LAB_03fed264;
          }
        }
        return plVar8;
      }
    }
  }
LAB_03fed264:
  plVar8 = (long *)func_0x03b38d18();
  plStack_a0 = (long *)0x3fed268;
  plStack_98 = plVar10;
  uVar21 = func_0x03fed2a8();
  uVar21 = uVar21 & 0xffffffff;
  plStack_c0 = plStack_a0;
  uStack_d8 = (long *)unaff_d10;
  uStack_d0 = (code *)uVar27;
  puStack_c8 = puVar39;
  plStack_b8 = (long *)puVar29;
  plStack_b0 = plVar28;
  puStack_a8 = puVar26;
  plStack_a0 = plVar13;
  if ((bRam0000000008d6dcaf & 1) == 0) {
    func_0x03b38a70(PTR_DAT_087a75f0);
    func_0x03b38a70(PTR_DAT_087a75f8);
    func_0x03b38a70(PTR_DAT_087960b0);
    bRam0000000008d6dcaf = 1;
  }
  puVar29 = PTR_DAT_087a75f8;
  plVar28 = (long *)plVar8[0xc];
  param_3 = (long *)0x0;
  if (plVar28 != (long *)0x0) {
    lVar11 = *plVar28;
    uVar27 = (ulong)*(ushort *)(lVar11 + 0x12e);
    if (uVar27 != 0) {
      piVar25 = (int *)(*(long *)(lVar11 + 0xb0) + 8);
      do {
        if (*(long *)(piVar25 + -2) == *(long *)PTR_DAT_087a75f8) {
          puVar12 = (undefined8 *)(lVar11 + (long)*piVar25 * 0x10 + 0x138);
          goto LAB_03fed804;
        }
        uVar27 = uVar27 - 1;
        piVar25 = piVar25 + 4;
      } while (uVar27 != 0);
    }
    puVar12 = (undefined8 *)func_0x03b70e70(plVar28,*(long *)PTR_DAT_087a75f8,0);
LAB_03fed804:
    iVar5 = (*(code *)*puVar12)(plVar28,puVar12[1]);
    param_3 = (long *)plVar8[0xc];
    if (iVar5 == 1) {
      if (param_3 != (long *)0x0) {
        lVar11 = *param_3;
        uVar27 = (ulong)*(ushort *)(lVar11 + 0x12e);
        if (uVar27 != 0) {
          piVar25 = (int *)(*(long *)(lVar11 + 0xb0) + 8);
          do {
            if (*(long *)(piVar25 + -2) == *(long *)puVar29) {
              puVar12 = (undefined8 *)(lVar11 + (long)(*piVar25 + 0x10) * 0x10 + 0x138);
              goto LAB_03fed8b4;
            }
            uVar27 = uVar27 - 1;
            piVar25 = piVar25 + 4;
          } while (uVar27 != 0);
        }
        puVar12 = (undefined8 *)func_0x03b70e70(param_3,*(long *)puVar29,0x10);
LAB_03fed8b4:
        plVar28 = (long *)(*(code *)*puVar12)(param_3,puVar12[1]);
        puVar39 = PTR_DAT_087a75f0;
        if (plVar28 != (long *)0x0) {
          lVar11 = *plVar28;
          uVar27 = (ulong)*(ushort *)(lVar11 + 0x12e);
          if (uVar27 != 0) {
            piVar25 = (int *)(*(long *)(lVar11 + 0xb0) + 8);
            do {
              if (*(long *)(piVar25 + -2) == *(long *)PTR_DAT_087a75f0) {
                puVar12 = (undefined8 *)(lVar11 + (long)(*piVar25 + 0xd) * 0x10 + 0x138);
                goto LAB_03fed98c;
              }
              uVar27 = uVar27 - 1;
              piVar25 = piVar25 + 4;
            } while (uVar27 != 0);
          }
          puVar12 = (undefined8 *)func_0x03b70e70(plVar28,*(long *)PTR_DAT_087a75f0,0xd);
LAB_03fed98c:
          uVar32 = (*(code *)*puVar12)(plVar28,puVar12[1]);
          if (cRam0000000008d6bda3 == '\0') {
            func_0x03b38a70(PTR_DAT_08795068);
            cRam0000000008d6bda3 = '\x01';
          }
          param_3 = (long *)plVar8[0xc];
          if (param_3 != (long *)0x0) {
            lVar11 = *param_3;
            lVar23 = *(long *)(*(long *)PTR_DAT_08795068 + 0xb8);
            uVar27 = (ulong)*(ushort *)(lVar11 + 0x12e);
            uVar40 = *(undefined4 *)(lVar23 + 0x24);
            uVar41 = *(undefined4 *)(lVar23 + 0x28);
            uVar43 = *(undefined4 *)(lVar23 + 0x2c);
            if (uVar27 != 0) {
              piVar25 = (int *)(*(long *)(lVar11 + 0xb0) + 8);
              do {
                if (*(long *)(piVar25 + -2) == *(long *)puVar29) {
                  puVar12 = (undefined8 *)(lVar11 + (long)(*piVar25 + 0x10) * 0x10 + 0x138);
                  goto LAB_03feda9c;
                }
                uVar27 = uVar27 - 1;
                piVar25 = piVar25 + 4;
              } while (uVar27 != 0);
            }
            puVar12 = (undefined8 *)func_0x03b70e70(param_3,*(long *)puVar29,0x10);
LAB_03feda9c:
            plVar28 = (long *)(*(code *)*puVar12)(param_3,puVar12[1]);
            if (plVar28 != (long *)0x0) {
              lVar23 = *plVar28;
              lVar11 = *(long *)puVar39;
              uVar27 = (ulong)*(ushort *)(lVar23 + 0x12e);
              if (uVar27 != 0) {
                piVar25 = (int *)(*(long *)(lVar23 + 0xb0) + 8);
                do {
                  if (*(long *)(piVar25 + -2) == lVar11) {
                    puVar12 = (undefined8 *)(lVar23 + (long)(*piVar25 + 0x13) * 0x10 + 0x138);
                    goto LAB_03fedb64;
                  }
                  uVar27 = uVar27 - 1;
                  piVar25 = piVar25 + 4;
                } while (uVar27 != 0);
              }
              puVar12 = (undefined8 *)func_0x03b70e70(plVar28,lVar11,0x13);
LAB_03fedb64:
              fVar34 = (float)(*(code *)*puVar12)(plVar28,puVar12[1]);
              plVar8 = (long *)plVar8[0xc];
              param_3 = plVar28;
              if (plVar8 != (long *)0x0) {
                lVar11 = *plVar8;
                uVar27 = (ulong)*(ushort *)(lVar11 + 0x12e);
                if (uVar27 != 0) {
                  piVar25 = (int *)(*(long *)(lVar11 + 0xb0) + 8);
                  do {
                    if (*(long *)(piVar25 + -2) == *(long *)puVar29) {
                      puVar12 = (undefined8 *)(lVar11 + (long)(*piVar25 + 0x10) * 0x10 + 0x138);
                      goto LAB_03fedc3c;
                    }
                    uVar27 = uVar27 - 1;
                    piVar25 = piVar25 + 4;
                  } while (uVar27 != 0);
                }
                puVar12 = (undefined8 *)func_0x03b70e70(plVar8,*(long *)puVar29,0x10);
LAB_03fedc3c:
                plVar28 = (long *)(*(code *)*puVar12)(plVar8,puVar12[1]);
                if (plVar28 != (long *)0x0) {
                  lVar23 = *plVar28;
                  lVar11 = *(long *)puVar39;
                  uVar27 = (ulong)*(ushort *)(lVar23 + 0x12e);
                  if (uVar27 != 0) {
                    piVar25 = (int *)(*(long *)(lVar23 + 0xb0) + 8);
                    do {
                      if (*(long *)(piVar25 + -2) == lVar11) {
                        puVar12 = (undefined8 *)(lVar23 + (long)(*piVar25 + 0x14) * 0x10 + 0x138);
                        goto LAB_03fedd04;
                      }
                      uVar27 = uVar27 - 1;
                      piVar25 = piVar25 + 4;
                    } while (uVar27 != 0);
                  }
                  puVar12 = (undefined8 *)func_0x03b70e70(plVar28,lVar11,0x14);
LAB_03fedd04:
                  fVar38 = (float)(*(code *)*puVar12)(plVar28,puVar12[1]);
                  uVar6 = func_0x07b8d420(uVar21,0);
                  if (*(int *)(*(long *)PTR_DAT_087960b0 + 0xe4) == 0) {
                    func_0x03b38bec(*(long *)PTR_DAT_087960b0);
                  }
                  plStack_b0 = plStack_c0;
                  plStack_b8 = (long *)puStack_c8;
                  puVar29 = PTR_DAT_087960b0;
                  puStack_c8 = (undefined *)uStack_d8;
                  plStack_c0 = (long *)uStack_d0;
                  uStack_d0 = (code *)unaff_d11;
                  if ((bRam0000000008d87499 & 1) == 0) {
                    func_0x03b38a70(PTR_DAT_087960b0,0);
                    bRam0000000008d87499 = 1;
                  }
                  if (*(int *)(*(long *)puVar29 + 0xe4) == 0) {
                    func_0x03b38bec();
                  }
                  uVar7 = func_0x07c3ac2c(uVar32,fVar36,fVar37,uVar40,uVar41,uVar43,
                                          fVar34 + fVar38 * 0.5,auStack_de + -10,uVar6,0);
                  return (long *)(ulong)(uVar7 & 1);
                }
              }
            }
          }
        }
      }
    }
    else if (param_3 != (long *)0x0) {
      lVar11 = *param_3;
      uVar27 = (ulong)*(ushort *)(lVar11 + 0x12e);
      if (uVar27 != 0) {
        piVar25 = (int *)(*(long *)(lVar11 + 0xb0) + 8);
        do {
          if (*(long *)(piVar25 + -2) == *(long *)puVar29) {
            puVar12 = (undefined8 *)(lVar11 + (long)(*piVar25 + 0x10) * 0x10 + 0x138);
            goto LAB_03fed920;
          }
          uVar27 = uVar27 - 1;
          piVar25 = piVar25 + 4;
        } while (uVar27 != 0);
      }
      puVar12 = (undefined8 *)func_0x03b70e70(param_3,*(long *)puVar29,0x10);
LAB_03fed920:
      plVar28 = (long *)(*(code *)*puVar12)(param_3,puVar12[1]);
      puVar39 = PTR_DAT_087a75f0;
      if (plVar28 != (long *)0x0) {
        lVar11 = *plVar28;
        uVar27 = (ulong)*(ushort *)(lVar11 + 0x12e);
        if (uVar27 != 0) {
          piVar25 = (int *)(*(long *)(lVar11 + 0xb0) + 8);
          do {
            if (*(long *)(piVar25 + -2) == *(long *)PTR_DAT_087a75f0) {
              puVar12 = (undefined8 *)(lVar11 + (long)(*piVar25 + 0x13) * 0x10 + 0x138);
              goto LAB_03feda34;
            }
            uVar27 = uVar27 - 1;
            piVar25 = piVar25 + 4;
          } while (uVar27 != 0);
        }
        puVar12 = (undefined8 *)func_0x03b70e70(plVar28,*(long *)PTR_DAT_087a75f0,0x13);
LAB_03feda34:
        fVar34 = (float)(*(code *)*puVar12)(plVar28,puVar12[1]);
        param_3 = (long *)plVar8[0xc];
        if (param_3 != (long *)0x0) {
          lVar11 = *param_3;
          uVar27 = (ulong)*(ushort *)(lVar11 + 0x12e);
          if (uVar27 != 0) {
            piVar25 = (int *)(*(long *)(lVar11 + 0xb0) + 8);
            do {
              if (*(long *)(piVar25 + -2) == *(long *)puVar29) {
                puVar12 = (undefined8 *)(lVar11 + (long)(*piVar25 + 0x10) * 0x10 + 0x138);
                goto LAB_03fedb00;
              }
              uVar27 = uVar27 - 1;
              piVar25 = piVar25 + 4;
            } while (uVar27 != 0);
          }
          puVar12 = (undefined8 *)func_0x03b70e70(param_3,*(long *)puVar29,0x10);
LAB_03fedb00:
          plVar28 = (long *)(*(code *)*puVar12)(param_3,puVar12[1]);
          if (plVar28 != (long *)0x0) {
            lVar23 = *plVar28;
            lVar11 = *(long *)puVar39;
            uVar27 = (ulong)*(ushort *)(lVar23 + 0x12e);
            if (uVar27 != 0) {
              piVar25 = (int *)(*(long *)(lVar23 + 0xb0) + 8);
              do {
                if (*(long *)(piVar25 + -2) == lVar11) {
                  puVar12 = (undefined8 *)(lVar23 + (long)(*piVar25 + 0xe) * 0x10 + 0x138);
                  goto LAB_03fedbcc;
                }
                uVar27 = uVar27 - 1;
                piVar25 = piVar25 + 4;
              } while (uVar27 != 0);
            }
            puVar12 = (undefined8 *)func_0x03b70e70(plVar28,lVar11,0xe);
LAB_03fedbcc:
            fVar38 = (float)(*(code *)*puVar12)(plVar28,puVar12[1]);
            plVar8 = (long *)plVar8[0xc];
            param_3 = plVar28;
            if (plVar8 != (long *)0x0) {
              lVar11 = *plVar8;
              uVar27 = (ulong)*(ushort *)(lVar11 + 0x12e);
              fVar31 = fVar37;
              fVar35 = fVar36;
              if (uVar27 != 0) {
                piVar25 = (int *)(*(long *)(lVar11 + 0xb0) + 8);
                do {
                  if (*(long *)(piVar25 + -2) == *(long *)puVar29) {
                    puVar12 = (undefined8 *)(lVar11 + (long)(*piVar25 + 0x10) * 0x10 + 0x138);
                    goto LAB_03fedca0;
                  }
                  uVar27 = uVar27 - 1;
                  piVar25 = piVar25 + 4;
                } while (uVar27 != 0);
              }
              puVar12 = (undefined8 *)func_0x03b70e70(plVar8,*(long *)puVar29,0x10);
LAB_03fedca0:
              plVar28 = (long *)(*(code *)*puVar12)(plVar8,puVar12[1]);
              if (plVar28 != (long *)0x0) {
                lVar23 = *plVar28;
                lVar11 = *(long *)puVar39;
                uVar27 = (ulong)*(ushort *)(lVar23 + 0x12e);
                if (uVar27 != 0) {
                  piVar25 = (int *)(*(long *)(lVar23 + 0xb0) + 8);
                  do {
                    if (*(long *)(piVar25 + -2) == lVar11) {
                      puVar12 = (undefined8 *)(lVar23 + (long)(*piVar25 + 10) * 0x10 + 0x138);
                      goto LAB_03fedd9c;
                    }
                    uVar27 = uVar27 - 1;
                    piVar25 = piVar25 + 4;
                  } while (uVar27 != 0);
                }
                puVar12 = (undefined8 *)func_0x03b70e70(plVar28,lVar11,10);
LAB_03fedd9c:
                lVar11 = (*(code *)*puVar12)(plVar28,puVar12[1]);
                plVar8 = plVar28;
                if (lVar11 != 0) {
                  fVar42 = fVar34 + -0.5;
                  fVar33 = (float)func_0x07b9e368(lVar11,0);
                  uVar32 = func_0x07b8d420(uVar21,0);
                  if (*(int *)(*(long *)PTR_DAT_087960b0 + 0xe4) == 0) {
                    func_0x03b38bec(*(long *)PTR_DAT_087960b0);
                  }
                  plVar28 = plStack_b0;
                  plStack_b0 = plStack_c0;
                  plStack_b8 = (long *)puStack_c8;
                  puVar29 = PTR_DAT_087960b0;
                  puStack_c8 = (undefined *)uStack_d8;
                  plStack_c0 = (long *)uStack_d0;
                  uStack_d0 = (code *)unaff_d11;
                  if ((bRam0000000008d874d7 & 1) == 0) {
                    func_0x03b38a70(PTR_DAT_087960b0,0);
                    bRam0000000008d874d7 = 1;
                  }
                  if (*(int *)(*(long *)puVar29 + 0xe4) == 0) {
                    func_0x03b38bec();
                  }
                  puVar29 = PTR_DAT_087960b0;
                  uStack_d0 = (code *)plStack_c0;
                  uStack_d8 = (long *)puStack_c8;
                  puStack_c8 = (undefined *)plStack_b8;
                  plStack_c0 = plStack_b0;
                  plStack_b0 = plVar28;
                  if ((bRam0000000008d874d6 & 1) == 0) {
                    func_0x03b38a70(PTR_DAT_087960b0,0);
                    bRam0000000008d874d6 = 1;
                  }
                  if (*(int *)(*(long *)puVar29 + 0xe4) == 0) {
                    func_0x03b38bec();
                  }
                  puVar29 = PTR_DAT_087960b0;
                  plStack_b8 = plStack_c0;
                  plStack_c0 = (long *)puStack_c8;
                  puStack_c8 = (undefined *)0x0;
                  uStack_d8 = (long *)CONCAT44(fVar38 + fVar42 * fVar33,(undefined4)uStack_d8);
                  uStack_d0 = (code *)CONCAT44(fVar37 + fVar42 * fVar31,fVar36 + fVar42 * fVar35);
                  if ((bRam0000000008d874d5 & 1) == 0) {
                    func_0x03b38a70(PTR_DAT_087960b0,uVar32,0);
                    bRam0000000008d874d5 = 1;
                  }
                  if (*(int *)(*(long *)puVar29 + 0xe4) == 0) {
                    func_0x03b38bec();
                  }
                  if (pcRam0000000008d87518 == (code *)0x0) {
                    pcRam0000000008d87518 = (code *)func_0x03b38a34(&UNK_0198423f);
                  }
                  uVar7 = (*pcRam0000000008d87518)(fVar34,&puStack_c8,(long)&uStack_d8 + 4,uVar32,0)
                  ;
                  return (long *)(ulong)(uVar7 & 1);
                }
              }
            }
          }
        }
      }
    }
  }
  lVar11 = func_0x03b38d18();
  pplVar4 = (long **)auStack_120;
  auStack_120[0] = 0x3fede3c;
  param_1 = (long *)0x8d6d000;
  plStack_110 = plVar8;
  uStack_108 = uVar21;
  if ((bRam0000000008d6dcb1 & 1) == 0) {
    func_0x03b38a70(PTR_DAT_087a9350);
    bRam0000000008d6dcb1 = 1;
  }
  plVar28 = *(long **)(lVar11 + 0xa0);
  if (plVar28 == (long *)0x0) {
    uVar9 = 0x3fedee0;
    plVar28 = (long *)func_0x03b38d18();
    param_2 = 0;
il2cpp_UnityEngine_Component___ctor:
    puVar29 = PTR_DAT_08794270;
    *(undefined8 *)((long)pplVar4 + -0x20) = uVar9;
    *(long **)((long)pplVar4 + -0x18) = param_3;
    *(long **)((long)pplVar4 + -0x10) = param_1;
    *(long *)((long)pplVar4 + -8) = param_2;
    if ((bRam0000000008d83ee5 & 1) == 0) {
      func_0x03b38a70(PTR_DAT_08794270,0);
      bRam0000000008d83ee5 = 1;
    }
    if (*(int *)(*(long *)puVar29 + 0xe4) == 0) {
      func_0x03b38bec();
    }
    return plVar28;
  }
  lVar11 = *plVar28;
  uVar27 = (ulong)*(ushort *)(lVar11 + 0x12e);
  if (uVar27 != 0) {
    piVar25 = (int *)(*(long *)(lVar11 + 0xb0) + 8);
    do {
      if (*(long *)(piVar25 + -2) == *(long *)PTR_DAT_087a9350) {
        puVar12 = (undefined8 *)(lVar11 + (long)(*piVar25 + 4) * 0x10 + 0x138);
        goto LAB_03fedec8;
      }
      uVar27 = uVar27 - 1;
      piVar25 = piVar25 + 4;
    } while (uVar27 != 0);
  }
  puVar12 = (undefined8 *)func_0x03b70e70(plVar28,*(long *)PTR_DAT_087a9350,4);
LAB_03fedec8:
                    /* WARNING: Could not recover jumptable at 0x03feded8. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  plVar28 = (long *)(*(code *)*puVar12)(plVar28,puVar12[1]);
  return plVar28;
  while( true ) {
    uVar27 = uVar27 - 1;
    piVar25 = piVar25 + 4;
    if (uVar27 == 0) break;
LAB_03fef688:
    if (*(long *)(piVar25 + -2) == *(long *)PTR_DAT_087a75f8) {
      puVar12 = (undefined8 *)(lVar23 + (long)*piVar25 * 0x10 + 0x138);
      goto LAB_03fef6bc;
    }
  }
LAB_03fef6a0:
  puVar12 = (undefined8 *)func_0x03b70e70(plVar28,*(long *)PTR_DAT_087a75f8,0);
LAB_03fef6bc:
  iVar5 = (*(code *)*puVar12)(plVar28,puVar12[1]);
  if (iVar5 == 0) {
    plVar10 = (long *)(lVar11 + 0x18);
    plVar13 = (long *)*plVar10;
    if (plVar13 != (long *)0x0) {
      lVar23 = *plVar13;
      uVar27 = (ulong)*(ushort *)(lVar23 + 0x12e);
      if (uVar27 != 0) {
        piVar25 = (int *)(*(long *)(lVar23 + 0xb0) + 8);
        do {
          if (*(long *)(piVar25 + -2) == *(long *)puVar29) {
            puVar12 = (undefined8 *)(lVar23 + (long)(*piVar25 + 0x10) * 0x10 + 0x138);
            goto LAB_03fef838;
          }
          uVar27 = uVar27 - 1;
          piVar25 = piVar25 + 4;
        } while (uVar27 != 0);
      }
      puVar12 = (undefined8 *)func_0x03b70e70(plVar13,*(long *)puVar29,0x10);
LAB_03fef838:
      plVar13 = (long *)(*(code *)*puVar12)(plVar13,puVar12[1]);
      uVar9 = func_0x03b38d08(*(undefined8 *)PTR_DAT_087a85c8);
      func_0x067ae0e4(uVar9,lVar11,*(undefined8 *)PTR_DAT_087ad620,0);
      if (plVar13 == (long *)0x0) goto LAB_03fefb9c;
      lVar23 = *plVar13;
      uVar27 = (ulong)*(ushort *)(lVar23 + 0x12e);
      if (uVar27 != 0) {
        piVar25 = (int *)(*(long *)(lVar23 + 0xb0) + 8);
        do {
          if (*(long *)(piVar25 + -2) == *(long *)PTR_DAT_087a75f0) {
            puVar12 = (undefined8 *)(lVar23 + (long)(*piVar25 + 3) * 0x10 + 0x138);
            goto LAB_03fef8d4;
          }
          uVar27 = uVar27 - 1;
          piVar25 = piVar25 + 4;
        } while (uVar27 != 0);
      }
      puVar12 = (undefined8 *)func_0x03b70e70(plVar13,*(long *)PTR_DAT_087a75f0,3);
LAB_03fef8d4:
      (*(code *)*puVar12)(plVar13,uVar9,puVar12[1]);
    }
    lVar23 = *plVar28;
    uVar27 = (ulong)*(ushort *)(lVar23 + 0x12e);
    if (uVar27 != 0) {
      piVar25 = (int *)(*(long *)(lVar23 + 0xb0) + 8);
      do {
        if (*(long *)(piVar25 + -2) == *(long *)puVar29) {
          puVar12 = (undefined8 *)(lVar23 + (long)(*piVar25 + 0x10) * 0x10 + 0x138);
          goto LAB_03fef934;
        }
        uVar27 = uVar27 - 1;
        piVar25 = piVar25 + 4;
      } while (uVar27 != 0);
    }
    puVar12 = (undefined8 *)func_0x03b70e70(plVar28,*(long *)puVar29,0x10);
LAB_03fef934:
    plVar13 = (long *)(*(code *)*puVar12)(plVar28,puVar12[1]);
    uVar9 = func_0x03b38d08(*(undefined8 *)PTR_DAT_087a85c8);
    func_0x067ae0e4(uVar9,lVar11,*(undefined8 *)PTR_DAT_087ad620,0);
    if (plVar13 == (long *)0x0) goto LAB_03fefb9c;
    lVar11 = *plVar13;
    uVar27 = (ulong)*(ushort *)(lVar11 + 0x12e);
    if (uVar27 != 0) {
      piVar25 = (int *)(*(long *)(lVar11 + 0xb0) + 8);
      do {
        if (*(long *)(piVar25 + -2) == *(long *)PTR_DAT_087a75f0) {
          puVar12 = (undefined8 *)(lVar11 + (long)(*piVar25 + 2) * 0x10 + 0x138);
          goto LAB_03fef9d0;
        }
        uVar27 = uVar27 - 1;
        piVar25 = piVar25 + 4;
      } while (uVar27 != 0);
    }
    puVar12 = (undefined8 *)func_0x03b70e70(plVar13,*(long *)PTR_DAT_087a75f0,2);
LAB_03fef9d0:
    (*(code *)*puVar12)(plVar13,uVar9,puVar12[1]);
    *plVar10 = (long)plVar28;
LAB_03fefb60:
    pplVar3 = (long **)auStack_40;
    pcVar30 = il2cpp_Units_CoreUnit_Movement_UnitsMovementManager__UnitSpawned;
    goto SUB_03b38a1c;
  }
  lVar23 = *plVar28;
  uVar27 = (ulong)*(ushort *)(lVar23 + 0x12e);
  if (uVar27 != 0) {
    piVar25 = (int *)(*(long *)(lVar23 + 0xb0) + 8);
    do {
      if (*(long *)(piVar25 + -2) == *(long *)puVar29) {
        puVar12 = (undefined8 *)(lVar23 + (long)*piVar25 * 0x10 + 0x138);
        goto LAB_03fef764;
      }
      uVar27 = uVar27 - 1;
      piVar25 = piVar25 + 4;
    } while (uVar27 != 0);
  }
  puVar12 = (undefined8 *)func_0x03b70e70(plVar28,*(long *)puVar29,0);
LAB_03fef764:
  plVar10 = (long *)(*(code *)*puVar12)(plVar28,puVar12[1]);
  if ((int)plVar10 == 0) {
    return plVar10;
  }
  lVar23 = *plVar28;
  uVar27 = (ulong)*(ushort *)(lVar23 + 0x12e);
  if (uVar27 != 0) {
    piVar25 = (int *)(*(long *)(lVar23 + 0xb0) + 8);
    do {
      if (*(long *)(piVar25 + -2) == *(long *)puVar29) {
        puVar12 = (undefined8 *)(lVar23 + (long)(*piVar25 + 5) * 0x10 + 0x138);
        goto LAB_03fef7c4;
      }
      uVar27 = uVar27 - 1;
      piVar25 = piVar25 + 4;
    } while (uVar27 != 0);
  }
  puVar12 = (undefined8 *)func_0x03b70e70(plVar28,*(long *)puVar29,5);
LAB_03fef7c4:
  plVar10 = (long *)(*(code *)*puVar12)(plVar28,puVar12[1]);
  if (((ulong)plVar10 & 1) != 0) {
    return plVar10;
  }
  lVar23 = *plVar28;
  uVar27 = (ulong)*(ushort *)(lVar23 + 0x12e);
  if (uVar27 != 0) {
    piVar25 = (int *)(*(long *)(lVar23 + 0xb0) + 8);
    do {
      if (*(long *)(piVar25 + -2) == *(long *)puVar29) {
        puVar12 = (undefined8 *)(lVar23 + (long)(*piVar25 + 0x10) * 0x10 + 0x138);
        goto LAB_03fefa00;
      }
      uVar27 = uVar27 - 1;
      piVar25 = piVar25 + 4;
    } while (uVar27 != 0);
  }
  puVar12 = (undefined8 *)func_0x03b70e70(plVar28,*(long *)puVar29,0x10);
LAB_03fefa00:
  plVar10 = (long *)(*(code *)*puVar12)(plVar28,puVar12[1]);
  uVar9 = func_0x03b38d08(*(undefined8 *)PTR_DAT_087a85c8);
  func_0x067ae0e4(uVar9,lVar11,*(undefined8 *)PTR_DAT_087ad620,0);
  if (plVar10 == (long *)0x0) {
LAB_03fefb9c:
    auVar46 = func_0x03b38d18();
    lVar11 = 0x28;
    if (auVar46._8_4_ != 2) {
      lVar11 = 0x20;
    }
    return *(long **)(auVar46._0_8_ + lVar11);
  }
  lVar23 = *plVar10;
  uVar27 = (ulong)*(ushort *)(lVar23 + 0x12e);
  if (uVar27 != 0) {
    piVar25 = (int *)(*(long *)(lVar23 + 0xb0) + 8);
    do {
      if (*(long *)(piVar25 + -2) == *(long *)PTR_DAT_087a75f0) {
        puVar12 = (undefined8 *)(lVar23 + (long)(*piVar25 + 2) * 0x10 + 0x138);
        goto LAB_03fefa9c;
      }
      uVar27 = uVar27 - 1;
      piVar25 = piVar25 + 4;
    } while (uVar27 != 0);
  }
  puVar12 = (undefined8 *)func_0x03b70e70(plVar10,*(long *)PTR_DAT_087a75f0,2);
LAB_03fefa9c:
  (*(code *)*puVar12)(plVar10,uVar9,puVar12[1]);
  lVar23 = *plVar28;
  uVar27 = (ulong)*(ushort *)(lVar23 + 0x12e);
  if (uVar27 != 0) {
    piVar25 = (int *)(*(long *)(lVar23 + 0xb0) + 8);
    do {
      if (*(long *)(piVar25 + -2) == *(long *)puVar29) {
        puVar12 = (undefined8 *)(lVar23 + (long)*piVar25 * 0x10 + 0x138);
        goto LAB_03fefaf8;
      }
      uVar27 = uVar27 - 1;
      piVar25 = piVar25 + 4;
    } while (uVar27 != 0);
  }
  puVar12 = (undefined8 *)func_0x03b70e70(plVar28,*(long *)puVar29,0);
LAB_03fefaf8:
  iVar5 = (*(code *)*puVar12)(plVar28,puVar12[1]);
  pcVar30 = pcStack_70;
  lVar23 = 0x28;
  if (iVar5 != 2) {
    lVar23 = 0x20;
  }
  lVar11 = *(long *)(lVar11 + lVar23);
  if (lVar11 == 0) goto LAB_03fefb9c;
  lVar23 = *(long *)(lVar11 + 0x10);
  lVar24 = *(long *)PTR_DAT_087a8718;
  *(int *)(lVar11 + 0x1c) = *(int *)(lVar11 + 0x1c) + 1;
  if (lVar23 == 0) goto LAB_03fefb9c;
  uVar7 = *(uint *)(lVar11 + 0x18);
  if (uVar7 < *(uint *)(lVar23 + 0x18)) {
    *(uint *)(lVar11 + 0x18) = uVar7 + 1;
    plVar10 = (long *)(lVar23 + (long)(int)uVar7 * 8 + 0x20);
    *plVar10 = (long)plVar28;
    goto LAB_03fefb60;
  }
  uVar7 = *(uint *)(lVar11 + 0x18);
  lVar23 = *(long *)(*(long *)(*(long *)(*(long *)(*(long *)(*(long *)(lVar24 + 0x20) + 0xc0) + 0x70
                                                  ) + 0x20) + 0xc0) + 0x78);
  pcStack_70 = il2cpp_Units_CoreUnit_Movement_UnitsMovementManager__UnitSpawned;
  func_0x0547ade8(lVar11,uVar7 + 1);
  lVar24 = *(long *)(lVar11 + 0x10);
  *(uint *)(lVar11 + 0x18) = uVar7 + 1;
  if (lVar24 == 0) {
    func_0x03b38d18();
  }
  else if (uVar7 < *(uint *)(lVar24 + 0x18)) {
    plVar10 = (long *)(lVar24 + (long)(int)uVar7 * 8 + 0x20);
    *plVar10 = (long)plVar28;
    pplVar3 = (long **)auStack_40;
    pcVar30 = pcStack_70;
    goto SUB_03b38a1c;
  }
  auVar44 = func_0x03b38d20();
  lVar18 = auVar44._8_8_;
  lVar11 = auVar44._0_8_;
  pplVar3 = &plStack_a0;
  plStack_a0 = (long *)0x547a870;
  lVar19 = *(long *)(*(long *)(*(long *)(lVar23 + 0x20) + 0xc0) + 0x58);
  func_0x04ccb038(lVar18,0x14);
  lVar24 = *(long *)(*(long *)(*(long *)(lVar23 + 0x20) + 0xc0) + 0x48);
  if ((*(ushort *)(lVar24 + 0x135) & 1) == 0) {
    lVar24 = func_0x03b70b34(lVar24);
  }
  if (lVar18 == 0) {
LAB_0547a8e8:
    lVar14 = 0;
  }
  else {
    lVar14 = func_0x03b38bf0(lVar18,lVar24);
    if (lVar14 == 0) {
      func_0x03b39098(lVar18,lVar24);
      goto LAB_0547a8e8;
    }
  }
  lVar24 = *(long *)(lVar11 + 0x10);
  lVar22 = *(long *)(*(long *)(*(long *)(lVar23 + 0x20) + 0xc0) + 0x80);
  *(int *)(lVar11 + 0x1c) = *(int *)(lVar11 + 0x1c) + 1;
  if (lVar24 != 0) {
    uVar7 = *(uint *)(lVar11 + 0x18);
    if (uVar7 < *(uint *)(lVar24 + 0x18)) {
      *(uint *)(lVar11 + 0x18) = uVar7 + 1;
      plVar10 = (long *)(lVar24 + (long)(int)uVar7 * 8 + 0x20);
      *plVar10 = lVar14;
      pcVar30 = (code *)0x547a930;
SUB_03b38a1c:
      if (iRam0000000008fa0450 != 0) {
        *(code **)((long)pplVar3 + -0x10) = pcVar30;
        plVar10 = (long *)func_0x03c271b0(1L << ((ulong)plVar10 >> 0xc & 0x3f),
                                          ((ulong)plVar10 >> 0x12 & 0x7fff) * 8 + 0x8dd4428);
      }
      return plVar10;
    }
    func_0x0547a804(lVar11,lVar14,*(undefined8 *)(*(long *)(*(long *)(lVar22 + 0x20) + 0xc0) + 0x70)
                   );
LAB_0547a948:
    return (long *)(ulong)(*(int *)(lVar11 + 0x18) - 1);
  }
  auVar46 = func_0x03b38d18();
  uVar9 = auVar46._0_8_;
  if (auVar46._8_4_ == 1) {
    puVar12 = (undefined8 *)func_0x0825eb20(uVar9);
    uVar9 = func_0x03b38a84(PTR_DAT_0879f1c8);
    uVar27 = func_0x03b39120(uVar9,*(undefined8 *)*puVar12);
    if ((uVar27 & 1) != 0) {
      func_0x0825eb30();
      uVar9 = *(undefined8 *)(*(long *)(*(long *)(lVar23 + 0x20) + 0xc0) + 0x68);
      if (*(int *)(*(long *)(PTR_DAT_08794570 + 0xe0) + 0xe4) == 0) {
        func_0x03b38bec();
      }
      uVar9 = func_0x08186480(uVar9,0);
      func_0x0819887c(lVar18,uVar9,0);
      goto LAB_0547a948;
    }
    puVar15 = (undefined8 *)func_0x0825eb50(8);
    *puVar15 = *puVar12;
    lVar19 = 0;
    uVar9 = func_0x0825eb60(puVar15,&PTR__ZTVN10__cxxabiv117__class_type_infoE_16__08265058);
    func_0x0825eb30();
  }
  func_0x03c2743c(uVar9);
  auVar45 = func_0x03690690();
  plVar13 = auVar45._8_8_;
  plVar10 = auVar45._0_8_;
  uVar7 = *(uint *)(plVar10 + 3);
  lVar24 = *(long *)(*(long *)(*(long *)(lVar19 + 0x20) + 0xc0) + 0x90);
  uVar27 = (ulong)uVar7;
  uStack_d0 = pcVar30;
  puStack_c8 = puStack_68;
  plVar28 = plVar13;
  plStack_c0 = (long *)uVar9;
  plStack_b8 = (long *)lVar23;
  if ((bRam0000000008d71740 & 1) == 0) {
    plStack_b0 = (long *)lVar18;
    puStack_a8 = (undefined *)lVar11;
    func_0x03b38a70(PTR_DAT_08794380);
    func_0x03b38a70(PTR_DAT_08794a08);
    auVar44._8_8_ = plStack_b0;
    auVar44._0_8_ = puStack_a8;
    bRam0000000008d71740 = 1;
  }
  plStack_b0 = auVar44._8_8_;
  puStack_a8 = auVar44._0_8_;
  uStack_d8 = (long *)0x0;
  if (plVar13 == (long *)0x0) {
    func_0x08189230(6,0);
    auVar44._8_8_ = plStack_b0;
    auVar44._0_8_ = puStack_a8;
  }
  plStack_b0 = auVar44._8_8_;
  puStack_a8 = auVar44._0_8_;
  if (*(uint *)(plVar10 + 3) < uVar7) {
    func_0x08199178(0);
    auVar44._8_8_ = plStack_b0;
    auVar44._0_8_ = puStack_a8;
  }
  plStack_b0 = auVar44._8_8_;
  puStack_a8 = auVar44._0_8_;
  lVar11 = *(long *)(*(long *)(*(long *)(lVar24 + 0x20) + 0xc0) + 0x28);
  if ((*(ushort *)(lVar11 + 0x135) & 1) == 0) {
    lVar11 = func_0x03b70b34(lVar11);
    auVar44._8_8_ = plStack_b0;
    auVar44._0_8_ = puStack_a8;
  }
  plStack_b0 = auVar44._8_8_;
  puStack_a8 = auVar44._0_8_;
  plVar8 = (long *)func_0x03b38bf0(plVar13,lVar11);
  if (plVar8 == (long *)0x0) {
    if ((int)uVar7 < (int)plVar10[3]) {
      if (plVar13 != (long *)0x0) {
        lVar11 = *(long *)(*(long *)(*(long *)(lVar24 + 0x20) + 0xc0) + 0x20);
        if ((*(ushort *)(lVar11 + 0x135) & 1) == 0) {
          lVar11 = func_0x03b70b34(lVar11);
        }
        lVar23 = *plVar13;
        uVar21 = (ulong)*(ushort *)(lVar23 + 0x12e);
        if (uVar21 != 0) {
          piVar25 = (int *)(*(long *)(lVar23 + 0xb0) + 8);
          do {
            if (*(long *)(piVar25 + -2) == lVar11) {
              puVar12 = (undefined8 *)(lVar23 + (long)*piVar25 * 0x10 + 0x138);
              goto LAB_0547ba70;
            }
            uVar21 = uVar21 - 1;
            piVar25 = piVar25 + 4;
          } while (uVar21 != 0);
        }
        plVar28 = (long *)0x0;
        puVar12 = (undefined8 *)func_0x03b70e70(plVar13);
LAB_0547ba70:
        uStack_d8 = (long *)(*(code *)*puVar12)(plVar13,puVar12[1]);
        puVar29 = PTR_DAT_08794a08;
        in_stack_ffffffffffffff18 = &uStack_d8;
        while (plVar8 = uStack_d8, uStack_d8 != (long *)0x0) {
          lVar11 = *uStack_d8;
          uVar21 = (ulong)*(ushort *)(lVar11 + 0x12e);
          if (uVar21 != 0) {
            piVar25 = (int *)(*(long *)(lVar11 + 0xb0) + 8);
            do {
              if (*(long *)(piVar25 + -2) == *(long *)puVar29) {
                puVar12 = (undefined8 *)(lVar11 + (long)*piVar25 * 0x10 + 0x138);
                goto LAB_0547bae4;
              }
              uVar21 = uVar21 - 1;
              piVar25 = piVar25 + 4;
            } while (uVar21 != 0);
          }
          plVar28 = (long *)0x0;
          puVar12 = (undefined8 *)func_0x03b70e70(uStack_d8);
LAB_0547bae4:
          plVar16 = (long *)(*(code *)*puVar12)(plVar8,puVar12[1]);
          plVar8 = uStack_d8;
          if (((ulong)plVar16 & 1) == 0) {
            uVar27 = 0;
            iVar5 = 5;
            goto LAB_0547bba8;
          }
          if (uStack_d8 == (long *)0x0) goto LAB_0547bc60;
          lVar11 = *(long *)(*(long *)(*(long *)(lVar24 + 0x20) + 0xc0) + 0x140);
          if ((*(ushort *)(lVar11 + 0x135) & 1) == 0) {
            lVar11 = func_0x03b70b34(lVar11);
          }
          lVar23 = *plVar8;
          uVar21 = (ulong)*(ushort *)(lVar23 + 0x12e);
          if (uVar21 != 0) {
            piVar25 = (int *)(*(long *)(lVar23 + 0xb0) + 8);
            do {
              if (*(long *)(piVar25 + -2) == lVar11) {
                puVar12 = (undefined8 *)(lVar23 + (long)*piVar25 * 0x10 + 0x138);
                goto LAB_0547bb68;
              }
              uVar21 = uVar21 - 1;
              piVar25 = piVar25 + 4;
            } while (uVar21 != 0);
          }
          puVar12 = (undefined8 *)func_0x03b70e70(plVar8,lVar11,0);
LAB_0547bb68:
          plVar28 = (long *)(*(code *)*puVar12)(plVar8,puVar12[1]);
          func_0x0547b56c(plVar10,uVar27,plVar28,
                          *(undefined8 *)(*(long *)(*(long *)(lVar24 + 0x20) + 0xc0) + 0x158));
          uVar27 = (ulong)((int)uVar27 + 1);
        }
        func_0x03b38d18();
LAB_0547bc60:
        func_0x03b38d18();
      }
      func_0x03b38d18();
      do {
        auVar46 = func_0x03b38d10(uVar27);
        if (auVar46._8_4_ != 1) {
          func_0x036906d4(auStack_de + -0x12);
          func_0x03c2743c(auVar46._0_8_);
          auVar44 = func_0x03690690();
          lVar11 = auVar44._0_8_;
          plStack_110 = (long *)0x547bcc0;
          uVar7 = func_0x04dd6a90(*(undefined8 *)(lVar11 + 0x10),auVar44._8_8_,0,
                                  *(undefined4 *)(lVar11 + 0x18),
                                  *(undefined8 *)
                                   (*(long *)(*(long *)(*(long *)(*(long *)(plVar28[4] + 0xc0) +
                                                                 0xd0) + 0x20) + 0xc0) + 0x150));
          if (-1 < (int)uVar7) {
            func_0x0547bf68(lVar11,uVar7);
          }
          return (long *)(ulong)(~uVar7 >> 0x1f);
        }
        puVar17 = (ulong *)func_0x0825eb20(auVar46._0_8_);
        uVar27 = *puVar17;
        plVar16 = (long *)func_0x0825eb30();
        iVar5 = 0;
LAB_0547bba8:
        plVar8 = (long *)*in_stack_ffffffffffffff18;
        if (plVar8 != (long *)0x0) {
          lVar11 = *plVar8;
          uVar21 = (ulong)*(ushort *)(lVar11 + 0x12e);
          if (uVar21 != 0) {
            piVar25 = (int *)(*(long *)(lVar11 + 0xb0) + 8);
            do {
              if (*(long *)(piVar25 + -2) == *(long *)PTR_DAT_08794380) {
                puVar12 = (undefined8 *)(lVar11 + (long)*piVar25 * 0x10 + 0x138);
                goto LAB_0547bc04;
              }
              uVar21 = uVar21 - 1;
              piVar25 = piVar25 + 4;
            } while (uVar21 != 0);
          }
          plVar28 = (long *)0x0;
          puVar12 = (undefined8 *)func_0x03b70e70(plVar8);
LAB_0547bc04:
          plVar16 = (long *)(*(code *)*puVar12)(plVar8,puVar12[1]);
        }
      } while (uVar27 != 0);
      if (iVar5 == 5) goto LAB_0547bc38;
      if (iVar5 != 0) {
        return plVar16;
      }
    }
    plVar16 = (long *)func_0x0547c400(plVar10,plVar13,
                                      *(undefined8 *)
                                       (*(long *)(*(long *)(lVar24 + 0x20) + 0xc0) + 0x40));
  }
  else {
    lVar11 = *(long *)(*(long *)(*(long *)(lVar24 + 0x20) + 0xc0) + 0x28);
    if ((*(ushort *)(lVar11 + 0x135) & 1) == 0) {
      lVar11 = func_0x03b70b34(lVar11);
    }
    lVar23 = *plVar8;
    uVar27 = (ulong)*(ushort *)(lVar23 + 0x12e);
    if (uVar27 != 0) {
      piVar25 = (int *)(*(long *)(lVar23 + 0xb0) + 8);
      do {
        if (*(long *)(piVar25 + -2) == lVar11) {
          puVar12 = (undefined8 *)(lVar23 + (long)*piVar25 * 0x10 + 0x138);
          goto LAB_0547b92c;
        }
        uVar27 = uVar27 - 1;
        piVar25 = piVar25 + 4;
      } while (uVar27 != 0);
    }
    puVar12 = (undefined8 *)func_0x03b70e70(plVar8,lVar11,0);
LAB_0547b92c:
    plVar16 = (long *)(*(code *)*puVar12)(plVar8,puVar12[1]);
    iVar5 = (int)plVar16;
    if (0 < iVar5) {
      func_0x0547ade8(plVar10,(int)plVar10[3] + iVar5,
                      *(undefined8 *)(*(long *)(*(long *)(lVar24 + 0x20) + 0xc0) + 0x78));
      iVar1 = (int)plVar10[3] - uVar7;
      if (iVar1 != 0 && (int)uVar7 <= (int)plVar10[3]) {
        func_0x0819ab80(plVar10[2],uVar7,plVar10[2],iVar5 + uVar7,iVar1,0);
      }
      lVar11 = plVar10[2];
      if (plVar8 == plVar10) {
        func_0x0819ab80(lVar11,0,lVar11,uVar7,uVar7,0);
        plVar16 = (long *)func_0x0819ab80(plVar10[2],iVar5 + uVar7,plVar10[2],uVar7 << 1,
                                          (int)plVar10[3] - uVar7,0);
      }
      else {
        lVar23 = *(long *)(*(long *)(*(long *)(lVar24 + 0x20) + 0xc0) + 0x28);
        if ((*(ushort *)(lVar23 + 0x135) & 1) == 0) {
          lVar23 = func_0x03b70b34(lVar23);
        }
        lVar24 = *plVar8;
        uVar27 = (ulong)*(ushort *)(lVar24 + 0x12e);
        if (uVar27 != 0) {
          piVar25 = (int *)(*(long *)(lVar24 + 0xb0) + 8);
          do {
            if (*(long *)(piVar25 + -2) == lVar23) {
              puVar12 = (undefined8 *)(lVar24 + (long)(*piVar25 + 5) * 0x10 + 0x138);
              goto LAB_0547ba40;
            }
            uVar27 = uVar27 - 1;
            piVar25 = piVar25 + 4;
          } while (uVar27 != 0);
        }
        puVar12 = (undefined8 *)func_0x03b70e70(plVar8,lVar23,5);
LAB_0547ba40:
        plVar16 = (long *)(*(code *)*puVar12)(plVar8,lVar11,uVar7,puVar12[1]);
      }
      *(int *)(plVar10 + 3) = (int)plVar10[3] + iVar5;
    }
  }
LAB_0547bc38:
  *(int *)((long)plVar10 + 0x1c) = *(int *)((long)plVar10 + 0x1c) + 1;
  return plVar16;
}


