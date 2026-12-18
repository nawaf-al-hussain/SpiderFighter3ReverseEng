// GameServices.PlayerUnitController::Initialize
// ELF VA: 0x40963a8  (Ghidra address 0x41963a8, image base 0x100000)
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

void il2cpp_GameServices_PlayerUnitController__Initialize
               (undefined1 param_1 [16],undefined1 param_2 [16],undefined4 param_3,
               undefined4 param_4,long param_5)

{
  int iVar1;
  undefined *puVar2;
  undefined *puVar3;
  undefined *puVar4;
  long **pplVar5;
  byte bVar6;
  undefined8 uVar7;
  undefined8 *puVar8;
  undefined8 uVar9;
  undefined8 uVar10;
  undefined8 uVar11;
  undefined8 *puVar12;
  undefined *puVar13;
  undefined *puVar14;
  long lVar15;
  ulong uVar16;
  undefined4 *puVar17;
  int *piVar18;
  long lVar19;
  long *plVar20;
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
  long *plStack_140;
  long **pplStack_138;
  code *pcStack_130;
  long *plStack_128;
  
  puVar26 = PTR_DAT_087b56e0;
  puVar14 = PTR_DAT_087949b0;
  if ((bRam0000000008d6e8bd & 1) == 0) {
    func_0x03b38a70(PTR_DAT_087b56e8);
    func_0x03b38a70(PTR_DAT_087b0f20);
    func_0x03b38a70(PTR_DAT_087949b0);
    func_0x03b38a70(PTR_DAT_087a1930);
    func_0x03b38a70(PTR_DAT_087b49d0);
    func_0x03b38a70(PTR_DAT_087b56f0);
    func_0x03b38a70(PTR_DAT_087b56f8);
    func_0x03b38a70(PTR_DAT_087b5700);
    func_0x03b38a70(PTR_DAT_087b56e0);
    func_0x03b38a70(PTR_DAT_087b5708);
    func_0x03b38a70(PTR_DAT_087b5710);
    bRam0000000008d6e8bd = 1;
  }
  plVar20 = *(long **)(param_5 + 0x30);
  uVar7 = func_0x03b38d08(*(undefined8 *)puVar14);
  func_0x080e76fc(uVar7,param_5,*(undefined8 *)puVar26,0);
  puVar13 = PTR_DAT_087b5708;
  puVar26 = PTR_DAT_087b56e8;
  if (plVar20 != (long *)0x0) {
    lVar15 = *plVar20;
    unaff_x22 = *(long **)PTR_DAT_087b49d0;
    uVar16 = (ulong)*(ushort *)(lVar15 + 0x12e);
    if (uVar16 != 0) {
      piVar18 = (int *)(*(long *)(lVar15 + 0xb0) + 8);
      do {
        if (*(long *)(piVar18 + -2) == unaff_x22[4]) {
          lVar15 = lVar15 + (long)(int)(*piVar18 + (uint)*(ushort *)(unaff_x22 + 10)) * 0x10 + 0x138
          ;
          goto LAB_041964f4;
        }
        uVar16 = uVar16 - 1;
        piVar18 = piVar18 + 4;
      } while (uVar16 != 0);
    }
    lVar15 = func_0x03b70e70(plVar20);
LAB_041964f4:
    lVar15 = func_0x03b38be8(*(undefined8 *)(lVar15 + 8),unaff_x22);
    (**(code **)(lVar15 + 8))(plVar20,uVar7,lVar15);
    plVar20 = *(long **)(param_5 + 0x30);
    uVar7 = func_0x03b38d08(*(undefined8 *)puVar26);
    func_0x066cff44(uVar7,param_5,*(undefined8 *)puVar13,0);
    puVar4 = PTR_DAT_087b5700;
    puVar27 = PTR_DAT_087b0f20;
    unaff_x24 = puVar13;
    unaff_x25 = puVar26;
    if (plVar20 != (long *)0x0) {
      lVar15 = *plVar20;
      unaff_x22 = *(long **)PTR_DAT_087b56f0;
      uVar16 = (ulong)*(ushort *)(lVar15 + 0x12e);
      if (uVar16 != 0) {
        piVar18 = (int *)(*(long *)(lVar15 + 0xb0) + 8);
        do {
          if (*(long *)(piVar18 + -2) == unaff_x22[4]) {
            lVar15 = lVar15 + (long)(int)(*piVar18 + (uint)*(ushort *)(unaff_x22 + 10)) * 0x10 +
                     0x138;
            goto LAB_041965a4;
          }
          uVar16 = uVar16 - 1;
          piVar18 = piVar18 + 4;
        } while (uVar16 != 0);
      }
      lVar15 = func_0x03b70e70(plVar20);
LAB_041965a4:
      lVar15 = func_0x03b38be8(*(undefined8 *)(lVar15 + 8),unaff_x22);
      (**(code **)(lVar15 + 8))(plVar20,uVar7,lVar15);
      plVar20 = *(long **)(param_5 + 0x50);
      uVar7 = func_0x03b38d08(*(undefined8 *)puVar27);
      func_0x067ae0e4(uVar7,param_5,*(undefined8 *)puVar4,0);
      puVar26 = PTR_DAT_087b5710;
      unaff_x24 = puVar4;
      unaff_x25 = puVar27;
      if (plVar20 != (long *)0x0) {
        lVar15 = *plVar20;
        uVar16 = (ulong)*(ushort *)(lVar15 + 0x12e);
        if (uVar16 != 0) {
          piVar18 = (int *)(*(long *)(lVar15 + 0xb0) + 8);
          do {
            if (*(long *)(piVar18 + -2) == *(long *)PTR_DAT_087a1930) {
              puVar8 = (undefined8 *)(lVar15 + (long)(*piVar18 + 7) * 0x10 + 0x138);
              goto LAB_04196648;
            }
            uVar16 = uVar16 - 1;
            piVar18 = piVar18 + 4;
          } while (uVar16 != 0);
        }
        puVar8 = (undefined8 *)func_0x03b70e70(plVar20,*(long *)PTR_DAT_087a1930,7);
LAB_04196648:
        (*(code *)*puVar8)(plVar20,uVar7,puVar8[1]);
        plVar20 = *(long **)(param_5 + 0x30);
        uVar7 = func_0x03b38d08(*(undefined8 *)puVar14);
        func_0x080e76fc(uVar7,param_5,*(undefined8 *)puVar26,0);
        unaff_x22 = (long *)puVar26;
        if (plVar20 != (long *)0x0) {
          lVar15 = *plVar20;
          lVar19 = *(long *)PTR_DAT_087b56f8;
          uVar16 = (ulong)*(ushort *)(lVar15 + 0x12e);
          if (uVar16 != 0) {
            piVar18 = (int *)(*(long *)(lVar15 + 0xb0) + 8);
            do {
              if (*(long *)(piVar18 + -2) == *(long *)(lVar19 + 0x20)) {
                lVar15 = lVar15 + (long)(int)(*piVar18 + (uint)*(ushort *)(lVar19 + 0x50)) * 0x10 +
                         0x138;
                goto LAB_041966d8;
              }
              uVar16 = uVar16 - 1;
              piVar18 = piVar18 + 4;
            } while (uVar16 != 0);
          }
          lVar15 = func_0x03b70e70(plVar20);
LAB_041966d8:
          lVar15 = func_0x03b38be8(*(undefined8 *)(lVar15 + 8),lVar19);
                    /* WARNING: Could not recover jumptable at 0x04196704. Too many branches */
                    /* WARNING: Treating indirect jump as call */
          (**(code **)(lVar15 + 8))(plVar20,uVar7,lVar15);
          return;
        }
      }
    }
  }
  lVar15 = func_0x03b38d18();
  puVar14 = PTR_DAT_087b56e0;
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
  plVar21 = *(long **)(lVar15 + 0x30);
  plVar20 = (long *)func_0x03b38d08(*(undefined8 *)puVar26);
  puVar14 = *(undefined **)puVar14;
  func_0x080e76fc(plVar20,lVar15,puVar14,0);
  puVar27 = PTR_DAT_087b5708;
  puVar13 = PTR_DAT_087b56e8;
  if (plVar21 != (long *)0x0) {
    lVar19 = *plVar21;
    unaff_x22 = *(long **)PTR_DAT_087b4a00;
    uVar16 = (ulong)*(ushort *)(lVar19 + 0x12e);
    if (uVar16 != 0) {
      piVar18 = (int *)(*(long *)(lVar19 + 0xb0) + 8);
      do {
        if (*(long *)(piVar18 + -2) == unaff_x22[4]) {
          lVar19 = lVar19 + (long)(int)(*piVar18 + (uint)*(ushort *)(unaff_x22 + 10)) * 0x10 + 0x138
          ;
          goto LAB_04196858;
        }
        uVar16 = uVar16 - 1;
        piVar18 = piVar18 + 4;
      } while (uVar16 != 0);
    }
    lVar19 = func_0x03b70e70(plVar21);
LAB_04196858:
    lVar19 = func_0x03b38be8(*(undefined8 *)(lVar19 + 8),unaff_x22);
    (**(code **)(lVar19 + 8))(plVar21,plVar20,lVar19);
    plVar21 = *(long **)(lVar15 + 0x30);
    plVar20 = (long *)func_0x03b38d08(*(undefined8 *)puVar13);
    puVar14 = *(undefined **)puVar27;
    func_0x066cff44(plVar20,lVar15,puVar14,0);
    puVar23 = PTR_DAT_087b5700;
    puVar4 = PTR_DAT_087b0f20;
    unaff_x24 = puVar27;
    unaff_x25 = puVar13;
    if (plVar21 != (long *)0x0) {
      lVar19 = *plVar21;
      unaff_x22 = *(long **)PTR_DAT_087b5718;
      uVar16 = (ulong)*(ushort *)(lVar19 + 0x12e);
      if (uVar16 != 0) {
        piVar18 = (int *)(*(long *)(lVar19 + 0xb0) + 8);
        do {
          if (*(long *)(piVar18 + -2) == unaff_x22[4]) {
            lVar19 = lVar19 + (long)(int)(*piVar18 + (uint)*(ushort *)(unaff_x22 + 10)) * 0x10 +
                     0x138;
            goto LAB_04196908;
          }
          uVar16 = uVar16 - 1;
          piVar18 = piVar18 + 4;
        } while (uVar16 != 0);
      }
      lVar19 = func_0x03b70e70(plVar21);
LAB_04196908:
      lVar19 = func_0x03b38be8(*(undefined8 *)(lVar19 + 8),unaff_x22);
      (**(code **)(lVar19 + 8))(plVar21,plVar20,lVar19);
      plVar21 = *(long **)(lVar15 + 0x50);
      plVar20 = (long *)func_0x03b38d08(*(undefined8 *)puVar4);
      puVar14 = *(undefined **)puVar23;
      func_0x067ae0e4(plVar20,lVar15,puVar14,0);
      puVar13 = PTR_DAT_087b5710;
      unaff_x24 = puVar23;
      unaff_x25 = puVar4;
      if (plVar21 != (long *)0x0) {
        lVar19 = *plVar21;
        uVar16 = (ulong)*(ushort *)(lVar19 + 0x12e);
        if (uVar16 != 0) {
          piVar18 = (int *)(*(long *)(lVar19 + 0xb0) + 8);
          do {
            if (*(long *)(piVar18 + -2) == *(long *)PTR_DAT_087a1930) {
              puVar8 = (undefined8 *)(lVar19 + (long)(*piVar18 + 8) * 0x10 + 0x138);
              goto LAB_041969ac;
            }
            uVar16 = uVar16 - 1;
            piVar18 = piVar18 + 4;
          } while (uVar16 != 0);
        }
        puVar8 = (undefined8 *)func_0x03b70e70(plVar21,*(long *)PTR_DAT_087a1930,8);
LAB_041969ac:
        (*(code *)*puVar8)(plVar21,plVar20,puVar8[1]);
        plVar21 = *(long **)(lVar15 + 0x30);
        plVar20 = (long *)func_0x03b38d08(*(undefined8 *)puVar26);
        puVar14 = *(undefined **)puVar13;
        func_0x080e76fc(plVar20,lVar15,puVar14,0);
        unaff_x22 = (long *)puVar13;
        if (plVar21 != (long *)0x0) {
          lVar15 = *plVar21;
          lVar19 = *(long *)PTR_DAT_087b5720;
          uVar16 = (ulong)*(ushort *)(lVar15 + 0x12e);
          if (uVar16 != 0) {
            piVar18 = (int *)(*(long *)(lVar15 + 0xb0) + 8);
            do {
              if (*(long *)(piVar18 + -2) == *(long *)(lVar19 + 0x20)) {
                lVar15 = lVar15 + (long)(int)(*piVar18 + (uint)*(ushort *)(lVar19 + 0x50)) * 0x10 +
                         0x138;
                goto LAB_04196a3c;
              }
              uVar16 = uVar16 - 1;
              piVar18 = piVar18 + 4;
            } while (uVar16 != 0);
          }
          lVar15 = func_0x03b70e70(plVar21);
LAB_04196a3c:
          lVar15 = func_0x03b38be8(*(undefined8 *)(lVar15 + 8),lVar19);
                    /* WARNING: Could not recover jumptable at 0x04196a68. Too many branches */
                    /* WARNING: Treating indirect jump as call */
          (**(code **)(lVar15 + 8))(plVar21,plVar20,lVar15);
          return;
        }
      }
    }
  }
  lVar15 = func_0x03b38d18();
  if ((bRam0000000008d6e8bf & 1) == 0) {
    func_0x03b38a70(PTR_DAT_087a75e8);
    func_0x03b38a70(PTR_DAT_087a75f0);
    func_0x03b38a70(PTR_DAT_087a75f8);
    bRam0000000008d6e8bf = 1;
  }
  plVar21 = *(long **)(lVar15 + 0x40);
  if (plVar21 != (long *)0x0) {
    lVar15 = *plVar21;
    uVar16 = (ulong)*(ushort *)(lVar15 + 0x12e);
    if (uVar16 != 0) {
      piVar18 = (int *)(*(long *)(lVar15 + 0xb0) + 8);
      do {
        if (*(long *)(piVar18 + -2) == *(long *)PTR_DAT_087a75e8) {
          puVar8 = (undefined8 *)(lVar15 + (long)(*piVar18 + 4) * 0x10 + 0x138);
          goto LAB_04196b1c;
        }
        uVar16 = uVar16 - 1;
        piVar18 = piVar18 + 4;
      } while (uVar16 != 0);
    }
    puVar14 = (undefined *)0x4;
    puVar8 = (undefined8 *)func_0x03b70e70(plVar21);
LAB_04196b1c:
    plVar21 = (long *)(*(code *)*puVar8)(plVar21,puVar8[1]);
    if (plVar21 != (long *)0x0) {
      lVar15 = *plVar21;
      uVar16 = (ulong)*(ushort *)(lVar15 + 0x12e);
      if (uVar16 != 0) {
        piVar18 = (int *)(*(long *)(lVar15 + 0xb0) + 8);
        do {
          if (*(long *)(piVar18 + -2) == *(long *)PTR_DAT_087a75f8) {
            puVar8 = (undefined8 *)(lVar15 + (long)(*piVar18 + 0x10) * 0x10 + 0x138);
            goto LAB_04196b88;
          }
          uVar16 = uVar16 - 1;
          piVar18 = piVar18 + 4;
        } while (uVar16 != 0);
      }
      puVar14 = (undefined *)0x10;
      puVar8 = (undefined8 *)func_0x03b70e70(plVar21);
LAB_04196b88:
      plVar21 = (long *)(*(code *)*puVar8)(plVar21,puVar8[1]);
      if (cRam0000000008d6b4d7 == '\0') {
        func_0x03b38a70(PTR_DAT_08795068);
        cRam0000000008d6b4d7 = '\x01';
      }
      if (plVar21 != (long *)0x0) {
        lVar15 = *plVar21;
        puVar17 = *(undefined4 **)(*(long *)PTR_DAT_08795068 + 0xb8);
        uVar16 = (ulong)*(ushort *)(lVar15 + 0x12e);
        uVar31 = puVar17[1];
        uVar30 = puVar17[2];
        uVar32 = *puVar17;
        if (uVar16 != 0) {
          piVar18 = (int *)(*(long *)(lVar15 + 0xb0) + 8);
          do {
            if (*(long *)(piVar18 + -2) == *(long *)PTR_DAT_087a75f0) {
              puVar8 = (undefined8 *)(lVar15 + (long)(*piVar18 + 0x16) * 0x10 + 0x138);
              goto LAB_04196c2c;
            }
            uVar16 = uVar16 - 1;
            piVar18 = piVar18 + 4;
          } while (uVar16 != 0);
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
  lVar15 = func_0x03b38d18();
  if ((bRam0000000008d6e8c0 & 1) == 0) {
    func_0x03b38a70(PTR_DAT_087a1930);
    bRam0000000008d6e8c0 = 1;
  }
  plVar21 = *(long **)(lVar15 + 0x50);
  if (plVar21 != (long *)0x0) {
    lVar15 = *plVar21;
    uVar16 = (ulong)*(ushort *)(lVar15 + 0x12e);
    if (uVar16 != 0) {
      piVar18 = (int *)(*(long *)(lVar15 + 0xb0) + 8);
      do {
        if (*(long *)(piVar18 + -2) == *(long *)PTR_DAT_087a1930) {
          puVar8 = (undefined8 *)(lVar15 + (long)(*piVar18 + 0xf) * 0x10 + 0x138);
          goto LAB_04196ce4;
        }
        uVar16 = uVar16 - 1;
        piVar18 = piVar18 + 4;
      } while (uVar16 != 0);
    }
    puVar8 = (undefined8 *)func_0x03b70e70(plVar21,*(long *)PTR_DAT_087a1930,0xf);
LAB_04196ce4:
                    /* WARNING: Could not recover jumptable at 0x04196cf4. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    (*(code *)*puVar8)(plVar21,puVar8[1]);
    return;
  }
  lVar15 = func_0x03b38d18();
  pcStack_130 = il2cpp_GameServices_PlayerUnitController__NewCharacterSelected;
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
  puVar13 = PTR_DAT_087a75e8;
  plVar22 = *(long **)(lVar15 + 0x40);
  plStack_128 = (long *)0x0;
  plVar21 = (long *)0x0;
  if (plVar22 != (long *)0x0) {
    lVar19 = *plVar22;
    uVar16 = (ulong)*(ushort *)(lVar19 + 0x12e);
    if (uVar16 != 0) {
      piVar18 = (int *)(*(long *)(lVar19 + 0xb0) + 8);
      do {
        if (*(long *)(piVar18 + -2) == *(long *)PTR_DAT_087a75e8) {
          puVar8 = (undefined8 *)(lVar19 + (long)(*piVar18 + 4) * 0x10 + 0x138);
          goto LAB_04196e24;
        }
        uVar16 = uVar16 - 1;
        piVar18 = piVar18 + 4;
      } while (uVar16 != 0);
    }
    puVar14 = (undefined *)0x4;
    puVar8 = (undefined8 *)func_0x03b70e70(plVar22);
LAB_04196e24:
    lVar19 = (*(code *)*puVar8)(plVar22,puVar8[1]);
    if (lVar19 == 0) {
      return;
    }
    plVar21 = *(long **)(lVar15 + 0x40);
    puVar26 = puVar13;
    if (plVar21 != (long *)0x0) {
      lVar19 = *plVar21;
      uVar16 = (ulong)*(ushort *)(lVar19 + 0x12e);
      if (uVar16 != 0) {
        piVar18 = (int *)(*(long *)(lVar19 + 0xb0) + 8);
        do {
          if (*(long *)(piVar18 + -2) == *(long *)puVar13) {
            puVar8 = (undefined8 *)(lVar19 + (long)(*piVar18 + 4) * 0x10 + 0x138);
            goto LAB_04196e8c;
          }
          uVar16 = uVar16 - 1;
          piVar18 = piVar18 + 4;
        } while (uVar16 != 0);
      }
      puVar14 = (undefined *)0x4;
      puVar8 = (undefined8 *)func_0x03b70e70(plVar21);
LAB_04196e8c:
      plVar22 = (long *)(*(code *)*puVar8)(plVar21,puVar8[1]);
      puVar27 = PTR_DAT_087a75f8;
      if (plVar22 != (long *)0x0) {
        lVar19 = *plVar22;
        uVar16 = (ulong)*(ushort *)(lVar19 + 0x12e);
        if (uVar16 != 0) {
          piVar18 = (int *)(*(long *)(lVar19 + 0xb0) + 8);
          do {
            if (*(long *)(piVar18 + -2) == *(long *)PTR_DAT_087a75f8) {
              puVar8 = (undefined8 *)(lVar19 + (long)(*piVar18 + 0x24) * 0x10 + 0x138);
              goto LAB_04196ef8;
            }
            uVar16 = uVar16 - 1;
            piVar18 = piVar18 + 4;
          } while (uVar16 != 0);
        }
        puVar14 = (undefined *)0x24;
        puVar8 = (undefined8 *)func_0x03b70e70(plVar22);
LAB_04196ef8:
        (*(code *)*puVar8)(plVar22,puVar8[1]);
        puVar4 = PTR_DAT_087a8fd8;
        plVar21 = *(long **)(lVar15 + 0x58);
        unaff_x24 = puVar27;
        if (plVar21 != (long *)0x0) {
          lVar19 = *plVar21;
          uVar16 = (ulong)*(ushort *)(lVar19 + 0x12e);
          if (uVar16 != 0) {
            piVar18 = (int *)(*(long *)(lVar19 + 0xb0) + 8);
            do {
              if (*(long *)(piVar18 + -2) == *(long *)PTR_DAT_087a8fd8) {
                puVar8 = (undefined8 *)(lVar19 + (long)(*piVar18 + 0xb) * 0x10 + 0x138);
                goto LAB_04196f64;
              }
              uVar16 = uVar16 - 1;
              piVar18 = piVar18 + 4;
            } while (uVar16 != 0);
          }
          puVar14 = (undefined *)0xb;
          puVar8 = (undefined8 *)func_0x03b70e70(plVar21);
LAB_04196f64:
          plVar22 = (long *)(*(code *)*puVar8)(plVar21,puVar8[1]);
          puVar28 = PTR_DAT_087b5750;
          puVar3 = PTR_DAT_087b5738;
          puVar2 = PTR_DAT_087b5730;
          puVar23 = PTR_DAT_087b5728;
          plVar24 = *(long **)(lVar15 + 0x40);
          plVar20 = (long *)0x0;
          unaff_x25 = puVar4;
          if (plVar24 != (long *)0x0) {
            lVar19 = *plVar24;
            uVar16 = (ulong)*(ushort *)(lVar19 + 0x12e);
            if (uVar16 != 0) {
              piVar18 = (int *)(*(long *)(lVar19 + 0xb0) + 8);
              do {
                if (*(long *)(piVar18 + -2) == *(long *)puVar13) {
                  puVar8 = (undefined8 *)(lVar19 + (long)(*piVar18 + 4) * 0x10 + 0x138);
                  goto LAB_04196fec;
                }
                uVar16 = uVar16 - 1;
                piVar18 = piVar18 + 4;
              } while (uVar16 != 0);
            }
            puVar8 = (undefined8 *)func_0x03b70e70(plVar24,*(long *)puVar13,4);
LAB_04196fec:
            uVar7 = (*(code *)*puVar8)(plVar24,puVar8[1]);
            unaff_x22 = (long *)func_0x03b38d08(*(undefined8 *)puVar3);
            func_0x04ffee94(unaff_x22,uVar7,*(undefined8 *)puVar28,0);
            puVar14 = *(undefined **)puVar2;
            uVar7 = func_0x04a5fbb0(plVar22,unaff_x22);
            plVar24 = (long *)func_0x04a5df90(uVar7,*(undefined8 *)puVar23);
            plVar20 = *(long **)(lVar15 + 0x58);
            plVar21 = plVar22;
            unaff_x26 = puVar23;
            unaff_x27 = puVar2;
            unaff_x28 = puVar28;
            if (plVar20 != (long *)0x0) {
              lVar19 = *plVar20;
              uVar16 = (ulong)*(ushort *)(lVar19 + 0x12e);
              if (uVar16 != 0) {
                piVar18 = (int *)(*(long *)(lVar19 + 0xb0) + 8);
                do {
                  if (*(long *)(piVar18 + -2) == *(long *)puVar4) {
                    puVar8 = (undefined8 *)(lVar19 + (long)(*piVar18 + 0xd) * 0x10 + 0x138);
                    goto LAB_04197090;
                  }
                  uVar16 = uVar16 - 1;
                  piVar18 = piVar18 + 4;
                } while (uVar16 != 0);
              }
              puVar14 = (undefined *)0xd;
              puVar8 = (undefined8 *)func_0x03b70e70(plVar20);
LAB_04197090:
              plVar22 = (long *)(*(code *)*puVar8)(plVar20,puVar8[1]);
              plVar21 = plVar24;
              if (plVar22 != (long *)0x0) {
                lVar19 = *plVar22;
                uVar16 = (ulong)*(ushort *)(lVar19 + 0x12e);
                if (uVar16 != 0) {
                  piVar18 = (int *)(*(long *)(lVar19 + 0xb0) + 8);
                  do {
                    if (*(long *)(piVar18 + -2) == *(long *)PTR_DAT_087b5740) {
                      puVar8 = (undefined8 *)(lVar19 + (long)*piVar18 * 0x10 + 0x138);
                      goto LAB_041970f8;
                    }
                    uVar16 = uVar16 - 1;
                    piVar18 = piVar18 + 4;
                  } while (uVar16 != 0);
                }
                puVar14 = (undefined *)0x0;
                puVar8 = (undefined8 *)func_0x03b70e70(plVar22);
LAB_041970f8:
                unaff_x26 = PTR_DAT_087b5748;
                unaff_x27 = PTR_DAT_087ad750;
                unaff_x25 = PTR_DAT_08794a08;
                plStack_128 = (long *)(*(code *)*puVar8)(plVar22,puVar8[1]);
                pplStack_138 = &plStack_128;
                plStack_140 = (long *)0x0;
                while (plVar20 = plStack_128, plStack_128 != (long *)0x0) {
                  lVar19 = *plStack_128;
                  uVar16 = (ulong)*(ushort *)(lVar19 + 0x12e);
                  if (uVar16 != 0) {
                    piVar18 = (int *)(*(long *)(lVar19 + 0xb0) + 8);
                    do {
                      if (*(long *)(piVar18 + -2) == *(long *)unaff_x25) {
                        puVar8 = (undefined8 *)(lVar19 + (long)*piVar18 * 0x10 + 0x138);
                        goto LAB_0419717c;
                      }
                      uVar16 = uVar16 - 1;
                      piVar18 = piVar18 + 4;
                    } while (uVar16 != 0);
                  }
                  puVar14 = (undefined *)0x0;
                  puVar8 = (undefined8 *)func_0x03b70e70(plStack_128);
LAB_0419717c:
                  uVar16 = (*(code *)*puVar8)(plVar20,puVar8[1]);
                  plVar22 = plStack_128;
                  if ((uVar16 & 1) == 0) {
                    plVar20 = (long *)0x0;
                    puVar26 = (undefined *)0x5;
                    pplVar5 = &plStack_128;
                    goto LAB_04197330;
                  }
                  plVar20 = plStack_128;
                  if (plStack_128 == (long *)0x0) goto LAB_041973dc;
                  lVar19 = *plStack_128;
                  uVar16 = (ulong)*(ushort *)(lVar19 + 0x12e);
                  if (uVar16 != 0) {
                    piVar18 = (int *)(*(long *)(lVar19 + 0xb0) + 8);
                    do {
                      if (*(long *)(piVar18 + -2) == *(long *)unaff_x26) {
                        puVar8 = (undefined8 *)(lVar19 + (long)*piVar18 * 0x10 + 0x138);
                        goto LAB_041971e0;
                      }
                      uVar16 = uVar16 - 1;
                      piVar18 = piVar18 + 4;
                    } while (uVar16 != 0);
                  }
                  puVar14 = (undefined *)0x0;
                  puVar8 = (undefined8 *)func_0x03b70e70(plStack_128);
LAB_041971e0:
                  plVar20 = (long *)(*(code *)*puVar8)(plVar22,puVar8[1]);
                  plVar25 = *(long **)(lVar15 + 0x40);
                  unaff_x22 = (long *)0x0;
                  if (plVar25 == (long *)0x0) goto LAB_041973e0;
                  lVar19 = *plVar25;
                  uVar16 = (ulong)*(ushort *)(lVar19 + 0x12e);
                  if (uVar16 != 0) {
                    piVar18 = (int *)(*(long *)(lVar19 + 0xb0) + 8);
                    do {
                      if (*(long *)(piVar18 + -2) == *(long *)puVar13) {
                        puVar8 = (undefined8 *)(lVar19 + (long)(*piVar18 + 4) * 0x10 + 0x138);
                        goto LAB_04197248;
                      }
                      uVar16 = uVar16 - 1;
                      piVar18 = piVar18 + 4;
                    } while (uVar16 != 0);
                  }
                  puVar14 = (undefined *)0x4;
                  puVar8 = (undefined8 *)func_0x03b70e70(plVar25);
LAB_04197248:
                  plVar22 = (long *)(*(code *)*puVar8)(plVar25,puVar8[1]);
                  unaff_x22 = (long *)0x0;
                  if (plVar22 == (long *)0x0) goto LAB_041973d8;
                  lVar19 = *plVar22;
                  uVar16 = (ulong)*(ushort *)(lVar19 + 0x12e);
                  if (uVar16 != 0) {
                    piVar18 = (int *)(*(long *)(lVar19 + 0xb0) + 8);
                    do {
                      if (*(long *)(piVar18 + -2) == *(long *)puVar27) {
                        puVar8 = (undefined8 *)(lVar19 + (long)(*piVar18 + 0x1a) * 0x10 + 0x138);
                        goto LAB_041972ac;
                      }
                      uVar16 = uVar16 - 1;
                      piVar18 = piVar18 + 4;
                    } while (uVar16 != 0);
                  }
                  puVar14 = (undefined *)0x1a;
                  puVar8 = (undefined8 *)func_0x03b70e70(plVar22);
LAB_041972ac:
                  unaff_x22 = (long *)(*(code *)*puVar8)(plVar22,puVar8[1]);
                  if (unaff_x22 == (long *)0x0) goto LAB_041973e4;
                  lVar19 = *unaff_x22;
                  uVar16 = (ulong)*(ushort *)(lVar19 + 0x12e);
                  if (uVar16 != 0) {
                    piVar18 = (int *)(*(long *)(lVar19 + 0xb0) + 8);
                    do {
                      if (*(long *)(piVar18 + -2) == *(long *)unaff_x27) {
                        puVar8 = (undefined8 *)(lVar19 + (long)(*piVar18 + 4) * 0x10 + 0x138);
                        goto LAB_04197310;
                      }
                      uVar16 = uVar16 - 1;
                      piVar18 = piVar18 + 4;
                    } while (uVar16 != 0);
                  }
                  puVar8 = (undefined8 *)func_0x03b70e70(unaff_x22,*(long *)unaff_x27,4);
LAB_04197310:
                  puVar14 = (undefined *)puVar8[1];
                  (*(code *)*puVar8)(unaff_x22,plVar20);
                }
                func_0x03b38d18();
LAB_041973d8:
                func_0x03b38d18();
LAB_041973dc:
                func_0x03b38d18();
                plVar22 = plVar20;
LAB_041973e0:
                plVar20 = plVar22;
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
    auVar34 = func_0x03b38d10(plVar20);
    puVar13 = auVar34._0_8_;
    if (auVar34._8_4_ != 1) break;
    puVar8 = (undefined8 *)func_0x0825eb20(puVar13);
    plVar20 = (long *)*puVar8;
    plStack_140 = plVar20;
    func_0x0825eb30();
    puVar26 = (undefined *)0x0;
    pplVar5 = pplStack_138;
LAB_04197330:
    unaff_x22 = *pplVar5;
    if (unaff_x22 != (long *)0x0) {
      lVar19 = *unaff_x22;
      uVar16 = (ulong)*(ushort *)(lVar19 + 0x12e);
      if (uVar16 != 0) {
        piVar18 = (int *)(*(long *)(lVar19 + 0xb0) + 8);
        do {
          if (*(long *)(piVar18 + -2) == *(long *)PTR_DAT_08794380) {
            puVar8 = (undefined8 *)(lVar19 + (long)*piVar18 * 0x10 + 0x138);
            goto LAB_0419738c;
          }
          uVar16 = uVar16 - 1;
          piVar18 = piVar18 + 4;
        } while (uVar16 != 0);
      }
      puVar14 = (undefined *)0x0;
      puVar8 = (undefined8 *)func_0x03b70e70(unaff_x22);
LAB_0419738c:
      (*(code *)*puVar8)(unaff_x22,puVar8[1]);
    }
    if (plVar20 == (long *)0x0) {
      if (((int)puVar26 == 5) || ((int)puVar26 == 0)) {
        il2cpp_GameServices_PlayerUnitController__RebuildCharacter(lVar15,plVar24);
      }
      return;
    }
  }
  func_0x036906d4(&plStack_140);
  func_0x03c2743c(puVar13);
  pcVar29 = il2cpp_GameServices_PlayerUnitController__RebuildCharacter;
  auVar33 = func_0x03690690();
  pplVar5 = &plStack_140;
  do {
    *(code **)((long)pplVar5 + -0x30) = pcVar29;
    *(long *)((long)pplVar5 + -0x28) = auVar33._0_8_;
    *(long **)((long)pplVar5 + -0x20) = unaff_x22;
    *(undefined **)((long)pplVar5 + -0x18) = puVar13;
    *(long **)((long)pplVar5 + -0x10) = plVar24;
    *(long *)((long)pplVar5 + -8) = lVar15;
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
    plVar20 = *(long **)(auVar33._0_8_ + 0x40);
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
      lVar15 = *plVar20;
      uVar16 = (ulong)*(ushort *)(lVar15 + 0x12e);
      if (uVar16 != 0) {
        piVar18 = (int *)(*(long *)(lVar15 + 0xb0) + 8);
        do {
          if (*(long *)(piVar18 + -2) == *(long *)PTR_DAT_087a75e8) {
            puVar8 = (undefined8 *)(lVar15 + (long)(*piVar18 + 4) * 0x10 + 0x138);
            goto LAB_04197550;
          }
          uVar16 = uVar16 - 1;
          piVar18 = piVar18 + 4;
        } while (uVar16 != 0);
      }
      puVar14 = (undefined *)0x4;
      puVar8 = (undefined8 *)func_0x03b70e70(plVar20);
LAB_04197550:
      plVar20 = (long *)(*(code *)*puVar8)(plVar20,puVar8[1]);
      *(long **)((long)pplVar5 + -0x40) = plVar20;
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
      uVar9 = (*(undefined8 **)(*(long *)PTR_DAT_08795380 + 0xb8))[1];
      uVar7 = **(undefined8 **)(*(long *)PTR_DAT_08795380 + 0xb8);
      *(undefined1 **)((long)pplVar5 + -0x90) = (undefined1 *)((long)pplVar5 + -0x50);
      *(undefined1 **)((long)pplVar5 + -0x88) = (undefined1 *)((long)pplVar5 + -0x60);
      *(undefined8 *)((long)pplVar5 + -0x58) = uVar9;
      *(undefined8 *)((long)pplVar5 + -0x60) = uVar7;
      *(undefined1 **)((long)pplVar5 + -0x80) = (undefined1 *)((long)pplVar5 + -0x40);
      *(undefined1 **)((long)pplVar5 + -0x78) = (undefined1 *)((long)pplVar5 + -0x38);
      puVar4 = (undefined *)0x8d6b000;
      if (plVar20 == (long *)0x0) goto LAB_041977d4;
      lVar15 = *plVar20;
      uVar16 = (ulong)*(ushort *)(lVar15 + 0x12e);
      if (uVar16 != 0) {
        piVar18 = (int *)(*(long *)(lVar15 + 0xb0) + 8);
        do {
          if (*(long *)(piVar18 + -2) == *(long *)PTR_DAT_087a75f8) {
            puVar8 = (undefined8 *)(lVar15 + (long)(*piVar18 + 0x10) * 0x10 + 0x138);
            goto LAB_04197658;
          }
          uVar16 = uVar16 - 1;
          piVar18 = piVar18 + 4;
        } while (uVar16 != 0);
      }
      puVar14 = (undefined *)0x10;
      puVar8 = (undefined8 *)func_0x03b70e70(plVar20);
LAB_04197658:
      plVar20 = (long *)(*(code *)*puVar8)(plVar20,puVar8[1]);
      puVar4 = PTR_DAT_087a75f0;
      if (plVar20 == (long *)0x0) goto LAB_041977d8;
      lVar15 = *plVar20;
      uVar16 = (ulong)*(ushort *)(lVar15 + 0x12e);
      if (uVar16 != 0) {
        piVar18 = (int *)(*(long *)(lVar15 + 0xb0) + 8);
        do {
          if (*(long *)(piVar18 + -2) == *(long *)PTR_DAT_087a75f0) {
            puVar8 = (undefined8 *)(lVar15 + (long)(*piVar18 + 0xe) * 0x10 + 0x138);
            goto LAB_041976c4;
          }
          uVar16 = uVar16 - 1;
          piVar18 = piVar18 + 4;
        } while (uVar16 != 0);
      }
      puVar14 = (undefined *)0xe;
      puVar8 = (undefined8 *)func_0x03b70e70(plVar20);
LAB_041976c4:
      uVar31 = (*(code *)*puVar8)(plVar20,puVar8[1]);
      plVar20 = *(long **)((long)pplVar5 + -0x40);
      *(undefined4 *)((long)pplVar5 + -0x50) = uVar31;
      *(undefined4 *)((long)pplVar5 + -0x4c) = uVar30;
      *(undefined4 *)((long)pplVar5 + -0x48) = param_3;
      puVar13 = puVar4;
      if (plVar20 == (long *)0x0) goto LAB_041977dc;
      lVar15 = *plVar20;
      uVar16 = (ulong)*(ushort *)(lVar15 + 0x12e);
      if (uVar16 != 0) {
        piVar18 = (int *)(*(long *)(lVar15 + 0xb0) + 8);
        do {
          if (*(long *)(piVar18 + -2) == *(long *)puVar23) {
            puVar8 = (undefined8 *)(lVar15 + (long)(*piVar18 + 0x10) * 0x10 + 0x138);
            goto LAB_04197730;
          }
          uVar16 = uVar16 - 1;
          piVar18 = piVar18 + 4;
        } while (uVar16 != 0);
      }
      puVar14 = (undefined *)0x10;
      puVar8 = (undefined8 *)func_0x03b70e70(plVar20);
LAB_04197730:
      plVar20 = (long *)(*(code *)*puVar8)(plVar20,puVar8[1]);
      if (plVar20 == (long *)0x0) goto LAB_041977e0;
      lVar15 = *plVar20;
      uVar16 = (ulong)*(ushort *)(lVar15 + 0x12e);
      if (uVar16 != 0) {
        piVar18 = (int *)(*(long *)(lVar15 + 0xb0) + 8);
        do {
          if (*(long *)(piVar18 + -2) == *(long *)puVar4) {
            puVar8 = (undefined8 *)(lVar15 + (long)(*piVar18 + 10) * 0x10 + 0x138);
            goto LAB_04197794;
          }
          uVar16 = uVar16 - 1;
          piVar18 = piVar18 + 4;
        } while (uVar16 != 0);
      }
      puVar14 = (undefined *)0xa;
      puVar8 = (undefined8 *)func_0x03b70e70(plVar20);
LAB_04197794:
      lVar15 = (*(code *)*puVar8)(plVar20,puVar8[1]);
      if (lVar15 != 0) {
        uVar31 = func_0x07b9df34(lVar15,0);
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
      uVar7 = func_0x03b38a84(PTR_DAT_087a5d30);
      uVar16 = func_0x03b39120(uVar7,*(undefined8 *)*puVar8);
      if ((uVar16 & 1) == 0) {
        puVar12 = (undefined8 *)func_0x0825eb50(8);
        *puVar12 = *puVar8;
        puVar14 = (undefined *)0x0;
        func_0x0825eb60(puVar12,&PTR__ZTVN10__cxxabiv117__class_type_infoE_16__08265058);
LAB_0419797c:
        func_0x03b38d18();
      }
      else {
        iVar1 = *(int *)((long)pplVar5 + -0x68);
        unaff_x22 = (long *)(long)iVar1;
        uVar7 = *puVar8;
        *(undefined8 *)((long)pplVar5 + (long)unaff_x22 * 8 + -0x70) = uVar7;
        *(int *)((long)pplVar5 + -0x68) = iVar1 + 1;
        func_0x0825eb30();
        lVar15 = *(long *)((long)pplVar5 + -0x28);
        puVar23 = *(undefined **)((long)pplVar5 + -0x40);
        uVar30 = *(undefined4 *)(lVar15 + 0x18);
        uVar10 = *(undefined8 *)(lVar15 + 0x24);
        uVar9 = *(undefined8 *)(lVar15 + 0x1c);
        *(undefined8 *)((long)pplVar5 + -0x50) = *(undefined8 *)(lVar15 + 0x10);
        *(undefined4 *)((long)pplVar5 + -0x48) = uVar30;
        *(undefined8 *)((long)pplVar5 + -0x58) = uVar10;
        *(undefined8 *)((long)pplVar5 + -0x60) = uVar9;
        if (puVar23 == (undefined *)0x0) goto LAB_0419797c;
        uVar9 = func_0x03b38a84(PTR_DAT_087a75f8);
        puVar14 = puVar23;
        uVar9 = func_0x03694e48(0x22,uVar9);
        uVar9 = func_0x07c191a8(uVar9,0);
        lVar15 = *(long *)((long)pplVar5 + -0x40);
        puVar13 = (undefined *)0x0;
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
          func_0x08179bc8(uVar10,uVar9,uVar7,0);
          lVar15 = func_0x03b38a84(PTR_DAT_08794310);
          if (*(int *)(lVar15 + 0xe4) == 0) {
            func_0x03b38bec();
          }
          func_0x07b0b4e8(uVar10,0);
          *(int *)((long)pplVar5 + -0x68) = iVar1;
          goto LAB_041977b4;
        }
      }
      auVar34 = func_0x03b38d18();
    }
    uVar7 = auVar34._0_8_;
    if (auVar34._8_4_ == 1) {
      puVar8 = (undefined8 *)func_0x0825eb20(uVar7);
      *(undefined8 *)((long)pplVar5 + -0xa0) = *puVar8;
      func_0x0825eb30();
LAB_041977b4:
      func_0x036a1030((undefined1 *)((long)pplVar5 + -0xa0));
      return;
    }
    func_0x036a1030((undefined1 *)((long)pplVar5 + -0xa0));
    func_0x03c2743c(uVar7);
    auVar33 = func_0x03690690();
    plVar20 = auVar33._8_8_;
    lVar15 = auVar33._0_8_;
    *(code **)((long)pplVar5 + -0xf0) =
         il2cpp_GameServices_PlayerUnitController__OnCharacterSkinSelected;
    *(undefined **)((long)pplVar5 + -0xe8) = unaff_x25;
    *(undefined **)((long)pplVar5 + -0xe0) = puVar27;
    *(undefined **)((long)pplVar5 + -0xd8) = puVar26;
    *(long **)((long)pplVar5 + -0xd0) = unaff_x22;
    *(undefined **)((long)pplVar5 + -200) = puVar13;
    *(undefined **)((long)pplVar5 + -0xc0) = puVar23;
    *(undefined8 *)((long)pplVar5 + -0xb8) = uVar7;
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
    puVar13 = PTR_DAT_087a75e8;
    plVar21 = *(long **)(lVar15 + 0x40);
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
      *(long **)((long)pplVar5 + -0x108) = plVar20;
      *(undefined **)((long)pplVar5 + -0x100) = puVar14;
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
    lVar19 = *plVar21;
    uVar16 = (ulong)*(ushort *)(lVar19 + 0x12e);
    if (uVar16 != 0) {
      piVar18 = (int *)(*(long *)(lVar19 + 0xb0) + 8);
      do {
        if (*(long *)(piVar18 + -2) == *(long *)PTR_DAT_087a75e8) {
          puVar8 = (undefined8 *)(lVar19 + (long)(*piVar18 + 4) * 0x10 + 0x138);
          goto LAB_04197b14;
        }
        uVar16 = uVar16 - 1;
        piVar18 = piVar18 + 4;
      } while (uVar16 != 0);
    }
    puVar8 = (undefined8 *)func_0x03b70e70(plVar21,*(long *)PTR_DAT_087a75e8,4);
LAB_04197b14:
    plVar22 = (long *)(*(code *)*puVar8)(plVar21,puVar8[1]);
    puVar23 = PTR_DAT_087a75f8;
    puVar4 = PTR_DAT_0879ce80;
    puVar27 = puVar13;
    if (plVar22 == (long *)0x0) goto SUB_03b38a1c;
    lVar19 = *plVar22;
    uVar16 = (ulong)*(ushort *)(lVar19 + 0x12e);
    if (uVar16 != 0) {
      piVar18 = (int *)(*(long *)(lVar19 + 0xb0) + 8);
      do {
        if (*(long *)(piVar18 + -2) == *(long *)PTR_DAT_087a75f8) {
          puVar8 = (undefined8 *)(lVar19 + (long)(*piVar18 + 6) * 0x10 + 0x138);
          goto LAB_04197b88;
        }
        uVar16 = uVar16 - 1;
        piVar18 = piVar18 + 4;
      } while (uVar16 != 0);
    }
    puVar8 = (undefined8 *)func_0x03b70e70(plVar22,*(long *)PTR_DAT_087a75f8,6);
LAB_04197b88:
    plVar21 = (long *)(*(code *)*puVar8)(plVar22,puVar8[1]);
    if (*(int *)(*(long *)puVar4 + 0xe4) == 0) {
      func_0x03b38bec(*(long *)puVar4);
    }
    uVar7 = func_0x03d8a1e4(plVar20,0);
    uVar16 = func_0x03d97608(plVar21,uVar7,0);
    if ((uVar16 & 1) != 0) {
      return;
    }
    plVar20 = *(long **)(lVar15 + 0x40);
    puVar26 = puVar4;
    unaff_x25 = puVar23;
    if (plVar20 == (long *)0x0) goto SUB_03b38a1c;
    lVar19 = *plVar20;
    uVar16 = (ulong)*(ushort *)(lVar19 + 0x12e);
    if (uVar16 != 0) {
      piVar18 = (int *)(*(long *)(lVar19 + 0xb0) + 8);
      do {
        if (*(long *)(piVar18 + -2) == *(long *)puVar13) {
          puVar8 = (undefined8 *)(lVar19 + (long)(*piVar18 + 4) * 0x10 + 0x138);
          goto LAB_04197c24;
        }
        uVar16 = uVar16 - 1;
        piVar18 = piVar18 + 4;
      } while (uVar16 != 0);
    }
    puVar8 = (undefined8 *)func_0x03b70e70(plVar20,*(long *)puVar13,4);
LAB_04197c24:
    plVar22 = (long *)(*(code *)*puVar8)(plVar20,puVar8[1]);
    if (plVar22 == (long *)0x0) goto SUB_03b38a1c;
    lVar19 = *plVar22;
    uVar16 = (ulong)*(ushort *)(lVar19 + 0x12e);
    if (uVar16 != 0) {
      piVar18 = (int *)(*(long *)(lVar19 + 0xb0) + 8);
      do {
        if (*(long *)(piVar18 + -2) == *(long *)puVar23) {
          puVar8 = (undefined8 *)(lVar19 + (long)(*piVar18 + 0x24) * 0x10 + 0x138);
          goto LAB_04197c88;
        }
        uVar16 = uVar16 - 1;
        piVar18 = piVar18 + 4;
      } while (uVar16 != 0);
    }
    puVar8 = (undefined8 *)func_0x03b70e70(plVar22,*(long *)puVar23,0x24);
LAB_04197c88:
    (*(code *)*puVar8)(plVar22,puVar8[1]);
    plVar20 = *(long **)(lVar15 + 0x58);
    if (plVar20 == (long *)0x0) goto SUB_03b38a1c;
    lVar19 = *plVar20;
    uVar16 = (ulong)*(ushort *)(lVar19 + 0x12e);
    if (uVar16 != 0) {
      piVar18 = (int *)(*(long *)(lVar19 + 0xb0) + 8);
      do {
        if (*(long *)(piVar18 + -2) == *(long *)PTR_DAT_087a8fd8) {
          puVar8 = (undefined8 *)(lVar19 + (long)(*piVar18 + 0xc) * 0x10 + 0x138);
          goto LAB_04197cf4;
        }
        uVar16 = uVar16 - 1;
        piVar18 = piVar18 + 4;
      } while (uVar16 != 0);
    }
    puVar8 = (undefined8 *)func_0x03b70e70(plVar20,*(long *)PTR_DAT_087a8fd8,0xc);
LAB_04197cf4:
    plVar22 = (long *)(*(code *)*puVar8)(plVar20,puVar8[1]);
    plVar21 = *(long **)(lVar15 + 0x40);
    if (plVar21 == (long *)0x0) goto SUB_03b38a1c;
    lVar19 = *plVar21;
    uVar16 = (ulong)*(ushort *)(lVar19 + 0x12e);
    if (uVar16 != 0) {
      piVar18 = (int *)(*(long *)(lVar19 + 0xb0) + 8);
      do {
        if (*(long *)(piVar18 + -2) == *(long *)puVar13) {
          puVar8 = (undefined8 *)(lVar19 + (long)(*piVar18 + 4) * 0x10 + 0x138);
          goto LAB_04197d5c;
        }
        uVar16 = uVar16 - 1;
        piVar18 = piVar18 + 4;
      } while (uVar16 != 0);
    }
    puVar8 = (undefined8 *)func_0x03b70e70(plVar21,*(long *)puVar13,4);
LAB_04197d5c:
    plVar24 = (long *)(*(code *)*puVar8)(plVar21,puVar8[1]);
    plVar20 = plVar22;
    if (plVar24 == (long *)0x0) goto SUB_03b38a1c;
    lVar19 = *plVar24;
    uVar16 = (ulong)*(ushort *)(lVar19 + 0x12e);
    if (uVar16 != 0) {
      piVar18 = (int *)(*(long *)(lVar19 + 0xb0) + 8);
      do {
        if (*(long *)(piVar18 + -2) == *(long *)puVar23) {
          puVar8 = (undefined8 *)(lVar19 + (long)(*piVar18 + 0xd) * 0x10 + 0x138);
          goto LAB_04197dc0;
        }
        uVar16 = uVar16 - 1;
        piVar18 = piVar18 + 4;
      } while (uVar16 != 0);
    }
    puVar8 = (undefined8 *)func_0x03b70e70(plVar24,*(long *)puVar23,0xd);
LAB_04197dc0:
    plVar25 = (long *)(*(code *)*puVar8)(plVar24,puVar8[1]);
    plVar21 = plVar24;
    if (plVar25 == (long *)0x0) goto SUB_03b38a1c;
    lVar19 = *plVar25;
    uVar16 = (ulong)*(ushort *)(lVar19 + 0x12e);
    if (uVar16 != 0) {
      piVar18 = (int *)(*(long *)(lVar19 + 0xb0) + 8);
      do {
        if (*(long *)(piVar18 + -2) == *(long *)PTR_DAT_087a7d70) {
          puVar8 = (undefined8 *)(lVar19 + (long)*piVar18 * 0x10 + 0x138);
          goto LAB_04197e28;
        }
        uVar16 = uVar16 - 1;
        piVar18 = piVar18 + 4;
      } while (uVar16 != 0);
    }
    puVar8 = (undefined8 *)func_0x03b70e70(plVar25,*(long *)PTR_DAT_087a7d70,0);
LAB_04197e28:
    plVar24 = (long *)(*(code *)*puVar8)(plVar25,puVar8[1]);
    plVar21 = plVar25;
    if (plVar24 == (long *)0x0) goto SUB_03b38a1c;
    lVar19 = *plVar24;
    uVar16 = (ulong)*(ushort *)(lVar19 + 0x12e);
    if (uVar16 != 0) {
      piVar18 = (int *)(*(long *)(lVar19 + 0xb0) + 8);
      do {
        if (*(long *)(piVar18 + -2) == *(long *)PTR_DAT_087a7d68) {
          puVar8 = (undefined8 *)(lVar19 + (long)(*piVar18 + 2) * 0x10 + 0x138);
          goto LAB_04197e94;
        }
        uVar16 = uVar16 - 1;
        piVar18 = piVar18 + 4;
      } while (uVar16 != 0);
    }
    puVar8 = (undefined8 *)func_0x03b70e70(plVar24,*(long *)PTR_DAT_087a7d68,2);
LAB_04197e94:
    uVar7 = (*(code *)*puVar8)(plVar24,puVar8[1]);
    uVar7 = func_0x04a3a1e0(uVar7,plVar22,*(undefined8 *)PTR_DAT_087b5768);
    plVar22 = (long *)func_0x04a5df90(uVar7,*(undefined8 *)PTR_DAT_087b5728);
    auVar33._8_8_ = plVar22;
    auVar33._0_8_ = lVar15;
    plVar21 = *(long **)(lVar15 + 0x38);
    if (plVar21 == (long *)0x0) goto SUB_03b38a1c;
    lVar19 = *plVar21;
    uVar16 = (ulong)*(ushort *)(lVar19 + 0x12e);
    if (uVar16 != 0) {
      piVar18 = (int *)(*(long *)(lVar19 + 0xb0) + 8);
      do {
        if (*(long *)(piVar18 + -2) == *(long *)PTR_DAT_087a0950) {
          puVar8 = (undefined8 *)(lVar19 + (long)(*piVar18 + 4) * 0x10 + 0x138);
          goto LAB_04197f28;
        }
        uVar16 = uVar16 - 1;
        piVar18 = piVar18 + 4;
      } while (uVar16 != 0);
    }
    puVar8 = (undefined8 *)func_0x03b70e70(plVar21,*(long *)PTR_DAT_087a0950,4);
LAB_04197f28:
    lVar19 = (*(code *)*puVar8)(plVar21,puVar14,puVar8[1]);
    plVar20 = plVar22;
    if (lVar19 == 0) goto SUB_03b38a1c;
    puVar13 = (undefined *)func_0x03e38b9c(lVar19,0);
    plVar21 = *(long **)(lVar15 + 0x50);
    if (plVar21 == (long *)0x0) goto SUB_03b38a1c;
    lVar19 = *plVar21;
    uVar16 = (ulong)*(ushort *)(lVar19 + 0x12e);
    if (uVar16 != 0) {
      piVar18 = (int *)(*(long *)(lVar19 + 0xb0) + 8);
      do {
        if (*(long *)(piVar18 + -2) == *(long *)PTR_DAT_087a1930) {
          puVar8 = (undefined8 *)(lVar19 + (long)(*piVar18 + 4) * 0x10 + 0x138);
          goto LAB_04197fa8;
        }
        uVar16 = uVar16 - 1;
        piVar18 = piVar18 + 4;
      } while (uVar16 != 0);
    }
    puVar8 = (undefined8 *)func_0x03b70e70(plVar21,*(long *)PTR_DAT_087a1930,4);
LAB_04197fa8:
    plVar22 = (long *)(*(code *)*puVar8)(plVar21,puVar8[1]);
    puVar14 = puVar13;
    if (plVar22 == (long *)0x0) goto SUB_03b38a1c;
    lVar15 = *plVar22;
    uVar16 = (ulong)*(ushort *)(lVar15 + 0x12e);
    if (uVar16 != 0) {
      piVar18 = (int *)(*(long *)(lVar15 + 0xb0) + 8);
      do {
        if (*(long *)(piVar18 + -2) == *(long *)PTR_DAT_087a2c68) {
          puVar8 = (undefined8 *)(lVar15 + (long)(*piVar18 + 2) * 0x10 + 0x138);
          goto LAB_04198014;
        }
        uVar16 = uVar16 - 1;
        piVar18 = piVar18 + 4;
      } while (uVar16 != 0);
    }
    puVar8 = (undefined8 *)func_0x03b70e70(plVar22,*(long *)PTR_DAT_087a2c68,2);
LAB_04198014:
    uVar7 = (*(code *)*puVar8)(plVar22,puVar8[1]);
    if (*(int *)(*(long *)puVar4 + 0xe4) == 0) {
      func_0x03b38bec(*(long *)puVar4);
    }
    puVar14 = (undefined *)0x0;
    uVar16 = func_0x03d8a3fc(puVar13,uVar7);
    if ((uVar16 & 1) == 0) {
      return;
    }
    plVar24 = *(long **)((long)pplVar5 + -0xc0);
    lVar15 = *(long *)((long)pplVar5 + -0xb8);
    unaff_x22 = *(long **)((long)pplVar5 + -0xd0);
    puVar13 = *(undefined **)((long)pplVar5 + -200);
    puVar27 = *(undefined **)((long)pplVar5 + -0xe0);
    puVar26 = *(undefined **)((long)pplVar5 + -0xd8);
    pcVar29 = *(code **)((long)pplVar5 + -0xf0);
    unaff_x25 = *(undefined **)((long)pplVar5 + -0xe8);
    pplVar5 = (long **)((long)pplVar5 + -0xb0);
  } while( true );
}


