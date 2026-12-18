// Analytics::HardCurrencyTutorialOpened
// ELF VA: 0x3dd8820  (Ghidra address 0x3ed8820, image base 0x100000)
// exported by scripts/ghidra/ExportGameplayDecomp.java (Ghidra headless)

void il2cpp_Analytics__HardCurrencyTutorialOpened
               (undefined4 param_1,undefined8 param_2,ulong param_3,long param_4,long *param_5)

{
  undefined *puVar1;
  undefined *puVar2;
  undefined *puVar3;
  int iVar4;
  long lVar5;
  undefined8 uVar6;
  long lVar7;
  ulong uVar8;
  undefined8 *puVar9;
  undefined8 uVar10;
  undefined8 extraout_x1;
  undefined8 extraout_x1_00;
  ulong uVar11;
  ulong uVar12;
  int *piVar13;
  long *plVar14;
  long *plVar15;
  ulong uVar16;
  undefined8 unaff_x25;
  long *unaff_x26;
  undefined1 auVar17 [16];
  undefined1 auVar18 [16];
  long *plStack_120;
  ulong uStack_118;
  undefined1 *puStack_110;
  ulong uStack_108;
  long *plStack_100;
  undefined8 uStack_f8;
  undefined1 *puStack_f0;
  undefined *puStack_e8;
  undefined8 uStack_e0;
  long *plStack_d8;
  undefined1 auStack_d0 [16];
  undefined1 *puStack_c0;
  undefined8 uStack_b0;
  long *plStack_a8;
  undefined1 auStack_a0 [16];
  code *pcStack_90;
  undefined4 uStack_34;
  
  puVar3 = PTR_DAT_087a78e8;
  puVar2 = PTR_DAT_087949e8;
  puVar1 = PTR_DAT_087949e0;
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
  lVar5 = func_0x03b38d08(*(undefined8 *)puVar2);
  func_0x066f6910(lVar5,*(undefined8 *)puVar1);
  uStack_34 = param_1;
  uVar6 = func_0x03b38bf4(*(undefined8 *)puVar3,&uStack_34);
  puVar3 = PTR_DAT_087a78f0;
  puVar1 = PTR_DAT_087a6ec0;
  if (lVar5 != 0) {
    func_0x066f76a8(lVar5,*(undefined8 *)PTR_DAT_087a70f8,uVar6,*(undefined8 *)PTR_DAT_08794a00);
    if (*(int *)(*(long *)puVar1 + 0xe4) == 0) {
      func_0x03b38bec();
    }
    il2cpp_Analytics__AdjustProductEvent(*(undefined8 *)puVar3,lVar5,0);
    return;
  }
  auVar17 = func_0x03b38d18();
  puVar3 = PTR_DAT_087a7900;
  puVar9 = (undefined8 *)PTR_DAT_087a78f8;
  puVar1 = PTR_DAT_08794bb0;
  pcStack_90 = il2cpp_Analytics__UnityDebugEvent;
  uVar8 = param_3;
  lVar5 = param_4;
  plVar15 = param_5;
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
    puVar9 = (undefined8 *)puVar3;
  }
  uVar6 = *puVar9;
  lVar7 = func_0x03b38b5c(*(undefined8 *)puVar1,6);
  if (lVar7 != 0) {
    if (*(int *)(lVar7 + 0x18) != 0) {
      *(undefined8 *)(lVar7 + 0x20) = *(undefined8 *)PTR_DAT_087a7928;
      func_0x03b38a1c((undefined8 *)(lVar7 + 0x20));
      if ((*(uint *)(lVar7 + 0x18) & 0xfffffffe) != 0) {
        *(undefined8 *)(lVar7 + 0x28) = uVar6;
        func_0x03b38a1c((undefined8 *)(lVar7 + 0x28),uVar6);
        if (2 < *(uint *)(lVar7 + 0x18)) {
          *(undefined8 *)(lVar7 + 0x30) = *(undefined8 *)PTR_DAT_0879b608;
          func_0x03b38a1c((undefined8 *)(lVar7 + 0x30));
          if ((*(uint *)(lVar7 + 0x18) & 0xfffffffc) != 0) {
            *(undefined8 *)(lVar7 + 0x38) = auVar17._0_8_;
            func_0x03b38a1c((undefined8 *)(lVar7 + 0x38),auVar17._0_8_);
            if (4 < *(uint *)(lVar7 + 0x18)) {
              *(undefined8 *)(lVar7 + 0x40) = *(undefined8 *)PTR_DAT_087a7910;
              func_0x03b38a1c((undefined8 *)(lVar7 + 0x40));
              if (5 < *(uint *)(lVar7 + 0x18)) {
                *(undefined8 *)(lVar7 + 0x48) = auVar17._8_8_;
                func_0x03b38a1c((undefined8 *)(lVar7 + 0x48),auVar17._8_8_);
                uVar6 = func_0x07ffb7f8(lVar7,0);
                puVar1 = PTR_DAT_087a7918;
                if (param_4 != 0) {
                  uVar8 = func_0x077a2174(param_4,0);
                  lVar5 = 0;
                  uVar6 = func_0x07ffaf68(uVar6,*(undefined8 *)puVar1);
                }
                if (param_5 != (long *)0x0) {
                  lVar7 = *param_5;
                  uVar11 = (ulong)*(ushort *)(lVar7 + 0x12e);
                  if (uVar11 != 0) {
                    piVar13 = (int *)(*(long *)(lVar7 + 0xb0) + 8);
                    do {
                      if (*(long *)(piVar13 + -2) == *(long *)PTR_DAT_087a7908) {
                        puVar9 = (undefined8 *)(lVar7 + (long)*piVar13 * 0x10 + 0x138);
                        goto LAB_03ed8b90;
                      }
                      uVar11 = uVar11 - 1;
                      piVar13 = piVar13 + 4;
                    } while (uVar11 != 0);
                  }
                  uVar8 = 0;
                  puVar9 = (undefined8 *)func_0x03b70e70(param_5);
LAB_03ed8b90:
                  iVar4 = (*(code *)*puVar9)(param_5,puVar9[1]);
                  if (0 < iVar4) {
                    uVar8 = func_0x077a2174(param_5,0);
                    lVar5 = 0;
                    uVar6 = func_0x07ffaf68(uVar6,*(undefined8 *)PTR_DAT_087a7920);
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
                uVar10 = 0;
                if ((bRam0000000008d816d1 & 1) == 0) {
                  func_0x03b38a70(PTR_DAT_08794310,0);
                  func_0x03b38a70(PTR_DAT_08799b20);
                  bRam0000000008d816d1 = 1;
                  uVar10 = extraout_x1;
                }
                if (*(int *)(*(long *)puVar1 + 0xe4) == 0) {
                  func_0x03b38bec();
                  uVar10 = extraout_x1_00;
                }
                if (cRam0000000008d6bada == '\0') {
                  func_0x03b38a70(PTR_DAT_08794310,uVar10);
                  cRam0000000008d6bada = '\x01';
                }
                lVar7 = *(long *)puVar1;
                if (*(int *)(lVar7 + 0xe4) == 0) {
                  func_0x03b38bec();
                  lVar7 = *(long *)puVar1;
                }
                plVar14 = *(long **)(*(long *)(lVar7 + 0xb8) + 8);
                if (plVar14 == (long *)0x0) {
                  auVar17 = func_0x03b38d18();
                  puVar1 = PTR_DAT_08794310;
                  pcStack_90 = (code *)&il2cpp_UnityEngine_Debug__Log;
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
                  lVar7 = *(long *)puVar1;
                  if (*(int *)(lVar7 + 0xe4) == 0) {
                    func_0x03b38bec();
                    lVar7 = *(long *)puVar1;
                  }
                  plVar14 = *(long **)(*(long *)(lVar7 + 0xb8) + 8);
                  if (plVar14 == (long *)0x0) {
                    auVar18 = func_0x03b38d18();
                    puVar1 = PTR_DAT_08794310;
                    puStack_c0 = &il2cpp_UnityEngine_Debug__LogFormat;
                    uStack_b0 = 0x8d6b000;
                    plStack_a8 = plVar14;
                    auStack_a0 = auVar17;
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
                    lVar7 = *(long *)puVar1;
                    if (*(int *)(lVar7 + 0xe4) == 0) {
                      func_0x03b38bec();
                      lVar7 = *(long *)puVar1;
                    }
                    plVar14 = *(long **)(*(long *)(lVar7 + 0xb8) + 8);
                    if (plVar14 == (long *)0x0) {
                      auVar17 = func_0x03b38d18();
                      puVar1 = PTR_DAT_08794310;
                      puStack_110 = &il2cpp_UnityEngine_Debug__LogFormat;
                      puStack_e8 = puVar2;
                      uStack_e0 = 0x8d6b000;
                      uVar16 = auVar17._0_8_ & 0xffffffff;
                      uVar11 = uVar8;
                      plStack_100 = unaff_x26;
                      uStack_f8 = unaff_x25;
                      plStack_d8 = plVar14;
                      auStack_d0 = auVar18;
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
                      lVar7 = *(long *)puVar1;
                      if (*(int *)(lVar7 + 0xe4) == 0) {
                        func_0x03b38bec();
                        lVar7 = *(long *)puVar1;
                      }
                      puVar2 = PTR_DAT_08799b20;
                      plVar14 = *(long **)(*(long *)(lVar7 + 0xb8) + 8);
                      if (plVar14 != (long *)0x0) {
                        lVar7 = *plVar14;
                        uVar12 = (ulong)*(ushort *)(lVar7 + 0x12e);
                        if (uVar12 != 0) {
                          piVar13 = (int *)(*(long *)(lVar7 + 0xb0) + 8);
                          do {
                            if (*(long *)(piVar13 + -2) == *(long *)PTR_DAT_08799b20) {
                              puVar9 = (undefined8 *)(lVar7 + (long)*piVar13 * 0x10 + 0x138);
                              goto LAB_07b19b70;
                            }
                            uVar12 = uVar12 - 1;
                            piVar13 = piVar13 + 4;
                          } while (uVar12 != 0);
                        }
                        uVar11 = 0;
                        puVar9 = (undefined8 *)func_0x03b70e70(plVar14);
LAB_07b19b70:
                        plVar14 = (long *)(*(code *)*puVar9)(plVar14,puVar9[1]);
                        if ((plVar14 == (long *)0x0) || (*plVar14 != *(long *)PTR_DAT_0883c4d0)) {
                          if (*(int *)(*(long *)puVar1 + 0xe4) == 0) {
                            func_0x03b38bec();
                          }
                          if (cRam0000000008d6bada == '\0') {
                            func_0x03b38a70(PTR_DAT_08794310);
                            cRam0000000008d6bada = '\x01';
                          }
                          lVar7 = *(long *)puVar1;
                          if (*(int *)(lVar7 + 0xe4) == 0) {
                            func_0x03b38bec();
                            lVar7 = *(long *)puVar1;
                          }
                          plVar14 = *(long **)(*(long *)(lVar7 + 0xb8) + 8);
                          if (plVar14 != (long *)0x0) {
                            lVar7 = *plVar14;
                            uVar11 = (ulong)*(ushort *)(lVar7 + 0x12e);
                            if (uVar11 != 0) {
                              piVar13 = (int *)(*(long *)(lVar7 + 0xb0) + 8);
                              do {
                                if (*(long *)(piVar13 + -2) == *(long *)PTR_DAT_08799d60) {
                                  puVar9 = (undefined8 *)(lVar7 + (long)*piVar13 * 0x10 + 0x138);
                                  goto LAB_07b19c38;
                                }
                                uVar11 = uVar11 - 1;
                                piVar13 = piVar13 + 4;
                              } while (uVar11 != 0);
                            }
                            puVar9 = (undefined8 *)
                                     func_0x03b70e70(plVar14,*(long *)PTR_DAT_08799d60,0);
LAB_07b19c38:
                    /* WARNING: Could not recover jumptable at 0x07b19c64. Too many branches */
                    /* WARNING: Treating indirect jump as call */
                            (*(code *)*puVar9)(plVar14,uVar16,uVar8,lVar5,plVar15,puVar9[1]);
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
                          lVar7 = *(long *)puVar1;
                          if (*(int *)(lVar7 + 0xe4) == 0) {
                            func_0x03b38bec();
                            lVar7 = *(long *)puVar1;
                          }
                          plVar14 = *(long **)(*(long *)(lVar7 + 0xb8) + 8);
                          if (plVar14 != (long *)0x0) {
                            lVar7 = *plVar14;
                            uVar11 = (ulong)*(ushort *)(lVar7 + 0x12e);
                            if (uVar11 != 0) {
                              piVar13 = (int *)(*(long *)(lVar7 + 0xb0) + 8);
                              do {
                                if (*(long *)(piVar13 + -2) == *(long *)puVar2) {
                                  puVar9 = (undefined8 *)
                                           (lVar7 + (long)(*piVar13 + 6) * 0x10 + 0x138);
                                  goto LAB_07b19d04;
                                }
                                uVar11 = uVar11 - 1;
                                piVar13 = piVar13 + 4;
                              } while (uVar11 != 0);
                            }
                            puVar9 = (undefined8 *)func_0x03b70e70(plVar14,*(long *)puVar2,6);
LAB_07b19d04:
                            uVar11 = (*(code *)*puVar9)(plVar14,uVar16,puVar9[1]);
                            if ((uVar11 & 1) == 0) {
                              return;
                            }
                            lVar5 = func_0x07ffbb78(lVar5,plVar15,0);
                            puStack_f0 = puStack_110;
                            if ((bRam0000000008d816a8 & 1) == 0) {
                              func_0x03b38a70(PTR_DAT_0883bdd8);
                              func_0x03b38a70(PTR_DAT_0883b240);
                              func_0x03b38a70(PTR_DAT_08804040);
                              bRam0000000008d816a8 = 1;
                            }
                            puStack_110 = (undefined1 *)0x0;
                            uStack_108 = 0;
                            plStack_120 = (long *)0x0;
                            uStack_118 = 0;
                            if (lVar5 == 0) {
                              plStack_120 = (long *)0x0;
                              uStack_118 = 0;
                            }
                            else if (*(int *)(lVar5 + 0x10) == 0) {
                              uVar6 = func_0x081d19b0(1,0);
                              uVar6 = func_0x081d19b8(uVar6,0);
                              plStack_100 = (long *)0x0;
                              uStack_f8 = 0;
                              func_0x07b91080(&plStack_100,uVar6,0,0);
                              uStack_118 = uStack_f8;
                              plStack_120 = plStack_100;
                            }
                            else {
                              if (cRam0000000008d79d14 == '\0') {
                                func_0x03b38a70(PTR_DAT_087d2308);
                                cRam0000000008d79d14 = '\x01';
                              }
                              puStack_110 = (undefined1 *)func_0x07ff7d50(lVar5,0);
                              uStack_108 = (ulong)*(uint *)(lVar5 + 0x10);
                              uVar6 = func_0x05be2ca4(&puStack_110,*(undefined8 *)PTR_DAT_0883b240);
                              func_0x07b91080(&plStack_120,uVar6,uStack_108 & 0xffffffff,0);
                            }
                            if (*(long *)(*(long *)PTR_DAT_0883bdd8 + 0x38) == 0) {
                              func_0x03b70b90();
                            }
                            uVar6 = 0;
                            if (uVar8 != 0) {
                              uVar6 = *(undefined8 *)(uVar8 + 0x10);
                            }
                            if (pcRam0000000008d816b0 == (code *)0x0) {
                              pcRam0000000008d816b0 = (code *)func_0x03b38a34(&UNK_0199d936);
                            }
                            (*pcRam0000000008d816b0)
                                      (uVar16,auVar17._8_8_ & 0xffffffff,&plStack_120,uVar6);
                            return;
                          }
                        }
                      }
                      uVar6 = func_0x03b38d18();
                      puVar1 = PTR_DAT_08794310;
                      plStack_120 = plVar15;
                      uStack_118 = uVar8;
                      if ((bRam0000000008d816d5 & 1) == 0) {
                        func_0x03b38a70(PTR_DAT_08794310);
                        func_0x03b38a70(PTR_DAT_08799b20);
                        bRam0000000008d816d5 = 1;
                      }
                      if (*(int *)(*(long *)puVar1 + 0xe4) == 0) {
                        func_0x03b38bec();
                      }
                      if (cRam0000000008d6bada == '\0') {
                        func_0x03b38a70(PTR_DAT_08794310);
                        cRam0000000008d6bada = '\x01';
                      }
                      lVar5 = *(long *)puVar1;
                      if (*(int *)(lVar5 + 0xe4) == 0) {
                        func_0x03b38bec();
                        lVar5 = *(long *)puVar1;
                      }
                      plVar15 = *(long **)(*(long *)(lVar5 + 0xb8) + 8);
                      if (plVar15 == (long *)0x0) {
                        auVar17 = func_0x03b38d18();
                        puVar1 = PTR_DAT_08794310;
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
                        lVar5 = *(long *)puVar1;
                        if (*(int *)(lVar5 + 0xe4) == 0) {
                          func_0x03b38bec();
                          lVar5 = *(long *)puVar1;
                        }
                        plVar15 = *(long **)(*(long *)(lVar5 + 0xb8) + 8);
                        if (plVar15 == (long *)0x0) {
                          auVar17 = func_0x03b38d18();
                          puVar1 = PTR_DAT_08794310;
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
                          lVar5 = *(long *)puVar1;
                          if (*(int *)(lVar5 + 0xe4) == 0) {
                            func_0x03b38bec();
                            lVar5 = *(long *)puVar1;
                          }
                          plVar15 = *(long **)(*(long *)(lVar5 + 0xb8) + 8);
                          if (plVar15 == (long *)0x0) {
                            auVar17 = func_0x03b38d18();
                            puVar1 = PTR_DAT_08794310;
                            uVar8 = uVar11;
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
                            lVar5 = *(long *)puVar1;
                            if (*(int *)(lVar5 + 0xe4) == 0) {
                              func_0x03b38bec();
                              lVar5 = *(long *)puVar1;
                            }
                            plVar15 = *(long **)(*(long *)(lVar5 + 0xb8) + 8);
                            if (plVar15 == (long *)0x0) {
                              auVar17 = func_0x03b38d18();
                              puVar1 = PTR_DAT_08794310;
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
                              lVar5 = *(long *)puVar1;
                              if (*(int *)(lVar5 + 0xe4) == 0) {
                                func_0x03b38bec();
                                lVar5 = *(long *)puVar1;
                              }
                              plVar15 = *(long **)(*(long *)(lVar5 + 0xb8) + 8);
                              if (plVar15 == (long *)0x0) {
                                auVar17 = func_0x03b38d18();
                                puVar1 = PTR_DAT_08794310;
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
                                lVar5 = *(long *)puVar1;
                                if (*(int *)(lVar5 + 0xe4) == 0) {
                                  func_0x03b38bec();
                                  lVar5 = *(long *)puVar1;
                                }
                                plVar15 = *(long **)(*(long *)(lVar5 + 0xb8) + 8);
                                if (plVar15 == (long *)0x0) {
                                  auVar17 = func_0x03b38d18();
                                  puVar1 = PTR_DAT_08794310;
                                  uVar11 = uVar8;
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
                                  lVar5 = *(long *)puVar1;
                                  if (*(int *)(lVar5 + 0xe4) == 0) {
                                    func_0x03b38bec();
                                    lVar5 = *(long *)puVar1;
                                  }
                                  plVar15 = *(long **)(*(long *)(lVar5 + 0xb8) + 8);
                                  if (plVar15 == (long *)0x0) {
                                    uVar8 = func_0x03b38d18();
                                    if ((bRam0000000008d816df & 1) == 0) {
                                      func_0x03b38a70(PTR_DAT_08794310);
                                      func_0x03b38a70(PTR_DAT_08799b20);
                                      func_0x03b38a70(PTR_DAT_0883c4d8);
                                      bRam0000000008d816df = 1;
                                    }
                                    puVar1 = PTR_DAT_08794310;
                                    if ((uVar8 & 1) != 0) {
                                      return;
                                    }
                                    if (*(int *)(*(long *)PTR_DAT_08794310 + 0xe4) == 0) {
                                      func_0x03b38bec();
                                    }
                                    if (cRam0000000008d6bada == '\0') {
                                      func_0x03b38a70(PTR_DAT_08794310);
                                      cRam0000000008d6bada = '\x01';
                                    }
                                    lVar5 = *(long *)puVar1;
                                    if (*(int *)(lVar5 + 0xe4) == 0) {
                                      func_0x03b38bec();
                                      lVar5 = *(long *)puVar1;
                                    }
                                    plVar15 = *(long **)(*(long *)(lVar5 + 0xb8) + 8);
                                    if (plVar15 == (long *)0x0) {
                                      auVar17 = func_0x03b38d18();
                                      if ((bRam0000000008d816e0 & 1) == 0) {
                                        func_0x03b38a70(PTR_DAT_08794310);
                                        func_0x03b38a70(PTR_DAT_08799b20);
                                        bRam0000000008d816e0 = 1;
                                      }
                                      puVar1 = PTR_DAT_08794310;
                                      if ((auVar17._0_8_ & 1) != 0) {
                                        return;
                                      }
                                      if (*(int *)(*(long *)PTR_DAT_08794310 + 0xe4) == 0) {
                                        func_0x03b38bec();
                                      }
                                      if (cRam0000000008d6bada == '\0') {
                                        func_0x03b38a70(PTR_DAT_08794310);
                                        cRam0000000008d6bada = '\x01';
                                      }
                                      lVar5 = *(long *)puVar1;
                                      if (*(int *)(lVar5 + 0xe4) == 0) {
                                        func_0x03b38bec();
                                        lVar5 = *(long *)puVar1;
                                      }
                                      plVar15 = *(long **)(*(long *)(lVar5 + 0xb8) + 8);
                                      if (plVar15 == (long *)0x0) {
                                        auVar17 = func_0x03b38d18();
                                        if ((bRam0000000008d816e1 & 1) == 0) {
                                          func_0x03b38a70(PTR_DAT_08794310);
                                          func_0x03b38a70(PTR_DAT_08799b20);
                                          bRam0000000008d816e1 = 1;
                                        }
                                        puVar1 = PTR_DAT_08794310;
                                        if ((auVar17._0_8_ & 1) != 0) {
                                          return;
                                        }
                                        if (*(int *)(*(long *)PTR_DAT_08794310 + 0xe4) == 0) {
                                          func_0x03b38bec();
                                        }
                                        if (cRam0000000008d6bada == '\0') {
                                          func_0x03b38a70(PTR_DAT_08794310);
                                          cRam0000000008d6bada = '\x01';
                                        }
                                        lVar5 = *(long *)puVar1;
                                        if (*(int *)(lVar5 + 0xe4) == 0) {
                                          func_0x03b38bec();
                                          lVar5 = *(long *)puVar1;
                                        }
                                        plVar15 = *(long **)(*(long *)(lVar5 + 0xb8) + 8);
                                        if (plVar15 == (long *)0x0) {
                                          uVar6 = func_0x03b38d18();
                                          puVar1 = PTR_DAT_08794310;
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
                                          lVar5 = *(long *)puVar1;
                                          if (*(int *)(lVar5 + 0xe4) == 0) {
                                            func_0x03b38bec();
                                            lVar5 = *(long *)puVar1;
                                          }
                                          plVar15 = *(long **)(*(long *)(lVar5 + 0xb8) + 8);
                                          if (plVar15 == (long *)0x0) {
                                            auVar17 = func_0x03b38d18();
                                            puVar1 = PTR_DAT_08794310;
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
                                            lVar5 = *(long *)puVar1;
                                            if (*(int *)(lVar5 + 0xe4) == 0) {
                                              func_0x03b38bec();
                                              lVar5 = *(long *)puVar1;
                                            }
                                            plVar15 = *(long **)(*(long *)(lVar5 + 0xb8) + 8);
                                            if (plVar15 == (long *)0x0) {
                                              func_0x03b38d18();
                                              if (pcRam0000000008d816e8 == (code *)0x0) {
                                                pcRam0000000008d816e8 =
                                                     (code *)func_0x03b38a34(&UNK_0196d288);
                                              }
                    /* WARNING: Could not recover jumptable at 0x07b1aacc. Too many branches */
                    /* WARNING: Treating indirect jump as call */
                                              (*pcRam0000000008d816e8)();
                                              return;
                                            }
                                            lVar5 = *plVar15;
                                            uVar8 = (ulong)*(ushort *)(lVar5 + 0x12e);
                                            if (uVar8 != 0) {
                                              piVar13 = (int *)(*(long *)(lVar5 + 0xb0) + 8);
                                              do {
                                                if (*(long *)(piVar13 + -2) ==
                                                    *(long *)PTR_DAT_08799b20) {
                                                  puVar9 = (undefined8 *)
                                                           (lVar5 + (long)(*piVar13 + 0xe) * 0x10 +
                                                           0x138);
                                                  goto LAB_07b1aa80;
                                                }
                                                uVar8 = uVar8 - 1;
                                                piVar13 = piVar13 + 4;
                                              } while (uVar8 != 0);
                                            }
                                            puVar9 = (undefined8 *)
                                                     func_0x03b70e70(plVar15,*(long *)
                                                  PTR_DAT_08799b20,0xe);
LAB_07b1aa80:
                    /* WARNING: Could not recover jumptable at 0x07b1aaa0. Too many branches */
                    /* WARNING: Treating indirect jump as call */
                                            (*(code *)*puVar9)(plVar15,1,auVar17._0_8_,auVar17._8_8_
                                                               ,puVar9[1]);
                                            return;
                                          }
                                          lVar5 = *plVar15;
                                          uVar8 = (ulong)*(ushort *)(lVar5 + 0x12e);
                                          if (uVar8 != 0) {
                                            piVar13 = (int *)(*(long *)(lVar5 + 0xb0) + 8);
                                            do {
                                              if (*(long *)(piVar13 + -2) ==
                                                  *(long *)PTR_DAT_08799b20) {
                                                puVar9 = (undefined8 *)
                                                         (lVar5 + (long)(*piVar13 + 7) * 0x10 +
                                                         0x138);
                                                goto LAB_07b1a970;
                                              }
                                              uVar8 = uVar8 - 1;
                                              piVar13 = piVar13 + 4;
                                            } while (uVar8 != 0);
                                          }
                                          puVar9 = (undefined8 *)
                                                   func_0x03b70e70(plVar15,*(long *)PTR_DAT_08799b20
                                                                   ,7);
LAB_07b1a970:
                    /* WARNING: Could not recover jumptable at 0x07b1a988. Too many branches */
                    /* WARNING: Treating indirect jump as call */
                                          (*(code *)*puVar9)(plVar15,1,uVar6,puVar9[1]);
                                          return;
                                        }
                                        lVar5 = *plVar15;
                                        uVar8 = (ulong)*(ushort *)(lVar5 + 0x12e);
                                        if (uVar8 != 0) {
                                          piVar13 = (int *)(*(long *)(lVar5 + 0xb0) + 8);
                                          do {
                                            if (*(long *)(piVar13 + -2) == *(long *)PTR_DAT_08799b20
                                               ) {
                                              puVar9 = (undefined8 *)
                                                       (lVar5 + (long)(*piVar13 + 0xe) * 0x10 +
                                                       0x138);
                                              goto LAB_07b1a860;
                                            }
                                            uVar8 = uVar8 - 1;
                                            piVar13 = piVar13 + 4;
                                          } while (uVar8 != 0);
                                        }
                                        puVar9 = (undefined8 *)
                                                 func_0x03b70e70(plVar15,*(long *)PTR_DAT_08799b20,
                                                                 0xe);
LAB_07b1a860:
                    /* WARNING: Could not recover jumptable at 0x07b1a880. Too many branches */
                    /* WARNING: Treating indirect jump as call */
                                        (*(code *)*puVar9)(plVar15,1,auVar17._8_8_,uVar11,puVar9[1])
                                        ;
                                        return;
                                      }
                                      lVar5 = *plVar15;
                                      uVar8 = (ulong)*(ushort *)(lVar5 + 0x12e);
                                      if (uVar8 != 0) {
                                        piVar13 = (int *)(*(long *)(lVar5 + 0xb0) + 8);
                                        do {
                                          if (*(long *)(piVar13 + -2) == *(long *)PTR_DAT_08799b20)
                                          {
                                            puVar9 = (undefined8 *)
                                                     (lVar5 + (long)(*piVar13 + 7) * 0x10 + 0x138);
                                            goto LAB_07b1a738;
                                          }
                                          uVar8 = uVar8 - 1;
                                          piVar13 = piVar13 + 4;
                                        } while (uVar8 != 0);
                                      }
                                      puVar9 = (undefined8 *)
                                               func_0x03b70e70(plVar15,*(long *)PTR_DAT_08799b20,7);
LAB_07b1a738:
                    /* WARNING: Could not recover jumptable at 0x07b1a750. Too many branches */
                    /* WARNING: Treating indirect jump as call */
                                      (*(code *)*puVar9)(plVar15,1,auVar17._8_8_,puVar9[1]);
                                      return;
                                    }
                                    lVar5 = *plVar15;
                                    uVar8 = (ulong)*(ushort *)(lVar5 + 0x12e);
                                    uVar6 = *(undefined8 *)PTR_DAT_0883c4d8;
                                    if (uVar8 != 0) {
                                      piVar13 = (int *)(*(long *)(lVar5 + 0xb0) + 8);
                                      do {
                                        if (*(long *)(piVar13 + -2) == *(long *)PTR_DAT_08799b20) {
                                          puVar9 = (undefined8 *)
                                                   (lVar5 + (long)(*piVar13 + 7) * 0x10 + 0x138);
                                          goto LAB_07b1a61c;
                                        }
                                        uVar8 = uVar8 - 1;
                                        piVar13 = piVar13 + 4;
                                      } while (uVar8 != 0);
                                    }
                                    puVar9 = (undefined8 *)
                                             func_0x03b70e70(plVar15,*(long *)PTR_DAT_08799b20,7);
LAB_07b1a61c:
                    /* WARNING: Could not recover jumptable at 0x07b1a634. Too many branches */
                    /* WARNING: Treating indirect jump as call */
                                    (*(code *)*puVar9)(plVar15,1,uVar6,puVar9[1]);
                                    return;
                                  }
                                  lVar5 = *plVar15;
                                  uVar11 = (ulong)*(ushort *)(lVar5 + 0x12e);
                                  if (uVar11 != 0) {
                                    piVar13 = (int *)(*(long *)(lVar5 + 0xb0) + 8);
                                    do {
                                      if (*(long *)(piVar13 + -2) == *(long *)PTR_DAT_08799d60) {
                                        puVar9 = (undefined8 *)
                                                 (lVar5 + (long)*piVar13 * 0x10 + 0x138);
                                        goto LAB_07b1a4e0;
                                      }
                                      uVar11 = uVar11 - 1;
                                      piVar13 = piVar13 + 4;
                                    } while (uVar11 != 0);
                                  }
                                  puVar9 = (undefined8 *)
                                           func_0x03b70e70(plVar15,*(long *)PTR_DAT_08799d60,0);
LAB_07b1a4e0:
                    /* WARNING: Could not recover jumptable at 0x07b1a504. Too many branches */
                    /* WARNING: Treating indirect jump as call */
                                  (*(code *)*puVar9)(plVar15,2,auVar17._0_8_,auVar17._8_8_,uVar8,
                                                     puVar9[1]);
                                  return;
                                }
                                lVar5 = *plVar15;
                                uVar8 = (ulong)*(ushort *)(lVar5 + 0x12e);
                                if (uVar8 != 0) {
                                  piVar13 = (int *)(*(long *)(lVar5 + 0xb0) + 8);
                                  do {
                                    if (*(long *)(piVar13 + -2) == *(long *)PTR_DAT_08799b20) {
                                      puVar9 = (undefined8 *)
                                               (lVar5 + (long)(*piVar13 + 0xe) * 0x10 + 0x138);
                                      goto LAB_07b1a3c8;
                                    }
                                    uVar8 = uVar8 - 1;
                                    piVar13 = piVar13 + 4;
                                  } while (uVar8 != 0);
                                }
                                puVar9 = (undefined8 *)
                                         func_0x03b70e70(plVar15,*(long *)PTR_DAT_08799b20,0xe);
LAB_07b1a3c8:
                    /* WARNING: Could not recover jumptable at 0x07b1a3e8. Too many branches */
                    /* WARNING: Treating indirect jump as call */
                                (*(code *)*puVar9)(plVar15,2,auVar17._0_8_,auVar17._8_8_,puVar9[1]);
                                return;
                              }
                              lVar5 = *plVar15;
                              uVar8 = (ulong)*(ushort *)(lVar5 + 0x12e);
                              if (uVar8 != 0) {
                                piVar13 = (int *)(*(long *)(lVar5 + 0xb0) + 8);
                                do {
                                  if (*(long *)(piVar13 + -2) == *(long *)PTR_DAT_08799b20) {
                                    puVar9 = (undefined8 *)
                                             (lVar5 + (long)(*piVar13 + 8) * 0x10 + 0x138);
                                    goto LAB_07b1a2b0;
                                  }
                                  uVar8 = uVar8 - 1;
                                  piVar13 = piVar13 + 4;
                                } while (uVar8 != 0);
                              }
                              puVar9 = (undefined8 *)
                                       func_0x03b70e70(plVar15,*(long *)PTR_DAT_08799b20,8);
LAB_07b1a2b0:
                    /* WARNING: Could not recover jumptable at 0x07b1a2d0. Too many branches */
                    /* WARNING: Treating indirect jump as call */
                              (*(code *)*puVar9)(plVar15,2,auVar17._0_8_,auVar17._8_8_,puVar9[1]);
                              return;
                            }
                            lVar5 = *plVar15;
                            uVar8 = (ulong)*(ushort *)(lVar5 + 0x12e);
                            if (uVar8 != 0) {
                              piVar13 = (int *)(*(long *)(lVar5 + 0xb0) + 8);
                              do {
                                if (*(long *)(piVar13 + -2) == *(long *)PTR_DAT_08799d60) {
                                  puVar9 = (undefined8 *)(lVar5 + (long)*piVar13 * 0x10 + 0x138);
                                  goto LAB_07b1a194;
                                }
                                uVar8 = uVar8 - 1;
                                piVar13 = piVar13 + 4;
                              } while (uVar8 != 0);
                            }
                            puVar9 = (undefined8 *)
                                     func_0x03b70e70(plVar15,*(long *)PTR_DAT_08799d60,0);
LAB_07b1a194:
                    /* WARNING: Could not recover jumptable at 0x07b1a1b8. Too many branches */
                    /* WARNING: Treating indirect jump as call */
                            (*(code *)*puVar9)(plVar15,0,auVar17._0_8_,auVar17._8_8_,uVar11,
                                               puVar9[1]);
                            return;
                          }
                          lVar5 = *plVar15;
                          uVar8 = (ulong)*(ushort *)(lVar5 + 0x12e);
                          if (uVar8 != 0) {
                            piVar13 = (int *)(*(long *)(lVar5 + 0xb0) + 8);
                            do {
                              if (*(long *)(piVar13 + -2) == *(long *)PTR_DAT_08799b20) {
                                puVar9 = (undefined8 *)
                                         (lVar5 + (long)(*piVar13 + 0xe) * 0x10 + 0x138);
                                goto LAB_07b1a07c;
                              }
                              uVar8 = uVar8 - 1;
                              piVar13 = piVar13 + 4;
                            } while (uVar8 != 0);
                          }
                          puVar9 = (undefined8 *)
                                   func_0x03b70e70(plVar15,*(long *)PTR_DAT_08799b20,0xe);
LAB_07b1a07c:
                    /* WARNING: Could not recover jumptable at 0x07b1a09c. Too many branches */
                    /* WARNING: Treating indirect jump as call */
                          (*(code *)*puVar9)(plVar15,0,auVar17._0_8_,auVar17._8_8_,puVar9[1]);
                          return;
                        }
                        lVar5 = *plVar15;
                        uVar8 = (ulong)*(ushort *)(lVar5 + 0x12e);
                        if (uVar8 != 0) {
                          piVar13 = (int *)(*(long *)(lVar5 + 0xb0) + 8);
                          do {
                            if (*(long *)(piVar13 + -2) == *(long *)PTR_DAT_08799b20) {
                              puVar9 = (undefined8 *)(lVar5 + (long)(*piVar13 + 8) * 0x10 + 0x138);
                              goto LAB_07b19f64;
                            }
                            uVar8 = uVar8 - 1;
                            piVar13 = piVar13 + 4;
                          } while (uVar8 != 0);
                        }
                        puVar9 = (undefined8 *)func_0x03b70e70(plVar15,*(long *)PTR_DAT_08799b20,8);
LAB_07b19f64:
                    /* WARNING: Could not recover jumptable at 0x07b19f84. Too many branches */
                    /* WARNING: Treating indirect jump as call */
                        (*(code *)*puVar9)(plVar15,0,auVar17._0_8_,auVar17._8_8_,puVar9[1]);
                        return;
                      }
                      lVar5 = *plVar15;
                      uVar8 = (ulong)*(ushort *)(lVar5 + 0x12e);
                      if (uVar8 != 0) {
                        piVar13 = (int *)(*(long *)(lVar5 + 0xb0) + 8);
                        do {
                          if (*(long *)(piVar13 + -2) == *(long *)PTR_DAT_08799b20) {
                            puVar9 = (undefined8 *)(lVar5 + (long)(*piVar13 + 7) * 0x10 + 0x138);
                            goto LAB_07b19e54;
                          }
                          uVar8 = uVar8 - 1;
                          piVar13 = piVar13 + 4;
                        } while (uVar8 != 0);
                      }
                      puVar9 = (undefined8 *)func_0x03b70e70(plVar15,*(long *)PTR_DAT_08799b20,7);
LAB_07b19e54:
                    /* WARNING: Could not recover jumptable at 0x07b19e6c. Too many branches */
                    /* WARNING: Treating indirect jump as call */
                      (*(code *)*puVar9)(plVar15,0,uVar6,puVar9[1]);
                      return;
                    }
                    lVar5 = *plVar14;
                    uVar8 = (ulong)*(ushort *)(lVar5 + 0x12e);
                    if (uVar8 != 0) {
                      piVar13 = (int *)(*(long *)(lVar5 + 0xb0) + 8);
                      do {
                        if (*(long *)(piVar13 + -2) == *(long *)PTR_DAT_08799b20) {
                          puVar9 = (undefined8 *)(lVar5 + (long)(*piVar13 + 0xe) * 0x10 + 0x138);
                          goto LAB_07b19a30;
                        }
                        uVar8 = uVar8 - 1;
                        piVar13 = piVar13 + 4;
                      } while (uVar8 != 0);
                    }
                    puVar9 = (undefined8 *)func_0x03b70e70(plVar14,*(long *)PTR_DAT_08799b20,0xe);
LAB_07b19a30:
                    /* WARNING: Could not recover jumptable at 0x07b19a50. Too many branches */
                    /* WARNING: Treating indirect jump as call */
                    (*(code *)*puVar9)(plVar14,3,auVar18._0_8_,auVar18._8_8_,puVar9[1]);
                    return;
                  }
                  lVar5 = *plVar14;
                  uVar8 = (ulong)*(ushort *)(lVar5 + 0x12e);
                  if (uVar8 != 0) {
                    piVar13 = (int *)(*(long *)(lVar5 + 0xb0) + 8);
                    do {
                      if (*(long *)(piVar13 + -2) == *(long *)PTR_DAT_08799b20) {
                        puVar9 = (undefined8 *)(lVar5 + (long)(*piVar13 + 8) * 0x10 + 0x138);
                        goto LAB_07b19918;
                      }
                      uVar8 = uVar8 - 1;
                      piVar13 = piVar13 + 4;
                    } while (uVar8 != 0);
                  }
                  puVar9 = (undefined8 *)func_0x03b70e70(plVar14,*(long *)PTR_DAT_08799b20,8);
LAB_07b19918:
                    /* WARNING: Could not recover jumptable at 0x07b19938. Too many branches */
                    /* WARNING: Treating indirect jump as call */
                  (*(code *)*puVar9)(plVar14,3,auVar17._0_8_,auVar17._8_8_,puVar9[1]);
                  return;
                }
                lVar5 = *plVar14;
                uVar8 = (ulong)*(ushort *)(lVar5 + 0x12e);
                if (uVar8 != 0) {
                  piVar13 = (int *)(*(long *)(lVar5 + 0xb0) + 8);
                  do {
                    if (*(long *)(piVar13 + -2) == *(long *)PTR_DAT_08799b20) {
                      puVar9 = (undefined8 *)(lVar5 + (long)(*piVar13 + 7) * 0x10 + 0x138);
                      goto LAB_07b19808;
                    }
                    uVar8 = uVar8 - 1;
                    piVar13 = piVar13 + 4;
                  } while (uVar8 != 0);
                }
                puVar9 = (undefined8 *)func_0x03b70e70(plVar14,*(long *)PTR_DAT_08799b20,7);
LAB_07b19808:
                    /* WARNING: Could not recover jumptable at 0x07b19820. Too many branches */
                    /* WARNING: Treating indirect jump as call */
                (*(code *)*puVar9)(plVar14,3,uVar6,puVar9[1]);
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
}


