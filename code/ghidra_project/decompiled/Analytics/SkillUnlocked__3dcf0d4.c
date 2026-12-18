// Analytics::SkillUnlocked
// ELF VA: 0x3dcf0d4  (Ghidra address 0x3ecf0d4, image base 0x100000)
// exported by scripts/ghidra/ExportGameplayDecomp.java (Ghidra headless)

void il2cpp_Analytics__SkillUnlocked
               (undefined8 param_1,undefined8 param_2,uint param_3,ulong param_4,ulong param_5)

{
  undefined1 (*pauVar1) [16];
  undefined8 *puVar2;
  undefined *puVar3;
  undefined *puVar4;
  undefined *puVar5;
  undefined *puVar6;
  undefined *puVar7;
  undefined *puVar8;
  undefined8 *puVar9;
  code **ppcVar10;
  byte bVar11;
  uint uVar12;
  uint uVar13;
  uint uVar14;
  undefined4 uVar15;
  undefined8 uVar17;
  long *plVar18;
  undefined8 uVar19;
  int iVar16;
  long lVar20;
  undefined8 uVar21;
  ulong uVar22;
  undefined8 *puVar23;
  long lVar24;
  undefined8 uVar25;
  undefined8 extraout_x1;
  undefined8 extraout_x1_00;
  undefined8 extraout_x1_01;
  undefined8 extraout_x1_02;
  long *plVar26;
  undefined8 uVar27;
  ulong uVar28;
  long *plVar29;
  ulong uVar30;
  ulong uVar31;
  ulong uVar32;
  int *piVar33;
  undefined *puVar34;
  long *plVar35;
  long *plVar36;
  undefined *puVar37;
  undefined *puVar38;
  long *plVar39;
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
  double dVar45;
  double dVar46;
  undefined1 auVar47 [12];
  undefined1 auVar48 [16];
  undefined1 auVar49 [16];
  undefined1 auVar50 [16];
  code *pcStack_390;
  undefined1 auStack_370 [8];
  byte abStack_368 [4];
  undefined4 uStack_364;
  uint uStack_360;
  undefined4 uStack_35c;
  undefined4 uStack_358;
  undefined4 uStack_354;
  byte abStack_2d4 [4];
  long *plStack_2d0;
  undefined8 uStack_2c8;
  ulong uStack_2c0;
  undefined8 uStack_2b8;
  code *pcStack_2b0;
  undefined *puStack_2a8;
  undefined *puStack_2a0;
  long *plStack_298;
  undefined8 uStack_290;
  long *plStack_288;
  long lStack_280;
  ulong uStack_278;
  undefined1 auStack_270 [8];
  undefined4 uStack_268;
  undefined4 uStack_264;
  undefined4 uStack_258;
  uint uStack_254;
  undefined4 uStack_1ec;
  undefined4 uStack_1e8;
  undefined4 uStack_1e4;
  undefined4 uStack_174;
  undefined8 uStack_170;
  undefined *puStack_168;
  undefined *puStack_160;
  undefined *puStack_158;
  undefined8 uStack_150;
  long lStack_148;
  code *pcStack_140;
  undefined *puStack_130;
  long *plStack_128;
  long lStack_120;
  ulong uStack_118;
  code *pcStack_110;
  uint uStack_104;
  undefined *puStack_100;
  undefined8 uStack_f8;
  long *plStack_f0;
  undefined8 uStack_e8;
  code *pcStack_e0;
  undefined8 uStack_d0;
  long *plStack_c8;
  undefined1 auStack_c0 [16];
  code *apcStack_b0 [2];
  undefined8 uStack_a0;
  long *plStack_98;
  undefined8 uStack_90;
  long *plStack_88;
  undefined8 uStack_80;
  ulong uStack_78;
  undefined1 auStack_70 [8];
  byte abStack_68 [4];
  uint uStack_64;
  
  puVar42 = PTR_DAT_0879ce80;
  plVar39 = (long *)0x8d6d000;
  uVar30 = param_4;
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
  lVar20 = *(long *)puVar42;
  if (*(int *)(lVar20 + 0xe4) == 0) {
    func_0x03b38bec();
    lVar20 = *(long *)puVar42;
  }
  puVar41 = PTR_DAT_087a6ec0;
  uVar21 = func_0x03d8a3b4(**(undefined8 **)(lVar20 + 0xb8),0);
  uVar28 = 0;
  uVar22 = func_0x07feb710(param_1,uVar21);
  puVar43 = unaff_x27;
  puVar34 = unaff_x28;
  if ((uVar22 & 1) == 0) goto LAB_03ecf460;
  lVar20 = *(long *)puVar41;
  if (*(int *)(lVar20 + 0xe4) == 0) {
    func_0x03b38bec();
    lVar20 = *(long *)puVar41;
  }
  puVar43 = PTR_DAT_087a0638;
  if ((**(long **)(lVar20 + 0xb8) != 0) &&
     (plVar39 = *(long **)(**(long **)(lVar20 + 0xb8) + 0x68), plVar39 != (long *)0x0)) {
    lVar20 = *plVar39;
    uVar22 = (ulong)*(ushort *)(lVar20 + 0x12e);
    if (uVar22 != 0) {
      piVar33 = (int *)(*(long *)(lVar20 + 0xb0) + 8);
      do {
        if (*(long *)(piVar33 + -2) == *(long *)PTR_DAT_087a0638) {
          puVar23 = (undefined8 *)(lVar20 + (long)(*piVar33 + 3) * 0x10 + 0x138);
          goto LAB_03ecf29c;
        }
        uVar22 = uVar22 - 1;
        piVar33 = piVar33 + 4;
      } while (uVar22 != 0);
    }
    uVar28 = 3;
    puVar23 = (undefined8 *)func_0x03b70e70(plVar39);
LAB_03ecf29c:
    lVar20 = (*(code *)*puVar23)(plVar39,puVar23[1]);
    unaff_x27 = puVar43;
    if (lVar20 != 0) {
      unaff_x24 = *(undefined8 *)(lVar20 + 0xd8);
      plVar39 = (long *)func_0x03b38d08(*(undefined8 *)PTR_DAT_087a7230);
      uVar28 = 0;
      func_0x03e37474(plVar39,unaff_x24);
      puVar34 = PTR_DAT_087a7240;
      if (plVar39 != (long *)0x0) {
        uVar28 = 0;
        iVar16 = func_0x03e37574(plVar39,*(undefined8 *)PTR_DAT_087a7240);
        if (iVar16 == 0) {
          if (*(int *)(*(long *)puVar41 + 0xe4) == 0) {
            func_0x03b38bec();
          }
          unaff_x24 = 0x8d6d000;
          if (cRam0000000008d6d55e == '\0') {
            func_0x03b38a70(PTR_DAT_087a6ec0);
            cRam0000000008d6d55e = '\x01';
          }
          lVar20 = *(long *)puVar41;
          if (*(int *)(lVar20 + 0xe4) == 0) {
            func_0x03b38bec();
            lVar20 = *(long *)puVar41;
          }
          unaff_x28 = puVar34;
          if (**(long **)(lVar20 + 0xb8) != 0) {
            plVar40 = *(long **)(**(long **)(lVar20 + 0xb8) + 0x20);
            unaff_x24 = 0;
            if (plVar40 != (long *)0x0) {
              lVar20 = *plVar40;
              uVar22 = (ulong)*(ushort *)(lVar20 + 0x12e);
              if (uVar22 != 0) {
                piVar33 = (int *)(*(long *)(lVar20 + 0xb0) + 8);
                do {
                  if (*(long *)(piVar33 + -2) == *(long *)PTR_DAT_087a6f78) {
                    puVar23 = (undefined8 *)(lVar20 + (long)(*piVar33 + 9) * 0x10 + 0x138);
                    goto LAB_03ecf3a0;
                  }
                  uVar22 = uVar22 - 1;
                  piVar33 = piVar33 + 4;
                } while (uVar22 != 0);
              }
              puVar23 = (undefined8 *)func_0x03b70e70(plVar40,*(long *)PTR_DAT_087a6f78,9);
LAB_03ecf3a0:
              unaff_x24 = (*(code *)*puVar23)(plVar40,puVar23[1]);
              if (*(int *)(*(long *)PTR_DAT_087a6ff8 + 0xe4) == 0) {
                func_0x03b38bec(*(long *)PTR_DAT_087a6ff8);
              }
              func_0x04517730(unaff_x24,0,0);
              uVar28 = 0;
              func_0x03e374a4(plVar39,*(undefined8 *)puVar34);
              if ((**(long **)(*(long *)puVar41 + 0xb8) != 0) &&
                 (plVar39 = *(long **)(**(long **)(*(long *)puVar41 + 0xb8) + 0x68),
                 plVar39 != (long *)0x0)) {
                lVar20 = *plVar39;
                uVar22 = (ulong)*(ushort *)(lVar20 + 0x12e);
                if (uVar22 != 0) {
                  piVar33 = (int *)(*(long *)(lVar20 + 0xb0) + 8);
                  do {
                    if (*(long *)(piVar33 + -2) == *(long *)puVar43) {
                      puVar23 = (undefined8 *)(lVar20 + (long)(*piVar33 + 5) * 0x10 + 0x138);
                      goto LAB_03ecf454;
                    }
                    uVar22 = uVar22 - 1;
                    piVar33 = piVar33 + 4;
                  } while (uVar22 != 0);
                }
                puVar23 = (undefined8 *)func_0x03b70e70(plVar39,*(long *)puVar43,5);
LAB_03ecf454:
                (*(code *)*puVar23)(plVar39,puVar23[1]);
                goto LAB_03ecf460;
              }
            }
          }
        }
        else {
LAB_03ecf460:
          lVar20 = *(long *)puVar42;
          if (*(int *)(lVar20 + 0xe4) == 0) {
            func_0x03b38bec();
            lVar20 = *(long *)puVar42;
          }
          uVar21 = func_0x03d8a3b4(*(undefined8 *)(*(long *)(lVar20 + 0xb8) + 0x30),0);
          uVar28 = 0;
          uVar22 = func_0x07feb710(param_1,uVar21);
          unaff_x28 = puVar34;
          if ((uVar22 & 1) == 0) {
LAB_03ecf6dc:
            puVar34 = PTR_DAT_087949e0;
            lVar20 = func_0x03b38d08(*(undefined8 *)PTR_DAT_087949e8);
            func_0x066f6910(lVar20,*(undefined8 *)puVar34);
            puVar4 = PTR_DAT_087a7260;
            puVar3 = PTR_DAT_087a7258;
            puVar38 = PTR_DAT_087a7238;
            puVar37 = PTR_DAT_0879d288;
            puVar34 = PTR_DAT_08794a00;
            plVar39 = (long *)0x0;
            unaff_x27 = puVar43;
            if (lVar20 != 0) {
              func_0x066f76a8(lVar20,*(undefined8 *)PTR_DAT_087a7248,param_1,
                              *(undefined8 *)PTR_DAT_08794a00);
              func_0x066f76a8(lVar20,*(undefined8 *)puVar37,param_2,*(undefined8 *)puVar34);
              puVar42 = PTR_DAT_08794570;
              uStack_64 = param_3;
              uVar21 = func_0x03b38bf4(*(undefined8 *)(PTR_DAT_08794570 + 0x48),&uStack_64);
              func_0x066f76a8(lVar20,*(undefined8 *)puVar38,uVar21,*(undefined8 *)puVar34);
              abStack_68[0] = (byte)param_4 & 1;
              uVar21 = func_0x03b38bf4(*(undefined8 *)(puVar42 + 0x28),abStack_68);
              func_0x066f76a8(lVar20,*(undefined8 *)puVar3,uVar21,*(undefined8 *)puVar34);
              if (*(int *)(*(long *)puVar41 + 0xe4) == 0) {
                func_0x03b38bec();
              }
              il2cpp_Analytics__AdjustProductEvent(*(undefined8 *)puVar4,lVar20,0);
              return;
            }
          }
          else {
            lVar20 = *(long *)puVar41;
            if (*(int *)(lVar20 + 0xe4) == 0) {
              func_0x03b38bec();
              lVar20 = *(long *)puVar41;
            }
            puVar34 = PTR_DAT_087a0638;
            unaff_x27 = puVar43;
            if ((**(long **)(lVar20 + 0xb8) != 0) &&
               (plVar39 = *(long **)(**(long **)(lVar20 + 0xb8) + 0x68), plVar39 != (long *)0x0)) {
              lVar20 = *plVar39;
              uVar22 = (ulong)*(ushort *)(lVar20 + 0x12e);
              if (uVar22 != 0) {
                piVar33 = (int *)(*(long *)(lVar20 + 0xb0) + 8);
                do {
                  if (*(long *)(piVar33 + -2) == *(long *)PTR_DAT_087a0638) {
                    puVar23 = (undefined8 *)(lVar20 + (long)(*piVar33 + 3) * 0x10 + 0x138);
                    goto LAB_03ecf518;
                  }
                  uVar22 = uVar22 - 1;
                  piVar33 = piVar33 + 4;
                } while (uVar22 != 0);
              }
              uVar28 = 3;
              puVar23 = (undefined8 *)func_0x03b70e70(plVar39);
LAB_03ecf518:
              lVar20 = (*(code *)*puVar23)(plVar39,puVar23[1]);
              puVar42 = puVar34;
              if (lVar20 != 0) {
                unaff_x24 = *(undefined8 *)(lVar20 + 0xd8);
                plVar39 = (long *)func_0x03b38d08(*(undefined8 *)PTR_DAT_087a7230);
                uVar28 = 0;
                func_0x03e37474(plVar39,unaff_x24);
                puVar43 = PTR_DAT_087a7250;
                if (plVar39 != (long *)0x0) {
                  uVar28 = 0;
                  iVar16 = func_0x03e37574(plVar39,*(undefined8 *)PTR_DAT_087a7250);
                  if (iVar16 != 0) goto LAB_03ecf6dc;
                  if (*(int *)(*(long *)puVar41 + 0xe4) == 0) {
                    func_0x03b38bec();
                  }
                  unaff_x24 = 0x8d6d000;
                  if (cRam0000000008d6d55e == '\0') {
                    func_0x03b38a70(PTR_DAT_087a6ec0);
                    cRam0000000008d6d55e = '\x01';
                  }
                  lVar20 = *(long *)puVar41;
                  if (*(int *)(lVar20 + 0xe4) == 0) {
                    func_0x03b38bec();
                    lVar20 = *(long *)puVar41;
                  }
                  unaff_x27 = puVar43;
                  if (**(long **)(lVar20 + 0xb8) != 0) {
                    plVar40 = *(long **)(**(long **)(lVar20 + 0xb8) + 0x20);
                    unaff_x24 = 0;
                    if (plVar40 != (long *)0x0) {
                      lVar20 = *plVar40;
                      uVar22 = (ulong)*(ushort *)(lVar20 + 0x12e);
                      if (uVar22 != 0) {
                        piVar33 = (int *)(*(long *)(lVar20 + 0xb0) + 8);
                        do {
                          if (*(long *)(piVar33 + -2) == *(long *)PTR_DAT_087a6f78) {
                            puVar23 = (undefined8 *)(lVar20 + (long)(*piVar33 + 0xc) * 0x10 + 0x138)
                            ;
                            goto LAB_03ecf61c;
                          }
                          uVar22 = uVar22 - 1;
                          piVar33 = piVar33 + 4;
                        } while (uVar22 != 0);
                      }
                      puVar23 = (undefined8 *)func_0x03b70e70(plVar40,*(long *)PTR_DAT_087a6f78,0xc)
                      ;
LAB_03ecf61c:
                      unaff_x24 = (*(code *)*puVar23)(plVar40,puVar23[1]);
                      if (*(int *)(*(long *)PTR_DAT_087a6ff8 + 0xe4) == 0) {
                        func_0x03b38bec(*(long *)PTR_DAT_087a6ff8);
                      }
                      func_0x04517730(unaff_x24,0,0);
                      uVar28 = 0;
                      func_0x03e374a4(plVar39,*(undefined8 *)puVar43);
                      if (**(long **)(*(long *)puVar41 + 0xb8) != 0) {
                        plVar40 = *(long **)(**(long **)(*(long *)puVar41 + 0xb8) + 0x68);
                        plVar39 = (long *)0x0;
                        if (plVar40 != (long *)0x0) {
                          lVar20 = *plVar40;
                          uVar22 = (ulong)*(ushort *)(lVar20 + 0x12e);
                          if (uVar22 != 0) {
                            piVar33 = (int *)(*(long *)(lVar20 + 0xb0) + 8);
                            do {
                              if (*(long *)(piVar33 + -2) == *(long *)puVar34) {
                                puVar23 = (undefined8 *)
                                          (lVar20 + (long)(*piVar33 + 5) * 0x10 + 0x138);
                                goto LAB_03ecf6d0;
                              }
                              uVar22 = uVar22 - 1;
                              piVar33 = piVar33 + 4;
                            } while (uVar22 != 0);
                          }
                          uVar28 = 5;
                          puVar23 = (undefined8 *)func_0x03b70e70(plVar40);
LAB_03ecf6d0:
                          (*(code *)*puVar23)(plVar40,puVar23[1]);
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
  auVar48 = func_0x03b38d18();
  plVar40 = (long *)PTR_DAT_087949e8;
  puVar43 = PTR_DAT_087949e0;
  plVar26 = auVar48._0_8_;
  apcStack_b0[0] = il2cpp_Analytics__ChangeModeRequest;
  uStack_a0 = unaff_x24;
  plStack_98 = plVar39;
  uStack_90 = param_1;
  plStack_88 = (long *)(param_4 & 0xffffffff);
  uStack_80 = param_2;
  uStack_78 = (ulong)param_3;
  if ((bRam0000000008d6d45f & 1) == 0) {
    func_0x03b38a70(PTR_DAT_087a6ec0);
    func_0x03b38a70(PTR_DAT_08794a00);
    func_0x03b38a70(PTR_DAT_087949e0);
    func_0x03b38a70(PTR_DAT_087949e8);
    func_0x03b38a70(PTR_DAT_087a7268);
    func_0x03b38a70(PTR_DAT_087a70b8);
    func_0x03b38a70(PTR_DAT_087a7270);
    bRam0000000008d6d45f = 1;
  }
  plVar39 = (long *)func_0x03b38d08(*plVar40);
  func_0x066f6910(plVar39,*(undefined8 *)puVar43);
  if ((plVar26 != (long *)0x0) &&
     (uVar21 = (**(code **)(*plVar26 + 0x168))(plVar26,*(undefined8 *)(*plVar26 + 0x170)),
     puVar38 = PTR_DAT_087a7268, puVar37 = PTR_DAT_087a70b8, puVar34 = PTR_DAT_087a6ec0,
     puVar43 = PTR_DAT_08794a00, plVar39 != (long *)0x0)) {
    func_0x066f76a8(plVar39,*(undefined8 *)PTR_DAT_087a7270,uVar21,*(undefined8 *)PTR_DAT_08794a00);
    uVar30 = *(ulong *)puVar43;
    func_0x066f76a8(plVar39,*(undefined8 *)puVar37,auVar48._8_8_);
    if (*(int *)(*(long *)puVar34 + 0xe4) == 0) {
      func_0x03b38bec();
    }
    auVar50._8_8_ = uStack_78;
    auVar50._0_8_ = uStack_80;
    auVar48._8_8_ = uStack_90;
    auVar48._0_8_ = uStack_a0;
    uVar21 = *(undefined8 *)puVar38;
    plVar29 = (long *)0x0;
    ppcVar10 = (code **)auStack_70;
    plVar26 = plStack_88;
    plVar40 = plStack_98;
    pcStack_390 = apcStack_b0[0];
    goto code_r0x03ecbb44;
  }
  uVar21 = func_0x03b38d18();
  puVar34 = PTR_DAT_087949e8;
  puVar43 = PTR_DAT_087949e0;
  pcStack_e0 = il2cpp_Analytics__IOModeDeath;
  uStack_d0 = 0x8d6d000;
  plStack_c8 = plVar39;
  auStack_c0 = auVar48;
  if ((bRam0000000008d6d460 & 1) == 0) {
    func_0x03b38a70(PTR_DAT_087a6ec0);
    func_0x03b38a70(PTR_DAT_08794a00);
    func_0x03b38a70(PTR_DAT_087949e0);
    func_0x03b38a70(PTR_DAT_087949e8);
    func_0x03b38a70(PTR_DAT_087a7278);
    func_0x03b38a70(PTR_DAT_087a70f8);
    bRam0000000008d6d460 = 1;
  }
  plVar39 = (long *)func_0x03b38d08(*(undefined8 *)puVar34);
  func_0x066f6910(plVar39,*(undefined8 *)puVar43);
  puVar37 = PTR_DAT_087a7278;
  puVar43 = PTR_DAT_087a6ec0;
  if (plVar39 != (long *)0x0) {
    uVar30 = *(ulong *)PTR_DAT_08794a00;
    func_0x066f76a8(plVar39,*(undefined8 *)PTR_DAT_087a70f8,uVar21);
    if (*(int *)(*(long *)puVar43 + 0xe4) == 0) {
      func_0x03b38bec();
    }
    auVar48._8_8_ = uStack_d0;
    auVar48._0_8_ = unaff_x24;
    uVar21 = *(undefined8 *)puVar37;
    plVar29 = (long *)0x0;
    ppcVar10 = apcStack_b0;
    plVar26 = plStack_c8;
    pcStack_390 = pcStack_e0;
    auVar50 = auStack_c0;
    goto code_r0x03ecbb44;
  }
  uVar12 = func_0x03b38d18();
  puVar37 = PTR_DAT_087949e8;
  puVar43 = PTR_DAT_087949e0;
  pcStack_110 = il2cpp_Analytics__IOModeLevelUp;
  puStack_100 = puVar34;
  uStack_f8 = 0x8d6d000;
  puVar34 = (undefined *)0x8d6d000;
  plStack_f0 = plVar39;
  uStack_e8 = uVar21;
  if ((bRam0000000008d6d461 & 1) == 0) {
    func_0x03b38a70(PTR_DAT_087a6ec0);
    func_0x03b38a70(PTR_DAT_08794a00);
    func_0x03b38a70(PTR_DAT_087949e0);
    func_0x03b38a70(PTR_DAT_087949e8);
    func_0x03b38a70(PTR_DAT_087a7280);
    func_0x03b38a70(PTR_DAT_087a7288);
    bRam0000000008d6d461 = 1;
  }
  lVar20 = func_0x03b38d08(*(undefined8 *)puVar37);
  func_0x066f6910(lVar20,*(undefined8 *)puVar43);
  uStack_104 = uVar12;
  uVar21 = func_0x03b38bf4(*(undefined8 *)(PTR_DAT_08794570 + 0x48),&uStack_104);
  puVar38 = PTR_DAT_087a7280;
  puVar43 = PTR_DAT_087a6ec0;
  if (lVar20 != 0) {
    func_0x066f76a8(lVar20,*(undefined8 *)PTR_DAT_087a7288,uVar21,*(undefined8 *)PTR_DAT_08794a00);
    if (*(int *)(*(long *)puVar43 + 0xe4) == 0) {
      func_0x03b38bec();
    }
    il2cpp_Analytics__AdjustProductEvent(*(undefined8 *)puVar38,lVar20,0);
    return;
  }
  lVar24 = func_0x03b38d18();
  pcStack_140 = il2cpp_Analytics__HeroUnlocked;
  puStack_130 = puVar37;
  plStack_128 = (long *)0x8d6d000;
  uVar21 = 0x8d6d000;
  lStack_120 = lVar20;
  uStack_118 = (ulong)uVar12;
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
    uVar21 = *(undefined8 *)(lVar24 + 0x10);
    lVar20 = *(long *)PTR_DAT_0879ce80;
    if (*(int *)(lVar20 + 0xe4) == 0) {
      func_0x03b38bec();
      lVar20 = *(long *)puVar43;
    }
    puVar34 = PTR_DAT_087a6ec0;
    uVar28 = 0;
    uVar22 = func_0x03d8a3fc(uVar21,*(undefined8 *)(*(long *)(lVar20 + 0xb8) + 8));
    puVar37 = puVar43;
    if ((uVar22 & 1) == 0) {
LAB_03ecfd00:
      lVar20 = *(long *)puVar43;
      uVar21 = *(undefined8 *)(lVar24 + 0x10);
      if (*(int *)(lVar20 + 0xe4) == 0) {
        func_0x03b38bec();
        lVar20 = *(long *)puVar43;
      }
      uVar28 = 0;
      uVar22 = func_0x03d8a3fc(uVar21,*(undefined8 *)(*(long *)(lVar20 + 0xb8) + 0x30));
      if ((uVar22 & 1) == 0) {
LAB_03ecfe1c:
        puVar43 = PTR_DAT_087949e0;
        plVar39 = (long *)func_0x03b38d08(*(undefined8 *)PTR_DAT_087949e8);
        func_0x066f6910(plVar39,*(undefined8 *)puVar43);
        puVar43 = PTR_DAT_087a7290;
        uVar21 = 0;
        if (plVar39 != (long *)0x0) {
          uVar30 = *(ulong *)PTR_DAT_08794a00;
          func_0x066f76a8(plVar39,*(undefined8 *)PTR_DAT_087a7248,*(undefined8 *)(lVar24 + 0x10));
          if (*(int *)(*(long *)puVar34 + 0xe4) == 0) {
            func_0x03b38bec();
          }
          auVar50._8_8_ = uStack_118;
          auVar50._0_8_ = lStack_120;
          auVar48._8_8_ = puStack_130;
          auVar48._0_8_ = unaff_x24;
          uVar21 = *(undefined8 *)puVar43;
          plVar29 = (long *)0x0;
          ppcVar10 = &pcStack_110;
          plVar26 = plStack_128;
          pcStack_390 = pcStack_140;
          goto code_r0x03ecbb44;
        }
      }
      else {
        if (*(int *)(*(long *)puVar34 + 0xe4) == 0) {
          func_0x03b38bec();
        }
        uVar21 = 0x8d6d000;
        if (cRam0000000008d6d55e == '\0') {
          func_0x03b38a70(PTR_DAT_087a6ec0);
          cRam0000000008d6d55e = '\x01';
        }
        lVar20 = *(long *)puVar34;
        if (*(int *)(lVar20 + 0xe4) == 0) {
          func_0x03b38bec();
          lVar20 = *(long *)puVar34;
        }
        if (**(long **)(lVar20 + 0xb8) != 0) {
          plVar39 = *(long **)(**(long **)(lVar20 + 0xb8) + 0x20);
          uVar21 = 0;
          if (plVar39 != (long *)0x0) {
            lVar20 = *plVar39;
            uVar22 = (ulong)*(ushort *)(lVar20 + 0x12e);
            if (uVar22 != 0) {
              piVar33 = (int *)(*(long *)(lVar20 + 0xb0) + 8);
              do {
                if (*(long *)(piVar33 + -2) == *(long *)PTR_DAT_087a6f78) {
                  puVar23 = (undefined8 *)(lVar20 + (long)(*piVar33 + 0xb) * 0x10 + 0x138);
                  goto LAB_03ecfde0;
                }
                uVar22 = uVar22 - 1;
                piVar33 = piVar33 + 4;
              } while (uVar22 != 0);
            }
            puVar23 = (undefined8 *)func_0x03b70e70(plVar39,*(long *)PTR_DAT_087a6f78,0xb);
LAB_03ecfde0:
            uVar21 = (*(code *)*puVar23)(plVar39,puVar23[1]);
            if (*(int *)(*(long *)PTR_DAT_087a6ff8 + 0xe4) == 0) {
              func_0x03b38bec(*(long *)PTR_DAT_087a6ff8);
            }
            uVar28 = 0;
            func_0x04517730(uVar21,0);
            goto LAB_03ecfe1c;
          }
        }
      }
    }
    else {
      if (*(int *)(*(long *)puVar34 + 0xe4) == 0) {
        func_0x03b38bec();
      }
      uVar21 = 0x8d6d000;
      if (cRam0000000008d6d55e == '\0') {
        func_0x03b38a70(PTR_DAT_087a6ec0);
        cRam0000000008d6d55e = '\x01';
      }
      lVar20 = *(long *)puVar34;
      if (*(int *)(lVar20 + 0xe4) == 0) {
        func_0x03b38bec();
        lVar20 = *(long *)puVar34;
      }
      if (**(long **)(lVar20 + 0xb8) != 0) {
        plVar39 = *(long **)(**(long **)(lVar20 + 0xb8) + 0x20);
        uVar21 = 0;
        if (plVar39 != (long *)0x0) {
          lVar20 = *plVar39;
          uVar22 = (ulong)*(ushort *)(lVar20 + 0x12e);
          if (uVar22 != 0) {
            piVar33 = (int *)(*(long *)(lVar20 + 0xb0) + 8);
            do {
              if (*(long *)(piVar33 + -2) == *(long *)PTR_DAT_087a6f78) {
                puVar23 = (undefined8 *)(lVar20 + (long)(*piVar33 + 8) * 0x10 + 0x138);
                goto LAB_03ecfcc4;
              }
              uVar22 = uVar22 - 1;
              piVar33 = piVar33 + 4;
            } while (uVar22 != 0);
          }
          puVar23 = (undefined8 *)func_0x03b70e70(plVar39,*(long *)PTR_DAT_087a6f78,8);
LAB_03ecfcc4:
          uVar21 = (*(code *)*puVar23)(plVar39,puVar23[1]);
          if (*(int *)(*(long *)PTR_DAT_087a6ff8 + 0xe4) == 0) {
            func_0x03b38bec(*(long *)PTR_DAT_087a6ff8);
          }
          func_0x04517730(uVar21,0,0);
          goto LAB_03ecfd00;
        }
      }
    }
  }
  auVar47 = func_0x03b38d18();
  puVar43 = PTR_DAT_087949e8;
  puVar41 = PTR_DAT_087949e0;
  puStack_168 = (undefined *)plVar40;
  uVar22 = uVar28;
  uStack_170 = unaff_x24;
  puStack_160 = puVar37;
  puStack_158 = puVar34;
  uStack_150 = uVar21;
  lStack_148 = lVar24;
  if ((bRam0000000008d6d463 & 1) == 0) {
    func_0x03b38a70(PTR_DAT_087a6ec0);
    func_0x03b38a70(PTR_DAT_08794a00);
    func_0x03b38a70(PTR_DAT_087949e0);
    func_0x03b38a70(PTR_DAT_087949e8);
    func_0x03b38a70(PTR_DAT_087a7298);
    func_0x03b38a70(PTR_DAT_087a72a0);
    bRam0000000008d6d463 = 1;
  }
  lVar20 = func_0x03b38d08(*(undefined8 *)puVar43);
  func_0x066f6910(lVar20,*(undefined8 *)puVar41);
  uStack_174 = auVar47._8_4_;
  uVar21 = func_0x03b38bf4(*(undefined8 *)(PTR_DAT_08794570 + 0x48),&uStack_174);
  puVar34 = PTR_DAT_087a7298;
  puVar43 = PTR_DAT_087a6ec0;
  puVar41 = PTR_DAT_08794a00;
  if (lVar20 != 0) {
    func_0x066f76a8(lVar20,*(undefined8 *)PTR_DAT_087a72a0,uVar21,*(undefined8 *)PTR_DAT_08794a00);
    func_0x066f76a8(lVar20,*(undefined8 *)puVar34,uVar28,*(undefined8 *)puVar41);
    if (*(int *)(*(long *)puVar43 + 0xe4) == 0) {
      func_0x03b38bec();
    }
    il2cpp_Analytics__AdjustProductEvent(auVar47._0_8_,lVar20,0);
    return;
  }
  uVar15 = func_0x03b38d18();
  puVar41 = PTR_DAT_087a6ec0;
  uVar28 = uVar22;
  uVar31 = uVar30;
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
  lVar20 = *(long *)puVar41;
  if (*(int *)(lVar20 + 0xe4) == 0) {
    func_0x03b38bec();
    lVar20 = *(long *)puVar41;
  }
  puVar43 = PTR_DAT_087a0638;
  if ((**(long **)(lVar20 + 0xb8) != 0) &&
     (plVar39 = *(long **)(**(long **)(lVar20 + 0xb8) + 0x68), plVar39 != (long *)0x0)) {
    lVar20 = *plVar39;
    uVar32 = (ulong)*(ushort *)(lVar20 + 0x12e);
    if (uVar32 != 0) {
      piVar33 = (int *)(*(long *)(lVar20 + 0xb0) + 8);
      do {
        if (*(long *)(piVar33 + -2) == *(long *)PTR_DAT_087a0638) {
          puVar23 = (undefined8 *)(lVar20 + (long)(*piVar33 + 3) * 0x10 + 0x138);
          goto LAB_03ed0148;
        }
        uVar32 = uVar32 - 1;
        piVar33 = piVar33 + 4;
      } while (uVar32 != 0);
    }
    uVar28 = 3;
    puVar23 = (undefined8 *)func_0x03b70e70(plVar39);
LAB_03ed0148:
    lVar20 = (*(code *)*puVar23)(plVar39,puVar23[1]);
    puVar42 = puVar43;
    if (lVar20 != 0) {
      uVar21 = *(undefined8 *)(lVar20 + 0xd8);
      lVar20 = func_0x03b38d08(*(undefined8 *)PTR_DAT_087a7230);
      uVar28 = 0;
      func_0x03e37474(lVar20,uVar21);
      puVar34 = PTR_DAT_087a72a8;
      if (lVar20 != 0) {
        uVar28 = 0;
        iVar16 = func_0x03e37574(lVar20,*(undefined8 *)PTR_DAT_087a72a8);
        unaff_x27 = puVar34;
        if (iVar16 == 0) {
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
             (plVar39 = *(long **)(**(long **)(lVar24 + 0xb8) + 0x20), plVar39 != (long *)0x0)) {
            lVar24 = *plVar39;
            uVar28 = (ulong)*(ushort *)(lVar24 + 0x12e);
            if (uVar28 != 0) {
              piVar33 = (int *)(*(long *)(lVar24 + 0xb0) + 8);
              do {
                if (*(long *)(piVar33 + -2) == *(long *)PTR_DAT_087a6f78) {
                  puVar23 = (undefined8 *)(lVar24 + (long)(*piVar33 + 10) * 0x10 + 0x138);
                  goto LAB_03ed024c;
                }
                uVar28 = uVar28 - 1;
                piVar33 = piVar33 + 4;
              } while (uVar28 != 0);
            }
            puVar23 = (undefined8 *)func_0x03b70e70(plVar39,*(long *)PTR_DAT_087a6f78,10);
LAB_03ed024c:
            uVar21 = (*(code *)*puVar23)(plVar39,puVar23[1]);
            if (*(int *)(*(long *)PTR_DAT_087a6ff8 + 0xe4) == 0) {
              func_0x03b38bec(*(long *)PTR_DAT_087a6ff8);
            }
            func_0x04517730(uVar21,0,0);
            uVar28 = 0;
            func_0x03e374a4(lVar20,*(undefined8 *)puVar34);
            if ((**(long **)(*(long *)puVar41 + 0xb8) != 0) &&
               (plVar39 = *(long **)(**(long **)(*(long *)puVar41 + 0xb8) + 0x68),
               plVar39 != (long *)0x0)) {
              lVar20 = *plVar39;
              uVar32 = (ulong)*(ushort *)(lVar20 + 0x12e);
              if (uVar32 != 0) {
                piVar33 = (int *)(*(long *)(lVar20 + 0xb0) + 8);
                do {
                  if (*(long *)(piVar33 + -2) == *(long *)puVar43) {
                    puVar23 = (undefined8 *)(lVar20 + (long)(*piVar33 + 5) * 0x10 + 0x138);
                    goto LAB_03ed0300;
                  }
                  uVar32 = uVar32 - 1;
                  piVar33 = piVar33 + 4;
                } while (uVar32 != 0);
              }
              uVar28 = 5;
              puVar23 = (undefined8 *)func_0x03b70e70(plVar39);
LAB_03ed0300:
              (*(code *)*puVar23)(plVar39,puVar23[1]);
              goto LAB_03ed030c;
            }
          }
        }
        else {
LAB_03ed030c:
          puVar43 = PTR_DAT_087949e0;
          lVar20 = func_0x03b38d08(*(undefined8 *)PTR_DAT_087949e8);
          func_0x066f6910(lVar20,*(undefined8 *)puVar43);
          puVar43 = PTR_DAT_08794570;
          uStack_1e4 = uVar15;
          uVar21 = func_0x03b38bf4(*(undefined8 *)(PTR_DAT_08794570 + 0x48),&uStack_1e4);
          puVar4 = PTR_DAT_087a72c0;
          puVar3 = PTR_DAT_087a72b8;
          puVar38 = PTR_DAT_087a72b0;
          puVar37 = PTR_DAT_087a7298;
          puVar34 = PTR_DAT_08794a00;
          if (lVar20 != 0) {
            func_0x066f76a8(lVar20,*(undefined8 *)PTR_DAT_087a72a0,uVar21,
                            *(undefined8 *)PTR_DAT_08794a00);
            func_0x066f76a8(lVar20,*(undefined8 *)puVar37,extraout_x1,*(undefined8 *)puVar34);
            uStack_1e8 = (undefined4)uVar30;
            uVar21 = func_0x03b38bf4(*(undefined8 *)(puVar43 + 0x48),&uStack_1e8);
            func_0x066f76a8(lVar20,*(undefined8 *)puVar3,uVar21,*(undefined8 *)puVar34);
            uStack_1ec = (undefined4)uVar22;
            uVar21 = func_0x03b38bf4(*(undefined8 *)(puVar43 + 0x48),&uStack_1ec);
            func_0x066f76a8(lVar20,*(undefined8 *)puVar38,uVar21,*(undefined8 *)puVar34);
            if (*(int *)(*(long *)puVar41 + 0xe4) == 0) {
              func_0x03b38bec();
            }
            il2cpp_Analytics__AdjustProductEvent(*(undefined8 *)puVar4,lVar20,0);
            return;
          }
        }
      }
    }
  }
  uVar12 = func_0x03b38d18();
  puVar41 = PTR_DAT_087949e8;
  puVar43 = PTR_DAT_087949e0;
  uVar22 = uVar28;
  uVar30 = uVar31;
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
  lVar20 = func_0x03b38d08(*(undefined8 *)puVar41);
  func_0x066f6910(lVar20,*(undefined8 *)puVar43);
  puVar43 = PTR_DAT_08794570;
  uStack_254 = uVar12;
  uVar21 = func_0x03b38bf4(*(undefined8 *)(PTR_DAT_08794570 + 0x48),&uStack_254);
  puVar5 = PTR_DAT_087a72c8;
  puVar4 = PTR_DAT_087a72b8;
  puVar3 = PTR_DAT_087a72b0;
  puVar38 = PTR_DAT_087a7298;
  puVar37 = PTR_DAT_087a6ec0;
  puVar34 = PTR_DAT_08794a00;
  if (lVar20 != 0) {
    func_0x066f76a8(lVar20,*(undefined8 *)PTR_DAT_087a72a0,uVar21,*(undefined8 *)PTR_DAT_08794a00);
    func_0x066f76a8(lVar20,*(undefined8 *)puVar38,extraout_x1_00,*(undefined8 *)puVar34);
    uStack_258 = (undefined4)uVar31;
    uVar21 = func_0x03b38bf4(*(undefined8 *)(puVar43 + 0x48),&uStack_258);
    func_0x066f76a8(lVar20,*(undefined8 *)puVar4,uVar21,*(undefined8 *)puVar34);
    uStack_264 = (undefined4)uVar28;
    uVar21 = func_0x03b38bf4(*(undefined8 *)(puVar43 + 0x48),&uStack_264);
    func_0x066f76a8(lVar20,*(undefined8 *)puVar3,uVar21,*(undefined8 *)puVar34);
    uStack_268 = extraout_s0;
    uVar21 = func_0x03b38bf4(*(undefined8 *)(puVar43 + 0x78),&uStack_268);
    func_0x066f76a8(lVar20,*(undefined8 *)puVar5,uVar21,*(undefined8 *)puVar34);
    if (*(int *)(*(long *)puVar37 + 0xe4) == 0) {
      func_0x03b38bec();
    }
    il2cpp_Analytics__AdjustProductEvent(*(undefined8 *)PTR_DAT_087a72d0,lVar20,0);
    return;
  }
  auVar49 = func_0x03b38d18();
  puVar37 = PTR_DAT_087949e8;
  puVar34 = PTR_DAT_087949e0;
  uVar21 = auVar49._0_8_;
  pcStack_2b0 = il2cpp_Analytics__LocationLootBoxAction;
  puStack_2a8 = puVar41;
  puStack_2a0 = puVar43;
  plStack_298 = (long *)(ulong)uVar12;
  uStack_290 = extraout_x1_00;
  plStack_288 = (long *)(uVar31 & 0xffffffff);
  lStack_280 = lVar20;
  uStack_278 = uVar28 & 0xffffffff;
  if ((bRam0000000008d6d466 & 1) == 0) {
    func_0x03b38a70(PTR_DAT_087a6ec0);
    func_0x03b38a70(PTR_DAT_08794a00);
    func_0x03b38a70(PTR_DAT_087949e0);
    func_0x03b38a70(PTR_DAT_087949e8);
    func_0x03b38a70(PTR_DAT_087a7298);
    func_0x03b38a70(PTR_DAT_087a72a0);
    bRam0000000008d6d466 = 1;
  }
  plVar39 = (long *)func_0x03b38d08(*(undefined8 *)puVar37);
  func_0x066f6910(plVar39,*(undefined8 *)puVar34);
  puVar37 = PTR_DAT_087a7298;
  puVar34 = PTR_DAT_087a6ec0;
  puVar43 = PTR_DAT_08794a00;
  if (plVar39 != (long *)0x0) {
    func_0x066f76a8(plVar39,*(undefined8 *)PTR_DAT_087a72a0,auVar49._8_8_,
                    *(undefined8 *)PTR_DAT_08794a00);
    uVar30 = *(ulong *)puVar43;
    func_0x066f76a8(plVar39,*(undefined8 *)puVar37,uVar22);
    if (*(int *)(*(long *)puVar34 + 0xe4) == 0) {
      func_0x03b38bec();
    }
    auVar50._8_8_ = uStack_278;
    auVar50._0_8_ = lStack_280;
    auVar48._8_8_ = uStack_290;
    auVar48._0_8_ = puStack_2a0;
    plVar29 = (long *)0x0;
    ppcVar10 = (code **)auStack_270;
    plVar26 = plStack_288;
    plVar40 = plStack_298;
    puVar41 = puStack_2a8;
    pcStack_390 = pcStack_2b0;
    goto code_r0x03ecbb44;
  }
  bVar11 = func_0x03b38d18();
  puVar34 = PTR_DAT_087949e8;
  puVar43 = PTR_DAT_087949e0;
  plStack_2d0 = plVar39;
  uStack_2c0 = uVar22;
  if ((bRam0000000008d6d467 & 1) == 0) {
    uStack_2c8 = auVar49._8_8_;
    uStack_2b8 = uVar21;
    func_0x03b38a70(PTR_DAT_087a6ec0);
    func_0x03b38a70(PTR_DAT_08794a00);
    func_0x03b38a70(PTR_DAT_087949e0);
    func_0x03b38a70(PTR_DAT_087949e8);
    func_0x03b38a70(PTR_DAT_087a72d8);
    func_0x03b38a70(PTR_DAT_087a72e0);
    auVar49._8_8_ = uStack_2c8;
    auVar49._0_8_ = uStack_2b8;
    bRam0000000008d6d467 = 1;
  }
  uStack_2c8 = auVar49._8_8_;
  uStack_2b8 = auVar49._0_8_;
  lVar20 = func_0x03b38d08(*(undefined8 *)puVar34);
  func_0x066f6910(lVar20,*(undefined8 *)puVar43);
  abStack_2d4[0] = bVar11 & 1;
  uVar21 = func_0x03b38bf4(*(undefined8 *)(PTR_DAT_08794570 + 0x28),abStack_2d4);
  puVar34 = PTR_DAT_087a72e0;
  puVar43 = PTR_DAT_087a6ec0;
  if (lVar20 != 0) {
    func_0x066f76a8(lVar20,*(undefined8 *)PTR_DAT_087a72d8,uVar21,*(undefined8 *)PTR_DAT_08794a00);
    if (*(int *)(*(long *)puVar43 + 0xe4) == 0) {
      func_0x03b38bec();
    }
    il2cpp_Analytics__AdjustProductEvent(*(undefined8 *)puVar34,lVar20,0);
    return;
  }
  uVar22 = func_0x03b38d18();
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
  dVar46 = (double)(fVar44 * 1000.0);
  dVar45 = (double)func_0x0825ebe0(dVar46,&uStack_358);
  if (0.0 <= fVar44 * 1000.0) {
    if (dVar45 == 0.5) {
      dVar45 = 1.0;
      goto LAB_03ed09ec;
    }
    dVar46 = (double)(long)(dVar46 + 0.5);
  }
  else if (dVar45 == -0.5) {
    dVar45 = -1.0;
LAB_03ed09ec:
    dVar46 = (double)CONCAT44(uStack_354,uStack_358);
    if (((long)dVar46 & 1U) != 0) {
      dVar46 = dVar46 + dVar45;
    }
  }
  else {
    dVar46 = (double)(long)(dVar46 + -0.5);
  }
  lVar20 = func_0x03b38d08(*(undefined8 *)puVar43);
  auVar50._8_8_ = uVar22 & 0xffffffff;
  auVar50._0_8_ = lVar20;
  func_0x066f6910(lVar20,*plVar26);
  uStack_358 = func_0x07b23d20(0);
  plVar40 = (long *)PTR_DAT_08794570;
  uVar21 = func_0x03b38bf4(*(undefined8 *)(PTR_DAT_08794570 + 0x48),&uStack_358);
  puVar37 = PTR_DAT_087a7310;
  puVar34 = PTR_DAT_08794a00;
  puVar38 = (undefined *)0x8d6d000;
  if (lVar20 != 0) {
    uVar12 = 0x80000000;
    if (dVar46 != INFINITY) {
      uVar12 = (int)dVar46;
    }
    puVar42 = (undefined *)(ulong)uVar12;
    func_0x066f76a8(lVar20,*(undefined8 *)PTR_DAT_087a72f8,uVar21,*(undefined8 *)PTR_DAT_08794a00);
    uStack_35c = func_0x07b23d48(0);
    uVar21 = func_0x03b38bf4(*(undefined8 *)((long)plVar40 + 0x48),&uStack_35c);
    uVar30 = *(ulong *)puVar34;
    func_0x066f76a8(lVar20,*(undefined8 *)puVar37,uVar21);
    lVar24 = func_0x03b38d08(*(undefined8 *)puVar43);
    func_0x066f6910(lVar24,*plVar26);
    uStack_360 = uVar12;
    uVar21 = func_0x03b38bf4(*(undefined8 *)((long)plVar40 + 0x48),&uStack_360);
    puVar8 = PTR_DAT_087a7308;
    puVar7 = PTR_DAT_087a7300;
    puVar6 = PTR_DAT_087a72f0;
    puVar5 = PTR_DAT_087a72e8;
    puVar4 = PTR_DAT_087a70c0;
    puVar3 = PTR_DAT_087a6ec0;
    plVar26 = (long *)0x0;
    puVar38 = puVar34;
    puVar41 = puVar37;
    if (lVar24 != 0) {
      func_0x066f76a8(lVar24,*(undefined8 *)PTR_DAT_087a2d40,uVar21,*(undefined8 *)puVar34);
      uStack_364 = func_0x07b97e50(0);
      uVar21 = func_0x03b38bf4(*(undefined8 *)((long)plVar40 + 0x48),&uStack_364);
      func_0x066f76a8(lVar24,*(undefined8 *)puVar4,uVar21,*(undefined8 *)puVar34);
      func_0x066f76a8(lVar24,*(undefined8 *)puVar7,lVar20,*(undefined8 *)puVar34);
      abStack_368[0] = (byte)uVar22 & 1;
      uVar21 = func_0x03b38bf4(*(undefined8 *)((long)plVar40 + 0x28),abStack_368);
      func_0x066f76a8(lVar24,*(undefined8 *)puVar5,uVar21,*(undefined8 *)puVar34);
      uVar21 = func_0x07b97ea0(0);
      func_0x066f76a8(lVar24,*(undefined8 *)puVar8,uVar21,*(undefined8 *)puVar34);
      if (*(int *)(*(long *)puVar3 + 0xe4) == 0) {
        func_0x03b38bec();
      }
      il2cpp_Analytics__AdjustProductEvent(*(undefined8 *)puVar6,lVar24,0);
      return;
    }
  }
  auVar48._8_8_ = puVar38;
  auVar48._0_8_ = puVar43;
  func_0x03b38d18();
  puVar43 = PTR_DAT_087a6ec0;
  pcStack_390 = il2cpp_Analytics__NetworkConnectionErrorPopupShown;
  if ((bRam0000000008d6d469 & 1) == 0) {
    func_0x03b38a70(PTR_DAT_087a6ec0);
    func_0x03b38a70(PTR_DAT_087a7318);
    bRam0000000008d6d469 = 1;
  }
  puVar34 = PTR_DAT_087a7318;
  if (*(int *)(*(long *)puVar43 + 0xe4) == 0) {
    func_0x03b38bec();
  }
  uVar21 = *(undefined8 *)puVar34;
  plVar39 = (long *)0x0;
  plVar29 = (long *)0x0;
  ppcVar10 = (code **)auStack_370;
code_r0x03ecbb44:
  puVar43 = PTR_DAT_087a6ec0;
  plVar18 = auVar48._0_8_;
  *(code **)((long)ppcVar10 + -0x60) = pcStack_390;
  *(undefined **)((long)ppcVar10 + -0x50) = unaff_x28;
  *(undefined **)((long)ppcVar10 + -0x48) = unaff_x27;
  *(undefined **)((long)ppcVar10 + -0x40) = puVar42;
  *(undefined **)((long)ppcVar10 + -0x38) = puVar41;
  *(long **)((long)ppcVar10 + -0x30) = plVar18;
  *(long **)((long)ppcVar10 + -0x28) = plVar40;
  *(long *)((long)ppcVar10 + -0x20) = auVar48._8_8_;
  *(long **)((long)ppcVar10 + -0x18) = plVar26;
  *(undefined1 (*) [16])((long)ppcVar10 + -0x10) = auVar50;
  plVar35 = (long *)0x8d6d000;
  plVar26 = plVar29;
  uVar22 = uVar30;
  uVar28 = param_5;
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
    uVar22 = uVar30;
    uVar28 = param_5;
  }
  if (*(int *)(*(long *)puVar43 + 0xe4) == 0) {
    func_0x03b38bec();
  }
  if (cRam0000000008d6d55e == '\0') {
    func_0x03b38a70(PTR_DAT_087a6ec0);
    cRam0000000008d6d55e = '\x01';
  }
  lVar20 = *(long *)puVar43;
  if (*(int *)(lVar20 + 0xe4) == 0) {
    func_0x03b38bec();
    lVar20 = *(long *)puVar43;
  }
  if (**(long **)(lVar20 + 0xb8) == 0) {
    uVar27 = *(undefined8 *)PTR_DAT_087a7048;
    uVar17 = func_0x07ffaf68(*(undefined8 *)PTR_DAT_087a7050,uVar21,uVar27,0);
    puVar42 = PTR_DAT_08794310;
    uVar21 = *(undefined8 *)((long)ppcVar10 + -0x20);
    uVar19 = *(undefined8 *)((long)ppcVar10 + -0x28);
    *(undefined8 *)((long)ppcVar10 + -0x20) = *(undefined8 *)((long)ppcVar10 + -0x60);
    *(undefined8 *)((long)ppcVar10 + -0x18) = *(undefined8 *)((long)ppcVar10 + -0x18);
    *(undefined8 *)((long)ppcVar10 + -0x10) = *(undefined8 *)((long)ppcVar10 + -0x10);
    *(undefined8 *)((long)ppcVar10 + -8) = *(undefined8 *)((long)ppcVar10 + -8);
    if ((bRam0000000008d6c43c & 1) == 0) {
      func_0x03b38a70(PTR_DAT_08794310,0);
      bRam0000000008d6c43c = 1;
    }
    if (*(int *)(*(long *)puVar42 + 0xe4) == 0) {
      func_0x03b38bec();
    }
    puVar42 = PTR_DAT_08794310;
    uVar25 = 0;
    *(undefined8 *)((long)ppcVar10 + -0x20) = *(undefined8 *)((long)ppcVar10 + -0x20);
    *(undefined8 *)((long)ppcVar10 + -0x18) = *(undefined8 *)((long)ppcVar10 + -0x18);
    *(undefined8 *)((long)ppcVar10 + -0x10) = *(undefined8 *)((long)ppcVar10 + -0x10);
    *(undefined8 *)((long)ppcVar10 + -8) = *(undefined8 *)((long)ppcVar10 + -8);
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
    lVar20 = *(long *)puVar42;
    if (*(int *)(lVar20 + 0xe4) == 0) {
      func_0x03b38bec();
      lVar20 = *(long *)puVar42;
    }
    plVar39 = *(long **)(*(long *)(lVar20 + 0xb8) + 8);
    if (plVar39 != (long *)0x0) {
      lVar20 = *plVar39;
      uVar30 = (ulong)*(ushort *)(lVar20 + 0x12e);
      if (uVar30 == 0) goto LAB_07b19e34;
      piVar33 = (int *)(*(long *)(lVar20 + 0xb0) + 8);
      goto LAB_07b19e1c;
    }
    auVar48 = func_0x03b38d18();
    puVar42 = PTR_DAT_08794310;
    *(undefined1 **)((long)ppcVar10 + -0x50) = &il2cpp_UnityEngine_Debug__LogError;
    *(undefined8 *)((long)ppcVar10 + -0x40) = uVar21;
    *(undefined8 *)((long)ppcVar10 + -0x38) = 0x8d6b000;
    *(undefined8 *)((long)ppcVar10 + -0x30) = 0;
    *(undefined8 *)((long)ppcVar10 + -0x28) = uVar17;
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
    lVar20 = *(long *)puVar42;
    if (*(int *)(lVar20 + 0xe4) == 0) {
      func_0x03b38bec();
      lVar20 = *(long *)puVar42;
    }
    plVar39 = *(long **)(*(long *)(lVar20 + 0xb8) + 8);
    if (plVar39 != (long *)0x0) {
      lVar20 = *plVar39;
      uVar30 = (ulong)*(ushort *)(lVar20 + 0x12e);
      if (uVar30 == 0) goto LAB_07b19f44;
      piVar33 = (int *)(*(long *)(lVar20 + 0xb0) + 8);
      goto LAB_07b19f2c;
    }
    auVar50 = func_0x03b38d18();
    puVar42 = PTR_DAT_08794310;
    *(undefined1 **)((long)ppcVar10 + -0x80) = &il2cpp_UnityEngine_Debug__LogErrorFormat;
    *(undefined8 *)((long)ppcVar10 + -0x70) = 0x8d6b000;
    *(undefined8 *)((long)ppcVar10 + -0x68) = 0;
    *(undefined1 (*) [16])((long)ppcVar10 + -0x60) = auVar48;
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
    lVar20 = *(long *)puVar42;
    if (*(int *)(lVar20 + 0xe4) == 0) {
      func_0x03b38bec();
      lVar20 = *(long *)puVar42;
    }
    plVar39 = *(long **)(*(long *)(lVar20 + 0xb8) + 8);
    if (plVar39 != (long *)0x0) {
      lVar20 = *plVar39;
      uVar30 = (ulong)*(ushort *)(lVar20 + 0x12e);
      if (uVar30 == 0) goto LAB_07b1a05c;
      piVar33 = (int *)(*(long *)(lVar20 + 0xb0) + 8);
      goto LAB_07b1a044;
    }
    auVar48 = func_0x03b38d18();
    puVar42 = PTR_DAT_08794310;
    *(undefined1 **)((long)ppcVar10 + -0xb0) = &il2cpp_UnityEngine_Debug__LogErrorFormat;
    *(undefined8 *)((long)ppcVar10 + -0xa8) = uVar19;
    *(undefined8 *)((long)ppcVar10 + -0xa0) = 0x8d6b000;
    *(undefined8 *)((long)ppcVar10 + -0x98) = 0;
    *(undefined1 (*) [16])((long)ppcVar10 + -0x90) = auVar50;
    uVar21 = uVar27;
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
    lVar20 = *(long *)puVar42;
    if (*(int *)(lVar20 + 0xe4) == 0) {
      func_0x03b38bec();
      lVar20 = *(long *)puVar42;
    }
    plVar39 = *(long **)(*(long *)(lVar20 + 0xb8) + 8);
    if (plVar39 != (long *)0x0) {
      lVar20 = *plVar39;
      uVar30 = (ulong)*(ushort *)(lVar20 + 0x12e);
      if (uVar30 == 0) goto LAB_07b1a178;
      piVar33 = (int *)(*(long *)(lVar20 + 0xb0) + 8);
      goto LAB_07b1a160;
    }
    auVar50 = func_0x03b38d18();
    puVar42 = PTR_DAT_08794310;
    *(undefined1 **)((long)ppcVar10 + -0xe0) = &il2cpp_UnityEngine_Debug__LogWarning;
    *(undefined8 *)((long)ppcVar10 + -0xd0) = 0;
    *(undefined1 (*) [16])((long)ppcVar10 + -200) = auVar48;
    *(undefined8 *)((long)ppcVar10 + -0xb8) = uVar27;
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
    lVar20 = *(long *)puVar42;
    if (*(int *)(lVar20 + 0xe4) == 0) {
      func_0x03b38bec();
      lVar20 = *(long *)puVar42;
    }
    plVar39 = *(long **)(*(long *)(lVar20 + 0xb8) + 8);
    if (plVar39 != (long *)0x0) {
      lVar20 = *plVar39;
      uVar30 = (ulong)*(ushort *)(lVar20 + 0x12e);
      if (uVar30 == 0) goto LAB_07b1a290;
      piVar33 = (int *)(*(long *)(lVar20 + 0xb0) + 8);
      goto LAB_07b1a278;
    }
    auVar48 = func_0x03b38d18();
    puVar42 = PTR_DAT_08794310;
    *(undefined1 **)((long)ppcVar10 + -0x110) = &il2cpp_UnityEngine_Debug__LogWarningFormat;
    *(undefined8 *)((long)ppcVar10 + -0x100) = 0x8d6b000;
    *(undefined8 *)((long)ppcVar10 + -0xf8) = 0;
    *(undefined1 (*) [16])((long)ppcVar10 + -0xf0) = auVar50;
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
    lVar20 = *(long *)puVar42;
    if (*(int *)(lVar20 + 0xe4) == 0) {
      func_0x03b38bec();
      lVar20 = *(long *)puVar42;
    }
    plVar39 = *(long **)(*(long *)(lVar20 + 0xb8) + 8);
    if (plVar39 != (long *)0x0) {
      lVar20 = *plVar39;
      uVar30 = (ulong)*(ushort *)(lVar20 + 0x12e);
      if (uVar30 == 0) goto LAB_07b1a3a8;
      piVar33 = (int *)(*(long *)(lVar20 + 0xb0) + 8);
      goto LAB_07b1a390;
    }
    auVar50 = func_0x03b38d18();
    puVar42 = PTR_DAT_08794310;
    *(undefined1 **)((long)ppcVar10 + -0x140) = &il2cpp_UnityEngine_Debug__LogWarningFormat;
    *(undefined8 *)((long)ppcVar10 + -0x138) = 0x8d6b000;
    *(undefined8 *)((long)ppcVar10 + -0x130) = 0x8d6b000;
    *(undefined8 *)((long)ppcVar10 + -0x128) = 0;
    *(undefined1 (*) [16])((long)ppcVar10 + -0x120) = auVar48;
    uVar19 = uVar21;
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
    lVar20 = *(long *)puVar42;
    if (*(int *)(lVar20 + 0xe4) == 0) {
      func_0x03b38bec();
      lVar20 = *(long *)puVar42;
    }
    plVar39 = *(long **)(*(long *)(lVar20 + 0xb8) + 8);
    if (plVar39 != (long *)0x0) {
      lVar20 = *plVar39;
      uVar30 = (ulong)*(ushort *)(lVar20 + 0x12e);
      if (uVar30 == 0) goto LAB_07b1a4c4;
      piVar33 = (int *)(*(long *)(lVar20 + 0xb0) + 8);
      goto LAB_07b1a4ac;
    }
    uVar30 = func_0x03b38d18();
    *(undefined1 **)((long)ppcVar10 + -0x160) = &il2cpp_UnityEngine_Debug__Assert;
    *(long *)((long)ppcVar10 + -0x150) = auVar50._8_8_;
    *(undefined8 *)((long)ppcVar10 + -0x148) = uVar21;
    if ((bRam0000000008d816df & 1) == 0) {
      func_0x03b38a70(PTR_DAT_08794310);
      func_0x03b38a70(PTR_DAT_08799b20);
      func_0x03b38a70(PTR_DAT_0883c4d8);
      bRam0000000008d816df = 1;
    }
    puVar42 = PTR_DAT_08794310;
    if ((uVar30 & 1) != 0) {
      return;
    }
    if (*(int *)(*(long *)PTR_DAT_08794310 + 0xe4) == 0) {
      func_0x03b38bec();
    }
    if (cRam0000000008d6bada == '\0') {
      func_0x03b38a70(PTR_DAT_08794310);
      cRam0000000008d6bada = '\x01';
    }
    lVar20 = *(long *)puVar42;
    if (*(int *)(lVar20 + 0xe4) == 0) {
      func_0x03b38bec();
      lVar20 = *(long *)puVar42;
    }
    plVar39 = *(long **)(*(long *)(lVar20 + 0xb8) + 8);
    if (plVar39 != (long *)0x0) {
      lVar20 = *plVar39;
      uVar30 = (ulong)*(ushort *)(lVar20 + 0x12e);
      uVar21 = *(undefined8 *)PTR_DAT_0883c4d8;
      if (uVar30 == 0) goto LAB_07b1a5fc;
      piVar33 = (int *)(*(long *)(lVar20 + 0xb0) + 8);
      goto LAB_07b1a5e4;
    }
    auVar48 = func_0x03b38d18();
    *(undefined1 **)((long)ppcVar10 + -0x180) = &il2cpp_UnityEngine_Debug__Assert;
    *(long *)((long)ppcVar10 + -0x178) = auVar50._0_8_;
    *(undefined8 *)((long)ppcVar10 + -0x170) = 0x8d6b000;
    *(undefined8 *)((long)ppcVar10 + -0x168) = 0;
    if ((bRam0000000008d816e0 & 1) == 0) {
      func_0x03b38a70(PTR_DAT_08794310);
      func_0x03b38a70(PTR_DAT_08799b20);
      bRam0000000008d816e0 = 1;
    }
    puVar42 = PTR_DAT_08794310;
    if ((auVar48._0_8_ & 1) != 0) {
      return;
    }
    if (*(int *)(*(long *)PTR_DAT_08794310 + 0xe4) == 0) {
      func_0x03b38bec();
    }
    if (cRam0000000008d6bada == '\0') {
      func_0x03b38a70(PTR_DAT_08794310);
      cRam0000000008d6bada = '\x01';
    }
    lVar20 = *(long *)puVar42;
    if (*(int *)(lVar20 + 0xe4) == 0) {
      func_0x03b38bec();
      lVar20 = *(long *)puVar42;
    }
    plVar39 = *(long **)(*(long *)(lVar20 + 0xb8) + 8);
    if (plVar39 != (long *)0x0) {
      lVar20 = *plVar39;
      uVar30 = (ulong)*(ushort *)(lVar20 + 0x12e);
      if (uVar30 == 0) goto LAB_07b1a718;
      piVar33 = (int *)(*(long *)(lVar20 + 0xb0) + 8);
      goto LAB_07b1a700;
    }
    auVar50 = func_0x03b38d18();
    *(undefined1 **)((long)ppcVar10 + -0x1b0) = &il2cpp_UnityEngine_Debug__AssertFormat;
    *(undefined8 *)((long)ppcVar10 + -0x1a0) = 0;
    *(undefined8 *)((long)ppcVar10 + -0x198) = 0x8d6b000;
    *(undefined8 *)((long)ppcVar10 + -400) = 0;
    *(long *)((long)ppcVar10 + -0x188) = auVar48._8_8_;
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
    lVar20 = *(long *)puVar42;
    if (*(int *)(lVar20 + 0xe4) == 0) {
      func_0x03b38bec();
      lVar20 = *(long *)puVar42;
    }
    plVar39 = *(long **)(*(long *)(lVar20 + 0xb8) + 8);
    if (plVar39 != (long *)0x0) {
      lVar20 = *plVar39;
      uVar30 = (ulong)*(ushort *)(lVar20 + 0x12e);
      if (uVar30 == 0) goto LAB_07b1a840;
      piVar33 = (int *)(*(long *)(lVar20 + 0xb0) + 8);
      goto LAB_07b1a828;
    }
    uVar21 = func_0x03b38d18();
    puVar42 = PTR_DAT_08794310;
    *(undefined1 **)((long)ppcVar10 + -0x1d0) = &il2cpp_UnityEngine_Debug__LogAssertion;
    *(undefined8 *)((long)ppcVar10 + -0x1c8) = 0;
    *(long *)((long)ppcVar10 + -0x1c0) = auVar50._8_8_;
    *(undefined8 *)((long)ppcVar10 + -0x1b8) = uVar19;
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
    lVar20 = *(long *)puVar42;
    if (*(int *)(lVar20 + 0xe4) == 0) {
      func_0x03b38bec();
      lVar20 = *(long *)puVar42;
    }
    plVar39 = *(long **)(*(long *)(lVar20 + 0xb8) + 8);
    if (plVar39 != (long *)0x0) {
      lVar20 = *plVar39;
      uVar30 = (ulong)*(ushort *)(lVar20 + 0x12e);
      if (uVar30 == 0) goto LAB_07b1a950;
      piVar33 = (int *)(*(long *)(lVar20 + 0xb0) + 8);
      goto LAB_07b1a938;
    }
    auVar48 = func_0x03b38d18();
    puVar42 = PTR_DAT_08794310;
    *(undefined1 **)((long)ppcVar10 + -0x200) = &il2cpp_UnityEngine_Debug__LogAssertionFormat;
    *(undefined8 *)((long)ppcVar10 + -0x1f0) = 0x8d6b000;
    *(undefined8 *)((long)ppcVar10 + -0x1e8) = 0x8d6b000;
    *(undefined8 *)((long)ppcVar10 + -0x1e0) = 0;
    *(undefined8 *)((long)ppcVar10 + -0x1d8) = uVar21;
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
    lVar20 = *(long *)puVar42;
    if (*(int *)(lVar20 + 0xe4) == 0) {
      func_0x03b38bec();
      lVar20 = *(long *)puVar42;
    }
    plVar39 = *(long **)(*(long *)(lVar20 + 0xb8) + 8);
    if (plVar39 == (long *)0x0) {
      func_0x03b38d18();
      *(undefined1 **)((long)ppcVar10 + -0x210) = &il2cpp_UnityEngine_Debug__get_isDebugBuild;
      *(long *)((long)ppcVar10 + -0x208) = auVar48._8_8_;
      if (pcRam0000000008d816e8 == (code *)0x0) {
        pcRam0000000008d816e8 = (code *)func_0x03b38a34(&UNK_0196d288);
      }
                    /* WARNING: Could not recover jumptable at 0x07b1aacc. Too many branches */
                    /* WARNING: Treating indirect jump as call */
      (*pcRam0000000008d816e8)();
      return;
    }
    lVar20 = *plVar39;
    uVar30 = (ulong)*(ushort *)(lVar20 + 0x12e);
    if (uVar30 == 0) goto LAB_07b1aa60;
    piVar33 = (int *)(*(long *)(lVar20 + 0xb0) + 8);
    goto LAB_07b1aa48;
  }
  if (*(int *)(lVar20 + 0xe4) == 0) {
    func_0x03b38bec();
  }
  if (cRam0000000008d6d55e == '\0') {
    func_0x03b38a70(PTR_DAT_087a6ec0);
    cRam0000000008d6d55e = '\x01';
  }
  lVar20 = *(long *)puVar43;
  if (*(int *)(lVar20 + 0xe4) == 0) {
    func_0x03b38bec();
    lVar20 = *(long *)puVar43;
  }
  puVar42 = PTR_DAT_087a14a0;
  if (**(long **)(lVar20 + 0xb8) != 0) {
    plVar36 = *(long **)(**(long **)(lVar20 + 0xb8) + 0x10);
    plVar35 = (long *)0x0;
    if (plVar36 != (long *)0x0) {
      lVar20 = *plVar36;
      uVar30 = (ulong)*(ushort *)(lVar20 + 0x12e);
      if (uVar30 != 0) {
        piVar33 = (int *)(*(long *)(lVar20 + 0xb0) + 8);
        do {
          if (*(long *)(piVar33 + -2) == *(long *)PTR_DAT_087a14a0) {
            puVar23 = (undefined8 *)(lVar20 + (long)(*piVar33 + 4) * 0x10 + 0x138);
            goto LAB_03ecbdc8;
          }
          uVar30 = uVar30 - 1;
          piVar33 = piVar33 + 4;
        } while (uVar30 != 0);
      }
      plVar26 = (long *)0x4;
      puVar23 = (undefined8 *)func_0x03b70e70(plVar36);
LAB_03ecbdc8:
      uVar12 = (*(code *)*puVar23)(plVar36,puVar23[1]);
      plVar35 = (long *)(ulong)uVar12;
      if (cRam0000000008d6d55e == '\0') {
        func_0x03b38a70(PTR_DAT_087a6ec0);
        cRam0000000008d6d55e = '\x01';
      }
      lVar20 = *(long *)puVar43;
      if (*(int *)(lVar20 + 0xe4) == 0) {
        func_0x03b38bec();
        lVar20 = *(long *)puVar43;
      }
      unaff_x27 = puVar42;
      if (**(long **)(lVar20 + 0xb8) != 0) {
        plVar36 = *(long **)(**(long **)(lVar20 + 0xb8) + 0x80);
        plVar40 = (long *)0x0;
        if (plVar36 != (long *)0x0) {
          lVar20 = *plVar36;
          uVar30 = (ulong)*(ushort *)(lVar20 + 0x12e);
          if (uVar30 != 0) {
            piVar33 = (int *)(*(long *)(lVar20 + 0xb0) + 8);
            do {
              if (*(long *)(piVar33 + -2) == *(long *)PTR_DAT_087a7020) {
                puVar23 = (undefined8 *)(lVar20 + (long)*piVar33 * 0x10 + 0x138);
                goto LAB_03ecbe70;
              }
              uVar30 = uVar30 - 1;
              piVar33 = piVar33 + 4;
            } while (uVar30 != 0);
          }
          puVar23 = (undefined8 *)func_0x03b70e70(plVar36,*(long *)PTR_DAT_087a7020,0);
LAB_03ecbe70:
          plVar26 = (long *)puVar23[1];
          uVar13 = (*(code *)*puVar23)(plVar36,uVar21);
          plVar40 = (long *)(ulong)uVar13;
          if (cRam0000000008d6d55e == '\0') {
            func_0x03b38a70(PTR_DAT_087a6ec0);
            cRam0000000008d6d55e = '\x01';
          }
          lVar20 = *(long *)puVar43;
          if (*(int *)(lVar20 + 0xe4) == 0) {
            func_0x03b38bec();
            lVar20 = *(long *)puVar43;
          }
          puVar41 = PTR_DAT_087a7000;
          if (**(long **)(lVar20 + 0xb8) != 0) {
            plVar18 = (long *)il2cpp_Analytics__get_EventsWhitelist();
            uVar19 = func_0x03d8829c(uVar21,0);
            plVar26 = *(long **)puVar41;
            uVar30 = func_0x04a30fe4(plVar18,uVar19);
            unaff_x28 = puVar41;
            if ((uVar30 & 1) == 0) {
              if (*(int *)(*(long *)puVar43 + 0xe4) == 0) {
                func_0x03b38bec();
              }
              if (cRam0000000008d6d55e == '\0') {
                func_0x03b38a70(PTR_DAT_087a6ec0);
                cRam0000000008d6d55e = '\x01';
              }
              lVar20 = *(long *)puVar43;
              if (*(int *)(lVar20 + 0xe4) == 0) {
                func_0x03b38bec();
                lVar20 = *(long *)puVar43;
              }
              if ((**(long **)(lVar20 + 0xb8) == 0) ||
                 (plVar18 = *(long **)(**(long **)(lVar20 + 0xb8) + 200), plVar18 == (long *)0x0))
              goto LAB_03ecc454;
              lVar20 = *plVar18;
              uVar30 = (ulong)*(ushort *)(lVar20 + 0x12e);
              if (uVar30 != 0) {
                piVar33 = (int *)(*(long *)(lVar20 + 0xb0) + 8);
                do {
                  if (*(long *)(piVar33 + -2) == *(long *)PTR_DAT_087a7010) {
                    puVar23 = (undefined8 *)(lVar20 + (long)(*piVar33 + 2) * 0x10 + 0x138);
                    goto LAB_03ecbfa4;
                  }
                  uVar30 = uVar30 - 1;
                  piVar33 = piVar33 + 4;
                } while (uVar30 != 0);
              }
              plVar26 = (long *)0x2;
              puVar23 = (undefined8 *)func_0x03b70e70(plVar18);
LAB_03ecbfa4:
              uVar14 = (*(code *)*puVar23)(plVar18,puVar23[1]);
            }
            else {
              uVar14 = 1;
            }
            if (((uVar12 | uVar13 ^ 0xffffffff) & 1) == 0) {
              return;
            }
            if (((uVar14 | uVar12 ^ 1) & 1) == 0) {
              return;
            }
            if (plVar39 == (long *)0x0) {
              plVar39 = (long *)func_0x03b38d08(*(undefined8 *)PTR_DAT_087949e8);
              func_0x066f6910(plVar39,*(undefined8 *)PTR_DAT_087949e0);
            }
            if (*(int *)(*(long *)puVar43 + 0xe4) == 0) {
              func_0x03b38bec();
            }
            if (cRam0000000008d6d55e == '\0') {
              func_0x03b38a70(PTR_DAT_087a6ec0);
              cRam0000000008d6d55e = '\x01';
            }
            lVar20 = *(long *)puVar43;
            if (*(int *)(lVar20 + 0xe4) == 0) {
              func_0x03b38bec();
              lVar20 = *(long *)puVar43;
            }
            if ((**(long **)(lVar20 + 0xb8) != 0) &&
               (plVar35 = *(long **)(**(long **)(lVar20 + 0xb8) + 0x88), plVar35 != (long *)0x0)) {
              lVar20 = *plVar35;
              uVar30 = (ulong)*(ushort *)(lVar20 + 0x12e);
              if (uVar30 != 0) {
                piVar33 = (int *)(*(long *)(lVar20 + 0xb0) + 8);
                do {
                  if (*(long *)(piVar33 + -2) == *(long *)PTR_DAT_087a7028) {
                    puVar23 = (undefined8 *)(lVar20 + (long)*piVar33 * 0x10 + 0x138);
                    goto LAB_03ecc094;
                  }
                  uVar30 = uVar30 - 1;
                  piVar33 = piVar33 + 4;
                } while (uVar30 != 0);
              }
              plVar26 = (long *)0x0;
              puVar23 = (undefined8 *)func_0x03b70e70(plVar35);
LAB_03ecc094:
              uVar19 = (*(code *)*puVar23)(plVar35,puVar23[1]);
              uVar15 = func_0x03d97850(uVar19,0);
              *(undefined4 *)((long)ppcVar10 + -0x54) = uVar15;
              plVar36 = (long *)func_0x03b38bf4(*(undefined8 *)(PTR_DAT_08794570 + 0x48),
                                                (undefined1 *)((long)ppcVar10 + -0x54));
              puVar41 = PTR_DAT_08799a00;
              if (plVar39 != (long *)0x0) {
                uVar22 = *(ulong *)PTR_DAT_08799a00;
                func_0x066f7694(plVar39,*(undefined8 *)PTR_DAT_087a7068);
                plVar26 = plVar36;
                if (cRam0000000008d6d55e == '\0') {
                  func_0x03b38a70(PTR_DAT_087a6ec0);
                  cRam0000000008d6d55e = '\x01';
                  plVar26 = plVar36;
                }
                lVar20 = *(long *)puVar43;
                if (*(int *)(lVar20 + 0xe4) == 0) {
                  func_0x03b38bec();
                  lVar20 = *(long *)puVar43;
                }
                plVar40 = (long *)puVar41;
                if ((**(long **)(lVar20 + 0xb8) != 0) &&
                   (plVar35 = *(long **)(**(long **)(lVar20 + 0xb8) + 0x90), plVar35 != (long *)0x0)
                   ) {
                  lVar20 = *plVar35;
                  uVar30 = (ulong)*(ushort *)(lVar20 + 0x12e);
                  if (uVar30 != 0) {
                    piVar33 = (int *)(*(long *)(lVar20 + 0xb0) + 8);
                    do {
                      if (*(long *)(piVar33 + -2) == *(long *)PTR_DAT_087a7018) {
                        puVar23 = (undefined8 *)(lVar20 + (long)(*piVar33 + 2) * 0x10 + 0x138);
                        goto LAB_03ecc188;
                      }
                      uVar30 = uVar30 - 1;
                      piVar33 = piVar33 + 4;
                    } while (uVar30 != 0);
                  }
                  puVar23 = (undefined8 *)func_0x03b70e70(plVar35,*(long *)PTR_DAT_087a7018,2);
LAB_03ecc188:
                  plVar26 = (long *)(*(code *)*puVar23)(plVar35,puVar23[1]);
                  uVar22 = *(ulong *)puVar41;
                  func_0x066f7694(plVar39,*(undefined8 *)PTR_DAT_087a7060);
                  if (cRam0000000008d6d55e == '\0') {
                    func_0x03b38a70(PTR_DAT_087a6ec0);
                    cRam0000000008d6d55e = '\x01';
                  }
                  lVar20 = *(long *)puVar43;
                  if (*(int *)(lVar20 + 0xe4) == 0) {
                    func_0x03b38bec();
                    lVar20 = *(long *)puVar43;
                  }
                  if (**(long **)(lVar20 + 0xb8) != 0) {
                    plVar36 = *(long **)(**(long **)(lVar20 + 0xb8) + 0x98);
                    plVar35 = (long *)0x0;
                    if (plVar36 != (long *)0x0) {
                      lVar20 = *plVar36;
                      uVar30 = (ulong)*(ushort *)(lVar20 + 0x12e);
                      if (uVar30 != 0) {
                        piVar33 = (int *)(*(long *)(lVar20 + 0xb0) + 8);
                        do {
                          if (*(long *)(piVar33 + -2) == *(long *)PTR_DAT_087a7008) {
                            puVar23 = (undefined8 *)(lVar20 + (long)(*piVar33 + 1) * 0x10 + 0x138);
                            goto LAB_03ecc24c;
                          }
                          uVar30 = uVar30 - 1;
                          piVar33 = piVar33 + 4;
                        } while (uVar30 != 0);
                      }
                      plVar26 = (long *)0x1;
                      puVar23 = (undefined8 *)func_0x03b70e70(plVar36);
LAB_03ecc24c:
                      plVar35 = (long *)(*(code *)*puVar23)(plVar36,puVar23[1]);
                      uVar30 = func_0x07ffa468(plVar35,0);
                      if ((uVar30 & 1) == 0) {
                        uVar22 = *(ulong *)puVar41;
                        func_0x066f7694(plVar39,*(undefined8 *)PTR_DAT_087a7038);
                        plVar26 = plVar35;
                      }
                      plVar35 = (long *)func_0x03b38d08(*(undefined8 *)PTR_DAT_087949e8);
                      func_0x066f6910(plVar35,*(undefined8 *)PTR_DAT_087949e0);
                      puVar41 = PTR_DAT_08794a00;
                      if (plVar35 != (long *)0x0) {
                        func_0x066f76a8(plVar35,*(undefined8 *)PTR_DAT_087a7070,uVar21,
                                        *(undefined8 *)PTR_DAT_08794a00);
                        if (*(int *)(*(long *)puVar43 + 0xe4) == 0) {
                          func_0x03b38bec();
                        }
                        uVar19 = il2cpp_Analytics__CreateAdjustProductEventData(plVar39);
                        plVar26 = (long *)func_0x077a2174(uVar19,0);
                        uVar22 = *(ulong *)puVar41;
                        func_0x066f76a8(plVar35,*(undefined8 *)PTR_DAT_087a7030);
                        if (cRam0000000008d6d55e == '\0') {
                          func_0x03b38a70(PTR_DAT_087a6ec0);
                          cRam0000000008d6d55e = '\x01';
                        }
                        lVar20 = *(long *)puVar43;
                        if (*(int *)(lVar20 + 0xe4) == 0) {
                          func_0x03b38bec();
                          lVar20 = *(long *)puVar43;
                        }
                        plVar40 = (long *)puVar41;
                        if (**(long **)(lVar20 + 0xb8) != 0) {
                          plVar36 = *(long **)(**(long **)(lVar20 + 0xb8) + 0x10);
                          plVar39 = (long *)0x0;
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
  auVar48 = func_0x03b38d18();
  puVar42 = PTR_DAT_087949e8;
  puVar41 = PTR_DAT_087949e0;
  plVar36 = auVar48._0_8_;
  *(undefined8 *)((long)ppcVar10 + -0xc0) = unaff_x29;
  *(code **)((long)ppcVar10 + -0xb8) = il2cpp_Analytics__InAppPurchaseContentApplied;
  *(undefined **)((long)ppcVar10 + -0xb0) = unaff_x28;
  *(undefined **)((long)ppcVar10 + -0xa8) = unaff_x27;
  *(undefined8 *)((long)ppcVar10 + -0xa0) = 0x8d6d000;
  *(undefined **)((long)ppcVar10 + -0x98) = puVar43;
  *(long **)((long)ppcVar10 + -0x90) = plVar18;
  *(long **)((long)ppcVar10 + -0x88) = plVar40;
  *(long **)((long)ppcVar10 + -0x80) = plVar35;
  *(long **)((long)ppcVar10 + -0x78) = plVar39;
  *(long **)((long)ppcVar10 + -0x70) = plVar29;
  *(undefined8 *)((long)ppcVar10 + -0x68) = uVar21;
  uVar30 = uVar22;
  param_5 = uVar28;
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
  if ((plVar36 == (long *)0x0) ||
     (uVar21 = (**(code **)(*plVar36 + 0x168))(plVar36,*(undefined8 *)(*plVar36 + 0x170)),
     puVar3 = PTR_DAT_087a7078, puVar38 = PTR_DAT_087a6fe8, puVar37 = PTR_DAT_087a6fd8,
     puVar34 = PTR_DAT_087a6f90, puVar43 = PTR_DAT_087a6ec0, puVar41 = PTR_DAT_08794a00,
     plVar40 == (long *)0x0)) {
    func_0x03b38d18();
    puVar41 = PTR_DAT_087a6ec0;
    puVar9 = (undefined8 *)((long)ppcVar10 + -0xe0);
    *(code **)((long)ppcVar10 + -0xe0) = il2cpp_Analytics__InAppPurchaseRestored;
    *(ulong *)((long)ppcVar10 + -0xd0) = uVar22;
    *(ulong *)((long)ppcVar10 + -200) = uVar28 & 0xffffffff;
    if ((bRam0000000008d6d44b & 1) == 0) {
      func_0x03b38a70(PTR_DAT_087a6ec0);
      func_0x03b38a70(PTR_DAT_087a7080);
      bRam0000000008d6d44b = 1;
    }
    puVar43 = PTR_DAT_087a7080;
    if (*(int *)(*(long *)puVar41 + 0xe4) == 0) {
      func_0x03b38bec();
    }
    uVar21 = *(undefined8 *)puVar43;
    pauVar1 = (undefined1 (*) [16])((long)ppcVar10 + -0xd0);
    plVar39 = (long *)0x0;
    plVar29 = (long *)0x0;
    ppcVar10 = (code **)((long)ppcVar10 + -0xc0);
    pcStack_390 = (code *)*puVar9;
    puVar41 = (undefined *)0x8d6d000;
    auVar50 = *pauVar1;
  }
  else {
    func_0x066f76a8(plVar40,*(undefined8 *)PTR_DAT_087a6f88,uVar21,*(undefined8 *)PTR_DAT_08794a00);
    func_0x066f76a8(plVar40,*(undefined8 *)puVar38,auVar48._8_8_,*(undefined8 *)puVar41);
    func_0x066f76a8(plVar40,*(undefined8 *)puVar34,plVar26,*(undefined8 *)puVar41);
    uVar30 = *(ulong *)puVar41;
    func_0x066f76a8(plVar40,*(undefined8 *)puVar37,uVar22);
    if (*(int *)(*(long *)puVar43 + 0xe4) == 0) {
      func_0x03b38bec();
    }
    uVar21 = *(undefined8 *)puVar3;
    plVar29 = (long *)(ulong)((uint)uVar28 & 1);
    pauVar1 = (undefined1 (*) [16])((long)ppcVar10 + -0x70);
    plVar26 = *(long **)((long)ppcVar10 + -0x78);
    auVar48._8_8_ = *(undefined8 *)((long)ppcVar10 + -0x80);
    auVar48._0_8_ = *(undefined8 *)((long)ppcVar10 + -0x90);
    puVar23 = (undefined8 *)((long)ppcVar10 + -0x88);
    puVar42 = *(undefined **)((long)ppcVar10 + -0xa0);
    puVar2 = (undefined8 *)((long)ppcVar10 + -0x98);
    unaff_x28 = *(undefined **)((long)ppcVar10 + -0xb0);
    unaff_x27 = *(undefined **)((long)ppcVar10 + -0xa8);
    unaff_x29 = *(undefined8 *)((long)ppcVar10 + -0xc0);
    pcStack_390 = *(code **)((long)ppcVar10 + -0xb8);
    ppcVar10 = (code **)((long)ppcVar10 + -0x60);
    plVar39 = plVar40;
    plVar40 = (long *)*puVar23;
    puVar41 = (undefined *)*puVar2;
    auVar50 = *pauVar1;
  }
  goto code_r0x03ecbb44;
  while( true ) {
    uVar30 = uVar30 - 1;
    piVar33 = piVar33 + 4;
    if (uVar30 == 0) break;
LAB_07b19e1c:
    if (*(long *)(piVar33 + -2) == *(long *)PTR_DAT_08799b20) {
      puVar23 = (undefined8 *)(lVar20 + (long)(*piVar33 + 7) * 0x10 + 0x138);
      goto LAB_07b19e54;
    }
  }
LAB_07b19e34:
  puVar23 = (undefined8 *)func_0x03b70e70(plVar39,*(long *)PTR_DAT_08799b20,7);
LAB_07b19e54:
                    /* WARNING: Could not recover jumptable at 0x07b19e6c. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)*puVar23)(plVar39,0,uVar17,puVar23[1]);
  return;
  while( true ) {
    uVar30 = uVar30 - 1;
    piVar33 = piVar33 + 4;
    if (uVar30 == 0) break;
LAB_07b19f2c:
    if (*(long *)(piVar33 + -2) == *(long *)PTR_DAT_08799b20) {
      puVar23 = (undefined8 *)(lVar20 + (long)(*piVar33 + 8) * 0x10 + 0x138);
      goto LAB_07b19f64;
    }
  }
LAB_07b19f44:
  puVar23 = (undefined8 *)func_0x03b70e70(plVar39,*(long *)PTR_DAT_08799b20,8);
LAB_07b19f64:
                    /* WARNING: Could not recover jumptable at 0x07b19f84. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)*puVar23)(plVar39,0,auVar48._0_8_,auVar48._8_8_,puVar23[1]);
  return;
  while( true ) {
    uVar30 = uVar30 - 1;
    piVar33 = piVar33 + 4;
    if (uVar30 == 0) break;
LAB_07b1a044:
    if (*(long *)(piVar33 + -2) == *(long *)PTR_DAT_08799b20) {
      puVar23 = (undefined8 *)(lVar20 + (long)(*piVar33 + 0xe) * 0x10 + 0x138);
      goto LAB_07b1a07c;
    }
  }
LAB_07b1a05c:
  puVar23 = (undefined8 *)func_0x03b70e70(plVar39,*(long *)PTR_DAT_08799b20,0xe);
LAB_07b1a07c:
                    /* WARNING: Could not recover jumptable at 0x07b1a09c. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)*puVar23)(plVar39,0,auVar50._0_8_,auVar50._8_8_,puVar23[1]);
  return;
  while( true ) {
    uVar30 = uVar30 - 1;
    piVar33 = piVar33 + 4;
    if (uVar30 == 0) break;
LAB_07b1a160:
    if (*(long *)(piVar33 + -2) == *(long *)PTR_DAT_08799d60) {
      puVar23 = (undefined8 *)(lVar20 + (long)*piVar33 * 0x10 + 0x138);
      goto LAB_07b1a194;
    }
  }
LAB_07b1a178:
  puVar23 = (undefined8 *)func_0x03b70e70(plVar39,*(long *)PTR_DAT_08799d60,0);
LAB_07b1a194:
                    /* WARNING: Could not recover jumptable at 0x07b1a1b8. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)*puVar23)(plVar39,0,auVar48._0_8_,auVar48._8_8_,uVar27,puVar23[1]);
  return;
  while( true ) {
    uVar30 = uVar30 - 1;
    piVar33 = piVar33 + 4;
    if (uVar30 == 0) break;
LAB_07b1a278:
    if (*(long *)(piVar33 + -2) == *(long *)PTR_DAT_08799b20) {
      puVar23 = (undefined8 *)(lVar20 + (long)(*piVar33 + 8) * 0x10 + 0x138);
      goto LAB_07b1a2b0;
    }
  }
LAB_07b1a290:
  puVar23 = (undefined8 *)func_0x03b70e70(plVar39,*(long *)PTR_DAT_08799b20,8);
LAB_07b1a2b0:
                    /* WARNING: Could not recover jumptable at 0x07b1a2d0. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)*puVar23)(plVar39,2,auVar50._0_8_,auVar50._8_8_,puVar23[1]);
  return;
  while( true ) {
    uVar30 = uVar30 - 1;
    piVar33 = piVar33 + 4;
    if (uVar30 == 0) break;
LAB_07b1a390:
    if (*(long *)(piVar33 + -2) == *(long *)PTR_DAT_08799b20) {
      puVar23 = (undefined8 *)(lVar20 + (long)(*piVar33 + 0xe) * 0x10 + 0x138);
      goto LAB_07b1a3c8;
    }
  }
LAB_07b1a3a8:
  puVar23 = (undefined8 *)func_0x03b70e70(plVar39,*(long *)PTR_DAT_08799b20,0xe);
LAB_07b1a3c8:
                    /* WARNING: Could not recover jumptable at 0x07b1a3e8. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)*puVar23)(plVar39,2,auVar48._0_8_,auVar48._8_8_,puVar23[1]);
  return;
  while( true ) {
    uVar30 = uVar30 - 1;
    piVar33 = piVar33 + 4;
    if (uVar30 == 0) break;
LAB_07b1a4ac:
    if (*(long *)(piVar33 + -2) == *(long *)PTR_DAT_08799d60) {
      puVar23 = (undefined8 *)(lVar20 + (long)*piVar33 * 0x10 + 0x138);
      goto LAB_07b1a4e0;
    }
  }
LAB_07b1a4c4:
  puVar23 = (undefined8 *)func_0x03b70e70(plVar39,*(long *)PTR_DAT_08799d60,0);
LAB_07b1a4e0:
                    /* WARNING: Could not recover jumptable at 0x07b1a504. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)*puVar23)(plVar39,2,auVar50._0_8_,auVar50._8_8_,uVar21,puVar23[1]);
  return;
  while( true ) {
    uVar30 = uVar30 - 1;
    piVar33 = piVar33 + 4;
    if (uVar30 == 0) break;
LAB_07b1a5e4:
    if (*(long *)(piVar33 + -2) == *(long *)PTR_DAT_08799b20) {
      puVar23 = (undefined8 *)(lVar20 + (long)(*piVar33 + 7) * 0x10 + 0x138);
      goto LAB_07b1a61c;
    }
  }
LAB_07b1a5fc:
  puVar23 = (undefined8 *)func_0x03b70e70(plVar39,*(long *)PTR_DAT_08799b20,7);
LAB_07b1a61c:
                    /* WARNING: Could not recover jumptable at 0x07b1a634. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)*puVar23)(plVar39,1,uVar21,puVar23[1]);
  return;
  while( true ) {
    uVar30 = uVar30 - 1;
    piVar33 = piVar33 + 4;
    if (uVar30 == 0) break;
LAB_07b1a700:
    if (*(long *)(piVar33 + -2) == *(long *)PTR_DAT_08799b20) {
      puVar23 = (undefined8 *)(lVar20 + (long)(*piVar33 + 7) * 0x10 + 0x138);
      goto LAB_07b1a738;
    }
  }
LAB_07b1a718:
  puVar23 = (undefined8 *)func_0x03b70e70(plVar39,*(long *)PTR_DAT_08799b20,7);
LAB_07b1a738:
                    /* WARNING: Could not recover jumptable at 0x07b1a750. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)*puVar23)(plVar39,1,auVar48._8_8_,puVar23[1]);
  return;
  while( true ) {
    uVar30 = uVar30 - 1;
    piVar33 = piVar33 + 4;
    if (uVar30 == 0) break;
LAB_07b1a828:
    if (*(long *)(piVar33 + -2) == *(long *)PTR_DAT_08799b20) {
      puVar23 = (undefined8 *)(lVar20 + (long)(*piVar33 + 0xe) * 0x10 + 0x138);
      goto LAB_07b1a860;
    }
  }
LAB_07b1a840:
  puVar23 = (undefined8 *)func_0x03b70e70(plVar39,*(long *)PTR_DAT_08799b20,0xe);
LAB_07b1a860:
                    /* WARNING: Could not recover jumptable at 0x07b1a880. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)*puVar23)(plVar39,1,auVar50._8_8_,uVar19,puVar23[1]);
  return;
  while( true ) {
    uVar30 = uVar30 - 1;
    piVar33 = piVar33 + 4;
    if (uVar30 == 0) break;
LAB_07b1a938:
    if (*(long *)(piVar33 + -2) == *(long *)PTR_DAT_08799b20) {
      puVar23 = (undefined8 *)(lVar20 + (long)(*piVar33 + 7) * 0x10 + 0x138);
      goto LAB_07b1a970;
    }
  }
LAB_07b1a950:
  puVar23 = (undefined8 *)func_0x03b70e70(plVar39,*(long *)PTR_DAT_08799b20,7);
LAB_07b1a970:
                    /* WARNING: Could not recover jumptable at 0x07b1a988. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)*puVar23)(plVar39,1,uVar21,puVar23[1]);
  return;
  while( true ) {
    uVar30 = uVar30 - 1;
    piVar33 = piVar33 + 4;
    if (uVar30 == 0) break;
LAB_07b1aa48:
    if (*(long *)(piVar33 + -2) == *(long *)PTR_DAT_08799b20) {
      puVar23 = (undefined8 *)(lVar20 + (long)(*piVar33 + 0xe) * 0x10 + 0x138);
      goto LAB_07b1aa80;
    }
  }
LAB_07b1aa60:
  puVar23 = (undefined8 *)func_0x03b70e70(plVar39,*(long *)PTR_DAT_08799b20,0xe);
LAB_07b1aa80:
                    /* WARNING: Could not recover jumptable at 0x07b1aaa0. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)*puVar23)(plVar39,1,auVar48._0_8_,auVar48._8_8_,puVar23[1]);
  return;
code_r0x03ecc350:
  lVar20 = *plVar36;
  uVar30 = (ulong)*(ushort *)(lVar20 + 0x12e);
  if (uVar30 != 0) {
    piVar33 = (int *)(*(long *)(lVar20 + 0xb0) + 8);
    do {
      if (*(long *)(piVar33 + -2) == *(long *)puVar42) {
        puVar23 = (undefined8 *)(lVar20 + (long)(*piVar33 + 8) * 0x10 + 0x138);
        goto LAB_03ecc3a0;
      }
      uVar30 = uVar30 - 1;
      piVar33 = piVar33 + 4;
    } while (uVar30 != 0);
  }
  puVar23 = (undefined8 *)func_0x03b70e70(plVar36,*(long *)puVar42,8);
LAB_03ecc3a0:
  uVar30 = (*(code *)*puVar23)(plVar36,puVar23[1]);
  if ((uVar30 & 1) != 0) {
    lVar20 = *(long *)puVar43;
    if (*(int *)(lVar20 + 0xe4) == 0) {
      func_0x03b38bec();
      lVar20 = *(long *)puVar43;
    }
    func_0x066f76a8(plVar35,*(undefined8 *)PTR_DAT_087a7058,
                    *(undefined8 *)(*(long *)(lVar20 + 0xb8) + 8),*(undefined8 *)puVar41);
  }
  if ((int)plVar29 == 0) {
    if (*(int *)(*(long *)PTR_DAT_087a6ff8 + 0xe4) == 0) {
      func_0x03b38bec();
    }
    func_0x045176a0(plVar35,0);
  }
  if (*(int *)(*(long *)puVar43 + 0xe4) == 0) {
    func_0x03b38bec();
  }
  il2cpp_Analytics__AdjustDebugEvent(*(undefined8 *)PTR_DAT_087a7040,uVar21,plVar29,plVar35);
  return;
}


