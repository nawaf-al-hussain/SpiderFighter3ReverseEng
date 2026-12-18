// Units.CoreUnit.Animator.UnitAnimatorController::SetupSkinRoot
// ELF VA: 0x3f79ab0  (Ghidra address 0x4079ab0, image base 0x100000)
// exported by scripts/ghidra/ExportGameplayDecomp.java (Ghidra headless)

/* WARNING: Possible PIC construction at 0x0407a12c: Changing call to branch */
/* WARNING: Removing unreachable block (ram,0x0407a130) */
/* WARNING: Removing unreachable block (ram,0x0407a138) */
/* WARNING: Removing unreachable block (ram,0x0407a14c) */
/* WARNING: Removing unreachable block (ram,0x0407a154) */
/* WARNING: Removing unreachable block (ram,0x0407a17c) */
/* WARNING: Removing unreachable block (ram,0x0407a160) */
/* WARNING: Removing unreachable block (ram,0x0407a16c) */
/* WARNING: Removing unreachable block (ram,0x0407a18c) */
/* WARNING: Removing unreachable block (ram,0x0407a1a8) */
/* WARNING: Removing unreachable block (ram,0x0407a1b8) */
/* WARNING: Removing unreachable block (ram,0x0407a1c0) */
/* WARNING: Removing unreachable block (ram,0x0407a1e8) */
/* WARNING: Removing unreachable block (ram,0x0407a1cc) */
/* WARNING: Removing unreachable block (ram,0x0407a1d8) */
/* WARNING: Removing unreachable block (ram,0x0407a1f8) */
/* WARNING: Removing unreachable block (ram,0x0407a214) */
/* WARNING: Removing unreachable block (ram,0x0407a230) */
/* WARNING: Removing unreachable block (ram,0x0407a238) */
/* WARNING: Removing unreachable block (ram,0x0407a260) */
/* WARNING: Removing unreachable block (ram,0x0407a244) */
/* WARNING: Removing unreachable block (ram,0x0407a250) */
/* WARNING: Removing unreachable block (ram,0x0407a270) */
/* WARNING: Removing unreachable block (ram,0x0407a2e8) */
/* WARNING: Removing unreachable block (ram,0x0407a28c) */
/* WARNING: Removing unreachable block (ram,0x0407a2b8) */
/* WARNING: Removing unreachable block (ram,0x0407a2c0) */
/* WARNING: Removing unreachable block (ram,0x0407a300) */
/* WARNING: Removing unreachable block (ram,0x0407a2cc) */
/* WARNING: Removing unreachable block (ram,0x0407a2d8) */
/* WARNING: Removing unreachable block (ram,0x0407a310) */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

long * il2cpp_Units_CoreUnit_Animator_UnitAnimatorController__SetupSkinRoot
                 (float param_1,float param_2,float param_3,undefined8 param_4)

{
  undefined *puVar1;
  undefined *puVar2;
  code **ppcVar3;
  uint uVar4;
  long lVar5;
  undefined8 *puVar6;
  long *plVar7;
  float *pfVar8;
  long lVar9;
  undefined8 uVar10;
  ulong uVar11;
  int *piVar12;
  long *plVar13;
  long *plVar14;
  long *plVar15;
  code *pcVar16;
  undefined1 auVar17 [16];
  code *apcStack_b0 [2];
  long *plStack_a0;
  long lStack_98;
  code *pcStack_90;
  
  lVar5 = func_0x07b868bc(param_4,0);
  if (cRam0000000008d6b4d7 == '\0') {
    func_0x03b38a70(PTR_DAT_08795068);
    cRam0000000008d6b4d7 = '\x01';
  }
  puVar1 = PTR_DAT_08795068;
  pfVar8 = *(float **)(*(long *)PTR_DAT_08795068 + 0xb8);
  if ((param_3 - pfVar8[2]) * (param_3 - pfVar8[2]) +
      (param_1 - *pfVar8) * (param_1 - *pfVar8) + (param_2 - pfVar8[1]) * (param_2 - pfVar8[1]) <
      _UNK_019631c4) {
    if (cRam0000000008d6b4d5 == '\0') {
      func_0x03b38a70(PTR_DAT_08795068);
      cRam0000000008d6b4d5 = '\x01';
      pfVar8 = *(float **)(*(long *)puVar1 + 0xb8);
    }
    param_1 = pfVar8[3];
    param_2 = pfVar8[4];
    param_3 = pfVar8[5];
  }
  if (lVar5 != 0) {
    func_0x07b9e8d8(param_1,param_2,param_3,lVar5,0);
    lVar5 = func_0x07b868bc(param_4,0);
    if (cRam0000000008d6b4d4 == '\0') {
      func_0x03b38a70(PTR_DAT_08795380);
      cRam0000000008d6b4d4 = '\x01';
    }
    if (lVar5 != 0) {
      if ((bRam0000000008d848e2 & 1) == 0) {
        func_0x03b38a70(PTR_DAT_0883b9b0,0);
        bRam0000000008d848e2 = 1;
      }
      if (lVar5 == 0) {
        func_0x03b38d18();
      }
      else {
        lVar5 = *(long *)(lVar5 + 0x10);
        if (lVar5 != 0) {
          if (pcRam0000000008d84978 == (code *)0x0) {
            pcRam0000000008d84978 = (code *)func_0x03b38a34(&UNK_019b2432);
          }
          plVar7 = (long *)(*pcRam0000000008d84978)(lVar5,apcStack_b0 + 0x10);
          return plVar7;
        }
      }
      func_0x07b90dfc();
      func_0x07b9df34();
      if (cRam0000000008d6b5aa == '\0') {
        func_0x03b38a70(PTR_DAT_08795068);
        cRam0000000008d6b5aa = '\x01';
      }
      uVar10 = *(undefined8 *)PTR_DAT_08795068;
      return (long *)0x0;
    }
  }
  auVar17 = func_0x03b38d18();
  plVar7 = auVar17._8_8_;
  lVar5 = auVar17._0_8_;
  ppcVar3 = &pcStack_90;
  pcStack_90 = il2cpp_Units_CoreUnit_Animator_UnitAnimatorController__SetSkinAnimator;
  if ((bRam0000000008d6dfaf & 1) == 0) {
    func_0x03b38a70(PTR_DAT_08794290);
    func_0x03b38a70(PTR_DAT_087a8f58);
    func_0x03b38a70(PTR_DAT_087a86d8);
    func_0x03b38a70(PTR_DAT_087a9728);
    func_0x03b38a70(PTR_DAT_087a8838);
    func_0x03b38a70(PTR_DAT_087af248);
    bRam0000000008d6dfaf = 1;
  }
  puVar2 = PTR_DAT_087af248;
  puVar1 = PTR_DAT_087a8838;
  plVar13 = (long *)(lVar5 + 0xa0);
  plVar14 = (long *)*plVar13;
  if (plVar14 != (long *)0x0) {
    uVar10 = func_0x03b38d08(*(undefined8 *)PTR_DAT_08794290);
    func_0x067ae0e4(uVar10,lVar5,*(undefined8 *)puVar2,0);
    lVar9 = *plVar14;
    uVar11 = (ulong)*(ushort *)(lVar9 + 0x12e);
    if (uVar11 != 0) {
      piVar12 = (int *)(*(long *)(lVar9 + 0xb0) + 8);
      do {
        if (*(long *)(piVar12 + -2) == *(long *)puVar1) {
          puVar6 = (undefined8 *)(lVar9 + (long)(*piVar12 + 0x10) * 0x10 + 0x138);
          goto LAB_04079d08;
        }
        uVar11 = uVar11 - 1;
        piVar12 = piVar12 + 4;
      } while (uVar11 != 0);
    }
    puVar6 = (undefined8 *)func_0x03b70e70(plVar14,*(long *)puVar1,0x10);
LAB_04079d08:
    (*(code *)*puVar6)(plVar14,uVar10,puVar6[1]);
    if ((plVar7 != (long *)0x0) && (*plVar13 != 0)) {
      lVar9 = *plVar7;
      uVar11 = (ulong)*(ushort *)(lVar9 + 0x12e);
      if (uVar11 != 0) {
        piVar12 = (int *)(*(long *)(lVar9 + 0xb0) + 8);
        do {
          if (*(long *)(piVar12 + -2) == *(long *)puVar1) {
            puVar6 = (undefined8 *)(lVar9 + (long)(*piVar12 + 3) * 0x10 + 0x138);
            goto LAB_04079d74;
          }
          uVar11 = uVar11 - 1;
          piVar12 = piVar12 + 4;
        } while (uVar11 != 0);
      }
      puVar6 = (undefined8 *)func_0x03b70e70(plVar7,*(long *)puVar1,3);
LAB_04079d74:
      plVar14 = (long *)(*(code *)*puVar6)(plVar7,puVar6[1]);
      plVar15 = (long *)*plVar13;
      if (plVar15 != (long *)0x0) {
        lVar9 = *plVar15;
        uVar11 = (ulong)*(ushort *)(lVar9 + 0x12e);
        if (uVar11 != 0) {
          piVar12 = (int *)(*(long *)(lVar9 + 0xb0) + 8);
          do {
            if (*(long *)(piVar12 + -2) == *(long *)puVar1) {
              puVar6 = (undefined8 *)(lVar9 + (long)(*piVar12 + 3) * 0x10 + 0x138);
              goto LAB_04079ddc;
            }
            uVar11 = uVar11 - 1;
            piVar12 = piVar12 + 4;
          } while (uVar11 != 0);
        }
        puVar6 = (undefined8 *)func_0x03b70e70(plVar15,*(long *)puVar1,3);
LAB_04079ddc:
        plVar15 = (long *)(*(code *)*puVar6)(plVar15,puVar6[1]);
        puVar2 = PTR_DAT_087a8f58;
        if (plVar15 != (long *)0x0) {
          lVar9 = *plVar15;
          uVar11 = (ulong)*(ushort *)(lVar9 + 0x12e);
          if (uVar11 != 0) {
            piVar12 = (int *)(*(long *)(lVar9 + 0xb0) + 8);
            do {
              if (*(long *)(piVar12 + -2) == *(long *)PTR_DAT_087a8f58) {
                puVar6 = (undefined8 *)(lVar9 + (long)(*piVar12 + 0x23) * 0x10 + 0x138);
                goto LAB_04079e48;
              }
              uVar11 = uVar11 - 1;
              piVar12 = piVar12 + 4;
            } while (uVar11 != 0);
          }
          puVar6 = (undefined8 *)func_0x03b70e70(plVar15,*(long *)PTR_DAT_087a8f58,0x23);
LAB_04079e48:
          uVar10 = (*(code *)*puVar6)(plVar15,puVar6[1]);
          if (plVar14 != (long *)0x0) {
            lVar9 = *plVar14;
            uVar11 = (ulong)*(ushort *)(lVar9 + 0x12e);
            if (uVar11 != 0) {
              piVar12 = (int *)(*(long *)(lVar9 + 0xb0) + 8);
              do {
                if (*(long *)(piVar12 + -2) == *(long *)puVar2) {
                  puVar6 = (undefined8 *)(lVar9 + (long)(*piVar12 + 0x24) * 0x10 + 0x138);
                  goto LAB_04079eac;
                }
                uVar11 = uVar11 - 1;
                piVar12 = piVar12 + 4;
              } while (uVar11 != 0);
            }
            puVar6 = (undefined8 *)func_0x03b70e70(plVar14,*(long *)puVar2,0x24);
LAB_04079eac:
            (*(code *)*puVar6)(plVar14,uVar10,puVar6[1]);
            lVar9 = *plVar7;
            uVar11 = (ulong)*(ushort *)(lVar9 + 0x12e);
            if (uVar11 != 0) {
              piVar12 = (int *)(*(long *)(lVar9 + 0xb0) + 8);
              do {
                if (*(long *)(piVar12 + -2) == *(long *)puVar1) {
                  puVar6 = (undefined8 *)(lVar9 + (long)(*piVar12 + 6) * 0x10 + 0x138);
                  goto LAB_04079f0c;
                }
                uVar11 = uVar11 - 1;
                piVar12 = piVar12 + 4;
              } while (uVar11 != 0);
            }
            puVar6 = (undefined8 *)func_0x03b70e70(plVar7,*(long *)puVar1,6);
LAB_04079f0c:
            plVar14 = (long *)(*(code *)*puVar6)(plVar7,puVar6[1]);
            puVar2 = PTR_DAT_087a9728;
            if (plVar14 != (long *)0x0) {
              lVar9 = *plVar14;
              uVar11 = (ulong)*(ushort *)(lVar9 + 0x12e);
              if (uVar11 != 0) {
                piVar12 = (int *)(*(long *)(lVar9 + 0xb0) + 8);
                do {
                  if (*(long *)(piVar12 + -2) == *(long *)PTR_DAT_087a9728) {
                    puVar6 = (undefined8 *)(lVar9 + (long)(*piVar12 + 3) * 0x10 + 0x138);
                    goto LAB_04079f78;
                  }
                  uVar11 = uVar11 - 1;
                  piVar12 = piVar12 + 4;
                } while (uVar11 != 0);
              }
              puVar6 = (undefined8 *)func_0x03b70e70(plVar14,*(long *)PTR_DAT_087a9728,3);
LAB_04079f78:
              plVar14 = (long *)(*(code *)*puVar6)(plVar14,puVar6[1]);
              plVar15 = (long *)*plVar13;
              if (plVar15 != (long *)0x0) {
                lVar9 = *plVar15;
                uVar11 = (ulong)*(ushort *)(lVar9 + 0x12e);
                if (uVar11 != 0) {
                  piVar12 = (int *)(*(long *)(lVar9 + 0xb0) + 8);
                  do {
                    if (*(long *)(piVar12 + -2) == *(long *)puVar1) {
                      puVar6 = (undefined8 *)(lVar9 + (long)(*piVar12 + 6) * 0x10 + 0x138);
                      goto LAB_04079fe0;
                    }
                    uVar11 = uVar11 - 1;
                    piVar12 = piVar12 + 4;
                  } while (uVar11 != 0);
                }
                puVar6 = (undefined8 *)func_0x03b70e70(plVar15,*(long *)puVar1,6);
LAB_04079fe0:
                plVar15 = (long *)(*(code *)*puVar6)(plVar15,puVar6[1]);
                if (plVar15 != (long *)0x0) {
                  lVar9 = *plVar15;
                  uVar11 = (ulong)*(ushort *)(lVar9 + 0x12e);
                  if (uVar11 != 0) {
                    piVar12 = (int *)(*(long *)(lVar9 + 0xb0) + 8);
                    do {
                      if (*(long *)(piVar12 + -2) == *(long *)puVar2) {
                        puVar6 = (undefined8 *)(lVar9 + (long)(*piVar12 + 3) * 0x10 + 0x138);
                        goto LAB_0407a044;
                      }
                      uVar11 = uVar11 - 1;
                      piVar12 = piVar12 + 4;
                    } while (uVar11 != 0);
                  }
                  puVar6 = (undefined8 *)func_0x03b70e70(plVar15,*(long *)puVar2,3);
LAB_0407a044:
                  plVar15 = (long *)(*(code *)*puVar6)(plVar15,puVar6[1]);
                  puVar1 = PTR_DAT_087a86d8;
                  if (plVar15 != (long *)0x0) {
                    lVar9 = *plVar15;
                    uVar11 = (ulong)*(ushort *)(lVar9 + 0x12e);
                    if (uVar11 != 0) {
                      piVar12 = (int *)(*(long *)(lVar9 + 0xb0) + 8);
                      do {
                        if (*(long *)(piVar12 + -2) == *(long *)PTR_DAT_087a86d8) {
                          puVar6 = (undefined8 *)(lVar9 + (long)*piVar12 * 0x10 + 0x138);
                          goto LAB_0407a0ac;
                        }
                        uVar11 = uVar11 - 1;
                        piVar12 = piVar12 + 4;
                      } while (uVar11 != 0);
                    }
                    puVar6 = (undefined8 *)func_0x03b70e70(plVar15,*(long *)PTR_DAT_087a86d8,0);
LAB_0407a0ac:
                    uVar4 = (*(code *)*puVar6)(plVar15,puVar6[1]);
                    if (plVar14 != (long *)0x0) {
                      lVar5 = *plVar14;
                      uVar11 = (ulong)*(ushort *)(lVar5 + 0x12e);
                      if (uVar11 != 0) {
                        piVar12 = (int *)(*(long *)(lVar5 + 0xb0) + 8);
                        do {
                          if (*(long *)(piVar12 + -2) == *(long *)puVar1) {
                            puVar6 = (undefined8 *)(lVar5 + (long)(*piVar12 + 1) * 0x10 + 0x138);
                            goto LAB_0407a110;
                          }
                          uVar11 = uVar11 - 1;
                          piVar12 = piVar12 + 4;
                        } while (uVar11 != 0);
                      }
                      puVar6 = (undefined8 *)func_0x03b70e70(plVar14,*(long *)puVar1,1);
LAB_0407a110:
                      (*(code *)*puVar6)(plVar14,uVar4 & 1,puVar6[1]);
                      goto LAB_0407a120;
                    }
                  }
                }
              }
            }
          }
        }
      }
      lVar9 = func_0x03b38d18();
      ppcVar3 = apcStack_b0;
      apcStack_b0[0] = il2cpp_Units_CoreUnit_Animator_UnitAnimatorController__get_Style;
      plStack_a0 = plVar13;
      lStack_98 = lVar5;
      if ((bRam0000000008d6dfb0 & 1) == 0) {
        func_0x03b38a70(PTR_DAT_087a86e0);
        func_0x03b38a70(PTR_DAT_087a7d70);
        func_0x03b38a70(PTR_DAT_087a75f8);
        bRam0000000008d6dfb0 = 1;
      }
      plVar7 = *(long **)(lVar9 + 0x60);
      if (plVar7 != (long *)0x0) {
        lVar5 = *plVar7;
        uVar11 = (ulong)*(ushort *)(lVar5 + 0x12e);
        if (uVar11 != 0) {
          piVar12 = (int *)(*(long *)(lVar5 + 0xb0) + 8);
          do {
            if (*(long *)(piVar12 + -2) == *(long *)PTR_DAT_087a75f8) {
              puVar6 = (undefined8 *)(lVar5 + (long)(*piVar12 + 0xd) * 0x10 + 0x138);
              goto LAB_0407a3dc;
            }
            uVar11 = uVar11 - 1;
            piVar12 = piVar12 + 4;
          } while (uVar11 != 0);
        }
        puVar6 = (undefined8 *)func_0x03b70e70(plVar7,*(long *)PTR_DAT_087a75f8,0xd);
LAB_0407a3dc:
        plVar7 = (long *)(*(code *)*puVar6)(plVar7,puVar6[1]);
        if (plVar7 != (long *)0x0) {
          lVar5 = *plVar7;
          uVar11 = (ulong)*(ushort *)(lVar5 + 0x12e);
          if (uVar11 != 0) {
            piVar12 = (int *)(*(long *)(lVar5 + 0xb0) + 8);
            do {
              if (*(long *)(piVar12 + -2) == *(long *)PTR_DAT_087a7d70) {
                puVar6 = (undefined8 *)(lVar5 + (long)(*piVar12 + 5) * 0x10 + 0x138);
                goto LAB_0407a448;
              }
              uVar11 = uVar11 - 1;
              piVar12 = piVar12 + 4;
            } while (uVar11 != 0);
          }
          puVar6 = (undefined8 *)func_0x03b70e70(plVar7,*(long *)PTR_DAT_087a7d70,5);
LAB_0407a448:
          plVar7 = (long *)(*(code *)*puVar6)(plVar7,puVar6[1]);
          if (plVar7 != (long *)0x0) {
            lVar5 = *plVar7;
            uVar11 = (ulong)*(ushort *)(lVar5 + 0x12e);
            if (uVar11 != 0) {
              piVar12 = (int *)(*(long *)(lVar5 + 0xb0) + 8);
              do {
                if (*(long *)(piVar12 + -2) == *(long *)PTR_DAT_087a86e0) {
                  puVar6 = (undefined8 *)(lVar5 + (long)*piVar12 * 0x10 + 0x138);
                  goto LAB_0407a4b0;
                }
                uVar11 = uVar11 - 1;
                piVar12 = piVar12 + 4;
              } while (uVar11 != 0);
            }
            puVar6 = (undefined8 *)func_0x03b70e70(plVar7,*(long *)PTR_DAT_087a86e0,0);
LAB_0407a4b0:
            uVar11 = (*(code *)*puVar6)(plVar7,puVar6[1]);
            if (((uVar11 & 1) != 0) || (plVar7 = *(long **)(lVar9 + 0x90), plVar7 == (long *)0x0)) {
              plVar7 = *(long **)(lVar9 + 0x88);
            }
            return plVar7;
          }
        }
      }
      pcVar16 = il2cpp_Units_CoreUnit_Animator_UnitAnimatorController__SetCharacterSkinId;
      auVar17 = func_0x03b38d18();
      plVar13 = (long *)(auVar17._0_8_ + 0x80);
      *plVar13 = auVar17._8_8_;
      goto SUB_03b38a1c;
    }
  }
LAB_0407a120:
  *plVar13 = (long)plVar7;
  pcVar16 = (code *)0x407a130;
SUB_03b38a1c:
  if (iRam0000000008fa0450 != 0) {
    *(code **)((long)ppcVar3 + -0x10) = pcVar16;
    plVar13 = (long *)func_0x03c271b0(1L << ((ulong)plVar13 >> 0xc & 0x3f),
                                      ((ulong)plVar13 >> 0x12 & 0x7fff) * 8 + 0x8dd4428);
  }
  return plVar13;
}


