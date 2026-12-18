// Project.Scripts.Units.Player.PlayerController::DirectionSignal
// ELF VA: 0x433fc18  (Ghidra address 0x443fc18, image base 0x100000)
// exported by scripts/ghidra/ExportGameplayDecomp.java (Ghidra headless)

ulong il2cpp_Project_Scripts_Units_Player_PlayerController__DirectionSignal
                (undefined4 param_1,undefined4 param_2,long param_3)

{
  char cVar1;
  undefined *puVar2;
  undefined *puVar3;
  undefined *puVar4;
  undefined8 *puVar5;
  undefined8 uVar6;
  int iVar7;
  long lVar8;
  long lVar9;
  ulong uVar10;
  long lVar11;
  int *piVar12;
  long *plVar13;
  undefined8 uVar14;
  undefined4 uVar15;
  undefined4 uVar16;
  undefined4 uVar17;
  undefined4 uVar18;
  
  uVar17 = param_2;
  if ((bRam0000000008d6fe63 & 1) == 0) {
    func_0x03b38a70(PTR_DAT_087a7d68);
    func_0x03b38a70(PTR_DAT_087a7d70);
    func_0x03b38a70(PTR_DAT_087a75f8);
    func_0x03b38a70(PTR_DAT_087a7d78);
    bRam0000000008d6fe63 = 1;
  }
  puVar2 = PTR_DAT_087a75f8;
  plVar13 = *(long **)(param_3 + 0x60);
  if (plVar13 == (long *)0x0) goto LAB_04440190;
  lVar8 = *plVar13;
  uVar10 = (ulong)*(ushort *)(lVar8 + 0x12e);
  if (uVar10 != 0) {
    piVar12 = (int *)(*(long *)(lVar8 + 0xb0) + 8);
    do {
      if (*(long *)(piVar12 + -2) == *(long *)PTR_DAT_087a75f8) {
        puVar5 = (undefined8 *)(lVar8 + (long)(*piVar12 + 3) * 0x10 + 0x138);
        goto code_r0x0443fcd8;
      }
      uVar10 = uVar10 - 1;
      piVar12 = piVar12 + 4;
    } while (uVar10 != 0);
  }
  puVar5 = (undefined8 *)func_0x03b70e70(plVar13,*(long *)PTR_DAT_087a75f8,3);
code_r0x0443fcd8:
  uVar10 = (*(code *)*puVar5)(plVar13,puVar5[1]);
  if ((uVar10 & 1) == 0) {
code_r0x0443fe88:
    if (cRam0000000008d6b4b8 == '\0') {
      func_0x03b38a70(PTR_DAT_08795320);
      cRam0000000008d6b4b8 = '\x01';
    }
    param_1 = **(undefined4 **)(*(long *)PTR_DAT_08795320 + 0xb8);
    uVar17 = (*(undefined4 **)(*(long *)PTR_DAT_08795320 + 0xb8))[1];
  }
  else {
    plVar13 = *(long **)(param_3 + 0x60);
    if (plVar13 == (long *)0x0) goto LAB_04440190;
    lVar8 = *plVar13;
    uVar10 = (ulong)*(ushort *)(lVar8 + 0x12e);
    if (uVar10 != 0) {
      piVar12 = (int *)(*(long *)(lVar8 + 0xb0) + 8);
      do {
        if (*(long *)(piVar12 + -2) == *(long *)puVar2) {
          puVar5 = (undefined8 *)(lVar8 + (long)(*piVar12 + 0xd) * 0x10 + 0x138);
          goto code_r0x0443fd40;
        }
        uVar10 = uVar10 - 1;
        piVar12 = piVar12 + 4;
      } while (uVar10 != 0);
    }
    puVar5 = (undefined8 *)func_0x03b70e70(plVar13,*(long *)puVar2,0xd);
code_r0x0443fd40:
    plVar13 = (long *)(*(code *)*puVar5)(plVar13,puVar5[1]);
    puVar3 = PTR_DAT_087a7d70;
    if (plVar13 == (long *)0x0) goto LAB_04440190;
    lVar8 = *plVar13;
    uVar10 = (ulong)*(ushort *)(lVar8 + 0x12e);
    if (uVar10 != 0) {
      piVar12 = (int *)(*(long *)(lVar8 + 0xb0) + 8);
      do {
        if (*(long *)(piVar12 + -2) == *(long *)PTR_DAT_087a7d70) {
          puVar5 = (undefined8 *)(lVar8 + (long)(*piVar12 + 0x1b) * 0x10 + 0x138);
          goto code_r0x0443fdac;
        }
        uVar10 = uVar10 - 1;
        piVar12 = piVar12 + 4;
      } while (uVar10 != 0);
    }
    puVar5 = (undefined8 *)func_0x03b70e70(plVar13,*(long *)PTR_DAT_087a7d70,0x1b);
code_r0x0443fdac:
    uVar10 = (*(code *)*puVar5)(plVar13,puVar5[1]);
    if ((uVar10 & 1) != 0) goto code_r0x0443fe88;
    plVar13 = *(long **)(param_3 + 0x60);
    if (plVar13 == (long *)0x0) goto LAB_04440190;
    lVar8 = *plVar13;
    uVar10 = (ulong)*(ushort *)(lVar8 + 0x12e);
    if (uVar10 != 0) {
      piVar12 = (int *)(*(long *)(lVar8 + 0xb0) + 8);
      do {
        if (*(long *)(piVar12 + -2) == *(long *)puVar2) {
          puVar5 = (undefined8 *)(lVar8 + (long)(*piVar12 + 0xd) * 0x10 + 0x138);
          goto code_r0x0443fe14;
        }
        uVar10 = uVar10 - 1;
        piVar12 = piVar12 + 4;
      } while (uVar10 != 0);
    }
    puVar5 = (undefined8 *)func_0x03b70e70(plVar13,*(long *)puVar2,0xd);
code_r0x0443fe14:
    plVar13 = (long *)(*(code *)*puVar5)(plVar13,puVar5[1]);
    if (plVar13 == (long *)0x0) goto LAB_04440190;
    lVar8 = *plVar13;
    uVar10 = (ulong)*(ushort *)(lVar8 + 0x12e);
    if (uVar10 != 0) {
      piVar12 = (int *)(*(long *)(lVar8 + 0xb0) + 8);
      do {
        if (*(long *)(piVar12 + -2) == *(long *)puVar3) {
          puVar5 = (undefined8 *)(lVar8 + (long)(*piVar12 + 0x1f) * 0x10 + 0x138);
          goto code_r0x0443fe78;
        }
        uVar10 = uVar10 - 1;
        piVar12 = piVar12 + 4;
      } while (uVar10 != 0);
    }
    puVar5 = (undefined8 *)func_0x03b70e70(plVar13,*(long *)puVar3,0x1f);
code_r0x0443fe78:
    uVar10 = (*(code *)*puVar5)(plVar13,puVar5[1]);
    uVar17 = param_2;
    if ((uVar10 & 1) != 0) goto code_r0x0443fe88;
  }
  *(undefined4 *)(param_3 + 0x80) = param_1;
  *(undefined4 *)(param_3 + 0x84) = uVar17;
  uVar10 = func_0x03df7df0(param_1,uVar17,0);
  plVar13 = *(long **)(param_3 + 0x60);
  if ((uVar10 & 1) == 0) {
    if (plVar13 != (long *)0x0) {
      lVar8 = *plVar13;
      uVar10 = (ulong)*(ushort *)(lVar8 + 0x12e);
      if (uVar10 != 0) {
        piVar12 = (int *)(*(long *)(lVar8 + 0xb0) + 8);
        do {
          if (*(long *)(piVar12 + -2) == *(long *)puVar2) {
            puVar5 = (undefined8 *)(lVar8 + (long)(*piVar12 + 0xd) * 0x10 + 0x138);
            goto code_r0x0443ffdc;
          }
          uVar10 = uVar10 - 1;
          piVar12 = piVar12 + 4;
        } while (uVar10 != 0);
      }
      puVar5 = (undefined8 *)func_0x03b70e70(plVar13,*(long *)puVar2,0xd);
code_r0x0443ffdc:
      plVar13 = (long *)(*(code *)*puVar5)(plVar13,puVar5[1]);
      if (plVar13 != (long *)0x0) {
        lVar8 = *plVar13;
        uVar10 = (ulong)*(ushort *)(lVar8 + 0x12e);
        if (uVar10 != 0) {
          piVar12 = (int *)(*(long *)(lVar8 + 0xb0) + 8);
          do {
            if (*(long *)(piVar12 + -2) == *(long *)PTR_DAT_087a7d70) {
              puVar5 = (undefined8 *)(lVar8 + (long)*piVar12 * 0x10 + 0x138);
              goto code_r0x044400d0;
            }
            uVar10 = uVar10 - 1;
            piVar12 = piVar12 + 4;
          } while (uVar10 != 0);
        }
        puVar5 = (undefined8 *)func_0x03b70e70(plVar13,*(long *)PTR_DAT_087a7d70,0);
code_r0x044400d0:
        plVar13 = (long *)(*(code *)*puVar5)(plVar13,puVar5[1]);
        puVar2 = PTR_DAT_087a7d78;
        lVar8 = *(long *)PTR_DAT_087a7d78;
        if (*(int *)(lVar8 + 0xe4) == 0) {
          func_0x03b38bec(lVar8);
          lVar8 = *(long *)puVar2;
        }
        if (plVar13 != (long *)0x0) {
          lVar11 = *plVar13;
          uVar10 = (ulong)*(ushort *)(lVar11 + 0x12e);
          uVar14 = *(undefined8 *)(*(long *)(lVar8 + 0xb8) + 0xb0);
          lVar8 = *(long *)PTR_DAT_087a7d68;
          if (uVar10 != 0) {
            piVar12 = (int *)(*(long *)(lVar11 + 0xb0) + 8);
            do {
              if (*(long *)(piVar12 + -2) == lVar8) {
                iVar7 = *piVar12 + 5;
                goto LAB_04440168;
              }
              uVar10 = uVar10 - 1;
              piVar12 = piVar12 + 4;
            } while (uVar10 != 0);
          }
          uVar6 = 5;
          goto LAB_0444014c;
        }
      }
    }
  }
  else if (plVar13 != (long *)0x0) {
    lVar8 = *plVar13;
    uVar10 = (ulong)*(ushort *)(lVar8 + 0x12e);
    if (uVar10 != 0) {
      piVar12 = (int *)(*(long *)(lVar8 + 0xb0) + 8);
      do {
        if (*(long *)(piVar12 + -2) == *(long *)puVar2) {
          puVar5 = (undefined8 *)(lVar8 + (long)(*piVar12 + 0xd) * 0x10 + 0x138);
          goto code_r0x0443ff70;
        }
        uVar10 = uVar10 - 1;
        piVar12 = piVar12 + 4;
      } while (uVar10 != 0);
    }
    puVar5 = (undefined8 *)func_0x03b70e70(plVar13,*(long *)puVar2,0xd);
code_r0x0443ff70:
    plVar13 = (long *)(*(code *)*puVar5)(plVar13,puVar5[1]);
    if (plVar13 != (long *)0x0) {
      lVar8 = *plVar13;
      uVar10 = (ulong)*(ushort *)(lVar8 + 0x12e);
      if (uVar10 != 0) {
        piVar12 = (int *)(*(long *)(lVar8 + 0xb0) + 8);
        do {
          if (*(long *)(piVar12 + -2) == *(long *)PTR_DAT_087a7d70) {
            puVar5 = (undefined8 *)(lVar8 + (long)*piVar12 * 0x10 + 0x138);
            goto code_r0x04440044;
          }
          uVar10 = uVar10 - 1;
          piVar12 = piVar12 + 4;
        } while (uVar10 != 0);
      }
      puVar5 = (undefined8 *)func_0x03b70e70(plVar13,*(long *)PTR_DAT_087a7d70,0);
code_r0x04440044:
      plVar13 = (long *)(*(code *)*puVar5)(plVar13,puVar5[1]);
      puVar2 = PTR_DAT_087a7d78;
      lVar8 = *(long *)PTR_DAT_087a7d78;
      if (*(int *)(lVar8 + 0xe4) == 0) {
        func_0x03b38bec(lVar8);
        lVar8 = *(long *)puVar2;
      }
      if (plVar13 != (long *)0x0) {
        lVar11 = *plVar13;
        uVar10 = (ulong)*(ushort *)(lVar11 + 0x12e);
        uVar14 = *(undefined8 *)(*(long *)(lVar8 + 0xb8) + 0xb0);
        lVar8 = *(long *)PTR_DAT_087a7d68;
        if (uVar10 != 0) {
          piVar12 = (int *)(*(long *)(lVar11 + 0xb0) + 8);
          do {
            if (*(long *)(piVar12 + -2) == lVar8) {
              iVar7 = *piVar12 + 7;
LAB_04440168:
              puVar5 = (undefined8 *)(lVar11 + (long)iVar7 * 0x10 + 0x138);
              goto LAB_04440170;
            }
            uVar10 = uVar10 - 1;
            piVar12 = piVar12 + 4;
          } while (uVar10 != 0);
        }
        uVar6 = 7;
LAB_0444014c:
        puVar5 = (undefined8 *)func_0x03b70e70(plVar13,lVar8,uVar6);
LAB_04440170:
                    /* WARNING: Could not recover jumptable at 0x0444018c. Too many branches */
                    /* WARNING: Treating indirect jump as call */
        uVar10 = (*(code *)*puVar5)(plVar13,uVar14,puVar5[1]);
        return uVar10;
      }
    }
  }
LAB_04440190:
  lVar8 = func_0x03b38d18();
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
  plVar13 = *(long **)(lVar8 + 0x60);
  if (plVar13 != (long *)0x0) {
    lVar11 = *plVar13;
    uVar10 = (ulong)*(ushort *)(lVar11 + 0x12e);
    if (uVar10 != 0) {
      piVar12 = (int *)(*(long *)(lVar11 + 0xb0) + 8);
      do {
        if (*(long *)(piVar12 + -2) == *(long *)PTR_DAT_087a75f8) {
          puVar5 = (undefined8 *)(lVar11 + (long)(*piVar12 + 3) * 0x10 + 0x138);
          goto LAB_0444026c;
        }
        uVar10 = uVar10 - 1;
        piVar12 = piVar12 + 4;
      } while (uVar10 != 0);
    }
    puVar5 = (undefined8 *)func_0x03b70e70(plVar13,*(long *)PTR_DAT_087a75f8,3);
LAB_0444026c:
    uVar10 = (*(code *)*puVar5)(plVar13,puVar5[1]);
    if ((uVar10 & 1) == 0) {
      return uVar10;
    }
    plVar13 = *(long **)(lVar8 + 0x60);
    if (plVar13 != (long *)0x0) {
      lVar11 = *plVar13;
      uVar10 = (ulong)*(ushort *)(lVar11 + 0x12e);
      if (uVar10 != 0) {
        piVar12 = (int *)(*(long *)(lVar11 + 0xb0) + 8);
        do {
          if (*(long *)(piVar12 + -2) == *(long *)puVar2) {
            puVar5 = (undefined8 *)(lVar11 + (long)(*piVar12 + 0xd) * 0x10 + 0x138);
            goto LAB_044402d4;
          }
          uVar10 = uVar10 - 1;
          piVar12 = piVar12 + 4;
        } while (uVar10 != 0);
      }
      puVar5 = (undefined8 *)func_0x03b70e70(plVar13,*(long *)puVar2,0xd);
LAB_044402d4:
      plVar13 = (long *)(*(code *)*puVar5)(plVar13,puVar5[1]);
      puVar3 = PTR_DAT_087a7d70;
      if (plVar13 != (long *)0x0) {
        lVar11 = *plVar13;
        uVar10 = (ulong)*(ushort *)(lVar11 + 0x12e);
        if (uVar10 != 0) {
          piVar12 = (int *)(*(long *)(lVar11 + 0xb0) + 8);
          do {
            if (*(long *)(piVar12 + -2) == *(long *)PTR_DAT_087a7d70) {
              puVar5 = (undefined8 *)(lVar11 + (long)(*piVar12 + 0x1b) * 0x10 + 0x138);
              goto LAB_04440340;
            }
            uVar10 = uVar10 - 1;
            piVar12 = piVar12 + 4;
          } while (uVar10 != 0);
        }
        puVar5 = (undefined8 *)func_0x03b70e70(plVar13,*(long *)PTR_DAT_087a7d70,0x1b);
LAB_04440340:
        uVar10 = (*(code *)*puVar5)(plVar13,puVar5[1]);
        if ((uVar10 & 1) != 0) {
          return uVar10;
        }
        plVar13 = *(long **)(lVar8 + 0x60);
        if (plVar13 != (long *)0x0) {
          lVar11 = *plVar13;
          uVar10 = (ulong)*(ushort *)(lVar11 + 0x12e);
          if (uVar10 != 0) {
            piVar12 = (int *)(*(long *)(lVar11 + 0xb0) + 8);
            do {
              if (*(long *)(piVar12 + -2) == *(long *)puVar2) {
                puVar5 = (undefined8 *)(lVar11 + (long)(*piVar12 + 0xd) * 0x10 + 0x138);
                goto LAB_044403a8;
              }
              uVar10 = uVar10 - 1;
              piVar12 = piVar12 + 4;
            } while (uVar10 != 0);
          }
          puVar5 = (undefined8 *)func_0x03b70e70(plVar13,*(long *)puVar2,0xd);
LAB_044403a8:
          plVar13 = (long *)(*(code *)*puVar5)(plVar13,puVar5[1]);
          if (plVar13 != (long *)0x0) {
            lVar11 = *plVar13;
            uVar10 = (ulong)*(ushort *)(lVar11 + 0x12e);
            if (uVar10 != 0) {
              piVar12 = (int *)(*(long *)(lVar11 + 0xb0) + 8);
              do {
                if (*(long *)(piVar12 + -2) == *(long *)puVar3) {
                  puVar5 = (undefined8 *)(lVar11 + (long)(*piVar12 + 0x1f) * 0x10 + 0x138);
                  goto LAB_0444040c;
                }
                uVar10 = uVar10 - 1;
                piVar12 = piVar12 + 4;
              } while (uVar10 != 0);
            }
            puVar5 = (undefined8 *)func_0x03b70e70(plVar13,*(long *)puVar3,0x1f);
LAB_0444040c:
            uVar10 = (*(code *)*puVar5)(plVar13,puVar5[1]);
            if ((uVar10 & 1) != 0) {
              return uVar10;
            }
            plVar13 = *(long **)(lVar8 + 0x60);
            if (plVar13 != (long *)0x0) {
              lVar11 = *plVar13;
              uVar10 = (ulong)*(ushort *)(lVar11 + 0x12e);
              if (uVar10 != 0) {
                piVar12 = (int *)(*(long *)(lVar11 + 0xb0) + 8);
                do {
                  if (*(long *)(piVar12 + -2) == *(long *)puVar2) {
                    puVar5 = (undefined8 *)(lVar11 + (long)(*piVar12 + 0x13) * 0x10 + 0x138);
                    goto LAB_04440490;
                  }
                  uVar10 = uVar10 - 1;
                  piVar12 = piVar12 + 4;
                } while (uVar10 != 0);
              }
              puVar5 = (undefined8 *)func_0x03b70e70(plVar13,*(long *)puVar2,0x13);
LAB_04440490:
              plVar13 = (long *)(*(code *)*puVar5)(plVar13,puVar5[1]);
              puVar4 = PTR_DAT_087a8b78;
              if (plVar13 != (long *)0x0) {
                lVar11 = *plVar13;
                uVar10 = (ulong)*(ushort *)(lVar11 + 0x12e);
                if (uVar10 != 0) {
                  piVar12 = (int *)(*(long *)(lVar11 + 0xb0) + 8);
                  do {
                    if (*(long *)(piVar12 + -2) == *(long *)PTR_DAT_087a8b78) {
                      puVar5 = (undefined8 *)(lVar11 + (long)*piVar12 * 0x10 + 0x138);
                      goto LAB_044404f8;
                    }
                    uVar10 = uVar10 - 1;
                    piVar12 = piVar12 + 4;
                  } while (uVar10 != 0);
                }
                puVar5 = (undefined8 *)func_0x03b70e70(plVar13,*(long *)PTR_DAT_087a8b78,0);
LAB_044404f8:
                plVar13 = (long *)(*(code *)*puVar5)(plVar13,puVar5[1]);
                if (plVar13 != (long *)0x0) {
                  lVar11 = *plVar13;
                  uVar10 = (ulong)*(ushort *)(lVar11 + 0x12e);
                  if (uVar10 != 0) {
                    piVar12 = (int *)(*(long *)(lVar11 + 0xb0) + 8);
                    do {
                      if (*(long *)(piVar12 + -2) == *(long *)PTR_DAT_087ab808) {
                        puVar5 = (undefined8 *)(lVar11 + (long)*piVar12 * 0x10 + 0x138);
                        goto LAB_04440560;
                      }
                      uVar10 = uVar10 - 1;
                      piVar12 = piVar12 + 4;
                    } while (uVar10 != 0);
                  }
                  puVar5 = (undefined8 *)func_0x03b70e70(plVar13,*(long *)PTR_DAT_087ab808,0);
LAB_04440560:
                  lVar11 = (*(code *)*puVar5)(plVar13,puVar5[1]);
                  if ((lVar11 != 0) && (plVar13 = *(long **)(lVar8 + 0x68), plVar13 != (long *)0x0))
                  {
                    lVar9 = *plVar13;
                    cVar1 = *(char *)(lVar11 + 0x11);
                    uVar10 = (ulong)*(ushort *)(lVar9 + 0x12e);
                    if (uVar10 != 0) {
                      piVar12 = (int *)(*(long *)(lVar9 + 0xb0) + 8);
                      do {
                        if (*(long *)(piVar12 + -2) == *(long *)PTR_DAT_087a7fe8) {
                          puVar5 = (undefined8 *)(lVar9 + (long)(*piVar12 + 4) * 0x10 + 0x138);
                          goto LAB_044405d4;
                        }
                        uVar10 = uVar10 - 1;
                        piVar12 = piVar12 + 4;
                      } while (uVar10 != 0);
                    }
                    puVar5 = (undefined8 *)func_0x03b70e70(plVar13,*(long *)PTR_DAT_087a7fe8,4);
LAB_044405d4:
                    plVar13 = (long *)(*(code *)*puVar5)(plVar13,puVar5[1]);
                    if (plVar13 != (long *)0x0) {
                      lVar11 = *plVar13;
                      uVar10 = (ulong)*(ushort *)(lVar11 + 0x12e);
                      if (uVar10 != 0) {
                        piVar12 = (int *)(*(long *)(lVar11 + 0xb0) + 8);
                        do {
                          if (*(long *)(piVar12 + -2) == *(long *)PTR_DAT_087a9be8) {
                            puVar5 = (undefined8 *)(lVar11 + (long)(*piVar12 + 6) * 0x10 + 0x138);
                            goto LAB_04440640;
                          }
                          uVar10 = uVar10 - 1;
                          piVar12 = piVar12 + 4;
                        } while (uVar10 != 0);
                      }
                      puVar5 = (undefined8 *)func_0x03b70e70(plVar13,*(long *)PTR_DAT_087a9be8,6);
LAB_04440640:
                      uVar15 = (*(code *)*puVar5)(plVar13,puVar5[1]);
                      uVar16 = *(undefined4 *)(lVar8 + 0x84);
                      uVar17 = func_0x03dd535c(*(undefined4 *)(lVar8 + 0x80),uVar16,uVar15,uVar17,0)
                      ;
                      plVar13 = *(long **)(lVar8 + 0x60);
                      if (plVar13 != (long *)0x0) {
                        lVar11 = *plVar13;
                        uVar10 = (ulong)*(ushort *)(lVar11 + 0x12e);
                        if (uVar10 != 0) {
                          piVar12 = (int *)(*(long *)(lVar11 + 0xb0) + 8);
                          do {
                            if (*(long *)(piVar12 + -2) == *(long *)puVar2) {
                              puVar5 = (undefined8 *)
                                       (lVar11 + (long)(*piVar12 + 0xd) * 0x10 + 0x138);
                              goto LAB_044406c8;
                            }
                            uVar10 = uVar10 - 1;
                            piVar12 = piVar12 + 4;
                          } while (uVar10 != 0);
                        }
                        puVar5 = (undefined8 *)func_0x03b70e70(plVar13,*(long *)puVar2,0xd);
LAB_044406c8:
                        plVar13 = (long *)(*(code *)*puVar5)(plVar13,puVar5[1]);
                        if (plVar13 != (long *)0x0) {
                          lVar11 = *plVar13;
                          uVar18 = *(undefined4 *)(lVar8 + 0x80);
                          uVar15 = *(undefined4 *)(lVar8 + 0x84);
                          uVar10 = (ulong)*(ushort *)(lVar11 + 0x12e);
                          if (uVar10 != 0) {
                            piVar12 = (int *)(*(long *)(lVar11 + 0xb0) + 8);
                            do {
                              if (*(long *)(piVar12 + -2) == *(long *)puVar3) {
                                puVar5 = (undefined8 *)
                                         (lVar11 + (long)(*piVar12 + 0x21) * 0x10 + 0x138);
                                goto LAB_04440730;
                              }
                              uVar10 = uVar10 - 1;
                              piVar12 = piVar12 + 4;
                            } while (uVar10 != 0);
                          }
                          puVar5 = (undefined8 *)func_0x03b70e70(plVar13,*(long *)puVar3,0x21);
LAB_04440730:
                          (*(code *)*puVar5)(uVar18,uVar15,plVar13,puVar5[1]);
                          plVar13 = *(long **)(lVar8 + 0x60);
                          if (plVar13 != (long *)0x0) {
                            lVar11 = *plVar13;
                            uVar10 = (ulong)*(ushort *)(lVar11 + 0x12e);
                            if (uVar10 != 0) {
                              piVar12 = (int *)(*(long *)(lVar11 + 0xb0) + 8);
                              do {
                                if (*(long *)(piVar12 + -2) == *(long *)puVar2) {
                                  puVar5 = (undefined8 *)
                                           (lVar11 + (long)(*piVar12 + 0xd) * 0x10 + 0x138);
                                  goto LAB_0444079c;
                                }
                                uVar10 = uVar10 - 1;
                                piVar12 = piVar12 + 4;
                              } while (uVar10 != 0);
                            }
                            puVar5 = (undefined8 *)func_0x03b70e70(plVar13,*(long *)puVar2,0xd);
LAB_0444079c:
                            plVar13 = (long *)(*(code *)*puVar5)(plVar13,puVar5[1]);
                            if (plVar13 != (long *)0x0) {
                              lVar11 = *plVar13;
                              uVar10 = (ulong)*(ushort *)(lVar11 + 0x12e);
                              if (uVar10 != 0) {
                                piVar12 = (int *)(*(long *)(lVar11 + 0xb0) + 8);
                                do {
                                  if (*(long *)(piVar12 + -2) == *(long *)puVar3) {
                                    puVar5 = (undefined8 *)
                                             (lVar11 + (long)(*piVar12 + 0x23) * 0x10 + 0x138);
                                    goto LAB_04440800;
                                  }
                                  uVar10 = uVar10 - 1;
                                  piVar12 = piVar12 + 4;
                                } while (uVar10 != 0);
                              }
                              puVar5 = (undefined8 *)func_0x03b70e70(plVar13,*(long *)puVar3,0x23);
LAB_04440800:
                              (*(code *)*puVar5)(uVar17,uVar16,plVar13,puVar5[1]);
                              plVar13 = *(long **)(lVar8 + 0x60);
                              if (plVar13 != (long *)0x0) {
                                lVar8 = *plVar13;
                                uVar10 = (ulong)*(ushort *)(lVar8 + 0x12e);
                                if (uVar10 != 0) {
                                  piVar12 = (int *)(*(long *)(lVar8 + 0xb0) + 8);
                                  do {
                                    if (*(long *)(piVar12 + -2) == *(long *)puVar2) {
                                      puVar5 = (undefined8 *)
                                               (lVar8 + (long)(*piVar12 + 0x13) * 0x10 + 0x138);
                                      goto LAB_0444086c;
                                    }
                                    uVar10 = uVar10 - 1;
                                    piVar12 = piVar12 + 4;
                                  } while (uVar10 != 0);
                                }
                                puVar5 = (undefined8 *)func_0x03b70e70(plVar13,*(long *)puVar2,0x13)
                                ;
LAB_0444086c:
                                plVar13 = (long *)(*(code *)*puVar5)(plVar13,puVar5[1]);
                                if (plVar13 != (long *)0x0) {
                                  lVar8 = *plVar13;
                                  uVar10 = (ulong)*(ushort *)(lVar8 + 0x12e);
                                  if (uVar10 != 0) {
                                    piVar12 = (int *)(*(long *)(lVar8 + 0xb0) + 8);
                                    do {
                                      if (*(long *)(piVar12 + -2) == *(long *)puVar4) {
                                        puVar5 = (undefined8 *)
                                                 (lVar8 + (long)(*piVar12 + 0x13) * 0x10 + 0x138);
                                        goto LAB_044408d0;
                                      }
                                      uVar10 = uVar10 - 1;
                                      piVar12 = piVar12 + 4;
                                    } while (uVar10 != 0);
                                  }
                                  puVar5 = (undefined8 *)
                                           func_0x03b70e70(plVar13,*(long *)puVar4,0x13);
LAB_044408d0:
                    /* WARNING: Could not recover jumptable at 0x04440900. Too many branches */
                    /* WARNING: Treating indirect jump as call */
                                  uVar10 = (*(code *)*puVar5)(uVar17,uVar16,plVar13,cVar1 != '\0',
                                                              puVar5[1]);
                                  return uVar10;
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
  uVar10 = func_0x03b38d18();
  puVar2 = PTR_DAT_08794270;
  if ((bRam0000000008d83ee5 & 1) == 0) {
    func_0x03b38a70(PTR_DAT_08794270,0);
    bRam0000000008d83ee5 = 1;
  }
  if (*(int *)(*(long *)puVar2 + 0xe4) == 0) {
    func_0x03b38bec();
  }
  return uVar10;
}


