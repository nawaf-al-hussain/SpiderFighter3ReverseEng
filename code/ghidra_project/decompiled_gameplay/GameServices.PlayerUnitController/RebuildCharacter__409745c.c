// GameServices.PlayerUnitController::RebuildCharacter
// ELF VA: 0x409745c  (Ghidra address 0x419745c, image base 0x100000)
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

void il2cpp_GameServices_PlayerUnitController__RebuildCharacter
               (undefined1 param_1 [16],undefined1 param_2 [16],undefined4 param_3,
               undefined4 param_4,long param_5,long *param_6,undefined *param_7)

{
  int iVar1;
  undefined *puVar2;
  byte bVar3;
  undefined8 *puVar4;
  undefined8 uVar5;
  undefined8 uVar6;
  undefined8 uVar7;
  undefined8 uVar8;
  undefined8 *puVar9;
  long *plVar10;
  long *plVar11;
  long *plVar12;
  undefined *puVar13;
  long lVar14;
  ulong uVar15;
  int *piVar16;
  undefined8 unaff_x19;
  long *plVar17;
  undefined8 unaff_x20;
  undefined *puVar18;
  undefined *unaff_x21;
  long unaff_x22;
  long *plVar19;
  undefined *unaff_x23;
  undefined *unaff_x24;
  undefined *unaff_x25;
  undefined8 unaff_x26;
  undefined8 unaff_x27;
  undefined8 unaff_x28;
  undefined8 unaff_x29;
  undefined8 unaff_x30;
  undefined4 uVar20;
  undefined4 uVar21;
  undefined1 auVar22 [16];
  undefined1 auVar23 [12];
  
  do {
    *(undefined8 *)((long)register0x00000008 + -0x30) = unaff_x30;
    *(long *)((long)register0x00000008 + -0x28) = param_5;
    *(long *)((long)register0x00000008 + -0x20) = unaff_x22;
    *(undefined **)((long)register0x00000008 + -0x18) = unaff_x21;
    *(undefined8 *)((long)register0x00000008 + -0x10) = unaff_x20;
    *(undefined8 *)((long)register0x00000008 + -8) = unaff_x19;
    *(long **)((long)register0x00000008 + -0x38) = param_6;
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
    plVar17 = *(long **)(param_5 + 0x40);
    *(undefined8 *)((long)register0x00000008 + -0x40) = 0;
    *(undefined4 *)((long)register0x00000008 + -0x48) = 0;
    *(undefined8 *)((long)register0x00000008 + -0x58) = 0;
    *(undefined8 *)((long)register0x00000008 + -0x50) = 0;
    *(undefined8 *)((long)register0x00000008 + -0x60) = 0;
    *(undefined4 *)((long)register0x00000008 + -0x68) = 0;
    if (plVar17 == (long *)0x0) {
      func_0x03b38d18();
      puVar13 = (undefined *)0x8d6e000;
LAB_041977d4:
      puVar18 = puVar13;
      func_0x03b38d18();
LAB_041977d8:
      func_0x03b38d18();
LAB_041977dc:
      func_0x03b38d18();
LAB_041977e0:
      func_0x03b38d18();
    }
    else {
      lVar14 = *plVar17;
      uVar15 = (ulong)*(ushort *)(lVar14 + 0x12e);
      if (uVar15 != 0) {
        piVar16 = (int *)(*(long *)(lVar14 + 0xb0) + 8);
        do {
          if (*(long *)(piVar16 + -2) == *(long *)PTR_DAT_087a75e8) {
            puVar4 = (undefined8 *)(lVar14 + (long)(*piVar16 + 4) * 0x10 + 0x138);
            goto LAB_04197550;
          }
          uVar15 = uVar15 - 1;
          piVar16 = piVar16 + 4;
        } while (uVar15 != 0);
      }
      param_7 = (undefined *)0x4;
      puVar4 = (undefined8 *)func_0x03b70e70(plVar17);
LAB_04197550:
      plVar17 = (long *)(*(code *)*puVar4)(plVar17,puVar4[1]);
      *(long **)((long)register0x00000008 + -0x40) = plVar17;
      if (cRam0000000008d6b4d7 == '\0') {
        func_0x03b38a70(PTR_DAT_08795068);
        cRam0000000008d6b4d7 = '\x01';
      }
      uVar21 = *(undefined4 *)(*(undefined8 **)(*(long *)PTR_DAT_08795068 + 0xb8) + 1);
      *(undefined8 *)((long)register0x00000008 + -0x50) =
           **(undefined8 **)(*(long *)PTR_DAT_08795068 + 0xb8);
      *(undefined4 *)((long)register0x00000008 + -0x48) = uVar21;
      if (cRam0000000008d6b4d4 == '\0') {
        func_0x03b38a70(PTR_DAT_08795380);
        cRam0000000008d6b4d4 = '\x01';
      }
      puVar18 = PTR_DAT_087a75f8;
      *(undefined8 *)((long)register0x00000008 + -0xa0) = 0;
      *(undefined1 **)((long)register0x00000008 + -0x98) =
           (undefined1 *)((long)register0x00000008 + -0x28);
      uVar6 = (*(undefined8 **)(*(long *)PTR_DAT_08795380 + 0xb8))[1];
      uVar5 = **(undefined8 **)(*(long *)PTR_DAT_08795380 + 0xb8);
      *(undefined1 **)((long)register0x00000008 + -0x90) =
           (undefined1 *)((long)register0x00000008 + -0x50);
      *(undefined1 **)((long)register0x00000008 + -0x88) =
           (undefined1 *)((long)register0x00000008 + -0x60);
      *(undefined8 *)((long)register0x00000008 + -0x58) = uVar6;
      *(undefined8 *)((long)register0x00000008 + -0x60) = uVar5;
      *(undefined1 **)((long)register0x00000008 + -0x80) =
           (undefined1 *)((long)register0x00000008 + -0x40);
      *(undefined1 **)((long)register0x00000008 + -0x78) =
           (undefined1 *)((long)register0x00000008 + -0x38);
      puVar13 = (undefined *)0x8d6b000;
      if (plVar17 == (long *)0x0) goto LAB_041977d4;
      lVar14 = *plVar17;
      uVar15 = (ulong)*(ushort *)(lVar14 + 0x12e);
      if (uVar15 != 0) {
        piVar16 = (int *)(*(long *)(lVar14 + 0xb0) + 8);
        do {
          if (*(long *)(piVar16 + -2) == *(long *)PTR_DAT_087a75f8) {
            puVar4 = (undefined8 *)(lVar14 + (long)(*piVar16 + 0x10) * 0x10 + 0x138);
            goto LAB_04197658;
          }
          uVar15 = uVar15 - 1;
          piVar16 = piVar16 + 4;
        } while (uVar15 != 0);
      }
      param_7 = (undefined *)0x10;
      puVar4 = (undefined8 *)func_0x03b70e70(plVar17);
LAB_04197658:
      plVar17 = (long *)(*(code *)*puVar4)(plVar17,puVar4[1]);
      puVar13 = PTR_DAT_087a75f0;
      if (plVar17 == (long *)0x0) goto LAB_041977d8;
      lVar14 = *plVar17;
      uVar15 = (ulong)*(ushort *)(lVar14 + 0x12e);
      if (uVar15 != 0) {
        piVar16 = (int *)(*(long *)(lVar14 + 0xb0) + 8);
        do {
          if (*(long *)(piVar16 + -2) == *(long *)PTR_DAT_087a75f0) {
            puVar4 = (undefined8 *)(lVar14 + (long)(*piVar16 + 0xe) * 0x10 + 0x138);
            goto LAB_041976c4;
          }
          uVar15 = uVar15 - 1;
          piVar16 = piVar16 + 4;
        } while (uVar15 != 0);
      }
      param_7 = (undefined *)0xe;
      puVar4 = (undefined8 *)func_0x03b70e70(plVar17);
LAB_041976c4:
      uVar20 = (*(code *)*puVar4)(plVar17,puVar4[1]);
      plVar17 = *(long **)((long)register0x00000008 + -0x40);
      *(undefined4 *)((long)register0x00000008 + -0x50) = uVar20;
      *(undefined4 *)((long)register0x00000008 + -0x4c) = uVar21;
      *(undefined4 *)((long)register0x00000008 + -0x48) = param_3;
      unaff_x21 = puVar13;
      if (plVar17 == (long *)0x0) goto LAB_041977dc;
      lVar14 = *plVar17;
      uVar15 = (ulong)*(ushort *)(lVar14 + 0x12e);
      if (uVar15 != 0) {
        piVar16 = (int *)(*(long *)(lVar14 + 0xb0) + 8);
        do {
          if (*(long *)(piVar16 + -2) == *(long *)puVar18) {
            puVar4 = (undefined8 *)(lVar14 + (long)(*piVar16 + 0x10) * 0x10 + 0x138);
            goto LAB_04197730;
          }
          uVar15 = uVar15 - 1;
          piVar16 = piVar16 + 4;
        } while (uVar15 != 0);
      }
      param_7 = (undefined *)0x10;
      puVar4 = (undefined8 *)func_0x03b70e70(plVar17);
LAB_04197730:
      plVar17 = (long *)(*(code *)*puVar4)(plVar17,puVar4[1]);
      if (plVar17 == (long *)0x0) goto LAB_041977e0;
      lVar14 = *plVar17;
      uVar15 = (ulong)*(ushort *)(lVar14 + 0x12e);
      if (uVar15 != 0) {
        piVar16 = (int *)(*(long *)(lVar14 + 0xb0) + 8);
        do {
          if (*(long *)(piVar16 + -2) == *(long *)puVar13) {
            puVar4 = (undefined8 *)(lVar14 + (long)(*piVar16 + 10) * 0x10 + 0x138);
            goto LAB_04197794;
          }
          uVar15 = uVar15 - 1;
          piVar16 = piVar16 + 4;
        } while (uVar15 != 0);
      }
      param_7 = (undefined *)0xa;
      puVar4 = (undefined8 *)func_0x03b70e70(plVar17);
LAB_04197794:
      lVar14 = (*(code *)*puVar4)(plVar17,puVar4[1]);
      if (lVar14 != 0) {
        uVar20 = func_0x07b9df34(lVar14,0);
        *(undefined4 *)((long)register0x00000008 + -0x60) = uVar20;
        *(undefined4 *)((long)register0x00000008 + -0x5c) = uVar21;
        *(undefined4 *)((long)register0x00000008 + -0x58) = param_3;
        *(undefined4 *)((long)register0x00000008 + -0x54) = param_4;
        goto LAB_041977b4;
      }
    }
    auVar23 = func_0x03b38d18();
    if (auVar23._8_4_ == 1) {
      puVar4 = (undefined8 *)func_0x0825eb20(auVar23._0_8_);
      uVar5 = func_0x03b38a84(PTR_DAT_087a5d30);
      uVar15 = func_0x03b39120(uVar5,*(undefined8 *)*puVar4);
      if ((uVar15 & 1) == 0) {
        puVar9 = (undefined8 *)func_0x0825eb50(8);
        *puVar9 = *puVar4;
        param_7 = (undefined *)0x0;
        func_0x0825eb60(puVar9,&PTR__ZTVN10__cxxabiv117__class_type_infoE_16__08265058);
LAB_0419797c:
        func_0x03b38d18();
      }
      else {
        iVar1 = *(int *)((long)register0x00000008 + -0x68);
        unaff_x22 = (long)iVar1;
        uVar5 = *puVar4;
        *(undefined8 *)((long)register0x00000008 + unaff_x22 * 8 + -0x70) = uVar5;
        *(int *)((long)register0x00000008 + -0x68) = iVar1 + 1;
        func_0x0825eb30();
        lVar14 = *(long *)((long)register0x00000008 + -0x28);
        puVar18 = *(undefined **)((long)register0x00000008 + -0x40);
        uVar21 = *(undefined4 *)(lVar14 + 0x18);
        uVar7 = *(undefined8 *)(lVar14 + 0x24);
        uVar6 = *(undefined8 *)(lVar14 + 0x1c);
        *(undefined8 *)((long)register0x00000008 + -0x50) = *(undefined8 *)(lVar14 + 0x10);
        *(undefined4 *)((long)register0x00000008 + -0x48) = uVar21;
        *(undefined8 *)((long)register0x00000008 + -0x58) = uVar7;
        *(undefined8 *)((long)register0x00000008 + -0x60) = uVar6;
        if (puVar18 == (undefined *)0x0) goto LAB_0419797c;
        uVar6 = func_0x03b38a84(PTR_DAT_087a75f8);
        param_7 = puVar18;
        uVar6 = func_0x03694e48(0x22,uVar6);
        uVar6 = func_0x07c191a8(uVar6,0);
        lVar14 = *(long *)((long)register0x00000008 + -0x40);
        unaff_x21 = (undefined *)0x0;
        if (lVar14 != 0) {
          uVar7 = func_0x03b38a84(PTR_DAT_087a7bd8);
          bVar3 = func_0x03694e48(0,uVar7,lVar14);
          *(byte *)((long)register0x00000008 + -0xa4) = bVar3 & 1;
          uVar7 = func_0x03b38bf4(*(undefined8 *)(PTR_DAT_08794570 + 0x28),
                                  (undefined1 *)((long)register0x00000008 + -0xa4));
          uVar8 = func_0x03b38a84(PTR_DAT_087b5760);
          uVar7 = func_0x07feb4dc(uVar8,uVar7,0);
          uVar6 = func_0x07fed928(uVar6,uVar7,0);
          func_0x03b38a84(PTR_DAT_087a5d30);
          uVar7 = func_0x03b38d08();
          func_0x08179bc8(uVar7,uVar6,uVar5,0);
          lVar14 = func_0x03b38a84(PTR_DAT_08794310);
          if (*(int *)(lVar14 + 0xe4) == 0) {
            func_0x03b38bec();
          }
          func_0x07b0b4e8(uVar7,0);
          *(int *)((long)register0x00000008 + -0x68) = iVar1;
          goto LAB_041977b4;
        }
      }
      auVar23 = func_0x03b38d18();
    }
    uVar5 = auVar23._0_8_;
    if (auVar23._8_4_ == 1) {
      puVar4 = (undefined8 *)func_0x0825eb20(uVar5);
      *(undefined8 *)((long)register0x00000008 + -0xa0) = *puVar4;
      func_0x0825eb30();
LAB_041977b4:
      func_0x036a1030((undefined1 *)((long)register0x00000008 + -0xa0));
      return;
    }
    func_0x036a1030((undefined1 *)((long)register0x00000008 + -0xa0));
    func_0x03c2743c(uVar5);
    auVar22 = func_0x03690690();
    plVar17 = auVar22._8_8_;
    param_5 = auVar22._0_8_;
    *(code **)((long)register0x00000008 + -0xf0) =
         il2cpp_GameServices_PlayerUnitController__OnCharacterSkinSelected;
    *(undefined **)((long)register0x00000008 + -0xe8) = unaff_x25;
    *(undefined **)((long)register0x00000008 + -0xe0) = unaff_x24;
    *(undefined **)((long)register0x00000008 + -0xd8) = unaff_x23;
    *(long *)((long)register0x00000008 + -0xd0) = unaff_x22;
    *(undefined **)((long)register0x00000008 + -200) = unaff_x21;
    *(undefined **)((long)register0x00000008 + -0xc0) = puVar18;
    *(undefined8 *)((long)register0x00000008 + -0xb8) = uVar5;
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
    plVar19 = *(long **)(param_5 + 0x40);
    if (plVar19 == (long *)0x0) {
SUB_03b38a1c:
      auVar22 = func_0x03b38d18();
      *(undefined8 *)((long)register0x00000008 + -0x150) = unaff_x29;
      *(undefined8 *)((long)register0x00000008 + -0x148) = 0x4198080;
      *(undefined8 *)((long)register0x00000008 + -0x140) = unaff_x28;
      *(undefined8 *)((long)register0x00000008 + -0x138) = unaff_x27;
      *(undefined8 *)((long)register0x00000008 + -0x130) = unaff_x26;
      *(undefined **)((long)register0x00000008 + -0x128) = unaff_x25;
      *(undefined **)((long)register0x00000008 + -0x120) = unaff_x24;
      *(undefined **)((long)register0x00000008 + -0x118) = unaff_x23;
      *(long **)((long)register0x00000008 + -0x110) = plVar19;
      *(long **)((long)register0x00000008 + -0x108) = plVar17;
      *(undefined **)((long)register0x00000008 + -0x100) = param_7;
      *(long *)((long)register0x00000008 + -0xf8) = param_5;
      *(undefined8 *)((long)register0x00000008 + -0x160) =
           *(undefined8 *)((long)register0x00000008 + -0x88);
      *(undefined8 *)((long)register0x00000008 + -0x158) =
           *(undefined8 *)((long)register0x00000008 + -0x80);
      *(undefined8 *)((long)register0x00000008 + -0x170) =
           *(undefined8 *)((long)register0x00000008 + -0x98);
      *(undefined8 *)((long)register0x00000008 + -0x168) =
           *(undefined8 *)((long)register0x00000008 + -0x90);
      *(undefined8 *)((long)register0x00000008 + -0x180) =
           *(undefined8 *)((long)register0x00000008 + -0xa8);
      *(undefined8 *)((long)register0x00000008 + -0x178) =
           *(undefined8 *)((long)register0x00000008 + -0xa0);
      *(undefined8 *)((long)register0x00000008 + -400) =
           *(undefined8 *)((long)register0x00000008 + -0xb8);
      *(undefined8 *)((long)register0x00000008 + -0x188) =
           *(undefined8 *)((long)register0x00000008 + -0xb0);
      *(undefined8 *)((long)register0x00000008 + -0x1a0) =
           *(undefined8 *)((long)register0x00000008 + -200);
      *(undefined8 *)((long)register0x00000008 + -0x198) =
           *(undefined8 *)((long)register0x00000008 + -0xc0);
      *(undefined8 *)((long)register0x00000008 + -0x1b0) =
           *(undefined8 *)((long)register0x00000008 + -0xd8);
      *(undefined8 *)((long)register0x00000008 + -0x1a8) =
           *(undefined8 *)((long)register0x00000008 + -0xd0);
      func_0x081ba04c(auVar22._0_8_,0);
      puVar4 = (undefined8 *)(auVar22._0_8_ + 0x10);
      *puVar4 = auVar22._8_8_;
      if (iRam0000000008fa0450 != 0) {
        *(undefined8 *)((long)register0x00000008 + -0x1d0) = 0x419810c;
        func_0x03c271b0(1L << ((ulong)puVar4 >> 0xc & 0x3f),
                        ((ulong)puVar4 >> 0x12 & 0x7fff) * 8 + 0x8dd4428);
      }
      return;
    }
    lVar14 = *plVar19;
    uVar15 = (ulong)*(ushort *)(lVar14 + 0x12e);
    if (uVar15 != 0) {
      piVar16 = (int *)(*(long *)(lVar14 + 0xb0) + 8);
      do {
        if (*(long *)(piVar16 + -2) == *(long *)PTR_DAT_087a75e8) {
          puVar4 = (undefined8 *)(lVar14 + (long)(*piVar16 + 4) * 0x10 + 0x138);
          goto LAB_04197b14;
        }
        uVar15 = uVar15 - 1;
        piVar16 = piVar16 + 4;
      } while (uVar15 != 0);
    }
    puVar4 = (undefined8 *)func_0x03b70e70(plVar19,*(long *)PTR_DAT_087a75e8,4);
LAB_04197b14:
    plVar10 = (long *)(*(code *)*puVar4)(plVar19,puVar4[1]);
    puVar2 = PTR_DAT_087a75f8;
    puVar18 = PTR_DAT_0879ce80;
    unaff_x24 = puVar13;
    if (plVar10 == (long *)0x0) goto SUB_03b38a1c;
    lVar14 = *plVar10;
    uVar15 = (ulong)*(ushort *)(lVar14 + 0x12e);
    if (uVar15 != 0) {
      piVar16 = (int *)(*(long *)(lVar14 + 0xb0) + 8);
      do {
        if (*(long *)(piVar16 + -2) == *(long *)PTR_DAT_087a75f8) {
          puVar4 = (undefined8 *)(lVar14 + (long)(*piVar16 + 6) * 0x10 + 0x138);
          goto LAB_04197b88;
        }
        uVar15 = uVar15 - 1;
        piVar16 = piVar16 + 4;
      } while (uVar15 != 0);
    }
    puVar4 = (undefined8 *)func_0x03b70e70(plVar10,*(long *)PTR_DAT_087a75f8,6);
LAB_04197b88:
    plVar19 = (long *)(*(code *)*puVar4)(plVar10,puVar4[1]);
    if (*(int *)(*(long *)puVar18 + 0xe4) == 0) {
      func_0x03b38bec(*(long *)puVar18);
    }
    uVar5 = func_0x03d8a1e4(plVar17,0);
    uVar15 = func_0x03d97608(plVar19,uVar5,0);
    if ((uVar15 & 1) != 0) {
      return;
    }
    plVar17 = *(long **)(param_5 + 0x40);
    unaff_x23 = puVar18;
    unaff_x25 = puVar2;
    if (plVar17 == (long *)0x0) goto SUB_03b38a1c;
    lVar14 = *plVar17;
    uVar15 = (ulong)*(ushort *)(lVar14 + 0x12e);
    if (uVar15 != 0) {
      piVar16 = (int *)(*(long *)(lVar14 + 0xb0) + 8);
      do {
        if (*(long *)(piVar16 + -2) == *(long *)puVar13) {
          puVar4 = (undefined8 *)(lVar14 + (long)(*piVar16 + 4) * 0x10 + 0x138);
          goto LAB_04197c24;
        }
        uVar15 = uVar15 - 1;
        piVar16 = piVar16 + 4;
      } while (uVar15 != 0);
    }
    puVar4 = (undefined8 *)func_0x03b70e70(plVar17,*(long *)puVar13,4);
LAB_04197c24:
    plVar10 = (long *)(*(code *)*puVar4)(plVar17,puVar4[1]);
    if (plVar10 == (long *)0x0) goto SUB_03b38a1c;
    lVar14 = *plVar10;
    uVar15 = (ulong)*(ushort *)(lVar14 + 0x12e);
    if (uVar15 != 0) {
      piVar16 = (int *)(*(long *)(lVar14 + 0xb0) + 8);
      do {
        if (*(long *)(piVar16 + -2) == *(long *)puVar2) {
          puVar4 = (undefined8 *)(lVar14 + (long)(*piVar16 + 0x24) * 0x10 + 0x138);
          goto LAB_04197c88;
        }
        uVar15 = uVar15 - 1;
        piVar16 = piVar16 + 4;
      } while (uVar15 != 0);
    }
    puVar4 = (undefined8 *)func_0x03b70e70(plVar10,*(long *)puVar2,0x24);
LAB_04197c88:
    (*(code *)*puVar4)(plVar10,puVar4[1]);
    plVar17 = *(long **)(param_5 + 0x58);
    if (plVar17 == (long *)0x0) goto SUB_03b38a1c;
    lVar14 = *plVar17;
    uVar15 = (ulong)*(ushort *)(lVar14 + 0x12e);
    if (uVar15 != 0) {
      piVar16 = (int *)(*(long *)(lVar14 + 0xb0) + 8);
      do {
        if (*(long *)(piVar16 + -2) == *(long *)PTR_DAT_087a8fd8) {
          puVar4 = (undefined8 *)(lVar14 + (long)(*piVar16 + 0xc) * 0x10 + 0x138);
          goto LAB_04197cf4;
        }
        uVar15 = uVar15 - 1;
        piVar16 = piVar16 + 4;
      } while (uVar15 != 0);
    }
    puVar4 = (undefined8 *)func_0x03b70e70(plVar17,*(long *)PTR_DAT_087a8fd8,0xc);
LAB_04197cf4:
    plVar10 = (long *)(*(code *)*puVar4)(plVar17,puVar4[1]);
    plVar19 = *(long **)(param_5 + 0x40);
    if (plVar19 == (long *)0x0) goto SUB_03b38a1c;
    lVar14 = *plVar19;
    uVar15 = (ulong)*(ushort *)(lVar14 + 0x12e);
    if (uVar15 != 0) {
      piVar16 = (int *)(*(long *)(lVar14 + 0xb0) + 8);
      do {
        if (*(long *)(piVar16 + -2) == *(long *)puVar13) {
          puVar4 = (undefined8 *)(lVar14 + (long)(*piVar16 + 4) * 0x10 + 0x138);
          goto LAB_04197d5c;
        }
        uVar15 = uVar15 - 1;
        piVar16 = piVar16 + 4;
      } while (uVar15 != 0);
    }
    puVar4 = (undefined8 *)func_0x03b70e70(plVar19,*(long *)puVar13,4);
LAB_04197d5c:
    plVar11 = (long *)(*(code *)*puVar4)(plVar19,puVar4[1]);
    plVar17 = plVar10;
    if (plVar11 == (long *)0x0) goto SUB_03b38a1c;
    lVar14 = *plVar11;
    uVar15 = (ulong)*(ushort *)(lVar14 + 0x12e);
    if (uVar15 != 0) {
      piVar16 = (int *)(*(long *)(lVar14 + 0xb0) + 8);
      do {
        if (*(long *)(piVar16 + -2) == *(long *)puVar2) {
          puVar4 = (undefined8 *)(lVar14 + (long)(*piVar16 + 0xd) * 0x10 + 0x138);
          goto LAB_04197dc0;
        }
        uVar15 = uVar15 - 1;
        piVar16 = piVar16 + 4;
      } while (uVar15 != 0);
    }
    puVar4 = (undefined8 *)func_0x03b70e70(plVar11,*(long *)puVar2,0xd);
LAB_04197dc0:
    plVar12 = (long *)(*(code *)*puVar4)(plVar11,puVar4[1]);
    plVar19 = plVar11;
    if (plVar12 == (long *)0x0) goto SUB_03b38a1c;
    lVar14 = *plVar12;
    uVar15 = (ulong)*(ushort *)(lVar14 + 0x12e);
    if (uVar15 != 0) {
      piVar16 = (int *)(*(long *)(lVar14 + 0xb0) + 8);
      do {
        if (*(long *)(piVar16 + -2) == *(long *)PTR_DAT_087a7d70) {
          puVar4 = (undefined8 *)(lVar14 + (long)*piVar16 * 0x10 + 0x138);
          goto LAB_04197e28;
        }
        uVar15 = uVar15 - 1;
        piVar16 = piVar16 + 4;
      } while (uVar15 != 0);
    }
    puVar4 = (undefined8 *)func_0x03b70e70(plVar12,*(long *)PTR_DAT_087a7d70,0);
LAB_04197e28:
    plVar11 = (long *)(*(code *)*puVar4)(plVar12,puVar4[1]);
    plVar19 = plVar12;
    if (plVar11 == (long *)0x0) goto SUB_03b38a1c;
    lVar14 = *plVar11;
    uVar15 = (ulong)*(ushort *)(lVar14 + 0x12e);
    if (uVar15 != 0) {
      piVar16 = (int *)(*(long *)(lVar14 + 0xb0) + 8);
      do {
        if (*(long *)(piVar16 + -2) == *(long *)PTR_DAT_087a7d68) {
          puVar4 = (undefined8 *)(lVar14 + (long)(*piVar16 + 2) * 0x10 + 0x138);
          goto LAB_04197e94;
        }
        uVar15 = uVar15 - 1;
        piVar16 = piVar16 + 4;
      } while (uVar15 != 0);
    }
    puVar4 = (undefined8 *)func_0x03b70e70(plVar11,*(long *)PTR_DAT_087a7d68,2);
LAB_04197e94:
    uVar5 = (*(code *)*puVar4)(plVar11,puVar4[1]);
    uVar5 = func_0x04a3a1e0(uVar5,plVar10,*(undefined8 *)PTR_DAT_087b5768);
    param_6 = (long *)func_0x04a5df90(uVar5,*(undefined8 *)PTR_DAT_087b5728);
    plVar19 = *(long **)(param_5 + 0x38);
    if (plVar19 == (long *)0x0) goto SUB_03b38a1c;
    lVar14 = *plVar19;
    uVar15 = (ulong)*(ushort *)(lVar14 + 0x12e);
    if (uVar15 != 0) {
      piVar16 = (int *)(*(long *)(lVar14 + 0xb0) + 8);
      do {
        if (*(long *)(piVar16 + -2) == *(long *)PTR_DAT_087a0950) {
          puVar4 = (undefined8 *)(lVar14 + (long)(*piVar16 + 4) * 0x10 + 0x138);
          goto LAB_04197f28;
        }
        uVar15 = uVar15 - 1;
        piVar16 = piVar16 + 4;
      } while (uVar15 != 0);
    }
    puVar4 = (undefined8 *)func_0x03b70e70(plVar19,*(long *)PTR_DAT_087a0950,4);
LAB_04197f28:
    lVar14 = (*(code *)*puVar4)(plVar19,param_7,puVar4[1]);
    plVar17 = param_6;
    if (lVar14 == 0) goto SUB_03b38a1c;
    puVar13 = (undefined *)func_0x03e38b9c(lVar14,0);
    plVar19 = *(long **)(param_5 + 0x50);
    if (plVar19 == (long *)0x0) goto SUB_03b38a1c;
    lVar14 = *plVar19;
    uVar15 = (ulong)*(ushort *)(lVar14 + 0x12e);
    if (uVar15 != 0) {
      piVar16 = (int *)(*(long *)(lVar14 + 0xb0) + 8);
      do {
        if (*(long *)(piVar16 + -2) == *(long *)PTR_DAT_087a1930) {
          puVar4 = (undefined8 *)(lVar14 + (long)(*piVar16 + 4) * 0x10 + 0x138);
          goto LAB_04197fa8;
        }
        uVar15 = uVar15 - 1;
        piVar16 = piVar16 + 4;
      } while (uVar15 != 0);
    }
    puVar4 = (undefined8 *)func_0x03b70e70(plVar19,*(long *)PTR_DAT_087a1930,4);
LAB_04197fa8:
    plVar10 = (long *)(*(code *)*puVar4)(plVar19,puVar4[1]);
    param_7 = puVar13;
    if (plVar10 == (long *)0x0) goto SUB_03b38a1c;
    lVar14 = *plVar10;
    uVar15 = (ulong)*(ushort *)(lVar14 + 0x12e);
    if (uVar15 != 0) {
      piVar16 = (int *)(*(long *)(lVar14 + 0xb0) + 8);
      do {
        if (*(long *)(piVar16 + -2) == *(long *)PTR_DAT_087a2c68) {
          puVar4 = (undefined8 *)(lVar14 + (long)(*piVar16 + 2) * 0x10 + 0x138);
          goto LAB_04198014;
        }
        uVar15 = uVar15 - 1;
        piVar16 = piVar16 + 4;
      } while (uVar15 != 0);
    }
    puVar4 = (undefined8 *)func_0x03b70e70(plVar10,*(long *)PTR_DAT_087a2c68,2);
LAB_04198014:
    uVar5 = (*(code *)*puVar4)(plVar10,puVar4[1]);
    if (*(int *)(*(long *)puVar18 + 0xe4) == 0) {
      func_0x03b38bec(*(long *)puVar18);
    }
    param_7 = (undefined *)0x0;
    uVar15 = func_0x03d8a3fc(puVar13,uVar5);
    if ((uVar15 & 1) == 0) {
      return;
    }
    unaff_x20 = *(undefined8 *)((long)register0x00000008 + -0xc0);
    unaff_x19 = *(undefined8 *)((long)register0x00000008 + -0xb8);
    unaff_x22 = *(long *)((long)register0x00000008 + -0xd0);
    unaff_x21 = *(undefined **)((long)register0x00000008 + -200);
    unaff_x24 = *(undefined **)((long)register0x00000008 + -0xe0);
    unaff_x23 = *(undefined **)((long)register0x00000008 + -0xd8);
    unaff_x30 = *(undefined8 *)((long)register0x00000008 + -0xf0);
    unaff_x25 = *(undefined **)((long)register0x00000008 + -0xe8);
    register0x00000008 = (BADSPACEBASE *)((long)register0x00000008 + -0xb0);
  } while( true );
}


