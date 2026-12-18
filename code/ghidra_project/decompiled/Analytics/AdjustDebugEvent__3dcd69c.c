// Analytics::AdjustDebugEvent
// ELF VA: 0x3dcd69c  (Ghidra address 0x3ecd69c, image base 0x100000)
// exported by scripts/ghidra/ExportGameplayDecomp.java (Ghidra headless)

void il2cpp_Analytics__AdjustDebugEvent
               (undefined8 param_1,undefined8 param_2,uint param_3,long param_4)

{
  undefined *puVar1;
  undefined *puVar2;
  int iVar3;
  long lVar4;
  long lVar5;
  undefined8 *puVar6;
  undefined8 uVar7;
  undefined8 extraout_x1;
  undefined8 extraout_x1_00;
  ulong uVar8;
  long *plVar9;
  ulong uVar10;
  ulong uVar11;
  int *piVar12;
  ulong uVar13;
  long *plVar14;
  undefined8 uVar15;
  undefined8 unaff_x25;
  long *unaff_x26;
  undefined1 auVar16 [16];
  undefined1 auVar17 [16];
  long *plStack_e0;
  ulong uStack_d8;
  undefined1 *puStack_d0;
  ulong uStack_c8;
  long *plStack_c0;
  undefined8 uStack_b8;
  undefined1 *puStack_b0;
  undefined8 uStack_a0;
  long *plStack_98;
  undefined1 auStack_90 [16];
  undefined1 *puStack_80;
  undefined8 uStack_70;
  long *plStack_68;
  undefined1 auStack_60 [16];
  undefined1 *puStack_50;
  
  puVar1 = PTR_DAT_087a6ff8;
  if ((bRam0000000008d6d4bf & 1) == 0) {
    func_0x03b38a70(PTR_DAT_087a6ff8);
    func_0x03b38a70(PTR_DAT_087a6ec0);
    bRam0000000008d6d4bf = 1;
  }
  if (*(int *)(*(long *)puVar1 + 0xe4) == 0) {
    func_0x03b38bec();
  }
  if (cRam0000000008d6d560 == '\0') {
    func_0x03b38a70(PTR_DAT_087a6ff8);
    cRam0000000008d6d560 = '\x01';
  }
  puVar2 = PTR_DAT_087a6ec0;
  lVar4 = *(long *)puVar1;
  if (*(int *)(lVar4 + 0xe4) == 0) {
    func_0x03b38bec();
    lVar4 = *(long *)puVar1;
  }
  plVar14 = (long *)**(undefined8 **)(lVar4 + 0xb8);
  if (*(int *)(*(long *)puVar2 + 0xe4) == 0) {
    func_0x03b38bec(*(long *)puVar2);
  }
  puVar2 = PTR_DAT_087a7900;
  puVar6 = (undefined8 *)PTR_DAT_087a78f8;
  puVar1 = PTR_DAT_08794bb0;
  uVar8 = (ulong)(param_3 & 1);
  lVar4 = param_4;
  plVar9 = plVar14;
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
    puVar6 = (undefined8 *)puVar2;
  }
  uVar15 = *puVar6;
  lVar5 = func_0x03b38b5c(*(undefined8 *)puVar1,6);
  if (lVar5 != 0) {
    if (*(int *)(lVar5 + 0x18) != 0) {
      *(undefined8 *)(lVar5 + 0x20) = *(undefined8 *)PTR_DAT_087a7928;
      func_0x03b38a1c((undefined8 *)(lVar5 + 0x20));
      if ((*(uint *)(lVar5 + 0x18) & 0xfffffffe) != 0) {
        *(undefined8 *)(lVar5 + 0x28) = uVar15;
        func_0x03b38a1c((undefined8 *)(lVar5 + 0x28),uVar15);
        if (2 < *(uint *)(lVar5 + 0x18)) {
          *(undefined8 *)(lVar5 + 0x30) = *(undefined8 *)PTR_DAT_0879b608;
          func_0x03b38a1c((undefined8 *)(lVar5 + 0x30));
          if ((*(uint *)(lVar5 + 0x18) & 0xfffffffc) != 0) {
            *(undefined8 *)(lVar5 + 0x38) = param_1;
            func_0x03b38a1c((undefined8 *)(lVar5 + 0x38),param_1);
            if (4 < *(uint *)(lVar5 + 0x18)) {
              *(undefined8 *)(lVar5 + 0x40) = *(undefined8 *)PTR_DAT_087a7910;
              func_0x03b38a1c((undefined8 *)(lVar5 + 0x40));
              if (5 < *(uint *)(lVar5 + 0x18)) {
                *(undefined8 *)(lVar5 + 0x48) = param_2;
                func_0x03b38a1c((undefined8 *)(lVar5 + 0x48),param_2);
                uVar15 = func_0x07ffb7f8(lVar5,0);
                puVar1 = PTR_DAT_087a7918;
                if (param_4 != 0) {
                  uVar8 = func_0x077a2174(param_4,0);
                  lVar4 = 0;
                  uVar15 = func_0x07ffaf68(uVar15,*(undefined8 *)puVar1);
                }
                if (plVar14 != (long *)0x0) {
                  lVar5 = *plVar14;
                  uVar10 = (ulong)*(ushort *)(lVar5 + 0x12e);
                  if (uVar10 != 0) {
                    piVar12 = (int *)(*(long *)(lVar5 + 0xb0) + 8);
                    do {
                      if (*(long *)(piVar12 + -2) == *(long *)PTR_DAT_087a7908) {
                        puVar6 = (undefined8 *)(lVar5 + (long)*piVar12 * 0x10 + 0x138);
                        goto LAB_03ed8b90;
                      }
                      uVar10 = uVar10 - 1;
                      piVar12 = piVar12 + 4;
                    } while (uVar10 != 0);
                  }
                  uVar8 = 0;
                  puVar6 = (undefined8 *)func_0x03b70e70(plVar14);
LAB_03ed8b90:
                  iVar3 = (*(code *)*puVar6)(plVar14,puVar6[1]);
                  if (0 < iVar3) {
                    uVar8 = func_0x077a2174(plVar14,0);
                    lVar4 = 0;
                    uVar15 = func_0x07ffaf68(uVar15,*(undefined8 *)PTR_DAT_087a7920);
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
                uVar7 = 0;
                if ((bRam0000000008d816d1 & 1) == 0) {
                  func_0x03b38a70(PTR_DAT_08794310,0);
                  func_0x03b38a70(PTR_DAT_08799b20);
                  bRam0000000008d816d1 = 1;
                  uVar7 = extraout_x1;
                }
                if (*(int *)(*(long *)puVar1 + 0xe4) == 0) {
                  func_0x03b38bec();
                  uVar7 = extraout_x1_00;
                }
                if (cRam0000000008d6bada == '\0') {
                  func_0x03b38a70(PTR_DAT_08794310,uVar7);
                  cRam0000000008d6bada = '\x01';
                }
                lVar5 = *(long *)puVar1;
                if (*(int *)(lVar5 + 0xe4) == 0) {
                  func_0x03b38bec();
                  lVar5 = *(long *)puVar1;
                }
                plVar14 = *(long **)(*(long *)(lVar5 + 0xb8) + 8);
                if (plVar14 == (long *)0x0) {
                  auVar16 = func_0x03b38d18();
                  puVar1 = PTR_DAT_08794310;
                  puStack_50 = &il2cpp_UnityEngine_Debug__Log;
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
                  lVar5 = *(long *)puVar1;
                  if (*(int *)(lVar5 + 0xe4) == 0) {
                    func_0x03b38bec();
                    lVar5 = *(long *)puVar1;
                  }
                  plVar14 = *(long **)(*(long *)(lVar5 + 0xb8) + 8);
                  if (plVar14 == (long *)0x0) {
                    auVar17 = func_0x03b38d18();
                    puVar1 = PTR_DAT_08794310;
                    puStack_80 = &il2cpp_UnityEngine_Debug__LogFormat;
                    uStack_70 = 0x8d6b000;
                    plStack_68 = plVar14;
                    auStack_60 = auVar16;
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
                    lVar5 = *(long *)puVar1;
                    if (*(int *)(lVar5 + 0xe4) == 0) {
                      func_0x03b38bec();
                      lVar5 = *(long *)puVar1;
                    }
                    plVar14 = *(long **)(*(long *)(lVar5 + 0xb8) + 8);
                    if (plVar14 == (long *)0x0) {
                      auVar16 = func_0x03b38d18();
                      puVar1 = PTR_DAT_08794310;
                      puStack_d0 = &il2cpp_UnityEngine_Debug__LogFormat;
                      uStack_a0 = 0x8d6b000;
                      uVar13 = auVar16._0_8_ & 0xffffffff;
                      uVar10 = uVar8;
                      plStack_c0 = unaff_x26;
                      uStack_b8 = unaff_x25;
                      plStack_98 = plVar14;
                      auStack_90 = auVar17;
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
                      lVar5 = *(long *)puVar1;
                      if (*(int *)(lVar5 + 0xe4) == 0) {
                        func_0x03b38bec();
                        lVar5 = *(long *)puVar1;
                      }
                      puVar2 = PTR_DAT_08799b20;
                      plVar14 = *(long **)(*(long *)(lVar5 + 0xb8) + 8);
                      if (plVar14 != (long *)0x0) {
                        lVar5 = *plVar14;
                        uVar11 = (ulong)*(ushort *)(lVar5 + 0x12e);
                        if (uVar11 != 0) {
                          piVar12 = (int *)(*(long *)(lVar5 + 0xb0) + 8);
                          do {
                            if (*(long *)(piVar12 + -2) == *(long *)PTR_DAT_08799b20) {
                              puVar6 = (undefined8 *)(lVar5 + (long)*piVar12 * 0x10 + 0x138);
                              goto LAB_07b19b70;
                            }
                            uVar11 = uVar11 - 1;
                            piVar12 = piVar12 + 4;
                          } while (uVar11 != 0);
                        }
                        uVar10 = 0;
                        puVar6 = (undefined8 *)func_0x03b70e70(plVar14);
LAB_07b19b70:
                        plVar14 = (long *)(*(code *)*puVar6)(plVar14,puVar6[1]);
                        if ((plVar14 == (long *)0x0) || (*plVar14 != *(long *)PTR_DAT_0883c4d0)) {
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
                          plVar14 = *(long **)(*(long *)(lVar5 + 0xb8) + 8);
                          if (plVar14 != (long *)0x0) {
                            lVar5 = *plVar14;
                            uVar10 = (ulong)*(ushort *)(lVar5 + 0x12e);
                            if (uVar10 != 0) {
                              piVar12 = (int *)(*(long *)(lVar5 + 0xb0) + 8);
                              do {
                                if (*(long *)(piVar12 + -2) == *(long *)PTR_DAT_08799d60) {
                                  puVar6 = (undefined8 *)(lVar5 + (long)*piVar12 * 0x10 + 0x138);
                                  goto LAB_07b19c38;
                                }
                                uVar10 = uVar10 - 1;
                                piVar12 = piVar12 + 4;
                              } while (uVar10 != 0);
                            }
                            puVar6 = (undefined8 *)
                                     func_0x03b70e70(plVar14,*(long *)PTR_DAT_08799d60,0);
LAB_07b19c38:
                    /* WARNING: Could not recover jumptable at 0x07b19c64. Too many branches */
                    /* WARNING: Treating indirect jump as call */
                            (*(code *)*puVar6)(plVar14,uVar13,uVar8,lVar4,plVar9,puVar6[1]);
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
                          lVar5 = *(long *)puVar1;
                          if (*(int *)(lVar5 + 0xe4) == 0) {
                            func_0x03b38bec();
                            lVar5 = *(long *)puVar1;
                          }
                          plVar14 = *(long **)(*(long *)(lVar5 + 0xb8) + 8);
                          if (plVar14 != (long *)0x0) {
                            lVar5 = *plVar14;
                            uVar10 = (ulong)*(ushort *)(lVar5 + 0x12e);
                            if (uVar10 != 0) {
                              piVar12 = (int *)(*(long *)(lVar5 + 0xb0) + 8);
                              do {
                                if (*(long *)(piVar12 + -2) == *(long *)puVar2) {
                                  puVar6 = (undefined8 *)
                                           (lVar5 + (long)(*piVar12 + 6) * 0x10 + 0x138);
                                  goto LAB_07b19d04;
                                }
                                uVar10 = uVar10 - 1;
                                piVar12 = piVar12 + 4;
                              } while (uVar10 != 0);
                            }
                            puVar6 = (undefined8 *)func_0x03b70e70(plVar14,*(long *)puVar2,6);
LAB_07b19d04:
                            uVar10 = (*(code *)*puVar6)(plVar14,uVar13,puVar6[1]);
                            if ((uVar10 & 1) == 0) {
                              return;
                            }
                            lVar4 = func_0x07ffbb78(lVar4,plVar9,0);
                            puStack_b0 = puStack_d0;
                            if ((bRam0000000008d816a8 & 1) == 0) {
                              func_0x03b38a70(PTR_DAT_0883bdd8);
                              func_0x03b38a70(PTR_DAT_0883b240);
                              func_0x03b38a70(PTR_DAT_08804040);
                              bRam0000000008d816a8 = 1;
                            }
                            puStack_d0 = (undefined1 *)0x0;
                            uStack_c8 = 0;
                            plStack_e0 = (long *)0x0;
                            uStack_d8 = 0;
                            if (lVar4 == 0) {
                              plStack_e0 = (long *)0x0;
                              uStack_d8 = 0;
                            }
                            else if (*(int *)(lVar4 + 0x10) == 0) {
                              uVar15 = func_0x081d19b0(1,0);
                              uVar15 = func_0x081d19b8(uVar15,0);
                              plStack_c0 = (long *)0x0;
                              uStack_b8 = 0;
                              func_0x07b91080(&plStack_c0,uVar15,0,0);
                              uStack_d8 = uStack_b8;
                              plStack_e0 = plStack_c0;
                            }
                            else {
                              if (cRam0000000008d79d14 == '\0') {
                                func_0x03b38a70(PTR_DAT_087d2308);
                                cRam0000000008d79d14 = '\x01';
                              }
                              puStack_d0 = (undefined1 *)func_0x07ff7d50(lVar4,0);
                              uStack_c8 = (ulong)*(uint *)(lVar4 + 0x10);
                              uVar15 = func_0x05be2ca4(&puStack_d0,*(undefined8 *)PTR_DAT_0883b240);
                              func_0x07b91080(&plStack_e0,uVar15,uStack_c8 & 0xffffffff,0);
                            }
                            if (*(long *)(*(long *)PTR_DAT_0883bdd8 + 0x38) == 0) {
                              func_0x03b70b90();
                            }
                            uVar15 = 0;
                            if (uVar8 != 0) {
                              uVar15 = *(undefined8 *)(uVar8 + 0x10);
                            }
                            if (pcRam0000000008d816b0 == (code *)0x0) {
                              pcRam0000000008d816b0 = (code *)func_0x03b38a34(&UNK_0199d936);
                            }
                            (*pcRam0000000008d816b0)
                                      (uVar13,auVar16._8_8_ & 0xffffffff,&plStack_e0,uVar15);
                            return;
                          }
                        }
                      }
                      uVar15 = func_0x03b38d18();
                      puVar1 = PTR_DAT_08794310;
                      plStack_e0 = plVar9;
                      uStack_d8 = uVar8;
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
                      lVar4 = *(long *)puVar1;
                      if (*(int *)(lVar4 + 0xe4) == 0) {
                        func_0x03b38bec();
                        lVar4 = *(long *)puVar1;
                      }
                      plVar14 = *(long **)(*(long *)(lVar4 + 0xb8) + 8);
                      if (plVar14 == (long *)0x0) {
                        auVar16 = func_0x03b38d18();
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
                        lVar4 = *(long *)puVar1;
                        if (*(int *)(lVar4 + 0xe4) == 0) {
                          func_0x03b38bec();
                          lVar4 = *(long *)puVar1;
                        }
                        plVar14 = *(long **)(*(long *)(lVar4 + 0xb8) + 8);
                        if (plVar14 == (long *)0x0) {
                          auVar16 = func_0x03b38d18();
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
                          lVar4 = *(long *)puVar1;
                          if (*(int *)(lVar4 + 0xe4) == 0) {
                            func_0x03b38bec();
                            lVar4 = *(long *)puVar1;
                          }
                          plVar14 = *(long **)(*(long *)(lVar4 + 0xb8) + 8);
                          if (plVar14 == (long *)0x0) {
                            auVar16 = func_0x03b38d18();
                            puVar1 = PTR_DAT_08794310;
                            uVar8 = uVar10;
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
                            lVar4 = *(long *)puVar1;
                            if (*(int *)(lVar4 + 0xe4) == 0) {
                              func_0x03b38bec();
                              lVar4 = *(long *)puVar1;
                            }
                            plVar14 = *(long **)(*(long *)(lVar4 + 0xb8) + 8);
                            if (plVar14 == (long *)0x0) {
                              auVar16 = func_0x03b38d18();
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
                              lVar4 = *(long *)puVar1;
                              if (*(int *)(lVar4 + 0xe4) == 0) {
                                func_0x03b38bec();
                                lVar4 = *(long *)puVar1;
                              }
                              plVar14 = *(long **)(*(long *)(lVar4 + 0xb8) + 8);
                              if (plVar14 == (long *)0x0) {
                                auVar16 = func_0x03b38d18();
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
                                lVar4 = *(long *)puVar1;
                                if (*(int *)(lVar4 + 0xe4) == 0) {
                                  func_0x03b38bec();
                                  lVar4 = *(long *)puVar1;
                                }
                                plVar14 = *(long **)(*(long *)(lVar4 + 0xb8) + 8);
                                if (plVar14 == (long *)0x0) {
                                  auVar16 = func_0x03b38d18();
                                  puVar1 = PTR_DAT_08794310;
                                  uVar10 = uVar8;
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
                                  lVar4 = *(long *)puVar1;
                                  if (*(int *)(lVar4 + 0xe4) == 0) {
                                    func_0x03b38bec();
                                    lVar4 = *(long *)puVar1;
                                  }
                                  plVar14 = *(long **)(*(long *)(lVar4 + 0xb8) + 8);
                                  if (plVar14 == (long *)0x0) {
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
                                    lVar4 = *(long *)puVar1;
                                    if (*(int *)(lVar4 + 0xe4) == 0) {
                                      func_0x03b38bec();
                                      lVar4 = *(long *)puVar1;
                                    }
                                    plVar14 = *(long **)(*(long *)(lVar4 + 0xb8) + 8);
                                    if (plVar14 == (long *)0x0) {
                                      auVar16 = func_0x03b38d18();
                                      if ((bRam0000000008d816e0 & 1) == 0) {
                                        func_0x03b38a70(PTR_DAT_08794310);
                                        func_0x03b38a70(PTR_DAT_08799b20);
                                        bRam0000000008d816e0 = 1;
                                      }
                                      puVar1 = PTR_DAT_08794310;
                                      if ((auVar16._0_8_ & 1) != 0) {
                                        return;
                                      }
                                      if (*(int *)(*(long *)PTR_DAT_08794310 + 0xe4) == 0) {
                                        func_0x03b38bec();
                                      }
                                      if (cRam0000000008d6bada == '\0') {
                                        func_0x03b38a70(PTR_DAT_08794310);
                                        cRam0000000008d6bada = '\x01';
                                      }
                                      lVar4 = *(long *)puVar1;
                                      if (*(int *)(lVar4 + 0xe4) == 0) {
                                        func_0x03b38bec();
                                        lVar4 = *(long *)puVar1;
                                      }
                                      plVar14 = *(long **)(*(long *)(lVar4 + 0xb8) + 8);
                                      if (plVar14 == (long *)0x0) {
                                        auVar16 = func_0x03b38d18();
                                        if ((bRam0000000008d816e1 & 1) == 0) {
                                          func_0x03b38a70(PTR_DAT_08794310);
                                          func_0x03b38a70(PTR_DAT_08799b20);
                                          bRam0000000008d816e1 = 1;
                                        }
                                        puVar1 = PTR_DAT_08794310;
                                        if ((auVar16._0_8_ & 1) != 0) {
                                          return;
                                        }
                                        if (*(int *)(*(long *)PTR_DAT_08794310 + 0xe4) == 0) {
                                          func_0x03b38bec();
                                        }
                                        if (cRam0000000008d6bada == '\0') {
                                          func_0x03b38a70(PTR_DAT_08794310);
                                          cRam0000000008d6bada = '\x01';
                                        }
                                        lVar4 = *(long *)puVar1;
                                        if (*(int *)(lVar4 + 0xe4) == 0) {
                                          func_0x03b38bec();
                                          lVar4 = *(long *)puVar1;
                                        }
                                        plVar14 = *(long **)(*(long *)(lVar4 + 0xb8) + 8);
                                        if (plVar14 == (long *)0x0) {
                                          uVar15 = func_0x03b38d18();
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
                                          lVar4 = *(long *)puVar1;
                                          if (*(int *)(lVar4 + 0xe4) == 0) {
                                            func_0x03b38bec();
                                            lVar4 = *(long *)puVar1;
                                          }
                                          plVar14 = *(long **)(*(long *)(lVar4 + 0xb8) + 8);
                                          if (plVar14 == (long *)0x0) {
                                            auVar16 = func_0x03b38d18();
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
                                            lVar4 = *(long *)puVar1;
                                            if (*(int *)(lVar4 + 0xe4) == 0) {
                                              func_0x03b38bec();
                                              lVar4 = *(long *)puVar1;
                                            }
                                            plVar14 = *(long **)(*(long *)(lVar4 + 0xb8) + 8);
                                            if (plVar14 == (long *)0x0) {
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
                                            lVar4 = *plVar14;
                                            uVar8 = (ulong)*(ushort *)(lVar4 + 0x12e);
                                            if (uVar8 != 0) {
                                              piVar12 = (int *)(*(long *)(lVar4 + 0xb0) + 8);
                                              do {
                                                if (*(long *)(piVar12 + -2) ==
                                                    *(long *)PTR_DAT_08799b20) {
                                                  puVar6 = (undefined8 *)
                                                           (lVar4 + (long)(*piVar12 + 0xe) * 0x10 +
                                                           0x138);
                                                  goto LAB_07b1aa80;
                                                }
                                                uVar8 = uVar8 - 1;
                                                piVar12 = piVar12 + 4;
                                              } while (uVar8 != 0);
                                            }
                                            puVar6 = (undefined8 *)
                                                     func_0x03b70e70(plVar14,*(long *)
                                                  PTR_DAT_08799b20,0xe);
LAB_07b1aa80:
                    /* WARNING: Could not recover jumptable at 0x07b1aaa0. Too many branches */
                    /* WARNING: Treating indirect jump as call */
                                            (*(code *)*puVar6)(plVar14,1,auVar16._0_8_,auVar16._8_8_
                                                               ,puVar6[1]);
                                            return;
                                          }
                                          lVar4 = *plVar14;
                                          uVar8 = (ulong)*(ushort *)(lVar4 + 0x12e);
                                          if (uVar8 != 0) {
                                            piVar12 = (int *)(*(long *)(lVar4 + 0xb0) + 8);
                                            do {
                                              if (*(long *)(piVar12 + -2) ==
                                                  *(long *)PTR_DAT_08799b20) {
                                                puVar6 = (undefined8 *)
                                                         (lVar4 + (long)(*piVar12 + 7) * 0x10 +
                                                         0x138);
                                                goto LAB_07b1a970;
                                              }
                                              uVar8 = uVar8 - 1;
                                              piVar12 = piVar12 + 4;
                                            } while (uVar8 != 0);
                                          }
                                          puVar6 = (undefined8 *)
                                                   func_0x03b70e70(plVar14,*(long *)PTR_DAT_08799b20
                                                                   ,7);
LAB_07b1a970:
                    /* WARNING: Could not recover jumptable at 0x07b1a988. Too many branches */
                    /* WARNING: Treating indirect jump as call */
                                          (*(code *)*puVar6)(plVar14,1,uVar15,puVar6[1]);
                                          return;
                                        }
                                        lVar4 = *plVar14;
                                        uVar8 = (ulong)*(ushort *)(lVar4 + 0x12e);
                                        if (uVar8 != 0) {
                                          piVar12 = (int *)(*(long *)(lVar4 + 0xb0) + 8);
                                          do {
                                            if (*(long *)(piVar12 + -2) == *(long *)PTR_DAT_08799b20
                                               ) {
                                              puVar6 = (undefined8 *)
                                                       (lVar4 + (long)(*piVar12 + 0xe) * 0x10 +
                                                       0x138);
                                              goto LAB_07b1a860;
                                            }
                                            uVar8 = uVar8 - 1;
                                            piVar12 = piVar12 + 4;
                                          } while (uVar8 != 0);
                                        }
                                        puVar6 = (undefined8 *)
                                                 func_0x03b70e70(plVar14,*(long *)PTR_DAT_08799b20,
                                                                 0xe);
LAB_07b1a860:
                    /* WARNING: Could not recover jumptable at 0x07b1a880. Too many branches */
                    /* WARNING: Treating indirect jump as call */
                                        (*(code *)*puVar6)(plVar14,1,auVar16._8_8_,uVar10,puVar6[1])
                                        ;
                                        return;
                                      }
                                      lVar4 = *plVar14;
                                      uVar8 = (ulong)*(ushort *)(lVar4 + 0x12e);
                                      if (uVar8 != 0) {
                                        piVar12 = (int *)(*(long *)(lVar4 + 0xb0) + 8);
                                        do {
                                          if (*(long *)(piVar12 + -2) == *(long *)PTR_DAT_08799b20)
                                          {
                                            puVar6 = (undefined8 *)
                                                     (lVar4 + (long)(*piVar12 + 7) * 0x10 + 0x138);
                                            goto LAB_07b1a738;
                                          }
                                          uVar8 = uVar8 - 1;
                                          piVar12 = piVar12 + 4;
                                        } while (uVar8 != 0);
                                      }
                                      puVar6 = (undefined8 *)
                                               func_0x03b70e70(plVar14,*(long *)PTR_DAT_08799b20,7);
LAB_07b1a738:
                    /* WARNING: Could not recover jumptable at 0x07b1a750. Too many branches */
                    /* WARNING: Treating indirect jump as call */
                                      (*(code *)*puVar6)(plVar14,1,auVar16._8_8_,puVar6[1]);
                                      return;
                                    }
                                    lVar4 = *plVar14;
                                    uVar8 = (ulong)*(ushort *)(lVar4 + 0x12e);
                                    uVar15 = *(undefined8 *)PTR_DAT_0883c4d8;
                                    if (uVar8 != 0) {
                                      piVar12 = (int *)(*(long *)(lVar4 + 0xb0) + 8);
                                      do {
                                        if (*(long *)(piVar12 + -2) == *(long *)PTR_DAT_08799b20) {
                                          puVar6 = (undefined8 *)
                                                   (lVar4 + (long)(*piVar12 + 7) * 0x10 + 0x138);
                                          goto LAB_07b1a61c;
                                        }
                                        uVar8 = uVar8 - 1;
                                        piVar12 = piVar12 + 4;
                                      } while (uVar8 != 0);
                                    }
                                    puVar6 = (undefined8 *)
                                             func_0x03b70e70(plVar14,*(long *)PTR_DAT_08799b20,7);
LAB_07b1a61c:
                    /* WARNING: Could not recover jumptable at 0x07b1a634. Too many branches */
                    /* WARNING: Treating indirect jump as call */
                                    (*(code *)*puVar6)(plVar14,1,uVar15,puVar6[1]);
                                    return;
                                  }
                                  lVar4 = *plVar14;
                                  uVar10 = (ulong)*(ushort *)(lVar4 + 0x12e);
                                  if (uVar10 != 0) {
                                    piVar12 = (int *)(*(long *)(lVar4 + 0xb0) + 8);
                                    do {
                                      if (*(long *)(piVar12 + -2) == *(long *)PTR_DAT_08799d60) {
                                        puVar6 = (undefined8 *)
                                                 (lVar4 + (long)*piVar12 * 0x10 + 0x138);
                                        goto LAB_07b1a4e0;
                                      }
                                      uVar10 = uVar10 - 1;
                                      piVar12 = piVar12 + 4;
                                    } while (uVar10 != 0);
                                  }
                                  puVar6 = (undefined8 *)
                                           func_0x03b70e70(plVar14,*(long *)PTR_DAT_08799d60,0);
LAB_07b1a4e0:
                    /* WARNING: Could not recover jumptable at 0x07b1a504. Too many branches */
                    /* WARNING: Treating indirect jump as call */
                                  (*(code *)*puVar6)(plVar14,2,auVar16._0_8_,auVar16._8_8_,uVar8,
                                                     puVar6[1]);
                                  return;
                                }
                                lVar4 = *plVar14;
                                uVar8 = (ulong)*(ushort *)(lVar4 + 0x12e);
                                if (uVar8 != 0) {
                                  piVar12 = (int *)(*(long *)(lVar4 + 0xb0) + 8);
                                  do {
                                    if (*(long *)(piVar12 + -2) == *(long *)PTR_DAT_08799b20) {
                                      puVar6 = (undefined8 *)
                                               (lVar4 + (long)(*piVar12 + 0xe) * 0x10 + 0x138);
                                      goto LAB_07b1a3c8;
                                    }
                                    uVar8 = uVar8 - 1;
                                    piVar12 = piVar12 + 4;
                                  } while (uVar8 != 0);
                                }
                                puVar6 = (undefined8 *)
                                         func_0x03b70e70(plVar14,*(long *)PTR_DAT_08799b20,0xe);
LAB_07b1a3c8:
                    /* WARNING: Could not recover jumptable at 0x07b1a3e8. Too many branches */
                    /* WARNING: Treating indirect jump as call */
                                (*(code *)*puVar6)(plVar14,2,auVar16._0_8_,auVar16._8_8_,puVar6[1]);
                                return;
                              }
                              lVar4 = *plVar14;
                              uVar8 = (ulong)*(ushort *)(lVar4 + 0x12e);
                              if (uVar8 != 0) {
                                piVar12 = (int *)(*(long *)(lVar4 + 0xb0) + 8);
                                do {
                                  if (*(long *)(piVar12 + -2) == *(long *)PTR_DAT_08799b20) {
                                    puVar6 = (undefined8 *)
                                             (lVar4 + (long)(*piVar12 + 8) * 0x10 + 0x138);
                                    goto LAB_07b1a2b0;
                                  }
                                  uVar8 = uVar8 - 1;
                                  piVar12 = piVar12 + 4;
                                } while (uVar8 != 0);
                              }
                              puVar6 = (undefined8 *)
                                       func_0x03b70e70(plVar14,*(long *)PTR_DAT_08799b20,8);
LAB_07b1a2b0:
                    /* WARNING: Could not recover jumptable at 0x07b1a2d0. Too many branches */
                    /* WARNING: Treating indirect jump as call */
                              (*(code *)*puVar6)(plVar14,2,auVar16._0_8_,auVar16._8_8_,puVar6[1]);
                              return;
                            }
                            lVar4 = *plVar14;
                            uVar8 = (ulong)*(ushort *)(lVar4 + 0x12e);
                            if (uVar8 != 0) {
                              piVar12 = (int *)(*(long *)(lVar4 + 0xb0) + 8);
                              do {
                                if (*(long *)(piVar12 + -2) == *(long *)PTR_DAT_08799d60) {
                                  puVar6 = (undefined8 *)(lVar4 + (long)*piVar12 * 0x10 + 0x138);
                                  goto LAB_07b1a194;
                                }
                                uVar8 = uVar8 - 1;
                                piVar12 = piVar12 + 4;
                              } while (uVar8 != 0);
                            }
                            puVar6 = (undefined8 *)
                                     func_0x03b70e70(plVar14,*(long *)PTR_DAT_08799d60,0);
LAB_07b1a194:
                    /* WARNING: Could not recover jumptable at 0x07b1a1b8. Too many branches */
                    /* WARNING: Treating indirect jump as call */
                            (*(code *)*puVar6)(plVar14,0,auVar16._0_8_,auVar16._8_8_,uVar10,
                                               puVar6[1]);
                            return;
                          }
                          lVar4 = *plVar14;
                          uVar8 = (ulong)*(ushort *)(lVar4 + 0x12e);
                          if (uVar8 != 0) {
                            piVar12 = (int *)(*(long *)(lVar4 + 0xb0) + 8);
                            do {
                              if (*(long *)(piVar12 + -2) == *(long *)PTR_DAT_08799b20) {
                                puVar6 = (undefined8 *)
                                         (lVar4 + (long)(*piVar12 + 0xe) * 0x10 + 0x138);
                                goto LAB_07b1a07c;
                              }
                              uVar8 = uVar8 - 1;
                              piVar12 = piVar12 + 4;
                            } while (uVar8 != 0);
                          }
                          puVar6 = (undefined8 *)
                                   func_0x03b70e70(plVar14,*(long *)PTR_DAT_08799b20,0xe);
LAB_07b1a07c:
                    /* WARNING: Could not recover jumptable at 0x07b1a09c. Too many branches */
                    /* WARNING: Treating indirect jump as call */
                          (*(code *)*puVar6)(plVar14,0,auVar16._0_8_,auVar16._8_8_,puVar6[1]);
                          return;
                        }
                        lVar4 = *plVar14;
                        uVar8 = (ulong)*(ushort *)(lVar4 + 0x12e);
                        if (uVar8 != 0) {
                          piVar12 = (int *)(*(long *)(lVar4 + 0xb0) + 8);
                          do {
                            if (*(long *)(piVar12 + -2) == *(long *)PTR_DAT_08799b20) {
                              puVar6 = (undefined8 *)(lVar4 + (long)(*piVar12 + 8) * 0x10 + 0x138);
                              goto LAB_07b19f64;
                            }
                            uVar8 = uVar8 - 1;
                            piVar12 = piVar12 + 4;
                          } while (uVar8 != 0);
                        }
                        puVar6 = (undefined8 *)func_0x03b70e70(plVar14,*(long *)PTR_DAT_08799b20,8);
LAB_07b19f64:
                    /* WARNING: Could not recover jumptable at 0x07b19f84. Too many branches */
                    /* WARNING: Treating indirect jump as call */
                        (*(code *)*puVar6)(plVar14,0,auVar16._0_8_,auVar16._8_8_,puVar6[1]);
                        return;
                      }
                      lVar4 = *plVar14;
                      uVar8 = (ulong)*(ushort *)(lVar4 + 0x12e);
                      if (uVar8 != 0) {
                        piVar12 = (int *)(*(long *)(lVar4 + 0xb0) + 8);
                        do {
                          if (*(long *)(piVar12 + -2) == *(long *)PTR_DAT_08799b20) {
                            puVar6 = (undefined8 *)(lVar4 + (long)(*piVar12 + 7) * 0x10 + 0x138);
                            goto LAB_07b19e54;
                          }
                          uVar8 = uVar8 - 1;
                          piVar12 = piVar12 + 4;
                        } while (uVar8 != 0);
                      }
                      puVar6 = (undefined8 *)func_0x03b70e70(plVar14,*(long *)PTR_DAT_08799b20,7);
LAB_07b19e54:
                    /* WARNING: Could not recover jumptable at 0x07b19e6c. Too many branches */
                    /* WARNING: Treating indirect jump as call */
                      (*(code *)*puVar6)(plVar14,0,uVar15,puVar6[1]);
                      return;
                    }
                    lVar4 = *plVar14;
                    uVar8 = (ulong)*(ushort *)(lVar4 + 0x12e);
                    if (uVar8 != 0) {
                      piVar12 = (int *)(*(long *)(lVar4 + 0xb0) + 8);
                      do {
                        if (*(long *)(piVar12 + -2) == *(long *)PTR_DAT_08799b20) {
                          puVar6 = (undefined8 *)(lVar4 + (long)(*piVar12 + 0xe) * 0x10 + 0x138);
                          goto LAB_07b19a30;
                        }
                        uVar8 = uVar8 - 1;
                        piVar12 = piVar12 + 4;
                      } while (uVar8 != 0);
                    }
                    puVar6 = (undefined8 *)func_0x03b70e70(plVar14,*(long *)PTR_DAT_08799b20,0xe);
LAB_07b19a30:
                    /* WARNING: Could not recover jumptable at 0x07b19a50. Too many branches */
                    /* WARNING: Treating indirect jump as call */
                    (*(code *)*puVar6)(plVar14,3,auVar17._0_8_,auVar17._8_8_,puVar6[1]);
                    return;
                  }
                  lVar4 = *plVar14;
                  uVar8 = (ulong)*(ushort *)(lVar4 + 0x12e);
                  if (uVar8 != 0) {
                    piVar12 = (int *)(*(long *)(lVar4 + 0xb0) + 8);
                    do {
                      if (*(long *)(piVar12 + -2) == *(long *)PTR_DAT_08799b20) {
                        puVar6 = (undefined8 *)(lVar4 + (long)(*piVar12 + 8) * 0x10 + 0x138);
                        goto LAB_07b19918;
                      }
                      uVar8 = uVar8 - 1;
                      piVar12 = piVar12 + 4;
                    } while (uVar8 != 0);
                  }
                  puVar6 = (undefined8 *)func_0x03b70e70(plVar14,*(long *)PTR_DAT_08799b20,8);
LAB_07b19918:
                    /* WARNING: Could not recover jumptable at 0x07b19938. Too many branches */
                    /* WARNING: Treating indirect jump as call */
                  (*(code *)*puVar6)(plVar14,3,auVar16._0_8_,auVar16._8_8_,puVar6[1]);
                  return;
                }
                lVar4 = *plVar14;
                uVar8 = (ulong)*(ushort *)(lVar4 + 0x12e);
                if (uVar8 != 0) {
                  piVar12 = (int *)(*(long *)(lVar4 + 0xb0) + 8);
                  do {
                    if (*(long *)(piVar12 + -2) == *(long *)PTR_DAT_08799b20) {
                      puVar6 = (undefined8 *)(lVar4 + (long)(*piVar12 + 7) * 0x10 + 0x138);
                      goto LAB_07b19808;
                    }
                    uVar8 = uVar8 - 1;
                    piVar12 = piVar12 + 4;
                  } while (uVar8 != 0);
                }
                puVar6 = (undefined8 *)func_0x03b70e70(plVar14,*(long *)PTR_DAT_08799b20,7);
LAB_07b19808:
                    /* WARNING: Could not recover jumptable at 0x07b19820. Too many branches */
                    /* WARNING: Treating indirect jump as call */
                (*(code *)*puVar6)(plVar14,3,uVar15,puVar6[1]);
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


