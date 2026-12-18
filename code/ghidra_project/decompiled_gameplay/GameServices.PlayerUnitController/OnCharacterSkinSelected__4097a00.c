// GameServices.PlayerUnitController::OnCharacterSkinSelected
// ELF VA: 0x4097a00  (Ghidra address 0x4197a00, image base 0x100000)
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

void il2cpp_GameServices_PlayerUnitController__OnCharacterSkinSelected
               (undefined1 param_1 [16],undefined1 param_2 [16],undefined4 param_3,
               undefined4 param_4,undefined8 param_5,undefined8 param_6,undefined *param_7)

{
  int iVar1;
  undefined *puVar2;
  undefined *puVar3;
  byte bVar4;
  undefined8 uVar5;
  undefined8 uVar6;
  undefined8 uVar7;
  undefined8 *puVar8;
  undefined8 *puVar9;
  long *plVar10;
  undefined8 uVar11;
  long *plVar12;
  long *plVar13;
  undefined *puVar14;
  long lVar15;
  long lVar16;
  ulong uVar17;
  int *piVar18;
  undefined8 unaff_x19;
  undefined *unaff_x20;
  undefined *unaff_x21;
  long *plVar19;
  long unaff_x22;
  long *plVar20;
  undefined *unaff_x23;
  undefined *unaff_x24;
  undefined *unaff_x25;
  undefined8 unaff_x26;
  undefined8 unaff_x27;
  undefined8 unaff_x28;
  undefined8 unaff_x29;
  code *unaff_x30;
  undefined4 uVar21;
  undefined4 uVar22;
  undefined1 auVar23 [16];
  undefined1 auVar24 [12];
  
  auVar23._8_8_ = param_6;
  auVar23._0_8_ = param_5;
  do {
    plVar19 = auVar23._8_8_;
    lVar15 = auVar23._0_8_;
    *(code **)((long)register0x00000008 + -0x40) = unaff_x30;
    *(undefined **)((long)register0x00000008 + -0x38) = unaff_x25;
    *(undefined **)((long)register0x00000008 + -0x30) = unaff_x24;
    *(undefined **)((long)register0x00000008 + -0x28) = unaff_x23;
    *(long *)((long)register0x00000008 + -0x20) = unaff_x22;
    *(undefined **)((long)register0x00000008 + -0x18) = unaff_x21;
    *(undefined **)((long)register0x00000008 + -0x10) = unaff_x20;
    *(undefined8 *)((long)register0x00000008 + -8) = unaff_x19;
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
    plVar20 = *(long **)(lVar15 + 0x40);
    if (plVar20 == (long *)0x0) {
SUB_03b38a1c:
      auVar23 = func_0x03b38d18();
      *(undefined8 *)((long)register0x00000008 + -0xa0) = unaff_x29;
      *(undefined8 *)((long)register0x00000008 + -0x98) = 0x4198080;
      *(undefined8 *)((long)register0x00000008 + -0x90) = unaff_x28;
      *(undefined8 *)((long)register0x00000008 + -0x88) = unaff_x27;
      *(undefined8 *)((long)register0x00000008 + -0x80) = unaff_x26;
      *(undefined **)((long)register0x00000008 + -0x78) = unaff_x25;
      *(undefined **)((long)register0x00000008 + -0x70) = unaff_x24;
      *(undefined **)((long)register0x00000008 + -0x68) = unaff_x23;
      *(long **)((long)register0x00000008 + -0x60) = plVar20;
      *(long **)((long)register0x00000008 + -0x58) = plVar19;
      *(undefined **)((long)register0x00000008 + -0x50) = param_7;
      *(long *)((long)register0x00000008 + -0x48) = lVar15;
      *(undefined8 *)((long)register0x00000008 + -0xb0) =
           *(undefined8 *)((long)register0x00000008 + 0x28);
      *(undefined8 *)((long)register0x00000008 + -0xa8) =
           *(undefined8 *)((long)register0x00000008 + 0x30);
      *(undefined8 *)((long)register0x00000008 + -0xc0) =
           *(undefined8 *)((long)register0x00000008 + 0x18);
      *(undefined8 *)((long)register0x00000008 + -0xb8) =
           *(undefined8 *)((long)register0x00000008 + 0x20);
      *(undefined8 *)((long)register0x00000008 + -0xd0) =
           *(undefined8 *)((long)register0x00000008 + 8);
      *(undefined8 *)((long)register0x00000008 + -200) =
           *(undefined8 *)((long)register0x00000008 + 0x10);
      *(undefined8 *)((long)register0x00000008 + -0xe0) =
           *(undefined8 *)((long)register0x00000008 + -8);
      *(undefined8 *)((long)register0x00000008 + -0xd8) = *(undefined8 *)register0x00000008;
      *(undefined8 *)((long)register0x00000008 + -0xf0) =
           *(undefined8 *)((long)register0x00000008 + -0x18);
      *(undefined8 *)((long)register0x00000008 + -0xe8) =
           *(undefined8 *)((long)register0x00000008 + -0x10);
      *(undefined8 *)((long)register0x00000008 + -0x100) =
           *(undefined8 *)((long)register0x00000008 + -0x28);
      *(undefined8 *)((long)register0x00000008 + -0xf8) =
           *(undefined8 *)((long)register0x00000008 + -0x20);
      func_0x081ba04c(auVar23._0_8_,0);
      puVar9 = (undefined8 *)(auVar23._0_8_ + 0x10);
      *puVar9 = auVar23._8_8_;
      if (iRam0000000008fa0450 != 0) {
        *(undefined8 *)((long)register0x00000008 + -0x120) = 0x419810c;
        func_0x03c271b0(1L << ((ulong)puVar9 >> 0xc & 0x3f),
                        ((ulong)puVar9 >> 0x12 & 0x7fff) * 8 + 0x8dd4428);
      }
      return;
    }
    lVar16 = *plVar20;
    uVar17 = (ulong)*(ushort *)(lVar16 + 0x12e);
    if (uVar17 != 0) {
      piVar18 = (int *)(*(long *)(lVar16 + 0xb0) + 8);
      do {
        if (*(long *)(piVar18 + -2) == *(long *)PTR_DAT_087a75e8) {
          puVar9 = (undefined8 *)(lVar16 + (long)(*piVar18 + 4) * 0x10 + 0x138);
          goto LAB_04197b14;
        }
        uVar17 = uVar17 - 1;
        piVar18 = piVar18 + 4;
      } while (uVar17 != 0);
    }
    puVar9 = (undefined8 *)func_0x03b70e70(plVar20,*(long *)PTR_DAT_087a75e8,4);
LAB_04197b14:
    plVar10 = (long *)(*(code *)*puVar9)(plVar20,puVar9[1]);
    puVar3 = PTR_DAT_087a75f8;
    puVar2 = PTR_DAT_0879ce80;
    unaff_x24 = puVar14;
    if (plVar10 == (long *)0x0) goto SUB_03b38a1c;
    lVar16 = *plVar10;
    uVar17 = (ulong)*(ushort *)(lVar16 + 0x12e);
    if (uVar17 != 0) {
      piVar18 = (int *)(*(long *)(lVar16 + 0xb0) + 8);
      do {
        if (*(long *)(piVar18 + -2) == *(long *)PTR_DAT_087a75f8) {
          puVar9 = (undefined8 *)(lVar16 + (long)(*piVar18 + 6) * 0x10 + 0x138);
          goto LAB_04197b88;
        }
        uVar17 = uVar17 - 1;
        piVar18 = piVar18 + 4;
      } while (uVar17 != 0);
    }
    puVar9 = (undefined8 *)func_0x03b70e70(plVar10,*(long *)PTR_DAT_087a75f8,6);
LAB_04197b88:
    plVar20 = (long *)(*(code *)*puVar9)(plVar10,puVar9[1]);
    if (*(int *)(*(long *)puVar2 + 0xe4) == 0) {
      func_0x03b38bec(*(long *)puVar2);
    }
    uVar11 = func_0x03d8a1e4(plVar19,0);
    uVar17 = func_0x03d97608(plVar20,uVar11,0);
    if ((uVar17 & 1) != 0) {
      return;
    }
    plVar19 = *(long **)(lVar15 + 0x40);
    unaff_x23 = puVar2;
    unaff_x25 = puVar3;
    if (plVar19 == (long *)0x0) goto SUB_03b38a1c;
    lVar16 = *plVar19;
    uVar17 = (ulong)*(ushort *)(lVar16 + 0x12e);
    if (uVar17 != 0) {
      piVar18 = (int *)(*(long *)(lVar16 + 0xb0) + 8);
      do {
        if (*(long *)(piVar18 + -2) == *(long *)puVar14) {
          puVar9 = (undefined8 *)(lVar16 + (long)(*piVar18 + 4) * 0x10 + 0x138);
          goto LAB_04197c24;
        }
        uVar17 = uVar17 - 1;
        piVar18 = piVar18 + 4;
      } while (uVar17 != 0);
    }
    puVar9 = (undefined8 *)func_0x03b70e70(plVar19,*(long *)puVar14,4);
LAB_04197c24:
    plVar10 = (long *)(*(code *)*puVar9)(plVar19,puVar9[1]);
    if (plVar10 == (long *)0x0) goto SUB_03b38a1c;
    lVar16 = *plVar10;
    uVar17 = (ulong)*(ushort *)(lVar16 + 0x12e);
    if (uVar17 != 0) {
      piVar18 = (int *)(*(long *)(lVar16 + 0xb0) + 8);
      do {
        if (*(long *)(piVar18 + -2) == *(long *)puVar3) {
          puVar9 = (undefined8 *)(lVar16 + (long)(*piVar18 + 0x24) * 0x10 + 0x138);
          goto LAB_04197c88;
        }
        uVar17 = uVar17 - 1;
        piVar18 = piVar18 + 4;
      } while (uVar17 != 0);
    }
    puVar9 = (undefined8 *)func_0x03b70e70(plVar10,*(long *)puVar3,0x24);
LAB_04197c88:
    (*(code *)*puVar9)(plVar10,puVar9[1]);
    plVar19 = *(long **)(lVar15 + 0x58);
    if (plVar19 == (long *)0x0) goto SUB_03b38a1c;
    lVar16 = *plVar19;
    uVar17 = (ulong)*(ushort *)(lVar16 + 0x12e);
    if (uVar17 != 0) {
      piVar18 = (int *)(*(long *)(lVar16 + 0xb0) + 8);
      do {
        if (*(long *)(piVar18 + -2) == *(long *)PTR_DAT_087a8fd8) {
          puVar9 = (undefined8 *)(lVar16 + (long)(*piVar18 + 0xc) * 0x10 + 0x138);
          goto LAB_04197cf4;
        }
        uVar17 = uVar17 - 1;
        piVar18 = piVar18 + 4;
      } while (uVar17 != 0);
    }
    puVar9 = (undefined8 *)func_0x03b70e70(plVar19,*(long *)PTR_DAT_087a8fd8,0xc);
LAB_04197cf4:
    plVar10 = (long *)(*(code *)*puVar9)(plVar19,puVar9[1]);
    plVar20 = *(long **)(lVar15 + 0x40);
    if (plVar20 == (long *)0x0) goto SUB_03b38a1c;
    lVar16 = *plVar20;
    uVar17 = (ulong)*(ushort *)(lVar16 + 0x12e);
    if (uVar17 != 0) {
      piVar18 = (int *)(*(long *)(lVar16 + 0xb0) + 8);
      do {
        if (*(long *)(piVar18 + -2) == *(long *)puVar14) {
          puVar9 = (undefined8 *)(lVar16 + (long)(*piVar18 + 4) * 0x10 + 0x138);
          goto LAB_04197d5c;
        }
        uVar17 = uVar17 - 1;
        piVar18 = piVar18 + 4;
      } while (uVar17 != 0);
    }
    puVar9 = (undefined8 *)func_0x03b70e70(plVar20,*(long *)puVar14,4);
LAB_04197d5c:
    plVar12 = (long *)(*(code *)*puVar9)(plVar20,puVar9[1]);
    plVar19 = plVar10;
    if (plVar12 == (long *)0x0) goto SUB_03b38a1c;
    lVar16 = *plVar12;
    uVar17 = (ulong)*(ushort *)(lVar16 + 0x12e);
    if (uVar17 != 0) {
      piVar18 = (int *)(*(long *)(lVar16 + 0xb0) + 8);
      do {
        if (*(long *)(piVar18 + -2) == *(long *)puVar3) {
          puVar9 = (undefined8 *)(lVar16 + (long)(*piVar18 + 0xd) * 0x10 + 0x138);
          goto LAB_04197dc0;
        }
        uVar17 = uVar17 - 1;
        piVar18 = piVar18 + 4;
      } while (uVar17 != 0);
    }
    puVar9 = (undefined8 *)func_0x03b70e70(plVar12,*(long *)puVar3,0xd);
LAB_04197dc0:
    plVar13 = (long *)(*(code *)*puVar9)(plVar12,puVar9[1]);
    plVar20 = plVar12;
    if (plVar13 == (long *)0x0) goto SUB_03b38a1c;
    lVar16 = *plVar13;
    uVar17 = (ulong)*(ushort *)(lVar16 + 0x12e);
    if (uVar17 != 0) {
      piVar18 = (int *)(*(long *)(lVar16 + 0xb0) + 8);
      do {
        if (*(long *)(piVar18 + -2) == *(long *)PTR_DAT_087a7d70) {
          puVar9 = (undefined8 *)(lVar16 + (long)*piVar18 * 0x10 + 0x138);
          goto LAB_04197e28;
        }
        uVar17 = uVar17 - 1;
        piVar18 = piVar18 + 4;
      } while (uVar17 != 0);
    }
    puVar9 = (undefined8 *)func_0x03b70e70(plVar13,*(long *)PTR_DAT_087a7d70,0);
LAB_04197e28:
    plVar12 = (long *)(*(code *)*puVar9)(plVar13,puVar9[1]);
    plVar20 = plVar13;
    if (plVar12 == (long *)0x0) goto SUB_03b38a1c;
    lVar16 = *plVar12;
    uVar17 = (ulong)*(ushort *)(lVar16 + 0x12e);
    if (uVar17 != 0) {
      piVar18 = (int *)(*(long *)(lVar16 + 0xb0) + 8);
      do {
        if (*(long *)(piVar18 + -2) == *(long *)PTR_DAT_087a7d68) {
          puVar9 = (undefined8 *)(lVar16 + (long)(*piVar18 + 2) * 0x10 + 0x138);
          goto LAB_04197e94;
        }
        uVar17 = uVar17 - 1;
        piVar18 = piVar18 + 4;
      } while (uVar17 != 0);
    }
    puVar9 = (undefined8 *)func_0x03b70e70(plVar12,*(long *)PTR_DAT_087a7d68,2);
LAB_04197e94:
    uVar11 = (*(code *)*puVar9)(plVar12,puVar9[1]);
    uVar11 = func_0x04a3a1e0(uVar11,plVar10,*(undefined8 *)PTR_DAT_087b5768);
    plVar10 = (long *)func_0x04a5df90(uVar11,*(undefined8 *)PTR_DAT_087b5728);
    plVar20 = *(long **)(lVar15 + 0x38);
    if (plVar20 == (long *)0x0) goto SUB_03b38a1c;
    lVar16 = *plVar20;
    uVar17 = (ulong)*(ushort *)(lVar16 + 0x12e);
    if (uVar17 != 0) {
      piVar18 = (int *)(*(long *)(lVar16 + 0xb0) + 8);
      do {
        if (*(long *)(piVar18 + -2) == *(long *)PTR_DAT_087a0950) {
          puVar9 = (undefined8 *)(lVar16 + (long)(*piVar18 + 4) * 0x10 + 0x138);
          goto LAB_04197f28;
        }
        uVar17 = uVar17 - 1;
        piVar18 = piVar18 + 4;
      } while (uVar17 != 0);
    }
    puVar9 = (undefined8 *)func_0x03b70e70(plVar20,*(long *)PTR_DAT_087a0950,4);
LAB_04197f28:
    lVar16 = (*(code *)*puVar9)(plVar20,param_7,puVar9[1]);
    plVar19 = plVar10;
    if (lVar16 == 0) goto SUB_03b38a1c;
    puVar14 = (undefined *)func_0x03e38b9c(lVar16,0);
    plVar20 = *(long **)(lVar15 + 0x50);
    if (plVar20 == (long *)0x0) goto SUB_03b38a1c;
    lVar16 = *plVar20;
    uVar17 = (ulong)*(ushort *)(lVar16 + 0x12e);
    if (uVar17 != 0) {
      piVar18 = (int *)(*(long *)(lVar16 + 0xb0) + 8);
      do {
        if (*(long *)(piVar18 + -2) == *(long *)PTR_DAT_087a1930) {
          puVar9 = (undefined8 *)(lVar16 + (long)(*piVar18 + 4) * 0x10 + 0x138);
          goto LAB_04197fa8;
        }
        uVar17 = uVar17 - 1;
        piVar18 = piVar18 + 4;
      } while (uVar17 != 0);
    }
    puVar9 = (undefined8 *)func_0x03b70e70(plVar20,*(long *)PTR_DAT_087a1930,4);
LAB_04197fa8:
    plVar12 = (long *)(*(code *)*puVar9)(plVar20,puVar9[1]);
    param_7 = puVar14;
    if (plVar12 == (long *)0x0) goto SUB_03b38a1c;
    lVar16 = *plVar12;
    uVar17 = (ulong)*(ushort *)(lVar16 + 0x12e);
    if (uVar17 != 0) {
      piVar18 = (int *)(*(long *)(lVar16 + 0xb0) + 8);
      do {
        if (*(long *)(piVar18 + -2) == *(long *)PTR_DAT_087a2c68) {
          puVar9 = (undefined8 *)(lVar16 + (long)(*piVar18 + 2) * 0x10 + 0x138);
          goto LAB_04198014;
        }
        uVar17 = uVar17 - 1;
        piVar18 = piVar18 + 4;
      } while (uVar17 != 0);
    }
    puVar9 = (undefined8 *)func_0x03b70e70(plVar12,*(long *)PTR_DAT_087a2c68,2);
LAB_04198014:
    uVar11 = (*(code *)*puVar9)(plVar12,puVar9[1]);
    if (*(int *)(*(long *)puVar2 + 0xe4) == 0) {
      func_0x03b38bec(*(long *)puVar2);
    }
    param_7 = (undefined *)0x0;
    uVar17 = func_0x03d8a3fc(puVar14,uVar11);
    if ((uVar17 & 1) == 0) {
      return;
    }
    unaff_x22 = *(long *)((long)register0x00000008 + -0x20);
    unaff_x21 = *(undefined **)((long)register0x00000008 + -0x18);
    unaff_x24 = *(undefined **)((long)register0x00000008 + -0x30);
    unaff_x23 = *(undefined **)((long)register0x00000008 + -0x28);
    unaff_x25 = *(undefined **)((long)register0x00000008 + -0x38);
    *(undefined8 *)((long)register0x00000008 + -0x30) =
         *(undefined8 *)((long)register0x00000008 + -0x40);
    *(long *)((long)register0x00000008 + -0x28) = lVar15;
    *(long *)((long)register0x00000008 + -0x20) = unaff_x22;
    *(undefined **)((long)register0x00000008 + -0x18) = unaff_x21;
    *(undefined8 *)((long)register0x00000008 + -0x10) =
         *(undefined8 *)((long)register0x00000008 + -0x10);
    *(undefined8 *)((long)register0x00000008 + -8) = *(undefined8 *)((long)register0x00000008 + -8);
    *(long **)((long)register0x00000008 + -0x38) = plVar10;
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
    plVar19 = *(long **)(lVar15 + 0x40);
    *(undefined8 *)((long)register0x00000008 + -0x40) = 0;
    *(undefined4 *)((long)register0x00000008 + -0x48) = 0;
    *(undefined8 *)((long)register0x00000008 + -0x58) = 0;
    *(undefined8 *)((long)register0x00000008 + -0x50) = 0;
    *(undefined8 *)((long)register0x00000008 + -0x60) = 0;
    *(undefined4 *)((long)register0x00000008 + -0x68) = 0;
    if (plVar19 == (long *)0x0) {
      func_0x03b38d18();
      puVar14 = (undefined *)0x8d6e000;
LAB_041977d4:
      unaff_x20 = puVar14;
      func_0x03b38d18();
LAB_041977d8:
      func_0x03b38d18();
LAB_041977dc:
      func_0x03b38d18();
LAB_041977e0:
      func_0x03b38d18();
    }
    else {
      lVar15 = *plVar19;
      uVar17 = (ulong)*(ushort *)(lVar15 + 0x12e);
      if (uVar17 != 0) {
        piVar18 = (int *)(*(long *)(lVar15 + 0xb0) + 8);
        do {
          if (*(long *)(piVar18 + -2) == *(long *)PTR_DAT_087a75e8) {
            puVar9 = (undefined8 *)(lVar15 + (long)(*piVar18 + 4) * 0x10 + 0x138);
            goto LAB_04197550;
          }
          uVar17 = uVar17 - 1;
          piVar18 = piVar18 + 4;
        } while (uVar17 != 0);
      }
      param_7 = (undefined *)0x4;
      puVar9 = (undefined8 *)func_0x03b70e70(plVar19);
LAB_04197550:
      plVar19 = (long *)(*(code *)*puVar9)(plVar19,puVar9[1]);
      *(long **)((long)register0x00000008 + -0x40) = plVar19;
      if (cRam0000000008d6b4d7 == '\0') {
        func_0x03b38a70(PTR_DAT_08795068);
        cRam0000000008d6b4d7 = '\x01';
      }
      uVar22 = *(undefined4 *)(*(undefined8 **)(*(long *)PTR_DAT_08795068 + 0xb8) + 1);
      *(undefined8 *)((long)register0x00000008 + -0x50) =
           **(undefined8 **)(*(long *)PTR_DAT_08795068 + 0xb8);
      *(undefined4 *)((long)register0x00000008 + -0x48) = uVar22;
      if (cRam0000000008d6b4d4 == '\0') {
        func_0x03b38a70(PTR_DAT_08795380);
        cRam0000000008d6b4d4 = '\x01';
      }
      unaff_x20 = PTR_DAT_087a75f8;
      *(undefined8 *)((long)register0x00000008 + -0xa0) = 0;
      *(undefined8 **)((long)register0x00000008 + -0x98) =
           (undefined8 *)((long)register0x00000008 + -0x28);
      uVar5 = (*(undefined8 **)(*(long *)PTR_DAT_08795380 + 0xb8))[1];
      uVar11 = **(undefined8 **)(*(long *)PTR_DAT_08795380 + 0xb8);
      *(undefined8 **)((long)register0x00000008 + -0x90) =
           (undefined8 *)((long)register0x00000008 + -0x50);
      *(undefined8 **)((long)register0x00000008 + -0x88) =
           (undefined8 *)((long)register0x00000008 + -0x60);
      *(undefined8 *)((long)register0x00000008 + -0x58) = uVar5;
      *(undefined8 *)((long)register0x00000008 + -0x60) = uVar11;
      *(undefined8 **)((long)register0x00000008 + -0x80) =
           (undefined8 *)((long)register0x00000008 + -0x40);
      *(undefined8 **)((long)register0x00000008 + -0x78) =
           (undefined8 *)((long)register0x00000008 + -0x38);
      puVar14 = (undefined *)0x8d6b000;
      if (plVar19 == (long *)0x0) goto LAB_041977d4;
      lVar15 = *plVar19;
      uVar17 = (ulong)*(ushort *)(lVar15 + 0x12e);
      if (uVar17 != 0) {
        piVar18 = (int *)(*(long *)(lVar15 + 0xb0) + 8);
        do {
          if (*(long *)(piVar18 + -2) == *(long *)PTR_DAT_087a75f8) {
            puVar9 = (undefined8 *)(lVar15 + (long)(*piVar18 + 0x10) * 0x10 + 0x138);
            goto LAB_04197658;
          }
          uVar17 = uVar17 - 1;
          piVar18 = piVar18 + 4;
        } while (uVar17 != 0);
      }
      param_7 = (undefined *)0x10;
      puVar9 = (undefined8 *)func_0x03b70e70(plVar19);
LAB_04197658:
      plVar19 = (long *)(*(code *)*puVar9)(plVar19,puVar9[1]);
      puVar14 = PTR_DAT_087a75f0;
      if (plVar19 == (long *)0x0) goto LAB_041977d8;
      lVar15 = *plVar19;
      uVar17 = (ulong)*(ushort *)(lVar15 + 0x12e);
      if (uVar17 != 0) {
        piVar18 = (int *)(*(long *)(lVar15 + 0xb0) + 8);
        do {
          if (*(long *)(piVar18 + -2) == *(long *)PTR_DAT_087a75f0) {
            puVar9 = (undefined8 *)(lVar15 + (long)(*piVar18 + 0xe) * 0x10 + 0x138);
            goto LAB_041976c4;
          }
          uVar17 = uVar17 - 1;
          piVar18 = piVar18 + 4;
        } while (uVar17 != 0);
      }
      param_7 = (undefined *)0xe;
      puVar9 = (undefined8 *)func_0x03b70e70(plVar19);
LAB_041976c4:
      uVar21 = (*(code *)*puVar9)(plVar19,puVar9[1]);
      plVar19 = *(long **)((long)register0x00000008 + -0x40);
      *(undefined4 *)((long)register0x00000008 + -0x50) = uVar21;
      *(undefined4 *)((long)register0x00000008 + -0x4c) = uVar22;
      *(undefined4 *)((long)register0x00000008 + -0x48) = param_3;
      unaff_x21 = puVar14;
      if (plVar19 == (long *)0x0) goto LAB_041977dc;
      lVar15 = *plVar19;
      uVar17 = (ulong)*(ushort *)(lVar15 + 0x12e);
      if (uVar17 != 0) {
        piVar18 = (int *)(*(long *)(lVar15 + 0xb0) + 8);
        do {
          if (*(long *)(piVar18 + -2) == *(long *)unaff_x20) {
            puVar9 = (undefined8 *)(lVar15 + (long)(*piVar18 + 0x10) * 0x10 + 0x138);
            goto LAB_04197730;
          }
          uVar17 = uVar17 - 1;
          piVar18 = piVar18 + 4;
        } while (uVar17 != 0);
      }
      param_7 = (undefined *)0x10;
      puVar9 = (undefined8 *)func_0x03b70e70(plVar19);
LAB_04197730:
      plVar19 = (long *)(*(code *)*puVar9)(plVar19,puVar9[1]);
      if (plVar19 == (long *)0x0) goto LAB_041977e0;
      lVar15 = *plVar19;
      uVar17 = (ulong)*(ushort *)(lVar15 + 0x12e);
      if (uVar17 != 0) {
        piVar18 = (int *)(*(long *)(lVar15 + 0xb0) + 8);
        do {
          if (*(long *)(piVar18 + -2) == *(long *)puVar14) {
            puVar9 = (undefined8 *)(lVar15 + (long)(*piVar18 + 10) * 0x10 + 0x138);
            goto LAB_04197794;
          }
          uVar17 = uVar17 - 1;
          piVar18 = piVar18 + 4;
        } while (uVar17 != 0);
      }
      param_7 = (undefined *)0xa;
      puVar9 = (undefined8 *)func_0x03b70e70(plVar19);
LAB_04197794:
      lVar15 = (*(code *)*puVar9)(plVar19,puVar9[1]);
      if (lVar15 != 0) {
        uVar21 = func_0x07b9df34(lVar15,0);
        *(undefined4 *)((long)register0x00000008 + -0x60) = uVar21;
        *(undefined4 *)((long)register0x00000008 + -0x5c) = uVar22;
        *(undefined4 *)((long)register0x00000008 + -0x58) = param_3;
        *(undefined4 *)((long)register0x00000008 + -0x54) = param_4;
        goto LAB_041977b4;
      }
    }
    auVar24 = func_0x03b38d18();
    if (auVar24._8_4_ == 1) {
      puVar9 = (undefined8 *)func_0x0825eb20(auVar24._0_8_);
      uVar11 = func_0x03b38a84(PTR_DAT_087a5d30);
      uVar17 = func_0x03b39120(uVar11,*(undefined8 *)*puVar9);
      if ((uVar17 & 1) == 0) {
        puVar8 = (undefined8 *)func_0x0825eb50(8);
        *puVar8 = *puVar9;
        param_7 = (undefined *)0x0;
        func_0x0825eb60(puVar8,&PTR__ZTVN10__cxxabiv117__class_type_infoE_16__08265058);
LAB_0419797c:
        func_0x03b38d18();
      }
      else {
        iVar1 = *(int *)((long)register0x00000008 + -0x68);
        unaff_x22 = (long)iVar1;
        uVar11 = *puVar9;
        *(undefined8 *)((long)register0x00000008 + (unaff_x22 + -0xe) * 8) = uVar11;
        *(int *)((long)register0x00000008 + -0x68) = iVar1 + 1;
        func_0x0825eb30();
        lVar15 = *(long *)((long)register0x00000008 + -0x28);
        unaff_x20 = *(undefined **)((long)register0x00000008 + -0x40);
        uVar22 = *(undefined4 *)(lVar15 + 0x18);
        uVar6 = *(undefined8 *)(lVar15 + 0x24);
        uVar5 = *(undefined8 *)(lVar15 + 0x1c);
        *(undefined8 *)((long)register0x00000008 + -0x50) = *(undefined8 *)(lVar15 + 0x10);
        *(undefined4 *)((long)register0x00000008 + -0x48) = uVar22;
        *(undefined8 *)((long)register0x00000008 + -0x58) = uVar6;
        *(undefined8 *)((long)register0x00000008 + -0x60) = uVar5;
        if (unaff_x20 == (undefined *)0x0) goto LAB_0419797c;
        uVar5 = func_0x03b38a84(PTR_DAT_087a75f8);
        param_7 = unaff_x20;
        uVar5 = func_0x03694e48(0x22,uVar5);
        uVar5 = func_0x07c191a8(uVar5,0);
        lVar15 = *(long *)((long)register0x00000008 + -0x40);
        unaff_x21 = (undefined *)0x0;
        if (lVar15 != 0) {
          uVar6 = func_0x03b38a84(PTR_DAT_087a7bd8);
          bVar4 = func_0x03694e48(0,uVar6,lVar15);
          *(byte *)((long)register0x00000008 + -0xa4) = bVar4 & 1;
          uVar6 = func_0x03b38bf4(*(undefined8 *)(PTR_DAT_08794570 + 0x28),
                                  (long)register0x00000008 + -0xa4);
          uVar7 = func_0x03b38a84(PTR_DAT_087b5760);
          uVar6 = func_0x07feb4dc(uVar7,uVar6,0);
          uVar5 = func_0x07fed928(uVar5,uVar6,0);
          func_0x03b38a84(PTR_DAT_087a5d30);
          uVar6 = func_0x03b38d08();
          func_0x08179bc8(uVar6,uVar5,uVar11,0);
          lVar15 = func_0x03b38a84(PTR_DAT_08794310);
          if (*(int *)(lVar15 + 0xe4) == 0) {
            func_0x03b38bec();
          }
          func_0x07b0b4e8(uVar6,0);
          *(int *)((long)register0x00000008 + -0x68) = iVar1;
          goto LAB_041977b4;
        }
      }
      auVar24 = func_0x03b38d18();
    }
    unaff_x19 = auVar24._0_8_;
    if (auVar24._8_4_ == 1) {
      puVar9 = (undefined8 *)func_0x0825eb20(unaff_x19);
      *(undefined8 *)((long)register0x00000008 + -0xa0) = *puVar9;
      func_0x0825eb30();
LAB_041977b4:
      func_0x036a1030((undefined8 *)((long)register0x00000008 + -0xa0));
      return;
    }
    func_0x036a1030((undefined8 *)((long)register0x00000008 + -0xa0));
    func_0x03c2743c(unaff_x19);
    unaff_x30 = il2cpp_GameServices_PlayerUnitController__OnCharacterSkinSelected;
    auVar23 = func_0x03690690();
    register0x00000008 = (BADSPACEBASE *)((long)register0x00000008 + -0xb0);
  } while( true );
}


