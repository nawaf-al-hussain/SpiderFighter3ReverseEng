// Project.Scripts.Units.Player.PlayerController::OnDisable
// ELF VA: 0x433f6d4  (Ghidra address 0x443f6d4, image base 0x100000)
// exported by scripts/ghidra/ExportGameplayDecomp.java (Ghidra headless)

ulong il2cpp_Project_Scripts_Units_Player_PlayerController__OnDisable
                (undefined1 param_1 [16],undefined4 param_2,long param_3,undefined8 param_4,
                ulong param_5)

{
  char cVar1;
  undefined *puVar2;
  undefined *puVar3;
  undefined *puVar4;
  undefined8 *puVar5;
  undefined8 uVar6;
  undefined8 extraout_x1;
  undefined8 uVar7;
  int iVar8;
  long lVar9;
  long lVar10;
  long lVar11;
  ulong uVar12;
  int *piVar13;
  long *plVar14;
  undefined4 extraout_s0;
  undefined4 extraout_s0_00;
  undefined4 uVar15;
  undefined4 uVar16;
  undefined4 uVar17;
  undefined4 uVar18;
  undefined4 uStack_74;
  
  if ((bRam0000000008d6fe60 & 1) == 0) {
    func_0x03b38a70(PTR_DAT_08794380);
    func_0x03b38a70(PTR_DAT_087a7e60);
    func_0x03b38a70(PTR_DAT_087c6370);
    func_0x03b38a70(PTR_DAT_087a7e68);
    bRam0000000008d6fe60 = 1;
  }
  puVar3 = PTR_DAT_087c6370;
  puVar2 = PTR_DAT_087a7e68;
  plVar14 = *(long **)(param_3 + 0x78);
  if (plVar14 != (long *)0x0) {
    lVar9 = *plVar14;
    uVar12 = (ulong)*(ushort *)(lVar9 + 0x12e);
    if (uVar12 != 0) {
      piVar13 = (int *)(*(long *)(lVar9 + 0xb0) + 8);
      do {
        if (*(long *)(piVar13 + -2) == *(long *)PTR_DAT_087a7e60) {
          puVar5 = (undefined8 *)(lVar9 + (long)*piVar13 * 0x10 + 0x138);
          goto code_r0x0443f794;
        }
        uVar12 = uVar12 - 1;
        piVar13 = piVar13 + 4;
      } while (uVar12 != 0);
    }
    puVar5 = (undefined8 *)func_0x03b70e70(plVar14,*(long *)PTR_DAT_087a7e60,0);
code_r0x0443f794:
    lVar9 = (*(code *)*puVar5)(plVar14,puVar5[1]);
    uVar6 = func_0x03b38d08(*(undefined8 *)puVar2);
    param_5 = *(ulong *)puVar3;
    func_0x044ffc4c(uVar6,param_3,param_5,0);
    if (lVar9 != 0) {
      param_5 = 0;
      func_0x045000ac(lVar9,uVar6);
      plVar14 = *(long **)(param_3 + 0x70);
      if (plVar14 != (long *)0x0) {
        lVar9 = *plVar14;
        uVar12 = (ulong)*(ushort *)(lVar9 + 0x12e);
        if (uVar12 != 0) {
          piVar13 = (int *)(*(long *)(lVar9 + 0xb0) + 8);
          do {
            if (*(long *)(piVar13 + -2) == *(long *)PTR_DAT_08794380) {
              puVar5 = (undefined8 *)(lVar9 + (long)*piVar13 * 0x10 + 0x138);
              goto code_r0x0443f834;
            }
            uVar12 = uVar12 - 1;
            piVar13 = piVar13 + 4;
          } while (uVar12 != 0);
        }
        puVar5 = (undefined8 *)func_0x03b70e70(plVar14,*(long *)PTR_DAT_08794380,0);
code_r0x0443f834:
                    /* WARNING: Could not recover jumptable at 0x0443f848. Too many branches */
                    /* WARNING: Treating indirect jump as call */
        uVar12 = (*(code *)*puVar5)(plVar14,puVar5[1]);
        return uVar12;
      }
    }
  }
  lVar9 = func_0x03b38d18();
  if ((bRam0000000008d6fe62 & 1) == 0) {
    func_0x03b38a70(PTR_DAT_087c6388);
    func_0x03b38a70(PTR_DAT_087a8710);
    func_0x03b38a70(PTR_DAT_087ae038);
    func_0x03b38a70(PTR_DAT_087a7d70);
    func_0x03b38a70(PTR_DAT_087a75f8);
    bRam0000000008d6fe62 = 1;
  }
  puVar2 = PTR_DAT_087a75f8;
  plVar14 = *(long **)(lVar9 + 0x60);
  uStack_74 = 0;
  if (plVar14 != (long *)0x0) {
    lVar10 = *plVar14;
    uVar12 = (ulong)*(ushort *)(lVar10 + 0x12e);
    if (uVar12 != 0) {
      piVar13 = (int *)(*(long *)(lVar10 + 0xb0) + 8);
      do {
        if (*(long *)(piVar13 + -2) == *(long *)PTR_DAT_087a75f8) {
          puVar5 = (undefined8 *)(lVar10 + (long)(*piVar13 + 3) * 0x10 + 0x138);
          goto code_r0x0443f92c;
        }
        uVar12 = uVar12 - 1;
        piVar13 = piVar13 + 4;
      } while (uVar12 != 0);
    }
    puVar5 = (undefined8 *)func_0x03b70e70(plVar14,*(long *)PTR_DAT_087a75f8,3);
code_r0x0443f92c:
    uVar12 = (*(code *)*puVar5)(plVar14,puVar5[1]);
    if ((uVar12 & 1) == 0) {
      return uVar12;
    }
    plVar14 = *(long **)(lVar9 + 0x60);
    if (plVar14 != (long *)0x0) {
      lVar10 = *plVar14;
      uVar12 = (ulong)*(ushort *)(lVar10 + 0x12e);
      if (uVar12 != 0) {
        piVar13 = (int *)(*(long *)(lVar10 + 0xb0) + 8);
        do {
          if (*(long *)(piVar13 + -2) == *(long *)puVar2) {
            puVar5 = (undefined8 *)(lVar10 + (long)(*piVar13 + 0xd) * 0x10 + 0x138);
            goto code_r0x0443f994;
          }
          uVar12 = uVar12 - 1;
          piVar13 = piVar13 + 4;
        } while (uVar12 != 0);
      }
      puVar5 = (undefined8 *)func_0x03b70e70(plVar14,*(long *)puVar2,0xd);
code_r0x0443f994:
      plVar14 = (long *)(*(code *)*puVar5)(plVar14,puVar5[1]);
      puVar3 = PTR_DAT_087a7d70;
      if (plVar14 != (long *)0x0) {
        lVar10 = *plVar14;
        uVar12 = (ulong)*(ushort *)(lVar10 + 0x12e);
        if (uVar12 != 0) {
          piVar13 = (int *)(*(long *)(lVar10 + 0xb0) + 8);
          do {
            if (*(long *)(piVar13 + -2) == *(long *)PTR_DAT_087a7d70) {
              puVar5 = (undefined8 *)(lVar10 + (long)(*piVar13 + 0x19) * 0x10 + 0x138);
              goto code_r0x0443fa00;
            }
            uVar12 = uVar12 - 1;
            piVar13 = piVar13 + 4;
          } while (uVar12 != 0);
        }
        puVar5 = (undefined8 *)func_0x03b70e70(plVar14,*(long *)PTR_DAT_087a7d70,0x19);
code_r0x0443fa00:
        uVar12 = (*(code *)*puVar5)(plVar14,puVar5[1]);
        if ((uVar12 & 1) != 0) {
          return uVar12;
        }
        plVar14 = *(long **)(lVar9 + 0x60);
        if (plVar14 != (long *)0x0) {
          lVar10 = *plVar14;
          uVar12 = (ulong)*(ushort *)(lVar10 + 0x12e);
          if (uVar12 != 0) {
            piVar13 = (int *)(*(long *)(lVar10 + 0xb0) + 8);
            do {
              if (*(long *)(piVar13 + -2) == *(long *)puVar2) {
                puVar5 = (undefined8 *)(lVar10 + (long)(*piVar13 + 0xd) * 0x10 + 0x138);
                goto code_r0x0443fa68;
              }
              uVar12 = uVar12 - 1;
              piVar13 = piVar13 + 4;
            } while (uVar12 != 0);
          }
          puVar5 = (undefined8 *)func_0x03b70e70(plVar14,*(long *)puVar2,0xd);
code_r0x0443fa68:
          plVar14 = (long *)(*(code *)*puVar5)(plVar14,puVar5[1]);
          if (plVar14 != (long *)0x0) {
            lVar10 = *plVar14;
            uVar12 = (ulong)*(ushort *)(lVar10 + 0x12e);
            if (uVar12 != 0) {
              piVar13 = (int *)(*(long *)(lVar10 + 0xb0) + 8);
              do {
                if (*(long *)(piVar13 + -2) == *(long *)puVar3) {
                  puVar5 = (undefined8 *)(lVar10 + (long)(*piVar13 + 0x1f) * 0x10 + 0x138);
                  goto code_r0x0443facc;
                }
                uVar12 = uVar12 - 1;
                piVar13 = piVar13 + 4;
              } while (uVar12 != 0);
            }
            puVar5 = (undefined8 *)func_0x03b70e70(plVar14,*(long *)puVar3,0x1f);
code_r0x0443facc:
            uVar12 = (*(code *)*puVar5)(plVar14,puVar5[1]);
            if ((uVar12 & 1) != 0) {
              return uVar12;
            }
            if (*(long *)(lVar9 + 0x88) != 0) {
              uVar12 = func_0x066eafcc(*(long *)(lVar9 + 0x88),extraout_x1,&uStack_74,
                                       *(undefined8 *)PTR_DAT_087c6388);
              if ((uVar12 & 1) == 0) {
                return uVar12;
              }
              plVar14 = *(long **)(lVar9 + 0x60);
              if (plVar14 != (long *)0x0) {
                lVar9 = *plVar14;
                uVar12 = (ulong)*(ushort *)(lVar9 + 0x12e);
                if (uVar12 != 0) {
                  piVar13 = (int *)(*(long *)(lVar9 + 0xb0) + 8);
                  do {
                    if (*(long *)(piVar13 + -2) == *(long *)puVar2) {
                      puVar5 = (undefined8 *)(lVar9 + (long)(*piVar13 + 0x12) * 0x10 + 0x138);
                      goto code_r0x0443fb58;
                    }
                    uVar12 = uVar12 - 1;
                    piVar13 = piVar13 + 4;
                  } while (uVar12 != 0);
                }
                puVar5 = (undefined8 *)func_0x03b70e70(plVar14,*(long *)puVar2,0x12);
code_r0x0443fb58:
                plVar14 = (long *)(*(code *)*puVar5)(plVar14,puVar5[1]);
                if (plVar14 != (long *)0x0) {
                  lVar9 = *plVar14;
                  uVar12 = (ulong)*(ushort *)(lVar9 + 0x12e);
                  if (uVar12 != 0) {
                    piVar13 = (int *)(*(long *)(lVar9 + 0xb0) + 8);
                    do {
                      if (*(long *)(piVar13 + -2) == *(long *)PTR_DAT_087a8710) {
                        puVar5 = (undefined8 *)(lVar9 + (long)(*piVar13 + 6) * 0x10 + 0x138);
                        goto code_r0x0443fbc4;
                      }
                      uVar12 = uVar12 - 1;
                      piVar13 = piVar13 + 4;
                    } while (uVar12 != 0);
                  }
                  puVar5 = (undefined8 *)func_0x03b70e70(plVar14,*(long *)PTR_DAT_087a8710,6);
code_r0x0443fbc4:
                  lVar9 = (*(code *)*puVar5)(plVar14,puVar5[1]);
                  if (lVar9 == 0) {
                    return 0;
                  }
                  uVar12 = func_0x036aa56c(extraout_s0,1,*(undefined8 *)PTR_DAT_087ae038,lVar9,
                                           uStack_74,param_5 & 0xffffffff);
                  return uVar12;
                }
              }
            }
          }
        }
      }
    }
  }
  lVar9 = func_0x03b38d18();
  uVar16 = param_2;
  if ((bRam0000000008d6fe63 & 1) == 0) {
    func_0x03b38a70(PTR_DAT_087a7d68);
    func_0x03b38a70(PTR_DAT_087a7d70);
    func_0x03b38a70(PTR_DAT_087a75f8);
    func_0x03b38a70(PTR_DAT_087a7d78);
    bRam0000000008d6fe63 = 1;
  }
  puVar2 = PTR_DAT_087a75f8;
  plVar14 = *(long **)(lVar9 + 0x60);
  if (plVar14 == (long *)0x0) goto LAB_04440190;
  lVar10 = *plVar14;
  uVar12 = (ulong)*(ushort *)(lVar10 + 0x12e);
  if (uVar12 != 0) {
    piVar13 = (int *)(*(long *)(lVar10 + 0xb0) + 8);
    do {
      if (*(long *)(piVar13 + -2) == *(long *)PTR_DAT_087a75f8) {
        puVar5 = (undefined8 *)(lVar10 + (long)(*piVar13 + 3) * 0x10 + 0x138);
        goto code_r0x0443fcd8;
      }
      uVar12 = uVar12 - 1;
      piVar13 = piVar13 + 4;
    } while (uVar12 != 0);
  }
  puVar5 = (undefined8 *)func_0x03b70e70(plVar14,*(long *)PTR_DAT_087a75f8,3);
code_r0x0443fcd8:
  uVar12 = (*(code *)*puVar5)(plVar14,puVar5[1]);
  if ((uVar12 & 1) == 0) {
code_r0x0443fe88:
    if (cRam0000000008d6b4b8 == '\0') {
      func_0x03b38a70(PTR_DAT_08795320);
      cRam0000000008d6b4b8 = '\x01';
    }
    uVar17 = **(undefined4 **)(*(long *)PTR_DAT_08795320 + 0xb8);
    uVar16 = (*(undefined4 **)(*(long *)PTR_DAT_08795320 + 0xb8))[1];
  }
  else {
    plVar14 = *(long **)(lVar9 + 0x60);
    if (plVar14 == (long *)0x0) goto LAB_04440190;
    lVar10 = *plVar14;
    uVar12 = (ulong)*(ushort *)(lVar10 + 0x12e);
    if (uVar12 != 0) {
      piVar13 = (int *)(*(long *)(lVar10 + 0xb0) + 8);
      do {
        if (*(long *)(piVar13 + -2) == *(long *)puVar2) {
          puVar5 = (undefined8 *)(lVar10 + (long)(*piVar13 + 0xd) * 0x10 + 0x138);
          goto code_r0x0443fd40;
        }
        uVar12 = uVar12 - 1;
        piVar13 = piVar13 + 4;
      } while (uVar12 != 0);
    }
    puVar5 = (undefined8 *)func_0x03b70e70(plVar14,*(long *)puVar2,0xd);
code_r0x0443fd40:
    plVar14 = (long *)(*(code *)*puVar5)(plVar14,puVar5[1]);
    puVar3 = PTR_DAT_087a7d70;
    if (plVar14 == (long *)0x0) goto LAB_04440190;
    lVar10 = *plVar14;
    uVar12 = (ulong)*(ushort *)(lVar10 + 0x12e);
    if (uVar12 != 0) {
      piVar13 = (int *)(*(long *)(lVar10 + 0xb0) + 8);
      do {
        if (*(long *)(piVar13 + -2) == *(long *)PTR_DAT_087a7d70) {
          puVar5 = (undefined8 *)(lVar10 + (long)(*piVar13 + 0x1b) * 0x10 + 0x138);
          goto code_r0x0443fdac;
        }
        uVar12 = uVar12 - 1;
        piVar13 = piVar13 + 4;
      } while (uVar12 != 0);
    }
    puVar5 = (undefined8 *)func_0x03b70e70(plVar14,*(long *)PTR_DAT_087a7d70,0x1b);
code_r0x0443fdac:
    uVar12 = (*(code *)*puVar5)(plVar14,puVar5[1]);
    if ((uVar12 & 1) != 0) goto code_r0x0443fe88;
    plVar14 = *(long **)(lVar9 + 0x60);
    if (plVar14 == (long *)0x0) goto LAB_04440190;
    lVar10 = *plVar14;
    uVar12 = (ulong)*(ushort *)(lVar10 + 0x12e);
    if (uVar12 != 0) {
      piVar13 = (int *)(*(long *)(lVar10 + 0xb0) + 8);
      do {
        if (*(long *)(piVar13 + -2) == *(long *)puVar2) {
          puVar5 = (undefined8 *)(lVar10 + (long)(*piVar13 + 0xd) * 0x10 + 0x138);
          goto code_r0x0443fe14;
        }
        uVar12 = uVar12 - 1;
        piVar13 = piVar13 + 4;
      } while (uVar12 != 0);
    }
    puVar5 = (undefined8 *)func_0x03b70e70(plVar14,*(long *)puVar2,0xd);
code_r0x0443fe14:
    plVar14 = (long *)(*(code *)*puVar5)(plVar14,puVar5[1]);
    if (plVar14 == (long *)0x0) goto LAB_04440190;
    lVar10 = *plVar14;
    uVar12 = (ulong)*(ushort *)(lVar10 + 0x12e);
    if (uVar12 != 0) {
      piVar13 = (int *)(*(long *)(lVar10 + 0xb0) + 8);
      do {
        if (*(long *)(piVar13 + -2) == *(long *)puVar3) {
          puVar5 = (undefined8 *)(lVar10 + (long)(*piVar13 + 0x1f) * 0x10 + 0x138);
          goto code_r0x0443fe78;
        }
        uVar12 = uVar12 - 1;
        piVar13 = piVar13 + 4;
      } while (uVar12 != 0);
    }
    puVar5 = (undefined8 *)func_0x03b70e70(plVar14,*(long *)puVar3,0x1f);
code_r0x0443fe78:
    uVar12 = (*(code *)*puVar5)(plVar14,puVar5[1]);
    uVar16 = param_2;
    uVar17 = extraout_s0_00;
    if ((uVar12 & 1) != 0) goto code_r0x0443fe88;
  }
  *(undefined4 *)(lVar9 + 0x80) = uVar17;
  *(undefined4 *)(lVar9 + 0x84) = uVar16;
  uVar12 = func_0x03df7df0(uVar17,uVar16,0);
  plVar14 = *(long **)(lVar9 + 0x60);
  if ((uVar12 & 1) == 0) {
    if (plVar14 != (long *)0x0) {
      lVar9 = *plVar14;
      uVar12 = (ulong)*(ushort *)(lVar9 + 0x12e);
      if (uVar12 != 0) {
        piVar13 = (int *)(*(long *)(lVar9 + 0xb0) + 8);
        do {
          if (*(long *)(piVar13 + -2) == *(long *)puVar2) {
            puVar5 = (undefined8 *)(lVar9 + (long)(*piVar13 + 0xd) * 0x10 + 0x138);
            goto code_r0x0443ffdc;
          }
          uVar12 = uVar12 - 1;
          piVar13 = piVar13 + 4;
        } while (uVar12 != 0);
      }
      puVar5 = (undefined8 *)func_0x03b70e70(plVar14,*(long *)puVar2,0xd);
code_r0x0443ffdc:
      plVar14 = (long *)(*(code *)*puVar5)(plVar14,puVar5[1]);
      if (plVar14 != (long *)0x0) {
        lVar9 = *plVar14;
        uVar12 = (ulong)*(ushort *)(lVar9 + 0x12e);
        if (uVar12 != 0) {
          piVar13 = (int *)(*(long *)(lVar9 + 0xb0) + 8);
          do {
            if (*(long *)(piVar13 + -2) == *(long *)PTR_DAT_087a7d70) {
              puVar5 = (undefined8 *)(lVar9 + (long)*piVar13 * 0x10 + 0x138);
              goto code_r0x044400d0;
            }
            uVar12 = uVar12 - 1;
            piVar13 = piVar13 + 4;
          } while (uVar12 != 0);
        }
        puVar5 = (undefined8 *)func_0x03b70e70(plVar14,*(long *)PTR_DAT_087a7d70,0);
code_r0x044400d0:
        plVar14 = (long *)(*(code *)*puVar5)(plVar14,puVar5[1]);
        puVar2 = PTR_DAT_087a7d78;
        lVar9 = *(long *)PTR_DAT_087a7d78;
        if (*(int *)(lVar9 + 0xe4) == 0) {
          func_0x03b38bec(lVar9);
          lVar9 = *(long *)puVar2;
        }
        if (plVar14 != (long *)0x0) {
          lVar10 = *plVar14;
          uVar12 = (ulong)*(ushort *)(lVar10 + 0x12e);
          uVar6 = *(undefined8 *)(*(long *)(lVar9 + 0xb8) + 0xb0);
          lVar9 = *(long *)PTR_DAT_087a7d68;
          if (uVar12 != 0) {
            piVar13 = (int *)(*(long *)(lVar10 + 0xb0) + 8);
            do {
              if (*(long *)(piVar13 + -2) == lVar9) {
                iVar8 = *piVar13 + 5;
                goto LAB_04440168;
              }
              uVar12 = uVar12 - 1;
              piVar13 = piVar13 + 4;
            } while (uVar12 != 0);
          }
          uVar7 = 5;
          goto LAB_0444014c;
        }
      }
    }
  }
  else if (plVar14 != (long *)0x0) {
    lVar9 = *plVar14;
    uVar12 = (ulong)*(ushort *)(lVar9 + 0x12e);
    if (uVar12 != 0) {
      piVar13 = (int *)(*(long *)(lVar9 + 0xb0) + 8);
      do {
        if (*(long *)(piVar13 + -2) == *(long *)puVar2) {
          puVar5 = (undefined8 *)(lVar9 + (long)(*piVar13 + 0xd) * 0x10 + 0x138);
          goto code_r0x0443ff70;
        }
        uVar12 = uVar12 - 1;
        piVar13 = piVar13 + 4;
      } while (uVar12 != 0);
    }
    puVar5 = (undefined8 *)func_0x03b70e70(plVar14,*(long *)puVar2,0xd);
code_r0x0443ff70:
    plVar14 = (long *)(*(code *)*puVar5)(plVar14,puVar5[1]);
    if (plVar14 != (long *)0x0) {
      lVar9 = *plVar14;
      uVar12 = (ulong)*(ushort *)(lVar9 + 0x12e);
      if (uVar12 != 0) {
        piVar13 = (int *)(*(long *)(lVar9 + 0xb0) + 8);
        do {
          if (*(long *)(piVar13 + -2) == *(long *)PTR_DAT_087a7d70) {
            puVar5 = (undefined8 *)(lVar9 + (long)*piVar13 * 0x10 + 0x138);
            goto code_r0x04440044;
          }
          uVar12 = uVar12 - 1;
          piVar13 = piVar13 + 4;
        } while (uVar12 != 0);
      }
      puVar5 = (undefined8 *)func_0x03b70e70(plVar14,*(long *)PTR_DAT_087a7d70,0);
code_r0x04440044:
      plVar14 = (long *)(*(code *)*puVar5)(plVar14,puVar5[1]);
      puVar2 = PTR_DAT_087a7d78;
      lVar9 = *(long *)PTR_DAT_087a7d78;
      if (*(int *)(lVar9 + 0xe4) == 0) {
        func_0x03b38bec(lVar9);
        lVar9 = *(long *)puVar2;
      }
      if (plVar14 != (long *)0x0) {
        lVar10 = *plVar14;
        uVar12 = (ulong)*(ushort *)(lVar10 + 0x12e);
        uVar6 = *(undefined8 *)(*(long *)(lVar9 + 0xb8) + 0xb0);
        lVar9 = *(long *)PTR_DAT_087a7d68;
        if (uVar12 != 0) {
          piVar13 = (int *)(*(long *)(lVar10 + 0xb0) + 8);
          do {
            if (*(long *)(piVar13 + -2) == lVar9) {
              iVar8 = *piVar13 + 7;
LAB_04440168:
              puVar5 = (undefined8 *)(lVar10 + (long)iVar8 * 0x10 + 0x138);
              goto LAB_04440170;
            }
            uVar12 = uVar12 - 1;
            piVar13 = piVar13 + 4;
          } while (uVar12 != 0);
        }
        uVar7 = 7;
LAB_0444014c:
        puVar5 = (undefined8 *)func_0x03b70e70(plVar14,lVar9,uVar7);
LAB_04440170:
                    /* WARNING: Could not recover jumptable at 0x0444018c. Too many branches */
                    /* WARNING: Treating indirect jump as call */
        uVar12 = (*(code *)*puVar5)(plVar14,uVar6,puVar5[1]);
        return uVar12;
      }
    }
  }
LAB_04440190:
  lVar9 = func_0x03b38d18();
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
  plVar14 = *(long **)(lVar9 + 0x60);
  if (plVar14 != (long *)0x0) {
    lVar10 = *plVar14;
    uVar12 = (ulong)*(ushort *)(lVar10 + 0x12e);
    if (uVar12 != 0) {
      piVar13 = (int *)(*(long *)(lVar10 + 0xb0) + 8);
      do {
        if (*(long *)(piVar13 + -2) == *(long *)PTR_DAT_087a75f8) {
          puVar5 = (undefined8 *)(lVar10 + (long)(*piVar13 + 3) * 0x10 + 0x138);
          goto LAB_0444026c;
        }
        uVar12 = uVar12 - 1;
        piVar13 = piVar13 + 4;
      } while (uVar12 != 0);
    }
    puVar5 = (undefined8 *)func_0x03b70e70(plVar14,*(long *)PTR_DAT_087a75f8,3);
LAB_0444026c:
    uVar12 = (*(code *)*puVar5)(plVar14,puVar5[1]);
    if ((uVar12 & 1) == 0) {
      return uVar12;
    }
    plVar14 = *(long **)(lVar9 + 0x60);
    if (plVar14 != (long *)0x0) {
      lVar10 = *plVar14;
      uVar12 = (ulong)*(ushort *)(lVar10 + 0x12e);
      if (uVar12 != 0) {
        piVar13 = (int *)(*(long *)(lVar10 + 0xb0) + 8);
        do {
          if (*(long *)(piVar13 + -2) == *(long *)puVar2) {
            puVar5 = (undefined8 *)(lVar10 + (long)(*piVar13 + 0xd) * 0x10 + 0x138);
            goto LAB_044402d4;
          }
          uVar12 = uVar12 - 1;
          piVar13 = piVar13 + 4;
        } while (uVar12 != 0);
      }
      puVar5 = (undefined8 *)func_0x03b70e70(plVar14,*(long *)puVar2,0xd);
LAB_044402d4:
      plVar14 = (long *)(*(code *)*puVar5)(plVar14,puVar5[1]);
      puVar3 = PTR_DAT_087a7d70;
      if (plVar14 != (long *)0x0) {
        lVar10 = *plVar14;
        uVar12 = (ulong)*(ushort *)(lVar10 + 0x12e);
        if (uVar12 != 0) {
          piVar13 = (int *)(*(long *)(lVar10 + 0xb0) + 8);
          do {
            if (*(long *)(piVar13 + -2) == *(long *)PTR_DAT_087a7d70) {
              puVar5 = (undefined8 *)(lVar10 + (long)(*piVar13 + 0x1b) * 0x10 + 0x138);
              goto LAB_04440340;
            }
            uVar12 = uVar12 - 1;
            piVar13 = piVar13 + 4;
          } while (uVar12 != 0);
        }
        puVar5 = (undefined8 *)func_0x03b70e70(plVar14,*(long *)PTR_DAT_087a7d70,0x1b);
LAB_04440340:
        uVar12 = (*(code *)*puVar5)(plVar14,puVar5[1]);
        if ((uVar12 & 1) != 0) {
          return uVar12;
        }
        plVar14 = *(long **)(lVar9 + 0x60);
        if (plVar14 != (long *)0x0) {
          lVar10 = *plVar14;
          uVar12 = (ulong)*(ushort *)(lVar10 + 0x12e);
          if (uVar12 != 0) {
            piVar13 = (int *)(*(long *)(lVar10 + 0xb0) + 8);
            do {
              if (*(long *)(piVar13 + -2) == *(long *)puVar2) {
                puVar5 = (undefined8 *)(lVar10 + (long)(*piVar13 + 0xd) * 0x10 + 0x138);
                goto LAB_044403a8;
              }
              uVar12 = uVar12 - 1;
              piVar13 = piVar13 + 4;
            } while (uVar12 != 0);
          }
          puVar5 = (undefined8 *)func_0x03b70e70(plVar14,*(long *)puVar2,0xd);
LAB_044403a8:
          plVar14 = (long *)(*(code *)*puVar5)(plVar14,puVar5[1]);
          if (plVar14 != (long *)0x0) {
            lVar10 = *plVar14;
            uVar12 = (ulong)*(ushort *)(lVar10 + 0x12e);
            if (uVar12 != 0) {
              piVar13 = (int *)(*(long *)(lVar10 + 0xb0) + 8);
              do {
                if (*(long *)(piVar13 + -2) == *(long *)puVar3) {
                  puVar5 = (undefined8 *)(lVar10 + (long)(*piVar13 + 0x1f) * 0x10 + 0x138);
                  goto LAB_0444040c;
                }
                uVar12 = uVar12 - 1;
                piVar13 = piVar13 + 4;
              } while (uVar12 != 0);
            }
            puVar5 = (undefined8 *)func_0x03b70e70(plVar14,*(long *)puVar3,0x1f);
LAB_0444040c:
            uVar12 = (*(code *)*puVar5)(plVar14,puVar5[1]);
            if ((uVar12 & 1) != 0) {
              return uVar12;
            }
            plVar14 = *(long **)(lVar9 + 0x60);
            if (plVar14 != (long *)0x0) {
              lVar10 = *plVar14;
              uVar12 = (ulong)*(ushort *)(lVar10 + 0x12e);
              if (uVar12 != 0) {
                piVar13 = (int *)(*(long *)(lVar10 + 0xb0) + 8);
                do {
                  if (*(long *)(piVar13 + -2) == *(long *)puVar2) {
                    puVar5 = (undefined8 *)(lVar10 + (long)(*piVar13 + 0x13) * 0x10 + 0x138);
                    goto LAB_04440490;
                  }
                  uVar12 = uVar12 - 1;
                  piVar13 = piVar13 + 4;
                } while (uVar12 != 0);
              }
              puVar5 = (undefined8 *)func_0x03b70e70(plVar14,*(long *)puVar2,0x13);
LAB_04440490:
              plVar14 = (long *)(*(code *)*puVar5)(plVar14,puVar5[1]);
              puVar4 = PTR_DAT_087a8b78;
              if (plVar14 != (long *)0x0) {
                lVar10 = *plVar14;
                uVar12 = (ulong)*(ushort *)(lVar10 + 0x12e);
                if (uVar12 != 0) {
                  piVar13 = (int *)(*(long *)(lVar10 + 0xb0) + 8);
                  do {
                    if (*(long *)(piVar13 + -2) == *(long *)PTR_DAT_087a8b78) {
                      puVar5 = (undefined8 *)(lVar10 + (long)*piVar13 * 0x10 + 0x138);
                      goto LAB_044404f8;
                    }
                    uVar12 = uVar12 - 1;
                    piVar13 = piVar13 + 4;
                  } while (uVar12 != 0);
                }
                puVar5 = (undefined8 *)func_0x03b70e70(plVar14,*(long *)PTR_DAT_087a8b78,0);
LAB_044404f8:
                plVar14 = (long *)(*(code *)*puVar5)(plVar14,puVar5[1]);
                if (plVar14 != (long *)0x0) {
                  lVar10 = *plVar14;
                  uVar12 = (ulong)*(ushort *)(lVar10 + 0x12e);
                  if (uVar12 != 0) {
                    piVar13 = (int *)(*(long *)(lVar10 + 0xb0) + 8);
                    do {
                      if (*(long *)(piVar13 + -2) == *(long *)PTR_DAT_087ab808) {
                        puVar5 = (undefined8 *)(lVar10 + (long)*piVar13 * 0x10 + 0x138);
                        goto LAB_04440560;
                      }
                      uVar12 = uVar12 - 1;
                      piVar13 = piVar13 + 4;
                    } while (uVar12 != 0);
                  }
                  puVar5 = (undefined8 *)func_0x03b70e70(plVar14,*(long *)PTR_DAT_087ab808,0);
LAB_04440560:
                  lVar10 = (*(code *)*puVar5)(plVar14,puVar5[1]);
                  if ((lVar10 != 0) && (plVar14 = *(long **)(lVar9 + 0x68), plVar14 != (long *)0x0))
                  {
                    lVar11 = *plVar14;
                    cVar1 = *(char *)(lVar10 + 0x11);
                    uVar12 = (ulong)*(ushort *)(lVar11 + 0x12e);
                    if (uVar12 != 0) {
                      piVar13 = (int *)(*(long *)(lVar11 + 0xb0) + 8);
                      do {
                        if (*(long *)(piVar13 + -2) == *(long *)PTR_DAT_087a7fe8) {
                          puVar5 = (undefined8 *)(lVar11 + (long)(*piVar13 + 4) * 0x10 + 0x138);
                          goto LAB_044405d4;
                        }
                        uVar12 = uVar12 - 1;
                        piVar13 = piVar13 + 4;
                      } while (uVar12 != 0);
                    }
                    puVar5 = (undefined8 *)func_0x03b70e70(plVar14,*(long *)PTR_DAT_087a7fe8,4);
LAB_044405d4:
                    plVar14 = (long *)(*(code *)*puVar5)(plVar14,puVar5[1]);
                    if (plVar14 != (long *)0x0) {
                      lVar10 = *plVar14;
                      uVar12 = (ulong)*(ushort *)(lVar10 + 0x12e);
                      if (uVar12 != 0) {
                        piVar13 = (int *)(*(long *)(lVar10 + 0xb0) + 8);
                        do {
                          if (*(long *)(piVar13 + -2) == *(long *)PTR_DAT_087a9be8) {
                            puVar5 = (undefined8 *)(lVar10 + (long)(*piVar13 + 6) * 0x10 + 0x138);
                            goto LAB_04440640;
                          }
                          uVar12 = uVar12 - 1;
                          piVar13 = piVar13 + 4;
                        } while (uVar12 != 0);
                      }
                      puVar5 = (undefined8 *)func_0x03b70e70(plVar14,*(long *)PTR_DAT_087a9be8,6);
LAB_04440640:
                      uVar17 = (*(code *)*puVar5)(plVar14,puVar5[1]);
                      uVar15 = *(undefined4 *)(lVar9 + 0x84);
                      uVar16 = func_0x03dd535c(*(undefined4 *)(lVar9 + 0x80),uVar15,uVar17,uVar16,0)
                      ;
                      plVar14 = *(long **)(lVar9 + 0x60);
                      if (plVar14 != (long *)0x0) {
                        lVar10 = *plVar14;
                        uVar12 = (ulong)*(ushort *)(lVar10 + 0x12e);
                        if (uVar12 != 0) {
                          piVar13 = (int *)(*(long *)(lVar10 + 0xb0) + 8);
                          do {
                            if (*(long *)(piVar13 + -2) == *(long *)puVar2) {
                              puVar5 = (undefined8 *)
                                       (lVar10 + (long)(*piVar13 + 0xd) * 0x10 + 0x138);
                              goto LAB_044406c8;
                            }
                            uVar12 = uVar12 - 1;
                            piVar13 = piVar13 + 4;
                          } while (uVar12 != 0);
                        }
                        puVar5 = (undefined8 *)func_0x03b70e70(plVar14,*(long *)puVar2,0xd);
LAB_044406c8:
                        plVar14 = (long *)(*(code *)*puVar5)(plVar14,puVar5[1]);
                        if (plVar14 != (long *)0x0) {
                          lVar10 = *plVar14;
                          uVar18 = *(undefined4 *)(lVar9 + 0x80);
                          uVar17 = *(undefined4 *)(lVar9 + 0x84);
                          uVar12 = (ulong)*(ushort *)(lVar10 + 0x12e);
                          if (uVar12 != 0) {
                            piVar13 = (int *)(*(long *)(lVar10 + 0xb0) + 8);
                            do {
                              if (*(long *)(piVar13 + -2) == *(long *)puVar3) {
                                puVar5 = (undefined8 *)
                                         (lVar10 + (long)(*piVar13 + 0x21) * 0x10 + 0x138);
                                goto LAB_04440730;
                              }
                              uVar12 = uVar12 - 1;
                              piVar13 = piVar13 + 4;
                            } while (uVar12 != 0);
                          }
                          puVar5 = (undefined8 *)func_0x03b70e70(plVar14,*(long *)puVar3,0x21);
LAB_04440730:
                          (*(code *)*puVar5)(uVar18,uVar17,plVar14,puVar5[1]);
                          plVar14 = *(long **)(lVar9 + 0x60);
                          if (plVar14 != (long *)0x0) {
                            lVar10 = *plVar14;
                            uVar12 = (ulong)*(ushort *)(lVar10 + 0x12e);
                            if (uVar12 != 0) {
                              piVar13 = (int *)(*(long *)(lVar10 + 0xb0) + 8);
                              do {
                                if (*(long *)(piVar13 + -2) == *(long *)puVar2) {
                                  puVar5 = (undefined8 *)
                                           (lVar10 + (long)(*piVar13 + 0xd) * 0x10 + 0x138);
                                  goto LAB_0444079c;
                                }
                                uVar12 = uVar12 - 1;
                                piVar13 = piVar13 + 4;
                              } while (uVar12 != 0);
                            }
                            puVar5 = (undefined8 *)func_0x03b70e70(plVar14,*(long *)puVar2,0xd);
LAB_0444079c:
                            plVar14 = (long *)(*(code *)*puVar5)(plVar14,puVar5[1]);
                            if (plVar14 != (long *)0x0) {
                              lVar10 = *plVar14;
                              uVar12 = (ulong)*(ushort *)(lVar10 + 0x12e);
                              if (uVar12 != 0) {
                                piVar13 = (int *)(*(long *)(lVar10 + 0xb0) + 8);
                                do {
                                  if (*(long *)(piVar13 + -2) == *(long *)puVar3) {
                                    puVar5 = (undefined8 *)
                                             (lVar10 + (long)(*piVar13 + 0x23) * 0x10 + 0x138);
                                    goto LAB_04440800;
                                  }
                                  uVar12 = uVar12 - 1;
                                  piVar13 = piVar13 + 4;
                                } while (uVar12 != 0);
                              }
                              puVar5 = (undefined8 *)func_0x03b70e70(plVar14,*(long *)puVar3,0x23);
LAB_04440800:
                              (*(code *)*puVar5)(uVar16,uVar15,plVar14,puVar5[1]);
                              plVar14 = *(long **)(lVar9 + 0x60);
                              if (plVar14 != (long *)0x0) {
                                lVar9 = *plVar14;
                                uVar12 = (ulong)*(ushort *)(lVar9 + 0x12e);
                                if (uVar12 != 0) {
                                  piVar13 = (int *)(*(long *)(lVar9 + 0xb0) + 8);
                                  do {
                                    if (*(long *)(piVar13 + -2) == *(long *)puVar2) {
                                      puVar5 = (undefined8 *)
                                               (lVar9 + (long)(*piVar13 + 0x13) * 0x10 + 0x138);
                                      goto LAB_0444086c;
                                    }
                                    uVar12 = uVar12 - 1;
                                    piVar13 = piVar13 + 4;
                                  } while (uVar12 != 0);
                                }
                                puVar5 = (undefined8 *)func_0x03b70e70(plVar14,*(long *)puVar2,0x13)
                                ;
LAB_0444086c:
                                plVar14 = (long *)(*(code *)*puVar5)(plVar14,puVar5[1]);
                                if (plVar14 != (long *)0x0) {
                                  lVar9 = *plVar14;
                                  uVar12 = (ulong)*(ushort *)(lVar9 + 0x12e);
                                  if (uVar12 != 0) {
                                    piVar13 = (int *)(*(long *)(lVar9 + 0xb0) + 8);
                                    do {
                                      if (*(long *)(piVar13 + -2) == *(long *)puVar4) {
                                        puVar5 = (undefined8 *)
                                                 (lVar9 + (long)(*piVar13 + 0x13) * 0x10 + 0x138);
                                        goto LAB_044408d0;
                                      }
                                      uVar12 = uVar12 - 1;
                                      piVar13 = piVar13 + 4;
                                    } while (uVar12 != 0);
                                  }
                                  puVar5 = (undefined8 *)
                                           func_0x03b70e70(plVar14,*(long *)puVar4,0x13);
LAB_044408d0:
                    /* WARNING: Could not recover jumptable at 0x04440900. Too many branches */
                    /* WARNING: Treating indirect jump as call */
                                  uVar12 = (*(code *)*puVar5)(uVar16,uVar15,plVar14,cVar1 != '\0',
                                                              puVar5[1]);
                                  return uVar12;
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
  uVar12 = func_0x03b38d18();
  puVar2 = PTR_DAT_08794270;
  if ((bRam0000000008d83ee5 & 1) == 0) {
    func_0x03b38a70(PTR_DAT_08794270,0);
    bRam0000000008d83ee5 = 1;
  }
  if (*(int *)(*(long *)puVar2 + 0xe4) == 0) {
    func_0x03b38bec();
  }
  return uVar12;
}


