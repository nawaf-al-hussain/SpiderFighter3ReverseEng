// Analytics::SendCampaignOnlyPlayerEvent
// ELF VA: 0x3dd84d0  (Ghidra address 0x3ed84d0, image base 0x100000)
// exported by scripts/ghidra/ExportGameplayDecomp.java (Ghidra headless)

/* WARNING: Possible PIC construction at 0x03ed15d4: Changing call to branch */
/* WARNING: Removing unreachable block (ram,0x03ed15d8) */
/* WARNING: Removing unreachable block (ram,0x03ed15dc) */

long * il2cpp_Analytics__SendCampaignOnlyPlayerEvent(void)

{
  undefined1 (*pauVar1) [16];
  int iVar2;
  ulong *puVar3;
  undefined1 auVar4 [16];
  undefined *puVar5;
  undefined *puVar6;
  undefined *puVar7;
  undefined *puVar8;
  undefined *puVar9;
  undefined *puVar10;
  ulong *puVar11;
  code **ppcVar12;
  code **ppcVar13;
  byte bVar14;
  uint uVar15;
  uint uVar16;
  undefined4 uVar17;
  long *plVar18;
  undefined8 uVar19;
  undefined8 *puVar20;
  undefined8 uVar21;
  undefined8 *puVar22;
  long lVar23;
  undefined8 *puVar24;
  undefined8 uVar25;
  undefined8 extraout_x1;
  undefined8 extraout_x1_00;
  undefined8 extraout_x1_01;
  undefined8 extraout_x1_02;
  undefined8 uVar26;
  undefined8 in_x3;
  ulong in_x4;
  ulong uVar27;
  ulong uVar28;
  int *piVar29;
  undefined8 uVar30;
  long *plVar31;
  long *plVar32;
  undefined8 unaff_x20;
  code *pcVar33;
  long lVar34;
  long *plVar35;
  long *plVar36;
  long *plVar37;
  undefined8 *unaff_x22;
  long *unaff_x23;
  long *unaff_x24;
  undefined *unaff_x25;
  undefined *unaff_x26;
  undefined *unaff_x27;
  undefined *unaff_x28;
  undefined8 unaff_x29;
  code *pcVar38;
  undefined8 unaff_x30;
  float fVar39;
  undefined1 auVar40 [12];
  undefined1 auVar41 [16];
  undefined1 auVar42 [16];
  code *pcStack_320;
  undefined1 auStack_300 [8];
  byte abStack_2f8 [4];
  undefined4 uStack_2f4;
  code *pcStack_2f0;
  undefined *puStack_2e8;
  long *plStack_2e0;
  undefined *puStack_2d8;
  undefined *puStack_2d0;
  undefined8 uStack_2c8;
  long *plStack_2c0;
  undefined8 uStack_2b8;
  code *pcStack_2b0;
  undefined8 *puStack_2a0;
  long *plStack_298;
  long lStack_290;
  ulong uStack_288;
  undefined1 auStack_280 [8];
  undefined4 uStack_278;
  undefined4 uStack_274;
  code *pcStack_270;
  undefined *puStack_268;
  long *plStack_260;
  undefined *puStack_258;
  undefined *puStack_250;
  undefined8 uStack_248;
  long *plStack_240;
  undefined8 uStack_238;
  code *pcStack_230;
  undefined8 *puStack_220;
  long *plStack_218;
  undefined8 uStack_210;
  undefined8 uStack_208;
  code *pcStack_200;
  undefined *puStack_1f8;
  long *plStack_1f0;
  long *plStack_1e8;
  undefined8 *puStack_1e0;
  long *plStack_1d8;
  long *plStack_1d0;
  undefined8 uStack_1c8;
  code *apcStack_1c0 [2];
  undefined8 *puStack_1b0;
  long *plStack_1a8;
  undefined1 auStack_1a0 [16];
  code *pcStack_190;
  undefined *puStack_188;
  long *plStack_180;
  long *plStack_178;
  undefined8 *puStack_170;
  long *plStack_168;
  long *plStack_160;
  undefined8 uStack_158;
  code *apcStack_150 [2];
  undefined8 *puStack_140;
  long *plStack_138;
  undefined8 uStack_130;
  long *plStack_128;
  long lStack_120;
  undefined8 *puStack_118;
  undefined8 uStack_110;
  undefined8 uStack_108;
  undefined8 uStack_100;
  undefined8 uStack_f8;
  undefined8 uStack_f0;
  byte abStack_84 [4];
  undefined *puStack_80;
  ulong uStack_78;
  long lStack_70;
  ulong uStack_68;
  code *pcStack_60;
  undefined8 uStack_58;
  undefined8 *puStack_50;
  long *plStack_48;
  code *pcStack_40;
  ulong uStack_38;
  undefined8 uStack_30;
  
  plVar37 = (long *)PTR_DAT_087a6ec0;
  plVar31 = (long *)0x8d6d000;
  if ((bRam0000000008d6d4b3 & 1) == 0) {
    func_0x03b38a70(PTR_DAT_087a7230);
    func_0x03b38a70(PTR_DAT_087a6ec0);
    func_0x03b38a70(PTR_DAT_087a0638);
    func_0x03b38a70(PTR_DAT_087a78c0);
    bRam0000000008d6d4b3 = 1;
  }
  lVar23 = *plVar37;
  if (*(int *)(lVar23 + 0xe4) == 0) {
    func_0x03b38bec();
    lVar23 = *plVar37;
  }
  if ((**(long **)(lVar23 + 0xb8) != 0) &&
     (plVar31 = *(long **)(**(long **)(lVar23 + 0xb8) + 0x68), plVar31 != (long *)0x0)) {
    lVar23 = *plVar31;
    uVar28 = (ulong)*(ushort *)(lVar23 + 0x12e);
    if (uVar28 != 0) {
      piVar29 = (int *)(*(long *)(lVar23 + 0xb0) + 8);
      do {
        if (*(long *)(piVar29 + -2) == *(long *)PTR_DAT_087a0638) {
          puVar24 = (undefined8 *)(lVar23 + (long)(*piVar29 + 3) * 0x10 + 0x138);
          goto LAB_03ed85a4;
        }
        uVar28 = uVar28 - 1;
        piVar29 = piVar29 + 4;
      } while (uVar28 != 0);
    }
    puVar24 = (undefined8 *)func_0x03b70e70(plVar31,*(long *)PTR_DAT_087a0638,3);
LAB_03ed85a4:
    lVar23 = (*(code *)*puVar24)(plVar31,puVar24[1]);
    if (lVar23 != 0) {
      plVar31 = *(long **)(lVar23 + 0xd8);
      lVar23 = func_0x03b38d08(*(undefined8 *)PTR_DAT_087a7230);
      func_0x03e37474(lVar23,plVar31,0);
      unaff_x20 = 0;
      if (lVar23 != 0) {
        plVar32 = *(long **)PTR_DAT_087a78c0;
        plVar31 = (long *)func_0x03e37574(lVar23,plVar32,0);
        if (0 < (int)plVar31) {
          return plVar31;
        }
        func_0x03e374a4(lVar23,plVar32,0);
        if (*(int *)(*plVar37 + 0xe4) == 0) {
          func_0x03b38bec();
        }
        puVar24 = (undefined8 *)PTR_DAT_087a6ec0;
        uStack_30 = unaff_x30;
        if ((bRam0000000008d6d4b9 & 1) == 0) {
          func_0x03b38a70(PTR_DAT_087a6ec0);
          func_0x03b38a70(PTR_DAT_087a6f58);
          func_0x03b38a70(PTR_DAT_087a7348);
          bRam0000000008d6d4b9 = 1;
        }
        if (*(int *)(*puVar24 + 0xe4) == 0) {
          func_0x03b38bec();
        }
        unaff_x23 = (long *)0x8d6d000;
        if (cRam0000000008d6d55e == '\0') {
          func_0x03b38a70(PTR_DAT_087a6ec0);
          cRam0000000008d6d55e = '\x01';
        }
        lVar23 = *puVar24;
        if (*(int *)(lVar23 + 0xe4) == 0) {
          func_0x03b38bec();
          lVar23 = *puVar24;
        }
        if (**(long **)(lVar23 + 0xb8) == 0) {
          func_0x03b38d18();
        }
        else {
          plVar37 = *(long **)(**(long **)(lVar23 + 0xb8) + 0x58);
          puVar24 = (undefined8 *)0x0;
          if (plVar37 != (long *)0x0) {
            lVar23 = *plVar37;
            uVar28 = (ulong)*(ushort *)(lVar23 + 0x12e);
            if (uVar28 != 0) {
              piVar29 = (int *)(*(long *)(lVar23 + 0xb0) + 8);
              do {
                if (*(long *)(piVar29 + -2) == *(long *)PTR_DAT_087a6f58) {
                  puVar24 = (undefined8 *)(lVar23 + (long)(*piVar29 + 1) * 0x10 + 0x138);
                  goto LAB_03ed1530;
                }
                uVar28 = uVar28 - 1;
                piVar29 = piVar29 + 4;
              } while (uVar28 != 0);
            }
            puVar24 = (undefined8 *)func_0x03b70e70(plVar37,*(long *)PTR_DAT_087a6f58,1);
LAB_03ed1530:
            (*(code *)*puVar24)(plVar37,plVar32,0,puVar24[1]);
            plVar37 = (long *)il2cpp_Analytics__UnityDebugEvent
                                        (*(undefined8 *)PTR_DAT_087a7348,plVar32,0,0,0);
            return plVar37;
          }
        }
        auVar40 = func_0x03b38d18();
        uVar28 = auVar40._0_8_;
        if (auVar40._8_4_ == 1) {
          puVar20 = (undefined8 *)func_0x0825eb20(uVar28);
          uVar21 = func_0x03b38a84(PTR_DAT_087949f8);
          uVar28 = func_0x03b39120(uVar21,*(undefined8 *)*puVar20);
          if ((uVar28 & 1) != 0) {
            uVar30 = *puVar20;
            func_0x0825eb30();
            uVar21 = func_0x03b38a84(PTR_DAT_0879fbe0);
            puVar5 = PTR_DAT_08794310;
            puStack_50 = (undefined8 *)0x3ed15d8;
            pcStack_40 = (code *)0x0;
            plStack_48 = plVar32;
            uStack_38 = uVar30;
            if ((bRam0000000008d6c43d & 1) == 0) {
              func_0x03b38a70(PTR_DAT_08794310,0);
              bRam0000000008d6c43d = 1;
            }
            if (*(int *)(*(long *)puVar5 + 0xe4) == 0) {
              func_0x03b38bec();
            }
            puVar5 = PTR_DAT_08794310;
            uVar30 = 0;
            if ((bRam0000000008d816db & 1) == 0) {
              func_0x03b38a70(PTR_DAT_08794310,0);
              func_0x03b38a70(PTR_DAT_08799b20);
              bRam0000000008d816db = 1;
              uVar30 = extraout_x1;
            }
            if (*(int *)(*(long *)puVar5 + 0xe4) == 0) {
              func_0x03b38bec();
              uVar30 = extraout_x1_00;
            }
            if (cRam0000000008d6bada == '\0') {
              func_0x03b38a70(PTR_DAT_08794310,uVar30);
              cRam0000000008d6bada = '\x01';
            }
            lVar23 = *(long *)puVar5;
            if (*(int *)(lVar23 + 0xe4) == 0) {
              func_0x03b38bec();
              lVar23 = *(long *)puVar5;
            }
            pcVar33 = *(code **)(*(long *)(lVar23 + 0xb8) + 8);
            if (pcVar33 == (code *)0x0) {
              auVar41 = func_0x03b38d18();
              lVar23 = auVar41._0_8_;
              lStack_70 = 0x7b0f2b8;
              uStack_68 = 0x8d6b000;
              uVar28 = auVar41._8_8_ & 0xffffffff;
              pcStack_60 = pcVar33;
              uStack_58 = uVar21;
              if ((bRam0000000008d80fbb & 1) == 0) {
                func_0x03b38a70(PTR_DAT_0883c368);
                bRam0000000008d80fbb = 1;
              }
              if (lVar23 == 0) {
                uVar21 = func_0x03b38d18();
                puStack_80 = (undefined *)0x8d80000;
                uStack_78 = uVar28;
                if (pcRam0000000008d811b8 == (code *)0x0) {
                  pcRam0000000008d811b8 = (code *)func_0x03b38a34(&UNK_019c1761);
                }
                    /* WARNING: Could not recover jumptable at 0x07b0f370. Too many branches */
                    /* WARNING: Treating indirect jump as call */
                plVar37 = (long *)(*pcRam0000000008d811b8)(uVar21);
                return plVar37;
              }
              lVar34 = *(long *)(lVar23 + 0x10);
              if (lVar34 == 0) {
                func_0x07b90dfc(lVar23,0);
              }
              if (pcRam0000000008d811c0 == (code *)0x0) {
                pcRam0000000008d811c0 = (code *)func_0x03b38a34(&UNK_01989601);
              }
                    /* WARNING: Could not recover jumptable at 0x07b0f330. Too many branches */
                    /* WARNING: Treating indirect jump as call */
              plVar37 = (long *)(*pcRam0000000008d811c0)(lVar34,auVar41._8_4_ & 1);
              return plVar37;
            }
            lVar23 = *(long *)pcVar33;
            uVar28 = (ulong)*(ushort *)(lVar23 + 0x12e);
            if (uVar28 != 0) {
              piVar29 = (int *)(*(long *)(lVar23 + 0xb0) + 8);
              do {
                if (*(long *)(piVar29 + -2) == *(long *)PTR_DAT_08799b20) {
                  puVar24 = (undefined8 *)(lVar23 + (long)(*piVar29 + 7) * 0x10 + 0x138);
                  goto LAB_07b0f298;
                }
                uVar28 = uVar28 - 1;
                piVar29 = piVar29 + 4;
              } while (uVar28 != 0);
            }
            puVar24 = (undefined8 *)func_0x03b70e70(pcVar33,*(long *)PTR_DAT_08799b20,7);
LAB_07b0f298:
                    /* WARNING: Could not recover jumptable at 0x07b0f2b0. Too many branches */
                    /* WARNING: Treating indirect jump as call */
            plVar37 = (long *)(*(code *)*puVar24)(pcVar33,2,uVar21,puVar24[1]);
            return plVar37;
          }
          puVar22 = (undefined8 *)func_0x0825eb50(8);
          *puVar22 = *puVar20;
          func_0x0825eb60(puVar22,&PTR__ZTVN10__cxxabiv117__class_type_infoE_16__08265058,0);
          uVar28 = func_0x03b38d18();
          func_0x0825eb30();
        }
        func_0x03c2743c(uVar28);
        auVar41 = func_0x03690690();
        plVar37 = (long *)PTR_DAT_087a6ec0;
        ppcVar13 = &pcStack_60;
        pcStack_60 = il2cpp_Analytics__BlockingTutorial;
        puStack_50 = puVar24;
        plStack_48 = plVar32;
        pcStack_40 = (code *)0x0;
        uStack_38 = uVar28;
        unaff_x22 = (undefined8 *)0x8d6d000;
        uVar28 = auVar41._8_8_ & 0xffffffff;
        pcVar33 = (code *)(auVar41._0_8_ & 0xffffffff);
        if ((bRam0000000008d6d46e & 1) == 0) {
          func_0x03b38a70(PTR_DAT_087a6ec0);
          bRam0000000008d6d46e = 1;
        }
        if ((auVar41._0_8_ & 1) == 0) {
          if (*(int *)(*plVar37 + 0xe4) == 0) {
            func_0x03b38bec();
          }
          pcVar33 = (code *)0x8d6d000;
          if (cRam0000000008d6d55e == '\0') {
            func_0x03b38a70(PTR_DAT_087a6ec0);
            cRam0000000008d6d55e = '\x01';
          }
          lVar23 = *plVar37;
          if (*(int *)(lVar23 + 0xe4) == 0) {
            func_0x03b38bec();
            lVar23 = *plVar37;
          }
          puVar6 = PTR_DAT_087949e8;
          puVar5 = PTR_DAT_087949e0;
          if (**(long **)(lVar23 + 0xb8) != 0) {
            if ((bRam0000000008d6d470 & 1) == 0) {
              func_0x03b38a70(PTR_DAT_087a6ec0);
              func_0x03b38a70(PTR_DAT_08794a00);
              func_0x03b38a70(PTR_DAT_087949e0);
              func_0x03b38a70(PTR_DAT_087949e8);
              func_0x03b38a70(PTR_DAT_087a2d40);
              func_0x03b38a70(PTR_DAT_087a7358);
              bRam0000000008d6d470 = 1;
            }
            lVar23 = func_0x03b38d08(*(undefined8 *)puVar6);
            func_0x066f6910(lVar23,*(undefined8 *)puVar5);
            uStack_58 = CONCAT44(auVar41._8_4_,(undefined4)uStack_58);
            uVar21 = func_0x03b38bf4(*(undefined8 *)(PTR_DAT_08794570 + 0x48),(long)&uStack_58 + 4);
            puVar7 = PTR_DAT_087a7358;
            puVar5 = PTR_DAT_087a6ec0;
            if (lVar23 != 0) {
              func_0x066f76a8(lVar23,*(undefined8 *)PTR_DAT_087a2d40,uVar21,
                              *(undefined8 *)PTR_DAT_08794a00);
              if (*(int *)(*(long *)puVar5 + 0xe4) == 0) {
                func_0x03b38bec();
              }
              plVar37 = (long *)il2cpp_Analytics__AdjustProductEvent(*(undefined8 *)puVar7,lVar23,0)
              ;
              return plVar37;
            }
            bVar14 = func_0x03b38d18();
            puVar7 = PTR_DAT_087949e8;
            puVar5 = PTR_DAT_087949e0;
            puStack_80 = puVar6;
            uStack_78 = 0x8d6d000;
            puVar24 = (undefined8 *)0x8d6d000;
            lStack_70 = lVar23;
            uStack_68 = uVar28;
            if ((bRam0000000008d6d471 & 1) == 0) {
              func_0x03b38a70(PTR_DAT_087a6ec0);
              func_0x03b38a70(PTR_DAT_08794a00);
              func_0x03b38a70(PTR_DAT_087949e0);
              func_0x03b38a70(PTR_DAT_087949e8);
              func_0x03b38a70(PTR_DAT_087a7360);
              func_0x03b38a70(PTR_DAT_087a7368);
              bRam0000000008d6d471 = 1;
            }
            lVar23 = func_0x03b38d08(*(undefined8 *)puVar7);
            func_0x066f6910(lVar23,*(undefined8 *)puVar5);
            abStack_84[0] = bVar14 & 1;
            uVar21 = func_0x03b38bf4(*(undefined8 *)(PTR_DAT_08794570 + 0x28),abStack_84);
            puVar6 = PTR_DAT_087a7360;
            puVar5 = PTR_DAT_087a6ec0;
            if (lVar23 != 0) {
              func_0x066f76a8(lVar23,*(undefined8 *)PTR_DAT_087a7368,uVar21,
                              *(undefined8 *)PTR_DAT_08794a00);
              if (*(int *)(*(long *)puVar5 + 0xe4) == 0) {
                func_0x03b38bec();
              }
              plVar37 = (long *)il2cpp_Analytics__AdjustProductEvent(*(undefined8 *)puVar6,lVar23,0)
              ;
              return plVar37;
            }
            lVar23 = func_0x03b38d18();
            plVar37 = (long *)PTR_DAT_087a6ec0;
            if ((bRam0000000008d6d4bd & 1) == 0) {
              func_0x03b38a70(PTR_DAT_087a6ec0);
              func_0x03b38a70(PTR_DAT_08794a00);
              func_0x03b38a70(PTR_DAT_08794b78);
              func_0x03b38a70(PTR_DAT_087a7370);
              func_0x03b38a70(PTR_DAT_08794b80);
              func_0x03b38a70(PTR_DAT_08794b88);
              func_0x03b38a70(PTR_DAT_08794b90);
              func_0x03b38a70(PTR_DAT_087a7168);
              func_0x03b38a70(PTR_DAT_08794b98);
              func_0x03b38a70(PTR_DAT_08794ba0);
              func_0x03b38a70(PTR_DAT_087a7378);
              func_0x03b38a70(PTR_DAT_087a7380);
              bRam0000000008d6d4bd = 1;
            }
            uStack_f0 = 0;
            uStack_108 = 0;
            uStack_110 = 0;
            uStack_f8 = 0;
            uStack_100 = 0;
            if (*(int *)(*plVar37 + 0xe4) == 0) {
              func_0x03b38bec();
            }
            plVar31 = (long *)0x8d6d000;
            if (cRam0000000008d6d55e == '\0') {
              func_0x03b38a70(PTR_DAT_087a6ec0);
              cRam0000000008d6d55e = '\x01';
            }
            lVar34 = *plVar37;
            if (*(int *)(lVar34 + 0xe4) == 0) {
              func_0x03b38bec();
              lVar34 = *plVar37;
            }
            if ((**(long **)(lVar34 + 0xb8) != 0) &&
               (plVar37 = *(long **)(**(long **)(lVar34 + 0xb8) + 0x28), plVar37 != (long *)0x0)) {
              lVar34 = *plVar37;
              uVar28 = (ulong)*(ushort *)(lVar34 + 0x12e);
              if (uVar28 != 0) {
                piVar29 = (int *)(*(long *)(lVar34 + 0xb0) + 8);
                do {
                  if (*(long *)(piVar29 + -2) == *(long *)PTR_DAT_087a7168) {
                    puVar20 = (undefined8 *)(lVar34 + (long)(*piVar29 + 2) * 0x10 + 0x138);
                    goto LAB_03ed1b58;
                  }
                  uVar28 = uVar28 - 1;
                  piVar29 = piVar29 + 4;
                } while (uVar28 != 0);
              }
              puVar20 = (undefined8 *)func_0x03b70e70(plVar37,*(long *)PTR_DAT_087a7168,2);
LAB_03ed1b58:
              plVar32 = (long *)(*(code *)*puVar20)(plVar37,puVar20[1]);
              puVar10 = PTR_DAT_087a7380;
              puVar9 = PTR_DAT_087a7378;
              puVar8 = PTR_DAT_087a7370;
              puVar7 = PTR_DAT_08794b88;
              puVar6 = PTR_DAT_08794b80;
              puVar5 = PTR_DAT_08794a00;
              if (lVar23 != 0) {
                func_0x066f7adc(&uStack_110,lVar23,*(undefined8 *)PTR_DAT_08794b78);
                lStack_120 = 0;
                puStack_118 = &uStack_110;
                while( true ) {
                  uVar28 = func_0x06951f68(&uStack_110,*(undefined8 *)puVar7);
                  unaff_x26 = puVar8;
                  unaff_x23 = (long *)puVar9;
                  plVar37 = plVar32;
                  plVar31 = (long *)puVar10;
                  puVar24 = (undefined8 *)puVar5;
                  unaff_x24 = (long *)puVar6;
                  unaff_x25 = puVar7;
                  if ((uVar28 & 1) == 0) {
                    func_0x06952088(&uStack_110,*(undefined8 *)puVar6);
                    goto LAB_03ed1bf0;
                  }
                  if (plVar32 == (long *)0x0) break;
                  in_x3 = *(undefined8 *)puVar8;
                  func_0x066f9288(plVar32,uStack_100,uStack_f8);
                }
                func_0x03b38d18();
              }
            }
            while( true ) {
              auVar40 = func_0x03b38d18();
              uStack_130 = auVar40._0_8_;
              if (auVar40._8_4_ != 1) break;
              plVar32 = (long *)func_0x0825eb20(uStack_130);
              lVar23 = *plVar32;
              lStack_120 = lVar23;
              func_0x0825eb30();
              func_0x06952088(puStack_118,*unaff_x24);
              if (lVar23 != 0) {
                uStack_130 = func_0x03b38d10(lVar23);
                break;
              }
LAB_03ed1bf0:
              if (*(int *)(*unaff_x23 + 0xe4) == 0) {
                func_0x03b38bec();
              }
              if (cRam0000000008d6d55f == '\0') {
                func_0x03b38a70(PTR_DAT_087a7378);
                cRam0000000008d6d55f = '\x01';
              }
              lVar23 = *unaff_x23;
              if (*(int *)(lVar23 + 0xe4) == 0) {
                func_0x03b38bec();
                lVar23 = *unaff_x23;
              }
              fVar39 = **(float **)(lVar23 + 0xb8);
              if (cRam0000000008d6b5a9 == '\0') {
                func_0x03b38a70(PTR_DAT_08795070);
                cRam0000000008d6b5a9 = '\x01';
              }
              if (*(int *)(*(long *)PTR_DAT_08795070 + 0xe4) == 0) {
                func_0x03b38bec();
              }
              iVar2 = -0x80000000;
              if ((float)(int)fVar39 != INFINITY) {
                iVar2 = (int)fVar39;
              }
              lStack_120 = CONCAT44(lStack_120._4_4_,iVar2);
              uVar21 = func_0x03b38bf4(*(undefined8 *)(PTR_DAT_08794570 + 0x48),&lStack_120);
              if (plVar37 != (long *)0x0) {
                func_0x066f76a8(plVar37,*plVar31,uVar21,*puVar24);
                return plVar37;
              }
            }
            func_0x03690794(&lStack_120);
            func_0x03c2743c(uStack_130);
            uVar21 = func_0x03690690();
            puVar6 = PTR_DAT_087949e8;
            puVar5 = PTR_DAT_087949e0;
            apcStack_150[0] = il2cpp_Analytics__HeroesScreenOpened;
            puStack_140 = puVar24;
            plStack_138 = plVar31;
            plStack_128 = plVar37;
            if ((bRam0000000008d6d473 & 1) == 0) {
              func_0x03b38a70(PTR_DAT_087a6ec0);
              func_0x03b38a70(PTR_DAT_08794a00);
              func_0x03b38a70(PTR_DAT_087949e0);
              func_0x03b38a70(PTR_DAT_087949e8);
              func_0x03b38a70(PTR_DAT_087a70b8);
              func_0x03b38a70(PTR_DAT_087a7388);
              bRam0000000008d6d473 = 1;
            }
            plVar31 = (long *)func_0x03b38d08(*(undefined8 *)puVar6);
            func_0x066f6910(plVar31,*(undefined8 *)puVar5);
            puVar7 = PTR_DAT_087a7388;
            puVar5 = PTR_DAT_087a6ec0;
            if (plVar31 == (long *)0x0) {
              auVar41 = func_0x03b38d18();
              puVar7 = PTR_DAT_087949e8;
              puVar5 = PTR_DAT_087949e0;
              pcStack_190 = il2cpp_Analytics__SkinAvailable;
              puStack_170 = (undefined8 *)puVar6;
              plStack_168 = (long *)0x8d6d000;
              puStack_188 = unaff_x25;
              plStack_180 = unaff_x24;
              plStack_178 = unaff_x23;
              plStack_160 = plVar31;
              uStack_158 = uVar21;
              if ((bRam0000000008d6d474 & 1) == 0) {
                func_0x03b38a70(PTR_DAT_087a6ec0);
                func_0x03b38a70(PTR_DAT_08794a00);
                func_0x03b38a70(PTR_DAT_087949e0);
                func_0x03b38a70(PTR_DAT_087949e8);
                func_0x03b38a70(PTR_DAT_087a7390);
                func_0x03b38a70(PTR_DAT_087a7398);
                func_0x03b38a70(PTR_DAT_087a73a0);
                bRam0000000008d6d474 = 1;
              }
              plVar31 = (long *)func_0x03b38d08(*(undefined8 *)puVar7);
              func_0x066f6910(plVar31,*(undefined8 *)puVar5);
              puVar9 = PTR_DAT_087a7398;
              puVar8 = PTR_DAT_087a7390;
              puVar6 = PTR_DAT_087a6ec0;
              puVar5 = PTR_DAT_08794a00;
              if (plVar31 == (long *)0x0) {
                uVar21 = func_0x03b38d18();
                puVar6 = PTR_DAT_087949e8;
                puVar5 = PTR_DAT_087949e0;
                apcStack_1c0[0] = il2cpp_Analytics__SkinScreenOpened;
                puStack_1b0 = (undefined8 *)0x8d6d000;
                plStack_1a8 = plVar31;
                auStack_1a0 = auVar41;
                if ((bRam0000000008d6d475 & 1) == 0) {
                  func_0x03b38a70(PTR_DAT_087a6ec0);
                  func_0x03b38a70(PTR_DAT_08794a00);
                  func_0x03b38a70(PTR_DAT_087949e0);
                  func_0x03b38a70(PTR_DAT_087949e8);
                  func_0x03b38a70(PTR_DAT_087a73a0);
                  func_0x03b38a70(PTR_DAT_087a73a8);
                  bRam0000000008d6d475 = 1;
                }
                plVar31 = (long *)func_0x03b38d08(*(undefined8 *)puVar6);
                func_0x066f6910(plVar31,*(undefined8 *)puVar5);
                puVar8 = PTR_DAT_087a73a8;
                puVar5 = PTR_DAT_087a6ec0;
                if (plVar31 == (long *)0x0) {
                  auVar41 = func_0x03b38d18();
                  unaff_x23 = (long *)PTR_DAT_087949e8;
                  puVar5 = PTR_DAT_087949e0;
                  pcStack_200 = il2cpp_Analytics__SkinUnlocked;
                  plStack_1e8 = (long *)puVar7;
                  puStack_1e0 = (undefined8 *)puVar6;
                  plStack_1d8 = (long *)0x8d6d000;
                  puStack_1f8 = unaff_x25;
                  plStack_1f0 = unaff_x24;
                  plStack_1d0 = plVar31;
                  uStack_1c8 = uVar21;
                  if ((bRam0000000008d6d476 & 1) == 0) {
                    func_0x03b38a70(PTR_DAT_087a6ec0);
                    func_0x03b38a70(PTR_DAT_08794a00);
                    func_0x03b38a70(PTR_DAT_087949e0);
                    func_0x03b38a70(PTR_DAT_087949e8);
                    func_0x03b38a70(PTR_DAT_087a7390);
                    func_0x03b38a70(PTR_DAT_087a73a0);
                    func_0x03b38a70(PTR_DAT_0879d400);
                    bRam0000000008d6d476 = 1;
                  }
                  plVar31 = (long *)func_0x03b38d08(*unaff_x23);
                  func_0x066f6910(plVar31,*(undefined8 *)puVar5);
                  puVar8 = PTR_DAT_087a7390;
                  puVar7 = PTR_DAT_087a6ec0;
                  puVar6 = PTR_DAT_0879d400;
                  puVar5 = PTR_DAT_08794a00;
                  if (plVar31 == (long *)0x0) {
                    uVar21 = func_0x03b38d18();
                    puVar6 = PTR_DAT_087949e8;
                    puVar5 = PTR_DAT_087949e0;
                    pcStack_230 = il2cpp_Analytics__DecalAvailable;
                    puStack_220 = (undefined8 *)0x8d6d000;
                    plStack_218 = plVar31;
                    if ((bRam0000000008d6d477 & 1) == 0) {
                      uStack_210 = auVar41._8_8_;
                      uStack_208 = auVar41._0_8_;
                      func_0x03b38a70(PTR_DAT_087a6ec0);
                      func_0x03b38a70(PTR_DAT_08794a00);
                      func_0x03b38a70(PTR_DAT_087949e0);
                      func_0x03b38a70(PTR_DAT_087949e8);
                      func_0x03b38a70(PTR_DAT_087a73b0);
                      func_0x03b38a70(PTR_DAT_087a73b8);
                      auVar41._8_8_ = uStack_210;
                      auVar41._0_8_ = uStack_208;
                      bRam0000000008d6d477 = 1;
                    }
                    uStack_210 = auVar41._8_8_;
                    uStack_208 = auVar41._0_8_;
                    plVar31 = (long *)func_0x03b38d08(*(undefined8 *)puVar6);
                    func_0x066f6910(plVar31,*(undefined8 *)puVar5);
                    puVar7 = PTR_DAT_087a73b8;
                    puVar5 = PTR_DAT_087a6ec0;
                    if (plVar31 == (long *)0x0) {
                      auVar41 = func_0x03b38d18();
                      puVar7 = PTR_DAT_087949e8;
                      puVar5 = PTR_DAT_087949e0;
                      pcStack_270 = il2cpp_Analytics__SendInGameTrackingEvent;
                      puStack_258 = (undefined *)unaff_x23;
                      puStack_250 = puVar6;
                      uStack_248 = 0x8d6d000;
                      uVar28 = auVar41._8_8_ & 0xffffffff;
                      plVar37 = (long *)(auVar41._0_8_ & 0xffffffff);
                      puStack_268 = unaff_x25;
                      plStack_260 = unaff_x24;
                      plStack_240 = plVar31;
                      uStack_238 = uVar21;
                      if ((bRam0000000008d6d478 & 1) == 0) {
                        func_0x03b38a70(PTR_DAT_087a6ec0);
                        func_0x03b38a70(PTR_DAT_08794a00);
                        func_0x03b38a70(PTR_DAT_087949e0);
                        func_0x03b38a70(PTR_DAT_087949e8);
                        func_0x03b38a70(PTR_DAT_087a73c0);
                        func_0x03b38a70(PTR_DAT_087a73c8);
                        func_0x03b38a70(PTR_DAT_087a73d0);
                        bRam0000000008d6d478 = 1;
                      }
                      lVar23 = func_0x03b38d08(*(undefined8 *)puVar7);
                      func_0x066f6910(lVar23,*(undefined8 *)puVar5);
                      puVar5 = PTR_DAT_08794570;
                      uStack_274 = auVar41._0_4_;
                      uVar21 = func_0x03b38bf4(*(undefined8 *)(PTR_DAT_08794570 + 0x48),&uStack_274)
                      ;
                      puVar10 = PTR_DAT_087a73d0;
                      puVar9 = PTR_DAT_087a73c8;
                      puVar8 = PTR_DAT_087a6ec0;
                      puVar6 = PTR_DAT_08794a00;
                      if (lVar23 != 0) {
                        func_0x066f76a8(lVar23,*(undefined8 *)PTR_DAT_087a73c0,uVar21,
                                        *(undefined8 *)PTR_DAT_08794a00);
                        uStack_278 = auVar41._8_4_;
                        uVar21 = func_0x03b38bf4(*(undefined8 *)(puVar5 + 0x48),&uStack_278);
                        func_0x066f76a8(lVar23,*(undefined8 *)puVar10,uVar21,*(undefined8 *)puVar6);
                        if (*(int *)(*(long *)puVar8 + 0xe4) == 0) {
                          func_0x03b38bec();
                        }
                        plVar37 = (long *)il2cpp_Analytics__AdjustProductEvent
                                                    (*(undefined8 *)puVar9,lVar23,0);
                        return plVar37;
                      }
                      uVar21 = func_0x03b38d18();
                      puVar8 = PTR_DAT_087949e8;
                      puVar6 = PTR_DAT_087949e0;
                      pcStack_2b0 = il2cpp_Analytics__SendPortalEntered;
                      puStack_2a0 = (undefined8 *)puVar5;
                      plStack_298 = plVar37;
                      lStack_290 = lVar23;
                      uStack_288 = uVar28;
                      if ((bRam0000000008d6d479 & 1) == 0) {
                        func_0x03b38a70(PTR_DAT_087a6ec0);
                        func_0x03b38a70(PTR_DAT_08794a00);
                        func_0x03b38a70(PTR_DAT_087949e0);
                        func_0x03b38a70(PTR_DAT_087949e8);
                        func_0x03b38a70(PTR_DAT_087a73d8);
                        func_0x03b38a70(PTR_DAT_087a73e0);
                        bRam0000000008d6d479 = 1;
                      }
                      plVar31 = (long *)func_0x03b38d08(*(undefined8 *)puVar8);
                      func_0x066f6910(plVar31,*(undefined8 *)puVar6);
                      puVar6 = PTR_DAT_087a73e0;
                      puVar5 = PTR_DAT_087a6ec0;
                      if (plVar31 == (long *)0x0) {
                        auVar41 = func_0x03b38d18();
                        unaff_x23 = (long *)PTR_DAT_087949e8;
                        puVar5 = PTR_DAT_087949e0;
                        pcStack_2f0 = il2cpp_Analytics__SendSwingButtonPressed;
                        puStack_2d8 = puVar7;
                        puStack_2d0 = puVar8;
                        uStack_2c8 = 0x8d6d000;
                        plVar37 = (long *)(auVar41._0_8_ & 0xffffffff);
                        puStack_2e8 = unaff_x25;
                        plStack_2e0 = unaff_x24;
                        plStack_2c0 = plVar31;
                        uStack_2b8 = uVar21;
                        if ((bRam0000000008d6d47a & 1) == 0) {
                          func_0x03b38a70(PTR_DAT_087a6ec0);
                          func_0x03b38a70(PTR_DAT_08794a00);
                          func_0x03b38a70(PTR_DAT_087949e0);
                          func_0x03b38a70(PTR_DAT_087949e8);
                          func_0x03b38a70(PTR_DAT_087a73e8);
                          func_0x03b38a70(PTR_DAT_087a2d40);
                          func_0x03b38a70(PTR_DAT_087a73f0);
                          bRam0000000008d6d47a = 1;
                        }
                        lVar23 = func_0x03b38d08(*unaff_x23);
                        func_0x066f6910(lVar23,*(undefined8 *)puVar5);
                        unaff_x22 = (undefined8 *)PTR_DAT_08794570;
                        uStack_2f4 = auVar41._0_4_;
                        uVar21 = func_0x03b38bf4(*(undefined8 *)(PTR_DAT_08794570 + 0x48),
                                                 &uStack_2f4);
                        puVar8 = PTR_DAT_087a73f0;
                        puVar7 = PTR_DAT_087a73e8;
                        puVar6 = PTR_DAT_087a6ec0;
                        puVar5 = PTR_DAT_08794a00;
                        if (lVar23 != 0) {
                          func_0x066f76a8(lVar23,*(undefined8 *)PTR_DAT_087a2d40,uVar21,
                                          *(undefined8 *)PTR_DAT_08794a00);
                          abStack_2f8[0] = auVar41[8] & 1;
                          uVar21 = func_0x03b38bf4(*(undefined8 *)((long)unaff_x22 + 0x28),
                                                   abStack_2f8);
                          func_0x066f76a8(lVar23,*(undefined8 *)puVar8,uVar21,*(undefined8 *)puVar5)
                          ;
                          if (*(int *)(*(long *)puVar6 + 0xe4) == 0) {
                            func_0x03b38bec();
                          }
                          plVar37 = (long *)il2cpp_Analytics__AdjustProductEvent
                                                      (*(undefined8 *)puVar7,lVar23,0);
                          return plVar37;
                        }
                        func_0x03b38d18();
                        puVar5 = PTR_DAT_087a6ec0;
                        pcStack_320 = il2cpp_Analytics__SendSwinged;
                        if ((bRam0000000008d6d47b & 1) == 0) {
                          func_0x03b38a70(PTR_DAT_087a6ec0);
                          func_0x03b38a70(PTR_DAT_087a73f8);
                          bRam0000000008d6d47b = 1;
                        }
                        puVar6 = PTR_DAT_087a73f8;
                        if (*(int *)(*(long *)puVar5 + 0xe4) == 0) {
                          func_0x03b38bec();
                        }
                        uVar21 = *(undefined8 *)puVar6;
                        plVar31 = (long *)0x0;
                        plVar32 = (long *)0x0;
                        ppcVar12 = (code **)auStack_300;
                        auVar4._8_8_ = 0;
                        auVar4._0_8_ = auVar41._8_8_ & 0xffffffff;
                        auVar42 = auVar4 << 0x40;
                      }
                      else {
                        in_x3 = *(undefined8 *)PTR_DAT_08794a00;
                        func_0x066f76a8(plVar31,*(undefined8 *)PTR_DAT_087a73d8,uVar21);
                        if (*(int *)(*(long *)puVar5 + 0xe4) == 0) {
                          func_0x03b38bec();
                        }
                        auVar42._8_8_ = uStack_288;
                        auVar42._0_8_ = lStack_290;
                        uVar21 = *(undefined8 *)puVar6;
                        plVar32 = (long *)0x0;
                        ppcVar12 = (code **)auStack_280;
                        plVar37 = plStack_298;
                        unaff_x22 = puStack_2a0;
                        unaff_x23 = (long *)puVar7;
                        pcStack_320 = pcStack_2b0;
                      }
                    }
                    else {
                      in_x3 = *(undefined8 *)PTR_DAT_08794a00;
                      func_0x066f76a8(plVar31,*(undefined8 *)PTR_DAT_087a73b0,uVar21);
                      if (*(int *)(*(long *)puVar5 + 0xe4) == 0) {
                        func_0x03b38bec();
                      }
                      auVar42._8_8_ = uStack_208;
                      auVar42._0_8_ = uStack_210;
                      uVar21 = *(undefined8 *)puVar7;
                      plVar32 = (long *)0x0;
                      ppcVar12 = &pcStack_200;
                      plVar37 = plStack_218;
                      unaff_x22 = puStack_220;
                      pcStack_320 = pcStack_230;
                    }
                  }
                  else {
                    func_0x066f76a8(plVar31,*(undefined8 *)PTR_DAT_087a73a0,auVar41._8_8_,
                                    *(undefined8 *)PTR_DAT_08794a00);
                    in_x3 = *(undefined8 *)puVar5;
                    func_0x066f76a8(plVar31,*(undefined8 *)puVar8,auVar41._0_8_);
                    if (*(int *)(*(long *)puVar7 + 0xe4) == 0) {
                      func_0x03b38bec();
                    }
                    auVar42._8_8_ = uStack_1c8;
                    auVar42._0_8_ = plStack_1d0;
                    uVar21 = *(undefined8 *)puVar6;
                    plVar32 = (long *)0x0;
                    ppcVar12 = apcStack_1c0;
                    plVar37 = plStack_1d8;
                    unaff_x22 = puStack_1e0;
                    unaff_x23 = plStack_1e8;
                    unaff_x24 = plStack_1f0;
                    unaff_x25 = puStack_1f8;
                    pcStack_320 = pcStack_200;
                  }
                }
                else {
                  in_x3 = *(undefined8 *)PTR_DAT_08794a00;
                  func_0x066f76a8(plVar31,*(undefined8 *)PTR_DAT_087a73a0,uVar21);
                  if (*(int *)(*(long *)puVar5 + 0xe4) == 0) {
                    func_0x03b38bec();
                  }
                  uVar21 = *(undefined8 *)puVar8;
                  plVar32 = (long *)0x0;
                  ppcVar12 = &pcStack_190;
                  plVar37 = plStack_1a8;
                  unaff_x22 = puStack_1b0;
                  unaff_x23 = (long *)puVar7;
                  pcStack_320 = apcStack_1c0[0];
                  auVar42 = auStack_1a0;
                }
              }
              else {
                func_0x066f76a8(plVar31,*(undefined8 *)PTR_DAT_087a73a0,auVar41._0_8_,
                                *(undefined8 *)PTR_DAT_08794a00);
                in_x3 = *(undefined8 *)puVar5;
                func_0x066f76a8(plVar31,*(undefined8 *)puVar8,auVar41._8_8_);
                if (*(int *)(*(long *)puVar6 + 0xe4) == 0) {
                  func_0x03b38bec();
                }
                auVar42._8_8_ = uStack_158;
                auVar42._0_8_ = plStack_160;
                uVar21 = *(undefined8 *)puVar9;
                plVar32 = (long *)0x0;
                ppcVar12 = apcStack_150;
                plVar37 = plStack_168;
                unaff_x22 = puStack_170;
                unaff_x23 = plStack_178;
                unaff_x24 = plStack_180;
                unaff_x25 = puStack_188;
                pcStack_320 = pcStack_190;
              }
            }
            else {
              in_x3 = *(undefined8 *)PTR_DAT_08794a00;
              func_0x066f76a8(plVar31,*(undefined8 *)PTR_DAT_087a70b8,uVar21);
              if (*(int *)(*(long *)puVar5 + 0xe4) == 0) {
                func_0x03b38bec();
              }
              auVar42._8_8_ = plStack_128;
              auVar42._0_8_ = uStack_130;
              uVar21 = *(undefined8 *)puVar7;
              plVar32 = (long *)0x0;
              ppcVar12 = (code **)&lStack_120;
              plVar37 = plStack_138;
              unaff_x22 = puStack_140;
              pcStack_320 = apcStack_150[0];
            }
            goto code_r0x03ecbb44;
          }
LAB_03ed1734:
          pcVar38 = il2cpp_Analytics__BlockingTutorialStarted;
          func_0x03b38d18();
        }
        else {
          if (*(int *)(*plVar37 + 0xe4) == 0) {
            func_0x03b38bec();
          }
          uVar28 = 0x8d6d000;
          if (cRam0000000008d6d55e == '\0') {
            func_0x03b38a70(PTR_DAT_087a6ec0);
            cRam0000000008d6d55e = '\x01';
          }
          lVar23 = *plVar37;
          if (*(int *)(lVar23 + 0xe4) == 0) {
            func_0x03b38bec();
            lVar23 = *plVar37;
          }
          if (**(long **)(lVar23 + 0xb8) == 0) goto LAB_03ed1734;
          ppcVar13 = (code **)&uStack_30;
          uVar28 = uStack_38;
          pcVar33 = pcStack_40;
          plVar37 = plStack_48;
          unaff_x22 = puStack_50;
          pcVar38 = pcStack_60;
        }
        puVar5 = PTR_DAT_087a6ec0;
        *(code **)((long)ppcVar13 + -0x20) = pcVar38;
        *(code **)((long)ppcVar13 + -0x10) = pcVar33;
        *(ulong *)((long)ppcVar13 + -8) = uVar28;
        if ((bRam0000000008d6d46f & 1) == 0) {
          func_0x03b38a70(PTR_DAT_087a6ec0);
          func_0x03b38a70(PTR_DAT_087a7350);
          bRam0000000008d6d46f = 1;
        }
        puVar6 = PTR_DAT_087a7350;
        if (*(int *)(*(long *)puVar5 + 0xe4) == 0) {
          func_0x03b38bec();
        }
        uVar21 = *(undefined8 *)puVar6;
        plVar32 = (long *)0x0;
        ppcVar12 = ppcVar13;
        plVar31 = (long *)0x0;
        pcStack_320 = *(code **)((long)ppcVar13 + -0x20);
        auVar42 = *(undefined1 (*) [16])((long)ppcVar13 + -0x10);
        goto code_r0x03ecbb44;
      }
    }
  }
  func_0x03b38d18();
  puVar5 = PTR_DAT_087a6ec0;
  pcStack_40 = il2cpp_Analytics__AmbushSpawned;
  uStack_30 = unaff_x20;
  if ((bRam0000000008d6d4b4 & 1) == 0) {
    func_0x03b38a70(PTR_DAT_087a6ec0);
    func_0x03b38a70(PTR_DAT_087a78c8);
    bRam0000000008d6d4b4 = 1;
  }
  puVar6 = PTR_DAT_087a78c8;
  if (*(int *)(*(long *)puVar5 + 0xe4) == 0) {
    func_0x03b38bec();
  }
  auVar42._8_8_ = plVar31;
  auVar42._0_8_ = uStack_30;
  uVar21 = *(undefined8 *)puVar6;
  plVar31 = (long *)0x0;
  plVar32 = (long *)0x0;
  ppcVar12 = (code **)(abStack_84 + 100);
  pcStack_320 = pcStack_40;
code_r0x03ecbb44:
  puVar5 = PTR_DAT_087a6ec0;
  *(code **)((long)ppcVar12 + -0x60) = pcStack_320;
  *(undefined **)((long)ppcVar12 + -0x50) = unaff_x28;
  *(undefined **)((long)ppcVar12 + -0x48) = unaff_x27;
  *(undefined **)((long)ppcVar12 + -0x40) = unaff_x26;
  *(undefined **)((long)ppcVar12 + -0x38) = unaff_x25;
  *(long **)((long)ppcVar12 + -0x30) = unaff_x24;
  *(long **)((long)ppcVar12 + -0x28) = unaff_x23;
  *(undefined8 **)((long)ppcVar12 + -0x20) = unaff_x22;
  *(long **)((long)ppcVar12 + -0x18) = plVar37;
  *(undefined1 (*) [16])((long)ppcVar12 + -0x10) = auVar42;
  plVar35 = (long *)0x8d6d000;
  plVar37 = plVar32;
  uVar30 = in_x3;
  uVar28 = in_x4;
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
    uVar30 = in_x3;
    uVar28 = in_x4;
  }
  if (*(int *)(*(long *)puVar5 + 0xe4) == 0) {
    func_0x03b38bec();
  }
  if (cRam0000000008d6d55e == '\0') {
    func_0x03b38a70(PTR_DAT_087a6ec0);
    cRam0000000008d6d55e = '\x01';
  }
  lVar23 = *(long *)puVar5;
  if (*(int *)(lVar23 + 0xe4) == 0) {
    func_0x03b38bec();
    lVar23 = *(long *)puVar5;
  }
  if (**(long **)(lVar23 + 0xb8) == 0) {
    uVar26 = *(undefined8 *)PTR_DAT_087a7048;
    uVar19 = func_0x07ffaf68(*(undefined8 *)PTR_DAT_087a7050,uVar21,uVar26,0);
    puVar5 = PTR_DAT_08794310;
    uVar21 = *(undefined8 *)((long)ppcVar12 + -0x20);
    uVar30 = *(undefined8 *)((long)ppcVar12 + -0x28);
    *(undefined8 *)((long)ppcVar12 + -0x20) = *(undefined8 *)((long)ppcVar12 + -0x60);
    *(undefined8 *)((long)ppcVar12 + -0x18) = *(undefined8 *)((long)ppcVar12 + -0x18);
    *(undefined8 *)((long)ppcVar12 + -0x10) = *(undefined8 *)((long)ppcVar12 + -0x10);
    *(undefined8 *)((long)ppcVar12 + -8) = *(undefined8 *)((long)ppcVar12 + -8);
    if ((bRam0000000008d6c43c & 1) == 0) {
      func_0x03b38a70(PTR_DAT_08794310,0);
      bRam0000000008d6c43c = 1;
    }
    if (*(int *)(*(long *)puVar5 + 0xe4) == 0) {
      func_0x03b38bec();
    }
    puVar5 = PTR_DAT_08794310;
    uVar25 = 0;
    *(undefined8 *)((long)ppcVar12 + -0x20) = *(undefined8 *)((long)ppcVar12 + -0x20);
    *(undefined8 *)((long)ppcVar12 + -0x18) = *(undefined8 *)((long)ppcVar12 + -0x18);
    *(undefined8 *)((long)ppcVar12 + -0x10) = *(undefined8 *)((long)ppcVar12 + -0x10);
    *(undefined8 *)((long)ppcVar12 + -8) = *(undefined8 *)((long)ppcVar12 + -8);
    if ((bRam0000000008d816d5 & 1) == 0) {
      func_0x03b38a70(PTR_DAT_08794310,0);
      func_0x03b38a70(PTR_DAT_08799b20);
      bRam0000000008d816d5 = 1;
      uVar25 = extraout_x1_01;
    }
    if (*(int *)(*(long *)puVar5 + 0xe4) == 0) {
      func_0x03b38bec();
      uVar25 = extraout_x1_02;
    }
    if (cRam0000000008d6bada == '\0') {
      func_0x03b38a70(PTR_DAT_08794310,uVar25);
      cRam0000000008d6bada = '\x01';
    }
    lVar23 = *(long *)puVar5;
    if (*(int *)(lVar23 + 0xe4) == 0) {
      func_0x03b38bec();
      lVar23 = *(long *)puVar5;
    }
    plVar37 = *(long **)(*(long *)(lVar23 + 0xb8) + 8);
    if (plVar37 != (long *)0x0) {
      lVar23 = *plVar37;
      uVar28 = (ulong)*(ushort *)(lVar23 + 0x12e);
      if (uVar28 == 0) goto LAB_07b19e34;
      piVar29 = (int *)(*(long *)(lVar23 + 0xb0) + 8);
      goto LAB_07b19e1c;
    }
    auVar41 = func_0x03b38d18();
    puVar5 = PTR_DAT_08794310;
    *(undefined1 **)((long)ppcVar12 + -0x50) = &il2cpp_UnityEngine_Debug__LogError;
    *(undefined8 *)((long)ppcVar12 + -0x40) = uVar21;
    *(undefined8 *)((long)ppcVar12 + -0x38) = 0x8d6b000;
    *(undefined8 *)((long)ppcVar12 + -0x30) = 0;
    *(undefined8 *)((long)ppcVar12 + -0x28) = uVar19;
    if ((bRam0000000008d816d6 & 1) == 0) {
      func_0x03b38a70(PTR_DAT_08794310);
      func_0x03b38a70(PTR_DAT_08799b20);
      bRam0000000008d816d6 = 1;
    }
    if (*(int *)(*(long *)puVar5 + 0xe4) == 0) {
      func_0x03b38bec();
    }
    if (cRam0000000008d6bada == '\0') {
      func_0x03b38a70(PTR_DAT_08794310);
      cRam0000000008d6bada = '\x01';
    }
    lVar23 = *(long *)puVar5;
    if (*(int *)(lVar23 + 0xe4) == 0) {
      func_0x03b38bec();
      lVar23 = *(long *)puVar5;
    }
    plVar37 = *(long **)(*(long *)(lVar23 + 0xb8) + 8);
    if (plVar37 != (long *)0x0) {
      lVar23 = *plVar37;
      uVar28 = (ulong)*(ushort *)(lVar23 + 0x12e);
      if (uVar28 == 0) goto LAB_07b19f44;
      piVar29 = (int *)(*(long *)(lVar23 + 0xb0) + 8);
      goto LAB_07b19f2c;
    }
    auVar42 = func_0x03b38d18();
    puVar5 = PTR_DAT_08794310;
    *(undefined1 **)((long)ppcVar12 + -0x80) = &il2cpp_UnityEngine_Debug__LogErrorFormat;
    *(undefined8 *)((long)ppcVar12 + -0x70) = 0x8d6b000;
    *(undefined8 *)((long)ppcVar12 + -0x68) = 0;
    *(undefined1 (*) [16])((long)ppcVar12 + -0x60) = auVar41;
    if ((bRam0000000008d816d7 & 1) == 0) {
      func_0x03b38a70(PTR_DAT_08794310);
      func_0x03b38a70(PTR_DAT_08799b20);
      bRam0000000008d816d7 = 1;
    }
    if (*(int *)(*(long *)puVar5 + 0xe4) == 0) {
      func_0x03b38bec();
    }
    if (cRam0000000008d6bada == '\0') {
      func_0x03b38a70(PTR_DAT_08794310);
      cRam0000000008d6bada = '\x01';
    }
    lVar23 = *(long *)puVar5;
    if (*(int *)(lVar23 + 0xe4) == 0) {
      func_0x03b38bec();
      lVar23 = *(long *)puVar5;
    }
    plVar37 = *(long **)(*(long *)(lVar23 + 0xb8) + 8);
    if (plVar37 != (long *)0x0) {
      lVar23 = *plVar37;
      uVar28 = (ulong)*(ushort *)(lVar23 + 0x12e);
      if (uVar28 == 0) goto LAB_07b1a05c;
      piVar29 = (int *)(*(long *)(lVar23 + 0xb0) + 8);
      goto LAB_07b1a044;
    }
    auVar41 = func_0x03b38d18();
    puVar5 = PTR_DAT_08794310;
    *(undefined1 **)((long)ppcVar12 + -0xb0) = &il2cpp_UnityEngine_Debug__LogErrorFormat;
    *(undefined8 *)((long)ppcVar12 + -0xa8) = uVar30;
    *(undefined8 *)((long)ppcVar12 + -0xa0) = 0x8d6b000;
    *(undefined8 *)((long)ppcVar12 + -0x98) = 0;
    *(undefined1 (*) [16])((long)ppcVar12 + -0x90) = auVar42;
    uVar21 = uVar26;
    if ((bRam0000000008d816d8 & 1) == 0) {
      func_0x03b38a70(PTR_DAT_08794310);
      func_0x03b38a70(PTR_DAT_08799d60);
      bRam0000000008d816d8 = 1;
    }
    if (*(int *)(*(long *)puVar5 + 0xe4) == 0) {
      func_0x03b38bec();
    }
    if (cRam0000000008d6bada == '\0') {
      func_0x03b38a70(PTR_DAT_08794310);
      cRam0000000008d6bada = '\x01';
    }
    lVar23 = *(long *)puVar5;
    if (*(int *)(lVar23 + 0xe4) == 0) {
      func_0x03b38bec();
      lVar23 = *(long *)puVar5;
    }
    plVar37 = *(long **)(*(long *)(lVar23 + 0xb8) + 8);
    if (plVar37 != (long *)0x0) {
      lVar23 = *plVar37;
      uVar28 = (ulong)*(ushort *)(lVar23 + 0x12e);
      if (uVar28 == 0) goto LAB_07b1a178;
      piVar29 = (int *)(*(long *)(lVar23 + 0xb0) + 8);
      goto LAB_07b1a160;
    }
    auVar42 = func_0x03b38d18();
    puVar5 = PTR_DAT_08794310;
    *(undefined1 **)((long)ppcVar12 + -0xe0) = &il2cpp_UnityEngine_Debug__LogWarning;
    *(undefined8 *)((long)ppcVar12 + -0xd0) = 0;
    *(undefined1 (*) [16])((long)ppcVar12 + -200) = auVar41;
    *(undefined8 *)((long)ppcVar12 + -0xb8) = uVar26;
    if ((bRam0000000008d816dc & 1) == 0) {
      func_0x03b38a70(PTR_DAT_08794310);
      func_0x03b38a70(PTR_DAT_08799b20);
      bRam0000000008d816dc = 1;
    }
    if (*(int *)(*(long *)puVar5 + 0xe4) == 0) {
      func_0x03b38bec();
    }
    if (cRam0000000008d6bada == '\0') {
      func_0x03b38a70(PTR_DAT_08794310);
      cRam0000000008d6bada = '\x01';
    }
    lVar23 = *(long *)puVar5;
    if (*(int *)(lVar23 + 0xe4) == 0) {
      func_0x03b38bec();
      lVar23 = *(long *)puVar5;
    }
    plVar37 = *(long **)(*(long *)(lVar23 + 0xb8) + 8);
    if (plVar37 != (long *)0x0) {
      lVar23 = *plVar37;
      uVar28 = (ulong)*(ushort *)(lVar23 + 0x12e);
      if (uVar28 == 0) goto LAB_07b1a290;
      piVar29 = (int *)(*(long *)(lVar23 + 0xb0) + 8);
      goto LAB_07b1a278;
    }
    auVar41 = func_0x03b38d18();
    puVar5 = PTR_DAT_08794310;
    *(undefined1 **)((long)ppcVar12 + -0x110) = &il2cpp_UnityEngine_Debug__LogWarningFormat;
    *(undefined8 *)((long)ppcVar12 + -0x100) = 0x8d6b000;
    *(undefined8 *)((long)ppcVar12 + -0xf8) = 0;
    *(undefined1 (*) [16])((long)ppcVar12 + -0xf0) = auVar42;
    if ((bRam0000000008d816dd & 1) == 0) {
      func_0x03b38a70(PTR_DAT_08794310);
      func_0x03b38a70(PTR_DAT_08799b20);
      bRam0000000008d816dd = 1;
    }
    if (*(int *)(*(long *)puVar5 + 0xe4) == 0) {
      func_0x03b38bec();
    }
    if (cRam0000000008d6bada == '\0') {
      func_0x03b38a70(PTR_DAT_08794310);
      cRam0000000008d6bada = '\x01';
    }
    lVar23 = *(long *)puVar5;
    if (*(int *)(lVar23 + 0xe4) == 0) {
      func_0x03b38bec();
      lVar23 = *(long *)puVar5;
    }
    plVar37 = *(long **)(*(long *)(lVar23 + 0xb8) + 8);
    if (plVar37 != (long *)0x0) {
      lVar23 = *plVar37;
      uVar28 = (ulong)*(ushort *)(lVar23 + 0x12e);
      if (uVar28 == 0) goto LAB_07b1a3a8;
      piVar29 = (int *)(*(long *)(lVar23 + 0xb0) + 8);
      goto LAB_07b1a390;
    }
    auVar42 = func_0x03b38d18();
    puVar5 = PTR_DAT_08794310;
    *(undefined1 **)((long)ppcVar12 + -0x140) = &il2cpp_UnityEngine_Debug__LogWarningFormat;
    *(undefined8 *)((long)ppcVar12 + -0x138) = 0x8d6b000;
    *(undefined8 *)((long)ppcVar12 + -0x130) = 0x8d6b000;
    *(undefined8 *)((long)ppcVar12 + -0x128) = 0;
    *(undefined1 (*) [16])((long)ppcVar12 + -0x120) = auVar41;
    uVar30 = uVar21;
    if ((bRam0000000008d816de & 1) == 0) {
      func_0x03b38a70(PTR_DAT_08794310);
      func_0x03b38a70(PTR_DAT_08799d60);
      bRam0000000008d816de = 1;
    }
    if (*(int *)(*(long *)puVar5 + 0xe4) == 0) {
      func_0x03b38bec();
    }
    if (cRam0000000008d6bada == '\0') {
      func_0x03b38a70(PTR_DAT_08794310);
      cRam0000000008d6bada = '\x01';
    }
    lVar23 = *(long *)puVar5;
    if (*(int *)(lVar23 + 0xe4) == 0) {
      func_0x03b38bec();
      lVar23 = *(long *)puVar5;
    }
    plVar37 = *(long **)(*(long *)(lVar23 + 0xb8) + 8);
    if (plVar37 != (long *)0x0) {
      lVar23 = *plVar37;
      uVar28 = (ulong)*(ushort *)(lVar23 + 0x12e);
      if (uVar28 == 0) goto LAB_07b1a4c4;
      piVar29 = (int *)(*(long *)(lVar23 + 0xb0) + 8);
      goto LAB_07b1a4ac;
    }
    plVar31 = (long *)func_0x03b38d18();
    *(undefined1 **)((long)ppcVar12 + -0x160) = &il2cpp_UnityEngine_Debug__Assert;
    *(long *)((long)ppcVar12 + -0x150) = auVar42._8_8_;
    *(undefined8 *)((long)ppcVar12 + -0x148) = uVar21;
    plVar37 = plVar31;
    if ((bRam0000000008d816df & 1) == 0) {
      func_0x03b38a70(PTR_DAT_08794310);
      func_0x03b38a70(PTR_DAT_08799b20);
      plVar37 = (long *)func_0x03b38a70(PTR_DAT_0883c4d8);
      bRam0000000008d816df = 1;
    }
    puVar5 = PTR_DAT_08794310;
    if (((ulong)plVar31 & 1) != 0) {
      return plVar37;
    }
    if (*(int *)(*(long *)PTR_DAT_08794310 + 0xe4) == 0) {
      func_0x03b38bec();
    }
    if (cRam0000000008d6bada == '\0') {
      func_0x03b38a70(PTR_DAT_08794310);
      cRam0000000008d6bada = '\x01';
    }
    lVar23 = *(long *)puVar5;
    if (*(int *)(lVar23 + 0xe4) == 0) {
      func_0x03b38bec();
      lVar23 = *(long *)puVar5;
    }
    plVar37 = *(long **)(*(long *)(lVar23 + 0xb8) + 8);
    if (plVar37 != (long *)0x0) {
      lVar23 = *plVar37;
      uVar28 = (ulong)*(ushort *)(lVar23 + 0x12e);
      uVar21 = *(undefined8 *)PTR_DAT_0883c4d8;
      if (uVar28 == 0) goto LAB_07b1a5fc;
      piVar29 = (int *)(*(long *)(lVar23 + 0xb0) + 8);
      goto LAB_07b1a5e4;
    }
    auVar41 = func_0x03b38d18();
    *(undefined1 **)((long)ppcVar12 + -0x180) = &il2cpp_UnityEngine_Debug__Assert;
    *(long *)((long)ppcVar12 + -0x178) = auVar42._0_8_;
    *(undefined8 *)((long)ppcVar12 + -0x170) = 0x8d6b000;
    *(undefined8 *)((long)ppcVar12 + -0x168) = 0;
    plVar37 = auVar41._0_8_;
    if ((bRam0000000008d816e0 & 1) == 0) {
      func_0x03b38a70(PTR_DAT_08794310);
      plVar37 = (long *)func_0x03b38a70(PTR_DAT_08799b20);
      bRam0000000008d816e0 = 1;
    }
    puVar5 = PTR_DAT_08794310;
    if (((ulong)auVar41._0_8_ & 1) != 0) {
      return plVar37;
    }
    if (*(int *)(*(long *)PTR_DAT_08794310 + 0xe4) == 0) {
      func_0x03b38bec();
    }
    if (cRam0000000008d6bada == '\0') {
      func_0x03b38a70(PTR_DAT_08794310);
      cRam0000000008d6bada = '\x01';
    }
    lVar23 = *(long *)puVar5;
    if (*(int *)(lVar23 + 0xe4) == 0) {
      func_0x03b38bec();
      lVar23 = *(long *)puVar5;
    }
    plVar37 = *(long **)(*(long *)(lVar23 + 0xb8) + 8);
    if (plVar37 != (long *)0x0) {
      lVar23 = *plVar37;
      uVar28 = (ulong)*(ushort *)(lVar23 + 0x12e);
      if (uVar28 == 0) goto LAB_07b1a718;
      piVar29 = (int *)(*(long *)(lVar23 + 0xb0) + 8);
      goto LAB_07b1a700;
    }
    auVar42 = func_0x03b38d18();
    *(undefined1 **)((long)ppcVar12 + -0x1b0) = &il2cpp_UnityEngine_Debug__AssertFormat;
    *(undefined8 *)((long)ppcVar12 + -0x1a0) = 0;
    *(undefined8 *)((long)ppcVar12 + -0x198) = 0x8d6b000;
    *(undefined8 *)((long)ppcVar12 + -400) = 0;
    *(long *)((long)ppcVar12 + -0x188) = auVar41._8_8_;
    plVar37 = auVar42._0_8_;
    if ((bRam0000000008d816e1 & 1) == 0) {
      func_0x03b38a70(PTR_DAT_08794310);
      plVar37 = (long *)func_0x03b38a70(PTR_DAT_08799b20);
      bRam0000000008d816e1 = 1;
    }
    puVar5 = PTR_DAT_08794310;
    if (((ulong)auVar42._0_8_ & 1) != 0) {
      return plVar37;
    }
    if (*(int *)(*(long *)PTR_DAT_08794310 + 0xe4) == 0) {
      func_0x03b38bec();
    }
    if (cRam0000000008d6bada == '\0') {
      func_0x03b38a70(PTR_DAT_08794310);
      cRam0000000008d6bada = '\x01';
    }
    lVar23 = *(long *)puVar5;
    if (*(int *)(lVar23 + 0xe4) == 0) {
      func_0x03b38bec();
      lVar23 = *(long *)puVar5;
    }
    plVar37 = *(long **)(*(long *)(lVar23 + 0xb8) + 8);
    if (plVar37 != (long *)0x0) {
      lVar23 = *plVar37;
      uVar28 = (ulong)*(ushort *)(lVar23 + 0x12e);
      if (uVar28 == 0) goto LAB_07b1a840;
      piVar29 = (int *)(*(long *)(lVar23 + 0xb0) + 8);
      goto LAB_07b1a828;
    }
    uVar21 = func_0x03b38d18();
    puVar5 = PTR_DAT_08794310;
    *(undefined1 **)((long)ppcVar12 + -0x1d0) = &il2cpp_UnityEngine_Debug__LogAssertion;
    *(undefined8 *)((long)ppcVar12 + -0x1c8) = 0;
    *(long *)((long)ppcVar12 + -0x1c0) = auVar42._8_8_;
    *(undefined8 *)((long)ppcVar12 + -0x1b8) = uVar30;
    if ((bRam0000000008d816e2 & 1) == 0) {
      func_0x03b38a70(PTR_DAT_08794310);
      func_0x03b38a70(PTR_DAT_08799b20);
      bRam0000000008d816e2 = 1;
    }
    if (*(int *)(*(long *)puVar5 + 0xe4) == 0) {
      func_0x03b38bec();
    }
    if (cRam0000000008d6bada == '\0') {
      func_0x03b38a70(PTR_DAT_08794310);
      cRam0000000008d6bada = '\x01';
    }
    lVar23 = *(long *)puVar5;
    if (*(int *)(lVar23 + 0xe4) == 0) {
      func_0x03b38bec();
      lVar23 = *(long *)puVar5;
    }
    plVar37 = *(long **)(*(long *)(lVar23 + 0xb8) + 8);
    if (plVar37 != (long *)0x0) {
      lVar23 = *plVar37;
      uVar28 = (ulong)*(ushort *)(lVar23 + 0x12e);
      if (uVar28 == 0) goto LAB_07b1a950;
      piVar29 = (int *)(*(long *)(lVar23 + 0xb0) + 8);
      goto LAB_07b1a938;
    }
    auVar41 = func_0x03b38d18();
    puVar5 = PTR_DAT_08794310;
    *(undefined1 **)((long)ppcVar12 + -0x200) = &il2cpp_UnityEngine_Debug__LogAssertionFormat;
    *(undefined8 *)((long)ppcVar12 + -0x1f0) = 0x8d6b000;
    *(undefined8 *)((long)ppcVar12 + -0x1e8) = 0x8d6b000;
    *(undefined8 *)((long)ppcVar12 + -0x1e0) = 0;
    *(undefined8 *)((long)ppcVar12 + -0x1d8) = uVar21;
    if ((bRam0000000008d816e3 & 1) == 0) {
      func_0x03b38a70(PTR_DAT_08794310);
      func_0x03b38a70(PTR_DAT_08799b20);
      bRam0000000008d816e3 = 1;
    }
    if (*(int *)(*(long *)puVar5 + 0xe4) == 0) {
      func_0x03b38bec();
    }
    if (cRam0000000008d6bada == '\0') {
      func_0x03b38a70(PTR_DAT_08794310);
      cRam0000000008d6bada = '\x01';
    }
    lVar23 = *(long *)puVar5;
    if (*(int *)(lVar23 + 0xe4) == 0) {
      func_0x03b38bec();
      lVar23 = *(long *)puVar5;
    }
    plVar37 = *(long **)(*(long *)(lVar23 + 0xb8) + 8);
    if (plVar37 == (long *)0x0) {
      func_0x03b38d18();
      *(undefined1 **)((long)ppcVar12 + -0x210) = &il2cpp_UnityEngine_Debug__get_isDebugBuild;
      *(long *)((long)ppcVar12 + -0x208) = auVar41._8_8_;
      if (pcRam0000000008d816e8 == (code *)0x0) {
        pcRam0000000008d816e8 = (code *)func_0x03b38a34(&UNK_0196d288);
      }
                    /* WARNING: Could not recover jumptable at 0x07b1aacc. Too many branches */
                    /* WARNING: Treating indirect jump as call */
      plVar37 = (long *)(*pcRam0000000008d816e8)();
      return plVar37;
    }
    lVar23 = *plVar37;
    uVar28 = (ulong)*(ushort *)(lVar23 + 0x12e);
    if (uVar28 == 0) goto LAB_07b1aa60;
    piVar29 = (int *)(*(long *)(lVar23 + 0xb0) + 8);
    goto LAB_07b1aa48;
  }
  if (*(int *)(lVar23 + 0xe4) == 0) {
    func_0x03b38bec();
  }
  if (cRam0000000008d6d55e == '\0') {
    func_0x03b38a70(PTR_DAT_087a6ec0);
    cRam0000000008d6d55e = '\x01';
  }
  lVar23 = *(long *)puVar5;
  if (*(int *)(lVar23 + 0xe4) == 0) {
    func_0x03b38bec();
    lVar23 = *(long *)puVar5;
  }
  puVar6 = PTR_DAT_087a14a0;
  plVar18 = unaff_x24;
  if (**(long **)(lVar23 + 0xb8) != 0) {
    plVar36 = *(long **)(**(long **)(lVar23 + 0xb8) + 0x10);
    plVar35 = (long *)0x0;
    if (plVar36 != (long *)0x0) {
      lVar23 = *plVar36;
      uVar27 = (ulong)*(ushort *)(lVar23 + 0x12e);
      if (uVar27 != 0) {
        piVar29 = (int *)(*(long *)(lVar23 + 0xb0) + 8);
        do {
          if (*(long *)(piVar29 + -2) == *(long *)PTR_DAT_087a14a0) {
            puVar24 = (undefined8 *)(lVar23 + (long)(*piVar29 + 4) * 0x10 + 0x138);
            goto LAB_03ecbdc8;
          }
          uVar27 = uVar27 - 1;
          piVar29 = piVar29 + 4;
        } while (uVar27 != 0);
      }
      plVar37 = (long *)0x4;
      puVar24 = (undefined8 *)func_0x03b70e70(plVar36);
LAB_03ecbdc8:
      uVar15 = (*(code *)*puVar24)(plVar36,puVar24[1]);
      plVar35 = (long *)(ulong)uVar15;
      if (cRam0000000008d6d55e == '\0') {
        func_0x03b38a70(PTR_DAT_087a6ec0);
        cRam0000000008d6d55e = '\x01';
      }
      lVar23 = *(long *)puVar5;
      if (*(int *)(lVar23 + 0xe4) == 0) {
        func_0x03b38bec();
        lVar23 = *(long *)puVar5;
      }
      unaff_x27 = puVar6;
      if (**(long **)(lVar23 + 0xb8) != 0) {
        plVar36 = *(long **)(**(long **)(lVar23 + 0xb8) + 0x80);
        unaff_x23 = (long *)0x0;
        if (plVar36 != (long *)0x0) {
          lVar23 = *plVar36;
          uVar27 = (ulong)*(ushort *)(lVar23 + 0x12e);
          if (uVar27 != 0) {
            piVar29 = (int *)(*(long *)(lVar23 + 0xb0) + 8);
            do {
              if (*(long *)(piVar29 + -2) == *(long *)PTR_DAT_087a7020) {
                puVar24 = (undefined8 *)(lVar23 + (long)*piVar29 * 0x10 + 0x138);
                goto LAB_03ecbe70;
              }
              uVar27 = uVar27 - 1;
              piVar29 = piVar29 + 4;
            } while (uVar27 != 0);
          }
          puVar24 = (undefined8 *)func_0x03b70e70(plVar36,*(long *)PTR_DAT_087a7020,0);
LAB_03ecbe70:
          plVar37 = (long *)puVar24[1];
          uVar16 = (*(code *)*puVar24)(plVar36,uVar21);
          unaff_x23 = (long *)(ulong)uVar16;
          if (cRam0000000008d6d55e == '\0') {
            func_0x03b38a70(PTR_DAT_087a6ec0);
            cRam0000000008d6d55e = '\x01';
          }
          lVar23 = *(long *)puVar5;
          if (*(int *)(lVar23 + 0xe4) == 0) {
            func_0x03b38bec();
            lVar23 = *(long *)puVar5;
          }
          puVar7 = PTR_DAT_087a7000;
          if (**(long **)(lVar23 + 0xb8) != 0) {
            plVar18 = (long *)il2cpp_Analytics__get_EventsWhitelist();
            uVar19 = func_0x03d8829c(uVar21,0);
            plVar37 = *(long **)puVar7;
            uVar27 = func_0x04a30fe4(plVar18,uVar19);
            unaff_x28 = puVar7;
            if ((uVar27 & 1) == 0) {
              if (*(int *)(*(long *)puVar5 + 0xe4) == 0) {
                func_0x03b38bec();
              }
              if (cRam0000000008d6d55e == '\0') {
                func_0x03b38a70(PTR_DAT_087a6ec0);
                cRam0000000008d6d55e = '\x01';
              }
              lVar23 = *(long *)puVar5;
              if (*(int *)(lVar23 + 0xe4) == 0) {
                func_0x03b38bec();
                lVar23 = *(long *)puVar5;
              }
              if ((**(long **)(lVar23 + 0xb8) == 0) ||
                 (plVar18 = *(long **)(**(long **)(lVar23 + 0xb8) + 200), plVar18 == (long *)0x0))
              goto LAB_03ecc454;
              lVar23 = *plVar18;
              uVar27 = (ulong)*(ushort *)(lVar23 + 0x12e);
              if (uVar27 != 0) {
                piVar29 = (int *)(*(long *)(lVar23 + 0xb0) + 8);
                do {
                  if (*(long *)(piVar29 + -2) == *(long *)PTR_DAT_087a7010) {
                    puVar24 = (undefined8 *)(lVar23 + (long)(*piVar29 + 2) * 0x10 + 0x138);
                    goto LAB_03ecbfa4;
                  }
                  uVar27 = uVar27 - 1;
                  piVar29 = piVar29 + 4;
                } while (uVar27 != 0);
              }
              plVar37 = (long *)0x2;
              puVar24 = (undefined8 *)func_0x03b70e70(plVar18);
LAB_03ecbfa4:
              plVar36 = (long *)(*(code *)*puVar24)(plVar18,puVar24[1]);
            }
            else {
              plVar36 = (long *)0x1;
            }
            if (((uVar15 | uVar16 ^ 0xffffffff) & 1) == 0) {
              return plVar36;
            }
            if ((((uint)plVar36 | uVar15 ^ 1) & 1) == 0) {
              return plVar36;
            }
            if (plVar31 == (long *)0x0) {
              plVar31 = (long *)func_0x03b38d08(*(undefined8 *)PTR_DAT_087949e8);
              func_0x066f6910(plVar31,*(undefined8 *)PTR_DAT_087949e0);
            }
            if (*(int *)(*(long *)puVar5 + 0xe4) == 0) {
              func_0x03b38bec();
            }
            if (cRam0000000008d6d55e == '\0') {
              func_0x03b38a70(PTR_DAT_087a6ec0);
              cRam0000000008d6d55e = '\x01';
            }
            lVar23 = *(long *)puVar5;
            if (*(int *)(lVar23 + 0xe4) == 0) {
              func_0x03b38bec();
              lVar23 = *(long *)puVar5;
            }
            if ((**(long **)(lVar23 + 0xb8) != 0) &&
               (plVar35 = *(long **)(**(long **)(lVar23 + 0xb8) + 0x88), plVar35 != (long *)0x0)) {
              lVar23 = *plVar35;
              uVar27 = (ulong)*(ushort *)(lVar23 + 0x12e);
              if (uVar27 != 0) {
                piVar29 = (int *)(*(long *)(lVar23 + 0xb0) + 8);
                do {
                  if (*(long *)(piVar29 + -2) == *(long *)PTR_DAT_087a7028) {
                    puVar24 = (undefined8 *)(lVar23 + (long)*piVar29 * 0x10 + 0x138);
                    goto LAB_03ecc094;
                  }
                  uVar27 = uVar27 - 1;
                  piVar29 = piVar29 + 4;
                } while (uVar27 != 0);
              }
              plVar37 = (long *)0x0;
              puVar24 = (undefined8 *)func_0x03b70e70(plVar35);
LAB_03ecc094:
              uVar19 = (*(code *)*puVar24)(plVar35,puVar24[1]);
              uVar17 = func_0x03d97850(uVar19,0);
              *(undefined4 *)((long)ppcVar12 + -0x54) = uVar17;
              plVar36 = (long *)func_0x03b38bf4(*(undefined8 *)(PTR_DAT_08794570 + 0x48),
                                                (undefined1 *)((long)ppcVar12 + -0x54));
              puVar7 = PTR_DAT_08799a00;
              if (plVar31 != (long *)0x0) {
                uVar30 = *(undefined8 *)PTR_DAT_08799a00;
                func_0x066f7694(plVar31,*(undefined8 *)PTR_DAT_087a7068);
                plVar37 = plVar36;
                if (cRam0000000008d6d55e == '\0') {
                  func_0x03b38a70(PTR_DAT_087a6ec0);
                  cRam0000000008d6d55e = '\x01';
                  plVar37 = plVar36;
                }
                lVar23 = *(long *)puVar5;
                if (*(int *)(lVar23 + 0xe4) == 0) {
                  func_0x03b38bec();
                  lVar23 = *(long *)puVar5;
                }
                unaff_x23 = (long *)puVar7;
                if ((**(long **)(lVar23 + 0xb8) != 0) &&
                   (plVar35 = *(long **)(**(long **)(lVar23 + 0xb8) + 0x90), plVar35 != (long *)0x0)
                   ) {
                  lVar23 = *plVar35;
                  uVar27 = (ulong)*(ushort *)(lVar23 + 0x12e);
                  if (uVar27 != 0) {
                    piVar29 = (int *)(*(long *)(lVar23 + 0xb0) + 8);
                    do {
                      if (*(long *)(piVar29 + -2) == *(long *)PTR_DAT_087a7018) {
                        puVar24 = (undefined8 *)(lVar23 + (long)(*piVar29 + 2) * 0x10 + 0x138);
                        goto LAB_03ecc188;
                      }
                      uVar27 = uVar27 - 1;
                      piVar29 = piVar29 + 4;
                    } while (uVar27 != 0);
                  }
                  puVar24 = (undefined8 *)func_0x03b70e70(plVar35,*(long *)PTR_DAT_087a7018,2);
LAB_03ecc188:
                  plVar37 = (long *)(*(code *)*puVar24)(plVar35,puVar24[1]);
                  uVar30 = *(undefined8 *)puVar7;
                  func_0x066f7694(plVar31,*(undefined8 *)PTR_DAT_087a7060);
                  if (cRam0000000008d6d55e == '\0') {
                    func_0x03b38a70(PTR_DAT_087a6ec0);
                    cRam0000000008d6d55e = '\x01';
                  }
                  lVar23 = *(long *)puVar5;
                  if (*(int *)(lVar23 + 0xe4) == 0) {
                    func_0x03b38bec();
                    lVar23 = *(long *)puVar5;
                  }
                  if (**(long **)(lVar23 + 0xb8) != 0) {
                    plVar36 = *(long **)(**(long **)(lVar23 + 0xb8) + 0x98);
                    plVar35 = (long *)0x0;
                    if (plVar36 != (long *)0x0) {
                      lVar23 = *plVar36;
                      uVar27 = (ulong)*(ushort *)(lVar23 + 0x12e);
                      if (uVar27 != 0) {
                        piVar29 = (int *)(*(long *)(lVar23 + 0xb0) + 8);
                        do {
                          if (*(long *)(piVar29 + -2) == *(long *)PTR_DAT_087a7008) {
                            puVar24 = (undefined8 *)(lVar23 + (long)(*piVar29 + 1) * 0x10 + 0x138);
                            goto LAB_03ecc24c;
                          }
                          uVar27 = uVar27 - 1;
                          piVar29 = piVar29 + 4;
                        } while (uVar27 != 0);
                      }
                      plVar37 = (long *)0x1;
                      puVar24 = (undefined8 *)func_0x03b70e70(plVar36);
LAB_03ecc24c:
                      plVar35 = (long *)(*(code *)*puVar24)(plVar36,puVar24[1]);
                      uVar27 = func_0x07ffa468(plVar35,0);
                      if ((uVar27 & 1) == 0) {
                        uVar30 = *(undefined8 *)puVar7;
                        func_0x066f7694(plVar31,*(undefined8 *)PTR_DAT_087a7038);
                        plVar37 = plVar35;
                      }
                      plVar35 = (long *)func_0x03b38d08(*(undefined8 *)PTR_DAT_087949e8);
                      func_0x066f6910(plVar35,*(undefined8 *)PTR_DAT_087949e0);
                      puVar7 = PTR_DAT_08794a00;
                      if (plVar35 != (long *)0x0) {
                        func_0x066f76a8(plVar35,*(undefined8 *)PTR_DAT_087a7070,uVar21,
                                        *(undefined8 *)PTR_DAT_08794a00);
                        if (*(int *)(*(long *)puVar5 + 0xe4) == 0) {
                          func_0x03b38bec();
                        }
                        uVar30 = il2cpp_Analytics__CreateAdjustProductEventData(plVar31);
                        plVar37 = (long *)func_0x077a2174(uVar30,0);
                        uVar30 = *(undefined8 *)puVar7;
                        func_0x066f76a8(plVar35,*(undefined8 *)PTR_DAT_087a7030);
                        if (cRam0000000008d6d55e == '\0') {
                          func_0x03b38a70(PTR_DAT_087a6ec0);
                          cRam0000000008d6d55e = '\x01';
                        }
                        lVar23 = *(long *)puVar5;
                        if (*(int *)(lVar23 + 0xe4) == 0) {
                          func_0x03b38bec();
                          lVar23 = *(long *)puVar5;
                        }
                        unaff_x23 = (long *)puVar7;
                        if (**(long **)(lVar23 + 0xb8) != 0) {
                          plVar36 = *(long **)(**(long **)(lVar23 + 0xb8) + 0x10);
                          plVar31 = (long *)0x0;
                          if (plVar36 != (long *)0x0) goto code_r0x03ecc350;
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
  auVar41 = func_0x03b38d18();
  unaff_x26 = PTR_DAT_087949e8;
  puVar6 = PTR_DAT_087949e0;
  unaff_x24 = auVar41._0_8_;
  *(undefined8 *)((long)ppcVar12 + -0xc0) = unaff_x29;
  *(code **)((long)ppcVar12 + -0xb8) = il2cpp_Analytics__InAppPurchaseContentApplied;
  *(undefined **)((long)ppcVar12 + -0xb0) = unaff_x28;
  *(undefined **)((long)ppcVar12 + -0xa8) = unaff_x27;
  *(undefined8 *)((long)ppcVar12 + -0xa0) = 0x8d6d000;
  *(undefined **)((long)ppcVar12 + -0x98) = puVar5;
  *(long **)((long)ppcVar12 + -0x90) = plVar18;
  *(long **)((long)ppcVar12 + -0x88) = unaff_x23;
  *(long **)((long)ppcVar12 + -0x80) = plVar35;
  *(long **)((long)ppcVar12 + -0x78) = plVar31;
  *(long **)((long)ppcVar12 + -0x70) = plVar32;
  *(undefined8 *)((long)ppcVar12 + -0x68) = uVar21;
  unaff_x25 = (undefined *)0x8d6d000;
  in_x3 = uVar30;
  in_x4 = uVar28;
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
  unaff_x23 = (long *)func_0x03b38d08(*(undefined8 *)unaff_x26);
  func_0x066f6910(unaff_x23,*(undefined8 *)puVar6);
  if (unaff_x24 == (long *)0x0) {
LAB_03ecc600:
    func_0x03b38d18();
    puVar5 = PTR_DAT_087a6ec0;
    puVar11 = (ulong *)((long)ppcVar12 + -0xe0);
    *(code **)((long)ppcVar12 + -0xe0) = il2cpp_Analytics__InAppPurchaseRestored;
    *(undefined8 *)((long)ppcVar12 + -0xd0) = uVar30;
    *(ulong *)((long)ppcVar12 + -200) = uVar28 & 0xffffffff;
    if ((bRam0000000008d6d44b & 1) == 0) {
      func_0x03b38a70(PTR_DAT_087a6ec0);
      func_0x03b38a70(PTR_DAT_087a7080);
      bRam0000000008d6d44b = 1;
    }
    puVar6 = PTR_DAT_087a7080;
    if (*(int *)(*(long *)puVar5 + 0xe4) == 0) {
      func_0x03b38bec();
    }
    uVar21 = *(undefined8 *)puVar6;
    pauVar1 = (undefined1 (*) [16])((long)ppcVar12 + -0xd0);
    plVar31 = (long *)0x0;
    plVar32 = (long *)0x0;
    ppcVar12 = (code **)((long)ppcVar12 + -0xc0);
    unaff_x22 = auVar41._8_8_;
    pcStack_320 = (code *)*puVar11;
    auVar42 = *pauVar1;
  }
  else {
    uVar21 = (**(code **)(*unaff_x24 + 0x168))(unaff_x24,*(undefined8 *)(*unaff_x24 + 0x170));
    puVar10 = PTR_DAT_087a7078;
    puVar9 = PTR_DAT_087a6fe8;
    puVar8 = PTR_DAT_087a6fd8;
    puVar7 = PTR_DAT_087a6f90;
    puVar6 = PTR_DAT_087a6ec0;
    puVar5 = PTR_DAT_08794a00;
    if (unaff_x23 == (long *)0x0) goto LAB_03ecc600;
    func_0x066f76a8(unaff_x23,*(undefined8 *)PTR_DAT_087a6f88,uVar21,*(undefined8 *)PTR_DAT_08794a00
                   );
    func_0x066f76a8(unaff_x23,*(undefined8 *)puVar9,auVar41._8_8_,*(undefined8 *)puVar5);
    func_0x066f76a8(unaff_x23,*(undefined8 *)puVar7,plVar37,*(undefined8 *)puVar5);
    in_x3 = *(undefined8 *)puVar5;
    func_0x066f76a8(unaff_x23,*(undefined8 *)puVar8,uVar30);
    if (*(int *)(*(long *)puVar6 + 0xe4) == 0) {
      func_0x03b38bec();
    }
    uVar21 = *(undefined8 *)puVar10;
    plVar32 = (long *)(ulong)((uint)uVar28 & 1);
    pauVar1 = (undefined1 (*) [16])((long)ppcVar12 + -0x70);
    puVar24 = (undefined8 *)((long)ppcVar12 + -0x80);
    puVar20 = (undefined8 *)((long)ppcVar12 + -0x78);
    unaff_x24 = *(long **)((long)ppcVar12 + -0x90);
    puVar22 = (undefined8 *)((long)ppcVar12 + -0x88);
    unaff_x26 = *(undefined **)((long)ppcVar12 + -0xa0);
    unaff_x25 = *(undefined **)((long)ppcVar12 + -0x98);
    unaff_x28 = *(undefined **)((long)ppcVar12 + -0xb0);
    unaff_x27 = *(undefined **)((long)ppcVar12 + -0xa8);
    unaff_x29 = *(undefined8 *)((long)ppcVar12 + -0xc0);
    puVar3 = (ulong *)((long)ppcVar12 + -0xb8);
    ppcVar12 = (code **)((long)ppcVar12 + -0x60);
    plVar31 = unaff_x23;
    plVar37 = (long *)*puVar20;
    unaff_x22 = (undefined8 *)*puVar24;
    unaff_x23 = (long *)*puVar22;
    pcStack_320 = (code *)*puVar3;
    auVar42 = *pauVar1;
  }
  goto code_r0x03ecbb44;
  while( true ) {
    uVar28 = uVar28 - 1;
    piVar29 = piVar29 + 4;
    if (uVar28 == 0) break;
LAB_07b19e1c:
    if (*(long *)(piVar29 + -2) == *(long *)PTR_DAT_08799b20) {
      puVar24 = (undefined8 *)(lVar23 + (long)(*piVar29 + 7) * 0x10 + 0x138);
      goto LAB_07b19e54;
    }
  }
LAB_07b19e34:
  puVar24 = (undefined8 *)func_0x03b70e70(plVar37,*(long *)PTR_DAT_08799b20,7);
LAB_07b19e54:
                    /* WARNING: Could not recover jumptable at 0x07b19e6c. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  plVar37 = (long *)(*(code *)*puVar24)(plVar37,0,uVar19,puVar24[1]);
  return plVar37;
  while( true ) {
    uVar28 = uVar28 - 1;
    piVar29 = piVar29 + 4;
    if (uVar28 == 0) break;
LAB_07b19f2c:
    if (*(long *)(piVar29 + -2) == *(long *)PTR_DAT_08799b20) {
      puVar24 = (undefined8 *)(lVar23 + (long)(*piVar29 + 8) * 0x10 + 0x138);
      goto LAB_07b19f64;
    }
  }
LAB_07b19f44:
  puVar24 = (undefined8 *)func_0x03b70e70(plVar37,*(long *)PTR_DAT_08799b20,8);
LAB_07b19f64:
                    /* WARNING: Could not recover jumptable at 0x07b19f84. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  plVar37 = (long *)(*(code *)*puVar24)(plVar37,0,auVar41._0_8_,auVar41._8_8_,puVar24[1]);
  return plVar37;
  while( true ) {
    uVar28 = uVar28 - 1;
    piVar29 = piVar29 + 4;
    if (uVar28 == 0) break;
LAB_07b1a044:
    if (*(long *)(piVar29 + -2) == *(long *)PTR_DAT_08799b20) {
      puVar24 = (undefined8 *)(lVar23 + (long)(*piVar29 + 0xe) * 0x10 + 0x138);
      goto LAB_07b1a07c;
    }
  }
LAB_07b1a05c:
  puVar24 = (undefined8 *)func_0x03b70e70(plVar37,*(long *)PTR_DAT_08799b20,0xe);
LAB_07b1a07c:
                    /* WARNING: Could not recover jumptable at 0x07b1a09c. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  plVar37 = (long *)(*(code *)*puVar24)(plVar37,0,auVar42._0_8_,auVar42._8_8_,puVar24[1]);
  return plVar37;
  while( true ) {
    uVar28 = uVar28 - 1;
    piVar29 = piVar29 + 4;
    if (uVar28 == 0) break;
LAB_07b1a160:
    if (*(long *)(piVar29 + -2) == *(long *)PTR_DAT_08799d60) {
      puVar24 = (undefined8 *)(lVar23 + (long)*piVar29 * 0x10 + 0x138);
      goto LAB_07b1a194;
    }
  }
LAB_07b1a178:
  puVar24 = (undefined8 *)func_0x03b70e70(plVar37,*(long *)PTR_DAT_08799d60,0);
LAB_07b1a194:
                    /* WARNING: Could not recover jumptable at 0x07b1a1b8. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  plVar37 = (long *)(*(code *)*puVar24)(plVar37,0,auVar41._0_8_,auVar41._8_8_,uVar26,puVar24[1]);
  return plVar37;
  while( true ) {
    uVar28 = uVar28 - 1;
    piVar29 = piVar29 + 4;
    if (uVar28 == 0) break;
LAB_07b1a278:
    if (*(long *)(piVar29 + -2) == *(long *)PTR_DAT_08799b20) {
      puVar24 = (undefined8 *)(lVar23 + (long)(*piVar29 + 8) * 0x10 + 0x138);
      goto LAB_07b1a2b0;
    }
  }
LAB_07b1a290:
  puVar24 = (undefined8 *)func_0x03b70e70(plVar37,*(long *)PTR_DAT_08799b20,8);
LAB_07b1a2b0:
                    /* WARNING: Could not recover jumptable at 0x07b1a2d0. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  plVar37 = (long *)(*(code *)*puVar24)(plVar37,2,auVar42._0_8_,auVar42._8_8_,puVar24[1]);
  return plVar37;
  while( true ) {
    uVar28 = uVar28 - 1;
    piVar29 = piVar29 + 4;
    if (uVar28 == 0) break;
LAB_07b1a390:
    if (*(long *)(piVar29 + -2) == *(long *)PTR_DAT_08799b20) {
      puVar24 = (undefined8 *)(lVar23 + (long)(*piVar29 + 0xe) * 0x10 + 0x138);
      goto LAB_07b1a3c8;
    }
  }
LAB_07b1a3a8:
  puVar24 = (undefined8 *)func_0x03b70e70(plVar37,*(long *)PTR_DAT_08799b20,0xe);
LAB_07b1a3c8:
                    /* WARNING: Could not recover jumptable at 0x07b1a3e8. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  plVar37 = (long *)(*(code *)*puVar24)(plVar37,2,auVar41._0_8_,auVar41._8_8_,puVar24[1]);
  return plVar37;
  while( true ) {
    uVar28 = uVar28 - 1;
    piVar29 = piVar29 + 4;
    if (uVar28 == 0) break;
LAB_07b1a4ac:
    if (*(long *)(piVar29 + -2) == *(long *)PTR_DAT_08799d60) {
      puVar24 = (undefined8 *)(lVar23 + (long)*piVar29 * 0x10 + 0x138);
      goto LAB_07b1a4e0;
    }
  }
LAB_07b1a4c4:
  puVar24 = (undefined8 *)func_0x03b70e70(plVar37,*(long *)PTR_DAT_08799d60,0);
LAB_07b1a4e0:
                    /* WARNING: Could not recover jumptable at 0x07b1a504. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  plVar37 = (long *)(*(code *)*puVar24)(plVar37,2,auVar42._0_8_,auVar42._8_8_,uVar21,puVar24[1]);
  return plVar37;
  while( true ) {
    uVar28 = uVar28 - 1;
    piVar29 = piVar29 + 4;
    if (uVar28 == 0) break;
LAB_07b1a5e4:
    if (*(long *)(piVar29 + -2) == *(long *)PTR_DAT_08799b20) {
      puVar24 = (undefined8 *)(lVar23 + (long)(*piVar29 + 7) * 0x10 + 0x138);
      goto LAB_07b1a61c;
    }
  }
LAB_07b1a5fc:
  puVar24 = (undefined8 *)func_0x03b70e70(plVar37,*(long *)PTR_DAT_08799b20,7);
LAB_07b1a61c:
                    /* WARNING: Could not recover jumptable at 0x07b1a634. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  plVar37 = (long *)(*(code *)*puVar24)(plVar37,1,uVar21,puVar24[1]);
  return plVar37;
  while( true ) {
    uVar28 = uVar28 - 1;
    piVar29 = piVar29 + 4;
    if (uVar28 == 0) break;
LAB_07b1a700:
    if (*(long *)(piVar29 + -2) == *(long *)PTR_DAT_08799b20) {
      puVar24 = (undefined8 *)(lVar23 + (long)(*piVar29 + 7) * 0x10 + 0x138);
      goto LAB_07b1a738;
    }
  }
LAB_07b1a718:
  puVar24 = (undefined8 *)func_0x03b70e70(plVar37,*(long *)PTR_DAT_08799b20,7);
LAB_07b1a738:
                    /* WARNING: Could not recover jumptable at 0x07b1a750. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  plVar37 = (long *)(*(code *)*puVar24)(plVar37,1,auVar41._8_8_,puVar24[1]);
  return plVar37;
  while( true ) {
    uVar28 = uVar28 - 1;
    piVar29 = piVar29 + 4;
    if (uVar28 == 0) break;
LAB_07b1a828:
    if (*(long *)(piVar29 + -2) == *(long *)PTR_DAT_08799b20) {
      puVar24 = (undefined8 *)(lVar23 + (long)(*piVar29 + 0xe) * 0x10 + 0x138);
      goto LAB_07b1a860;
    }
  }
LAB_07b1a840:
  puVar24 = (undefined8 *)func_0x03b70e70(plVar37,*(long *)PTR_DAT_08799b20,0xe);
LAB_07b1a860:
                    /* WARNING: Could not recover jumptable at 0x07b1a880. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  plVar37 = (long *)(*(code *)*puVar24)(plVar37,1,auVar42._8_8_,uVar30,puVar24[1]);
  return plVar37;
  while( true ) {
    uVar28 = uVar28 - 1;
    piVar29 = piVar29 + 4;
    if (uVar28 == 0) break;
LAB_07b1a938:
    if (*(long *)(piVar29 + -2) == *(long *)PTR_DAT_08799b20) {
      puVar24 = (undefined8 *)(lVar23 + (long)(*piVar29 + 7) * 0x10 + 0x138);
      goto LAB_07b1a970;
    }
  }
LAB_07b1a950:
  puVar24 = (undefined8 *)func_0x03b70e70(plVar37,*(long *)PTR_DAT_08799b20,7);
LAB_07b1a970:
                    /* WARNING: Could not recover jumptable at 0x07b1a988. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  plVar37 = (long *)(*(code *)*puVar24)(plVar37,1,uVar21,puVar24[1]);
  return plVar37;
  while( true ) {
    uVar28 = uVar28 - 1;
    piVar29 = piVar29 + 4;
    if (uVar28 == 0) break;
LAB_07b1aa48:
    if (*(long *)(piVar29 + -2) == *(long *)PTR_DAT_08799b20) {
      puVar24 = (undefined8 *)(lVar23 + (long)(*piVar29 + 0xe) * 0x10 + 0x138);
      goto LAB_07b1aa80;
    }
  }
LAB_07b1aa60:
  puVar24 = (undefined8 *)func_0x03b70e70(plVar37,*(long *)PTR_DAT_08799b20,0xe);
LAB_07b1aa80:
                    /* WARNING: Could not recover jumptable at 0x07b1aaa0. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  plVar37 = (long *)(*(code *)*puVar24)(plVar37,1,auVar41._0_8_,auVar41._8_8_,puVar24[1]);
  return plVar37;
code_r0x03ecc350:
  lVar23 = *plVar36;
  uVar28 = (ulong)*(ushort *)(lVar23 + 0x12e);
  if (uVar28 != 0) {
    piVar29 = (int *)(*(long *)(lVar23 + 0xb0) + 8);
    do {
      if (*(long *)(piVar29 + -2) == *(long *)puVar6) {
        puVar24 = (undefined8 *)(lVar23 + (long)(*piVar29 + 8) * 0x10 + 0x138);
        goto LAB_03ecc3a0;
      }
      uVar28 = uVar28 - 1;
      piVar29 = piVar29 + 4;
    } while (uVar28 != 0);
  }
  puVar24 = (undefined8 *)func_0x03b70e70(plVar36,*(long *)puVar6,8);
LAB_03ecc3a0:
  uVar28 = (*(code *)*puVar24)(plVar36,puVar24[1]);
  if ((uVar28 & 1) != 0) {
    lVar23 = *(long *)puVar5;
    if (*(int *)(lVar23 + 0xe4) == 0) {
      func_0x03b38bec();
      lVar23 = *(long *)puVar5;
    }
    func_0x066f76a8(plVar35,*(undefined8 *)PTR_DAT_087a7058,
                    *(undefined8 *)(*(long *)(lVar23 + 0xb8) + 8),*(undefined8 *)puVar7);
  }
  if ((int)plVar32 == 0) {
    if (*(int *)(*(long *)PTR_DAT_087a6ff8 + 0xe4) == 0) {
      func_0x03b38bec();
    }
    func_0x045176a0(plVar35,0);
  }
  if (*(int *)(*(long *)puVar5 + 0xe4) == 0) {
    func_0x03b38bec();
  }
  plVar37 = (long *)il2cpp_Analytics__AdjustDebugEvent
                              (*(undefined8 *)PTR_DAT_087a7040,uVar21,plVar32,plVar35);
  return plVar37;
}


