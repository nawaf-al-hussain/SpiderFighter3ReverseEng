// Analytics::SavePurchasedProductStatistic
// ELF VA: 0x3dcef50  (Ghidra address 0x3ecef50, image base 0x100000)
// exported by scripts/ghidra/ExportGameplayDecomp.java (Ghidra headless)

void il2cpp_Analytics__SavePurchasedProductStatistic(float param_1)

{
  undefined1 (*pauVar1) [16];
  undefined8 *puVar2;
  undefined1 auVar3 [16];
  undefined *puVar4;
  undefined *puVar5;
  undefined *puVar6;
  undefined *puVar7;
  undefined *puVar8;
  undefined *puVar9;
  undefined8 *puVar10;
  code **ppcVar11;
  byte bVar12;
  uint uVar13;
  uint uVar14;
  uint uVar15;
  undefined4 uVar16;
  long *plVar18;
  long lVar19;
  undefined8 *puVar20;
  int iVar17;
  undefined8 uVar21;
  ulong uVar22;
  undefined8 uVar23;
  long lVar24;
  undefined8 uVar25;
  undefined8 extraout_x1;
  undefined8 extraout_x1_00;
  undefined8 extraout_x1_01;
  undefined8 extraout_x1_02;
  long *plVar26;
  undefined8 uVar27;
  ulong uVar28;
  ulong uVar29;
  long *plVar30;
  ulong uVar31;
  ulong in_x3;
  ulong in_x4;
  ulong uVar32;
  int *piVar33;
  long *plVar34;
  undefined *puVar35;
  long *plVar36;
  long *plVar37;
  undefined *puVar38;
  undefined *puVar39;
  undefined8 unaff_x24;
  long *plVar40;
  undefined *puVar41;
  undefined *puVar42;
  undefined *unaff_x27;
  undefined *puVar43;
  undefined *unaff_x28;
  undefined8 unaff_x29;
  undefined4 extraout_s0;
  float fVar44;
  undefined8 uVar45;
  double dVar46;
  double dVar47;
  undefined1 auVar48 [12];
  undefined1 auVar49 [16];
  undefined1 auVar50 [16];
  undefined1 auVar51 [16];
  code *pcStack_3b0;
  undefined1 auStack_390 [8];
  byte abStack_388 [4];
  undefined4 uStack_384;
  uint uStack_380;
  undefined4 uStack_37c;
  undefined4 uStack_378;
  undefined4 uStack_374;
  byte abStack_2f4 [4];
  long *plStack_2f0;
  undefined8 uStack_2e8;
  ulong uStack_2e0;
  undefined8 uStack_2d8;
  code *pcStack_2d0;
  undefined *puStack_2c8;
  undefined *puStack_2c0;
  long *plStack_2b8;
  undefined8 uStack_2b0;
  long *plStack_2a8;
  long lStack_2a0;
  ulong uStack_298;
  undefined1 auStack_290 [8];
  undefined4 uStack_288;
  undefined4 uStack_284;
  undefined8 uStack_280;
  undefined4 uStack_278;
  uint uStack_274;
  undefined4 uStack_20c;
  undefined4 uStack_208;
  undefined4 uStack_204;
  undefined4 uStack_194;
  undefined8 uStack_190;
  undefined *puStack_188;
  undefined *puStack_180;
  undefined *puStack_178;
  undefined8 uStack_170;
  long lStack_168;
  code *pcStack_160;
  undefined *puStack_150;
  long *plStack_148;
  long lStack_140;
  ulong uStack_138;
  code *pcStack_130;
  uint uStack_124;
  undefined *puStack_120;
  undefined8 uStack_118;
  long *plStack_110;
  undefined8 uStack_108;
  code *pcStack_100;
  undefined8 uStack_f0;
  long *plStack_e8;
  undefined1 auStack_e0 [16];
  code *apcStack_d0 [2];
  undefined8 uStack_c0;
  long *plStack_b8;
  undefined8 uStack_b0;
  long *plStack_a8;
  undefined8 uStack_a0;
  ulong uStack_98;
  undefined1 auStack_90 [8];
  byte abStack_88 [4];
  undefined4 uStack_84;
  
  puVar42 = PTR_DAT_08795070;
  if ((bRam0000000008d6d4ba & 1) == 0) {
    func_0x03b38a70(PTR_DAT_087a6ec0);
    func_0x03b38a70(PTR_DAT_087a7218);
    func_0x03b38a70(PTR_DAT_08795070);
    bRam0000000008d6d4ba = 1;
  }
  if (*(int *)(*(long *)puVar42 + 0xe4) == 0) {
    func_0x03b38bec();
  }
  if (cRam0000000008d6b642 == '\0') {
    func_0x03b38a70(PTR_DAT_08795070);
    cRam0000000008d6b642 = '\x01';
  }
  puVar41 = PTR_DAT_087a6ec0;
  if (*(int *)(*(long *)puVar42 + 0xe4) == 0) {
    func_0x03b38bec();
  }
  uVar28 = 0;
  uVar45 = func_0x08177f38((double)param_1,2,0);
  if (*(int *)(*(long *)puVar41 + 0xe4) == 0) {
    func_0x03b38bec();
  }
  if (cRam0000000008d6d55e == '\0') {
    func_0x03b38a70(PTR_DAT_087a6ec0);
    cRam0000000008d6d55e = '\x01';
  }
  lVar19 = *(long *)puVar41;
  if (*(int *)(lVar19 + 0xe4) == 0) {
    func_0x03b38bec();
    lVar19 = *(long *)puVar41;
  }
  if ((**(long **)(lVar19 + 0xb8) != 0) &&
     (plVar34 = *(long **)(**(long **)(lVar19 + 0xb8) + 0x40), plVar34 != (long *)0x0)) {
    lVar19 = *plVar34;
    uVar28 = (ulong)*(ushort *)(lVar19 + 0x12e);
    if (uVar28 != 0) {
      piVar33 = (int *)(*(long *)(lVar19 + 0xb0) + 8);
      do {
        if (*(long *)(piVar33 + -2) == *(long *)PTR_DAT_087a7218) {
          puVar20 = (undefined8 *)(lVar19 + (long)(*piVar33 + 2) * 0x10 + 0x138);
          goto LAB_03ecf0b4;
        }
        uVar28 = uVar28 - 1;
        piVar33 = piVar33 + 4;
      } while (uVar28 != 0);
    }
    puVar20 = (undefined8 *)func_0x03b70e70(plVar34,*(long *)PTR_DAT_087a7218,2);
LAB_03ecf0b4:
                    /* WARNING: Could not recover jumptable at 0x03ecf0cc. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    (*(code *)*puVar20)(uVar45,plVar34,puVar20[1]);
    return;
  }
  auVar49 = func_0x03b38d18();
  puVar42 = PTR_DAT_0879ce80;
  uVar23 = auVar49._0_8_;
  plVar34 = (long *)0x8d6d000;
  uVar31 = in_x3;
  if ((bRam0000000008d6d45e & 1) == 0) {
    func_0x03b38a70(PTR_DAT_087a6ff8);
    func_0x03b38a70(PTR_DAT_087a7230);
    func_0x03b38a70(PTR_DAT_087a6ec0);
    func_0x03b38a70(PTR_DAT_0879ce80);
    func_0x03b38a70(PTR_DAT_08794a00);
    func_0x03b38a70(PTR_DAT_087949e0);
    func_0x03b38a70(PTR_DAT_087949e8);
    func_0x03b38a70(PTR_DAT_087a6f78);
    func_0x03b38a70(PTR_DAT_087a0638);
    func_0x03b38a70(PTR_DAT_087a7238);
    func_0x03b38a70(PTR_DAT_087a7240);
    func_0x03b38a70(PTR_DAT_087a7248);
    func_0x03b38a70(PTR_DAT_087a7250);
    func_0x03b38a70(PTR_DAT_087a7258);
    func_0x03b38a70(PTR_DAT_087a7260);
    func_0x03b38a70(PTR_DAT_0879d288);
    bRam0000000008d6d45e = 1;
  }
  lVar19 = *(long *)puVar42;
  if (*(int *)(lVar19 + 0xe4) == 0) {
    func_0x03b38bec();
    lVar19 = *(long *)puVar42;
  }
  puVar41 = PTR_DAT_087a6ec0;
  uVar21 = func_0x03d8a3b4(**(undefined8 **)(lVar19 + 0xb8),0);
  uVar29 = 0;
  uVar22 = func_0x07feb710(uVar23,uVar21);
  puVar43 = unaff_x27;
  puVar35 = unaff_x28;
  if ((uVar22 & 1) == 0) goto LAB_03ecf460;
  lVar19 = *(long *)puVar41;
  if (*(int *)(lVar19 + 0xe4) == 0) {
    func_0x03b38bec();
    lVar19 = *(long *)puVar41;
  }
  puVar43 = PTR_DAT_087a0638;
  if ((**(long **)(lVar19 + 0xb8) != 0) &&
     (plVar34 = *(long **)(**(long **)(lVar19 + 0xb8) + 0x68), plVar34 != (long *)0x0)) {
    lVar19 = *plVar34;
    uVar22 = (ulong)*(ushort *)(lVar19 + 0x12e);
    if (uVar22 != 0) {
      piVar33 = (int *)(*(long *)(lVar19 + 0xb0) + 8);
      do {
        if (*(long *)(piVar33 + -2) == *(long *)PTR_DAT_087a0638) {
          puVar20 = (undefined8 *)(lVar19 + (long)(*piVar33 + 3) * 0x10 + 0x138);
          goto LAB_03ecf29c;
        }
        uVar22 = uVar22 - 1;
        piVar33 = piVar33 + 4;
      } while (uVar22 != 0);
    }
    uVar29 = 3;
    puVar20 = (undefined8 *)func_0x03b70e70(plVar34);
LAB_03ecf29c:
    lVar19 = (*(code *)*puVar20)(plVar34,puVar20[1]);
    unaff_x27 = puVar43;
    if (lVar19 != 0) {
      unaff_x24 = *(undefined8 *)(lVar19 + 0xd8);
      plVar34 = (long *)func_0x03b38d08(*(undefined8 *)PTR_DAT_087a7230);
      uVar29 = 0;
      func_0x03e37474(plVar34,unaff_x24);
      puVar35 = PTR_DAT_087a7240;
      if (plVar34 != (long *)0x0) {
        uVar29 = 0;
        iVar17 = func_0x03e37574(plVar34,*(undefined8 *)PTR_DAT_087a7240);
        if (iVar17 == 0) {
          if (*(int *)(*(long *)puVar41 + 0xe4) == 0) {
            func_0x03b38bec();
          }
          unaff_x24 = 0x8d6d000;
          if (cRam0000000008d6d55e == '\0') {
            func_0x03b38a70(PTR_DAT_087a6ec0);
            cRam0000000008d6d55e = '\x01';
          }
          lVar19 = *(long *)puVar41;
          if (*(int *)(lVar19 + 0xe4) == 0) {
            func_0x03b38bec();
            lVar19 = *(long *)puVar41;
          }
          unaff_x28 = puVar35;
          if (**(long **)(lVar19 + 0xb8) != 0) {
            plVar40 = *(long **)(**(long **)(lVar19 + 0xb8) + 0x20);
            unaff_x24 = 0;
            if (plVar40 != (long *)0x0) {
              lVar19 = *plVar40;
              uVar22 = (ulong)*(ushort *)(lVar19 + 0x12e);
              if (uVar22 != 0) {
                piVar33 = (int *)(*(long *)(lVar19 + 0xb0) + 8);
                do {
                  if (*(long *)(piVar33 + -2) == *(long *)PTR_DAT_087a6f78) {
                    puVar20 = (undefined8 *)(lVar19 + (long)(*piVar33 + 9) * 0x10 + 0x138);
                    goto LAB_03ecf3a0;
                  }
                  uVar22 = uVar22 - 1;
                  piVar33 = piVar33 + 4;
                } while (uVar22 != 0);
              }
              puVar20 = (undefined8 *)func_0x03b70e70(plVar40,*(long *)PTR_DAT_087a6f78,9);
LAB_03ecf3a0:
              unaff_x24 = (*(code *)*puVar20)(plVar40,puVar20[1]);
              if (*(int *)(*(long *)PTR_DAT_087a6ff8 + 0xe4) == 0) {
                func_0x03b38bec(*(long *)PTR_DAT_087a6ff8);
              }
              func_0x04517730(unaff_x24,0,0);
              uVar29 = 0;
              func_0x03e374a4(plVar34,*(undefined8 *)puVar35);
              if ((**(long **)(*(long *)puVar41 + 0xb8) != 0) &&
                 (plVar34 = *(long **)(**(long **)(*(long *)puVar41 + 0xb8) + 0x68),
                 plVar34 != (long *)0x0)) {
                lVar19 = *plVar34;
                uVar22 = (ulong)*(ushort *)(lVar19 + 0x12e);
                if (uVar22 != 0) {
                  piVar33 = (int *)(*(long *)(lVar19 + 0xb0) + 8);
                  do {
                    if (*(long *)(piVar33 + -2) == *(long *)puVar43) {
                      puVar20 = (undefined8 *)(lVar19 + (long)(*piVar33 + 5) * 0x10 + 0x138);
                      goto LAB_03ecf454;
                    }
                    uVar22 = uVar22 - 1;
                    piVar33 = piVar33 + 4;
                  } while (uVar22 != 0);
                }
                puVar20 = (undefined8 *)func_0x03b70e70(plVar34,*(long *)puVar43,5);
LAB_03ecf454:
                (*(code *)*puVar20)(plVar34,puVar20[1]);
                goto LAB_03ecf460;
              }
            }
          }
        }
        else {
LAB_03ecf460:
          lVar19 = *(long *)puVar42;
          if (*(int *)(lVar19 + 0xe4) == 0) {
            func_0x03b38bec();
            lVar19 = *(long *)puVar42;
          }
          uVar21 = func_0x03d8a3b4(*(undefined8 *)(*(long *)(lVar19 + 0xb8) + 0x30),0);
          uVar29 = 0;
          uVar22 = func_0x07feb710(uVar23,uVar21);
          unaff_x28 = puVar35;
          if ((uVar22 & 1) == 0) {
LAB_03ecf6dc:
            puVar35 = PTR_DAT_087949e0;
            lVar19 = func_0x03b38d08(*(undefined8 *)PTR_DAT_087949e8);
            func_0x066f6910(lVar19,*(undefined8 *)puVar35);
            puVar5 = PTR_DAT_087a7260;
            puVar4 = PTR_DAT_087a7258;
            puVar39 = PTR_DAT_087a7238;
            puVar38 = PTR_DAT_0879d288;
            puVar35 = PTR_DAT_08794a00;
            plVar34 = (long *)0x0;
            unaff_x27 = puVar43;
            if (lVar19 != 0) {
              func_0x066f76a8(lVar19,*(undefined8 *)PTR_DAT_087a7248,uVar23,
                              *(undefined8 *)PTR_DAT_08794a00);
              func_0x066f76a8(lVar19,*(undefined8 *)puVar38,auVar49._8_8_,*(undefined8 *)puVar35);
              puVar42 = PTR_DAT_08794570;
              uStack_84 = (undefined4)uVar28;
              uVar45 = func_0x03b38bf4(*(undefined8 *)(PTR_DAT_08794570 + 0x48),&uStack_84);
              func_0x066f76a8(lVar19,*(undefined8 *)puVar39,uVar45,*(undefined8 *)puVar35);
              abStack_88[0] = (byte)in_x3 & 1;
              uVar45 = func_0x03b38bf4(*(undefined8 *)(puVar42 + 0x28),abStack_88);
              func_0x066f76a8(lVar19,*(undefined8 *)puVar4,uVar45,*(undefined8 *)puVar35);
              if (*(int *)(*(long *)puVar41 + 0xe4) == 0) {
                func_0x03b38bec();
              }
              il2cpp_Analytics__AdjustProductEvent(*(undefined8 *)puVar5,lVar19,0);
              return;
            }
          }
          else {
            lVar19 = *(long *)puVar41;
            if (*(int *)(lVar19 + 0xe4) == 0) {
              func_0x03b38bec();
              lVar19 = *(long *)puVar41;
            }
            puVar35 = PTR_DAT_087a0638;
            unaff_x27 = puVar43;
            if ((**(long **)(lVar19 + 0xb8) != 0) &&
               (plVar34 = *(long **)(**(long **)(lVar19 + 0xb8) + 0x68), plVar34 != (long *)0x0)) {
              lVar19 = *plVar34;
              uVar22 = (ulong)*(ushort *)(lVar19 + 0x12e);
              if (uVar22 != 0) {
                piVar33 = (int *)(*(long *)(lVar19 + 0xb0) + 8);
                do {
                  if (*(long *)(piVar33 + -2) == *(long *)PTR_DAT_087a0638) {
                    puVar20 = (undefined8 *)(lVar19 + (long)(*piVar33 + 3) * 0x10 + 0x138);
                    goto LAB_03ecf518;
                  }
                  uVar22 = uVar22 - 1;
                  piVar33 = piVar33 + 4;
                } while (uVar22 != 0);
              }
              uVar29 = 3;
              puVar20 = (undefined8 *)func_0x03b70e70(plVar34);
LAB_03ecf518:
              lVar19 = (*(code *)*puVar20)(plVar34,puVar20[1]);
              puVar42 = puVar35;
              if (lVar19 != 0) {
                unaff_x24 = *(undefined8 *)(lVar19 + 0xd8);
                plVar34 = (long *)func_0x03b38d08(*(undefined8 *)PTR_DAT_087a7230);
                uVar29 = 0;
                func_0x03e37474(plVar34,unaff_x24);
                puVar43 = PTR_DAT_087a7250;
                if (plVar34 != (long *)0x0) {
                  uVar29 = 0;
                  iVar17 = func_0x03e37574(plVar34,*(undefined8 *)PTR_DAT_087a7250);
                  if (iVar17 != 0) goto LAB_03ecf6dc;
                  if (*(int *)(*(long *)puVar41 + 0xe4) == 0) {
                    func_0x03b38bec();
                  }
                  unaff_x24 = 0x8d6d000;
                  if (cRam0000000008d6d55e == '\0') {
                    func_0x03b38a70(PTR_DAT_087a6ec0);
                    cRam0000000008d6d55e = '\x01';
                  }
                  lVar19 = *(long *)puVar41;
                  if (*(int *)(lVar19 + 0xe4) == 0) {
                    func_0x03b38bec();
                    lVar19 = *(long *)puVar41;
                  }
                  unaff_x27 = puVar43;
                  if (**(long **)(lVar19 + 0xb8) != 0) {
                    plVar40 = *(long **)(**(long **)(lVar19 + 0xb8) + 0x20);
                    unaff_x24 = 0;
                    if (plVar40 != (long *)0x0) {
                      lVar19 = *plVar40;
                      uVar22 = (ulong)*(ushort *)(lVar19 + 0x12e);
                      if (uVar22 != 0) {
                        piVar33 = (int *)(*(long *)(lVar19 + 0xb0) + 8);
                        do {
                          if (*(long *)(piVar33 + -2) == *(long *)PTR_DAT_087a6f78) {
                            puVar20 = (undefined8 *)(lVar19 + (long)(*piVar33 + 0xc) * 0x10 + 0x138)
                            ;
                            goto LAB_03ecf61c;
                          }
                          uVar22 = uVar22 - 1;
                          piVar33 = piVar33 + 4;
                        } while (uVar22 != 0);
                      }
                      puVar20 = (undefined8 *)func_0x03b70e70(plVar40,*(long *)PTR_DAT_087a6f78,0xc)
                      ;
LAB_03ecf61c:
                      unaff_x24 = (*(code *)*puVar20)(plVar40,puVar20[1]);
                      if (*(int *)(*(long *)PTR_DAT_087a6ff8 + 0xe4) == 0) {
                        func_0x03b38bec(*(long *)PTR_DAT_087a6ff8);
                      }
                      func_0x04517730(unaff_x24,0,0);
                      uVar29 = 0;
                      func_0x03e374a4(plVar34,*(undefined8 *)puVar43);
                      if (**(long **)(*(long *)puVar41 + 0xb8) != 0) {
                        plVar40 = *(long **)(**(long **)(*(long *)puVar41 + 0xb8) + 0x68);
                        plVar34 = (long *)0x0;
                        if (plVar40 != (long *)0x0) {
                          lVar19 = *plVar40;
                          uVar22 = (ulong)*(ushort *)(lVar19 + 0x12e);
                          if (uVar22 != 0) {
                            piVar33 = (int *)(*(long *)(lVar19 + 0xb0) + 8);
                            do {
                              if (*(long *)(piVar33 + -2) == *(long *)puVar35) {
                                puVar20 = (undefined8 *)
                                          (lVar19 + (long)(*piVar33 + 5) * 0x10 + 0x138);
                                goto LAB_03ecf6d0;
                              }
                              uVar22 = uVar22 - 1;
                              piVar33 = piVar33 + 4;
                            } while (uVar22 != 0);
                          }
                          uVar29 = 5;
                          puVar20 = (undefined8 *)func_0x03b70e70(plVar40);
LAB_03ecf6d0:
                          (*(code *)*puVar20)(plVar40,puVar20[1]);
                          goto LAB_03ecf6dc;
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
  auVar50 = func_0x03b38d18();
  plVar40 = (long *)PTR_DAT_087949e8;
  puVar43 = PTR_DAT_087949e0;
  plVar26 = auVar50._0_8_;
  apcStack_d0[0] = il2cpp_Analytics__ChangeModeRequest;
  uStack_c0 = unaff_x24;
  plStack_b8 = plVar34;
  plStack_a8 = (long *)(in_x3 & 0xffffffff);
  uStack_98 = uVar28 & 0xffffffff;
  if ((bRam0000000008d6d45f & 1) == 0) {
    uStack_b0 = uVar23;
    uStack_a0 = auVar49._8_8_;
    func_0x03b38a70(PTR_DAT_087a6ec0);
    func_0x03b38a70(PTR_DAT_08794a00);
    func_0x03b38a70(PTR_DAT_087949e0);
    func_0x03b38a70(PTR_DAT_087949e8);
    func_0x03b38a70(PTR_DAT_087a7268);
    func_0x03b38a70(PTR_DAT_087a70b8);
    func_0x03b38a70(PTR_DAT_087a7270);
    auVar49._8_8_ = uStack_a0;
    auVar49._0_8_ = uStack_b0;
    bRam0000000008d6d45f = 1;
  }
  uStack_a0 = auVar49._8_8_;
  uStack_b0 = auVar49._0_8_;
  plVar34 = (long *)func_0x03b38d08(*plVar40);
  func_0x066f6910(plVar34,*(undefined8 *)puVar43);
  if ((plVar26 != (long *)0x0) &&
     (uVar23 = (**(code **)(*plVar26 + 0x168))(plVar26,*(undefined8 *)(*plVar26 + 0x170)),
     puVar39 = PTR_DAT_087a7268, puVar38 = PTR_DAT_087a70b8, puVar35 = PTR_DAT_087a6ec0,
     puVar43 = PTR_DAT_08794a00, plVar34 != (long *)0x0)) {
    func_0x066f76a8(plVar34,*(undefined8 *)PTR_DAT_087a7270,uVar23,*(undefined8 *)PTR_DAT_08794a00);
    uVar28 = *(ulong *)puVar43;
    func_0x066f76a8(plVar34,*(undefined8 *)puVar38,auVar50._8_8_);
    if (*(int *)(*(long *)puVar35 + 0xe4) == 0) {
      func_0x03b38bec();
    }
    auVar3._8_8_ = uStack_98;
    auVar3._0_8_ = uStack_a0;
    auVar50._8_8_ = uStack_b0;
    auVar50._0_8_ = uStack_c0;
    uVar45 = *(undefined8 *)puVar39;
    plVar30 = (long *)0x0;
    ppcVar11 = (code **)auStack_90;
    plVar26 = plStack_a8;
    plVar40 = plStack_b8;
    pcStack_3b0 = apcStack_d0[0];
    goto code_r0x03ecbb44;
  }
  uVar23 = func_0x03b38d18();
  puVar35 = PTR_DAT_087949e8;
  puVar43 = PTR_DAT_087949e0;
  pcStack_100 = il2cpp_Analytics__IOModeDeath;
  uStack_f0 = 0x8d6d000;
  plStack_e8 = plVar34;
  auStack_e0 = auVar50;
  if ((bRam0000000008d6d460 & 1) == 0) {
    func_0x03b38a70(PTR_DAT_087a6ec0);
    func_0x03b38a70(PTR_DAT_08794a00);
    func_0x03b38a70(PTR_DAT_087949e0);
    func_0x03b38a70(PTR_DAT_087949e8);
    func_0x03b38a70(PTR_DAT_087a7278);
    func_0x03b38a70(PTR_DAT_087a70f8);
    bRam0000000008d6d460 = 1;
  }
  plVar34 = (long *)func_0x03b38d08(*(undefined8 *)puVar35);
  func_0x066f6910(plVar34,*(undefined8 *)puVar43);
  puVar38 = PTR_DAT_087a7278;
  puVar43 = PTR_DAT_087a6ec0;
  if (plVar34 != (long *)0x0) {
    uVar28 = *(ulong *)PTR_DAT_08794a00;
    func_0x066f76a8(plVar34,*(undefined8 *)PTR_DAT_087a70f8,uVar23);
    if (*(int *)(*(long *)puVar43 + 0xe4) == 0) {
      func_0x03b38bec();
    }
    auVar50._8_8_ = uStack_f0;
    auVar50._0_8_ = unaff_x24;
    uVar45 = *(undefined8 *)puVar38;
    plVar30 = (long *)0x0;
    ppcVar11 = apcStack_d0;
    plVar26 = plStack_e8;
    pcStack_3b0 = pcStack_100;
    auVar3 = auStack_e0;
    goto code_r0x03ecbb44;
  }
  uVar13 = func_0x03b38d18();
  puVar38 = PTR_DAT_087949e8;
  puVar43 = PTR_DAT_087949e0;
  pcStack_130 = il2cpp_Analytics__IOModeLevelUp;
  puStack_120 = puVar35;
  uStack_118 = 0x8d6d000;
  puVar35 = (undefined *)0x8d6d000;
  plStack_110 = plVar34;
  uStack_108 = uVar23;
  if ((bRam0000000008d6d461 & 1) == 0) {
    func_0x03b38a70(PTR_DAT_087a6ec0);
    func_0x03b38a70(PTR_DAT_08794a00);
    func_0x03b38a70(PTR_DAT_087949e0);
    func_0x03b38a70(PTR_DAT_087949e8);
    func_0x03b38a70(PTR_DAT_087a7280);
    func_0x03b38a70(PTR_DAT_087a7288);
    bRam0000000008d6d461 = 1;
  }
  lVar19 = func_0x03b38d08(*(undefined8 *)puVar38);
  func_0x066f6910(lVar19,*(undefined8 *)puVar43);
  uStack_124 = uVar13;
  uVar23 = func_0x03b38bf4(*(undefined8 *)(PTR_DAT_08794570 + 0x48),&uStack_124);
  puVar39 = PTR_DAT_087a7280;
  puVar43 = PTR_DAT_087a6ec0;
  if (lVar19 != 0) {
    func_0x066f76a8(lVar19,*(undefined8 *)PTR_DAT_087a7288,uVar23,*(undefined8 *)PTR_DAT_08794a00);
    if (*(int *)(*(long *)puVar43 + 0xe4) == 0) {
      func_0x03b38bec();
    }
    il2cpp_Analytics__AdjustProductEvent(*(undefined8 *)puVar39,lVar19,0);
    return;
  }
  lVar24 = func_0x03b38d18();
  pcStack_160 = il2cpp_Analytics__HeroUnlocked;
  puStack_150 = puVar38;
  plStack_148 = (long *)0x8d6d000;
  uVar23 = 0x8d6d000;
  lStack_140 = lVar19;
  uStack_138 = (ulong)uVar13;
  if ((bRam0000000008d6d462 & 1) == 0) {
    func_0x03b38a70(PTR_DAT_087a6ff8);
    func_0x03b38a70(PTR_DAT_087a6ec0);
    func_0x03b38a70(PTR_DAT_0879ce80);
    func_0x03b38a70(PTR_DAT_08794a00);
    func_0x03b38a70(PTR_DAT_087949e0);
    func_0x03b38a70(PTR_DAT_087949e8);
    func_0x03b38a70(PTR_DAT_087a6f78);
    func_0x03b38a70(PTR_DAT_087a7248);
    func_0x03b38a70(PTR_DAT_087a7290);
    bRam0000000008d6d462 = 1;
  }
  puVar43 = PTR_DAT_0879ce80;
  if (lVar24 != 0) {
    uVar23 = *(undefined8 *)(lVar24 + 0x10);
    lVar19 = *(long *)PTR_DAT_0879ce80;
    if (*(int *)(lVar19 + 0xe4) == 0) {
      func_0x03b38bec();
      lVar19 = *(long *)puVar43;
    }
    puVar35 = PTR_DAT_087a6ec0;
    uVar29 = 0;
    uVar28 = func_0x03d8a3fc(uVar23,*(undefined8 *)(*(long *)(lVar19 + 0xb8) + 8));
    puVar38 = puVar43;
    if ((uVar28 & 1) == 0) {
LAB_03ecfd00:
      lVar19 = *(long *)puVar43;
      uVar23 = *(undefined8 *)(lVar24 + 0x10);
      if (*(int *)(lVar19 + 0xe4) == 0) {
        func_0x03b38bec();
        lVar19 = *(long *)puVar43;
      }
      uVar29 = 0;
      uVar28 = func_0x03d8a3fc(uVar23,*(undefined8 *)(*(long *)(lVar19 + 0xb8) + 0x30));
      if ((uVar28 & 1) == 0) {
LAB_03ecfe1c:
        puVar43 = PTR_DAT_087949e0;
        plVar34 = (long *)func_0x03b38d08(*(undefined8 *)PTR_DAT_087949e8);
        func_0x066f6910(plVar34,*(undefined8 *)puVar43);
        puVar43 = PTR_DAT_087a7290;
        uVar23 = 0;
        if (plVar34 != (long *)0x0) {
          uVar28 = *(ulong *)PTR_DAT_08794a00;
          func_0x066f76a8(plVar34,*(undefined8 *)PTR_DAT_087a7248,*(undefined8 *)(lVar24 + 0x10));
          if (*(int *)(*(long *)puVar35 + 0xe4) == 0) {
            func_0x03b38bec();
          }
          auVar3._8_8_ = uStack_138;
          auVar3._0_8_ = lStack_140;
          auVar50._8_8_ = puStack_150;
          auVar50._0_8_ = unaff_x24;
          uVar45 = *(undefined8 *)puVar43;
          plVar30 = (long *)0x0;
          ppcVar11 = &pcStack_130;
          plVar26 = plStack_148;
          pcStack_3b0 = pcStack_160;
          goto code_r0x03ecbb44;
        }
      }
      else {
        if (*(int *)(*(long *)puVar35 + 0xe4) == 0) {
          func_0x03b38bec();
        }
        uVar23 = 0x8d6d000;
        if (cRam0000000008d6d55e == '\0') {
          func_0x03b38a70(PTR_DAT_087a6ec0);
          cRam0000000008d6d55e = '\x01';
        }
        lVar19 = *(long *)puVar35;
        if (*(int *)(lVar19 + 0xe4) == 0) {
          func_0x03b38bec();
          lVar19 = *(long *)puVar35;
        }
        if (**(long **)(lVar19 + 0xb8) != 0) {
          plVar34 = *(long **)(**(long **)(lVar19 + 0xb8) + 0x20);
          uVar23 = 0;
          if (plVar34 != (long *)0x0) {
            lVar19 = *plVar34;
            uVar28 = (ulong)*(ushort *)(lVar19 + 0x12e);
            if (uVar28 != 0) {
              piVar33 = (int *)(*(long *)(lVar19 + 0xb0) + 8);
              do {
                if (*(long *)(piVar33 + -2) == *(long *)PTR_DAT_087a6f78) {
                  puVar20 = (undefined8 *)(lVar19 + (long)(*piVar33 + 0xb) * 0x10 + 0x138);
                  goto LAB_03ecfde0;
                }
                uVar28 = uVar28 - 1;
                piVar33 = piVar33 + 4;
              } while (uVar28 != 0);
            }
            puVar20 = (undefined8 *)func_0x03b70e70(plVar34,*(long *)PTR_DAT_087a6f78,0xb);
LAB_03ecfde0:
            uVar23 = (*(code *)*puVar20)(plVar34,puVar20[1]);
            if (*(int *)(*(long *)PTR_DAT_087a6ff8 + 0xe4) == 0) {
              func_0x03b38bec(*(long *)PTR_DAT_087a6ff8);
            }
            uVar29 = 0;
            func_0x04517730(uVar23,0);
            goto LAB_03ecfe1c;
          }
        }
      }
    }
    else {
      if (*(int *)(*(long *)puVar35 + 0xe4) == 0) {
        func_0x03b38bec();
      }
      uVar23 = 0x8d6d000;
      if (cRam0000000008d6d55e == '\0') {
        func_0x03b38a70(PTR_DAT_087a6ec0);
        cRam0000000008d6d55e = '\x01';
      }
      lVar19 = *(long *)puVar35;
      if (*(int *)(lVar19 + 0xe4) == 0) {
        func_0x03b38bec();
        lVar19 = *(long *)puVar35;
      }
      if (**(long **)(lVar19 + 0xb8) != 0) {
        plVar34 = *(long **)(**(long **)(lVar19 + 0xb8) + 0x20);
        uVar23 = 0;
        if (plVar34 != (long *)0x0) {
          lVar19 = *plVar34;
          uVar28 = (ulong)*(ushort *)(lVar19 + 0x12e);
          if (uVar28 != 0) {
            piVar33 = (int *)(*(long *)(lVar19 + 0xb0) + 8);
            do {
              if (*(long *)(piVar33 + -2) == *(long *)PTR_DAT_087a6f78) {
                puVar20 = (undefined8 *)(lVar19 + (long)(*piVar33 + 8) * 0x10 + 0x138);
                goto LAB_03ecfcc4;
              }
              uVar28 = uVar28 - 1;
              piVar33 = piVar33 + 4;
            } while (uVar28 != 0);
          }
          puVar20 = (undefined8 *)func_0x03b70e70(plVar34,*(long *)PTR_DAT_087a6f78,8);
LAB_03ecfcc4:
          uVar23 = (*(code *)*puVar20)(plVar34,puVar20[1]);
          if (*(int *)(*(long *)PTR_DAT_087a6ff8 + 0xe4) == 0) {
            func_0x03b38bec(*(long *)PTR_DAT_087a6ff8);
          }
          func_0x04517730(uVar23,0,0);
          goto LAB_03ecfd00;
        }
      }
    }
  }
  auVar48 = func_0x03b38d18();
  puVar43 = PTR_DAT_087949e8;
  puVar41 = PTR_DAT_087949e0;
  puStack_188 = (undefined *)plVar40;
  uVar28 = uVar29;
  uStack_190 = unaff_x24;
  puStack_180 = puVar38;
  puStack_178 = puVar35;
  uStack_170 = uVar23;
  lStack_168 = lVar24;
  if ((bRam0000000008d6d463 & 1) == 0) {
    func_0x03b38a70(PTR_DAT_087a6ec0);
    func_0x03b38a70(PTR_DAT_08794a00);
    func_0x03b38a70(PTR_DAT_087949e0);
    func_0x03b38a70(PTR_DAT_087949e8);
    func_0x03b38a70(PTR_DAT_087a7298);
    func_0x03b38a70(PTR_DAT_087a72a0);
    bRam0000000008d6d463 = 1;
  }
  lVar19 = func_0x03b38d08(*(undefined8 *)puVar43);
  func_0x066f6910(lVar19,*(undefined8 *)puVar41);
  uStack_194 = auVar48._8_4_;
  uVar23 = func_0x03b38bf4(*(undefined8 *)(PTR_DAT_08794570 + 0x48),&uStack_194);
  puVar35 = PTR_DAT_087a7298;
  puVar43 = PTR_DAT_087a6ec0;
  puVar41 = PTR_DAT_08794a00;
  if (lVar19 != 0) {
    func_0x066f76a8(lVar19,*(undefined8 *)PTR_DAT_087a72a0,uVar23,*(undefined8 *)PTR_DAT_08794a00);
    func_0x066f76a8(lVar19,*(undefined8 *)puVar35,uVar29,*(undefined8 *)puVar41);
    if (*(int *)(*(long *)puVar43 + 0xe4) == 0) {
      func_0x03b38bec();
    }
    il2cpp_Analytics__AdjustProductEvent(auVar48._0_8_,lVar19,0);
    return;
  }
  uVar16 = func_0x03b38d18();
  puVar41 = PTR_DAT_087a6ec0;
  uVar22 = uVar28;
  uVar29 = uVar31;
  if ((bRam0000000008d6d464 & 1) == 0) {
    func_0x03b38a70(PTR_DAT_087a6ff8);
    func_0x03b38a70(PTR_DAT_087a7230);
    func_0x03b38a70(PTR_DAT_087a6ec0);
    func_0x03b38a70(PTR_DAT_08794a00);
    func_0x03b38a70(PTR_DAT_087949e0);
    func_0x03b38a70(PTR_DAT_087949e8);
    func_0x03b38a70(PTR_DAT_087a6f78);
    func_0x03b38a70(PTR_DAT_087a0638);
    func_0x03b38a70(PTR_DAT_087a72a8);
    func_0x03b38a70(PTR_DAT_087a72b0);
    func_0x03b38a70(PTR_DAT_087a72b8);
    func_0x03b38a70(PTR_DAT_087a72c0);
    func_0x03b38a70(PTR_DAT_087a7298);
    func_0x03b38a70(PTR_DAT_087a72a0);
    bRam0000000008d6d464 = 1;
  }
  lVar19 = *(long *)puVar41;
  if (*(int *)(lVar19 + 0xe4) == 0) {
    func_0x03b38bec();
    lVar19 = *(long *)puVar41;
  }
  puVar43 = PTR_DAT_087a0638;
  if ((**(long **)(lVar19 + 0xb8) != 0) &&
     (plVar34 = *(long **)(**(long **)(lVar19 + 0xb8) + 0x68), plVar34 != (long *)0x0)) {
    lVar19 = *plVar34;
    uVar32 = (ulong)*(ushort *)(lVar19 + 0x12e);
    if (uVar32 != 0) {
      piVar33 = (int *)(*(long *)(lVar19 + 0xb0) + 8);
      do {
        if (*(long *)(piVar33 + -2) == *(long *)PTR_DAT_087a0638) {
          puVar20 = (undefined8 *)(lVar19 + (long)(*piVar33 + 3) * 0x10 + 0x138);
          goto LAB_03ed0148;
        }
        uVar32 = uVar32 - 1;
        piVar33 = piVar33 + 4;
      } while (uVar32 != 0);
    }
    uVar22 = 3;
    puVar20 = (undefined8 *)func_0x03b70e70(plVar34);
LAB_03ed0148:
    lVar19 = (*(code *)*puVar20)(plVar34,puVar20[1]);
    puVar42 = puVar43;
    if (lVar19 != 0) {
      uVar23 = *(undefined8 *)(lVar19 + 0xd8);
      lVar19 = func_0x03b38d08(*(undefined8 *)PTR_DAT_087a7230);
      uVar22 = 0;
      func_0x03e37474(lVar19,uVar23);
      puVar35 = PTR_DAT_087a72a8;
      if (lVar19 != 0) {
        uVar22 = 0;
        iVar17 = func_0x03e37574(lVar19,*(undefined8 *)PTR_DAT_087a72a8);
        unaff_x27 = puVar35;
        if (iVar17 == 0) {
          if (*(int *)(*(long *)puVar41 + 0xe4) == 0) {
            func_0x03b38bec();
          }
          if (cRam0000000008d6d55e == '\0') {
            func_0x03b38a70(PTR_DAT_087a6ec0);
            cRam0000000008d6d55e = '\x01';
          }
          lVar24 = *(long *)puVar41;
          if (*(int *)(lVar24 + 0xe4) == 0) {
            func_0x03b38bec();
            lVar24 = *(long *)puVar41;
          }
          if ((**(long **)(lVar24 + 0xb8) != 0) &&
             (plVar34 = *(long **)(**(long **)(lVar24 + 0xb8) + 0x20), plVar34 != (long *)0x0)) {
            lVar24 = *plVar34;
            uVar22 = (ulong)*(ushort *)(lVar24 + 0x12e);
            if (uVar22 != 0) {
              piVar33 = (int *)(*(long *)(lVar24 + 0xb0) + 8);
              do {
                if (*(long *)(piVar33 + -2) == *(long *)PTR_DAT_087a6f78) {
                  puVar20 = (undefined8 *)(lVar24 + (long)(*piVar33 + 10) * 0x10 + 0x138);
                  goto LAB_03ed024c;
                }
                uVar22 = uVar22 - 1;
                piVar33 = piVar33 + 4;
              } while (uVar22 != 0);
            }
            puVar20 = (undefined8 *)func_0x03b70e70(plVar34,*(long *)PTR_DAT_087a6f78,10);
LAB_03ed024c:
            uVar23 = (*(code *)*puVar20)(plVar34,puVar20[1]);
            if (*(int *)(*(long *)PTR_DAT_087a6ff8 + 0xe4) == 0) {
              func_0x03b38bec(*(long *)PTR_DAT_087a6ff8);
            }
            func_0x04517730(uVar23,0,0);
            uVar22 = 0;
            func_0x03e374a4(lVar19,*(undefined8 *)puVar35);
            if ((**(long **)(*(long *)puVar41 + 0xb8) != 0) &&
               (plVar34 = *(long **)(**(long **)(*(long *)puVar41 + 0xb8) + 0x68),
               plVar34 != (long *)0x0)) {
              lVar19 = *plVar34;
              uVar32 = (ulong)*(ushort *)(lVar19 + 0x12e);
              if (uVar32 != 0) {
                piVar33 = (int *)(*(long *)(lVar19 + 0xb0) + 8);
                do {
                  if (*(long *)(piVar33 + -2) == *(long *)puVar43) {
                    puVar20 = (undefined8 *)(lVar19 + (long)(*piVar33 + 5) * 0x10 + 0x138);
                    goto LAB_03ed0300;
                  }
                  uVar32 = uVar32 - 1;
                  piVar33 = piVar33 + 4;
                } while (uVar32 != 0);
              }
              uVar22 = 5;
              puVar20 = (undefined8 *)func_0x03b70e70(plVar34);
LAB_03ed0300:
              (*(code *)*puVar20)(plVar34,puVar20[1]);
              goto LAB_03ed030c;
            }
          }
        }
        else {
LAB_03ed030c:
          puVar43 = PTR_DAT_087949e0;
          lVar19 = func_0x03b38d08(*(undefined8 *)PTR_DAT_087949e8);
          func_0x066f6910(lVar19,*(undefined8 *)puVar43);
          puVar43 = PTR_DAT_08794570;
          uStack_204 = uVar16;
          uVar23 = func_0x03b38bf4(*(undefined8 *)(PTR_DAT_08794570 + 0x48),&uStack_204);
          puVar5 = PTR_DAT_087a72c0;
          puVar4 = PTR_DAT_087a72b8;
          puVar39 = PTR_DAT_087a72b0;
          puVar38 = PTR_DAT_087a7298;
          puVar35 = PTR_DAT_08794a00;
          if (lVar19 != 0) {
            func_0x066f76a8(lVar19,*(undefined8 *)PTR_DAT_087a72a0,uVar23,
                            *(undefined8 *)PTR_DAT_08794a00);
            func_0x066f76a8(lVar19,*(undefined8 *)puVar38,extraout_x1,*(undefined8 *)puVar35);
            uStack_208 = (undefined4)uVar31;
            uVar45 = func_0x03b38bf4(*(undefined8 *)(puVar43 + 0x48),&uStack_208);
            func_0x066f76a8(lVar19,*(undefined8 *)puVar4,uVar45,*(undefined8 *)puVar35);
            uStack_20c = (undefined4)uVar28;
            uVar45 = func_0x03b38bf4(*(undefined8 *)(puVar43 + 0x48),&uStack_20c);
            func_0x066f76a8(lVar19,*(undefined8 *)puVar39,uVar45,*(undefined8 *)puVar35);
            if (*(int *)(*(long *)puVar41 + 0xe4) == 0) {
              func_0x03b38bec();
            }
            il2cpp_Analytics__AdjustProductEvent(*(undefined8 *)puVar5,lVar19,0);
            return;
          }
        }
      }
    }
  }
  uVar13 = func_0x03b38d18();
  puVar41 = PTR_DAT_087949e8;
  puVar43 = PTR_DAT_087949e0;
  uVar31 = uVar22;
  uVar28 = uVar29;
  uStack_280 = uVar45;
  if ((bRam0000000008d6d465 & 1) == 0) {
    func_0x03b38a70(PTR_DAT_087a6ec0);
    func_0x03b38a70(PTR_DAT_08794a00);
    func_0x03b38a70(PTR_DAT_087949e0);
    func_0x03b38a70(PTR_DAT_087949e8);
    func_0x03b38a70(PTR_DAT_087a72c8);
    func_0x03b38a70(PTR_DAT_087a72b0);
    func_0x03b38a70(PTR_DAT_087a72d0);
    func_0x03b38a70(PTR_DAT_087a72b8);
    func_0x03b38a70(PTR_DAT_087a7298);
    func_0x03b38a70(PTR_DAT_087a72a0);
    bRam0000000008d6d465 = 1;
  }
  lVar19 = func_0x03b38d08(*(undefined8 *)puVar41);
  func_0x066f6910(lVar19,*(undefined8 *)puVar43);
  puVar43 = PTR_DAT_08794570;
  uStack_274 = uVar13;
  uVar45 = func_0x03b38bf4(*(undefined8 *)(PTR_DAT_08794570 + 0x48),&uStack_274);
  puVar6 = PTR_DAT_087a72c8;
  puVar5 = PTR_DAT_087a72b8;
  puVar4 = PTR_DAT_087a72b0;
  puVar39 = PTR_DAT_087a7298;
  puVar38 = PTR_DAT_087a6ec0;
  puVar35 = PTR_DAT_08794a00;
  if (lVar19 != 0) {
    func_0x066f76a8(lVar19,*(undefined8 *)PTR_DAT_087a72a0,uVar45,*(undefined8 *)PTR_DAT_08794a00);
    func_0x066f76a8(lVar19,*(undefined8 *)puVar39,extraout_x1_00,*(undefined8 *)puVar35);
    uStack_278 = (undefined4)uVar29;
    uVar45 = func_0x03b38bf4(*(undefined8 *)(puVar43 + 0x48),&uStack_278);
    func_0x066f76a8(lVar19,*(undefined8 *)puVar5,uVar45,*(undefined8 *)puVar35);
    uStack_284 = (undefined4)uVar22;
    uVar45 = func_0x03b38bf4(*(undefined8 *)(puVar43 + 0x48),&uStack_284);
    func_0x066f76a8(lVar19,*(undefined8 *)puVar4,uVar45,*(undefined8 *)puVar35);
    uStack_288 = extraout_s0;
    uVar45 = func_0x03b38bf4(*(undefined8 *)(puVar43 + 0x78),&uStack_288);
    func_0x066f76a8(lVar19,*(undefined8 *)puVar6,uVar45,*(undefined8 *)puVar35);
    if (*(int *)(*(long *)puVar38 + 0xe4) == 0) {
      func_0x03b38bec();
    }
    il2cpp_Analytics__AdjustProductEvent(*(undefined8 *)PTR_DAT_087a72d0,lVar19,0);
    return;
  }
  auVar51 = func_0x03b38d18();
  puVar38 = PTR_DAT_087949e8;
  puVar35 = PTR_DAT_087949e0;
  uVar45 = auVar51._0_8_;
  pcStack_2d0 = il2cpp_Analytics__LocationLootBoxAction;
  puStack_2c8 = puVar41;
  puStack_2c0 = puVar43;
  plStack_2b8 = (long *)(ulong)uVar13;
  uStack_2b0 = extraout_x1_00;
  plStack_2a8 = (long *)(uVar29 & 0xffffffff);
  lStack_2a0 = lVar19;
  uStack_298 = uVar22 & 0xffffffff;
  if ((bRam0000000008d6d466 & 1) == 0) {
    func_0x03b38a70(PTR_DAT_087a6ec0);
    func_0x03b38a70(PTR_DAT_08794a00);
    func_0x03b38a70(PTR_DAT_087949e0);
    func_0x03b38a70(PTR_DAT_087949e8);
    func_0x03b38a70(PTR_DAT_087a7298);
    func_0x03b38a70(PTR_DAT_087a72a0);
    bRam0000000008d6d466 = 1;
  }
  plVar34 = (long *)func_0x03b38d08(*(undefined8 *)puVar38);
  func_0x066f6910(plVar34,*(undefined8 *)puVar35);
  puVar38 = PTR_DAT_087a7298;
  puVar35 = PTR_DAT_087a6ec0;
  puVar43 = PTR_DAT_08794a00;
  if (plVar34 != (long *)0x0) {
    func_0x066f76a8(plVar34,*(undefined8 *)PTR_DAT_087a72a0,auVar51._8_8_,
                    *(undefined8 *)PTR_DAT_08794a00);
    uVar28 = *(ulong *)puVar43;
    func_0x066f76a8(plVar34,*(undefined8 *)puVar38,uVar31);
    if (*(int *)(*(long *)puVar35 + 0xe4) == 0) {
      func_0x03b38bec();
    }
    auVar3._8_8_ = uStack_298;
    auVar3._0_8_ = lStack_2a0;
    auVar50._8_8_ = uStack_2b0;
    auVar50._0_8_ = puStack_2c0;
    plVar30 = (long *)0x0;
    ppcVar11 = (code **)auStack_290;
    plVar26 = plStack_2a8;
    plVar40 = plStack_2b8;
    puVar41 = puStack_2c8;
    pcStack_3b0 = pcStack_2d0;
    goto code_r0x03ecbb44;
  }
  bVar12 = func_0x03b38d18();
  puVar35 = PTR_DAT_087949e8;
  puVar43 = PTR_DAT_087949e0;
  plStack_2f0 = plVar34;
  uStack_2e0 = uVar31;
  if ((bRam0000000008d6d467 & 1) == 0) {
    uStack_2e8 = auVar51._8_8_;
    uStack_2d8 = uVar45;
    func_0x03b38a70(PTR_DAT_087a6ec0);
    func_0x03b38a70(PTR_DAT_08794a00);
    func_0x03b38a70(PTR_DAT_087949e0);
    func_0x03b38a70(PTR_DAT_087949e8);
    func_0x03b38a70(PTR_DAT_087a72d8);
    func_0x03b38a70(PTR_DAT_087a72e0);
    auVar51._8_8_ = uStack_2e8;
    auVar51._0_8_ = uStack_2d8;
    bRam0000000008d6d467 = 1;
  }
  uStack_2e8 = auVar51._8_8_;
  uStack_2d8 = auVar51._0_8_;
  lVar19 = func_0x03b38d08(*(undefined8 *)puVar35);
  func_0x066f6910(lVar19,*(undefined8 *)puVar43);
  abStack_2f4[0] = bVar12 & 1;
  uVar45 = func_0x03b38bf4(*(undefined8 *)(PTR_DAT_08794570 + 0x28),abStack_2f4);
  puVar35 = PTR_DAT_087a72e0;
  puVar43 = PTR_DAT_087a6ec0;
  if (lVar19 != 0) {
    func_0x066f76a8(lVar19,*(undefined8 *)PTR_DAT_087a72d8,uVar45,*(undefined8 *)PTR_DAT_08794a00);
    if (*(int *)(*(long *)puVar43 + 0xe4) == 0) {
      func_0x03b38bec();
    }
    il2cpp_Analytics__AdjustProductEvent(*(undefined8 *)puVar35,lVar19,0);
    return;
  }
  uVar31 = func_0x03b38d18();
  if ((bRam0000000008d6d468 & 1) == 0) {
    func_0x03b38a70(PTR_DAT_087a6ec0);
    func_0x03b38a70(PTR_DAT_08794a00);
    func_0x03b38a70(PTR_DAT_087949e0);
    func_0x03b38a70(PTR_DAT_087949e8);
    func_0x03b38a70(PTR_DAT_087a72e8);
    func_0x03b38a70(PTR_DAT_087a2d40);
    func_0x03b38a70(PTR_DAT_087a72f0);
    func_0x03b38a70(PTR_DAT_087a70c0);
    func_0x03b38a70(PTR_DAT_087a72f8);
    func_0x03b38a70(PTR_DAT_087a7300);
    func_0x03b38a70(PTR_DAT_087a7308);
    func_0x03b38a70(PTR_DAT_087a7310);
    bRam0000000008d6d468 = 1;
  }
  fVar44 = (float)func_0x07b95a68(0);
  if (cRam0000000008d6bda8 == '\0') {
    func_0x03b38a70(PTR_DAT_08795070);
    cRam0000000008d6bda8 = '\x01';
  }
  if (*(int *)(*(long *)PTR_DAT_08795070 + 0xe4) == 0) {
    func_0x03b38bec();
  }
  puVar43 = PTR_DAT_087949e8;
  plVar26 = (long *)PTR_DAT_087949e0;
  dVar47 = (double)(fVar44 * 1000.0);
  dVar46 = (double)func_0x0825ebe0(dVar47,&uStack_378);
  if (0.0 <= fVar44 * 1000.0) {
    if (dVar46 == 0.5) {
      dVar46 = 1.0;
      goto LAB_03ed09ec;
    }
    dVar47 = (double)(long)(dVar47 + 0.5);
  }
  else if (dVar46 == -0.5) {
    dVar46 = -1.0;
LAB_03ed09ec:
    dVar47 = (double)CONCAT44(uStack_374,uStack_378);
    if (((long)dVar47 & 1U) != 0) {
      dVar47 = dVar47 + dVar46;
    }
  }
  else {
    dVar47 = (double)(long)(dVar47 + -0.5);
  }
  lVar19 = func_0x03b38d08(*(undefined8 *)puVar43);
  auVar3._8_8_ = uVar31 & 0xffffffff;
  auVar3._0_8_ = lVar19;
  func_0x066f6910(lVar19,*plVar26);
  uStack_378 = func_0x07b23d20(0);
  plVar40 = (long *)PTR_DAT_08794570;
  uVar45 = func_0x03b38bf4(*(undefined8 *)(PTR_DAT_08794570 + 0x48),&uStack_378);
  puVar38 = PTR_DAT_087a7310;
  puVar35 = PTR_DAT_08794a00;
  puVar39 = (undefined *)0x8d6d000;
  if (lVar19 != 0) {
    uVar13 = 0x80000000;
    if (dVar47 != INFINITY) {
      uVar13 = (int)dVar47;
    }
    puVar42 = (undefined *)(ulong)uVar13;
    func_0x066f76a8(lVar19,*(undefined8 *)PTR_DAT_087a72f8,uVar45,*(undefined8 *)PTR_DAT_08794a00);
    uStack_37c = func_0x07b23d48(0);
    uVar45 = func_0x03b38bf4(*(undefined8 *)((long)plVar40 + 0x48),&uStack_37c);
    uVar28 = *(ulong *)puVar35;
    func_0x066f76a8(lVar19,*(undefined8 *)puVar38,uVar45);
    lVar24 = func_0x03b38d08(*(undefined8 *)puVar43);
    func_0x066f6910(lVar24,*plVar26);
    uStack_380 = uVar13;
    uVar45 = func_0x03b38bf4(*(undefined8 *)((long)plVar40 + 0x48),&uStack_380);
    puVar9 = PTR_DAT_087a7308;
    puVar8 = PTR_DAT_087a7300;
    puVar7 = PTR_DAT_087a72f0;
    puVar6 = PTR_DAT_087a72e8;
    puVar5 = PTR_DAT_087a70c0;
    puVar4 = PTR_DAT_087a6ec0;
    plVar26 = (long *)0x0;
    puVar39 = puVar35;
    puVar41 = puVar38;
    if (lVar24 != 0) {
      func_0x066f76a8(lVar24,*(undefined8 *)PTR_DAT_087a2d40,uVar45,*(undefined8 *)puVar35);
      uStack_384 = func_0x07b97e50(0);
      uVar45 = func_0x03b38bf4(*(undefined8 *)((long)plVar40 + 0x48),&uStack_384);
      func_0x066f76a8(lVar24,*(undefined8 *)puVar5,uVar45,*(undefined8 *)puVar35);
      func_0x066f76a8(lVar24,*(undefined8 *)puVar8,lVar19,*(undefined8 *)puVar35);
      abStack_388[0] = (byte)uVar31 & 1;
      uVar45 = func_0x03b38bf4(*(undefined8 *)((long)plVar40 + 0x28),abStack_388);
      func_0x066f76a8(lVar24,*(undefined8 *)puVar6,uVar45,*(undefined8 *)puVar35);
      uVar45 = func_0x07b97ea0(0);
      func_0x066f76a8(lVar24,*(undefined8 *)puVar9,uVar45,*(undefined8 *)puVar35);
      if (*(int *)(*(long *)puVar4 + 0xe4) == 0) {
        func_0x03b38bec();
      }
      il2cpp_Analytics__AdjustProductEvent(*(undefined8 *)puVar7,lVar24,0);
      return;
    }
  }
  auVar50._8_8_ = puVar39;
  auVar50._0_8_ = puVar43;
  func_0x03b38d18();
  puVar43 = PTR_DAT_087a6ec0;
  pcStack_3b0 = il2cpp_Analytics__NetworkConnectionErrorPopupShown;
  if ((bRam0000000008d6d469 & 1) == 0) {
    func_0x03b38a70(PTR_DAT_087a6ec0);
    func_0x03b38a70(PTR_DAT_087a7318);
    bRam0000000008d6d469 = 1;
  }
  puVar35 = PTR_DAT_087a7318;
  if (*(int *)(*(long *)puVar43 + 0xe4) == 0) {
    func_0x03b38bec();
  }
  uVar45 = *(undefined8 *)puVar35;
  plVar34 = (long *)0x0;
  plVar30 = (long *)0x0;
  ppcVar11 = (code **)auStack_390;
code_r0x03ecbb44:
  puVar43 = PTR_DAT_087a6ec0;
  plVar18 = auVar50._0_8_;
  *(code **)((long)ppcVar11 + -0x60) = pcStack_3b0;
  *(undefined **)((long)ppcVar11 + -0x50) = unaff_x28;
  *(undefined **)((long)ppcVar11 + -0x48) = unaff_x27;
  *(undefined **)((long)ppcVar11 + -0x40) = puVar42;
  *(undefined **)((long)ppcVar11 + -0x38) = puVar41;
  *(long **)((long)ppcVar11 + -0x30) = plVar18;
  *(long **)((long)ppcVar11 + -0x28) = plVar40;
  *(long *)((long)ppcVar11 + -0x20) = auVar50._8_8_;
  *(long **)((long)ppcVar11 + -0x18) = plVar26;
  *(undefined1 (*) [16])((long)ppcVar11 + -0x10) = auVar3;
  plVar36 = (long *)0x8d6d000;
  plVar26 = plVar30;
  uVar31 = uVar28;
  uVar22 = in_x4;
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
    uVar31 = uVar28;
    uVar22 = in_x4;
  }
  if (*(int *)(*(long *)puVar43 + 0xe4) == 0) {
    func_0x03b38bec();
  }
  if (cRam0000000008d6d55e == '\0') {
    func_0x03b38a70(PTR_DAT_087a6ec0);
    cRam0000000008d6d55e = '\x01';
  }
  lVar19 = *(long *)puVar43;
  if (*(int *)(lVar19 + 0xe4) == 0) {
    func_0x03b38bec();
    lVar19 = *(long *)puVar43;
  }
  if (**(long **)(lVar19 + 0xb8) == 0) {
    uVar27 = *(undefined8 *)PTR_DAT_087a7048;
    uVar21 = func_0x07ffaf68(*(undefined8 *)PTR_DAT_087a7050,uVar45,uVar27,0);
    puVar42 = PTR_DAT_08794310;
    uVar45 = *(undefined8 *)((long)ppcVar11 + -0x20);
    uVar23 = *(undefined8 *)((long)ppcVar11 + -0x28);
    *(undefined8 *)((long)ppcVar11 + -0x20) = *(undefined8 *)((long)ppcVar11 + -0x60);
    *(undefined8 *)((long)ppcVar11 + -0x18) = *(undefined8 *)((long)ppcVar11 + -0x18);
    *(undefined8 *)((long)ppcVar11 + -0x10) = *(undefined8 *)((long)ppcVar11 + -0x10);
    *(undefined8 *)((long)ppcVar11 + -8) = *(undefined8 *)((long)ppcVar11 + -8);
    if ((bRam0000000008d6c43c & 1) == 0) {
      func_0x03b38a70(PTR_DAT_08794310,0);
      bRam0000000008d6c43c = 1;
    }
    if (*(int *)(*(long *)puVar42 + 0xe4) == 0) {
      func_0x03b38bec();
    }
    puVar42 = PTR_DAT_08794310;
    uVar25 = 0;
    *(undefined8 *)((long)ppcVar11 + -0x20) = *(undefined8 *)((long)ppcVar11 + -0x20);
    *(undefined8 *)((long)ppcVar11 + -0x18) = *(undefined8 *)((long)ppcVar11 + -0x18);
    *(undefined8 *)((long)ppcVar11 + -0x10) = *(undefined8 *)((long)ppcVar11 + -0x10);
    *(undefined8 *)((long)ppcVar11 + -8) = *(undefined8 *)((long)ppcVar11 + -8);
    if ((bRam0000000008d816d5 & 1) == 0) {
      func_0x03b38a70(PTR_DAT_08794310,0);
      func_0x03b38a70(PTR_DAT_08799b20);
      bRam0000000008d816d5 = 1;
      uVar25 = extraout_x1_01;
    }
    if (*(int *)(*(long *)puVar42 + 0xe4) == 0) {
      func_0x03b38bec();
      uVar25 = extraout_x1_02;
    }
    if (cRam0000000008d6bada == '\0') {
      func_0x03b38a70(PTR_DAT_08794310,uVar25);
      cRam0000000008d6bada = '\x01';
    }
    lVar19 = *(long *)puVar42;
    if (*(int *)(lVar19 + 0xe4) == 0) {
      func_0x03b38bec();
      lVar19 = *(long *)puVar42;
    }
    plVar34 = *(long **)(*(long *)(lVar19 + 0xb8) + 8);
    if (plVar34 != (long *)0x0) {
      lVar19 = *plVar34;
      uVar28 = (ulong)*(ushort *)(lVar19 + 0x12e);
      if (uVar28 == 0) goto LAB_07b19e34;
      piVar33 = (int *)(*(long *)(lVar19 + 0xb0) + 8);
      goto LAB_07b19e1c;
    }
    auVar49 = func_0x03b38d18();
    puVar42 = PTR_DAT_08794310;
    *(undefined1 **)((long)ppcVar11 + -0x50) = &il2cpp_UnityEngine_Debug__LogError;
    *(undefined8 *)((long)ppcVar11 + -0x40) = uVar45;
    *(undefined8 *)((long)ppcVar11 + -0x38) = 0x8d6b000;
    *(undefined8 *)((long)ppcVar11 + -0x30) = 0;
    *(undefined8 *)((long)ppcVar11 + -0x28) = uVar21;
    if ((bRam0000000008d816d6 & 1) == 0) {
      func_0x03b38a70(PTR_DAT_08794310);
      func_0x03b38a70(PTR_DAT_08799b20);
      bRam0000000008d816d6 = 1;
    }
    if (*(int *)(*(long *)puVar42 + 0xe4) == 0) {
      func_0x03b38bec();
    }
    if (cRam0000000008d6bada == '\0') {
      func_0x03b38a70(PTR_DAT_08794310);
      cRam0000000008d6bada = '\x01';
    }
    lVar19 = *(long *)puVar42;
    if (*(int *)(lVar19 + 0xe4) == 0) {
      func_0x03b38bec();
      lVar19 = *(long *)puVar42;
    }
    plVar34 = *(long **)(*(long *)(lVar19 + 0xb8) + 8);
    if (plVar34 != (long *)0x0) {
      lVar19 = *plVar34;
      uVar28 = (ulong)*(ushort *)(lVar19 + 0x12e);
      if (uVar28 == 0) goto LAB_07b19f44;
      piVar33 = (int *)(*(long *)(lVar19 + 0xb0) + 8);
      goto LAB_07b19f2c;
    }
    auVar50 = func_0x03b38d18();
    puVar42 = PTR_DAT_08794310;
    *(undefined1 **)((long)ppcVar11 + -0x80) = &il2cpp_UnityEngine_Debug__LogErrorFormat;
    *(undefined8 *)((long)ppcVar11 + -0x70) = 0x8d6b000;
    *(undefined8 *)((long)ppcVar11 + -0x68) = 0;
    *(undefined1 (*) [16])((long)ppcVar11 + -0x60) = auVar49;
    if ((bRam0000000008d816d7 & 1) == 0) {
      func_0x03b38a70(PTR_DAT_08794310);
      func_0x03b38a70(PTR_DAT_08799b20);
      bRam0000000008d816d7 = 1;
    }
    if (*(int *)(*(long *)puVar42 + 0xe4) == 0) {
      func_0x03b38bec();
    }
    if (cRam0000000008d6bada == '\0') {
      func_0x03b38a70(PTR_DAT_08794310);
      cRam0000000008d6bada = '\x01';
    }
    lVar19 = *(long *)puVar42;
    if (*(int *)(lVar19 + 0xe4) == 0) {
      func_0x03b38bec();
      lVar19 = *(long *)puVar42;
    }
    plVar34 = *(long **)(*(long *)(lVar19 + 0xb8) + 8);
    if (plVar34 != (long *)0x0) {
      lVar19 = *plVar34;
      uVar28 = (ulong)*(ushort *)(lVar19 + 0x12e);
      if (uVar28 == 0) goto LAB_07b1a05c;
      piVar33 = (int *)(*(long *)(lVar19 + 0xb0) + 8);
      goto LAB_07b1a044;
    }
    auVar49 = func_0x03b38d18();
    puVar42 = PTR_DAT_08794310;
    *(undefined1 **)((long)ppcVar11 + -0xb0) = &il2cpp_UnityEngine_Debug__LogErrorFormat;
    *(undefined8 *)((long)ppcVar11 + -0xa8) = uVar23;
    *(undefined8 *)((long)ppcVar11 + -0xa0) = 0x8d6b000;
    *(undefined8 *)((long)ppcVar11 + -0x98) = 0;
    *(undefined1 (*) [16])((long)ppcVar11 + -0x90) = auVar50;
    uVar45 = uVar27;
    if ((bRam0000000008d816d8 & 1) == 0) {
      func_0x03b38a70(PTR_DAT_08794310);
      func_0x03b38a70(PTR_DAT_08799d60);
      bRam0000000008d816d8 = 1;
    }
    if (*(int *)(*(long *)puVar42 + 0xe4) == 0) {
      func_0x03b38bec();
    }
    if (cRam0000000008d6bada == '\0') {
      func_0x03b38a70(PTR_DAT_08794310);
      cRam0000000008d6bada = '\x01';
    }
    lVar19 = *(long *)puVar42;
    if (*(int *)(lVar19 + 0xe4) == 0) {
      func_0x03b38bec();
      lVar19 = *(long *)puVar42;
    }
    plVar34 = *(long **)(*(long *)(lVar19 + 0xb8) + 8);
    if (plVar34 != (long *)0x0) {
      lVar19 = *plVar34;
      uVar28 = (ulong)*(ushort *)(lVar19 + 0x12e);
      if (uVar28 == 0) goto LAB_07b1a178;
      piVar33 = (int *)(*(long *)(lVar19 + 0xb0) + 8);
      goto LAB_07b1a160;
    }
    auVar50 = func_0x03b38d18();
    puVar42 = PTR_DAT_08794310;
    *(undefined1 **)((long)ppcVar11 + -0xe0) = &il2cpp_UnityEngine_Debug__LogWarning;
    *(undefined8 *)((long)ppcVar11 + -0xd0) = 0;
    *(undefined1 (*) [16])((long)ppcVar11 + -200) = auVar49;
    *(undefined8 *)((long)ppcVar11 + -0xb8) = uVar27;
    if ((bRam0000000008d816dc & 1) == 0) {
      func_0x03b38a70(PTR_DAT_08794310);
      func_0x03b38a70(PTR_DAT_08799b20);
      bRam0000000008d816dc = 1;
    }
    if (*(int *)(*(long *)puVar42 + 0xe4) == 0) {
      func_0x03b38bec();
    }
    if (cRam0000000008d6bada == '\0') {
      func_0x03b38a70(PTR_DAT_08794310);
      cRam0000000008d6bada = '\x01';
    }
    lVar19 = *(long *)puVar42;
    if (*(int *)(lVar19 + 0xe4) == 0) {
      func_0x03b38bec();
      lVar19 = *(long *)puVar42;
    }
    plVar34 = *(long **)(*(long *)(lVar19 + 0xb8) + 8);
    if (plVar34 != (long *)0x0) {
      lVar19 = *plVar34;
      uVar28 = (ulong)*(ushort *)(lVar19 + 0x12e);
      if (uVar28 == 0) goto LAB_07b1a290;
      piVar33 = (int *)(*(long *)(lVar19 + 0xb0) + 8);
      goto LAB_07b1a278;
    }
    auVar49 = func_0x03b38d18();
    puVar42 = PTR_DAT_08794310;
    *(undefined1 **)((long)ppcVar11 + -0x110) = &il2cpp_UnityEngine_Debug__LogWarningFormat;
    *(undefined8 *)((long)ppcVar11 + -0x100) = 0x8d6b000;
    *(undefined8 *)((long)ppcVar11 + -0xf8) = 0;
    *(undefined1 (*) [16])((long)ppcVar11 + -0xf0) = auVar50;
    if ((bRam0000000008d816dd & 1) == 0) {
      func_0x03b38a70(PTR_DAT_08794310);
      func_0x03b38a70(PTR_DAT_08799b20);
      bRam0000000008d816dd = 1;
    }
    if (*(int *)(*(long *)puVar42 + 0xe4) == 0) {
      func_0x03b38bec();
    }
    if (cRam0000000008d6bada == '\0') {
      func_0x03b38a70(PTR_DAT_08794310);
      cRam0000000008d6bada = '\x01';
    }
    lVar19 = *(long *)puVar42;
    if (*(int *)(lVar19 + 0xe4) == 0) {
      func_0x03b38bec();
      lVar19 = *(long *)puVar42;
    }
    plVar34 = *(long **)(*(long *)(lVar19 + 0xb8) + 8);
    if (plVar34 != (long *)0x0) {
      lVar19 = *plVar34;
      uVar28 = (ulong)*(ushort *)(lVar19 + 0x12e);
      if (uVar28 == 0) goto LAB_07b1a3a8;
      piVar33 = (int *)(*(long *)(lVar19 + 0xb0) + 8);
      goto LAB_07b1a390;
    }
    auVar50 = func_0x03b38d18();
    puVar42 = PTR_DAT_08794310;
    *(undefined1 **)((long)ppcVar11 + -0x140) = &il2cpp_UnityEngine_Debug__LogWarningFormat;
    *(undefined8 *)((long)ppcVar11 + -0x138) = 0x8d6b000;
    *(undefined8 *)((long)ppcVar11 + -0x130) = 0x8d6b000;
    *(undefined8 *)((long)ppcVar11 + -0x128) = 0;
    *(undefined1 (*) [16])((long)ppcVar11 + -0x120) = auVar49;
    uVar23 = uVar45;
    if ((bRam0000000008d816de & 1) == 0) {
      func_0x03b38a70(PTR_DAT_08794310);
      func_0x03b38a70(PTR_DAT_08799d60);
      bRam0000000008d816de = 1;
    }
    if (*(int *)(*(long *)puVar42 + 0xe4) == 0) {
      func_0x03b38bec();
    }
    if (cRam0000000008d6bada == '\0') {
      func_0x03b38a70(PTR_DAT_08794310);
      cRam0000000008d6bada = '\x01';
    }
    lVar19 = *(long *)puVar42;
    if (*(int *)(lVar19 + 0xe4) == 0) {
      func_0x03b38bec();
      lVar19 = *(long *)puVar42;
    }
    plVar34 = *(long **)(*(long *)(lVar19 + 0xb8) + 8);
    if (plVar34 != (long *)0x0) {
      lVar19 = *plVar34;
      uVar28 = (ulong)*(ushort *)(lVar19 + 0x12e);
      if (uVar28 == 0) goto LAB_07b1a4c4;
      piVar33 = (int *)(*(long *)(lVar19 + 0xb0) + 8);
      goto LAB_07b1a4ac;
    }
    uVar28 = func_0x03b38d18();
    *(undefined1 **)((long)ppcVar11 + -0x160) = &il2cpp_UnityEngine_Debug__Assert;
    *(long *)((long)ppcVar11 + -0x150) = auVar50._8_8_;
    *(undefined8 *)((long)ppcVar11 + -0x148) = uVar45;
    if ((bRam0000000008d816df & 1) == 0) {
      func_0x03b38a70(PTR_DAT_08794310);
      func_0x03b38a70(PTR_DAT_08799b20);
      func_0x03b38a70(PTR_DAT_0883c4d8);
      bRam0000000008d816df = 1;
    }
    puVar42 = PTR_DAT_08794310;
    if ((uVar28 & 1) != 0) {
      return;
    }
    if (*(int *)(*(long *)PTR_DAT_08794310 + 0xe4) == 0) {
      func_0x03b38bec();
    }
    if (cRam0000000008d6bada == '\0') {
      func_0x03b38a70(PTR_DAT_08794310);
      cRam0000000008d6bada = '\x01';
    }
    lVar19 = *(long *)puVar42;
    if (*(int *)(lVar19 + 0xe4) == 0) {
      func_0x03b38bec();
      lVar19 = *(long *)puVar42;
    }
    plVar34 = *(long **)(*(long *)(lVar19 + 0xb8) + 8);
    if (plVar34 != (long *)0x0) {
      lVar19 = *plVar34;
      uVar28 = (ulong)*(ushort *)(lVar19 + 0x12e);
      uVar45 = *(undefined8 *)PTR_DAT_0883c4d8;
      if (uVar28 == 0) goto LAB_07b1a5fc;
      piVar33 = (int *)(*(long *)(lVar19 + 0xb0) + 8);
      goto LAB_07b1a5e4;
    }
    auVar49 = func_0x03b38d18();
    *(undefined1 **)((long)ppcVar11 + -0x180) = &il2cpp_UnityEngine_Debug__Assert;
    *(long *)((long)ppcVar11 + -0x178) = auVar50._0_8_;
    *(undefined8 *)((long)ppcVar11 + -0x170) = 0x8d6b000;
    *(undefined8 *)((long)ppcVar11 + -0x168) = 0;
    if ((bRam0000000008d816e0 & 1) == 0) {
      func_0x03b38a70(PTR_DAT_08794310);
      func_0x03b38a70(PTR_DAT_08799b20);
      bRam0000000008d816e0 = 1;
    }
    puVar42 = PTR_DAT_08794310;
    if ((auVar49._0_8_ & 1) != 0) {
      return;
    }
    if (*(int *)(*(long *)PTR_DAT_08794310 + 0xe4) == 0) {
      func_0x03b38bec();
    }
    if (cRam0000000008d6bada == '\0') {
      func_0x03b38a70(PTR_DAT_08794310);
      cRam0000000008d6bada = '\x01';
    }
    lVar19 = *(long *)puVar42;
    if (*(int *)(lVar19 + 0xe4) == 0) {
      func_0x03b38bec();
      lVar19 = *(long *)puVar42;
    }
    plVar34 = *(long **)(*(long *)(lVar19 + 0xb8) + 8);
    if (plVar34 != (long *)0x0) {
      lVar19 = *plVar34;
      uVar28 = (ulong)*(ushort *)(lVar19 + 0x12e);
      if (uVar28 == 0) goto LAB_07b1a718;
      piVar33 = (int *)(*(long *)(lVar19 + 0xb0) + 8);
      goto LAB_07b1a700;
    }
    auVar50 = func_0x03b38d18();
    *(undefined1 **)((long)ppcVar11 + -0x1b0) = &il2cpp_UnityEngine_Debug__AssertFormat;
    *(undefined8 *)((long)ppcVar11 + -0x1a0) = 0;
    *(undefined8 *)((long)ppcVar11 + -0x198) = 0x8d6b000;
    *(undefined8 *)((long)ppcVar11 + -400) = 0;
    *(long *)((long)ppcVar11 + -0x188) = auVar49._8_8_;
    if ((bRam0000000008d816e1 & 1) == 0) {
      func_0x03b38a70(PTR_DAT_08794310);
      func_0x03b38a70(PTR_DAT_08799b20);
      bRam0000000008d816e1 = 1;
    }
    puVar42 = PTR_DAT_08794310;
    if ((auVar50._0_8_ & 1) != 0) {
      return;
    }
    if (*(int *)(*(long *)PTR_DAT_08794310 + 0xe4) == 0) {
      func_0x03b38bec();
    }
    if (cRam0000000008d6bada == '\0') {
      func_0x03b38a70(PTR_DAT_08794310);
      cRam0000000008d6bada = '\x01';
    }
    lVar19 = *(long *)puVar42;
    if (*(int *)(lVar19 + 0xe4) == 0) {
      func_0x03b38bec();
      lVar19 = *(long *)puVar42;
    }
    plVar34 = *(long **)(*(long *)(lVar19 + 0xb8) + 8);
    if (plVar34 != (long *)0x0) {
      lVar19 = *plVar34;
      uVar28 = (ulong)*(ushort *)(lVar19 + 0x12e);
      if (uVar28 == 0) goto LAB_07b1a840;
      piVar33 = (int *)(*(long *)(lVar19 + 0xb0) + 8);
      goto LAB_07b1a828;
    }
    uVar45 = func_0x03b38d18();
    puVar42 = PTR_DAT_08794310;
    *(undefined1 **)((long)ppcVar11 + -0x1d0) = &il2cpp_UnityEngine_Debug__LogAssertion;
    *(undefined8 *)((long)ppcVar11 + -0x1c8) = 0;
    *(long *)((long)ppcVar11 + -0x1c0) = auVar50._8_8_;
    *(undefined8 *)((long)ppcVar11 + -0x1b8) = uVar23;
    if ((bRam0000000008d816e2 & 1) == 0) {
      func_0x03b38a70(PTR_DAT_08794310);
      func_0x03b38a70(PTR_DAT_08799b20);
      bRam0000000008d816e2 = 1;
    }
    if (*(int *)(*(long *)puVar42 + 0xe4) == 0) {
      func_0x03b38bec();
    }
    if (cRam0000000008d6bada == '\0') {
      func_0x03b38a70(PTR_DAT_08794310);
      cRam0000000008d6bada = '\x01';
    }
    lVar19 = *(long *)puVar42;
    if (*(int *)(lVar19 + 0xe4) == 0) {
      func_0x03b38bec();
      lVar19 = *(long *)puVar42;
    }
    plVar34 = *(long **)(*(long *)(lVar19 + 0xb8) + 8);
    if (plVar34 != (long *)0x0) {
      lVar19 = *plVar34;
      uVar28 = (ulong)*(ushort *)(lVar19 + 0x12e);
      if (uVar28 == 0) goto LAB_07b1a950;
      piVar33 = (int *)(*(long *)(lVar19 + 0xb0) + 8);
      goto LAB_07b1a938;
    }
    auVar49 = func_0x03b38d18();
    puVar42 = PTR_DAT_08794310;
    *(undefined1 **)((long)ppcVar11 + -0x200) = &il2cpp_UnityEngine_Debug__LogAssertionFormat;
    *(undefined8 *)((long)ppcVar11 + -0x1f0) = 0x8d6b000;
    *(undefined8 *)((long)ppcVar11 + -0x1e8) = 0x8d6b000;
    *(undefined8 *)((long)ppcVar11 + -0x1e0) = 0;
    *(undefined8 *)((long)ppcVar11 + -0x1d8) = uVar45;
    if ((bRam0000000008d816e3 & 1) == 0) {
      func_0x03b38a70(PTR_DAT_08794310);
      func_0x03b38a70(PTR_DAT_08799b20);
      bRam0000000008d816e3 = 1;
    }
    if (*(int *)(*(long *)puVar42 + 0xe4) == 0) {
      func_0x03b38bec();
    }
    if (cRam0000000008d6bada == '\0') {
      func_0x03b38a70(PTR_DAT_08794310);
      cRam0000000008d6bada = '\x01';
    }
    lVar19 = *(long *)puVar42;
    if (*(int *)(lVar19 + 0xe4) == 0) {
      func_0x03b38bec();
      lVar19 = *(long *)puVar42;
    }
    plVar34 = *(long **)(*(long *)(lVar19 + 0xb8) + 8);
    if (plVar34 == (long *)0x0) {
      func_0x03b38d18();
      *(undefined1 **)((long)ppcVar11 + -0x210) = &il2cpp_UnityEngine_Debug__get_isDebugBuild;
      *(long *)((long)ppcVar11 + -0x208) = auVar49._8_8_;
      if (pcRam0000000008d816e8 == (code *)0x0) {
        pcRam0000000008d816e8 = (code *)func_0x03b38a34(&UNK_0196d288);
      }
                    /* WARNING: Could not recover jumptable at 0x07b1aacc. Too many branches */
                    /* WARNING: Treating indirect jump as call */
      (*pcRam0000000008d816e8)();
      return;
    }
    lVar19 = *plVar34;
    uVar28 = (ulong)*(ushort *)(lVar19 + 0x12e);
    if (uVar28 == 0) goto LAB_07b1aa60;
    piVar33 = (int *)(*(long *)(lVar19 + 0xb0) + 8);
    goto LAB_07b1aa48;
  }
  if (*(int *)(lVar19 + 0xe4) == 0) {
    func_0x03b38bec();
  }
  if (cRam0000000008d6d55e == '\0') {
    func_0x03b38a70(PTR_DAT_087a6ec0);
    cRam0000000008d6d55e = '\x01';
  }
  lVar19 = *(long *)puVar43;
  if (*(int *)(lVar19 + 0xe4) == 0) {
    func_0x03b38bec();
    lVar19 = *(long *)puVar43;
  }
  puVar42 = PTR_DAT_087a14a0;
  if (**(long **)(lVar19 + 0xb8) != 0) {
    plVar37 = *(long **)(**(long **)(lVar19 + 0xb8) + 0x10);
    plVar36 = (long *)0x0;
    if (plVar37 != (long *)0x0) {
      lVar19 = *plVar37;
      uVar28 = (ulong)*(ushort *)(lVar19 + 0x12e);
      if (uVar28 != 0) {
        piVar33 = (int *)(*(long *)(lVar19 + 0xb0) + 8);
        do {
          if (*(long *)(piVar33 + -2) == *(long *)PTR_DAT_087a14a0) {
            puVar20 = (undefined8 *)(lVar19 + (long)(*piVar33 + 4) * 0x10 + 0x138);
            goto LAB_03ecbdc8;
          }
          uVar28 = uVar28 - 1;
          piVar33 = piVar33 + 4;
        } while (uVar28 != 0);
      }
      plVar26 = (long *)0x4;
      puVar20 = (undefined8 *)func_0x03b70e70(plVar37);
LAB_03ecbdc8:
      uVar13 = (*(code *)*puVar20)(plVar37,puVar20[1]);
      plVar36 = (long *)(ulong)uVar13;
      if (cRam0000000008d6d55e == '\0') {
        func_0x03b38a70(PTR_DAT_087a6ec0);
        cRam0000000008d6d55e = '\x01';
      }
      lVar19 = *(long *)puVar43;
      if (*(int *)(lVar19 + 0xe4) == 0) {
        func_0x03b38bec();
        lVar19 = *(long *)puVar43;
      }
      unaff_x27 = puVar42;
      if (**(long **)(lVar19 + 0xb8) != 0) {
        plVar37 = *(long **)(**(long **)(lVar19 + 0xb8) + 0x80);
        plVar40 = (long *)0x0;
        if (plVar37 != (long *)0x0) {
          lVar19 = *plVar37;
          uVar28 = (ulong)*(ushort *)(lVar19 + 0x12e);
          if (uVar28 != 0) {
            piVar33 = (int *)(*(long *)(lVar19 + 0xb0) + 8);
            do {
              if (*(long *)(piVar33 + -2) == *(long *)PTR_DAT_087a7020) {
                puVar20 = (undefined8 *)(lVar19 + (long)*piVar33 * 0x10 + 0x138);
                goto LAB_03ecbe70;
              }
              uVar28 = uVar28 - 1;
              piVar33 = piVar33 + 4;
            } while (uVar28 != 0);
          }
          puVar20 = (undefined8 *)func_0x03b70e70(plVar37,*(long *)PTR_DAT_087a7020,0);
LAB_03ecbe70:
          plVar26 = (long *)puVar20[1];
          uVar14 = (*(code *)*puVar20)(plVar37,uVar45);
          plVar40 = (long *)(ulong)uVar14;
          if (cRam0000000008d6d55e == '\0') {
            func_0x03b38a70(PTR_DAT_087a6ec0);
            cRam0000000008d6d55e = '\x01';
          }
          lVar19 = *(long *)puVar43;
          if (*(int *)(lVar19 + 0xe4) == 0) {
            func_0x03b38bec();
            lVar19 = *(long *)puVar43;
          }
          puVar41 = PTR_DAT_087a7000;
          if (**(long **)(lVar19 + 0xb8) != 0) {
            plVar18 = (long *)il2cpp_Analytics__get_EventsWhitelist();
            uVar23 = func_0x03d8829c(uVar45,0);
            plVar26 = *(long **)puVar41;
            uVar28 = func_0x04a30fe4(plVar18,uVar23);
            unaff_x28 = puVar41;
            if ((uVar28 & 1) == 0) {
              if (*(int *)(*(long *)puVar43 + 0xe4) == 0) {
                func_0x03b38bec();
              }
              if (cRam0000000008d6d55e == '\0') {
                func_0x03b38a70(PTR_DAT_087a6ec0);
                cRam0000000008d6d55e = '\x01';
              }
              lVar19 = *(long *)puVar43;
              if (*(int *)(lVar19 + 0xe4) == 0) {
                func_0x03b38bec();
                lVar19 = *(long *)puVar43;
              }
              if ((**(long **)(lVar19 + 0xb8) == 0) ||
                 (plVar18 = *(long **)(**(long **)(lVar19 + 0xb8) + 200), plVar18 == (long *)0x0))
              goto LAB_03ecc454;
              lVar19 = *plVar18;
              uVar28 = (ulong)*(ushort *)(lVar19 + 0x12e);
              if (uVar28 != 0) {
                piVar33 = (int *)(*(long *)(lVar19 + 0xb0) + 8);
                do {
                  if (*(long *)(piVar33 + -2) == *(long *)PTR_DAT_087a7010) {
                    puVar20 = (undefined8 *)(lVar19 + (long)(*piVar33 + 2) * 0x10 + 0x138);
                    goto LAB_03ecbfa4;
                  }
                  uVar28 = uVar28 - 1;
                  piVar33 = piVar33 + 4;
                } while (uVar28 != 0);
              }
              plVar26 = (long *)0x2;
              puVar20 = (undefined8 *)func_0x03b70e70(plVar18);
LAB_03ecbfa4:
              uVar15 = (*(code *)*puVar20)(plVar18,puVar20[1]);
            }
            else {
              uVar15 = 1;
            }
            if (((uVar13 | uVar14 ^ 0xffffffff) & 1) == 0) {
              return;
            }
            if (((uVar15 | uVar13 ^ 1) & 1) == 0) {
              return;
            }
            if (plVar34 == (long *)0x0) {
              plVar34 = (long *)func_0x03b38d08(*(undefined8 *)PTR_DAT_087949e8);
              func_0x066f6910(plVar34,*(undefined8 *)PTR_DAT_087949e0);
            }
            if (*(int *)(*(long *)puVar43 + 0xe4) == 0) {
              func_0x03b38bec();
            }
            if (cRam0000000008d6d55e == '\0') {
              func_0x03b38a70(PTR_DAT_087a6ec0);
              cRam0000000008d6d55e = '\x01';
            }
            lVar19 = *(long *)puVar43;
            if (*(int *)(lVar19 + 0xe4) == 0) {
              func_0x03b38bec();
              lVar19 = *(long *)puVar43;
            }
            if ((**(long **)(lVar19 + 0xb8) != 0) &&
               (plVar36 = *(long **)(**(long **)(lVar19 + 0xb8) + 0x88), plVar36 != (long *)0x0)) {
              lVar19 = *plVar36;
              uVar28 = (ulong)*(ushort *)(lVar19 + 0x12e);
              if (uVar28 != 0) {
                piVar33 = (int *)(*(long *)(lVar19 + 0xb0) + 8);
                do {
                  if (*(long *)(piVar33 + -2) == *(long *)PTR_DAT_087a7028) {
                    puVar20 = (undefined8 *)(lVar19 + (long)*piVar33 * 0x10 + 0x138);
                    goto LAB_03ecc094;
                  }
                  uVar28 = uVar28 - 1;
                  piVar33 = piVar33 + 4;
                } while (uVar28 != 0);
              }
              plVar26 = (long *)0x0;
              puVar20 = (undefined8 *)func_0x03b70e70(plVar36);
LAB_03ecc094:
              uVar23 = (*(code *)*puVar20)(plVar36,puVar20[1]);
              uVar16 = func_0x03d97850(uVar23,0);
              *(undefined4 *)((long)ppcVar11 + -0x54) = uVar16;
              plVar37 = (long *)func_0x03b38bf4(*(undefined8 *)(PTR_DAT_08794570 + 0x48),
                                                (undefined1 *)((long)ppcVar11 + -0x54));
              puVar41 = PTR_DAT_08799a00;
              if (plVar34 != (long *)0x0) {
                uVar31 = *(ulong *)PTR_DAT_08799a00;
                func_0x066f7694(plVar34,*(undefined8 *)PTR_DAT_087a7068);
                plVar26 = plVar37;
                if (cRam0000000008d6d55e == '\0') {
                  func_0x03b38a70(PTR_DAT_087a6ec0);
                  cRam0000000008d6d55e = '\x01';
                  plVar26 = plVar37;
                }
                lVar19 = *(long *)puVar43;
                if (*(int *)(lVar19 + 0xe4) == 0) {
                  func_0x03b38bec();
                  lVar19 = *(long *)puVar43;
                }
                plVar40 = (long *)puVar41;
                if ((**(long **)(lVar19 + 0xb8) != 0) &&
                   (plVar36 = *(long **)(**(long **)(lVar19 + 0xb8) + 0x90), plVar36 != (long *)0x0)
                   ) {
                  lVar19 = *plVar36;
                  uVar28 = (ulong)*(ushort *)(lVar19 + 0x12e);
                  if (uVar28 != 0) {
                    piVar33 = (int *)(*(long *)(lVar19 + 0xb0) + 8);
                    do {
                      if (*(long *)(piVar33 + -2) == *(long *)PTR_DAT_087a7018) {
                        puVar20 = (undefined8 *)(lVar19 + (long)(*piVar33 + 2) * 0x10 + 0x138);
                        goto LAB_03ecc188;
                      }
                      uVar28 = uVar28 - 1;
                      piVar33 = piVar33 + 4;
                    } while (uVar28 != 0);
                  }
                  puVar20 = (undefined8 *)func_0x03b70e70(plVar36,*(long *)PTR_DAT_087a7018,2);
LAB_03ecc188:
                  plVar26 = (long *)(*(code *)*puVar20)(plVar36,puVar20[1]);
                  uVar31 = *(ulong *)puVar41;
                  func_0x066f7694(plVar34,*(undefined8 *)PTR_DAT_087a7060);
                  if (cRam0000000008d6d55e == '\0') {
                    func_0x03b38a70(PTR_DAT_087a6ec0);
                    cRam0000000008d6d55e = '\x01';
                  }
                  lVar19 = *(long *)puVar43;
                  if (*(int *)(lVar19 + 0xe4) == 0) {
                    func_0x03b38bec();
                    lVar19 = *(long *)puVar43;
                  }
                  if (**(long **)(lVar19 + 0xb8) != 0) {
                    plVar37 = *(long **)(**(long **)(lVar19 + 0xb8) + 0x98);
                    plVar36 = (long *)0x0;
                    if (plVar37 != (long *)0x0) {
                      lVar19 = *plVar37;
                      uVar28 = (ulong)*(ushort *)(lVar19 + 0x12e);
                      if (uVar28 != 0) {
                        piVar33 = (int *)(*(long *)(lVar19 + 0xb0) + 8);
                        do {
                          if (*(long *)(piVar33 + -2) == *(long *)PTR_DAT_087a7008) {
                            puVar20 = (undefined8 *)(lVar19 + (long)(*piVar33 + 1) * 0x10 + 0x138);
                            goto LAB_03ecc24c;
                          }
                          uVar28 = uVar28 - 1;
                          piVar33 = piVar33 + 4;
                        } while (uVar28 != 0);
                      }
                      plVar26 = (long *)0x1;
                      puVar20 = (undefined8 *)func_0x03b70e70(plVar37);
LAB_03ecc24c:
                      plVar36 = (long *)(*(code *)*puVar20)(plVar37,puVar20[1]);
                      uVar28 = func_0x07ffa468(plVar36,0);
                      if ((uVar28 & 1) == 0) {
                        uVar31 = *(ulong *)puVar41;
                        func_0x066f7694(plVar34,*(undefined8 *)PTR_DAT_087a7038);
                        plVar26 = plVar36;
                      }
                      plVar36 = (long *)func_0x03b38d08(*(undefined8 *)PTR_DAT_087949e8);
                      func_0x066f6910(plVar36,*(undefined8 *)PTR_DAT_087949e0);
                      puVar41 = PTR_DAT_08794a00;
                      if (plVar36 != (long *)0x0) {
                        func_0x066f76a8(plVar36,*(undefined8 *)PTR_DAT_087a7070,uVar45,
                                        *(undefined8 *)PTR_DAT_08794a00);
                        if (*(int *)(*(long *)puVar43 + 0xe4) == 0) {
                          func_0x03b38bec();
                        }
                        uVar23 = il2cpp_Analytics__CreateAdjustProductEventData(plVar34);
                        plVar26 = (long *)func_0x077a2174(uVar23,0);
                        uVar31 = *(ulong *)puVar41;
                        func_0x066f76a8(plVar36,*(undefined8 *)PTR_DAT_087a7030);
                        if (cRam0000000008d6d55e == '\0') {
                          func_0x03b38a70(PTR_DAT_087a6ec0);
                          cRam0000000008d6d55e = '\x01';
                        }
                        lVar19 = *(long *)puVar43;
                        if (*(int *)(lVar19 + 0xe4) == 0) {
                          func_0x03b38bec();
                          lVar19 = *(long *)puVar43;
                        }
                        plVar40 = (long *)puVar41;
                        if (**(long **)(lVar19 + 0xb8) != 0) {
                          plVar37 = *(long **)(**(long **)(lVar19 + 0xb8) + 0x10);
                          plVar34 = (long *)0x0;
                          if (plVar37 != (long *)0x0) goto code_r0x03ecc350;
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
  auVar50 = func_0x03b38d18();
  puVar42 = PTR_DAT_087949e8;
  puVar41 = PTR_DAT_087949e0;
  plVar37 = auVar50._0_8_;
  *(undefined8 *)((long)ppcVar11 + -0xc0) = unaff_x29;
  *(code **)((long)ppcVar11 + -0xb8) = il2cpp_Analytics__InAppPurchaseContentApplied;
  *(undefined **)((long)ppcVar11 + -0xb0) = unaff_x28;
  *(undefined **)((long)ppcVar11 + -0xa8) = unaff_x27;
  *(undefined8 *)((long)ppcVar11 + -0xa0) = 0x8d6d000;
  *(undefined **)((long)ppcVar11 + -0x98) = puVar43;
  *(long **)((long)ppcVar11 + -0x90) = plVar18;
  *(long **)((long)ppcVar11 + -0x88) = plVar40;
  *(long **)((long)ppcVar11 + -0x80) = plVar36;
  *(long **)((long)ppcVar11 + -0x78) = plVar34;
  *(long **)((long)ppcVar11 + -0x70) = plVar30;
  *(undefined8 *)((long)ppcVar11 + -0x68) = uVar45;
  uVar28 = uVar31;
  in_x4 = uVar22;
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
  plVar40 = (long *)func_0x03b38d08(*(undefined8 *)puVar42);
  func_0x066f6910(plVar40,*(undefined8 *)puVar41);
  if ((plVar37 == (long *)0x0) ||
     (uVar45 = (**(code **)(*plVar37 + 0x168))(plVar37,*(undefined8 *)(*plVar37 + 0x170)),
     puVar4 = PTR_DAT_087a7078, puVar39 = PTR_DAT_087a6fe8, puVar38 = PTR_DAT_087a6fd8,
     puVar35 = PTR_DAT_087a6f90, puVar43 = PTR_DAT_087a6ec0, puVar41 = PTR_DAT_08794a00,
     plVar40 == (long *)0x0)) {
    func_0x03b38d18();
    puVar41 = PTR_DAT_087a6ec0;
    puVar10 = (undefined8 *)((long)ppcVar11 + -0xe0);
    *(code **)((long)ppcVar11 + -0xe0) = il2cpp_Analytics__InAppPurchaseRestored;
    *(ulong *)((long)ppcVar11 + -0xd0) = uVar31;
    *(ulong *)((long)ppcVar11 + -200) = uVar22 & 0xffffffff;
    if ((bRam0000000008d6d44b & 1) == 0) {
      func_0x03b38a70(PTR_DAT_087a6ec0);
      func_0x03b38a70(PTR_DAT_087a7080);
      bRam0000000008d6d44b = 1;
    }
    puVar43 = PTR_DAT_087a7080;
    if (*(int *)(*(long *)puVar41 + 0xe4) == 0) {
      func_0x03b38bec();
    }
    uVar45 = *(undefined8 *)puVar43;
    pauVar1 = (undefined1 (*) [16])((long)ppcVar11 + -0xd0);
    plVar34 = (long *)0x0;
    plVar30 = (long *)0x0;
    ppcVar11 = (code **)((long)ppcVar11 + -0xc0);
    pcStack_3b0 = (code *)*puVar10;
    puVar41 = (undefined *)0x8d6d000;
    auVar3 = *pauVar1;
  }
  else {
    func_0x066f76a8(plVar40,*(undefined8 *)PTR_DAT_087a6f88,uVar45,*(undefined8 *)PTR_DAT_08794a00);
    func_0x066f76a8(plVar40,*(undefined8 *)puVar39,auVar50._8_8_,*(undefined8 *)puVar41);
    func_0x066f76a8(plVar40,*(undefined8 *)puVar35,plVar26,*(undefined8 *)puVar41);
    uVar28 = *(ulong *)puVar41;
    func_0x066f76a8(plVar40,*(undefined8 *)puVar38,uVar31);
    if (*(int *)(*(long *)puVar43 + 0xe4) == 0) {
      func_0x03b38bec();
    }
    uVar45 = *(undefined8 *)puVar4;
    plVar30 = (long *)(ulong)((uint)uVar22 & 1);
    pauVar1 = (undefined1 (*) [16])((long)ppcVar11 + -0x70);
    plVar26 = *(long **)((long)ppcVar11 + -0x78);
    auVar50._8_8_ = *(undefined8 *)((long)ppcVar11 + -0x80);
    auVar50._0_8_ = *(undefined8 *)((long)ppcVar11 + -0x90);
    puVar20 = (undefined8 *)((long)ppcVar11 + -0x88);
    puVar42 = *(undefined **)((long)ppcVar11 + -0xa0);
    puVar2 = (undefined8 *)((long)ppcVar11 + -0x98);
    unaff_x28 = *(undefined **)((long)ppcVar11 + -0xb0);
    unaff_x27 = *(undefined **)((long)ppcVar11 + -0xa8);
    unaff_x29 = *(undefined8 *)((long)ppcVar11 + -0xc0);
    pcStack_3b0 = *(code **)((long)ppcVar11 + -0xb8);
    ppcVar11 = (code **)((long)ppcVar11 + -0x60);
    plVar34 = plVar40;
    plVar40 = (long *)*puVar20;
    puVar41 = (undefined *)*puVar2;
    auVar3 = *pauVar1;
  }
  goto code_r0x03ecbb44;
  while( true ) {
    uVar28 = uVar28 - 1;
    piVar33 = piVar33 + 4;
    if (uVar28 == 0) break;
LAB_07b19e1c:
    if (*(long *)(piVar33 + -2) == *(long *)PTR_DAT_08799b20) {
      puVar20 = (undefined8 *)(lVar19 + (long)(*piVar33 + 7) * 0x10 + 0x138);
      goto LAB_07b19e54;
    }
  }
LAB_07b19e34:
  puVar20 = (undefined8 *)func_0x03b70e70(plVar34,*(long *)PTR_DAT_08799b20,7);
LAB_07b19e54:
                    /* WARNING: Could not recover jumptable at 0x07b19e6c. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)*puVar20)(plVar34,0,uVar21,puVar20[1]);
  return;
  while( true ) {
    uVar28 = uVar28 - 1;
    piVar33 = piVar33 + 4;
    if (uVar28 == 0) break;
LAB_07b19f2c:
    if (*(long *)(piVar33 + -2) == *(long *)PTR_DAT_08799b20) {
      puVar20 = (undefined8 *)(lVar19 + (long)(*piVar33 + 8) * 0x10 + 0x138);
      goto LAB_07b19f64;
    }
  }
LAB_07b19f44:
  puVar20 = (undefined8 *)func_0x03b70e70(plVar34,*(long *)PTR_DAT_08799b20,8);
LAB_07b19f64:
                    /* WARNING: Could not recover jumptable at 0x07b19f84. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)*puVar20)(plVar34,0,auVar49._0_8_,auVar49._8_8_,puVar20[1]);
  return;
  while( true ) {
    uVar28 = uVar28 - 1;
    piVar33 = piVar33 + 4;
    if (uVar28 == 0) break;
LAB_07b1a044:
    if (*(long *)(piVar33 + -2) == *(long *)PTR_DAT_08799b20) {
      puVar20 = (undefined8 *)(lVar19 + (long)(*piVar33 + 0xe) * 0x10 + 0x138);
      goto LAB_07b1a07c;
    }
  }
LAB_07b1a05c:
  puVar20 = (undefined8 *)func_0x03b70e70(plVar34,*(long *)PTR_DAT_08799b20,0xe);
LAB_07b1a07c:
                    /* WARNING: Could not recover jumptable at 0x07b1a09c. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)*puVar20)(plVar34,0,auVar50._0_8_,auVar50._8_8_,puVar20[1]);
  return;
  while( true ) {
    uVar28 = uVar28 - 1;
    piVar33 = piVar33 + 4;
    if (uVar28 == 0) break;
LAB_07b1a160:
    if (*(long *)(piVar33 + -2) == *(long *)PTR_DAT_08799d60) {
      puVar20 = (undefined8 *)(lVar19 + (long)*piVar33 * 0x10 + 0x138);
      goto LAB_07b1a194;
    }
  }
LAB_07b1a178:
  puVar20 = (undefined8 *)func_0x03b70e70(plVar34,*(long *)PTR_DAT_08799d60,0);
LAB_07b1a194:
                    /* WARNING: Could not recover jumptable at 0x07b1a1b8. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)*puVar20)(plVar34,0,auVar49._0_8_,auVar49._8_8_,uVar27,puVar20[1]);
  return;
  while( true ) {
    uVar28 = uVar28 - 1;
    piVar33 = piVar33 + 4;
    if (uVar28 == 0) break;
LAB_07b1a278:
    if (*(long *)(piVar33 + -2) == *(long *)PTR_DAT_08799b20) {
      puVar20 = (undefined8 *)(lVar19 + (long)(*piVar33 + 8) * 0x10 + 0x138);
      goto LAB_07b1a2b0;
    }
  }
LAB_07b1a290:
  puVar20 = (undefined8 *)func_0x03b70e70(plVar34,*(long *)PTR_DAT_08799b20,8);
LAB_07b1a2b0:
                    /* WARNING: Could not recover jumptable at 0x07b1a2d0. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)*puVar20)(plVar34,2,auVar50._0_8_,auVar50._8_8_,puVar20[1]);
  return;
  while( true ) {
    uVar28 = uVar28 - 1;
    piVar33 = piVar33 + 4;
    if (uVar28 == 0) break;
LAB_07b1a390:
    if (*(long *)(piVar33 + -2) == *(long *)PTR_DAT_08799b20) {
      puVar20 = (undefined8 *)(lVar19 + (long)(*piVar33 + 0xe) * 0x10 + 0x138);
      goto LAB_07b1a3c8;
    }
  }
LAB_07b1a3a8:
  puVar20 = (undefined8 *)func_0x03b70e70(plVar34,*(long *)PTR_DAT_08799b20,0xe);
LAB_07b1a3c8:
                    /* WARNING: Could not recover jumptable at 0x07b1a3e8. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)*puVar20)(plVar34,2,auVar49._0_8_,auVar49._8_8_,puVar20[1]);
  return;
  while( true ) {
    uVar28 = uVar28 - 1;
    piVar33 = piVar33 + 4;
    if (uVar28 == 0) break;
LAB_07b1a4ac:
    if (*(long *)(piVar33 + -2) == *(long *)PTR_DAT_08799d60) {
      puVar20 = (undefined8 *)(lVar19 + (long)*piVar33 * 0x10 + 0x138);
      goto LAB_07b1a4e0;
    }
  }
LAB_07b1a4c4:
  puVar20 = (undefined8 *)func_0x03b70e70(plVar34,*(long *)PTR_DAT_08799d60,0);
LAB_07b1a4e0:
                    /* WARNING: Could not recover jumptable at 0x07b1a504. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)*puVar20)(plVar34,2,auVar50._0_8_,auVar50._8_8_,uVar45,puVar20[1]);
  return;
  while( true ) {
    uVar28 = uVar28 - 1;
    piVar33 = piVar33 + 4;
    if (uVar28 == 0) break;
LAB_07b1a5e4:
    if (*(long *)(piVar33 + -2) == *(long *)PTR_DAT_08799b20) {
      puVar20 = (undefined8 *)(lVar19 + (long)(*piVar33 + 7) * 0x10 + 0x138);
      goto LAB_07b1a61c;
    }
  }
LAB_07b1a5fc:
  puVar20 = (undefined8 *)func_0x03b70e70(plVar34,*(long *)PTR_DAT_08799b20,7);
LAB_07b1a61c:
                    /* WARNING: Could not recover jumptable at 0x07b1a634. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)*puVar20)(plVar34,1,uVar45,puVar20[1]);
  return;
  while( true ) {
    uVar28 = uVar28 - 1;
    piVar33 = piVar33 + 4;
    if (uVar28 == 0) break;
LAB_07b1a700:
    if (*(long *)(piVar33 + -2) == *(long *)PTR_DAT_08799b20) {
      puVar20 = (undefined8 *)(lVar19 + (long)(*piVar33 + 7) * 0x10 + 0x138);
      goto LAB_07b1a738;
    }
  }
LAB_07b1a718:
  puVar20 = (undefined8 *)func_0x03b70e70(plVar34,*(long *)PTR_DAT_08799b20,7);
LAB_07b1a738:
                    /* WARNING: Could not recover jumptable at 0x07b1a750. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)*puVar20)(plVar34,1,auVar49._8_8_,puVar20[1]);
  return;
  while( true ) {
    uVar28 = uVar28 - 1;
    piVar33 = piVar33 + 4;
    if (uVar28 == 0) break;
LAB_07b1a828:
    if (*(long *)(piVar33 + -2) == *(long *)PTR_DAT_08799b20) {
      puVar20 = (undefined8 *)(lVar19 + (long)(*piVar33 + 0xe) * 0x10 + 0x138);
      goto LAB_07b1a860;
    }
  }
LAB_07b1a840:
  puVar20 = (undefined8 *)func_0x03b70e70(plVar34,*(long *)PTR_DAT_08799b20,0xe);
LAB_07b1a860:
                    /* WARNING: Could not recover jumptable at 0x07b1a880. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)*puVar20)(plVar34,1,auVar50._8_8_,uVar23,puVar20[1]);
  return;
  while( true ) {
    uVar28 = uVar28 - 1;
    piVar33 = piVar33 + 4;
    if (uVar28 == 0) break;
LAB_07b1a938:
    if (*(long *)(piVar33 + -2) == *(long *)PTR_DAT_08799b20) {
      puVar20 = (undefined8 *)(lVar19 + (long)(*piVar33 + 7) * 0x10 + 0x138);
      goto LAB_07b1a970;
    }
  }
LAB_07b1a950:
  puVar20 = (undefined8 *)func_0x03b70e70(plVar34,*(long *)PTR_DAT_08799b20,7);
LAB_07b1a970:
                    /* WARNING: Could not recover jumptable at 0x07b1a988. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)*puVar20)(plVar34,1,uVar45,puVar20[1]);
  return;
  while( true ) {
    uVar28 = uVar28 - 1;
    piVar33 = piVar33 + 4;
    if (uVar28 == 0) break;
LAB_07b1aa48:
    if (*(long *)(piVar33 + -2) == *(long *)PTR_DAT_08799b20) {
      puVar20 = (undefined8 *)(lVar19 + (long)(*piVar33 + 0xe) * 0x10 + 0x138);
      goto LAB_07b1aa80;
    }
  }
LAB_07b1aa60:
  puVar20 = (undefined8 *)func_0x03b70e70(plVar34,*(long *)PTR_DAT_08799b20,0xe);
LAB_07b1aa80:
                    /* WARNING: Could not recover jumptable at 0x07b1aaa0. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)*puVar20)(plVar34,1,auVar49._0_8_,auVar49._8_8_,puVar20[1]);
  return;
code_r0x03ecc350:
  lVar19 = *plVar37;
  uVar28 = (ulong)*(ushort *)(lVar19 + 0x12e);
  if (uVar28 != 0) {
    piVar33 = (int *)(*(long *)(lVar19 + 0xb0) + 8);
    do {
      if (*(long *)(piVar33 + -2) == *(long *)puVar42) {
        puVar20 = (undefined8 *)(lVar19 + (long)(*piVar33 + 8) * 0x10 + 0x138);
        goto LAB_03ecc3a0;
      }
      uVar28 = uVar28 - 1;
      piVar33 = piVar33 + 4;
    } while (uVar28 != 0);
  }
  puVar20 = (undefined8 *)func_0x03b70e70(plVar37,*(long *)puVar42,8);
LAB_03ecc3a0:
  uVar28 = (*(code *)*puVar20)(plVar37,puVar20[1]);
  if ((uVar28 & 1) != 0) {
    lVar19 = *(long *)puVar43;
    if (*(int *)(lVar19 + 0xe4) == 0) {
      func_0x03b38bec();
      lVar19 = *(long *)puVar43;
    }
    func_0x066f76a8(plVar36,*(undefined8 *)PTR_DAT_087a7058,
                    *(undefined8 *)(*(long *)(lVar19 + 0xb8) + 8),*(undefined8 *)puVar41);
  }
  if ((int)plVar30 == 0) {
    if (*(int *)(*(long *)PTR_DAT_087a6ff8 + 0xe4) == 0) {
      func_0x03b38bec();
    }
    func_0x045176a0(plVar36,0);
  }
  if (*(int *)(*(long *)puVar43 + 0xe4) == 0) {
    func_0x03b38bec();
  }
  il2cpp_Analytics__AdjustDebugEvent(*(undefined8 *)PTR_DAT_087a7040,uVar45,plVar30,plVar36);
  return;
}


