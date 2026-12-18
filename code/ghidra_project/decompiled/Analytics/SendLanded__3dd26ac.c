// Analytics::SendLanded
// ELF VA: 0x3dd26ac  (Ghidra address 0x3ed26ac, image base 0x100000)
// exported by scripts/ghidra/ExportGameplayDecomp.java (Ghidra headless)

/* WARNING: Possible PIC construction at 0x03ed38a8: Changing call to branch */
/* WARNING: Possible PIC construction at 0x03ed3958: Changing call to branch */
/* WARNING: Possible PIC construction at 0x03ed3a44: Changing call to branch */
/* WARNING: Possible PIC construction at 0x03ed3b24: Changing call to branch */
/* WARNING: Possible PIC construction at 0x03ed3c04: Changing call to branch */
/* WARNING: Possible PIC construction at 0x03ed3ce4: Changing call to branch */
/* WARNING: Possible PIC construction at 0x03ed3dc0: Changing call to branch */
/* WARNING: Possible PIC construction at 0x03e4edc4: Changing call to branch */
/* WARNING: Possible PIC construction at 0x03e4eddc: Changing call to branch */
/* WARNING: Removing unreachable block (ram,0x03e4edc8) */
/* WARNING: Removing unreachable block (ram,0x03e4eddc) */
/* WARNING: Removing unreachable block (ram,0x03ed395c) */
/* WARNING: Removing unreachable block (ram,0x03e4ede0) */

long * il2cpp_Analytics__SendLanded
                 (undefined1 param_1 [16],undefined4 param_2,undefined4 param_3,uint param_4,
                 undefined8 param_5,long *param_6,undefined8 param_7,ulong param_8)

{
  undefined *puVar1;
  undefined *puVar2;
  undefined *puVar3;
  undefined *puVar4;
  undefined *puVar5;
  undefined *puVar6;
  undefined1 *puVar7;
  undefined8 *puVar8;
  code **ppcVar9;
  uint uVar10;
  uint uVar11;
  undefined4 uVar12;
  undefined8 *puVar14;
  long *plVar15;
  undefined8 uVar16;
  int iVar13;
  long lVar17;
  undefined8 uVar18;
  long *plVar19;
  long *plVar20;
  long *plVar21;
  long *plVar22;
  undefined8 uVar23;
  long *extraout_x1;
  undefined8 *extraout_x1_00;
  undefined8 extraout_x1_01;
  undefined8 extraout_x1_02;
  undefined8 uVar24;
  undefined8 uVar25;
  bool bVar26;
  long lVar27;
  long lVar28;
  ulong uVar29;
  ulong uVar30;
  int *piVar31;
  long *plVar32;
  long *plVar33;
  long *unaff_x23;
  undefined8 unaff_x24;
  undefined *unaff_x25;
  undefined *unaff_x26;
  undefined *unaff_x27;
  undefined *unaff_x28;
  undefined *unaff_x29;
  code *pcVar34;
  float fVar35;
  undefined1 auVar36 [12];
  undefined1 auVar37 [16];
  undefined1 auVar38 [16];
  undefined1 auVar39 [16];
  code *pcStack_330;
  code *pcStack_310;
  undefined *puStack_308;
  long lStack_300;
  long *plStack_2f8;
  undefined *puStack_2f0;
  long *plStack_2e8;
  long *plStack_2e0;
  undefined8 uStack_2d8;
  code *apcStack_2d0 [2];
  long *plStack_2c0;
  long *plStack_2b8;
  long *plStack_2b0;
  long *plStack_2a8;
  code *pcStack_2a0;
  long *plStack_298;
  long *plStack_290;
  long lStack_288;
  code *pcStack_280;
  long *plStack_270;
  long *plStack_268;
  code *pcStack_260;
  long *plStack_250;
  long *plStack_248;
  code *apcStack_240 [2];
  long *plStack_230;
  long *plStack_228;
  code *apcStack_220 [2];
  long *plStack_210;
  long *plStack_208;
  code *pcStack_200;
  long *plStack_1f8;
  long *plStack_1f0;
  long *plStack_1e8;
  undefined4 uStack_1d4;
  undefined4 uStack_1c8;
  undefined4 uStack_1c4;
  undefined1 auStack_190 [8];
  undefined *puStack_188;
  undefined4 uStack_17c;
  undefined4 uStack_178;
  int iStack_174;
  long lStack_170;
  undefined8 *puStack_168;
  undefined4 uStack_160;
  undefined4 uStack_158;
  undefined4 uStack_154;
  undefined4 uStack_150;
  undefined4 uStack_14c;
  undefined8 uStack_148;
  undefined8 uStack_140;
  undefined1 auStack_138 [4];
  undefined4 uStack_134;
  undefined8 uStack_130;
  undefined8 uStack_128;
  undefined8 uStack_120;
  undefined8 uStack_118;
  undefined8 uStack_110;
  undefined4 uStack_94;
  undefined *puStack_90;
  undefined8 uStack_88;
  long *plStack_80;
  undefined8 *puStack_78;
  code *pcStack_70;
  long *plStack_48;
  undefined1 auStack_40 [16];
  uint uStack_24;
  
  puVar1 = PTR_DAT_087949e8;
  puVar2 = PTR_DAT_087949e0;
  auVar38._8_8_ = PTR_DAT_087949e8;
  auVar38._0_8_ = unaff_x24;
  if ((bRam0000000008d6d47c & 1) == 0) {
    func_0x03b38a70(PTR_DAT_087a6ec0);
    func_0x03b38a70(PTR_DAT_08794a00);
    func_0x03b38a70(PTR_DAT_087949e0);
    func_0x03b38a70(PTR_DAT_087949e8);
    func_0x03b38a70(PTR_DAT_087a2d40);
    func_0x03b38a70(PTR_DAT_087a7400);
    bRam0000000008d6d47c = 1;
  }
  lVar17 = func_0x03b38d08(*(undefined8 *)puVar1);
  func_0x066f6910(lVar17,*(undefined8 *)puVar2);
  uStack_24 = param_4;
  uVar18 = func_0x03b38bf4(*(undefined8 *)(PTR_DAT_08794570 + 0x48),&uStack_24);
  puVar1 = PTR_DAT_087a7400;
  puVar2 = PTR_DAT_087a6ec0;
  if (lVar17 != 0) {
    func_0x066f76a8(lVar17,*(undefined8 *)PTR_DAT_087a2d40,uVar18,*(undefined8 *)PTR_DAT_08794a00);
    if (*(int *)(*(long *)puVar2 + 0xe4) == 0) {
      func_0x03b38bec();
    }
    plVar19 = (long *)il2cpp_Analytics__AdjustProductEvent(*(undefined8 *)puVar1,lVar17,0);
    return plVar19;
  }
  func_0x03b38d18();
  plVar19 = (long *)PTR_DAT_087949e8;
  puVar2 = PTR_DAT_087949e0;
  pcStack_70 = il2cpp_Analytics__OfferPurchase;
  plStack_48 = (long *)0x8d6d000;
  if ((bRam0000000008d6d47d & 1) == 0) {
    func_0x03b38a70(PTR_DAT_087a6ec0);
    func_0x03b38a70(PTR_DAT_08794a00);
    func_0x03b38a70(PTR_DAT_087949e0);
    func_0x03b38a70(PTR_DAT_087949e8);
    func_0x03b38a70(PTR_DAT_087a6f90);
    func_0x03b38a70(PTR_DAT_087a7408);
    func_0x03b38a70(PTR_DAT_087a7410);
    func_0x03b38a70(PTR_DAT_087a6fd8);
    bRam0000000008d6d47d = 1;
  }
  plVar20 = (long *)func_0x03b38d08(*plVar19);
  func_0x066f6910(plVar20,*(undefined8 *)puVar2);
  puVar5 = PTR_DAT_087a7408;
  puVar4 = PTR_DAT_087a6fd8;
  puVar3 = PTR_DAT_087a6f90;
  puVar1 = PTR_DAT_087a6ec0;
  puVar2 = PTR_DAT_08794a00;
  if (plVar20 != (long *)0x0) {
    func_0x066f76a8(plVar20,*(undefined8 *)PTR_DAT_087a7410,*extraout_x1_00,
                    *(undefined8 *)PTR_DAT_08794a00);
    func_0x066f76a8(plVar20,*(undefined8 *)puVar3,extraout_x1_00[2],*(undefined8 *)puVar2);
    param_7 = *(undefined8 *)puVar2;
    func_0x066f76a8(plVar20,*(undefined8 *)puVar4,extraout_x1_00[3]);
    uVar18 = extraout_x1_00[1];
    if (*(int *)(*(long *)puVar1 + 0xe4) == 0) {
      func_0x03b38bec();
    }
    il2cpp_Analytics___OfferPurchase_g__FillPriceData_106_0(plVar20,uVar18);
    uVar18 = *(undefined8 *)puVar5;
    plVar19 = (long *)0x0;
    auVar39 = ZEXT416(param_4) << 0x40;
    ppcVar9 = (code **)(auStack_40 + 0x10);
    pcStack_330 = pcStack_70;
    goto code_r0x03ecbb44;
  }
  auVar38 = func_0x03b38d18();
  plVar32 = auVar38._8_8_;
  lVar17 = auVar38._0_8_;
  puStack_90 = (undefined *)plVar19;
  uStack_88 = 0x8d6d000;
  plVar15 = (long *)0x8d6d000;
  plStack_80 = plVar20;
  puStack_78 = extraout_x1_00;
  if ((bRam0000000008d6d4c1 & 1) == 0) {
    func_0x03b38a70(PTR_DAT_08794a00);
    func_0x03b38a70(PTR_DAT_087a7418);
    func_0x03b38a70(PTR_DAT_087a0e90);
    func_0x03b38a70(PTR_DAT_087a0848);
    func_0x03b38a70(PTR_DAT_087a7420);
    func_0x03b38a70(PTR_DAT_087a7428);
    func_0x03b38a70(PTR_DAT_087a7430);
    bRam0000000008d6d4c1 = 1;
  }
  if (((plVar32 != (long *)0x0) &&
      (plVar20 = (long *)func_0x081ba7c0(plVar32,0), plVar20 != (long *)0x0)) &&
     (plVar20 = (long *)(**(code **)(*plVar20 + 0x1b8))(plVar20,*(undefined8 *)(*plVar20 + 0x1c0)),
     puVar1 = PTR_DAT_087a0848, puVar2 = PTR_DAT_08794a00, lVar17 != 0)) {
    param_7 = *(undefined8 *)PTR_DAT_08794a00;
    plVar19 = (long *)func_0x066f76a8(lVar17,*(undefined8 *)PTR_DAT_087a7430);
    if (*plVar32 != *(long *)puVar1) {
      return plVar19;
    }
    plVar33 = (long *)func_0x04a3bee8(plVar32[2],*(undefined8 *)PTR_DAT_087a7418);
    param_6 = plVar20;
    plVar15 = (long *)puVar2;
    plVar19 = (long *)puVar1;
    if ((plVar33 != (long *)0x0) &&
       (plVar21 = (long *)func_0x081ba7c0(plVar33,0), param_6 = plVar20, plVar32 = plVar33,
       plVar21 != (long *)0x0)) {
      uVar18 = (**(code **)(*plVar21 + 0x1b8))(plVar21,*(undefined8 *)(*plVar21 + 0x1c0));
      func_0x066f76a8(lVar17,*(undefined8 *)PTR_DAT_087a7420,uVar18,*(undefined8 *)puVar2);
      lVar27 = *plVar33;
      uVar30 = (ulong)*(ushort *)(lVar27 + 0x12e);
      if (uVar30 != 0) {
        piVar31 = (int *)(*(long *)(lVar27 + 0xb0) + 8);
        do {
          if (*(long *)(piVar31 + -2) == *(long *)PTR_DAT_087a0e90) {
            puVar14 = (undefined8 *)(lVar27 + (long)*piVar31 * 0x10 + 0x138);
            goto LAB_03ed2aa0;
          }
          uVar30 = uVar30 - 1;
          piVar31 = piVar31 + 4;
        } while (uVar30 != 0);
      }
      puVar14 = (undefined8 *)func_0x03b70e70(plVar33,*(long *)PTR_DAT_087a0e90,0);
LAB_03ed2aa0:
      uStack_94 = (*(code *)*puVar14)(plVar33,puVar14[1]);
      uVar18 = func_0x03b38bf4(*(undefined8 *)(PTR_DAT_08794570 + 0x48),&uStack_94);
      plVar19 = (long *)func_0x066f76a8(lVar17,*(undefined8 *)PTR_DAT_087a7428,uVar18,
                                        *(undefined8 *)puVar2);
      return plVar19;
    }
  }
  unaff_x25 = (undefined *)func_0x03b38d18();
  unaff_x26 = PTR_DAT_087a6ec0;
  puVar7 = auStack_190;
  if ((bRam0000000008d6d481 & 1) == 0) {
    func_0x03b38a70(PTR_DAT_087a6ec0);
    func_0x03b38a70(PTR_DAT_087942b0);
    func_0x03b38a70(PTR_DAT_08794a00);
    func_0x03b38a70(PTR_DAT_08794b78);
    func_0x03b38a70(PTR_DAT_087a7370);
    func_0x03b38a70(PTR_DAT_087949e0);
    func_0x03b38a70(PTR_DAT_087a7438);
    func_0x03b38a70(PTR_DAT_087949e8);
    func_0x03b38a70(PTR_DAT_087a7440);
    func_0x03b38a70(PTR_DAT_087a7448);
    func_0x03b38a70(PTR_DAT_08794b80);
    func_0x03b38a70(PTR_DAT_08794b88);
    func_0x03b38a70(PTR_DAT_08794b90);
    func_0x03b38a70(PTR_DAT_087a7450);
    func_0x03b38a70(PTR_DAT_087a7458);
    func_0x03b38a70(PTR_DAT_087a7168);
    func_0x03b38a70(PTR_DAT_087a7460);
    func_0x03b38a70(PTR_DAT_087a7468);
    func_0x03b38a70(PTR_DAT_087a7470);
    func_0x03b38a70(PTR_DAT_087a0638);
    func_0x03b38a70(PTR_DAT_087a7478);
    func_0x03b38a70(PTR_DAT_087a7480);
    func_0x03b38a70(PTR_DAT_087a7488);
    func_0x03b38a70(PTR_DAT_087a7490);
    func_0x03b38a70(PTR_DAT_087a7498);
    func_0x03b38a70(PTR_DAT_087a74a0);
    func_0x03b38a70(PTR_DAT_087a74a8);
    func_0x03b38a70(PTR_DAT_087a74b0);
    func_0x03b38a70(PTR_DAT_08794b98);
    func_0x03b38a70(PTR_DAT_08794ba0);
    func_0x03b38a70(PTR_DAT_0879d398);
    func_0x03b38a70(PTR_DAT_087a74b8);
    func_0x03b38a70(PTR_DAT_087a74c0);
    func_0x03b38a70(PTR_DAT_087a74c8);
    func_0x03b38a70(PTR_DAT_087a74d0);
    func_0x03b38a70(PTR_DAT_087a74d8);
    func_0x03b38a70(PTR_DAT_087a74e0);
    func_0x03b38a70(PTR_DAT_087a74e8);
    func_0x03b38a70(PTR_DAT_087a74f0);
    func_0x03b38a70(PTR_DAT_087a74f8);
    func_0x03b38a70(PTR_DAT_087a7500);
    func_0x03b38a70(PTR_DAT_087a7508);
    func_0x03b38a70(PTR_DAT_087a7510);
    func_0x03b38a70(PTR_DAT_087a7518);
    func_0x03b38a70(PTR_DAT_087a7520);
    func_0x03b38a70(PTR_DAT_087a7528);
    func_0x03b38a70(PTR_DAT_087a7530);
    func_0x03b38a70(PTR_DAT_087a7538);
    func_0x03b38a70(PTR_DAT_087a7540);
    func_0x03b38a70(PTR_DAT_0879d050);
    func_0x03b38a70(PTR_DAT_087a7548);
    func_0x03b38a70(PTR_DAT_087a7550);
    func_0x03b38a70(PTR_DAT_087a7558);
    func_0x03b38a70(PTR_DAT_087a7560);
    func_0x03b38a70(PTR_DAT_087a7568);
    func_0x03b38a70(PTR_DAT_087a7570);
    func_0x03b38a70(PTR_DAT_087a7578);
    func_0x03b38a70(PTR_DAT_087a7580);
    func_0x03b38a70(PTR_DAT_087a7588);
    func_0x03b38a70(PTR_DAT_087a7590);
    func_0x03b38a70(PTR_DAT_087a7598);
    func_0x03b38a70(PTR_DAT_087a75a0);
    func_0x03b38a70(PTR_DAT_087a75a8);
    func_0x03b38a70(PTR_DAT_087a75b0);
    func_0x03b38a70(PTR_DAT_087a75b8);
    func_0x03b38a70(PTR_DAT_087a75c0);
    func_0x03b38a70(PTR_DAT_087a75c8);
    func_0x03b38a70(PTR_DAT_087a75d0);
    func_0x03b38a70(PTR_DAT_087a75d8);
    func_0x03b38a70(PTR_DAT_087a75e0);
    bRam0000000008d6d481 = 1;
  }
  uStack_110 = 0;
  uStack_128 = 0;
  uStack_130 = 0;
  uStack_118 = 0;
  uStack_120 = 0;
  if (*(int *)(*(long *)unaff_x26 + 0xe4) == 0) {
    func_0x03b38bec();
  }
  lVar17 = 0x8d6d000;
  if (cRam0000000008d6d55e == '\0') {
    func_0x03b38a70(PTR_DAT_087a6ec0);
    cRam0000000008d6d55e = '\x01';
  }
  lVar27 = *(long *)unaff_x26;
  if (*(int *)(lVar27 + 0xe4) == 0) {
    func_0x03b38bec();
    lVar27 = *(long *)unaff_x26;
  }
  puVar1 = PTR_DAT_087949e8;
  puVar2 = PTR_DAT_087949e0;
  plVar33 = unaff_x23;
  if (**(long **)(lVar27 + 0xb8) != 0) {
    plVar20 = *(long **)(**(long **)(lVar27 + 0xb8) + 0x68);
    plVar32 = (long *)0x0;
    if (plVar20 != (long *)0x0) {
      lVar27 = *plVar20;
      uVar30 = (ulong)*(ushort *)(lVar27 + 0x12e);
      if (uVar30 != 0) {
        piVar31 = (int *)(*(long *)(lVar27 + 0xb0) + 8);
        do {
          if (*(long *)(piVar31 + -2) == *(long *)PTR_DAT_087a0638) {
            puVar14 = (undefined8 *)(lVar27 + (long)(*piVar31 + 3) * 0x10 + 0x138);
            goto LAB_03ed2f48;
          }
          uVar30 = uVar30 - 1;
          piVar31 = piVar31 + 4;
        } while (uVar30 != 0);
      }
      param_6 = (long *)0x3;
      puVar14 = (undefined8 *)func_0x03b70e70(plVar20);
LAB_03ed2f48:
      plVar15 = (long *)(*(code *)*puVar14)(plVar20,puVar14[1]);
      plVar32 = (long *)func_0x03b38d08(*(undefined8 *)puVar1);
      func_0x066f6910(plVar32,*(undefined8 *)puVar2);
      if (cRam0000000008d6d55e == '\0') {
        func_0x03b38a70(PTR_DAT_087a6ec0);
        cRam0000000008d6d55e = '\x01';
      }
      lVar27 = *(long *)unaff_x26;
      if (*(int *)(lVar27 + 0xe4) == 0) {
        func_0x03b38bec();
        lVar27 = *(long *)unaff_x26;
      }
      puVar2 = PTR_DAT_087a7168;
      if ((**(long **)(lVar27 + 0xb8) != 0) &&
         (plVar19 = *(long **)(**(long **)(lVar27 + 0xb8) + 0x28), plVar19 != (long *)0x0)) {
        lVar27 = *plVar19;
        uVar30 = (ulong)*(ushort *)(lVar27 + 0x12e);
        if (uVar30 != 0) {
          piVar31 = (int *)(*(long *)(lVar27 + 0xb0) + 8);
          do {
            if (*(long *)(piVar31 + -2) == *(long *)PTR_DAT_087a7168) {
              puVar14 = (undefined8 *)(lVar27 + (long)*piVar31 * 0x10 + 0x138);
              goto LAB_03ed3008;
            }
            uVar30 = uVar30 - 1;
            piVar31 = piVar31 + 4;
          } while (uVar30 != 0);
        }
        param_6 = (long *)0x0;
        puVar14 = (undefined8 *)func_0x03b70e70(plVar19);
LAB_03ed3008:
        uStack_134 = (*(code *)*puVar14)(plVar19,puVar14[1]);
        uVar18 = func_0x03b38bf4(*(undefined8 *)(PTR_DAT_08794570 + 0x48),&uStack_134);
        puVar4 = PTR_DAT_087a75a0;
        puVar3 = PTR_DAT_08794a00;
        puVar1 = PTR_DAT_087942b0;
        if (plVar32 != (long *)0x0) {
          func_0x066f76a8(plVar32,*(undefined8 *)PTR_DAT_087a7590,uVar18,
                          *(undefined8 *)PTR_DAT_08794a00);
          if (*(int *)(*(long *)puVar1 + 0xe4) == 0) {
            func_0x03b38bec();
          }
          iVar13 = func_0x07b0a58c(0);
          auStack_138[0] = iVar13 != 0;
          param_6 = (long *)func_0x03b38bf4(*(undefined8 *)(PTR_DAT_08794570 + 0x28),auStack_138);
          param_7 = *(undefined8 *)puVar3;
          func_0x066f76a8(plVar32,*(undefined8 *)puVar4);
          if (cRam0000000008d6d55e == '\0') {
            func_0x03b38a70(PTR_DAT_087a6ec0);
            cRam0000000008d6d55e = '\x01';
          }
          lVar27 = *(long *)unaff_x26;
          if (*(int *)(lVar27 + 0xe4) == 0) {
            func_0x03b38bec();
            lVar27 = *(long *)unaff_x26;
          }
          puVar6 = PTR_DAT_087a75c8;
          puVar5 = PTR_DAT_087a7508;
          plVar19 = (long *)puVar4;
          plVar33 = (long *)puVar1;
          unaff_x29 = puVar3;
          if ((**(long **)(lVar27 + 0xb8) != 0) &&
             (plVar19 = *(long **)(**(long **)(lVar27 + 0xb8) + 0x50), plVar19 != (long *)0x0)) {
            lVar17 = *plVar19;
            uVar30 = (ulong)*(ushort *)(lVar17 + 0x12e);
            if (uVar30 != 0) {
              piVar31 = (int *)(*(long *)(lVar17 + 0xb0) + 8);
              do {
                if (*(long *)(piVar31 + -2) == *(long *)PTR_DAT_087a7488) {
                  puVar14 = (undefined8 *)(lVar17 + (long)*piVar31 * 0x10 + 0x138);
                  goto LAB_03ed3160;
                }
                uVar30 = uVar30 - 1;
                piVar31 = piVar31 + 4;
              } while (uVar30 != 0);
            }
            puVar14 = (undefined8 *)func_0x03b70e70(plVar19,*(long *)PTR_DAT_087a7488,0);
LAB_03ed3160:
            uVar18 = (*(code *)*puVar14)(plVar19,puVar14[1]);
            func_0x066f76a8(plVar32,*(undefined8 *)puVar6,uVar18,*(undefined8 *)puVar3);
            uStack_140 = func_0x07efb6b0(0);
            param_6 = (long *)func_0x03b38bf4(*(undefined8 *)(PTR_DAT_08794570 + 0x68),&uStack_140);
            param_7 = *(undefined8 *)puVar3;
            func_0x066f76a8(plVar32,*(undefined8 *)puVar5);
            lVar17 = 0x8d6d000;
            if (cRam0000000008d6d55e == '\0') {
              func_0x03b38a70(PTR_DAT_087a6ec0);
              cRam0000000008d6d55e = '\x01';
            }
            lVar27 = *(long *)unaff_x26;
            if (*(int *)(lVar27 + 0xe4) == 0) {
              func_0x03b38bec();
              lVar27 = *(long *)unaff_x26;
            }
            puVar1 = PTR_DAT_087a7588;
            plVar33 = (long *)puVar5;
            if ((**(long **)(lVar27 + 0xb8) != 0) &&
               (plVar19 = *(long **)(**(long **)(lVar27 + 0xb8) + 0x28), plVar19 != (long *)0x0)) {
              lVar27 = *plVar19;
              uVar30 = (ulong)*(ushort *)(lVar27 + 0x12e);
              if (uVar30 != 0) {
                piVar31 = (int *)(*(long *)(lVar27 + 0xb0) + 8);
                do {
                  if (*(long *)(piVar31 + -2) == *(long *)puVar2) {
                    puVar14 = (undefined8 *)(lVar27 + (long)(*piVar31 + 1) * 0x10 + 0x138);
                    goto LAB_03ed3258;
                  }
                  uVar30 = uVar30 - 1;
                  piVar31 = piVar31 + 4;
                } while (uVar30 != 0);
              }
              puVar14 = (undefined8 *)func_0x03b70e70(plVar19,*(long *)puVar2,1);
LAB_03ed3258:
              uStack_148 = (*(code *)*puVar14)(plVar19,puVar14[1]);
              param_6 = (long *)func_0x03b38bf4(*(undefined8 *)(PTR_DAT_08794570 + 0x68),&uStack_148
                                               );
              param_7 = *(undefined8 *)puVar3;
              func_0x066f76a8(plVar32,*(undefined8 *)puVar1);
              if (cRam0000000008d6d55e == '\0') {
                func_0x03b38a70(PTR_DAT_087a6ec0);
                cRam0000000008d6d55e = '\x01';
              }
              lVar27 = *(long *)unaff_x26;
              if (*(int *)(lVar27 + 0xe4) == 0) {
                func_0x03b38bec();
                lVar27 = *(long *)unaff_x26;
              }
              puVar2 = PTR_DAT_087a7558;
              plVar33 = (long *)puVar1;
              if (**(long **)(lVar27 + 0xb8) != 0) {
                param_6 = (long *)il2cpp_Analytics__GetPlayerBodyPosition();
                param_7 = *(undefined8 *)puVar3;
                func_0x066f76a8(plVar32,*(undefined8 *)puVar2);
                if (cRam0000000008d6d55e == '\0') {
                  func_0x03b38a70(PTR_DAT_087a6ec0);
                  cRam0000000008d6d55e = '\x01';
                }
                lVar27 = *(long *)unaff_x26;
                if (*(int *)(lVar27 + 0xe4) == 0) {
                  func_0x03b38bec();
                  lVar27 = *(long *)unaff_x26;
                }
                puVar2 = PTR_DAT_087a75c0;
                if (**(long **)(lVar27 + 0xb8) != 0) {
                  param_6 = (long *)il2cpp_Analytics__GetSelectedHero();
                  param_7 = *(undefined8 *)puVar3;
                  func_0x066f76a8(plVar32,*(undefined8 *)puVar2);
                  if (cRam0000000008d6d55e == '\0') {
                    func_0x03b38a70(PTR_DAT_087a6ec0);
                    cRam0000000008d6d55e = '\x01';
                  }
                  lVar27 = *(long *)unaff_x26;
                  if (*(int *)(lVar27 + 0xe4) == 0) {
                    func_0x03b38bec();
                    lVar27 = *(long *)unaff_x26;
                  }
                  puVar2 = PTR_DAT_087a7568;
                  if (**(long **)(lVar27 + 0xb8) != 0) {
                    uStack_14c = il2cpp_Analytics__GetCashBalance();
                    param_6 = (long *)func_0x03b38bf4(*(undefined8 *)(PTR_DAT_08794570 + 0x48),
                                                      &uStack_14c);
                    param_7 = *(undefined8 *)puVar3;
                    func_0x066f76a8(plVar32,*(undefined8 *)puVar2);
                    if (cRam0000000008d6d55e == '\0') {
                      func_0x03b38a70(PTR_DAT_087a6ec0);
                      cRam0000000008d6d55e = '\x01';
                    }
                    lVar27 = *(long *)unaff_x26;
                    if (*(int *)(lVar27 + 0xe4) == 0) {
                      func_0x03b38bec();
                      lVar27 = *(long *)unaff_x26;
                    }
                    puVar2 = PTR_DAT_087a75b0;
                    if (**(long **)(lVar27 + 0xb8) != 0) {
                      uStack_150 = il2cpp_Analytics__GetHardCashBalance();
                      param_6 = (long *)func_0x03b38bf4(*(undefined8 *)(PTR_DAT_08794570 + 0x48),
                                                        &uStack_150);
                      param_7 = *(undefined8 *)puVar3;
                      func_0x066f76a8(plVar32,*(undefined8 *)puVar2);
                      if (cRam0000000008d6d55e == '\0') {
                        func_0x03b38a70(PTR_DAT_087a6ec0);
                        cRam0000000008d6d55e = '\x01';
                      }
                      lVar27 = *(long *)unaff_x26;
                      if (*(int *)(lVar27 + 0xe4) == 0) {
                        func_0x03b38bec();
                        lVar27 = *(long *)unaff_x26;
                      }
                      puVar2 = PTR_DAT_087a7540;
                      if (**(long **)(lVar27 + 0xb8) != 0) {
                        uStack_154 = il2cpp_Analytics__GetToxinBalance();
                        param_6 = (long *)func_0x03b38bf4(*(undefined8 *)(PTR_DAT_08794570 + 0x48),
                                                          &uStack_154);
                        param_7 = *(undefined8 *)puVar3;
                        func_0x066f76a8(plVar32,*(undefined8 *)puVar2);
                        if (cRam0000000008d6d55e == '\0') {
                          func_0x03b38a70(PTR_DAT_087a6ec0);
                          cRam0000000008d6d55e = '\x01';
                        }
                        lVar27 = *(long *)unaff_x26;
                        if (*(int *)(lVar27 + 0xe4) == 0) {
                          func_0x03b38bec();
                          lVar27 = *(long *)unaff_x26;
                        }
                        puVar2 = PTR_DAT_087a75a8;
                        if (**(long **)(lVar27 + 0xb8) != 0) {
                          param_6 = (long *)il2cpp_Analytics__GetPlayerTags();
                          param_7 = *(undefined8 *)puVar3;
                          func_0x066f76a8(plVar32,*(undefined8 *)puVar2);
                          if (cRam0000000008d6d55e == '\0') {
                            func_0x03b38a70(PTR_DAT_087a6ec0);
                            cRam0000000008d6d55e = '\x01';
                          }
                          lVar27 = *(long *)unaff_x26;
                          if (*(int *)(lVar27 + 0xe4) == 0) {
                            func_0x03b38bec();
                            lVar27 = *(long *)unaff_x26;
                          }
                          puVar2 = PTR_DAT_087a7538;
                          if (**(long **)(lVar27 + 0xb8) != 0) {
                            param_6 = (long *)il2cpp_Analytics__GetBattlePassProgression();
                            param_7 = *(undefined8 *)puVar3;
                            func_0x066f76a8(plVar32,*(undefined8 *)puVar2);
                            if (cRam0000000008d6d55e == '\0') {
                              func_0x03b38a70(PTR_DAT_087a6ec0);
                              cRam0000000008d6d55e = '\x01';
                            }
                            lVar27 = *(long *)unaff_x26;
                            if (*(int *)(lVar27 + 0xe4) == 0) {
                              func_0x03b38bec();
                              lVar27 = *(long *)unaff_x26;
                            }
                            puVar2 = PTR_DAT_087a7518;
                            if ((**(long **)(lVar27 + 0xb8) != 0) &&
                               (plVar19 = *(long **)(**(long **)(lVar27 + 0xb8) + 0xa8),
                               plVar19 != (long *)0x0)) {
                              lVar27 = *plVar19;
                              uVar30 = (ulong)*(ushort *)(lVar27 + 0x12e);
                              if (uVar30 != 0) {
                                piVar31 = (int *)(*(long *)(lVar27 + 0xb0) + 8);
                                do {
                                  if (*(long *)(piVar31 + -2) == *(long *)PTR_DAT_087a7480) {
                                    puVar14 = (undefined8 *)
                                              (lVar27 + (long)(*piVar31 + 2) * 0x10 + 0x138);
                                    goto LAB_03ed3610;
                                  }
                                  uVar30 = uVar30 - 1;
                                  piVar31 = piVar31 + 4;
                                } while (uVar30 != 0);
                              }
                              puVar14 = (undefined8 *)
                                        func_0x03b70e70(plVar19,*(long *)PTR_DAT_087a7480,2);
LAB_03ed3610:
                              uStack_158 = (*(code *)*puVar14)(plVar19,puVar14[1]);
                              param_6 = (long *)func_0x03b38bf4(*(undefined8 *)
                                                                 (PTR_DAT_08794570 + 0x48),
                                                                &uStack_158);
                              param_7 = *(undefined8 *)puVar3;
                              func_0x066f76a8(plVar32,*(undefined8 *)puVar2);
                              if (cRam0000000008d6d55e == '\0') {
                                func_0x03b38a70(PTR_DAT_087a6ec0);
                                cRam0000000008d6d55e = '\x01';
                              }
                              lVar27 = *(long *)unaff_x26;
                              if (*(int *)(lVar27 + 0xe4) == 0) {
                                func_0x03b38bec();
                                lVar27 = *(long *)unaff_x26;
                              }
                              puVar1 = PTR_DAT_087a7580;
                              puVar2 = PTR_DAT_087a74b8;
                              unaff_x26 = PTR_DAT_08794570;
                              if ((**(long **)(lVar27 + 0xb8) != 0) &&
                                 (plVar19 = *(long **)(**(long **)(lVar27 + 0xb8) + 0xb0),
                                 plVar19 != (long *)0x0)) {
                                lVar27 = *plVar19;
                                uVar30 = (ulong)*(ushort *)(lVar27 + 0x12e);
                                if (uVar30 != 0) {
                                  piVar31 = (int *)(*(long *)(lVar27 + 0xb0) + 8);
                                  do {
                                    if (*(long *)(piVar31 + -2) == *(long *)PTR_DAT_087a7468) {
                                      puVar14 = (undefined8 *)
                                                (lVar27 + (long)*piVar31 * 0x10 + 0x138);
                                      goto LAB_03ed36fc;
                                    }
                                    uVar30 = uVar30 - 1;
                                    piVar31 = piVar31 + 4;
                                  } while (uVar30 != 0);
                                }
                                puVar14 = (undefined8 *)
                                          func_0x03b70e70(plVar19,*(long *)PTR_DAT_087a7468,0);
LAB_03ed36fc:
                                uStack_160 = (*(code *)*puVar14)(plVar19,puVar14[1]);
                                lStack_170 = *(long *)puVar2;
                                puStack_168 = (undefined8 *)0xffffffffffffffff;
                                param_6 = (long *)func_0x081ade54(&lStack_170,0);
                                param_7 = *(undefined8 *)puVar3;
                                func_0x066f76a8(plVar32,*(undefined8 *)puVar1);
                                puVar1 = PTR_DAT_087a7570;
                                plVar33 = (long *)puVar2;
                                if ((plVar15 != (long *)0x0) && (plVar15[0xc] != 0)) {
                                  iStack_174 = *(int *)(plVar15[0xc] + 0x10) + -1;
                                  param_6 = (long *)func_0x03b38bf4(*(undefined8 *)
                                                                     (unaff_x26 + 0x48),&iStack_174)
                                  ;
                                  param_7 = *(undefined8 *)puVar3;
                                  func_0x066f76a8(plVar32,*(undefined8 *)puVar1);
                                  puVar2 = PTR_DAT_087a7550;
                                  if (plVar15[0xd] != 0) {
                                    uStack_178 = *(undefined4 *)(plVar15[0xd] + 0x14);
                                    param_6 = (long *)func_0x03b38bf4(*(undefined8 *)
                                                                       (unaff_x26 + 0x48),
                                                                      &uStack_178);
                                    param_7 = *(undefined8 *)puVar3;
                                    func_0x066f76a8(plVar32,*(undefined8 *)puVar2);
                                    puVar2 = PTR_DAT_087a7530;
                                    if (plVar15[0xe] != 0) {
                                      uStack_17c = *(undefined4 *)(plVar15[0xe] + 0x14);
                                      param_6 = (long *)func_0x03b38bf4(*(undefined8 *)
                                                                         (unaff_x26 + 0x48),
                                                                        &uStack_17c);
                                      param_7 = *(undefined8 *)puVar3;
                                      func_0x066f76a8(plVar32,*(undefined8 *)puVar2);
                                      puVar4 = PTR_DAT_087a75b8;
                                      puVar1 = PTR_DAT_087a74f8;
                                      puVar2 = PTR_DAT_087a7438;
                                      if ((plVar15[0x24] != 0) &&
                                         (lVar27 = *(long *)(plVar15[0x24] + 0x10), lVar27 != 0)) {
                                        plVar33 = (long *)func_0x066f74cc(lVar27,*(undefined8 *)
                                                                                  PTR_DAT_087a7438);
                                        lVar27 = *(long *)puVar1;
                                        puStack_188 = unaff_x25;
                                        if (*(int *)(lVar27 + 0xe4) == 0) {
                                          func_0x03b38bec(lVar27);
                                          lVar27 = *(long *)puVar1;
                                        }
                                        unaff_x28 = PTR_DAT_087a7448;
                                        puVar14 = *(undefined8 **)(lVar27 + 0xb8);
                                        lVar17 = puVar14[1];
                                        plVar19 = *(long **)puVar4;
                                        if (lVar17 == 0) {
                                          if (*(int *)(lVar27 + 0xe4) == 0) {
                                            func_0x03b38bec(lVar27);
                                            puVar14 = *(undefined8 **)(*(long *)puVar1 + 0xb8);
                                          }
                                          uVar18 = *puVar14;
                                          lVar17 = func_0x03b38d08(*(undefined8 *)PTR_DAT_087a7458);
                                          func_0x04fff658(lVar17,uVar18,
                                                          *(undefined8 *)PTR_DAT_087a74c0,0);
                                          plVar19 = (long *)(*(long *)(*(long *)puVar1 + 0xb8) + 8);
                                          *plVar19 = lVar17;
                                          uVar18 = 0x3ed38ac;
                                          puVar7 = auStack_190;
                                          goto SUB_03b38a1c;
                                        }
                                        param_6 = *(long **)PTR_DAT_087a7448;
                                        uVar10 = func_0x04a59cec(plVar33,lVar17);
                                        unaff_x27 = puVar2;
                                        if (plVar15[0x24] != 0) {
                                          plVar33 = (long *)(ulong)uVar10;
                                          lVar27 = *(long *)(plVar15[0x24] + 0x38);
                                          if (lVar27 != 0) {
                                            lVar17 = func_0x066f74cc(lVar27,*(undefined8 *)puVar2);
                                            lVar27 = *(long *)puVar1;
                                            if (*(int *)(lVar27 + 0xe4) == 0) {
                                              func_0x03b38bec(lVar27);
                                              lVar27 = *(long *)puVar1;
                                            }
                                            puVar14 = *(undefined8 **)(lVar27 + 0xb8);
                                            unaff_x25 = (undefined *)puVar14[2];
                                            if (unaff_x25 == (undefined *)0x0) {
                                              if (*(int *)(lVar27 + 0xe4) == 0) {
                                                func_0x03b38bec(lVar27);
                                                puVar14 = *(undefined8 **)(*(long *)puVar1 + 0xb8);
                                              }
                                              uVar18 = *puVar14;
                                              lVar17 = func_0x03b38d08(*(undefined8 *)
                                                                        PTR_DAT_087a7458);
                                              func_0x04fff658(lVar17,uVar18,
                                                              *(undefined8 *)PTR_DAT_087a74c8,0);
                                              plVar19 = (long *)(*(long *)(*(long *)puVar1 + 0xb8) +
                                                                0x10);
                                              *plVar19 = lVar17;
                                              uVar18 = 0x3ed395c;
                                              puVar7 = auStack_190;
                                              goto SUB_03b38a1c;
                                            }
                                            iVar13 = func_0x04a59cec(lVar17,unaff_x25,
                                                                     *(undefined8 *)unaff_x28);
                                            lStack_170 = CONCAT44(lStack_170._4_4_,iVar13 + uVar10);
                                            param_6 = (long *)func_0x03b38bf4(*(undefined8 *)
                                                                               (unaff_x26 + 0x48),
                                                                              &lStack_170);
                                            param_7 = *(undefined8 *)puVar3;
                                            func_0x066f76a8(plVar32,plVar19);
                                            puVar4 = PTR_DAT_0879d050;
                                            if ((plVar15[0x24] != 0) &&
                                               (lVar27 = *(long *)(plVar15[0x24] + 0x18),
                                               lVar27 != 0)) {
                                              plVar33 = (long *)func_0x066f74cc(lVar27,*(undefined8
                                                                                         *)puVar2);
                                              lVar27 = *(long *)puVar1;
                                              if (*(int *)(lVar27 + 0xe4) == 0) {
                                                func_0x03b38bec(lVar27);
                                                lVar27 = *(long *)puVar1;
                                              }
                                              puVar14 = *(undefined8 **)(lVar27 + 0xb8);
                                              plVar19 = *(long **)puVar4;
                                              lVar17 = puVar14[3];
                                              if (lVar17 == 0) {
                                                if (*(int *)(lVar27 + 0xe4) == 0) {
                                                  func_0x03b38bec(lVar27);
                                                  puVar14 = *(undefined8 **)(*(long *)puVar1 + 0xb8)
                                                  ;
                                                }
                                                uVar18 = *puVar14;
                                                lVar17 = func_0x03b38d08(*(undefined8 *)
                                                                          PTR_DAT_087a7458);
                                                func_0x04fff658(lVar17,uVar18,
                                                                *(undefined8 *)PTR_DAT_087a74d0,0);
                                                plVar19 = (long *)(*(long *)(*(long *)puVar1 + 0xb8)
                                                                  + 0x18);
                                                *plVar19 = lVar17;
                                                uVar18 = 0x3ed3a48;
                                                puVar7 = auStack_190;
                                                goto SUB_03b38a1c;
                                              }
                                              uVar12 = func_0x04a59cec(plVar33,lVar17,
                                                                       *(undefined8 *)unaff_x28);
                                              lStack_170 = CONCAT44(lStack_170._4_4_,uVar12);
                                              param_6 = (long *)func_0x03b38bf4(*(undefined8 *)
                                                                                 (unaff_x26 + 0x48),
                                                                                &lStack_170);
                                              param_7 = *(undefined8 *)puVar3;
                                              func_0x066f76a8(plVar32,plVar19);
                                              puVar4 = PTR_DAT_087a7548;
                                              if ((plVar15[0x24] != 0) &&
                                                 (lVar27 = *(long *)(plVar15[0x24] + 0x20),
                                                 lVar27 != 0)) {
                                                plVar33 = (long *)func_0x066f74cc(lVar27,*(
                                                  undefined8 *)puVar2);
                                                lVar27 = *(long *)puVar1;
                                                if (*(int *)(lVar27 + 0xe4) == 0) {
                                                  func_0x03b38bec(lVar27);
                                                  lVar27 = *(long *)puVar1;
                                                }
                                                puVar14 = *(undefined8 **)(lVar27 + 0xb8);
                                                plVar19 = *(long **)puVar4;
                                                lVar17 = puVar14[4];
                                                if (lVar17 == 0) {
                                                  if (*(int *)(lVar27 + 0xe4) == 0) {
                                                    func_0x03b38bec(lVar27);
                                                    puVar14 = *(undefined8 **)
                                                               (*(long *)puVar1 + 0xb8);
                                                  }
                                                  uVar18 = *puVar14;
                                                  lVar17 = func_0x03b38d08(*(undefined8 *)
                                                                            PTR_DAT_087a7458);
                                                  func_0x04fff658(lVar17,uVar18,
                                                                  *(undefined8 *)PTR_DAT_087a74d8,0)
                                                  ;
                                                  plVar19 = (long *)(*(long *)(*(long *)puVar1 +
                                                                              0xb8) + 0x20);
                                                  *plVar19 = lVar17;
                                                  uVar18 = 0x3ed3b28;
                                                  puVar7 = auStack_190;
                                                  goto SUB_03b38a1c;
                                                }
                                                uVar12 = func_0x04a59cec(plVar33,lVar17,
                                                                         *(undefined8 *)unaff_x28);
                                                lStack_170 = CONCAT44(lStack_170._4_4_,uVar12);
                                                param_6 = (long *)func_0x03b38bf4(*(undefined8 *)
                                                                                   (unaff_x26 + 0x48
                                                                                   ),&lStack_170);
                                                param_7 = *(undefined8 *)puVar3;
                                                func_0x066f76a8(plVar32,plVar19);
                                                puVar4 = PTR_DAT_087a7520;
                                                if ((plVar15[0x24] != 0) &&
                                                   (lVar27 = *(long *)(plVar15[0x24] + 0x28),
                                                   lVar27 != 0)) {
                                                  plVar33 = (long *)func_0x066f74cc(lVar27,*(
                                                  undefined8 *)puVar2);
                                                  lVar27 = *(long *)puVar1;
                                                  if (*(int *)(lVar27 + 0xe4) == 0) {
                                                    func_0x03b38bec(lVar27);
                                                    lVar27 = *(long *)puVar1;
                                                  }
                                                  puVar14 = *(undefined8 **)(lVar27 + 0xb8);
                                                  plVar19 = *(long **)puVar4;
                                                  lVar17 = puVar14[5];
                                                  if (lVar17 == 0) {
                                                    if (*(int *)(lVar27 + 0xe4) == 0) {
                                                      func_0x03b38bec(lVar27);
                                                      puVar14 = *(undefined8 **)
                                                                 (*(long *)puVar1 + 0xb8);
                                                    }
                                                    uVar18 = *puVar14;
                                                    lVar17 = func_0x03b38d08(*(undefined8 *)
                                                                              PTR_DAT_087a7458);
                                                    func_0x04fff658(lVar17,uVar18,
                                                                    *(undefined8 *)PTR_DAT_087a74e0,
                                                                    0);
                                                    plVar19 = (long *)(*(long *)(*(long *)puVar1 +
                                                                                0xb8) + 0x28);
                                                    *plVar19 = lVar17;
                                                    uVar18 = 0x3ed3c08;
                                                    puVar7 = auStack_190;
                                                    goto SUB_03b38a1c;
                                                  }
                                                  uVar12 = func_0x04a59cec(plVar33,lVar17,
                                                                           *(undefined8 *)unaff_x28)
                                                  ;
                                                  lStack_170 = CONCAT44(lStack_170._4_4_,uVar12);
                                                  param_6 = (long *)func_0x03b38bf4(*(undefined8 *)
                                                                                     (unaff_x26 +
                                                                                     0x48),&
                                                  lStack_170);
                                                  param_7 = *(undefined8 *)puVar3;
                                                  func_0x066f76a8(plVar32,plVar19);
                                                  puVar4 = PTR_DAT_087a7560;
                                                  if ((plVar15[0x24] != 0) &&
                                                     (lVar27 = *(long *)(plVar15[0x24] + 0x30),
                                                     lVar27 != 0)) {
                                                    plVar33 = (long *)func_0x066f74cc(lVar27,*(
                                                  undefined8 *)puVar2);
                                                  lVar27 = *(long *)puVar1;
                                                  if (*(int *)(lVar27 + 0xe4) == 0) {
                                                    func_0x03b38bec(lVar27);
                                                    lVar27 = *(long *)puVar1;
                                                  }
                                                  puVar14 = *(undefined8 **)(lVar27 + 0xb8);
                                                  plVar19 = *(long **)puVar4;
                                                  lVar17 = puVar14[6];
                                                  if (lVar17 == 0) {
                                                    if (*(int *)(lVar27 + 0xe4) == 0) {
                                                      func_0x03b38bec(lVar27);
                                                      puVar14 = *(undefined8 **)
                                                                 (*(long *)puVar1 + 0xb8);
                                                    }
                                                    uVar18 = *puVar14;
                                                    lVar17 = func_0x03b38d08(*(undefined8 *)
                                                                              PTR_DAT_087a7458);
                                                    func_0x04fff658(lVar17,uVar18,
                                                                    *(undefined8 *)PTR_DAT_087a74e8,
                                                                    0);
                                                    plVar19 = (long *)(*(long *)(*(long *)puVar1 +
                                                                                0xb8) + 0x30);
                                                    *plVar19 = lVar17;
                                                    uVar18 = 0x3ed3ce8;
                                                    puVar7 = auStack_190;
                                                    goto SUB_03b38a1c;
                                                  }
                                                  uVar12 = func_0x04a59cec(plVar33,lVar17,
                                                                           *(undefined8 *)unaff_x28)
                                                  ;
                                                  lStack_170 = CONCAT44(lStack_170._4_4_,uVar12);
                                                  param_6 = (long *)func_0x03b38bf4(*(undefined8 *)
                                                                                     (unaff_x26 +
                                                                                     0x48),&
                                                  lStack_170);
                                                  param_7 = *(undefined8 *)puVar3;
                                                  func_0x066f76a8(plVar32,plVar19);
                                                  puVar5 = puStack_188;
                                                  puVar4 = PTR_DAT_087a7510;
                                                  puVar2 = PTR_DAT_087a6ec0;
                                                  if (plVar15[0xf] != 0) {
                                                    lVar27 = *(long *)puVar1;
                                                    plVar19 = *(long **)(plVar15[0xf] + 0x10);
                                                    if (*(int *)(lVar27 + 0xe4) == 0) {
                                                      func_0x03b38bec();
                                                      lVar27 = *(long *)puVar1;
                                                    }
                                                    unaff_x26 = PTR_DAT_087a7440;
                                                    puVar14 = *(undefined8 **)(lVar27 + 0xb8);
                                                    lVar17 = puVar14[7];
                                                    plVar33 = *(long **)puVar4;
                                                    if (lVar17 == 0) {
                                                      if (*(int *)(lVar27 + 0xe4) == 0) {
                                                        func_0x03b38bec();
                                                        puVar14 = *(undefined8 **)
                                                                   (*(long *)puVar1 + 0xb8);
                                                      }
                                                      uVar18 = *puVar14;
                                                      lVar17 = func_0x03b38d08(*(undefined8 *)
                                                                                PTR_DAT_087a7450);
                                                      func_0x04fff658(lVar17,uVar18,
                                                                      *(undefined8 *)
                                                                       PTR_DAT_087a74f0,0);
                                                      plVar19 = (long *)(*(long *)(*(long *)puVar1 +
                                                                                  0xb8) + 0x38);
                                                      *plVar19 = lVar17;
                                                      uVar18 = 0x3ed3dc4;
                                                      goto SUB_03b38a1c;
                                                    }
                                                    uVar12 = func_0x04a59cec(plVar19,lVar17,
                                                                             *(undefined8 *)
                                                                              PTR_DAT_087a7440);
                                                    unaff_x25 = PTR_DAT_08794570;
                                                    lStack_170 = CONCAT44(lStack_170._4_4_,uVar12);
                                                    param_6 = (long *)func_0x03b38bf4(*(undefined8 *
                                                                                       )(
                                                  PTR_DAT_08794570 + 0x48),&lStack_170);
                                                  param_7 = *(undefined8 *)puVar3;
                                                  func_0x066f76a8(plVar32,plVar33);
                                                  puVar1 = PTR_DAT_087a7598;
                                                  unaff_x27 = puVar5;
                                                  unaff_x28 = puVar2;
                                                  if (plVar15[0x10] != 0) {
                                                    uStack_140 = CONCAT44(uStack_140._4_4_,
                                                                          *(undefined4 *)
                                                                           (plVar15[0x10] + 0x24));
                                                    param_6 = (long *)func_0x03b38bf4(*(undefined8 *
                                                                                       )(unaff_x25 +
                                                                                        0x48),&
                                                  uStack_140);
                                                  param_7 = *(undefined8 *)puVar3;
                                                  func_0x066f76a8(plVar32,*(undefined8 *)puVar1);
                                                  lVar17 = 0x8d6d000;
                                                  if (*(int *)(*(long *)puVar2 + 0xe4) == 0) {
                                                    func_0x03b38bec();
                                                  }
                                                  if (cRam0000000008d6d55e == '\0') {
                                                    func_0x03b38a70(PTR_DAT_087a6ec0);
                                                    cRam0000000008d6d55e = '\x01';
                                                  }
                                                  lVar27 = *(long *)puVar2;
                                                  if (*(int *)(lVar27 + 0xe4) == 0) {
                                                    func_0x03b38bec();
                                                    lVar27 = *(long *)puVar2;
                                                  }
                                                  puVar1 = PTR_DAT_087a75e0;
                                                  if (**(long **)(lVar27 + 0xb8) != 0) {
                                                    plVar20 = *(long **)(**(long **)(lVar27 + 0xb8)
                                                                        + 0xb8);
                                                    plVar19 = (long *)0x0;
                                                    if (plVar20 != (long *)0x0) {
                                                      lVar27 = *plVar20;
                                                      uVar30 = (ulong)*(ushort *)(lVar27 + 0x12e);
                                                      if (uVar30 != 0) {
                                                        piVar31 = (int *)(*(long *)(lVar27 + 0xb0) +
                                                                         8);
                                                        do {
                                                          if (*(long *)(piVar31 + -2) ==
                                                              *(long *)PTR_DAT_087a7460) {
                                                            puVar14 = (undefined8 *)
                                                                      (lVar27 + (long)*piVar31 *
                                                                                0x10 + 0x138);
                                                            plVar21 = param_6;
                                                            goto LAB_03ed3ef0;
                                                          }
                                                          uVar30 = uVar30 - 1;
                                                          piVar31 = piVar31 + 4;
                                                        } while (uVar30 != 0);
                                                      }
                                                      plVar21 = (long *)0x0;
                                                      puVar14 = (undefined8 *)
                                                                func_0x03b70e70(plVar20);
LAB_03ed3ef0:
                                                      param_6 = (long *)(*(code *)*puVar14)(plVar20,
                                                  puVar14[1]);
                                                  plVar20 = *(long **)puVar1;
                                                  plVar19 = plVar20;
                                                  if (param_6 == (long *)0x0) {
                                                    param_6 = plVar21;
                                                    if (*(int *)(*(long *)puVar2 + 0xe4) == 0) {
                                                      func_0x03b38bec();
                                                      param_6 = plVar21;
                                                    }
                                                    if (cRam0000000008d6d55e == '\0') {
                                                      func_0x03b38a70(PTR_DAT_087a6ec0);
                                                      cRam0000000008d6d55e = '\x01';
                                                    }
                                                    lVar27 = *(long *)puVar2;
                                                    if (*(int *)(lVar27 + 0xe4) == 0) {
                                                      func_0x03b38bec();
                                                      lVar27 = *(long *)puVar2;
                                                    }
                                                    if ((**(long **)(lVar27 + 0xb8) == 0) ||
                                                       (plVar33 = *(long **)(**(long **)(lVar27 + 
                                                  0xb8) + 0xf0), plVar33 == (long *)0x0))
                                                  goto LAB_03ed45f0;
                                                  lVar27 = *plVar33;
                                                  uVar30 = (ulong)*(ushort *)(lVar27 + 0x12e);
                                                  if (uVar30 != 0) {
                                                    piVar31 = (int *)(*(long *)(lVar27 + 0xb0) + 8);
                                                    do {
                                                      if (*(long *)(piVar31 + -2) ==
                                                          *(long *)PTR_DAT_087a74a0) {
                                                        puVar14 = (undefined8 *)
                                                                  (lVar27 + (long)*piVar31 * 0x10 +
                                                                  0x138);
                                                        goto LAB_03ed3fac;
                                                      }
                                                      uVar30 = uVar30 - 1;
                                                      piVar31 = piVar31 + 4;
                                                    } while (uVar30 != 0);
                                                  }
                                                  puVar14 = (undefined8 *)
                                                            func_0x03b70e70(plVar33,*(long *)
                                                  PTR_DAT_087a74a0,0);
LAB_03ed3fac:
                                                  param_6 = (long *)(*(code *)*puVar14)(plVar33,
                                                  puVar14[1]);
                                                  }
                                                  param_7 = *(undefined8 *)puVar3;
                                                  func_0x066f76a8(plVar32,plVar20);
                                                  puVar1 = PTR_DAT_087a75d0;
                                                  if (plVar15[0x1f] != 0) {
                                                    lStack_170 = CONCAT44(lStack_170._4_4_,
                                                                          *(undefined4 *)
                                                                           (plVar15[0x1f] + 0x24));
                                                    param_6 = (long *)func_0x03b38bf4(*(undefined8 *
                                                                                       )(unaff_x25 +
                                                                                        0x48),&
                                                  lStack_170);
                                                  param_7 = *(undefined8 *)puVar3;
                                                  func_0x066f76a8(plVar32,*(undefined8 *)puVar1);
                                                  if (*(int *)(*(long *)puVar2 + 0xe4) == 0) {
                                                    func_0x03b38bec();
                                                  }
                                                  if (cRam0000000008d6d55e == '\0') {
                                                    func_0x03b38a70(PTR_DAT_087a6ec0);
                                                    cRam0000000008d6d55e = '\x01';
                                                  }
                                                  lVar27 = *(long *)puVar2;
                                                  if (*(int *)(lVar27 + 0xe4) == 0) {
                                                    func_0x03b38bec();
                                                    lVar27 = *(long *)puVar2;
                                                  }
                                                  puVar1 = PTR_DAT_087a7528;
                                                  if (**(long **)(lVar27 + 0xb8) != 0) {
                                                    plVar21 = *(long **)(**(long **)(lVar27 + 0xb8)
                                                                        + 0xd0);
                                                    plVar15 = (long *)0x0;
                                                    if (plVar21 != (long *)0x0) {
                                                      lVar27 = *plVar21;
                                                      uVar30 = (ulong)*(ushort *)(lVar27 + 0x12e);
                                                      if (uVar30 != 0) {
                                                        piVar31 = (int *)(*(long *)(lVar27 + 0xb0) +
                                                                         8);
                                                        do {
                                                          if (*(long *)(piVar31 + -2) ==
                                                              *(long *)PTR_DAT_087a7478) {
                                                            puVar14 = (undefined8 *)
                                                                      (lVar27 + (long)*piVar31 *
                                                                                0x10 + 0x138);
                                                            goto LAB_03ed40b4;
                                                          }
                                                          uVar30 = uVar30 - 1;
                                                          piVar31 = piVar31 + 4;
                                                        } while (uVar30 != 0);
                                                      }
                                                      param_6 = (long *)0x0;
                                                      puVar14 = (undefined8 *)
                                                                func_0x03b70e70(plVar21);
LAB_03ed40b4:
                                                      uVar30 = (*(code *)*puVar14)(plVar21,puVar14[1
                                                  ]);
                                                  plVar15 = *(long **)puVar1;
                                                  if ((uVar30 & 1) == 0) {
                                                    if (*(int *)(*(long *)puVar2 + 0xe4) == 0) {
                                                      func_0x03b38bec();
                                                    }
                                                    if (cRam0000000008d6d55e == '\0') {
                                                      func_0x03b38a70(PTR_DAT_087a6ec0);
                                                      cRam0000000008d6d55e = '\x01';
                                                    }
                                                    lVar27 = *(long *)puVar2;
                                                    if (*(int *)(lVar27 + 0xe4) == 0) {
                                                      func_0x03b38bec();
                                                      lVar27 = *(long *)puVar2;
                                                    }
                                                    if ((**(long **)(lVar27 + 0xb8) != 0) &&
                                                       (plVar19 = *(long **)(**(long **)(lVar27 + 
                                                  0xb8) + 0xd8), plVar19 != (long *)0x0)) {
                                                    lVar27 = *plVar19;
                                                    uVar30 = (ulong)*(ushort *)(lVar27 + 0x12e);
                                                    if (uVar30 != 0) {
                                                      piVar31 = (int *)(*(long *)(lVar27 + 0xb0) + 8
                                                                       );
                                                      do {
                                                        if (*(long *)(piVar31 + -2) ==
                                                            *(long *)PTR_DAT_087a7498) {
                                                          puVar14 = (undefined8 *)
                                                                    (lVar27 + (long)*piVar31 * 0x10
                                                                    + 0x138);
                                                          goto LAB_03ed4178;
                                                        }
                                                        uVar30 = uVar30 - 1;
                                                        piVar31 = piVar31 + 4;
                                                      } while (uVar30 != 0);
                                                    }
                                                    param_6 = (long *)0x0;
                                                    puVar14 = (undefined8 *)func_0x03b70e70(plVar19)
                                                    ;
LAB_03ed4178:
                                                    plVar20 = (long *)(*(code *)*puVar14)(plVar19,
                                                  puVar14[1]);
                                                  if (plVar20 != (long *)0x0) {
                                                    lVar27 = *plVar20;
                                                    uVar30 = (ulong)*(ushort *)(lVar27 + 0x12e);
                                                    if (uVar30 != 0) {
                                                      piVar31 = (int *)(*(long *)(lVar27 + 0xb0) + 8
                                                                       );
                                                      do {
                                                        if (*(long *)(piVar31 + -2) ==
                                                            *(long *)PTR_DAT_087a7490) {
                                                          puVar14 = (undefined8 *)
                                                                    (lVar27 + (long)*piVar31 * 0x10
                                                                    + 0x138);
                                                          goto LAB_03ed41e0;
                                                        }
                                                        uVar30 = uVar30 - 1;
                                                        piVar31 = piVar31 + 4;
                                                      } while (uVar30 != 0);
                                                    }
                                                    puVar14 = (undefined8 *)
                                                              func_0x03b70e70(plVar20,*(long *)
                                                  PTR_DAT_087a7490,0);
LAB_03ed41e0:
                                                  fVar35 = (float)(*(code *)*puVar14)(plVar20,
                                                  puVar14[1]);
                                                  bVar26 = 0.0 < fVar35;
                                                  goto LAB_03ed41f4;
                                                  }
                                                  }
                                                  }
                                                  else {
                                                    bVar26 = true;
LAB_03ed41f4:
                                                    uStack_140 = CONCAT71(uStack_140._1_7_,bVar26);
                                                    param_6 = (long *)func_0x03b38bf4(*(undefined8 *
                                                                                       )(unaff_x25 +
                                                                                        0x28),&
                                                  uStack_140);
                                                  param_7 = *(undefined8 *)puVar3;
                                                  func_0x066f76a8(plVar32,plVar15);
                                                  if (*(int *)(*(long *)puVar2 + 0xe4) == 0) {
                                                    func_0x03b38bec();
                                                  }
                                                  if (cRam0000000008d6d55e == '\0') {
                                                    func_0x03b38a70(PTR_DAT_087a6ec0);
                                                    cRam0000000008d6d55e = '\x01';
                                                  }
                                                  lVar27 = *(long *)puVar2;
                                                  if (*(int *)(lVar27 + 0xe4) == 0) {
                                                    func_0x03b38bec();
                                                    lVar27 = *(long *)puVar2;
                                                  }
                                                  puVar1 = PTR_DAT_0879d398;
                                                  plVar19 = plVar20;
                                                  if (**(long **)(lVar27 + 0xb8) != 0) {
                                                    plVar15 = *(long **)(**(long **)(lVar27 + 0xb8)
                                                                        + 0xe0);
                                                    lVar27 = *(long *)PTR_DAT_0879d398;
                                                    if (*(int *)(lVar27 + 0xe4) == 0) {
                                                      func_0x03b38bec();
                                                      lVar27 = *(long *)puVar1;
                                                    }
                                                    puVar1 = PTR_DAT_087a75d8;
                                                    if (plVar15 != (long *)0x0) {
                                                      lVar28 = *plVar15;
                                                      uVar30 = (ulong)*(ushort *)(lVar28 + 0x12e);
                                                      plVar19 = *(long **)(*(long *)(lVar27 + 0xb8)
                                                                          + 0x18);
                                                      if (uVar30 != 0) {
                                                        piVar31 = (int *)(*(long *)(lVar28 + 0xb0) +
                                                                         8);
                                                        do {
                                                          if (*(long *)(piVar31 + -2) ==
                                                              *(long *)PTR_DAT_087a74a8) {
                                                            puVar14 = (undefined8 *)
                                                                      (lVar28 + (long)(*piVar31 + 2)
                                                                                * 0x10 + 0x138);
                                                            goto LAB_03ed42f0;
                                                          }
                                                          uVar30 = uVar30 - 1;
                                                          piVar31 = piVar31 + 4;
                                                        } while (uVar30 != 0);
                                                      }
                                                      puVar14 = (undefined8 *)
                                                                func_0x03b70e70(plVar15,*(long *)
                                                  PTR_DAT_087a74a8,2);
LAB_03ed42f0:
                                                  uVar12 = (*(code *)*puVar14)(plVar15,plVar19,
                                                                               puVar14[1]);
                                                  lStack_170 = CONCAT44(lStack_170._4_4_,uVar12);
                                                  param_6 = (long *)func_0x03b38bf4(*(undefined8 *)
                                                                                     (unaff_x25 +
                                                                                     0x48),&
                                                  lStack_170);
                                                  param_7 = *(undefined8 *)puVar3;
                                                  func_0x066f76a8(plVar32,*(undefined8 *)puVar1);
                                                  if (cRam0000000008d6d55e == '\0') {
                                                    func_0x03b38a70(PTR_DAT_087a6ec0);
                                                    cRam0000000008d6d55e = '\x01';
                                                  }
                                                  lVar27 = *(long *)puVar2;
                                                  if (*(int *)(lVar27 + 0xe4) == 0) {
                                                    func_0x03b38bec();
                                                    lVar27 = *(long *)puVar2;
                                                  }
                                                  puVar1 = PTR_DAT_087a7500;
                                                  if ((**(long **)(lVar27 + 0xb8) != 0) &&
                                                     (plVar15 = *(long **)(**(long **)(lVar27 + 0xb8
                                                                                      ) + 0xe8),
                                                     plVar15 != (long *)0x0)) {
                                                    lVar27 = *plVar15;
                                                    uVar30 = (ulong)*(ushort *)(lVar27 + 0x12e);
                                                    if (uVar30 != 0) {
                                                      piVar31 = (int *)(*(long *)(lVar27 + 0xb0) + 8
                                                                       );
                                                      do {
                                                        if (*(long *)(piVar31 + -2) ==
                                                            *(long *)PTR_DAT_087a74b0) {
                                                          puVar14 = (undefined8 *)
                                                                    (lVar27 + (long)(*piVar31 + 4) *
                                                                              0x10 + 0x138);
                                                          goto LAB_03ed43cc;
                                                        }
                                                        uVar30 = uVar30 - 1;
                                                        piVar31 = piVar31 + 4;
                                                      } while (uVar30 != 0);
                                                    }
                                                    puVar14 = (undefined8 *)
                                                              func_0x03b70e70(plVar15,*(long *)
                                                  PTR_DAT_087a74b0,4);
LAB_03ed43cc:
                                                  param_6 = (long *)(*(code *)*puVar14)(plVar15,
                                                  puVar14[1]);
                                                  param_7 = *(undefined8 *)puVar3;
                                                  func_0x066f76a8(plVar32,*(undefined8 *)puVar1);
                                                  if (cRam0000000008d6d55e == '\0') {
                                                    func_0x03b38a70(PTR_DAT_087a6ec0);
                                                    cRam0000000008d6d55e = '\x01';
                                                  }
                                                  lVar27 = *(long *)puVar2;
                                                  if (*(int *)(lVar27 + 0xe4) == 0) {
                                                    func_0x03b38bec();
                                                    lVar27 = *(long *)puVar2;
                                                  }
                                                  puVar1 = PTR_DAT_087a7470;
                                                  if ((**(long **)(lVar27 + 0xb8) != 0) &&
                                                     (plVar15 = *(long **)(**(long **)(lVar27 + 0xb8
                                                                                      ) + 0x30),
                                                     plVar15 != (long *)0x0)) {
                                                    lVar27 = *plVar15;
                                                    uVar30 = (ulong)*(ushort *)(lVar27 + 0x12e);
                                                    if (uVar30 != 0) {
                                                      piVar31 = (int *)(*(long *)(lVar27 + 0xb0) + 8
                                                                       );
                                                      do {
                                                        if (*(long *)(piVar31 + -2) ==
                                                            *(long *)PTR_DAT_087a7470) {
                                                          puVar14 = (undefined8 *)
                                                                    (lVar27 + (long)*piVar31 * 0x10
                                                                    + 0x138);
                                                          goto LAB_03ed4484;
                                                        }
                                                        uVar30 = uVar30 - 1;
                                                        piVar31 = piVar31 + 4;
                                                      } while (uVar30 != 0);
                                                    }
                                                    param_6 = (long *)0x0;
                                                    puVar14 = (undefined8 *)func_0x03b70e70(plVar15)
                                                    ;
LAB_03ed4484:
                                                    uVar30 = (*(code *)*puVar14)(plVar15,puVar14[1])
                                                    ;
                                                    if ((uVar30 & 1) == 0) {
LAB_03ed4560:
                                                      puVar3 = PTR_DAT_087a7370;
                                                      puVar1 = PTR_DAT_08794b88;
                                                      puVar2 = PTR_DAT_08794b80;
                                                      if (puVar5 == (undefined *)0x0) {
                                                        return plVar32;
                                                      }
                                                      func_0x066f7adc(&uStack_130,puVar5,
                                                                      *(undefined8 *)
                                                                       PTR_DAT_08794b78);
                                                      lStack_170 = 0;
                                                      puStack_168 = &uStack_130;
                                                      while (uVar30 = func_0x06951f68(&uStack_130,
                                                                                      *(undefined8 *
                                                                                       )puVar1),
                                                            (uVar30 & 1) != 0) {
                                                        func_0x066f9288(plVar32,uStack_120,
                                                                        uStack_118,
                                                                        *(undefined8 *)puVar3);
                                                      }
                                                      func_0x06952088(&uStack_130,
                                                                      *(undefined8 *)puVar2);
                                                      return plVar32;
                                                    }
                                                    if (*(int *)(*(long *)puVar2 + 0xe4) == 0) {
                                                      func_0x03b38bec();
                                                    }
                                                    if (cRam0000000008d6d55e == '\0') {
                                                      func_0x03b38a70(PTR_DAT_087a6ec0);
                                                      cRam0000000008d6d55e = '\x01';
                                                    }
                                                    lVar27 = *(long *)puVar2;
                                                    if (*(int *)(lVar27 + 0xe4) == 0) {
                                                      func_0x03b38bec();
                                                      lVar27 = *(long *)puVar2;
                                                    }
                                                    if (**(long **)(lVar27 + 0xb8) != 0) {
                                                      plVar20 = *(long **)(**(long **)(lVar27 + 0xb8
                                                                                      ) + 0x30);
                                                      plVar15 = (long *)0x0;
                                                      if (plVar20 != (long *)0x0) {
                                                        lVar17 = *plVar20;
                                                        uVar30 = (ulong)*(ushort *)(lVar17 + 0x12e);
                                                        if (uVar30 != 0) {
                                                          piVar31 = (int *)(*(long *)(lVar17 + 0xb0)
                                                                           + 8);
                                                          do {
                                                            if (*(long *)(piVar31 + -2) ==
                                                                *(long *)puVar1) {
                                                              puVar14 = (undefined8 *)
                                                                        (lVar17 + (long)(*piVar31 +
                                                                                        1) * 0x10 +
                                                                        0x138);
                                                              goto LAB_03ed4538;
                                                            }
                                                            uVar30 = uVar30 - 1;
                                                            piVar31 = piVar31 + 4;
                                                          } while (uVar30 != 0);
                                                        }
                                                        puVar14 = (undefined8 *)
                                                                  func_0x03b70e70(plVar20,*(long *)
                                                  puVar1,1);
LAB_03ed4538:
                                                  uVar18 = (*(code *)*puVar14)(plVar20,puVar14[1]);
                                                  func_0x066f76a8(plVar32,*(undefined8 *)
                                                                           PTR_DAT_087a7578,uVar18,
                                                                  *(undefined8 *)puVar3);
                                                  goto LAB_03ed4560;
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
              }
            }
          }
        }
      }
    }
  }
LAB_03ed45f0:
  auVar36 = func_0x03b38d18();
  uVar18 = auVar36._0_8_;
  if (auVar36._8_4_ == 1) {
    plVar20 = (long *)func_0x0825eb20(uVar18);
    lVar27 = *plVar20;
    lStack_170 = lVar27;
    func_0x0825eb30();
    func_0x06952088(puStack_168,*plVar15);
    if (lVar27 == 0) {
      return plVar32;
    }
    uVar18 = func_0x03b38d10(lVar27);
  }
  func_0x03690794(&lStack_170);
  func_0x03c2743c(uVar18);
  plVar20 = (long *)func_0x03690690();
  if ((bRam0000000008d6d483 & 1) == 0) {
    func_0x03b38a70(PTR_DAT_08794a00);
    func_0x03b38a70(PTR_DAT_087949e0);
    func_0x03b38a70(PTR_DAT_087949e8);
    func_0x03b38a70(PTR_DAT_087a75e8);
    func_0x03b38a70(PTR_DAT_087a75f0);
    func_0x03b38a70(PTR_DAT_087a75f8);
    func_0x03b38a70(PTR_DAT_087a7600);
    func_0x03b38a70(PTR_DAT_087a7608);
    func_0x03b38a70(PTR_DAT_087a7610);
    bRam0000000008d6d483 = 1;
  }
  puVar2 = PTR_DAT_087a75e8;
  plVar32 = (long *)plVar20[9];
  if (plVar32 != (long *)0x0) {
    lVar27 = *plVar32;
    uVar30 = (ulong)*(ushort *)(lVar27 + 0x12e);
    if (uVar30 != 0) {
      piVar31 = (int *)(*(long *)(lVar27 + 0xb0) + 8);
      do {
        if (*(long *)(piVar31 + -2) == *(long *)PTR_DAT_087a75e8) {
          puVar14 = (undefined8 *)(lVar27 + (long)(*piVar31 + 6) * 0x10 + 0x138);
          goto LAB_03ed4740;
        }
        uVar30 = uVar30 - 1;
        piVar31 = piVar31 + 4;
      } while (uVar30 != 0);
    }
    param_6 = (long *)0x6;
    puVar14 = (undefined8 *)func_0x03b70e70(plVar32);
LAB_03ed4740:
    uVar30 = (*(code *)*puVar14)(plVar32,puVar14[1]);
    plVar15 = (long *)puVar2;
    if ((uVar30 & 1) == 0) {
      plVar21 = (long *)func_0x03b38d08(*(undefined8 *)PTR_DAT_087949e8);
      func_0x066f6910(plVar21,*(undefined8 *)PTR_DAT_087949e0);
      plVar32 = (long *)PTR_DAT_08794570;
      uStack_1c4 = 0;
      uVar18 = func_0x03b38bf4(*(undefined8 *)(PTR_DAT_08794570 + 0x48),&uStack_1c4);
      puVar14 = (undefined8 *)PTR_DAT_08794a00;
      plVar20 = (long *)0x0;
      if (plVar21 != (long *)0x0) {
        func_0x066f76a8(plVar21,*(undefined8 *)PTR_DAT_087a7610,uVar18,
                        *(undefined8 *)PTR_DAT_08794a00);
        uStack_1c8 = 0;
        uVar18 = func_0x03b38bf4(*(undefined8 *)((long)plVar32 + 0x48),&uStack_1c8);
        func_0x066f76a8(plVar21,*(undefined8 *)PTR_DAT_087a7608,uVar18,*puVar14);
        uVar18 = *(undefined8 *)((long)plVar32 + 0x48);
        uStack_1d4 = 0;
LAB_03ed49cc:
        uVar18 = func_0x03b38bf4(uVar18,&uStack_1d4);
        func_0x066f76a8(plVar21,*(undefined8 *)PTR_DAT_087a7600,uVar18,*puVar14);
        return plVar21;
      }
    }
    else {
      plVar20 = (long *)plVar20[9];
      if (plVar20 != (long *)0x0) {
        lVar27 = *plVar20;
        uVar30 = (ulong)*(ushort *)(lVar27 + 0x12e);
        if (uVar30 != 0) {
          piVar31 = (int *)(*(long *)(lVar27 + 0xb0) + 8);
          do {
            if (*(long *)(piVar31 + -2) == *(long *)puVar2) {
              puVar14 = (undefined8 *)(lVar27 + (long)(*piVar31 + 4) * 0x10 + 0x138);
              goto LAB_03ed4844;
            }
            uVar30 = uVar30 - 1;
            piVar31 = piVar31 + 4;
          } while (uVar30 != 0);
        }
        param_6 = (long *)0x4;
        puVar14 = (undefined8 *)func_0x03b70e70(plVar20);
LAB_03ed4844:
        plVar21 = (long *)(*(code *)*puVar14)(plVar20,puVar14[1]);
        if (plVar21 != (long *)0x0) {
          lVar27 = *plVar21;
          uVar30 = (ulong)*(ushort *)(lVar27 + 0x12e);
          if (uVar30 != 0) {
            piVar31 = (int *)(*(long *)(lVar27 + 0xb0) + 8);
            do {
              if (*(long *)(piVar31 + -2) == *(long *)PTR_DAT_087a75f8) {
                puVar14 = (undefined8 *)(lVar27 + (long)(*piVar31 + 0x10) * 0x10 + 0x138);
                goto LAB_03ed48b0;
              }
              uVar30 = uVar30 - 1;
              piVar31 = piVar31 + 4;
            } while (uVar30 != 0);
          }
          param_6 = (long *)0x10;
          puVar14 = (undefined8 *)func_0x03b70e70(plVar21);
LAB_03ed48b0:
          plVar22 = (long *)(*(code *)*puVar14)(plVar21,puVar14[1]);
          plVar20 = plVar21;
          if (plVar22 != (long *)0x0) {
            lVar27 = *plVar22;
            uVar30 = (ulong)*(ushort *)(lVar27 + 0x12e);
            if (uVar30 != 0) {
              piVar31 = (int *)(*(long *)(lVar27 + 0xb0) + 8);
              do {
                if (*(long *)(piVar31 + -2) == *(long *)PTR_DAT_087a75f0) {
                  puVar14 = (undefined8 *)(lVar27 + (long)(*piVar31 + 0xe) * 0x10 + 0x138);
                  goto LAB_03ed491c;
                }
                uVar30 = uVar30 - 1;
                piVar31 = piVar31 + 4;
              } while (uVar30 != 0);
            }
            param_6 = (long *)0xe;
            puVar14 = (undefined8 *)func_0x03b70e70(plVar22);
LAB_03ed491c:
            uVar12 = (*(code *)*puVar14)(plVar22,puVar14[1]);
            plVar21 = (long *)func_0x03b38d08(*(undefined8 *)PTR_DAT_087949e8);
            func_0x066f6910(plVar21,*(undefined8 *)PTR_DAT_087949e0);
            plVar32 = (long *)PTR_DAT_08794570;
            uStack_1c4 = uVar12;
            uVar18 = func_0x03b38bf4(*(undefined8 *)(PTR_DAT_08794570 + 0x78),&uStack_1c4);
            puVar14 = (undefined8 *)PTR_DAT_08794a00;
            plVar20 = (long *)0x0;
            if (plVar21 != (long *)0x0) {
              func_0x066f76a8(plVar21,*(undefined8 *)PTR_DAT_087a7610,uVar18,
                              *(undefined8 *)PTR_DAT_08794a00);
              uStack_1c8 = param_2;
              uVar18 = func_0x03b38bf4(*(undefined8 *)((long)plVar32 + 0x78),&uStack_1c8);
              func_0x066f76a8(plVar21,*(undefined8 *)PTR_DAT_087a7608,uVar18,*puVar14);
              uVar18 = *(undefined8 *)((long)plVar32 + 0x78);
              uStack_1d4 = param_3;
              goto LAB_03ed49cc;
            }
          }
        }
      }
    }
  }
  plVar21 = (long *)func_0x03b38d18();
  pcStack_200 = il2cpp_Analytics__GetSelectedHero;
  plStack_1f8 = plVar15;
  plStack_1f0 = plVar32;
  plStack_1e8 = plVar20;
  if ((bRam0000000008d6d484 & 1) == 0) {
    func_0x03b38a70(PTR_DAT_087a2c68);
    func_0x03b38a70(PTR_DAT_087a1930);
    func_0x03b38a70(PTR_DAT_087a7618);
    bRam0000000008d6d484 = 1;
  }
  puVar2 = PTR_DAT_087a1930;
  plVar20 = (long *)plVar21[0xc];
  if (plVar20 != (long *)0x0) {
    lVar27 = *plVar20;
    uVar30 = (ulong)*(ushort *)(lVar27 + 0x12e);
    if (uVar30 != 0) {
      piVar31 = (int *)(*(long *)(lVar27 + 0xb0) + 8);
      do {
        if (*(long *)(piVar31 + -2) == *(long *)PTR_DAT_087a1930) {
          puVar14 = (undefined8 *)(lVar27 + (long)*piVar31 * 0x10 + 0x138);
          goto LAB_03ed4ab0;
        }
        uVar30 = uVar30 - 1;
        piVar31 = piVar31 + 4;
      } while (uVar30 != 0);
    }
    param_6 = (long *)0x0;
    puVar14 = (undefined8 *)func_0x03b70e70(plVar20);
LAB_03ed4ab0:
    uVar30 = (*(code *)*puVar14)(plVar20,puVar14[1]);
    if ((uVar30 & 1) == 0) {
      return *(long **)PTR_DAT_087a7618;
    }
    plVar21 = (long *)plVar21[0xc];
    plVar15 = (long *)puVar2;
    if (plVar21 != (long *)0x0) {
      lVar27 = *plVar21;
      uVar30 = (ulong)*(ushort *)(lVar27 + 0x12e);
      if (uVar30 != 0) {
        piVar31 = (int *)(*(long *)(lVar27 + 0xb0) + 8);
        do {
          if (*(long *)(piVar31 + -2) == *(long *)puVar2) {
            puVar14 = (undefined8 *)(lVar27 + (long)(*piVar31 + 4) * 0x10 + 0x138);
            goto LAB_03ed4b30;
          }
          uVar30 = uVar30 - 1;
          piVar31 = piVar31 + 4;
        } while (uVar30 != 0);
      }
      param_6 = (long *)0x4;
      puVar14 = (undefined8 *)func_0x03b70e70(plVar21);
LAB_03ed4b30:
      plVar32 = (long *)(*(code *)*puVar14)(plVar21,puVar14[1]);
      if (plVar32 != (long *)0x0) {
        lVar27 = *plVar32;
        uVar30 = (ulong)*(ushort *)(lVar27 + 0x12e);
        if (uVar30 != 0) {
          piVar31 = (int *)(*(long *)(lVar27 + 0xb0) + 8);
          do {
            if (*(long *)(piVar31 + -2) == *(long *)PTR_DAT_087a2c68) {
              puVar14 = (undefined8 *)(lVar27 + (long)(*piVar31 + 2) * 0x10 + 0x138);
              goto LAB_03ed4b9c;
            }
            uVar30 = uVar30 - 1;
            piVar31 = piVar31 + 4;
          } while (uVar30 != 0);
        }
        param_6 = (long *)0x2;
        puVar14 = (undefined8 *)func_0x03b70e70(plVar32);
LAB_03ed4b9c:
        plVar22 = (long *)(*(code *)*puVar14)(plVar32,puVar14[1]);
        plVar21 = plVar32;
        if (plVar22 != (long *)0x0) {
                    /* WARNING: Could not recover jumptable at 0x03ed4bbc. Too many branches */
                    /* WARNING: Treating indirect jump as call */
          plVar19 = (long *)(**(code **)(*plVar22 + 0x168))
                                      (plVar22,*(undefined8 *)(*plVar22 + 0x170));
          return plVar19;
        }
      }
    }
  }
  plVar32 = (long *)func_0x03b38d18();
  apcStack_220[0] = il2cpp_Analytics__GetCashBalance;
  plStack_210 = plVar20;
  plStack_208 = plVar21;
  if ((bRam0000000008d6d485 & 1) == 0) {
    func_0x03b38a70(PTR_DAT_087a0638);
    func_0x03b38a70(PTR_DAT_087a7620);
    bRam0000000008d6d485 = 1;
  }
  plVar20 = (long *)plVar32[0xd];
  if (plVar20 != (long *)0x0) {
    lVar27 = *plVar20;
    uVar30 = (ulong)*(ushort *)(lVar27 + 0x12e);
    if (uVar30 != 0) {
      piVar31 = (int *)(*(long *)(lVar27 + 0xb0) + 8);
      do {
        if (*(long *)(piVar31 + -2) == *(long *)PTR_DAT_087a0638) {
          puVar14 = (undefined8 *)(lVar27 + (long)(*piVar31 + 2) * 0x10 + 0x138);
          goto LAB_03ed4c5c;
        }
        uVar30 = uVar30 - 1;
        piVar31 = piVar31 + 4;
      } while (uVar30 != 0);
    }
    param_6 = (long *)0x2;
    puVar14 = (undefined8 *)func_0x03b70e70(plVar20);
LAB_03ed4c5c:
    uVar30 = (*(code *)*puVar14)(plVar20,puVar14[1]);
    if ((uVar30 & 1) == 0) {
      return (long *)0x0;
    }
    plVar32 = (long *)plVar32[7];
    if (plVar32 == (long *)0x0) goto LAB_03ed4cf8;
    lVar27 = *plVar32;
    uVar30 = (ulong)*(ushort *)(lVar27 + 0x12e);
    if (uVar30 != 0) {
      piVar31 = (int *)(*(long *)(lVar27 + 0xb0) + 8);
      do {
        if (*(long *)(piVar31 + -2) == *(long *)PTR_DAT_087a7620) {
          puVar14 = (undefined8 *)(lVar27 + (long)*piVar31 * 0x10 + 0x138);
          goto LAB_03ed4cd8;
        }
        uVar30 = uVar30 - 1;
        piVar31 = piVar31 + 4;
      } while (uVar30 != 0);
    }
    param_6 = (long *)0x0;
    puVar14 = (undefined8 *)func_0x03b70e70(plVar32);
LAB_03ed4cd8:
    uVar30 = (*(code *)*puVar14)(plVar32,puVar14[1]);
    if (uVar30 == 0) goto LAB_03ed4cf8;
    auVar37._8_8_ = 0;
    auVar37._0_8_ = uVar30;
    ppcVar9 = &pcStack_200;
    plVar20 = plStack_208;
    plVar32 = plStack_210;
    pcVar34 = apcStack_220[0];
il2cpp_Fighting_Common_Metagame_Core_Resource__get_Amount:
    while( true ) {
      *(code **)((long)ppcVar9 + -0x20) = pcVar34;
      *(long **)((long)ppcVar9 + -0x10) = plVar32;
      *(long **)((long)ppcVar9 + -8) = plVar20;
      plVar20 = param_6;
      if ((bRam0000000008d6cad8 & 1) == 0) {
        func_0x03b38a70(PTR_DAT_087a2010,auVar37._8_8_);
        bRam0000000008d6cad8 = 1;
        plVar20 = param_6;
      }
      lVar17 = *(long *)(auVar37._0_8_ + 0x10);
      if (lVar17 != 0) {
        return (long *)(ulong)*(uint *)(lVar17 + 0x10);
      }
      func_0x03b38d18();
      *(undefined8 *)((long)ppcVar9 + -0x40) = 0x3e4ecfc;
      *(long **)((long)ppcVar9 + -0x38) = plVar15;
      *(undefined8 *)((long)ppcVar9 + -0x30) = 0x8d6c000;
      *(long *)((long)ppcVar9 + -0x28) = auVar37._0_8_;
      param_6 = plVar20;
      if ((bRam0000000008d6c9dd & 1) == 0) {
        func_0x03b38a70(PTR_DAT_087a2330);
        func_0x03b38a70(PTR_DAT_087a2338);
        func_0x03b38a70(PTR_DAT_087a0848);
        bRam0000000008d6c9dd = 1;
      }
      puVar2 = PTR_DAT_087a2338;
      if (extraout_x1 == (long *)0x0) {
        if (plVar20 == (long *)0x0) {
          return (long *)0x0;
        }
        return (long *)0xffffffff;
      }
      if (*extraout_x1 != *(long *)PTR_DAT_087a0848) {
        if (plVar20 == (long *)0x0) {
          return (long *)0x1;
        }
        return (long *)0x0;
      }
      if (plVar20 == (long *)0x0) {
        return (long *)0x1;
      }
      if (*plVar20 != *(long *)PTR_DAT_087a0848) {
        return (long *)0x0;
      }
      uVar30 = func_0x04c14fe8(extraout_x1,*(undefined8 *)PTR_DAT_087a2338);
      if ((uVar30 & 1) == 0) {
        return (long *)0x0;
      }
      uVar30 = func_0x04c14fe8(plVar20,*(undefined8 *)puVar2);
      plVar15 = (long *)PTR_DAT_087a2330;
      if ((uVar30 & 1) == 0) {
        return (long *)0x0;
      }
      auVar37 = func_0x04c14c2c(extraout_x1,*(undefined8 *)PTR_DAT_087a2330);
      if (auVar37._0_8_ == 0) break;
      pcVar34 = (code *)0x3e4edc8;
      ppcVar9 = (code **)((long)ppcVar9 + -0x40);
      plVar32 = extraout_x1;
    }
    func_0x03b38d18();
    *(undefined8 *)((long)ppcVar9 + -0x50) = 0x3e4ee04;
    *(long **)((long)ppcVar9 + -0x48) = plVar20;
    if ((bRam0000000008d6c9de & 1) == 0) {
      func_0x03b38a70(PTR_DAT_0879fe30);
      bRam0000000008d6c9de = 1;
    }
    plVar20 = (long *)func_0x03dfbb9c(0);
    if (plVar20 != (long *)0x0) {
      lVar17 = *plVar20;
      uVar30 = (ulong)*(ushort *)(lVar17 + 0x12e);
      if (uVar30 != 0) {
        piVar31 = (int *)(*(long *)(lVar17 + 0xb0) + 8);
        do {
          if (*(long *)(piVar31 + -2) == *(long *)PTR_DAT_0879fe30) {
            puVar14 = (undefined8 *)(lVar17 + (long)*piVar31 * 0x10 + 0x138);
            goto LAB_03e4ee8c;
          }
          uVar30 = uVar30 - 1;
          piVar31 = piVar31 + 4;
        } while (uVar30 != 0);
      }
      puVar14 = (undefined8 *)func_0x03b70e70(plVar20,*(long *)PTR_DAT_0879fe30,0);
LAB_03e4ee8c:
                    /* WARNING: Could not recover jumptable at 0x03e4eea0. Too many branches */
                    /* WARNING: Treating indirect jump as call */
      plVar19 = (long *)(*(code *)*puVar14)(plVar20,0xffffffff,2,puVar14[1]);
      return plVar19;
    }
    auVar38 = func_0x03b38d18();
    puVar2 = PTR_DAT_087a0818;
    *(undefined8 *)((long)ppcVar9 + -0x80) = 0x3e4eea8;
    *(long **)((long)ppcVar9 + -0x70) = plVar19;
    *(long **)((long)ppcVar9 + -0x68) = plVar15;
    *(long **)((long)ppcVar9 + -0x60) = extraout_x1;
    *(undefined8 *)((long)ppcVar9 + -0x58) = 0x8d6c000;
    if ((bRam0000000008d6c9df & 1) == 0) {
      func_0x03b38a70(PTR_DAT_087a0818);
      bRam0000000008d6c9df = 1;
    }
    func_0x081ba04c(auVar38._0_8_,0);
    func_0x03e004f8(auVar38._8_8_,*(undefined8 *)puVar2,0);
    plVar19 = (long *)(auVar38._0_8_ + 0x10);
    *plVar19 = auVar38._8_8_;
    puVar7 = (undefined1 *)((long)ppcVar9 + -0x50);
    uVar18 = *(undefined8 *)((long)ppcVar9 + -0x80);
SUB_03b38a1c:
    if (iRam0000000008fa0450 != 0) {
      *(undefined8 *)(puVar7 + -0x10) = uVar18;
      plVar19 = (long *)func_0x03c271b0(1L << ((ulong)plVar19 >> 0xc & 0x3f),
                                        ((ulong)plVar19 >> 0x12 & 0x7fff) * 8 + 0x8dd4428);
    }
    return plVar19;
  }
LAB_03ed4cf8:
  plVar21 = (long *)func_0x03b38d18();
  apcStack_240[0] = il2cpp_Analytics__GetHardCashBalance;
  plStack_230 = plVar20;
  plStack_228 = plVar32;
  if ((bRam0000000008d6d486 & 1) == 0) {
    func_0x03b38a70(PTR_DAT_087a0638);
    func_0x03b38a70(PTR_DAT_087a7620);
    bRam0000000008d6d486 = 1;
  }
  plVar20 = (long *)plVar21[0xd];
  if (plVar20 != (long *)0x0) {
    lVar27 = *plVar20;
    uVar30 = (ulong)*(ushort *)(lVar27 + 0x12e);
    if (uVar30 != 0) {
      piVar31 = (int *)(*(long *)(lVar27 + 0xb0) + 8);
      do {
        if (*(long *)(piVar31 + -2) == *(long *)PTR_DAT_087a0638) {
          puVar14 = (undefined8 *)(lVar27 + (long)(*piVar31 + 2) * 0x10 + 0x138);
          goto LAB_03ed4d94;
        }
        uVar30 = uVar30 - 1;
        piVar31 = piVar31 + 4;
      } while (uVar30 != 0);
    }
    param_6 = (long *)0x2;
    puVar14 = (undefined8 *)func_0x03b70e70(plVar20);
LAB_03ed4d94:
    uVar30 = (*(code *)*puVar14)(plVar20,puVar14[1]);
    if ((uVar30 & 1) == 0) {
      return (long *)0x0;
    }
    plVar21 = (long *)plVar21[7];
    if (plVar21 != (long *)0x0) {
      lVar27 = *plVar21;
      uVar30 = (ulong)*(ushort *)(lVar27 + 0x12e);
      if (uVar30 != 0) {
        piVar31 = (int *)(*(long *)(lVar27 + 0xb0) + 8);
        do {
          if (*(long *)(piVar31 + -2) == *(long *)PTR_DAT_087a7620) {
            puVar14 = (undefined8 *)(lVar27 + (long)(*piVar31 + 7) * 0x10 + 0x138);
            goto LAB_03ed4e14;
          }
          uVar30 = uVar30 - 1;
          piVar31 = piVar31 + 4;
        } while (uVar30 != 0);
      }
      param_6 = (long *)0x7;
      puVar14 = (undefined8 *)func_0x03b70e70(plVar21);
LAB_03ed4e14:
      uVar30 = (*(code *)*puVar14)(plVar21,puVar14[1]);
      if (uVar30 != 0) {
        auVar37._8_8_ = 0;
        auVar37._0_8_ = uVar30;
        ppcVar9 = apcStack_220;
        plVar20 = plStack_228;
        plVar32 = plStack_230;
        pcVar34 = apcStack_240[0];
        goto il2cpp_Fighting_Common_Metagame_Core_Resource__get_Amount;
      }
    }
  }
  plVar32 = (long *)func_0x03b38d18();
  pcStack_260 = il2cpp_Analytics__GetToxinBalance;
  plStack_250 = plVar20;
  plStack_248 = plVar21;
  if ((bRam0000000008d6d487 & 1) == 0) {
    func_0x03b38a70(PTR_DAT_087a0638);
    func_0x03b38a70(PTR_DAT_087a7620);
    bRam0000000008d6d487 = 1;
  }
  plVar20 = (long *)plVar32[0xd];
  if (plVar20 != (long *)0x0) {
    lVar27 = *plVar20;
    uVar30 = (ulong)*(ushort *)(lVar27 + 0x12e);
    if (uVar30 != 0) {
      piVar31 = (int *)(*(long *)(lVar27 + 0xb0) + 8);
      do {
        if (*(long *)(piVar31 + -2) == *(long *)PTR_DAT_087a0638) {
          puVar14 = (undefined8 *)(lVar27 + (long)(*piVar31 + 2) * 0x10 + 0x138);
          goto LAB_03ed4ed0;
        }
        uVar30 = uVar30 - 1;
        piVar31 = piVar31 + 4;
      } while (uVar30 != 0);
    }
    param_6 = (long *)0x2;
    puVar14 = (undefined8 *)func_0x03b70e70(plVar20);
LAB_03ed4ed0:
    uVar30 = (*(code *)*puVar14)(plVar20,puVar14[1]);
    if ((uVar30 & 1) == 0) {
      return (long *)0x0;
    }
    plVar32 = (long *)plVar32[7];
    if (plVar32 != (long *)0x0) {
      lVar27 = *plVar32;
      uVar30 = (ulong)*(ushort *)(lVar27 + 0x12e);
      if (uVar30 != 0) {
        piVar31 = (int *)(*(long *)(lVar27 + 0xb0) + 8);
        do {
          if (*(long *)(piVar31 + -2) == *(long *)PTR_DAT_087a7620) {
            puVar14 = (undefined8 *)(lVar27 + (long)(*piVar31 + 2) * 0x10 + 0x138);
            goto LAB_03ed4f50;
          }
          uVar30 = uVar30 - 1;
          piVar31 = piVar31 + 4;
        } while (uVar30 != 0);
      }
      param_6 = (long *)0x2;
      puVar14 = (undefined8 *)func_0x03b70e70(plVar32);
LAB_03ed4f50:
      uVar30 = (*(code *)*puVar14)(plVar32,puVar14[1]);
      if (uVar30 != 0) {
        auVar37._8_8_ = 0;
        auVar37._0_8_ = uVar30;
        ppcVar9 = apcStack_240;
        plVar20 = plStack_248;
        plVar32 = plStack_250;
        pcVar34 = pcStack_260;
        goto il2cpp_Fighting_Common_Metagame_Core_Resource__get_Amount;
      }
    }
  }
  lVar27 = func_0x03b38d18();
  pcStack_280 = il2cpp_Analytics__GetPlayerTags;
  plStack_270 = plVar20;
  plStack_268 = plVar32;
  if ((bRam0000000008d6d488 & 1) == 0) {
    func_0x03b38a70(PTR_DAT_087a7628);
    func_0x03b38a70(PTR_DAT_087a0638);
    func_0x03b38a70(PTR_DAT_087a7630);
    bRam0000000008d6d488 = 1;
  }
  plVar20 = *(long **)(lVar27 + 0x68);
  if (plVar20 != (long *)0x0) {
    lVar28 = *plVar20;
    uVar30 = (ulong)*(ushort *)(lVar28 + 0x12e);
    if (uVar30 != 0) {
      piVar31 = (int *)(*(long *)(lVar28 + 0xb0) + 8);
      do {
        if (*(long *)(piVar31 + -2) == *(long *)PTR_DAT_087a0638) {
          puVar14 = (undefined8 *)(lVar28 + (long)(*piVar31 + 2) * 0x10 + 0x138);
          goto LAB_03ed5018;
        }
        uVar30 = uVar30 - 1;
        piVar31 = piVar31 + 4;
      } while (uVar30 != 0);
    }
    puVar14 = (undefined8 *)func_0x03b70e70(plVar20,*(long *)PTR_DAT_087a0638,2);
LAB_03ed5018:
    uVar30 = (*(code *)*puVar14)(plVar20,puVar14[1]);
    if ((uVar30 & 1) == 0) {
      lVar27 = *(long *)PTR_DAT_087a7628;
      lVar17 = *(long *)(lVar27 + 0x38);
      if (lVar17 == 0) {
        func_0x03b70b90(lVar27);
        lVar17 = *(long *)(lVar27 + 0x38);
      }
      lVar17 = *(long *)(lVar17 + 0x10);
      if ((*(ushort *)(lVar17 + 0x135) & 1) == 0) {
        lVar17 = func_0x03b70b34();
      }
      if (*(int *)(lVar17 + 0xe4) == 0) {
        func_0x03b38bec();
      }
      lVar17 = *(long *)(*(long *)(lVar27 + 0x38) + 0x10);
      if ((*(ushort *)(lVar17 + 0x135) & 1) == 0) {
        lVar17 = func_0x03b70b34();
      }
      return (long *)**(undefined8 **)(lVar17 + 0xb8);
    }
    plVar32 = *(long **)(lVar27 + 0x70);
    lVar27 = 0;
    if (plVar32 != (long *)0x0) {
      lVar17 = *plVar32;
      uVar30 = (ulong)*(ushort *)(lVar17 + 0x12e);
      if (uVar30 != 0) {
        piVar31 = (int *)(*(long *)(lVar17 + 0xb0) + 8);
        do {
          if (*(long *)(piVar31 + -2) == *(long *)PTR_DAT_087a7630) {
            puVar14 = (undefined8 *)(lVar17 + (long)*piVar31 * 0x10 + 0x138);
            goto LAB_03ed50f0;
          }
          uVar30 = uVar30 - 1;
          piVar31 = piVar31 + 4;
        } while (uVar30 != 0);
      }
      puVar14 = (undefined8 *)func_0x03b70e70(plVar32,*(long *)PTR_DAT_087a7630,0);
LAB_03ed50f0:
                    /* WARNING: Could not recover jumptable at 0x03ed5100. Too many branches */
                    /* WARNING: Treating indirect jump as call */
      plVar19 = (long *)(*(code *)*puVar14)(plVar32,puVar14[1]);
      return plVar19;
    }
  }
  lVar28 = func_0x03b38d18();
  pcStack_2a0 = il2cpp_Analytics__GetBattlePassProgression;
  plVar32 = (long *)0x8d6d000;
  plStack_298 = plVar15;
  plStack_290 = plVar20;
  lStack_288 = lVar27;
  if ((bRam0000000008d6d489 & 1) == 0) {
    func_0x03b38a70(PTR_DAT_087a6ec0);
    func_0x03b38a70(PTR_DAT_08797dd0);
    func_0x03b38a70(PTR_DAT_08797de0);
    func_0x03b38a70(PTR_DAT_08797df8);
    func_0x03b38a70(PTR_DAT_087a06d8);
    func_0x03b38a70(PTR_DAT_087a0638);
    func_0x03b38a70(PTR_DAT_087a7638);
    bRam0000000008d6d489 = 1;
  }
  puVar1 = PTR_DAT_08797df8;
  puVar2 = PTR_DAT_08797de0;
  plVar21 = *(long **)(lVar28 + 0x68);
  plVar20 = (long *)0x0;
  if (plVar21 != (long *)0x0) {
    lVar27 = *plVar21;
    uVar30 = (ulong)*(ushort *)(lVar27 + 0x12e);
    if (uVar30 != 0) {
      piVar31 = (int *)(*(long *)(lVar27 + 0xb0) + 8);
      do {
        if (*(long *)(piVar31 + -2) == *(long *)PTR_DAT_087a0638) {
          puVar14 = (undefined8 *)(lVar27 + (long)(*piVar31 + 2) * 0x10 + 0x138);
          goto LAB_03ed51ec;
        }
        uVar30 = uVar30 - 1;
        piVar31 = piVar31 + 4;
      } while (uVar30 != 0);
    }
    puVar14 = (undefined8 *)func_0x03b70e70(plVar21,*(long *)PTR_DAT_087a0638,2);
LAB_03ed51ec:
    uVar30 = (*(code *)*puVar14)(plVar21,puVar14[1]);
    plVar20 = (long *)func_0x03b38d08(*(undefined8 *)puVar1);
    func_0x066e4ca4(plVar20,*(undefined8 *)puVar2);
    plVar32 = (long *)PTR_DAT_087a6ec0;
    if ((uVar30 & 1) == 0) {
      return plVar20;
    }
    lVar27 = *(long *)PTR_DAT_087a6ec0;
    if (*(int *)(lVar27 + 0xe4) == 0) {
      func_0x03b38bec();
      lVar27 = *plVar32;
    }
    plVar15 = (long *)puVar2;
    if ((**(long **)(lVar27 + 0xb8) != 0) &&
       (plVar32 = *(long **)(**(long **)(lVar27 + 0xb8) + 0xf8), plVar32 != (long *)0x0)) {
      lVar27 = *plVar32;
      uVar30 = (ulong)*(ushort *)(lVar27 + 0x12e);
      if (uVar30 != 0) {
        piVar31 = (int *)(*(long *)(lVar27 + 0xb0) + 8);
        do {
          if (*(long *)(piVar31 + -2) == *(long *)PTR_DAT_087a06d8) {
            puVar14 = (undefined8 *)(lVar27 + (long)(*piVar31 + 1) * 0x10 + 0x138);
            goto LAB_03ed52a0;
          }
          uVar30 = uVar30 - 1;
          piVar31 = piVar31 + 4;
        } while (uVar30 != 0);
      }
      puVar14 = (undefined8 *)func_0x03b70e70(plVar32,*(long *)PTR_DAT_087a06d8,1);
LAB_03ed52a0:
      uVar12 = (*(code *)*puVar14)(plVar32,puVar14[1]);
      if (plVar20 != (long *)0x0) {
        func_0x066e5a40(plVar20,*(undefined8 *)PTR_DAT_087a7638,uVar12,
                        *(undefined8 *)PTR_DAT_08797dd0);
        return plVar20;
      }
    }
  }
  uVar18 = func_0x03b38d18();
  puVar1 = PTR_DAT_087949e8;
  puVar2 = PTR_DAT_087949e0;
  apcStack_2d0[0] = il2cpp_Analytics__GadgetScreenOpened;
  plStack_2c0 = plVar19;
  plStack_2b8 = plVar15;
  plStack_2b0 = plVar32;
  plStack_2a8 = plVar20;
  if ((bRam0000000008d6d48a & 1) == 0) {
    func_0x03b38a70(PTR_DAT_087a6ec0);
    func_0x03b38a70(PTR_DAT_08794a00);
    func_0x03b38a70(PTR_DAT_087949e0);
    func_0x03b38a70(PTR_DAT_087949e8);
    func_0x03b38a70(PTR_DAT_087a7640);
    func_0x03b38a70(PTR_DAT_087a73a0);
    bRam0000000008d6d48a = 1;
  }
  plVar20 = (long *)func_0x03b38d08(*(undefined8 *)puVar1);
  func_0x066f6910(plVar20,*(undefined8 *)puVar2);
  puVar3 = PTR_DAT_087a7640;
  puVar2 = PTR_DAT_087a6ec0;
  if (plVar20 == (long *)0x0) {
    auVar39 = func_0x03b38d18();
    unaff_x23 = (long *)PTR_DAT_087949e8;
    puVar2 = PTR_DAT_087949e0;
    pcStack_310 = il2cpp_Analytics__GadgetUpgradeScreenOpened;
    puStack_2f0 = puVar1;
    plStack_2e8 = (long *)0x8d6d000;
    auVar38._8_8_ = 0x8d6d000;
    auVar38._0_8_ = lVar17;
    puStack_308 = unaff_x25;
    lStack_300 = lVar17;
    plStack_2f8 = plVar33;
    plStack_2e0 = plVar20;
    uStack_2d8 = uVar18;
    if ((bRam0000000008d6d48b & 1) == 0) {
      func_0x03b38a70(PTR_DAT_087a6ec0);
      func_0x03b38a70(PTR_DAT_08794a00);
      func_0x03b38a70(PTR_DAT_087949e0);
      func_0x03b38a70(PTR_DAT_087949e8);
      func_0x03b38a70(PTR_DAT_087a73a0);
      func_0x03b38a70(PTR_DAT_087a7648);
      func_0x03b38a70(PTR_DAT_087a7650);
      bRam0000000008d6d48b = 1;
    }
    plVar20 = (long *)func_0x03b38d08(*unaff_x23);
    func_0x066f6910(plVar20,*(undefined8 *)puVar2);
    puVar4 = PTR_DAT_087a7650;
    puVar3 = PTR_DAT_087a7648;
    puVar1 = PTR_DAT_087a6ec0;
    puVar2 = PTR_DAT_08794a00;
    if (plVar20 == (long *)0x0) {
      func_0x03b38d18();
      puVar2 = PTR_DAT_087a6ec0;
      pcStack_330 = il2cpp_Analytics__BattlePassScreenOpened;
      if ((bRam0000000008d6d48c & 1) == 0) {
        func_0x03b38a70(PTR_DAT_087a6ec0);
        func_0x03b38a70(PTR_DAT_087a7658);
        bRam0000000008d6d48c = 1;
      }
      puVar1 = PTR_DAT_087a7658;
      if (*(int *)(*(long *)puVar2 + 0xe4) == 0) {
        func_0x03b38bec();
      }
      uVar18 = *(undefined8 *)puVar1;
      plVar20 = (long *)0x0;
      plVar19 = (long *)0x0;
      ppcVar9 = &pcStack_310;
      plStack_48 = (long *)0x0;
    }
    else {
      func_0x066f76a8(plVar20,*(undefined8 *)PTR_DAT_087a73a0,auVar39._0_8_,
                      *(undefined8 *)PTR_DAT_08794a00);
      param_7 = *(undefined8 *)puVar2;
      func_0x066f76a8(plVar20,*(undefined8 *)puVar4,auVar39._8_8_);
      if (*(int *)(*(long *)puVar1 + 0xe4) == 0) {
        func_0x03b38bec();
      }
      auVar39._8_8_ = uStack_2d8;
      auVar39._0_8_ = plStack_2e0;
      auVar38._8_8_ = puStack_2f0;
      auVar38._0_8_ = lStack_300;
      uVar18 = *(undefined8 *)puVar3;
      plVar19 = (long *)0x0;
      ppcVar9 = apcStack_2d0;
      plStack_48 = plStack_2e8;
      unaff_x23 = plStack_2f8;
      unaff_x25 = puStack_308;
      pcStack_330 = pcStack_310;
    }
  }
  else {
    param_7 = *(undefined8 *)PTR_DAT_08794a00;
    func_0x066f76a8(plVar20,*(undefined8 *)PTR_DAT_087a73a0,uVar18);
    if (*(int *)(*(long *)puVar2 + 0xe4) == 0) {
      func_0x03b38bec();
    }
    auVar39._8_8_ = plStack_2a8;
    auVar39._0_8_ = plStack_2b0;
    auVar38._8_8_ = plStack_2c0;
    auVar38._0_8_ = lVar17;
    uVar18 = *(undefined8 *)puVar3;
    plVar19 = (long *)0x0;
    ppcVar9 = &pcStack_2a0;
    plStack_48 = plStack_2b8;
    unaff_x23 = plVar33;
    pcStack_330 = apcStack_2d0[0];
  }
code_r0x03ecbb44:
  puVar2 = PTR_DAT_087a6ec0;
  plVar15 = auVar38._0_8_;
  *(code **)((long)ppcVar9 + -0x60) = pcStack_330;
  *(undefined **)((long)ppcVar9 + -0x50) = unaff_x28;
  *(undefined **)((long)ppcVar9 + -0x48) = unaff_x27;
  *(undefined **)((long)ppcVar9 + -0x40) = unaff_x26;
  *(undefined **)((long)ppcVar9 + -0x38) = unaff_x25;
  *(long **)((long)ppcVar9 + -0x30) = plVar15;
  *(long **)((long)ppcVar9 + -0x28) = unaff_x23;
  *(long *)((long)ppcVar9 + -0x20) = auVar38._8_8_;
  *(long **)((long)ppcVar9 + -0x18) = plStack_48;
  *(undefined1 (*) [16])((long)ppcVar9 + -0x10) = auVar39;
  plVar32 = (long *)0x8d6d000;
  plStack_48 = plVar19;
  uVar25 = param_7;
  uVar30 = param_8;
  if ((bRam0000000008d6d482 & 1) == 0) {
    func_0x03b38a70(PTR_DAT_087a6ff8);
    func_0x03b38a70(PTR_DAT_087a6ec0);
    func_0x03b38a70(PTR_DAT_08794a00);
    func_0x03b38a70(PTR_DAT_087949e0);
    func_0x03b38a70(PTR_DAT_08799a00);
    func_0x03b38a70(PTR_DAT_087949e8);
    func_0x03b38a70(PTR_DAT_087a7000);
    func_0x03b38a70(PTR_DAT_087a7008);
    func_0x03b38a70(PTR_DAT_087a7010);
    func_0x03b38a70(PTR_DAT_087a7018);
    func_0x03b38a70(PTR_DAT_087a14a0);
    func_0x03b38a70(PTR_DAT_087a7020);
    func_0x03b38a70(PTR_DAT_087a7028);
    func_0x03b38a70(PTR_DAT_087a7030);
    func_0x03b38a70(PTR_DAT_087a7038);
    func_0x03b38a70(PTR_DAT_087a7040);
    func_0x03b38a70(PTR_DAT_087a7048);
    func_0x03b38a70(PTR_DAT_087a7050);
    func_0x03b38a70(PTR_DAT_087a7058);
    func_0x03b38a70(PTR_DAT_087a7060);
    func_0x03b38a70(PTR_DAT_087a7068);
    func_0x03b38a70(PTR_DAT_087a7070);
    bRam0000000008d6d482 = 1;
    uVar25 = param_7;
    uVar30 = param_8;
  }
  if (*(int *)(*(long *)puVar2 + 0xe4) == 0) {
    func_0x03b38bec();
  }
  if (cRam0000000008d6d55e == '\0') {
    func_0x03b38a70(PTR_DAT_087a6ec0);
    cRam0000000008d6d55e = '\x01';
  }
  lVar17 = *(long *)puVar2;
  if (*(int *)(lVar17 + 0xe4) == 0) {
    func_0x03b38bec();
    lVar17 = *(long *)puVar2;
  }
  if (**(long **)(lVar17 + 0xb8) == 0) {
    uVar24 = *(undefined8 *)PTR_DAT_087a7048;
    uVar16 = func_0x07ffaf68(*(undefined8 *)PTR_DAT_087a7050,uVar18,uVar24,0);
    puVar2 = PTR_DAT_08794310;
    uVar18 = *(undefined8 *)((long)ppcVar9 + -0x20);
    uVar25 = *(undefined8 *)((long)ppcVar9 + -0x28);
    *(undefined8 *)((long)ppcVar9 + -0x20) = *(undefined8 *)((long)ppcVar9 + -0x60);
    *(undefined8 *)((long)ppcVar9 + -0x18) = *(undefined8 *)((long)ppcVar9 + -0x18);
    *(undefined8 *)((long)ppcVar9 + -0x10) = *(undefined8 *)((long)ppcVar9 + -0x10);
    *(undefined8 *)((long)ppcVar9 + -8) = *(undefined8 *)((long)ppcVar9 + -8);
    if ((bRam0000000008d6c43c & 1) == 0) {
      func_0x03b38a70(PTR_DAT_08794310,0);
      bRam0000000008d6c43c = 1;
    }
    if (*(int *)(*(long *)puVar2 + 0xe4) == 0) {
      func_0x03b38bec();
    }
    puVar2 = PTR_DAT_08794310;
    uVar23 = 0;
    *(undefined8 *)((long)ppcVar9 + -0x20) = *(undefined8 *)((long)ppcVar9 + -0x20);
    *(undefined8 *)((long)ppcVar9 + -0x18) = *(undefined8 *)((long)ppcVar9 + -0x18);
    *(undefined8 *)((long)ppcVar9 + -0x10) = *(undefined8 *)((long)ppcVar9 + -0x10);
    *(undefined8 *)((long)ppcVar9 + -8) = *(undefined8 *)((long)ppcVar9 + -8);
    if ((bRam0000000008d816d5 & 1) == 0) {
      func_0x03b38a70(PTR_DAT_08794310,0);
      func_0x03b38a70(PTR_DAT_08799b20);
      bRam0000000008d816d5 = 1;
      uVar23 = extraout_x1_01;
    }
    if (*(int *)(*(long *)puVar2 + 0xe4) == 0) {
      func_0x03b38bec();
      uVar23 = extraout_x1_02;
    }
    if (cRam0000000008d6bada == '\0') {
      func_0x03b38a70(PTR_DAT_08794310,uVar23);
      cRam0000000008d6bada = '\x01';
    }
    lVar17 = *(long *)puVar2;
    if (*(int *)(lVar17 + 0xe4) == 0) {
      func_0x03b38bec();
      lVar17 = *(long *)puVar2;
    }
    plVar19 = *(long **)(*(long *)(lVar17 + 0xb8) + 8);
    if (plVar19 != (long *)0x0) {
      lVar17 = *plVar19;
      uVar30 = (ulong)*(ushort *)(lVar17 + 0x12e);
      if (uVar30 == 0) goto LAB_07b19e34;
      piVar31 = (int *)(*(long *)(lVar17 + 0xb0) + 8);
      goto LAB_07b19e1c;
    }
    auVar38 = func_0x03b38d18();
    puVar2 = PTR_DAT_08794310;
    *(undefined1 **)((long)ppcVar9 + -0x50) = &il2cpp_UnityEngine_Debug__LogError;
    *(undefined8 *)((long)ppcVar9 + -0x40) = uVar18;
    *(undefined8 *)((long)ppcVar9 + -0x38) = 0x8d6b000;
    *(undefined8 *)((long)ppcVar9 + -0x30) = 0;
    *(undefined8 *)((long)ppcVar9 + -0x28) = uVar16;
    if ((bRam0000000008d816d6 & 1) == 0) {
      func_0x03b38a70(PTR_DAT_08794310);
      func_0x03b38a70(PTR_DAT_08799b20);
      bRam0000000008d816d6 = 1;
    }
    if (*(int *)(*(long *)puVar2 + 0xe4) == 0) {
      func_0x03b38bec();
    }
    if (cRam0000000008d6bada == '\0') {
      func_0x03b38a70(PTR_DAT_08794310);
      cRam0000000008d6bada = '\x01';
    }
    lVar17 = *(long *)puVar2;
    if (*(int *)(lVar17 + 0xe4) == 0) {
      func_0x03b38bec();
      lVar17 = *(long *)puVar2;
    }
    plVar19 = *(long **)(*(long *)(lVar17 + 0xb8) + 8);
    if (plVar19 != (long *)0x0) {
      lVar17 = *plVar19;
      uVar30 = (ulong)*(ushort *)(lVar17 + 0x12e);
      if (uVar30 == 0) goto LAB_07b19f44;
      piVar31 = (int *)(*(long *)(lVar17 + 0xb0) + 8);
      goto LAB_07b19f2c;
    }
    auVar39 = func_0x03b38d18();
    puVar2 = PTR_DAT_08794310;
    *(undefined1 **)((long)ppcVar9 + -0x80) = &il2cpp_UnityEngine_Debug__LogErrorFormat;
    *(undefined8 *)((long)ppcVar9 + -0x70) = 0x8d6b000;
    *(undefined8 *)((long)ppcVar9 + -0x68) = 0;
    *(undefined1 (*) [16])((long)ppcVar9 + -0x60) = auVar38;
    if ((bRam0000000008d816d7 & 1) == 0) {
      func_0x03b38a70(PTR_DAT_08794310);
      func_0x03b38a70(PTR_DAT_08799b20);
      bRam0000000008d816d7 = 1;
    }
    if (*(int *)(*(long *)puVar2 + 0xe4) == 0) {
      func_0x03b38bec();
    }
    if (cRam0000000008d6bada == '\0') {
      func_0x03b38a70(PTR_DAT_08794310);
      cRam0000000008d6bada = '\x01';
    }
    lVar17 = *(long *)puVar2;
    if (*(int *)(lVar17 + 0xe4) == 0) {
      func_0x03b38bec();
      lVar17 = *(long *)puVar2;
    }
    plVar19 = *(long **)(*(long *)(lVar17 + 0xb8) + 8);
    if (plVar19 != (long *)0x0) {
      lVar17 = *plVar19;
      uVar30 = (ulong)*(ushort *)(lVar17 + 0x12e);
      if (uVar30 == 0) goto LAB_07b1a05c;
      piVar31 = (int *)(*(long *)(lVar17 + 0xb0) + 8);
      goto LAB_07b1a044;
    }
    auVar38 = func_0x03b38d18();
    puVar2 = PTR_DAT_08794310;
    *(undefined1 **)((long)ppcVar9 + -0xb0) = &il2cpp_UnityEngine_Debug__LogErrorFormat;
    *(undefined8 *)((long)ppcVar9 + -0xa8) = uVar25;
    *(undefined8 *)((long)ppcVar9 + -0xa0) = 0x8d6b000;
    *(undefined8 *)((long)ppcVar9 + -0x98) = 0;
    *(undefined1 (*) [16])((long)ppcVar9 + -0x90) = auVar39;
    uVar18 = uVar24;
    if ((bRam0000000008d816d8 & 1) == 0) {
      func_0x03b38a70(PTR_DAT_08794310);
      func_0x03b38a70(PTR_DAT_08799d60);
      bRam0000000008d816d8 = 1;
    }
    if (*(int *)(*(long *)puVar2 + 0xe4) == 0) {
      func_0x03b38bec();
    }
    if (cRam0000000008d6bada == '\0') {
      func_0x03b38a70(PTR_DAT_08794310);
      cRam0000000008d6bada = '\x01';
    }
    lVar17 = *(long *)puVar2;
    if (*(int *)(lVar17 + 0xe4) == 0) {
      func_0x03b38bec();
      lVar17 = *(long *)puVar2;
    }
    plVar19 = *(long **)(*(long *)(lVar17 + 0xb8) + 8);
    if (plVar19 != (long *)0x0) {
      lVar17 = *plVar19;
      uVar30 = (ulong)*(ushort *)(lVar17 + 0x12e);
      if (uVar30 == 0) goto LAB_07b1a178;
      piVar31 = (int *)(*(long *)(lVar17 + 0xb0) + 8);
      goto LAB_07b1a160;
    }
    auVar39 = func_0x03b38d18();
    puVar2 = PTR_DAT_08794310;
    *(undefined1 **)((long)ppcVar9 + -0xe0) = &il2cpp_UnityEngine_Debug__LogWarning;
    *(undefined8 *)((long)ppcVar9 + -0xd0) = 0;
    *(undefined1 (*) [16])((long)ppcVar9 + -200) = auVar38;
    *(undefined8 *)((long)ppcVar9 + -0xb8) = uVar24;
    if ((bRam0000000008d816dc & 1) == 0) {
      func_0x03b38a70(PTR_DAT_08794310);
      func_0x03b38a70(PTR_DAT_08799b20);
      bRam0000000008d816dc = 1;
    }
    if (*(int *)(*(long *)puVar2 + 0xe4) == 0) {
      func_0x03b38bec();
    }
    if (cRam0000000008d6bada == '\0') {
      func_0x03b38a70(PTR_DAT_08794310);
      cRam0000000008d6bada = '\x01';
    }
    lVar17 = *(long *)puVar2;
    if (*(int *)(lVar17 + 0xe4) == 0) {
      func_0x03b38bec();
      lVar17 = *(long *)puVar2;
    }
    plVar19 = *(long **)(*(long *)(lVar17 + 0xb8) + 8);
    if (plVar19 != (long *)0x0) {
      lVar17 = *plVar19;
      uVar30 = (ulong)*(ushort *)(lVar17 + 0x12e);
      if (uVar30 == 0) goto LAB_07b1a290;
      piVar31 = (int *)(*(long *)(lVar17 + 0xb0) + 8);
      goto LAB_07b1a278;
    }
    auVar38 = func_0x03b38d18();
    puVar2 = PTR_DAT_08794310;
    *(undefined1 **)((long)ppcVar9 + -0x110) = &il2cpp_UnityEngine_Debug__LogWarningFormat;
    *(undefined8 *)((long)ppcVar9 + -0x100) = 0x8d6b000;
    *(undefined8 *)((long)ppcVar9 + -0xf8) = 0;
    *(undefined1 (*) [16])((long)ppcVar9 + -0xf0) = auVar39;
    if ((bRam0000000008d816dd & 1) == 0) {
      func_0x03b38a70(PTR_DAT_08794310);
      func_0x03b38a70(PTR_DAT_08799b20);
      bRam0000000008d816dd = 1;
    }
    if (*(int *)(*(long *)puVar2 + 0xe4) == 0) {
      func_0x03b38bec();
    }
    if (cRam0000000008d6bada == '\0') {
      func_0x03b38a70(PTR_DAT_08794310);
      cRam0000000008d6bada = '\x01';
    }
    lVar17 = *(long *)puVar2;
    if (*(int *)(lVar17 + 0xe4) == 0) {
      func_0x03b38bec();
      lVar17 = *(long *)puVar2;
    }
    plVar19 = *(long **)(*(long *)(lVar17 + 0xb8) + 8);
    if (plVar19 != (long *)0x0) {
      lVar17 = *plVar19;
      uVar30 = (ulong)*(ushort *)(lVar17 + 0x12e);
      if (uVar30 == 0) goto LAB_07b1a3a8;
      piVar31 = (int *)(*(long *)(lVar17 + 0xb0) + 8);
      goto LAB_07b1a390;
    }
    auVar39 = func_0x03b38d18();
    puVar2 = PTR_DAT_08794310;
    *(undefined1 **)((long)ppcVar9 + -0x140) = &il2cpp_UnityEngine_Debug__LogWarningFormat;
    *(undefined8 *)((long)ppcVar9 + -0x138) = 0x8d6b000;
    *(undefined8 *)((long)ppcVar9 + -0x130) = 0x8d6b000;
    *(undefined8 *)((long)ppcVar9 + -0x128) = 0;
    *(undefined1 (*) [16])((long)ppcVar9 + -0x120) = auVar38;
    uVar25 = uVar18;
    if ((bRam0000000008d816de & 1) == 0) {
      func_0x03b38a70(PTR_DAT_08794310);
      func_0x03b38a70(PTR_DAT_08799d60);
      bRam0000000008d816de = 1;
    }
    if (*(int *)(*(long *)puVar2 + 0xe4) == 0) {
      func_0x03b38bec();
    }
    if (cRam0000000008d6bada == '\0') {
      func_0x03b38a70(PTR_DAT_08794310);
      cRam0000000008d6bada = '\x01';
    }
    lVar17 = *(long *)puVar2;
    if (*(int *)(lVar17 + 0xe4) == 0) {
      func_0x03b38bec();
      lVar17 = *(long *)puVar2;
    }
    plVar19 = *(long **)(*(long *)(lVar17 + 0xb8) + 8);
    if (plVar19 != (long *)0x0) {
      lVar17 = *plVar19;
      uVar30 = (ulong)*(ushort *)(lVar17 + 0x12e);
      if (uVar30 == 0) goto LAB_07b1a4c4;
      piVar31 = (int *)(*(long *)(lVar17 + 0xb0) + 8);
      goto LAB_07b1a4ac;
    }
    plVar20 = (long *)func_0x03b38d18();
    *(undefined1 **)((long)ppcVar9 + -0x160) = &il2cpp_UnityEngine_Debug__Assert;
    *(long *)((long)ppcVar9 + -0x150) = auVar39._8_8_;
    *(undefined8 *)((long)ppcVar9 + -0x148) = uVar18;
    plVar19 = plVar20;
    if ((bRam0000000008d816df & 1) == 0) {
      func_0x03b38a70(PTR_DAT_08794310);
      func_0x03b38a70(PTR_DAT_08799b20);
      plVar19 = (long *)func_0x03b38a70(PTR_DAT_0883c4d8);
      bRam0000000008d816df = 1;
    }
    puVar2 = PTR_DAT_08794310;
    if (((ulong)plVar20 & 1) != 0) {
      return plVar19;
    }
    if (*(int *)(*(long *)PTR_DAT_08794310 + 0xe4) == 0) {
      func_0x03b38bec();
    }
    if (cRam0000000008d6bada == '\0') {
      func_0x03b38a70(PTR_DAT_08794310);
      cRam0000000008d6bada = '\x01';
    }
    lVar17 = *(long *)puVar2;
    if (*(int *)(lVar17 + 0xe4) == 0) {
      func_0x03b38bec();
      lVar17 = *(long *)puVar2;
    }
    plVar19 = *(long **)(*(long *)(lVar17 + 0xb8) + 8);
    if (plVar19 != (long *)0x0) {
      lVar17 = *plVar19;
      uVar30 = (ulong)*(ushort *)(lVar17 + 0x12e);
      uVar18 = *(undefined8 *)PTR_DAT_0883c4d8;
      if (uVar30 == 0) goto LAB_07b1a5fc;
      piVar31 = (int *)(*(long *)(lVar17 + 0xb0) + 8);
      goto LAB_07b1a5e4;
    }
    auVar38 = func_0x03b38d18();
    *(undefined1 **)((long)ppcVar9 + -0x180) = &il2cpp_UnityEngine_Debug__Assert;
    *(long *)((long)ppcVar9 + -0x178) = auVar39._0_8_;
    *(undefined8 *)((long)ppcVar9 + -0x170) = 0x8d6b000;
    *(undefined8 *)((long)ppcVar9 + -0x168) = 0;
    plVar19 = auVar38._0_8_;
    if ((bRam0000000008d816e0 & 1) == 0) {
      func_0x03b38a70(PTR_DAT_08794310);
      plVar19 = (long *)func_0x03b38a70(PTR_DAT_08799b20);
      bRam0000000008d816e0 = 1;
    }
    puVar2 = PTR_DAT_08794310;
    if (((ulong)auVar38._0_8_ & 1) != 0) {
      return plVar19;
    }
    if (*(int *)(*(long *)PTR_DAT_08794310 + 0xe4) == 0) {
      func_0x03b38bec();
    }
    if (cRam0000000008d6bada == '\0') {
      func_0x03b38a70(PTR_DAT_08794310);
      cRam0000000008d6bada = '\x01';
    }
    lVar17 = *(long *)puVar2;
    if (*(int *)(lVar17 + 0xe4) == 0) {
      func_0x03b38bec();
      lVar17 = *(long *)puVar2;
    }
    plVar19 = *(long **)(*(long *)(lVar17 + 0xb8) + 8);
    if (plVar19 != (long *)0x0) {
      lVar17 = *plVar19;
      uVar30 = (ulong)*(ushort *)(lVar17 + 0x12e);
      if (uVar30 == 0) goto LAB_07b1a718;
      piVar31 = (int *)(*(long *)(lVar17 + 0xb0) + 8);
      goto LAB_07b1a700;
    }
    auVar39 = func_0x03b38d18();
    *(undefined1 **)((long)ppcVar9 + -0x1b0) = &il2cpp_UnityEngine_Debug__AssertFormat;
    *(undefined8 *)((long)ppcVar9 + -0x1a0) = 0;
    *(undefined8 *)((long)ppcVar9 + -0x198) = 0x8d6b000;
    *(undefined8 *)((long)ppcVar9 + -400) = 0;
    *(long *)((long)ppcVar9 + -0x188) = auVar38._8_8_;
    plVar19 = auVar39._0_8_;
    if ((bRam0000000008d816e1 & 1) == 0) {
      func_0x03b38a70(PTR_DAT_08794310);
      plVar19 = (long *)func_0x03b38a70(PTR_DAT_08799b20);
      bRam0000000008d816e1 = 1;
    }
    puVar2 = PTR_DAT_08794310;
    if (((ulong)auVar39._0_8_ & 1) != 0) {
      return plVar19;
    }
    if (*(int *)(*(long *)PTR_DAT_08794310 + 0xe4) == 0) {
      func_0x03b38bec();
    }
    if (cRam0000000008d6bada == '\0') {
      func_0x03b38a70(PTR_DAT_08794310);
      cRam0000000008d6bada = '\x01';
    }
    lVar17 = *(long *)puVar2;
    if (*(int *)(lVar17 + 0xe4) == 0) {
      func_0x03b38bec();
      lVar17 = *(long *)puVar2;
    }
    plVar19 = *(long **)(*(long *)(lVar17 + 0xb8) + 8);
    if (plVar19 != (long *)0x0) {
      lVar17 = *plVar19;
      uVar30 = (ulong)*(ushort *)(lVar17 + 0x12e);
      if (uVar30 == 0) goto LAB_07b1a840;
      piVar31 = (int *)(*(long *)(lVar17 + 0xb0) + 8);
      goto LAB_07b1a828;
    }
    uVar18 = func_0x03b38d18();
    puVar2 = PTR_DAT_08794310;
    *(undefined1 **)((long)ppcVar9 + -0x1d0) = &il2cpp_UnityEngine_Debug__LogAssertion;
    *(undefined8 *)((long)ppcVar9 + -0x1c8) = 0;
    *(long *)((long)ppcVar9 + -0x1c0) = auVar39._8_8_;
    *(undefined8 *)((long)ppcVar9 + -0x1b8) = uVar25;
    if ((bRam0000000008d816e2 & 1) == 0) {
      func_0x03b38a70(PTR_DAT_08794310);
      func_0x03b38a70(PTR_DAT_08799b20);
      bRam0000000008d816e2 = 1;
    }
    if (*(int *)(*(long *)puVar2 + 0xe4) == 0) {
      func_0x03b38bec();
    }
    if (cRam0000000008d6bada == '\0') {
      func_0x03b38a70(PTR_DAT_08794310);
      cRam0000000008d6bada = '\x01';
    }
    lVar17 = *(long *)puVar2;
    if (*(int *)(lVar17 + 0xe4) == 0) {
      func_0x03b38bec();
      lVar17 = *(long *)puVar2;
    }
    plVar19 = *(long **)(*(long *)(lVar17 + 0xb8) + 8);
    if (plVar19 != (long *)0x0) {
      lVar17 = *plVar19;
      uVar30 = (ulong)*(ushort *)(lVar17 + 0x12e);
      if (uVar30 == 0) goto LAB_07b1a950;
      piVar31 = (int *)(*(long *)(lVar17 + 0xb0) + 8);
      goto LAB_07b1a938;
    }
    auVar38 = func_0x03b38d18();
    puVar2 = PTR_DAT_08794310;
    *(undefined1 **)((long)ppcVar9 + -0x200) = &il2cpp_UnityEngine_Debug__LogAssertionFormat;
    *(undefined8 *)((long)ppcVar9 + -0x1f0) = 0x8d6b000;
    *(undefined8 *)((long)ppcVar9 + -0x1e8) = 0x8d6b000;
    *(undefined8 *)((long)ppcVar9 + -0x1e0) = 0;
    *(undefined8 *)((long)ppcVar9 + -0x1d8) = uVar18;
    if ((bRam0000000008d816e3 & 1) == 0) {
      func_0x03b38a70(PTR_DAT_08794310);
      func_0x03b38a70(PTR_DAT_08799b20);
      bRam0000000008d816e3 = 1;
    }
    if (*(int *)(*(long *)puVar2 + 0xe4) == 0) {
      func_0x03b38bec();
    }
    if (cRam0000000008d6bada == '\0') {
      func_0x03b38a70(PTR_DAT_08794310);
      cRam0000000008d6bada = '\x01';
    }
    lVar17 = *(long *)puVar2;
    if (*(int *)(lVar17 + 0xe4) == 0) {
      func_0x03b38bec();
      lVar17 = *(long *)puVar2;
    }
    plVar19 = *(long **)(*(long *)(lVar17 + 0xb8) + 8);
    if (plVar19 == (long *)0x0) {
      func_0x03b38d18();
      *(undefined1 **)((long)ppcVar9 + -0x210) = &il2cpp_UnityEngine_Debug__get_isDebugBuild;
      *(long *)((long)ppcVar9 + -0x208) = auVar38._8_8_;
      if (pcRam0000000008d816e8 == (code *)0x0) {
        pcRam0000000008d816e8 = (code *)func_0x03b38a34(&UNK_0196d288);
      }
                    /* WARNING: Could not recover jumptable at 0x07b1aacc. Too many branches */
                    /* WARNING: Treating indirect jump as call */
      plVar19 = (long *)(*pcRam0000000008d816e8)();
      return plVar19;
    }
    lVar17 = *plVar19;
    uVar30 = (ulong)*(ushort *)(lVar17 + 0x12e);
    if (uVar30 == 0) goto LAB_07b1aa60;
    piVar31 = (int *)(*(long *)(lVar17 + 0xb0) + 8);
    goto LAB_07b1aa48;
  }
  if (*(int *)(lVar17 + 0xe4) == 0) {
    func_0x03b38bec();
  }
  if (cRam0000000008d6d55e == '\0') {
    func_0x03b38a70(PTR_DAT_087a6ec0);
    cRam0000000008d6d55e = '\x01';
  }
  lVar17 = *(long *)puVar2;
  if (*(int *)(lVar17 + 0xe4) == 0) {
    func_0x03b38bec();
    lVar17 = *(long *)puVar2;
  }
  puVar1 = PTR_DAT_087a14a0;
  if (**(long **)(lVar17 + 0xb8) != 0) {
    plVar33 = *(long **)(**(long **)(lVar17 + 0xb8) + 0x10);
    plVar32 = (long *)0x0;
    if (plVar33 != (long *)0x0) {
      lVar17 = *plVar33;
      uVar29 = (ulong)*(ushort *)(lVar17 + 0x12e);
      if (uVar29 != 0) {
        piVar31 = (int *)(*(long *)(lVar17 + 0xb0) + 8);
        do {
          if (*(long *)(piVar31 + -2) == *(long *)PTR_DAT_087a14a0) {
            puVar14 = (undefined8 *)(lVar17 + (long)(*piVar31 + 4) * 0x10 + 0x138);
            goto LAB_03ecbdc8;
          }
          uVar29 = uVar29 - 1;
          piVar31 = piVar31 + 4;
        } while (uVar29 != 0);
      }
      plStack_48 = (long *)0x4;
      puVar14 = (undefined8 *)func_0x03b70e70(plVar33);
LAB_03ecbdc8:
      uVar10 = (*(code *)*puVar14)(plVar33,puVar14[1]);
      plVar32 = (long *)(ulong)uVar10;
      if (cRam0000000008d6d55e == '\0') {
        func_0x03b38a70(PTR_DAT_087a6ec0);
        cRam0000000008d6d55e = '\x01';
      }
      lVar17 = *(long *)puVar2;
      if (*(int *)(lVar17 + 0xe4) == 0) {
        func_0x03b38bec();
        lVar17 = *(long *)puVar2;
      }
      unaff_x27 = puVar1;
      if (**(long **)(lVar17 + 0xb8) != 0) {
        plVar33 = *(long **)(**(long **)(lVar17 + 0xb8) + 0x80);
        unaff_x23 = (long *)0x0;
        if (plVar33 != (long *)0x0) {
          lVar17 = *plVar33;
          uVar29 = (ulong)*(ushort *)(lVar17 + 0x12e);
          if (uVar29 != 0) {
            piVar31 = (int *)(*(long *)(lVar17 + 0xb0) + 8);
            do {
              if (*(long *)(piVar31 + -2) == *(long *)PTR_DAT_087a7020) {
                puVar14 = (undefined8 *)(lVar17 + (long)*piVar31 * 0x10 + 0x138);
                goto LAB_03ecbe70;
              }
              uVar29 = uVar29 - 1;
              piVar31 = piVar31 + 4;
            } while (uVar29 != 0);
          }
          puVar14 = (undefined8 *)func_0x03b70e70(plVar33,*(long *)PTR_DAT_087a7020,0);
LAB_03ecbe70:
          plStack_48 = (long *)puVar14[1];
          uVar11 = (*(code *)*puVar14)(plVar33,uVar18);
          unaff_x23 = (long *)(ulong)uVar11;
          if (cRam0000000008d6d55e == '\0') {
            func_0x03b38a70(PTR_DAT_087a6ec0);
            cRam0000000008d6d55e = '\x01';
          }
          lVar17 = *(long *)puVar2;
          if (*(int *)(lVar17 + 0xe4) == 0) {
            func_0x03b38bec();
            lVar17 = *(long *)puVar2;
          }
          puVar3 = PTR_DAT_087a7000;
          if (**(long **)(lVar17 + 0xb8) != 0) {
            plVar15 = (long *)il2cpp_Analytics__get_EventsWhitelist();
            uVar16 = func_0x03d8829c(uVar18,0);
            plStack_48 = *(long **)puVar3;
            uVar29 = func_0x04a30fe4(plVar15,uVar16);
            unaff_x28 = puVar3;
            if ((uVar29 & 1) == 0) {
              if (*(int *)(*(long *)puVar2 + 0xe4) == 0) {
                func_0x03b38bec();
              }
              if (cRam0000000008d6d55e == '\0') {
                func_0x03b38a70(PTR_DAT_087a6ec0);
                cRam0000000008d6d55e = '\x01';
              }
              lVar17 = *(long *)puVar2;
              if (*(int *)(lVar17 + 0xe4) == 0) {
                func_0x03b38bec();
                lVar17 = *(long *)puVar2;
              }
              if ((**(long **)(lVar17 + 0xb8) == 0) ||
                 (plVar15 = *(long **)(**(long **)(lVar17 + 0xb8) + 200), plVar15 == (long *)0x0))
              goto LAB_03ecc454;
              lVar17 = *plVar15;
              uVar29 = (ulong)*(ushort *)(lVar17 + 0x12e);
              if (uVar29 != 0) {
                piVar31 = (int *)(*(long *)(lVar17 + 0xb0) + 8);
                do {
                  if (*(long *)(piVar31 + -2) == *(long *)PTR_DAT_087a7010) {
                    puVar14 = (undefined8 *)(lVar17 + (long)(*piVar31 + 2) * 0x10 + 0x138);
                    goto LAB_03ecbfa4;
                  }
                  uVar29 = uVar29 - 1;
                  piVar31 = piVar31 + 4;
                } while (uVar29 != 0);
              }
              plStack_48 = (long *)0x2;
              puVar14 = (undefined8 *)func_0x03b70e70(plVar15);
LAB_03ecbfa4:
              plVar33 = (long *)(*(code *)*puVar14)(plVar15,puVar14[1]);
            }
            else {
              plVar33 = (long *)0x1;
            }
            if (((uVar10 | uVar11 ^ 0xffffffff) & 1) == 0) {
              return plVar33;
            }
            if ((((uint)plVar33 | uVar10 ^ 1) & 1) == 0) {
              return plVar33;
            }
            if (plVar20 == (long *)0x0) {
              plVar20 = (long *)func_0x03b38d08(*(undefined8 *)PTR_DAT_087949e8);
              func_0x066f6910(plVar20,*(undefined8 *)PTR_DAT_087949e0);
            }
            if (*(int *)(*(long *)puVar2 + 0xe4) == 0) {
              func_0x03b38bec();
            }
            if (cRam0000000008d6d55e == '\0') {
              func_0x03b38a70(PTR_DAT_087a6ec0);
              cRam0000000008d6d55e = '\x01';
            }
            lVar17 = *(long *)puVar2;
            if (*(int *)(lVar17 + 0xe4) == 0) {
              func_0x03b38bec();
              lVar17 = *(long *)puVar2;
            }
            if ((**(long **)(lVar17 + 0xb8) != 0) &&
               (plVar32 = *(long **)(**(long **)(lVar17 + 0xb8) + 0x88), plVar32 != (long *)0x0)) {
              lVar17 = *plVar32;
              uVar29 = (ulong)*(ushort *)(lVar17 + 0x12e);
              if (uVar29 != 0) {
                piVar31 = (int *)(*(long *)(lVar17 + 0xb0) + 8);
                do {
                  if (*(long *)(piVar31 + -2) == *(long *)PTR_DAT_087a7028) {
                    puVar14 = (undefined8 *)(lVar17 + (long)*piVar31 * 0x10 + 0x138);
                    goto LAB_03ecc094;
                  }
                  uVar29 = uVar29 - 1;
                  piVar31 = piVar31 + 4;
                } while (uVar29 != 0);
              }
              plStack_48 = (long *)0x0;
              puVar14 = (undefined8 *)func_0x03b70e70(plVar32);
LAB_03ecc094:
              uVar16 = (*(code *)*puVar14)(plVar32,puVar14[1]);
              uVar12 = func_0x03d97850(uVar16,0);
              *(undefined4 *)((long)ppcVar9 + -0x54) = uVar12;
              plVar33 = (long *)func_0x03b38bf4(*(undefined8 *)(PTR_DAT_08794570 + 0x48),
                                                (undefined1 *)((long)ppcVar9 + -0x54));
              puVar3 = PTR_DAT_08799a00;
              if (plVar20 != (long *)0x0) {
                uVar25 = *(undefined8 *)PTR_DAT_08799a00;
                func_0x066f7694(plVar20,*(undefined8 *)PTR_DAT_087a7068);
                plStack_48 = plVar33;
                if (cRam0000000008d6d55e == '\0') {
                  func_0x03b38a70(PTR_DAT_087a6ec0);
                  cRam0000000008d6d55e = '\x01';
                  plStack_48 = plVar33;
                }
                lVar17 = *(long *)puVar2;
                if (*(int *)(lVar17 + 0xe4) == 0) {
                  func_0x03b38bec();
                  lVar17 = *(long *)puVar2;
                }
                unaff_x23 = (long *)puVar3;
                if ((**(long **)(lVar17 + 0xb8) != 0) &&
                   (plVar32 = *(long **)(**(long **)(lVar17 + 0xb8) + 0x90), plVar32 != (long *)0x0)
                   ) {
                  lVar17 = *plVar32;
                  uVar29 = (ulong)*(ushort *)(lVar17 + 0x12e);
                  if (uVar29 != 0) {
                    piVar31 = (int *)(*(long *)(lVar17 + 0xb0) + 8);
                    do {
                      if (*(long *)(piVar31 + -2) == *(long *)PTR_DAT_087a7018) {
                        puVar14 = (undefined8 *)(lVar17 + (long)(*piVar31 + 2) * 0x10 + 0x138);
                        goto LAB_03ecc188;
                      }
                      uVar29 = uVar29 - 1;
                      piVar31 = piVar31 + 4;
                    } while (uVar29 != 0);
                  }
                  puVar14 = (undefined8 *)func_0x03b70e70(plVar32,*(long *)PTR_DAT_087a7018,2);
LAB_03ecc188:
                  plStack_48 = (long *)(*(code *)*puVar14)(plVar32,puVar14[1]);
                  uVar25 = *(undefined8 *)puVar3;
                  func_0x066f7694(plVar20,*(undefined8 *)PTR_DAT_087a7060);
                  if (cRam0000000008d6d55e == '\0') {
                    func_0x03b38a70(PTR_DAT_087a6ec0);
                    cRam0000000008d6d55e = '\x01';
                  }
                  lVar17 = *(long *)puVar2;
                  if (*(int *)(lVar17 + 0xe4) == 0) {
                    func_0x03b38bec();
                    lVar17 = *(long *)puVar2;
                  }
                  if (**(long **)(lVar17 + 0xb8) != 0) {
                    plVar33 = *(long **)(**(long **)(lVar17 + 0xb8) + 0x98);
                    plVar32 = (long *)0x0;
                    if (plVar33 != (long *)0x0) {
                      lVar17 = *plVar33;
                      uVar29 = (ulong)*(ushort *)(lVar17 + 0x12e);
                      if (uVar29 != 0) {
                        piVar31 = (int *)(*(long *)(lVar17 + 0xb0) + 8);
                        do {
                          if (*(long *)(piVar31 + -2) == *(long *)PTR_DAT_087a7008) {
                            puVar14 = (undefined8 *)(lVar17 + (long)(*piVar31 + 1) * 0x10 + 0x138);
                            goto LAB_03ecc24c;
                          }
                          uVar29 = uVar29 - 1;
                          piVar31 = piVar31 + 4;
                        } while (uVar29 != 0);
                      }
                      plStack_48 = (long *)0x1;
                      puVar14 = (undefined8 *)func_0x03b70e70(plVar33);
LAB_03ecc24c:
                      plVar32 = (long *)(*(code *)*puVar14)(plVar33,puVar14[1]);
                      uVar29 = func_0x07ffa468(plVar32,0);
                      if ((uVar29 & 1) == 0) {
                        uVar25 = *(undefined8 *)puVar3;
                        func_0x066f7694(plVar20,*(undefined8 *)PTR_DAT_087a7038);
                        plStack_48 = plVar32;
                      }
                      plVar32 = (long *)func_0x03b38d08(*(undefined8 *)PTR_DAT_087949e8);
                      func_0x066f6910(plVar32,*(undefined8 *)PTR_DAT_087949e0);
                      puVar3 = PTR_DAT_08794a00;
                      if (plVar32 != (long *)0x0) {
                        func_0x066f76a8(plVar32,*(undefined8 *)PTR_DAT_087a7070,uVar18,
                                        *(undefined8 *)PTR_DAT_08794a00);
                        if (*(int *)(*(long *)puVar2 + 0xe4) == 0) {
                          func_0x03b38bec();
                        }
                        uVar25 = il2cpp_Analytics__CreateAdjustProductEventData(plVar20);
                        plStack_48 = (long *)func_0x077a2174(uVar25,0);
                        uVar25 = *(undefined8 *)puVar3;
                        func_0x066f76a8(plVar32,*(undefined8 *)PTR_DAT_087a7030);
                        if (cRam0000000008d6d55e == '\0') {
                          func_0x03b38a70(PTR_DAT_087a6ec0);
                          cRam0000000008d6d55e = '\x01';
                        }
                        lVar17 = *(long *)puVar2;
                        if (*(int *)(lVar17 + 0xe4) == 0) {
                          func_0x03b38bec();
                          lVar17 = *(long *)puVar2;
                        }
                        unaff_x23 = (long *)puVar3;
                        if (**(long **)(lVar17 + 0xb8) != 0) {
                          plVar33 = *(long **)(**(long **)(lVar17 + 0xb8) + 0x10);
                          plVar20 = (long *)0x0;
                          if (plVar33 != (long *)0x0) goto code_r0x03ecc350;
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
LAB_03ecc454:
  auVar38 = func_0x03b38d18();
  unaff_x26 = PTR_DAT_087949e8;
  puVar1 = PTR_DAT_087949e0;
  plVar33 = auVar38._0_8_;
  *(undefined **)((long)ppcVar9 + -0xc0) = unaff_x29;
  *(code **)((long)ppcVar9 + -0xb8) = il2cpp_Analytics__InAppPurchaseContentApplied;
  *(undefined **)((long)ppcVar9 + -0xb0) = unaff_x28;
  *(undefined **)((long)ppcVar9 + -0xa8) = unaff_x27;
  *(undefined8 *)((long)ppcVar9 + -0xa0) = 0x8d6d000;
  *(undefined **)((long)ppcVar9 + -0x98) = puVar2;
  *(long **)((long)ppcVar9 + -0x90) = plVar15;
  *(long **)((long)ppcVar9 + -0x88) = unaff_x23;
  *(long **)((long)ppcVar9 + -0x80) = plVar32;
  *(long **)((long)ppcVar9 + -0x78) = plVar20;
  *(long **)((long)ppcVar9 + -0x70) = plVar19;
  *(undefined8 *)((long)ppcVar9 + -0x68) = uVar18;
  unaff_x25 = (undefined *)0x8d6d000;
  param_7 = uVar25;
  param_8 = uVar30;
  if ((bRam0000000008d6d44a & 1) == 0) {
    func_0x03b38a70(PTR_DAT_087a6ec0);
    func_0x03b38a70(PTR_DAT_08794a00);
    func_0x03b38a70(PTR_DAT_087949e0);
    func_0x03b38a70(PTR_DAT_087949e8);
    func_0x03b38a70(PTR_DAT_087a6f88);
    func_0x03b38a70(PTR_DAT_087a7078);
    func_0x03b38a70(PTR_DAT_087a6f90);
    func_0x03b38a70(PTR_DAT_087a6fe8);
    func_0x03b38a70(PTR_DAT_087a6fd8);
    bRam0000000008d6d44a = 1;
  }
  unaff_x23 = (long *)func_0x03b38d08(*(undefined8 *)unaff_x26);
  func_0x066f6910(unaff_x23,*(undefined8 *)puVar1);
  if ((plVar33 == (long *)0x0) ||
     (uVar18 = (**(code **)(*plVar33 + 0x168))(plVar33,*(undefined8 *)(*plVar33 + 0x170)),
     puVar6 = PTR_DAT_087a7078, puVar5 = PTR_DAT_087a6fe8, puVar4 = PTR_DAT_087a6fd8,
     puVar3 = PTR_DAT_087a6f90, puVar1 = PTR_DAT_087a6ec0, puVar2 = PTR_DAT_08794a00,
     unaff_x23 == (long *)0x0)) {
    func_0x03b38d18();
    puVar2 = PTR_DAT_087a6ec0;
    puVar8 = (undefined8 *)((long)ppcVar9 + -0xe0);
    *(code **)((long)ppcVar9 + -0xe0) = il2cpp_Analytics__InAppPurchaseRestored;
    *(undefined8 *)((long)ppcVar9 + -0xd0) = uVar25;
    *(ulong *)((long)ppcVar9 + -200) = uVar30 & 0xffffffff;
    if ((bRam0000000008d6d44b & 1) == 0) {
      func_0x03b38a70(PTR_DAT_087a6ec0);
      func_0x03b38a70(PTR_DAT_087a7080);
      bRam0000000008d6d44b = 1;
    }
    puVar1 = PTR_DAT_087a7080;
    if (*(int *)(*(long *)puVar2 + 0xe4) == 0) {
      func_0x03b38bec();
    }
    uVar18 = *(undefined8 *)puVar1;
    auVar39 = *(undefined1 (*) [16])((long)ppcVar9 + -0xd0);
    plVar20 = (long *)0x0;
    plVar19 = (long *)0x0;
    ppcVar9 = (code **)((long)ppcVar9 + -0xc0);
    pcStack_330 = (code *)*puVar8;
  }
  else {
    func_0x066f76a8(unaff_x23,*(undefined8 *)PTR_DAT_087a6f88,uVar18,*(undefined8 *)PTR_DAT_08794a00
                   );
    func_0x066f76a8(unaff_x23,*(undefined8 *)puVar5,auVar38._8_8_,*(undefined8 *)puVar2);
    func_0x066f76a8(unaff_x23,*(undefined8 *)puVar3,plStack_48,*(undefined8 *)puVar2);
    param_7 = *(undefined8 *)puVar2;
    func_0x066f76a8(unaff_x23,*(undefined8 *)puVar4,uVar25);
    if (*(int *)(*(long *)puVar1 + 0xe4) == 0) {
      func_0x03b38bec();
    }
    uVar18 = *(undefined8 *)puVar6;
    plVar19 = (long *)(ulong)((uint)uVar30 & 1);
    auVar39 = *(undefined1 (*) [16])((long)ppcVar9 + -0x70);
    plStack_48 = *(long **)((long)ppcVar9 + -0x78);
    auVar38._8_8_ = *(undefined8 *)((long)ppcVar9 + -0x80);
    auVar38._0_8_ = *(undefined8 *)((long)ppcVar9 + -0x90);
    puVar14 = (undefined8 *)((long)ppcVar9 + -0x88);
    unaff_x26 = *(undefined **)((long)ppcVar9 + -0xa0);
    unaff_x25 = *(undefined **)((long)ppcVar9 + -0x98);
    unaff_x28 = *(undefined **)((long)ppcVar9 + -0xb0);
    unaff_x27 = *(undefined **)((long)ppcVar9 + -0xa8);
    unaff_x29 = *(undefined **)((long)ppcVar9 + -0xc0);
    pcStack_330 = *(code **)((long)ppcVar9 + -0xb8);
    ppcVar9 = (code **)((long)ppcVar9 + -0x60);
    plVar20 = unaff_x23;
    unaff_x23 = (long *)*puVar14;
  }
  goto code_r0x03ecbb44;
  while( true ) {
    uVar30 = uVar30 - 1;
    piVar31 = piVar31 + 4;
    if (uVar30 == 0) break;
LAB_07b19e1c:
    if (*(long *)(piVar31 + -2) == *(long *)PTR_DAT_08799b20) {
      puVar14 = (undefined8 *)(lVar17 + (long)(*piVar31 + 7) * 0x10 + 0x138);
      goto LAB_07b19e54;
    }
  }
LAB_07b19e34:
  puVar14 = (undefined8 *)func_0x03b70e70(plVar19,*(long *)PTR_DAT_08799b20,7);
LAB_07b19e54:
                    /* WARNING: Could not recover jumptable at 0x07b19e6c. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  plVar19 = (long *)(*(code *)*puVar14)(plVar19,0,uVar16,puVar14[1]);
  return plVar19;
  while( true ) {
    uVar30 = uVar30 - 1;
    piVar31 = piVar31 + 4;
    if (uVar30 == 0) break;
LAB_07b19f2c:
    if (*(long *)(piVar31 + -2) == *(long *)PTR_DAT_08799b20) {
      puVar14 = (undefined8 *)(lVar17 + (long)(*piVar31 + 8) * 0x10 + 0x138);
      goto LAB_07b19f64;
    }
  }
LAB_07b19f44:
  puVar14 = (undefined8 *)func_0x03b70e70(plVar19,*(long *)PTR_DAT_08799b20,8);
LAB_07b19f64:
                    /* WARNING: Could not recover jumptable at 0x07b19f84. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  plVar19 = (long *)(*(code *)*puVar14)(plVar19,0,auVar38._0_8_,auVar38._8_8_,puVar14[1]);
  return plVar19;
  while( true ) {
    uVar30 = uVar30 - 1;
    piVar31 = piVar31 + 4;
    if (uVar30 == 0) break;
LAB_07b1a044:
    if (*(long *)(piVar31 + -2) == *(long *)PTR_DAT_08799b20) {
      puVar14 = (undefined8 *)(lVar17 + (long)(*piVar31 + 0xe) * 0x10 + 0x138);
      goto LAB_07b1a07c;
    }
  }
LAB_07b1a05c:
  puVar14 = (undefined8 *)func_0x03b70e70(plVar19,*(long *)PTR_DAT_08799b20,0xe);
LAB_07b1a07c:
                    /* WARNING: Could not recover jumptable at 0x07b1a09c. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  plVar19 = (long *)(*(code *)*puVar14)(plVar19,0,auVar39._0_8_,auVar39._8_8_,puVar14[1]);
  return plVar19;
  while( true ) {
    uVar30 = uVar30 - 1;
    piVar31 = piVar31 + 4;
    if (uVar30 == 0) break;
LAB_07b1a160:
    if (*(long *)(piVar31 + -2) == *(long *)PTR_DAT_08799d60) {
      puVar14 = (undefined8 *)(lVar17 + (long)*piVar31 * 0x10 + 0x138);
      goto LAB_07b1a194;
    }
  }
LAB_07b1a178:
  puVar14 = (undefined8 *)func_0x03b70e70(plVar19,*(long *)PTR_DAT_08799d60,0);
LAB_07b1a194:
                    /* WARNING: Could not recover jumptable at 0x07b1a1b8. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  plVar19 = (long *)(*(code *)*puVar14)(plVar19,0,auVar38._0_8_,auVar38._8_8_,uVar24,puVar14[1]);
  return plVar19;
  while( true ) {
    uVar30 = uVar30 - 1;
    piVar31 = piVar31 + 4;
    if (uVar30 == 0) break;
LAB_07b1a278:
    if (*(long *)(piVar31 + -2) == *(long *)PTR_DAT_08799b20) {
      puVar14 = (undefined8 *)(lVar17 + (long)(*piVar31 + 8) * 0x10 + 0x138);
      goto LAB_07b1a2b0;
    }
  }
LAB_07b1a290:
  puVar14 = (undefined8 *)func_0x03b70e70(plVar19,*(long *)PTR_DAT_08799b20,8);
LAB_07b1a2b0:
                    /* WARNING: Could not recover jumptable at 0x07b1a2d0. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  plVar19 = (long *)(*(code *)*puVar14)(plVar19,2,auVar39._0_8_,auVar39._8_8_,puVar14[1]);
  return plVar19;
  while( true ) {
    uVar30 = uVar30 - 1;
    piVar31 = piVar31 + 4;
    if (uVar30 == 0) break;
LAB_07b1a390:
    if (*(long *)(piVar31 + -2) == *(long *)PTR_DAT_08799b20) {
      puVar14 = (undefined8 *)(lVar17 + (long)(*piVar31 + 0xe) * 0x10 + 0x138);
      goto LAB_07b1a3c8;
    }
  }
LAB_07b1a3a8:
  puVar14 = (undefined8 *)func_0x03b70e70(plVar19,*(long *)PTR_DAT_08799b20,0xe);
LAB_07b1a3c8:
                    /* WARNING: Could not recover jumptable at 0x07b1a3e8. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  plVar19 = (long *)(*(code *)*puVar14)(plVar19,2,auVar38._0_8_,auVar38._8_8_,puVar14[1]);
  return plVar19;
  while( true ) {
    uVar30 = uVar30 - 1;
    piVar31 = piVar31 + 4;
    if (uVar30 == 0) break;
LAB_07b1a4ac:
    if (*(long *)(piVar31 + -2) == *(long *)PTR_DAT_08799d60) {
      puVar14 = (undefined8 *)(lVar17 + (long)*piVar31 * 0x10 + 0x138);
      goto LAB_07b1a4e0;
    }
  }
LAB_07b1a4c4:
  puVar14 = (undefined8 *)func_0x03b70e70(plVar19,*(long *)PTR_DAT_08799d60,0);
LAB_07b1a4e0:
                    /* WARNING: Could not recover jumptable at 0x07b1a504. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  plVar19 = (long *)(*(code *)*puVar14)(plVar19,2,auVar39._0_8_,auVar39._8_8_,uVar18,puVar14[1]);
  return plVar19;
  while( true ) {
    uVar30 = uVar30 - 1;
    piVar31 = piVar31 + 4;
    if (uVar30 == 0) break;
LAB_07b1a5e4:
    if (*(long *)(piVar31 + -2) == *(long *)PTR_DAT_08799b20) {
      puVar14 = (undefined8 *)(lVar17 + (long)(*piVar31 + 7) * 0x10 + 0x138);
      goto LAB_07b1a61c;
    }
  }
LAB_07b1a5fc:
  puVar14 = (undefined8 *)func_0x03b70e70(plVar19,*(long *)PTR_DAT_08799b20,7);
LAB_07b1a61c:
                    /* WARNING: Could not recover jumptable at 0x07b1a634. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  plVar19 = (long *)(*(code *)*puVar14)(plVar19,1,uVar18,puVar14[1]);
  return plVar19;
  while( true ) {
    uVar30 = uVar30 - 1;
    piVar31 = piVar31 + 4;
    if (uVar30 == 0) break;
LAB_07b1a700:
    if (*(long *)(piVar31 + -2) == *(long *)PTR_DAT_08799b20) {
      puVar14 = (undefined8 *)(lVar17 + (long)(*piVar31 + 7) * 0x10 + 0x138);
      goto LAB_07b1a738;
    }
  }
LAB_07b1a718:
  puVar14 = (undefined8 *)func_0x03b70e70(plVar19,*(long *)PTR_DAT_08799b20,7);
LAB_07b1a738:
                    /* WARNING: Could not recover jumptable at 0x07b1a750. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  plVar19 = (long *)(*(code *)*puVar14)(plVar19,1,auVar38._8_8_,puVar14[1]);
  return plVar19;
  while( true ) {
    uVar30 = uVar30 - 1;
    piVar31 = piVar31 + 4;
    if (uVar30 == 0) break;
LAB_07b1a828:
    if (*(long *)(piVar31 + -2) == *(long *)PTR_DAT_08799b20) {
      puVar14 = (undefined8 *)(lVar17 + (long)(*piVar31 + 0xe) * 0x10 + 0x138);
      goto LAB_07b1a860;
    }
  }
LAB_07b1a840:
  puVar14 = (undefined8 *)func_0x03b70e70(plVar19,*(long *)PTR_DAT_08799b20,0xe);
LAB_07b1a860:
                    /* WARNING: Could not recover jumptable at 0x07b1a880. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  plVar19 = (long *)(*(code *)*puVar14)(plVar19,1,auVar39._8_8_,uVar25,puVar14[1]);
  return plVar19;
  while( true ) {
    uVar30 = uVar30 - 1;
    piVar31 = piVar31 + 4;
    if (uVar30 == 0) break;
LAB_07b1a938:
    if (*(long *)(piVar31 + -2) == *(long *)PTR_DAT_08799b20) {
      puVar14 = (undefined8 *)(lVar17 + (long)(*piVar31 + 7) * 0x10 + 0x138);
      goto LAB_07b1a970;
    }
  }
LAB_07b1a950:
  puVar14 = (undefined8 *)func_0x03b70e70(plVar19,*(long *)PTR_DAT_08799b20,7);
LAB_07b1a970:
                    /* WARNING: Could not recover jumptable at 0x07b1a988. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  plVar19 = (long *)(*(code *)*puVar14)(plVar19,1,uVar18,puVar14[1]);
  return plVar19;
  while( true ) {
    uVar30 = uVar30 - 1;
    piVar31 = piVar31 + 4;
    if (uVar30 == 0) break;
LAB_07b1aa48:
    if (*(long *)(piVar31 + -2) == *(long *)PTR_DAT_08799b20) {
      puVar14 = (undefined8 *)(lVar17 + (long)(*piVar31 + 0xe) * 0x10 + 0x138);
      goto LAB_07b1aa80;
    }
  }
LAB_07b1aa60:
  puVar14 = (undefined8 *)func_0x03b70e70(plVar19,*(long *)PTR_DAT_08799b20,0xe);
LAB_07b1aa80:
                    /* WARNING: Could not recover jumptable at 0x07b1aaa0. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  plVar19 = (long *)(*(code *)*puVar14)(plVar19,1,auVar38._0_8_,auVar38._8_8_,puVar14[1]);
  return plVar19;
code_r0x03ecc350:
  lVar17 = *plVar33;
  uVar30 = (ulong)*(ushort *)(lVar17 + 0x12e);
  if (uVar30 != 0) {
    piVar31 = (int *)(*(long *)(lVar17 + 0xb0) + 8);
    do {
      if (*(long *)(piVar31 + -2) == *(long *)puVar1) {
        puVar14 = (undefined8 *)(lVar17 + (long)(*piVar31 + 8) * 0x10 + 0x138);
        goto LAB_03ecc3a0;
      }
      uVar30 = uVar30 - 1;
      piVar31 = piVar31 + 4;
    } while (uVar30 != 0);
  }
  puVar14 = (undefined8 *)func_0x03b70e70(plVar33,*(long *)puVar1,8);
LAB_03ecc3a0:
  uVar30 = (*(code *)*puVar14)(plVar33,puVar14[1]);
  if ((uVar30 & 1) != 0) {
    lVar17 = *(long *)puVar2;
    if (*(int *)(lVar17 + 0xe4) == 0) {
      func_0x03b38bec();
      lVar17 = *(long *)puVar2;
    }
    func_0x066f76a8(plVar32,*(undefined8 *)PTR_DAT_087a7058,
                    *(undefined8 *)(*(long *)(lVar17 + 0xb8) + 8),*(undefined8 *)puVar3);
  }
  if ((int)plVar19 == 0) {
    if (*(int *)(*(long *)PTR_DAT_087a6ff8 + 0xe4) == 0) {
      func_0x03b38bec();
    }
    func_0x045176a0(plVar32,0);
  }
  if (*(int *)(*(long *)puVar2 + 0xe4) == 0) {
    func_0x03b38bec();
  }
  plVar19 = (long *)il2cpp_Analytics__AdjustDebugEvent
                              (*(undefined8 *)PTR_DAT_087a7040,uVar18,plVar19,plVar32);
  return plVar19;
}


