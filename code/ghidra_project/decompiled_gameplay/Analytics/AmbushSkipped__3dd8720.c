// Analytics::AmbushSkipped
// ELF VA: 0x3dd8720  (Ghidra address 0x3ed8720, image base 0x100000)
// exported by scripts/ghidra/ExportGameplayDecomp.java (Ghidra headless)

void il2cpp_Analytics__AmbushSkipped
               (undefined8 param_1,undefined8 param_2,ulong param_3,long param_4,long *param_5)

{
  undefined *puVar1;
  undefined *puVar2;
  undefined *puVar3;
  undefined *puVar4;
  undefined *puVar5;
  undefined8 *puVar6;
  uint uVar7;
  uint uVar8;
  uint uVar9;
  undefined4 uVar10;
  long lVar12;
  undefined8 *puVar13;
  ulong uVar14;
  long *plVar15;
  ulong uVar16;
  undefined8 *puVar17;
  int iVar11;
  undefined *puVar18;
  undefined8 uVar19;
  long lVar20;
  ulong uVar21;
  undefined8 extraout_x1;
  undefined8 extraout_x1_00;
  undefined8 extraout_x1_01;
  undefined8 extraout_x1_02;
  ulong uVar22;
  undefined8 uVar23;
  undefined8 uVar24;
  ulong uVar25;
  int *piVar26;
  undefined8 unaff_x19;
  undefined8 unaff_x20;
  long *plVar27;
  ulong unaff_x21;
  long *plVar28;
  long *plVar29;
  undefined8 unaff_x22;
  undefined *unaff_x23;
  undefined8 unaff_x24;
  undefined8 unaff_x25;
  undefined *unaff_x26;
  undefined *unaff_x27;
  undefined *unaff_x28;
  undefined8 unaff_x29;
  undefined8 unaff_x30;
  undefined1 auVar30 [16];
  undefined1 auVar31 [16];
  undefined *puStack_140;
  undefined8 uStack_138;
  undefined8 uStack_130;
  ulong uStack_128;
  undefined *puStack_120;
  undefined8 uStack_118;
  undefined8 uStack_110;
  undefined *puStack_108;
  undefined8 uStack_100;
  long *plStack_f8;
  undefined1 auStack_f0 [16];
  undefined8 uStack_e0;
  undefined8 uStack_d0;
  long *plStack_c8;
  undefined1 auStack_c0 [16];
  code *pcStack_b0;
  undefined4 uStack_54;
  code *pcStack_50;
  
  puVar18 = PTR_DAT_087949e8;
  puVar1 = PTR_DAT_087949e0;
  auVar30._8_8_ = unaff_x22;
  auVar30._0_8_ = unaff_x24;
  if ((bRam0000000008d6d4b6 & 1) == 0) {
    func_0x03b38a70(PTR_DAT_087a6ec0);
    func_0x03b38a70(PTR_DAT_08794a00);
    func_0x03b38a70(PTR_DAT_087949e0);
    func_0x03b38a70(PTR_DAT_087949e8);
    func_0x03b38a70(PTR_DAT_087a78d8);
    func_0x03b38a70(PTR_DAT_087a78e0);
    func_0x03b38a70(PTR_DAT_087a70f8);
    bRam0000000008d6d4b6 = 1;
  }
  puVar18 = (undefined *)func_0x03b38d08(*(undefined8 *)puVar18);
  func_0x066f6910(puVar18,*(undefined8 *)puVar1);
  puVar2 = PTR_DAT_087a78e0;
  puVar1 = PTR_DAT_087a6ec0;
  if (puVar18 != (undefined *)0x0) {
    uVar24 = *(undefined8 *)PTR_DAT_08794a00;
    func_0x066f76a8(puVar18,*(undefined8 *)PTR_DAT_087a70f8,*(undefined8 *)PTR_DAT_087a78d8);
    if (*(int *)(*(long *)puVar1 + 0xe4) == 0) {
      func_0x03b38bec();
    }
    uVar19 = *(undefined8 *)puVar2;
    uVar22 = 0;
    puVar17 = (undefined8 *)register0x00000008;
code_r0x03ecbb44:
    puVar1 = PTR_DAT_087a6ec0;
    plVar15 = auVar30._0_8_;
    *(undefined8 *)((long)puVar17 + -0x60) = unaff_x30;
    *(undefined **)((long)puVar17 + -0x50) = unaff_x28;
    *(undefined **)((long)puVar17 + -0x48) = unaff_x27;
    *(undefined **)((long)puVar17 + -0x40) = unaff_x26;
    *(undefined8 *)((long)puVar17 + -0x38) = unaff_x25;
    *(long **)((long)puVar17 + -0x30) = plVar15;
    *(undefined **)((long)puVar17 + -0x28) = unaff_x23;
    *(long *)((long)puVar17 + -0x20) = auVar30._8_8_;
    *(ulong *)((long)puVar17 + -0x18) = unaff_x21;
    *(undefined8 *)((long)puVar17 + -0x10) = unaff_x20;
    *(undefined8 *)((long)puVar17 + -8) = unaff_x19;
    plVar28 = (long *)0x8d6d000;
    unaff_x21 = uVar22;
    uVar23 = uVar24;
    plVar27 = param_5;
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
      uVar23 = uVar24;
      plVar27 = param_5;
    }
    if (*(int *)(*(long *)puVar1 + 0xe4) == 0) {
      func_0x03b38bec();
    }
    if (cRam0000000008d6d55e == '\0') {
      func_0x03b38a70(PTR_DAT_087a6ec0);
      cRam0000000008d6d55e = '\x01';
    }
    lVar12 = *(long *)puVar1;
    if (*(int *)(lVar12 + 0xe4) == 0) {
      func_0x03b38bec();
      lVar12 = *(long *)puVar1;
    }
    if (**(long **)(lVar12 + 0xb8) == 0) {
      uVar16 = *(ulong *)PTR_DAT_087a7048;
      uVar14 = func_0x07ffaf68(*(undefined8 *)PTR_DAT_087a7050,uVar19,uVar16,0);
      puVar1 = PTR_DAT_08794310;
      uVar22 = *(ulong *)((long)puVar17 + -0x20);
      uVar25 = *(ulong *)((long)puVar17 + -0x28);
      *(undefined8 *)((long)puVar17 + -0x20) = *(undefined8 *)((long)puVar17 + -0x60);
      *(undefined8 *)((long)puVar17 + -0x18) = *(undefined8 *)((long)puVar17 + -0x18);
      *(undefined8 *)((long)puVar17 + -0x10) = *(undefined8 *)((long)puVar17 + -0x10);
      *(undefined8 *)((long)puVar17 + -8) = *(undefined8 *)((long)puVar17 + -8);
      if ((bRam0000000008d6c43c & 1) == 0) {
        func_0x03b38a70(PTR_DAT_08794310,0);
        bRam0000000008d6c43c = 1;
      }
      if (*(int *)(*(long *)puVar1 + 0xe4) == 0) {
        func_0x03b38bec();
      }
      plVar28 = *(long **)((long)puVar17 + -0x10);
      uVar21 = *(ulong *)((long)puVar17 + -8);
      auVar31._8_8_ = 0;
      auVar31._0_8_ = uVar14;
      uVar24 = *(undefined8 *)((long)puVar17 + -0x20);
      lVar12 = *(long *)((long)puVar17 + -0x18);
      goto il2cpp_UnityEngine_Debug__LogError;
    }
    if (*(int *)(lVar12 + 0xe4) == 0) {
      func_0x03b38bec();
    }
    if (cRam0000000008d6d55e == '\0') {
      func_0x03b38a70(PTR_DAT_087a6ec0);
      cRam0000000008d6d55e = '\x01';
    }
    lVar12 = *(long *)puVar1;
    if (*(int *)(lVar12 + 0xe4) == 0) {
      func_0x03b38bec();
      lVar12 = *(long *)puVar1;
    }
    puVar2 = PTR_DAT_087a14a0;
    if (**(long **)(lVar12 + 0xb8) != 0) {
      plVar29 = *(long **)(**(long **)(lVar12 + 0xb8) + 0x10);
      plVar28 = (long *)0x0;
      if (plVar29 != (long *)0x0) {
        lVar12 = *plVar29;
        uVar25 = (ulong)*(ushort *)(lVar12 + 0x12e);
        if (uVar25 != 0) {
          piVar26 = (int *)(*(long *)(lVar12 + 0xb0) + 8);
          do {
            if (*(long *)(piVar26 + -2) == *(long *)PTR_DAT_087a14a0) {
              puVar13 = (undefined8 *)(lVar12 + (long)(*piVar26 + 4) * 0x10 + 0x138);
              goto LAB_03ecbdc8;
            }
            uVar25 = uVar25 - 1;
            piVar26 = piVar26 + 4;
          } while (uVar25 != 0);
        }
        unaff_x21 = 4;
        puVar13 = (undefined8 *)func_0x03b70e70(plVar29);
LAB_03ecbdc8:
        uVar7 = (*(code *)*puVar13)(plVar29,puVar13[1]);
        plVar28 = (long *)(ulong)uVar7;
        if (cRam0000000008d6d55e == '\0') {
          func_0x03b38a70(PTR_DAT_087a6ec0);
          cRam0000000008d6d55e = '\x01';
        }
        lVar12 = *(long *)puVar1;
        if (*(int *)(lVar12 + 0xe4) == 0) {
          func_0x03b38bec();
          lVar12 = *(long *)puVar1;
        }
        unaff_x27 = puVar2;
        if (**(long **)(lVar12 + 0xb8) != 0) {
          plVar29 = *(long **)(**(long **)(lVar12 + 0xb8) + 0x80);
          unaff_x23 = (undefined *)0x0;
          if (plVar29 != (long *)0x0) {
            lVar12 = *plVar29;
            uVar25 = (ulong)*(ushort *)(lVar12 + 0x12e);
            if (uVar25 != 0) {
              piVar26 = (int *)(*(long *)(lVar12 + 0xb0) + 8);
              do {
                if (*(long *)(piVar26 + -2) == *(long *)PTR_DAT_087a7020) {
                  puVar13 = (undefined8 *)(lVar12 + (long)*piVar26 * 0x10 + 0x138);
                  goto LAB_03ecbe70;
                }
                uVar25 = uVar25 - 1;
                piVar26 = piVar26 + 4;
              } while (uVar25 != 0);
            }
            puVar13 = (undefined8 *)func_0x03b70e70(plVar29,*(long *)PTR_DAT_087a7020,0);
LAB_03ecbe70:
            unaff_x21 = puVar13[1];
            uVar8 = (*(code *)*puVar13)(plVar29,uVar19);
            unaff_x23 = (undefined *)(ulong)uVar8;
            if (cRam0000000008d6d55e == '\0') {
              func_0x03b38a70(PTR_DAT_087a6ec0);
              cRam0000000008d6d55e = '\x01';
            }
            lVar12 = *(long *)puVar1;
            if (*(int *)(lVar12 + 0xe4) == 0) {
              func_0x03b38bec();
              lVar12 = *(long *)puVar1;
            }
            puVar3 = PTR_DAT_087a7000;
            if (**(long **)(lVar12 + 0xb8) != 0) {
              plVar15 = (long *)il2cpp_Analytics__get_EventsWhitelist();
              uVar24 = func_0x03d8829c(uVar19,0);
              unaff_x21 = *(ulong *)puVar3;
              uVar25 = func_0x04a30fe4(plVar15,uVar24);
              unaff_x28 = puVar3;
              if ((uVar25 & 1) == 0) {
                if (*(int *)(*(long *)puVar1 + 0xe4) == 0) {
                  func_0x03b38bec();
                }
                if (cRam0000000008d6d55e == '\0') {
                  func_0x03b38a70(PTR_DAT_087a6ec0);
                  cRam0000000008d6d55e = '\x01';
                }
                lVar12 = *(long *)puVar1;
                if (*(int *)(lVar12 + 0xe4) == 0) {
                  func_0x03b38bec();
                  lVar12 = *(long *)puVar1;
                }
                if ((**(long **)(lVar12 + 0xb8) == 0) ||
                   (plVar15 = *(long **)(**(long **)(lVar12 + 0xb8) + 200), plVar15 == (long *)0x0))
                goto LAB_03ecc454;
                lVar12 = *plVar15;
                uVar25 = (ulong)*(ushort *)(lVar12 + 0x12e);
                if (uVar25 != 0) {
                  piVar26 = (int *)(*(long *)(lVar12 + 0xb0) + 8);
                  do {
                    if (*(long *)(piVar26 + -2) == *(long *)PTR_DAT_087a7010) {
                      puVar13 = (undefined8 *)(lVar12 + (long)(*piVar26 + 2) * 0x10 + 0x138);
                      goto LAB_03ecbfa4;
                    }
                    uVar25 = uVar25 - 1;
                    piVar26 = piVar26 + 4;
                  } while (uVar25 != 0);
                }
                unaff_x21 = 2;
                puVar13 = (undefined8 *)func_0x03b70e70(plVar15);
LAB_03ecbfa4:
                uVar9 = (*(code *)*puVar13)(plVar15,puVar13[1]);
              }
              else {
                uVar9 = 1;
              }
              if (((uVar7 | uVar8 ^ 0xffffffff) & 1) == 0) {
                return;
              }
              if (((uVar9 | uVar7 ^ 1) & 1) == 0) {
                return;
              }
              if (puVar18 == (undefined *)0x0) {
                puVar18 = (undefined *)func_0x03b38d08(*(undefined8 *)PTR_DAT_087949e8);
                func_0x066f6910(puVar18,*(undefined8 *)PTR_DAT_087949e0);
              }
              if (*(int *)(*(long *)puVar1 + 0xe4) == 0) {
                func_0x03b38bec();
              }
              if (cRam0000000008d6d55e == '\0') {
                func_0x03b38a70(PTR_DAT_087a6ec0);
                cRam0000000008d6d55e = '\x01';
              }
              lVar12 = *(long *)puVar1;
              if (*(int *)(lVar12 + 0xe4) == 0) {
                func_0x03b38bec();
                lVar12 = *(long *)puVar1;
              }
              if ((**(long **)(lVar12 + 0xb8) != 0) &&
                 (plVar28 = *(long **)(**(long **)(lVar12 + 0xb8) + 0x88), plVar28 != (long *)0x0))
              {
                lVar12 = *plVar28;
                uVar25 = (ulong)*(ushort *)(lVar12 + 0x12e);
                if (uVar25 != 0) {
                  piVar26 = (int *)(*(long *)(lVar12 + 0xb0) + 8);
                  do {
                    if (*(long *)(piVar26 + -2) == *(long *)PTR_DAT_087a7028) {
                      puVar13 = (undefined8 *)(lVar12 + (long)*piVar26 * 0x10 + 0x138);
                      goto LAB_03ecc094;
                    }
                    uVar25 = uVar25 - 1;
                    piVar26 = piVar26 + 4;
                  } while (uVar25 != 0);
                }
                unaff_x21 = 0;
                puVar13 = (undefined8 *)func_0x03b70e70(plVar28);
LAB_03ecc094:
                uVar24 = (*(code *)*puVar13)(plVar28,puVar13[1]);
                uVar10 = func_0x03d97850(uVar24,0);
                *(undefined4 *)((long)puVar17 + -0x54) = uVar10;
                uVar25 = func_0x03b38bf4(*(undefined8 *)(PTR_DAT_08794570 + 0x48),
                                         (undefined1 *)((long)puVar17 + -0x54));
                puVar3 = PTR_DAT_08799a00;
                if (puVar18 != (undefined *)0x0) {
                  uVar23 = *(undefined8 *)PTR_DAT_08799a00;
                  func_0x066f7694(puVar18,*(undefined8 *)PTR_DAT_087a7068);
                  unaff_x21 = uVar25;
                  if (cRam0000000008d6d55e == '\0') {
                    func_0x03b38a70(PTR_DAT_087a6ec0);
                    cRam0000000008d6d55e = '\x01';
                    unaff_x21 = uVar25;
                  }
                  lVar12 = *(long *)puVar1;
                  if (*(int *)(lVar12 + 0xe4) == 0) {
                    func_0x03b38bec();
                    lVar12 = *(long *)puVar1;
                  }
                  unaff_x23 = puVar3;
                  if ((**(long **)(lVar12 + 0xb8) != 0) &&
                     (plVar28 = *(long **)(**(long **)(lVar12 + 0xb8) + 0x90),
                     plVar28 != (long *)0x0)) {
                    lVar12 = *plVar28;
                    uVar25 = (ulong)*(ushort *)(lVar12 + 0x12e);
                    if (uVar25 != 0) {
                      piVar26 = (int *)(*(long *)(lVar12 + 0xb0) + 8);
                      do {
                        if (*(long *)(piVar26 + -2) == *(long *)PTR_DAT_087a7018) {
                          puVar13 = (undefined8 *)(lVar12 + (long)(*piVar26 + 2) * 0x10 + 0x138);
                          goto LAB_03ecc188;
                        }
                        uVar25 = uVar25 - 1;
                        piVar26 = piVar26 + 4;
                      } while (uVar25 != 0);
                    }
                    puVar13 = (undefined8 *)func_0x03b70e70(plVar28,*(long *)PTR_DAT_087a7018,2);
LAB_03ecc188:
                    unaff_x21 = (*(code *)*puVar13)(plVar28,puVar13[1]);
                    uVar23 = *(undefined8 *)puVar3;
                    func_0x066f7694(puVar18,*(undefined8 *)PTR_DAT_087a7060);
                    if (cRam0000000008d6d55e == '\0') {
                      func_0x03b38a70(PTR_DAT_087a6ec0);
                      cRam0000000008d6d55e = '\x01';
                    }
                    lVar12 = *(long *)puVar1;
                    if (*(int *)(lVar12 + 0xe4) == 0) {
                      func_0x03b38bec();
                      lVar12 = *(long *)puVar1;
                    }
                    if (**(long **)(lVar12 + 0xb8) != 0) {
                      plVar29 = *(long **)(**(long **)(lVar12 + 0xb8) + 0x98);
                      plVar28 = (long *)0x0;
                      if (plVar29 != (long *)0x0) {
                        lVar12 = *plVar29;
                        uVar25 = (ulong)*(ushort *)(lVar12 + 0x12e);
                        if (uVar25 != 0) {
                          piVar26 = (int *)(*(long *)(lVar12 + 0xb0) + 8);
                          do {
                            if (*(long *)(piVar26 + -2) == *(long *)PTR_DAT_087a7008) {
                              puVar13 = (undefined8 *)(lVar12 + (long)(*piVar26 + 1) * 0x10 + 0x138)
                              ;
                              goto LAB_03ecc24c;
                            }
                            uVar25 = uVar25 - 1;
                            piVar26 = piVar26 + 4;
                          } while (uVar25 != 0);
                        }
                        unaff_x21 = 1;
                        puVar13 = (undefined8 *)func_0x03b70e70(plVar29);
LAB_03ecc24c:
                        uVar25 = (*(code *)*puVar13)(plVar29,puVar13[1]);
                        uVar16 = func_0x07ffa468(uVar25,0);
                        if ((uVar16 & 1) == 0) {
                          uVar23 = *(undefined8 *)puVar3;
                          func_0x066f7694(puVar18,*(undefined8 *)PTR_DAT_087a7038);
                          unaff_x21 = uVar25;
                        }
                        plVar28 = (long *)func_0x03b38d08(*(undefined8 *)PTR_DAT_087949e8);
                        func_0x066f6910(plVar28,*(undefined8 *)PTR_DAT_087949e0);
                        puVar3 = PTR_DAT_08794a00;
                        if (plVar28 != (long *)0x0) {
                          func_0x066f76a8(plVar28,*(undefined8 *)PTR_DAT_087a7070,uVar19,
                                          *(undefined8 *)PTR_DAT_08794a00);
                          if (*(int *)(*(long *)puVar1 + 0xe4) == 0) {
                            func_0x03b38bec();
                          }
                          uVar24 = il2cpp_Analytics__CreateAdjustProductEventData(puVar18);
                          unaff_x21 = func_0x077a2174(uVar24,0);
                          uVar23 = *(undefined8 *)puVar3;
                          func_0x066f76a8(plVar28,*(undefined8 *)PTR_DAT_087a7030);
                          if (cRam0000000008d6d55e == '\0') {
                            func_0x03b38a70(PTR_DAT_087a6ec0);
                            cRam0000000008d6d55e = '\x01';
                          }
                          lVar12 = *(long *)puVar1;
                          if (*(int *)(lVar12 + 0xe4) == 0) {
                            func_0x03b38bec();
                            lVar12 = *(long *)puVar1;
                          }
                          unaff_x23 = puVar3;
                          if (**(long **)(lVar12 + 0xb8) != 0) {
                            plVar29 = *(long **)(**(long **)(lVar12 + 0xb8) + 0x10);
                            puVar18 = (undefined *)0x0;
                            if (plVar29 != (long *)0x0) goto code_r0x03ecc350;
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
    auVar30 = func_0x03b38d18();
    unaff_x26 = PTR_DAT_087949e8;
    puVar2 = PTR_DAT_087949e0;
    plVar29 = auVar30._0_8_;
    *(undefined8 *)((long)puVar17 + -0xc0) = unaff_x29;
    *(code **)((long)puVar17 + -0xb8) = il2cpp_Analytics__InAppPurchaseContentApplied;
    *(undefined **)((long)puVar17 + -0xb0) = unaff_x28;
    *(undefined **)((long)puVar17 + -0xa8) = unaff_x27;
    *(undefined8 *)((long)puVar17 + -0xa0) = 0x8d6d000;
    *(undefined **)((long)puVar17 + -0x98) = puVar1;
    *(long **)((long)puVar17 + -0x90) = plVar15;
    *(undefined **)((long)puVar17 + -0x88) = unaff_x23;
    *(long **)((long)puVar17 + -0x80) = plVar28;
    *(undefined **)((long)puVar17 + -0x78) = puVar18;
    *(ulong *)((long)puVar17 + -0x70) = uVar22;
    *(undefined8 *)((long)puVar17 + -0x68) = uVar19;
    unaff_x25 = 0x8d6d000;
    uVar24 = uVar23;
    param_5 = plVar27;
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
    unaff_x23 = (undefined *)func_0x03b38d08(*(undefined8 *)unaff_x26);
    func_0x066f6910(unaff_x23,*(undefined8 *)puVar2);
    if ((plVar29 == (long *)0x0) ||
       (uVar19 = (**(code **)(*plVar29 + 0x168))(plVar29,*(undefined8 *)(*plVar29 + 0x170)),
       puVar5 = PTR_DAT_087a7078, puVar4 = PTR_DAT_087a6fe8, puVar3 = PTR_DAT_087a6fd8,
       puVar2 = PTR_DAT_087a6f90, puVar18 = PTR_DAT_087a6ec0, puVar1 = PTR_DAT_08794a00,
       unaff_x23 == (undefined *)0x0)) {
      func_0x03b38d18();
      puVar1 = PTR_DAT_087a6ec0;
      puVar6 = (undefined8 *)((long)puVar17 + -0xe0);
      *(code **)((long)puVar17 + -0xe0) = il2cpp_Analytics__InAppPurchaseRestored;
      *(undefined8 *)((long)puVar17 + -0xd0) = uVar23;
      *(ulong *)((long)puVar17 + -200) = (ulong)plVar27 & 0xffffffff;
      if ((bRam0000000008d6d44b & 1) == 0) {
        func_0x03b38a70(PTR_DAT_087a6ec0);
        func_0x03b38a70(PTR_DAT_087a7080);
        bRam0000000008d6d44b = 1;
      }
      puVar18 = PTR_DAT_087a7080;
      if (*(int *)(*(long *)puVar1 + 0xe4) == 0) {
        func_0x03b38bec();
      }
      uVar19 = *(undefined8 *)puVar18;
      unaff_x20 = *(undefined8 *)((long)puVar17 + -0xd0);
      unaff_x19 = *(undefined8 *)((long)puVar17 + -200);
      puVar18 = (undefined *)0x0;
      uVar22 = 0;
      puVar17 = (undefined8 *)((long)puVar17 + -0xc0);
      unaff_x30 = *puVar6;
    }
    else {
      func_0x066f76a8(unaff_x23,*(undefined8 *)PTR_DAT_087a6f88,uVar19,
                      *(undefined8 *)PTR_DAT_08794a00);
      func_0x066f76a8(unaff_x23,*(undefined8 *)puVar4,auVar30._8_8_,*(undefined8 *)puVar1);
      func_0x066f76a8(unaff_x23,*(undefined8 *)puVar2,unaff_x21,*(undefined8 *)puVar1);
      uVar24 = *(undefined8 *)puVar1;
      func_0x066f76a8(unaff_x23,*(undefined8 *)puVar3,uVar23);
      if (*(int *)(*(long *)puVar18 + 0xe4) == 0) {
        func_0x03b38bec();
      }
      uVar19 = *(undefined8 *)puVar5;
      uVar22 = (ulong)((uint)plVar27 & 1);
      unaff_x20 = *(undefined8 *)((long)puVar17 + -0x70);
      unaff_x19 = *(undefined8 *)((long)puVar17 + -0x68);
      unaff_x21 = *(ulong *)((long)puVar17 + -0x78);
      auVar30._8_8_ = *(undefined8 *)((long)puVar17 + -0x80);
      auVar30._0_8_ = *(undefined8 *)((long)puVar17 + -0x90);
      puVar13 = (undefined8 *)((long)puVar17 + -0x88);
      unaff_x26 = *(undefined **)((long)puVar17 + -0xa0);
      unaff_x25 = *(undefined8 *)((long)puVar17 + -0x98);
      unaff_x28 = *(undefined **)((long)puVar17 + -0xb0);
      unaff_x27 = *(undefined **)((long)puVar17 + -0xa8);
      unaff_x29 = *(undefined8 *)((long)puVar17 + -0xc0);
      unaff_x30 = *(undefined8 *)((long)puVar17 + -0xb8);
      puVar17 = (undefined8 *)((long)puVar17 + -0x60);
      puVar18 = unaff_x23;
      unaff_x23 = (undefined *)*puVar13;
    }
    goto code_r0x03ecbb44;
  }
  uVar10 = func_0x03b38d18();
  puVar2 = PTR_DAT_087a78e8;
  puVar18 = PTR_DAT_087949e8;
  puVar1 = PTR_DAT_087949e0;
  pcStack_50 = il2cpp_Analytics__HardCurrencyTutorialOpened;
  if ((bRam0000000008d6d4b7 & 1) == 0) {
    func_0x03b38a70(PTR_DAT_087a6ec0);
    func_0x03b38a70(PTR_DAT_08794a00);
    func_0x03b38a70(PTR_DAT_087949e0);
    func_0x03b38a70(PTR_DAT_087949e8);
    func_0x03b38a70(PTR_DAT_087a78e8);
    func_0x03b38a70(PTR_DAT_087a78f0);
    func_0x03b38a70(PTR_DAT_087a70f8);
    bRam0000000008d6d4b7 = 1;
  }
  lVar12 = func_0x03b38d08(*(undefined8 *)puVar18);
  func_0x066f6910(lVar12,*(undefined8 *)puVar1);
  uStack_54 = uVar10;
  uVar24 = func_0x03b38bf4(*(undefined8 *)puVar2,&uStack_54);
  puVar2 = PTR_DAT_087a78f0;
  puVar1 = PTR_DAT_087a6ec0;
  if (lVar12 != 0) {
    func_0x066f76a8(lVar12,*(undefined8 *)PTR_DAT_087a70f8,uVar24,*(undefined8 *)PTR_DAT_08794a00);
    if (*(int *)(*(long *)puVar1 + 0xe4) == 0) {
      func_0x03b38bec();
    }
    il2cpp_Analytics__AdjustProductEvent(*(undefined8 *)puVar2,lVar12,0);
    return;
  }
  auVar30 = func_0x03b38d18();
  puVar2 = PTR_DAT_087a7900;
  puVar17 = (undefined8 *)PTR_DAT_087a78f8;
  puVar1 = PTR_DAT_08794bb0;
  pcStack_b0 = il2cpp_Analytics__UnityDebugEvent;
  uVar21 = param_3;
  lVar12 = param_4;
  plVar28 = param_5;
  if ((bRam0000000008d6d4be & 1) == 0) {
    func_0x03b38a70(PTR_DAT_087a7908);
    func_0x03b38a70(PTR_DAT_08794bb0);
    func_0x03b38a70(PTR_DAT_087a7900);
    func_0x03b38a70(PTR_DAT_087a7910);
    func_0x03b38a70(PTR_DAT_087a7918);
    func_0x03b38a70(PTR_DAT_087a78f8);
    func_0x03b38a70(PTR_DAT_087a7920);
    func_0x03b38a70(PTR_DAT_0879b608);
    func_0x03b38a70(PTR_DAT_087a7928);
    bRam0000000008d6d4be = 1;
  }
  if ((param_3 & 1) == 0) {
    puVar17 = (undefined8 *)puVar2;
  }
  uVar24 = *puVar17;
  lVar20 = func_0x03b38b5c(*(undefined8 *)puVar1,6);
  if (lVar20 != 0) {
    if (*(int *)(lVar20 + 0x18) != 0) {
      *(undefined8 *)(lVar20 + 0x20) = *(undefined8 *)PTR_DAT_087a7928;
      func_0x03b38a1c((undefined8 *)(lVar20 + 0x20));
      if ((*(uint *)(lVar20 + 0x18) & 0xfffffffe) != 0) {
        *(undefined8 *)(lVar20 + 0x28) = uVar24;
        func_0x03b38a1c((undefined8 *)(lVar20 + 0x28),uVar24);
        if (2 < *(uint *)(lVar20 + 0x18)) {
          *(undefined8 *)(lVar20 + 0x30) = *(undefined8 *)PTR_DAT_0879b608;
          func_0x03b38a1c((undefined8 *)(lVar20 + 0x30));
          if ((*(uint *)(lVar20 + 0x18) & 0xfffffffc) != 0) {
            *(undefined8 *)(lVar20 + 0x38) = auVar30._0_8_;
            func_0x03b38a1c((undefined8 *)(lVar20 + 0x38),auVar30._0_8_);
            if (4 < *(uint *)(lVar20 + 0x18)) {
              *(undefined8 *)(lVar20 + 0x40) = *(undefined8 *)PTR_DAT_087a7910;
              func_0x03b38a1c((undefined8 *)(lVar20 + 0x40));
              if (5 < *(uint *)(lVar20 + 0x18)) {
                *(undefined8 *)(lVar20 + 0x48) = auVar30._8_8_;
                func_0x03b38a1c((undefined8 *)(lVar20 + 0x48),auVar30._8_8_);
                uVar24 = func_0x07ffb7f8(lVar20,0);
                puVar1 = PTR_DAT_087a7918;
                if (param_4 != 0) {
                  uVar21 = func_0x077a2174(param_4,0);
                  lVar12 = 0;
                  uVar24 = func_0x07ffaf68(uVar24,*(undefined8 *)puVar1);
                }
                if (param_5 != (long *)0x0) {
                  lVar20 = *param_5;
                  uVar22 = (ulong)*(ushort *)(lVar20 + 0x12e);
                  if (uVar22 != 0) {
                    piVar26 = (int *)(*(long *)(lVar20 + 0xb0) + 8);
                    do {
                      if (*(long *)(piVar26 + -2) == *(long *)PTR_DAT_087a7908) {
                        puVar17 = (undefined8 *)(lVar20 + (long)*piVar26 * 0x10 + 0x138);
                        goto LAB_03ed8b90;
                      }
                      uVar22 = uVar22 - 1;
                      piVar26 = piVar26 + 4;
                    } while (uVar22 != 0);
                  }
                  uVar21 = 0;
                  puVar17 = (undefined8 *)func_0x03b70e70(param_5);
LAB_03ed8b90:
                  iVar11 = (*(code *)*puVar17)(param_5,puVar17[1]);
                  if (0 < iVar11) {
                    uVar21 = func_0x077a2174(param_5,0);
                    lVar12 = 0;
                    uVar24 = func_0x07ffaf68(uVar24,*(undefined8 *)PTR_DAT_087a7920);
                  }
                }
                puVar1 = PTR_DAT_08794310;
                if ((bRam0000000008d6c43b & 1) == 0) {
                  func_0x03b38a70(PTR_DAT_08794310,0);
                  bRam0000000008d6c43b = 1;
                }
                if (*(int *)(*(long *)puVar1 + 0xe4) == 0) {
                  func_0x03b38bec();
                }
                puVar1 = PTR_DAT_08794310;
                uVar19 = 0;
                if ((bRam0000000008d816d1 & 1) == 0) {
                  func_0x03b38a70(PTR_DAT_08794310,0);
                  func_0x03b38a70(PTR_DAT_08799b20);
                  bRam0000000008d816d1 = 1;
                  uVar19 = extraout_x1;
                }
                if (*(int *)(*(long *)puVar1 + 0xe4) == 0) {
                  func_0x03b38bec();
                  uVar19 = extraout_x1_00;
                }
                if (cRam0000000008d6bada == '\0') {
                  func_0x03b38a70(PTR_DAT_08794310,uVar19);
                  cRam0000000008d6bada = '\x01';
                }
                lVar20 = *(long *)puVar1;
                if (*(int *)(lVar20 + 0xe4) == 0) {
                  func_0x03b38bec();
                  lVar20 = *(long *)puVar1;
                }
                plVar27 = *(long **)(*(long *)(lVar20 + 0xb8) + 8);
                if (plVar27 != (long *)0x0) {
                  lVar12 = *plVar27;
                  uVar22 = (ulong)*(ushort *)(lVar12 + 0x12e);
                  if (uVar22 != 0) {
                    piVar26 = (int *)(*(long *)(lVar12 + 0xb0) + 8);
                    do {
                      if (*(long *)(piVar26 + -2) == *(long *)PTR_DAT_08799b20) {
                        puVar17 = (undefined8 *)(lVar12 + (long)(*piVar26 + 7) * 0x10 + 0x138);
                        goto LAB_07b19808;
                      }
                      uVar22 = uVar22 - 1;
                      piVar26 = piVar26 + 4;
                    } while (uVar22 != 0);
                  }
                  puVar17 = (undefined8 *)func_0x03b70e70(plVar27,*(long *)PTR_DAT_08799b20,7);
LAB_07b19808:
                    /* WARNING: Could not recover jumptable at 0x07b19820. Too many branches */
                    /* WARNING: Treating indirect jump as call */
                  (*(code *)*puVar17)(plVar27,3,uVar24,puVar17[1]);
                  return;
                }
                auVar30 = func_0x03b38d18();
                puVar1 = PTR_DAT_08794310;
                pcStack_b0 = (code *)0x7b19828;
                if ((bRam0000000008d816d2 & 1) == 0) {
                  func_0x03b38a70(PTR_DAT_08794310);
                  func_0x03b38a70(PTR_DAT_08799b20);
                  bRam0000000008d816d2 = 1;
                }
                if (*(int *)(*(long *)puVar1 + 0xe4) == 0) {
                  func_0x03b38bec();
                }
                if (cRam0000000008d6bada == '\0') {
                  func_0x03b38a70(PTR_DAT_08794310);
                  cRam0000000008d6bada = '\x01';
                }
                lVar20 = *(long *)puVar1;
                if (*(int *)(lVar20 + 0xe4) == 0) {
                  func_0x03b38bec();
                  lVar20 = *(long *)puVar1;
                }
                plVar27 = *(long **)(*(long *)(lVar20 + 0xb8) + 8);
                if (plVar27 != (long *)0x0) {
                  lVar12 = *plVar27;
                  uVar22 = (ulong)*(ushort *)(lVar12 + 0x12e);
                  if (uVar22 != 0) {
                    piVar26 = (int *)(*(long *)(lVar12 + 0xb0) + 8);
                    do {
                      if (*(long *)(piVar26 + -2) == *(long *)PTR_DAT_08799b20) {
                        puVar17 = (undefined8 *)(lVar12 + (long)(*piVar26 + 8) * 0x10 + 0x138);
                        goto LAB_07b19918;
                      }
                      uVar22 = uVar22 - 1;
                      piVar26 = piVar26 + 4;
                    } while (uVar22 != 0);
                  }
                  puVar17 = (undefined8 *)func_0x03b70e70(plVar27,*(long *)PTR_DAT_08799b20,8);
LAB_07b19918:
                    /* WARNING: Could not recover jumptable at 0x07b19938. Too many branches */
                    /* WARNING: Treating indirect jump as call */
                  (*(code *)*puVar17)(plVar27,3,auVar30._0_8_,auVar30._8_8_,puVar17[1]);
                  return;
                }
                auVar31 = func_0x03b38d18();
                puVar1 = PTR_DAT_08794310;
                uStack_e0 = 0x7b19940;
                uStack_d0 = 0x8d6b000;
                plStack_c8 = plVar27;
                auStack_c0 = auVar30;
                if ((bRam0000000008d816d3 & 1) == 0) {
                  func_0x03b38a70(PTR_DAT_08794310);
                  func_0x03b38a70(PTR_DAT_08799b20);
                  bRam0000000008d816d3 = 1;
                }
                if (*(int *)(*(long *)puVar1 + 0xe4) == 0) {
                  func_0x03b38bec();
                }
                if (cRam0000000008d6bada == '\0') {
                  func_0x03b38a70(PTR_DAT_08794310);
                  cRam0000000008d6bada = '\x01';
                }
                lVar20 = *(long *)puVar1;
                if (*(int *)(lVar20 + 0xe4) == 0) {
                  func_0x03b38bec();
                  lVar20 = *(long *)puVar1;
                }
                plVar27 = *(long **)(*(long *)(lVar20 + 0xb8) + 8);
                if (plVar27 != (long *)0x0) {
                  lVar12 = *plVar27;
                  uVar22 = (ulong)*(ushort *)(lVar12 + 0x12e);
                  if (uVar22 != 0) {
                    piVar26 = (int *)(*(long *)(lVar12 + 0xb0) + 8);
                    do {
                      if (*(long *)(piVar26 + -2) == *(long *)PTR_DAT_08799b20) {
                        puVar17 = (undefined8 *)(lVar12 + (long)(*piVar26 + 0xe) * 0x10 + 0x138);
                        goto LAB_07b19a30;
                      }
                      uVar22 = uVar22 - 1;
                      piVar26 = piVar26 + 4;
                    } while (uVar22 != 0);
                  }
                  puVar17 = (undefined8 *)func_0x03b70e70(plVar27,*(long *)PTR_DAT_08799b20,0xe);
LAB_07b19a30:
                    /* WARNING: Could not recover jumptable at 0x07b19a50. Too many branches */
                    /* WARNING: Treating indirect jump as call */
                  (*(code *)*puVar17)(plVar27,3,auVar31._0_8_,auVar31._8_8_,puVar17[1]);
                  return;
                }
                auVar30 = func_0x03b38d18();
                puVar1 = PTR_DAT_08794310;
                puVar17 = &uStack_130;
                uStack_130 = 0x7b19a58;
                puStack_108 = puVar18;
                uStack_100 = 0x8d6b000;
                uVar25 = auVar30._8_8_ & 0xffffffff;
                uVar22 = auVar30._0_8_ & 0xffffffff;
                uVar16 = uVar21;
                puStack_120 = unaff_x26;
                uStack_118 = unaff_x25;
                plStack_f8 = plVar27;
                auStack_f0 = auVar31;
                if ((bRam0000000008d816d4 & 1) == 0) {
                  func_0x03b38a70(PTR_DAT_0883c4d0);
                  func_0x03b38a70(PTR_DAT_08794310);
                  func_0x03b38a70(PTR_DAT_08799d60);
                  func_0x03b38a70(PTR_DAT_08799b20);
                  bRam0000000008d816d4 = 1;
                }
                if (*(int *)(*(long *)puVar1 + 0xe4) == 0) {
                  func_0x03b38bec();
                }
                if (cRam0000000008d6bada == '\0') {
                  func_0x03b38a70(PTR_DAT_08794310);
                  cRam0000000008d6bada = '\x01';
                }
                lVar20 = *(long *)puVar1;
                if (*(int *)(lVar20 + 0xe4) == 0) {
                  func_0x03b38bec();
                  lVar20 = *(long *)puVar1;
                }
                puVar18 = PTR_DAT_08799b20;
                plVar27 = *(long **)(*(long *)(lVar20 + 0xb8) + 8);
                if (plVar27 != (long *)0x0) {
                  lVar20 = *plVar27;
                  uVar14 = (ulong)*(ushort *)(lVar20 + 0x12e);
                  if (uVar14 != 0) {
                    piVar26 = (int *)(*(long *)(lVar20 + 0xb0) + 8);
                    do {
                      if (*(long *)(piVar26 + -2) == *(long *)PTR_DAT_08799b20) {
                        puVar13 = (undefined8 *)(lVar20 + (long)*piVar26 * 0x10 + 0x138);
                        goto LAB_07b19b70;
                      }
                      uVar14 = uVar14 - 1;
                      piVar26 = piVar26 + 4;
                    } while (uVar14 != 0);
                  }
                  uVar16 = 0;
                  puVar13 = (undefined8 *)func_0x03b70e70(plVar27);
LAB_07b19b70:
                  plVar27 = (long *)(*(code *)*puVar13)(plVar27,puVar13[1]);
                  if ((plVar27 == (long *)0x0) || (*plVar27 != *(long *)PTR_DAT_0883c4d0)) {
                    if (*(int *)(*(long *)puVar1 + 0xe4) == 0) {
                      func_0x03b38bec();
                    }
                    if (cRam0000000008d6bada == '\0') {
                      func_0x03b38a70(PTR_DAT_08794310);
                      cRam0000000008d6bada = '\x01';
                    }
                    lVar20 = *(long *)puVar1;
                    if (*(int *)(lVar20 + 0xe4) == 0) {
                      func_0x03b38bec();
                      lVar20 = *(long *)puVar1;
                    }
                    plVar27 = *(long **)(*(long *)(lVar20 + 0xb8) + 8);
                    uVar25 = 0;
                    if (plVar27 != (long *)0x0) {
                      lVar20 = *plVar27;
                      uVar25 = (ulong)*(ushort *)(lVar20 + 0x12e);
                      if (uVar25 != 0) {
                        piVar26 = (int *)(*(long *)(lVar20 + 0xb0) + 8);
                        do {
                          if (*(long *)(piVar26 + -2) == *(long *)PTR_DAT_08799d60) {
                            puVar17 = (undefined8 *)(lVar20 + (long)*piVar26 * 0x10 + 0x138);
                            goto LAB_07b19c38;
                          }
                          uVar25 = uVar25 - 1;
                          piVar26 = piVar26 + 4;
                        } while (uVar25 != 0);
                      }
                      puVar17 = (undefined8 *)func_0x03b70e70(plVar27,*(long *)PTR_DAT_08799d60,0);
LAB_07b19c38:
                    /* WARNING: Could not recover jumptable at 0x07b19c64. Too many branches */
                    /* WARNING: Treating indirect jump as call */
                      (*(code *)*puVar17)(plVar27,uVar22,uVar21,lVar12,plVar28,puVar17[1]);
                      return;
                    }
                  }
                  else {
                    if (*(int *)(*(long *)puVar1 + 0xe4) == 0) {
                      func_0x03b38bec();
                    }
                    if (cRam0000000008d6bada == '\0') {
                      func_0x03b38a70(PTR_DAT_08794310);
                      cRam0000000008d6bada = '\x01';
                    }
                    lVar20 = *(long *)puVar1;
                    if (*(int *)(lVar20 + 0xe4) == 0) {
                      func_0x03b38bec();
                      lVar20 = *(long *)puVar1;
                    }
                    plVar27 = *(long **)(*(long *)(lVar20 + 0xb8) + 8);
                    if (plVar27 != (long *)0x0) {
                      lVar20 = *plVar27;
                      uVar16 = (ulong)*(ushort *)(lVar20 + 0x12e);
                      if (uVar16 != 0) {
                        piVar26 = (int *)(*(long *)(lVar20 + 0xb0) + 8);
                        do {
                          if (*(long *)(piVar26 + -2) == *(long *)puVar18) {
                            puVar17 = (undefined8 *)(lVar20 + (long)(*piVar26 + 6) * 0x10 + 0x138);
                            goto LAB_07b19d04;
                          }
                          uVar16 = uVar16 - 1;
                          piVar26 = piVar26 + 4;
                        } while (uVar16 != 0);
                      }
                      puVar17 = (undefined8 *)func_0x03b70e70(plVar27,*(long *)puVar18,6);
LAB_07b19d04:
                      uVar16 = (*(code *)*puVar17)(plVar27,uVar22,puVar17[1]);
                      if ((uVar16 & 1) == 0) {
                        return;
                      }
                      lVar12 = func_0x07ffbb78(lVar12,plVar28,0);
                      uStack_110 = uStack_130;
                      if ((bRam0000000008d816a8 & 1) == 0) {
                        func_0x03b38a70(PTR_DAT_0883bdd8);
                        func_0x03b38a70(PTR_DAT_0883b240);
                        func_0x03b38a70(PTR_DAT_08804040);
                        bRam0000000008d816a8 = 1;
                      }
                      uStack_130 = 0;
                      uStack_128 = 0;
                      puStack_140 = (undefined *)0x0;
                      uStack_138 = 0;
                      if (lVar12 == 0) {
                        puStack_140 = (undefined *)0x0;
                        uStack_138 = 0;
                      }
                      else if (*(int *)(lVar12 + 0x10) == 0) {
                        uVar24 = func_0x081d19b0(1,0);
                        uVar24 = func_0x081d19b8(uVar24,0);
                        puStack_120 = (undefined *)0x0;
                        uStack_118 = 0;
                        func_0x07b91080(&puStack_120,uVar24,0,0);
                        uStack_138 = uStack_118;
                        puStack_140 = puStack_120;
                      }
                      else {
                        if (cRam0000000008d79d14 == '\0') {
                          func_0x03b38a70(PTR_DAT_087d2308);
                          cRam0000000008d79d14 = '\x01';
                        }
                        uStack_130 = func_0x07ff7d50(lVar12,0);
                        uStack_128 = (ulong)*(uint *)(lVar12 + 0x10);
                        uVar24 = func_0x05be2ca4(&uStack_130,*(undefined8 *)PTR_DAT_0883b240);
                        func_0x07b91080(&puStack_140,uVar24,uStack_128 & 0xffffffff,0);
                      }
                      if (*(long *)(*(long *)PTR_DAT_0883bdd8 + 0x38) == 0) {
                        func_0x03b70b90();
                      }
                      uVar24 = 0;
                      if (uVar21 != 0) {
                        uVar24 = *(undefined8 *)(uVar21 + 0x10);
                      }
                      if (pcRam0000000008d816b0 == (code *)0x0) {
                        pcRam0000000008d816b0 = (code *)func_0x03b38a34(&UNK_0199d936);
                      }
                      (*pcRam0000000008d816b0)(uVar22,uVar25,&puStack_140,uVar24);
                      return;
                    }
                  }
                }
                uVar24 = 0x7b19d6c;
                auVar31 = func_0x03b38d18();
il2cpp_UnityEngine_Debug__LogError:
                puVar1 = PTR_DAT_08794310;
                uVar19 = auVar31._8_8_;
                *(undefined8 *)((long)puVar17 + -0x20) = uVar24;
                *(long *)((long)puVar17 + -0x18) = lVar12;
                *(long **)((long)puVar17 + -0x10) = plVar28;
                *(ulong *)((long)puVar17 + -8) = uVar21;
                if ((bRam0000000008d816d5 & 1) == 0) {
                  func_0x03b38a70(PTR_DAT_08794310,uVar19);
                  func_0x03b38a70(PTR_DAT_08799b20);
                  bRam0000000008d816d5 = 1;
                  uVar19 = extraout_x1_01;
                }
                if (*(int *)(*(long *)puVar1 + 0xe4) == 0) {
                  func_0x03b38bec();
                  uVar19 = extraout_x1_02;
                }
                if (cRam0000000008d6bada == '\0') {
                  func_0x03b38a70(PTR_DAT_08794310,uVar19);
                  cRam0000000008d6bada = '\x01';
                }
                lVar12 = *(long *)puVar1;
                if (*(int *)(lVar12 + 0xe4) == 0) {
                  func_0x03b38bec();
                  lVar12 = *(long *)puVar1;
                }
                plVar28 = *(long **)(*(long *)(lVar12 + 0xb8) + 8);
                if (plVar28 == (long *)0x0) {
                  auVar30 = func_0x03b38d18();
                  puVar1 = PTR_DAT_08794310;
                  *(undefined8 *)((long)puVar17 + -0x50) = 0x7b19e74;
                  *(ulong *)((long)puVar17 + -0x40) = uVar22;
                  *(undefined8 *)((long)puVar17 + -0x38) = 0x8d6b000;
                  *(undefined8 *)((long)puVar17 + -0x30) = 0;
                  *(long *)((long)puVar17 + -0x28) = auVar31._0_8_;
                  if ((bRam0000000008d816d6 & 1) == 0) {
                    func_0x03b38a70(PTR_DAT_08794310);
                    func_0x03b38a70(PTR_DAT_08799b20);
                    bRam0000000008d816d6 = 1;
                  }
                  if (*(int *)(*(long *)puVar1 + 0xe4) == 0) {
                    func_0x03b38bec();
                  }
                  if (cRam0000000008d6bada == '\0') {
                    func_0x03b38a70(PTR_DAT_08794310);
                    cRam0000000008d6bada = '\x01';
                  }
                  lVar12 = *(long *)puVar1;
                  if (*(int *)(lVar12 + 0xe4) == 0) {
                    func_0x03b38bec();
                    lVar12 = *(long *)puVar1;
                  }
                  plVar28 = *(long **)(*(long *)(lVar12 + 0xb8) + 8);
                  if (plVar28 == (long *)0x0) {
                    auVar31 = func_0x03b38d18();
                    puVar1 = PTR_DAT_08794310;
                    *(undefined8 *)((long)puVar17 + -0x80) = 0x7b19f8c;
                    *(undefined8 *)((long)puVar17 + -0x70) = 0x8d6b000;
                    *(undefined8 *)((long)puVar17 + -0x68) = 0;
                    *(undefined1 (*) [16])((long)puVar17 + -0x60) = auVar30;
                    if ((bRam0000000008d816d7 & 1) == 0) {
                      func_0x03b38a70(PTR_DAT_08794310);
                      func_0x03b38a70(PTR_DAT_08799b20);
                      bRam0000000008d816d7 = 1;
                    }
                    if (*(int *)(*(long *)puVar1 + 0xe4) == 0) {
                      func_0x03b38bec();
                    }
                    if (cRam0000000008d6bada == '\0') {
                      func_0x03b38a70(PTR_DAT_08794310);
                      cRam0000000008d6bada = '\x01';
                    }
                    lVar12 = *(long *)puVar1;
                    if (*(int *)(lVar12 + 0xe4) == 0) {
                      func_0x03b38bec();
                      lVar12 = *(long *)puVar1;
                    }
                    plVar28 = *(long **)(*(long *)(lVar12 + 0xb8) + 8);
                    if (plVar28 == (long *)0x0) {
                      auVar30 = func_0x03b38d18();
                      puVar1 = PTR_DAT_08794310;
                      *(undefined8 *)((long)puVar17 + -0xb0) = 0x7b1a0a4;
                      *(ulong *)((long)puVar17 + -0xa8) = uVar25;
                      *(undefined8 *)((long)puVar17 + -0xa0) = 0x8d6b000;
                      *(undefined8 *)((long)puVar17 + -0x98) = 0;
                      *(undefined1 (*) [16])((long)puVar17 + -0x90) = auVar31;
                      uVar22 = uVar16;
                      if ((bRam0000000008d816d8 & 1) == 0) {
                        func_0x03b38a70(PTR_DAT_08794310);
                        func_0x03b38a70(PTR_DAT_08799d60);
                        bRam0000000008d816d8 = 1;
                      }
                      if (*(int *)(*(long *)puVar1 + 0xe4) == 0) {
                        func_0x03b38bec();
                      }
                      if (cRam0000000008d6bada == '\0') {
                        func_0x03b38a70(PTR_DAT_08794310);
                        cRam0000000008d6bada = '\x01';
                      }
                      lVar12 = *(long *)puVar1;
                      if (*(int *)(lVar12 + 0xe4) == 0) {
                        func_0x03b38bec();
                        lVar12 = *(long *)puVar1;
                      }
                      plVar28 = *(long **)(*(long *)(lVar12 + 0xb8) + 8);
                      if (plVar28 == (long *)0x0) {
                        auVar31 = func_0x03b38d18();
                        puVar1 = PTR_DAT_08794310;
                        *(undefined8 *)((long)puVar17 + -0xe0) = 0x7b1a1c0;
                        *(undefined8 *)((long)puVar17 + -0xd0) = 0;
                        *(undefined1 (*) [16])((long)puVar17 + -200) = auVar30;
                        *(ulong *)((long)puVar17 + -0xb8) = uVar16;
                        if ((bRam0000000008d816dc & 1) == 0) {
                          func_0x03b38a70(PTR_DAT_08794310);
                          func_0x03b38a70(PTR_DAT_08799b20);
                          bRam0000000008d816dc = 1;
                        }
                        if (*(int *)(*(long *)puVar1 + 0xe4) == 0) {
                          func_0x03b38bec();
                        }
                        if (cRam0000000008d6bada == '\0') {
                          func_0x03b38a70(PTR_DAT_08794310);
                          cRam0000000008d6bada = '\x01';
                        }
                        lVar12 = *(long *)puVar1;
                        if (*(int *)(lVar12 + 0xe4) == 0) {
                          func_0x03b38bec();
                          lVar12 = *(long *)puVar1;
                        }
                        plVar28 = *(long **)(*(long *)(lVar12 + 0xb8) + 8);
                        if (plVar28 == (long *)0x0) {
                          auVar30 = func_0x03b38d18();
                          puVar1 = PTR_DAT_08794310;
                          *(undefined8 *)((long)puVar17 + -0x110) = 0x7b1a2d8;
                          *(undefined8 *)((long)puVar17 + -0x100) = 0x8d6b000;
                          *(undefined8 *)((long)puVar17 + -0xf8) = 0;
                          *(undefined1 (*) [16])((long)puVar17 + -0xf0) = auVar31;
                          if ((bRam0000000008d816dd & 1) == 0) {
                            func_0x03b38a70(PTR_DAT_08794310);
                            func_0x03b38a70(PTR_DAT_08799b20);
                            bRam0000000008d816dd = 1;
                          }
                          if (*(int *)(*(long *)puVar1 + 0xe4) == 0) {
                            func_0x03b38bec();
                          }
                          if (cRam0000000008d6bada == '\0') {
                            func_0x03b38a70(PTR_DAT_08794310);
                            cRam0000000008d6bada = '\x01';
                          }
                          lVar12 = *(long *)puVar1;
                          if (*(int *)(lVar12 + 0xe4) == 0) {
                            func_0x03b38bec();
                            lVar12 = *(long *)puVar1;
                          }
                          plVar28 = *(long **)(*(long *)(lVar12 + 0xb8) + 8);
                          if (plVar28 == (long *)0x0) {
                            auVar31 = func_0x03b38d18();
                            puVar1 = PTR_DAT_08794310;
                            *(undefined8 *)((long)puVar17 + -0x140) = 0x7b1a3f0;
                            *(undefined8 *)((long)puVar17 + -0x138) = 0x8d6b000;
                            *(undefined8 *)((long)puVar17 + -0x130) = 0x8d6b000;
                            *(undefined8 *)((long)puVar17 + -0x128) = 0;
                            *(undefined1 (*) [16])((long)puVar17 + -0x120) = auVar30;
                            uVar25 = uVar22;
                            if ((bRam0000000008d816de & 1) == 0) {
                              func_0x03b38a70(PTR_DAT_08794310);
                              func_0x03b38a70(PTR_DAT_08799d60);
                              bRam0000000008d816de = 1;
                            }
                            if (*(int *)(*(long *)puVar1 + 0xe4) == 0) {
                              func_0x03b38bec();
                            }
                            if (cRam0000000008d6bada == '\0') {
                              func_0x03b38a70(PTR_DAT_08794310);
                              cRam0000000008d6bada = '\x01';
                            }
                            lVar12 = *(long *)puVar1;
                            if (*(int *)(lVar12 + 0xe4) == 0) {
                              func_0x03b38bec();
                              lVar12 = *(long *)puVar1;
                            }
                            plVar28 = *(long **)(*(long *)(lVar12 + 0xb8) + 8);
                            if (plVar28 == (long *)0x0) {
                              uVar16 = func_0x03b38d18();
                              *(undefined8 *)((long)puVar17 + -0x160) = 0x7b1a50c;
                              *(long *)((long)puVar17 + -0x150) = auVar31._8_8_;
                              *(ulong *)((long)puVar17 + -0x148) = uVar22;
                              if ((bRam0000000008d816df & 1) == 0) {
                                func_0x03b38a70(PTR_DAT_08794310);
                                func_0x03b38a70(PTR_DAT_08799b20);
                                func_0x03b38a70(PTR_DAT_0883c4d8);
                                bRam0000000008d816df = 1;
                              }
                              puVar1 = PTR_DAT_08794310;
                              if ((uVar16 & 1) != 0) {
                                return;
                              }
                              if (*(int *)(*(long *)PTR_DAT_08794310 + 0xe4) == 0) {
                                func_0x03b38bec();
                              }
                              if (cRam0000000008d6bada == '\0') {
                                func_0x03b38a70(PTR_DAT_08794310);
                                cRam0000000008d6bada = '\x01';
                              }
                              lVar12 = *(long *)puVar1;
                              if (*(int *)(lVar12 + 0xe4) == 0) {
                                func_0x03b38bec();
                                lVar12 = *(long *)puVar1;
                              }
                              plVar28 = *(long **)(*(long *)(lVar12 + 0xb8) + 8);
                              if (plVar28 == (long *)0x0) {
                                auVar30 = func_0x03b38d18();
                                *(undefined8 *)((long)puVar17 + -0x180) = 0x7b1a63c;
                                *(long *)((long)puVar17 + -0x178) = auVar31._0_8_;
                                *(undefined8 *)((long)puVar17 + -0x170) = 0x8d6b000;
                                *(undefined8 *)((long)puVar17 + -0x168) = 0;
                                if ((bRam0000000008d816e0 & 1) == 0) {
                                  func_0x03b38a70(PTR_DAT_08794310);
                                  func_0x03b38a70(PTR_DAT_08799b20);
                                  bRam0000000008d816e0 = 1;
                                }
                                puVar1 = PTR_DAT_08794310;
                                if ((auVar30._0_8_ & 1) != 0) {
                                  return;
                                }
                                if (*(int *)(*(long *)PTR_DAT_08794310 + 0xe4) == 0) {
                                  func_0x03b38bec();
                                }
                                if (cRam0000000008d6bada == '\0') {
                                  func_0x03b38a70(PTR_DAT_08794310);
                                  cRam0000000008d6bada = '\x01';
                                }
                                lVar12 = *(long *)puVar1;
                                if (*(int *)(lVar12 + 0xe4) == 0) {
                                  func_0x03b38bec();
                                  lVar12 = *(long *)puVar1;
                                }
                                plVar28 = *(long **)(*(long *)(lVar12 + 0xb8) + 8);
                                if (plVar28 == (long *)0x0) {
                                  auVar31 = func_0x03b38d18();
                                  *(undefined8 *)((long)puVar17 + -0x1b0) = 0x7b1a758;
                                  *(undefined8 *)((long)puVar17 + -0x1a0) = 0;
                                  *(undefined8 *)((long)puVar17 + -0x198) = 0x8d6b000;
                                  *(undefined8 *)((long)puVar17 + -400) = 0;
                                  *(long *)((long)puVar17 + -0x188) = auVar30._8_8_;
                                  if ((bRam0000000008d816e1 & 1) == 0) {
                                    func_0x03b38a70(PTR_DAT_08794310);
                                    func_0x03b38a70(PTR_DAT_08799b20);
                                    bRam0000000008d816e1 = 1;
                                  }
                                  puVar1 = PTR_DAT_08794310;
                                  if ((auVar31._0_8_ & 1) != 0) {
                                    return;
                                  }
                                  if (*(int *)(*(long *)PTR_DAT_08794310 + 0xe4) == 0) {
                                    func_0x03b38bec();
                                  }
                                  if (cRam0000000008d6bada == '\0') {
                                    func_0x03b38a70(PTR_DAT_08794310);
                                    cRam0000000008d6bada = '\x01';
                                  }
                                  lVar12 = *(long *)puVar1;
                                  if (*(int *)(lVar12 + 0xe4) == 0) {
                                    func_0x03b38bec();
                                    lVar12 = *(long *)puVar1;
                                  }
                                  plVar28 = *(long **)(*(long *)(lVar12 + 0xb8) + 8);
                                  if (plVar28 == (long *)0x0) {
                                    uVar24 = func_0x03b38d18();
                                    puVar1 = PTR_DAT_08794310;
                                    *(undefined8 *)((long)puVar17 + -0x1d0) = 0x7b1a888;
                                    *(undefined8 *)((long)puVar17 + -0x1c8) = 0;
                                    *(long *)((long)puVar17 + -0x1c0) = auVar31._8_8_;
                                    *(ulong *)((long)puVar17 + -0x1b8) = uVar25;
                                    if ((bRam0000000008d816e2 & 1) == 0) {
                                      func_0x03b38a70(PTR_DAT_08794310);
                                      func_0x03b38a70(PTR_DAT_08799b20);
                                      bRam0000000008d816e2 = 1;
                                    }
                                    if (*(int *)(*(long *)puVar1 + 0xe4) == 0) {
                                      func_0x03b38bec();
                                    }
                                    if (cRam0000000008d6bada == '\0') {
                                      func_0x03b38a70(PTR_DAT_08794310);
                                      cRam0000000008d6bada = '\x01';
                                    }
                                    lVar12 = *(long *)puVar1;
                                    if (*(int *)(lVar12 + 0xe4) == 0) {
                                      func_0x03b38bec();
                                      lVar12 = *(long *)puVar1;
                                    }
                                    plVar28 = *(long **)(*(long *)(lVar12 + 0xb8) + 8);
                                    if (plVar28 == (long *)0x0) {
                                      auVar30 = func_0x03b38d18();
                                      puVar1 = PTR_DAT_08794310;
                                      *(undefined8 *)((long)puVar17 + -0x200) = 0x7b1a990;
                                      *(undefined8 *)((long)puVar17 + -0x1f0) = 0x8d6b000;
                                      *(undefined8 *)((long)puVar17 + -0x1e8) = 0x8d6b000;
                                      *(undefined8 *)((long)puVar17 + -0x1e0) = 0;
                                      *(undefined8 *)((long)puVar17 + -0x1d8) = uVar24;
                                      if ((bRam0000000008d816e3 & 1) == 0) {
                                        func_0x03b38a70(PTR_DAT_08794310);
                                        func_0x03b38a70(PTR_DAT_08799b20);
                                        bRam0000000008d816e3 = 1;
                                      }
                                      if (*(int *)(*(long *)puVar1 + 0xe4) == 0) {
                                        func_0x03b38bec();
                                      }
                                      if (cRam0000000008d6bada == '\0') {
                                        func_0x03b38a70(PTR_DAT_08794310);
                                        cRam0000000008d6bada = '\x01';
                                      }
                                      lVar12 = *(long *)puVar1;
                                      if (*(int *)(lVar12 + 0xe4) == 0) {
                                        func_0x03b38bec();
                                        lVar12 = *(long *)puVar1;
                                      }
                                      plVar28 = *(long **)(*(long *)(lVar12 + 0xb8) + 8);
                                      if (plVar28 == (long *)0x0) {
                                        func_0x03b38d18();
                                        *(undefined8 *)((long)puVar17 + -0x210) = 0x7b1aaa8;
                                        *(long *)((long)puVar17 + -0x208) = auVar30._8_8_;
                                        if (pcRam0000000008d816e8 == (code *)0x0) {
                                          pcRam0000000008d816e8 =
                                               (code *)func_0x03b38a34(&UNK_0196d288);
                                        }
                    /* WARNING: Could not recover jumptable at 0x07b1aacc. Too many branches */
                    /* WARNING: Treating indirect jump as call */
                                        (*pcRam0000000008d816e8)();
                                        return;
                                      }
                                      lVar12 = *plVar28;
                                      uVar22 = (ulong)*(ushort *)(lVar12 + 0x12e);
                                      if (uVar22 != 0) {
                                        piVar26 = (int *)(*(long *)(lVar12 + 0xb0) + 8);
                                        do {
                                          if (*(long *)(piVar26 + -2) == *(long *)PTR_DAT_08799b20)
                                          {
                                            puVar17 = (undefined8 *)
                                                      (lVar12 + (long)(*piVar26 + 0xe) * 0x10 +
                                                      0x138);
                                            goto LAB_07b1aa80;
                                          }
                                          uVar22 = uVar22 - 1;
                                          piVar26 = piVar26 + 4;
                                        } while (uVar22 != 0);
                                      }
                                      puVar17 = (undefined8 *)
                                                func_0x03b70e70(plVar28,*(long *)PTR_DAT_08799b20,
                                                                0xe);
LAB_07b1aa80:
                    /* WARNING: Could not recover jumptable at 0x07b1aaa0. Too many branches */
                    /* WARNING: Treating indirect jump as call */
                                      (*(code *)*puVar17)(plVar28,1,auVar30._0_8_,auVar30._8_8_,
                                                          puVar17[1]);
                                      return;
                                    }
                                    lVar12 = *plVar28;
                                    uVar22 = (ulong)*(ushort *)(lVar12 + 0x12e);
                                    if (uVar22 != 0) {
                                      piVar26 = (int *)(*(long *)(lVar12 + 0xb0) + 8);
                                      do {
                                        if (*(long *)(piVar26 + -2) == *(long *)PTR_DAT_08799b20) {
                                          puVar17 = (undefined8 *)
                                                    (lVar12 + (long)(*piVar26 + 7) * 0x10 + 0x138);
                                          goto LAB_07b1a970;
                                        }
                                        uVar22 = uVar22 - 1;
                                        piVar26 = piVar26 + 4;
                                      } while (uVar22 != 0);
                                    }
                                    puVar17 = (undefined8 *)
                                              func_0x03b70e70(plVar28,*(long *)PTR_DAT_08799b20,7);
LAB_07b1a970:
                    /* WARNING: Could not recover jumptable at 0x07b1a988. Too many branches */
                    /* WARNING: Treating indirect jump as call */
                                    (*(code *)*puVar17)(plVar28,1,uVar24,puVar17[1]);
                                    return;
                                  }
                                  lVar12 = *plVar28;
                                  uVar22 = (ulong)*(ushort *)(lVar12 + 0x12e);
                                  if (uVar22 != 0) {
                                    piVar26 = (int *)(*(long *)(lVar12 + 0xb0) + 8);
                                    do {
                                      if (*(long *)(piVar26 + -2) == *(long *)PTR_DAT_08799b20) {
                                        puVar17 = (undefined8 *)
                                                  (lVar12 + (long)(*piVar26 + 0xe) * 0x10 + 0x138);
                                        goto LAB_07b1a860;
                                      }
                                      uVar22 = uVar22 - 1;
                                      piVar26 = piVar26 + 4;
                                    } while (uVar22 != 0);
                                  }
                                  puVar17 = (undefined8 *)
                                            func_0x03b70e70(plVar28,*(long *)PTR_DAT_08799b20,0xe);
LAB_07b1a860:
                    /* WARNING: Could not recover jumptable at 0x07b1a880. Too many branches */
                    /* WARNING: Treating indirect jump as call */
                                  (*(code *)*puVar17)(plVar28,1,auVar31._8_8_,uVar25,puVar17[1]);
                                  return;
                                }
                                lVar12 = *plVar28;
                                uVar22 = (ulong)*(ushort *)(lVar12 + 0x12e);
                                if (uVar22 != 0) {
                                  piVar26 = (int *)(*(long *)(lVar12 + 0xb0) + 8);
                                  do {
                                    if (*(long *)(piVar26 + -2) == *(long *)PTR_DAT_08799b20) {
                                      puVar17 = (undefined8 *)
                                                (lVar12 + (long)(*piVar26 + 7) * 0x10 + 0x138);
                                      goto LAB_07b1a738;
                                    }
                                    uVar22 = uVar22 - 1;
                                    piVar26 = piVar26 + 4;
                                  } while (uVar22 != 0);
                                }
                                puVar17 = (undefined8 *)
                                          func_0x03b70e70(plVar28,*(long *)PTR_DAT_08799b20,7);
LAB_07b1a738:
                    /* WARNING: Could not recover jumptable at 0x07b1a750. Too many branches */
                    /* WARNING: Treating indirect jump as call */
                                (*(code *)*puVar17)(plVar28,1,auVar30._8_8_,puVar17[1]);
                                return;
                              }
                              lVar12 = *plVar28;
                              uVar22 = (ulong)*(ushort *)(lVar12 + 0x12e);
                              uVar24 = *(undefined8 *)PTR_DAT_0883c4d8;
                              if (uVar22 != 0) {
                                piVar26 = (int *)(*(long *)(lVar12 + 0xb0) + 8);
                                do {
                                  if (*(long *)(piVar26 + -2) == *(long *)PTR_DAT_08799b20) {
                                    puVar17 = (undefined8 *)
                                              (lVar12 + (long)(*piVar26 + 7) * 0x10 + 0x138);
                                    goto LAB_07b1a61c;
                                  }
                                  uVar22 = uVar22 - 1;
                                  piVar26 = piVar26 + 4;
                                } while (uVar22 != 0);
                              }
                              puVar17 = (undefined8 *)
                                        func_0x03b70e70(plVar28,*(long *)PTR_DAT_08799b20,7);
LAB_07b1a61c:
                    /* WARNING: Could not recover jumptable at 0x07b1a634. Too many branches */
                    /* WARNING: Treating indirect jump as call */
                              (*(code *)*puVar17)(plVar28,1,uVar24,puVar17[1]);
                              return;
                            }
                            lVar12 = *plVar28;
                            uVar25 = (ulong)*(ushort *)(lVar12 + 0x12e);
                            if (uVar25 != 0) {
                              piVar26 = (int *)(*(long *)(lVar12 + 0xb0) + 8);
                              do {
                                if (*(long *)(piVar26 + -2) == *(long *)PTR_DAT_08799d60) {
                                  puVar17 = (undefined8 *)(lVar12 + (long)*piVar26 * 0x10 + 0x138);
                                  goto LAB_07b1a4e0;
                                }
                                uVar25 = uVar25 - 1;
                                piVar26 = piVar26 + 4;
                              } while (uVar25 != 0);
                            }
                            puVar17 = (undefined8 *)
                                      func_0x03b70e70(plVar28,*(long *)PTR_DAT_08799d60,0);
LAB_07b1a4e0:
                    /* WARNING: Could not recover jumptable at 0x07b1a504. Too many branches */
                    /* WARNING: Treating indirect jump as call */
                            (*(code *)*puVar17)(plVar28,2,auVar31._0_8_,auVar31._8_8_,uVar22,
                                                puVar17[1]);
                            return;
                          }
                          lVar12 = *plVar28;
                          uVar22 = (ulong)*(ushort *)(lVar12 + 0x12e);
                          if (uVar22 != 0) {
                            piVar26 = (int *)(*(long *)(lVar12 + 0xb0) + 8);
                            do {
                              if (*(long *)(piVar26 + -2) == *(long *)PTR_DAT_08799b20) {
                                puVar17 = (undefined8 *)
                                          (lVar12 + (long)(*piVar26 + 0xe) * 0x10 + 0x138);
                                goto LAB_07b1a3c8;
                              }
                              uVar22 = uVar22 - 1;
                              piVar26 = piVar26 + 4;
                            } while (uVar22 != 0);
                          }
                          puVar17 = (undefined8 *)
                                    func_0x03b70e70(plVar28,*(long *)PTR_DAT_08799b20,0xe);
LAB_07b1a3c8:
                    /* WARNING: Could not recover jumptable at 0x07b1a3e8. Too many branches */
                    /* WARNING: Treating indirect jump as call */
                          (*(code *)*puVar17)(plVar28,2,auVar30._0_8_,auVar30._8_8_,puVar17[1]);
                          return;
                        }
                        lVar12 = *plVar28;
                        uVar22 = (ulong)*(ushort *)(lVar12 + 0x12e);
                        if (uVar22 != 0) {
                          piVar26 = (int *)(*(long *)(lVar12 + 0xb0) + 8);
                          do {
                            if (*(long *)(piVar26 + -2) == *(long *)PTR_DAT_08799b20) {
                              puVar17 = (undefined8 *)(lVar12 + (long)(*piVar26 + 8) * 0x10 + 0x138)
                              ;
                              goto LAB_07b1a2b0;
                            }
                            uVar22 = uVar22 - 1;
                            piVar26 = piVar26 + 4;
                          } while (uVar22 != 0);
                        }
                        puVar17 = (undefined8 *)func_0x03b70e70(plVar28,*(long *)PTR_DAT_08799b20,8)
                        ;
LAB_07b1a2b0:
                    /* WARNING: Could not recover jumptable at 0x07b1a2d0. Too many branches */
                    /* WARNING: Treating indirect jump as call */
                        (*(code *)*puVar17)(plVar28,2,auVar31._0_8_,auVar31._8_8_,puVar17[1]);
                        return;
                      }
                      lVar12 = *plVar28;
                      uVar22 = (ulong)*(ushort *)(lVar12 + 0x12e);
                      if (uVar22 != 0) {
                        piVar26 = (int *)(*(long *)(lVar12 + 0xb0) + 8);
                        do {
                          if (*(long *)(piVar26 + -2) == *(long *)PTR_DAT_08799d60) {
                            puVar17 = (undefined8 *)(lVar12 + (long)*piVar26 * 0x10 + 0x138);
                            goto LAB_07b1a194;
                          }
                          uVar22 = uVar22 - 1;
                          piVar26 = piVar26 + 4;
                        } while (uVar22 != 0);
                      }
                      puVar17 = (undefined8 *)func_0x03b70e70(plVar28,*(long *)PTR_DAT_08799d60,0);
LAB_07b1a194:
                    /* WARNING: Could not recover jumptable at 0x07b1a1b8. Too many branches */
                    /* WARNING: Treating indirect jump as call */
                      (*(code *)*puVar17)(plVar28,0,auVar30._0_8_,auVar30._8_8_,uVar16,puVar17[1]);
                      return;
                    }
                    lVar12 = *plVar28;
                    uVar22 = (ulong)*(ushort *)(lVar12 + 0x12e);
                    if (uVar22 != 0) {
                      piVar26 = (int *)(*(long *)(lVar12 + 0xb0) + 8);
                      do {
                        if (*(long *)(piVar26 + -2) == *(long *)PTR_DAT_08799b20) {
                          puVar17 = (undefined8 *)(lVar12 + (long)(*piVar26 + 0xe) * 0x10 + 0x138);
                          goto LAB_07b1a07c;
                        }
                        uVar22 = uVar22 - 1;
                        piVar26 = piVar26 + 4;
                      } while (uVar22 != 0);
                    }
                    puVar17 = (undefined8 *)func_0x03b70e70(plVar28,*(long *)PTR_DAT_08799b20,0xe);
LAB_07b1a07c:
                    /* WARNING: Could not recover jumptable at 0x07b1a09c. Too many branches */
                    /* WARNING: Treating indirect jump as call */
                    (*(code *)*puVar17)(plVar28,0,auVar31._0_8_,auVar31._8_8_,puVar17[1]);
                    return;
                  }
                  lVar12 = *plVar28;
                  uVar22 = (ulong)*(ushort *)(lVar12 + 0x12e);
                  if (uVar22 != 0) {
                    piVar26 = (int *)(*(long *)(lVar12 + 0xb0) + 8);
                    do {
                      if (*(long *)(piVar26 + -2) == *(long *)PTR_DAT_08799b20) {
                        puVar17 = (undefined8 *)(lVar12 + (long)(*piVar26 + 8) * 0x10 + 0x138);
                        goto LAB_07b19f64;
                      }
                      uVar22 = uVar22 - 1;
                      piVar26 = piVar26 + 4;
                    } while (uVar22 != 0);
                  }
                  puVar17 = (undefined8 *)func_0x03b70e70(plVar28,*(long *)PTR_DAT_08799b20,8);
LAB_07b19f64:
                    /* WARNING: Could not recover jumptable at 0x07b19f84. Too many branches */
                    /* WARNING: Treating indirect jump as call */
                  (*(code *)*puVar17)(plVar28,0,auVar30._0_8_,auVar30._8_8_,puVar17[1]);
                  return;
                }
                lVar12 = *plVar28;
                uVar22 = (ulong)*(ushort *)(lVar12 + 0x12e);
                if (uVar22 != 0) {
                  piVar26 = (int *)(*(long *)(lVar12 + 0xb0) + 8);
                  do {
                    if (*(long *)(piVar26 + -2) == *(long *)PTR_DAT_08799b20) {
                      puVar17 = (undefined8 *)(lVar12 + (long)(*piVar26 + 7) * 0x10 + 0x138);
                      goto LAB_07b19e54;
                    }
                    uVar22 = uVar22 - 1;
                    piVar26 = piVar26 + 4;
                  } while (uVar22 != 0);
                }
                puVar17 = (undefined8 *)func_0x03b70e70(plVar28,*(long *)PTR_DAT_08799b20,7);
LAB_07b19e54:
                    /* WARNING: Could not recover jumptable at 0x07b19e6c. Too many branches */
                    /* WARNING: Treating indirect jump as call */
                (*(code *)*puVar17)(plVar28,0,auVar31._0_8_,puVar17[1]);
                return;
              }
            }
          }
        }
      }
    }
    func_0x03b38d20();
  }
  func_0x03b38d18();
  return;
code_r0x03ecc350:
  lVar12 = *plVar29;
  uVar25 = (ulong)*(ushort *)(lVar12 + 0x12e);
  if (uVar25 != 0) {
    piVar26 = (int *)(*(long *)(lVar12 + 0xb0) + 8);
    do {
      if (*(long *)(piVar26 + -2) == *(long *)puVar2) {
        puVar17 = (undefined8 *)(lVar12 + (long)(*piVar26 + 8) * 0x10 + 0x138);
        goto LAB_03ecc3a0;
      }
      uVar25 = uVar25 - 1;
      piVar26 = piVar26 + 4;
    } while (uVar25 != 0);
  }
  puVar17 = (undefined8 *)func_0x03b70e70(plVar29,*(long *)puVar2,8);
LAB_03ecc3a0:
  uVar25 = (*(code *)*puVar17)(plVar29,puVar17[1]);
  if ((uVar25 & 1) != 0) {
    lVar12 = *(long *)puVar1;
    if (*(int *)(lVar12 + 0xe4) == 0) {
      func_0x03b38bec();
      lVar12 = *(long *)puVar1;
    }
    func_0x066f76a8(plVar28,*(undefined8 *)PTR_DAT_087a7058,
                    *(undefined8 *)(*(long *)(lVar12 + 0xb8) + 8),*(undefined8 *)puVar3);
  }
  if ((int)uVar22 == 0) {
    if (*(int *)(*(long *)PTR_DAT_087a6ff8 + 0xe4) == 0) {
      func_0x03b38bec();
    }
    func_0x045176a0(plVar28,0);
  }
  if (*(int *)(*(long *)puVar1 + 0xe4) == 0) {
    func_0x03b38bec();
  }
  il2cpp_Analytics__AdjustDebugEvent(*(undefined8 *)PTR_DAT_087a7040,uVar19,uVar22,plVar28);
  return;
}


