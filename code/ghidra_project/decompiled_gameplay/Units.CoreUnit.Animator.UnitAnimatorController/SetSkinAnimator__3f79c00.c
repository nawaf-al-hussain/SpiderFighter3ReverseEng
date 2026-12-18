// Units.CoreUnit.Animator.UnitAnimatorController::SetSkinAnimator
// ELF VA: 0x3f79c00  (Ghidra address 0x4079c00, image base 0x100000)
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

long * il2cpp_Units_CoreUnit_Animator_UnitAnimatorController__SetSkinAnimator
                 (long param_1,long *param_2)

{
  undefined *puVar1;
  undefined *puVar2;
  code **ppcVar3;
  uint uVar4;
  undefined8 uVar5;
  undefined8 *puVar6;
  long lVar7;
  long lVar8;
  ulong uVar9;
  int *piVar10;
  long *plVar11;
  long *plVar12;
  long *plVar13;
  code *pcVar14;
  undefined1 auVar15 [16];
  code *apcStack_70 [2];
  long *plStack_60;
  code *pcStack_58;
  
  ppcVar3 = apcStack_70 + 4;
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
  plVar11 = (long *)(param_1 + 0xa0);
  plVar12 = (long *)*plVar11;
  if (plVar12 != (long *)0x0) {
    uVar5 = func_0x03b38d08(*(undefined8 *)PTR_DAT_08794290);
    func_0x067ae0e4(uVar5,param_1,*(undefined8 *)puVar2,0);
    lVar7 = *plVar12;
    uVar9 = (ulong)*(ushort *)(lVar7 + 0x12e);
    if (uVar9 != 0) {
      piVar10 = (int *)(*(long *)(lVar7 + 0xb0) + 8);
      do {
        if (*(long *)(piVar10 + -2) == *(long *)puVar1) {
          puVar6 = (undefined8 *)(lVar7 + (long)(*piVar10 + 0x10) * 0x10 + 0x138);
          goto LAB_04079d08;
        }
        uVar9 = uVar9 - 1;
        piVar10 = piVar10 + 4;
      } while (uVar9 != 0);
    }
    puVar6 = (undefined8 *)func_0x03b70e70(plVar12,*(long *)puVar1,0x10);
LAB_04079d08:
    (*(code *)*puVar6)(plVar12,uVar5,puVar6[1]);
    if ((param_2 != (long *)0x0) && (*plVar11 != 0)) {
      lVar7 = *param_2;
      uVar9 = (ulong)*(ushort *)(lVar7 + 0x12e);
      if (uVar9 != 0) {
        piVar10 = (int *)(*(long *)(lVar7 + 0xb0) + 8);
        do {
          if (*(long *)(piVar10 + -2) == *(long *)puVar1) {
            puVar6 = (undefined8 *)(lVar7 + (long)(*piVar10 + 3) * 0x10 + 0x138);
            goto LAB_04079d74;
          }
          uVar9 = uVar9 - 1;
          piVar10 = piVar10 + 4;
        } while (uVar9 != 0);
      }
      puVar6 = (undefined8 *)func_0x03b70e70(param_2,*(long *)puVar1,3);
LAB_04079d74:
      plVar12 = (long *)(*(code *)*puVar6)(param_2,puVar6[1]);
      plVar13 = (long *)*plVar11;
      if (plVar13 != (long *)0x0) {
        lVar7 = *plVar13;
        uVar9 = (ulong)*(ushort *)(lVar7 + 0x12e);
        if (uVar9 != 0) {
          piVar10 = (int *)(*(long *)(lVar7 + 0xb0) + 8);
          do {
            if (*(long *)(piVar10 + -2) == *(long *)puVar1) {
              puVar6 = (undefined8 *)(lVar7 + (long)(*piVar10 + 3) * 0x10 + 0x138);
              goto LAB_04079ddc;
            }
            uVar9 = uVar9 - 1;
            piVar10 = piVar10 + 4;
          } while (uVar9 != 0);
        }
        puVar6 = (undefined8 *)func_0x03b70e70(plVar13,*(long *)puVar1,3);
LAB_04079ddc:
        plVar13 = (long *)(*(code *)*puVar6)(plVar13,puVar6[1]);
        puVar2 = PTR_DAT_087a8f58;
        if (plVar13 != (long *)0x0) {
          lVar7 = *plVar13;
          uVar9 = (ulong)*(ushort *)(lVar7 + 0x12e);
          if (uVar9 != 0) {
            piVar10 = (int *)(*(long *)(lVar7 + 0xb0) + 8);
            do {
              if (*(long *)(piVar10 + -2) == *(long *)PTR_DAT_087a8f58) {
                puVar6 = (undefined8 *)(lVar7 + (long)(*piVar10 + 0x23) * 0x10 + 0x138);
                goto LAB_04079e48;
              }
              uVar9 = uVar9 - 1;
              piVar10 = piVar10 + 4;
            } while (uVar9 != 0);
          }
          puVar6 = (undefined8 *)func_0x03b70e70(plVar13,*(long *)PTR_DAT_087a8f58,0x23);
LAB_04079e48:
          uVar5 = (*(code *)*puVar6)(plVar13,puVar6[1]);
          if (plVar12 != (long *)0x0) {
            lVar7 = *plVar12;
            uVar9 = (ulong)*(ushort *)(lVar7 + 0x12e);
            if (uVar9 != 0) {
              piVar10 = (int *)(*(long *)(lVar7 + 0xb0) + 8);
              do {
                if (*(long *)(piVar10 + -2) == *(long *)puVar2) {
                  puVar6 = (undefined8 *)(lVar7 + (long)(*piVar10 + 0x24) * 0x10 + 0x138);
                  goto LAB_04079eac;
                }
                uVar9 = uVar9 - 1;
                piVar10 = piVar10 + 4;
              } while (uVar9 != 0);
            }
            puVar6 = (undefined8 *)func_0x03b70e70(plVar12,*(long *)puVar2,0x24);
LAB_04079eac:
            (*(code *)*puVar6)(plVar12,uVar5,puVar6[1]);
            lVar7 = *param_2;
            uVar9 = (ulong)*(ushort *)(lVar7 + 0x12e);
            if (uVar9 != 0) {
              piVar10 = (int *)(*(long *)(lVar7 + 0xb0) + 8);
              do {
                if (*(long *)(piVar10 + -2) == *(long *)puVar1) {
                  puVar6 = (undefined8 *)(lVar7 + (long)(*piVar10 + 6) * 0x10 + 0x138);
                  goto LAB_04079f0c;
                }
                uVar9 = uVar9 - 1;
                piVar10 = piVar10 + 4;
              } while (uVar9 != 0);
            }
            puVar6 = (undefined8 *)func_0x03b70e70(param_2,*(long *)puVar1,6);
LAB_04079f0c:
            plVar12 = (long *)(*(code *)*puVar6)(param_2,puVar6[1]);
            puVar2 = PTR_DAT_087a9728;
            if (plVar12 != (long *)0x0) {
              lVar7 = *plVar12;
              uVar9 = (ulong)*(ushort *)(lVar7 + 0x12e);
              if (uVar9 != 0) {
                piVar10 = (int *)(*(long *)(lVar7 + 0xb0) + 8);
                do {
                  if (*(long *)(piVar10 + -2) == *(long *)PTR_DAT_087a9728) {
                    puVar6 = (undefined8 *)(lVar7 + (long)(*piVar10 + 3) * 0x10 + 0x138);
                    goto LAB_04079f78;
                  }
                  uVar9 = uVar9 - 1;
                  piVar10 = piVar10 + 4;
                } while (uVar9 != 0);
              }
              puVar6 = (undefined8 *)func_0x03b70e70(plVar12,*(long *)PTR_DAT_087a9728,3);
LAB_04079f78:
              plVar12 = (long *)(*(code *)*puVar6)(plVar12,puVar6[1]);
              plVar13 = (long *)*plVar11;
              if (plVar13 != (long *)0x0) {
                lVar7 = *plVar13;
                uVar9 = (ulong)*(ushort *)(lVar7 + 0x12e);
                if (uVar9 != 0) {
                  piVar10 = (int *)(*(long *)(lVar7 + 0xb0) + 8);
                  do {
                    if (*(long *)(piVar10 + -2) == *(long *)puVar1) {
                      puVar6 = (undefined8 *)(lVar7 + (long)(*piVar10 + 6) * 0x10 + 0x138);
                      goto LAB_04079fe0;
                    }
                    uVar9 = uVar9 - 1;
                    piVar10 = piVar10 + 4;
                  } while (uVar9 != 0);
                }
                puVar6 = (undefined8 *)func_0x03b70e70(plVar13,*(long *)puVar1,6);
LAB_04079fe0:
                plVar13 = (long *)(*(code *)*puVar6)(plVar13,puVar6[1]);
                if (plVar13 != (long *)0x0) {
                  lVar7 = *plVar13;
                  uVar9 = (ulong)*(ushort *)(lVar7 + 0x12e);
                  if (uVar9 != 0) {
                    piVar10 = (int *)(*(long *)(lVar7 + 0xb0) + 8);
                    do {
                      if (*(long *)(piVar10 + -2) == *(long *)puVar2) {
                        puVar6 = (undefined8 *)(lVar7 + (long)(*piVar10 + 3) * 0x10 + 0x138);
                        goto LAB_0407a044;
                      }
                      uVar9 = uVar9 - 1;
                      piVar10 = piVar10 + 4;
                    } while (uVar9 != 0);
                  }
                  puVar6 = (undefined8 *)func_0x03b70e70(plVar13,*(long *)puVar2,3);
LAB_0407a044:
                  plVar13 = (long *)(*(code *)*puVar6)(plVar13,puVar6[1]);
                  puVar1 = PTR_DAT_087a86d8;
                  if (plVar13 != (long *)0x0) {
                    lVar7 = *plVar13;
                    uVar9 = (ulong)*(ushort *)(lVar7 + 0x12e);
                    if (uVar9 != 0) {
                      piVar10 = (int *)(*(long *)(lVar7 + 0xb0) + 8);
                      do {
                        if (*(long *)(piVar10 + -2) == *(long *)PTR_DAT_087a86d8) {
                          puVar6 = (undefined8 *)(lVar7 + (long)*piVar10 * 0x10 + 0x138);
                          goto LAB_0407a0ac;
                        }
                        uVar9 = uVar9 - 1;
                        piVar10 = piVar10 + 4;
                      } while (uVar9 != 0);
                    }
                    puVar6 = (undefined8 *)func_0x03b70e70(plVar13,*(long *)PTR_DAT_087a86d8,0);
LAB_0407a0ac:
                    uVar4 = (*(code *)*puVar6)(plVar13,puVar6[1]);
                    if (plVar12 != (long *)0x0) {
                      lVar7 = *plVar12;
                      uVar9 = (ulong)*(ushort *)(lVar7 + 0x12e);
                      if (uVar9 != 0) {
                        piVar10 = (int *)(*(long *)(lVar7 + 0xb0) + 8);
                        do {
                          if (*(long *)(piVar10 + -2) == *(long *)puVar1) {
                            puVar6 = (undefined8 *)(lVar7 + (long)(*piVar10 + 1) * 0x10 + 0x138);
                            goto LAB_0407a110;
                          }
                          uVar9 = uVar9 - 1;
                          piVar10 = piVar10 + 4;
                        } while (uVar9 != 0);
                      }
                      puVar6 = (undefined8 *)func_0x03b70e70(plVar12,*(long *)puVar1,1);
LAB_0407a110:
                      (*(code *)*puVar6)(plVar12,uVar4 & 1,puVar6[1]);
                      goto LAB_0407a120;
                    }
                  }
                }
              }
            }
          }
        }
      }
      lVar7 = func_0x03b38d18();
      ppcVar3 = apcStack_70;
      apcStack_70[0] = il2cpp_Units_CoreUnit_Animator_UnitAnimatorController__get_Style;
      plStack_60 = plVar11;
      pcStack_58 = (code *)param_1;
      if ((bRam0000000008d6dfb0 & 1) == 0) {
        func_0x03b38a70(PTR_DAT_087a86e0);
        func_0x03b38a70(PTR_DAT_087a7d70);
        func_0x03b38a70(PTR_DAT_087a75f8);
        bRam0000000008d6dfb0 = 1;
      }
      plVar11 = *(long **)(lVar7 + 0x60);
      if (plVar11 != (long *)0x0) {
        lVar8 = *plVar11;
        uVar9 = (ulong)*(ushort *)(lVar8 + 0x12e);
        if (uVar9 != 0) {
          piVar10 = (int *)(*(long *)(lVar8 + 0xb0) + 8);
          do {
            if (*(long *)(piVar10 + -2) == *(long *)PTR_DAT_087a75f8) {
              puVar6 = (undefined8 *)(lVar8 + (long)(*piVar10 + 0xd) * 0x10 + 0x138);
              goto LAB_0407a3dc;
            }
            uVar9 = uVar9 - 1;
            piVar10 = piVar10 + 4;
          } while (uVar9 != 0);
        }
        puVar6 = (undefined8 *)func_0x03b70e70(plVar11,*(long *)PTR_DAT_087a75f8,0xd);
LAB_0407a3dc:
        plVar11 = (long *)(*(code *)*puVar6)(plVar11,puVar6[1]);
        if (plVar11 != (long *)0x0) {
          lVar8 = *plVar11;
          uVar9 = (ulong)*(ushort *)(lVar8 + 0x12e);
          if (uVar9 != 0) {
            piVar10 = (int *)(*(long *)(lVar8 + 0xb0) + 8);
            do {
              if (*(long *)(piVar10 + -2) == *(long *)PTR_DAT_087a7d70) {
                puVar6 = (undefined8 *)(lVar8 + (long)(*piVar10 + 5) * 0x10 + 0x138);
                goto LAB_0407a448;
              }
              uVar9 = uVar9 - 1;
              piVar10 = piVar10 + 4;
            } while (uVar9 != 0);
          }
          puVar6 = (undefined8 *)func_0x03b70e70(plVar11,*(long *)PTR_DAT_087a7d70,5);
LAB_0407a448:
          plVar11 = (long *)(*(code *)*puVar6)(plVar11,puVar6[1]);
          if (plVar11 != (long *)0x0) {
            lVar8 = *plVar11;
            uVar9 = (ulong)*(ushort *)(lVar8 + 0x12e);
            if (uVar9 != 0) {
              piVar10 = (int *)(*(long *)(lVar8 + 0xb0) + 8);
              do {
                if (*(long *)(piVar10 + -2) == *(long *)PTR_DAT_087a86e0) {
                  puVar6 = (undefined8 *)(lVar8 + (long)*piVar10 * 0x10 + 0x138);
                  goto LAB_0407a4b0;
                }
                uVar9 = uVar9 - 1;
                piVar10 = piVar10 + 4;
              } while (uVar9 != 0);
            }
            puVar6 = (undefined8 *)func_0x03b70e70(plVar11,*(long *)PTR_DAT_087a86e0,0);
LAB_0407a4b0:
            uVar9 = (*(code *)*puVar6)(plVar11,puVar6[1]);
            if (((uVar9 & 1) != 0) || (plVar11 = *(long **)(lVar7 + 0x90), plVar11 == (long *)0x0))
            {
              plVar11 = *(long **)(lVar7 + 0x88);
            }
            return plVar11;
          }
        }
      }
      pcVar14 = il2cpp_Units_CoreUnit_Animator_UnitAnimatorController__SetCharacterSkinId;
      auVar15 = func_0x03b38d18();
      plVar11 = (long *)(auVar15._0_8_ + 0x80);
      *plVar11 = auVar15._8_8_;
      goto SUB_03b38a1c;
    }
  }
LAB_0407a120:
  *plVar11 = (long)param_2;
  pcVar14 = (code *)0x407a130;
SUB_03b38a1c:
  if (iRam0000000008fa0450 != 0) {
    *(code **)((long)ppcVar3 + -0x10) = pcVar14;
    plVar11 = (long *)func_0x03c271b0(1L << ((ulong)plVar11 >> 0xc & 0x3f),
                                      ((ulong)plVar11 >> 0x12 & 0x7fff) * 8 + 0x8dd4428);
  }
  return plVar11;
}


