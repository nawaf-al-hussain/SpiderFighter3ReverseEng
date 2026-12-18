// Analytics::GetPlayerBodyPosition
// ELF VA: 0x3dd4648  (Ghidra address 0x3ed4648, image base 0x100000)
// exported by scripts/ghidra/ExportGameplayDecomp.java (Ghidra headless)

/* WARNING: Possible PIC construction at 0x03e4edc4: Changing call to branch */
/* WARNING: Possible PIC construction at 0x03e4eddc: Changing call to branch */
/* WARNING: Removing unreachable block (ram,0x03e4edc8) */
/* WARNING: Removing unreachable block (ram,0x03e4eddc) */
/* WARNING: Removing unreachable block (ram,0x03e4ede0) */

undefined8 *
il2cpp_Analytics__GetPlayerBodyPosition
          (undefined1 param_1 [16],undefined4 param_2,undefined4 param_3,long *param_4,
          undefined8 param_5,long *param_6,undefined8 param_7,ulong param_8)

{
  undefined1 auVar1 [16];
  undefined *puVar2;
  undefined *puVar3;
  undefined *puVar4;
  undefined8 *puVar5;
  code **ppcVar6;
  uint uVar7;
  uint uVar8;
  undefined8 uVar9;
  undefined *puVar10;
  undefined8 *puVar11;
  long *plVar12;
  long *plVar13;
  undefined8 *puVar14;
  undefined8 uVar15;
  long *plVar16;
  undefined *puVar17;
  undefined8 uVar18;
  long *extraout_x1;
  undefined8 extraout_x1_00;
  undefined8 extraout_x1_01;
  undefined8 uVar19;
  undefined *puVar20;
  undefined8 uVar21;
  long lVar22;
  long lVar23;
  ulong uVar24;
  ulong uVar25;
  int *piVar26;
  long *plVar27;
  undefined *unaff_x21;
  undefined *unaff_x22;
  undefined *puVar28;
  undefined *unaff_x23;
  long *unaff_x24;
  undefined8 unaff_x25;
  undefined *unaff_x26;
  undefined *unaff_x27;
  undefined *unaff_x28;
  undefined8 unaff_x29;
  code *pcVar29;
  undefined4 uVar30;
  undefined1 auVar31 [16];
  undefined1 auVar32 [16];
  code *pcStack_1a0;
  code *pcStack_180;
  undefined *puStack_158;
  code *apcStack_140 [2];
  code *pcStack_110;
  undefined *puStack_108;
  long *plStack_100;
  long lStack_f8;
  code *pcStack_f0;
  long *plStack_e0;
  long *plStack_d8;
  code *pcStack_d0;
  long *plStack_c0;
  long *plStack_b8;
  code *apcStack_b0 [2];
  long *plStack_a0;
  long *plStack_98;
  code *apcStack_90 [2];
  long *plStack_80;
  long *plStack_78;
  code *pcStack_70;
  undefined *puStack_68;
  long *plStack_60;
  long *plStack_58;
  undefined4 uStack_44;
  undefined4 uStack_38;
  undefined4 uStack_34;
  
  if ((bRam0000000008d6d483 & 1) == 0) {
    func_0x03b38a70(PTR_DAT_08794a00);
    func_0x03b38a70(PTR_DAT_087949e0);
    func_0x03b38a70(PTR_DAT_087949e8);
    func_0x03b38a70(PTR_DAT_087a75e8);
    func_0x03b38a70(PTR_DAT_087a75f0);
    func_0x03b38a70(PTR_DAT_087a75f8);
    func_0x03b38a70(PTR_DAT_087a7600);
    func_0x03b38a70(PTR_DAT_087a7608);
    func_0x03b38a70(PTR_DAT_087a7610);
    bRam0000000008d6d483 = 1;
  }
  puVar20 = PTR_DAT_087a75e8;
  plVar27 = (long *)param_4[9];
  if (plVar27 != (long *)0x0) {
    lVar22 = *plVar27;
    uVar25 = (ulong)*(ushort *)(lVar22 + 0x12e);
    if (uVar25 != 0) {
      piVar26 = (int *)(*(long *)(lVar22 + 0xb0) + 8);
      do {
        if (*(long *)(piVar26 + -2) == *(long *)PTR_DAT_087a75e8) {
          puVar11 = (undefined8 *)(lVar22 + (long)(*piVar26 + 6) * 0x10 + 0x138);
          goto LAB_03ed4740;
        }
        uVar25 = uVar25 - 1;
        piVar26 = piVar26 + 4;
      } while (uVar25 != 0);
    }
    param_6 = (long *)0x6;
    puVar11 = (undefined8 *)func_0x03b70e70(plVar27);
LAB_03ed4740:
    uVar25 = (*(code *)*puVar11)(plVar27,puVar11[1]);
    unaff_x21 = puVar20;
    if ((uVar25 & 1) == 0) {
      puVar14 = (undefined8 *)func_0x03b38d08(*(undefined8 *)PTR_DAT_087949e8);
      func_0x066f6910(puVar14,*(undefined8 *)PTR_DAT_087949e0);
      plVar27 = (long *)PTR_DAT_08794570;
      uStack_34 = 0;
      uVar15 = func_0x03b38bf4(*(undefined8 *)(PTR_DAT_08794570 + 0x48),&uStack_34);
      puVar11 = (undefined8 *)PTR_DAT_08794a00;
      param_4 = (long *)0x0;
      if (puVar14 != (undefined8 *)0x0) {
        func_0x066f76a8(puVar14,*(undefined8 *)PTR_DAT_087a7610,uVar15,
                        *(undefined8 *)PTR_DAT_08794a00);
        uStack_38 = 0;
        uVar15 = func_0x03b38bf4(*(undefined8 *)((long)plVar27 + 0x48),&uStack_38);
        func_0x066f76a8(puVar14,*(undefined8 *)PTR_DAT_087a7608,uVar15,*puVar11);
        uVar15 = *(undefined8 *)((long)plVar27 + 0x48);
        uStack_44 = 0;
LAB_03ed49cc:
        uVar15 = func_0x03b38bf4(uVar15,&uStack_44);
        func_0x066f76a8(puVar14,*(undefined8 *)PTR_DAT_087a7600,uVar15,*puVar11);
        return puVar14;
      }
    }
    else {
      param_4 = (long *)param_4[9];
      if (param_4 != (long *)0x0) {
        lVar22 = *param_4;
        uVar25 = (ulong)*(ushort *)(lVar22 + 0x12e);
        if (uVar25 != 0) {
          piVar26 = (int *)(*(long *)(lVar22 + 0xb0) + 8);
          do {
            if (*(long *)(piVar26 + -2) == *(long *)puVar20) {
              puVar11 = (undefined8 *)(lVar22 + (long)(*piVar26 + 4) * 0x10 + 0x138);
              goto LAB_03ed4844;
            }
            uVar25 = uVar25 - 1;
            piVar26 = piVar26 + 4;
          } while (uVar25 != 0);
        }
        param_6 = (long *)0x4;
        puVar11 = (undefined8 *)func_0x03b70e70(param_4);
LAB_03ed4844:
        plVar12 = (long *)(*(code *)*puVar11)(param_4,puVar11[1]);
        if (plVar12 != (long *)0x0) {
          lVar22 = *plVar12;
          uVar25 = (ulong)*(ushort *)(lVar22 + 0x12e);
          if (uVar25 != 0) {
            piVar26 = (int *)(*(long *)(lVar22 + 0xb0) + 8);
            do {
              if (*(long *)(piVar26 + -2) == *(long *)PTR_DAT_087a75f8) {
                puVar11 = (undefined8 *)(lVar22 + (long)(*piVar26 + 0x10) * 0x10 + 0x138);
                goto LAB_03ed48b0;
              }
              uVar25 = uVar25 - 1;
              piVar26 = piVar26 + 4;
            } while (uVar25 != 0);
          }
          param_6 = (long *)0x10;
          puVar11 = (undefined8 *)func_0x03b70e70(plVar12);
LAB_03ed48b0:
          plVar13 = (long *)(*(code *)*puVar11)(plVar12,puVar11[1]);
          param_4 = plVar12;
          if (plVar13 != (long *)0x0) {
            lVar22 = *plVar13;
            uVar25 = (ulong)*(ushort *)(lVar22 + 0x12e);
            if (uVar25 != 0) {
              piVar26 = (int *)(*(long *)(lVar22 + 0xb0) + 8);
              do {
                if (*(long *)(piVar26 + -2) == *(long *)PTR_DAT_087a75f0) {
                  puVar11 = (undefined8 *)(lVar22 + (long)(*piVar26 + 0xe) * 0x10 + 0x138);
                  goto LAB_03ed491c;
                }
                uVar25 = uVar25 - 1;
                piVar26 = piVar26 + 4;
              } while (uVar25 != 0);
            }
            param_6 = (long *)0xe;
            puVar11 = (undefined8 *)func_0x03b70e70(plVar13);
LAB_03ed491c:
            uVar30 = (*(code *)*puVar11)(plVar13,puVar11[1]);
            puVar14 = (undefined8 *)func_0x03b38d08(*(undefined8 *)PTR_DAT_087949e8);
            func_0x066f6910(puVar14,*(undefined8 *)PTR_DAT_087949e0);
            plVar27 = (long *)PTR_DAT_08794570;
            uStack_34 = uVar30;
            uVar15 = func_0x03b38bf4(*(undefined8 *)(PTR_DAT_08794570 + 0x78),&uStack_34);
            puVar11 = (undefined8 *)PTR_DAT_08794a00;
            param_4 = (long *)0x0;
            if (puVar14 != (undefined8 *)0x0) {
              func_0x066f76a8(puVar14,*(undefined8 *)PTR_DAT_087a7610,uVar15,
                              *(undefined8 *)PTR_DAT_08794a00);
              uStack_38 = param_2;
              uVar15 = func_0x03b38bf4(*(undefined8 *)((long)plVar27 + 0x78),&uStack_38);
              func_0x066f76a8(puVar14,*(undefined8 *)PTR_DAT_087a7608,uVar15,*puVar11);
              uVar15 = *(undefined8 *)((long)plVar27 + 0x78);
              uStack_44 = param_3;
              goto LAB_03ed49cc;
            }
          }
        }
      }
    }
  }
  plVar12 = (long *)func_0x03b38d18();
  pcStack_70 = il2cpp_Analytics__GetSelectedHero;
  puStack_68 = unaff_x21;
  plStack_60 = plVar27;
  plStack_58 = param_4;
  if ((bRam0000000008d6d484 & 1) == 0) {
    func_0x03b38a70(PTR_DAT_087a2c68);
    func_0x03b38a70(PTR_DAT_087a1930);
    func_0x03b38a70(PTR_DAT_087a7618);
    bRam0000000008d6d484 = 1;
  }
  puVar20 = PTR_DAT_087a1930;
  plVar27 = (long *)plVar12[0xc];
  if (plVar27 != (long *)0x0) {
    lVar22 = *plVar27;
    uVar25 = (ulong)*(ushort *)(lVar22 + 0x12e);
    if (uVar25 != 0) {
      piVar26 = (int *)(*(long *)(lVar22 + 0xb0) + 8);
      do {
        if (*(long *)(piVar26 + -2) == *(long *)PTR_DAT_087a1930) {
          puVar11 = (undefined8 *)(lVar22 + (long)*piVar26 * 0x10 + 0x138);
          goto LAB_03ed4ab0;
        }
        uVar25 = uVar25 - 1;
        piVar26 = piVar26 + 4;
      } while (uVar25 != 0);
    }
    param_6 = (long *)0x0;
    puVar11 = (undefined8 *)func_0x03b70e70(plVar27);
LAB_03ed4ab0:
    uVar25 = (*(code *)*puVar11)(plVar27,puVar11[1]);
    if ((uVar25 & 1) == 0) {
      return *(undefined8 **)PTR_DAT_087a7618;
    }
    plVar12 = (long *)plVar12[0xc];
    unaff_x21 = puVar20;
    if (plVar12 != (long *)0x0) {
      lVar22 = *plVar12;
      uVar25 = (ulong)*(ushort *)(lVar22 + 0x12e);
      if (uVar25 != 0) {
        piVar26 = (int *)(*(long *)(lVar22 + 0xb0) + 8);
        do {
          if (*(long *)(piVar26 + -2) == *(long *)puVar20) {
            puVar11 = (undefined8 *)(lVar22 + (long)(*piVar26 + 4) * 0x10 + 0x138);
            goto LAB_03ed4b30;
          }
          uVar25 = uVar25 - 1;
          piVar26 = piVar26 + 4;
        } while (uVar25 != 0);
      }
      param_6 = (long *)0x4;
      puVar11 = (undefined8 *)func_0x03b70e70(plVar12);
LAB_03ed4b30:
      plVar13 = (long *)(*(code *)*puVar11)(plVar12,puVar11[1]);
      if (plVar13 != (long *)0x0) {
        lVar22 = *plVar13;
        uVar25 = (ulong)*(ushort *)(lVar22 + 0x12e);
        if (uVar25 != 0) {
          piVar26 = (int *)(*(long *)(lVar22 + 0xb0) + 8);
          do {
            if (*(long *)(piVar26 + -2) == *(long *)PTR_DAT_087a2c68) {
              puVar11 = (undefined8 *)(lVar22 + (long)(*piVar26 + 2) * 0x10 + 0x138);
              goto LAB_03ed4b9c;
            }
            uVar25 = uVar25 - 1;
            piVar26 = piVar26 + 4;
          } while (uVar25 != 0);
        }
        param_6 = (long *)0x2;
        puVar11 = (undefined8 *)func_0x03b70e70(plVar13);
LAB_03ed4b9c:
        plVar16 = (long *)(*(code *)*puVar11)(plVar13,puVar11[1]);
        plVar12 = plVar13;
        if (plVar16 != (long *)0x0) {
                    /* WARNING: Could not recover jumptable at 0x03ed4bbc. Too many branches */
                    /* WARNING: Treating indirect jump as call */
          puVar11 = (undefined8 *)
                    (**(code **)(*plVar16 + 0x168))(plVar16,*(undefined8 *)(*plVar16 + 0x170));
          return puVar11;
        }
      }
    }
  }
  plVar13 = (long *)func_0x03b38d18();
  apcStack_90[0] = il2cpp_Analytics__GetCashBalance;
  plStack_80 = plVar27;
  plStack_78 = plVar12;
  if ((bRam0000000008d6d485 & 1) == 0) {
    func_0x03b38a70(PTR_DAT_087a0638);
    func_0x03b38a70(PTR_DAT_087a7620);
    bRam0000000008d6d485 = 1;
  }
  plVar27 = (long *)plVar13[0xd];
  if (plVar27 != (long *)0x0) {
    lVar22 = *plVar27;
    uVar25 = (ulong)*(ushort *)(lVar22 + 0x12e);
    if (uVar25 != 0) {
      piVar26 = (int *)(*(long *)(lVar22 + 0xb0) + 8);
      do {
        if (*(long *)(piVar26 + -2) == *(long *)PTR_DAT_087a0638) {
          puVar11 = (undefined8 *)(lVar22 + (long)(*piVar26 + 2) * 0x10 + 0x138);
          goto LAB_03ed4c5c;
        }
        uVar25 = uVar25 - 1;
        piVar26 = piVar26 + 4;
      } while (uVar25 != 0);
    }
    param_6 = (long *)0x2;
    puVar11 = (undefined8 *)func_0x03b70e70(plVar27);
LAB_03ed4c5c:
    uVar25 = (*(code *)*puVar11)(plVar27,puVar11[1]);
    if ((uVar25 & 1) == 0) {
      return (undefined8 *)0x0;
    }
    plVar13 = (long *)plVar13[7];
    if (plVar13 != (long *)0x0) {
      lVar22 = *plVar13;
      uVar25 = (ulong)*(ushort *)(lVar22 + 0x12e);
      if (uVar25 != 0) {
        piVar26 = (int *)(*(long *)(lVar22 + 0xb0) + 8);
        do {
          if (*(long *)(piVar26 + -2) == *(long *)PTR_DAT_087a7620) {
            puVar11 = (undefined8 *)(lVar22 + (long)*piVar26 * 0x10 + 0x138);
            goto LAB_03ed4cd8;
          }
          uVar25 = uVar25 - 1;
          piVar26 = piVar26 + 4;
        } while (uVar25 != 0);
      }
      param_6 = (long *)0x0;
      puVar11 = (undefined8 *)func_0x03b70e70(plVar13);
LAB_03ed4cd8:
      uVar25 = (*(code *)*puVar11)(plVar13,puVar11[1]);
      if (uVar25 != 0) {
        auVar31._8_8_ = 0;
        auVar31._0_8_ = uVar25;
        ppcVar6 = &pcStack_70;
        plVar27 = plStack_78;
        plVar12 = plStack_80;
        pcVar29 = apcStack_90[0];
        goto il2cpp_Fighting_Common_Metagame_Core_Resource__get_Amount;
      }
    }
  }
  plVar12 = (long *)func_0x03b38d18();
  apcStack_b0[0] = il2cpp_Analytics__GetHardCashBalance;
  plStack_a0 = plVar27;
  plStack_98 = plVar13;
  if ((bRam0000000008d6d486 & 1) == 0) {
    func_0x03b38a70(PTR_DAT_087a0638);
    func_0x03b38a70(PTR_DAT_087a7620);
    bRam0000000008d6d486 = 1;
  }
  plVar27 = (long *)plVar12[0xd];
  if (plVar27 != (long *)0x0) {
    lVar22 = *plVar27;
    uVar25 = (ulong)*(ushort *)(lVar22 + 0x12e);
    if (uVar25 != 0) {
      piVar26 = (int *)(*(long *)(lVar22 + 0xb0) + 8);
      do {
        if (*(long *)(piVar26 + -2) == *(long *)PTR_DAT_087a0638) {
          puVar11 = (undefined8 *)(lVar22 + (long)(*piVar26 + 2) * 0x10 + 0x138);
          goto LAB_03ed4d94;
        }
        uVar25 = uVar25 - 1;
        piVar26 = piVar26 + 4;
      } while (uVar25 != 0);
    }
    param_6 = (long *)0x2;
    puVar11 = (undefined8 *)func_0x03b70e70(plVar27);
LAB_03ed4d94:
    uVar25 = (*(code *)*puVar11)(plVar27,puVar11[1]);
    if ((uVar25 & 1) == 0) {
      return (undefined8 *)0x0;
    }
    plVar12 = (long *)plVar12[7];
    if (plVar12 != (long *)0x0) {
      lVar22 = *plVar12;
      uVar25 = (ulong)*(ushort *)(lVar22 + 0x12e);
      if (uVar25 != 0) {
        piVar26 = (int *)(*(long *)(lVar22 + 0xb0) + 8);
        do {
          if (*(long *)(piVar26 + -2) == *(long *)PTR_DAT_087a7620) {
            puVar11 = (undefined8 *)(lVar22 + (long)(*piVar26 + 7) * 0x10 + 0x138);
            goto LAB_03ed4e14;
          }
          uVar25 = uVar25 - 1;
          piVar26 = piVar26 + 4;
        } while (uVar25 != 0);
      }
      param_6 = (long *)0x7;
      puVar11 = (undefined8 *)func_0x03b70e70(plVar12);
LAB_03ed4e14:
      uVar25 = (*(code *)*puVar11)(plVar12,puVar11[1]);
      if (uVar25 != 0) {
        auVar31._8_8_ = 0;
        auVar31._0_8_ = uVar25;
        ppcVar6 = apcStack_90;
        plVar27 = plStack_98;
        plVar12 = plStack_a0;
        pcVar29 = apcStack_b0[0];
        goto il2cpp_Fighting_Common_Metagame_Core_Resource__get_Amount;
      }
    }
  }
  plVar13 = (long *)func_0x03b38d18();
  pcStack_d0 = il2cpp_Analytics__GetToxinBalance;
  plStack_c0 = plVar27;
  plStack_b8 = plVar12;
  if ((bRam0000000008d6d487 & 1) == 0) {
    func_0x03b38a70(PTR_DAT_087a0638);
    func_0x03b38a70(PTR_DAT_087a7620);
    bRam0000000008d6d487 = 1;
  }
  plVar27 = (long *)plVar13[0xd];
  if (plVar27 != (long *)0x0) {
    lVar22 = *plVar27;
    uVar25 = (ulong)*(ushort *)(lVar22 + 0x12e);
    if (uVar25 != 0) {
      piVar26 = (int *)(*(long *)(lVar22 + 0xb0) + 8);
      do {
        if (*(long *)(piVar26 + -2) == *(long *)PTR_DAT_087a0638) {
          puVar11 = (undefined8 *)(lVar22 + (long)(*piVar26 + 2) * 0x10 + 0x138);
          goto LAB_03ed4ed0;
        }
        uVar25 = uVar25 - 1;
        piVar26 = piVar26 + 4;
      } while (uVar25 != 0);
    }
    param_6 = (long *)0x2;
    puVar11 = (undefined8 *)func_0x03b70e70(plVar27);
LAB_03ed4ed0:
    uVar25 = (*(code *)*puVar11)(plVar27,puVar11[1]);
    if ((uVar25 & 1) == 0) {
      return (undefined8 *)0x0;
    }
    plVar13 = (long *)plVar13[7];
    if (plVar13 != (long *)0x0) {
      lVar22 = *plVar13;
      uVar25 = (ulong)*(ushort *)(lVar22 + 0x12e);
      if (uVar25 != 0) {
        piVar26 = (int *)(*(long *)(lVar22 + 0xb0) + 8);
        do {
          if (*(long *)(piVar26 + -2) == *(long *)PTR_DAT_087a7620) {
            puVar11 = (undefined8 *)(lVar22 + (long)(*piVar26 + 2) * 0x10 + 0x138);
            goto LAB_03ed4f50;
          }
          uVar25 = uVar25 - 1;
          piVar26 = piVar26 + 4;
        } while (uVar25 != 0);
      }
      param_6 = (long *)0x2;
      puVar11 = (undefined8 *)func_0x03b70e70(plVar13);
LAB_03ed4f50:
      uVar25 = (*(code *)*puVar11)(plVar13,puVar11[1]);
      if (uVar25 != 0) {
        auVar31._8_8_ = 0;
        auVar31._0_8_ = uVar25;
        ppcVar6 = apcStack_b0;
        plVar27 = plStack_b8;
        plVar12 = plStack_c0;
        pcVar29 = pcStack_d0;
il2cpp_Fighting_Common_Metagame_Core_Resource__get_Amount:
        while( true ) {
          *(code **)((long)ppcVar6 + -0x20) = pcVar29;
          *(long **)((long)ppcVar6 + -0x10) = plVar12;
          *(long **)((long)ppcVar6 + -8) = plVar27;
          plVar27 = param_6;
          if ((bRam0000000008d6cad8 & 1) == 0) {
            func_0x03b38a70(PTR_DAT_087a2010,auVar31._8_8_);
            bRam0000000008d6cad8 = 1;
            plVar27 = param_6;
          }
          lVar22 = *(long *)(auVar31._0_8_ + 0x10);
          if (lVar22 != 0) {
            return (undefined8 *)(ulong)*(uint *)(lVar22 + 0x10);
          }
          func_0x03b38d18();
          *(undefined8 *)((long)ppcVar6 + -0x40) = 0x3e4ecfc;
          *(undefined **)((long)ppcVar6 + -0x38) = unaff_x21;
          *(undefined8 *)((long)ppcVar6 + -0x30) = 0x8d6c000;
          *(long *)((long)ppcVar6 + -0x28) = auVar31._0_8_;
          param_6 = plVar27;
          if ((bRam0000000008d6c9dd & 1) == 0) {
            func_0x03b38a70(PTR_DAT_087a2330);
            func_0x03b38a70(PTR_DAT_087a2338);
            func_0x03b38a70(PTR_DAT_087a0848);
            bRam0000000008d6c9dd = 1;
          }
          puVar20 = PTR_DAT_087a2338;
          if (extraout_x1 == (long *)0x0) {
            if (plVar27 == (long *)0x0) {
              return (undefined8 *)0x0;
            }
            return (undefined8 *)0xffffffff;
          }
          if (*extraout_x1 != *(long *)PTR_DAT_087a0848) {
            if (plVar27 == (long *)0x0) {
              return (undefined8 *)0x1;
            }
            return (undefined8 *)0x0;
          }
          if (plVar27 == (long *)0x0) {
            return (undefined8 *)0x1;
          }
          if (*plVar27 != *(long *)PTR_DAT_087a0848) {
            return (undefined8 *)0x0;
          }
          uVar25 = func_0x04c14fe8(extraout_x1,*(undefined8 *)PTR_DAT_087a2338);
          if ((uVar25 & 1) == 0) {
            return (undefined8 *)0x0;
          }
          uVar25 = func_0x04c14fe8(plVar27,*(undefined8 *)puVar20);
          unaff_x21 = PTR_DAT_087a2330;
          if ((uVar25 & 1) == 0) {
            return (undefined8 *)0x0;
          }
          auVar31 = func_0x04c14c2c(extraout_x1,*(undefined8 *)PTR_DAT_087a2330);
          if (auVar31._0_8_ == 0) break;
          pcVar29 = (code *)0x3e4edc8;
          ppcVar6 = (code **)((long)ppcVar6 + -0x40);
          plVar12 = extraout_x1;
        }
        func_0x03b38d18();
        *(undefined8 *)((long)ppcVar6 + -0x50) = 0x3e4ee04;
        *(long **)((long)ppcVar6 + -0x48) = plVar27;
        if ((bRam0000000008d6c9de & 1) == 0) {
          func_0x03b38a70(PTR_DAT_0879fe30);
          bRam0000000008d6c9de = 1;
        }
        plVar27 = (long *)func_0x03dfbb9c(0);
        if (plVar27 == (long *)0x0) {
          auVar31 = func_0x03b38d18();
          puVar20 = PTR_DAT_087a0818;
          *(undefined8 *)((long)ppcVar6 + -0x80) = 0x3e4eea8;
          *(undefined **)((long)ppcVar6 + -0x70) = unaff_x22;
          *(undefined **)((long)ppcVar6 + -0x68) = unaff_x21;
          *(long **)((long)ppcVar6 + -0x60) = extraout_x1;
          *(undefined8 *)((long)ppcVar6 + -0x58) = 0x8d6c000;
          if ((bRam0000000008d6c9df & 1) == 0) {
            func_0x03b38a70(PTR_DAT_087a0818);
            bRam0000000008d6c9df = 1;
          }
          func_0x081ba04c(auVar31._0_8_,0);
          func_0x03e004f8(auVar31._8_8_,*(undefined8 *)puVar20,0);
          puVar11 = (undefined8 *)(auVar31._0_8_ + 0x10);
          *puVar11 = auVar31._8_8_;
          if (iRam0000000008fa0450 != 0) {
            *(undefined8 *)((long)ppcVar6 + -0x60) = *(undefined8 *)((long)ppcVar6 + -0x80);
            puVar11 = (undefined8 *)
                      func_0x03c271b0(1L << ((ulong)puVar11 >> 0xc & 0x3f),
                                      ((ulong)puVar11 >> 0x12 & 0x7fff) * 8 + 0x8dd4428);
          }
          return puVar11;
        }
        lVar22 = *plVar27;
        uVar25 = (ulong)*(ushort *)(lVar22 + 0x12e);
        if (uVar25 != 0) {
          piVar26 = (int *)(*(long *)(lVar22 + 0xb0) + 8);
          do {
            if (*(long *)(piVar26 + -2) == *(long *)PTR_DAT_0879fe30) {
              puVar11 = (undefined8 *)(lVar22 + (long)*piVar26 * 0x10 + 0x138);
              goto LAB_03e4ee8c;
            }
            uVar25 = uVar25 - 1;
            piVar26 = piVar26 + 4;
          } while (uVar25 != 0);
        }
        puVar11 = (undefined8 *)func_0x03b70e70(plVar27,*(long *)PTR_DAT_0879fe30,0);
LAB_03e4ee8c:
                    /* WARNING: Could not recover jumptable at 0x03e4eea0. Too many branches */
                    /* WARNING: Treating indirect jump as call */
        puVar11 = (undefined8 *)(*(code *)*puVar11)(plVar27,0xffffffff,2,puVar11[1]);
        return puVar11;
      }
    }
  }
  lVar22 = func_0x03b38d18();
  pcStack_f0 = il2cpp_Analytics__GetPlayerTags;
  plStack_e0 = plVar27;
  plStack_d8 = plVar13;
  if ((bRam0000000008d6d488 & 1) == 0) {
    func_0x03b38a70(PTR_DAT_087a7628);
    func_0x03b38a70(PTR_DAT_087a0638);
    func_0x03b38a70(PTR_DAT_087a7630);
    bRam0000000008d6d488 = 1;
  }
  plVar27 = *(long **)(lVar22 + 0x68);
  if (plVar27 != (long *)0x0) {
    lVar23 = *plVar27;
    uVar25 = (ulong)*(ushort *)(lVar23 + 0x12e);
    if (uVar25 != 0) {
      piVar26 = (int *)(*(long *)(lVar23 + 0xb0) + 8);
      do {
        if (*(long *)(piVar26 + -2) == *(long *)PTR_DAT_087a0638) {
          puVar11 = (undefined8 *)(lVar23 + (long)(*piVar26 + 2) * 0x10 + 0x138);
          goto LAB_03ed5018;
        }
        uVar25 = uVar25 - 1;
        piVar26 = piVar26 + 4;
      } while (uVar25 != 0);
    }
    puVar11 = (undefined8 *)func_0x03b70e70(plVar27,*(long *)PTR_DAT_087a0638,2);
LAB_03ed5018:
    uVar25 = (*(code *)*puVar11)(plVar27,puVar11[1]);
    if ((uVar25 & 1) == 0) {
      lVar23 = *(long *)PTR_DAT_087a7628;
      lVar22 = *(long *)(lVar23 + 0x38);
      if (lVar22 == 0) {
        func_0x03b70b90(lVar23);
        lVar22 = *(long *)(lVar23 + 0x38);
      }
      lVar22 = *(long *)(lVar22 + 0x10);
      if ((*(ushort *)(lVar22 + 0x135) & 1) == 0) {
        lVar22 = func_0x03b70b34();
      }
      if (*(int *)(lVar22 + 0xe4) == 0) {
        func_0x03b38bec();
      }
      lVar22 = *(long *)(*(long *)(lVar23 + 0x38) + 0x10);
      if ((*(ushort *)(lVar22 + 0x135) & 1) == 0) {
        lVar22 = func_0x03b70b34();
      }
      return (undefined8 *)**(undefined8 **)(lVar22 + 0xb8);
    }
    plVar12 = *(long **)(lVar22 + 0x70);
    lVar22 = 0;
    if (plVar12 != (long *)0x0) {
      lVar22 = *plVar12;
      uVar25 = (ulong)*(ushort *)(lVar22 + 0x12e);
      if (uVar25 != 0) {
        piVar26 = (int *)(*(long *)(lVar22 + 0xb0) + 8);
        do {
          if (*(long *)(piVar26 + -2) == *(long *)PTR_DAT_087a7630) {
            puVar11 = (undefined8 *)(lVar22 + (long)*piVar26 * 0x10 + 0x138);
            goto LAB_03ed50f0;
          }
          uVar25 = uVar25 - 1;
          piVar26 = piVar26 + 4;
        } while (uVar25 != 0);
      }
      puVar11 = (undefined8 *)func_0x03b70e70(plVar12,*(long *)PTR_DAT_087a7630,0);
LAB_03ed50f0:
                    /* WARNING: Could not recover jumptable at 0x03ed5100. Too many branches */
                    /* WARNING: Treating indirect jump as call */
      puVar11 = (undefined8 *)(*(code *)*puVar11)(plVar12,puVar11[1]);
      return puVar11;
    }
  }
  lVar23 = func_0x03b38d18();
  pcStack_110 = il2cpp_Analytics__GetBattlePassProgression;
  plVar12 = (long *)0x8d6d000;
  puStack_108 = unaff_x21;
  plStack_100 = plVar27;
  lStack_f8 = lVar22;
  if ((bRam0000000008d6d489 & 1) == 0) {
    func_0x03b38a70(PTR_DAT_087a6ec0);
    func_0x03b38a70(PTR_DAT_08797dd0);
    func_0x03b38a70(PTR_DAT_08797de0);
    func_0x03b38a70(PTR_DAT_08797df8);
    func_0x03b38a70(PTR_DAT_087a06d8);
    func_0x03b38a70(PTR_DAT_087a0638);
    func_0x03b38a70(PTR_DAT_087a7638);
    bRam0000000008d6d489 = 1;
  }
  puVar3 = PTR_DAT_08797df8;
  puVar20 = PTR_DAT_08797de0;
  plVar27 = *(long **)(lVar23 + 0x68);
  puVar11 = (undefined8 *)0x0;
  puStack_158 = unaff_x21;
  if (plVar27 != (long *)0x0) {
    lVar22 = *plVar27;
    uVar25 = (ulong)*(ushort *)(lVar22 + 0x12e);
    if (uVar25 != 0) {
      piVar26 = (int *)(*(long *)(lVar22 + 0xb0) + 8);
      do {
        if (*(long *)(piVar26 + -2) == *(long *)PTR_DAT_087a0638) {
          puVar11 = (undefined8 *)(lVar22 + (long)(*piVar26 + 2) * 0x10 + 0x138);
          goto LAB_03ed51ec;
        }
        uVar25 = uVar25 - 1;
        piVar26 = piVar26 + 4;
      } while (uVar25 != 0);
    }
    puVar11 = (undefined8 *)func_0x03b70e70(plVar27,*(long *)PTR_DAT_087a0638,2);
LAB_03ed51ec:
    uVar25 = (*(code *)*puVar11)(plVar27,puVar11[1]);
    puVar11 = (undefined8 *)func_0x03b38d08(*(undefined8 *)puVar3);
    func_0x066e4ca4(puVar11,*(undefined8 *)puVar20);
    plVar12 = (long *)PTR_DAT_087a6ec0;
    if ((uVar25 & 1) == 0) {
      return puVar11;
    }
    lVar22 = *(long *)PTR_DAT_087a6ec0;
    if (*(int *)(lVar22 + 0xe4) == 0) {
      func_0x03b38bec();
      lVar22 = *plVar12;
    }
    puStack_158 = puVar20;
    if ((**(long **)(lVar22 + 0xb8) != 0) &&
       (plVar12 = *(long **)(**(long **)(lVar22 + 0xb8) + 0xf8), plVar12 != (long *)0x0)) {
      lVar22 = *plVar12;
      uVar25 = (ulong)*(ushort *)(lVar22 + 0x12e);
      if (uVar25 != 0) {
        piVar26 = (int *)(*(long *)(lVar22 + 0xb0) + 8);
        do {
          if (*(long *)(piVar26 + -2) == *(long *)PTR_DAT_087a06d8) {
            puVar14 = (undefined8 *)(lVar22 + (long)(*piVar26 + 1) * 0x10 + 0x138);
            goto LAB_03ed52a0;
          }
          uVar25 = uVar25 - 1;
          piVar26 = piVar26 + 4;
        } while (uVar25 != 0);
      }
      puVar14 = (undefined8 *)func_0x03b70e70(plVar12,*(long *)PTR_DAT_087a06d8,1);
LAB_03ed52a0:
      uVar30 = (*(code *)*puVar14)(plVar12,puVar14[1]);
      if (puVar11 != (undefined8 *)0x0) {
        func_0x066e5a40(puVar11,*(undefined8 *)PTR_DAT_087a7638,uVar30,
                        *(undefined8 *)PTR_DAT_08797dd0);
        return puVar11;
      }
    }
  }
  auVar32._8_8_ = puVar11;
  auVar32._0_8_ = plVar12;
  uVar25 = func_0x03b38d18();
  puVar3 = PTR_DAT_087949e8;
  puVar20 = PTR_DAT_087949e0;
  apcStack_140[0] = il2cpp_Analytics__GadgetScreenOpened;
  if ((bRam0000000008d6d48a & 1) == 0) {
    func_0x03b38a70(PTR_DAT_087a6ec0);
    func_0x03b38a70(PTR_DAT_08794a00);
    func_0x03b38a70(PTR_DAT_087949e0);
    func_0x03b38a70(PTR_DAT_087949e8);
    func_0x03b38a70(PTR_DAT_087a7640);
    func_0x03b38a70(PTR_DAT_087a73a0);
    bRam0000000008d6d48a = 1;
  }
  puVar17 = (undefined *)func_0x03b38d08(*(undefined8 *)puVar3);
  func_0x066f6910(puVar17,*(undefined8 *)puVar20);
  puVar28 = PTR_DAT_087a7640;
  puVar20 = PTR_DAT_087a6ec0;
  if (puVar17 == (undefined *)0x0) {
    auVar32 = func_0x03b38d18();
    puVar28 = PTR_DAT_087949e8;
    puVar20 = PTR_DAT_087949e0;
    pcStack_180 = il2cpp_Analytics__GadgetUpgradeScreenOpened;
    puStack_158 = (undefined *)0x8d6d000;
    unaff_x22 = (undefined *)0x8d6d000;
    if ((bRam0000000008d6d48b & 1) == 0) {
      func_0x03b38a70(PTR_DAT_087a6ec0);
      func_0x03b38a70(PTR_DAT_08794a00);
      func_0x03b38a70(PTR_DAT_087949e0);
      func_0x03b38a70(PTR_DAT_087949e8);
      func_0x03b38a70(PTR_DAT_087a73a0);
      func_0x03b38a70(PTR_DAT_087a7648);
      func_0x03b38a70(PTR_DAT_087a7650);
      bRam0000000008d6d48b = 1;
    }
    puVar17 = (undefined *)func_0x03b38d08(*(undefined8 *)puVar28);
    func_0x066f6910(puVar17,*(undefined8 *)puVar20);
    puVar10 = PTR_DAT_087a7650;
    puVar4 = PTR_DAT_087a7648;
    puVar2 = PTR_DAT_087a6ec0;
    puVar20 = PTR_DAT_08794a00;
    if (puVar17 == (undefined *)0x0) {
      func_0x03b38d18();
      puVar20 = PTR_DAT_087a6ec0;
      pcStack_1a0 = il2cpp_Analytics__BattlePassScreenOpened;
      if ((bRam0000000008d6d48c & 1) == 0) {
        func_0x03b38a70(PTR_DAT_087a6ec0);
        func_0x03b38a70(PTR_DAT_087a7658);
        bRam0000000008d6d48c = 1;
      }
      puVar3 = PTR_DAT_087a7658;
      if (*(int *)(*(long *)puVar20 + 0xe4) == 0) {
        func_0x03b38bec();
      }
      uVar15 = *(undefined8 *)puVar3;
      puVar17 = (undefined *)0x0;
      puVar20 = (undefined *)0x0;
      ppcVar6 = &pcStack_180;
      puStack_158 = (undefined *)0x0;
    }
    else {
      func_0x066f76a8(puVar17,*(undefined8 *)PTR_DAT_087a73a0,auVar32._0_8_,
                      *(undefined8 *)PTR_DAT_08794a00);
      param_7 = *(undefined8 *)puVar20;
      func_0x066f76a8(puVar17,*(undefined8 *)puVar10,auVar32._8_8_);
      if (*(int *)(*(long *)puVar2 + 0xe4) == 0) {
        func_0x03b38bec();
      }
      uVar15 = *(undefined8 *)puVar4;
      puVar20 = (undefined *)0x0;
      ppcVar6 = apcStack_140;
      auVar1._8_8_ = 0;
      auVar1._0_8_ = uVar25;
      auVar32 = auVar1 << 0x40;
      unaff_x22 = puVar3;
      puVar28 = unaff_x23;
      pcStack_1a0 = pcStack_180;
    }
  }
  else {
    param_7 = *(undefined8 *)PTR_DAT_08794a00;
    func_0x066f76a8(puVar17,*(undefined8 *)PTR_DAT_087a73a0,uVar25);
    if (*(int *)(*(long *)puVar20 + 0xe4) == 0) {
      func_0x03b38bec();
    }
    uVar15 = *(undefined8 *)puVar28;
    puVar20 = (undefined *)0x0;
    ppcVar6 = &pcStack_110;
    puVar28 = unaff_x23;
    pcStack_1a0 = apcStack_140[0];
  }
il2cpp_Analytics__AdjustProductEvent:
  puVar3 = PTR_DAT_087a6ec0;
  *(code **)((long)ppcVar6 + -0x60) = pcStack_1a0;
  *(undefined **)((long)ppcVar6 + -0x50) = unaff_x28;
  *(undefined **)((long)ppcVar6 + -0x48) = unaff_x27;
  *(undefined **)((long)ppcVar6 + -0x40) = unaff_x26;
  *(undefined8 *)((long)ppcVar6 + -0x38) = unaff_x25;
  *(long **)((long)ppcVar6 + -0x30) = unaff_x24;
  *(undefined **)((long)ppcVar6 + -0x28) = puVar28;
  *(undefined **)((long)ppcVar6 + -0x20) = unaff_x22;
  *(undefined **)((long)ppcVar6 + -0x18) = puStack_158;
  *(undefined1 (*) [16])((long)ppcVar6 + -0x10) = auVar32;
  plVar27 = (long *)0x8d6d000;
  puStack_158 = puVar20;
  uVar21 = param_7;
  uVar25 = param_8;
  if ((bRam0000000008d6d482 & 1) == 0) {
    func_0x03b38a70(PTR_DAT_087a6ff8);
    func_0x03b38a70(PTR_DAT_087a6ec0);
    func_0x03b38a70(PTR_DAT_08794a00);
    func_0x03b38a70(PTR_DAT_087949e0);
    func_0x03b38a70(PTR_DAT_08799a00);
    func_0x03b38a70(PTR_DAT_087949e8);
    func_0x03b38a70(PTR_DAT_087a7000);
    func_0x03b38a70(PTR_DAT_087a7008);
    func_0x03b38a70(PTR_DAT_087a7010);
    func_0x03b38a70(PTR_DAT_087a7018);
    func_0x03b38a70(PTR_DAT_087a14a0);
    func_0x03b38a70(PTR_DAT_087a7020);
    func_0x03b38a70(PTR_DAT_087a7028);
    func_0x03b38a70(PTR_DAT_087a7030);
    func_0x03b38a70(PTR_DAT_087a7038);
    func_0x03b38a70(PTR_DAT_087a7040);
    func_0x03b38a70(PTR_DAT_087a7048);
    func_0x03b38a70(PTR_DAT_087a7050);
    func_0x03b38a70(PTR_DAT_087a7058);
    func_0x03b38a70(PTR_DAT_087a7060);
    func_0x03b38a70(PTR_DAT_087a7068);
    func_0x03b38a70(PTR_DAT_087a7070);
    bRam0000000008d6d482 = 1;
    uVar21 = param_7;
    uVar25 = param_8;
  }
  if (*(int *)(*(long *)puVar3 + 0xe4) == 0) {
    func_0x03b38bec();
  }
  if (cRam0000000008d6d55e == '\0') {
    func_0x03b38a70(PTR_DAT_087a6ec0);
    cRam0000000008d6d55e = '\x01';
  }
  lVar22 = *(long *)puVar3;
  if (*(int *)(lVar22 + 0xe4) == 0) {
    func_0x03b38bec();
    lVar22 = *(long *)puVar3;
  }
  if (**(long **)(lVar22 + 0xb8) == 0) {
    uVar19 = *(undefined8 *)PTR_DAT_087a7048;
    uVar9 = func_0x07ffaf68(*(undefined8 *)PTR_DAT_087a7050,uVar15,uVar19,0);
    puVar20 = PTR_DAT_08794310;
    uVar15 = *(undefined8 *)((long)ppcVar6 + -0x20);
    uVar21 = *(undefined8 *)((long)ppcVar6 + -0x28);
    *(undefined8 *)((long)ppcVar6 + -0x20) = *(undefined8 *)((long)ppcVar6 + -0x60);
    *(undefined8 *)((long)ppcVar6 + -0x18) = *(undefined8 *)((long)ppcVar6 + -0x18);
    *(undefined8 *)((long)ppcVar6 + -0x10) = *(undefined8 *)((long)ppcVar6 + -0x10);
    *(undefined8 *)((long)ppcVar6 + -8) = *(undefined8 *)((long)ppcVar6 + -8);
    if ((bRam0000000008d6c43c & 1) == 0) {
      func_0x03b38a70(PTR_DAT_08794310,0);
      bRam0000000008d6c43c = 1;
    }
    if (*(int *)(*(long *)puVar20 + 0xe4) == 0) {
      func_0x03b38bec();
    }
    puVar20 = PTR_DAT_08794310;
    uVar18 = 0;
    *(undefined8 *)((long)ppcVar6 + -0x20) = *(undefined8 *)((long)ppcVar6 + -0x20);
    *(undefined8 *)((long)ppcVar6 + -0x18) = *(undefined8 *)((long)ppcVar6 + -0x18);
    *(undefined8 *)((long)ppcVar6 + -0x10) = *(undefined8 *)((long)ppcVar6 + -0x10);
    *(undefined8 *)((long)ppcVar6 + -8) = *(undefined8 *)((long)ppcVar6 + -8);
    if ((bRam0000000008d816d5 & 1) == 0) {
      func_0x03b38a70(PTR_DAT_08794310,0);
      func_0x03b38a70(PTR_DAT_08799b20);
      bRam0000000008d816d5 = 1;
      uVar18 = extraout_x1_00;
    }
    if (*(int *)(*(long *)puVar20 + 0xe4) == 0) {
      func_0x03b38bec();
      uVar18 = extraout_x1_01;
    }
    if (cRam0000000008d6bada == '\0') {
      func_0x03b38a70(PTR_DAT_08794310,uVar18);
      cRam0000000008d6bada = '\x01';
    }
    lVar22 = *(long *)puVar20;
    if (*(int *)(lVar22 + 0xe4) == 0) {
      func_0x03b38bec();
      lVar22 = *(long *)puVar20;
    }
    plVar27 = *(long **)(*(long *)(lVar22 + 0xb8) + 8);
    if (plVar27 != (long *)0x0) {
      lVar22 = *plVar27;
      uVar25 = (ulong)*(ushort *)(lVar22 + 0x12e);
      if (uVar25 == 0) goto LAB_07b19e34;
      piVar26 = (int *)(*(long *)(lVar22 + 0xb0) + 8);
      goto LAB_07b19e1c;
    }
    auVar31 = func_0x03b38d18();
    puVar20 = PTR_DAT_08794310;
    *(undefined1 **)((long)ppcVar6 + -0x50) = &il2cpp_UnityEngine_Debug__LogError;
    *(undefined8 *)((long)ppcVar6 + -0x40) = uVar15;
    *(undefined8 *)((long)ppcVar6 + -0x38) = 0x8d6b000;
    *(undefined8 *)((long)ppcVar6 + -0x30) = 0;
    *(undefined8 *)((long)ppcVar6 + -0x28) = uVar9;
    if ((bRam0000000008d816d6 & 1) == 0) {
      func_0x03b38a70(PTR_DAT_08794310);
      func_0x03b38a70(PTR_DAT_08799b20);
      bRam0000000008d816d6 = 1;
    }
    if (*(int *)(*(long *)puVar20 + 0xe4) == 0) {
      func_0x03b38bec();
    }
    if (cRam0000000008d6bada == '\0') {
      func_0x03b38a70(PTR_DAT_08794310);
      cRam0000000008d6bada = '\x01';
    }
    lVar22 = *(long *)puVar20;
    if (*(int *)(lVar22 + 0xe4) == 0) {
      func_0x03b38bec();
      lVar22 = *(long *)puVar20;
    }
    plVar27 = *(long **)(*(long *)(lVar22 + 0xb8) + 8);
    if (plVar27 != (long *)0x0) {
      lVar22 = *plVar27;
      uVar25 = (ulong)*(ushort *)(lVar22 + 0x12e);
      if (uVar25 == 0) goto LAB_07b19f44;
      piVar26 = (int *)(*(long *)(lVar22 + 0xb0) + 8);
      goto LAB_07b19f2c;
    }
    auVar32 = func_0x03b38d18();
    puVar20 = PTR_DAT_08794310;
    *(undefined1 **)((long)ppcVar6 + -0x80) = &il2cpp_UnityEngine_Debug__LogErrorFormat;
    *(undefined8 *)((long)ppcVar6 + -0x70) = 0x8d6b000;
    *(undefined8 *)((long)ppcVar6 + -0x68) = 0;
    *(undefined1 (*) [16])((long)ppcVar6 + -0x60) = auVar31;
    if ((bRam0000000008d816d7 & 1) == 0) {
      func_0x03b38a70(PTR_DAT_08794310);
      func_0x03b38a70(PTR_DAT_08799b20);
      bRam0000000008d816d7 = 1;
    }
    if (*(int *)(*(long *)puVar20 + 0xe4) == 0) {
      func_0x03b38bec();
    }
    if (cRam0000000008d6bada == '\0') {
      func_0x03b38a70(PTR_DAT_08794310);
      cRam0000000008d6bada = '\x01';
    }
    lVar22 = *(long *)puVar20;
    if (*(int *)(lVar22 + 0xe4) == 0) {
      func_0x03b38bec();
      lVar22 = *(long *)puVar20;
    }
    plVar27 = *(long **)(*(long *)(lVar22 + 0xb8) + 8);
    if (plVar27 != (long *)0x0) {
      lVar22 = *plVar27;
      uVar25 = (ulong)*(ushort *)(lVar22 + 0x12e);
      if (uVar25 == 0) goto LAB_07b1a05c;
      piVar26 = (int *)(*(long *)(lVar22 + 0xb0) + 8);
      goto LAB_07b1a044;
    }
    auVar31 = func_0x03b38d18();
    puVar20 = PTR_DAT_08794310;
    *(undefined1 **)((long)ppcVar6 + -0xb0) = &il2cpp_UnityEngine_Debug__LogErrorFormat;
    *(undefined8 *)((long)ppcVar6 + -0xa8) = uVar21;
    *(undefined8 *)((long)ppcVar6 + -0xa0) = 0x8d6b000;
    *(undefined8 *)((long)ppcVar6 + -0x98) = 0;
    *(undefined1 (*) [16])((long)ppcVar6 + -0x90) = auVar32;
    uVar15 = uVar19;
    if ((bRam0000000008d816d8 & 1) == 0) {
      func_0x03b38a70(PTR_DAT_08794310);
      func_0x03b38a70(PTR_DAT_08799d60);
      bRam0000000008d816d8 = 1;
    }
    if (*(int *)(*(long *)puVar20 + 0xe4) == 0) {
      func_0x03b38bec();
    }
    if (cRam0000000008d6bada == '\0') {
      func_0x03b38a70(PTR_DAT_08794310);
      cRam0000000008d6bada = '\x01';
    }
    lVar22 = *(long *)puVar20;
    if (*(int *)(lVar22 + 0xe4) == 0) {
      func_0x03b38bec();
      lVar22 = *(long *)puVar20;
    }
    plVar27 = *(long **)(*(long *)(lVar22 + 0xb8) + 8);
    if (plVar27 != (long *)0x0) {
      lVar22 = *plVar27;
      uVar25 = (ulong)*(ushort *)(lVar22 + 0x12e);
      if (uVar25 == 0) goto LAB_07b1a178;
      piVar26 = (int *)(*(long *)(lVar22 + 0xb0) + 8);
      goto LAB_07b1a160;
    }
    auVar32 = func_0x03b38d18();
    puVar20 = PTR_DAT_08794310;
    *(undefined1 **)((long)ppcVar6 + -0xe0) = &il2cpp_UnityEngine_Debug__LogWarning;
    *(undefined8 *)((long)ppcVar6 + -0xd0) = 0;
    *(undefined1 (*) [16])((long)ppcVar6 + -200) = auVar31;
    *(undefined8 *)((long)ppcVar6 + -0xb8) = uVar19;
    if ((bRam0000000008d816dc & 1) == 0) {
      func_0x03b38a70(PTR_DAT_08794310);
      func_0x03b38a70(PTR_DAT_08799b20);
      bRam0000000008d816dc = 1;
    }
    if (*(int *)(*(long *)puVar20 + 0xe4) == 0) {
      func_0x03b38bec();
    }
    if (cRam0000000008d6bada == '\0') {
      func_0x03b38a70(PTR_DAT_08794310);
      cRam0000000008d6bada = '\x01';
    }
    lVar22 = *(long *)puVar20;
    if (*(int *)(lVar22 + 0xe4) == 0) {
      func_0x03b38bec();
      lVar22 = *(long *)puVar20;
    }
    plVar27 = *(long **)(*(long *)(lVar22 + 0xb8) + 8);
    if (plVar27 != (long *)0x0) {
      lVar22 = *plVar27;
      uVar25 = (ulong)*(ushort *)(lVar22 + 0x12e);
      if (uVar25 == 0) goto LAB_07b1a290;
      piVar26 = (int *)(*(long *)(lVar22 + 0xb0) + 8);
      goto LAB_07b1a278;
    }
    auVar31 = func_0x03b38d18();
    puVar20 = PTR_DAT_08794310;
    *(undefined1 **)((long)ppcVar6 + -0x110) = &il2cpp_UnityEngine_Debug__LogWarningFormat;
    *(undefined8 *)((long)ppcVar6 + -0x100) = 0x8d6b000;
    *(undefined8 *)((long)ppcVar6 + -0xf8) = 0;
    *(undefined1 (*) [16])((long)ppcVar6 + -0xf0) = auVar32;
    if ((bRam0000000008d816dd & 1) == 0) {
      func_0x03b38a70(PTR_DAT_08794310);
      func_0x03b38a70(PTR_DAT_08799b20);
      bRam0000000008d816dd = 1;
    }
    if (*(int *)(*(long *)puVar20 + 0xe4) == 0) {
      func_0x03b38bec();
    }
    if (cRam0000000008d6bada == '\0') {
      func_0x03b38a70(PTR_DAT_08794310);
      cRam0000000008d6bada = '\x01';
    }
    lVar22 = *(long *)puVar20;
    if (*(int *)(lVar22 + 0xe4) == 0) {
      func_0x03b38bec();
      lVar22 = *(long *)puVar20;
    }
    plVar27 = *(long **)(*(long *)(lVar22 + 0xb8) + 8);
    if (plVar27 != (long *)0x0) {
      lVar22 = *plVar27;
      uVar25 = (ulong)*(ushort *)(lVar22 + 0x12e);
      if (uVar25 == 0) goto LAB_07b1a3a8;
      piVar26 = (int *)(*(long *)(lVar22 + 0xb0) + 8);
      goto LAB_07b1a390;
    }
    auVar32 = func_0x03b38d18();
    puVar20 = PTR_DAT_08794310;
    *(undefined1 **)((long)ppcVar6 + -0x140) = &il2cpp_UnityEngine_Debug__LogWarningFormat;
    *(undefined8 *)((long)ppcVar6 + -0x138) = 0x8d6b000;
    *(undefined8 *)((long)ppcVar6 + -0x130) = 0x8d6b000;
    *(undefined8 *)((long)ppcVar6 + -0x128) = 0;
    *(undefined1 (*) [16])((long)ppcVar6 + -0x120) = auVar31;
    uVar21 = uVar15;
    if ((bRam0000000008d816de & 1) == 0) {
      func_0x03b38a70(PTR_DAT_08794310);
      func_0x03b38a70(PTR_DAT_08799d60);
      bRam0000000008d816de = 1;
    }
    if (*(int *)(*(long *)puVar20 + 0xe4) == 0) {
      func_0x03b38bec();
    }
    if (cRam0000000008d6bada == '\0') {
      func_0x03b38a70(PTR_DAT_08794310);
      cRam0000000008d6bada = '\x01';
    }
    lVar22 = *(long *)puVar20;
    if (*(int *)(lVar22 + 0xe4) == 0) {
      func_0x03b38bec();
      lVar22 = *(long *)puVar20;
    }
    plVar27 = *(long **)(*(long *)(lVar22 + 0xb8) + 8);
    if (plVar27 != (long *)0x0) {
      lVar22 = *plVar27;
      uVar25 = (ulong)*(ushort *)(lVar22 + 0x12e);
      if (uVar25 == 0) goto LAB_07b1a4c4;
      piVar26 = (int *)(*(long *)(lVar22 + 0xb0) + 8);
      goto LAB_07b1a4ac;
    }
    puVar14 = (undefined8 *)func_0x03b38d18();
    *(undefined1 **)((long)ppcVar6 + -0x160) = &il2cpp_UnityEngine_Debug__Assert;
    *(long *)((long)ppcVar6 + -0x150) = auVar32._8_8_;
    *(undefined8 *)((long)ppcVar6 + -0x148) = uVar15;
    puVar11 = puVar14;
    if ((bRam0000000008d816df & 1) == 0) {
      func_0x03b38a70(PTR_DAT_08794310);
      func_0x03b38a70(PTR_DAT_08799b20);
      puVar11 = (undefined8 *)func_0x03b38a70(PTR_DAT_0883c4d8);
      bRam0000000008d816df = 1;
    }
    puVar20 = PTR_DAT_08794310;
    if (((ulong)puVar14 & 1) != 0) {
      return puVar11;
    }
    if (*(int *)(*(long *)PTR_DAT_08794310 + 0xe4) == 0) {
      func_0x03b38bec();
    }
    if (cRam0000000008d6bada == '\0') {
      func_0x03b38a70(PTR_DAT_08794310);
      cRam0000000008d6bada = '\x01';
    }
    lVar22 = *(long *)puVar20;
    if (*(int *)(lVar22 + 0xe4) == 0) {
      func_0x03b38bec();
      lVar22 = *(long *)puVar20;
    }
    plVar27 = *(long **)(*(long *)(lVar22 + 0xb8) + 8);
    if (plVar27 != (long *)0x0) {
      lVar22 = *plVar27;
      uVar25 = (ulong)*(ushort *)(lVar22 + 0x12e);
      uVar15 = *(undefined8 *)PTR_DAT_0883c4d8;
      if (uVar25 == 0) goto LAB_07b1a5fc;
      piVar26 = (int *)(*(long *)(lVar22 + 0xb0) + 8);
      goto LAB_07b1a5e4;
    }
    auVar31 = func_0x03b38d18();
    *(undefined1 **)((long)ppcVar6 + -0x180) = &il2cpp_UnityEngine_Debug__Assert;
    *(long *)((long)ppcVar6 + -0x178) = auVar32._0_8_;
    *(undefined8 *)((long)ppcVar6 + -0x170) = 0x8d6b000;
    *(undefined8 *)((long)ppcVar6 + -0x168) = 0;
    puVar11 = auVar31._0_8_;
    if ((bRam0000000008d816e0 & 1) == 0) {
      func_0x03b38a70(PTR_DAT_08794310);
      puVar11 = (undefined8 *)func_0x03b38a70(PTR_DAT_08799b20);
      bRam0000000008d816e0 = 1;
    }
    puVar20 = PTR_DAT_08794310;
    if (((ulong)auVar31._0_8_ & 1) != 0) {
      return puVar11;
    }
    if (*(int *)(*(long *)PTR_DAT_08794310 + 0xe4) == 0) {
      func_0x03b38bec();
    }
    if (cRam0000000008d6bada == '\0') {
      func_0x03b38a70(PTR_DAT_08794310);
      cRam0000000008d6bada = '\x01';
    }
    lVar22 = *(long *)puVar20;
    if (*(int *)(lVar22 + 0xe4) == 0) {
      func_0x03b38bec();
      lVar22 = *(long *)puVar20;
    }
    plVar27 = *(long **)(*(long *)(lVar22 + 0xb8) + 8);
    if (plVar27 != (long *)0x0) {
      lVar22 = *plVar27;
      uVar25 = (ulong)*(ushort *)(lVar22 + 0x12e);
      if (uVar25 == 0) goto LAB_07b1a718;
      piVar26 = (int *)(*(long *)(lVar22 + 0xb0) + 8);
      goto LAB_07b1a700;
    }
    auVar32 = func_0x03b38d18();
    *(undefined1 **)((long)ppcVar6 + -0x1b0) = &il2cpp_UnityEngine_Debug__AssertFormat;
    *(undefined8 *)((long)ppcVar6 + -0x1a0) = 0;
    *(undefined8 *)((long)ppcVar6 + -0x198) = 0x8d6b000;
    *(undefined8 *)((long)ppcVar6 + -400) = 0;
    *(long *)((long)ppcVar6 + -0x188) = auVar31._8_8_;
    puVar11 = auVar32._0_8_;
    if ((bRam0000000008d816e1 & 1) == 0) {
      func_0x03b38a70(PTR_DAT_08794310);
      puVar11 = (undefined8 *)func_0x03b38a70(PTR_DAT_08799b20);
      bRam0000000008d816e1 = 1;
    }
    puVar20 = PTR_DAT_08794310;
    if (((ulong)auVar32._0_8_ & 1) != 0) {
      return puVar11;
    }
    if (*(int *)(*(long *)PTR_DAT_08794310 + 0xe4) == 0) {
      func_0x03b38bec();
    }
    if (cRam0000000008d6bada == '\0') {
      func_0x03b38a70(PTR_DAT_08794310);
      cRam0000000008d6bada = '\x01';
    }
    lVar22 = *(long *)puVar20;
    if (*(int *)(lVar22 + 0xe4) == 0) {
      func_0x03b38bec();
      lVar22 = *(long *)puVar20;
    }
    plVar27 = *(long **)(*(long *)(lVar22 + 0xb8) + 8);
    if (plVar27 != (long *)0x0) {
      lVar22 = *plVar27;
      uVar25 = (ulong)*(ushort *)(lVar22 + 0x12e);
      if (uVar25 == 0) goto LAB_07b1a840;
      piVar26 = (int *)(*(long *)(lVar22 + 0xb0) + 8);
      goto LAB_07b1a828;
    }
    uVar15 = func_0x03b38d18();
    puVar20 = PTR_DAT_08794310;
    *(undefined1 **)((long)ppcVar6 + -0x1d0) = &il2cpp_UnityEngine_Debug__LogAssertion;
    *(undefined8 *)((long)ppcVar6 + -0x1c8) = 0;
    *(long *)((long)ppcVar6 + -0x1c0) = auVar32._8_8_;
    *(undefined8 *)((long)ppcVar6 + -0x1b8) = uVar21;
    if ((bRam0000000008d816e2 & 1) == 0) {
      func_0x03b38a70(PTR_DAT_08794310);
      func_0x03b38a70(PTR_DAT_08799b20);
      bRam0000000008d816e2 = 1;
    }
    if (*(int *)(*(long *)puVar20 + 0xe4) == 0) {
      func_0x03b38bec();
    }
    if (cRam0000000008d6bada == '\0') {
      func_0x03b38a70(PTR_DAT_08794310);
      cRam0000000008d6bada = '\x01';
    }
    lVar22 = *(long *)puVar20;
    if (*(int *)(lVar22 + 0xe4) == 0) {
      func_0x03b38bec();
      lVar22 = *(long *)puVar20;
    }
    plVar27 = *(long **)(*(long *)(lVar22 + 0xb8) + 8);
    if (plVar27 != (long *)0x0) {
      lVar22 = *plVar27;
      uVar25 = (ulong)*(ushort *)(lVar22 + 0x12e);
      if (uVar25 == 0) goto LAB_07b1a950;
      piVar26 = (int *)(*(long *)(lVar22 + 0xb0) + 8);
      goto LAB_07b1a938;
    }
    auVar31 = func_0x03b38d18();
    puVar20 = PTR_DAT_08794310;
    *(undefined1 **)((long)ppcVar6 + -0x200) = &il2cpp_UnityEngine_Debug__LogAssertionFormat;
    *(undefined8 *)((long)ppcVar6 + -0x1f0) = 0x8d6b000;
    *(undefined8 *)((long)ppcVar6 + -0x1e8) = 0x8d6b000;
    *(undefined8 *)((long)ppcVar6 + -0x1e0) = 0;
    *(undefined8 *)((long)ppcVar6 + -0x1d8) = uVar15;
    if ((bRam0000000008d816e3 & 1) == 0) {
      func_0x03b38a70(PTR_DAT_08794310);
      func_0x03b38a70(PTR_DAT_08799b20);
      bRam0000000008d816e3 = 1;
    }
    if (*(int *)(*(long *)puVar20 + 0xe4) == 0) {
      func_0x03b38bec();
    }
    if (cRam0000000008d6bada == '\0') {
      func_0x03b38a70(PTR_DAT_08794310);
      cRam0000000008d6bada = '\x01';
    }
    lVar22 = *(long *)puVar20;
    if (*(int *)(lVar22 + 0xe4) == 0) {
      func_0x03b38bec();
      lVar22 = *(long *)puVar20;
    }
    plVar27 = *(long **)(*(long *)(lVar22 + 0xb8) + 8);
    if (plVar27 == (long *)0x0) {
      func_0x03b38d18();
      *(undefined1 **)((long)ppcVar6 + -0x210) = &il2cpp_UnityEngine_Debug__get_isDebugBuild;
      *(long *)((long)ppcVar6 + -0x208) = auVar31._8_8_;
      if (pcRam0000000008d816e8 == (code *)0x0) {
        pcRam0000000008d816e8 = (code *)func_0x03b38a34(&UNK_0196d288);
      }
                    /* WARNING: Could not recover jumptable at 0x07b1aacc. Too many branches */
                    /* WARNING: Treating indirect jump as call */
      puVar11 = (undefined8 *)(*pcRam0000000008d816e8)();
      return puVar11;
    }
    lVar22 = *plVar27;
    uVar25 = (ulong)*(ushort *)(lVar22 + 0x12e);
    if (uVar25 == 0) goto LAB_07b1aa60;
    piVar26 = (int *)(*(long *)(lVar22 + 0xb0) + 8);
    goto LAB_07b1aa48;
  }
  if (*(int *)(lVar22 + 0xe4) == 0) {
    func_0x03b38bec();
  }
  if (cRam0000000008d6d55e == '\0') {
    func_0x03b38a70(PTR_DAT_087a6ec0);
    cRam0000000008d6d55e = '\x01';
  }
  lVar22 = *(long *)puVar3;
  if (*(int *)(lVar22 + 0xe4) == 0) {
    func_0x03b38bec();
    lVar22 = *(long *)puVar3;
  }
  puVar2 = PTR_DAT_087a14a0;
  if (**(long **)(lVar22 + 0xb8) != 0) {
    plVar12 = *(long **)(**(long **)(lVar22 + 0xb8) + 0x10);
    plVar27 = (long *)0x0;
    if (plVar12 != (long *)0x0) {
      lVar22 = *plVar12;
      uVar24 = (ulong)*(ushort *)(lVar22 + 0x12e);
      if (uVar24 != 0) {
        piVar26 = (int *)(*(long *)(lVar22 + 0xb0) + 8);
        do {
          if (*(long *)(piVar26 + -2) == *(long *)PTR_DAT_087a14a0) {
            puVar11 = (undefined8 *)(lVar22 + (long)(*piVar26 + 4) * 0x10 + 0x138);
            goto LAB_03ecbdc8;
          }
          uVar24 = uVar24 - 1;
          piVar26 = piVar26 + 4;
        } while (uVar24 != 0);
      }
      puStack_158 = (undefined *)0x4;
      puVar11 = (undefined8 *)func_0x03b70e70(plVar12);
LAB_03ecbdc8:
      uVar7 = (*(code *)*puVar11)(plVar12,puVar11[1]);
      plVar27 = (long *)(ulong)uVar7;
      if (cRam0000000008d6d55e == '\0') {
        func_0x03b38a70(PTR_DAT_087a6ec0);
        cRam0000000008d6d55e = '\x01';
      }
      lVar22 = *(long *)puVar3;
      if (*(int *)(lVar22 + 0xe4) == 0) {
        func_0x03b38bec();
        lVar22 = *(long *)puVar3;
      }
      unaff_x27 = puVar2;
      if (**(long **)(lVar22 + 0xb8) != 0) {
        plVar12 = *(long **)(**(long **)(lVar22 + 0xb8) + 0x80);
        puVar28 = (undefined *)0x0;
        if (plVar12 != (long *)0x0) {
          lVar22 = *plVar12;
          uVar24 = (ulong)*(ushort *)(lVar22 + 0x12e);
          if (uVar24 != 0) {
            piVar26 = (int *)(*(long *)(lVar22 + 0xb0) + 8);
            do {
              if (*(long *)(piVar26 + -2) == *(long *)PTR_DAT_087a7020) {
                puVar11 = (undefined8 *)(lVar22 + (long)*piVar26 * 0x10 + 0x138);
                goto LAB_03ecbe70;
              }
              uVar24 = uVar24 - 1;
              piVar26 = piVar26 + 4;
            } while (uVar24 != 0);
          }
          puVar11 = (undefined8 *)func_0x03b70e70(plVar12,*(long *)PTR_DAT_087a7020,0);
LAB_03ecbe70:
          puStack_158 = (undefined *)puVar11[1];
          uVar8 = (*(code *)*puVar11)(plVar12,uVar15);
          puVar28 = (undefined *)(ulong)uVar8;
          if (cRam0000000008d6d55e == '\0') {
            func_0x03b38a70(PTR_DAT_087a6ec0);
            cRam0000000008d6d55e = '\x01';
          }
          lVar22 = *(long *)puVar3;
          if (*(int *)(lVar22 + 0xe4) == 0) {
            func_0x03b38bec();
            lVar22 = *(long *)puVar3;
          }
          puVar4 = PTR_DAT_087a7000;
          if (**(long **)(lVar22 + 0xb8) != 0) {
            unaff_x24 = (long *)il2cpp_Analytics__get_EventsWhitelist();
            uVar9 = func_0x03d8829c(uVar15,0);
            puStack_158 = *(undefined **)puVar4;
            uVar24 = func_0x04a30fe4(unaff_x24,uVar9);
            unaff_x28 = puVar4;
            if ((uVar24 & 1) == 0) {
              if (*(int *)(*(long *)puVar3 + 0xe4) == 0) {
                func_0x03b38bec();
              }
              if (cRam0000000008d6d55e == '\0') {
                func_0x03b38a70(PTR_DAT_087a6ec0);
                cRam0000000008d6d55e = '\x01';
              }
              lVar22 = *(long *)puVar3;
              if (*(int *)(lVar22 + 0xe4) == 0) {
                func_0x03b38bec();
                lVar22 = *(long *)puVar3;
              }
              if ((**(long **)(lVar22 + 0xb8) == 0) ||
                 (unaff_x24 = *(long **)(**(long **)(lVar22 + 0xb8) + 200), unaff_x24 == (long *)0x0
                 )) goto LAB_03ecc454;
              lVar22 = *unaff_x24;
              uVar24 = (ulong)*(ushort *)(lVar22 + 0x12e);
              if (uVar24 != 0) {
                piVar26 = (int *)(*(long *)(lVar22 + 0xb0) + 8);
                do {
                  if (*(long *)(piVar26 + -2) == *(long *)PTR_DAT_087a7010) {
                    puVar11 = (undefined8 *)(lVar22 + (long)(*piVar26 + 2) * 0x10 + 0x138);
                    goto LAB_03ecbfa4;
                  }
                  uVar24 = uVar24 - 1;
                  piVar26 = piVar26 + 4;
                } while (uVar24 != 0);
              }
              puStack_158 = (undefined *)0x2;
              puVar11 = (undefined8 *)func_0x03b70e70(unaff_x24);
LAB_03ecbfa4:
              puVar11 = (undefined8 *)(*(code *)*puVar11)(unaff_x24,puVar11[1]);
            }
            else {
              puVar11 = (undefined8 *)0x1;
            }
            if (((uVar7 | uVar8 ^ 0xffffffff) & 1) == 0) {
              return puVar11;
            }
            if ((((uint)puVar11 | uVar7 ^ 1) & 1) == 0) {
              return puVar11;
            }
            if (puVar17 == (undefined *)0x0) {
              puVar17 = (undefined *)func_0x03b38d08(*(undefined8 *)PTR_DAT_087949e8);
              func_0x066f6910(puVar17,*(undefined8 *)PTR_DAT_087949e0);
            }
            if (*(int *)(*(long *)puVar3 + 0xe4) == 0) {
              func_0x03b38bec();
            }
            if (cRam0000000008d6d55e == '\0') {
              func_0x03b38a70(PTR_DAT_087a6ec0);
              cRam0000000008d6d55e = '\x01';
            }
            lVar22 = *(long *)puVar3;
            if (*(int *)(lVar22 + 0xe4) == 0) {
              func_0x03b38bec();
              lVar22 = *(long *)puVar3;
            }
            if ((**(long **)(lVar22 + 0xb8) != 0) &&
               (plVar27 = *(long **)(**(long **)(lVar22 + 0xb8) + 0x88), plVar27 != (long *)0x0)) {
              lVar22 = *plVar27;
              uVar24 = (ulong)*(ushort *)(lVar22 + 0x12e);
              if (uVar24 != 0) {
                piVar26 = (int *)(*(long *)(lVar22 + 0xb0) + 8);
                do {
                  if (*(long *)(piVar26 + -2) == *(long *)PTR_DAT_087a7028) {
                    puVar11 = (undefined8 *)(lVar22 + (long)*piVar26 * 0x10 + 0x138);
                    goto LAB_03ecc094;
                  }
                  uVar24 = uVar24 - 1;
                  piVar26 = piVar26 + 4;
                } while (uVar24 != 0);
              }
              puStack_158 = (undefined *)0x0;
              puVar11 = (undefined8 *)func_0x03b70e70(plVar27);
LAB_03ecc094:
              uVar9 = (*(code *)*puVar11)(plVar27,puVar11[1]);
              uVar30 = func_0x03d97850(uVar9,0);
              *(undefined4 *)((long)ppcVar6 + -0x54) = uVar30;
              puVar10 = (undefined *)
                        func_0x03b38bf4(*(undefined8 *)(PTR_DAT_08794570 + 0x48),
                                        (undefined1 *)((long)ppcVar6 + -0x54));
              puVar4 = PTR_DAT_08799a00;
              if (puVar17 != (undefined *)0x0) {
                uVar21 = *(undefined8 *)PTR_DAT_08799a00;
                func_0x066f7694(puVar17,*(undefined8 *)PTR_DAT_087a7068);
                puStack_158 = puVar10;
                if (cRam0000000008d6d55e == '\0') {
                  func_0x03b38a70(PTR_DAT_087a6ec0);
                  cRam0000000008d6d55e = '\x01';
                  puStack_158 = puVar10;
                }
                lVar22 = *(long *)puVar3;
                if (*(int *)(lVar22 + 0xe4) == 0) {
                  func_0x03b38bec();
                  lVar22 = *(long *)puVar3;
                }
                puVar28 = puVar4;
                if ((**(long **)(lVar22 + 0xb8) != 0) &&
                   (plVar27 = *(long **)(**(long **)(lVar22 + 0xb8) + 0x90), plVar27 != (long *)0x0)
                   ) {
                  lVar22 = *plVar27;
                  uVar24 = (ulong)*(ushort *)(lVar22 + 0x12e);
                  if (uVar24 != 0) {
                    piVar26 = (int *)(*(long *)(lVar22 + 0xb0) + 8);
                    do {
                      if (*(long *)(piVar26 + -2) == *(long *)PTR_DAT_087a7018) {
                        puVar11 = (undefined8 *)(lVar22 + (long)(*piVar26 + 2) * 0x10 + 0x138);
                        goto LAB_03ecc188;
                      }
                      uVar24 = uVar24 - 1;
                      piVar26 = piVar26 + 4;
                    } while (uVar24 != 0);
                  }
                  puVar11 = (undefined8 *)func_0x03b70e70(plVar27,*(long *)PTR_DAT_087a7018,2);
LAB_03ecc188:
                  puStack_158 = (undefined *)(*(code *)*puVar11)(plVar27,puVar11[1]);
                  uVar21 = *(undefined8 *)puVar4;
                  func_0x066f7694(puVar17,*(undefined8 *)PTR_DAT_087a7060);
                  if (cRam0000000008d6d55e == '\0') {
                    func_0x03b38a70(PTR_DAT_087a6ec0);
                    cRam0000000008d6d55e = '\x01';
                  }
                  lVar22 = *(long *)puVar3;
                  if (*(int *)(lVar22 + 0xe4) == 0) {
                    func_0x03b38bec();
                    lVar22 = *(long *)puVar3;
                  }
                  if (**(long **)(lVar22 + 0xb8) != 0) {
                    plVar12 = *(long **)(**(long **)(lVar22 + 0xb8) + 0x98);
                    plVar27 = (long *)0x0;
                    if (plVar12 != (long *)0x0) {
                      lVar22 = *plVar12;
                      uVar24 = (ulong)*(ushort *)(lVar22 + 0x12e);
                      if (uVar24 != 0) {
                        piVar26 = (int *)(*(long *)(lVar22 + 0xb0) + 8);
                        do {
                          if (*(long *)(piVar26 + -2) == *(long *)PTR_DAT_087a7008) {
                            puVar11 = (undefined8 *)(lVar22 + (long)(*piVar26 + 1) * 0x10 + 0x138);
                            goto LAB_03ecc24c;
                          }
                          uVar24 = uVar24 - 1;
                          piVar26 = piVar26 + 4;
                        } while (uVar24 != 0);
                      }
                      puStack_158 = (undefined *)0x1;
                      puVar11 = (undefined8 *)func_0x03b70e70(plVar12);
LAB_03ecc24c:
                      puVar10 = (undefined *)(*(code *)*puVar11)(plVar12,puVar11[1]);
                      uVar24 = func_0x07ffa468(puVar10,0);
                      if ((uVar24 & 1) == 0) {
                        uVar21 = *(undefined8 *)puVar4;
                        func_0x066f7694(puVar17,*(undefined8 *)PTR_DAT_087a7038);
                        puStack_158 = puVar10;
                      }
                      plVar27 = (long *)func_0x03b38d08(*(undefined8 *)PTR_DAT_087949e8);
                      func_0x066f6910(plVar27,*(undefined8 *)PTR_DAT_087949e0);
                      puVar4 = PTR_DAT_08794a00;
                      if (plVar27 != (long *)0x0) {
                        func_0x066f76a8(plVar27,*(undefined8 *)PTR_DAT_087a7070,uVar15,
                                        *(undefined8 *)PTR_DAT_08794a00);
                        if (*(int *)(*(long *)puVar3 + 0xe4) == 0) {
                          func_0x03b38bec();
                        }
                        uVar21 = il2cpp_Analytics__CreateAdjustProductEventData(puVar17);
                        puStack_158 = (undefined *)func_0x077a2174(uVar21,0);
                        uVar21 = *(undefined8 *)puVar4;
                        func_0x066f76a8(plVar27,*(undefined8 *)PTR_DAT_087a7030);
                        if (cRam0000000008d6d55e == '\0') {
                          func_0x03b38a70(PTR_DAT_087a6ec0);
                          cRam0000000008d6d55e = '\x01';
                        }
                        lVar22 = *(long *)puVar3;
                        if (*(int *)(lVar22 + 0xe4) == 0) {
                          func_0x03b38bec();
                          lVar22 = *(long *)puVar3;
                        }
                        puVar28 = puVar4;
                        if (**(long **)(lVar22 + 0xb8) != 0) {
                          plVar12 = *(long **)(**(long **)(lVar22 + 0xb8) + 0x10);
                          puVar17 = (undefined *)0x0;
                          if (plVar12 != (long *)0x0) goto code_r0x03ecc350;
                        }
                      }
                    }
                  }
                }
              }
            }
          }
        }
      }
    }
  }
LAB_03ecc454:
  auVar31 = func_0x03b38d18();
  unaff_x26 = PTR_DAT_087949e8;
  puVar2 = PTR_DAT_087949e0;
  plVar12 = auVar31._0_8_;
  *(undefined8 *)((long)ppcVar6 + -0xc0) = unaff_x29;
  *(code **)((long)ppcVar6 + -0xb8) = il2cpp_Analytics__InAppPurchaseContentApplied;
  *(undefined **)((long)ppcVar6 + -0xb0) = unaff_x28;
  *(undefined **)((long)ppcVar6 + -0xa8) = unaff_x27;
  *(undefined8 *)((long)ppcVar6 + -0xa0) = 0x8d6d000;
  *(undefined **)((long)ppcVar6 + -0x98) = puVar3;
  *(long **)((long)ppcVar6 + -0x90) = unaff_x24;
  *(undefined **)((long)ppcVar6 + -0x88) = puVar28;
  *(long **)((long)ppcVar6 + -0x80) = plVar27;
  *(undefined **)((long)ppcVar6 + -0x78) = puVar17;
  *(undefined **)((long)ppcVar6 + -0x70) = puVar20;
  *(undefined8 *)((long)ppcVar6 + -0x68) = uVar15;
  unaff_x25 = 0x8d6d000;
  param_7 = uVar21;
  param_8 = uVar25;
  if ((bRam0000000008d6d44a & 1) == 0) {
    func_0x03b38a70(PTR_DAT_087a6ec0);
    func_0x03b38a70(PTR_DAT_08794a00);
    func_0x03b38a70(PTR_DAT_087949e0);
    func_0x03b38a70(PTR_DAT_087949e8);
    func_0x03b38a70(PTR_DAT_087a6f88);
    func_0x03b38a70(PTR_DAT_087a7078);
    func_0x03b38a70(PTR_DAT_087a6f90);
    func_0x03b38a70(PTR_DAT_087a6fe8);
    func_0x03b38a70(PTR_DAT_087a6fd8);
    bRam0000000008d6d44a = 1;
  }
  puVar28 = (undefined *)func_0x03b38d08(*(undefined8 *)unaff_x26);
  func_0x066f6910(puVar28,*(undefined8 *)puVar2);
  if ((plVar12 == (long *)0x0) ||
     (uVar15 = (**(code **)(*plVar12 + 0x168))(plVar12,*(undefined8 *)(*plVar12 + 0x170)),
     puVar10 = PTR_DAT_087a7078, puVar4 = PTR_DAT_087a6fe8, puVar2 = PTR_DAT_087a6fd8,
     puVar17 = PTR_DAT_087a6f90, puVar3 = PTR_DAT_087a6ec0, puVar20 = PTR_DAT_08794a00,
     puVar28 == (undefined *)0x0)) {
    func_0x03b38d18();
    puVar20 = PTR_DAT_087a6ec0;
    puVar5 = (undefined8 *)((long)ppcVar6 + -0xe0);
    *(code **)((long)ppcVar6 + -0xe0) = il2cpp_Analytics__InAppPurchaseRestored;
    *(undefined8 *)((long)ppcVar6 + -0xd0) = uVar21;
    *(ulong *)((long)ppcVar6 + -200) = uVar25 & 0xffffffff;
    if ((bRam0000000008d6d44b & 1) == 0) {
      func_0x03b38a70(PTR_DAT_087a6ec0);
      func_0x03b38a70(PTR_DAT_087a7080);
      bRam0000000008d6d44b = 1;
    }
    puVar3 = PTR_DAT_087a7080;
    if (*(int *)(*(long *)puVar20 + 0xe4) == 0) {
      func_0x03b38bec();
    }
    uVar15 = *(undefined8 *)puVar3;
    auVar32 = *(undefined1 (*) [16])((long)ppcVar6 + -0xd0);
    puVar17 = (undefined *)0x0;
    puVar20 = (undefined *)0x0;
    ppcVar6 = (code **)((long)ppcVar6 + -0xc0);
    pcStack_1a0 = (code *)*puVar5;
    unaff_x22 = auVar31._8_8_;
    unaff_x24 = plVar12;
  }
  else {
    func_0x066f76a8(puVar28,*(undefined8 *)PTR_DAT_087a6f88,uVar15,*(undefined8 *)PTR_DAT_08794a00);
    func_0x066f76a8(puVar28,*(undefined8 *)puVar4,auVar31._8_8_,*(undefined8 *)puVar20);
    func_0x066f76a8(puVar28,*(undefined8 *)puVar17,puStack_158,*(undefined8 *)puVar20);
    param_7 = *(undefined8 *)puVar20;
    func_0x066f76a8(puVar28,*(undefined8 *)puVar2,uVar21);
    if (*(int *)(*(long *)puVar3 + 0xe4) == 0) {
      func_0x03b38bec();
    }
    uVar15 = *(undefined8 *)puVar10;
    puVar20 = (undefined *)(ulong)((uint)uVar25 & 1);
    auVar32 = *(undefined1 (*) [16])((long)ppcVar6 + -0x70);
    puVar11 = (undefined8 *)((long)ppcVar6 + -0x80);
    puStack_158 = *(undefined **)((long)ppcVar6 + -0x78);
    plVar27 = (long *)((long)ppcVar6 + -0x90);
    puVar14 = (undefined8 *)((long)ppcVar6 + -0x88);
    unaff_x26 = *(undefined **)((long)ppcVar6 + -0xa0);
    unaff_x25 = *(undefined8 *)((long)ppcVar6 + -0x98);
    unaff_x28 = *(undefined **)((long)ppcVar6 + -0xb0);
    unaff_x27 = *(undefined **)((long)ppcVar6 + -0xa8);
    unaff_x29 = *(undefined8 *)((long)ppcVar6 + -0xc0);
    pcStack_1a0 = *(code **)((long)ppcVar6 + -0xb8);
    ppcVar6 = (code **)((long)ppcVar6 + -0x60);
    puVar17 = puVar28;
    unaff_x22 = (undefined *)*puVar11;
    puVar28 = (undefined *)*puVar14;
    unaff_x24 = (long *)*plVar27;
  }
  goto il2cpp_Analytics__AdjustProductEvent;
  while( true ) {
    uVar25 = uVar25 - 1;
    piVar26 = piVar26 + 4;
    if (uVar25 == 0) break;
LAB_07b19e1c:
    if (*(long *)(piVar26 + -2) == *(long *)PTR_DAT_08799b20) {
      puVar11 = (undefined8 *)(lVar22 + (long)(*piVar26 + 7) * 0x10 + 0x138);
      goto LAB_07b19e54;
    }
  }
LAB_07b19e34:
  puVar11 = (undefined8 *)func_0x03b70e70(plVar27,*(long *)PTR_DAT_08799b20,7);
LAB_07b19e54:
                    /* WARNING: Could not recover jumptable at 0x07b19e6c. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  puVar11 = (undefined8 *)(*(code *)*puVar11)(plVar27,0,uVar9,puVar11[1]);
  return puVar11;
  while( true ) {
    uVar25 = uVar25 - 1;
    piVar26 = piVar26 + 4;
    if (uVar25 == 0) break;
LAB_07b19f2c:
    if (*(long *)(piVar26 + -2) == *(long *)PTR_DAT_08799b20) {
      puVar11 = (undefined8 *)(lVar22 + (long)(*piVar26 + 8) * 0x10 + 0x138);
      goto LAB_07b19f64;
    }
  }
LAB_07b19f44:
  puVar11 = (undefined8 *)func_0x03b70e70(plVar27,*(long *)PTR_DAT_08799b20,8);
LAB_07b19f64:
                    /* WARNING: Could not recover jumptable at 0x07b19f84. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  puVar11 = (undefined8 *)(*(code *)*puVar11)(plVar27,0,auVar31._0_8_,auVar31._8_8_,puVar11[1]);
  return puVar11;
  while( true ) {
    uVar25 = uVar25 - 1;
    piVar26 = piVar26 + 4;
    if (uVar25 == 0) break;
LAB_07b1a044:
    if (*(long *)(piVar26 + -2) == *(long *)PTR_DAT_08799b20) {
      puVar11 = (undefined8 *)(lVar22 + (long)(*piVar26 + 0xe) * 0x10 + 0x138);
      goto LAB_07b1a07c;
    }
  }
LAB_07b1a05c:
  puVar11 = (undefined8 *)func_0x03b70e70(plVar27,*(long *)PTR_DAT_08799b20,0xe);
LAB_07b1a07c:
                    /* WARNING: Could not recover jumptable at 0x07b1a09c. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  puVar11 = (undefined8 *)(*(code *)*puVar11)(plVar27,0,auVar32._0_8_,auVar32._8_8_,puVar11[1]);
  return puVar11;
  while( true ) {
    uVar25 = uVar25 - 1;
    piVar26 = piVar26 + 4;
    if (uVar25 == 0) break;
LAB_07b1a160:
    if (*(long *)(piVar26 + -2) == *(long *)PTR_DAT_08799d60) {
      puVar11 = (undefined8 *)(lVar22 + (long)*piVar26 * 0x10 + 0x138);
      goto LAB_07b1a194;
    }
  }
LAB_07b1a178:
  puVar11 = (undefined8 *)func_0x03b70e70(plVar27,*(long *)PTR_DAT_08799d60,0);
LAB_07b1a194:
                    /* WARNING: Could not recover jumptable at 0x07b1a1b8. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  puVar11 = (undefined8 *)
            (*(code *)*puVar11)(plVar27,0,auVar31._0_8_,auVar31._8_8_,uVar19,puVar11[1]);
  return puVar11;
  while( true ) {
    uVar25 = uVar25 - 1;
    piVar26 = piVar26 + 4;
    if (uVar25 == 0) break;
LAB_07b1a278:
    if (*(long *)(piVar26 + -2) == *(long *)PTR_DAT_08799b20) {
      puVar11 = (undefined8 *)(lVar22 + (long)(*piVar26 + 8) * 0x10 + 0x138);
      goto LAB_07b1a2b0;
    }
  }
LAB_07b1a290:
  puVar11 = (undefined8 *)func_0x03b70e70(plVar27,*(long *)PTR_DAT_08799b20,8);
LAB_07b1a2b0:
                    /* WARNING: Could not recover jumptable at 0x07b1a2d0. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  puVar11 = (undefined8 *)(*(code *)*puVar11)(plVar27,2,auVar32._0_8_,auVar32._8_8_,puVar11[1]);
  return puVar11;
  while( true ) {
    uVar25 = uVar25 - 1;
    piVar26 = piVar26 + 4;
    if (uVar25 == 0) break;
LAB_07b1a390:
    if (*(long *)(piVar26 + -2) == *(long *)PTR_DAT_08799b20) {
      puVar11 = (undefined8 *)(lVar22 + (long)(*piVar26 + 0xe) * 0x10 + 0x138);
      goto LAB_07b1a3c8;
    }
  }
LAB_07b1a3a8:
  puVar11 = (undefined8 *)func_0x03b70e70(plVar27,*(long *)PTR_DAT_08799b20,0xe);
LAB_07b1a3c8:
                    /* WARNING: Could not recover jumptable at 0x07b1a3e8. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  puVar11 = (undefined8 *)(*(code *)*puVar11)(plVar27,2,auVar31._0_8_,auVar31._8_8_,puVar11[1]);
  return puVar11;
  while( true ) {
    uVar25 = uVar25 - 1;
    piVar26 = piVar26 + 4;
    if (uVar25 == 0) break;
LAB_07b1a4ac:
    if (*(long *)(piVar26 + -2) == *(long *)PTR_DAT_08799d60) {
      puVar11 = (undefined8 *)(lVar22 + (long)*piVar26 * 0x10 + 0x138);
      goto LAB_07b1a4e0;
    }
  }
LAB_07b1a4c4:
  puVar11 = (undefined8 *)func_0x03b70e70(plVar27,*(long *)PTR_DAT_08799d60,0);
LAB_07b1a4e0:
                    /* WARNING: Could not recover jumptable at 0x07b1a504. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  puVar11 = (undefined8 *)
            (*(code *)*puVar11)(plVar27,2,auVar32._0_8_,auVar32._8_8_,uVar15,puVar11[1]);
  return puVar11;
  while( true ) {
    uVar25 = uVar25 - 1;
    piVar26 = piVar26 + 4;
    if (uVar25 == 0) break;
LAB_07b1a5e4:
    if (*(long *)(piVar26 + -2) == *(long *)PTR_DAT_08799b20) {
      puVar11 = (undefined8 *)(lVar22 + (long)(*piVar26 + 7) * 0x10 + 0x138);
      goto LAB_07b1a61c;
    }
  }
LAB_07b1a5fc:
  puVar11 = (undefined8 *)func_0x03b70e70(plVar27,*(long *)PTR_DAT_08799b20,7);
LAB_07b1a61c:
                    /* WARNING: Could not recover jumptable at 0x07b1a634. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  puVar11 = (undefined8 *)(*(code *)*puVar11)(plVar27,1,uVar15,puVar11[1]);
  return puVar11;
  while( true ) {
    uVar25 = uVar25 - 1;
    piVar26 = piVar26 + 4;
    if (uVar25 == 0) break;
LAB_07b1a700:
    if (*(long *)(piVar26 + -2) == *(long *)PTR_DAT_08799b20) {
      puVar11 = (undefined8 *)(lVar22 + (long)(*piVar26 + 7) * 0x10 + 0x138);
      goto LAB_07b1a738;
    }
  }
LAB_07b1a718:
  puVar11 = (undefined8 *)func_0x03b70e70(plVar27,*(long *)PTR_DAT_08799b20,7);
LAB_07b1a738:
                    /* WARNING: Could not recover jumptable at 0x07b1a750. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  puVar11 = (undefined8 *)(*(code *)*puVar11)(plVar27,1,auVar31._8_8_,puVar11[1]);
  return puVar11;
  while( true ) {
    uVar25 = uVar25 - 1;
    piVar26 = piVar26 + 4;
    if (uVar25 == 0) break;
LAB_07b1a828:
    if (*(long *)(piVar26 + -2) == *(long *)PTR_DAT_08799b20) {
      puVar11 = (undefined8 *)(lVar22 + (long)(*piVar26 + 0xe) * 0x10 + 0x138);
      goto LAB_07b1a860;
    }
  }
LAB_07b1a840:
  puVar11 = (undefined8 *)func_0x03b70e70(plVar27,*(long *)PTR_DAT_08799b20,0xe);
LAB_07b1a860:
                    /* WARNING: Could not recover jumptable at 0x07b1a880. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  puVar11 = (undefined8 *)(*(code *)*puVar11)(plVar27,1,auVar32._8_8_,uVar21,puVar11[1]);
  return puVar11;
  while( true ) {
    uVar25 = uVar25 - 1;
    piVar26 = piVar26 + 4;
    if (uVar25 == 0) break;
LAB_07b1a938:
    if (*(long *)(piVar26 + -2) == *(long *)PTR_DAT_08799b20) {
      puVar11 = (undefined8 *)(lVar22 + (long)(*piVar26 + 7) * 0x10 + 0x138);
      goto LAB_07b1a970;
    }
  }
LAB_07b1a950:
  puVar11 = (undefined8 *)func_0x03b70e70(plVar27,*(long *)PTR_DAT_08799b20,7);
LAB_07b1a970:
                    /* WARNING: Could not recover jumptable at 0x07b1a988. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  puVar11 = (undefined8 *)(*(code *)*puVar11)(plVar27,1,uVar15,puVar11[1]);
  return puVar11;
  while( true ) {
    uVar25 = uVar25 - 1;
    piVar26 = piVar26 + 4;
    if (uVar25 == 0) break;
LAB_07b1aa48:
    if (*(long *)(piVar26 + -2) == *(long *)PTR_DAT_08799b20) {
      puVar11 = (undefined8 *)(lVar22 + (long)(*piVar26 + 0xe) * 0x10 + 0x138);
      goto LAB_07b1aa80;
    }
  }
LAB_07b1aa60:
  puVar11 = (undefined8 *)func_0x03b70e70(plVar27,*(long *)PTR_DAT_08799b20,0xe);
LAB_07b1aa80:
                    /* WARNING: Could not recover jumptable at 0x07b1aaa0. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  puVar11 = (undefined8 *)(*(code *)*puVar11)(plVar27,1,auVar31._0_8_,auVar31._8_8_,puVar11[1]);
  return puVar11;
code_r0x03ecc350:
  lVar22 = *plVar12;
  uVar25 = (ulong)*(ushort *)(lVar22 + 0x12e);
  if (uVar25 != 0) {
    piVar26 = (int *)(*(long *)(lVar22 + 0xb0) + 8);
    do {
      if (*(long *)(piVar26 + -2) == *(long *)puVar2) {
        puVar11 = (undefined8 *)(lVar22 + (long)(*piVar26 + 8) * 0x10 + 0x138);
        goto LAB_03ecc3a0;
      }
      uVar25 = uVar25 - 1;
      piVar26 = piVar26 + 4;
    } while (uVar25 != 0);
  }
  puVar11 = (undefined8 *)func_0x03b70e70(plVar12,*(long *)puVar2,8);
LAB_03ecc3a0:
  uVar25 = (*(code *)*puVar11)(plVar12,puVar11[1]);
  if ((uVar25 & 1) != 0) {
    lVar22 = *(long *)puVar3;
    if (*(int *)(lVar22 + 0xe4) == 0) {
      func_0x03b38bec();
      lVar22 = *(long *)puVar3;
    }
    func_0x066f76a8(plVar27,*(undefined8 *)PTR_DAT_087a7058,
                    *(undefined8 *)(*(long *)(lVar22 + 0xb8) + 8),*(undefined8 *)puVar4);
  }
  if ((int)puVar20 == 0) {
    if (*(int *)(*(long *)PTR_DAT_087a6ff8 + 0xe4) == 0) {
      func_0x03b38bec();
    }
    func_0x045176a0(plVar27,0);
  }
  if (*(int *)(*(long *)puVar3 + 0xe4) == 0) {
    func_0x03b38bec();
  }
  puVar11 = (undefined8 *)
            il2cpp_Analytics__AdjustDebugEvent
                      (*(undefined8 *)PTR_DAT_087a7040,uVar15,puVar20,plVar27);
  return puVar11;
}


