// GameServices.PlayerUnitController::Dispose
// ELF VA: 0x409670c  (Ghidra address 0x419670c, image base 0x100000)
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

void il2cpp_GameServices_PlayerUnitController__Dispose
               (undefined1 param_1 [16],undefined1 param_2 [16],undefined4 param_3,
               undefined4 param_4,long param_5)

{
  int iVar1;
  undefined *puVar2;
  undefined *puVar3;
  undefined *puVar4;
  long **pplVar5;
  byte bVar6;
  long *plVar7;
  undefined8 *puVar8;
  undefined8 uVar9;
  undefined8 uVar10;
  undefined8 uVar11;
  undefined8 uVar12;
  undefined8 *puVar13;
  undefined *puVar14;
  undefined *puVar15;
  long lVar16;
  ulong uVar17;
  undefined4 *puVar18;
  int *piVar19;
  long lVar20;
  long *plVar21;
  long *plVar22;
  undefined *puVar23;
  long *plVar24;
  long *unaff_x22;
  long *plVar25;
  undefined *puVar26;
  undefined *unaff_x24;
  undefined *puVar27;
  undefined *unaff_x25;
  undefined *unaff_x26;
  undefined *unaff_x27;
  undefined *unaff_x28;
  undefined *puVar28;
  undefined8 unaff_x29;
  code *pcVar29;
  undefined4 uVar30;
  undefined4 uVar31;
  undefined4 uVar32;
  undefined1 auVar33 [16];
  undefined1 auVar34 [12];
  long *plStack_100;
  long **pplStack_f8;
  code *pcStack_f0;
  long *plStack_e8;
  
  puVar15 = PTR_DAT_087b56e0;
  puVar26 = PTR_DAT_087949b0;
  if ((bRam0000000008d6e8be & 1) == 0) {
    func_0x03b38a70(PTR_DAT_087b56e8);
    func_0x03b38a70(PTR_DAT_087b0f20);
    func_0x03b38a70(PTR_DAT_087949b0);
    func_0x03b38a70(PTR_DAT_087a1930);
    func_0x03b38a70(PTR_DAT_087b4a00);
    func_0x03b38a70(PTR_DAT_087b5718);
    func_0x03b38a70(PTR_DAT_087b5720);
    func_0x03b38a70(PTR_DAT_087b5700);
    func_0x03b38a70(PTR_DAT_087b56e0);
    func_0x03b38a70(PTR_DAT_087b5708);
    func_0x03b38a70(PTR_DAT_087b5710);
    bRam0000000008d6e8be = 1;
  }
  plVar21 = *(long **)(param_5 + 0x30);
  plVar7 = (long *)func_0x03b38d08(*(undefined8 *)puVar26);
  puVar15 = *(undefined **)puVar15;
  func_0x080e76fc(plVar7,param_5,puVar15,0);
  puVar27 = PTR_DAT_087b5708;
  puVar14 = PTR_DAT_087b56e8;
  if (plVar21 != (long *)0x0) {
    lVar16 = *plVar21;
    unaff_x22 = *(long **)PTR_DAT_087b4a00;
    uVar17 = (ulong)*(ushort *)(lVar16 + 0x12e);
    if (uVar17 != 0) {
      piVar19 = (int *)(*(long *)(lVar16 + 0xb0) + 8);
      do {
        if (*(long *)(piVar19 + -2) == unaff_x22[4]) {
          lVar16 = lVar16 + (long)(int)(*piVar19 + (uint)*(ushort *)(unaff_x22 + 10)) * 0x10 + 0x138
          ;
          goto LAB_04196858;
        }
        uVar17 = uVar17 - 1;
        piVar19 = piVar19 + 4;
      } while (uVar17 != 0);
    }
    lVar16 = func_0x03b70e70(plVar21);
LAB_04196858:
    lVar16 = func_0x03b38be8(*(undefined8 *)(lVar16 + 8),unaff_x22);
    (**(code **)(lVar16 + 8))(plVar21,plVar7,lVar16);
    plVar21 = *(long **)(param_5 + 0x30);
    plVar7 = (long *)func_0x03b38d08(*(undefined8 *)puVar14);
    puVar15 = *(undefined **)puVar27;
    func_0x066cff44(plVar7,param_5,puVar15,0);
    puVar23 = PTR_DAT_087b5700;
    puVar4 = PTR_DAT_087b0f20;
    unaff_x24 = puVar27;
    unaff_x25 = puVar14;
    if (plVar21 != (long *)0x0) {
      lVar16 = *plVar21;
      unaff_x22 = *(long **)PTR_DAT_087b5718;
      uVar17 = (ulong)*(ushort *)(lVar16 + 0x12e);
      if (uVar17 != 0) {
        piVar19 = (int *)(*(long *)(lVar16 + 0xb0) + 8);
        do {
          if (*(long *)(piVar19 + -2) == unaff_x22[4]) {
            lVar16 = lVar16 + (long)(int)(*piVar19 + (uint)*(ushort *)(unaff_x22 + 10)) * 0x10 +
                     0x138;
            goto LAB_04196908;
          }
          uVar17 = uVar17 - 1;
          piVar19 = piVar19 + 4;
        } while (uVar17 != 0);
      }
      lVar16 = func_0x03b70e70(plVar21);
LAB_04196908:
      lVar16 = func_0x03b38be8(*(undefined8 *)(lVar16 + 8),unaff_x22);
      (**(code **)(lVar16 + 8))(plVar21,plVar7,lVar16);
      plVar21 = *(long **)(param_5 + 0x50);
      plVar7 = (long *)func_0x03b38d08(*(undefined8 *)puVar4);
      puVar15 = *(undefined **)puVar23;
      func_0x067ae0e4(plVar7,param_5,puVar15,0);
      puVar14 = PTR_DAT_087b5710;
      unaff_x24 = puVar23;
      unaff_x25 = puVar4;
      if (plVar21 != (long *)0x0) {
        lVar16 = *plVar21;
        uVar17 = (ulong)*(ushort *)(lVar16 + 0x12e);
        if (uVar17 != 0) {
          piVar19 = (int *)(*(long *)(lVar16 + 0xb0) + 8);
          do {
            if (*(long *)(piVar19 + -2) == *(long *)PTR_DAT_087a1930) {
              puVar8 = (undefined8 *)(lVar16 + (long)(*piVar19 + 8) * 0x10 + 0x138);
              goto LAB_041969ac;
            }
            uVar17 = uVar17 - 1;
            piVar19 = piVar19 + 4;
          } while (uVar17 != 0);
        }
        puVar8 = (undefined8 *)func_0x03b70e70(plVar21,*(long *)PTR_DAT_087a1930,8);
LAB_041969ac:
        (*(code *)*puVar8)(plVar21,plVar7,puVar8[1]);
        plVar21 = *(long **)(param_5 + 0x30);
        plVar7 = (long *)func_0x03b38d08(*(undefined8 *)puVar26);
        puVar15 = *(undefined **)puVar14;
        func_0x080e76fc(plVar7,param_5,puVar15,0);
        unaff_x22 = (long *)puVar14;
        if (plVar21 != (long *)0x0) {
          lVar16 = *plVar21;
          lVar20 = *(long *)PTR_DAT_087b5720;
          uVar17 = (ulong)*(ushort *)(lVar16 + 0x12e);
          if (uVar17 != 0) {
            piVar19 = (int *)(*(long *)(lVar16 + 0xb0) + 8);
            do {
              if (*(long *)(piVar19 + -2) == *(long *)(lVar20 + 0x20)) {
                lVar16 = lVar16 + (long)(int)(*piVar19 + (uint)*(ushort *)(lVar20 + 0x50)) * 0x10 +
                         0x138;
                goto LAB_04196a3c;
              }
              uVar17 = uVar17 - 1;
              piVar19 = piVar19 + 4;
            } while (uVar17 != 0);
          }
          lVar16 = func_0x03b70e70(plVar21);
LAB_04196a3c:
          lVar16 = func_0x03b38be8(*(undefined8 *)(lVar16 + 8),lVar20);
                    /* WARNING: Could not recover jumptable at 0x04196a68. Too many branches */
                    /* WARNING: Treating indirect jump as call */
          (**(code **)(lVar16 + 8))(plVar21,plVar7,lVar16);
          return;
        }
      }
    }
  }
  lVar16 = func_0x03b38d18();
  if ((bRam0000000008d6e8bf & 1) == 0) {
    func_0x03b38a70(PTR_DAT_087a75e8);
    func_0x03b38a70(PTR_DAT_087a75f0);
    func_0x03b38a70(PTR_DAT_087a75f8);
    bRam0000000008d6e8bf = 1;
  }
  plVar21 = *(long **)(lVar16 + 0x40);
  if (plVar21 != (long *)0x0) {
    lVar16 = *plVar21;
    uVar17 = (ulong)*(ushort *)(lVar16 + 0x12e);
    if (uVar17 != 0) {
      piVar19 = (int *)(*(long *)(lVar16 + 0xb0) + 8);
      do {
        if (*(long *)(piVar19 + -2) == *(long *)PTR_DAT_087a75e8) {
          puVar8 = (undefined8 *)(lVar16 + (long)(*piVar19 + 4) * 0x10 + 0x138);
          goto LAB_04196b1c;
        }
        uVar17 = uVar17 - 1;
        piVar19 = piVar19 + 4;
      } while (uVar17 != 0);
    }
    puVar15 = (undefined *)0x4;
    puVar8 = (undefined8 *)func_0x03b70e70(plVar21);
LAB_04196b1c:
    plVar21 = (long *)(*(code *)*puVar8)(plVar21,puVar8[1]);
    if (plVar21 != (long *)0x0) {
      lVar16 = *plVar21;
      uVar17 = (ulong)*(ushort *)(lVar16 + 0x12e);
      if (uVar17 != 0) {
        piVar19 = (int *)(*(long *)(lVar16 + 0xb0) + 8);
        do {
          if (*(long *)(piVar19 + -2) == *(long *)PTR_DAT_087a75f8) {
            puVar8 = (undefined8 *)(lVar16 + (long)(*piVar19 + 0x10) * 0x10 + 0x138);
            goto LAB_04196b88;
          }
          uVar17 = uVar17 - 1;
          piVar19 = piVar19 + 4;
        } while (uVar17 != 0);
      }
      puVar15 = (undefined *)0x10;
      puVar8 = (undefined8 *)func_0x03b70e70(plVar21);
LAB_04196b88:
      plVar21 = (long *)(*(code *)*puVar8)(plVar21,puVar8[1]);
      if (cRam0000000008d6b4d7 == '\0') {
        func_0x03b38a70(PTR_DAT_08795068);
        cRam0000000008d6b4d7 = '\x01';
      }
      if (plVar21 != (long *)0x0) {
        lVar16 = *plVar21;
        puVar18 = *(undefined4 **)(*(long *)PTR_DAT_08795068 + 0xb8);
        uVar17 = (ulong)*(ushort *)(lVar16 + 0x12e);
        uVar31 = puVar18[1];
        uVar30 = puVar18[2];
        uVar32 = *puVar18;
        if (uVar17 != 0) {
          piVar19 = (int *)(*(long *)(lVar16 + 0xb0) + 8);
          do {
            if (*(long *)(piVar19 + -2) == *(long *)PTR_DAT_087a75f0) {
              puVar8 = (undefined8 *)(lVar16 + (long)(*piVar19 + 0x16) * 0x10 + 0x138);
              goto LAB_04196c2c;
            }
            uVar17 = uVar17 - 1;
            piVar19 = piVar19 + 4;
          } while (uVar17 != 0);
        }
        puVar8 = (undefined8 *)func_0x03b70e70(plVar21,*(long *)PTR_DAT_087a75f0,0x16);
LAB_04196c2c:
                    /* WARNING: Could not recover jumptable at 0x04196c50. Too many branches */
                    /* WARNING: Treating indirect jump as call */
        (*(code *)*puVar8)(uVar32,uVar31,uVar30,plVar21,puVar8[1]);
        return;
      }
    }
  }
  lVar16 = func_0x03b38d18();
  if ((bRam0000000008d6e8c0 & 1) == 0) {
    func_0x03b38a70(PTR_DAT_087a1930);
    bRam0000000008d6e8c0 = 1;
  }
  plVar21 = *(long **)(lVar16 + 0x50);
  if (plVar21 != (long *)0x0) {
    lVar16 = *plVar21;
    uVar17 = (ulong)*(ushort *)(lVar16 + 0x12e);
    if (uVar17 != 0) {
      piVar19 = (int *)(*(long *)(lVar16 + 0xb0) + 8);
      do {
        if (*(long *)(piVar19 + -2) == *(long *)PTR_DAT_087a1930) {
          puVar8 = (undefined8 *)(lVar16 + (long)(*piVar19 + 0xf) * 0x10 + 0x138);
          goto LAB_04196ce4;
        }
        uVar17 = uVar17 - 1;
        piVar19 = piVar19 + 4;
      } while (uVar17 != 0);
    }
    puVar8 = (undefined8 *)func_0x03b70e70(plVar21,*(long *)PTR_DAT_087a1930,0xf);
LAB_04196ce4:
                    /* WARNING: Could not recover jumptable at 0x04196cf4. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    (*(code *)*puVar8)(plVar21,puVar8[1]);
    return;
  }
  lVar16 = func_0x03b38d18();
  pcStack_f0 = il2cpp_GameServices_PlayerUnitController__NewCharacterSelected;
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
  plVar22 = *(long **)(lVar16 + 0x40);
  plStack_e8 = (long *)0x0;
  plVar21 = (long *)0x0;
  if (plVar22 != (long *)0x0) {
    lVar20 = *plVar22;
    uVar17 = (ulong)*(ushort *)(lVar20 + 0x12e);
    if (uVar17 != 0) {
      piVar19 = (int *)(*(long *)(lVar20 + 0xb0) + 8);
      do {
        if (*(long *)(piVar19 + -2) == *(long *)PTR_DAT_087a75e8) {
          puVar8 = (undefined8 *)(lVar20 + (long)(*piVar19 + 4) * 0x10 + 0x138);
          goto LAB_04196e24;
        }
        uVar17 = uVar17 - 1;
        piVar19 = piVar19 + 4;
      } while (uVar17 != 0);
    }
    puVar15 = (undefined *)0x4;
    puVar8 = (undefined8 *)func_0x03b70e70(plVar22);
LAB_04196e24:
    lVar20 = (*(code *)*puVar8)(plVar22,puVar8[1]);
    if (lVar20 == 0) {
      return;
    }
    plVar21 = *(long **)(lVar16 + 0x40);
    puVar26 = puVar14;
    if (plVar21 != (long *)0x0) {
      lVar20 = *plVar21;
      uVar17 = (ulong)*(ushort *)(lVar20 + 0x12e);
      if (uVar17 != 0) {
        piVar19 = (int *)(*(long *)(lVar20 + 0xb0) + 8);
        do {
          if (*(long *)(piVar19 + -2) == *(long *)puVar14) {
            puVar8 = (undefined8 *)(lVar20 + (long)(*piVar19 + 4) * 0x10 + 0x138);
            goto LAB_04196e8c;
          }
          uVar17 = uVar17 - 1;
          piVar19 = piVar19 + 4;
        } while (uVar17 != 0);
      }
      puVar15 = (undefined *)0x4;
      puVar8 = (undefined8 *)func_0x03b70e70(plVar21);
LAB_04196e8c:
      plVar22 = (long *)(*(code *)*puVar8)(plVar21,puVar8[1]);
      puVar27 = PTR_DAT_087a75f8;
      if (plVar22 != (long *)0x0) {
        lVar20 = *plVar22;
        uVar17 = (ulong)*(ushort *)(lVar20 + 0x12e);
        if (uVar17 != 0) {
          piVar19 = (int *)(*(long *)(lVar20 + 0xb0) + 8);
          do {
            if (*(long *)(piVar19 + -2) == *(long *)PTR_DAT_087a75f8) {
              puVar8 = (undefined8 *)(lVar20 + (long)(*piVar19 + 0x24) * 0x10 + 0x138);
              goto LAB_04196ef8;
            }
            uVar17 = uVar17 - 1;
            piVar19 = piVar19 + 4;
          } while (uVar17 != 0);
        }
        puVar15 = (undefined *)0x24;
        puVar8 = (undefined8 *)func_0x03b70e70(plVar22);
LAB_04196ef8:
        (*(code *)*puVar8)(plVar22,puVar8[1]);
        puVar4 = PTR_DAT_087a8fd8;
        plVar21 = *(long **)(lVar16 + 0x58);
        unaff_x24 = puVar27;
        if (plVar21 != (long *)0x0) {
          lVar20 = *plVar21;
          uVar17 = (ulong)*(ushort *)(lVar20 + 0x12e);
          if (uVar17 != 0) {
            piVar19 = (int *)(*(long *)(lVar20 + 0xb0) + 8);
            do {
              if (*(long *)(piVar19 + -2) == *(long *)PTR_DAT_087a8fd8) {
                puVar8 = (undefined8 *)(lVar20 + (long)(*piVar19 + 0xb) * 0x10 + 0x138);
                goto LAB_04196f64;
              }
              uVar17 = uVar17 - 1;
              piVar19 = piVar19 + 4;
            } while (uVar17 != 0);
          }
          puVar15 = (undefined *)0xb;
          puVar8 = (undefined8 *)func_0x03b70e70(plVar21);
LAB_04196f64:
          plVar22 = (long *)(*(code *)*puVar8)(plVar21,puVar8[1]);
          puVar28 = PTR_DAT_087b5750;
          puVar3 = PTR_DAT_087b5738;
          puVar2 = PTR_DAT_087b5730;
          puVar23 = PTR_DAT_087b5728;
          plVar24 = *(long **)(lVar16 + 0x40);
          plVar7 = (long *)0x0;
          unaff_x25 = puVar4;
          if (plVar24 != (long *)0x0) {
            lVar20 = *plVar24;
            uVar17 = (ulong)*(ushort *)(lVar20 + 0x12e);
            if (uVar17 != 0) {
              piVar19 = (int *)(*(long *)(lVar20 + 0xb0) + 8);
              do {
                if (*(long *)(piVar19 + -2) == *(long *)puVar14) {
                  puVar8 = (undefined8 *)(lVar20 + (long)(*piVar19 + 4) * 0x10 + 0x138);
                  goto LAB_04196fec;
                }
                uVar17 = uVar17 - 1;
                piVar19 = piVar19 + 4;
              } while (uVar17 != 0);
            }
            puVar8 = (undefined8 *)func_0x03b70e70(plVar24,*(long *)puVar14,4);
LAB_04196fec:
            uVar9 = (*(code *)*puVar8)(plVar24,puVar8[1]);
            unaff_x22 = (long *)func_0x03b38d08(*(undefined8 *)puVar3);
            func_0x04ffee94(unaff_x22,uVar9,*(undefined8 *)puVar28,0);
            puVar15 = *(undefined **)puVar2;
            uVar9 = func_0x04a5fbb0(plVar22,unaff_x22);
            plVar24 = (long *)func_0x04a5df90(uVar9,*(undefined8 *)puVar23);
            plVar7 = *(long **)(lVar16 + 0x58);
            plVar21 = plVar22;
            unaff_x26 = puVar23;
            unaff_x27 = puVar2;
            unaff_x28 = puVar28;
            if (plVar7 != (long *)0x0) {
              lVar20 = *plVar7;
              uVar17 = (ulong)*(ushort *)(lVar20 + 0x12e);
              if (uVar17 != 0) {
                piVar19 = (int *)(*(long *)(lVar20 + 0xb0) + 8);
                do {
                  if (*(long *)(piVar19 + -2) == *(long *)puVar4) {
                    puVar8 = (undefined8 *)(lVar20 + (long)(*piVar19 + 0xd) * 0x10 + 0x138);
                    goto LAB_04197090;
                  }
                  uVar17 = uVar17 - 1;
                  piVar19 = piVar19 + 4;
                } while (uVar17 != 0);
              }
              puVar15 = (undefined *)0xd;
              puVar8 = (undefined8 *)func_0x03b70e70(plVar7);
LAB_04197090:
              plVar22 = (long *)(*(code *)*puVar8)(plVar7,puVar8[1]);
              plVar21 = plVar24;
              if (plVar22 != (long *)0x0) {
                lVar20 = *plVar22;
                uVar17 = (ulong)*(ushort *)(lVar20 + 0x12e);
                if (uVar17 != 0) {
                  piVar19 = (int *)(*(long *)(lVar20 + 0xb0) + 8);
                  do {
                    if (*(long *)(piVar19 + -2) == *(long *)PTR_DAT_087b5740) {
                      puVar8 = (undefined8 *)(lVar20 + (long)*piVar19 * 0x10 + 0x138);
                      goto LAB_041970f8;
                    }
                    uVar17 = uVar17 - 1;
                    piVar19 = piVar19 + 4;
                  } while (uVar17 != 0);
                }
                puVar15 = (undefined *)0x0;
                puVar8 = (undefined8 *)func_0x03b70e70(plVar22);
LAB_041970f8:
                unaff_x26 = PTR_DAT_087b5748;
                unaff_x27 = PTR_DAT_087ad750;
                unaff_x25 = PTR_DAT_08794a08;
                plStack_e8 = (long *)(*(code *)*puVar8)(plVar22,puVar8[1]);
                pplStack_f8 = &plStack_e8;
                plStack_100 = (long *)0x0;
                while (plVar7 = plStack_e8, plStack_e8 != (long *)0x0) {
                  lVar20 = *plStack_e8;
                  uVar17 = (ulong)*(ushort *)(lVar20 + 0x12e);
                  if (uVar17 != 0) {
                    piVar19 = (int *)(*(long *)(lVar20 + 0xb0) + 8);
                    do {
                      if (*(long *)(piVar19 + -2) == *(long *)unaff_x25) {
                        puVar8 = (undefined8 *)(lVar20 + (long)*piVar19 * 0x10 + 0x138);
                        goto LAB_0419717c;
                      }
                      uVar17 = uVar17 - 1;
                      piVar19 = piVar19 + 4;
                    } while (uVar17 != 0);
                  }
                  puVar15 = (undefined *)0x0;
                  puVar8 = (undefined8 *)func_0x03b70e70(plStack_e8);
LAB_0419717c:
                  uVar17 = (*(code *)*puVar8)(plVar7,puVar8[1]);
                  plVar22 = plStack_e8;
                  if ((uVar17 & 1) == 0) {
                    plVar7 = (long *)0x0;
                    puVar26 = (undefined *)0x5;
                    pplVar5 = &plStack_e8;
                    goto LAB_04197330;
                  }
                  plVar7 = plStack_e8;
                  if (plStack_e8 == (long *)0x0) goto LAB_041973dc;
                  lVar20 = *plStack_e8;
                  uVar17 = (ulong)*(ushort *)(lVar20 + 0x12e);
                  if (uVar17 != 0) {
                    piVar19 = (int *)(*(long *)(lVar20 + 0xb0) + 8);
                    do {
                      if (*(long *)(piVar19 + -2) == *(long *)unaff_x26) {
                        puVar8 = (undefined8 *)(lVar20 + (long)*piVar19 * 0x10 + 0x138);
                        goto LAB_041971e0;
                      }
                      uVar17 = uVar17 - 1;
                      piVar19 = piVar19 + 4;
                    } while (uVar17 != 0);
                  }
                  puVar15 = (undefined *)0x0;
                  puVar8 = (undefined8 *)func_0x03b70e70(plStack_e8);
LAB_041971e0:
                  plVar7 = (long *)(*(code *)*puVar8)(plVar22,puVar8[1]);
                  plVar25 = *(long **)(lVar16 + 0x40);
                  unaff_x22 = (long *)0x0;
                  if (plVar25 == (long *)0x0) goto LAB_041973e0;
                  lVar20 = *plVar25;
                  uVar17 = (ulong)*(ushort *)(lVar20 + 0x12e);
                  if (uVar17 != 0) {
                    piVar19 = (int *)(*(long *)(lVar20 + 0xb0) + 8);
                    do {
                      if (*(long *)(piVar19 + -2) == *(long *)puVar14) {
                        puVar8 = (undefined8 *)(lVar20 + (long)(*piVar19 + 4) * 0x10 + 0x138);
                        goto LAB_04197248;
                      }
                      uVar17 = uVar17 - 1;
                      piVar19 = piVar19 + 4;
                    } while (uVar17 != 0);
                  }
                  puVar15 = (undefined *)0x4;
                  puVar8 = (undefined8 *)func_0x03b70e70(plVar25);
LAB_04197248:
                  plVar22 = (long *)(*(code *)*puVar8)(plVar25,puVar8[1]);
                  unaff_x22 = (long *)0x0;
                  if (plVar22 == (long *)0x0) goto LAB_041973d8;
                  lVar20 = *plVar22;
                  uVar17 = (ulong)*(ushort *)(lVar20 + 0x12e);
                  if (uVar17 != 0) {
                    piVar19 = (int *)(*(long *)(lVar20 + 0xb0) + 8);
                    do {
                      if (*(long *)(piVar19 + -2) == *(long *)puVar27) {
                        puVar8 = (undefined8 *)(lVar20 + (long)(*piVar19 + 0x1a) * 0x10 + 0x138);
                        goto LAB_041972ac;
                      }
                      uVar17 = uVar17 - 1;
                      piVar19 = piVar19 + 4;
                    } while (uVar17 != 0);
                  }
                  puVar15 = (undefined *)0x1a;
                  puVar8 = (undefined8 *)func_0x03b70e70(plVar22);
LAB_041972ac:
                  unaff_x22 = (long *)(*(code *)*puVar8)(plVar22,puVar8[1]);
                  if (unaff_x22 == (long *)0x0) goto LAB_041973e4;
                  lVar20 = *unaff_x22;
                  uVar17 = (ulong)*(ushort *)(lVar20 + 0x12e);
                  if (uVar17 != 0) {
                    piVar19 = (int *)(*(long *)(lVar20 + 0xb0) + 8);
                    do {
                      if (*(long *)(piVar19 + -2) == *(long *)unaff_x27) {
                        puVar8 = (undefined8 *)(lVar20 + (long)(*piVar19 + 4) * 0x10 + 0x138);
                        goto LAB_04197310;
                      }
                      uVar17 = uVar17 - 1;
                      piVar19 = piVar19 + 4;
                    } while (uVar17 != 0);
                  }
                  puVar8 = (undefined8 *)func_0x03b70e70(unaff_x22,*(long *)unaff_x27,4);
LAB_04197310:
                  puVar15 = (undefined *)puVar8[1];
                  (*(code *)*puVar8)(unaff_x22,plVar7);
                }
                func_0x03b38d18();
LAB_041973d8:
                func_0x03b38d18();
LAB_041973dc:
                func_0x03b38d18();
                plVar22 = plVar7;
LAB_041973e0:
                plVar7 = plVar22;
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
  plVar24 = plVar21;
  puVar27 = unaff_x24;
  puVar28 = unaff_x28;
  while( true ) {
    auVar34 = func_0x03b38d10(plVar7);
    puVar14 = auVar34._0_8_;
    if (auVar34._8_4_ != 1) break;
    puVar8 = (undefined8 *)func_0x0825eb20(puVar14);
    plVar7 = (long *)*puVar8;
    plStack_100 = plVar7;
    func_0x0825eb30();
    puVar26 = (undefined *)0x0;
    pplVar5 = pplStack_f8;
LAB_04197330:
    unaff_x22 = *pplVar5;
    if (unaff_x22 != (long *)0x0) {
      lVar20 = *unaff_x22;
      uVar17 = (ulong)*(ushort *)(lVar20 + 0x12e);
      if (uVar17 != 0) {
        piVar19 = (int *)(*(long *)(lVar20 + 0xb0) + 8);
        do {
          if (*(long *)(piVar19 + -2) == *(long *)PTR_DAT_08794380) {
            puVar8 = (undefined8 *)(lVar20 + (long)*piVar19 * 0x10 + 0x138);
            goto LAB_0419738c;
          }
          uVar17 = uVar17 - 1;
          piVar19 = piVar19 + 4;
        } while (uVar17 != 0);
      }
      puVar15 = (undefined *)0x0;
      puVar8 = (undefined8 *)func_0x03b70e70(unaff_x22);
LAB_0419738c:
      (*(code *)*puVar8)(unaff_x22,puVar8[1]);
    }
    if (plVar7 == (long *)0x0) {
      if (((int)puVar26 == 5) || ((int)puVar26 == 0)) {
        il2cpp_GameServices_PlayerUnitController__RebuildCharacter(lVar16,plVar24);
      }
      return;
    }
  }
  func_0x036906d4(&plStack_100);
  func_0x03c2743c(puVar14);
  pcVar29 = il2cpp_GameServices_PlayerUnitController__RebuildCharacter;
  auVar33 = func_0x03690690();
  pplVar5 = &plStack_100;
  do {
    *(code **)((long)pplVar5 + -0x30) = pcVar29;
    *(long *)((long)pplVar5 + -0x28) = auVar33._0_8_;
    *(long **)((long)pplVar5 + -0x20) = unaff_x22;
    *(undefined **)((long)pplVar5 + -0x18) = puVar14;
    *(long **)((long)pplVar5 + -0x10) = plVar24;
    *(long *)((long)pplVar5 + -8) = lVar16;
    *(long *)((long)pplVar5 + -0x38) = auVar33._8_8_;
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
    plVar7 = *(long **)(auVar33._0_8_ + 0x40);
    *(undefined8 *)((long)pplVar5 + -0x40) = 0;
    *(undefined4 *)((long)pplVar5 + -0x48) = 0;
    *(undefined8 *)((long)pplVar5 + -0x58) = 0;
    *(undefined8 *)((long)pplVar5 + -0x50) = 0;
    *(undefined8 *)((long)pplVar5 + -0x60) = 0;
    *(undefined4 *)((long)pplVar5 + -0x68) = 0;
    if (plVar7 == (long *)0x0) {
      func_0x03b38d18();
      puVar4 = (undefined *)0x8d6e000;
LAB_041977d4:
      puVar23 = puVar4;
      func_0x03b38d18();
LAB_041977d8:
      func_0x03b38d18();
LAB_041977dc:
      func_0x03b38d18();
LAB_041977e0:
      func_0x03b38d18();
    }
    else {
      lVar16 = *plVar7;
      uVar17 = (ulong)*(ushort *)(lVar16 + 0x12e);
      if (uVar17 != 0) {
        piVar19 = (int *)(*(long *)(lVar16 + 0xb0) + 8);
        do {
          if (*(long *)(piVar19 + -2) == *(long *)PTR_DAT_087a75e8) {
            puVar8 = (undefined8 *)(lVar16 + (long)(*piVar19 + 4) * 0x10 + 0x138);
            goto LAB_04197550;
          }
          uVar17 = uVar17 - 1;
          piVar19 = piVar19 + 4;
        } while (uVar17 != 0);
      }
      puVar15 = (undefined *)0x4;
      puVar8 = (undefined8 *)func_0x03b70e70(plVar7);
LAB_04197550:
      plVar7 = (long *)(*(code *)*puVar8)(plVar7,puVar8[1]);
      *(long **)((long)pplVar5 + -0x40) = plVar7;
      if (cRam0000000008d6b4d7 == '\0') {
        func_0x03b38a70(PTR_DAT_08795068);
        cRam0000000008d6b4d7 = '\x01';
      }
      uVar30 = *(undefined4 *)(*(undefined8 **)(*(long *)PTR_DAT_08795068 + 0xb8) + 1);
      *(undefined8 *)((long)pplVar5 + -0x50) = **(undefined8 **)(*(long *)PTR_DAT_08795068 + 0xb8);
      *(undefined4 *)((long)pplVar5 + -0x48) = uVar30;
      if (cRam0000000008d6b4d4 == '\0') {
        func_0x03b38a70(PTR_DAT_08795380);
        cRam0000000008d6b4d4 = '\x01';
      }
      puVar23 = PTR_DAT_087a75f8;
      *(undefined8 *)((long)pplVar5 + -0xa0) = 0;
      *(undefined1 **)((long)pplVar5 + -0x98) = (undefined1 *)((long)pplVar5 + -0x28);
      uVar10 = (*(undefined8 **)(*(long *)PTR_DAT_08795380 + 0xb8))[1];
      uVar9 = **(undefined8 **)(*(long *)PTR_DAT_08795380 + 0xb8);
      *(undefined1 **)((long)pplVar5 + -0x90) = (undefined1 *)((long)pplVar5 + -0x50);
      *(undefined1 **)((long)pplVar5 + -0x88) = (undefined1 *)((long)pplVar5 + -0x60);
      *(undefined8 *)((long)pplVar5 + -0x58) = uVar10;
      *(undefined8 *)((long)pplVar5 + -0x60) = uVar9;
      *(undefined1 **)((long)pplVar5 + -0x80) = (undefined1 *)((long)pplVar5 + -0x40);
      *(undefined1 **)((long)pplVar5 + -0x78) = (undefined1 *)((long)pplVar5 + -0x38);
      puVar4 = (undefined *)0x8d6b000;
      if (plVar7 == (long *)0x0) goto LAB_041977d4;
      lVar16 = *plVar7;
      uVar17 = (ulong)*(ushort *)(lVar16 + 0x12e);
      if (uVar17 != 0) {
        piVar19 = (int *)(*(long *)(lVar16 + 0xb0) + 8);
        do {
          if (*(long *)(piVar19 + -2) == *(long *)PTR_DAT_087a75f8) {
            puVar8 = (undefined8 *)(lVar16 + (long)(*piVar19 + 0x10) * 0x10 + 0x138);
            goto LAB_04197658;
          }
          uVar17 = uVar17 - 1;
          piVar19 = piVar19 + 4;
        } while (uVar17 != 0);
      }
      puVar15 = (undefined *)0x10;
      puVar8 = (undefined8 *)func_0x03b70e70(plVar7);
LAB_04197658:
      plVar7 = (long *)(*(code *)*puVar8)(plVar7,puVar8[1]);
      puVar4 = PTR_DAT_087a75f0;
      if (plVar7 == (long *)0x0) goto LAB_041977d8;
      lVar16 = *plVar7;
      uVar17 = (ulong)*(ushort *)(lVar16 + 0x12e);
      if (uVar17 != 0) {
        piVar19 = (int *)(*(long *)(lVar16 + 0xb0) + 8);
        do {
          if (*(long *)(piVar19 + -2) == *(long *)PTR_DAT_087a75f0) {
            puVar8 = (undefined8 *)(lVar16 + (long)(*piVar19 + 0xe) * 0x10 + 0x138);
            goto LAB_041976c4;
          }
          uVar17 = uVar17 - 1;
          piVar19 = piVar19 + 4;
        } while (uVar17 != 0);
      }
      puVar15 = (undefined *)0xe;
      puVar8 = (undefined8 *)func_0x03b70e70(plVar7);
LAB_041976c4:
      uVar31 = (*(code *)*puVar8)(plVar7,puVar8[1]);
      plVar7 = *(long **)((long)pplVar5 + -0x40);
      *(undefined4 *)((long)pplVar5 + -0x50) = uVar31;
      *(undefined4 *)((long)pplVar5 + -0x4c) = uVar30;
      *(undefined4 *)((long)pplVar5 + -0x48) = param_3;
      puVar14 = puVar4;
      if (plVar7 == (long *)0x0) goto LAB_041977dc;
      lVar16 = *plVar7;
      uVar17 = (ulong)*(ushort *)(lVar16 + 0x12e);
      if (uVar17 != 0) {
        piVar19 = (int *)(*(long *)(lVar16 + 0xb0) + 8);
        do {
          if (*(long *)(piVar19 + -2) == *(long *)puVar23) {
            puVar8 = (undefined8 *)(lVar16 + (long)(*piVar19 + 0x10) * 0x10 + 0x138);
            goto LAB_04197730;
          }
          uVar17 = uVar17 - 1;
          piVar19 = piVar19 + 4;
        } while (uVar17 != 0);
      }
      puVar15 = (undefined *)0x10;
      puVar8 = (undefined8 *)func_0x03b70e70(plVar7);
LAB_04197730:
      plVar7 = (long *)(*(code *)*puVar8)(plVar7,puVar8[1]);
      if (plVar7 == (long *)0x0) goto LAB_041977e0;
      lVar16 = *plVar7;
      uVar17 = (ulong)*(ushort *)(lVar16 + 0x12e);
      if (uVar17 != 0) {
        piVar19 = (int *)(*(long *)(lVar16 + 0xb0) + 8);
        do {
          if (*(long *)(piVar19 + -2) == *(long *)puVar4) {
            puVar8 = (undefined8 *)(lVar16 + (long)(*piVar19 + 10) * 0x10 + 0x138);
            goto LAB_04197794;
          }
          uVar17 = uVar17 - 1;
          piVar19 = piVar19 + 4;
        } while (uVar17 != 0);
      }
      puVar15 = (undefined *)0xa;
      puVar8 = (undefined8 *)func_0x03b70e70(plVar7);
LAB_04197794:
      lVar16 = (*(code *)*puVar8)(plVar7,puVar8[1]);
      if (lVar16 != 0) {
        uVar31 = func_0x07b9df34(lVar16,0);
        *(undefined4 *)((long)pplVar5 + -0x60) = uVar31;
        *(undefined4 *)((long)pplVar5 + -0x5c) = uVar30;
        *(undefined4 *)((long)pplVar5 + -0x58) = param_3;
        *(undefined4 *)((long)pplVar5 + -0x54) = param_4;
        goto LAB_041977b4;
      }
    }
    auVar34 = func_0x03b38d18();
    if (auVar34._8_4_ == 1) {
      puVar8 = (undefined8 *)func_0x0825eb20(auVar34._0_8_);
      uVar9 = func_0x03b38a84(PTR_DAT_087a5d30);
      uVar17 = func_0x03b39120(uVar9,*(undefined8 *)*puVar8);
      if ((uVar17 & 1) == 0) {
        puVar13 = (undefined8 *)func_0x0825eb50(8);
        *puVar13 = *puVar8;
        puVar15 = (undefined *)0x0;
        func_0x0825eb60(puVar13,&PTR__ZTVN10__cxxabiv117__class_type_infoE_16__08265058);
LAB_0419797c:
        func_0x03b38d18();
      }
      else {
        iVar1 = *(int *)((long)pplVar5 + -0x68);
        unaff_x22 = (long *)(long)iVar1;
        uVar9 = *puVar8;
        *(undefined8 *)((long)pplVar5 + (long)unaff_x22 * 8 + -0x70) = uVar9;
        *(int *)((long)pplVar5 + -0x68) = iVar1 + 1;
        func_0x0825eb30();
        lVar16 = *(long *)((long)pplVar5 + -0x28);
        puVar23 = *(undefined **)((long)pplVar5 + -0x40);
        uVar30 = *(undefined4 *)(lVar16 + 0x18);
        uVar11 = *(undefined8 *)(lVar16 + 0x24);
        uVar10 = *(undefined8 *)(lVar16 + 0x1c);
        *(undefined8 *)((long)pplVar5 + -0x50) = *(undefined8 *)(lVar16 + 0x10);
        *(undefined4 *)((long)pplVar5 + -0x48) = uVar30;
        *(undefined8 *)((long)pplVar5 + -0x58) = uVar11;
        *(undefined8 *)((long)pplVar5 + -0x60) = uVar10;
        if (puVar23 == (undefined *)0x0) goto LAB_0419797c;
        uVar10 = func_0x03b38a84(PTR_DAT_087a75f8);
        puVar15 = puVar23;
        uVar10 = func_0x03694e48(0x22,uVar10);
        uVar10 = func_0x07c191a8(uVar10,0);
        lVar16 = *(long *)((long)pplVar5 + -0x40);
        puVar14 = (undefined *)0x0;
        if (lVar16 != 0) {
          uVar11 = func_0x03b38a84(PTR_DAT_087a7bd8);
          bVar6 = func_0x03694e48(0,uVar11,lVar16);
          *(byte *)((long)pplVar5 + -0xa4) = bVar6 & 1;
          uVar11 = func_0x03b38bf4(*(undefined8 *)(PTR_DAT_08794570 + 0x28),
                                   (undefined1 *)((long)pplVar5 + -0xa4));
          uVar12 = func_0x03b38a84(PTR_DAT_087b5760);
          uVar11 = func_0x07feb4dc(uVar12,uVar11,0);
          uVar10 = func_0x07fed928(uVar10,uVar11,0);
          func_0x03b38a84(PTR_DAT_087a5d30);
          uVar11 = func_0x03b38d08();
          func_0x08179bc8(uVar11,uVar10,uVar9,0);
          lVar16 = func_0x03b38a84(PTR_DAT_08794310);
          if (*(int *)(lVar16 + 0xe4) == 0) {
            func_0x03b38bec();
          }
          func_0x07b0b4e8(uVar11,0);
          *(int *)((long)pplVar5 + -0x68) = iVar1;
          goto LAB_041977b4;
        }
      }
      auVar34 = func_0x03b38d18();
    }
    uVar9 = auVar34._0_8_;
    if (auVar34._8_4_ == 1) {
      puVar8 = (undefined8 *)func_0x0825eb20(uVar9);
      *(undefined8 *)((long)pplVar5 + -0xa0) = *puVar8;
      func_0x0825eb30();
LAB_041977b4:
      func_0x036a1030((undefined1 *)((long)pplVar5 + -0xa0));
      return;
    }
    func_0x036a1030((undefined1 *)((long)pplVar5 + -0xa0));
    func_0x03c2743c(uVar9);
    auVar33 = func_0x03690690();
    plVar7 = auVar33._8_8_;
    lVar16 = auVar33._0_8_;
    *(code **)((long)pplVar5 + -0xf0) =
         il2cpp_GameServices_PlayerUnitController__OnCharacterSkinSelected;
    *(undefined **)((long)pplVar5 + -0xe8) = unaff_x25;
    *(undefined **)((long)pplVar5 + -0xe0) = puVar27;
    *(undefined **)((long)pplVar5 + -0xd8) = puVar26;
    *(long **)((long)pplVar5 + -0xd0) = unaff_x22;
    *(undefined **)((long)pplVar5 + -200) = puVar14;
    *(undefined **)((long)pplVar5 + -0xc0) = puVar23;
    *(undefined8 *)((long)pplVar5 + -0xb8) = uVar9;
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
    plVar21 = *(long **)(lVar16 + 0x40);
    if (plVar21 == (long *)0x0) {
SUB_03b38a1c:
      auVar33 = func_0x03b38d18();
      *(undefined8 *)((long)pplVar5 + -0x150) = unaff_x29;
      *(undefined8 *)((long)pplVar5 + -0x148) = 0x4198080;
      *(undefined **)((long)pplVar5 + -0x140) = puVar28;
      *(undefined **)((long)pplVar5 + -0x138) = unaff_x27;
      *(undefined **)((long)pplVar5 + -0x130) = unaff_x26;
      *(undefined **)((long)pplVar5 + -0x128) = unaff_x25;
      *(undefined **)((long)pplVar5 + -0x120) = puVar27;
      *(undefined **)((long)pplVar5 + -0x118) = puVar26;
      *(long **)((long)pplVar5 + -0x110) = plVar21;
      *(long **)((long)pplVar5 + -0x108) = plVar7;
      *(undefined **)((long)pplVar5 + -0x100) = puVar15;
      *(long *)((long)pplVar5 + -0xf8) = lVar16;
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
      func_0x081ba04c(auVar33._0_8_,0);
      puVar8 = (undefined8 *)(auVar33._0_8_ + 0x10);
      *puVar8 = auVar33._8_8_;
      if (iRam0000000008fa0450 != 0) {
        *(undefined8 *)((long)pplVar5 + -0x1d0) = 0x419810c;
        func_0x03c271b0(1L << ((ulong)puVar8 >> 0xc & 0x3f),
                        ((ulong)puVar8 >> 0x12 & 0x7fff) * 8 + 0x8dd4428);
      }
      return;
    }
    lVar20 = *plVar21;
    uVar17 = (ulong)*(ushort *)(lVar20 + 0x12e);
    if (uVar17 != 0) {
      piVar19 = (int *)(*(long *)(lVar20 + 0xb0) + 8);
      do {
        if (*(long *)(piVar19 + -2) == *(long *)PTR_DAT_087a75e8) {
          puVar8 = (undefined8 *)(lVar20 + (long)(*piVar19 + 4) * 0x10 + 0x138);
          goto LAB_04197b14;
        }
        uVar17 = uVar17 - 1;
        piVar19 = piVar19 + 4;
      } while (uVar17 != 0);
    }
    puVar8 = (undefined8 *)func_0x03b70e70(plVar21,*(long *)PTR_DAT_087a75e8,4);
LAB_04197b14:
    plVar22 = (long *)(*(code *)*puVar8)(plVar21,puVar8[1]);
    puVar23 = PTR_DAT_087a75f8;
    puVar4 = PTR_DAT_0879ce80;
    puVar27 = puVar14;
    if (plVar22 == (long *)0x0) goto SUB_03b38a1c;
    lVar20 = *plVar22;
    uVar17 = (ulong)*(ushort *)(lVar20 + 0x12e);
    if (uVar17 != 0) {
      piVar19 = (int *)(*(long *)(lVar20 + 0xb0) + 8);
      do {
        if (*(long *)(piVar19 + -2) == *(long *)PTR_DAT_087a75f8) {
          puVar8 = (undefined8 *)(lVar20 + (long)(*piVar19 + 6) * 0x10 + 0x138);
          goto LAB_04197b88;
        }
        uVar17 = uVar17 - 1;
        piVar19 = piVar19 + 4;
      } while (uVar17 != 0);
    }
    puVar8 = (undefined8 *)func_0x03b70e70(plVar22,*(long *)PTR_DAT_087a75f8,6);
LAB_04197b88:
    plVar21 = (long *)(*(code *)*puVar8)(plVar22,puVar8[1]);
    if (*(int *)(*(long *)puVar4 + 0xe4) == 0) {
      func_0x03b38bec(*(long *)puVar4);
    }
    uVar9 = func_0x03d8a1e4(plVar7,0);
    uVar17 = func_0x03d97608(plVar21,uVar9,0);
    if ((uVar17 & 1) != 0) {
      return;
    }
    plVar7 = *(long **)(lVar16 + 0x40);
    puVar26 = puVar4;
    unaff_x25 = puVar23;
    if (plVar7 == (long *)0x0) goto SUB_03b38a1c;
    lVar20 = *plVar7;
    uVar17 = (ulong)*(ushort *)(lVar20 + 0x12e);
    if (uVar17 != 0) {
      piVar19 = (int *)(*(long *)(lVar20 + 0xb0) + 8);
      do {
        if (*(long *)(piVar19 + -2) == *(long *)puVar14) {
          puVar8 = (undefined8 *)(lVar20 + (long)(*piVar19 + 4) * 0x10 + 0x138);
          goto LAB_04197c24;
        }
        uVar17 = uVar17 - 1;
        piVar19 = piVar19 + 4;
      } while (uVar17 != 0);
    }
    puVar8 = (undefined8 *)func_0x03b70e70(plVar7,*(long *)puVar14,4);
LAB_04197c24:
    plVar22 = (long *)(*(code *)*puVar8)(plVar7,puVar8[1]);
    if (plVar22 == (long *)0x0) goto SUB_03b38a1c;
    lVar20 = *plVar22;
    uVar17 = (ulong)*(ushort *)(lVar20 + 0x12e);
    if (uVar17 != 0) {
      piVar19 = (int *)(*(long *)(lVar20 + 0xb0) + 8);
      do {
        if (*(long *)(piVar19 + -2) == *(long *)puVar23) {
          puVar8 = (undefined8 *)(lVar20 + (long)(*piVar19 + 0x24) * 0x10 + 0x138);
          goto LAB_04197c88;
        }
        uVar17 = uVar17 - 1;
        piVar19 = piVar19 + 4;
      } while (uVar17 != 0);
    }
    puVar8 = (undefined8 *)func_0x03b70e70(plVar22,*(long *)puVar23,0x24);
LAB_04197c88:
    (*(code *)*puVar8)(plVar22,puVar8[1]);
    plVar7 = *(long **)(lVar16 + 0x58);
    if (plVar7 == (long *)0x0) goto SUB_03b38a1c;
    lVar20 = *plVar7;
    uVar17 = (ulong)*(ushort *)(lVar20 + 0x12e);
    if (uVar17 != 0) {
      piVar19 = (int *)(*(long *)(lVar20 + 0xb0) + 8);
      do {
        if (*(long *)(piVar19 + -2) == *(long *)PTR_DAT_087a8fd8) {
          puVar8 = (undefined8 *)(lVar20 + (long)(*piVar19 + 0xc) * 0x10 + 0x138);
          goto LAB_04197cf4;
        }
        uVar17 = uVar17 - 1;
        piVar19 = piVar19 + 4;
      } while (uVar17 != 0);
    }
    puVar8 = (undefined8 *)func_0x03b70e70(plVar7,*(long *)PTR_DAT_087a8fd8,0xc);
LAB_04197cf4:
    plVar22 = (long *)(*(code *)*puVar8)(plVar7,puVar8[1]);
    plVar21 = *(long **)(lVar16 + 0x40);
    if (plVar21 == (long *)0x0) goto SUB_03b38a1c;
    lVar20 = *plVar21;
    uVar17 = (ulong)*(ushort *)(lVar20 + 0x12e);
    if (uVar17 != 0) {
      piVar19 = (int *)(*(long *)(lVar20 + 0xb0) + 8);
      do {
        if (*(long *)(piVar19 + -2) == *(long *)puVar14) {
          puVar8 = (undefined8 *)(lVar20 + (long)(*piVar19 + 4) * 0x10 + 0x138);
          goto LAB_04197d5c;
        }
        uVar17 = uVar17 - 1;
        piVar19 = piVar19 + 4;
      } while (uVar17 != 0);
    }
    puVar8 = (undefined8 *)func_0x03b70e70(plVar21,*(long *)puVar14,4);
LAB_04197d5c:
    plVar24 = (long *)(*(code *)*puVar8)(plVar21,puVar8[1]);
    plVar7 = plVar22;
    if (plVar24 == (long *)0x0) goto SUB_03b38a1c;
    lVar20 = *plVar24;
    uVar17 = (ulong)*(ushort *)(lVar20 + 0x12e);
    if (uVar17 != 0) {
      piVar19 = (int *)(*(long *)(lVar20 + 0xb0) + 8);
      do {
        if (*(long *)(piVar19 + -2) == *(long *)puVar23) {
          puVar8 = (undefined8 *)(lVar20 + (long)(*piVar19 + 0xd) * 0x10 + 0x138);
          goto LAB_04197dc0;
        }
        uVar17 = uVar17 - 1;
        piVar19 = piVar19 + 4;
      } while (uVar17 != 0);
    }
    puVar8 = (undefined8 *)func_0x03b70e70(plVar24,*(long *)puVar23,0xd);
LAB_04197dc0:
    plVar25 = (long *)(*(code *)*puVar8)(plVar24,puVar8[1]);
    plVar21 = plVar24;
    if (plVar25 == (long *)0x0) goto SUB_03b38a1c;
    lVar20 = *plVar25;
    uVar17 = (ulong)*(ushort *)(lVar20 + 0x12e);
    if (uVar17 != 0) {
      piVar19 = (int *)(*(long *)(lVar20 + 0xb0) + 8);
      do {
        if (*(long *)(piVar19 + -2) == *(long *)PTR_DAT_087a7d70) {
          puVar8 = (undefined8 *)(lVar20 + (long)*piVar19 * 0x10 + 0x138);
          goto LAB_04197e28;
        }
        uVar17 = uVar17 - 1;
        piVar19 = piVar19 + 4;
      } while (uVar17 != 0);
    }
    puVar8 = (undefined8 *)func_0x03b70e70(plVar25,*(long *)PTR_DAT_087a7d70,0);
LAB_04197e28:
    plVar24 = (long *)(*(code *)*puVar8)(plVar25,puVar8[1]);
    plVar21 = plVar25;
    if (plVar24 == (long *)0x0) goto SUB_03b38a1c;
    lVar20 = *plVar24;
    uVar17 = (ulong)*(ushort *)(lVar20 + 0x12e);
    if (uVar17 != 0) {
      piVar19 = (int *)(*(long *)(lVar20 + 0xb0) + 8);
      do {
        if (*(long *)(piVar19 + -2) == *(long *)PTR_DAT_087a7d68) {
          puVar8 = (undefined8 *)(lVar20 + (long)(*piVar19 + 2) * 0x10 + 0x138);
          goto LAB_04197e94;
        }
        uVar17 = uVar17 - 1;
        piVar19 = piVar19 + 4;
      } while (uVar17 != 0);
    }
    puVar8 = (undefined8 *)func_0x03b70e70(plVar24,*(long *)PTR_DAT_087a7d68,2);
LAB_04197e94:
    uVar9 = (*(code *)*puVar8)(plVar24,puVar8[1]);
    uVar9 = func_0x04a3a1e0(uVar9,plVar22,*(undefined8 *)PTR_DAT_087b5768);
    plVar22 = (long *)func_0x04a5df90(uVar9,*(undefined8 *)PTR_DAT_087b5728);
    auVar33._8_8_ = plVar22;
    auVar33._0_8_ = lVar16;
    plVar21 = *(long **)(lVar16 + 0x38);
    if (plVar21 == (long *)0x0) goto SUB_03b38a1c;
    lVar20 = *plVar21;
    uVar17 = (ulong)*(ushort *)(lVar20 + 0x12e);
    if (uVar17 != 0) {
      piVar19 = (int *)(*(long *)(lVar20 + 0xb0) + 8);
      do {
        if (*(long *)(piVar19 + -2) == *(long *)PTR_DAT_087a0950) {
          puVar8 = (undefined8 *)(lVar20 + (long)(*piVar19 + 4) * 0x10 + 0x138);
          goto LAB_04197f28;
        }
        uVar17 = uVar17 - 1;
        piVar19 = piVar19 + 4;
      } while (uVar17 != 0);
    }
    puVar8 = (undefined8 *)func_0x03b70e70(plVar21,*(long *)PTR_DAT_087a0950,4);
LAB_04197f28:
    lVar20 = (*(code *)*puVar8)(plVar21,puVar15,puVar8[1]);
    plVar7 = plVar22;
    if (lVar20 == 0) goto SUB_03b38a1c;
    puVar14 = (undefined *)func_0x03e38b9c(lVar20,0);
    plVar21 = *(long **)(lVar16 + 0x50);
    if (plVar21 == (long *)0x0) goto SUB_03b38a1c;
    lVar20 = *plVar21;
    uVar17 = (ulong)*(ushort *)(lVar20 + 0x12e);
    if (uVar17 != 0) {
      piVar19 = (int *)(*(long *)(lVar20 + 0xb0) + 8);
      do {
        if (*(long *)(piVar19 + -2) == *(long *)PTR_DAT_087a1930) {
          puVar8 = (undefined8 *)(lVar20 + (long)(*piVar19 + 4) * 0x10 + 0x138);
          goto LAB_04197fa8;
        }
        uVar17 = uVar17 - 1;
        piVar19 = piVar19 + 4;
      } while (uVar17 != 0);
    }
    puVar8 = (undefined8 *)func_0x03b70e70(plVar21,*(long *)PTR_DAT_087a1930,4);
LAB_04197fa8:
    plVar22 = (long *)(*(code *)*puVar8)(plVar21,puVar8[1]);
    puVar15 = puVar14;
    if (plVar22 == (long *)0x0) goto SUB_03b38a1c;
    lVar16 = *plVar22;
    uVar17 = (ulong)*(ushort *)(lVar16 + 0x12e);
    if (uVar17 != 0) {
      piVar19 = (int *)(*(long *)(lVar16 + 0xb0) + 8);
      do {
        if (*(long *)(piVar19 + -2) == *(long *)PTR_DAT_087a2c68) {
          puVar8 = (undefined8 *)(lVar16 + (long)(*piVar19 + 2) * 0x10 + 0x138);
          goto LAB_04198014;
        }
        uVar17 = uVar17 - 1;
        piVar19 = piVar19 + 4;
      } while (uVar17 != 0);
    }
    puVar8 = (undefined8 *)func_0x03b70e70(plVar22,*(long *)PTR_DAT_087a2c68,2);
LAB_04198014:
    uVar9 = (*(code *)*puVar8)(plVar22,puVar8[1]);
    if (*(int *)(*(long *)puVar4 + 0xe4) == 0) {
      func_0x03b38bec(*(long *)puVar4);
    }
    puVar15 = (undefined *)0x0;
    uVar17 = func_0x03d8a3fc(puVar14,uVar9);
    if ((uVar17 & 1) == 0) {
      return;
    }
    plVar24 = *(long **)((long)pplVar5 + -0xc0);
    lVar16 = *(long *)((long)pplVar5 + -0xb8);
    unaff_x22 = *(long **)((long)pplVar5 + -0xd0);
    puVar14 = *(undefined **)((long)pplVar5 + -200);
    puVar27 = *(undefined **)((long)pplVar5 + -0xe0);
    puVar26 = *(undefined **)((long)pplVar5 + -0xd8);
    pcVar29 = *(code **)((long)pplVar5 + -0xf0);
    unaff_x25 = *(undefined **)((long)pplVar5 + -0xe8);
    pplVar5 = (long **)((long)pplVar5 + -0xb0);
  } while( true );
}


