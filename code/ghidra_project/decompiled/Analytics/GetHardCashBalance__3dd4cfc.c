// Analytics::GetHardCashBalance
// ELF VA: 0x3dd4cfc  (Ghidra address 0x3ed4cfc, image base 0x100000)
// exported by scripts/ghidra/ExportGameplayDecomp.java (Ghidra headless)

/* WARNING: Possible PIC construction at 0x03e4edc4: Changing call to branch */
/* WARNING: Possible PIC construction at 0x03e4eddc: Changing call to branch */
/* WARNING: Removing unreachable block (ram,0x03e4edc8) */
/* WARNING: Removing unreachable block (ram,0x03e4eddc) */
/* WARNING: Removing unreachable block (ram,0x03e4ede0) */

undefined8 *
il2cpp_Analytics__GetHardCashBalance
          (long *param_1,undefined8 param_2,long *param_3,undefined8 param_4,ulong param_5)

{
  undefined1 auVar1 [16];
  undefined *puVar2;
  undefined *puVar3;
  undefined *puVar4;
  undefined1 *puVar5;
  undefined8 *puVar6;
  code **ppcVar7;
  uint uVar8;
  uint uVar9;
  undefined8 uVar11;
  undefined *puVar12;
  undefined4 uVar10;
  undefined8 *puVar13;
  undefined8 *puVar14;
  undefined *puVar15;
  undefined8 uVar16;
  undefined8 uVar17;
  long *extraout_x1;
  undefined8 extraout_x1_00;
  undefined8 extraout_x1_01;
  undefined8 uVar18;
  undefined *puVar19;
  undefined8 uVar20;
  long lVar21;
  long lVar22;
  ulong uVar23;
  ulong uVar24;
  int *piVar25;
  long *unaff_x19;
  long *unaff_x20;
  long *plVar26;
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
  code *unaff_x30;
  undefined1 auVar29 [16];
  undefined1 auVar30 [16];
  code *pcStack_110;
  code *pcStack_f0;
  undefined *puStack_c8;
  code *apcStack_b0 [2];
  code *pcStack_80;
  code *pcStack_40;
  undefined1 auStack_38 [24];
  
  if ((bRam0000000008d6d486 & 1) == 0) {
    func_0x03b38a70(PTR_DAT_087a0638);
    func_0x03b38a70(PTR_DAT_087a7620);
    bRam0000000008d6d486 = 1;
  }
  plVar26 = (long *)param_1[0xd];
  if (plVar26 != (long *)0x0) {
    lVar21 = *plVar26;
    uVar24 = (ulong)*(ushort *)(lVar21 + 0x12e);
    if (uVar24 != 0) {
      piVar25 = (int *)(*(long *)(lVar21 + 0xb0) + 8);
      do {
        if (*(long *)(piVar25 + -2) == *(long *)PTR_DAT_087a0638) {
          puVar13 = (undefined8 *)(lVar21 + (long)(*piVar25 + 2) * 0x10 + 0x138);
          goto LAB_03ed4d94;
        }
        uVar24 = uVar24 - 1;
        piVar25 = piVar25 + 4;
      } while (uVar24 != 0);
    }
    param_3 = (long *)0x2;
    puVar13 = (undefined8 *)func_0x03b70e70(plVar26);
LAB_03ed4d94:
    uVar24 = (*(code *)*puVar13)(plVar26,puVar13[1]);
    if ((uVar24 & 1) == 0) {
      return (undefined8 *)0x0;
    }
    param_1 = (long *)param_1[7];
    if (param_1 != (long *)0x0) {
      lVar21 = *param_1;
      uVar24 = (ulong)*(ushort *)(lVar21 + 0x12e);
      if (uVar24 != 0) {
        piVar25 = (int *)(*(long *)(lVar21 + 0xb0) + 8);
        do {
          if (*(long *)(piVar25 + -2) == *(long *)PTR_DAT_087a7620) {
            puVar13 = (undefined8 *)(lVar21 + (long)(*piVar25 + 7) * 0x10 + 0x138);
            goto LAB_03ed4e14;
          }
          uVar24 = uVar24 - 1;
          piVar25 = piVar25 + 4;
        } while (uVar24 != 0);
      }
      param_3 = (long *)0x7;
      puVar13 = (undefined8 *)func_0x03b70e70(param_1);
LAB_03ed4e14:
      uVar24 = (*(code *)*puVar13)(param_1,puVar13[1]);
      if (uVar24 != 0) {
        auVar29._8_8_ = 0;
        auVar29._0_8_ = uVar24;
        puVar5 = (undefined1 *)register0x00000008;
        plVar26 = unaff_x20;
        goto il2cpp_Fighting_Common_Metagame_Core_Resource__get_Amount;
      }
    }
  }
  unaff_x19 = param_1;
  lVar21 = func_0x03b38d18();
  pcStack_40 = il2cpp_Analytics__GetToxinBalance;
  if ((bRam0000000008d6d487 & 1) == 0) {
    func_0x03b38a70(PTR_DAT_087a0638);
    func_0x03b38a70(PTR_DAT_087a7620);
    bRam0000000008d6d487 = 1;
  }
  plVar27 = *(long **)(lVar21 + 0x68);
  if (plVar27 != (long *)0x0) {
    lVar22 = *plVar27;
    uVar24 = (ulong)*(ushort *)(lVar22 + 0x12e);
    if (uVar24 != 0) {
      piVar25 = (int *)(*(long *)(lVar22 + 0xb0) + 8);
      do {
        if (*(long *)(piVar25 + -2) == *(long *)PTR_DAT_087a0638) {
          puVar13 = (undefined8 *)(lVar22 + (long)(*piVar25 + 2) * 0x10 + 0x138);
          goto LAB_03ed4ed0;
        }
        uVar24 = uVar24 - 1;
        piVar25 = piVar25 + 4;
      } while (uVar24 != 0);
    }
    param_3 = (long *)0x2;
    puVar13 = (undefined8 *)func_0x03b70e70(plVar27);
LAB_03ed4ed0:
    uVar24 = (*(code *)*puVar13)(plVar27,puVar13[1]);
    if ((uVar24 & 1) == 0) {
      return (undefined8 *)0x0;
    }
    plVar27 = *(long **)(lVar21 + 0x38);
    if (plVar27 != (long *)0x0) {
      lVar21 = *plVar27;
      uVar24 = (ulong)*(ushort *)(lVar21 + 0x12e);
      if (uVar24 != 0) {
        piVar25 = (int *)(*(long *)(lVar21 + 0xb0) + 8);
        do {
          if (*(long *)(piVar25 + -2) == *(long *)PTR_DAT_087a7620) {
            puVar13 = (undefined8 *)(lVar21 + (long)(*piVar25 + 2) * 0x10 + 0x138);
            goto LAB_03ed4f50;
          }
          uVar24 = uVar24 - 1;
          piVar25 = piVar25 + 4;
        } while (uVar24 != 0);
      }
      param_3 = (long *)0x2;
      puVar13 = (undefined8 *)func_0x03b70e70(plVar27);
LAB_03ed4f50:
      uVar24 = (*(code *)*puVar13)(plVar27,puVar13[1]);
      if (uVar24 != 0) {
        auVar29._8_8_ = 0;
        auVar29._0_8_ = uVar24;
        puVar5 = auStack_38 + 0x18;
        unaff_x30 = pcStack_40;
il2cpp_Fighting_Common_Metagame_Core_Resource__get_Amount:
        while( true ) {
          *(code **)(puVar5 + -0x20) = unaff_x30;
          *(long **)(puVar5 + -0x10) = plVar26;
          *(long **)(puVar5 + -8) = unaff_x19;
          unaff_x19 = param_3;
          if ((bRam0000000008d6cad8 & 1) == 0) {
            func_0x03b38a70(PTR_DAT_087a2010,auVar29._8_8_);
            bRam0000000008d6cad8 = 1;
            unaff_x19 = param_3;
          }
          lVar21 = *(long *)(auVar29._0_8_ + 0x10);
          if (lVar21 != 0) {
            return (undefined8 *)(ulong)*(uint *)(lVar21 + 0x10);
          }
          func_0x03b38d18();
          *(undefined8 *)(puVar5 + -0x40) = 0x3e4ecfc;
          *(undefined **)(puVar5 + -0x38) = unaff_x21;
          *(undefined8 *)(puVar5 + -0x30) = 0x8d6c000;
          *(long *)(puVar5 + -0x28) = auVar29._0_8_;
          param_3 = unaff_x19;
          if ((bRam0000000008d6c9dd & 1) == 0) {
            func_0x03b38a70(PTR_DAT_087a2330);
            func_0x03b38a70(PTR_DAT_087a2338);
            func_0x03b38a70(PTR_DAT_087a0848);
            bRam0000000008d6c9dd = 1;
          }
          puVar19 = PTR_DAT_087a2338;
          if (extraout_x1 == (long *)0x0) {
            if (unaff_x19 == (long *)0x0) {
              return (undefined8 *)0x0;
            }
            return (undefined8 *)0xffffffff;
          }
          if (*extraout_x1 != *(long *)PTR_DAT_087a0848) {
            if (unaff_x19 == (long *)0x0) {
              return (undefined8 *)0x1;
            }
            return (undefined8 *)0x0;
          }
          if (unaff_x19 == (long *)0x0) {
            return (undefined8 *)0x1;
          }
          if (*unaff_x19 != *(long *)PTR_DAT_087a0848) {
            return (undefined8 *)0x0;
          }
          uVar24 = func_0x04c14fe8(extraout_x1,*(undefined8 *)PTR_DAT_087a2338);
          if ((uVar24 & 1) == 0) {
            return (undefined8 *)0x0;
          }
          uVar24 = func_0x04c14fe8(unaff_x19,*(undefined8 *)puVar19);
          unaff_x21 = PTR_DAT_087a2330;
          if ((uVar24 & 1) == 0) {
            return (undefined8 *)0x0;
          }
          auVar29 = func_0x04c14c2c(extraout_x1,*(undefined8 *)PTR_DAT_087a2330);
          if (auVar29._0_8_ == 0) break;
          unaff_x30 = (code *)0x3e4edc8;
          puVar5 = puVar5 + -0x40;
          plVar26 = extraout_x1;
        }
        func_0x03b38d18();
        *(undefined8 *)(puVar5 + -0x50) = 0x3e4ee04;
        *(long **)(puVar5 + -0x48) = unaff_x19;
        if ((bRam0000000008d6c9de & 1) == 0) {
          func_0x03b38a70(PTR_DAT_0879fe30);
          bRam0000000008d6c9de = 1;
        }
        plVar26 = (long *)func_0x03dfbb9c(0);
        if (plVar26 == (long *)0x0) {
          auVar29 = func_0x03b38d18();
          puVar19 = PTR_DAT_087a0818;
          *(undefined8 *)(puVar5 + -0x80) = 0x3e4eea8;
          *(undefined **)(puVar5 + -0x70) = unaff_x22;
          *(undefined **)(puVar5 + -0x68) = unaff_x21;
          *(long **)(puVar5 + -0x60) = extraout_x1;
          *(undefined8 *)(puVar5 + -0x58) = 0x8d6c000;
          if ((bRam0000000008d6c9df & 1) == 0) {
            func_0x03b38a70(PTR_DAT_087a0818);
            bRam0000000008d6c9df = 1;
          }
          func_0x081ba04c(auVar29._0_8_,0);
          func_0x03e004f8(auVar29._8_8_,*(undefined8 *)puVar19,0);
          puVar13 = (undefined8 *)(auVar29._0_8_ + 0x10);
          *puVar13 = auVar29._8_8_;
          if (iRam0000000008fa0450 != 0) {
            *(undefined8 *)(puVar5 + -0x60) = *(undefined8 *)(puVar5 + -0x80);
            puVar13 = (undefined8 *)
                      func_0x03c271b0(1L << ((ulong)puVar13 >> 0xc & 0x3f),
                                      ((ulong)puVar13 >> 0x12 & 0x7fff) * 8 + 0x8dd4428);
          }
          return puVar13;
        }
        lVar21 = *plVar26;
        uVar24 = (ulong)*(ushort *)(lVar21 + 0x12e);
        if (uVar24 != 0) {
          piVar25 = (int *)(*(long *)(lVar21 + 0xb0) + 8);
          do {
            if (*(long *)(piVar25 + -2) == *(long *)PTR_DAT_0879fe30) {
              puVar13 = (undefined8 *)(lVar21 + (long)*piVar25 * 0x10 + 0x138);
              goto LAB_03e4ee8c;
            }
            uVar24 = uVar24 - 1;
            piVar25 = piVar25 + 4;
          } while (uVar24 != 0);
        }
        puVar13 = (undefined8 *)func_0x03b70e70(plVar26,*(long *)PTR_DAT_0879fe30,0);
LAB_03e4ee8c:
                    /* WARNING: Could not recover jumptable at 0x03e4eea0. Too many branches */
                    /* WARNING: Treating indirect jump as call */
        puVar13 = (undefined8 *)(*(code *)*puVar13)(plVar26,0xffffffff,2,puVar13[1]);
        return puVar13;
      }
    }
  }
  lVar21 = func_0x03b38d18();
  if ((bRam0000000008d6d488 & 1) == 0) {
    func_0x03b38a70(PTR_DAT_087a7628);
    func_0x03b38a70(PTR_DAT_087a0638);
    func_0x03b38a70(PTR_DAT_087a7630);
    bRam0000000008d6d488 = 1;
  }
  plVar26 = *(long **)(lVar21 + 0x68);
  if (plVar26 != (long *)0x0) {
    lVar22 = *plVar26;
    uVar24 = (ulong)*(ushort *)(lVar22 + 0x12e);
    if (uVar24 != 0) {
      piVar25 = (int *)(*(long *)(lVar22 + 0xb0) + 8);
      do {
        if (*(long *)(piVar25 + -2) == *(long *)PTR_DAT_087a0638) {
          puVar13 = (undefined8 *)(lVar22 + (long)(*piVar25 + 2) * 0x10 + 0x138);
          goto LAB_03ed5018;
        }
        uVar24 = uVar24 - 1;
        piVar25 = piVar25 + 4;
      } while (uVar24 != 0);
    }
    puVar13 = (undefined8 *)func_0x03b70e70(plVar26,*(long *)PTR_DAT_087a0638,2);
LAB_03ed5018:
    uVar24 = (*(code *)*puVar13)(plVar26,puVar13[1]);
    if ((uVar24 & 1) == 0) {
      lVar22 = *(long *)PTR_DAT_087a7628;
      lVar21 = *(long *)(lVar22 + 0x38);
      if (lVar21 == 0) {
        func_0x03b70b90(lVar22);
        lVar21 = *(long *)(lVar22 + 0x38);
      }
      lVar21 = *(long *)(lVar21 + 0x10);
      if ((*(ushort *)(lVar21 + 0x135) & 1) == 0) {
        lVar21 = func_0x03b70b34();
      }
      if (*(int *)(lVar21 + 0xe4) == 0) {
        func_0x03b38bec();
      }
      lVar21 = *(long *)(*(long *)(lVar22 + 0x38) + 0x10);
      if ((*(ushort *)(lVar21 + 0x135) & 1) == 0) {
        lVar21 = func_0x03b70b34();
      }
      return (undefined8 *)**(undefined8 **)(lVar21 + 0xb8);
    }
    plVar26 = *(long **)(lVar21 + 0x70);
    if (plVar26 != (long *)0x0) {
      lVar21 = *plVar26;
      uVar24 = (ulong)*(ushort *)(lVar21 + 0x12e);
      if (uVar24 != 0) {
        piVar25 = (int *)(*(long *)(lVar21 + 0xb0) + 8);
        do {
          if (*(long *)(piVar25 + -2) == *(long *)PTR_DAT_087a7630) {
            puVar13 = (undefined8 *)(lVar21 + (long)*piVar25 * 0x10 + 0x138);
            goto LAB_03ed50f0;
          }
          uVar24 = uVar24 - 1;
          piVar25 = piVar25 + 4;
        } while (uVar24 != 0);
      }
      puVar13 = (undefined8 *)func_0x03b70e70(plVar26,*(long *)PTR_DAT_087a7630,0);
LAB_03ed50f0:
                    /* WARNING: Could not recover jumptable at 0x03ed5100. Too many branches */
                    /* WARNING: Treating indirect jump as call */
      puVar13 = (undefined8 *)(*(code *)*puVar13)(plVar26,puVar13[1]);
      return puVar13;
    }
  }
  lVar21 = func_0x03b38d18();
  pcStack_80 = il2cpp_Analytics__GetBattlePassProgression;
  plVar26 = (long *)0x8d6d000;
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
  puVar19 = PTR_DAT_08797de0;
  plVar27 = *(long **)(lVar21 + 0x68);
  puVar13 = (undefined8 *)0x0;
  puStack_c8 = unaff_x21;
  if (plVar27 != (long *)0x0) {
    lVar21 = *plVar27;
    uVar24 = (ulong)*(ushort *)(lVar21 + 0x12e);
    if (uVar24 != 0) {
      piVar25 = (int *)(*(long *)(lVar21 + 0xb0) + 8);
      do {
        if (*(long *)(piVar25 + -2) == *(long *)PTR_DAT_087a0638) {
          puVar13 = (undefined8 *)(lVar21 + (long)(*piVar25 + 2) * 0x10 + 0x138);
          goto LAB_03ed51ec;
        }
        uVar24 = uVar24 - 1;
        piVar25 = piVar25 + 4;
      } while (uVar24 != 0);
    }
    puVar13 = (undefined8 *)func_0x03b70e70(plVar27,*(long *)PTR_DAT_087a0638,2);
LAB_03ed51ec:
    uVar24 = (*(code *)*puVar13)(plVar27,puVar13[1]);
    puVar13 = (undefined8 *)func_0x03b38d08(*(undefined8 *)puVar3);
    func_0x066e4ca4(puVar13,*(undefined8 *)puVar19);
    plVar26 = (long *)PTR_DAT_087a6ec0;
    if ((uVar24 & 1) == 0) {
      return puVar13;
    }
    lVar21 = *(long *)PTR_DAT_087a6ec0;
    if (*(int *)(lVar21 + 0xe4) == 0) {
      func_0x03b38bec();
      lVar21 = *plVar26;
    }
    puStack_c8 = puVar19;
    if ((**(long **)(lVar21 + 0xb8) != 0) &&
       (plVar26 = *(long **)(**(long **)(lVar21 + 0xb8) + 0xf8), plVar26 != (long *)0x0)) {
      lVar21 = *plVar26;
      uVar24 = (ulong)*(ushort *)(lVar21 + 0x12e);
      if (uVar24 != 0) {
        piVar25 = (int *)(*(long *)(lVar21 + 0xb0) + 8);
        do {
          if (*(long *)(piVar25 + -2) == *(long *)PTR_DAT_087a06d8) {
            puVar14 = (undefined8 *)(lVar21 + (long)(*piVar25 + 1) * 0x10 + 0x138);
            goto LAB_03ed52a0;
          }
          uVar24 = uVar24 - 1;
          piVar25 = piVar25 + 4;
        } while (uVar24 != 0);
      }
      puVar14 = (undefined8 *)func_0x03b70e70(plVar26,*(long *)PTR_DAT_087a06d8,1);
LAB_03ed52a0:
      uVar10 = (*(code *)*puVar14)(plVar26,puVar14[1]);
      if (puVar13 != (undefined8 *)0x0) {
        func_0x066e5a40(puVar13,*(undefined8 *)PTR_DAT_087a7638,uVar10,
                        *(undefined8 *)PTR_DAT_08797dd0);
        return puVar13;
      }
    }
  }
  auVar30._8_8_ = puVar13;
  auVar30._0_8_ = plVar26;
  uVar24 = func_0x03b38d18();
  puVar3 = PTR_DAT_087949e8;
  puVar19 = PTR_DAT_087949e0;
  apcStack_b0[0] = il2cpp_Analytics__GadgetScreenOpened;
  if ((bRam0000000008d6d48a & 1) == 0) {
    func_0x03b38a70(PTR_DAT_087a6ec0);
    func_0x03b38a70(PTR_DAT_08794a00);
    func_0x03b38a70(PTR_DAT_087949e0);
    func_0x03b38a70(PTR_DAT_087949e8);
    func_0x03b38a70(PTR_DAT_087a7640);
    func_0x03b38a70(PTR_DAT_087a73a0);
    bRam0000000008d6d48a = 1;
  }
  puVar15 = (undefined *)func_0x03b38d08(*(undefined8 *)puVar3);
  func_0x066f6910(puVar15,*(undefined8 *)puVar19);
  puVar28 = PTR_DAT_087a7640;
  puVar19 = PTR_DAT_087a6ec0;
  if (puVar15 == (undefined *)0x0) {
    auVar30 = func_0x03b38d18();
    puVar28 = PTR_DAT_087949e8;
    puVar19 = PTR_DAT_087949e0;
    pcStack_f0 = il2cpp_Analytics__GadgetUpgradeScreenOpened;
    puStack_c8 = (undefined *)0x8d6d000;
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
    puVar15 = (undefined *)func_0x03b38d08(*(undefined8 *)puVar28);
    func_0x066f6910(puVar15,*(undefined8 *)puVar19);
    puVar12 = PTR_DAT_087a7650;
    puVar4 = PTR_DAT_087a7648;
    puVar2 = PTR_DAT_087a6ec0;
    puVar19 = PTR_DAT_08794a00;
    if (puVar15 == (undefined *)0x0) {
      func_0x03b38d18();
      puVar19 = PTR_DAT_087a6ec0;
      pcStack_110 = il2cpp_Analytics__BattlePassScreenOpened;
      if ((bRam0000000008d6d48c & 1) == 0) {
        func_0x03b38a70(PTR_DAT_087a6ec0);
        func_0x03b38a70(PTR_DAT_087a7658);
        bRam0000000008d6d48c = 1;
      }
      puVar3 = PTR_DAT_087a7658;
      if (*(int *)(*(long *)puVar19 + 0xe4) == 0) {
        func_0x03b38bec();
      }
      uVar16 = *(undefined8 *)puVar3;
      puVar15 = (undefined *)0x0;
      puVar19 = (undefined *)0x0;
      ppcVar7 = &pcStack_f0;
      puStack_c8 = (undefined *)0x0;
    }
    else {
      func_0x066f76a8(puVar15,*(undefined8 *)PTR_DAT_087a73a0,auVar30._0_8_,
                      *(undefined8 *)PTR_DAT_08794a00);
      param_4 = *(undefined8 *)puVar19;
      func_0x066f76a8(puVar15,*(undefined8 *)puVar12,auVar30._8_8_);
      if (*(int *)(*(long *)puVar2 + 0xe4) == 0) {
        func_0x03b38bec();
      }
      uVar16 = *(undefined8 *)puVar4;
      puVar19 = (undefined *)0x0;
      ppcVar7 = apcStack_b0;
      auVar1._8_8_ = 0;
      auVar1._0_8_ = uVar24;
      auVar30 = auVar1 << 0x40;
      unaff_x22 = puVar3;
      puVar28 = unaff_x23;
      pcStack_110 = pcStack_f0;
    }
  }
  else {
    param_4 = *(undefined8 *)PTR_DAT_08794a00;
    func_0x066f76a8(puVar15,*(undefined8 *)PTR_DAT_087a73a0,uVar24);
    if (*(int *)(*(long *)puVar19 + 0xe4) == 0) {
      func_0x03b38bec();
    }
    uVar16 = *(undefined8 *)puVar28;
    puVar19 = (undefined *)0x0;
    ppcVar7 = &pcStack_80;
    puVar28 = unaff_x23;
    pcStack_110 = apcStack_b0[0];
  }
il2cpp_Analytics__AdjustProductEvent:
  puVar3 = PTR_DAT_087a6ec0;
  *(code **)((long)ppcVar7 + -0x60) = pcStack_110;
  *(undefined **)((long)ppcVar7 + -0x50) = unaff_x28;
  *(undefined **)((long)ppcVar7 + -0x48) = unaff_x27;
  *(undefined **)((long)ppcVar7 + -0x40) = unaff_x26;
  *(undefined8 *)((long)ppcVar7 + -0x38) = unaff_x25;
  *(long **)((long)ppcVar7 + -0x30) = unaff_x24;
  *(undefined **)((long)ppcVar7 + -0x28) = puVar28;
  *(undefined **)((long)ppcVar7 + -0x20) = unaff_x22;
  *(undefined **)((long)ppcVar7 + -0x18) = puStack_c8;
  *(undefined1 (*) [16])((long)ppcVar7 + -0x10) = auVar30;
  plVar26 = (long *)0x8d6d000;
  puStack_c8 = puVar19;
  uVar20 = param_4;
  uVar24 = param_5;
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
    uVar20 = param_4;
    uVar24 = param_5;
  }
  if (*(int *)(*(long *)puVar3 + 0xe4) == 0) {
    func_0x03b38bec();
  }
  if (cRam0000000008d6d55e == '\0') {
    func_0x03b38a70(PTR_DAT_087a6ec0);
    cRam0000000008d6d55e = '\x01';
  }
  lVar21 = *(long *)puVar3;
  if (*(int *)(lVar21 + 0xe4) == 0) {
    func_0x03b38bec();
    lVar21 = *(long *)puVar3;
  }
  if (**(long **)(lVar21 + 0xb8) == 0) {
    uVar18 = *(undefined8 *)PTR_DAT_087a7048;
    uVar11 = func_0x07ffaf68(*(undefined8 *)PTR_DAT_087a7050,uVar16,uVar18,0);
    puVar19 = PTR_DAT_08794310;
    uVar16 = *(undefined8 *)((long)ppcVar7 + -0x20);
    uVar20 = *(undefined8 *)((long)ppcVar7 + -0x28);
    *(undefined8 *)((long)ppcVar7 + -0x20) = *(undefined8 *)((long)ppcVar7 + -0x60);
    *(undefined8 *)((long)ppcVar7 + -0x18) = *(undefined8 *)((long)ppcVar7 + -0x18);
    *(undefined8 *)((long)ppcVar7 + -0x10) = *(undefined8 *)((long)ppcVar7 + -0x10);
    *(undefined8 *)((long)ppcVar7 + -8) = *(undefined8 *)((long)ppcVar7 + -8);
    if ((bRam0000000008d6c43c & 1) == 0) {
      func_0x03b38a70(PTR_DAT_08794310,0);
      bRam0000000008d6c43c = 1;
    }
    if (*(int *)(*(long *)puVar19 + 0xe4) == 0) {
      func_0x03b38bec();
    }
    puVar19 = PTR_DAT_08794310;
    uVar17 = 0;
    *(undefined8 *)((long)ppcVar7 + -0x20) = *(undefined8 *)((long)ppcVar7 + -0x20);
    *(undefined8 *)((long)ppcVar7 + -0x18) = *(undefined8 *)((long)ppcVar7 + -0x18);
    *(undefined8 *)((long)ppcVar7 + -0x10) = *(undefined8 *)((long)ppcVar7 + -0x10);
    *(undefined8 *)((long)ppcVar7 + -8) = *(undefined8 *)((long)ppcVar7 + -8);
    if ((bRam0000000008d816d5 & 1) == 0) {
      func_0x03b38a70(PTR_DAT_08794310,0);
      func_0x03b38a70(PTR_DAT_08799b20);
      bRam0000000008d816d5 = 1;
      uVar17 = extraout_x1_00;
    }
    if (*(int *)(*(long *)puVar19 + 0xe4) == 0) {
      func_0x03b38bec();
      uVar17 = extraout_x1_01;
    }
    if (cRam0000000008d6bada == '\0') {
      func_0x03b38a70(PTR_DAT_08794310,uVar17);
      cRam0000000008d6bada = '\x01';
    }
    lVar21 = *(long *)puVar19;
    if (*(int *)(lVar21 + 0xe4) == 0) {
      func_0x03b38bec();
      lVar21 = *(long *)puVar19;
    }
    plVar26 = *(long **)(*(long *)(lVar21 + 0xb8) + 8);
    if (plVar26 != (long *)0x0) {
      lVar21 = *plVar26;
      uVar24 = (ulong)*(ushort *)(lVar21 + 0x12e);
      if (uVar24 == 0) goto LAB_07b19e34;
      piVar25 = (int *)(*(long *)(lVar21 + 0xb0) + 8);
      goto LAB_07b19e1c;
    }
    auVar29 = func_0x03b38d18();
    puVar19 = PTR_DAT_08794310;
    *(undefined1 **)((long)ppcVar7 + -0x50) = &il2cpp_UnityEngine_Debug__LogError;
    *(undefined8 *)((long)ppcVar7 + -0x40) = uVar16;
    *(undefined8 *)((long)ppcVar7 + -0x38) = 0x8d6b000;
    *(undefined8 *)((long)ppcVar7 + -0x30) = 0;
    *(undefined8 *)((long)ppcVar7 + -0x28) = uVar11;
    if ((bRam0000000008d816d6 & 1) == 0) {
      func_0x03b38a70(PTR_DAT_08794310);
      func_0x03b38a70(PTR_DAT_08799b20);
      bRam0000000008d816d6 = 1;
    }
    if (*(int *)(*(long *)puVar19 + 0xe4) == 0) {
      func_0x03b38bec();
    }
    if (cRam0000000008d6bada == '\0') {
      func_0x03b38a70(PTR_DAT_08794310);
      cRam0000000008d6bada = '\x01';
    }
    lVar21 = *(long *)puVar19;
    if (*(int *)(lVar21 + 0xe4) == 0) {
      func_0x03b38bec();
      lVar21 = *(long *)puVar19;
    }
    plVar26 = *(long **)(*(long *)(lVar21 + 0xb8) + 8);
    if (plVar26 != (long *)0x0) {
      lVar21 = *plVar26;
      uVar24 = (ulong)*(ushort *)(lVar21 + 0x12e);
      if (uVar24 == 0) goto LAB_07b19f44;
      piVar25 = (int *)(*(long *)(lVar21 + 0xb0) + 8);
      goto LAB_07b19f2c;
    }
    auVar30 = func_0x03b38d18();
    puVar19 = PTR_DAT_08794310;
    *(undefined1 **)((long)ppcVar7 + -0x80) = &il2cpp_UnityEngine_Debug__LogErrorFormat;
    *(undefined8 *)((long)ppcVar7 + -0x70) = 0x8d6b000;
    *(undefined8 *)((long)ppcVar7 + -0x68) = 0;
    *(undefined1 (*) [16])((long)ppcVar7 + -0x60) = auVar29;
    if ((bRam0000000008d816d7 & 1) == 0) {
      func_0x03b38a70(PTR_DAT_08794310);
      func_0x03b38a70(PTR_DAT_08799b20);
      bRam0000000008d816d7 = 1;
    }
    if (*(int *)(*(long *)puVar19 + 0xe4) == 0) {
      func_0x03b38bec();
    }
    if (cRam0000000008d6bada == '\0') {
      func_0x03b38a70(PTR_DAT_08794310);
      cRam0000000008d6bada = '\x01';
    }
    lVar21 = *(long *)puVar19;
    if (*(int *)(lVar21 + 0xe4) == 0) {
      func_0x03b38bec();
      lVar21 = *(long *)puVar19;
    }
    plVar26 = *(long **)(*(long *)(lVar21 + 0xb8) + 8);
    if (plVar26 != (long *)0x0) {
      lVar21 = *plVar26;
      uVar24 = (ulong)*(ushort *)(lVar21 + 0x12e);
      if (uVar24 == 0) goto LAB_07b1a05c;
      piVar25 = (int *)(*(long *)(lVar21 + 0xb0) + 8);
      goto LAB_07b1a044;
    }
    auVar29 = func_0x03b38d18();
    puVar19 = PTR_DAT_08794310;
    *(undefined1 **)((long)ppcVar7 + -0xb0) = &il2cpp_UnityEngine_Debug__LogErrorFormat;
    *(undefined8 *)((long)ppcVar7 + -0xa8) = uVar20;
    *(undefined8 *)((long)ppcVar7 + -0xa0) = 0x8d6b000;
    *(undefined8 *)((long)ppcVar7 + -0x98) = 0;
    *(undefined1 (*) [16])((long)ppcVar7 + -0x90) = auVar30;
    uVar16 = uVar18;
    if ((bRam0000000008d816d8 & 1) == 0) {
      func_0x03b38a70(PTR_DAT_08794310);
      func_0x03b38a70(PTR_DAT_08799d60);
      bRam0000000008d816d8 = 1;
    }
    if (*(int *)(*(long *)puVar19 + 0xe4) == 0) {
      func_0x03b38bec();
    }
    if (cRam0000000008d6bada == '\0') {
      func_0x03b38a70(PTR_DAT_08794310);
      cRam0000000008d6bada = '\x01';
    }
    lVar21 = *(long *)puVar19;
    if (*(int *)(lVar21 + 0xe4) == 0) {
      func_0x03b38bec();
      lVar21 = *(long *)puVar19;
    }
    plVar26 = *(long **)(*(long *)(lVar21 + 0xb8) + 8);
    if (plVar26 != (long *)0x0) {
      lVar21 = *plVar26;
      uVar24 = (ulong)*(ushort *)(lVar21 + 0x12e);
      if (uVar24 == 0) goto LAB_07b1a178;
      piVar25 = (int *)(*(long *)(lVar21 + 0xb0) + 8);
      goto LAB_07b1a160;
    }
    auVar30 = func_0x03b38d18();
    puVar19 = PTR_DAT_08794310;
    *(undefined1 **)((long)ppcVar7 + -0xe0) = &il2cpp_UnityEngine_Debug__LogWarning;
    *(undefined8 *)((long)ppcVar7 + -0xd0) = 0;
    *(undefined1 (*) [16])((long)ppcVar7 + -200) = auVar29;
    *(undefined8 *)((long)ppcVar7 + -0xb8) = uVar18;
    if ((bRam0000000008d816dc & 1) == 0) {
      func_0x03b38a70(PTR_DAT_08794310);
      func_0x03b38a70(PTR_DAT_08799b20);
      bRam0000000008d816dc = 1;
    }
    if (*(int *)(*(long *)puVar19 + 0xe4) == 0) {
      func_0x03b38bec();
    }
    if (cRam0000000008d6bada == '\0') {
      func_0x03b38a70(PTR_DAT_08794310);
      cRam0000000008d6bada = '\x01';
    }
    lVar21 = *(long *)puVar19;
    if (*(int *)(lVar21 + 0xe4) == 0) {
      func_0x03b38bec();
      lVar21 = *(long *)puVar19;
    }
    plVar26 = *(long **)(*(long *)(lVar21 + 0xb8) + 8);
    if (plVar26 != (long *)0x0) {
      lVar21 = *plVar26;
      uVar24 = (ulong)*(ushort *)(lVar21 + 0x12e);
      if (uVar24 == 0) goto LAB_07b1a290;
      piVar25 = (int *)(*(long *)(lVar21 + 0xb0) + 8);
      goto LAB_07b1a278;
    }
    auVar29 = func_0x03b38d18();
    puVar19 = PTR_DAT_08794310;
    *(undefined1 **)((long)ppcVar7 + -0x110) = &il2cpp_UnityEngine_Debug__LogWarningFormat;
    *(undefined8 *)((long)ppcVar7 + -0x100) = 0x8d6b000;
    *(undefined8 *)((long)ppcVar7 + -0xf8) = 0;
    *(undefined1 (*) [16])((long)ppcVar7 + -0xf0) = auVar30;
    if ((bRam0000000008d816dd & 1) == 0) {
      func_0x03b38a70(PTR_DAT_08794310);
      func_0x03b38a70(PTR_DAT_08799b20);
      bRam0000000008d816dd = 1;
    }
    if (*(int *)(*(long *)puVar19 + 0xe4) == 0) {
      func_0x03b38bec();
    }
    if (cRam0000000008d6bada == '\0') {
      func_0x03b38a70(PTR_DAT_08794310);
      cRam0000000008d6bada = '\x01';
    }
    lVar21 = *(long *)puVar19;
    if (*(int *)(lVar21 + 0xe4) == 0) {
      func_0x03b38bec();
      lVar21 = *(long *)puVar19;
    }
    plVar26 = *(long **)(*(long *)(lVar21 + 0xb8) + 8);
    if (plVar26 != (long *)0x0) {
      lVar21 = *plVar26;
      uVar24 = (ulong)*(ushort *)(lVar21 + 0x12e);
      if (uVar24 == 0) goto LAB_07b1a3a8;
      piVar25 = (int *)(*(long *)(lVar21 + 0xb0) + 8);
      goto LAB_07b1a390;
    }
    auVar30 = func_0x03b38d18();
    puVar19 = PTR_DAT_08794310;
    *(undefined1 **)((long)ppcVar7 + -0x140) = &il2cpp_UnityEngine_Debug__LogWarningFormat;
    *(undefined8 *)((long)ppcVar7 + -0x138) = 0x8d6b000;
    *(undefined8 *)((long)ppcVar7 + -0x130) = 0x8d6b000;
    *(undefined8 *)((long)ppcVar7 + -0x128) = 0;
    *(undefined1 (*) [16])((long)ppcVar7 + -0x120) = auVar29;
    uVar20 = uVar16;
    if ((bRam0000000008d816de & 1) == 0) {
      func_0x03b38a70(PTR_DAT_08794310);
      func_0x03b38a70(PTR_DAT_08799d60);
      bRam0000000008d816de = 1;
    }
    if (*(int *)(*(long *)puVar19 + 0xe4) == 0) {
      func_0x03b38bec();
    }
    if (cRam0000000008d6bada == '\0') {
      func_0x03b38a70(PTR_DAT_08794310);
      cRam0000000008d6bada = '\x01';
    }
    lVar21 = *(long *)puVar19;
    if (*(int *)(lVar21 + 0xe4) == 0) {
      func_0x03b38bec();
      lVar21 = *(long *)puVar19;
    }
    plVar26 = *(long **)(*(long *)(lVar21 + 0xb8) + 8);
    if (plVar26 != (long *)0x0) {
      lVar21 = *plVar26;
      uVar24 = (ulong)*(ushort *)(lVar21 + 0x12e);
      if (uVar24 == 0) goto LAB_07b1a4c4;
      piVar25 = (int *)(*(long *)(lVar21 + 0xb0) + 8);
      goto LAB_07b1a4ac;
    }
    puVar14 = (undefined8 *)func_0x03b38d18();
    *(undefined1 **)((long)ppcVar7 + -0x160) = &il2cpp_UnityEngine_Debug__Assert;
    *(long *)((long)ppcVar7 + -0x150) = auVar30._8_8_;
    *(undefined8 *)((long)ppcVar7 + -0x148) = uVar16;
    puVar13 = puVar14;
    if ((bRam0000000008d816df & 1) == 0) {
      func_0x03b38a70(PTR_DAT_08794310);
      func_0x03b38a70(PTR_DAT_08799b20);
      puVar13 = (undefined8 *)func_0x03b38a70(PTR_DAT_0883c4d8);
      bRam0000000008d816df = 1;
    }
    puVar19 = PTR_DAT_08794310;
    if (((ulong)puVar14 & 1) != 0) {
      return puVar13;
    }
    if (*(int *)(*(long *)PTR_DAT_08794310 + 0xe4) == 0) {
      func_0x03b38bec();
    }
    if (cRam0000000008d6bada == '\0') {
      func_0x03b38a70(PTR_DAT_08794310);
      cRam0000000008d6bada = '\x01';
    }
    lVar21 = *(long *)puVar19;
    if (*(int *)(lVar21 + 0xe4) == 0) {
      func_0x03b38bec();
      lVar21 = *(long *)puVar19;
    }
    plVar26 = *(long **)(*(long *)(lVar21 + 0xb8) + 8);
    if (plVar26 != (long *)0x0) {
      lVar21 = *plVar26;
      uVar24 = (ulong)*(ushort *)(lVar21 + 0x12e);
      uVar16 = *(undefined8 *)PTR_DAT_0883c4d8;
      if (uVar24 == 0) goto LAB_07b1a5fc;
      piVar25 = (int *)(*(long *)(lVar21 + 0xb0) + 8);
      goto LAB_07b1a5e4;
    }
    auVar29 = func_0x03b38d18();
    *(undefined1 **)((long)ppcVar7 + -0x180) = &il2cpp_UnityEngine_Debug__Assert;
    *(long *)((long)ppcVar7 + -0x178) = auVar30._0_8_;
    *(undefined8 *)((long)ppcVar7 + -0x170) = 0x8d6b000;
    *(undefined8 *)((long)ppcVar7 + -0x168) = 0;
    puVar13 = auVar29._0_8_;
    if ((bRam0000000008d816e0 & 1) == 0) {
      func_0x03b38a70(PTR_DAT_08794310);
      puVar13 = (undefined8 *)func_0x03b38a70(PTR_DAT_08799b20);
      bRam0000000008d816e0 = 1;
    }
    puVar19 = PTR_DAT_08794310;
    if (((ulong)auVar29._0_8_ & 1) != 0) {
      return puVar13;
    }
    if (*(int *)(*(long *)PTR_DAT_08794310 + 0xe4) == 0) {
      func_0x03b38bec();
    }
    if (cRam0000000008d6bada == '\0') {
      func_0x03b38a70(PTR_DAT_08794310);
      cRam0000000008d6bada = '\x01';
    }
    lVar21 = *(long *)puVar19;
    if (*(int *)(lVar21 + 0xe4) == 0) {
      func_0x03b38bec();
      lVar21 = *(long *)puVar19;
    }
    plVar26 = *(long **)(*(long *)(lVar21 + 0xb8) + 8);
    if (plVar26 != (long *)0x0) {
      lVar21 = *plVar26;
      uVar24 = (ulong)*(ushort *)(lVar21 + 0x12e);
      if (uVar24 == 0) goto LAB_07b1a718;
      piVar25 = (int *)(*(long *)(lVar21 + 0xb0) + 8);
      goto LAB_07b1a700;
    }
    auVar30 = func_0x03b38d18();
    *(undefined1 **)((long)ppcVar7 + -0x1b0) = &il2cpp_UnityEngine_Debug__AssertFormat;
    *(undefined8 *)((long)ppcVar7 + -0x1a0) = 0;
    *(undefined8 *)((long)ppcVar7 + -0x198) = 0x8d6b000;
    *(undefined8 *)((long)ppcVar7 + -400) = 0;
    *(long *)((long)ppcVar7 + -0x188) = auVar29._8_8_;
    puVar13 = auVar30._0_8_;
    if ((bRam0000000008d816e1 & 1) == 0) {
      func_0x03b38a70(PTR_DAT_08794310);
      puVar13 = (undefined8 *)func_0x03b38a70(PTR_DAT_08799b20);
      bRam0000000008d816e1 = 1;
    }
    puVar19 = PTR_DAT_08794310;
    if (((ulong)auVar30._0_8_ & 1) != 0) {
      return puVar13;
    }
    if (*(int *)(*(long *)PTR_DAT_08794310 + 0xe4) == 0) {
      func_0x03b38bec();
    }
    if (cRam0000000008d6bada == '\0') {
      func_0x03b38a70(PTR_DAT_08794310);
      cRam0000000008d6bada = '\x01';
    }
    lVar21 = *(long *)puVar19;
    if (*(int *)(lVar21 + 0xe4) == 0) {
      func_0x03b38bec();
      lVar21 = *(long *)puVar19;
    }
    plVar26 = *(long **)(*(long *)(lVar21 + 0xb8) + 8);
    if (plVar26 != (long *)0x0) {
      lVar21 = *plVar26;
      uVar24 = (ulong)*(ushort *)(lVar21 + 0x12e);
      if (uVar24 == 0) goto LAB_07b1a840;
      piVar25 = (int *)(*(long *)(lVar21 + 0xb0) + 8);
      goto LAB_07b1a828;
    }
    uVar16 = func_0x03b38d18();
    puVar19 = PTR_DAT_08794310;
    *(undefined1 **)((long)ppcVar7 + -0x1d0) = &il2cpp_UnityEngine_Debug__LogAssertion;
    *(undefined8 *)((long)ppcVar7 + -0x1c8) = 0;
    *(long *)((long)ppcVar7 + -0x1c0) = auVar30._8_8_;
    *(undefined8 *)((long)ppcVar7 + -0x1b8) = uVar20;
    if ((bRam0000000008d816e2 & 1) == 0) {
      func_0x03b38a70(PTR_DAT_08794310);
      func_0x03b38a70(PTR_DAT_08799b20);
      bRam0000000008d816e2 = 1;
    }
    if (*(int *)(*(long *)puVar19 + 0xe4) == 0) {
      func_0x03b38bec();
    }
    if (cRam0000000008d6bada == '\0') {
      func_0x03b38a70(PTR_DAT_08794310);
      cRam0000000008d6bada = '\x01';
    }
    lVar21 = *(long *)puVar19;
    if (*(int *)(lVar21 + 0xe4) == 0) {
      func_0x03b38bec();
      lVar21 = *(long *)puVar19;
    }
    plVar26 = *(long **)(*(long *)(lVar21 + 0xb8) + 8);
    if (plVar26 != (long *)0x0) {
      lVar21 = *plVar26;
      uVar24 = (ulong)*(ushort *)(lVar21 + 0x12e);
      if (uVar24 == 0) goto LAB_07b1a950;
      piVar25 = (int *)(*(long *)(lVar21 + 0xb0) + 8);
      goto LAB_07b1a938;
    }
    auVar29 = func_0x03b38d18();
    puVar19 = PTR_DAT_08794310;
    *(undefined1 **)((long)ppcVar7 + -0x200) = &il2cpp_UnityEngine_Debug__LogAssertionFormat;
    *(undefined8 *)((long)ppcVar7 + -0x1f0) = 0x8d6b000;
    *(undefined8 *)((long)ppcVar7 + -0x1e8) = 0x8d6b000;
    *(undefined8 *)((long)ppcVar7 + -0x1e0) = 0;
    *(undefined8 *)((long)ppcVar7 + -0x1d8) = uVar16;
    if ((bRam0000000008d816e3 & 1) == 0) {
      func_0x03b38a70(PTR_DAT_08794310);
      func_0x03b38a70(PTR_DAT_08799b20);
      bRam0000000008d816e3 = 1;
    }
    if (*(int *)(*(long *)puVar19 + 0xe4) == 0) {
      func_0x03b38bec();
    }
    if (cRam0000000008d6bada == '\0') {
      func_0x03b38a70(PTR_DAT_08794310);
      cRam0000000008d6bada = '\x01';
    }
    lVar21 = *(long *)puVar19;
    if (*(int *)(lVar21 + 0xe4) == 0) {
      func_0x03b38bec();
      lVar21 = *(long *)puVar19;
    }
    plVar26 = *(long **)(*(long *)(lVar21 + 0xb8) + 8);
    if (plVar26 == (long *)0x0) {
      func_0x03b38d18();
      *(undefined1 **)((long)ppcVar7 + -0x210) = &il2cpp_UnityEngine_Debug__get_isDebugBuild;
      *(long *)((long)ppcVar7 + -0x208) = auVar29._8_8_;
      if (pcRam0000000008d816e8 == (code *)0x0) {
        pcRam0000000008d816e8 = (code *)func_0x03b38a34(&UNK_0196d288);
      }
                    /* WARNING: Could not recover jumptable at 0x07b1aacc. Too many branches */
                    /* WARNING: Treating indirect jump as call */
      puVar13 = (undefined8 *)(*pcRam0000000008d816e8)();
      return puVar13;
    }
    lVar21 = *plVar26;
    uVar24 = (ulong)*(ushort *)(lVar21 + 0x12e);
    if (uVar24 == 0) goto LAB_07b1aa60;
    piVar25 = (int *)(*(long *)(lVar21 + 0xb0) + 8);
    goto LAB_07b1aa48;
  }
  if (*(int *)(lVar21 + 0xe4) == 0) {
    func_0x03b38bec();
  }
  if (cRam0000000008d6d55e == '\0') {
    func_0x03b38a70(PTR_DAT_087a6ec0);
    cRam0000000008d6d55e = '\x01';
  }
  lVar21 = *(long *)puVar3;
  if (*(int *)(lVar21 + 0xe4) == 0) {
    func_0x03b38bec();
    lVar21 = *(long *)puVar3;
  }
  puVar2 = PTR_DAT_087a14a0;
  if (**(long **)(lVar21 + 0xb8) != 0) {
    plVar27 = *(long **)(**(long **)(lVar21 + 0xb8) + 0x10);
    plVar26 = (long *)0x0;
    if (plVar27 != (long *)0x0) {
      lVar21 = *plVar27;
      uVar23 = (ulong)*(ushort *)(lVar21 + 0x12e);
      if (uVar23 != 0) {
        piVar25 = (int *)(*(long *)(lVar21 + 0xb0) + 8);
        do {
          if (*(long *)(piVar25 + -2) == *(long *)PTR_DAT_087a14a0) {
            puVar13 = (undefined8 *)(lVar21 + (long)(*piVar25 + 4) * 0x10 + 0x138);
            goto LAB_03ecbdc8;
          }
          uVar23 = uVar23 - 1;
          piVar25 = piVar25 + 4;
        } while (uVar23 != 0);
      }
      puStack_c8 = (undefined *)0x4;
      puVar13 = (undefined8 *)func_0x03b70e70(plVar27);
LAB_03ecbdc8:
      uVar8 = (*(code *)*puVar13)(plVar27,puVar13[1]);
      plVar26 = (long *)(ulong)uVar8;
      if (cRam0000000008d6d55e == '\0') {
        func_0x03b38a70(PTR_DAT_087a6ec0);
        cRam0000000008d6d55e = '\x01';
      }
      lVar21 = *(long *)puVar3;
      if (*(int *)(lVar21 + 0xe4) == 0) {
        func_0x03b38bec();
        lVar21 = *(long *)puVar3;
      }
      unaff_x27 = puVar2;
      if (**(long **)(lVar21 + 0xb8) != 0) {
        plVar27 = *(long **)(**(long **)(lVar21 + 0xb8) + 0x80);
        puVar28 = (undefined *)0x0;
        if (plVar27 != (long *)0x0) {
          lVar21 = *plVar27;
          uVar23 = (ulong)*(ushort *)(lVar21 + 0x12e);
          if (uVar23 != 0) {
            piVar25 = (int *)(*(long *)(lVar21 + 0xb0) + 8);
            do {
              if (*(long *)(piVar25 + -2) == *(long *)PTR_DAT_087a7020) {
                puVar13 = (undefined8 *)(lVar21 + (long)*piVar25 * 0x10 + 0x138);
                goto LAB_03ecbe70;
              }
              uVar23 = uVar23 - 1;
              piVar25 = piVar25 + 4;
            } while (uVar23 != 0);
          }
          puVar13 = (undefined8 *)func_0x03b70e70(plVar27,*(long *)PTR_DAT_087a7020,0);
LAB_03ecbe70:
          puStack_c8 = (undefined *)puVar13[1];
          uVar9 = (*(code *)*puVar13)(plVar27,uVar16);
          puVar28 = (undefined *)(ulong)uVar9;
          if (cRam0000000008d6d55e == '\0') {
            func_0x03b38a70(PTR_DAT_087a6ec0);
            cRam0000000008d6d55e = '\x01';
          }
          lVar21 = *(long *)puVar3;
          if (*(int *)(lVar21 + 0xe4) == 0) {
            func_0x03b38bec();
            lVar21 = *(long *)puVar3;
          }
          puVar4 = PTR_DAT_087a7000;
          if (**(long **)(lVar21 + 0xb8) != 0) {
            unaff_x24 = (long *)il2cpp_Analytics__get_EventsWhitelist();
            uVar11 = func_0x03d8829c(uVar16,0);
            puStack_c8 = *(undefined **)puVar4;
            uVar23 = func_0x04a30fe4(unaff_x24,uVar11);
            unaff_x28 = puVar4;
            if ((uVar23 & 1) == 0) {
              if (*(int *)(*(long *)puVar3 + 0xe4) == 0) {
                func_0x03b38bec();
              }
              if (cRam0000000008d6d55e == '\0') {
                func_0x03b38a70(PTR_DAT_087a6ec0);
                cRam0000000008d6d55e = '\x01';
              }
              lVar21 = *(long *)puVar3;
              if (*(int *)(lVar21 + 0xe4) == 0) {
                func_0x03b38bec();
                lVar21 = *(long *)puVar3;
              }
              if ((**(long **)(lVar21 + 0xb8) == 0) ||
                 (unaff_x24 = *(long **)(**(long **)(lVar21 + 0xb8) + 200), unaff_x24 == (long *)0x0
                 )) goto LAB_03ecc454;
              lVar21 = *unaff_x24;
              uVar23 = (ulong)*(ushort *)(lVar21 + 0x12e);
              if (uVar23 != 0) {
                piVar25 = (int *)(*(long *)(lVar21 + 0xb0) + 8);
                do {
                  if (*(long *)(piVar25 + -2) == *(long *)PTR_DAT_087a7010) {
                    puVar13 = (undefined8 *)(lVar21 + (long)(*piVar25 + 2) * 0x10 + 0x138);
                    goto LAB_03ecbfa4;
                  }
                  uVar23 = uVar23 - 1;
                  piVar25 = piVar25 + 4;
                } while (uVar23 != 0);
              }
              puStack_c8 = (undefined *)0x2;
              puVar13 = (undefined8 *)func_0x03b70e70(unaff_x24);
LAB_03ecbfa4:
              puVar13 = (undefined8 *)(*(code *)*puVar13)(unaff_x24,puVar13[1]);
            }
            else {
              puVar13 = (undefined8 *)0x1;
            }
            if (((uVar8 | uVar9 ^ 0xffffffff) & 1) == 0) {
              return puVar13;
            }
            if ((((uint)puVar13 | uVar8 ^ 1) & 1) == 0) {
              return puVar13;
            }
            if (puVar15 == (undefined *)0x0) {
              puVar15 = (undefined *)func_0x03b38d08(*(undefined8 *)PTR_DAT_087949e8);
              func_0x066f6910(puVar15,*(undefined8 *)PTR_DAT_087949e0);
            }
            if (*(int *)(*(long *)puVar3 + 0xe4) == 0) {
              func_0x03b38bec();
            }
            if (cRam0000000008d6d55e == '\0') {
              func_0x03b38a70(PTR_DAT_087a6ec0);
              cRam0000000008d6d55e = '\x01';
            }
            lVar21 = *(long *)puVar3;
            if (*(int *)(lVar21 + 0xe4) == 0) {
              func_0x03b38bec();
              lVar21 = *(long *)puVar3;
            }
            if ((**(long **)(lVar21 + 0xb8) != 0) &&
               (plVar26 = *(long **)(**(long **)(lVar21 + 0xb8) + 0x88), plVar26 != (long *)0x0)) {
              lVar21 = *plVar26;
              uVar23 = (ulong)*(ushort *)(lVar21 + 0x12e);
              if (uVar23 != 0) {
                piVar25 = (int *)(*(long *)(lVar21 + 0xb0) + 8);
                do {
                  if (*(long *)(piVar25 + -2) == *(long *)PTR_DAT_087a7028) {
                    puVar13 = (undefined8 *)(lVar21 + (long)*piVar25 * 0x10 + 0x138);
                    goto LAB_03ecc094;
                  }
                  uVar23 = uVar23 - 1;
                  piVar25 = piVar25 + 4;
                } while (uVar23 != 0);
              }
              puStack_c8 = (undefined *)0x0;
              puVar13 = (undefined8 *)func_0x03b70e70(plVar26);
LAB_03ecc094:
              uVar11 = (*(code *)*puVar13)(plVar26,puVar13[1]);
              uVar10 = func_0x03d97850(uVar11,0);
              *(undefined4 *)((long)ppcVar7 + -0x54) = uVar10;
              puVar12 = (undefined *)
                        func_0x03b38bf4(*(undefined8 *)(PTR_DAT_08794570 + 0x48),
                                        (undefined1 *)((long)ppcVar7 + -0x54));
              puVar4 = PTR_DAT_08799a00;
              if (puVar15 != (undefined *)0x0) {
                uVar20 = *(undefined8 *)PTR_DAT_08799a00;
                func_0x066f7694(puVar15,*(undefined8 *)PTR_DAT_087a7068);
                puStack_c8 = puVar12;
                if (cRam0000000008d6d55e == '\0') {
                  func_0x03b38a70(PTR_DAT_087a6ec0);
                  cRam0000000008d6d55e = '\x01';
                  puStack_c8 = puVar12;
                }
                lVar21 = *(long *)puVar3;
                if (*(int *)(lVar21 + 0xe4) == 0) {
                  func_0x03b38bec();
                  lVar21 = *(long *)puVar3;
                }
                puVar28 = puVar4;
                if ((**(long **)(lVar21 + 0xb8) != 0) &&
                   (plVar26 = *(long **)(**(long **)(lVar21 + 0xb8) + 0x90), plVar26 != (long *)0x0)
                   ) {
                  lVar21 = *plVar26;
                  uVar23 = (ulong)*(ushort *)(lVar21 + 0x12e);
                  if (uVar23 != 0) {
                    piVar25 = (int *)(*(long *)(lVar21 + 0xb0) + 8);
                    do {
                      if (*(long *)(piVar25 + -2) == *(long *)PTR_DAT_087a7018) {
                        puVar13 = (undefined8 *)(lVar21 + (long)(*piVar25 + 2) * 0x10 + 0x138);
                        goto LAB_03ecc188;
                      }
                      uVar23 = uVar23 - 1;
                      piVar25 = piVar25 + 4;
                    } while (uVar23 != 0);
                  }
                  puVar13 = (undefined8 *)func_0x03b70e70(plVar26,*(long *)PTR_DAT_087a7018,2);
LAB_03ecc188:
                  puStack_c8 = (undefined *)(*(code *)*puVar13)(plVar26,puVar13[1]);
                  uVar20 = *(undefined8 *)puVar4;
                  func_0x066f7694(puVar15,*(undefined8 *)PTR_DAT_087a7060);
                  if (cRam0000000008d6d55e == '\0') {
                    func_0x03b38a70(PTR_DAT_087a6ec0);
                    cRam0000000008d6d55e = '\x01';
                  }
                  lVar21 = *(long *)puVar3;
                  if (*(int *)(lVar21 + 0xe4) == 0) {
                    func_0x03b38bec();
                    lVar21 = *(long *)puVar3;
                  }
                  if (**(long **)(lVar21 + 0xb8) != 0) {
                    plVar27 = *(long **)(**(long **)(lVar21 + 0xb8) + 0x98);
                    plVar26 = (long *)0x0;
                    if (plVar27 != (long *)0x0) {
                      lVar21 = *plVar27;
                      uVar23 = (ulong)*(ushort *)(lVar21 + 0x12e);
                      if (uVar23 != 0) {
                        piVar25 = (int *)(*(long *)(lVar21 + 0xb0) + 8);
                        do {
                          if (*(long *)(piVar25 + -2) == *(long *)PTR_DAT_087a7008) {
                            puVar13 = (undefined8 *)(lVar21 + (long)(*piVar25 + 1) * 0x10 + 0x138);
                            goto LAB_03ecc24c;
                          }
                          uVar23 = uVar23 - 1;
                          piVar25 = piVar25 + 4;
                        } while (uVar23 != 0);
                      }
                      puStack_c8 = (undefined *)0x1;
                      puVar13 = (undefined8 *)func_0x03b70e70(plVar27);
LAB_03ecc24c:
                      puVar12 = (undefined *)(*(code *)*puVar13)(plVar27,puVar13[1]);
                      uVar23 = func_0x07ffa468(puVar12,0);
                      if ((uVar23 & 1) == 0) {
                        uVar20 = *(undefined8 *)puVar4;
                        func_0x066f7694(puVar15,*(undefined8 *)PTR_DAT_087a7038);
                        puStack_c8 = puVar12;
                      }
                      plVar26 = (long *)func_0x03b38d08(*(undefined8 *)PTR_DAT_087949e8);
                      func_0x066f6910(plVar26,*(undefined8 *)PTR_DAT_087949e0);
                      puVar4 = PTR_DAT_08794a00;
                      if (plVar26 != (long *)0x0) {
                        func_0x066f76a8(plVar26,*(undefined8 *)PTR_DAT_087a7070,uVar16,
                                        *(undefined8 *)PTR_DAT_08794a00);
                        if (*(int *)(*(long *)puVar3 + 0xe4) == 0) {
                          func_0x03b38bec();
                        }
                        uVar20 = il2cpp_Analytics__CreateAdjustProductEventData(puVar15);
                        puStack_c8 = (undefined *)func_0x077a2174(uVar20,0);
                        uVar20 = *(undefined8 *)puVar4;
                        func_0x066f76a8(plVar26,*(undefined8 *)PTR_DAT_087a7030);
                        if (cRam0000000008d6d55e == '\0') {
                          func_0x03b38a70(PTR_DAT_087a6ec0);
                          cRam0000000008d6d55e = '\x01';
                        }
                        lVar21 = *(long *)puVar3;
                        if (*(int *)(lVar21 + 0xe4) == 0) {
                          func_0x03b38bec();
                          lVar21 = *(long *)puVar3;
                        }
                        puVar28 = puVar4;
                        if (**(long **)(lVar21 + 0xb8) != 0) {
                          plVar27 = *(long **)(**(long **)(lVar21 + 0xb8) + 0x10);
                          puVar15 = (undefined *)0x0;
                          if (plVar27 != (long *)0x0) goto code_r0x03ecc350;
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
  auVar29 = func_0x03b38d18();
  unaff_x26 = PTR_DAT_087949e8;
  puVar2 = PTR_DAT_087949e0;
  plVar27 = auVar29._0_8_;
  *(undefined8 *)((long)ppcVar7 + -0xc0) = unaff_x29;
  *(code **)((long)ppcVar7 + -0xb8) = il2cpp_Analytics__InAppPurchaseContentApplied;
  *(undefined **)((long)ppcVar7 + -0xb0) = unaff_x28;
  *(undefined **)((long)ppcVar7 + -0xa8) = unaff_x27;
  *(undefined8 *)((long)ppcVar7 + -0xa0) = 0x8d6d000;
  *(undefined **)((long)ppcVar7 + -0x98) = puVar3;
  *(long **)((long)ppcVar7 + -0x90) = unaff_x24;
  *(undefined **)((long)ppcVar7 + -0x88) = puVar28;
  *(long **)((long)ppcVar7 + -0x80) = plVar26;
  *(undefined **)((long)ppcVar7 + -0x78) = puVar15;
  *(undefined **)((long)ppcVar7 + -0x70) = puVar19;
  *(undefined8 *)((long)ppcVar7 + -0x68) = uVar16;
  unaff_x25 = 0x8d6d000;
  param_4 = uVar20;
  param_5 = uVar24;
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
  if ((plVar27 == (long *)0x0) ||
     (uVar16 = (**(code **)(*plVar27 + 0x168))(plVar27,*(undefined8 *)(*plVar27 + 0x170)),
     puVar12 = PTR_DAT_087a7078, puVar4 = PTR_DAT_087a6fe8, puVar2 = PTR_DAT_087a6fd8,
     puVar15 = PTR_DAT_087a6f90, puVar3 = PTR_DAT_087a6ec0, puVar19 = PTR_DAT_08794a00,
     puVar28 == (undefined *)0x0)) {
    func_0x03b38d18();
    puVar19 = PTR_DAT_087a6ec0;
    puVar6 = (undefined8 *)((long)ppcVar7 + -0xe0);
    *(code **)((long)ppcVar7 + -0xe0) = il2cpp_Analytics__InAppPurchaseRestored;
    *(undefined8 *)((long)ppcVar7 + -0xd0) = uVar20;
    *(ulong *)((long)ppcVar7 + -200) = uVar24 & 0xffffffff;
    if ((bRam0000000008d6d44b & 1) == 0) {
      func_0x03b38a70(PTR_DAT_087a6ec0);
      func_0x03b38a70(PTR_DAT_087a7080);
      bRam0000000008d6d44b = 1;
    }
    puVar3 = PTR_DAT_087a7080;
    if (*(int *)(*(long *)puVar19 + 0xe4) == 0) {
      func_0x03b38bec();
    }
    uVar16 = *(undefined8 *)puVar3;
    auVar30 = *(undefined1 (*) [16])((long)ppcVar7 + -0xd0);
    puVar15 = (undefined *)0x0;
    puVar19 = (undefined *)0x0;
    ppcVar7 = (code **)((long)ppcVar7 + -0xc0);
    pcStack_110 = (code *)*puVar6;
    unaff_x22 = auVar29._8_8_;
    unaff_x24 = plVar27;
  }
  else {
    func_0x066f76a8(puVar28,*(undefined8 *)PTR_DAT_087a6f88,uVar16,*(undefined8 *)PTR_DAT_08794a00);
    func_0x066f76a8(puVar28,*(undefined8 *)puVar4,auVar29._8_8_,*(undefined8 *)puVar19);
    func_0x066f76a8(puVar28,*(undefined8 *)puVar15,puStack_c8,*(undefined8 *)puVar19);
    param_4 = *(undefined8 *)puVar19;
    func_0x066f76a8(puVar28,*(undefined8 *)puVar2,uVar20);
    if (*(int *)(*(long *)puVar3 + 0xe4) == 0) {
      func_0x03b38bec();
    }
    uVar16 = *(undefined8 *)puVar12;
    puVar19 = (undefined *)(ulong)((uint)uVar24 & 1);
    auVar30 = *(undefined1 (*) [16])((long)ppcVar7 + -0x70);
    puVar13 = (undefined8 *)((long)ppcVar7 + -0x80);
    puStack_c8 = *(undefined **)((long)ppcVar7 + -0x78);
    plVar26 = (long *)((long)ppcVar7 + -0x90);
    puVar14 = (undefined8 *)((long)ppcVar7 + -0x88);
    unaff_x26 = *(undefined **)((long)ppcVar7 + -0xa0);
    unaff_x25 = *(undefined8 *)((long)ppcVar7 + -0x98);
    unaff_x28 = *(undefined **)((long)ppcVar7 + -0xb0);
    unaff_x27 = *(undefined **)((long)ppcVar7 + -0xa8);
    unaff_x29 = *(undefined8 *)((long)ppcVar7 + -0xc0);
    pcStack_110 = *(code **)((long)ppcVar7 + -0xb8);
    ppcVar7 = (code **)((long)ppcVar7 + -0x60);
    puVar15 = puVar28;
    unaff_x22 = (undefined *)*puVar13;
    puVar28 = (undefined *)*puVar14;
    unaff_x24 = (long *)*plVar26;
  }
  goto il2cpp_Analytics__AdjustProductEvent;
  while( true ) {
    uVar24 = uVar24 - 1;
    piVar25 = piVar25 + 4;
    if (uVar24 == 0) break;
LAB_07b19e1c:
    if (*(long *)(piVar25 + -2) == *(long *)PTR_DAT_08799b20) {
      puVar13 = (undefined8 *)(lVar21 + (long)(*piVar25 + 7) * 0x10 + 0x138);
      goto LAB_07b19e54;
    }
  }
LAB_07b19e34:
  puVar13 = (undefined8 *)func_0x03b70e70(plVar26,*(long *)PTR_DAT_08799b20,7);
LAB_07b19e54:
                    /* WARNING: Could not recover jumptable at 0x07b19e6c. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  puVar13 = (undefined8 *)(*(code *)*puVar13)(plVar26,0,uVar11,puVar13[1]);
  return puVar13;
  while( true ) {
    uVar24 = uVar24 - 1;
    piVar25 = piVar25 + 4;
    if (uVar24 == 0) break;
LAB_07b19f2c:
    if (*(long *)(piVar25 + -2) == *(long *)PTR_DAT_08799b20) {
      puVar13 = (undefined8 *)(lVar21 + (long)(*piVar25 + 8) * 0x10 + 0x138);
      goto LAB_07b19f64;
    }
  }
LAB_07b19f44:
  puVar13 = (undefined8 *)func_0x03b70e70(plVar26,*(long *)PTR_DAT_08799b20,8);
LAB_07b19f64:
                    /* WARNING: Could not recover jumptable at 0x07b19f84. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  puVar13 = (undefined8 *)(*(code *)*puVar13)(plVar26,0,auVar29._0_8_,auVar29._8_8_,puVar13[1]);
  return puVar13;
  while( true ) {
    uVar24 = uVar24 - 1;
    piVar25 = piVar25 + 4;
    if (uVar24 == 0) break;
LAB_07b1a044:
    if (*(long *)(piVar25 + -2) == *(long *)PTR_DAT_08799b20) {
      puVar13 = (undefined8 *)(lVar21 + (long)(*piVar25 + 0xe) * 0x10 + 0x138);
      goto LAB_07b1a07c;
    }
  }
LAB_07b1a05c:
  puVar13 = (undefined8 *)func_0x03b70e70(plVar26,*(long *)PTR_DAT_08799b20,0xe);
LAB_07b1a07c:
                    /* WARNING: Could not recover jumptable at 0x07b1a09c. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  puVar13 = (undefined8 *)(*(code *)*puVar13)(plVar26,0,auVar30._0_8_,auVar30._8_8_,puVar13[1]);
  return puVar13;
  while( true ) {
    uVar24 = uVar24 - 1;
    piVar25 = piVar25 + 4;
    if (uVar24 == 0) break;
LAB_07b1a160:
    if (*(long *)(piVar25 + -2) == *(long *)PTR_DAT_08799d60) {
      puVar13 = (undefined8 *)(lVar21 + (long)*piVar25 * 0x10 + 0x138);
      goto LAB_07b1a194;
    }
  }
LAB_07b1a178:
  puVar13 = (undefined8 *)func_0x03b70e70(plVar26,*(long *)PTR_DAT_08799d60,0);
LAB_07b1a194:
                    /* WARNING: Could not recover jumptable at 0x07b1a1b8. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  puVar13 = (undefined8 *)
            (*(code *)*puVar13)(plVar26,0,auVar29._0_8_,auVar29._8_8_,uVar18,puVar13[1]);
  return puVar13;
  while( true ) {
    uVar24 = uVar24 - 1;
    piVar25 = piVar25 + 4;
    if (uVar24 == 0) break;
LAB_07b1a278:
    if (*(long *)(piVar25 + -2) == *(long *)PTR_DAT_08799b20) {
      puVar13 = (undefined8 *)(lVar21 + (long)(*piVar25 + 8) * 0x10 + 0x138);
      goto LAB_07b1a2b0;
    }
  }
LAB_07b1a290:
  puVar13 = (undefined8 *)func_0x03b70e70(plVar26,*(long *)PTR_DAT_08799b20,8);
LAB_07b1a2b0:
                    /* WARNING: Could not recover jumptable at 0x07b1a2d0. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  puVar13 = (undefined8 *)(*(code *)*puVar13)(plVar26,2,auVar30._0_8_,auVar30._8_8_,puVar13[1]);
  return puVar13;
  while( true ) {
    uVar24 = uVar24 - 1;
    piVar25 = piVar25 + 4;
    if (uVar24 == 0) break;
LAB_07b1a390:
    if (*(long *)(piVar25 + -2) == *(long *)PTR_DAT_08799b20) {
      puVar13 = (undefined8 *)(lVar21 + (long)(*piVar25 + 0xe) * 0x10 + 0x138);
      goto LAB_07b1a3c8;
    }
  }
LAB_07b1a3a8:
  puVar13 = (undefined8 *)func_0x03b70e70(plVar26,*(long *)PTR_DAT_08799b20,0xe);
LAB_07b1a3c8:
                    /* WARNING: Could not recover jumptable at 0x07b1a3e8. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  puVar13 = (undefined8 *)(*(code *)*puVar13)(plVar26,2,auVar29._0_8_,auVar29._8_8_,puVar13[1]);
  return puVar13;
  while( true ) {
    uVar24 = uVar24 - 1;
    piVar25 = piVar25 + 4;
    if (uVar24 == 0) break;
LAB_07b1a4ac:
    if (*(long *)(piVar25 + -2) == *(long *)PTR_DAT_08799d60) {
      puVar13 = (undefined8 *)(lVar21 + (long)*piVar25 * 0x10 + 0x138);
      goto LAB_07b1a4e0;
    }
  }
LAB_07b1a4c4:
  puVar13 = (undefined8 *)func_0x03b70e70(plVar26,*(long *)PTR_DAT_08799d60,0);
LAB_07b1a4e0:
                    /* WARNING: Could not recover jumptable at 0x07b1a504. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  puVar13 = (undefined8 *)
            (*(code *)*puVar13)(plVar26,2,auVar30._0_8_,auVar30._8_8_,uVar16,puVar13[1]);
  return puVar13;
  while( true ) {
    uVar24 = uVar24 - 1;
    piVar25 = piVar25 + 4;
    if (uVar24 == 0) break;
LAB_07b1a5e4:
    if (*(long *)(piVar25 + -2) == *(long *)PTR_DAT_08799b20) {
      puVar13 = (undefined8 *)(lVar21 + (long)(*piVar25 + 7) * 0x10 + 0x138);
      goto LAB_07b1a61c;
    }
  }
LAB_07b1a5fc:
  puVar13 = (undefined8 *)func_0x03b70e70(plVar26,*(long *)PTR_DAT_08799b20,7);
LAB_07b1a61c:
                    /* WARNING: Could not recover jumptable at 0x07b1a634. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  puVar13 = (undefined8 *)(*(code *)*puVar13)(plVar26,1,uVar16,puVar13[1]);
  return puVar13;
  while( true ) {
    uVar24 = uVar24 - 1;
    piVar25 = piVar25 + 4;
    if (uVar24 == 0) break;
LAB_07b1a700:
    if (*(long *)(piVar25 + -2) == *(long *)PTR_DAT_08799b20) {
      puVar13 = (undefined8 *)(lVar21 + (long)(*piVar25 + 7) * 0x10 + 0x138);
      goto LAB_07b1a738;
    }
  }
LAB_07b1a718:
  puVar13 = (undefined8 *)func_0x03b70e70(plVar26,*(long *)PTR_DAT_08799b20,7);
LAB_07b1a738:
                    /* WARNING: Could not recover jumptable at 0x07b1a750. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  puVar13 = (undefined8 *)(*(code *)*puVar13)(plVar26,1,auVar29._8_8_,puVar13[1]);
  return puVar13;
  while( true ) {
    uVar24 = uVar24 - 1;
    piVar25 = piVar25 + 4;
    if (uVar24 == 0) break;
LAB_07b1a828:
    if (*(long *)(piVar25 + -2) == *(long *)PTR_DAT_08799b20) {
      puVar13 = (undefined8 *)(lVar21 + (long)(*piVar25 + 0xe) * 0x10 + 0x138);
      goto LAB_07b1a860;
    }
  }
LAB_07b1a840:
  puVar13 = (undefined8 *)func_0x03b70e70(plVar26,*(long *)PTR_DAT_08799b20,0xe);
LAB_07b1a860:
                    /* WARNING: Could not recover jumptable at 0x07b1a880. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  puVar13 = (undefined8 *)(*(code *)*puVar13)(plVar26,1,auVar30._8_8_,uVar20,puVar13[1]);
  return puVar13;
  while( true ) {
    uVar24 = uVar24 - 1;
    piVar25 = piVar25 + 4;
    if (uVar24 == 0) break;
LAB_07b1a938:
    if (*(long *)(piVar25 + -2) == *(long *)PTR_DAT_08799b20) {
      puVar13 = (undefined8 *)(lVar21 + (long)(*piVar25 + 7) * 0x10 + 0x138);
      goto LAB_07b1a970;
    }
  }
LAB_07b1a950:
  puVar13 = (undefined8 *)func_0x03b70e70(plVar26,*(long *)PTR_DAT_08799b20,7);
LAB_07b1a970:
                    /* WARNING: Could not recover jumptable at 0x07b1a988. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  puVar13 = (undefined8 *)(*(code *)*puVar13)(plVar26,1,uVar16,puVar13[1]);
  return puVar13;
  while( true ) {
    uVar24 = uVar24 - 1;
    piVar25 = piVar25 + 4;
    if (uVar24 == 0) break;
LAB_07b1aa48:
    if (*(long *)(piVar25 + -2) == *(long *)PTR_DAT_08799b20) {
      puVar13 = (undefined8 *)(lVar21 + (long)(*piVar25 + 0xe) * 0x10 + 0x138);
      goto LAB_07b1aa80;
    }
  }
LAB_07b1aa60:
  puVar13 = (undefined8 *)func_0x03b70e70(plVar26,*(long *)PTR_DAT_08799b20,0xe);
LAB_07b1aa80:
                    /* WARNING: Could not recover jumptable at 0x07b1aaa0. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  puVar13 = (undefined8 *)(*(code *)*puVar13)(plVar26,1,auVar29._0_8_,auVar29._8_8_,puVar13[1]);
  return puVar13;
code_r0x03ecc350:
  lVar21 = *plVar27;
  uVar24 = (ulong)*(ushort *)(lVar21 + 0x12e);
  if (uVar24 != 0) {
    piVar25 = (int *)(*(long *)(lVar21 + 0xb0) + 8);
    do {
      if (*(long *)(piVar25 + -2) == *(long *)puVar2) {
        puVar13 = (undefined8 *)(lVar21 + (long)(*piVar25 + 8) * 0x10 + 0x138);
        goto LAB_03ecc3a0;
      }
      uVar24 = uVar24 - 1;
      piVar25 = piVar25 + 4;
    } while (uVar24 != 0);
  }
  puVar13 = (undefined8 *)func_0x03b70e70(plVar27,*(long *)puVar2,8);
LAB_03ecc3a0:
  uVar24 = (*(code *)*puVar13)(plVar27,puVar13[1]);
  if ((uVar24 & 1) != 0) {
    lVar21 = *(long *)puVar3;
    if (*(int *)(lVar21 + 0xe4) == 0) {
      func_0x03b38bec();
      lVar21 = *(long *)puVar3;
    }
    func_0x066f76a8(plVar26,*(undefined8 *)PTR_DAT_087a7058,
                    *(undefined8 *)(*(long *)(lVar21 + 0xb8) + 8),*(undefined8 *)puVar4);
  }
  if ((int)puVar19 == 0) {
    if (*(int *)(*(long *)PTR_DAT_087a6ff8 + 0xe4) == 0) {
      func_0x03b38bec();
    }
    func_0x045176a0(plVar26,0);
  }
  if (*(int *)(*(long *)puVar3 + 0xe4) == 0) {
    func_0x03b38bec();
  }
  puVar13 = (undefined8 *)
            il2cpp_Analytics__AdjustDebugEvent
                      (*(undefined8 *)PTR_DAT_087a7040,uVar16,puVar19,plVar26);
  return puVar13;
}


