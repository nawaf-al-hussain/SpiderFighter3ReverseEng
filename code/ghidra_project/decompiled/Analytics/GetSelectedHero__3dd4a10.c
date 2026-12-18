// Analytics::GetSelectedHero
// ELF VA: 0x3dd4a10  (Ghidra address 0x3ed4a10, image base 0x100000)
// exported by scripts/ghidra/ExportGameplayDecomp.java (Ghidra headless)

/* WARNING: Possible PIC construction at 0x03e4edc4: Changing call to branch */
/* WARNING: Possible PIC construction at 0x03e4eddc: Changing call to branch */
/* WARNING: Removing unreachable block (ram,0x03e4edc8) */
/* WARNING: Removing unreachable block (ram,0x03e4eddc) */
/* WARNING: Removing unreachable block (ram,0x03e4ede0) */

undefined8 *
il2cpp_Analytics__GetSelectedHero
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
  long *plVar13;
  long *plVar14;
  undefined8 *puVar15;
  undefined *puVar16;
  undefined8 uVar17;
  undefined8 uVar18;
  long *extraout_x1;
  undefined8 extraout_x1_00;
  undefined8 extraout_x1_01;
  code *pcVar19;
  undefined8 uVar20;
  undefined *puVar21;
  undefined8 uVar22;
  long lVar23;
  long lVar24;
  ulong uVar25;
  ulong uVar26;
  int *piVar27;
  long *plVar28;
  undefined *unaff_x21;
  undefined *unaff_x22;
  undefined *puVar29;
  undefined *unaff_x23;
  long *unaff_x24;
  undefined8 unaff_x25;
  undefined *unaff_x26;
  undefined *unaff_x27;
  undefined *unaff_x28;
  undefined8 unaff_x29;
  code *pcVar30;
  undefined1 auVar31 [16];
  undefined1 auVar32 [16];
  code *pcStack_150;
  code *pcStack_130;
  undefined *puStack_108;
  code *apcStack_f0 [2];
  code *pcStack_c0;
  undefined *puStack_b8;
  long *plStack_b0;
  long lStack_a8;
  code *pcStack_a0;
  long *plStack_90;
  long *plStack_88;
  code *pcStack_80;
  long *plStack_70;
  long *plStack_68;
  code *apcStack_60 [2];
  long *plStack_50;
  long *plStack_48;
  code *apcStack_40 [2];
  long *plStack_30;
  code *pcStack_28;
  
  if ((bRam0000000008d6d484 & 1) == 0) {
    func_0x03b38a70(PTR_DAT_087a2c68);
    func_0x03b38a70(PTR_DAT_087a1930);
    func_0x03b38a70(PTR_DAT_087a7618);
    bRam0000000008d6d484 = 1;
  }
  puVar21 = PTR_DAT_087a1930;
  plVar28 = (long *)param_1[0xc];
  if (plVar28 != (long *)0x0) {
    lVar23 = *plVar28;
    uVar26 = (ulong)*(ushort *)(lVar23 + 0x12e);
    if (uVar26 != 0) {
      piVar27 = (int *)(*(long *)(lVar23 + 0xb0) + 8);
      do {
        if (*(long *)(piVar27 + -2) == *(long *)PTR_DAT_087a1930) {
          puVar12 = (undefined8 *)(lVar23 + (long)*piVar27 * 0x10 + 0x138);
          goto LAB_03ed4ab0;
        }
        uVar26 = uVar26 - 1;
        piVar27 = piVar27 + 4;
      } while (uVar26 != 0);
    }
    param_3 = (long *)0x0;
    puVar12 = (undefined8 *)func_0x03b70e70(plVar28);
LAB_03ed4ab0:
    uVar26 = (*(code *)*puVar12)(plVar28,puVar12[1]);
    if ((uVar26 & 1) == 0) {
      return *(undefined8 **)PTR_DAT_087a7618;
    }
    param_1 = (long *)param_1[0xc];
    unaff_x21 = puVar21;
    if (param_1 != (long *)0x0) {
      lVar23 = *param_1;
      uVar26 = (ulong)*(ushort *)(lVar23 + 0x12e);
      if (uVar26 != 0) {
        piVar27 = (int *)(*(long *)(lVar23 + 0xb0) + 8);
        do {
          if (*(long *)(piVar27 + -2) == *(long *)puVar21) {
            puVar12 = (undefined8 *)(lVar23 + (long)(*piVar27 + 4) * 0x10 + 0x138);
            goto LAB_03ed4b30;
          }
          uVar26 = uVar26 - 1;
          piVar27 = piVar27 + 4;
        } while (uVar26 != 0);
      }
      param_3 = (long *)0x4;
      puVar12 = (undefined8 *)func_0x03b70e70(param_1);
LAB_03ed4b30:
      plVar13 = (long *)(*(code *)*puVar12)(param_1,puVar12[1]);
      if (plVar13 != (long *)0x0) {
        lVar23 = *plVar13;
        uVar26 = (ulong)*(ushort *)(lVar23 + 0x12e);
        if (uVar26 != 0) {
          piVar27 = (int *)(*(long *)(lVar23 + 0xb0) + 8);
          do {
            if (*(long *)(piVar27 + -2) == *(long *)PTR_DAT_087a2c68) {
              puVar12 = (undefined8 *)(lVar23 + (long)(*piVar27 + 2) * 0x10 + 0x138);
              goto LAB_03ed4b9c;
            }
            uVar26 = uVar26 - 1;
            piVar27 = piVar27 + 4;
          } while (uVar26 != 0);
        }
        param_3 = (long *)0x2;
        puVar12 = (undefined8 *)func_0x03b70e70(plVar13);
LAB_03ed4b9c:
        plVar14 = (long *)(*(code *)*puVar12)(plVar13,puVar12[1]);
        param_1 = plVar13;
        if (plVar14 != (long *)0x0) {
                    /* WARNING: Could not recover jumptable at 0x03ed4bbc. Too many branches */
                    /* WARNING: Treating indirect jump as call */
          puVar12 = (undefined8 *)
                    (**(code **)(*plVar14 + 0x168))(plVar14,*(undefined8 *)(*plVar14 + 0x170));
          return puVar12;
        }
      }
    }
  }
  plVar13 = (long *)func_0x03b38d18();
  apcStack_40[0] = il2cpp_Analytics__GetCashBalance;
  plStack_30 = plVar28;
  pcStack_28 = (code *)param_1;
  if ((bRam0000000008d6d485 & 1) == 0) {
    func_0x03b38a70(PTR_DAT_087a0638);
    func_0x03b38a70(PTR_DAT_087a7620);
    bRam0000000008d6d485 = 1;
  }
  plVar28 = (long *)plVar13[0xd];
  if (plVar28 != (long *)0x0) {
    lVar23 = *plVar28;
    uVar26 = (ulong)*(ushort *)(lVar23 + 0x12e);
    if (uVar26 != 0) {
      piVar27 = (int *)(*(long *)(lVar23 + 0xb0) + 8);
      do {
        if (*(long *)(piVar27 + -2) == *(long *)PTR_DAT_087a0638) {
          puVar12 = (undefined8 *)(lVar23 + (long)(*piVar27 + 2) * 0x10 + 0x138);
          goto LAB_03ed4c5c;
        }
        uVar26 = uVar26 - 1;
        piVar27 = piVar27 + 4;
      } while (uVar26 != 0);
    }
    param_3 = (long *)0x2;
    puVar12 = (undefined8 *)func_0x03b70e70(plVar28);
LAB_03ed4c5c:
    uVar26 = (*(code *)*puVar12)(plVar28,puVar12[1]);
    if ((uVar26 & 1) == 0) {
      return (undefined8 *)0x0;
    }
    plVar13 = (long *)plVar13[7];
    if (plVar13 != (long *)0x0) {
      lVar23 = *plVar13;
      uVar26 = (ulong)*(ushort *)(lVar23 + 0x12e);
      if (uVar26 != 0) {
        piVar27 = (int *)(*(long *)(lVar23 + 0xb0) + 8);
        do {
          if (*(long *)(piVar27 + -2) == *(long *)PTR_DAT_087a7620) {
            puVar12 = (undefined8 *)(lVar23 + (long)*piVar27 * 0x10 + 0x138);
            goto LAB_03ed4cd8;
          }
          uVar26 = uVar26 - 1;
          piVar27 = piVar27 + 4;
        } while (uVar26 != 0);
      }
      param_3 = (long *)0x0;
      puVar12 = (undefined8 *)func_0x03b70e70(plVar13);
LAB_03ed4cd8:
      uVar26 = (*(code *)*puVar12)(plVar13,puVar12[1]);
      if (uVar26 != 0) {
        auVar31._8_8_ = 0;
        auVar31._0_8_ = uVar26;
        ppcVar6 = apcStack_40 + 4;
        pcVar19 = pcStack_28;
        plVar28 = plStack_30;
        pcVar30 = apcStack_40[0];
        goto il2cpp_Fighting_Common_Metagame_Core_Resource__get_Amount;
      }
    }
  }
  plVar14 = (long *)func_0x03b38d18();
  apcStack_60[0] = il2cpp_Analytics__GetHardCashBalance;
  plStack_50 = plVar28;
  plStack_48 = plVar13;
  if ((bRam0000000008d6d486 & 1) == 0) {
    func_0x03b38a70(PTR_DAT_087a0638);
    func_0x03b38a70(PTR_DAT_087a7620);
    bRam0000000008d6d486 = 1;
  }
  plVar28 = (long *)plVar14[0xd];
  if (plVar28 != (long *)0x0) {
    lVar23 = *plVar28;
    uVar26 = (ulong)*(ushort *)(lVar23 + 0x12e);
    if (uVar26 != 0) {
      piVar27 = (int *)(*(long *)(lVar23 + 0xb0) + 8);
      do {
        if (*(long *)(piVar27 + -2) == *(long *)PTR_DAT_087a0638) {
          puVar12 = (undefined8 *)(lVar23 + (long)(*piVar27 + 2) * 0x10 + 0x138);
          goto LAB_03ed4d94;
        }
        uVar26 = uVar26 - 1;
        piVar27 = piVar27 + 4;
      } while (uVar26 != 0);
    }
    param_3 = (long *)0x2;
    puVar12 = (undefined8 *)func_0x03b70e70(plVar28);
LAB_03ed4d94:
    uVar26 = (*(code *)*puVar12)(plVar28,puVar12[1]);
    if ((uVar26 & 1) == 0) {
      return (undefined8 *)0x0;
    }
    plVar14 = (long *)plVar14[7];
    if (plVar14 != (long *)0x0) {
      lVar23 = *plVar14;
      uVar26 = (ulong)*(ushort *)(lVar23 + 0x12e);
      if (uVar26 != 0) {
        piVar27 = (int *)(*(long *)(lVar23 + 0xb0) + 8);
        do {
          if (*(long *)(piVar27 + -2) == *(long *)PTR_DAT_087a7620) {
            puVar12 = (undefined8 *)(lVar23 + (long)(*piVar27 + 7) * 0x10 + 0x138);
            goto LAB_03ed4e14;
          }
          uVar26 = uVar26 - 1;
          piVar27 = piVar27 + 4;
        } while (uVar26 != 0);
      }
      param_3 = (long *)0x7;
      puVar12 = (undefined8 *)func_0x03b70e70(plVar14);
LAB_03ed4e14:
      uVar26 = (*(code *)*puVar12)(plVar14,puVar12[1]);
      if (uVar26 != 0) {
        auVar31._8_8_ = 0;
        auVar31._0_8_ = uVar26;
        ppcVar6 = apcStack_40;
        pcVar19 = (code *)plStack_48;
        plVar28 = plStack_50;
        pcVar30 = apcStack_60[0];
        goto il2cpp_Fighting_Common_Metagame_Core_Resource__get_Amount;
      }
    }
  }
  plVar13 = (long *)func_0x03b38d18();
  pcStack_80 = il2cpp_Analytics__GetToxinBalance;
  plStack_70 = plVar28;
  plStack_68 = plVar14;
  if ((bRam0000000008d6d487 & 1) == 0) {
    func_0x03b38a70(PTR_DAT_087a0638);
    func_0x03b38a70(PTR_DAT_087a7620);
    bRam0000000008d6d487 = 1;
  }
  plVar28 = (long *)plVar13[0xd];
  if (plVar28 != (long *)0x0) {
    lVar23 = *plVar28;
    uVar26 = (ulong)*(ushort *)(lVar23 + 0x12e);
    if (uVar26 != 0) {
      piVar27 = (int *)(*(long *)(lVar23 + 0xb0) + 8);
      do {
        if (*(long *)(piVar27 + -2) == *(long *)PTR_DAT_087a0638) {
          puVar12 = (undefined8 *)(lVar23 + (long)(*piVar27 + 2) * 0x10 + 0x138);
          goto LAB_03ed4ed0;
        }
        uVar26 = uVar26 - 1;
        piVar27 = piVar27 + 4;
      } while (uVar26 != 0);
    }
    param_3 = (long *)0x2;
    puVar12 = (undefined8 *)func_0x03b70e70(plVar28);
LAB_03ed4ed0:
    uVar26 = (*(code *)*puVar12)(plVar28,puVar12[1]);
    if ((uVar26 & 1) == 0) {
      return (undefined8 *)0x0;
    }
    plVar13 = (long *)plVar13[7];
    if (plVar13 != (long *)0x0) {
      lVar23 = *plVar13;
      uVar26 = (ulong)*(ushort *)(lVar23 + 0x12e);
      if (uVar26 != 0) {
        piVar27 = (int *)(*(long *)(lVar23 + 0xb0) + 8);
        do {
          if (*(long *)(piVar27 + -2) == *(long *)PTR_DAT_087a7620) {
            puVar12 = (undefined8 *)(lVar23 + (long)(*piVar27 + 2) * 0x10 + 0x138);
            goto LAB_03ed4f50;
          }
          uVar26 = uVar26 - 1;
          piVar27 = piVar27 + 4;
        } while (uVar26 != 0);
      }
      param_3 = (long *)0x2;
      puVar12 = (undefined8 *)func_0x03b70e70(plVar13);
LAB_03ed4f50:
      uVar26 = (*(code *)*puVar12)(plVar13,puVar12[1]);
      if (uVar26 != 0) {
        auVar31._8_8_ = 0;
        auVar31._0_8_ = uVar26;
        ppcVar6 = apcStack_60;
        pcVar19 = (code *)plStack_68;
        plVar28 = plStack_70;
        pcVar30 = pcStack_80;
il2cpp_Fighting_Common_Metagame_Core_Resource__get_Amount:
        while( true ) {
          *(code **)((long)ppcVar6 + -0x20) = pcVar30;
          *(long **)((long)ppcVar6 + -0x10) = plVar28;
          *(code **)((long)ppcVar6 + -8) = pcVar19;
          pcVar19 = (code *)param_3;
          if ((bRam0000000008d6cad8 & 1) == 0) {
            func_0x03b38a70(PTR_DAT_087a2010,auVar31._8_8_);
            bRam0000000008d6cad8 = 1;
            pcVar19 = (code *)param_3;
          }
          lVar23 = *(long *)(auVar31._0_8_ + 0x10);
          if (lVar23 != 0) {
            return (undefined8 *)(ulong)*(uint *)(lVar23 + 0x10);
          }
          func_0x03b38d18();
          *(undefined8 *)((long)ppcVar6 + -0x40) = 0x3e4ecfc;
          *(undefined **)((long)ppcVar6 + -0x38) = unaff_x21;
          *(undefined8 *)((long)ppcVar6 + -0x30) = 0x8d6c000;
          *(long *)((long)ppcVar6 + -0x28) = auVar31._0_8_;
          param_3 = (long *)pcVar19;
          if ((bRam0000000008d6c9dd & 1) == 0) {
            func_0x03b38a70(PTR_DAT_087a2330);
            func_0x03b38a70(PTR_DAT_087a2338);
            func_0x03b38a70(PTR_DAT_087a0848);
            bRam0000000008d6c9dd = 1;
          }
          puVar21 = PTR_DAT_087a2338;
          if (extraout_x1 == (long *)0x0) {
            if (pcVar19 == (code *)0x0) {
              return (undefined8 *)0x0;
            }
            return (undefined8 *)0xffffffff;
          }
          if (*extraout_x1 != *(long *)PTR_DAT_087a0848) {
            if (pcVar19 == (code *)0x0) {
              return (undefined8 *)0x1;
            }
            return (undefined8 *)0x0;
          }
          if (pcVar19 == (code *)0x0) {
            return (undefined8 *)0x1;
          }
          if (*(long *)pcVar19 != *(long *)PTR_DAT_087a0848) {
            return (undefined8 *)0x0;
          }
          uVar26 = func_0x04c14fe8(extraout_x1,*(undefined8 *)PTR_DAT_087a2338);
          if ((uVar26 & 1) == 0) {
            return (undefined8 *)0x0;
          }
          uVar26 = func_0x04c14fe8(pcVar19,*(undefined8 *)puVar21);
          unaff_x21 = PTR_DAT_087a2330;
          if ((uVar26 & 1) == 0) {
            return (undefined8 *)0x0;
          }
          auVar31 = func_0x04c14c2c(extraout_x1,*(undefined8 *)PTR_DAT_087a2330);
          if (auVar31._0_8_ == 0) break;
          pcVar30 = (code *)0x3e4edc8;
          ppcVar6 = (code **)((long)ppcVar6 + -0x40);
          plVar28 = extraout_x1;
        }
        func_0x03b38d18();
        *(undefined8 *)((long)ppcVar6 + -0x50) = 0x3e4ee04;
        *(code **)((long)ppcVar6 + -0x48) = pcVar19;
        if ((bRam0000000008d6c9de & 1) == 0) {
          func_0x03b38a70(PTR_DAT_0879fe30);
          bRam0000000008d6c9de = 1;
        }
        plVar28 = (long *)func_0x03dfbb9c(0);
        if (plVar28 == (long *)0x0) {
          auVar31 = func_0x03b38d18();
          puVar21 = PTR_DAT_087a0818;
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
          func_0x03e004f8(auVar31._8_8_,*(undefined8 *)puVar21,0);
          puVar12 = (undefined8 *)(auVar31._0_8_ + 0x10);
          *puVar12 = auVar31._8_8_;
          if (iRam0000000008fa0450 != 0) {
            *(undefined8 *)((long)ppcVar6 + -0x60) = *(undefined8 *)((long)ppcVar6 + -0x80);
            puVar12 = (undefined8 *)
                      func_0x03c271b0(1L << ((ulong)puVar12 >> 0xc & 0x3f),
                                      ((ulong)puVar12 >> 0x12 & 0x7fff) * 8 + 0x8dd4428);
          }
          return puVar12;
        }
        lVar23 = *plVar28;
        uVar26 = (ulong)*(ushort *)(lVar23 + 0x12e);
        if (uVar26 != 0) {
          piVar27 = (int *)(*(long *)(lVar23 + 0xb0) + 8);
          do {
            if (*(long *)(piVar27 + -2) == *(long *)PTR_DAT_0879fe30) {
              puVar12 = (undefined8 *)(lVar23 + (long)*piVar27 * 0x10 + 0x138);
              goto LAB_03e4ee8c;
            }
            uVar26 = uVar26 - 1;
            piVar27 = piVar27 + 4;
          } while (uVar26 != 0);
        }
        puVar12 = (undefined8 *)func_0x03b70e70(plVar28,*(long *)PTR_DAT_0879fe30,0);
LAB_03e4ee8c:
                    /* WARNING: Could not recover jumptable at 0x03e4eea0. Too many branches */
                    /* WARNING: Treating indirect jump as call */
        puVar12 = (undefined8 *)(*(code *)*puVar12)(plVar28,0xffffffff,2,puVar12[1]);
        return puVar12;
      }
    }
  }
  lVar23 = func_0x03b38d18();
  pcStack_a0 = il2cpp_Analytics__GetPlayerTags;
  plStack_90 = plVar28;
  plStack_88 = plVar13;
  if ((bRam0000000008d6d488 & 1) == 0) {
    func_0x03b38a70(PTR_DAT_087a7628);
    func_0x03b38a70(PTR_DAT_087a0638);
    func_0x03b38a70(PTR_DAT_087a7630);
    bRam0000000008d6d488 = 1;
  }
  plVar28 = *(long **)(lVar23 + 0x68);
  if (plVar28 != (long *)0x0) {
    lVar24 = *plVar28;
    uVar26 = (ulong)*(ushort *)(lVar24 + 0x12e);
    if (uVar26 != 0) {
      piVar27 = (int *)(*(long *)(lVar24 + 0xb0) + 8);
      do {
        if (*(long *)(piVar27 + -2) == *(long *)PTR_DAT_087a0638) {
          puVar12 = (undefined8 *)(lVar24 + (long)(*piVar27 + 2) * 0x10 + 0x138);
          goto LAB_03ed5018;
        }
        uVar26 = uVar26 - 1;
        piVar27 = piVar27 + 4;
      } while (uVar26 != 0);
    }
    puVar12 = (undefined8 *)func_0x03b70e70(plVar28,*(long *)PTR_DAT_087a0638,2);
LAB_03ed5018:
    uVar26 = (*(code *)*puVar12)(plVar28,puVar12[1]);
    if ((uVar26 & 1) == 0) {
      lVar24 = *(long *)PTR_DAT_087a7628;
      lVar23 = *(long *)(lVar24 + 0x38);
      if (lVar23 == 0) {
        func_0x03b70b90(lVar24);
        lVar23 = *(long *)(lVar24 + 0x38);
      }
      lVar23 = *(long *)(lVar23 + 0x10);
      if ((*(ushort *)(lVar23 + 0x135) & 1) == 0) {
        lVar23 = func_0x03b70b34();
      }
      if (*(int *)(lVar23 + 0xe4) == 0) {
        func_0x03b38bec();
      }
      lVar23 = *(long *)(*(long *)(lVar24 + 0x38) + 0x10);
      if ((*(ushort *)(lVar23 + 0x135) & 1) == 0) {
        lVar23 = func_0x03b70b34();
      }
      return (undefined8 *)**(undefined8 **)(lVar23 + 0xb8);
    }
    plVar13 = *(long **)(lVar23 + 0x70);
    lVar23 = 0;
    if (plVar13 != (long *)0x0) {
      lVar23 = *plVar13;
      uVar26 = (ulong)*(ushort *)(lVar23 + 0x12e);
      if (uVar26 != 0) {
        piVar27 = (int *)(*(long *)(lVar23 + 0xb0) + 8);
        do {
          if (*(long *)(piVar27 + -2) == *(long *)PTR_DAT_087a7630) {
            puVar12 = (undefined8 *)(lVar23 + (long)*piVar27 * 0x10 + 0x138);
            goto LAB_03ed50f0;
          }
          uVar26 = uVar26 - 1;
          piVar27 = piVar27 + 4;
        } while (uVar26 != 0);
      }
      puVar12 = (undefined8 *)func_0x03b70e70(plVar13,*(long *)PTR_DAT_087a7630,0);
LAB_03ed50f0:
                    /* WARNING: Could not recover jumptable at 0x03ed5100. Too many branches */
                    /* WARNING: Treating indirect jump as call */
      puVar12 = (undefined8 *)(*(code *)*puVar12)(plVar13,puVar12[1]);
      return puVar12;
    }
  }
  lVar24 = func_0x03b38d18();
  pcStack_c0 = il2cpp_Analytics__GetBattlePassProgression;
  plVar13 = (long *)0x8d6d000;
  puStack_b8 = unaff_x21;
  plStack_b0 = plVar28;
  lStack_a8 = lVar23;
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
  puVar21 = PTR_DAT_08797de0;
  plVar28 = *(long **)(lVar24 + 0x68);
  puVar12 = (undefined8 *)0x0;
  puStack_108 = unaff_x21;
  if (plVar28 != (long *)0x0) {
    lVar23 = *plVar28;
    uVar26 = (ulong)*(ushort *)(lVar23 + 0x12e);
    if (uVar26 != 0) {
      piVar27 = (int *)(*(long *)(lVar23 + 0xb0) + 8);
      do {
        if (*(long *)(piVar27 + -2) == *(long *)PTR_DAT_087a0638) {
          puVar12 = (undefined8 *)(lVar23 + (long)(*piVar27 + 2) * 0x10 + 0x138);
          goto LAB_03ed51ec;
        }
        uVar26 = uVar26 - 1;
        piVar27 = piVar27 + 4;
      } while (uVar26 != 0);
    }
    puVar12 = (undefined8 *)func_0x03b70e70(plVar28,*(long *)PTR_DAT_087a0638,2);
LAB_03ed51ec:
    uVar26 = (*(code *)*puVar12)(plVar28,puVar12[1]);
    puVar12 = (undefined8 *)func_0x03b38d08(*(undefined8 *)puVar3);
    func_0x066e4ca4(puVar12,*(undefined8 *)puVar21);
    plVar13 = (long *)PTR_DAT_087a6ec0;
    if ((uVar26 & 1) == 0) {
      return puVar12;
    }
    lVar23 = *(long *)PTR_DAT_087a6ec0;
    if (*(int *)(lVar23 + 0xe4) == 0) {
      func_0x03b38bec();
      lVar23 = *plVar13;
    }
    puStack_108 = puVar21;
    if ((**(long **)(lVar23 + 0xb8) != 0) &&
       (plVar13 = *(long **)(**(long **)(lVar23 + 0xb8) + 0xf8), plVar13 != (long *)0x0)) {
      lVar23 = *plVar13;
      uVar26 = (ulong)*(ushort *)(lVar23 + 0x12e);
      if (uVar26 != 0) {
        piVar27 = (int *)(*(long *)(lVar23 + 0xb0) + 8);
        do {
          if (*(long *)(piVar27 + -2) == *(long *)PTR_DAT_087a06d8) {
            puVar15 = (undefined8 *)(lVar23 + (long)(*piVar27 + 1) * 0x10 + 0x138);
            goto LAB_03ed52a0;
          }
          uVar26 = uVar26 - 1;
          piVar27 = piVar27 + 4;
        } while (uVar26 != 0);
      }
      puVar15 = (undefined8 *)func_0x03b70e70(plVar13,*(long *)PTR_DAT_087a06d8,1);
LAB_03ed52a0:
      uVar9 = (*(code *)*puVar15)(plVar13,puVar15[1]);
      if (puVar12 != (undefined8 *)0x0) {
        func_0x066e5a40(puVar12,*(undefined8 *)PTR_DAT_087a7638,uVar9,
                        *(undefined8 *)PTR_DAT_08797dd0);
        return puVar12;
      }
    }
  }
  auVar32._8_8_ = puVar12;
  auVar32._0_8_ = plVar13;
  uVar26 = func_0x03b38d18();
  puVar3 = PTR_DAT_087949e8;
  puVar21 = PTR_DAT_087949e0;
  apcStack_f0[0] = il2cpp_Analytics__GadgetScreenOpened;
  if ((bRam0000000008d6d48a & 1) == 0) {
    func_0x03b38a70(PTR_DAT_087a6ec0);
    func_0x03b38a70(PTR_DAT_08794a00);
    func_0x03b38a70(PTR_DAT_087949e0);
    func_0x03b38a70(PTR_DAT_087949e8);
    func_0x03b38a70(PTR_DAT_087a7640);
    func_0x03b38a70(PTR_DAT_087a73a0);
    bRam0000000008d6d48a = 1;
  }
  puVar16 = (undefined *)func_0x03b38d08(*(undefined8 *)puVar3);
  func_0x066f6910(puVar16,*(undefined8 *)puVar21);
  puVar29 = PTR_DAT_087a7640;
  puVar21 = PTR_DAT_087a6ec0;
  if (puVar16 == (undefined *)0x0) {
    auVar32 = func_0x03b38d18();
    puVar29 = PTR_DAT_087949e8;
    puVar21 = PTR_DAT_087949e0;
    pcStack_130 = il2cpp_Analytics__GadgetUpgradeScreenOpened;
    puStack_108 = (undefined *)0x8d6d000;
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
    puVar16 = (undefined *)func_0x03b38d08(*(undefined8 *)puVar29);
    func_0x066f6910(puVar16,*(undefined8 *)puVar21);
    puVar11 = PTR_DAT_087a7650;
    puVar4 = PTR_DAT_087a7648;
    puVar2 = PTR_DAT_087a6ec0;
    puVar21 = PTR_DAT_08794a00;
    if (puVar16 == (undefined *)0x0) {
      func_0x03b38d18();
      puVar21 = PTR_DAT_087a6ec0;
      pcStack_150 = il2cpp_Analytics__BattlePassScreenOpened;
      if ((bRam0000000008d6d48c & 1) == 0) {
        func_0x03b38a70(PTR_DAT_087a6ec0);
        func_0x03b38a70(PTR_DAT_087a7658);
        bRam0000000008d6d48c = 1;
      }
      puVar3 = PTR_DAT_087a7658;
      if (*(int *)(*(long *)puVar21 + 0xe4) == 0) {
        func_0x03b38bec();
      }
      uVar17 = *(undefined8 *)puVar3;
      puVar16 = (undefined *)0x0;
      puVar21 = (undefined *)0x0;
      ppcVar6 = &pcStack_130;
      puStack_108 = (undefined *)0x0;
    }
    else {
      func_0x066f76a8(puVar16,*(undefined8 *)PTR_DAT_087a73a0,auVar32._0_8_,
                      *(undefined8 *)PTR_DAT_08794a00);
      param_4 = *(undefined8 *)puVar21;
      func_0x066f76a8(puVar16,*(undefined8 *)puVar11,auVar32._8_8_);
      if (*(int *)(*(long *)puVar2 + 0xe4) == 0) {
        func_0x03b38bec();
      }
      uVar17 = *(undefined8 *)puVar4;
      puVar21 = (undefined *)0x0;
      ppcVar6 = apcStack_f0;
      auVar1._8_8_ = 0;
      auVar1._0_8_ = uVar26;
      auVar32 = auVar1 << 0x40;
      unaff_x22 = puVar3;
      puVar29 = unaff_x23;
      pcStack_150 = pcStack_130;
    }
  }
  else {
    param_4 = *(undefined8 *)PTR_DAT_08794a00;
    func_0x066f76a8(puVar16,*(undefined8 *)PTR_DAT_087a73a0,uVar26);
    if (*(int *)(*(long *)puVar21 + 0xe4) == 0) {
      func_0x03b38bec();
    }
    uVar17 = *(undefined8 *)puVar29;
    puVar21 = (undefined *)0x0;
    ppcVar6 = &pcStack_c0;
    puVar29 = unaff_x23;
    pcStack_150 = apcStack_f0[0];
  }
il2cpp_Analytics__AdjustProductEvent:
  puVar3 = PTR_DAT_087a6ec0;
  *(code **)((long)ppcVar6 + -0x60) = pcStack_150;
  *(undefined **)((long)ppcVar6 + -0x50) = unaff_x28;
  *(undefined **)((long)ppcVar6 + -0x48) = unaff_x27;
  *(undefined **)((long)ppcVar6 + -0x40) = unaff_x26;
  *(undefined8 *)((long)ppcVar6 + -0x38) = unaff_x25;
  *(long **)((long)ppcVar6 + -0x30) = unaff_x24;
  *(undefined **)((long)ppcVar6 + -0x28) = puVar29;
  *(undefined **)((long)ppcVar6 + -0x20) = unaff_x22;
  *(undefined **)((long)ppcVar6 + -0x18) = puStack_108;
  *(undefined1 (*) [16])((long)ppcVar6 + -0x10) = auVar32;
  plVar28 = (long *)0x8d6d000;
  puStack_108 = puVar21;
  uVar22 = param_4;
  uVar26 = param_5;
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
    uVar22 = param_4;
    uVar26 = param_5;
  }
  if (*(int *)(*(long *)puVar3 + 0xe4) == 0) {
    func_0x03b38bec();
  }
  if (cRam0000000008d6d55e == '\0') {
    func_0x03b38a70(PTR_DAT_087a6ec0);
    cRam0000000008d6d55e = '\x01';
  }
  lVar23 = *(long *)puVar3;
  if (*(int *)(lVar23 + 0xe4) == 0) {
    func_0x03b38bec();
    lVar23 = *(long *)puVar3;
  }
  if (**(long **)(lVar23 + 0xb8) == 0) {
    uVar20 = *(undefined8 *)PTR_DAT_087a7048;
    uVar10 = func_0x07ffaf68(*(undefined8 *)PTR_DAT_087a7050,uVar17,uVar20,0);
    puVar21 = PTR_DAT_08794310;
    uVar17 = *(undefined8 *)((long)ppcVar6 + -0x20);
    uVar22 = *(undefined8 *)((long)ppcVar6 + -0x28);
    *(undefined8 *)((long)ppcVar6 + -0x20) = *(undefined8 *)((long)ppcVar6 + -0x60);
    *(undefined8 *)((long)ppcVar6 + -0x18) = *(undefined8 *)((long)ppcVar6 + -0x18);
    *(undefined8 *)((long)ppcVar6 + -0x10) = *(undefined8 *)((long)ppcVar6 + -0x10);
    *(undefined8 *)((long)ppcVar6 + -8) = *(undefined8 *)((long)ppcVar6 + -8);
    if ((bRam0000000008d6c43c & 1) == 0) {
      func_0x03b38a70(PTR_DAT_08794310,0);
      bRam0000000008d6c43c = 1;
    }
    if (*(int *)(*(long *)puVar21 + 0xe4) == 0) {
      func_0x03b38bec();
    }
    puVar21 = PTR_DAT_08794310;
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
    if (*(int *)(*(long *)puVar21 + 0xe4) == 0) {
      func_0x03b38bec();
      uVar18 = extraout_x1_01;
    }
    if (cRam0000000008d6bada == '\0') {
      func_0x03b38a70(PTR_DAT_08794310,uVar18);
      cRam0000000008d6bada = '\x01';
    }
    lVar23 = *(long *)puVar21;
    if (*(int *)(lVar23 + 0xe4) == 0) {
      func_0x03b38bec();
      lVar23 = *(long *)puVar21;
    }
    plVar28 = *(long **)(*(long *)(lVar23 + 0xb8) + 8);
    if (plVar28 != (long *)0x0) {
      lVar23 = *plVar28;
      uVar26 = (ulong)*(ushort *)(lVar23 + 0x12e);
      if (uVar26 == 0) goto LAB_07b19e34;
      piVar27 = (int *)(*(long *)(lVar23 + 0xb0) + 8);
      goto LAB_07b19e1c;
    }
    auVar31 = func_0x03b38d18();
    puVar21 = PTR_DAT_08794310;
    *(undefined1 **)((long)ppcVar6 + -0x50) = &il2cpp_UnityEngine_Debug__LogError;
    *(undefined8 *)((long)ppcVar6 + -0x40) = uVar17;
    *(undefined8 *)((long)ppcVar6 + -0x38) = 0x8d6b000;
    *(undefined8 *)((long)ppcVar6 + -0x30) = 0;
    *(undefined8 *)((long)ppcVar6 + -0x28) = uVar10;
    if ((bRam0000000008d816d6 & 1) == 0) {
      func_0x03b38a70(PTR_DAT_08794310);
      func_0x03b38a70(PTR_DAT_08799b20);
      bRam0000000008d816d6 = 1;
    }
    if (*(int *)(*(long *)puVar21 + 0xe4) == 0) {
      func_0x03b38bec();
    }
    if (cRam0000000008d6bada == '\0') {
      func_0x03b38a70(PTR_DAT_08794310);
      cRam0000000008d6bada = '\x01';
    }
    lVar23 = *(long *)puVar21;
    if (*(int *)(lVar23 + 0xe4) == 0) {
      func_0x03b38bec();
      lVar23 = *(long *)puVar21;
    }
    plVar28 = *(long **)(*(long *)(lVar23 + 0xb8) + 8);
    if (plVar28 != (long *)0x0) {
      lVar23 = *plVar28;
      uVar26 = (ulong)*(ushort *)(lVar23 + 0x12e);
      if (uVar26 == 0) goto LAB_07b19f44;
      piVar27 = (int *)(*(long *)(lVar23 + 0xb0) + 8);
      goto LAB_07b19f2c;
    }
    auVar32 = func_0x03b38d18();
    puVar21 = PTR_DAT_08794310;
    *(undefined1 **)((long)ppcVar6 + -0x80) = &il2cpp_UnityEngine_Debug__LogErrorFormat;
    *(undefined8 *)((long)ppcVar6 + -0x70) = 0x8d6b000;
    *(undefined8 *)((long)ppcVar6 + -0x68) = 0;
    *(undefined1 (*) [16])((long)ppcVar6 + -0x60) = auVar31;
    if ((bRam0000000008d816d7 & 1) == 0) {
      func_0x03b38a70(PTR_DAT_08794310);
      func_0x03b38a70(PTR_DAT_08799b20);
      bRam0000000008d816d7 = 1;
    }
    if (*(int *)(*(long *)puVar21 + 0xe4) == 0) {
      func_0x03b38bec();
    }
    if (cRam0000000008d6bada == '\0') {
      func_0x03b38a70(PTR_DAT_08794310);
      cRam0000000008d6bada = '\x01';
    }
    lVar23 = *(long *)puVar21;
    if (*(int *)(lVar23 + 0xe4) == 0) {
      func_0x03b38bec();
      lVar23 = *(long *)puVar21;
    }
    plVar28 = *(long **)(*(long *)(lVar23 + 0xb8) + 8);
    if (plVar28 != (long *)0x0) {
      lVar23 = *plVar28;
      uVar26 = (ulong)*(ushort *)(lVar23 + 0x12e);
      if (uVar26 == 0) goto LAB_07b1a05c;
      piVar27 = (int *)(*(long *)(lVar23 + 0xb0) + 8);
      goto LAB_07b1a044;
    }
    auVar31 = func_0x03b38d18();
    puVar21 = PTR_DAT_08794310;
    *(undefined1 **)((long)ppcVar6 + -0xb0) = &il2cpp_UnityEngine_Debug__LogErrorFormat;
    *(undefined8 *)((long)ppcVar6 + -0xa8) = uVar22;
    *(undefined8 *)((long)ppcVar6 + -0xa0) = 0x8d6b000;
    *(undefined8 *)((long)ppcVar6 + -0x98) = 0;
    *(undefined1 (*) [16])((long)ppcVar6 + -0x90) = auVar32;
    uVar17 = uVar20;
    if ((bRam0000000008d816d8 & 1) == 0) {
      func_0x03b38a70(PTR_DAT_08794310);
      func_0x03b38a70(PTR_DAT_08799d60);
      bRam0000000008d816d8 = 1;
    }
    if (*(int *)(*(long *)puVar21 + 0xe4) == 0) {
      func_0x03b38bec();
    }
    if (cRam0000000008d6bada == '\0') {
      func_0x03b38a70(PTR_DAT_08794310);
      cRam0000000008d6bada = '\x01';
    }
    lVar23 = *(long *)puVar21;
    if (*(int *)(lVar23 + 0xe4) == 0) {
      func_0x03b38bec();
      lVar23 = *(long *)puVar21;
    }
    plVar28 = *(long **)(*(long *)(lVar23 + 0xb8) + 8);
    if (plVar28 != (long *)0x0) {
      lVar23 = *plVar28;
      uVar26 = (ulong)*(ushort *)(lVar23 + 0x12e);
      if (uVar26 == 0) goto LAB_07b1a178;
      piVar27 = (int *)(*(long *)(lVar23 + 0xb0) + 8);
      goto LAB_07b1a160;
    }
    auVar32 = func_0x03b38d18();
    puVar21 = PTR_DAT_08794310;
    *(undefined1 **)((long)ppcVar6 + -0xe0) = &il2cpp_UnityEngine_Debug__LogWarning;
    *(undefined8 *)((long)ppcVar6 + -0xd0) = 0;
    *(undefined1 (*) [16])((long)ppcVar6 + -200) = auVar31;
    *(undefined8 *)((long)ppcVar6 + -0xb8) = uVar20;
    if ((bRam0000000008d816dc & 1) == 0) {
      func_0x03b38a70(PTR_DAT_08794310);
      func_0x03b38a70(PTR_DAT_08799b20);
      bRam0000000008d816dc = 1;
    }
    if (*(int *)(*(long *)puVar21 + 0xe4) == 0) {
      func_0x03b38bec();
    }
    if (cRam0000000008d6bada == '\0') {
      func_0x03b38a70(PTR_DAT_08794310);
      cRam0000000008d6bada = '\x01';
    }
    lVar23 = *(long *)puVar21;
    if (*(int *)(lVar23 + 0xe4) == 0) {
      func_0x03b38bec();
      lVar23 = *(long *)puVar21;
    }
    plVar28 = *(long **)(*(long *)(lVar23 + 0xb8) + 8);
    if (plVar28 != (long *)0x0) {
      lVar23 = *plVar28;
      uVar26 = (ulong)*(ushort *)(lVar23 + 0x12e);
      if (uVar26 == 0) goto LAB_07b1a290;
      piVar27 = (int *)(*(long *)(lVar23 + 0xb0) + 8);
      goto LAB_07b1a278;
    }
    auVar31 = func_0x03b38d18();
    puVar21 = PTR_DAT_08794310;
    *(undefined1 **)((long)ppcVar6 + -0x110) = &il2cpp_UnityEngine_Debug__LogWarningFormat;
    *(undefined8 *)((long)ppcVar6 + -0x100) = 0x8d6b000;
    *(undefined8 *)((long)ppcVar6 + -0xf8) = 0;
    *(undefined1 (*) [16])((long)ppcVar6 + -0xf0) = auVar32;
    if ((bRam0000000008d816dd & 1) == 0) {
      func_0x03b38a70(PTR_DAT_08794310);
      func_0x03b38a70(PTR_DAT_08799b20);
      bRam0000000008d816dd = 1;
    }
    if (*(int *)(*(long *)puVar21 + 0xe4) == 0) {
      func_0x03b38bec();
    }
    if (cRam0000000008d6bada == '\0') {
      func_0x03b38a70(PTR_DAT_08794310);
      cRam0000000008d6bada = '\x01';
    }
    lVar23 = *(long *)puVar21;
    if (*(int *)(lVar23 + 0xe4) == 0) {
      func_0x03b38bec();
      lVar23 = *(long *)puVar21;
    }
    plVar28 = *(long **)(*(long *)(lVar23 + 0xb8) + 8);
    if (plVar28 != (long *)0x0) {
      lVar23 = *plVar28;
      uVar26 = (ulong)*(ushort *)(lVar23 + 0x12e);
      if (uVar26 == 0) goto LAB_07b1a3a8;
      piVar27 = (int *)(*(long *)(lVar23 + 0xb0) + 8);
      goto LAB_07b1a390;
    }
    auVar32 = func_0x03b38d18();
    puVar21 = PTR_DAT_08794310;
    *(undefined1 **)((long)ppcVar6 + -0x140) = &il2cpp_UnityEngine_Debug__LogWarningFormat;
    *(undefined8 *)((long)ppcVar6 + -0x138) = 0x8d6b000;
    *(undefined8 *)((long)ppcVar6 + -0x130) = 0x8d6b000;
    *(undefined8 *)((long)ppcVar6 + -0x128) = 0;
    *(undefined1 (*) [16])((long)ppcVar6 + -0x120) = auVar31;
    uVar22 = uVar17;
    if ((bRam0000000008d816de & 1) == 0) {
      func_0x03b38a70(PTR_DAT_08794310);
      func_0x03b38a70(PTR_DAT_08799d60);
      bRam0000000008d816de = 1;
    }
    if (*(int *)(*(long *)puVar21 + 0xe4) == 0) {
      func_0x03b38bec();
    }
    if (cRam0000000008d6bada == '\0') {
      func_0x03b38a70(PTR_DAT_08794310);
      cRam0000000008d6bada = '\x01';
    }
    lVar23 = *(long *)puVar21;
    if (*(int *)(lVar23 + 0xe4) == 0) {
      func_0x03b38bec();
      lVar23 = *(long *)puVar21;
    }
    plVar28 = *(long **)(*(long *)(lVar23 + 0xb8) + 8);
    if (plVar28 != (long *)0x0) {
      lVar23 = *plVar28;
      uVar26 = (ulong)*(ushort *)(lVar23 + 0x12e);
      if (uVar26 == 0) goto LAB_07b1a4c4;
      piVar27 = (int *)(*(long *)(lVar23 + 0xb0) + 8);
      goto LAB_07b1a4ac;
    }
    puVar15 = (undefined8 *)func_0x03b38d18();
    *(undefined1 **)((long)ppcVar6 + -0x160) = &il2cpp_UnityEngine_Debug__Assert;
    *(long *)((long)ppcVar6 + -0x150) = auVar32._8_8_;
    *(undefined8 *)((long)ppcVar6 + -0x148) = uVar17;
    puVar12 = puVar15;
    if ((bRam0000000008d816df & 1) == 0) {
      func_0x03b38a70(PTR_DAT_08794310);
      func_0x03b38a70(PTR_DAT_08799b20);
      puVar12 = (undefined8 *)func_0x03b38a70(PTR_DAT_0883c4d8);
      bRam0000000008d816df = 1;
    }
    puVar21 = PTR_DAT_08794310;
    if (((ulong)puVar15 & 1) != 0) {
      return puVar12;
    }
    if (*(int *)(*(long *)PTR_DAT_08794310 + 0xe4) == 0) {
      func_0x03b38bec();
    }
    if (cRam0000000008d6bada == '\0') {
      func_0x03b38a70(PTR_DAT_08794310);
      cRam0000000008d6bada = '\x01';
    }
    lVar23 = *(long *)puVar21;
    if (*(int *)(lVar23 + 0xe4) == 0) {
      func_0x03b38bec();
      lVar23 = *(long *)puVar21;
    }
    plVar28 = *(long **)(*(long *)(lVar23 + 0xb8) + 8);
    if (plVar28 != (long *)0x0) {
      lVar23 = *plVar28;
      uVar26 = (ulong)*(ushort *)(lVar23 + 0x12e);
      uVar17 = *(undefined8 *)PTR_DAT_0883c4d8;
      if (uVar26 == 0) goto LAB_07b1a5fc;
      piVar27 = (int *)(*(long *)(lVar23 + 0xb0) + 8);
      goto LAB_07b1a5e4;
    }
    auVar31 = func_0x03b38d18();
    *(undefined1 **)((long)ppcVar6 + -0x180) = &il2cpp_UnityEngine_Debug__Assert;
    *(long *)((long)ppcVar6 + -0x178) = auVar32._0_8_;
    *(undefined8 *)((long)ppcVar6 + -0x170) = 0x8d6b000;
    *(undefined8 *)((long)ppcVar6 + -0x168) = 0;
    puVar12 = auVar31._0_8_;
    if ((bRam0000000008d816e0 & 1) == 0) {
      func_0x03b38a70(PTR_DAT_08794310);
      puVar12 = (undefined8 *)func_0x03b38a70(PTR_DAT_08799b20);
      bRam0000000008d816e0 = 1;
    }
    puVar21 = PTR_DAT_08794310;
    if (((ulong)auVar31._0_8_ & 1) != 0) {
      return puVar12;
    }
    if (*(int *)(*(long *)PTR_DAT_08794310 + 0xe4) == 0) {
      func_0x03b38bec();
    }
    if (cRam0000000008d6bada == '\0') {
      func_0x03b38a70(PTR_DAT_08794310);
      cRam0000000008d6bada = '\x01';
    }
    lVar23 = *(long *)puVar21;
    if (*(int *)(lVar23 + 0xe4) == 0) {
      func_0x03b38bec();
      lVar23 = *(long *)puVar21;
    }
    plVar28 = *(long **)(*(long *)(lVar23 + 0xb8) + 8);
    if (plVar28 != (long *)0x0) {
      lVar23 = *plVar28;
      uVar26 = (ulong)*(ushort *)(lVar23 + 0x12e);
      if (uVar26 == 0) goto LAB_07b1a718;
      piVar27 = (int *)(*(long *)(lVar23 + 0xb0) + 8);
      goto LAB_07b1a700;
    }
    auVar32 = func_0x03b38d18();
    *(undefined1 **)((long)ppcVar6 + -0x1b0) = &il2cpp_UnityEngine_Debug__AssertFormat;
    *(undefined8 *)((long)ppcVar6 + -0x1a0) = 0;
    *(undefined8 *)((long)ppcVar6 + -0x198) = 0x8d6b000;
    *(undefined8 *)((long)ppcVar6 + -400) = 0;
    *(long *)((long)ppcVar6 + -0x188) = auVar31._8_8_;
    puVar12 = auVar32._0_8_;
    if ((bRam0000000008d816e1 & 1) == 0) {
      func_0x03b38a70(PTR_DAT_08794310);
      puVar12 = (undefined8 *)func_0x03b38a70(PTR_DAT_08799b20);
      bRam0000000008d816e1 = 1;
    }
    puVar21 = PTR_DAT_08794310;
    if (((ulong)auVar32._0_8_ & 1) != 0) {
      return puVar12;
    }
    if (*(int *)(*(long *)PTR_DAT_08794310 + 0xe4) == 0) {
      func_0x03b38bec();
    }
    if (cRam0000000008d6bada == '\0') {
      func_0x03b38a70(PTR_DAT_08794310);
      cRam0000000008d6bada = '\x01';
    }
    lVar23 = *(long *)puVar21;
    if (*(int *)(lVar23 + 0xe4) == 0) {
      func_0x03b38bec();
      lVar23 = *(long *)puVar21;
    }
    plVar28 = *(long **)(*(long *)(lVar23 + 0xb8) + 8);
    if (plVar28 != (long *)0x0) {
      lVar23 = *plVar28;
      uVar26 = (ulong)*(ushort *)(lVar23 + 0x12e);
      if (uVar26 == 0) goto LAB_07b1a840;
      piVar27 = (int *)(*(long *)(lVar23 + 0xb0) + 8);
      goto LAB_07b1a828;
    }
    uVar17 = func_0x03b38d18();
    puVar21 = PTR_DAT_08794310;
    *(undefined1 **)((long)ppcVar6 + -0x1d0) = &il2cpp_UnityEngine_Debug__LogAssertion;
    *(undefined8 *)((long)ppcVar6 + -0x1c8) = 0;
    *(long *)((long)ppcVar6 + -0x1c0) = auVar32._8_8_;
    *(undefined8 *)((long)ppcVar6 + -0x1b8) = uVar22;
    if ((bRam0000000008d816e2 & 1) == 0) {
      func_0x03b38a70(PTR_DAT_08794310);
      func_0x03b38a70(PTR_DAT_08799b20);
      bRam0000000008d816e2 = 1;
    }
    if (*(int *)(*(long *)puVar21 + 0xe4) == 0) {
      func_0x03b38bec();
    }
    if (cRam0000000008d6bada == '\0') {
      func_0x03b38a70(PTR_DAT_08794310);
      cRam0000000008d6bada = '\x01';
    }
    lVar23 = *(long *)puVar21;
    if (*(int *)(lVar23 + 0xe4) == 0) {
      func_0x03b38bec();
      lVar23 = *(long *)puVar21;
    }
    plVar28 = *(long **)(*(long *)(lVar23 + 0xb8) + 8);
    if (plVar28 != (long *)0x0) {
      lVar23 = *plVar28;
      uVar26 = (ulong)*(ushort *)(lVar23 + 0x12e);
      if (uVar26 == 0) goto LAB_07b1a950;
      piVar27 = (int *)(*(long *)(lVar23 + 0xb0) + 8);
      goto LAB_07b1a938;
    }
    auVar31 = func_0x03b38d18();
    puVar21 = PTR_DAT_08794310;
    *(undefined1 **)((long)ppcVar6 + -0x200) = &il2cpp_UnityEngine_Debug__LogAssertionFormat;
    *(undefined8 *)((long)ppcVar6 + -0x1f0) = 0x8d6b000;
    *(undefined8 *)((long)ppcVar6 + -0x1e8) = 0x8d6b000;
    *(undefined8 *)((long)ppcVar6 + -0x1e0) = 0;
    *(undefined8 *)((long)ppcVar6 + -0x1d8) = uVar17;
    if ((bRam0000000008d816e3 & 1) == 0) {
      func_0x03b38a70(PTR_DAT_08794310);
      func_0x03b38a70(PTR_DAT_08799b20);
      bRam0000000008d816e3 = 1;
    }
    if (*(int *)(*(long *)puVar21 + 0xe4) == 0) {
      func_0x03b38bec();
    }
    if (cRam0000000008d6bada == '\0') {
      func_0x03b38a70(PTR_DAT_08794310);
      cRam0000000008d6bada = '\x01';
    }
    lVar23 = *(long *)puVar21;
    if (*(int *)(lVar23 + 0xe4) == 0) {
      func_0x03b38bec();
      lVar23 = *(long *)puVar21;
    }
    plVar28 = *(long **)(*(long *)(lVar23 + 0xb8) + 8);
    if (plVar28 == (long *)0x0) {
      func_0x03b38d18();
      *(undefined1 **)((long)ppcVar6 + -0x210) = &il2cpp_UnityEngine_Debug__get_isDebugBuild;
      *(long *)((long)ppcVar6 + -0x208) = auVar31._8_8_;
      if (pcRam0000000008d816e8 == (code *)0x0) {
        pcRam0000000008d816e8 = (code *)func_0x03b38a34(&UNK_0196d288);
      }
                    /* WARNING: Could not recover jumptable at 0x07b1aacc. Too many branches */
                    /* WARNING: Treating indirect jump as call */
      puVar12 = (undefined8 *)(*pcRam0000000008d816e8)();
      return puVar12;
    }
    lVar23 = *plVar28;
    uVar26 = (ulong)*(ushort *)(lVar23 + 0x12e);
    if (uVar26 == 0) goto LAB_07b1aa60;
    piVar27 = (int *)(*(long *)(lVar23 + 0xb0) + 8);
    goto LAB_07b1aa48;
  }
  if (*(int *)(lVar23 + 0xe4) == 0) {
    func_0x03b38bec();
  }
  if (cRam0000000008d6d55e == '\0') {
    func_0x03b38a70(PTR_DAT_087a6ec0);
    cRam0000000008d6d55e = '\x01';
  }
  lVar23 = *(long *)puVar3;
  if (*(int *)(lVar23 + 0xe4) == 0) {
    func_0x03b38bec();
    lVar23 = *(long *)puVar3;
  }
  puVar2 = PTR_DAT_087a14a0;
  if (**(long **)(lVar23 + 0xb8) != 0) {
    plVar13 = *(long **)(**(long **)(lVar23 + 0xb8) + 0x10);
    plVar28 = (long *)0x0;
    if (plVar13 != (long *)0x0) {
      lVar23 = *plVar13;
      uVar25 = (ulong)*(ushort *)(lVar23 + 0x12e);
      if (uVar25 != 0) {
        piVar27 = (int *)(*(long *)(lVar23 + 0xb0) + 8);
        do {
          if (*(long *)(piVar27 + -2) == *(long *)PTR_DAT_087a14a0) {
            puVar12 = (undefined8 *)(lVar23 + (long)(*piVar27 + 4) * 0x10 + 0x138);
            goto LAB_03ecbdc8;
          }
          uVar25 = uVar25 - 1;
          piVar27 = piVar27 + 4;
        } while (uVar25 != 0);
      }
      puStack_108 = (undefined *)0x4;
      puVar12 = (undefined8 *)func_0x03b70e70(plVar13);
LAB_03ecbdc8:
      uVar7 = (*(code *)*puVar12)(plVar13,puVar12[1]);
      plVar28 = (long *)(ulong)uVar7;
      if (cRam0000000008d6d55e == '\0') {
        func_0x03b38a70(PTR_DAT_087a6ec0);
        cRam0000000008d6d55e = '\x01';
      }
      lVar23 = *(long *)puVar3;
      if (*(int *)(lVar23 + 0xe4) == 0) {
        func_0x03b38bec();
        lVar23 = *(long *)puVar3;
      }
      unaff_x27 = puVar2;
      if (**(long **)(lVar23 + 0xb8) != 0) {
        plVar13 = *(long **)(**(long **)(lVar23 + 0xb8) + 0x80);
        puVar29 = (undefined *)0x0;
        if (plVar13 != (long *)0x0) {
          lVar23 = *plVar13;
          uVar25 = (ulong)*(ushort *)(lVar23 + 0x12e);
          if (uVar25 != 0) {
            piVar27 = (int *)(*(long *)(lVar23 + 0xb0) + 8);
            do {
              if (*(long *)(piVar27 + -2) == *(long *)PTR_DAT_087a7020) {
                puVar12 = (undefined8 *)(lVar23 + (long)*piVar27 * 0x10 + 0x138);
                goto LAB_03ecbe70;
              }
              uVar25 = uVar25 - 1;
              piVar27 = piVar27 + 4;
            } while (uVar25 != 0);
          }
          puVar12 = (undefined8 *)func_0x03b70e70(plVar13,*(long *)PTR_DAT_087a7020,0);
LAB_03ecbe70:
          puStack_108 = (undefined *)puVar12[1];
          uVar8 = (*(code *)*puVar12)(plVar13,uVar17);
          puVar29 = (undefined *)(ulong)uVar8;
          if (cRam0000000008d6d55e == '\0') {
            func_0x03b38a70(PTR_DAT_087a6ec0);
            cRam0000000008d6d55e = '\x01';
          }
          lVar23 = *(long *)puVar3;
          if (*(int *)(lVar23 + 0xe4) == 0) {
            func_0x03b38bec();
            lVar23 = *(long *)puVar3;
          }
          puVar4 = PTR_DAT_087a7000;
          if (**(long **)(lVar23 + 0xb8) != 0) {
            unaff_x24 = (long *)il2cpp_Analytics__get_EventsWhitelist();
            uVar10 = func_0x03d8829c(uVar17,0);
            puStack_108 = *(undefined **)puVar4;
            uVar25 = func_0x04a30fe4(unaff_x24,uVar10);
            unaff_x28 = puVar4;
            if ((uVar25 & 1) == 0) {
              if (*(int *)(*(long *)puVar3 + 0xe4) == 0) {
                func_0x03b38bec();
              }
              if (cRam0000000008d6d55e == '\0') {
                func_0x03b38a70(PTR_DAT_087a6ec0);
                cRam0000000008d6d55e = '\x01';
              }
              lVar23 = *(long *)puVar3;
              if (*(int *)(lVar23 + 0xe4) == 0) {
                func_0x03b38bec();
                lVar23 = *(long *)puVar3;
              }
              if ((**(long **)(lVar23 + 0xb8) == 0) ||
                 (unaff_x24 = *(long **)(**(long **)(lVar23 + 0xb8) + 200), unaff_x24 == (long *)0x0
                 )) goto LAB_03ecc454;
              lVar23 = *unaff_x24;
              uVar25 = (ulong)*(ushort *)(lVar23 + 0x12e);
              if (uVar25 != 0) {
                piVar27 = (int *)(*(long *)(lVar23 + 0xb0) + 8);
                do {
                  if (*(long *)(piVar27 + -2) == *(long *)PTR_DAT_087a7010) {
                    puVar12 = (undefined8 *)(lVar23 + (long)(*piVar27 + 2) * 0x10 + 0x138);
                    goto LAB_03ecbfa4;
                  }
                  uVar25 = uVar25 - 1;
                  piVar27 = piVar27 + 4;
                } while (uVar25 != 0);
              }
              puStack_108 = (undefined *)0x2;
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
            if (puVar16 == (undefined *)0x0) {
              puVar16 = (undefined *)func_0x03b38d08(*(undefined8 *)PTR_DAT_087949e8);
              func_0x066f6910(puVar16,*(undefined8 *)PTR_DAT_087949e0);
            }
            if (*(int *)(*(long *)puVar3 + 0xe4) == 0) {
              func_0x03b38bec();
            }
            if (cRam0000000008d6d55e == '\0') {
              func_0x03b38a70(PTR_DAT_087a6ec0);
              cRam0000000008d6d55e = '\x01';
            }
            lVar23 = *(long *)puVar3;
            if (*(int *)(lVar23 + 0xe4) == 0) {
              func_0x03b38bec();
              lVar23 = *(long *)puVar3;
            }
            if ((**(long **)(lVar23 + 0xb8) != 0) &&
               (plVar28 = *(long **)(**(long **)(lVar23 + 0xb8) + 0x88), plVar28 != (long *)0x0)) {
              lVar23 = *plVar28;
              uVar25 = (ulong)*(ushort *)(lVar23 + 0x12e);
              if (uVar25 != 0) {
                piVar27 = (int *)(*(long *)(lVar23 + 0xb0) + 8);
                do {
                  if (*(long *)(piVar27 + -2) == *(long *)PTR_DAT_087a7028) {
                    puVar12 = (undefined8 *)(lVar23 + (long)*piVar27 * 0x10 + 0x138);
                    goto LAB_03ecc094;
                  }
                  uVar25 = uVar25 - 1;
                  piVar27 = piVar27 + 4;
                } while (uVar25 != 0);
              }
              puStack_108 = (undefined *)0x0;
              puVar12 = (undefined8 *)func_0x03b70e70(plVar28);
LAB_03ecc094:
              uVar10 = (*(code *)*puVar12)(plVar28,puVar12[1]);
              uVar9 = func_0x03d97850(uVar10,0);
              *(undefined4 *)((long)ppcVar6 + -0x54) = uVar9;
              puVar11 = (undefined *)
                        func_0x03b38bf4(*(undefined8 *)(PTR_DAT_08794570 + 0x48),
                                        (undefined1 *)((long)ppcVar6 + -0x54));
              puVar4 = PTR_DAT_08799a00;
              if (puVar16 != (undefined *)0x0) {
                uVar22 = *(undefined8 *)PTR_DAT_08799a00;
                func_0x066f7694(puVar16,*(undefined8 *)PTR_DAT_087a7068);
                puStack_108 = puVar11;
                if (cRam0000000008d6d55e == '\0') {
                  func_0x03b38a70(PTR_DAT_087a6ec0);
                  cRam0000000008d6d55e = '\x01';
                  puStack_108 = puVar11;
                }
                lVar23 = *(long *)puVar3;
                if (*(int *)(lVar23 + 0xe4) == 0) {
                  func_0x03b38bec();
                  lVar23 = *(long *)puVar3;
                }
                puVar29 = puVar4;
                if ((**(long **)(lVar23 + 0xb8) != 0) &&
                   (plVar28 = *(long **)(**(long **)(lVar23 + 0xb8) + 0x90), plVar28 != (long *)0x0)
                   ) {
                  lVar23 = *plVar28;
                  uVar25 = (ulong)*(ushort *)(lVar23 + 0x12e);
                  if (uVar25 != 0) {
                    piVar27 = (int *)(*(long *)(lVar23 + 0xb0) + 8);
                    do {
                      if (*(long *)(piVar27 + -2) == *(long *)PTR_DAT_087a7018) {
                        puVar12 = (undefined8 *)(lVar23 + (long)(*piVar27 + 2) * 0x10 + 0x138);
                        goto LAB_03ecc188;
                      }
                      uVar25 = uVar25 - 1;
                      piVar27 = piVar27 + 4;
                    } while (uVar25 != 0);
                  }
                  puVar12 = (undefined8 *)func_0x03b70e70(plVar28,*(long *)PTR_DAT_087a7018,2);
LAB_03ecc188:
                  puStack_108 = (undefined *)(*(code *)*puVar12)(plVar28,puVar12[1]);
                  uVar22 = *(undefined8 *)puVar4;
                  func_0x066f7694(puVar16,*(undefined8 *)PTR_DAT_087a7060);
                  if (cRam0000000008d6d55e == '\0') {
                    func_0x03b38a70(PTR_DAT_087a6ec0);
                    cRam0000000008d6d55e = '\x01';
                  }
                  lVar23 = *(long *)puVar3;
                  if (*(int *)(lVar23 + 0xe4) == 0) {
                    func_0x03b38bec();
                    lVar23 = *(long *)puVar3;
                  }
                  if (**(long **)(lVar23 + 0xb8) != 0) {
                    plVar13 = *(long **)(**(long **)(lVar23 + 0xb8) + 0x98);
                    plVar28 = (long *)0x0;
                    if (plVar13 != (long *)0x0) {
                      lVar23 = *plVar13;
                      uVar25 = (ulong)*(ushort *)(lVar23 + 0x12e);
                      if (uVar25 != 0) {
                        piVar27 = (int *)(*(long *)(lVar23 + 0xb0) + 8);
                        do {
                          if (*(long *)(piVar27 + -2) == *(long *)PTR_DAT_087a7008) {
                            puVar12 = (undefined8 *)(lVar23 + (long)(*piVar27 + 1) * 0x10 + 0x138);
                            goto LAB_03ecc24c;
                          }
                          uVar25 = uVar25 - 1;
                          piVar27 = piVar27 + 4;
                        } while (uVar25 != 0);
                      }
                      puStack_108 = (undefined *)0x1;
                      puVar12 = (undefined8 *)func_0x03b70e70(plVar13);
LAB_03ecc24c:
                      puVar11 = (undefined *)(*(code *)*puVar12)(plVar13,puVar12[1]);
                      uVar25 = func_0x07ffa468(puVar11,0);
                      if ((uVar25 & 1) == 0) {
                        uVar22 = *(undefined8 *)puVar4;
                        func_0x066f7694(puVar16,*(undefined8 *)PTR_DAT_087a7038);
                        puStack_108 = puVar11;
                      }
                      plVar28 = (long *)func_0x03b38d08(*(undefined8 *)PTR_DAT_087949e8);
                      func_0x066f6910(plVar28,*(undefined8 *)PTR_DAT_087949e0);
                      puVar4 = PTR_DAT_08794a00;
                      if (plVar28 != (long *)0x0) {
                        func_0x066f76a8(plVar28,*(undefined8 *)PTR_DAT_087a7070,uVar17,
                                        *(undefined8 *)PTR_DAT_08794a00);
                        if (*(int *)(*(long *)puVar3 + 0xe4) == 0) {
                          func_0x03b38bec();
                        }
                        uVar22 = il2cpp_Analytics__CreateAdjustProductEventData(puVar16);
                        puStack_108 = (undefined *)func_0x077a2174(uVar22,0);
                        uVar22 = *(undefined8 *)puVar4;
                        func_0x066f76a8(plVar28,*(undefined8 *)PTR_DAT_087a7030);
                        if (cRam0000000008d6d55e == '\0') {
                          func_0x03b38a70(PTR_DAT_087a6ec0);
                          cRam0000000008d6d55e = '\x01';
                        }
                        lVar23 = *(long *)puVar3;
                        if (*(int *)(lVar23 + 0xe4) == 0) {
                          func_0x03b38bec();
                          lVar23 = *(long *)puVar3;
                        }
                        puVar29 = puVar4;
                        if (**(long **)(lVar23 + 0xb8) != 0) {
                          plVar13 = *(long **)(**(long **)(lVar23 + 0xb8) + 0x10);
                          puVar16 = (undefined *)0x0;
                          if (plVar13 != (long *)0x0) goto code_r0x03ecc350;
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
  plVar13 = auVar31._0_8_;
  *(undefined8 *)((long)ppcVar6 + -0xc0) = unaff_x29;
  *(code **)((long)ppcVar6 + -0xb8) = il2cpp_Analytics__InAppPurchaseContentApplied;
  *(undefined **)((long)ppcVar6 + -0xb0) = unaff_x28;
  *(undefined **)((long)ppcVar6 + -0xa8) = unaff_x27;
  *(undefined8 *)((long)ppcVar6 + -0xa0) = 0x8d6d000;
  *(undefined **)((long)ppcVar6 + -0x98) = puVar3;
  *(long **)((long)ppcVar6 + -0x90) = unaff_x24;
  *(undefined **)((long)ppcVar6 + -0x88) = puVar29;
  *(long **)((long)ppcVar6 + -0x80) = plVar28;
  *(undefined **)((long)ppcVar6 + -0x78) = puVar16;
  *(undefined **)((long)ppcVar6 + -0x70) = puVar21;
  *(undefined8 *)((long)ppcVar6 + -0x68) = uVar17;
  unaff_x25 = 0x8d6d000;
  param_4 = uVar22;
  param_5 = uVar26;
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
  puVar29 = (undefined *)func_0x03b38d08(*(undefined8 *)unaff_x26);
  func_0x066f6910(puVar29,*(undefined8 *)puVar2);
  if ((plVar13 == (long *)0x0) ||
     (uVar17 = (**(code **)(*plVar13 + 0x168))(plVar13,*(undefined8 *)(*plVar13 + 0x170)),
     puVar11 = PTR_DAT_087a7078, puVar4 = PTR_DAT_087a6fe8, puVar2 = PTR_DAT_087a6fd8,
     puVar16 = PTR_DAT_087a6f90, puVar3 = PTR_DAT_087a6ec0, puVar21 = PTR_DAT_08794a00,
     puVar29 == (undefined *)0x0)) {
    func_0x03b38d18();
    puVar21 = PTR_DAT_087a6ec0;
    puVar5 = (undefined8 *)((long)ppcVar6 + -0xe0);
    *(code **)((long)ppcVar6 + -0xe0) = il2cpp_Analytics__InAppPurchaseRestored;
    *(undefined8 *)((long)ppcVar6 + -0xd0) = uVar22;
    *(ulong *)((long)ppcVar6 + -200) = uVar26 & 0xffffffff;
    if ((bRam0000000008d6d44b & 1) == 0) {
      func_0x03b38a70(PTR_DAT_087a6ec0);
      func_0x03b38a70(PTR_DAT_087a7080);
      bRam0000000008d6d44b = 1;
    }
    puVar3 = PTR_DAT_087a7080;
    if (*(int *)(*(long *)puVar21 + 0xe4) == 0) {
      func_0x03b38bec();
    }
    uVar17 = *(undefined8 *)puVar3;
    auVar32 = *(undefined1 (*) [16])((long)ppcVar6 + -0xd0);
    puVar16 = (undefined *)0x0;
    puVar21 = (undefined *)0x0;
    ppcVar6 = (code **)((long)ppcVar6 + -0xc0);
    pcStack_150 = (code *)*puVar5;
    unaff_x22 = auVar31._8_8_;
    unaff_x24 = plVar13;
  }
  else {
    func_0x066f76a8(puVar29,*(undefined8 *)PTR_DAT_087a6f88,uVar17,*(undefined8 *)PTR_DAT_08794a00);
    func_0x066f76a8(puVar29,*(undefined8 *)puVar4,auVar31._8_8_,*(undefined8 *)puVar21);
    func_0x066f76a8(puVar29,*(undefined8 *)puVar16,puStack_108,*(undefined8 *)puVar21);
    param_4 = *(undefined8 *)puVar21;
    func_0x066f76a8(puVar29,*(undefined8 *)puVar2,uVar22);
    if (*(int *)(*(long *)puVar3 + 0xe4) == 0) {
      func_0x03b38bec();
    }
    uVar17 = *(undefined8 *)puVar11;
    puVar21 = (undefined *)(ulong)((uint)uVar26 & 1);
    auVar32 = *(undefined1 (*) [16])((long)ppcVar6 + -0x70);
    puVar12 = (undefined8 *)((long)ppcVar6 + -0x80);
    puStack_108 = *(undefined **)((long)ppcVar6 + -0x78);
    plVar28 = (long *)((long)ppcVar6 + -0x90);
    puVar15 = (undefined8 *)((long)ppcVar6 + -0x88);
    unaff_x26 = *(undefined **)((long)ppcVar6 + -0xa0);
    unaff_x25 = *(undefined8 *)((long)ppcVar6 + -0x98);
    unaff_x28 = *(undefined **)((long)ppcVar6 + -0xb0);
    unaff_x27 = *(undefined **)((long)ppcVar6 + -0xa8);
    unaff_x29 = *(undefined8 *)((long)ppcVar6 + -0xc0);
    pcStack_150 = *(code **)((long)ppcVar6 + -0xb8);
    ppcVar6 = (code **)((long)ppcVar6 + -0x60);
    puVar16 = puVar29;
    unaff_x22 = (undefined *)*puVar12;
    puVar29 = (undefined *)*puVar15;
    unaff_x24 = (long *)*plVar28;
  }
  goto il2cpp_Analytics__AdjustProductEvent;
  while( true ) {
    uVar26 = uVar26 - 1;
    piVar27 = piVar27 + 4;
    if (uVar26 == 0) break;
LAB_07b19e1c:
    if (*(long *)(piVar27 + -2) == *(long *)PTR_DAT_08799b20) {
      puVar12 = (undefined8 *)(lVar23 + (long)(*piVar27 + 7) * 0x10 + 0x138);
      goto LAB_07b19e54;
    }
  }
LAB_07b19e34:
  puVar12 = (undefined8 *)func_0x03b70e70(plVar28,*(long *)PTR_DAT_08799b20,7);
LAB_07b19e54:
                    /* WARNING: Could not recover jumptable at 0x07b19e6c. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  puVar12 = (undefined8 *)(*(code *)*puVar12)(plVar28,0,uVar10,puVar12[1]);
  return puVar12;
  while( true ) {
    uVar26 = uVar26 - 1;
    piVar27 = piVar27 + 4;
    if (uVar26 == 0) break;
LAB_07b19f2c:
    if (*(long *)(piVar27 + -2) == *(long *)PTR_DAT_08799b20) {
      puVar12 = (undefined8 *)(lVar23 + (long)(*piVar27 + 8) * 0x10 + 0x138);
      goto LAB_07b19f64;
    }
  }
LAB_07b19f44:
  puVar12 = (undefined8 *)func_0x03b70e70(plVar28,*(long *)PTR_DAT_08799b20,8);
LAB_07b19f64:
                    /* WARNING: Could not recover jumptable at 0x07b19f84. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  puVar12 = (undefined8 *)(*(code *)*puVar12)(plVar28,0,auVar31._0_8_,auVar31._8_8_,puVar12[1]);
  return puVar12;
  while( true ) {
    uVar26 = uVar26 - 1;
    piVar27 = piVar27 + 4;
    if (uVar26 == 0) break;
LAB_07b1a044:
    if (*(long *)(piVar27 + -2) == *(long *)PTR_DAT_08799b20) {
      puVar12 = (undefined8 *)(lVar23 + (long)(*piVar27 + 0xe) * 0x10 + 0x138);
      goto LAB_07b1a07c;
    }
  }
LAB_07b1a05c:
  puVar12 = (undefined8 *)func_0x03b70e70(plVar28,*(long *)PTR_DAT_08799b20,0xe);
LAB_07b1a07c:
                    /* WARNING: Could not recover jumptable at 0x07b1a09c. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  puVar12 = (undefined8 *)(*(code *)*puVar12)(plVar28,0,auVar32._0_8_,auVar32._8_8_,puVar12[1]);
  return puVar12;
  while( true ) {
    uVar26 = uVar26 - 1;
    piVar27 = piVar27 + 4;
    if (uVar26 == 0) break;
LAB_07b1a160:
    if (*(long *)(piVar27 + -2) == *(long *)PTR_DAT_08799d60) {
      puVar12 = (undefined8 *)(lVar23 + (long)*piVar27 * 0x10 + 0x138);
      goto LAB_07b1a194;
    }
  }
LAB_07b1a178:
  puVar12 = (undefined8 *)func_0x03b70e70(plVar28,*(long *)PTR_DAT_08799d60,0);
LAB_07b1a194:
                    /* WARNING: Could not recover jumptable at 0x07b1a1b8. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  puVar12 = (undefined8 *)
            (*(code *)*puVar12)(plVar28,0,auVar31._0_8_,auVar31._8_8_,uVar20,puVar12[1]);
  return puVar12;
  while( true ) {
    uVar26 = uVar26 - 1;
    piVar27 = piVar27 + 4;
    if (uVar26 == 0) break;
LAB_07b1a278:
    if (*(long *)(piVar27 + -2) == *(long *)PTR_DAT_08799b20) {
      puVar12 = (undefined8 *)(lVar23 + (long)(*piVar27 + 8) * 0x10 + 0x138);
      goto LAB_07b1a2b0;
    }
  }
LAB_07b1a290:
  puVar12 = (undefined8 *)func_0x03b70e70(plVar28,*(long *)PTR_DAT_08799b20,8);
LAB_07b1a2b0:
                    /* WARNING: Could not recover jumptable at 0x07b1a2d0. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  puVar12 = (undefined8 *)(*(code *)*puVar12)(plVar28,2,auVar32._0_8_,auVar32._8_8_,puVar12[1]);
  return puVar12;
  while( true ) {
    uVar26 = uVar26 - 1;
    piVar27 = piVar27 + 4;
    if (uVar26 == 0) break;
LAB_07b1a390:
    if (*(long *)(piVar27 + -2) == *(long *)PTR_DAT_08799b20) {
      puVar12 = (undefined8 *)(lVar23 + (long)(*piVar27 + 0xe) * 0x10 + 0x138);
      goto LAB_07b1a3c8;
    }
  }
LAB_07b1a3a8:
  puVar12 = (undefined8 *)func_0x03b70e70(plVar28,*(long *)PTR_DAT_08799b20,0xe);
LAB_07b1a3c8:
                    /* WARNING: Could not recover jumptable at 0x07b1a3e8. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  puVar12 = (undefined8 *)(*(code *)*puVar12)(plVar28,2,auVar31._0_8_,auVar31._8_8_,puVar12[1]);
  return puVar12;
  while( true ) {
    uVar26 = uVar26 - 1;
    piVar27 = piVar27 + 4;
    if (uVar26 == 0) break;
LAB_07b1a4ac:
    if (*(long *)(piVar27 + -2) == *(long *)PTR_DAT_08799d60) {
      puVar12 = (undefined8 *)(lVar23 + (long)*piVar27 * 0x10 + 0x138);
      goto LAB_07b1a4e0;
    }
  }
LAB_07b1a4c4:
  puVar12 = (undefined8 *)func_0x03b70e70(plVar28,*(long *)PTR_DAT_08799d60,0);
LAB_07b1a4e0:
                    /* WARNING: Could not recover jumptable at 0x07b1a504. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  puVar12 = (undefined8 *)
            (*(code *)*puVar12)(plVar28,2,auVar32._0_8_,auVar32._8_8_,uVar17,puVar12[1]);
  return puVar12;
  while( true ) {
    uVar26 = uVar26 - 1;
    piVar27 = piVar27 + 4;
    if (uVar26 == 0) break;
LAB_07b1a5e4:
    if (*(long *)(piVar27 + -2) == *(long *)PTR_DAT_08799b20) {
      puVar12 = (undefined8 *)(lVar23 + (long)(*piVar27 + 7) * 0x10 + 0x138);
      goto LAB_07b1a61c;
    }
  }
LAB_07b1a5fc:
  puVar12 = (undefined8 *)func_0x03b70e70(plVar28,*(long *)PTR_DAT_08799b20,7);
LAB_07b1a61c:
                    /* WARNING: Could not recover jumptable at 0x07b1a634. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  puVar12 = (undefined8 *)(*(code *)*puVar12)(plVar28,1,uVar17,puVar12[1]);
  return puVar12;
  while( true ) {
    uVar26 = uVar26 - 1;
    piVar27 = piVar27 + 4;
    if (uVar26 == 0) break;
LAB_07b1a700:
    if (*(long *)(piVar27 + -2) == *(long *)PTR_DAT_08799b20) {
      puVar12 = (undefined8 *)(lVar23 + (long)(*piVar27 + 7) * 0x10 + 0x138);
      goto LAB_07b1a738;
    }
  }
LAB_07b1a718:
  puVar12 = (undefined8 *)func_0x03b70e70(plVar28,*(long *)PTR_DAT_08799b20,7);
LAB_07b1a738:
                    /* WARNING: Could not recover jumptable at 0x07b1a750. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  puVar12 = (undefined8 *)(*(code *)*puVar12)(plVar28,1,auVar31._8_8_,puVar12[1]);
  return puVar12;
  while( true ) {
    uVar26 = uVar26 - 1;
    piVar27 = piVar27 + 4;
    if (uVar26 == 0) break;
LAB_07b1a828:
    if (*(long *)(piVar27 + -2) == *(long *)PTR_DAT_08799b20) {
      puVar12 = (undefined8 *)(lVar23 + (long)(*piVar27 + 0xe) * 0x10 + 0x138);
      goto LAB_07b1a860;
    }
  }
LAB_07b1a840:
  puVar12 = (undefined8 *)func_0x03b70e70(plVar28,*(long *)PTR_DAT_08799b20,0xe);
LAB_07b1a860:
                    /* WARNING: Could not recover jumptable at 0x07b1a880. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  puVar12 = (undefined8 *)(*(code *)*puVar12)(plVar28,1,auVar32._8_8_,uVar22,puVar12[1]);
  return puVar12;
  while( true ) {
    uVar26 = uVar26 - 1;
    piVar27 = piVar27 + 4;
    if (uVar26 == 0) break;
LAB_07b1a938:
    if (*(long *)(piVar27 + -2) == *(long *)PTR_DAT_08799b20) {
      puVar12 = (undefined8 *)(lVar23 + (long)(*piVar27 + 7) * 0x10 + 0x138);
      goto LAB_07b1a970;
    }
  }
LAB_07b1a950:
  puVar12 = (undefined8 *)func_0x03b70e70(plVar28,*(long *)PTR_DAT_08799b20,7);
LAB_07b1a970:
                    /* WARNING: Could not recover jumptable at 0x07b1a988. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  puVar12 = (undefined8 *)(*(code *)*puVar12)(plVar28,1,uVar17,puVar12[1]);
  return puVar12;
  while( true ) {
    uVar26 = uVar26 - 1;
    piVar27 = piVar27 + 4;
    if (uVar26 == 0) break;
LAB_07b1aa48:
    if (*(long *)(piVar27 + -2) == *(long *)PTR_DAT_08799b20) {
      puVar12 = (undefined8 *)(lVar23 + (long)(*piVar27 + 0xe) * 0x10 + 0x138);
      goto LAB_07b1aa80;
    }
  }
LAB_07b1aa60:
  puVar12 = (undefined8 *)func_0x03b70e70(plVar28,*(long *)PTR_DAT_08799b20,0xe);
LAB_07b1aa80:
                    /* WARNING: Could not recover jumptable at 0x07b1aaa0. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  puVar12 = (undefined8 *)(*(code *)*puVar12)(plVar28,1,auVar31._0_8_,auVar31._8_8_,puVar12[1]);
  return puVar12;
code_r0x03ecc350:
  lVar23 = *plVar13;
  uVar26 = (ulong)*(ushort *)(lVar23 + 0x12e);
  if (uVar26 != 0) {
    piVar27 = (int *)(*(long *)(lVar23 + 0xb0) + 8);
    do {
      if (*(long *)(piVar27 + -2) == *(long *)puVar2) {
        puVar12 = (undefined8 *)(lVar23 + (long)(*piVar27 + 8) * 0x10 + 0x138);
        goto LAB_03ecc3a0;
      }
      uVar26 = uVar26 - 1;
      piVar27 = piVar27 + 4;
    } while (uVar26 != 0);
  }
  puVar12 = (undefined8 *)func_0x03b70e70(plVar13,*(long *)puVar2,8);
LAB_03ecc3a0:
  uVar26 = (*(code *)*puVar12)(plVar13,puVar12[1]);
  if ((uVar26 & 1) != 0) {
    lVar23 = *(long *)puVar3;
    if (*(int *)(lVar23 + 0xe4) == 0) {
      func_0x03b38bec();
      lVar23 = *(long *)puVar3;
    }
    func_0x066f76a8(plVar28,*(undefined8 *)PTR_DAT_087a7058,
                    *(undefined8 *)(*(long *)(lVar23 + 0xb8) + 8),*(undefined8 *)puVar4);
  }
  if ((int)puVar21 == 0) {
    if (*(int *)(*(long *)PTR_DAT_087a6ff8 + 0xe4) == 0) {
      func_0x03b38bec();
    }
    func_0x045176a0(plVar28,0);
  }
  if (*(int *)(*(long *)puVar3 + 0xe4) == 0) {
    func_0x03b38bec();
  }
  puVar12 = (undefined8 *)
            il2cpp_Analytics__AdjustDebugEvent
                      (*(undefined8 *)PTR_DAT_087a7040,uVar17,puVar21,plVar28);
  return puVar12;
}


