// Analytics::GetCashBalance
// ELF VA: 0x3dd4bc4  (Ghidra address 0x3ed4bc4, image base 0x100000)
// exported by scripts/ghidra/ExportGameplayDecomp.java (Ghidra headless)

/* WARNING: Possible PIC construction at 0x03e4edc4: Changing call to branch */
/* WARNING: Possible PIC construction at 0x03e4eddc: Changing call to branch */
/* WARNING: Removing unreachable block (ram,0x03e4edc8) */
/* WARNING: Removing unreachable block (ram,0x03e4eddc) */
/* WARNING: Removing unreachable block (ram,0x03e4ede0) */

undefined8 *
il2cpp_Analytics__GetCashBalance
          (long *param_1,undefined8 param_2,long *param_3,undefined8 param_4,ulong param_5)

{
  undefined1 auVar1 [16];
  undefined *puVar2;
  undefined *puVar3;
  undefined *puVar4;
  undefined8 *puVar5;
  code **ppcVar6;
  uint uVar7;
  uint uVar8;
  undefined8 uVar10;
  undefined *puVar11;
  undefined4 uVar9;
  undefined8 *puVar12;
  undefined8 *puVar13;
  undefined *puVar14;
  undefined8 uVar15;
  undefined8 uVar16;
  long *extraout_x1;
  undefined8 extraout_x1_00;
  undefined8 extraout_x1_01;
  undefined8 uVar17;
  undefined *puVar18;
  undefined8 uVar19;
  long lVar20;
  long lVar21;
  ulong uVar22;
  ulong uVar23;
  int *piVar24;
  code *unaff_x19;
  long *plVar25;
  long *unaff_x20;
  long *plVar26;
  undefined *unaff_x21;
  undefined *unaff_x22;
  undefined *puVar27;
  undefined *unaff_x23;
  long *unaff_x24;
  undefined8 unaff_x25;
  undefined *unaff_x26;
  undefined *unaff_x27;
  undefined *unaff_x28;
  undefined8 unaff_x29;
  code *unaff_x30;
  undefined1 auVar28 [16];
  undefined1 auVar29 [16];
  code *pcStack_130;
  code *pcStack_110;
  undefined *puStack_e8;
  code *apcStack_d0 [2];
  code *pcStack_a0;
  code *pcStack_60;
  code *apcStack_40 [2];
  long *plStack_30;
  code *pcStack_28;
  
  if ((bRam0000000008d6d485 & 1) == 0) {
    func_0x03b38a70(PTR_DAT_087a0638);
    func_0x03b38a70(PTR_DAT_087a7620);
    bRam0000000008d6d485 = 1;
  }
  plVar26 = (long *)param_1[0xd];
  if (plVar26 != (long *)0x0) {
    lVar20 = *plVar26;
    uVar23 = (ulong)*(ushort *)(lVar20 + 0x12e);
    if (uVar23 != 0) {
      piVar24 = (int *)(*(long *)(lVar20 + 0xb0) + 8);
      do {
        if (*(long *)(piVar24 + -2) == *(long *)PTR_DAT_087a0638) {
          puVar12 = (undefined8 *)(lVar20 + (long)(*piVar24 + 2) * 0x10 + 0x138);
          goto LAB_03ed4c5c;
        }
        uVar23 = uVar23 - 1;
        piVar24 = piVar24 + 4;
      } while (uVar23 != 0);
    }
    param_3 = (long *)0x2;
    puVar12 = (undefined8 *)func_0x03b70e70(plVar26);
LAB_03ed4c5c:
    uVar23 = (*(code *)*puVar12)(plVar26,puVar12[1]);
    if ((uVar23 & 1) == 0) {
      return (undefined8 *)0x0;
    }
    param_1 = (long *)param_1[7];
    if (param_1 != (long *)0x0) {
      lVar20 = *param_1;
      uVar23 = (ulong)*(ushort *)(lVar20 + 0x12e);
      if (uVar23 != 0) {
        piVar24 = (int *)(*(long *)(lVar20 + 0xb0) + 8);
        do {
          if (*(long *)(piVar24 + -2) == *(long *)PTR_DAT_087a7620) {
            puVar12 = (undefined8 *)(lVar20 + (long)*piVar24 * 0x10 + 0x138);
            goto LAB_03ed4cd8;
          }
          uVar23 = uVar23 - 1;
          piVar24 = piVar24 + 4;
        } while (uVar23 != 0);
      }
      param_3 = (long *)0x0;
      puVar12 = (undefined8 *)func_0x03b70e70(param_1);
LAB_03ed4cd8:
      uVar23 = (*(code *)*puVar12)(param_1,puVar12[1]);
      if (uVar23 != 0) {
        auVar28._8_8_ = 0;
        auVar28._0_8_ = uVar23;
        ppcVar6 = (code **)register0x00000008;
        goto il2cpp_Fighting_Common_Metagame_Core_Resource__get_Amount;
      }
    }
  }
  unaff_x19 = (code *)func_0x03b38d18();
  apcStack_40[0] = il2cpp_Analytics__GetHardCashBalance;
  plStack_30 = plVar26;
  pcStack_28 = (code *)param_1;
  if ((bRam0000000008d6d486 & 1) == 0) {
    func_0x03b38a70(PTR_DAT_087a0638);
    func_0x03b38a70(PTR_DAT_087a7620);
    bRam0000000008d6d486 = 1;
  }
  unaff_x20 = *(long **)((long)unaff_x19 + 0x68);
  if (unaff_x20 != (long *)0x0) {
    lVar20 = *unaff_x20;
    uVar23 = (ulong)*(ushort *)(lVar20 + 0x12e);
    if (uVar23 != 0) {
      piVar24 = (int *)(*(long *)(lVar20 + 0xb0) + 8);
      do {
        if (*(long *)(piVar24 + -2) == *(long *)PTR_DAT_087a0638) {
          puVar12 = (undefined8 *)(lVar20 + (long)(*piVar24 + 2) * 0x10 + 0x138);
          goto LAB_03ed4d94;
        }
        uVar23 = uVar23 - 1;
        piVar24 = piVar24 + 4;
      } while (uVar23 != 0);
    }
    param_3 = (long *)0x2;
    puVar12 = (undefined8 *)func_0x03b70e70(unaff_x20);
LAB_03ed4d94:
    uVar23 = (*(code *)*puVar12)(unaff_x20,puVar12[1]);
    if ((uVar23 & 1) == 0) {
      return (undefined8 *)0x0;
    }
    unaff_x19 = *(code **)((long)unaff_x19 + 0x38);
    if (unaff_x19 != (code *)0x0) {
      lVar20 = *(long *)unaff_x19;
      uVar23 = (ulong)*(ushort *)(lVar20 + 0x12e);
      if (uVar23 != 0) {
        piVar24 = (int *)(*(long *)(lVar20 + 0xb0) + 8);
        do {
          if (*(long *)(piVar24 + -2) == *(long *)PTR_DAT_087a7620) {
            puVar12 = (undefined8 *)(lVar20 + (long)(*piVar24 + 7) * 0x10 + 0x138);
            goto LAB_03ed4e14;
          }
          uVar23 = uVar23 - 1;
          piVar24 = piVar24 + 4;
        } while (uVar23 != 0);
      }
      param_3 = (long *)0x7;
      puVar12 = (undefined8 *)func_0x03b70e70(unaff_x19);
LAB_03ed4e14:
      uVar23 = (*(code *)*puVar12)(unaff_x19,puVar12[1]);
      if (uVar23 != 0) {
        auVar28._8_8_ = 0;
        auVar28._0_8_ = uVar23;
        ppcVar6 = apcStack_40 + 4;
        unaff_x19 = pcStack_28;
        unaff_x20 = plStack_30;
        unaff_x30 = apcStack_40[0];
        goto il2cpp_Fighting_Common_Metagame_Core_Resource__get_Amount;
      }
    }
  }
  lVar20 = func_0x03b38d18();
  pcStack_60 = il2cpp_Analytics__GetToxinBalance;
  if ((bRam0000000008d6d487 & 1) == 0) {
    func_0x03b38a70(PTR_DAT_087a0638);
    func_0x03b38a70(PTR_DAT_087a7620);
    bRam0000000008d6d487 = 1;
  }
  plVar26 = *(long **)(lVar20 + 0x68);
  if (plVar26 != (long *)0x0) {
    lVar21 = *plVar26;
    uVar23 = (ulong)*(ushort *)(lVar21 + 0x12e);
    if (uVar23 != 0) {
      piVar24 = (int *)(*(long *)(lVar21 + 0xb0) + 8);
      do {
        if (*(long *)(piVar24 + -2) == *(long *)PTR_DAT_087a0638) {
          puVar12 = (undefined8 *)(lVar21 + (long)(*piVar24 + 2) * 0x10 + 0x138);
          goto LAB_03ed4ed0;
        }
        uVar23 = uVar23 - 1;
        piVar24 = piVar24 + 4;
      } while (uVar23 != 0);
    }
    param_3 = (long *)0x2;
    puVar12 = (undefined8 *)func_0x03b70e70(plVar26);
LAB_03ed4ed0:
    uVar23 = (*(code *)*puVar12)(plVar26,puVar12[1]);
    if ((uVar23 & 1) == 0) {
      return (undefined8 *)0x0;
    }
    plVar26 = *(long **)(lVar20 + 0x38);
    if (plVar26 != (long *)0x0) {
      lVar20 = *plVar26;
      uVar23 = (ulong)*(ushort *)(lVar20 + 0x12e);
      if (uVar23 != 0) {
        piVar24 = (int *)(*(long *)(lVar20 + 0xb0) + 8);
        do {
          if (*(long *)(piVar24 + -2) == *(long *)PTR_DAT_087a7620) {
            puVar12 = (undefined8 *)(lVar20 + (long)(*piVar24 + 2) * 0x10 + 0x138);
            goto LAB_03ed4f50;
          }
          uVar23 = uVar23 - 1;
          piVar24 = piVar24 + 4;
        } while (uVar23 != 0);
      }
      param_3 = (long *)0x2;
      puVar12 = (undefined8 *)func_0x03b70e70(plVar26);
LAB_03ed4f50:
      uVar23 = (*(code *)*puVar12)(plVar26,puVar12[1]);
      if (uVar23 != 0) {
        auVar28._8_8_ = 0;
        auVar28._0_8_ = uVar23;
        ppcVar6 = apcStack_40;
        unaff_x30 = pcStack_60;
il2cpp_Fighting_Common_Metagame_Core_Resource__get_Amount:
        while( true ) {
          *(code **)((long)ppcVar6 + -0x20) = unaff_x30;
          *(long **)((long)ppcVar6 + -0x10) = unaff_x20;
          *(code **)((long)ppcVar6 + -8) = unaff_x19;
          unaff_x19 = (code *)param_3;
          if ((bRam0000000008d6cad8 & 1) == 0) {
            func_0x03b38a70(PTR_DAT_087a2010,auVar28._8_8_);
            bRam0000000008d6cad8 = 1;
            unaff_x19 = (code *)param_3;
          }
          lVar20 = *(long *)(auVar28._0_8_ + 0x10);
          if (lVar20 != 0) {
            return (undefined8 *)(ulong)*(uint *)(lVar20 + 0x10);
          }
          func_0x03b38d18();
          *(undefined8 *)((long)ppcVar6 + -0x40) = 0x3e4ecfc;
          *(undefined **)((long)ppcVar6 + -0x38) = unaff_x21;
          *(undefined8 *)((long)ppcVar6 + -0x30) = 0x8d6c000;
          *(long *)((long)ppcVar6 + -0x28) = auVar28._0_8_;
          param_3 = (long *)unaff_x19;
          if ((bRam0000000008d6c9dd & 1) == 0) {
            func_0x03b38a70(PTR_DAT_087a2330);
            func_0x03b38a70(PTR_DAT_087a2338);
            func_0x03b38a70(PTR_DAT_087a0848);
            bRam0000000008d6c9dd = 1;
          }
          puVar18 = PTR_DAT_087a2338;
          if (extraout_x1 == (long *)0x0) {
            if (unaff_x19 == (code *)0x0) {
              return (undefined8 *)0x0;
            }
            return (undefined8 *)0xffffffff;
          }
          if (*extraout_x1 != *(long *)PTR_DAT_087a0848) {
            if (unaff_x19 == (code *)0x0) {
              return (undefined8 *)0x1;
            }
            return (undefined8 *)0x0;
          }
          if (unaff_x19 == (code *)0x0) {
            return (undefined8 *)0x1;
          }
          if (*(long *)unaff_x19 != *(long *)PTR_DAT_087a0848) {
            return (undefined8 *)0x0;
          }
          uVar23 = func_0x04c14fe8(extraout_x1,*(undefined8 *)PTR_DAT_087a2338);
          if ((uVar23 & 1) == 0) {
            return (undefined8 *)0x0;
          }
          uVar23 = func_0x04c14fe8(unaff_x19,*(undefined8 *)puVar18);
          unaff_x21 = PTR_DAT_087a2330;
          if ((uVar23 & 1) == 0) {
            return (undefined8 *)0x0;
          }
          auVar28 = func_0x04c14c2c(extraout_x1,*(undefined8 *)PTR_DAT_087a2330);
          if (auVar28._0_8_ == 0) break;
          unaff_x30 = (code *)0x3e4edc8;
          ppcVar6 = (code **)((long)ppcVar6 + -0x40);
          unaff_x20 = extraout_x1;
        }
        func_0x03b38d18();
        *(undefined8 *)((long)ppcVar6 + -0x50) = 0x3e4ee04;
        *(code **)((long)ppcVar6 + -0x48) = unaff_x19;
        if ((bRam0000000008d6c9de & 1) == 0) {
          func_0x03b38a70(PTR_DAT_0879fe30);
          bRam0000000008d6c9de = 1;
        }
        plVar26 = (long *)func_0x03dfbb9c(0);
        if (plVar26 == (long *)0x0) {
          auVar28 = func_0x03b38d18();
          puVar18 = PTR_DAT_087a0818;
          *(undefined8 *)((long)ppcVar6 + -0x80) = 0x3e4eea8;
          *(undefined **)((long)ppcVar6 + -0x70) = unaff_x22;
          *(undefined **)((long)ppcVar6 + -0x68) = unaff_x21;
          *(long **)((long)ppcVar6 + -0x60) = extraout_x1;
          *(undefined8 *)((long)ppcVar6 + -0x58) = 0x8d6c000;
          if ((bRam0000000008d6c9df & 1) == 0) {
            func_0x03b38a70(PTR_DAT_087a0818);
            bRam0000000008d6c9df = 1;
          }
          func_0x081ba04c(auVar28._0_8_,0);
          func_0x03e004f8(auVar28._8_8_,*(undefined8 *)puVar18,0);
          puVar12 = (undefined8 *)(auVar28._0_8_ + 0x10);
          *puVar12 = auVar28._8_8_;
          if (iRam0000000008fa0450 != 0) {
            *(undefined8 *)((long)ppcVar6 + -0x60) = *(undefined8 *)((long)ppcVar6 + -0x80);
            puVar12 = (undefined8 *)
                      func_0x03c271b0(1L << ((ulong)puVar12 >> 0xc & 0x3f),
                                      ((ulong)puVar12 >> 0x12 & 0x7fff) * 8 + 0x8dd4428);
          }
          return puVar12;
        }
        lVar20 = *plVar26;
        uVar23 = (ulong)*(ushort *)(lVar20 + 0x12e);
        if (uVar23 != 0) {
          piVar24 = (int *)(*(long *)(lVar20 + 0xb0) + 8);
          do {
            if (*(long *)(piVar24 + -2) == *(long *)PTR_DAT_0879fe30) {
              puVar12 = (undefined8 *)(lVar20 + (long)*piVar24 * 0x10 + 0x138);
              goto LAB_03e4ee8c;
            }
            uVar23 = uVar23 - 1;
            piVar24 = piVar24 + 4;
          } while (uVar23 != 0);
        }
        puVar12 = (undefined8 *)func_0x03b70e70(plVar26,*(long *)PTR_DAT_0879fe30,0);
LAB_03e4ee8c:
                    /* WARNING: Could not recover jumptable at 0x03e4eea0. Too many branches */
                    /* WARNING: Treating indirect jump as call */
        puVar12 = (undefined8 *)(*(code *)*puVar12)(plVar26,0xffffffff,2,puVar12[1]);
        return puVar12;
      }
    }
  }
  lVar20 = func_0x03b38d18();
  if ((bRam0000000008d6d488 & 1) == 0) {
    func_0x03b38a70(PTR_DAT_087a7628);
    func_0x03b38a70(PTR_DAT_087a0638);
    func_0x03b38a70(PTR_DAT_087a7630);
    bRam0000000008d6d488 = 1;
  }
  plVar26 = *(long **)(lVar20 + 0x68);
  if (plVar26 != (long *)0x0) {
    lVar21 = *plVar26;
    uVar23 = (ulong)*(ushort *)(lVar21 + 0x12e);
    if (uVar23 != 0) {
      piVar24 = (int *)(*(long *)(lVar21 + 0xb0) + 8);
      do {
        if (*(long *)(piVar24 + -2) == *(long *)PTR_DAT_087a0638) {
          puVar12 = (undefined8 *)(lVar21 + (long)(*piVar24 + 2) * 0x10 + 0x138);
          goto LAB_03ed5018;
        }
        uVar23 = uVar23 - 1;
        piVar24 = piVar24 + 4;
      } while (uVar23 != 0);
    }
    puVar12 = (undefined8 *)func_0x03b70e70(plVar26,*(long *)PTR_DAT_087a0638,2);
LAB_03ed5018:
    uVar23 = (*(code *)*puVar12)(plVar26,puVar12[1]);
    if ((uVar23 & 1) == 0) {
      lVar21 = *(long *)PTR_DAT_087a7628;
      lVar20 = *(long *)(lVar21 + 0x38);
      if (lVar20 == 0) {
        func_0x03b70b90(lVar21);
        lVar20 = *(long *)(lVar21 + 0x38);
      }
      lVar20 = *(long *)(lVar20 + 0x10);
      if ((*(ushort *)(lVar20 + 0x135) & 1) == 0) {
        lVar20 = func_0x03b70b34();
      }
      if (*(int *)(lVar20 + 0xe4) == 0) {
        func_0x03b38bec();
      }
      lVar20 = *(long *)(*(long *)(lVar21 + 0x38) + 0x10);
      if ((*(ushort *)(lVar20 + 0x135) & 1) == 0) {
        lVar20 = func_0x03b70b34();
      }
      return (undefined8 *)**(undefined8 **)(lVar20 + 0xb8);
    }
    plVar26 = *(long **)(lVar20 + 0x70);
    if (plVar26 != (long *)0x0) {
      lVar20 = *plVar26;
      uVar23 = (ulong)*(ushort *)(lVar20 + 0x12e);
      if (uVar23 != 0) {
        piVar24 = (int *)(*(long *)(lVar20 + 0xb0) + 8);
        do {
          if (*(long *)(piVar24 + -2) == *(long *)PTR_DAT_087a7630) {
            puVar12 = (undefined8 *)(lVar20 + (long)*piVar24 * 0x10 + 0x138);
            goto LAB_03ed50f0;
          }
          uVar23 = uVar23 - 1;
          piVar24 = piVar24 + 4;
        } while (uVar23 != 0);
      }
      puVar12 = (undefined8 *)func_0x03b70e70(plVar26,*(long *)PTR_DAT_087a7630,0);
LAB_03ed50f0:
                    /* WARNING: Could not recover jumptable at 0x03ed5100. Too many branches */
                    /* WARNING: Treating indirect jump as call */
      puVar12 = (undefined8 *)(*(code *)*puVar12)(plVar26,puVar12[1]);
      return puVar12;
    }
  }
  lVar20 = func_0x03b38d18();
  pcStack_a0 = il2cpp_Analytics__GetBattlePassProgression;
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
  puVar18 = PTR_DAT_08797de0;
  plVar25 = *(long **)(lVar20 + 0x68);
  puVar12 = (undefined8 *)0x0;
  puStack_e8 = unaff_x21;
  if (plVar25 != (long *)0x0) {
    lVar20 = *plVar25;
    uVar23 = (ulong)*(ushort *)(lVar20 + 0x12e);
    if (uVar23 != 0) {
      piVar24 = (int *)(*(long *)(lVar20 + 0xb0) + 8);
      do {
        if (*(long *)(piVar24 + -2) == *(long *)PTR_DAT_087a0638) {
          puVar12 = (undefined8 *)(lVar20 + (long)(*piVar24 + 2) * 0x10 + 0x138);
          goto LAB_03ed51ec;
        }
        uVar23 = uVar23 - 1;
        piVar24 = piVar24 + 4;
      } while (uVar23 != 0);
    }
    puVar12 = (undefined8 *)func_0x03b70e70(plVar25,*(long *)PTR_DAT_087a0638,2);
LAB_03ed51ec:
    uVar23 = (*(code *)*puVar12)(plVar25,puVar12[1]);
    puVar12 = (undefined8 *)func_0x03b38d08(*(undefined8 *)puVar3);
    func_0x066e4ca4(puVar12,*(undefined8 *)puVar18);
    plVar26 = (long *)PTR_DAT_087a6ec0;
    if ((uVar23 & 1) == 0) {
      return puVar12;
    }
    lVar20 = *(long *)PTR_DAT_087a6ec0;
    if (*(int *)(lVar20 + 0xe4) == 0) {
      func_0x03b38bec();
      lVar20 = *plVar26;
    }
    puStack_e8 = puVar18;
    if ((**(long **)(lVar20 + 0xb8) != 0) &&
       (plVar26 = *(long **)(**(long **)(lVar20 + 0xb8) + 0xf8), plVar26 != (long *)0x0)) {
      lVar20 = *plVar26;
      uVar23 = (ulong)*(ushort *)(lVar20 + 0x12e);
      if (uVar23 != 0) {
        piVar24 = (int *)(*(long *)(lVar20 + 0xb0) + 8);
        do {
          if (*(long *)(piVar24 + -2) == *(long *)PTR_DAT_087a06d8) {
            puVar13 = (undefined8 *)(lVar20 + (long)(*piVar24 + 1) * 0x10 + 0x138);
            goto LAB_03ed52a0;
          }
          uVar23 = uVar23 - 1;
          piVar24 = piVar24 + 4;
        } while (uVar23 != 0);
      }
      puVar13 = (undefined8 *)func_0x03b70e70(plVar26,*(long *)PTR_DAT_087a06d8,1);
LAB_03ed52a0:
      uVar9 = (*(code *)*puVar13)(plVar26,puVar13[1]);
      if (puVar12 != (undefined8 *)0x0) {
        func_0x066e5a40(puVar12,*(undefined8 *)PTR_DAT_087a7638,uVar9,
                        *(undefined8 *)PTR_DAT_08797dd0);
        return puVar12;
      }
    }
  }
  auVar29._8_8_ = puVar12;
  auVar29._0_8_ = plVar26;
  uVar23 = func_0x03b38d18();
  puVar3 = PTR_DAT_087949e8;
  puVar18 = PTR_DAT_087949e0;
  apcStack_d0[0] = il2cpp_Analytics__GadgetScreenOpened;
  if ((bRam0000000008d6d48a & 1) == 0) {
    func_0x03b38a70(PTR_DAT_087a6ec0);
    func_0x03b38a70(PTR_DAT_08794a00);
    func_0x03b38a70(PTR_DAT_087949e0);
    func_0x03b38a70(PTR_DAT_087949e8);
    func_0x03b38a70(PTR_DAT_087a7640);
    func_0x03b38a70(PTR_DAT_087a73a0);
    bRam0000000008d6d48a = 1;
  }
  puVar14 = (undefined *)func_0x03b38d08(*(undefined8 *)puVar3);
  func_0x066f6910(puVar14,*(undefined8 *)puVar18);
  puVar27 = PTR_DAT_087a7640;
  puVar18 = PTR_DAT_087a6ec0;
  if (puVar14 == (undefined *)0x0) {
    auVar29 = func_0x03b38d18();
    puVar27 = PTR_DAT_087949e8;
    puVar18 = PTR_DAT_087949e0;
    pcStack_110 = il2cpp_Analytics__GadgetUpgradeScreenOpened;
    puStack_e8 = (undefined *)0x8d6d000;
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
    puVar14 = (undefined *)func_0x03b38d08(*(undefined8 *)puVar27);
    func_0x066f6910(puVar14,*(undefined8 *)puVar18);
    puVar11 = PTR_DAT_087a7650;
    puVar4 = PTR_DAT_087a7648;
    puVar2 = PTR_DAT_087a6ec0;
    puVar18 = PTR_DAT_08794a00;
    if (puVar14 == (undefined *)0x0) {
      func_0x03b38d18();
      puVar18 = PTR_DAT_087a6ec0;
      pcStack_130 = il2cpp_Analytics__BattlePassScreenOpened;
      if ((bRam0000000008d6d48c & 1) == 0) {
        func_0x03b38a70(PTR_DAT_087a6ec0);
        func_0x03b38a70(PTR_DAT_087a7658);
        bRam0000000008d6d48c = 1;
      }
      puVar3 = PTR_DAT_087a7658;
      if (*(int *)(*(long *)puVar18 + 0xe4) == 0) {
        func_0x03b38bec();
      }
      uVar15 = *(undefined8 *)puVar3;
      puVar14 = (undefined *)0x0;
      puVar18 = (undefined *)0x0;
      ppcVar6 = &pcStack_110;
      puStack_e8 = (undefined *)0x0;
    }
    else {
      func_0x066f76a8(puVar14,*(undefined8 *)PTR_DAT_087a73a0,auVar29._0_8_,
                      *(undefined8 *)PTR_DAT_08794a00);
      param_4 = *(undefined8 *)puVar18;
      func_0x066f76a8(puVar14,*(undefined8 *)puVar11,auVar29._8_8_);
      if (*(int *)(*(long *)puVar2 + 0xe4) == 0) {
        func_0x03b38bec();
      }
      uVar15 = *(undefined8 *)puVar4;
      puVar18 = (undefined *)0x0;
      ppcVar6 = apcStack_d0;
      auVar1._8_8_ = 0;
      auVar1._0_8_ = uVar23;
      auVar29 = auVar1 << 0x40;
      unaff_x22 = puVar3;
      puVar27 = unaff_x23;
      pcStack_130 = pcStack_110;
    }
  }
  else {
    param_4 = *(undefined8 *)PTR_DAT_08794a00;
    func_0x066f76a8(puVar14,*(undefined8 *)PTR_DAT_087a73a0,uVar23);
    if (*(int *)(*(long *)puVar18 + 0xe4) == 0) {
      func_0x03b38bec();
    }
    uVar15 = *(undefined8 *)puVar27;
    puVar18 = (undefined *)0x0;
    ppcVar6 = &pcStack_a0;
    puVar27 = unaff_x23;
    pcStack_130 = apcStack_d0[0];
  }
il2cpp_Analytics__AdjustProductEvent:
  puVar3 = PTR_DAT_087a6ec0;
  *(code **)((long)ppcVar6 + -0x60) = pcStack_130;
  *(undefined **)((long)ppcVar6 + -0x50) = unaff_x28;
  *(undefined **)((long)ppcVar6 + -0x48) = unaff_x27;
  *(undefined **)((long)ppcVar6 + -0x40) = unaff_x26;
  *(undefined8 *)((long)ppcVar6 + -0x38) = unaff_x25;
  *(long **)((long)ppcVar6 + -0x30) = unaff_x24;
  *(undefined **)((long)ppcVar6 + -0x28) = puVar27;
  *(undefined **)((long)ppcVar6 + -0x20) = unaff_x22;
  *(undefined **)((long)ppcVar6 + -0x18) = puStack_e8;
  *(undefined1 (*) [16])((long)ppcVar6 + -0x10) = auVar29;
  plVar26 = (long *)0x8d6d000;
  puStack_e8 = puVar18;
  uVar19 = param_4;
  uVar23 = param_5;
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
    uVar19 = param_4;
    uVar23 = param_5;
  }
  if (*(int *)(*(long *)puVar3 + 0xe4) == 0) {
    func_0x03b38bec();
  }
  if (cRam0000000008d6d55e == '\0') {
    func_0x03b38a70(PTR_DAT_087a6ec0);
    cRam0000000008d6d55e = '\x01';
  }
  lVar20 = *(long *)puVar3;
  if (*(int *)(lVar20 + 0xe4) == 0) {
    func_0x03b38bec();
    lVar20 = *(long *)puVar3;
  }
  if (**(long **)(lVar20 + 0xb8) == 0) {
    uVar17 = *(undefined8 *)PTR_DAT_087a7048;
    uVar10 = func_0x07ffaf68(*(undefined8 *)PTR_DAT_087a7050,uVar15,uVar17,0);
    puVar18 = PTR_DAT_08794310;
    uVar15 = *(undefined8 *)((long)ppcVar6 + -0x20);
    uVar19 = *(undefined8 *)((long)ppcVar6 + -0x28);
    *(undefined8 *)((long)ppcVar6 + -0x20) = *(undefined8 *)((long)ppcVar6 + -0x60);
    *(undefined8 *)((long)ppcVar6 + -0x18) = *(undefined8 *)((long)ppcVar6 + -0x18);
    *(undefined8 *)((long)ppcVar6 + -0x10) = *(undefined8 *)((long)ppcVar6 + -0x10);
    *(undefined8 *)((long)ppcVar6 + -8) = *(undefined8 *)((long)ppcVar6 + -8);
    if ((bRam0000000008d6c43c & 1) == 0) {
      func_0x03b38a70(PTR_DAT_08794310,0);
      bRam0000000008d6c43c = 1;
    }
    if (*(int *)(*(long *)puVar18 + 0xe4) == 0) {
      func_0x03b38bec();
    }
    puVar18 = PTR_DAT_08794310;
    uVar16 = 0;
    *(undefined8 *)((long)ppcVar6 + -0x20) = *(undefined8 *)((long)ppcVar6 + -0x20);
    *(undefined8 *)((long)ppcVar6 + -0x18) = *(undefined8 *)((long)ppcVar6 + -0x18);
    *(undefined8 *)((long)ppcVar6 + -0x10) = *(undefined8 *)((long)ppcVar6 + -0x10);
    *(undefined8 *)((long)ppcVar6 + -8) = *(undefined8 *)((long)ppcVar6 + -8);
    if ((bRam0000000008d816d5 & 1) == 0) {
      func_0x03b38a70(PTR_DAT_08794310,0);
      func_0x03b38a70(PTR_DAT_08799b20);
      bRam0000000008d816d5 = 1;
      uVar16 = extraout_x1_00;
    }
    if (*(int *)(*(long *)puVar18 + 0xe4) == 0) {
      func_0x03b38bec();
      uVar16 = extraout_x1_01;
    }
    if (cRam0000000008d6bada == '\0') {
      func_0x03b38a70(PTR_DAT_08794310,uVar16);
      cRam0000000008d6bada = '\x01';
    }
    lVar20 = *(long *)puVar18;
    if (*(int *)(lVar20 + 0xe4) == 0) {
      func_0x03b38bec();
      lVar20 = *(long *)puVar18;
    }
    plVar26 = *(long **)(*(long *)(lVar20 + 0xb8) + 8);
    if (plVar26 != (long *)0x0) {
      lVar20 = *plVar26;
      uVar23 = (ulong)*(ushort *)(lVar20 + 0x12e);
      if (uVar23 == 0) goto LAB_07b19e34;
      piVar24 = (int *)(*(long *)(lVar20 + 0xb0) + 8);
      goto LAB_07b19e1c;
    }
    auVar28 = func_0x03b38d18();
    puVar18 = PTR_DAT_08794310;
    *(undefined1 **)((long)ppcVar6 + -0x50) = &il2cpp_UnityEngine_Debug__LogError;
    *(undefined8 *)((long)ppcVar6 + -0x40) = uVar15;
    *(undefined8 *)((long)ppcVar6 + -0x38) = 0x8d6b000;
    *(undefined8 *)((long)ppcVar6 + -0x30) = 0;
    *(undefined8 *)((long)ppcVar6 + -0x28) = uVar10;
    if ((bRam0000000008d816d6 & 1) == 0) {
      func_0x03b38a70(PTR_DAT_08794310);
      func_0x03b38a70(PTR_DAT_08799b20);
      bRam0000000008d816d6 = 1;
    }
    if (*(int *)(*(long *)puVar18 + 0xe4) == 0) {
      func_0x03b38bec();
    }
    if (cRam0000000008d6bada == '\0') {
      func_0x03b38a70(PTR_DAT_08794310);
      cRam0000000008d6bada = '\x01';
    }
    lVar20 = *(long *)puVar18;
    if (*(int *)(lVar20 + 0xe4) == 0) {
      func_0x03b38bec();
      lVar20 = *(long *)puVar18;
    }
    plVar26 = *(long **)(*(long *)(lVar20 + 0xb8) + 8);
    if (plVar26 != (long *)0x0) {
      lVar20 = *plVar26;
      uVar23 = (ulong)*(ushort *)(lVar20 + 0x12e);
      if (uVar23 == 0) goto LAB_07b19f44;
      piVar24 = (int *)(*(long *)(lVar20 + 0xb0) + 8);
      goto LAB_07b19f2c;
    }
    auVar29 = func_0x03b38d18();
    puVar18 = PTR_DAT_08794310;
    *(undefined1 **)((long)ppcVar6 + -0x80) = &il2cpp_UnityEngine_Debug__LogErrorFormat;
    *(undefined8 *)((long)ppcVar6 + -0x70) = 0x8d6b000;
    *(undefined8 *)((long)ppcVar6 + -0x68) = 0;
    *(undefined1 (*) [16])((long)ppcVar6 + -0x60) = auVar28;
    if ((bRam0000000008d816d7 & 1) == 0) {
      func_0x03b38a70(PTR_DAT_08794310);
      func_0x03b38a70(PTR_DAT_08799b20);
      bRam0000000008d816d7 = 1;
    }
    if (*(int *)(*(long *)puVar18 + 0xe4) == 0) {
      func_0x03b38bec();
    }
    if (cRam0000000008d6bada == '\0') {
      func_0x03b38a70(PTR_DAT_08794310);
      cRam0000000008d6bada = '\x01';
    }
    lVar20 = *(long *)puVar18;
    if (*(int *)(lVar20 + 0xe4) == 0) {
      func_0x03b38bec();
      lVar20 = *(long *)puVar18;
    }
    plVar26 = *(long **)(*(long *)(lVar20 + 0xb8) + 8);
    if (plVar26 != (long *)0x0) {
      lVar20 = *plVar26;
      uVar23 = (ulong)*(ushort *)(lVar20 + 0x12e);
      if (uVar23 == 0) goto LAB_07b1a05c;
      piVar24 = (int *)(*(long *)(lVar20 + 0xb0) + 8);
      goto LAB_07b1a044;
    }
    auVar28 = func_0x03b38d18();
    puVar18 = PTR_DAT_08794310;
    *(undefined1 **)((long)ppcVar6 + -0xb0) = &il2cpp_UnityEngine_Debug__LogErrorFormat;
    *(undefined8 *)((long)ppcVar6 + -0xa8) = uVar19;
    *(undefined8 *)((long)ppcVar6 + -0xa0) = 0x8d6b000;
    *(undefined8 *)((long)ppcVar6 + -0x98) = 0;
    *(undefined1 (*) [16])((long)ppcVar6 + -0x90) = auVar29;
    uVar15 = uVar17;
    if ((bRam0000000008d816d8 & 1) == 0) {
      func_0x03b38a70(PTR_DAT_08794310);
      func_0x03b38a70(PTR_DAT_08799d60);
      bRam0000000008d816d8 = 1;
    }
    if (*(int *)(*(long *)puVar18 + 0xe4) == 0) {
      func_0x03b38bec();
    }
    if (cRam0000000008d6bada == '\0') {
      func_0x03b38a70(PTR_DAT_08794310);
      cRam0000000008d6bada = '\x01';
    }
    lVar20 = *(long *)puVar18;
    if (*(int *)(lVar20 + 0xe4) == 0) {
      func_0x03b38bec();
      lVar20 = *(long *)puVar18;
    }
    plVar26 = *(long **)(*(long *)(lVar20 + 0xb8) + 8);
    if (plVar26 != (long *)0x0) {
      lVar20 = *plVar26;
      uVar23 = (ulong)*(ushort *)(lVar20 + 0x12e);
      if (uVar23 == 0) goto LAB_07b1a178;
      piVar24 = (int *)(*(long *)(lVar20 + 0xb0) + 8);
      goto LAB_07b1a160;
    }
    auVar29 = func_0x03b38d18();
    puVar18 = PTR_DAT_08794310;
    *(undefined1 **)((long)ppcVar6 + -0xe0) = &il2cpp_UnityEngine_Debug__LogWarning;
    *(undefined8 *)((long)ppcVar6 + -0xd0) = 0;
    *(undefined1 (*) [16])((long)ppcVar6 + -200) = auVar28;
    *(undefined8 *)((long)ppcVar6 + -0xb8) = uVar17;
    if ((bRam0000000008d816dc & 1) == 0) {
      func_0x03b38a70(PTR_DAT_08794310);
      func_0x03b38a70(PTR_DAT_08799b20);
      bRam0000000008d816dc = 1;
    }
    if (*(int *)(*(long *)puVar18 + 0xe4) == 0) {
      func_0x03b38bec();
    }
    if (cRam0000000008d6bada == '\0') {
      func_0x03b38a70(PTR_DAT_08794310);
      cRam0000000008d6bada = '\x01';
    }
    lVar20 = *(long *)puVar18;
    if (*(int *)(lVar20 + 0xe4) == 0) {
      func_0x03b38bec();
      lVar20 = *(long *)puVar18;
    }
    plVar26 = *(long **)(*(long *)(lVar20 + 0xb8) + 8);
    if (plVar26 != (long *)0x0) {
      lVar20 = *plVar26;
      uVar23 = (ulong)*(ushort *)(lVar20 + 0x12e);
      if (uVar23 == 0) goto LAB_07b1a290;
      piVar24 = (int *)(*(long *)(lVar20 + 0xb0) + 8);
      goto LAB_07b1a278;
    }
    auVar28 = func_0x03b38d18();
    puVar18 = PTR_DAT_08794310;
    *(undefined1 **)((long)ppcVar6 + -0x110) = &il2cpp_UnityEngine_Debug__LogWarningFormat;
    *(undefined8 *)((long)ppcVar6 + -0x100) = 0x8d6b000;
    *(undefined8 *)((long)ppcVar6 + -0xf8) = 0;
    *(undefined1 (*) [16])((long)ppcVar6 + -0xf0) = auVar29;
    if ((bRam0000000008d816dd & 1) == 0) {
      func_0x03b38a70(PTR_DAT_08794310);
      func_0x03b38a70(PTR_DAT_08799b20);
      bRam0000000008d816dd = 1;
    }
    if (*(int *)(*(long *)puVar18 + 0xe4) == 0) {
      func_0x03b38bec();
    }
    if (cRam0000000008d6bada == '\0') {
      func_0x03b38a70(PTR_DAT_08794310);
      cRam0000000008d6bada = '\x01';
    }
    lVar20 = *(long *)puVar18;
    if (*(int *)(lVar20 + 0xe4) == 0) {
      func_0x03b38bec();
      lVar20 = *(long *)puVar18;
    }
    plVar26 = *(long **)(*(long *)(lVar20 + 0xb8) + 8);
    if (plVar26 != (long *)0x0) {
      lVar20 = *plVar26;
      uVar23 = (ulong)*(ushort *)(lVar20 + 0x12e);
      if (uVar23 == 0) goto LAB_07b1a3a8;
      piVar24 = (int *)(*(long *)(lVar20 + 0xb0) + 8);
      goto LAB_07b1a390;
    }
    auVar29 = func_0x03b38d18();
    puVar18 = PTR_DAT_08794310;
    *(undefined1 **)((long)ppcVar6 + -0x140) = &il2cpp_UnityEngine_Debug__LogWarningFormat;
    *(undefined8 *)((long)ppcVar6 + -0x138) = 0x8d6b000;
    *(undefined8 *)((long)ppcVar6 + -0x130) = 0x8d6b000;
    *(undefined8 *)((long)ppcVar6 + -0x128) = 0;
    *(undefined1 (*) [16])((long)ppcVar6 + -0x120) = auVar28;
    uVar19 = uVar15;
    if ((bRam0000000008d816de & 1) == 0) {
      func_0x03b38a70(PTR_DAT_08794310);
      func_0x03b38a70(PTR_DAT_08799d60);
      bRam0000000008d816de = 1;
    }
    if (*(int *)(*(long *)puVar18 + 0xe4) == 0) {
      func_0x03b38bec();
    }
    if (cRam0000000008d6bada == '\0') {
      func_0x03b38a70(PTR_DAT_08794310);
      cRam0000000008d6bada = '\x01';
    }
    lVar20 = *(long *)puVar18;
    if (*(int *)(lVar20 + 0xe4) == 0) {
      func_0x03b38bec();
      lVar20 = *(long *)puVar18;
    }
    plVar26 = *(long **)(*(long *)(lVar20 + 0xb8) + 8);
    if (plVar26 != (long *)0x0) {
      lVar20 = *plVar26;
      uVar23 = (ulong)*(ushort *)(lVar20 + 0x12e);
      if (uVar23 == 0) goto LAB_07b1a4c4;
      piVar24 = (int *)(*(long *)(lVar20 + 0xb0) + 8);
      goto LAB_07b1a4ac;
    }
    puVar13 = (undefined8 *)func_0x03b38d18();
    *(undefined1 **)((long)ppcVar6 + -0x160) = &il2cpp_UnityEngine_Debug__Assert;
    *(long *)((long)ppcVar6 + -0x150) = auVar29._8_8_;
    *(undefined8 *)((long)ppcVar6 + -0x148) = uVar15;
    puVar12 = puVar13;
    if ((bRam0000000008d816df & 1) == 0) {
      func_0x03b38a70(PTR_DAT_08794310);
      func_0x03b38a70(PTR_DAT_08799b20);
      puVar12 = (undefined8 *)func_0x03b38a70(PTR_DAT_0883c4d8);
      bRam0000000008d816df = 1;
    }
    puVar18 = PTR_DAT_08794310;
    if (((ulong)puVar13 & 1) != 0) {
      return puVar12;
    }
    if (*(int *)(*(long *)PTR_DAT_08794310 + 0xe4) == 0) {
      func_0x03b38bec();
    }
    if (cRam0000000008d6bada == '\0') {
      func_0x03b38a70(PTR_DAT_08794310);
      cRam0000000008d6bada = '\x01';
    }
    lVar20 = *(long *)puVar18;
    if (*(int *)(lVar20 + 0xe4) == 0) {
      func_0x03b38bec();
      lVar20 = *(long *)puVar18;
    }
    plVar26 = *(long **)(*(long *)(lVar20 + 0xb8) + 8);
    if (plVar26 != (long *)0x0) {
      lVar20 = *plVar26;
      uVar23 = (ulong)*(ushort *)(lVar20 + 0x12e);
      uVar15 = *(undefined8 *)PTR_DAT_0883c4d8;
      if (uVar23 == 0) goto LAB_07b1a5fc;
      piVar24 = (int *)(*(long *)(lVar20 + 0xb0) + 8);
      goto LAB_07b1a5e4;
    }
    auVar28 = func_0x03b38d18();
    *(undefined1 **)((long)ppcVar6 + -0x180) = &il2cpp_UnityEngine_Debug__Assert;
    *(long *)((long)ppcVar6 + -0x178) = auVar29._0_8_;
    *(undefined8 *)((long)ppcVar6 + -0x170) = 0x8d6b000;
    *(undefined8 *)((long)ppcVar6 + -0x168) = 0;
    puVar12 = auVar28._0_8_;
    if ((bRam0000000008d816e0 & 1) == 0) {
      func_0x03b38a70(PTR_DAT_08794310);
      puVar12 = (undefined8 *)func_0x03b38a70(PTR_DAT_08799b20);
      bRam0000000008d816e0 = 1;
    }
    puVar18 = PTR_DAT_08794310;
    if (((ulong)auVar28._0_8_ & 1) != 0) {
      return puVar12;
    }
    if (*(int *)(*(long *)PTR_DAT_08794310 + 0xe4) == 0) {
      func_0x03b38bec();
    }
    if (cRam0000000008d6bada == '\0') {
      func_0x03b38a70(PTR_DAT_08794310);
      cRam0000000008d6bada = '\x01';
    }
    lVar20 = *(long *)puVar18;
    if (*(int *)(lVar20 + 0xe4) == 0) {
      func_0x03b38bec();
      lVar20 = *(long *)puVar18;
    }
    plVar26 = *(long **)(*(long *)(lVar20 + 0xb8) + 8);
    if (plVar26 != (long *)0x0) {
      lVar20 = *plVar26;
      uVar23 = (ulong)*(ushort *)(lVar20 + 0x12e);
      if (uVar23 == 0) goto LAB_07b1a718;
      piVar24 = (int *)(*(long *)(lVar20 + 0xb0) + 8);
      goto LAB_07b1a700;
    }
    auVar29 = func_0x03b38d18();
    *(undefined1 **)((long)ppcVar6 + -0x1b0) = &il2cpp_UnityEngine_Debug__AssertFormat;
    *(undefined8 *)((long)ppcVar6 + -0x1a0) = 0;
    *(undefined8 *)((long)ppcVar6 + -0x198) = 0x8d6b000;
    *(undefined8 *)((long)ppcVar6 + -400) = 0;
    *(long *)((long)ppcVar6 + -0x188) = auVar28._8_8_;
    puVar12 = auVar29._0_8_;
    if ((bRam0000000008d816e1 & 1) == 0) {
      func_0x03b38a70(PTR_DAT_08794310);
      puVar12 = (undefined8 *)func_0x03b38a70(PTR_DAT_08799b20);
      bRam0000000008d816e1 = 1;
    }
    puVar18 = PTR_DAT_08794310;
    if (((ulong)auVar29._0_8_ & 1) != 0) {
      return puVar12;
    }
    if (*(int *)(*(long *)PTR_DAT_08794310 + 0xe4) == 0) {
      func_0x03b38bec();
    }
    if (cRam0000000008d6bada == '\0') {
      func_0x03b38a70(PTR_DAT_08794310);
      cRam0000000008d6bada = '\x01';
    }
    lVar20 = *(long *)puVar18;
    if (*(int *)(lVar20 + 0xe4) == 0) {
      func_0x03b38bec();
      lVar20 = *(long *)puVar18;
    }
    plVar26 = *(long **)(*(long *)(lVar20 + 0xb8) + 8);
    if (plVar26 != (long *)0x0) {
      lVar20 = *plVar26;
      uVar23 = (ulong)*(ushort *)(lVar20 + 0x12e);
      if (uVar23 == 0) goto LAB_07b1a840;
      piVar24 = (int *)(*(long *)(lVar20 + 0xb0) + 8);
      goto LAB_07b1a828;
    }
    uVar15 = func_0x03b38d18();
    puVar18 = PTR_DAT_08794310;
    *(undefined1 **)((long)ppcVar6 + -0x1d0) = &il2cpp_UnityEngine_Debug__LogAssertion;
    *(undefined8 *)((long)ppcVar6 + -0x1c8) = 0;
    *(long *)((long)ppcVar6 + -0x1c0) = auVar29._8_8_;
    *(undefined8 *)((long)ppcVar6 + -0x1b8) = uVar19;
    if ((bRam0000000008d816e2 & 1) == 0) {
      func_0x03b38a70(PTR_DAT_08794310);
      func_0x03b38a70(PTR_DAT_08799b20);
      bRam0000000008d816e2 = 1;
    }
    if (*(int *)(*(long *)puVar18 + 0xe4) == 0) {
      func_0x03b38bec();
    }
    if (cRam0000000008d6bada == '\0') {
      func_0x03b38a70(PTR_DAT_08794310);
      cRam0000000008d6bada = '\x01';
    }
    lVar20 = *(long *)puVar18;
    if (*(int *)(lVar20 + 0xe4) == 0) {
      func_0x03b38bec();
      lVar20 = *(long *)puVar18;
    }
    plVar26 = *(long **)(*(long *)(lVar20 + 0xb8) + 8);
    if (plVar26 != (long *)0x0) {
      lVar20 = *plVar26;
      uVar23 = (ulong)*(ushort *)(lVar20 + 0x12e);
      if (uVar23 == 0) goto LAB_07b1a950;
      piVar24 = (int *)(*(long *)(lVar20 + 0xb0) + 8);
      goto LAB_07b1a938;
    }
    auVar28 = func_0x03b38d18();
    puVar18 = PTR_DAT_08794310;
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
    if (*(int *)(*(long *)puVar18 + 0xe4) == 0) {
      func_0x03b38bec();
    }
    if (cRam0000000008d6bada == '\0') {
      func_0x03b38a70(PTR_DAT_08794310);
      cRam0000000008d6bada = '\x01';
    }
    lVar20 = *(long *)puVar18;
    if (*(int *)(lVar20 + 0xe4) == 0) {
      func_0x03b38bec();
      lVar20 = *(long *)puVar18;
    }
    plVar26 = *(long **)(*(long *)(lVar20 + 0xb8) + 8);
    if (plVar26 == (long *)0x0) {
      func_0x03b38d18();
      *(undefined1 **)((long)ppcVar6 + -0x210) = &il2cpp_UnityEngine_Debug__get_isDebugBuild;
      *(long *)((long)ppcVar6 + -0x208) = auVar28._8_8_;
      if (pcRam0000000008d816e8 == (code *)0x0) {
        pcRam0000000008d816e8 = (code *)func_0x03b38a34(&UNK_0196d288);
      }
                    /* WARNING: Could not recover jumptable at 0x07b1aacc. Too many branches */
                    /* WARNING: Treating indirect jump as call */
      puVar12 = (undefined8 *)(*pcRam0000000008d816e8)();
      return puVar12;
    }
    lVar20 = *plVar26;
    uVar23 = (ulong)*(ushort *)(lVar20 + 0x12e);
    if (uVar23 == 0) goto LAB_07b1aa60;
    piVar24 = (int *)(*(long *)(lVar20 + 0xb0) + 8);
    goto LAB_07b1aa48;
  }
  if (*(int *)(lVar20 + 0xe4) == 0) {
    func_0x03b38bec();
  }
  if (cRam0000000008d6d55e == '\0') {
    func_0x03b38a70(PTR_DAT_087a6ec0);
    cRam0000000008d6d55e = '\x01';
  }
  lVar20 = *(long *)puVar3;
  if (*(int *)(lVar20 + 0xe4) == 0) {
    func_0x03b38bec();
    lVar20 = *(long *)puVar3;
  }
  puVar2 = PTR_DAT_087a14a0;
  if (**(long **)(lVar20 + 0xb8) != 0) {
    plVar25 = *(long **)(**(long **)(lVar20 + 0xb8) + 0x10);
    plVar26 = (long *)0x0;
    if (plVar25 != (long *)0x0) {
      lVar20 = *plVar25;
      uVar22 = (ulong)*(ushort *)(lVar20 + 0x12e);
      if (uVar22 != 0) {
        piVar24 = (int *)(*(long *)(lVar20 + 0xb0) + 8);
        do {
          if (*(long *)(piVar24 + -2) == *(long *)PTR_DAT_087a14a0) {
            puVar12 = (undefined8 *)(lVar20 + (long)(*piVar24 + 4) * 0x10 + 0x138);
            goto LAB_03ecbdc8;
          }
          uVar22 = uVar22 - 1;
          piVar24 = piVar24 + 4;
        } while (uVar22 != 0);
      }
      puStack_e8 = (undefined *)0x4;
      puVar12 = (undefined8 *)func_0x03b70e70(plVar25);
LAB_03ecbdc8:
      uVar7 = (*(code *)*puVar12)(plVar25,puVar12[1]);
      plVar26 = (long *)(ulong)uVar7;
      if (cRam0000000008d6d55e == '\0') {
        func_0x03b38a70(PTR_DAT_087a6ec0);
        cRam0000000008d6d55e = '\x01';
      }
      lVar20 = *(long *)puVar3;
      if (*(int *)(lVar20 + 0xe4) == 0) {
        func_0x03b38bec();
        lVar20 = *(long *)puVar3;
      }
      unaff_x27 = puVar2;
      if (**(long **)(lVar20 + 0xb8) != 0) {
        plVar25 = *(long **)(**(long **)(lVar20 + 0xb8) + 0x80);
        puVar27 = (undefined *)0x0;
        if (plVar25 != (long *)0x0) {
          lVar20 = *plVar25;
          uVar22 = (ulong)*(ushort *)(lVar20 + 0x12e);
          if (uVar22 != 0) {
            piVar24 = (int *)(*(long *)(lVar20 + 0xb0) + 8);
            do {
              if (*(long *)(piVar24 + -2) == *(long *)PTR_DAT_087a7020) {
                puVar12 = (undefined8 *)(lVar20 + (long)*piVar24 * 0x10 + 0x138);
                goto LAB_03ecbe70;
              }
              uVar22 = uVar22 - 1;
              piVar24 = piVar24 + 4;
            } while (uVar22 != 0);
          }
          puVar12 = (undefined8 *)func_0x03b70e70(plVar25,*(long *)PTR_DAT_087a7020,0);
LAB_03ecbe70:
          puStack_e8 = (undefined *)puVar12[1];
          uVar8 = (*(code *)*puVar12)(plVar25,uVar15);
          puVar27 = (undefined *)(ulong)uVar8;
          if (cRam0000000008d6d55e == '\0') {
            func_0x03b38a70(PTR_DAT_087a6ec0);
            cRam0000000008d6d55e = '\x01';
          }
          lVar20 = *(long *)puVar3;
          if (*(int *)(lVar20 + 0xe4) == 0) {
            func_0x03b38bec();
            lVar20 = *(long *)puVar3;
          }
          puVar4 = PTR_DAT_087a7000;
          if (**(long **)(lVar20 + 0xb8) != 0) {
            unaff_x24 = (long *)il2cpp_Analytics__get_EventsWhitelist();
            uVar10 = func_0x03d8829c(uVar15,0);
            puStack_e8 = *(undefined **)puVar4;
            uVar22 = func_0x04a30fe4(unaff_x24,uVar10);
            unaff_x28 = puVar4;
            if ((uVar22 & 1) == 0) {
              if (*(int *)(*(long *)puVar3 + 0xe4) == 0) {
                func_0x03b38bec();
              }
              if (cRam0000000008d6d55e == '\0') {
                func_0x03b38a70(PTR_DAT_087a6ec0);
                cRam0000000008d6d55e = '\x01';
              }
              lVar20 = *(long *)puVar3;
              if (*(int *)(lVar20 + 0xe4) == 0) {
                func_0x03b38bec();
                lVar20 = *(long *)puVar3;
              }
              if ((**(long **)(lVar20 + 0xb8) == 0) ||
                 (unaff_x24 = *(long **)(**(long **)(lVar20 + 0xb8) + 200), unaff_x24 == (long *)0x0
                 )) goto LAB_03ecc454;
              lVar20 = *unaff_x24;
              uVar22 = (ulong)*(ushort *)(lVar20 + 0x12e);
              if (uVar22 != 0) {
                piVar24 = (int *)(*(long *)(lVar20 + 0xb0) + 8);
                do {
                  if (*(long *)(piVar24 + -2) == *(long *)PTR_DAT_087a7010) {
                    puVar12 = (undefined8 *)(lVar20 + (long)(*piVar24 + 2) * 0x10 + 0x138);
                    goto LAB_03ecbfa4;
                  }
                  uVar22 = uVar22 - 1;
                  piVar24 = piVar24 + 4;
                } while (uVar22 != 0);
              }
              puStack_e8 = (undefined *)0x2;
              puVar12 = (undefined8 *)func_0x03b70e70(unaff_x24);
LAB_03ecbfa4:
              puVar12 = (undefined8 *)(*(code *)*puVar12)(unaff_x24,puVar12[1]);
            }
            else {
              puVar12 = (undefined8 *)0x1;
            }
            if (((uVar7 | uVar8 ^ 0xffffffff) & 1) == 0) {
              return puVar12;
            }
            if ((((uint)puVar12 | uVar7 ^ 1) & 1) == 0) {
              return puVar12;
            }
            if (puVar14 == (undefined *)0x0) {
              puVar14 = (undefined *)func_0x03b38d08(*(undefined8 *)PTR_DAT_087949e8);
              func_0x066f6910(puVar14,*(undefined8 *)PTR_DAT_087949e0);
            }
            if (*(int *)(*(long *)puVar3 + 0xe4) == 0) {
              func_0x03b38bec();
            }
            if (cRam0000000008d6d55e == '\0') {
              func_0x03b38a70(PTR_DAT_087a6ec0);
              cRam0000000008d6d55e = '\x01';
            }
            lVar20 = *(long *)puVar3;
            if (*(int *)(lVar20 + 0xe4) == 0) {
              func_0x03b38bec();
              lVar20 = *(long *)puVar3;
            }
            if ((**(long **)(lVar20 + 0xb8) != 0) &&
               (plVar26 = *(long **)(**(long **)(lVar20 + 0xb8) + 0x88), plVar26 != (long *)0x0)) {
              lVar20 = *plVar26;
              uVar22 = (ulong)*(ushort *)(lVar20 + 0x12e);
              if (uVar22 != 0) {
                piVar24 = (int *)(*(long *)(lVar20 + 0xb0) + 8);
                do {
                  if (*(long *)(piVar24 + -2) == *(long *)PTR_DAT_087a7028) {
                    puVar12 = (undefined8 *)(lVar20 + (long)*piVar24 * 0x10 + 0x138);
                    goto LAB_03ecc094;
                  }
                  uVar22 = uVar22 - 1;
                  piVar24 = piVar24 + 4;
                } while (uVar22 != 0);
              }
              puStack_e8 = (undefined *)0x0;
              puVar12 = (undefined8 *)func_0x03b70e70(plVar26);
LAB_03ecc094:
              uVar10 = (*(code *)*puVar12)(plVar26,puVar12[1]);
              uVar9 = func_0x03d97850(uVar10,0);
              *(undefined4 *)((long)ppcVar6 + -0x54) = uVar9;
              puVar11 = (undefined *)
                        func_0x03b38bf4(*(undefined8 *)(PTR_DAT_08794570 + 0x48),
                                        (undefined1 *)((long)ppcVar6 + -0x54));
              puVar4 = PTR_DAT_08799a00;
              if (puVar14 != (undefined *)0x0) {
                uVar19 = *(undefined8 *)PTR_DAT_08799a00;
                func_0x066f7694(puVar14,*(undefined8 *)PTR_DAT_087a7068);
                puStack_e8 = puVar11;
                if (cRam0000000008d6d55e == '\0') {
                  func_0x03b38a70(PTR_DAT_087a6ec0);
                  cRam0000000008d6d55e = '\x01';
                  puStack_e8 = puVar11;
                }
                lVar20 = *(long *)puVar3;
                if (*(int *)(lVar20 + 0xe4) == 0) {
                  func_0x03b38bec();
                  lVar20 = *(long *)puVar3;
                }
                puVar27 = puVar4;
                if ((**(long **)(lVar20 + 0xb8) != 0) &&
                   (plVar26 = *(long **)(**(long **)(lVar20 + 0xb8) + 0x90), plVar26 != (long *)0x0)
                   ) {
                  lVar20 = *plVar26;
                  uVar22 = (ulong)*(ushort *)(lVar20 + 0x12e);
                  if (uVar22 != 0) {
                    piVar24 = (int *)(*(long *)(lVar20 + 0xb0) + 8);
                    do {
                      if (*(long *)(piVar24 + -2) == *(long *)PTR_DAT_087a7018) {
                        puVar12 = (undefined8 *)(lVar20 + (long)(*piVar24 + 2) * 0x10 + 0x138);
                        goto LAB_03ecc188;
                      }
                      uVar22 = uVar22 - 1;
                      piVar24 = piVar24 + 4;
                    } while (uVar22 != 0);
                  }
                  puVar12 = (undefined8 *)func_0x03b70e70(plVar26,*(long *)PTR_DAT_087a7018,2);
LAB_03ecc188:
                  puStack_e8 = (undefined *)(*(code *)*puVar12)(plVar26,puVar12[1]);
                  uVar19 = *(undefined8 *)puVar4;
                  func_0x066f7694(puVar14,*(undefined8 *)PTR_DAT_087a7060);
                  if (cRam0000000008d6d55e == '\0') {
                    func_0x03b38a70(PTR_DAT_087a6ec0);
                    cRam0000000008d6d55e = '\x01';
                  }
                  lVar20 = *(long *)puVar3;
                  if (*(int *)(lVar20 + 0xe4) == 0) {
                    func_0x03b38bec();
                    lVar20 = *(long *)puVar3;
                  }
                  if (**(long **)(lVar20 + 0xb8) != 0) {
                    plVar25 = *(long **)(**(long **)(lVar20 + 0xb8) + 0x98);
                    plVar26 = (long *)0x0;
                    if (plVar25 != (long *)0x0) {
                      lVar20 = *plVar25;
                      uVar22 = (ulong)*(ushort *)(lVar20 + 0x12e);
                      if (uVar22 != 0) {
                        piVar24 = (int *)(*(long *)(lVar20 + 0xb0) + 8);
                        do {
                          if (*(long *)(piVar24 + -2) == *(long *)PTR_DAT_087a7008) {
                            puVar12 = (undefined8 *)(lVar20 + (long)(*piVar24 + 1) * 0x10 + 0x138);
                            goto LAB_03ecc24c;
                          }
                          uVar22 = uVar22 - 1;
                          piVar24 = piVar24 + 4;
                        } while (uVar22 != 0);
                      }
                      puStack_e8 = (undefined *)0x1;
                      puVar12 = (undefined8 *)func_0x03b70e70(plVar25);
LAB_03ecc24c:
                      puVar11 = (undefined *)(*(code *)*puVar12)(plVar25,puVar12[1]);
                      uVar22 = func_0x07ffa468(puVar11,0);
                      if ((uVar22 & 1) == 0) {
                        uVar19 = *(undefined8 *)puVar4;
                        func_0x066f7694(puVar14,*(undefined8 *)PTR_DAT_087a7038);
                        puStack_e8 = puVar11;
                      }
                      plVar26 = (long *)func_0x03b38d08(*(undefined8 *)PTR_DAT_087949e8);
                      func_0x066f6910(plVar26,*(undefined8 *)PTR_DAT_087949e0);
                      puVar4 = PTR_DAT_08794a00;
                      if (plVar26 != (long *)0x0) {
                        func_0x066f76a8(plVar26,*(undefined8 *)PTR_DAT_087a7070,uVar15,
                                        *(undefined8 *)PTR_DAT_08794a00);
                        if (*(int *)(*(long *)puVar3 + 0xe4) == 0) {
                          func_0x03b38bec();
                        }
                        uVar19 = il2cpp_Analytics__CreateAdjustProductEventData(puVar14);
                        puStack_e8 = (undefined *)func_0x077a2174(uVar19,0);
                        uVar19 = *(undefined8 *)puVar4;
                        func_0x066f76a8(plVar26,*(undefined8 *)PTR_DAT_087a7030);
                        if (cRam0000000008d6d55e == '\0') {
                          func_0x03b38a70(PTR_DAT_087a6ec0);
                          cRam0000000008d6d55e = '\x01';
                        }
                        lVar20 = *(long *)puVar3;
                        if (*(int *)(lVar20 + 0xe4) == 0) {
                          func_0x03b38bec();
                          lVar20 = *(long *)puVar3;
                        }
                        puVar27 = puVar4;
                        if (**(long **)(lVar20 + 0xb8) != 0) {
                          plVar25 = *(long **)(**(long **)(lVar20 + 0xb8) + 0x10);
                          puVar14 = (undefined *)0x0;
                          if (plVar25 != (long *)0x0) goto code_r0x03ecc350;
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
  auVar28 = func_0x03b38d18();
  unaff_x26 = PTR_DAT_087949e8;
  puVar2 = PTR_DAT_087949e0;
  plVar25 = auVar28._0_8_;
  *(undefined8 *)((long)ppcVar6 + -0xc0) = unaff_x29;
  *(code **)((long)ppcVar6 + -0xb8) = il2cpp_Analytics__InAppPurchaseContentApplied;
  *(undefined **)((long)ppcVar6 + -0xb0) = unaff_x28;
  *(undefined **)((long)ppcVar6 + -0xa8) = unaff_x27;
  *(undefined8 *)((long)ppcVar6 + -0xa0) = 0x8d6d000;
  *(undefined **)((long)ppcVar6 + -0x98) = puVar3;
  *(long **)((long)ppcVar6 + -0x90) = unaff_x24;
  *(undefined **)((long)ppcVar6 + -0x88) = puVar27;
  *(long **)((long)ppcVar6 + -0x80) = plVar26;
  *(undefined **)((long)ppcVar6 + -0x78) = puVar14;
  *(undefined **)((long)ppcVar6 + -0x70) = puVar18;
  *(undefined8 *)((long)ppcVar6 + -0x68) = uVar15;
  unaff_x25 = 0x8d6d000;
  param_4 = uVar19;
  param_5 = uVar23;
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
  puVar27 = (undefined *)func_0x03b38d08(*(undefined8 *)unaff_x26);
  func_0x066f6910(puVar27,*(undefined8 *)puVar2);
  if ((plVar25 == (long *)0x0) ||
     (uVar15 = (**(code **)(*plVar25 + 0x168))(plVar25,*(undefined8 *)(*plVar25 + 0x170)),
     puVar11 = PTR_DAT_087a7078, puVar4 = PTR_DAT_087a6fe8, puVar2 = PTR_DAT_087a6fd8,
     puVar14 = PTR_DAT_087a6f90, puVar3 = PTR_DAT_087a6ec0, puVar18 = PTR_DAT_08794a00,
     puVar27 == (undefined *)0x0)) {
    func_0x03b38d18();
    puVar18 = PTR_DAT_087a6ec0;
    puVar5 = (undefined8 *)((long)ppcVar6 + -0xe0);
    *(code **)((long)ppcVar6 + -0xe0) = il2cpp_Analytics__InAppPurchaseRestored;
    *(undefined8 *)((long)ppcVar6 + -0xd0) = uVar19;
    *(ulong *)((long)ppcVar6 + -200) = uVar23 & 0xffffffff;
    if ((bRam0000000008d6d44b & 1) == 0) {
      func_0x03b38a70(PTR_DAT_087a6ec0);
      func_0x03b38a70(PTR_DAT_087a7080);
      bRam0000000008d6d44b = 1;
    }
    puVar3 = PTR_DAT_087a7080;
    if (*(int *)(*(long *)puVar18 + 0xe4) == 0) {
      func_0x03b38bec();
    }
    uVar15 = *(undefined8 *)puVar3;
    auVar29 = *(undefined1 (*) [16])((long)ppcVar6 + -0xd0);
    puVar14 = (undefined *)0x0;
    puVar18 = (undefined *)0x0;
    ppcVar6 = (code **)((long)ppcVar6 + -0xc0);
    pcStack_130 = (code *)*puVar5;
    unaff_x22 = auVar28._8_8_;
    unaff_x24 = plVar25;
  }
  else {
    func_0x066f76a8(puVar27,*(undefined8 *)PTR_DAT_087a6f88,uVar15,*(undefined8 *)PTR_DAT_08794a00);
    func_0x066f76a8(puVar27,*(undefined8 *)puVar4,auVar28._8_8_,*(undefined8 *)puVar18);
    func_0x066f76a8(puVar27,*(undefined8 *)puVar14,puStack_e8,*(undefined8 *)puVar18);
    param_4 = *(undefined8 *)puVar18;
    func_0x066f76a8(puVar27,*(undefined8 *)puVar2,uVar19);
    if (*(int *)(*(long *)puVar3 + 0xe4) == 0) {
      func_0x03b38bec();
    }
    uVar15 = *(undefined8 *)puVar11;
    puVar18 = (undefined *)(ulong)((uint)uVar23 & 1);
    auVar29 = *(undefined1 (*) [16])((long)ppcVar6 + -0x70);
    puVar12 = (undefined8 *)((long)ppcVar6 + -0x80);
    puStack_e8 = *(undefined **)((long)ppcVar6 + -0x78);
    plVar26 = (long *)((long)ppcVar6 + -0x90);
    puVar13 = (undefined8 *)((long)ppcVar6 + -0x88);
    unaff_x26 = *(undefined **)((long)ppcVar6 + -0xa0);
    unaff_x25 = *(undefined8 *)((long)ppcVar6 + -0x98);
    unaff_x28 = *(undefined **)((long)ppcVar6 + -0xb0);
    unaff_x27 = *(undefined **)((long)ppcVar6 + -0xa8);
    unaff_x29 = *(undefined8 *)((long)ppcVar6 + -0xc0);
    pcStack_130 = *(code **)((long)ppcVar6 + -0xb8);
    ppcVar6 = (code **)((long)ppcVar6 + -0x60);
    puVar14 = puVar27;
    unaff_x22 = (undefined *)*puVar12;
    puVar27 = (undefined *)*puVar13;
    unaff_x24 = (long *)*plVar26;
  }
  goto il2cpp_Analytics__AdjustProductEvent;
  while( true ) {
    uVar23 = uVar23 - 1;
    piVar24 = piVar24 + 4;
    if (uVar23 == 0) break;
LAB_07b19e1c:
    if (*(long *)(piVar24 + -2) == *(long *)PTR_DAT_08799b20) {
      puVar12 = (undefined8 *)(lVar20 + (long)(*piVar24 + 7) * 0x10 + 0x138);
      goto LAB_07b19e54;
    }
  }
LAB_07b19e34:
  puVar12 = (undefined8 *)func_0x03b70e70(plVar26,*(long *)PTR_DAT_08799b20,7);
LAB_07b19e54:
                    /* WARNING: Could not recover jumptable at 0x07b19e6c. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  puVar12 = (undefined8 *)(*(code *)*puVar12)(plVar26,0,uVar10,puVar12[1]);
  return puVar12;
  while( true ) {
    uVar23 = uVar23 - 1;
    piVar24 = piVar24 + 4;
    if (uVar23 == 0) break;
LAB_07b19f2c:
    if (*(long *)(piVar24 + -2) == *(long *)PTR_DAT_08799b20) {
      puVar12 = (undefined8 *)(lVar20 + (long)(*piVar24 + 8) * 0x10 + 0x138);
      goto LAB_07b19f64;
    }
  }
LAB_07b19f44:
  puVar12 = (undefined8 *)func_0x03b70e70(plVar26,*(long *)PTR_DAT_08799b20,8);
LAB_07b19f64:
                    /* WARNING: Could not recover jumptable at 0x07b19f84. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  puVar12 = (undefined8 *)(*(code *)*puVar12)(plVar26,0,auVar28._0_8_,auVar28._8_8_,puVar12[1]);
  return puVar12;
  while( true ) {
    uVar23 = uVar23 - 1;
    piVar24 = piVar24 + 4;
    if (uVar23 == 0) break;
LAB_07b1a044:
    if (*(long *)(piVar24 + -2) == *(long *)PTR_DAT_08799b20) {
      puVar12 = (undefined8 *)(lVar20 + (long)(*piVar24 + 0xe) * 0x10 + 0x138);
      goto LAB_07b1a07c;
    }
  }
LAB_07b1a05c:
  puVar12 = (undefined8 *)func_0x03b70e70(plVar26,*(long *)PTR_DAT_08799b20,0xe);
LAB_07b1a07c:
                    /* WARNING: Could not recover jumptable at 0x07b1a09c. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  puVar12 = (undefined8 *)(*(code *)*puVar12)(plVar26,0,auVar29._0_8_,auVar29._8_8_,puVar12[1]);
  return puVar12;
  while( true ) {
    uVar23 = uVar23 - 1;
    piVar24 = piVar24 + 4;
    if (uVar23 == 0) break;
LAB_07b1a160:
    if (*(long *)(piVar24 + -2) == *(long *)PTR_DAT_08799d60) {
      puVar12 = (undefined8 *)(lVar20 + (long)*piVar24 * 0x10 + 0x138);
      goto LAB_07b1a194;
    }
  }
LAB_07b1a178:
  puVar12 = (undefined8 *)func_0x03b70e70(plVar26,*(long *)PTR_DAT_08799d60,0);
LAB_07b1a194:
                    /* WARNING: Could not recover jumptable at 0x07b1a1b8. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  puVar12 = (undefined8 *)
            (*(code *)*puVar12)(plVar26,0,auVar28._0_8_,auVar28._8_8_,uVar17,puVar12[1]);
  return puVar12;
  while( true ) {
    uVar23 = uVar23 - 1;
    piVar24 = piVar24 + 4;
    if (uVar23 == 0) break;
LAB_07b1a278:
    if (*(long *)(piVar24 + -2) == *(long *)PTR_DAT_08799b20) {
      puVar12 = (undefined8 *)(lVar20 + (long)(*piVar24 + 8) * 0x10 + 0x138);
      goto LAB_07b1a2b0;
    }
  }
LAB_07b1a290:
  puVar12 = (undefined8 *)func_0x03b70e70(plVar26,*(long *)PTR_DAT_08799b20,8);
LAB_07b1a2b0:
                    /* WARNING: Could not recover jumptable at 0x07b1a2d0. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  puVar12 = (undefined8 *)(*(code *)*puVar12)(plVar26,2,auVar29._0_8_,auVar29._8_8_,puVar12[1]);
  return puVar12;
  while( true ) {
    uVar23 = uVar23 - 1;
    piVar24 = piVar24 + 4;
    if (uVar23 == 0) break;
LAB_07b1a390:
    if (*(long *)(piVar24 + -2) == *(long *)PTR_DAT_08799b20) {
      puVar12 = (undefined8 *)(lVar20 + (long)(*piVar24 + 0xe) * 0x10 + 0x138);
      goto LAB_07b1a3c8;
    }
  }
LAB_07b1a3a8:
  puVar12 = (undefined8 *)func_0x03b70e70(plVar26,*(long *)PTR_DAT_08799b20,0xe);
LAB_07b1a3c8:
                    /* WARNING: Could not recover jumptable at 0x07b1a3e8. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  puVar12 = (undefined8 *)(*(code *)*puVar12)(plVar26,2,auVar28._0_8_,auVar28._8_8_,puVar12[1]);
  return puVar12;
  while( true ) {
    uVar23 = uVar23 - 1;
    piVar24 = piVar24 + 4;
    if (uVar23 == 0) break;
LAB_07b1a4ac:
    if (*(long *)(piVar24 + -2) == *(long *)PTR_DAT_08799d60) {
      puVar12 = (undefined8 *)(lVar20 + (long)*piVar24 * 0x10 + 0x138);
      goto LAB_07b1a4e0;
    }
  }
LAB_07b1a4c4:
  puVar12 = (undefined8 *)func_0x03b70e70(plVar26,*(long *)PTR_DAT_08799d60,0);
LAB_07b1a4e0:
                    /* WARNING: Could not recover jumptable at 0x07b1a504. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  puVar12 = (undefined8 *)
            (*(code *)*puVar12)(plVar26,2,auVar29._0_8_,auVar29._8_8_,uVar15,puVar12[1]);
  return puVar12;
  while( true ) {
    uVar23 = uVar23 - 1;
    piVar24 = piVar24 + 4;
    if (uVar23 == 0) break;
LAB_07b1a5e4:
    if (*(long *)(piVar24 + -2) == *(long *)PTR_DAT_08799b20) {
      puVar12 = (undefined8 *)(lVar20 + (long)(*piVar24 + 7) * 0x10 + 0x138);
      goto LAB_07b1a61c;
    }
  }
LAB_07b1a5fc:
  puVar12 = (undefined8 *)func_0x03b70e70(plVar26,*(long *)PTR_DAT_08799b20,7);
LAB_07b1a61c:
                    /* WARNING: Could not recover jumptable at 0x07b1a634. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  puVar12 = (undefined8 *)(*(code *)*puVar12)(plVar26,1,uVar15,puVar12[1]);
  return puVar12;
  while( true ) {
    uVar23 = uVar23 - 1;
    piVar24 = piVar24 + 4;
    if (uVar23 == 0) break;
LAB_07b1a700:
    if (*(long *)(piVar24 + -2) == *(long *)PTR_DAT_08799b20) {
      puVar12 = (undefined8 *)(lVar20 + (long)(*piVar24 + 7) * 0x10 + 0x138);
      goto LAB_07b1a738;
    }
  }
LAB_07b1a718:
  puVar12 = (undefined8 *)func_0x03b70e70(plVar26,*(long *)PTR_DAT_08799b20,7);
LAB_07b1a738:
                    /* WARNING: Could not recover jumptable at 0x07b1a750. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  puVar12 = (undefined8 *)(*(code *)*puVar12)(plVar26,1,auVar28._8_8_,puVar12[1]);
  return puVar12;
  while( true ) {
    uVar23 = uVar23 - 1;
    piVar24 = piVar24 + 4;
    if (uVar23 == 0) break;
LAB_07b1a828:
    if (*(long *)(piVar24 + -2) == *(long *)PTR_DAT_08799b20) {
      puVar12 = (undefined8 *)(lVar20 + (long)(*piVar24 + 0xe) * 0x10 + 0x138);
      goto LAB_07b1a860;
    }
  }
LAB_07b1a840:
  puVar12 = (undefined8 *)func_0x03b70e70(plVar26,*(long *)PTR_DAT_08799b20,0xe);
LAB_07b1a860:
                    /* WARNING: Could not recover jumptable at 0x07b1a880. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  puVar12 = (undefined8 *)(*(code *)*puVar12)(plVar26,1,auVar29._8_8_,uVar19,puVar12[1]);
  return puVar12;
  while( true ) {
    uVar23 = uVar23 - 1;
    piVar24 = piVar24 + 4;
    if (uVar23 == 0) break;
LAB_07b1a938:
    if (*(long *)(piVar24 + -2) == *(long *)PTR_DAT_08799b20) {
      puVar12 = (undefined8 *)(lVar20 + (long)(*piVar24 + 7) * 0x10 + 0x138);
      goto LAB_07b1a970;
    }
  }
LAB_07b1a950:
  puVar12 = (undefined8 *)func_0x03b70e70(plVar26,*(long *)PTR_DAT_08799b20,7);
LAB_07b1a970:
                    /* WARNING: Could not recover jumptable at 0x07b1a988. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  puVar12 = (undefined8 *)(*(code *)*puVar12)(plVar26,1,uVar15,puVar12[1]);
  return puVar12;
  while( true ) {
    uVar23 = uVar23 - 1;
    piVar24 = piVar24 + 4;
    if (uVar23 == 0) break;
LAB_07b1aa48:
    if (*(long *)(piVar24 + -2) == *(long *)PTR_DAT_08799b20) {
      puVar12 = (undefined8 *)(lVar20 + (long)(*piVar24 + 0xe) * 0x10 + 0x138);
      goto LAB_07b1aa80;
    }
  }
LAB_07b1aa60:
  puVar12 = (undefined8 *)func_0x03b70e70(plVar26,*(long *)PTR_DAT_08799b20,0xe);
LAB_07b1aa80:
                    /* WARNING: Could not recover jumptable at 0x07b1aaa0. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  puVar12 = (undefined8 *)(*(code *)*puVar12)(plVar26,1,auVar28._0_8_,auVar28._8_8_,puVar12[1]);
  return puVar12;
code_r0x03ecc350:
  lVar20 = *plVar25;
  uVar23 = (ulong)*(ushort *)(lVar20 + 0x12e);
  if (uVar23 != 0) {
    piVar24 = (int *)(*(long *)(lVar20 + 0xb0) + 8);
    do {
      if (*(long *)(piVar24 + -2) == *(long *)puVar2) {
        puVar12 = (undefined8 *)(lVar20 + (long)(*piVar24 + 8) * 0x10 + 0x138);
        goto LAB_03ecc3a0;
      }
      uVar23 = uVar23 - 1;
      piVar24 = piVar24 + 4;
    } while (uVar23 != 0);
  }
  puVar12 = (undefined8 *)func_0x03b70e70(plVar25,*(long *)puVar2,8);
LAB_03ecc3a0:
  uVar23 = (*(code *)*puVar12)(plVar25,puVar12[1]);
  if ((uVar23 & 1) != 0) {
    lVar20 = *(long *)puVar3;
    if (*(int *)(lVar20 + 0xe4) == 0) {
      func_0x03b38bec();
      lVar20 = *(long *)puVar3;
    }
    func_0x066f76a8(plVar26,*(undefined8 *)PTR_DAT_087a7058,
                    *(undefined8 *)(*(long *)(lVar20 + 0xb8) + 8),*(undefined8 *)puVar4);
  }
  if ((int)puVar18 == 0) {
    if (*(int *)(*(long *)PTR_DAT_087a6ff8 + 0xe4) == 0) {
      func_0x03b38bec();
    }
    func_0x045176a0(plVar26,0);
  }
  if (*(int *)(*(long *)puVar3 + 0xe4) == 0) {
    func_0x03b38bec();
  }
  puVar12 = (undefined8 *)
            il2cpp_Analytics__AdjustDebugEvent
                      (*(undefined8 *)PTR_DAT_087a7040,uVar15,puVar18,plVar26);
  return puVar12;
}


