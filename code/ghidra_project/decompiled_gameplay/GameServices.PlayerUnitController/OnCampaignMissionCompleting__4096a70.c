// GameServices.PlayerUnitController::OnCampaignMissionCompleting
// ELF VA: 0x4096a70  (Ghidra address 0x4196a70, image base 0x100000)
// exported by scripts/ghidra/ExportGameplayDecomp.java (Ghidra headless)

/* WARNING: Possible PIC construction at 0x04198108: Changing call to branch */
/* WARNING: Possible PIC construction at 0x04198128: Changing call to branch */
/* WARNING: Possible PIC construction at 0x04198148: Changing call to branch */
/* WARNING: Possible PIC construction at 0x04198168: Changing call to branch */
/* WARNING: Possible PIC construction at 0x04198188: Changing call to branch */
/* WARNING: Possible PIC construction at 0x041981a8: Changing call to branch */
/* WARNING: Possible PIC construction at 0x041981c8: Changing call to branch */
/* WARNING: Possible PIC construction at 0x041981e8: Changing call to branch */
/* WARNING: Possible PIC construction at 0x04198208: Changing call to branch */
/* WARNING: Possible PIC construction at 0x04198228: Changing call to branch */
/* WARNING: Possible PIC construction at 0x04198248: Changing call to branch */
/* WARNING: Removing unreachable block (ram,0x0419822c) */
/* WARNING: Removing unreachable block (ram,0x0419820c) */
/* WARNING: Removing unreachable block (ram,0x041981ec) */
/* WARNING: Removing unreachable block (ram,0x041981cc) */
/* WARNING: Removing unreachable block (ram,0x041981ac) */
/* WARNING: Removing unreachable block (ram,0x0419818c) */
/* WARNING: Removing unreachable block (ram,0x0419816c) */
/* WARNING: Removing unreachable block (ram,0x0419814c) */
/* WARNING: Removing unreachable block (ram,0x0419812c) */
/* WARNING: Removing unreachable block (ram,0x0419810c) */
/* WARNING: Removing unreachable block (ram,0x0419824c) */

void il2cpp_GameServices_PlayerUnitController__OnCampaignMissionCompleting
               (undefined1 param_1 [16],undefined1 param_2 [16],undefined4 param_3,
               undefined4 param_4,long param_5,undefined8 param_6,undefined *param_7)

{
  int iVar1;
  undefined *puVar2;
  undefined *puVar3;
  undefined *puVar4;
  long **pplVar5;
  byte bVar6;
  undefined8 *puVar7;
  undefined8 uVar8;
  undefined8 uVar9;
  undefined8 uVar10;
  undefined8 uVar11;
  undefined8 *puVar12;
  long *plVar13;
  undefined *puVar14;
  long lVar15;
  long lVar16;
  ulong uVar17;
  undefined4 *puVar18;
  int *piVar19;
  long *plVar20;
  long *plVar21;
  undefined *puVar22;
  long *unaff_x21;
  long *plVar23;
  long *unaff_x22;
  long *plVar24;
  undefined *unaff_x23;
  undefined *unaff_x24;
  undefined *puVar25;
  undefined *unaff_x25;
  undefined *unaff_x26;
  undefined *unaff_x27;
  undefined *unaff_x28;
  undefined *puVar26;
  undefined8 unaff_x29;
  code *pcVar27;
  undefined4 uVar28;
  undefined4 uVar29;
  undefined4 uVar30;
  undefined1 auVar31 [16];
  undefined1 auVar32 [12];
  long *plStack_c0;
  long **pplStack_b8;
  code *pcStack_b0;
  long *plStack_a8;
  
  if ((bRam0000000008d6e8bf & 1) == 0) {
    func_0x03b38a70(PTR_DAT_087a75e8);
    func_0x03b38a70(PTR_DAT_087a75f0);
    func_0x03b38a70(PTR_DAT_087a75f8);
    bRam0000000008d6e8bf = 1;
  }
  plVar20 = *(long **)(param_5 + 0x40);
  if (plVar20 != (long *)0x0) {
    lVar15 = *plVar20;
    uVar17 = (ulong)*(ushort *)(lVar15 + 0x12e);
    if (uVar17 != 0) {
      piVar19 = (int *)(*(long *)(lVar15 + 0xb0) + 8);
      do {
        if (*(long *)(piVar19 + -2) == *(long *)PTR_DAT_087a75e8) {
          puVar7 = (undefined8 *)(lVar15 + (long)(*piVar19 + 4) * 0x10 + 0x138);
          goto LAB_04196b1c;
        }
        uVar17 = uVar17 - 1;
        piVar19 = piVar19 + 4;
      } while (uVar17 != 0);
    }
    param_7 = (undefined *)0x4;
    puVar7 = (undefined8 *)func_0x03b70e70(plVar20);
LAB_04196b1c:
    plVar20 = (long *)(*(code *)*puVar7)(plVar20,puVar7[1]);
    if (plVar20 != (long *)0x0) {
      lVar15 = *plVar20;
      uVar17 = (ulong)*(ushort *)(lVar15 + 0x12e);
      if (uVar17 != 0) {
        piVar19 = (int *)(*(long *)(lVar15 + 0xb0) + 8);
        do {
          if (*(long *)(piVar19 + -2) == *(long *)PTR_DAT_087a75f8) {
            puVar7 = (undefined8 *)(lVar15 + (long)(*piVar19 + 0x10) * 0x10 + 0x138);
            goto LAB_04196b88;
          }
          uVar17 = uVar17 - 1;
          piVar19 = piVar19 + 4;
        } while (uVar17 != 0);
      }
      param_7 = (undefined *)0x10;
      puVar7 = (undefined8 *)func_0x03b70e70(plVar20);
LAB_04196b88:
      plVar20 = (long *)(*(code *)*puVar7)(plVar20,puVar7[1]);
      if (cRam0000000008d6b4d7 == '\0') {
        func_0x03b38a70(PTR_DAT_08795068);
        cRam0000000008d6b4d7 = '\x01';
      }
      if (plVar20 != (long *)0x0) {
        lVar15 = *plVar20;
        puVar18 = *(undefined4 **)(*(long *)PTR_DAT_08795068 + 0xb8);
        uVar17 = (ulong)*(ushort *)(lVar15 + 0x12e);
        uVar29 = puVar18[1];
        uVar28 = puVar18[2];
        uVar30 = *puVar18;
        if (uVar17 != 0) {
          piVar19 = (int *)(*(long *)(lVar15 + 0xb0) + 8);
          do {
            if (*(long *)(piVar19 + -2) == *(long *)PTR_DAT_087a75f0) {
              puVar7 = (undefined8 *)(lVar15 + (long)(*piVar19 + 0x16) * 0x10 + 0x138);
              goto LAB_04196c2c;
            }
            uVar17 = uVar17 - 1;
            piVar19 = piVar19 + 4;
          } while (uVar17 != 0);
        }
        puVar7 = (undefined8 *)func_0x03b70e70(plVar20,*(long *)PTR_DAT_087a75f0,0x16);
LAB_04196c2c:
                    /* WARNING: Could not recover jumptable at 0x04196c50. Too many branches */
                    /* WARNING: Treating indirect jump as call */
        (*(code *)*puVar7)(uVar30,uVar29,uVar28,plVar20,puVar7[1]);
        return;
      }
    }
  }
  lVar15 = func_0x03b38d18();
  if ((bRam0000000008d6e8c0 & 1) == 0) {
    func_0x03b38a70(PTR_DAT_087a1930);
    bRam0000000008d6e8c0 = 1;
  }
  plVar20 = *(long **)(lVar15 + 0x50);
  if (plVar20 != (long *)0x0) {
    lVar15 = *plVar20;
    uVar17 = (ulong)*(ushort *)(lVar15 + 0x12e);
    if (uVar17 != 0) {
      piVar19 = (int *)(*(long *)(lVar15 + 0xb0) + 8);
      do {
        if (*(long *)(piVar19 + -2) == *(long *)PTR_DAT_087a1930) {
          puVar7 = (undefined8 *)(lVar15 + (long)(*piVar19 + 0xf) * 0x10 + 0x138);
          goto LAB_04196ce4;
        }
        uVar17 = uVar17 - 1;
        piVar19 = piVar19 + 4;
      } while (uVar17 != 0);
    }
    puVar7 = (undefined8 *)func_0x03b70e70(plVar20,*(long *)PTR_DAT_087a1930,0xf);
LAB_04196ce4:
                    /* WARNING: Could not recover jumptable at 0x04196cf4. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    (*(code *)*puVar7)(plVar20,puVar7[1]);
    return;
  }
  lVar15 = func_0x03b38d18();
  pcStack_b0 = il2cpp_GameServices_PlayerUnitController__NewCharacterSelected;
  if ((bRam0000000008d6e8c1 & 1) == 0) {
    func_0x03b38a70(PTR_DAT_087b5728);
    func_0x03b38a70(PTR_DAT_087b5730);
    func_0x03b38a70(PTR_DAT_087b5738);
    func_0x03b38a70(PTR_DAT_08794380);
    func_0x03b38a70(PTR_DAT_087b5740);
    func_0x03b38a70(PTR_DAT_087b5748);
    func_0x03b38a70(PTR_DAT_08794a08);
    func_0x03b38a70(PTR_DAT_087a75e8);
    func_0x03b38a70(PTR_DAT_087ad750);
    func_0x03b38a70(PTR_DAT_087a8fd8);
    func_0x03b38a70(PTR_DAT_087a75f8);
    func_0x03b38a70(PTR_DAT_087b5750);
    bRam0000000008d6e8c1 = 1;
  }
  puVar14 = PTR_DAT_087a75e8;
  plVar21 = *(long **)(lVar15 + 0x40);
  plStack_a8 = (long *)0x0;
  plVar20 = (long *)0x0;
  if (plVar21 != (long *)0x0) {
    lVar16 = *plVar21;
    uVar17 = (ulong)*(ushort *)(lVar16 + 0x12e);
    if (uVar17 != 0) {
      piVar19 = (int *)(*(long *)(lVar16 + 0xb0) + 8);
      do {
        if (*(long *)(piVar19 + -2) == *(long *)PTR_DAT_087a75e8) {
          puVar7 = (undefined8 *)(lVar16 + (long)(*piVar19 + 4) * 0x10 + 0x138);
          goto LAB_04196e24;
        }
        uVar17 = uVar17 - 1;
        piVar19 = piVar19 + 4;
      } while (uVar17 != 0);
    }
    param_7 = (undefined *)0x4;
    puVar7 = (undefined8 *)func_0x03b70e70(plVar21);
LAB_04196e24:
    lVar16 = (*(code *)*puVar7)(plVar21,puVar7[1]);
    if (lVar16 == 0) {
      return;
    }
    plVar20 = *(long **)(lVar15 + 0x40);
    unaff_x23 = puVar14;
    if (plVar20 != (long *)0x0) {
      lVar16 = *plVar20;
      uVar17 = (ulong)*(ushort *)(lVar16 + 0x12e);
      if (uVar17 != 0) {
        piVar19 = (int *)(*(long *)(lVar16 + 0xb0) + 8);
        do {
          if (*(long *)(piVar19 + -2) == *(long *)puVar14) {
            puVar7 = (undefined8 *)(lVar16 + (long)(*piVar19 + 4) * 0x10 + 0x138);
            goto LAB_04196e8c;
          }
          uVar17 = uVar17 - 1;
          piVar19 = piVar19 + 4;
        } while (uVar17 != 0);
      }
      param_7 = (undefined *)0x4;
      puVar7 = (undefined8 *)func_0x03b70e70(plVar20);
LAB_04196e8c:
      plVar21 = (long *)(*(code *)*puVar7)(plVar20,puVar7[1]);
      puVar25 = PTR_DAT_087a75f8;
      if (plVar21 != (long *)0x0) {
        lVar16 = *plVar21;
        uVar17 = (ulong)*(ushort *)(lVar16 + 0x12e);
        if (uVar17 != 0) {
          piVar19 = (int *)(*(long *)(lVar16 + 0xb0) + 8);
          do {
            if (*(long *)(piVar19 + -2) == *(long *)PTR_DAT_087a75f8) {
              puVar7 = (undefined8 *)(lVar16 + (long)(*piVar19 + 0x24) * 0x10 + 0x138);
              goto LAB_04196ef8;
            }
            uVar17 = uVar17 - 1;
            piVar19 = piVar19 + 4;
          } while (uVar17 != 0);
        }
        param_7 = (undefined *)0x24;
        puVar7 = (undefined8 *)func_0x03b70e70(plVar21);
LAB_04196ef8:
        (*(code *)*puVar7)(plVar21,puVar7[1]);
        puVar4 = PTR_DAT_087a8fd8;
        plVar20 = *(long **)(lVar15 + 0x58);
        unaff_x24 = puVar25;
        if (plVar20 != (long *)0x0) {
          lVar16 = *plVar20;
          uVar17 = (ulong)*(ushort *)(lVar16 + 0x12e);
          if (uVar17 != 0) {
            piVar19 = (int *)(*(long *)(lVar16 + 0xb0) + 8);
            do {
              if (*(long *)(piVar19 + -2) == *(long *)PTR_DAT_087a8fd8) {
                puVar7 = (undefined8 *)(lVar16 + (long)(*piVar19 + 0xb) * 0x10 + 0x138);
                goto LAB_04196f64;
              }
              uVar17 = uVar17 - 1;
              piVar19 = piVar19 + 4;
            } while (uVar17 != 0);
          }
          param_7 = (undefined *)0xb;
          puVar7 = (undefined8 *)func_0x03b70e70(plVar20);
LAB_04196f64:
          plVar21 = (long *)(*(code *)*puVar7)(plVar20,puVar7[1]);
          puVar26 = PTR_DAT_087b5750;
          puVar3 = PTR_DAT_087b5738;
          puVar2 = PTR_DAT_087b5730;
          puVar22 = PTR_DAT_087b5728;
          plVar23 = *(long **)(lVar15 + 0x40);
          unaff_x21 = (long *)0x0;
          unaff_x25 = puVar4;
          if (plVar23 != (long *)0x0) {
            lVar16 = *plVar23;
            uVar17 = (ulong)*(ushort *)(lVar16 + 0x12e);
            if (uVar17 != 0) {
              piVar19 = (int *)(*(long *)(lVar16 + 0xb0) + 8);
              do {
                if (*(long *)(piVar19 + -2) == *(long *)puVar14) {
                  puVar7 = (undefined8 *)(lVar16 + (long)(*piVar19 + 4) * 0x10 + 0x138);
                  goto LAB_04196fec;
                }
                uVar17 = uVar17 - 1;
                piVar19 = piVar19 + 4;
              } while (uVar17 != 0);
            }
            puVar7 = (undefined8 *)func_0x03b70e70(plVar23,*(long *)puVar14,4);
LAB_04196fec:
            uVar8 = (*(code *)*puVar7)(plVar23,puVar7[1]);
            unaff_x22 = (long *)func_0x03b38d08(*(undefined8 *)puVar3);
            func_0x04ffee94(unaff_x22,uVar8,*(undefined8 *)puVar26,0);
            param_7 = *(undefined **)puVar2;
            uVar8 = func_0x04a5fbb0(plVar21,unaff_x22);
            plVar23 = (long *)func_0x04a5df90(uVar8,*(undefined8 *)puVar22);
            unaff_x21 = *(long **)(lVar15 + 0x58);
            plVar20 = plVar21;
            unaff_x26 = puVar22;
            unaff_x27 = puVar2;
            unaff_x28 = puVar26;
            if (unaff_x21 != (long *)0x0) {
              lVar16 = *unaff_x21;
              uVar17 = (ulong)*(ushort *)(lVar16 + 0x12e);
              if (uVar17 != 0) {
                piVar19 = (int *)(*(long *)(lVar16 + 0xb0) + 8);
                do {
                  if (*(long *)(piVar19 + -2) == *(long *)puVar4) {
                    puVar7 = (undefined8 *)(lVar16 + (long)(*piVar19 + 0xd) * 0x10 + 0x138);
                    goto LAB_04197090;
                  }
                  uVar17 = uVar17 - 1;
                  piVar19 = piVar19 + 4;
                } while (uVar17 != 0);
              }
              param_7 = (undefined *)0xd;
              puVar7 = (undefined8 *)func_0x03b70e70(unaff_x21);
LAB_04197090:
              plVar21 = (long *)(*(code *)*puVar7)(unaff_x21,puVar7[1]);
              plVar20 = plVar23;
              if (plVar21 != (long *)0x0) {
                lVar16 = *plVar21;
                uVar17 = (ulong)*(ushort *)(lVar16 + 0x12e);
                if (uVar17 != 0) {
                  piVar19 = (int *)(*(long *)(lVar16 + 0xb0) + 8);
                  do {
                    if (*(long *)(piVar19 + -2) == *(long *)PTR_DAT_087b5740) {
                      puVar7 = (undefined8 *)(lVar16 + (long)*piVar19 * 0x10 + 0x138);
                      goto LAB_041970f8;
                    }
                    uVar17 = uVar17 - 1;
                    piVar19 = piVar19 + 4;
                  } while (uVar17 != 0);
                }
                param_7 = (undefined *)0x0;
                puVar7 = (undefined8 *)func_0x03b70e70(plVar21);
LAB_041970f8:
                unaff_x26 = PTR_DAT_087b5748;
                unaff_x27 = PTR_DAT_087ad750;
                unaff_x25 = PTR_DAT_08794a08;
                plStack_a8 = (long *)(*(code *)*puVar7)(plVar21,puVar7[1]);
                pplStack_b8 = &plStack_a8;
                plStack_c0 = (long *)0x0;
                while (unaff_x21 = plStack_a8, plStack_a8 != (long *)0x0) {
                  lVar16 = *plStack_a8;
                  uVar17 = (ulong)*(ushort *)(lVar16 + 0x12e);
                  if (uVar17 != 0) {
                    piVar19 = (int *)(*(long *)(lVar16 + 0xb0) + 8);
                    do {
                      if (*(long *)(piVar19 + -2) == *(long *)unaff_x25) {
                        puVar7 = (undefined8 *)(lVar16 + (long)*piVar19 * 0x10 + 0x138);
                        goto LAB_0419717c;
                      }
                      uVar17 = uVar17 - 1;
                      piVar19 = piVar19 + 4;
                    } while (uVar17 != 0);
                  }
                  param_7 = (undefined *)0x0;
                  puVar7 = (undefined8 *)func_0x03b70e70(plStack_a8);
LAB_0419717c:
                  uVar17 = (*(code *)*puVar7)(unaff_x21,puVar7[1]);
                  plVar21 = plStack_a8;
                  if ((uVar17 & 1) == 0) {
                    unaff_x21 = (long *)0x0;
                    unaff_x23 = (undefined *)0x5;
                    pplVar5 = &plStack_a8;
                    goto LAB_04197330;
                  }
                  unaff_x21 = plStack_a8;
                  if (plStack_a8 == (long *)0x0) goto LAB_041973dc;
                  lVar16 = *plStack_a8;
                  uVar17 = (ulong)*(ushort *)(lVar16 + 0x12e);
                  if (uVar17 != 0) {
                    piVar19 = (int *)(*(long *)(lVar16 + 0xb0) + 8);
                    do {
                      if (*(long *)(piVar19 + -2) == *(long *)unaff_x26) {
                        puVar7 = (undefined8 *)(lVar16 + (long)*piVar19 * 0x10 + 0x138);
                        goto LAB_041971e0;
                      }
                      uVar17 = uVar17 - 1;
                      piVar19 = piVar19 + 4;
                    } while (uVar17 != 0);
                  }
                  param_7 = (undefined *)0x0;
                  puVar7 = (undefined8 *)func_0x03b70e70(plStack_a8);
LAB_041971e0:
                  unaff_x21 = (long *)(*(code *)*puVar7)(plVar21,puVar7[1]);
                  plVar24 = *(long **)(lVar15 + 0x40);
                  unaff_x22 = (long *)0x0;
                  if (plVar24 == (long *)0x0) goto LAB_041973e0;
                  lVar16 = *plVar24;
                  uVar17 = (ulong)*(ushort *)(lVar16 + 0x12e);
                  if (uVar17 != 0) {
                    piVar19 = (int *)(*(long *)(lVar16 + 0xb0) + 8);
                    do {
                      if (*(long *)(piVar19 + -2) == *(long *)puVar14) {
                        puVar7 = (undefined8 *)(lVar16 + (long)(*piVar19 + 4) * 0x10 + 0x138);
                        goto LAB_04197248;
                      }
                      uVar17 = uVar17 - 1;
                      piVar19 = piVar19 + 4;
                    } while (uVar17 != 0);
                  }
                  param_7 = (undefined *)0x4;
                  puVar7 = (undefined8 *)func_0x03b70e70(plVar24);
LAB_04197248:
                  plVar21 = (long *)(*(code *)*puVar7)(plVar24,puVar7[1]);
                  unaff_x22 = (long *)0x0;
                  if (plVar21 == (long *)0x0) goto LAB_041973d8;
                  lVar16 = *plVar21;
                  uVar17 = (ulong)*(ushort *)(lVar16 + 0x12e);
                  if (uVar17 != 0) {
                    piVar19 = (int *)(*(long *)(lVar16 + 0xb0) + 8);
                    do {
                      if (*(long *)(piVar19 + -2) == *(long *)puVar25) {
                        puVar7 = (undefined8 *)(lVar16 + (long)(*piVar19 + 0x1a) * 0x10 + 0x138);
                        goto LAB_041972ac;
                      }
                      uVar17 = uVar17 - 1;
                      piVar19 = piVar19 + 4;
                    } while (uVar17 != 0);
                  }
                  param_7 = (undefined *)0x1a;
                  puVar7 = (undefined8 *)func_0x03b70e70(plVar21);
LAB_041972ac:
                  unaff_x22 = (long *)(*(code *)*puVar7)(plVar21,puVar7[1]);
                  if (unaff_x22 == (long *)0x0) goto LAB_041973e4;
                  lVar16 = *unaff_x22;
                  uVar17 = (ulong)*(ushort *)(lVar16 + 0x12e);
                  if (uVar17 != 0) {
                    piVar19 = (int *)(*(long *)(lVar16 + 0xb0) + 8);
                    do {
                      if (*(long *)(piVar19 + -2) == *(long *)unaff_x27) {
                        puVar7 = (undefined8 *)(lVar16 + (long)(*piVar19 + 4) * 0x10 + 0x138);
                        goto LAB_04197310;
                      }
                      uVar17 = uVar17 - 1;
                      piVar19 = piVar19 + 4;
                    } while (uVar17 != 0);
                  }
                  puVar7 = (undefined8 *)func_0x03b70e70(unaff_x22,*(long *)unaff_x27,4);
LAB_04197310:
                  param_7 = (undefined *)puVar7[1];
                  (*(code *)*puVar7)(unaff_x22,unaff_x21);
                }
                func_0x03b38d18();
LAB_041973d8:
                func_0x03b38d18();
LAB_041973dc:
                func_0x03b38d18();
                plVar21 = unaff_x21;
LAB_041973e0:
                unaff_x21 = plVar21;
                func_0x03b38d18();
LAB_041973e4:
                func_0x03b38d18();
              }
            }
          }
        }
      }
    }
  }
  func_0x03b38d18();
  plVar23 = plVar20;
  puVar25 = unaff_x24;
  puVar26 = unaff_x28;
  while( true ) {
    auVar32 = func_0x03b38d10(unaff_x21);
    puVar14 = auVar32._0_8_;
    if (auVar32._8_4_ != 1) break;
    puVar7 = (undefined8 *)func_0x0825eb20(puVar14);
    unaff_x21 = (long *)*puVar7;
    plStack_c0 = unaff_x21;
    func_0x0825eb30();
    unaff_x23 = (undefined *)0x0;
    pplVar5 = pplStack_b8;
LAB_04197330:
    unaff_x22 = *pplVar5;
    if (unaff_x22 != (long *)0x0) {
      lVar16 = *unaff_x22;
      uVar17 = (ulong)*(ushort *)(lVar16 + 0x12e);
      if (uVar17 != 0) {
        piVar19 = (int *)(*(long *)(lVar16 + 0xb0) + 8);
        do {
          if (*(long *)(piVar19 + -2) == *(long *)PTR_DAT_08794380) {
            puVar7 = (undefined8 *)(lVar16 + (long)*piVar19 * 0x10 + 0x138);
            goto LAB_0419738c;
          }
          uVar17 = uVar17 - 1;
          piVar19 = piVar19 + 4;
        } while (uVar17 != 0);
      }
      param_7 = (undefined *)0x0;
      puVar7 = (undefined8 *)func_0x03b70e70(unaff_x22);
LAB_0419738c:
      (*(code *)*puVar7)(unaff_x22,puVar7[1]);
    }
    if (unaff_x21 == (long *)0x0) {
      if (((int)unaff_x23 == 5) || ((int)unaff_x23 == 0)) {
        il2cpp_GameServices_PlayerUnitController__RebuildCharacter(lVar15,plVar23);
      }
      return;
    }
  }
  func_0x036906d4(&plStack_c0);
  func_0x03c2743c(puVar14);
  pcVar27 = il2cpp_GameServices_PlayerUnitController__RebuildCharacter;
  auVar31 = func_0x03690690();
  pplVar5 = &plStack_c0;
  do {
    *(code **)((long)pplVar5 + -0x30) = pcVar27;
    *(long *)((long)pplVar5 + -0x28) = auVar31._0_8_;
    *(long **)((long)pplVar5 + -0x20) = unaff_x22;
    *(undefined **)((long)pplVar5 + -0x18) = puVar14;
    *(long **)((long)pplVar5 + -0x10) = plVar23;
    *(long *)((long)pplVar5 + -8) = lVar15;
    *(long *)((long)pplVar5 + -0x38) = auVar31._8_8_;
    if ((bRam0000000008d6e8c2 & 1) == 0) {
      func_0x03b38a70(PTR_DAT_087a1930);
      func_0x03b38a70(PTR_DAT_087b5758);
      func_0x03b38a70(PTR_DAT_087a75e8);
      func_0x03b38a70(PTR_DAT_087a7d68);
      func_0x03b38a70(PTR_DAT_087a75f0);
      func_0x03b38a70(PTR_DAT_087a7d70);
      func_0x03b38a70(PTR_DAT_087a75f8);
      bRam0000000008d6e8c2 = 1;
    }
    plVar20 = *(long **)(auVar31._0_8_ + 0x40);
    *(undefined8 *)((long)pplVar5 + -0x40) = 0;
    *(undefined4 *)((long)pplVar5 + -0x48) = 0;
    *(undefined8 *)((long)pplVar5 + -0x58) = 0;
    *(undefined8 *)((long)pplVar5 + -0x50) = 0;
    *(undefined8 *)((long)pplVar5 + -0x60) = 0;
    *(undefined4 *)((long)pplVar5 + -0x68) = 0;
    if (plVar20 == (long *)0x0) {
      func_0x03b38d18();
      puVar4 = (undefined *)0x8d6e000;
LAB_041977d4:
      puVar22 = puVar4;
      func_0x03b38d18();
LAB_041977d8:
      func_0x03b38d18();
LAB_041977dc:
      func_0x03b38d18();
LAB_041977e0:
      func_0x03b38d18();
    }
    else {
      lVar15 = *plVar20;
      uVar17 = (ulong)*(ushort *)(lVar15 + 0x12e);
      if (uVar17 != 0) {
        piVar19 = (int *)(*(long *)(lVar15 + 0xb0) + 8);
        do {
          if (*(long *)(piVar19 + -2) == *(long *)PTR_DAT_087a75e8) {
            puVar7 = (undefined8 *)(lVar15 + (long)(*piVar19 + 4) * 0x10 + 0x138);
            goto LAB_04197550;
          }
          uVar17 = uVar17 - 1;
          piVar19 = piVar19 + 4;
        } while (uVar17 != 0);
      }
      param_7 = (undefined *)0x4;
      puVar7 = (undefined8 *)func_0x03b70e70(plVar20);
LAB_04197550:
      plVar20 = (long *)(*(code *)*puVar7)(plVar20,puVar7[1]);
      *(long **)((long)pplVar5 + -0x40) = plVar20;
      if (cRam0000000008d6b4d7 == '\0') {
        func_0x03b38a70(PTR_DAT_08795068);
        cRam0000000008d6b4d7 = '\x01';
      }
      uVar28 = *(undefined4 *)(*(undefined8 **)(*(long *)PTR_DAT_08795068 + 0xb8) + 1);
      *(undefined8 *)((long)pplVar5 + -0x50) = **(undefined8 **)(*(long *)PTR_DAT_08795068 + 0xb8);
      *(undefined4 *)((long)pplVar5 + -0x48) = uVar28;
      if (cRam0000000008d6b4d4 == '\0') {
        func_0x03b38a70(PTR_DAT_08795380);
        cRam0000000008d6b4d4 = '\x01';
      }
      puVar22 = PTR_DAT_087a75f8;
      *(undefined8 *)((long)pplVar5 + -0xa0) = 0;
      *(undefined1 **)((long)pplVar5 + -0x98) = (undefined1 *)((long)pplVar5 + -0x28);
      uVar9 = (*(undefined8 **)(*(long *)PTR_DAT_08795380 + 0xb8))[1];
      uVar8 = **(undefined8 **)(*(long *)PTR_DAT_08795380 + 0xb8);
      *(undefined1 **)((long)pplVar5 + -0x90) = (undefined1 *)((long)pplVar5 + -0x50);
      *(undefined1 **)((long)pplVar5 + -0x88) = (undefined1 *)((long)pplVar5 + -0x60);
      *(undefined8 *)((long)pplVar5 + -0x58) = uVar9;
      *(undefined8 *)((long)pplVar5 + -0x60) = uVar8;
      *(undefined1 **)((long)pplVar5 + -0x80) = (undefined1 *)((long)pplVar5 + -0x40);
      *(undefined1 **)((long)pplVar5 + -0x78) = (undefined1 *)((long)pplVar5 + -0x38);
      puVar4 = (undefined *)0x8d6b000;
      if (plVar20 == (long *)0x0) goto LAB_041977d4;
      lVar15 = *plVar20;
      uVar17 = (ulong)*(ushort *)(lVar15 + 0x12e);
      if (uVar17 != 0) {
        piVar19 = (int *)(*(long *)(lVar15 + 0xb0) + 8);
        do {
          if (*(long *)(piVar19 + -2) == *(long *)PTR_DAT_087a75f8) {
            puVar7 = (undefined8 *)(lVar15 + (long)(*piVar19 + 0x10) * 0x10 + 0x138);
            goto LAB_04197658;
          }
          uVar17 = uVar17 - 1;
          piVar19 = piVar19 + 4;
        } while (uVar17 != 0);
      }
      param_7 = (undefined *)0x10;
      puVar7 = (undefined8 *)func_0x03b70e70(plVar20);
LAB_04197658:
      plVar20 = (long *)(*(code *)*puVar7)(plVar20,puVar7[1]);
      puVar4 = PTR_DAT_087a75f0;
      if (plVar20 == (long *)0x0) goto LAB_041977d8;
      lVar15 = *plVar20;
      uVar17 = (ulong)*(ushort *)(lVar15 + 0x12e);
      if (uVar17 != 0) {
        piVar19 = (int *)(*(long *)(lVar15 + 0xb0) + 8);
        do {
          if (*(long *)(piVar19 + -2) == *(long *)PTR_DAT_087a75f0) {
            puVar7 = (undefined8 *)(lVar15 + (long)(*piVar19 + 0xe) * 0x10 + 0x138);
            goto LAB_041976c4;
          }
          uVar17 = uVar17 - 1;
          piVar19 = piVar19 + 4;
        } while (uVar17 != 0);
      }
      param_7 = (undefined *)0xe;
      puVar7 = (undefined8 *)func_0x03b70e70(plVar20);
LAB_041976c4:
      uVar29 = (*(code *)*puVar7)(plVar20,puVar7[1]);
      plVar20 = *(long **)((long)pplVar5 + -0x40);
      *(undefined4 *)((long)pplVar5 + -0x50) = uVar29;
      *(undefined4 *)((long)pplVar5 + -0x4c) = uVar28;
      *(undefined4 *)((long)pplVar5 + -0x48) = param_3;
      puVar14 = puVar4;
      if (plVar20 == (long *)0x0) goto LAB_041977dc;
      lVar15 = *plVar20;
      uVar17 = (ulong)*(ushort *)(lVar15 + 0x12e);
      if (uVar17 != 0) {
        piVar19 = (int *)(*(long *)(lVar15 + 0xb0) + 8);
        do {
          if (*(long *)(piVar19 + -2) == *(long *)puVar22) {
            puVar7 = (undefined8 *)(lVar15 + (long)(*piVar19 + 0x10) * 0x10 + 0x138);
            goto LAB_04197730;
          }
          uVar17 = uVar17 - 1;
          piVar19 = piVar19 + 4;
        } while (uVar17 != 0);
      }
      param_7 = (undefined *)0x10;
      puVar7 = (undefined8 *)func_0x03b70e70(plVar20);
LAB_04197730:
      plVar20 = (long *)(*(code *)*puVar7)(plVar20,puVar7[1]);
      if (plVar20 == (long *)0x0) goto LAB_041977e0;
      lVar15 = *plVar20;
      uVar17 = (ulong)*(ushort *)(lVar15 + 0x12e);
      if (uVar17 != 0) {
        piVar19 = (int *)(*(long *)(lVar15 + 0xb0) + 8);
        do {
          if (*(long *)(piVar19 + -2) == *(long *)puVar4) {
            puVar7 = (undefined8 *)(lVar15 + (long)(*piVar19 + 10) * 0x10 + 0x138);
            goto LAB_04197794;
          }
          uVar17 = uVar17 - 1;
          piVar19 = piVar19 + 4;
        } while (uVar17 != 0);
      }
      param_7 = (undefined *)0xa;
      puVar7 = (undefined8 *)func_0x03b70e70(plVar20);
LAB_04197794:
      lVar15 = (*(code *)*puVar7)(plVar20,puVar7[1]);
      if (lVar15 != 0) {
        uVar29 = func_0x07b9df34(lVar15,0);
        *(undefined4 *)((long)pplVar5 + -0x60) = uVar29;
        *(undefined4 *)((long)pplVar5 + -0x5c) = uVar28;
        *(undefined4 *)((long)pplVar5 + -0x58) = param_3;
        *(undefined4 *)((long)pplVar5 + -0x54) = param_4;
        goto LAB_041977b4;
      }
    }
    auVar32 = func_0x03b38d18();
    if (auVar32._8_4_ == 1) {
      puVar7 = (undefined8 *)func_0x0825eb20(auVar32._0_8_);
      uVar8 = func_0x03b38a84(PTR_DAT_087a5d30);
      uVar17 = func_0x03b39120(uVar8,*(undefined8 *)*puVar7);
      if ((uVar17 & 1) == 0) {
        puVar12 = (undefined8 *)func_0x0825eb50(8);
        *puVar12 = *puVar7;
        param_7 = (undefined *)0x0;
        func_0x0825eb60(puVar12,&PTR__ZTVN10__cxxabiv117__class_type_infoE_16__08265058);
LAB_0419797c:
        func_0x03b38d18();
      }
      else {
        iVar1 = *(int *)((long)pplVar5 + -0x68);
        unaff_x22 = (long *)(long)iVar1;
        uVar8 = *puVar7;
        *(undefined8 *)((long)pplVar5 + (long)unaff_x22 * 8 + -0x70) = uVar8;
        *(int *)((long)pplVar5 + -0x68) = iVar1 + 1;
        func_0x0825eb30();
        lVar15 = *(long *)((long)pplVar5 + -0x28);
        puVar22 = *(undefined **)((long)pplVar5 + -0x40);
        uVar28 = *(undefined4 *)(lVar15 + 0x18);
        uVar10 = *(undefined8 *)(lVar15 + 0x24);
        uVar9 = *(undefined8 *)(lVar15 + 0x1c);
        *(undefined8 *)((long)pplVar5 + -0x50) = *(undefined8 *)(lVar15 + 0x10);
        *(undefined4 *)((long)pplVar5 + -0x48) = uVar28;
        *(undefined8 *)((long)pplVar5 + -0x58) = uVar10;
        *(undefined8 *)((long)pplVar5 + -0x60) = uVar9;
        if (puVar22 == (undefined *)0x0) goto LAB_0419797c;
        uVar9 = func_0x03b38a84(PTR_DAT_087a75f8);
        param_7 = puVar22;
        uVar9 = func_0x03694e48(0x22,uVar9);
        uVar9 = func_0x07c191a8(uVar9,0);
        lVar15 = *(long *)((long)pplVar5 + -0x40);
        puVar14 = (undefined *)0x0;
        if (lVar15 != 0) {
          uVar10 = func_0x03b38a84(PTR_DAT_087a7bd8);
          bVar6 = func_0x03694e48(0,uVar10,lVar15);
          *(byte *)((long)pplVar5 + -0xa4) = bVar6 & 1;
          uVar10 = func_0x03b38bf4(*(undefined8 *)(PTR_DAT_08794570 + 0x28),
                                   (undefined1 *)((long)pplVar5 + -0xa4));
          uVar11 = func_0x03b38a84(PTR_DAT_087b5760);
          uVar10 = func_0x07feb4dc(uVar11,uVar10,0);
          uVar9 = func_0x07fed928(uVar9,uVar10,0);
          func_0x03b38a84(PTR_DAT_087a5d30);
          uVar10 = func_0x03b38d08();
          func_0x08179bc8(uVar10,uVar9,uVar8,0);
          lVar15 = func_0x03b38a84(PTR_DAT_08794310);
          if (*(int *)(lVar15 + 0xe4) == 0) {
            func_0x03b38bec();
          }
          func_0x07b0b4e8(uVar10,0);
          *(int *)((long)pplVar5 + -0x68) = iVar1;
          goto LAB_041977b4;
        }
      }
      auVar32 = func_0x03b38d18();
    }
    uVar8 = auVar32._0_8_;
    if (auVar32._8_4_ == 1) {
      puVar7 = (undefined8 *)func_0x0825eb20(uVar8);
      *(undefined8 *)((long)pplVar5 + -0xa0) = *puVar7;
      func_0x0825eb30();
LAB_041977b4:
      func_0x036a1030((undefined1 *)((long)pplVar5 + -0xa0));
      return;
    }
    func_0x036a1030((undefined1 *)((long)pplVar5 + -0xa0));
    func_0x03c2743c(uVar8);
    auVar31 = func_0x03690690();
    plVar20 = auVar31._8_8_;
    lVar15 = auVar31._0_8_;
    *(code **)((long)pplVar5 + -0xf0) =
         il2cpp_GameServices_PlayerUnitController__OnCharacterSkinSelected;
    *(undefined **)((long)pplVar5 + -0xe8) = unaff_x25;
    *(undefined **)((long)pplVar5 + -0xe0) = puVar25;
    *(undefined **)((long)pplVar5 + -0xd8) = unaff_x23;
    *(long **)((long)pplVar5 + -0xd0) = unaff_x22;
    *(undefined **)((long)pplVar5 + -200) = puVar14;
    *(undefined **)((long)pplVar5 + -0xc0) = puVar22;
    *(undefined8 *)((long)pplVar5 + -0xb8) = uVar8;
    if ((bRam0000000008d6e8c3 & 1) == 0) {
      func_0x03b38a70(PTR_DAT_0879ce80);
      func_0x03b38a70(PTR_DAT_087b5768);
      func_0x03b38a70(PTR_DAT_087b5728);
      func_0x03b38a70(PTR_DAT_087a0950);
      func_0x03b38a70(PTR_DAT_087a2c68);
      func_0x03b38a70(PTR_DAT_087a1930);
      func_0x03b38a70(PTR_DAT_087a75e8);
      func_0x03b38a70(PTR_DAT_087a7d68);
      func_0x03b38a70(PTR_DAT_087a8fd8);
      func_0x03b38a70(PTR_DAT_087a7d70);
      func_0x03b38a70(PTR_DAT_087a75f8);
      bRam0000000008d6e8c3 = 1;
    }
    puVar14 = PTR_DAT_087a75e8;
    plVar21 = *(long **)(lVar15 + 0x40);
    if (plVar21 == (long *)0x0) {
SUB_03b38a1c:
      auVar31 = func_0x03b38d18();
      *(undefined8 *)((long)pplVar5 + -0x150) = unaff_x29;
      *(undefined8 *)((long)pplVar5 + -0x148) = 0x4198080;
      *(undefined **)((long)pplVar5 + -0x140) = puVar26;
      *(undefined **)((long)pplVar5 + -0x138) = unaff_x27;
      *(undefined **)((long)pplVar5 + -0x130) = unaff_x26;
      *(undefined **)((long)pplVar5 + -0x128) = unaff_x25;
      *(undefined **)((long)pplVar5 + -0x120) = puVar25;
      *(undefined **)((long)pplVar5 + -0x118) = unaff_x23;
      *(long **)((long)pplVar5 + -0x110) = plVar21;
      *(long **)((long)pplVar5 + -0x108) = plVar20;
      *(undefined **)((long)pplVar5 + -0x100) = param_7;
      *(long *)((long)pplVar5 + -0xf8) = lVar15;
      *(undefined8 *)((long)pplVar5 + -0x160) = *(undefined8 *)((long)pplVar5 + -0x88);
      *(undefined8 *)((long)pplVar5 + -0x158) = *(undefined8 *)((long)pplVar5 + -0x80);
      *(undefined8 *)((long)pplVar5 + -0x170) = *(undefined8 *)((long)pplVar5 + -0x98);
      *(undefined8 *)((long)pplVar5 + -0x168) = *(undefined8 *)((long)pplVar5 + -0x90);
      *(undefined8 *)((long)pplVar5 + -0x180) = *(undefined8 *)((long)pplVar5 + -0xa8);
      *(undefined8 *)((long)pplVar5 + -0x178) = *(undefined8 *)((long)pplVar5 + -0xa0);
      *(undefined8 *)((long)pplVar5 + -400) = *(undefined8 *)((long)pplVar5 + -0xb8);
      *(undefined8 *)((long)pplVar5 + -0x188) = *(undefined8 *)((long)pplVar5 + -0xb0);
      *(undefined8 *)((long)pplVar5 + -0x1a0) = *(undefined8 *)((long)pplVar5 + -200);
      *(undefined8 *)((long)pplVar5 + -0x198) = *(undefined8 *)((long)pplVar5 + -0xc0);
      *(undefined8 *)((long)pplVar5 + -0x1b0) = *(undefined8 *)((long)pplVar5 + -0xd8);
      *(undefined8 *)((long)pplVar5 + -0x1a8) = *(undefined8 *)((long)pplVar5 + -0xd0);
      func_0x081ba04c(auVar31._0_8_,0);
      puVar7 = (undefined8 *)(auVar31._0_8_ + 0x10);
      *puVar7 = auVar31._8_8_;
      if (iRam0000000008fa0450 != 0) {
        *(undefined8 *)((long)pplVar5 + -0x1d0) = 0x419810c;
        func_0x03c271b0(1L << ((ulong)puVar7 >> 0xc & 0x3f),
                        ((ulong)puVar7 >> 0x12 & 0x7fff) * 8 + 0x8dd4428);
      }
      return;
    }
    lVar16 = *plVar21;
    uVar17 = (ulong)*(ushort *)(lVar16 + 0x12e);
    if (uVar17 != 0) {
      piVar19 = (int *)(*(long *)(lVar16 + 0xb0) + 8);
      do {
        if (*(long *)(piVar19 + -2) == *(long *)PTR_DAT_087a75e8) {
          puVar7 = (undefined8 *)(lVar16 + (long)(*piVar19 + 4) * 0x10 + 0x138);
          goto LAB_04197b14;
        }
        uVar17 = uVar17 - 1;
        piVar19 = piVar19 + 4;
      } while (uVar17 != 0);
    }
    puVar7 = (undefined8 *)func_0x03b70e70(plVar21,*(long *)PTR_DAT_087a75e8,4);
LAB_04197b14:
    plVar23 = (long *)(*(code *)*puVar7)(plVar21,puVar7[1]);
    puVar22 = PTR_DAT_087a75f8;
    puVar4 = PTR_DAT_0879ce80;
    puVar25 = puVar14;
    if (plVar23 == (long *)0x0) goto SUB_03b38a1c;
    lVar16 = *plVar23;
    uVar17 = (ulong)*(ushort *)(lVar16 + 0x12e);
    if (uVar17 != 0) {
      piVar19 = (int *)(*(long *)(lVar16 + 0xb0) + 8);
      do {
        if (*(long *)(piVar19 + -2) == *(long *)PTR_DAT_087a75f8) {
          puVar7 = (undefined8 *)(lVar16 + (long)(*piVar19 + 6) * 0x10 + 0x138);
          goto LAB_04197b88;
        }
        uVar17 = uVar17 - 1;
        piVar19 = piVar19 + 4;
      } while (uVar17 != 0);
    }
    puVar7 = (undefined8 *)func_0x03b70e70(plVar23,*(long *)PTR_DAT_087a75f8,6);
LAB_04197b88:
    plVar21 = (long *)(*(code *)*puVar7)(plVar23,puVar7[1]);
    if (*(int *)(*(long *)puVar4 + 0xe4) == 0) {
      func_0x03b38bec(*(long *)puVar4);
    }
    uVar8 = func_0x03d8a1e4(plVar20,0);
    uVar17 = func_0x03d97608(plVar21,uVar8,0);
    if ((uVar17 & 1) != 0) {
      return;
    }
    plVar20 = *(long **)(lVar15 + 0x40);
    unaff_x23 = puVar4;
    unaff_x25 = puVar22;
    if (plVar20 == (long *)0x0) goto SUB_03b38a1c;
    lVar16 = *plVar20;
    uVar17 = (ulong)*(ushort *)(lVar16 + 0x12e);
    if (uVar17 != 0) {
      piVar19 = (int *)(*(long *)(lVar16 + 0xb0) + 8);
      do {
        if (*(long *)(piVar19 + -2) == *(long *)puVar14) {
          puVar7 = (undefined8 *)(lVar16 + (long)(*piVar19 + 4) * 0x10 + 0x138);
          goto LAB_04197c24;
        }
        uVar17 = uVar17 - 1;
        piVar19 = piVar19 + 4;
      } while (uVar17 != 0);
    }
    puVar7 = (undefined8 *)func_0x03b70e70(plVar20,*(long *)puVar14,4);
LAB_04197c24:
    plVar23 = (long *)(*(code *)*puVar7)(plVar20,puVar7[1]);
    if (plVar23 == (long *)0x0) goto SUB_03b38a1c;
    lVar16 = *plVar23;
    uVar17 = (ulong)*(ushort *)(lVar16 + 0x12e);
    if (uVar17 != 0) {
      piVar19 = (int *)(*(long *)(lVar16 + 0xb0) + 8);
      do {
        if (*(long *)(piVar19 + -2) == *(long *)puVar22) {
          puVar7 = (undefined8 *)(lVar16 + (long)(*piVar19 + 0x24) * 0x10 + 0x138);
          goto LAB_04197c88;
        }
        uVar17 = uVar17 - 1;
        piVar19 = piVar19 + 4;
      } while (uVar17 != 0);
    }
    puVar7 = (undefined8 *)func_0x03b70e70(plVar23,*(long *)puVar22,0x24);
LAB_04197c88:
    (*(code *)*puVar7)(plVar23,puVar7[1]);
    plVar20 = *(long **)(lVar15 + 0x58);
    if (plVar20 == (long *)0x0) goto SUB_03b38a1c;
    lVar16 = *plVar20;
    uVar17 = (ulong)*(ushort *)(lVar16 + 0x12e);
    if (uVar17 != 0) {
      piVar19 = (int *)(*(long *)(lVar16 + 0xb0) + 8);
      do {
        if (*(long *)(piVar19 + -2) == *(long *)PTR_DAT_087a8fd8) {
          puVar7 = (undefined8 *)(lVar16 + (long)(*piVar19 + 0xc) * 0x10 + 0x138);
          goto LAB_04197cf4;
        }
        uVar17 = uVar17 - 1;
        piVar19 = piVar19 + 4;
      } while (uVar17 != 0);
    }
    puVar7 = (undefined8 *)func_0x03b70e70(plVar20,*(long *)PTR_DAT_087a8fd8,0xc);
LAB_04197cf4:
    plVar23 = (long *)(*(code *)*puVar7)(plVar20,puVar7[1]);
    plVar21 = *(long **)(lVar15 + 0x40);
    if (plVar21 == (long *)0x0) goto SUB_03b38a1c;
    lVar16 = *plVar21;
    uVar17 = (ulong)*(ushort *)(lVar16 + 0x12e);
    if (uVar17 != 0) {
      piVar19 = (int *)(*(long *)(lVar16 + 0xb0) + 8);
      do {
        if (*(long *)(piVar19 + -2) == *(long *)puVar14) {
          puVar7 = (undefined8 *)(lVar16 + (long)(*piVar19 + 4) * 0x10 + 0x138);
          goto LAB_04197d5c;
        }
        uVar17 = uVar17 - 1;
        piVar19 = piVar19 + 4;
      } while (uVar17 != 0);
    }
    puVar7 = (undefined8 *)func_0x03b70e70(plVar21,*(long *)puVar14,4);
LAB_04197d5c:
    plVar24 = (long *)(*(code *)*puVar7)(plVar21,puVar7[1]);
    plVar20 = plVar23;
    if (plVar24 == (long *)0x0) goto SUB_03b38a1c;
    lVar16 = *plVar24;
    uVar17 = (ulong)*(ushort *)(lVar16 + 0x12e);
    if (uVar17 != 0) {
      piVar19 = (int *)(*(long *)(lVar16 + 0xb0) + 8);
      do {
        if (*(long *)(piVar19 + -2) == *(long *)puVar22) {
          puVar7 = (undefined8 *)(lVar16 + (long)(*piVar19 + 0xd) * 0x10 + 0x138);
          goto LAB_04197dc0;
        }
        uVar17 = uVar17 - 1;
        piVar19 = piVar19 + 4;
      } while (uVar17 != 0);
    }
    puVar7 = (undefined8 *)func_0x03b70e70(plVar24,*(long *)puVar22,0xd);
LAB_04197dc0:
    plVar13 = (long *)(*(code *)*puVar7)(plVar24,puVar7[1]);
    plVar21 = plVar24;
    if (plVar13 == (long *)0x0) goto SUB_03b38a1c;
    lVar16 = *plVar13;
    uVar17 = (ulong)*(ushort *)(lVar16 + 0x12e);
    if (uVar17 != 0) {
      piVar19 = (int *)(*(long *)(lVar16 + 0xb0) + 8);
      do {
        if (*(long *)(piVar19 + -2) == *(long *)PTR_DAT_087a7d70) {
          puVar7 = (undefined8 *)(lVar16 + (long)*piVar19 * 0x10 + 0x138);
          goto LAB_04197e28;
        }
        uVar17 = uVar17 - 1;
        piVar19 = piVar19 + 4;
      } while (uVar17 != 0);
    }
    puVar7 = (undefined8 *)func_0x03b70e70(plVar13,*(long *)PTR_DAT_087a7d70,0);
LAB_04197e28:
    plVar24 = (long *)(*(code *)*puVar7)(plVar13,puVar7[1]);
    plVar21 = plVar13;
    if (plVar24 == (long *)0x0) goto SUB_03b38a1c;
    lVar16 = *plVar24;
    uVar17 = (ulong)*(ushort *)(lVar16 + 0x12e);
    if (uVar17 != 0) {
      piVar19 = (int *)(*(long *)(lVar16 + 0xb0) + 8);
      do {
        if (*(long *)(piVar19 + -2) == *(long *)PTR_DAT_087a7d68) {
          puVar7 = (undefined8 *)(lVar16 + (long)(*piVar19 + 2) * 0x10 + 0x138);
          goto LAB_04197e94;
        }
        uVar17 = uVar17 - 1;
        piVar19 = piVar19 + 4;
      } while (uVar17 != 0);
    }
    puVar7 = (undefined8 *)func_0x03b70e70(plVar24,*(long *)PTR_DAT_087a7d68,2);
LAB_04197e94:
    uVar8 = (*(code *)*puVar7)(plVar24,puVar7[1]);
    uVar8 = func_0x04a3a1e0(uVar8,plVar23,*(undefined8 *)PTR_DAT_087b5768);
    plVar23 = (long *)func_0x04a5df90(uVar8,*(undefined8 *)PTR_DAT_087b5728);
    auVar31._8_8_ = plVar23;
    auVar31._0_8_ = lVar15;
    plVar21 = *(long **)(lVar15 + 0x38);
    if (plVar21 == (long *)0x0) goto SUB_03b38a1c;
    lVar16 = *plVar21;
    uVar17 = (ulong)*(ushort *)(lVar16 + 0x12e);
    if (uVar17 != 0) {
      piVar19 = (int *)(*(long *)(lVar16 + 0xb0) + 8);
      do {
        if (*(long *)(piVar19 + -2) == *(long *)PTR_DAT_087a0950) {
          puVar7 = (undefined8 *)(lVar16 + (long)(*piVar19 + 4) * 0x10 + 0x138);
          goto LAB_04197f28;
        }
        uVar17 = uVar17 - 1;
        piVar19 = piVar19 + 4;
      } while (uVar17 != 0);
    }
    puVar7 = (undefined8 *)func_0x03b70e70(plVar21,*(long *)PTR_DAT_087a0950,4);
LAB_04197f28:
    lVar16 = (*(code *)*puVar7)(plVar21,param_7,puVar7[1]);
    plVar20 = plVar23;
    if (lVar16 == 0) goto SUB_03b38a1c;
    puVar14 = (undefined *)func_0x03e38b9c(lVar16,0);
    plVar21 = *(long **)(lVar15 + 0x50);
    if (plVar21 == (long *)0x0) goto SUB_03b38a1c;
    lVar16 = *plVar21;
    uVar17 = (ulong)*(ushort *)(lVar16 + 0x12e);
    if (uVar17 != 0) {
      piVar19 = (int *)(*(long *)(lVar16 + 0xb0) + 8);
      do {
        if (*(long *)(piVar19 + -2) == *(long *)PTR_DAT_087a1930) {
          puVar7 = (undefined8 *)(lVar16 + (long)(*piVar19 + 4) * 0x10 + 0x138);
          goto LAB_04197fa8;
        }
        uVar17 = uVar17 - 1;
        piVar19 = piVar19 + 4;
      } while (uVar17 != 0);
    }
    puVar7 = (undefined8 *)func_0x03b70e70(plVar21,*(long *)PTR_DAT_087a1930,4);
LAB_04197fa8:
    plVar23 = (long *)(*(code *)*puVar7)(plVar21,puVar7[1]);
    param_7 = puVar14;
    if (plVar23 == (long *)0x0) goto SUB_03b38a1c;
    lVar15 = *plVar23;
    uVar17 = (ulong)*(ushort *)(lVar15 + 0x12e);
    if (uVar17 != 0) {
      piVar19 = (int *)(*(long *)(lVar15 + 0xb0) + 8);
      do {
        if (*(long *)(piVar19 + -2) == *(long *)PTR_DAT_087a2c68) {
          puVar7 = (undefined8 *)(lVar15 + (long)(*piVar19 + 2) * 0x10 + 0x138);
          goto LAB_04198014;
        }
        uVar17 = uVar17 - 1;
        piVar19 = piVar19 + 4;
      } while (uVar17 != 0);
    }
    puVar7 = (undefined8 *)func_0x03b70e70(plVar23,*(long *)PTR_DAT_087a2c68,2);
LAB_04198014:
    uVar8 = (*(code *)*puVar7)(plVar23,puVar7[1]);
    if (*(int *)(*(long *)puVar4 + 0xe4) == 0) {
      func_0x03b38bec(*(long *)puVar4);
    }
    param_7 = (undefined *)0x0;
    uVar17 = func_0x03d8a3fc(puVar14,uVar8);
    if ((uVar17 & 1) == 0) {
      return;
    }
    plVar23 = *(long **)((long)pplVar5 + -0xc0);
    lVar15 = *(long *)((long)pplVar5 + -0xb8);
    unaff_x22 = *(long **)((long)pplVar5 + -0xd0);
    puVar14 = *(undefined **)((long)pplVar5 + -200);
    puVar25 = *(undefined **)((long)pplVar5 + -0xe0);
    unaff_x23 = *(undefined **)((long)pplVar5 + -0xd8);
    pcVar27 = *(code **)((long)pplVar5 + -0xf0);
    unaff_x25 = *(undefined **)((long)pplVar5 + -0xe8);
    pplVar5 = (long **)((long)pplVar5 + -0xb0);
  } while( true );
}


