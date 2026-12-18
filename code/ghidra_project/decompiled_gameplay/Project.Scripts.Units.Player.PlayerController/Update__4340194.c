// Project.Scripts.Units.Player.PlayerController::Update
// ELF VA: 0x4340194  (Ghidra address 0x4440194, image base 0x100000)
// exported by scripts/ghidra/ExportGameplayDecomp.java (Ghidra headless)

ulong il2cpp_Project_Scripts_Units_Player_PlayerController__Update
                (undefined1 param_1 [16],undefined4 param_2,long param_3)

{
  char cVar1;
  undefined *puVar2;
  undefined *puVar3;
  undefined *puVar4;
  undefined8 *puVar5;
  long lVar6;
  long lVar7;
  ulong uVar8;
  int *piVar9;
  long *plVar10;
  undefined4 uVar11;
  undefined4 uVar12;
  undefined4 uVar13;
  undefined4 uVar14;
  
  if ((bRam0000000008d6fe64 & 1) == 0) {
    func_0x03b38a70(PTR_DAT_087a7fe8);
    func_0x03b38a70(PTR_DAT_087a9be8);
    func_0x03b38a70(PTR_DAT_087ab808);
    func_0x03b38a70(PTR_DAT_087a8b78);
    func_0x03b38a70(PTR_DAT_087a7d70);
    func_0x03b38a70(PTR_DAT_087a75f8);
    bRam0000000008d6fe64 = 1;
  }
  puVar2 = PTR_DAT_087a75f8;
  plVar10 = *(long **)(param_3 + 0x60);
  if (plVar10 != (long *)0x0) {
    lVar6 = *plVar10;
    uVar8 = (ulong)*(ushort *)(lVar6 + 0x12e);
    if (uVar8 != 0) {
      piVar9 = (int *)(*(long *)(lVar6 + 0xb0) + 8);
      do {
        if (*(long *)(piVar9 + -2) == *(long *)PTR_DAT_087a75f8) {
          puVar5 = (undefined8 *)(lVar6 + (long)(*piVar9 + 3) * 0x10 + 0x138);
          goto LAB_0444026c;
        }
        uVar8 = uVar8 - 1;
        piVar9 = piVar9 + 4;
      } while (uVar8 != 0);
    }
    puVar5 = (undefined8 *)func_0x03b70e70(plVar10,*(long *)PTR_DAT_087a75f8,3);
LAB_0444026c:
    uVar8 = (*(code *)*puVar5)(plVar10,puVar5[1]);
    if ((uVar8 & 1) == 0) {
      return uVar8;
    }
    plVar10 = *(long **)(param_3 + 0x60);
    if (plVar10 != (long *)0x0) {
      lVar6 = *plVar10;
      uVar8 = (ulong)*(ushort *)(lVar6 + 0x12e);
      if (uVar8 != 0) {
        piVar9 = (int *)(*(long *)(lVar6 + 0xb0) + 8);
        do {
          if (*(long *)(piVar9 + -2) == *(long *)puVar2) {
            puVar5 = (undefined8 *)(lVar6 + (long)(*piVar9 + 0xd) * 0x10 + 0x138);
            goto LAB_044402d4;
          }
          uVar8 = uVar8 - 1;
          piVar9 = piVar9 + 4;
        } while (uVar8 != 0);
      }
      puVar5 = (undefined8 *)func_0x03b70e70(plVar10,*(long *)puVar2,0xd);
LAB_044402d4:
      plVar10 = (long *)(*(code *)*puVar5)(plVar10,puVar5[1]);
      puVar3 = PTR_DAT_087a7d70;
      if (plVar10 != (long *)0x0) {
        lVar6 = *plVar10;
        uVar8 = (ulong)*(ushort *)(lVar6 + 0x12e);
        if (uVar8 != 0) {
          piVar9 = (int *)(*(long *)(lVar6 + 0xb0) + 8);
          do {
            if (*(long *)(piVar9 + -2) == *(long *)PTR_DAT_087a7d70) {
              puVar5 = (undefined8 *)(lVar6 + (long)(*piVar9 + 0x1b) * 0x10 + 0x138);
              goto LAB_04440340;
            }
            uVar8 = uVar8 - 1;
            piVar9 = piVar9 + 4;
          } while (uVar8 != 0);
        }
        puVar5 = (undefined8 *)func_0x03b70e70(plVar10,*(long *)PTR_DAT_087a7d70,0x1b);
LAB_04440340:
        uVar8 = (*(code *)*puVar5)(plVar10,puVar5[1]);
        if ((uVar8 & 1) != 0) {
          return uVar8;
        }
        plVar10 = *(long **)(param_3 + 0x60);
        if (plVar10 != (long *)0x0) {
          lVar6 = *plVar10;
          uVar8 = (ulong)*(ushort *)(lVar6 + 0x12e);
          if (uVar8 != 0) {
            piVar9 = (int *)(*(long *)(lVar6 + 0xb0) + 8);
            do {
              if (*(long *)(piVar9 + -2) == *(long *)puVar2) {
                puVar5 = (undefined8 *)(lVar6 + (long)(*piVar9 + 0xd) * 0x10 + 0x138);
                goto LAB_044403a8;
              }
              uVar8 = uVar8 - 1;
              piVar9 = piVar9 + 4;
            } while (uVar8 != 0);
          }
          puVar5 = (undefined8 *)func_0x03b70e70(plVar10,*(long *)puVar2,0xd);
LAB_044403a8:
          plVar10 = (long *)(*(code *)*puVar5)(plVar10,puVar5[1]);
          if (plVar10 != (long *)0x0) {
            lVar6 = *plVar10;
            uVar8 = (ulong)*(ushort *)(lVar6 + 0x12e);
            if (uVar8 != 0) {
              piVar9 = (int *)(*(long *)(lVar6 + 0xb0) + 8);
              do {
                if (*(long *)(piVar9 + -2) == *(long *)puVar3) {
                  puVar5 = (undefined8 *)(lVar6 + (long)(*piVar9 + 0x1f) * 0x10 + 0x138);
                  goto LAB_0444040c;
                }
                uVar8 = uVar8 - 1;
                piVar9 = piVar9 + 4;
              } while (uVar8 != 0);
            }
            puVar5 = (undefined8 *)func_0x03b70e70(plVar10,*(long *)puVar3,0x1f);
LAB_0444040c:
            uVar8 = (*(code *)*puVar5)(plVar10,puVar5[1]);
            if ((uVar8 & 1) != 0) {
              return uVar8;
            }
            plVar10 = *(long **)(param_3 + 0x60);
            if (plVar10 != (long *)0x0) {
              lVar6 = *plVar10;
              uVar8 = (ulong)*(ushort *)(lVar6 + 0x12e);
              if (uVar8 != 0) {
                piVar9 = (int *)(*(long *)(lVar6 + 0xb0) + 8);
                do {
                  if (*(long *)(piVar9 + -2) == *(long *)puVar2) {
                    puVar5 = (undefined8 *)(lVar6 + (long)(*piVar9 + 0x13) * 0x10 + 0x138);
                    goto LAB_04440490;
                  }
                  uVar8 = uVar8 - 1;
                  piVar9 = piVar9 + 4;
                } while (uVar8 != 0);
              }
              puVar5 = (undefined8 *)func_0x03b70e70(plVar10,*(long *)puVar2,0x13);
LAB_04440490:
              plVar10 = (long *)(*(code *)*puVar5)(plVar10,puVar5[1]);
              puVar4 = PTR_DAT_087a8b78;
              if (plVar10 != (long *)0x0) {
                lVar6 = *plVar10;
                uVar8 = (ulong)*(ushort *)(lVar6 + 0x12e);
                if (uVar8 != 0) {
                  piVar9 = (int *)(*(long *)(lVar6 + 0xb0) + 8);
                  do {
                    if (*(long *)(piVar9 + -2) == *(long *)PTR_DAT_087a8b78) {
                      puVar5 = (undefined8 *)(lVar6 + (long)*piVar9 * 0x10 + 0x138);
                      goto LAB_044404f8;
                    }
                    uVar8 = uVar8 - 1;
                    piVar9 = piVar9 + 4;
                  } while (uVar8 != 0);
                }
                puVar5 = (undefined8 *)func_0x03b70e70(plVar10,*(long *)PTR_DAT_087a8b78,0);
LAB_044404f8:
                plVar10 = (long *)(*(code *)*puVar5)(plVar10,puVar5[1]);
                if (plVar10 != (long *)0x0) {
                  lVar6 = *plVar10;
                  uVar8 = (ulong)*(ushort *)(lVar6 + 0x12e);
                  if (uVar8 != 0) {
                    piVar9 = (int *)(*(long *)(lVar6 + 0xb0) + 8);
                    do {
                      if (*(long *)(piVar9 + -2) == *(long *)PTR_DAT_087ab808) {
                        puVar5 = (undefined8 *)(lVar6 + (long)*piVar9 * 0x10 + 0x138);
                        goto LAB_04440560;
                      }
                      uVar8 = uVar8 - 1;
                      piVar9 = piVar9 + 4;
                    } while (uVar8 != 0);
                  }
                  puVar5 = (undefined8 *)func_0x03b70e70(plVar10,*(long *)PTR_DAT_087ab808,0);
LAB_04440560:
                  lVar6 = (*(code *)*puVar5)(plVar10,puVar5[1]);
                  if ((lVar6 != 0) && (plVar10 = *(long **)(param_3 + 0x68), plVar10 != (long *)0x0)
                     ) {
                    lVar7 = *plVar10;
                    cVar1 = *(char *)(lVar6 + 0x11);
                    uVar8 = (ulong)*(ushort *)(lVar7 + 0x12e);
                    if (uVar8 != 0) {
                      piVar9 = (int *)(*(long *)(lVar7 + 0xb0) + 8);
                      do {
                        if (*(long *)(piVar9 + -2) == *(long *)PTR_DAT_087a7fe8) {
                          puVar5 = (undefined8 *)(lVar7 + (long)(*piVar9 + 4) * 0x10 + 0x138);
                          goto LAB_044405d4;
                        }
                        uVar8 = uVar8 - 1;
                        piVar9 = piVar9 + 4;
                      } while (uVar8 != 0);
                    }
                    puVar5 = (undefined8 *)func_0x03b70e70(plVar10,*(long *)PTR_DAT_087a7fe8,4);
LAB_044405d4:
                    plVar10 = (long *)(*(code *)*puVar5)(plVar10,puVar5[1]);
                    if (plVar10 != (long *)0x0) {
                      lVar6 = *plVar10;
                      uVar8 = (ulong)*(ushort *)(lVar6 + 0x12e);
                      if (uVar8 != 0) {
                        piVar9 = (int *)(*(long *)(lVar6 + 0xb0) + 8);
                        do {
                          if (*(long *)(piVar9 + -2) == *(long *)PTR_DAT_087a9be8) {
                            puVar5 = (undefined8 *)(lVar6 + (long)(*piVar9 + 6) * 0x10 + 0x138);
                            goto LAB_04440640;
                          }
                          uVar8 = uVar8 - 1;
                          piVar9 = piVar9 + 4;
                        } while (uVar8 != 0);
                      }
                      puVar5 = (undefined8 *)func_0x03b70e70(plVar10,*(long *)PTR_DAT_087a9be8,6);
LAB_04440640:
                      uVar11 = (*(code *)*puVar5)(plVar10,puVar5[1]);
                      uVar12 = *(undefined4 *)(param_3 + 0x84);
                      uVar11 = func_0x03dd535c(*(undefined4 *)(param_3 + 0x80),uVar12,uVar11,param_2
                                               ,0);
                      plVar10 = *(long **)(param_3 + 0x60);
                      if (plVar10 != (long *)0x0) {
                        lVar6 = *plVar10;
                        uVar8 = (ulong)*(ushort *)(lVar6 + 0x12e);
                        if (uVar8 != 0) {
                          piVar9 = (int *)(*(long *)(lVar6 + 0xb0) + 8);
                          do {
                            if (*(long *)(piVar9 + -2) == *(long *)puVar2) {
                              puVar5 = (undefined8 *)(lVar6 + (long)(*piVar9 + 0xd) * 0x10 + 0x138);
                              goto LAB_044406c8;
                            }
                            uVar8 = uVar8 - 1;
                            piVar9 = piVar9 + 4;
                          } while (uVar8 != 0);
                        }
                        puVar5 = (undefined8 *)func_0x03b70e70(plVar10,*(long *)puVar2,0xd);
LAB_044406c8:
                        plVar10 = (long *)(*(code *)*puVar5)(plVar10,puVar5[1]);
                        if (plVar10 != (long *)0x0) {
                          lVar6 = *plVar10;
                          uVar14 = *(undefined4 *)(param_3 + 0x80);
                          uVar13 = *(undefined4 *)(param_3 + 0x84);
                          uVar8 = (ulong)*(ushort *)(lVar6 + 0x12e);
                          if (uVar8 != 0) {
                            piVar9 = (int *)(*(long *)(lVar6 + 0xb0) + 8);
                            do {
                              if (*(long *)(piVar9 + -2) == *(long *)puVar3) {
                                puVar5 = (undefined8 *)
                                         (lVar6 + (long)(*piVar9 + 0x21) * 0x10 + 0x138);
                                goto LAB_04440730;
                              }
                              uVar8 = uVar8 - 1;
                              piVar9 = piVar9 + 4;
                            } while (uVar8 != 0);
                          }
                          puVar5 = (undefined8 *)func_0x03b70e70(plVar10,*(long *)puVar3,0x21);
LAB_04440730:
                          (*(code *)*puVar5)(uVar14,uVar13,plVar10,puVar5[1]);
                          plVar10 = *(long **)(param_3 + 0x60);
                          if (plVar10 != (long *)0x0) {
                            lVar6 = *plVar10;
                            uVar8 = (ulong)*(ushort *)(lVar6 + 0x12e);
                            if (uVar8 != 0) {
                              piVar9 = (int *)(*(long *)(lVar6 + 0xb0) + 8);
                              do {
                                if (*(long *)(piVar9 + -2) == *(long *)puVar2) {
                                  puVar5 = (undefined8 *)
                                           (lVar6 + (long)(*piVar9 + 0xd) * 0x10 + 0x138);
                                  goto LAB_0444079c;
                                }
                                uVar8 = uVar8 - 1;
                                piVar9 = piVar9 + 4;
                              } while (uVar8 != 0);
                            }
                            puVar5 = (undefined8 *)func_0x03b70e70(plVar10,*(long *)puVar2,0xd);
LAB_0444079c:
                            plVar10 = (long *)(*(code *)*puVar5)(plVar10,puVar5[1]);
                            if (plVar10 != (long *)0x0) {
                              lVar6 = *plVar10;
                              uVar8 = (ulong)*(ushort *)(lVar6 + 0x12e);
                              if (uVar8 != 0) {
                                piVar9 = (int *)(*(long *)(lVar6 + 0xb0) + 8);
                                do {
                                  if (*(long *)(piVar9 + -2) == *(long *)puVar3) {
                                    puVar5 = (undefined8 *)
                                             (lVar6 + (long)(*piVar9 + 0x23) * 0x10 + 0x138);
                                    goto LAB_04440800;
                                  }
                                  uVar8 = uVar8 - 1;
                                  piVar9 = piVar9 + 4;
                                } while (uVar8 != 0);
                              }
                              puVar5 = (undefined8 *)func_0x03b70e70(plVar10,*(long *)puVar3,0x23);
LAB_04440800:
                              (*(code *)*puVar5)(uVar11,uVar12,plVar10,puVar5[1]);
                              plVar10 = *(long **)(param_3 + 0x60);
                              if (plVar10 != (long *)0x0) {
                                lVar6 = *plVar10;
                                uVar8 = (ulong)*(ushort *)(lVar6 + 0x12e);
                                if (uVar8 != 0) {
                                  piVar9 = (int *)(*(long *)(lVar6 + 0xb0) + 8);
                                  do {
                                    if (*(long *)(piVar9 + -2) == *(long *)puVar2) {
                                      puVar5 = (undefined8 *)
                                               (lVar6 + (long)(*piVar9 + 0x13) * 0x10 + 0x138);
                                      goto LAB_0444086c;
                                    }
                                    uVar8 = uVar8 - 1;
                                    piVar9 = piVar9 + 4;
                                  } while (uVar8 != 0);
                                }
                                puVar5 = (undefined8 *)func_0x03b70e70(plVar10,*(long *)puVar2,0x13)
                                ;
LAB_0444086c:
                                plVar10 = (long *)(*(code *)*puVar5)(plVar10,puVar5[1]);
                                if (plVar10 != (long *)0x0) {
                                  lVar6 = *plVar10;
                                  uVar8 = (ulong)*(ushort *)(lVar6 + 0x12e);
                                  if (uVar8 != 0) {
                                    piVar9 = (int *)(*(long *)(lVar6 + 0xb0) + 8);
                                    do {
                                      if (*(long *)(piVar9 + -2) == *(long *)puVar4) {
                                        puVar5 = (undefined8 *)
                                                 (lVar6 + (long)(*piVar9 + 0x13) * 0x10 + 0x138);
                                        goto LAB_044408d0;
                                      }
                                      uVar8 = uVar8 - 1;
                                      piVar9 = piVar9 + 4;
                                    } while (uVar8 != 0);
                                  }
                                  puVar5 = (undefined8 *)
                                           func_0x03b70e70(plVar10,*(long *)puVar4,0x13);
LAB_044408d0:
                    /* WARNING: Could not recover jumptable at 0x04440900. Too many branches */
                    /* WARNING: Treating indirect jump as call */
                                  uVar8 = (*(code *)*puVar5)(uVar11,uVar12,plVar10,cVar1 != '\0',
                                                             puVar5[1]);
                                  return uVar8;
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
        }
      }
    }
  }
  uVar8 = func_0x03b38d18();
  puVar2 = PTR_DAT_08794270;
  if ((bRam0000000008d83ee5 & 1) == 0) {
    func_0x03b38a70(PTR_DAT_08794270,0);
    bRam0000000008d83ee5 = 1;
  }
  if (*(int *)(*(long *)puVar2 + 0xe4) == 0) {
    func_0x03b38bec();
  }
  return uVar8;
}


