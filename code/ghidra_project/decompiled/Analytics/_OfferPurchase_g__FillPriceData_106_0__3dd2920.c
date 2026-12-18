// Analytics::<OfferPurchase>g__FillPriceData|106_0
// ELF VA: 0x3dd2920  (Ghidra address 0x3ed2920, image base 0x100000)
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

long * il2cpp_Analytics___OfferPurchase_g__FillPriceData_106_0
                 (undefined1 param_1 [16],undefined4 param_2,undefined4 param_3,long param_4,
                 long *param_5,long *param_6,undefined8 param_7,ulong param_8)

{
  undefined8 *puVar1;
  undefined *puVar2;
  undefined *puVar3;
  undefined *puVar4;
  undefined *puVar5;
  undefined *puVar6;
  undefined *puVar7;
  undefined1 *puVar8;
  undefined8 *puVar9;
  code **ppcVar10;
  uint uVar11;
  long *plVar15;
  undefined8 uVar16;
  int iVar12;
  uint uVar13;
  undefined4 uVar14;
  long *plVar17;
  long *plVar18;
  long *plVar19;
  undefined8 uVar20;
  undefined8 *puVar21;
  undefined *puVar22;
  long lVar23;
  long *plVar24;
  undefined8 uVar25;
  long *extraout_x1;
  undefined8 extraout_x1_00;
  undefined8 extraout_x1_01;
  undefined8 uVar26;
  undefined8 uVar27;
  bool bVar28;
  long lVar29;
  long lVar30;
  ulong uVar31;
  ulong uVar32;
  int *piVar33;
  long *plVar34;
  long *plVar35;
  long *unaff_x22;
  long *unaff_x23;
  undefined *puVar36;
  undefined *unaff_x27;
  undefined *unaff_x28;
  undefined *unaff_x29;
  code *pcVar37;
  float fVar38;
  undefined1 auVar39 [12];
  undefined1 auVar40 [16];
  undefined1 auVar41 [16];
  undefined1 auVar42 [16];
  code *pcStack_2c0;
  code *pcStack_2a0;
  undefined *puStack_298;
  long lStack_290;
  long *plStack_288;
  undefined *puStack_280;
  long *plStack_278;
  long *plStack_270;
  undefined8 uStack_268;
  code *apcStack_260 [2];
  long *plStack_250;
  long *plStack_248;
  long *plStack_240;
  long *plStack_238;
  code *pcStack_230;
  long *plStack_228;
  long *plStack_220;
  long lStack_218;
  code *pcStack_210;
  long *plStack_200;
  long *plStack_1f8;
  code *pcStack_1f0;
  long *plStack_1e0;
  long *plStack_1d8;
  code *apcStack_1d0 [2];
  long *plStack_1c0;
  long *plStack_1b8;
  code *apcStack_1b0 [2];
  long *plStack_1a0;
  long *plStack_198;
  code *pcStack_190;
  long *plStack_188;
  long *plStack_180;
  long *plStack_178;
  undefined4 uStack_164;
  undefined4 uStack_158;
  undefined4 uStack_154;
  undefined1 auStack_120 [8];
  undefined *puStack_118;
  undefined4 uStack_10c;
  undefined4 uStack_108;
  int iStack_104;
  long lStack_100;
  undefined8 *puStack_f8;
  undefined4 uStack_f0;
  undefined4 uStack_e8;
  undefined4 uStack_e4;
  undefined4 uStack_e0;
  undefined4 uStack_dc;
  undefined8 uStack_d8;
  undefined8 uStack_d0;
  undefined1 auStack_c8 [4];
  undefined4 uStack_c4;
  undefined8 uStack_c0;
  undefined8 uStack_b8;
  undefined8 uStack_b0;
  undefined8 uStack_a8;
  undefined8 uStack_a0;
  undefined4 uStack_24;
  
  plVar34 = (long *)0x8d6d000;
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
  if (((param_5 != (long *)0x0) &&
      (plVar17 = (long *)func_0x081ba7c0(param_5,0), plVar17 != (long *)0x0)) &&
     (plVar17 = (long *)(**(code **)(*plVar17 + 0x1b8))(plVar17,*(undefined8 *)(*plVar17 + 0x1c0)),
     puVar22 = PTR_DAT_087a0848, puVar36 = PTR_DAT_08794a00, param_4 != 0)) {
    param_7 = *(undefined8 *)PTR_DAT_08794a00;
    plVar34 = (long *)func_0x066f76a8(param_4,*(undefined8 *)PTR_DAT_087a7430);
    if (*param_5 != *(long *)puVar22) {
      return plVar34;
    }
    plVar18 = (long *)func_0x04a3bee8(param_5[2],*(undefined8 *)PTR_DAT_087a7418);
    param_6 = plVar17;
    plVar34 = (long *)puVar36;
    unaff_x22 = (long *)puVar22;
    if ((plVar18 != (long *)0x0) &&
       (plVar19 = (long *)func_0x081ba7c0(plVar18,0), param_6 = plVar17, param_5 = plVar18,
       plVar19 != (long *)0x0)) {
      uVar20 = (**(code **)(*plVar19 + 0x1b8))(plVar19,*(undefined8 *)(*plVar19 + 0x1c0));
      func_0x066f76a8(param_4,*(undefined8 *)PTR_DAT_087a7420,uVar20,*(undefined8 *)puVar36);
      lVar29 = *plVar18;
      uVar32 = (ulong)*(ushort *)(lVar29 + 0x12e);
      if (uVar32 != 0) {
        piVar33 = (int *)(*(long *)(lVar29 + 0xb0) + 8);
        do {
          if (*(long *)(piVar33 + -2) == *(long *)PTR_DAT_087a0e90) {
            puVar21 = (undefined8 *)(lVar29 + (long)*piVar33 * 0x10 + 0x138);
            goto LAB_03ed2aa0;
          }
          uVar32 = uVar32 - 1;
          piVar33 = piVar33 + 4;
        } while (uVar32 != 0);
      }
      puVar21 = (undefined8 *)func_0x03b70e70(plVar18,*(long *)PTR_DAT_087a0e90,0);
LAB_03ed2aa0:
      uStack_24 = (*(code *)*puVar21)(plVar18,puVar21[1]);
      uVar20 = func_0x03b38bf4(*(undefined8 *)(PTR_DAT_08794570 + 0x48),&uStack_24);
      plVar34 = (long *)func_0x066f76a8(param_4,*(undefined8 *)PTR_DAT_087a7428,uVar20,
                                        *(undefined8 *)puVar36);
      return plVar34;
    }
  }
  puVar22 = (undefined *)func_0x03b38d18();
  puVar36 = PTR_DAT_087a6ec0;
  puVar8 = auStack_120;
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
  uStack_a0 = 0;
  uStack_b8 = 0;
  uStack_c0 = 0;
  uStack_a8 = 0;
  uStack_b0 = 0;
  if (*(int *)(*(long *)puVar36 + 0xe4) == 0) {
    func_0x03b38bec();
  }
  lVar29 = 0x8d6d000;
  if (cRam0000000008d6d55e == '\0') {
    func_0x03b38a70(PTR_DAT_087a6ec0);
    cRam0000000008d6d55e = '\x01';
  }
  lVar23 = *(long *)puVar36;
  if (*(int *)(lVar23 + 0xe4) == 0) {
    func_0x03b38bec();
    lVar23 = *(long *)puVar36;
  }
  puVar2 = PTR_DAT_087949e8;
  puVar3 = PTR_DAT_087949e0;
  if (**(long **)(lVar23 + 0xb8) != 0) {
    plVar17 = *(long **)(**(long **)(lVar23 + 0xb8) + 0x68);
    param_5 = (long *)0x0;
    if (plVar17 != (long *)0x0) {
      lVar23 = *plVar17;
      uVar32 = (ulong)*(ushort *)(lVar23 + 0x12e);
      if (uVar32 != 0) {
        piVar33 = (int *)(*(long *)(lVar23 + 0xb0) + 8);
        do {
          if (*(long *)(piVar33 + -2) == *(long *)PTR_DAT_087a0638) {
            puVar21 = (undefined8 *)(lVar23 + (long)(*piVar33 + 3) * 0x10 + 0x138);
            goto LAB_03ed2f48;
          }
          uVar32 = uVar32 - 1;
          piVar33 = piVar33 + 4;
        } while (uVar32 != 0);
      }
      param_6 = (long *)0x3;
      puVar21 = (undefined8 *)func_0x03b70e70(plVar17);
LAB_03ed2f48:
      plVar34 = (long *)(*(code *)*puVar21)(plVar17,puVar21[1]);
      param_5 = (long *)func_0x03b38d08(*(undefined8 *)puVar2);
      func_0x066f6910(param_5,*(undefined8 *)puVar3);
      if (cRam0000000008d6d55e == '\0') {
        func_0x03b38a70(PTR_DAT_087a6ec0);
        cRam0000000008d6d55e = '\x01';
      }
      lVar23 = *(long *)puVar36;
      if (*(int *)(lVar23 + 0xe4) == 0) {
        func_0x03b38bec();
        lVar23 = *(long *)puVar36;
      }
      puVar3 = PTR_DAT_087a7168;
      if ((**(long **)(lVar23 + 0xb8) != 0) &&
         (unaff_x22 = *(long **)(**(long **)(lVar23 + 0xb8) + 0x28), unaff_x22 != (long *)0x0)) {
        lVar23 = *unaff_x22;
        uVar32 = (ulong)*(ushort *)(lVar23 + 0x12e);
        if (uVar32 != 0) {
          piVar33 = (int *)(*(long *)(lVar23 + 0xb0) + 8);
          do {
            if (*(long *)(piVar33 + -2) == *(long *)PTR_DAT_087a7168) {
              puVar21 = (undefined8 *)(lVar23 + (long)*piVar33 * 0x10 + 0x138);
              goto LAB_03ed3008;
            }
            uVar32 = uVar32 - 1;
            piVar33 = piVar33 + 4;
          } while (uVar32 != 0);
        }
        param_6 = (long *)0x0;
        puVar21 = (undefined8 *)func_0x03b70e70(unaff_x22);
LAB_03ed3008:
        uStack_c4 = (*(code *)*puVar21)(unaff_x22,puVar21[1]);
        uVar20 = func_0x03b38bf4(*(undefined8 *)(PTR_DAT_08794570 + 0x48),&uStack_c4);
        puVar5 = PTR_DAT_087a75a0;
        puVar4 = PTR_DAT_08794a00;
        puVar2 = PTR_DAT_087942b0;
        if (param_5 != (long *)0x0) {
          func_0x066f76a8(param_5,*(undefined8 *)PTR_DAT_087a7590,uVar20,
                          *(undefined8 *)PTR_DAT_08794a00);
          if (*(int *)(*(long *)puVar2 + 0xe4) == 0) {
            func_0x03b38bec();
          }
          iVar12 = func_0x07b0a58c(0);
          auStack_c8[0] = iVar12 != 0;
          param_6 = (long *)func_0x03b38bf4(*(undefined8 *)(PTR_DAT_08794570 + 0x28),auStack_c8);
          param_7 = *(undefined8 *)puVar4;
          func_0x066f76a8(param_5,*(undefined8 *)puVar5);
          if (cRam0000000008d6d55e == '\0') {
            func_0x03b38a70(PTR_DAT_087a6ec0);
            cRam0000000008d6d55e = '\x01';
          }
          lVar23 = *(long *)puVar36;
          if (*(int *)(lVar23 + 0xe4) == 0) {
            func_0x03b38bec();
            lVar23 = *(long *)puVar36;
          }
          puVar7 = PTR_DAT_087a75c8;
          puVar6 = PTR_DAT_087a7508;
          unaff_x22 = (long *)puVar5;
          unaff_x23 = (long *)puVar2;
          unaff_x29 = puVar4;
          if ((**(long **)(lVar23 + 0xb8) != 0) &&
             (unaff_x22 = *(long **)(**(long **)(lVar23 + 0xb8) + 0x50), unaff_x22 != (long *)0x0))
          {
            lVar29 = *unaff_x22;
            uVar32 = (ulong)*(ushort *)(lVar29 + 0x12e);
            if (uVar32 != 0) {
              piVar33 = (int *)(*(long *)(lVar29 + 0xb0) + 8);
              do {
                if (*(long *)(piVar33 + -2) == *(long *)PTR_DAT_087a7488) {
                  puVar21 = (undefined8 *)(lVar29 + (long)*piVar33 * 0x10 + 0x138);
                  goto LAB_03ed3160;
                }
                uVar32 = uVar32 - 1;
                piVar33 = piVar33 + 4;
              } while (uVar32 != 0);
            }
            puVar21 = (undefined8 *)func_0x03b70e70(unaff_x22,*(long *)PTR_DAT_087a7488,0);
LAB_03ed3160:
            uVar20 = (*(code *)*puVar21)(unaff_x22,puVar21[1]);
            func_0x066f76a8(param_5,*(undefined8 *)puVar7,uVar20,*(undefined8 *)puVar4);
            uStack_d0 = func_0x07efb6b0(0);
            param_6 = (long *)func_0x03b38bf4(*(undefined8 *)(PTR_DAT_08794570 + 0x68),&uStack_d0);
            param_7 = *(undefined8 *)puVar4;
            func_0x066f76a8(param_5,*(undefined8 *)puVar6);
            lVar29 = 0x8d6d000;
            if (cRam0000000008d6d55e == '\0') {
              func_0x03b38a70(PTR_DAT_087a6ec0);
              cRam0000000008d6d55e = '\x01';
            }
            lVar23 = *(long *)puVar36;
            if (*(int *)(lVar23 + 0xe4) == 0) {
              func_0x03b38bec();
              lVar23 = *(long *)puVar36;
            }
            puVar2 = PTR_DAT_087a7588;
            unaff_x23 = (long *)puVar6;
            if ((**(long **)(lVar23 + 0xb8) != 0) &&
               (unaff_x22 = *(long **)(**(long **)(lVar23 + 0xb8) + 0x28), unaff_x22 != (long *)0x0)
               ) {
              lVar23 = *unaff_x22;
              uVar32 = (ulong)*(ushort *)(lVar23 + 0x12e);
              if (uVar32 != 0) {
                piVar33 = (int *)(*(long *)(lVar23 + 0xb0) + 8);
                do {
                  if (*(long *)(piVar33 + -2) == *(long *)puVar3) {
                    puVar21 = (undefined8 *)(lVar23 + (long)(*piVar33 + 1) * 0x10 + 0x138);
                    goto LAB_03ed3258;
                  }
                  uVar32 = uVar32 - 1;
                  piVar33 = piVar33 + 4;
                } while (uVar32 != 0);
              }
              puVar21 = (undefined8 *)func_0x03b70e70(unaff_x22,*(long *)puVar3,1);
LAB_03ed3258:
              uStack_d8 = (*(code *)*puVar21)(unaff_x22,puVar21[1]);
              param_6 = (long *)func_0x03b38bf4(*(undefined8 *)(PTR_DAT_08794570 + 0x68),&uStack_d8)
              ;
              param_7 = *(undefined8 *)puVar4;
              func_0x066f76a8(param_5,*(undefined8 *)puVar2);
              if (cRam0000000008d6d55e == '\0') {
                func_0x03b38a70(PTR_DAT_087a6ec0);
                cRam0000000008d6d55e = '\x01';
              }
              lVar23 = *(long *)puVar36;
              if (*(int *)(lVar23 + 0xe4) == 0) {
                func_0x03b38bec();
                lVar23 = *(long *)puVar36;
              }
              puVar3 = PTR_DAT_087a7558;
              unaff_x23 = (long *)puVar2;
              if (**(long **)(lVar23 + 0xb8) != 0) {
                param_6 = (long *)il2cpp_Analytics__GetPlayerBodyPosition();
                param_7 = *(undefined8 *)puVar4;
                func_0x066f76a8(param_5,*(undefined8 *)puVar3);
                if (cRam0000000008d6d55e == '\0') {
                  func_0x03b38a70(PTR_DAT_087a6ec0);
                  cRam0000000008d6d55e = '\x01';
                }
                lVar23 = *(long *)puVar36;
                if (*(int *)(lVar23 + 0xe4) == 0) {
                  func_0x03b38bec();
                  lVar23 = *(long *)puVar36;
                }
                puVar3 = PTR_DAT_087a75c0;
                if (**(long **)(lVar23 + 0xb8) != 0) {
                  param_6 = (long *)il2cpp_Analytics__GetSelectedHero();
                  param_7 = *(undefined8 *)puVar4;
                  func_0x066f76a8(param_5,*(undefined8 *)puVar3);
                  if (cRam0000000008d6d55e == '\0') {
                    func_0x03b38a70(PTR_DAT_087a6ec0);
                    cRam0000000008d6d55e = '\x01';
                  }
                  lVar23 = *(long *)puVar36;
                  if (*(int *)(lVar23 + 0xe4) == 0) {
                    func_0x03b38bec();
                    lVar23 = *(long *)puVar36;
                  }
                  puVar3 = PTR_DAT_087a7568;
                  if (**(long **)(lVar23 + 0xb8) != 0) {
                    uStack_dc = il2cpp_Analytics__GetCashBalance();
                    param_6 = (long *)func_0x03b38bf4(*(undefined8 *)(PTR_DAT_08794570 + 0x48),
                                                      &uStack_dc);
                    param_7 = *(undefined8 *)puVar4;
                    func_0x066f76a8(param_5,*(undefined8 *)puVar3);
                    if (cRam0000000008d6d55e == '\0') {
                      func_0x03b38a70(PTR_DAT_087a6ec0);
                      cRam0000000008d6d55e = '\x01';
                    }
                    lVar23 = *(long *)puVar36;
                    if (*(int *)(lVar23 + 0xe4) == 0) {
                      func_0x03b38bec();
                      lVar23 = *(long *)puVar36;
                    }
                    puVar3 = PTR_DAT_087a75b0;
                    if (**(long **)(lVar23 + 0xb8) != 0) {
                      uStack_e0 = il2cpp_Analytics__GetHardCashBalance();
                      param_6 = (long *)func_0x03b38bf4(*(undefined8 *)(PTR_DAT_08794570 + 0x48),
                                                        &uStack_e0);
                      param_7 = *(undefined8 *)puVar4;
                      func_0x066f76a8(param_5,*(undefined8 *)puVar3);
                      if (cRam0000000008d6d55e == '\0') {
                        func_0x03b38a70(PTR_DAT_087a6ec0);
                        cRam0000000008d6d55e = '\x01';
                      }
                      lVar23 = *(long *)puVar36;
                      if (*(int *)(lVar23 + 0xe4) == 0) {
                        func_0x03b38bec();
                        lVar23 = *(long *)puVar36;
                      }
                      puVar3 = PTR_DAT_087a7540;
                      if (**(long **)(lVar23 + 0xb8) != 0) {
                        uStack_e4 = il2cpp_Analytics__GetToxinBalance();
                        param_6 = (long *)func_0x03b38bf4(*(undefined8 *)(PTR_DAT_08794570 + 0x48),
                                                          &uStack_e4);
                        param_7 = *(undefined8 *)puVar4;
                        func_0x066f76a8(param_5,*(undefined8 *)puVar3);
                        if (cRam0000000008d6d55e == '\0') {
                          func_0x03b38a70(PTR_DAT_087a6ec0);
                          cRam0000000008d6d55e = '\x01';
                        }
                        lVar23 = *(long *)puVar36;
                        if (*(int *)(lVar23 + 0xe4) == 0) {
                          func_0x03b38bec();
                          lVar23 = *(long *)puVar36;
                        }
                        puVar3 = PTR_DAT_087a75a8;
                        if (**(long **)(lVar23 + 0xb8) != 0) {
                          param_6 = (long *)il2cpp_Analytics__GetPlayerTags();
                          param_7 = *(undefined8 *)puVar4;
                          func_0x066f76a8(param_5,*(undefined8 *)puVar3);
                          if (cRam0000000008d6d55e == '\0') {
                            func_0x03b38a70(PTR_DAT_087a6ec0);
                            cRam0000000008d6d55e = '\x01';
                          }
                          lVar23 = *(long *)puVar36;
                          if (*(int *)(lVar23 + 0xe4) == 0) {
                            func_0x03b38bec();
                            lVar23 = *(long *)puVar36;
                          }
                          puVar3 = PTR_DAT_087a7538;
                          if (**(long **)(lVar23 + 0xb8) != 0) {
                            param_6 = (long *)il2cpp_Analytics__GetBattlePassProgression();
                            param_7 = *(undefined8 *)puVar4;
                            func_0x066f76a8(param_5,*(undefined8 *)puVar3);
                            if (cRam0000000008d6d55e == '\0') {
                              func_0x03b38a70(PTR_DAT_087a6ec0);
                              cRam0000000008d6d55e = '\x01';
                            }
                            lVar23 = *(long *)puVar36;
                            if (*(int *)(lVar23 + 0xe4) == 0) {
                              func_0x03b38bec();
                              lVar23 = *(long *)puVar36;
                            }
                            puVar3 = PTR_DAT_087a7518;
                            if ((**(long **)(lVar23 + 0xb8) != 0) &&
                               (unaff_x22 = *(long **)(**(long **)(lVar23 + 0xb8) + 0xa8),
                               unaff_x22 != (long *)0x0)) {
                              lVar23 = *unaff_x22;
                              uVar32 = (ulong)*(ushort *)(lVar23 + 0x12e);
                              if (uVar32 != 0) {
                                piVar33 = (int *)(*(long *)(lVar23 + 0xb0) + 8);
                                do {
                                  if (*(long *)(piVar33 + -2) == *(long *)PTR_DAT_087a7480) {
                                    puVar21 = (undefined8 *)
                                              (lVar23 + (long)(*piVar33 + 2) * 0x10 + 0x138);
                                    goto LAB_03ed3610;
                                  }
                                  uVar32 = uVar32 - 1;
                                  piVar33 = piVar33 + 4;
                                } while (uVar32 != 0);
                              }
                              puVar21 = (undefined8 *)
                                        func_0x03b70e70(unaff_x22,*(long *)PTR_DAT_087a7480,2);
LAB_03ed3610:
                              uStack_e8 = (*(code *)*puVar21)(unaff_x22,puVar21[1]);
                              param_6 = (long *)func_0x03b38bf4(*(undefined8 *)
                                                                 (PTR_DAT_08794570 + 0x48),
                                                                &uStack_e8);
                              param_7 = *(undefined8 *)puVar4;
                              func_0x066f76a8(param_5,*(undefined8 *)puVar3);
                              if (cRam0000000008d6d55e == '\0') {
                                func_0x03b38a70(PTR_DAT_087a6ec0);
                                cRam0000000008d6d55e = '\x01';
                              }
                              lVar23 = *(long *)puVar36;
                              if (*(int *)(lVar23 + 0xe4) == 0) {
                                func_0x03b38bec();
                                lVar23 = *(long *)puVar36;
                              }
                              puVar2 = PTR_DAT_087a7580;
                              puVar3 = PTR_DAT_087a74b8;
                              puVar36 = PTR_DAT_08794570;
                              if ((**(long **)(lVar23 + 0xb8) != 0) &&
                                 (unaff_x22 = *(long **)(**(long **)(lVar23 + 0xb8) + 0xb0),
                                 unaff_x22 != (long *)0x0)) {
                                lVar23 = *unaff_x22;
                                uVar32 = (ulong)*(ushort *)(lVar23 + 0x12e);
                                if (uVar32 != 0) {
                                  piVar33 = (int *)(*(long *)(lVar23 + 0xb0) + 8);
                                  do {
                                    if (*(long *)(piVar33 + -2) == *(long *)PTR_DAT_087a7468) {
                                      puVar21 = (undefined8 *)
                                                (lVar23 + (long)*piVar33 * 0x10 + 0x138);
                                      goto LAB_03ed36fc;
                                    }
                                    uVar32 = uVar32 - 1;
                                    piVar33 = piVar33 + 4;
                                  } while (uVar32 != 0);
                                }
                                puVar21 = (undefined8 *)
                                          func_0x03b70e70(unaff_x22,*(long *)PTR_DAT_087a7468,0);
LAB_03ed36fc:
                                uStack_f0 = (*(code *)*puVar21)(unaff_x22,puVar21[1]);
                                lStack_100 = *(long *)puVar3;
                                puStack_f8 = (undefined8 *)0xffffffffffffffff;
                                param_6 = (long *)func_0x081ade54(&lStack_100,0);
                                param_7 = *(undefined8 *)puVar4;
                                func_0x066f76a8(param_5,*(undefined8 *)puVar2);
                                puVar2 = PTR_DAT_087a7570;
                                unaff_x23 = (long *)puVar3;
                                if ((plVar34 != (long *)0x0) && (plVar34[0xc] != 0)) {
                                  iStack_104 = *(int *)(plVar34[0xc] + 0x10) + -1;
                                  param_6 = (long *)func_0x03b38bf4(*(undefined8 *)(puVar36 + 0x48),
                                                                    &iStack_104);
                                  param_7 = *(undefined8 *)puVar4;
                                  func_0x066f76a8(param_5,*(undefined8 *)puVar2);
                                  puVar3 = PTR_DAT_087a7550;
                                  if (plVar34[0xd] != 0) {
                                    uStack_108 = *(undefined4 *)(plVar34[0xd] + 0x14);
                                    param_6 = (long *)func_0x03b38bf4(*(undefined8 *)
                                                                       (puVar36 + 0x48),&uStack_108)
                                    ;
                                    param_7 = *(undefined8 *)puVar4;
                                    func_0x066f76a8(param_5,*(undefined8 *)puVar3);
                                    puVar3 = PTR_DAT_087a7530;
                                    if (plVar34[0xe] != 0) {
                                      uStack_10c = *(undefined4 *)(plVar34[0xe] + 0x14);
                                      param_6 = (long *)func_0x03b38bf4(*(undefined8 *)
                                                                         (puVar36 + 0x48),
                                                                        &uStack_10c);
                                      param_7 = *(undefined8 *)puVar4;
                                      func_0x066f76a8(param_5,*(undefined8 *)puVar3);
                                      puVar5 = PTR_DAT_087a75b8;
                                      puVar2 = PTR_DAT_087a74f8;
                                      puVar3 = PTR_DAT_087a7438;
                                      if ((plVar34[0x24] != 0) &&
                                         (lVar23 = *(long *)(plVar34[0x24] + 0x10), lVar23 != 0)) {
                                        unaff_x23 = (long *)func_0x066f74cc(lVar23,*(undefined8 *)
                                                                                    PTR_DAT_087a7438
                                                                           );
                                        lVar23 = *(long *)puVar2;
                                        puStack_118 = puVar22;
                                        if (*(int *)(lVar23 + 0xe4) == 0) {
                                          func_0x03b38bec(lVar23);
                                          lVar23 = *(long *)puVar2;
                                        }
                                        unaff_x28 = PTR_DAT_087a7448;
                                        puVar21 = *(undefined8 **)(lVar23 + 0xb8);
                                        lVar29 = puVar21[1];
                                        unaff_x22 = *(long **)puVar5;
                                        if (lVar29 == 0) {
                                          if (*(int *)(lVar23 + 0xe4) == 0) {
                                            func_0x03b38bec(lVar23);
                                            puVar21 = *(undefined8 **)(*(long *)puVar2 + 0xb8);
                                          }
                                          uVar20 = *puVar21;
                                          lVar29 = func_0x03b38d08(*(undefined8 *)PTR_DAT_087a7458);
                                          func_0x04fff658(lVar29,uVar20,
                                                          *(undefined8 *)PTR_DAT_087a74c0,0);
                                          plVar34 = (long *)(*(long *)(*(long *)puVar2 + 0xb8) + 8);
                                          *plVar34 = lVar29;
                                          uVar20 = 0x3ed38ac;
                                          puVar8 = auStack_120;
                                          goto SUB_03b38a1c;
                                        }
                                        param_6 = *(long **)PTR_DAT_087a7448;
                                        uVar13 = func_0x04a59cec(unaff_x23,lVar29);
                                        unaff_x27 = puVar3;
                                        if (plVar34[0x24] != 0) {
                                          unaff_x23 = (long *)(ulong)uVar13;
                                          lVar23 = *(long *)(plVar34[0x24] + 0x38);
                                          if (lVar23 != 0) {
                                            lVar29 = func_0x066f74cc(lVar23,*(undefined8 *)puVar3);
                                            lVar23 = *(long *)puVar2;
                                            if (*(int *)(lVar23 + 0xe4) == 0) {
                                              func_0x03b38bec(lVar23);
                                              lVar23 = *(long *)puVar2;
                                            }
                                            puVar21 = *(undefined8 **)(lVar23 + 0xb8);
                                            puVar22 = (undefined *)puVar21[2];
                                            if (puVar22 == (undefined *)0x0) {
                                              if (*(int *)(lVar23 + 0xe4) == 0) {
                                                func_0x03b38bec(lVar23);
                                                puVar21 = *(undefined8 **)(*(long *)puVar2 + 0xb8);
                                              }
                                              uVar20 = *puVar21;
                                              lVar29 = func_0x03b38d08(*(undefined8 *)
                                                                        PTR_DAT_087a7458);
                                              func_0x04fff658(lVar29,uVar20,
                                                              *(undefined8 *)PTR_DAT_087a74c8,0);
                                              plVar34 = (long *)(*(long *)(*(long *)puVar2 + 0xb8) +
                                                                0x10);
                                              *plVar34 = lVar29;
                                              uVar20 = 0x3ed395c;
                                              puVar8 = auStack_120;
                                              goto SUB_03b38a1c;
                                            }
                                            iVar12 = func_0x04a59cec(lVar29,puVar22,
                                                                     *(undefined8 *)unaff_x28);
                                            lStack_100 = CONCAT44(lStack_100._4_4_,iVar12 + uVar13);
                                            param_6 = (long *)func_0x03b38bf4(*(undefined8 *)
                                                                               (puVar36 + 0x48),
                                                                              &lStack_100);
                                            param_7 = *(undefined8 *)puVar4;
                                            func_0x066f76a8(param_5,unaff_x22);
                                            puVar5 = PTR_DAT_0879d050;
                                            if ((plVar34[0x24] != 0) &&
                                               (lVar23 = *(long *)(plVar34[0x24] + 0x18),
                                               lVar23 != 0)) {
                                              unaff_x23 = (long *)func_0x066f74cc(lVar23,*(
                                                  undefined8 *)puVar3);
                                              lVar23 = *(long *)puVar2;
                                              if (*(int *)(lVar23 + 0xe4) == 0) {
                                                func_0x03b38bec(lVar23);
                                                lVar23 = *(long *)puVar2;
                                              }
                                              puVar21 = *(undefined8 **)(lVar23 + 0xb8);
                                              unaff_x22 = *(long **)puVar5;
                                              lVar29 = puVar21[3];
                                              if (lVar29 == 0) {
                                                if (*(int *)(lVar23 + 0xe4) == 0) {
                                                  func_0x03b38bec(lVar23);
                                                  puVar21 = *(undefined8 **)(*(long *)puVar2 + 0xb8)
                                                  ;
                                                }
                                                uVar20 = *puVar21;
                                                lVar29 = func_0x03b38d08(*(undefined8 *)
                                                                          PTR_DAT_087a7458);
                                                func_0x04fff658(lVar29,uVar20,
                                                                *(undefined8 *)PTR_DAT_087a74d0,0);
                                                plVar34 = (long *)(*(long *)(*(long *)puVar2 + 0xb8)
                                                                  + 0x18);
                                                *plVar34 = lVar29;
                                                uVar20 = 0x3ed3a48;
                                                puVar8 = auStack_120;
                                                goto SUB_03b38a1c;
                                              }
                                              uVar14 = func_0x04a59cec(unaff_x23,lVar29,
                                                                       *(undefined8 *)unaff_x28);
                                              lStack_100 = CONCAT44(lStack_100._4_4_,uVar14);
                                              param_6 = (long *)func_0x03b38bf4(*(undefined8 *)
                                                                                 (puVar36 + 0x48),
                                                                                &lStack_100);
                                              param_7 = *(undefined8 *)puVar4;
                                              func_0x066f76a8(param_5,unaff_x22);
                                              puVar5 = PTR_DAT_087a7548;
                                              if ((plVar34[0x24] != 0) &&
                                                 (lVar23 = *(long *)(plVar34[0x24] + 0x20),
                                                 lVar23 != 0)) {
                                                unaff_x23 = (long *)func_0x066f74cc(lVar23,*(
                                                  undefined8 *)puVar3);
                                                lVar23 = *(long *)puVar2;
                                                if (*(int *)(lVar23 + 0xe4) == 0) {
                                                  func_0x03b38bec(lVar23);
                                                  lVar23 = *(long *)puVar2;
                                                }
                                                puVar21 = *(undefined8 **)(lVar23 + 0xb8);
                                                unaff_x22 = *(long **)puVar5;
                                                lVar29 = puVar21[4];
                                                if (lVar29 == 0) {
                                                  if (*(int *)(lVar23 + 0xe4) == 0) {
                                                    func_0x03b38bec(lVar23);
                                                    puVar21 = *(undefined8 **)
                                                               (*(long *)puVar2 + 0xb8);
                                                  }
                                                  uVar20 = *puVar21;
                                                  lVar29 = func_0x03b38d08(*(undefined8 *)
                                                                            PTR_DAT_087a7458);
                                                  func_0x04fff658(lVar29,uVar20,
                                                                  *(undefined8 *)PTR_DAT_087a74d8,0)
                                                  ;
                                                  plVar34 = (long *)(*(long *)(*(long *)puVar2 +
                                                                              0xb8) + 0x20);
                                                  *plVar34 = lVar29;
                                                  uVar20 = 0x3ed3b28;
                                                  puVar8 = auStack_120;
                                                  goto SUB_03b38a1c;
                                                }
                                                uVar14 = func_0x04a59cec(unaff_x23,lVar29,
                                                                         *(undefined8 *)unaff_x28);
                                                lStack_100 = CONCAT44(lStack_100._4_4_,uVar14);
                                                param_6 = (long *)func_0x03b38bf4(*(undefined8 *)
                                                                                   (puVar36 + 0x48),
                                                                                  &lStack_100);
                                                param_7 = *(undefined8 *)puVar4;
                                                func_0x066f76a8(param_5,unaff_x22);
                                                puVar5 = PTR_DAT_087a7520;
                                                if ((plVar34[0x24] != 0) &&
                                                   (lVar23 = *(long *)(plVar34[0x24] + 0x28),
                                                   lVar23 != 0)) {
                                                  unaff_x23 = (long *)func_0x066f74cc(lVar23,*(
                                                  undefined8 *)puVar3);
                                                  lVar23 = *(long *)puVar2;
                                                  if (*(int *)(lVar23 + 0xe4) == 0) {
                                                    func_0x03b38bec(lVar23);
                                                    lVar23 = *(long *)puVar2;
                                                  }
                                                  puVar21 = *(undefined8 **)(lVar23 + 0xb8);
                                                  unaff_x22 = *(long **)puVar5;
                                                  lVar29 = puVar21[5];
                                                  if (lVar29 == 0) {
                                                    if (*(int *)(lVar23 + 0xe4) == 0) {
                                                      func_0x03b38bec(lVar23);
                                                      puVar21 = *(undefined8 **)
                                                                 (*(long *)puVar2 + 0xb8);
                                                    }
                                                    uVar20 = *puVar21;
                                                    lVar29 = func_0x03b38d08(*(undefined8 *)
                                                                              PTR_DAT_087a7458);
                                                    func_0x04fff658(lVar29,uVar20,
                                                                    *(undefined8 *)PTR_DAT_087a74e0,
                                                                    0);
                                                    plVar34 = (long *)(*(long *)(*(long *)puVar2 +
                                                                                0xb8) + 0x28);
                                                    *plVar34 = lVar29;
                                                    uVar20 = 0x3ed3c08;
                                                    puVar8 = auStack_120;
                                                    goto SUB_03b38a1c;
                                                  }
                                                  uVar14 = func_0x04a59cec(unaff_x23,lVar29,
                                                                           *(undefined8 *)unaff_x28)
                                                  ;
                                                  lStack_100 = CONCAT44(lStack_100._4_4_,uVar14);
                                                  param_6 = (long *)func_0x03b38bf4(*(undefined8 *)
                                                                                     (puVar36 + 0x48
                                                                                     ),&lStack_100);
                                                  param_7 = *(undefined8 *)puVar4;
                                                  func_0x066f76a8(param_5,unaff_x22);
                                                  puVar5 = PTR_DAT_087a7560;
                                                  if ((plVar34[0x24] != 0) &&
                                                     (lVar23 = *(long *)(plVar34[0x24] + 0x30),
                                                     lVar23 != 0)) {
                                                    unaff_x23 = (long *)func_0x066f74cc(lVar23,*(
                                                  undefined8 *)puVar3);
                                                  lVar23 = *(long *)puVar2;
                                                  if (*(int *)(lVar23 + 0xe4) == 0) {
                                                    func_0x03b38bec(lVar23);
                                                    lVar23 = *(long *)puVar2;
                                                  }
                                                  puVar21 = *(undefined8 **)(lVar23 + 0xb8);
                                                  unaff_x22 = *(long **)puVar5;
                                                  lVar29 = puVar21[6];
                                                  if (lVar29 == 0) {
                                                    if (*(int *)(lVar23 + 0xe4) == 0) {
                                                      func_0x03b38bec(lVar23);
                                                      puVar21 = *(undefined8 **)
                                                                 (*(long *)puVar2 + 0xb8);
                                                    }
                                                    uVar20 = *puVar21;
                                                    lVar29 = func_0x03b38d08(*(undefined8 *)
                                                                              PTR_DAT_087a7458);
                                                    func_0x04fff658(lVar29,uVar20,
                                                                    *(undefined8 *)PTR_DAT_087a74e8,
                                                                    0);
                                                    plVar34 = (long *)(*(long *)(*(long *)puVar2 +
                                                                                0xb8) + 0x30);
                                                    *plVar34 = lVar29;
                                                    uVar20 = 0x3ed3ce8;
                                                    puVar8 = auStack_120;
                                                    goto SUB_03b38a1c;
                                                  }
                                                  uVar14 = func_0x04a59cec(unaff_x23,lVar29,
                                                                           *(undefined8 *)unaff_x28)
                                                  ;
                                                  lStack_100 = CONCAT44(lStack_100._4_4_,uVar14);
                                                  param_6 = (long *)func_0x03b38bf4(*(undefined8 *)
                                                                                     (puVar36 + 0x48
                                                                                     ),&lStack_100);
                                                  param_7 = *(undefined8 *)puVar4;
                                                  func_0x066f76a8(param_5,unaff_x22);
                                                  puVar6 = puStack_118;
                                                  puVar5 = PTR_DAT_087a7510;
                                                  puVar3 = PTR_DAT_087a6ec0;
                                                  if (plVar34[0xf] != 0) {
                                                    lVar23 = *(long *)puVar2;
                                                    unaff_x22 = *(long **)(plVar34[0xf] + 0x10);
                                                    if (*(int *)(lVar23 + 0xe4) == 0) {
                                                      func_0x03b38bec();
                                                      lVar23 = *(long *)puVar2;
                                                    }
                                                    puVar36 = PTR_DAT_087a7440;
                                                    puVar21 = *(undefined8 **)(lVar23 + 0xb8);
                                                    lVar29 = puVar21[7];
                                                    unaff_x23 = *(long **)puVar5;
                                                    if (lVar29 == 0) {
                                                      if (*(int *)(lVar23 + 0xe4) == 0) {
                                                        func_0x03b38bec();
                                                        puVar21 = *(undefined8 **)
                                                                   (*(long *)puVar2 + 0xb8);
                                                      }
                                                      uVar20 = *puVar21;
                                                      lVar29 = func_0x03b38d08(*(undefined8 *)
                                                                                PTR_DAT_087a7450);
                                                      func_0x04fff658(lVar29,uVar20,
                                                                      *(undefined8 *)
                                                                       PTR_DAT_087a74f0,0);
                                                      plVar34 = (long *)(*(long *)(*(long *)puVar2 +
                                                                                  0xb8) + 0x38);
                                                      *plVar34 = lVar29;
                                                      uVar20 = 0x3ed3dc4;
                                                      goto SUB_03b38a1c;
                                                    }
                                                    uVar14 = func_0x04a59cec(unaff_x22,lVar29,
                                                                             *(undefined8 *)
                                                                              PTR_DAT_087a7440);
                                                    puVar22 = PTR_DAT_08794570;
                                                    lStack_100 = CONCAT44(lStack_100._4_4_,uVar14);
                                                    param_6 = (long *)func_0x03b38bf4(*(undefined8 *
                                                                                       )(
                                                  PTR_DAT_08794570 + 0x48),&lStack_100);
                                                  param_7 = *(undefined8 *)puVar4;
                                                  func_0x066f76a8(param_5,unaff_x23);
                                                  puVar2 = PTR_DAT_087a7598;
                                                  unaff_x27 = puVar6;
                                                  unaff_x28 = puVar3;
                                                  if (plVar34[0x10] != 0) {
                                                    uStack_d0 = CONCAT44(uStack_d0._4_4_,
                                                                         *(undefined4 *)
                                                                          (plVar34[0x10] + 0x24));
                                                    param_6 = (long *)func_0x03b38bf4(*(undefined8 *
                                                                                       )(puVar22 +
                                                                                        0x48),&
                                                  uStack_d0);
                                                  param_7 = *(undefined8 *)puVar4;
                                                  func_0x066f76a8(param_5,*(undefined8 *)puVar2);
                                                  lVar29 = 0x8d6d000;
                                                  if (*(int *)(*(long *)puVar3 + 0xe4) == 0) {
                                                    func_0x03b38bec();
                                                  }
                                                  if (cRam0000000008d6d55e == '\0') {
                                                    func_0x03b38a70(PTR_DAT_087a6ec0);
                                                    cRam0000000008d6d55e = '\x01';
                                                  }
                                                  lVar23 = *(long *)puVar3;
                                                  if (*(int *)(lVar23 + 0xe4) == 0) {
                                                    func_0x03b38bec();
                                                    lVar23 = *(long *)puVar3;
                                                  }
                                                  puVar2 = PTR_DAT_087a75e0;
                                                  if (**(long **)(lVar23 + 0xb8) != 0) {
                                                    plVar17 = *(long **)(**(long **)(lVar23 + 0xb8)
                                                                        + 0xb8);
                                                    unaff_x22 = (long *)0x0;
                                                    if (plVar17 != (long *)0x0) {
                                                      lVar23 = *plVar17;
                                                      uVar32 = (ulong)*(ushort *)(lVar23 + 0x12e);
                                                      if (uVar32 != 0) {
                                                        piVar33 = (int *)(*(long *)(lVar23 + 0xb0) +
                                                                         8);
                                                        do {
                                                          if (*(long *)(piVar33 + -2) ==
                                                              *(long *)PTR_DAT_087a7460) {
                                                            puVar21 = (undefined8 *)
                                                                      (lVar23 + (long)*piVar33 *
                                                                                0x10 + 0x138);
                                                            plVar18 = param_6;
                                                            goto LAB_03ed3ef0;
                                                          }
                                                          uVar32 = uVar32 - 1;
                                                          piVar33 = piVar33 + 4;
                                                        } while (uVar32 != 0);
                                                      }
                                                      plVar18 = (long *)0x0;
                                                      puVar21 = (undefined8 *)
                                                                func_0x03b70e70(plVar17);
LAB_03ed3ef0:
                                                      param_6 = (long *)(*(code *)*puVar21)(plVar17,
                                                  puVar21[1]);
                                                  plVar17 = *(long **)puVar2;
                                                  unaff_x22 = plVar17;
                                                  if (param_6 == (long *)0x0) {
                                                    param_6 = plVar18;
                                                    if (*(int *)(*(long *)puVar3 + 0xe4) == 0) {
                                                      func_0x03b38bec();
                                                      param_6 = plVar18;
                                                    }
                                                    if (cRam0000000008d6d55e == '\0') {
                                                      func_0x03b38a70(PTR_DAT_087a6ec0);
                                                      cRam0000000008d6d55e = '\x01';
                                                    }
                                                    lVar23 = *(long *)puVar3;
                                                    if (*(int *)(lVar23 + 0xe4) == 0) {
                                                      func_0x03b38bec();
                                                      lVar23 = *(long *)puVar3;
                                                    }
                                                    if ((**(long **)(lVar23 + 0xb8) == 0) ||
                                                       (unaff_x23 = *(long **)(**(long **)(lVar23 + 
                                                  0xb8) + 0xf0), unaff_x23 == (long *)0x0))
                                                  goto LAB_03ed45f0;
                                                  lVar23 = *unaff_x23;
                                                  uVar32 = (ulong)*(ushort *)(lVar23 + 0x12e);
                                                  if (uVar32 != 0) {
                                                    piVar33 = (int *)(*(long *)(lVar23 + 0xb0) + 8);
                                                    do {
                                                      if (*(long *)(piVar33 + -2) ==
                                                          *(long *)PTR_DAT_087a74a0) {
                                                        puVar21 = (undefined8 *)
                                                                  (lVar23 + (long)*piVar33 * 0x10 +
                                                                  0x138);
                                                        goto LAB_03ed3fac;
                                                      }
                                                      uVar32 = uVar32 - 1;
                                                      piVar33 = piVar33 + 4;
                                                    } while (uVar32 != 0);
                                                  }
                                                  puVar21 = (undefined8 *)
                                                            func_0x03b70e70(unaff_x23,
                                                                            *(long *)
                                                  PTR_DAT_087a74a0,0);
LAB_03ed3fac:
                                                  param_6 = (long *)(*(code *)*puVar21)(unaff_x23,
                                                                                        puVar21[1]);
                                                  }
                                                  param_7 = *(undefined8 *)puVar4;
                                                  func_0x066f76a8(param_5,plVar17);
                                                  puVar2 = PTR_DAT_087a75d0;
                                                  if (plVar34[0x1f] != 0) {
                                                    lStack_100 = CONCAT44(lStack_100._4_4_,
                                                                          *(undefined4 *)
                                                                           (plVar34[0x1f] + 0x24));
                                                    param_6 = (long *)func_0x03b38bf4(*(undefined8 *
                                                                                       )(puVar22 +
                                                                                        0x48),&
                                                  lStack_100);
                                                  param_7 = *(undefined8 *)puVar4;
                                                  func_0x066f76a8(param_5,*(undefined8 *)puVar2);
                                                  if (*(int *)(*(long *)puVar3 + 0xe4) == 0) {
                                                    func_0x03b38bec();
                                                  }
                                                  if (cRam0000000008d6d55e == '\0') {
                                                    func_0x03b38a70(PTR_DAT_087a6ec0);
                                                    cRam0000000008d6d55e = '\x01';
                                                  }
                                                  lVar23 = *(long *)puVar3;
                                                  if (*(int *)(lVar23 + 0xe4) == 0) {
                                                    func_0x03b38bec();
                                                    lVar23 = *(long *)puVar3;
                                                  }
                                                  puVar2 = PTR_DAT_087a7528;
                                                  if (**(long **)(lVar23 + 0xb8) != 0) {
                                                    plVar18 = *(long **)(**(long **)(lVar23 + 0xb8)
                                                                        + 0xd0);
                                                    plVar34 = (long *)0x0;
                                                    if (plVar18 != (long *)0x0) {
                                                      lVar23 = *plVar18;
                                                      uVar32 = (ulong)*(ushort *)(lVar23 + 0x12e);
                                                      if (uVar32 != 0) {
                                                        piVar33 = (int *)(*(long *)(lVar23 + 0xb0) +
                                                                         8);
                                                        do {
                                                          if (*(long *)(piVar33 + -2) ==
                                                              *(long *)PTR_DAT_087a7478) {
                                                            puVar21 = (undefined8 *)
                                                                      (lVar23 + (long)*piVar33 *
                                                                                0x10 + 0x138);
                                                            goto LAB_03ed40b4;
                                                          }
                                                          uVar32 = uVar32 - 1;
                                                          piVar33 = piVar33 + 4;
                                                        } while (uVar32 != 0);
                                                      }
                                                      param_6 = (long *)0x0;
                                                      puVar21 = (undefined8 *)
                                                                func_0x03b70e70(plVar18);
LAB_03ed40b4:
                                                      uVar32 = (*(code *)*puVar21)(plVar18,puVar21[1
                                                  ]);
                                                  plVar34 = *(long **)puVar2;
                                                  if ((uVar32 & 1) == 0) {
                                                    if (*(int *)(*(long *)puVar3 + 0xe4) == 0) {
                                                      func_0x03b38bec();
                                                    }
                                                    if (cRam0000000008d6d55e == '\0') {
                                                      func_0x03b38a70(PTR_DAT_087a6ec0);
                                                      cRam0000000008d6d55e = '\x01';
                                                    }
                                                    lVar23 = *(long *)puVar3;
                                                    if (*(int *)(lVar23 + 0xe4) == 0) {
                                                      func_0x03b38bec();
                                                      lVar23 = *(long *)puVar3;
                                                    }
                                                    if ((**(long **)(lVar23 + 0xb8) != 0) &&
                                                       (unaff_x22 = *(long **)(**(long **)(lVar23 + 
                                                  0xb8) + 0xd8), unaff_x22 != (long *)0x0)) {
                                                    lVar23 = *unaff_x22;
                                                    uVar32 = (ulong)*(ushort *)(lVar23 + 0x12e);
                                                    if (uVar32 != 0) {
                                                      piVar33 = (int *)(*(long *)(lVar23 + 0xb0) + 8
                                                                       );
                                                      do {
                                                        if (*(long *)(piVar33 + -2) ==
                                                            *(long *)PTR_DAT_087a7498) {
                                                          puVar21 = (undefined8 *)
                                                                    (lVar23 + (long)*piVar33 * 0x10
                                                                    + 0x138);
                                                          goto LAB_03ed4178;
                                                        }
                                                        uVar32 = uVar32 - 1;
                                                        piVar33 = piVar33 + 4;
                                                      } while (uVar32 != 0);
                                                    }
                                                    param_6 = (long *)0x0;
                                                    puVar21 = (undefined8 *)
                                                              func_0x03b70e70(unaff_x22);
LAB_03ed4178:
                                                    plVar17 = (long *)(*(code *)*puVar21)(unaff_x22,
                                                                                          puVar21[1]
                                                                                         );
                                                    if (plVar17 != (long *)0x0) {
                                                      lVar23 = *plVar17;
                                                      uVar32 = (ulong)*(ushort *)(lVar23 + 0x12e);
                                                      if (uVar32 != 0) {
                                                        piVar33 = (int *)(*(long *)(lVar23 + 0xb0) +
                                                                         8);
                                                        do {
                                                          if (*(long *)(piVar33 + -2) ==
                                                              *(long *)PTR_DAT_087a7490) {
                                                            puVar21 = (undefined8 *)
                                                                      (lVar23 + (long)*piVar33 *
                                                                                0x10 + 0x138);
                                                            goto LAB_03ed41e0;
                                                          }
                                                          uVar32 = uVar32 - 1;
                                                          piVar33 = piVar33 + 4;
                                                        } while (uVar32 != 0);
                                                      }
                                                      puVar21 = (undefined8 *)
                                                                func_0x03b70e70(plVar17,*(long *)
                                                  PTR_DAT_087a7490,0);
LAB_03ed41e0:
                                                  fVar38 = (float)(*(code *)*puVar21)(plVar17,
                                                  puVar21[1]);
                                                  bVar28 = 0.0 < fVar38;
                                                  goto LAB_03ed41f4;
                                                  }
                                                  }
                                                  }
                                                  else {
                                                    bVar28 = true;
LAB_03ed41f4:
                                                    uStack_d0 = CONCAT71(uStack_d0._1_7_,bVar28);
                                                    param_6 = (long *)func_0x03b38bf4(*(undefined8 *
                                                                                       )(puVar22 +
                                                                                        0x28),&
                                                  uStack_d0);
                                                  param_7 = *(undefined8 *)puVar4;
                                                  func_0x066f76a8(param_5,plVar34);
                                                  if (*(int *)(*(long *)puVar3 + 0xe4) == 0) {
                                                    func_0x03b38bec();
                                                  }
                                                  if (cRam0000000008d6d55e == '\0') {
                                                    func_0x03b38a70(PTR_DAT_087a6ec0);
                                                    cRam0000000008d6d55e = '\x01';
                                                  }
                                                  lVar23 = *(long *)puVar3;
                                                  if (*(int *)(lVar23 + 0xe4) == 0) {
                                                    func_0x03b38bec();
                                                    lVar23 = *(long *)puVar3;
                                                  }
                                                  puVar2 = PTR_DAT_0879d398;
                                                  unaff_x22 = plVar17;
                                                  if (**(long **)(lVar23 + 0xb8) != 0) {
                                                    plVar34 = *(long **)(**(long **)(lVar23 + 0xb8)
                                                                        + 0xe0);
                                                    lVar23 = *(long *)PTR_DAT_0879d398;
                                                    if (*(int *)(lVar23 + 0xe4) == 0) {
                                                      func_0x03b38bec();
                                                      lVar23 = *(long *)puVar2;
                                                    }
                                                    puVar2 = PTR_DAT_087a75d8;
                                                    if (plVar34 != (long *)0x0) {
                                                      lVar30 = *plVar34;
                                                      uVar32 = (ulong)*(ushort *)(lVar30 + 0x12e);
                                                      unaff_x22 = *(long **)(*(long *)(lVar23 + 0xb8
                                                                                      ) + 0x18);
                                                      if (uVar32 != 0) {
                                                        piVar33 = (int *)(*(long *)(lVar30 + 0xb0) +
                                                                         8);
                                                        do {
                                                          if (*(long *)(piVar33 + -2) ==
                                                              *(long *)PTR_DAT_087a74a8) {
                                                            puVar21 = (undefined8 *)
                                                                      (lVar30 + (long)(*piVar33 + 2)
                                                                                * 0x10 + 0x138);
                                                            goto LAB_03ed42f0;
                                                          }
                                                          uVar32 = uVar32 - 1;
                                                          piVar33 = piVar33 + 4;
                                                        } while (uVar32 != 0);
                                                      }
                                                      puVar21 = (undefined8 *)
                                                                func_0x03b70e70(plVar34,*(long *)
                                                  PTR_DAT_087a74a8,2);
LAB_03ed42f0:
                                                  uVar14 = (*(code *)*puVar21)(plVar34,unaff_x22,
                                                                               puVar21[1]);
                                                  lStack_100 = CONCAT44(lStack_100._4_4_,uVar14);
                                                  param_6 = (long *)func_0x03b38bf4(*(undefined8 *)
                                                                                     (puVar22 + 0x48
                                                                                     ),&lStack_100);
                                                  param_7 = *(undefined8 *)puVar4;
                                                  func_0x066f76a8(param_5,*(undefined8 *)puVar2);
                                                  if (cRam0000000008d6d55e == '\0') {
                                                    func_0x03b38a70(PTR_DAT_087a6ec0);
                                                    cRam0000000008d6d55e = '\x01';
                                                  }
                                                  lVar23 = *(long *)puVar3;
                                                  if (*(int *)(lVar23 + 0xe4) == 0) {
                                                    func_0x03b38bec();
                                                    lVar23 = *(long *)puVar3;
                                                  }
                                                  puVar2 = PTR_DAT_087a7500;
                                                  if ((**(long **)(lVar23 + 0xb8) != 0) &&
                                                     (plVar34 = *(long **)(**(long **)(lVar23 + 0xb8
                                                                                      ) + 0xe8),
                                                     plVar34 != (long *)0x0)) {
                                                    lVar23 = *plVar34;
                                                    uVar32 = (ulong)*(ushort *)(lVar23 + 0x12e);
                                                    if (uVar32 != 0) {
                                                      piVar33 = (int *)(*(long *)(lVar23 + 0xb0) + 8
                                                                       );
                                                      do {
                                                        if (*(long *)(piVar33 + -2) ==
                                                            *(long *)PTR_DAT_087a74b0) {
                                                          puVar21 = (undefined8 *)
                                                                    (lVar23 + (long)(*piVar33 + 4) *
                                                                              0x10 + 0x138);
                                                          goto LAB_03ed43cc;
                                                        }
                                                        uVar32 = uVar32 - 1;
                                                        piVar33 = piVar33 + 4;
                                                      } while (uVar32 != 0);
                                                    }
                                                    puVar21 = (undefined8 *)
                                                              func_0x03b70e70(plVar34,*(long *)
                                                  PTR_DAT_087a74b0,4);
LAB_03ed43cc:
                                                  param_6 = (long *)(*(code *)*puVar21)(plVar34,
                                                  puVar21[1]);
                                                  param_7 = *(undefined8 *)puVar4;
                                                  func_0x066f76a8(param_5,*(undefined8 *)puVar2);
                                                  if (cRam0000000008d6d55e == '\0') {
                                                    func_0x03b38a70(PTR_DAT_087a6ec0);
                                                    cRam0000000008d6d55e = '\x01';
                                                  }
                                                  lVar23 = *(long *)puVar3;
                                                  if (*(int *)(lVar23 + 0xe4) == 0) {
                                                    func_0x03b38bec();
                                                    lVar23 = *(long *)puVar3;
                                                  }
                                                  puVar2 = PTR_DAT_087a7470;
                                                  if ((**(long **)(lVar23 + 0xb8) != 0) &&
                                                     (plVar34 = *(long **)(**(long **)(lVar23 + 0xb8
                                                                                      ) + 0x30),
                                                     plVar34 != (long *)0x0)) {
                                                    lVar23 = *plVar34;
                                                    uVar32 = (ulong)*(ushort *)(lVar23 + 0x12e);
                                                    if (uVar32 != 0) {
                                                      piVar33 = (int *)(*(long *)(lVar23 + 0xb0) + 8
                                                                       );
                                                      do {
                                                        if (*(long *)(piVar33 + -2) ==
                                                            *(long *)PTR_DAT_087a7470) {
                                                          puVar21 = (undefined8 *)
                                                                    (lVar23 + (long)*piVar33 * 0x10
                                                                    + 0x138);
                                                          goto LAB_03ed4484;
                                                        }
                                                        uVar32 = uVar32 - 1;
                                                        piVar33 = piVar33 + 4;
                                                      } while (uVar32 != 0);
                                                    }
                                                    param_6 = (long *)0x0;
                                                    puVar21 = (undefined8 *)func_0x03b70e70(plVar34)
                                                    ;
LAB_03ed4484:
                                                    uVar32 = (*(code *)*puVar21)(plVar34,puVar21[1])
                                                    ;
                                                    if ((uVar32 & 1) == 0) {
LAB_03ed4560:
                                                      puVar3 = PTR_DAT_087a7370;
                                                      puVar22 = PTR_DAT_08794b88;
                                                      puVar36 = PTR_DAT_08794b80;
                                                      if (puVar6 == (undefined *)0x0) {
                                                        return param_5;
                                                      }
                                                      func_0x066f7adc(&uStack_c0,puVar6,
                                                                      *(undefined8 *)
                                                                       PTR_DAT_08794b78);
                                                      lStack_100 = 0;
                                                      puStack_f8 = &uStack_c0;
                                                      while (uVar32 = func_0x06951f68(&uStack_c0,
                                                                                      *(undefined8 *
                                                                                       )puVar22),
                                                            (uVar32 & 1) != 0) {
                                                        func_0x066f9288(param_5,uStack_b0,uStack_a8,
                                                                        *(undefined8 *)puVar3);
                                                      }
                                                      func_0x06952088(&uStack_c0,
                                                                      *(undefined8 *)puVar36);
                                                      return param_5;
                                                    }
                                                    if (*(int *)(*(long *)puVar3 + 0xe4) == 0) {
                                                      func_0x03b38bec();
                                                    }
                                                    if (cRam0000000008d6d55e == '\0') {
                                                      func_0x03b38a70(PTR_DAT_087a6ec0);
                                                      cRam0000000008d6d55e = '\x01';
                                                    }
                                                    lVar23 = *(long *)puVar3;
                                                    if (*(int *)(lVar23 + 0xe4) == 0) {
                                                      func_0x03b38bec();
                                                      lVar23 = *(long *)puVar3;
                                                    }
                                                    if (**(long **)(lVar23 + 0xb8) != 0) {
                                                      plVar17 = *(long **)(**(long **)(lVar23 + 0xb8
                                                                                      ) + 0x30);
                                                      plVar34 = (long *)0x0;
                                                      if (plVar17 != (long *)0x0) {
                                                        lVar29 = *plVar17;
                                                        uVar32 = (ulong)*(ushort *)(lVar29 + 0x12e);
                                                        if (uVar32 != 0) {
                                                          piVar33 = (int *)(*(long *)(lVar29 + 0xb0)
                                                                           + 8);
                                                          do {
                                                            if (*(long *)(piVar33 + -2) ==
                                                                *(long *)puVar2) {
                                                              puVar21 = (undefined8 *)
                                                                        (lVar29 + (long)(*piVar33 +
                                                                                        1) * 0x10 +
                                                                        0x138);
                                                              goto LAB_03ed4538;
                                                            }
                                                            uVar32 = uVar32 - 1;
                                                            piVar33 = piVar33 + 4;
                                                          } while (uVar32 != 0);
                                                        }
                                                        puVar21 = (undefined8 *)
                                                                  func_0x03b70e70(plVar17,*(long *)
                                                  puVar2,1);
LAB_03ed4538:
                                                  uVar20 = (*(code *)*puVar21)(plVar17,puVar21[1]);
                                                  func_0x066f76a8(param_5,*(undefined8 *)
                                                                           PTR_DAT_087a7578,uVar20,
                                                                  *(undefined8 *)puVar4);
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
  auVar39 = func_0x03b38d18();
  uVar20 = auVar39._0_8_;
  if (auVar39._8_4_ == 1) {
    plVar17 = (long *)func_0x0825eb20(uVar20);
    lVar23 = *plVar17;
    lStack_100 = lVar23;
    func_0x0825eb30();
    func_0x06952088(puStack_f8,*plVar34);
    if (lVar23 == 0) {
      return param_5;
    }
    uVar20 = func_0x03b38d10(lVar23);
  }
  func_0x03690794(&lStack_100);
  func_0x03c2743c(uVar20);
  plVar17 = (long *)func_0x03690690();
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
  puVar3 = PTR_DAT_087a75e8;
  plVar18 = (long *)plVar17[9];
  if (plVar18 != (long *)0x0) {
    lVar23 = *plVar18;
    uVar32 = (ulong)*(ushort *)(lVar23 + 0x12e);
    if (uVar32 != 0) {
      piVar33 = (int *)(*(long *)(lVar23 + 0xb0) + 8);
      do {
        if (*(long *)(piVar33 + -2) == *(long *)PTR_DAT_087a75e8) {
          puVar21 = (undefined8 *)(lVar23 + (long)(*piVar33 + 6) * 0x10 + 0x138);
          goto LAB_03ed4740;
        }
        uVar32 = uVar32 - 1;
        piVar33 = piVar33 + 4;
      } while (uVar32 != 0);
    }
    param_6 = (long *)0x6;
    puVar21 = (undefined8 *)func_0x03b70e70(plVar18);
LAB_03ed4740:
    uVar32 = (*(code *)*puVar21)(plVar18,puVar21[1]);
    plVar34 = (long *)puVar3;
    if ((uVar32 & 1) == 0) {
      plVar19 = (long *)func_0x03b38d08(*(undefined8 *)PTR_DAT_087949e8);
      func_0x066f6910(plVar19,*(undefined8 *)PTR_DAT_087949e0);
      plVar18 = (long *)PTR_DAT_08794570;
      uStack_154 = 0;
      uVar20 = func_0x03b38bf4(*(undefined8 *)(PTR_DAT_08794570 + 0x48),&uStack_154);
      puVar21 = (undefined8 *)PTR_DAT_08794a00;
      plVar17 = (long *)0x0;
      if (plVar19 != (long *)0x0) {
        func_0x066f76a8(plVar19,*(undefined8 *)PTR_DAT_087a7610,uVar20,
                        *(undefined8 *)PTR_DAT_08794a00);
        uStack_158 = 0;
        uVar20 = func_0x03b38bf4(*(undefined8 *)((long)plVar18 + 0x48),&uStack_158);
        func_0x066f76a8(plVar19,*(undefined8 *)PTR_DAT_087a7608,uVar20,*puVar21);
        uVar20 = *(undefined8 *)((long)plVar18 + 0x48);
        uStack_164 = 0;
LAB_03ed49cc:
        uVar20 = func_0x03b38bf4(uVar20,&uStack_164);
        func_0x066f76a8(plVar19,*(undefined8 *)PTR_DAT_087a7600,uVar20,*puVar21);
        return plVar19;
      }
    }
    else {
      plVar17 = (long *)plVar17[9];
      if (plVar17 != (long *)0x0) {
        lVar23 = *plVar17;
        uVar32 = (ulong)*(ushort *)(lVar23 + 0x12e);
        if (uVar32 != 0) {
          piVar33 = (int *)(*(long *)(lVar23 + 0xb0) + 8);
          do {
            if (*(long *)(piVar33 + -2) == *(long *)puVar3) {
              puVar21 = (undefined8 *)(lVar23 + (long)(*piVar33 + 4) * 0x10 + 0x138);
              goto LAB_03ed4844;
            }
            uVar32 = uVar32 - 1;
            piVar33 = piVar33 + 4;
          } while (uVar32 != 0);
        }
        param_6 = (long *)0x4;
        puVar21 = (undefined8 *)func_0x03b70e70(plVar17);
LAB_03ed4844:
        plVar19 = (long *)(*(code *)*puVar21)(plVar17,puVar21[1]);
        if (plVar19 != (long *)0x0) {
          lVar23 = *plVar19;
          uVar32 = (ulong)*(ushort *)(lVar23 + 0x12e);
          if (uVar32 != 0) {
            piVar33 = (int *)(*(long *)(lVar23 + 0xb0) + 8);
            do {
              if (*(long *)(piVar33 + -2) == *(long *)PTR_DAT_087a75f8) {
                puVar21 = (undefined8 *)(lVar23 + (long)(*piVar33 + 0x10) * 0x10 + 0x138);
                goto LAB_03ed48b0;
              }
              uVar32 = uVar32 - 1;
              piVar33 = piVar33 + 4;
            } while (uVar32 != 0);
          }
          param_6 = (long *)0x10;
          puVar21 = (undefined8 *)func_0x03b70e70(plVar19);
LAB_03ed48b0:
          plVar24 = (long *)(*(code *)*puVar21)(plVar19,puVar21[1]);
          plVar17 = plVar19;
          if (plVar24 != (long *)0x0) {
            lVar23 = *plVar24;
            uVar32 = (ulong)*(ushort *)(lVar23 + 0x12e);
            if (uVar32 != 0) {
              piVar33 = (int *)(*(long *)(lVar23 + 0xb0) + 8);
              do {
                if (*(long *)(piVar33 + -2) == *(long *)PTR_DAT_087a75f0) {
                  puVar21 = (undefined8 *)(lVar23 + (long)(*piVar33 + 0xe) * 0x10 + 0x138);
                  goto LAB_03ed491c;
                }
                uVar32 = uVar32 - 1;
                piVar33 = piVar33 + 4;
              } while (uVar32 != 0);
            }
            param_6 = (long *)0xe;
            puVar21 = (undefined8 *)func_0x03b70e70(plVar24);
LAB_03ed491c:
            uVar14 = (*(code *)*puVar21)(plVar24,puVar21[1]);
            plVar19 = (long *)func_0x03b38d08(*(undefined8 *)PTR_DAT_087949e8);
            func_0x066f6910(plVar19,*(undefined8 *)PTR_DAT_087949e0);
            plVar18 = (long *)PTR_DAT_08794570;
            uStack_154 = uVar14;
            uVar20 = func_0x03b38bf4(*(undefined8 *)(PTR_DAT_08794570 + 0x78),&uStack_154);
            puVar21 = (undefined8 *)PTR_DAT_08794a00;
            plVar17 = (long *)0x0;
            if (plVar19 != (long *)0x0) {
              func_0x066f76a8(plVar19,*(undefined8 *)PTR_DAT_087a7610,uVar20,
                              *(undefined8 *)PTR_DAT_08794a00);
              uStack_158 = param_2;
              uVar20 = func_0x03b38bf4(*(undefined8 *)((long)plVar18 + 0x78),&uStack_158);
              func_0x066f76a8(plVar19,*(undefined8 *)PTR_DAT_087a7608,uVar20,*puVar21);
              uVar20 = *(undefined8 *)((long)plVar18 + 0x78);
              uStack_164 = param_3;
              goto LAB_03ed49cc;
            }
          }
        }
      }
    }
  }
  plVar19 = (long *)func_0x03b38d18();
  pcStack_190 = il2cpp_Analytics__GetSelectedHero;
  plStack_188 = plVar34;
  plStack_180 = plVar18;
  plStack_178 = plVar17;
  if ((bRam0000000008d6d484 & 1) == 0) {
    func_0x03b38a70(PTR_DAT_087a2c68);
    func_0x03b38a70(PTR_DAT_087a1930);
    func_0x03b38a70(PTR_DAT_087a7618);
    bRam0000000008d6d484 = 1;
  }
  puVar3 = PTR_DAT_087a1930;
  plVar17 = (long *)plVar19[0xc];
  if (plVar17 != (long *)0x0) {
    lVar23 = *plVar17;
    uVar32 = (ulong)*(ushort *)(lVar23 + 0x12e);
    if (uVar32 != 0) {
      piVar33 = (int *)(*(long *)(lVar23 + 0xb0) + 8);
      do {
        if (*(long *)(piVar33 + -2) == *(long *)PTR_DAT_087a1930) {
          puVar21 = (undefined8 *)(lVar23 + (long)*piVar33 * 0x10 + 0x138);
          goto LAB_03ed4ab0;
        }
        uVar32 = uVar32 - 1;
        piVar33 = piVar33 + 4;
      } while (uVar32 != 0);
    }
    param_6 = (long *)0x0;
    puVar21 = (undefined8 *)func_0x03b70e70(plVar17);
LAB_03ed4ab0:
    uVar32 = (*(code *)*puVar21)(plVar17,puVar21[1]);
    if ((uVar32 & 1) == 0) {
      return *(long **)PTR_DAT_087a7618;
    }
    plVar19 = (long *)plVar19[0xc];
    plVar34 = (long *)puVar3;
    if (plVar19 != (long *)0x0) {
      lVar23 = *plVar19;
      uVar32 = (ulong)*(ushort *)(lVar23 + 0x12e);
      if (uVar32 != 0) {
        piVar33 = (int *)(*(long *)(lVar23 + 0xb0) + 8);
        do {
          if (*(long *)(piVar33 + -2) == *(long *)puVar3) {
            puVar21 = (undefined8 *)(lVar23 + (long)(*piVar33 + 4) * 0x10 + 0x138);
            goto LAB_03ed4b30;
          }
          uVar32 = uVar32 - 1;
          piVar33 = piVar33 + 4;
        } while (uVar32 != 0);
      }
      param_6 = (long *)0x4;
      puVar21 = (undefined8 *)func_0x03b70e70(plVar19);
LAB_03ed4b30:
      plVar18 = (long *)(*(code *)*puVar21)(plVar19,puVar21[1]);
      if (plVar18 != (long *)0x0) {
        lVar23 = *plVar18;
        uVar32 = (ulong)*(ushort *)(lVar23 + 0x12e);
        if (uVar32 != 0) {
          piVar33 = (int *)(*(long *)(lVar23 + 0xb0) + 8);
          do {
            if (*(long *)(piVar33 + -2) == *(long *)PTR_DAT_087a2c68) {
              puVar21 = (undefined8 *)(lVar23 + (long)(*piVar33 + 2) * 0x10 + 0x138);
              goto LAB_03ed4b9c;
            }
            uVar32 = uVar32 - 1;
            piVar33 = piVar33 + 4;
          } while (uVar32 != 0);
        }
        param_6 = (long *)0x2;
        puVar21 = (undefined8 *)func_0x03b70e70(plVar18);
LAB_03ed4b9c:
        plVar24 = (long *)(*(code *)*puVar21)(plVar18,puVar21[1]);
        plVar19 = plVar18;
        if (plVar24 != (long *)0x0) {
                    /* WARNING: Could not recover jumptable at 0x03ed4bbc. Too many branches */
                    /* WARNING: Treating indirect jump as call */
          plVar34 = (long *)(**(code **)(*plVar24 + 0x168))
                                      (plVar24,*(undefined8 *)(*plVar24 + 0x170));
          return plVar34;
        }
      }
    }
  }
  plVar18 = (long *)func_0x03b38d18();
  apcStack_1b0[0] = il2cpp_Analytics__GetCashBalance;
  plStack_1a0 = plVar17;
  plStack_198 = plVar19;
  if ((bRam0000000008d6d485 & 1) == 0) {
    func_0x03b38a70(PTR_DAT_087a0638);
    func_0x03b38a70(PTR_DAT_087a7620);
    bRam0000000008d6d485 = 1;
  }
  plVar17 = (long *)plVar18[0xd];
  if (plVar17 == (long *)0x0) {
LAB_03ed4cf8:
    plVar19 = (long *)func_0x03b38d18();
    apcStack_1d0[0] = il2cpp_Analytics__GetHardCashBalance;
    plStack_1c0 = plVar17;
    plStack_1b8 = plVar18;
    if ((bRam0000000008d6d486 & 1) == 0) {
      func_0x03b38a70(PTR_DAT_087a0638);
      func_0x03b38a70(PTR_DAT_087a7620);
      bRam0000000008d6d486 = 1;
    }
    plVar17 = (long *)plVar19[0xd];
    if (plVar17 != (long *)0x0) {
      lVar23 = *plVar17;
      uVar32 = (ulong)*(ushort *)(lVar23 + 0x12e);
      if (uVar32 != 0) {
        piVar33 = (int *)(*(long *)(lVar23 + 0xb0) + 8);
        do {
          if (*(long *)(piVar33 + -2) == *(long *)PTR_DAT_087a0638) {
            puVar21 = (undefined8 *)(lVar23 + (long)(*piVar33 + 2) * 0x10 + 0x138);
            goto LAB_03ed4d94;
          }
          uVar32 = uVar32 - 1;
          piVar33 = piVar33 + 4;
        } while (uVar32 != 0);
      }
      param_6 = (long *)0x2;
      puVar21 = (undefined8 *)func_0x03b70e70(plVar17);
LAB_03ed4d94:
      uVar32 = (*(code *)*puVar21)(plVar17,puVar21[1]);
      if ((uVar32 & 1) == 0) {
        return (long *)0x0;
      }
      plVar19 = (long *)plVar19[7];
      if (plVar19 != (long *)0x0) {
        lVar23 = *plVar19;
        uVar32 = (ulong)*(ushort *)(lVar23 + 0x12e);
        if (uVar32 != 0) {
          piVar33 = (int *)(*(long *)(lVar23 + 0xb0) + 8);
          do {
            if (*(long *)(piVar33 + -2) == *(long *)PTR_DAT_087a7620) {
              puVar21 = (undefined8 *)(lVar23 + (long)(*piVar33 + 7) * 0x10 + 0x138);
              goto LAB_03ed4e14;
            }
            uVar32 = uVar32 - 1;
            piVar33 = piVar33 + 4;
          } while (uVar32 != 0);
        }
        param_6 = (long *)0x7;
        puVar21 = (undefined8 *)func_0x03b70e70(plVar19);
LAB_03ed4e14:
        uVar32 = (*(code *)*puVar21)(plVar19,puVar21[1]);
        if (uVar32 != 0) {
          auVar40._8_8_ = 0;
          auVar40._0_8_ = uVar32;
          ppcVar10 = apcStack_1b0;
          plVar17 = plStack_1b8;
          plVar18 = plStack_1c0;
          pcVar37 = apcStack_1d0[0];
          goto il2cpp_Fighting_Common_Metagame_Core_Resource__get_Amount;
        }
      }
    }
    plVar18 = (long *)func_0x03b38d18();
    pcStack_1f0 = il2cpp_Analytics__GetToxinBalance;
    plStack_1e0 = plVar17;
    plStack_1d8 = plVar19;
    if ((bRam0000000008d6d487 & 1) == 0) {
      func_0x03b38a70(PTR_DAT_087a0638);
      func_0x03b38a70(PTR_DAT_087a7620);
      bRam0000000008d6d487 = 1;
    }
    plVar17 = (long *)plVar18[0xd];
    if (plVar17 == (long *)0x0) {
LAB_03ed4f70:
      lVar23 = func_0x03b38d18();
      pcStack_210 = il2cpp_Analytics__GetPlayerTags;
      plStack_200 = plVar17;
      plStack_1f8 = plVar18;
      if ((bRam0000000008d6d488 & 1) == 0) {
        func_0x03b38a70(PTR_DAT_087a7628);
        func_0x03b38a70(PTR_DAT_087a0638);
        func_0x03b38a70(PTR_DAT_087a7630);
        bRam0000000008d6d488 = 1;
      }
      plVar17 = *(long **)(lVar23 + 0x68);
      if (plVar17 != (long *)0x0) {
        lVar30 = *plVar17;
        uVar32 = (ulong)*(ushort *)(lVar30 + 0x12e);
        if (uVar32 != 0) {
          piVar33 = (int *)(*(long *)(lVar30 + 0xb0) + 8);
          do {
            if (*(long *)(piVar33 + -2) == *(long *)PTR_DAT_087a0638) {
              puVar21 = (undefined8 *)(lVar30 + (long)(*piVar33 + 2) * 0x10 + 0x138);
              goto LAB_03ed5018;
            }
            uVar32 = uVar32 - 1;
            piVar33 = piVar33 + 4;
          } while (uVar32 != 0);
        }
        puVar21 = (undefined8 *)func_0x03b70e70(plVar17,*(long *)PTR_DAT_087a0638,2);
LAB_03ed5018:
        uVar32 = (*(code *)*puVar21)(plVar17,puVar21[1]);
        if ((uVar32 & 1) == 0) {
          lVar23 = *(long *)PTR_DAT_087a7628;
          lVar29 = *(long *)(lVar23 + 0x38);
          if (lVar29 == 0) {
            func_0x03b70b90(lVar23);
            lVar29 = *(long *)(lVar23 + 0x38);
          }
          lVar29 = *(long *)(lVar29 + 0x10);
          if ((*(ushort *)(lVar29 + 0x135) & 1) == 0) {
            lVar29 = func_0x03b70b34();
          }
          if (*(int *)(lVar29 + 0xe4) == 0) {
            func_0x03b38bec();
          }
          lVar29 = *(long *)(*(long *)(lVar23 + 0x38) + 0x10);
          if ((*(ushort *)(lVar29 + 0x135) & 1) == 0) {
            lVar29 = func_0x03b70b34();
          }
          return (long *)**(undefined8 **)(lVar29 + 0xb8);
        }
        plVar18 = *(long **)(lVar23 + 0x70);
        lVar23 = 0;
        if (plVar18 != (long *)0x0) {
          lVar29 = *plVar18;
          uVar32 = (ulong)*(ushort *)(lVar29 + 0x12e);
          if (uVar32 != 0) {
            piVar33 = (int *)(*(long *)(lVar29 + 0xb0) + 8);
            do {
              if (*(long *)(piVar33 + -2) == *(long *)PTR_DAT_087a7630) {
                puVar21 = (undefined8 *)(lVar29 + (long)*piVar33 * 0x10 + 0x138);
                goto LAB_03ed50f0;
              }
              uVar32 = uVar32 - 1;
              piVar33 = piVar33 + 4;
            } while (uVar32 != 0);
          }
          puVar21 = (undefined8 *)func_0x03b70e70(plVar18,*(long *)PTR_DAT_087a7630,0);
LAB_03ed50f0:
                    /* WARNING: Could not recover jumptable at 0x03ed5100. Too many branches */
                    /* WARNING: Treating indirect jump as call */
          plVar34 = (long *)(*(code *)*puVar21)(plVar18,puVar21[1]);
          return plVar34;
        }
      }
      lVar30 = func_0x03b38d18();
      pcStack_230 = il2cpp_Analytics__GetBattlePassProgression;
      plVar18 = (long *)0x8d6d000;
      plStack_228 = plVar34;
      plStack_220 = plVar17;
      lStack_218 = lVar23;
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
      puVar2 = PTR_DAT_08797df8;
      puVar3 = PTR_DAT_08797de0;
      plVar19 = *(long **)(lVar30 + 0x68);
      plVar17 = (long *)0x0;
      if (plVar19 != (long *)0x0) {
        lVar23 = *plVar19;
        uVar32 = (ulong)*(ushort *)(lVar23 + 0x12e);
        if (uVar32 != 0) {
          piVar33 = (int *)(*(long *)(lVar23 + 0xb0) + 8);
          do {
            if (*(long *)(piVar33 + -2) == *(long *)PTR_DAT_087a0638) {
              puVar21 = (undefined8 *)(lVar23 + (long)(*piVar33 + 2) * 0x10 + 0x138);
              goto LAB_03ed51ec;
            }
            uVar32 = uVar32 - 1;
            piVar33 = piVar33 + 4;
          } while (uVar32 != 0);
        }
        puVar21 = (undefined8 *)func_0x03b70e70(plVar19,*(long *)PTR_DAT_087a0638,2);
LAB_03ed51ec:
        uVar32 = (*(code *)*puVar21)(plVar19,puVar21[1]);
        plVar17 = (long *)func_0x03b38d08(*(undefined8 *)puVar2);
        func_0x066e4ca4(plVar17,*(undefined8 *)puVar3);
        plVar18 = (long *)PTR_DAT_087a6ec0;
        if ((uVar32 & 1) == 0) {
          return plVar17;
        }
        lVar23 = *(long *)PTR_DAT_087a6ec0;
        if (*(int *)(lVar23 + 0xe4) == 0) {
          func_0x03b38bec();
          lVar23 = *plVar18;
        }
        plVar34 = (long *)puVar3;
        if ((**(long **)(lVar23 + 0xb8) != 0) &&
           (plVar18 = *(long **)(**(long **)(lVar23 + 0xb8) + 0xf8), plVar18 != (long *)0x0)) {
          lVar23 = *plVar18;
          uVar32 = (ulong)*(ushort *)(lVar23 + 0x12e);
          if (uVar32 != 0) {
            piVar33 = (int *)(*(long *)(lVar23 + 0xb0) + 8);
            do {
              if (*(long *)(piVar33 + -2) == *(long *)PTR_DAT_087a06d8) {
                puVar21 = (undefined8 *)(lVar23 + (long)(*piVar33 + 1) * 0x10 + 0x138);
                goto LAB_03ed52a0;
              }
              uVar32 = uVar32 - 1;
              piVar33 = piVar33 + 4;
            } while (uVar32 != 0);
          }
          puVar21 = (undefined8 *)func_0x03b70e70(plVar18,*(long *)PTR_DAT_087a06d8,1);
LAB_03ed52a0:
          uVar14 = (*(code *)*puVar21)(plVar18,puVar21[1]);
          if (plVar17 != (long *)0x0) {
            func_0x066e5a40(plVar17,*(undefined8 *)PTR_DAT_087a7638,uVar14,
                            *(undefined8 *)PTR_DAT_08797dd0);
            return plVar17;
          }
        }
      }
      uVar20 = func_0x03b38d18();
      puVar2 = PTR_DAT_087949e8;
      puVar3 = PTR_DAT_087949e0;
      apcStack_260[0] = il2cpp_Analytics__GadgetScreenOpened;
      plStack_250 = unaff_x22;
      plStack_248 = plVar34;
      plStack_240 = plVar18;
      plStack_238 = plVar17;
      if ((bRam0000000008d6d48a & 1) == 0) {
        func_0x03b38a70(PTR_DAT_087a6ec0);
        func_0x03b38a70(PTR_DAT_08794a00);
        func_0x03b38a70(PTR_DAT_087949e0);
        func_0x03b38a70(PTR_DAT_087949e8);
        func_0x03b38a70(PTR_DAT_087a7640);
        func_0x03b38a70(PTR_DAT_087a73a0);
        bRam0000000008d6d48a = 1;
      }
      plVar34 = (long *)func_0x03b38d08(*(undefined8 *)puVar2);
      func_0x066f6910(plVar34,*(undefined8 *)puVar3);
      puVar4 = PTR_DAT_087a7640;
      puVar3 = PTR_DAT_087a6ec0;
      if (plVar34 == (long *)0x0) {
        auVar42 = func_0x03b38d18();
        plVar17 = (long *)PTR_DAT_087949e8;
        puVar3 = PTR_DAT_087949e0;
        pcStack_2a0 = il2cpp_Analytics__GadgetUpgradeScreenOpened;
        puStack_280 = puVar2;
        plStack_278 = (long *)0x8d6d000;
        auVar41._8_8_ = 0x8d6d000;
        auVar41._0_8_ = lVar29;
        puStack_298 = puVar22;
        lStack_290 = lVar29;
        plStack_288 = unaff_x23;
        plStack_270 = plVar34;
        uStack_268 = uVar20;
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
        plVar34 = (long *)func_0x03b38d08(*plVar17);
        func_0x066f6910(plVar34,*(undefined8 *)puVar3);
        puVar5 = PTR_DAT_087a7650;
        puVar4 = PTR_DAT_087a7648;
        puVar2 = PTR_DAT_087a6ec0;
        puVar3 = PTR_DAT_08794a00;
        if (plVar34 == (long *)0x0) {
          func_0x03b38d18();
          puVar3 = PTR_DAT_087a6ec0;
          pcStack_2c0 = il2cpp_Analytics__BattlePassScreenOpened;
          if ((bRam0000000008d6d48c & 1) == 0) {
            func_0x03b38a70(PTR_DAT_087a6ec0);
            func_0x03b38a70(PTR_DAT_087a7658);
            bRam0000000008d6d48c = 1;
          }
          puVar2 = PTR_DAT_087a7658;
          if (*(int *)(*(long *)puVar3 + 0xe4) == 0) {
            func_0x03b38bec();
          }
          uVar20 = *(undefined8 *)puVar2;
          plVar34 = (long *)0x0;
          plVar19 = (long *)0x0;
          ppcVar10 = &pcStack_2a0;
          plVar18 = (long *)0x0;
        }
        else {
          func_0x066f76a8(plVar34,*(undefined8 *)PTR_DAT_087a73a0,auVar42._0_8_,
                          *(undefined8 *)PTR_DAT_08794a00);
          param_7 = *(undefined8 *)puVar3;
          func_0x066f76a8(plVar34,*(undefined8 *)puVar5,auVar42._8_8_);
          if (*(int *)(*(long *)puVar2 + 0xe4) == 0) {
            func_0x03b38bec();
          }
          auVar42._8_8_ = uStack_268;
          auVar42._0_8_ = plStack_270;
          auVar41._8_8_ = puStack_280;
          auVar41._0_8_ = lStack_290;
          uVar20 = *(undefined8 *)puVar4;
          plVar19 = (long *)0x0;
          ppcVar10 = apcStack_260;
          plVar18 = plStack_278;
          plVar17 = plStack_288;
          puVar22 = puStack_298;
          pcStack_2c0 = pcStack_2a0;
        }
      }
      else {
        param_7 = *(undefined8 *)PTR_DAT_08794a00;
        func_0x066f76a8(plVar34,*(undefined8 *)PTR_DAT_087a73a0,uVar20);
        if (*(int *)(*(long *)puVar3 + 0xe4) == 0) {
          func_0x03b38bec();
        }
        auVar42._8_8_ = plStack_238;
        auVar42._0_8_ = plStack_240;
        auVar41._8_8_ = plStack_250;
        auVar41._0_8_ = lVar29;
        uVar20 = *(undefined8 *)puVar4;
        plVar19 = (long *)0x0;
        ppcVar10 = &pcStack_230;
        plVar18 = plStack_248;
        plVar17 = unaff_x23;
        pcStack_2c0 = apcStack_260[0];
      }
il2cpp_Analytics__AdjustProductEvent:
      puVar3 = PTR_DAT_087a6ec0;
      plVar15 = auVar41._0_8_;
      *(code **)((long)ppcVar10 + -0x60) = pcStack_2c0;
      *(undefined **)((long)ppcVar10 + -0x50) = unaff_x28;
      *(undefined **)((long)ppcVar10 + -0x48) = unaff_x27;
      *(undefined **)((long)ppcVar10 + -0x40) = puVar36;
      *(undefined **)((long)ppcVar10 + -0x38) = puVar22;
      *(long **)((long)ppcVar10 + -0x30) = plVar15;
      *(long **)((long)ppcVar10 + -0x28) = plVar17;
      *(long *)((long)ppcVar10 + -0x20) = auVar41._8_8_;
      *(long **)((long)ppcVar10 + -0x18) = plVar18;
      *(undefined1 (*) [16])((long)ppcVar10 + -0x10) = auVar42;
      plVar24 = (long *)0x8d6d000;
      plVar18 = plVar19;
      uVar27 = param_7;
      uVar32 = param_8;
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
        uVar27 = param_7;
        uVar32 = param_8;
      }
      if (*(int *)(*(long *)puVar3 + 0xe4) == 0) {
        func_0x03b38bec();
      }
      if (cRam0000000008d6d55e == '\0') {
        func_0x03b38a70(PTR_DAT_087a6ec0);
        cRam0000000008d6d55e = '\x01';
      }
      lVar29 = *(long *)puVar3;
      if (*(int *)(lVar29 + 0xe4) == 0) {
        func_0x03b38bec();
        lVar29 = *(long *)puVar3;
      }
      if (**(long **)(lVar29 + 0xb8) == 0) {
        uVar26 = *(undefined8 *)PTR_DAT_087a7048;
        uVar16 = func_0x07ffaf68(*(undefined8 *)PTR_DAT_087a7050,uVar20,uVar26,0);
        puVar36 = PTR_DAT_08794310;
        uVar20 = *(undefined8 *)((long)ppcVar10 + -0x20);
        uVar27 = *(undefined8 *)((long)ppcVar10 + -0x28);
        *(undefined8 *)((long)ppcVar10 + -0x20) = *(undefined8 *)((long)ppcVar10 + -0x60);
        *(undefined8 *)((long)ppcVar10 + -0x18) = *(undefined8 *)((long)ppcVar10 + -0x18);
        *(undefined8 *)((long)ppcVar10 + -0x10) = *(undefined8 *)((long)ppcVar10 + -0x10);
        *(undefined8 *)((long)ppcVar10 + -8) = *(undefined8 *)((long)ppcVar10 + -8);
        if ((bRam0000000008d6c43c & 1) == 0) {
          func_0x03b38a70(PTR_DAT_08794310,0);
          bRam0000000008d6c43c = 1;
        }
        if (*(int *)(*(long *)puVar36 + 0xe4) == 0) {
          func_0x03b38bec();
        }
        puVar36 = PTR_DAT_08794310;
        uVar25 = 0;
        *(undefined8 *)((long)ppcVar10 + -0x20) = *(undefined8 *)((long)ppcVar10 + -0x20);
        *(undefined8 *)((long)ppcVar10 + -0x18) = *(undefined8 *)((long)ppcVar10 + -0x18);
        *(undefined8 *)((long)ppcVar10 + -0x10) = *(undefined8 *)((long)ppcVar10 + -0x10);
        *(undefined8 *)((long)ppcVar10 + -8) = *(undefined8 *)((long)ppcVar10 + -8);
        if ((bRam0000000008d816d5 & 1) == 0) {
          func_0x03b38a70(PTR_DAT_08794310,0);
          func_0x03b38a70(PTR_DAT_08799b20);
          bRam0000000008d816d5 = 1;
          uVar25 = extraout_x1_00;
        }
        if (*(int *)(*(long *)puVar36 + 0xe4) == 0) {
          func_0x03b38bec();
          uVar25 = extraout_x1_01;
        }
        if (cRam0000000008d6bada == '\0') {
          func_0x03b38a70(PTR_DAT_08794310,uVar25);
          cRam0000000008d6bada = '\x01';
        }
        lVar29 = *(long *)puVar36;
        if (*(int *)(lVar29 + 0xe4) == 0) {
          func_0x03b38bec();
          lVar29 = *(long *)puVar36;
        }
        plVar34 = *(long **)(*(long *)(lVar29 + 0xb8) + 8);
        if (plVar34 != (long *)0x0) {
          lVar29 = *plVar34;
          uVar32 = (ulong)*(ushort *)(lVar29 + 0x12e);
          if (uVar32 == 0) goto LAB_07b19e34;
          piVar33 = (int *)(*(long *)(lVar29 + 0xb0) + 8);
          goto LAB_07b19e1c;
        }
        auVar40 = func_0x03b38d18();
        puVar36 = PTR_DAT_08794310;
        *(undefined1 **)((long)ppcVar10 + -0x50) = &il2cpp_UnityEngine_Debug__LogError;
        *(undefined8 *)((long)ppcVar10 + -0x40) = uVar20;
        *(undefined8 *)((long)ppcVar10 + -0x38) = 0x8d6b000;
        *(undefined8 *)((long)ppcVar10 + -0x30) = 0;
        *(undefined8 *)((long)ppcVar10 + -0x28) = uVar16;
        if ((bRam0000000008d816d6 & 1) == 0) {
          func_0x03b38a70(PTR_DAT_08794310);
          func_0x03b38a70(PTR_DAT_08799b20);
          bRam0000000008d816d6 = 1;
        }
        if (*(int *)(*(long *)puVar36 + 0xe4) == 0) {
          func_0x03b38bec();
        }
        if (cRam0000000008d6bada == '\0') {
          func_0x03b38a70(PTR_DAT_08794310);
          cRam0000000008d6bada = '\x01';
        }
        lVar29 = *(long *)puVar36;
        if (*(int *)(lVar29 + 0xe4) == 0) {
          func_0x03b38bec();
          lVar29 = *(long *)puVar36;
        }
        plVar34 = *(long **)(*(long *)(lVar29 + 0xb8) + 8);
        if (plVar34 != (long *)0x0) {
          lVar29 = *plVar34;
          uVar32 = (ulong)*(ushort *)(lVar29 + 0x12e);
          if (uVar32 == 0) goto LAB_07b19f44;
          piVar33 = (int *)(*(long *)(lVar29 + 0xb0) + 8);
          goto LAB_07b19f2c;
        }
        auVar41 = func_0x03b38d18();
        puVar36 = PTR_DAT_08794310;
        *(undefined1 **)((long)ppcVar10 + -0x80) = &il2cpp_UnityEngine_Debug__LogErrorFormat;
        *(undefined8 *)((long)ppcVar10 + -0x70) = 0x8d6b000;
        *(undefined8 *)((long)ppcVar10 + -0x68) = 0;
        *(undefined1 (*) [16])((long)ppcVar10 + -0x60) = auVar40;
        if ((bRam0000000008d816d7 & 1) == 0) {
          func_0x03b38a70(PTR_DAT_08794310);
          func_0x03b38a70(PTR_DAT_08799b20);
          bRam0000000008d816d7 = 1;
        }
        if (*(int *)(*(long *)puVar36 + 0xe4) == 0) {
          func_0x03b38bec();
        }
        if (cRam0000000008d6bada == '\0') {
          func_0x03b38a70(PTR_DAT_08794310);
          cRam0000000008d6bada = '\x01';
        }
        lVar29 = *(long *)puVar36;
        if (*(int *)(lVar29 + 0xe4) == 0) {
          func_0x03b38bec();
          lVar29 = *(long *)puVar36;
        }
        plVar34 = *(long **)(*(long *)(lVar29 + 0xb8) + 8);
        if (plVar34 != (long *)0x0) {
          lVar29 = *plVar34;
          uVar32 = (ulong)*(ushort *)(lVar29 + 0x12e);
          if (uVar32 == 0) goto LAB_07b1a05c;
          piVar33 = (int *)(*(long *)(lVar29 + 0xb0) + 8);
          goto LAB_07b1a044;
        }
        auVar40 = func_0x03b38d18();
        puVar36 = PTR_DAT_08794310;
        *(undefined1 **)((long)ppcVar10 + -0xb0) = &il2cpp_UnityEngine_Debug__LogErrorFormat;
        *(undefined8 *)((long)ppcVar10 + -0xa8) = uVar27;
        *(undefined8 *)((long)ppcVar10 + -0xa0) = 0x8d6b000;
        *(undefined8 *)((long)ppcVar10 + -0x98) = 0;
        *(undefined1 (*) [16])((long)ppcVar10 + -0x90) = auVar41;
        uVar20 = uVar26;
        if ((bRam0000000008d816d8 & 1) == 0) {
          func_0x03b38a70(PTR_DAT_08794310);
          func_0x03b38a70(PTR_DAT_08799d60);
          bRam0000000008d816d8 = 1;
        }
        if (*(int *)(*(long *)puVar36 + 0xe4) == 0) {
          func_0x03b38bec();
        }
        if (cRam0000000008d6bada == '\0') {
          func_0x03b38a70(PTR_DAT_08794310);
          cRam0000000008d6bada = '\x01';
        }
        lVar29 = *(long *)puVar36;
        if (*(int *)(lVar29 + 0xe4) == 0) {
          func_0x03b38bec();
          lVar29 = *(long *)puVar36;
        }
        plVar34 = *(long **)(*(long *)(lVar29 + 0xb8) + 8);
        if (plVar34 != (long *)0x0) {
          lVar29 = *plVar34;
          uVar32 = (ulong)*(ushort *)(lVar29 + 0x12e);
          if (uVar32 == 0) goto LAB_07b1a178;
          piVar33 = (int *)(*(long *)(lVar29 + 0xb0) + 8);
          goto LAB_07b1a160;
        }
        auVar41 = func_0x03b38d18();
        puVar36 = PTR_DAT_08794310;
        *(undefined1 **)((long)ppcVar10 + -0xe0) = &il2cpp_UnityEngine_Debug__LogWarning;
        *(undefined8 *)((long)ppcVar10 + -0xd0) = 0;
        *(undefined1 (*) [16])((long)ppcVar10 + -200) = auVar40;
        *(undefined8 *)((long)ppcVar10 + -0xb8) = uVar26;
        if ((bRam0000000008d816dc & 1) == 0) {
          func_0x03b38a70(PTR_DAT_08794310);
          func_0x03b38a70(PTR_DAT_08799b20);
          bRam0000000008d816dc = 1;
        }
        if (*(int *)(*(long *)puVar36 + 0xe4) == 0) {
          func_0x03b38bec();
        }
        if (cRam0000000008d6bada == '\0') {
          func_0x03b38a70(PTR_DAT_08794310);
          cRam0000000008d6bada = '\x01';
        }
        lVar29 = *(long *)puVar36;
        if (*(int *)(lVar29 + 0xe4) == 0) {
          func_0x03b38bec();
          lVar29 = *(long *)puVar36;
        }
        plVar34 = *(long **)(*(long *)(lVar29 + 0xb8) + 8);
        if (plVar34 != (long *)0x0) {
          lVar29 = *plVar34;
          uVar32 = (ulong)*(ushort *)(lVar29 + 0x12e);
          if (uVar32 == 0) goto LAB_07b1a290;
          piVar33 = (int *)(*(long *)(lVar29 + 0xb0) + 8);
          goto LAB_07b1a278;
        }
        auVar40 = func_0x03b38d18();
        puVar36 = PTR_DAT_08794310;
        *(undefined1 **)((long)ppcVar10 + -0x110) = &il2cpp_UnityEngine_Debug__LogWarningFormat;
        *(undefined8 *)((long)ppcVar10 + -0x100) = 0x8d6b000;
        *(undefined8 *)((long)ppcVar10 + -0xf8) = 0;
        *(undefined1 (*) [16])((long)ppcVar10 + -0xf0) = auVar41;
        if ((bRam0000000008d816dd & 1) == 0) {
          func_0x03b38a70(PTR_DAT_08794310);
          func_0x03b38a70(PTR_DAT_08799b20);
          bRam0000000008d816dd = 1;
        }
        if (*(int *)(*(long *)puVar36 + 0xe4) == 0) {
          func_0x03b38bec();
        }
        if (cRam0000000008d6bada == '\0') {
          func_0x03b38a70(PTR_DAT_08794310);
          cRam0000000008d6bada = '\x01';
        }
        lVar29 = *(long *)puVar36;
        if (*(int *)(lVar29 + 0xe4) == 0) {
          func_0x03b38bec();
          lVar29 = *(long *)puVar36;
        }
        plVar34 = *(long **)(*(long *)(lVar29 + 0xb8) + 8);
        if (plVar34 != (long *)0x0) {
          lVar29 = *plVar34;
          uVar32 = (ulong)*(ushort *)(lVar29 + 0x12e);
          if (uVar32 == 0) goto LAB_07b1a3a8;
          piVar33 = (int *)(*(long *)(lVar29 + 0xb0) + 8);
          goto LAB_07b1a390;
        }
        auVar41 = func_0x03b38d18();
        puVar36 = PTR_DAT_08794310;
        *(undefined1 **)((long)ppcVar10 + -0x140) = &il2cpp_UnityEngine_Debug__LogWarningFormat;
        *(undefined8 *)((long)ppcVar10 + -0x138) = 0x8d6b000;
        *(undefined8 *)((long)ppcVar10 + -0x130) = 0x8d6b000;
        *(undefined8 *)((long)ppcVar10 + -0x128) = 0;
        *(undefined1 (*) [16])((long)ppcVar10 + -0x120) = auVar40;
        uVar27 = uVar20;
        if ((bRam0000000008d816de & 1) == 0) {
          func_0x03b38a70(PTR_DAT_08794310);
          func_0x03b38a70(PTR_DAT_08799d60);
          bRam0000000008d816de = 1;
        }
        if (*(int *)(*(long *)puVar36 + 0xe4) == 0) {
          func_0x03b38bec();
        }
        if (cRam0000000008d6bada == '\0') {
          func_0x03b38a70(PTR_DAT_08794310);
          cRam0000000008d6bada = '\x01';
        }
        lVar29 = *(long *)puVar36;
        if (*(int *)(lVar29 + 0xe4) == 0) {
          func_0x03b38bec();
          lVar29 = *(long *)puVar36;
        }
        plVar34 = *(long **)(*(long *)(lVar29 + 0xb8) + 8);
        if (plVar34 != (long *)0x0) {
          lVar29 = *plVar34;
          uVar32 = (ulong)*(ushort *)(lVar29 + 0x12e);
          if (uVar32 == 0) goto LAB_07b1a4c4;
          piVar33 = (int *)(*(long *)(lVar29 + 0xb0) + 8);
          goto LAB_07b1a4ac;
        }
        plVar17 = (long *)func_0x03b38d18();
        *(undefined1 **)((long)ppcVar10 + -0x160) = &il2cpp_UnityEngine_Debug__Assert;
        *(long *)((long)ppcVar10 + -0x150) = auVar41._8_8_;
        *(undefined8 *)((long)ppcVar10 + -0x148) = uVar20;
        plVar34 = plVar17;
        if ((bRam0000000008d816df & 1) == 0) {
          func_0x03b38a70(PTR_DAT_08794310);
          func_0x03b38a70(PTR_DAT_08799b20);
          plVar34 = (long *)func_0x03b38a70(PTR_DAT_0883c4d8);
          bRam0000000008d816df = 1;
        }
        puVar36 = PTR_DAT_08794310;
        if (((ulong)plVar17 & 1) != 0) {
          return plVar34;
        }
        if (*(int *)(*(long *)PTR_DAT_08794310 + 0xe4) == 0) {
          func_0x03b38bec();
        }
        if (cRam0000000008d6bada == '\0') {
          func_0x03b38a70(PTR_DAT_08794310);
          cRam0000000008d6bada = '\x01';
        }
        lVar29 = *(long *)puVar36;
        if (*(int *)(lVar29 + 0xe4) == 0) {
          func_0x03b38bec();
          lVar29 = *(long *)puVar36;
        }
        plVar34 = *(long **)(*(long *)(lVar29 + 0xb8) + 8);
        if (plVar34 != (long *)0x0) {
          lVar29 = *plVar34;
          uVar32 = (ulong)*(ushort *)(lVar29 + 0x12e);
          uVar20 = *(undefined8 *)PTR_DAT_0883c4d8;
          if (uVar32 == 0) goto LAB_07b1a5fc;
          piVar33 = (int *)(*(long *)(lVar29 + 0xb0) + 8);
          goto LAB_07b1a5e4;
        }
        auVar40 = func_0x03b38d18();
        *(undefined1 **)((long)ppcVar10 + -0x180) = &il2cpp_UnityEngine_Debug__Assert;
        *(long *)((long)ppcVar10 + -0x178) = auVar41._0_8_;
        *(undefined8 *)((long)ppcVar10 + -0x170) = 0x8d6b000;
        *(undefined8 *)((long)ppcVar10 + -0x168) = 0;
        plVar34 = auVar40._0_8_;
        if ((bRam0000000008d816e0 & 1) == 0) {
          func_0x03b38a70(PTR_DAT_08794310);
          plVar34 = (long *)func_0x03b38a70(PTR_DAT_08799b20);
          bRam0000000008d816e0 = 1;
        }
        puVar36 = PTR_DAT_08794310;
        if (((ulong)auVar40._0_8_ & 1) != 0) {
          return plVar34;
        }
        if (*(int *)(*(long *)PTR_DAT_08794310 + 0xe4) == 0) {
          func_0x03b38bec();
        }
        if (cRam0000000008d6bada == '\0') {
          func_0x03b38a70(PTR_DAT_08794310);
          cRam0000000008d6bada = '\x01';
        }
        lVar29 = *(long *)puVar36;
        if (*(int *)(lVar29 + 0xe4) == 0) {
          func_0x03b38bec();
          lVar29 = *(long *)puVar36;
        }
        plVar34 = *(long **)(*(long *)(lVar29 + 0xb8) + 8);
        if (plVar34 != (long *)0x0) {
          lVar29 = *plVar34;
          uVar32 = (ulong)*(ushort *)(lVar29 + 0x12e);
          if (uVar32 == 0) goto LAB_07b1a718;
          piVar33 = (int *)(*(long *)(lVar29 + 0xb0) + 8);
          goto LAB_07b1a700;
        }
        auVar41 = func_0x03b38d18();
        *(undefined1 **)((long)ppcVar10 + -0x1b0) = &il2cpp_UnityEngine_Debug__AssertFormat;
        *(undefined8 *)((long)ppcVar10 + -0x1a0) = 0;
        *(undefined8 *)((long)ppcVar10 + -0x198) = 0x8d6b000;
        *(undefined8 *)((long)ppcVar10 + -400) = 0;
        *(long *)((long)ppcVar10 + -0x188) = auVar40._8_8_;
        plVar34 = auVar41._0_8_;
        if ((bRam0000000008d816e1 & 1) == 0) {
          func_0x03b38a70(PTR_DAT_08794310);
          plVar34 = (long *)func_0x03b38a70(PTR_DAT_08799b20);
          bRam0000000008d816e1 = 1;
        }
        puVar36 = PTR_DAT_08794310;
        if (((ulong)auVar41._0_8_ & 1) != 0) {
          return plVar34;
        }
        if (*(int *)(*(long *)PTR_DAT_08794310 + 0xe4) == 0) {
          func_0x03b38bec();
        }
        if (cRam0000000008d6bada == '\0') {
          func_0x03b38a70(PTR_DAT_08794310);
          cRam0000000008d6bada = '\x01';
        }
        lVar29 = *(long *)puVar36;
        if (*(int *)(lVar29 + 0xe4) == 0) {
          func_0x03b38bec();
          lVar29 = *(long *)puVar36;
        }
        plVar34 = *(long **)(*(long *)(lVar29 + 0xb8) + 8);
        if (plVar34 != (long *)0x0) {
          lVar29 = *plVar34;
          uVar32 = (ulong)*(ushort *)(lVar29 + 0x12e);
          if (uVar32 == 0) goto LAB_07b1a840;
          piVar33 = (int *)(*(long *)(lVar29 + 0xb0) + 8);
          goto LAB_07b1a828;
        }
        uVar20 = func_0x03b38d18();
        puVar36 = PTR_DAT_08794310;
        *(undefined1 **)((long)ppcVar10 + -0x1d0) = &il2cpp_UnityEngine_Debug__LogAssertion;
        *(undefined8 *)((long)ppcVar10 + -0x1c8) = 0;
        *(long *)((long)ppcVar10 + -0x1c0) = auVar41._8_8_;
        *(undefined8 *)((long)ppcVar10 + -0x1b8) = uVar27;
        if ((bRam0000000008d816e2 & 1) == 0) {
          func_0x03b38a70(PTR_DAT_08794310);
          func_0x03b38a70(PTR_DAT_08799b20);
          bRam0000000008d816e2 = 1;
        }
        if (*(int *)(*(long *)puVar36 + 0xe4) == 0) {
          func_0x03b38bec();
        }
        if (cRam0000000008d6bada == '\0') {
          func_0x03b38a70(PTR_DAT_08794310);
          cRam0000000008d6bada = '\x01';
        }
        lVar29 = *(long *)puVar36;
        if (*(int *)(lVar29 + 0xe4) == 0) {
          func_0x03b38bec();
          lVar29 = *(long *)puVar36;
        }
        plVar34 = *(long **)(*(long *)(lVar29 + 0xb8) + 8);
        if (plVar34 != (long *)0x0) {
          lVar29 = *plVar34;
          uVar32 = (ulong)*(ushort *)(lVar29 + 0x12e);
          if (uVar32 == 0) goto LAB_07b1a950;
          piVar33 = (int *)(*(long *)(lVar29 + 0xb0) + 8);
          goto LAB_07b1a938;
        }
        auVar40 = func_0x03b38d18();
        puVar36 = PTR_DAT_08794310;
        *(undefined1 **)((long)ppcVar10 + -0x200) = &il2cpp_UnityEngine_Debug__LogAssertionFormat;
        *(undefined8 *)((long)ppcVar10 + -0x1f0) = 0x8d6b000;
        *(undefined8 *)((long)ppcVar10 + -0x1e8) = 0x8d6b000;
        *(undefined8 *)((long)ppcVar10 + -0x1e0) = 0;
        *(undefined8 *)((long)ppcVar10 + -0x1d8) = uVar20;
        if ((bRam0000000008d816e3 & 1) == 0) {
          func_0x03b38a70(PTR_DAT_08794310);
          func_0x03b38a70(PTR_DAT_08799b20);
          bRam0000000008d816e3 = 1;
        }
        if (*(int *)(*(long *)puVar36 + 0xe4) == 0) {
          func_0x03b38bec();
        }
        if (cRam0000000008d6bada == '\0') {
          func_0x03b38a70(PTR_DAT_08794310);
          cRam0000000008d6bada = '\x01';
        }
        lVar29 = *(long *)puVar36;
        if (*(int *)(lVar29 + 0xe4) == 0) {
          func_0x03b38bec();
          lVar29 = *(long *)puVar36;
        }
        plVar34 = *(long **)(*(long *)(lVar29 + 0xb8) + 8);
        if (plVar34 == (long *)0x0) {
          func_0x03b38d18();
          *(undefined1 **)((long)ppcVar10 + -0x210) = &il2cpp_UnityEngine_Debug__get_isDebugBuild;
          *(long *)((long)ppcVar10 + -0x208) = auVar40._8_8_;
          if (pcRam0000000008d816e8 == (code *)0x0) {
            pcRam0000000008d816e8 = (code *)func_0x03b38a34(&UNK_0196d288);
          }
                    /* WARNING: Could not recover jumptable at 0x07b1aacc. Too many branches */
                    /* WARNING: Treating indirect jump as call */
          plVar34 = (long *)(*pcRam0000000008d816e8)();
          return plVar34;
        }
        lVar29 = *plVar34;
        uVar32 = (ulong)*(ushort *)(lVar29 + 0x12e);
        if (uVar32 == 0) goto LAB_07b1aa60;
        piVar33 = (int *)(*(long *)(lVar29 + 0xb0) + 8);
        goto LAB_07b1aa48;
      }
      if (*(int *)(lVar29 + 0xe4) == 0) {
        func_0x03b38bec();
      }
      if (cRam0000000008d6d55e == '\0') {
        func_0x03b38a70(PTR_DAT_087a6ec0);
        cRam0000000008d6d55e = '\x01';
      }
      lVar29 = *(long *)puVar3;
      if (*(int *)(lVar29 + 0xe4) == 0) {
        func_0x03b38bec();
        lVar29 = *(long *)puVar3;
      }
      puVar36 = PTR_DAT_087a14a0;
      if (**(long **)(lVar29 + 0xb8) != 0) {
        plVar35 = *(long **)(**(long **)(lVar29 + 0xb8) + 0x10);
        plVar24 = (long *)0x0;
        if (plVar35 != (long *)0x0) {
          lVar29 = *plVar35;
          uVar31 = (ulong)*(ushort *)(lVar29 + 0x12e);
          if (uVar31 != 0) {
            piVar33 = (int *)(*(long *)(lVar29 + 0xb0) + 8);
            do {
              if (*(long *)(piVar33 + -2) == *(long *)PTR_DAT_087a14a0) {
                puVar21 = (undefined8 *)(lVar29 + (long)(*piVar33 + 4) * 0x10 + 0x138);
                goto LAB_03ecbdc8;
              }
              uVar31 = uVar31 - 1;
              piVar33 = piVar33 + 4;
            } while (uVar31 != 0);
          }
          plVar18 = (long *)0x4;
          puVar21 = (undefined8 *)func_0x03b70e70(plVar35);
LAB_03ecbdc8:
          uVar13 = (*(code *)*puVar21)(plVar35,puVar21[1]);
          plVar24 = (long *)(ulong)uVar13;
          if (cRam0000000008d6d55e == '\0') {
            func_0x03b38a70(PTR_DAT_087a6ec0);
            cRam0000000008d6d55e = '\x01';
          }
          lVar29 = *(long *)puVar3;
          if (*(int *)(lVar29 + 0xe4) == 0) {
            func_0x03b38bec();
            lVar29 = *(long *)puVar3;
          }
          unaff_x27 = puVar36;
          if (**(long **)(lVar29 + 0xb8) != 0) {
            plVar35 = *(long **)(**(long **)(lVar29 + 0xb8) + 0x80);
            plVar17 = (long *)0x0;
            if (plVar35 != (long *)0x0) {
              lVar29 = *plVar35;
              uVar31 = (ulong)*(ushort *)(lVar29 + 0x12e);
              if (uVar31 != 0) {
                piVar33 = (int *)(*(long *)(lVar29 + 0xb0) + 8);
                do {
                  if (*(long *)(piVar33 + -2) == *(long *)PTR_DAT_087a7020) {
                    puVar21 = (undefined8 *)(lVar29 + (long)*piVar33 * 0x10 + 0x138);
                    goto LAB_03ecbe70;
                  }
                  uVar31 = uVar31 - 1;
                  piVar33 = piVar33 + 4;
                } while (uVar31 != 0);
              }
              puVar21 = (undefined8 *)func_0x03b70e70(plVar35,*(long *)PTR_DAT_087a7020,0);
LAB_03ecbe70:
              plVar18 = (long *)puVar21[1];
              uVar11 = (*(code *)*puVar21)(plVar35,uVar20);
              plVar17 = (long *)(ulong)uVar11;
              if (cRam0000000008d6d55e == '\0') {
                func_0x03b38a70(PTR_DAT_087a6ec0);
                cRam0000000008d6d55e = '\x01';
              }
              lVar29 = *(long *)puVar3;
              if (*(int *)(lVar29 + 0xe4) == 0) {
                func_0x03b38bec();
                lVar29 = *(long *)puVar3;
              }
              puVar22 = PTR_DAT_087a7000;
              if (**(long **)(lVar29 + 0xb8) != 0) {
                plVar15 = (long *)il2cpp_Analytics__get_EventsWhitelist();
                uVar16 = func_0x03d8829c(uVar20,0);
                plVar18 = *(long **)puVar22;
                uVar31 = func_0x04a30fe4(plVar15,uVar16);
                unaff_x28 = puVar22;
                if ((uVar31 & 1) == 0) {
                  if (*(int *)(*(long *)puVar3 + 0xe4) == 0) {
                    func_0x03b38bec();
                  }
                  if (cRam0000000008d6d55e == '\0') {
                    func_0x03b38a70(PTR_DAT_087a6ec0);
                    cRam0000000008d6d55e = '\x01';
                  }
                  lVar29 = *(long *)puVar3;
                  if (*(int *)(lVar29 + 0xe4) == 0) {
                    func_0x03b38bec();
                    lVar29 = *(long *)puVar3;
                  }
                  if ((**(long **)(lVar29 + 0xb8) == 0) ||
                     (plVar15 = *(long **)(**(long **)(lVar29 + 0xb8) + 200), plVar15 == (long *)0x0
                     )) goto LAB_03ecc454;
                  lVar29 = *plVar15;
                  uVar31 = (ulong)*(ushort *)(lVar29 + 0x12e);
                  if (uVar31 != 0) {
                    piVar33 = (int *)(*(long *)(lVar29 + 0xb0) + 8);
                    do {
                      if (*(long *)(piVar33 + -2) == *(long *)PTR_DAT_087a7010) {
                        puVar21 = (undefined8 *)(lVar29 + (long)(*piVar33 + 2) * 0x10 + 0x138);
                        goto LAB_03ecbfa4;
                      }
                      uVar31 = uVar31 - 1;
                      piVar33 = piVar33 + 4;
                    } while (uVar31 != 0);
                  }
                  plVar18 = (long *)0x2;
                  puVar21 = (undefined8 *)func_0x03b70e70(plVar15);
LAB_03ecbfa4:
                  plVar35 = (long *)(*(code *)*puVar21)(plVar15,puVar21[1]);
                }
                else {
                  plVar35 = (long *)0x1;
                }
                if (((uVar13 | uVar11 ^ 0xffffffff) & 1) == 0) {
                  return plVar35;
                }
                if ((((uint)plVar35 | uVar13 ^ 1) & 1) == 0) {
                  return plVar35;
                }
                if (plVar34 == (long *)0x0) {
                  plVar34 = (long *)func_0x03b38d08(*(undefined8 *)PTR_DAT_087949e8);
                  func_0x066f6910(plVar34,*(undefined8 *)PTR_DAT_087949e0);
                }
                if (*(int *)(*(long *)puVar3 + 0xe4) == 0) {
                  func_0x03b38bec();
                }
                if (cRam0000000008d6d55e == '\0') {
                  func_0x03b38a70(PTR_DAT_087a6ec0);
                  cRam0000000008d6d55e = '\x01';
                }
                lVar29 = *(long *)puVar3;
                if (*(int *)(lVar29 + 0xe4) == 0) {
                  func_0x03b38bec();
                  lVar29 = *(long *)puVar3;
                }
                if ((**(long **)(lVar29 + 0xb8) != 0) &&
                   (plVar24 = *(long **)(**(long **)(lVar29 + 0xb8) + 0x88), plVar24 != (long *)0x0)
                   ) {
                  lVar29 = *plVar24;
                  uVar31 = (ulong)*(ushort *)(lVar29 + 0x12e);
                  if (uVar31 != 0) {
                    piVar33 = (int *)(*(long *)(lVar29 + 0xb0) + 8);
                    do {
                      if (*(long *)(piVar33 + -2) == *(long *)PTR_DAT_087a7028) {
                        puVar21 = (undefined8 *)(lVar29 + (long)*piVar33 * 0x10 + 0x138);
                        goto LAB_03ecc094;
                      }
                      uVar31 = uVar31 - 1;
                      piVar33 = piVar33 + 4;
                    } while (uVar31 != 0);
                  }
                  plVar18 = (long *)0x0;
                  puVar21 = (undefined8 *)func_0x03b70e70(plVar24);
LAB_03ecc094:
                  uVar16 = (*(code *)*puVar21)(plVar24,puVar21[1]);
                  uVar14 = func_0x03d97850(uVar16,0);
                  *(undefined4 *)((long)ppcVar10 + -0x54) = uVar14;
                  plVar35 = (long *)func_0x03b38bf4(*(undefined8 *)(PTR_DAT_08794570 + 0x48),
                                                    (undefined1 *)((long)ppcVar10 + -0x54));
                  puVar22 = PTR_DAT_08799a00;
                  if (plVar34 != (long *)0x0) {
                    uVar27 = *(undefined8 *)PTR_DAT_08799a00;
                    func_0x066f7694(plVar34,*(undefined8 *)PTR_DAT_087a7068);
                    plVar18 = plVar35;
                    if (cRam0000000008d6d55e == '\0') {
                      func_0x03b38a70(PTR_DAT_087a6ec0);
                      cRam0000000008d6d55e = '\x01';
                      plVar18 = plVar35;
                    }
                    lVar29 = *(long *)puVar3;
                    if (*(int *)(lVar29 + 0xe4) == 0) {
                      func_0x03b38bec();
                      lVar29 = *(long *)puVar3;
                    }
                    plVar17 = (long *)puVar22;
                    if ((**(long **)(lVar29 + 0xb8) != 0) &&
                       (plVar24 = *(long **)(**(long **)(lVar29 + 0xb8) + 0x90),
                       plVar24 != (long *)0x0)) {
                      lVar29 = *plVar24;
                      uVar31 = (ulong)*(ushort *)(lVar29 + 0x12e);
                      if (uVar31 != 0) {
                        piVar33 = (int *)(*(long *)(lVar29 + 0xb0) + 8);
                        do {
                          if (*(long *)(piVar33 + -2) == *(long *)PTR_DAT_087a7018) {
                            puVar21 = (undefined8 *)(lVar29 + (long)(*piVar33 + 2) * 0x10 + 0x138);
                            goto LAB_03ecc188;
                          }
                          uVar31 = uVar31 - 1;
                          piVar33 = piVar33 + 4;
                        } while (uVar31 != 0);
                      }
                      puVar21 = (undefined8 *)func_0x03b70e70(plVar24,*(long *)PTR_DAT_087a7018,2);
LAB_03ecc188:
                      plVar18 = (long *)(*(code *)*puVar21)(plVar24,puVar21[1]);
                      uVar27 = *(undefined8 *)puVar22;
                      func_0x066f7694(plVar34,*(undefined8 *)PTR_DAT_087a7060);
                      if (cRam0000000008d6d55e == '\0') {
                        func_0x03b38a70(PTR_DAT_087a6ec0);
                        cRam0000000008d6d55e = '\x01';
                      }
                      lVar29 = *(long *)puVar3;
                      if (*(int *)(lVar29 + 0xe4) == 0) {
                        func_0x03b38bec();
                        lVar29 = *(long *)puVar3;
                      }
                      if (**(long **)(lVar29 + 0xb8) != 0) {
                        plVar35 = *(long **)(**(long **)(lVar29 + 0xb8) + 0x98);
                        plVar24 = (long *)0x0;
                        if (plVar35 != (long *)0x0) {
                          lVar29 = *plVar35;
                          uVar31 = (ulong)*(ushort *)(lVar29 + 0x12e);
                          if (uVar31 != 0) {
                            piVar33 = (int *)(*(long *)(lVar29 + 0xb0) + 8);
                            do {
                              if (*(long *)(piVar33 + -2) == *(long *)PTR_DAT_087a7008) {
                                puVar21 = (undefined8 *)
                                          (lVar29 + (long)(*piVar33 + 1) * 0x10 + 0x138);
                                goto LAB_03ecc24c;
                              }
                              uVar31 = uVar31 - 1;
                              piVar33 = piVar33 + 4;
                            } while (uVar31 != 0);
                          }
                          plVar18 = (long *)0x1;
                          puVar21 = (undefined8 *)func_0x03b70e70(plVar35);
LAB_03ecc24c:
                          plVar24 = (long *)(*(code *)*puVar21)(plVar35,puVar21[1]);
                          uVar31 = func_0x07ffa468(plVar24,0);
                          if ((uVar31 & 1) == 0) {
                            uVar27 = *(undefined8 *)puVar22;
                            func_0x066f7694(plVar34,*(undefined8 *)PTR_DAT_087a7038);
                            plVar18 = plVar24;
                          }
                          plVar24 = (long *)func_0x03b38d08(*(undefined8 *)PTR_DAT_087949e8);
                          func_0x066f6910(plVar24,*(undefined8 *)PTR_DAT_087949e0);
                          puVar22 = PTR_DAT_08794a00;
                          if (plVar24 != (long *)0x0) {
                            func_0x066f76a8(plVar24,*(undefined8 *)PTR_DAT_087a7070,uVar20,
                                            *(undefined8 *)PTR_DAT_08794a00);
                            if (*(int *)(*(long *)puVar3 + 0xe4) == 0) {
                              func_0x03b38bec();
                            }
                            uVar27 = il2cpp_Analytics__CreateAdjustProductEventData(plVar34);
                            plVar18 = (long *)func_0x077a2174(uVar27,0);
                            uVar27 = *(undefined8 *)puVar22;
                            func_0x066f76a8(plVar24,*(undefined8 *)PTR_DAT_087a7030);
                            if (cRam0000000008d6d55e == '\0') {
                              func_0x03b38a70(PTR_DAT_087a6ec0);
                              cRam0000000008d6d55e = '\x01';
                            }
                            lVar29 = *(long *)puVar3;
                            if (*(int *)(lVar29 + 0xe4) == 0) {
                              func_0x03b38bec();
                              lVar29 = *(long *)puVar3;
                            }
                            plVar17 = (long *)puVar22;
                            if (**(long **)(lVar29 + 0xb8) != 0) {
                              plVar35 = *(long **)(**(long **)(lVar29 + 0xb8) + 0x10);
                              plVar34 = (long *)0x0;
                              if (plVar35 != (long *)0x0) goto code_r0x03ecc350;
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
      auVar41 = func_0x03b38d18();
      puVar36 = PTR_DAT_087949e8;
      puVar22 = PTR_DAT_087949e0;
      plVar35 = auVar41._0_8_;
      *(undefined **)((long)ppcVar10 + -0xc0) = unaff_x29;
      *(code **)((long)ppcVar10 + -0xb8) = il2cpp_Analytics__InAppPurchaseContentApplied;
      *(undefined **)((long)ppcVar10 + -0xb0) = unaff_x28;
      *(undefined **)((long)ppcVar10 + -0xa8) = unaff_x27;
      *(undefined8 *)((long)ppcVar10 + -0xa0) = 0x8d6d000;
      *(undefined **)((long)ppcVar10 + -0x98) = puVar3;
      *(long **)((long)ppcVar10 + -0x90) = plVar15;
      *(long **)((long)ppcVar10 + -0x88) = plVar17;
      *(long **)((long)ppcVar10 + -0x80) = plVar24;
      *(long **)((long)ppcVar10 + -0x78) = plVar34;
      *(long **)((long)ppcVar10 + -0x70) = plVar19;
      *(undefined8 *)((long)ppcVar10 + -0x68) = uVar20;
      param_7 = uVar27;
      param_8 = uVar32;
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
      plVar17 = (long *)func_0x03b38d08(*(undefined8 *)puVar36);
      func_0x066f6910(plVar17,*(undefined8 *)puVar22);
      if ((plVar35 == (long *)0x0) ||
         (uVar20 = (**(code **)(*plVar35 + 0x168))(plVar35,*(undefined8 *)(*plVar35 + 0x170)),
         puVar6 = PTR_DAT_087a7078, puVar5 = PTR_DAT_087a6fe8, puVar4 = PTR_DAT_087a6fd8,
         puVar2 = PTR_DAT_087a6f90, puVar3 = PTR_DAT_087a6ec0, puVar22 = PTR_DAT_08794a00,
         plVar17 == (long *)0x0)) {
        func_0x03b38d18();
        puVar22 = PTR_DAT_087a6ec0;
        puVar9 = (undefined8 *)((long)ppcVar10 + -0xe0);
        *(code **)((long)ppcVar10 + -0xe0) = il2cpp_Analytics__InAppPurchaseRestored;
        *(undefined8 *)((long)ppcVar10 + -0xd0) = uVar27;
        *(ulong *)((long)ppcVar10 + -200) = uVar32 & 0xffffffff;
        if ((bRam0000000008d6d44b & 1) == 0) {
          func_0x03b38a70(PTR_DAT_087a6ec0);
          func_0x03b38a70(PTR_DAT_087a7080);
          bRam0000000008d6d44b = 1;
        }
        puVar3 = PTR_DAT_087a7080;
        if (*(int *)(*(long *)puVar22 + 0xe4) == 0) {
          func_0x03b38bec();
        }
        uVar20 = *(undefined8 *)puVar3;
        auVar42 = *(undefined1 (*) [16])((long)ppcVar10 + -0xd0);
        plVar34 = (long *)0x0;
        plVar19 = (long *)0x0;
        ppcVar10 = (code **)((long)ppcVar10 + -0xc0);
        pcStack_2c0 = (code *)*puVar9;
        puVar22 = (undefined *)0x8d6d000;
      }
      else {
        func_0x066f76a8(plVar17,*(undefined8 *)PTR_DAT_087a6f88,uVar20,
                        *(undefined8 *)PTR_DAT_08794a00);
        func_0x066f76a8(plVar17,*(undefined8 *)puVar5,auVar41._8_8_,*(undefined8 *)puVar22);
        func_0x066f76a8(plVar17,*(undefined8 *)puVar2,plVar18,*(undefined8 *)puVar22);
        param_7 = *(undefined8 *)puVar22;
        func_0x066f76a8(plVar17,*(undefined8 *)puVar4,uVar27);
        if (*(int *)(*(long *)puVar3 + 0xe4) == 0) {
          func_0x03b38bec();
        }
        uVar20 = *(undefined8 *)puVar6;
        plVar19 = (long *)(ulong)((uint)uVar32 & 1);
        auVar42 = *(undefined1 (*) [16])((long)ppcVar10 + -0x70);
        plVar18 = *(long **)((long)ppcVar10 + -0x78);
        auVar41._8_8_ = *(undefined8 *)((long)ppcVar10 + -0x80);
        auVar41._0_8_ = *(undefined8 *)((long)ppcVar10 + -0x90);
        puVar21 = (undefined8 *)((long)ppcVar10 + -0x88);
        puVar36 = *(undefined **)((long)ppcVar10 + -0xa0);
        puVar1 = (undefined8 *)((long)ppcVar10 + -0x98);
        unaff_x28 = *(undefined **)((long)ppcVar10 + -0xb0);
        unaff_x27 = *(undefined **)((long)ppcVar10 + -0xa8);
        unaff_x29 = *(undefined **)((long)ppcVar10 + -0xc0);
        pcStack_2c0 = *(code **)((long)ppcVar10 + -0xb8);
        ppcVar10 = (code **)((long)ppcVar10 + -0x60);
        plVar34 = plVar17;
        plVar17 = (long *)*puVar21;
        puVar22 = (undefined *)*puVar1;
      }
      goto il2cpp_Analytics__AdjustProductEvent;
    }
    lVar23 = *plVar17;
    uVar32 = (ulong)*(ushort *)(lVar23 + 0x12e);
    if (uVar32 != 0) {
      piVar33 = (int *)(*(long *)(lVar23 + 0xb0) + 8);
      do {
        if (*(long *)(piVar33 + -2) == *(long *)PTR_DAT_087a0638) {
          puVar21 = (undefined8 *)(lVar23 + (long)(*piVar33 + 2) * 0x10 + 0x138);
          goto LAB_03ed4ed0;
        }
        uVar32 = uVar32 - 1;
        piVar33 = piVar33 + 4;
      } while (uVar32 != 0);
    }
    param_6 = (long *)0x2;
    puVar21 = (undefined8 *)func_0x03b70e70(plVar17);
LAB_03ed4ed0:
    uVar32 = (*(code *)*puVar21)(plVar17,puVar21[1]);
    if ((uVar32 & 1) == 0) {
      return (long *)0x0;
    }
    plVar18 = (long *)plVar18[7];
    if (plVar18 == (long *)0x0) goto LAB_03ed4f70;
    lVar23 = *plVar18;
    uVar32 = (ulong)*(ushort *)(lVar23 + 0x12e);
    if (uVar32 != 0) {
      piVar33 = (int *)(*(long *)(lVar23 + 0xb0) + 8);
      do {
        if (*(long *)(piVar33 + -2) == *(long *)PTR_DAT_087a7620) {
          puVar21 = (undefined8 *)(lVar23 + (long)(*piVar33 + 2) * 0x10 + 0x138);
          goto LAB_03ed4f50;
        }
        uVar32 = uVar32 - 1;
        piVar33 = piVar33 + 4;
      } while (uVar32 != 0);
    }
    param_6 = (long *)0x2;
    puVar21 = (undefined8 *)func_0x03b70e70(plVar18);
LAB_03ed4f50:
    uVar32 = (*(code *)*puVar21)(plVar18,puVar21[1]);
    if (uVar32 == 0) goto LAB_03ed4f70;
    auVar40._8_8_ = 0;
    auVar40._0_8_ = uVar32;
    ppcVar10 = apcStack_1d0;
    plVar17 = plStack_1d8;
    plVar18 = plStack_1e0;
    pcVar37 = pcStack_1f0;
  }
  else {
    lVar23 = *plVar17;
    uVar32 = (ulong)*(ushort *)(lVar23 + 0x12e);
    if (uVar32 != 0) {
      piVar33 = (int *)(*(long *)(lVar23 + 0xb0) + 8);
      do {
        if (*(long *)(piVar33 + -2) == *(long *)PTR_DAT_087a0638) {
          puVar21 = (undefined8 *)(lVar23 + (long)(*piVar33 + 2) * 0x10 + 0x138);
          goto LAB_03ed4c5c;
        }
        uVar32 = uVar32 - 1;
        piVar33 = piVar33 + 4;
      } while (uVar32 != 0);
    }
    param_6 = (long *)0x2;
    puVar21 = (undefined8 *)func_0x03b70e70(plVar17);
LAB_03ed4c5c:
    uVar32 = (*(code *)*puVar21)(plVar17,puVar21[1]);
    if ((uVar32 & 1) == 0) {
      return (long *)0x0;
    }
    plVar18 = (long *)plVar18[7];
    if (plVar18 == (long *)0x0) goto LAB_03ed4cf8;
    lVar23 = *plVar18;
    uVar32 = (ulong)*(ushort *)(lVar23 + 0x12e);
    if (uVar32 != 0) {
      piVar33 = (int *)(*(long *)(lVar23 + 0xb0) + 8);
      do {
        if (*(long *)(piVar33 + -2) == *(long *)PTR_DAT_087a7620) {
          puVar21 = (undefined8 *)(lVar23 + (long)*piVar33 * 0x10 + 0x138);
          goto LAB_03ed4cd8;
        }
        uVar32 = uVar32 - 1;
        piVar33 = piVar33 + 4;
      } while (uVar32 != 0);
    }
    param_6 = (long *)0x0;
    puVar21 = (undefined8 *)func_0x03b70e70(plVar18);
LAB_03ed4cd8:
    uVar32 = (*(code *)*puVar21)(plVar18,puVar21[1]);
    if (uVar32 == 0) goto LAB_03ed4cf8;
    auVar40._8_8_ = 0;
    auVar40._0_8_ = uVar32;
    ppcVar10 = &pcStack_190;
    plVar17 = plStack_198;
    plVar18 = plStack_1a0;
    pcVar37 = apcStack_1b0[0];
  }
il2cpp_Fighting_Common_Metagame_Core_Resource__get_Amount:
  while( true ) {
    *(code **)((long)ppcVar10 + -0x20) = pcVar37;
    *(long **)((long)ppcVar10 + -0x10) = plVar18;
    *(long **)((long)ppcVar10 + -8) = plVar17;
    plVar17 = param_6;
    if ((bRam0000000008d6cad8 & 1) == 0) {
      func_0x03b38a70(PTR_DAT_087a2010,auVar40._8_8_);
      bRam0000000008d6cad8 = 1;
      plVar17 = param_6;
    }
    lVar29 = *(long *)(auVar40._0_8_ + 0x10);
    if (lVar29 != 0) {
      return (long *)(ulong)*(uint *)(lVar29 + 0x10);
    }
    func_0x03b38d18();
    *(undefined8 *)((long)ppcVar10 + -0x40) = 0x3e4ecfc;
    *(long **)((long)ppcVar10 + -0x38) = plVar34;
    *(undefined8 *)((long)ppcVar10 + -0x30) = 0x8d6c000;
    *(long *)((long)ppcVar10 + -0x28) = auVar40._0_8_;
    param_6 = plVar17;
    if ((bRam0000000008d6c9dd & 1) == 0) {
      func_0x03b38a70(PTR_DAT_087a2330);
      func_0x03b38a70(PTR_DAT_087a2338);
      func_0x03b38a70(PTR_DAT_087a0848);
      bRam0000000008d6c9dd = 1;
    }
    puVar36 = PTR_DAT_087a2338;
    if (extraout_x1 == (long *)0x0) {
      if (plVar17 == (long *)0x0) {
        return (long *)0x0;
      }
      return (long *)0xffffffff;
    }
    if (*extraout_x1 != *(long *)PTR_DAT_087a0848) {
      if (plVar17 == (long *)0x0) {
        return (long *)0x1;
      }
      return (long *)0x0;
    }
    if (plVar17 == (long *)0x0) {
      return (long *)0x1;
    }
    if (*plVar17 != *(long *)PTR_DAT_087a0848) {
      return (long *)0x0;
    }
    uVar32 = func_0x04c14fe8(extraout_x1,*(undefined8 *)PTR_DAT_087a2338);
    if ((uVar32 & 1) == 0) {
      return (long *)0x0;
    }
    uVar32 = func_0x04c14fe8(plVar17,*(undefined8 *)puVar36);
    plVar34 = (long *)PTR_DAT_087a2330;
    if ((uVar32 & 1) == 0) {
      return (long *)0x0;
    }
    auVar40 = func_0x04c14c2c(extraout_x1,*(undefined8 *)PTR_DAT_087a2330);
    if (auVar40._0_8_ == 0) break;
    pcVar37 = (code *)0x3e4edc8;
    ppcVar10 = (code **)((long)ppcVar10 + -0x40);
    plVar18 = extraout_x1;
  }
  func_0x03b38d18();
  *(undefined8 *)((long)ppcVar10 + -0x50) = 0x3e4ee04;
  *(long **)((long)ppcVar10 + -0x48) = plVar17;
  if ((bRam0000000008d6c9de & 1) == 0) {
    func_0x03b38a70(PTR_DAT_0879fe30);
    bRam0000000008d6c9de = 1;
  }
  plVar17 = (long *)func_0x03dfbb9c(0);
  if (plVar17 != (long *)0x0) {
    lVar29 = *plVar17;
    uVar32 = (ulong)*(ushort *)(lVar29 + 0x12e);
    if (uVar32 != 0) {
      piVar33 = (int *)(*(long *)(lVar29 + 0xb0) + 8);
      do {
        if (*(long *)(piVar33 + -2) == *(long *)PTR_DAT_0879fe30) {
          puVar21 = (undefined8 *)(lVar29 + (long)*piVar33 * 0x10 + 0x138);
          goto LAB_03e4ee8c;
        }
        uVar32 = uVar32 - 1;
        piVar33 = piVar33 + 4;
      } while (uVar32 != 0);
    }
    puVar21 = (undefined8 *)func_0x03b70e70(plVar17,*(long *)PTR_DAT_0879fe30,0);
LAB_03e4ee8c:
                    /* WARNING: Could not recover jumptable at 0x03e4eea0. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    plVar34 = (long *)(*(code *)*puVar21)(plVar17,0xffffffff,2,puVar21[1]);
    return plVar34;
  }
  auVar40 = func_0x03b38d18();
  puVar36 = PTR_DAT_087a0818;
  *(undefined8 *)((long)ppcVar10 + -0x80) = 0x3e4eea8;
  *(long **)((long)ppcVar10 + -0x70) = unaff_x22;
  *(long **)((long)ppcVar10 + -0x68) = plVar34;
  *(long **)((long)ppcVar10 + -0x60) = extraout_x1;
  *(undefined8 *)((long)ppcVar10 + -0x58) = 0x8d6c000;
  if ((bRam0000000008d6c9df & 1) == 0) {
    func_0x03b38a70(PTR_DAT_087a0818);
    bRam0000000008d6c9df = 1;
  }
  func_0x081ba04c(auVar40._0_8_,0);
  func_0x03e004f8(auVar40._8_8_,*(undefined8 *)puVar36,0);
  plVar34 = (long *)(auVar40._0_8_ + 0x10);
  *plVar34 = auVar40._8_8_;
  puVar8 = (undefined1 *)((long)ppcVar10 + -0x50);
  uVar20 = *(undefined8 *)((long)ppcVar10 + -0x80);
SUB_03b38a1c:
  if (iRam0000000008fa0450 != 0) {
    *(undefined8 *)(puVar8 + -0x10) = uVar20;
    plVar34 = (long *)func_0x03c271b0(1L << ((ulong)plVar34 >> 0xc & 0x3f),
                                      ((ulong)plVar34 >> 0x12 & 0x7fff) * 8 + 0x8dd4428);
  }
  return plVar34;
  while( true ) {
    uVar32 = uVar32 - 1;
    piVar33 = piVar33 + 4;
    if (uVar32 == 0) break;
LAB_07b19e1c:
    if (*(long *)(piVar33 + -2) == *(long *)PTR_DAT_08799b20) {
      puVar21 = (undefined8 *)(lVar29 + (long)(*piVar33 + 7) * 0x10 + 0x138);
      goto LAB_07b19e54;
    }
  }
LAB_07b19e34:
  puVar21 = (undefined8 *)func_0x03b70e70(plVar34,*(long *)PTR_DAT_08799b20,7);
LAB_07b19e54:
                    /* WARNING: Could not recover jumptable at 0x07b19e6c. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  plVar34 = (long *)(*(code *)*puVar21)(plVar34,0,uVar16,puVar21[1]);
  return plVar34;
  while( true ) {
    uVar32 = uVar32 - 1;
    piVar33 = piVar33 + 4;
    if (uVar32 == 0) break;
LAB_07b19f2c:
    if (*(long *)(piVar33 + -2) == *(long *)PTR_DAT_08799b20) {
      puVar21 = (undefined8 *)(lVar29 + (long)(*piVar33 + 8) * 0x10 + 0x138);
      goto LAB_07b19f64;
    }
  }
LAB_07b19f44:
  puVar21 = (undefined8 *)func_0x03b70e70(plVar34,*(long *)PTR_DAT_08799b20,8);
LAB_07b19f64:
                    /* WARNING: Could not recover jumptable at 0x07b19f84. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  plVar34 = (long *)(*(code *)*puVar21)(plVar34,0,auVar40._0_8_,auVar40._8_8_,puVar21[1]);
  return plVar34;
  while( true ) {
    uVar32 = uVar32 - 1;
    piVar33 = piVar33 + 4;
    if (uVar32 == 0) break;
LAB_07b1a044:
    if (*(long *)(piVar33 + -2) == *(long *)PTR_DAT_08799b20) {
      puVar21 = (undefined8 *)(lVar29 + (long)(*piVar33 + 0xe) * 0x10 + 0x138);
      goto LAB_07b1a07c;
    }
  }
LAB_07b1a05c:
  puVar21 = (undefined8 *)func_0x03b70e70(plVar34,*(long *)PTR_DAT_08799b20,0xe);
LAB_07b1a07c:
                    /* WARNING: Could not recover jumptable at 0x07b1a09c. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  plVar34 = (long *)(*(code *)*puVar21)(plVar34,0,auVar41._0_8_,auVar41._8_8_,puVar21[1]);
  return plVar34;
  while( true ) {
    uVar32 = uVar32 - 1;
    piVar33 = piVar33 + 4;
    if (uVar32 == 0) break;
LAB_07b1a160:
    if (*(long *)(piVar33 + -2) == *(long *)PTR_DAT_08799d60) {
      puVar21 = (undefined8 *)(lVar29 + (long)*piVar33 * 0x10 + 0x138);
      goto LAB_07b1a194;
    }
  }
LAB_07b1a178:
  puVar21 = (undefined8 *)func_0x03b70e70(plVar34,*(long *)PTR_DAT_08799d60,0);
LAB_07b1a194:
                    /* WARNING: Could not recover jumptable at 0x07b1a1b8. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  plVar34 = (long *)(*(code *)*puVar21)(plVar34,0,auVar40._0_8_,auVar40._8_8_,uVar26,puVar21[1]);
  return plVar34;
  while( true ) {
    uVar32 = uVar32 - 1;
    piVar33 = piVar33 + 4;
    if (uVar32 == 0) break;
LAB_07b1a278:
    if (*(long *)(piVar33 + -2) == *(long *)PTR_DAT_08799b20) {
      puVar21 = (undefined8 *)(lVar29 + (long)(*piVar33 + 8) * 0x10 + 0x138);
      goto LAB_07b1a2b0;
    }
  }
LAB_07b1a290:
  puVar21 = (undefined8 *)func_0x03b70e70(plVar34,*(long *)PTR_DAT_08799b20,8);
LAB_07b1a2b0:
                    /* WARNING: Could not recover jumptable at 0x07b1a2d0. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  plVar34 = (long *)(*(code *)*puVar21)(plVar34,2,auVar41._0_8_,auVar41._8_8_,puVar21[1]);
  return plVar34;
  while( true ) {
    uVar32 = uVar32 - 1;
    piVar33 = piVar33 + 4;
    if (uVar32 == 0) break;
LAB_07b1a390:
    if (*(long *)(piVar33 + -2) == *(long *)PTR_DAT_08799b20) {
      puVar21 = (undefined8 *)(lVar29 + (long)(*piVar33 + 0xe) * 0x10 + 0x138);
      goto LAB_07b1a3c8;
    }
  }
LAB_07b1a3a8:
  puVar21 = (undefined8 *)func_0x03b70e70(plVar34,*(long *)PTR_DAT_08799b20,0xe);
LAB_07b1a3c8:
                    /* WARNING: Could not recover jumptable at 0x07b1a3e8. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  plVar34 = (long *)(*(code *)*puVar21)(plVar34,2,auVar40._0_8_,auVar40._8_8_,puVar21[1]);
  return plVar34;
  while( true ) {
    uVar32 = uVar32 - 1;
    piVar33 = piVar33 + 4;
    if (uVar32 == 0) break;
LAB_07b1a4ac:
    if (*(long *)(piVar33 + -2) == *(long *)PTR_DAT_08799d60) {
      puVar21 = (undefined8 *)(lVar29 + (long)*piVar33 * 0x10 + 0x138);
      goto LAB_07b1a4e0;
    }
  }
LAB_07b1a4c4:
  puVar21 = (undefined8 *)func_0x03b70e70(plVar34,*(long *)PTR_DAT_08799d60,0);
LAB_07b1a4e0:
                    /* WARNING: Could not recover jumptable at 0x07b1a504. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  plVar34 = (long *)(*(code *)*puVar21)(plVar34,2,auVar41._0_8_,auVar41._8_8_,uVar20,puVar21[1]);
  return plVar34;
  while( true ) {
    uVar32 = uVar32 - 1;
    piVar33 = piVar33 + 4;
    if (uVar32 == 0) break;
LAB_07b1a5e4:
    if (*(long *)(piVar33 + -2) == *(long *)PTR_DAT_08799b20) {
      puVar21 = (undefined8 *)(lVar29 + (long)(*piVar33 + 7) * 0x10 + 0x138);
      goto LAB_07b1a61c;
    }
  }
LAB_07b1a5fc:
  puVar21 = (undefined8 *)func_0x03b70e70(plVar34,*(long *)PTR_DAT_08799b20,7);
LAB_07b1a61c:
                    /* WARNING: Could not recover jumptable at 0x07b1a634. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  plVar34 = (long *)(*(code *)*puVar21)(plVar34,1,uVar20,puVar21[1]);
  return plVar34;
  while( true ) {
    uVar32 = uVar32 - 1;
    piVar33 = piVar33 + 4;
    if (uVar32 == 0) break;
LAB_07b1a700:
    if (*(long *)(piVar33 + -2) == *(long *)PTR_DAT_08799b20) {
      puVar21 = (undefined8 *)(lVar29 + (long)(*piVar33 + 7) * 0x10 + 0x138);
      goto LAB_07b1a738;
    }
  }
LAB_07b1a718:
  puVar21 = (undefined8 *)func_0x03b70e70(plVar34,*(long *)PTR_DAT_08799b20,7);
LAB_07b1a738:
                    /* WARNING: Could not recover jumptable at 0x07b1a750. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  plVar34 = (long *)(*(code *)*puVar21)(plVar34,1,auVar40._8_8_,puVar21[1]);
  return plVar34;
  while( true ) {
    uVar32 = uVar32 - 1;
    piVar33 = piVar33 + 4;
    if (uVar32 == 0) break;
LAB_07b1a828:
    if (*(long *)(piVar33 + -2) == *(long *)PTR_DAT_08799b20) {
      puVar21 = (undefined8 *)(lVar29 + (long)(*piVar33 + 0xe) * 0x10 + 0x138);
      goto LAB_07b1a860;
    }
  }
LAB_07b1a840:
  puVar21 = (undefined8 *)func_0x03b70e70(plVar34,*(long *)PTR_DAT_08799b20,0xe);
LAB_07b1a860:
                    /* WARNING: Could not recover jumptable at 0x07b1a880. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  plVar34 = (long *)(*(code *)*puVar21)(plVar34,1,auVar41._8_8_,uVar27,puVar21[1]);
  return plVar34;
  while( true ) {
    uVar32 = uVar32 - 1;
    piVar33 = piVar33 + 4;
    if (uVar32 == 0) break;
LAB_07b1a938:
    if (*(long *)(piVar33 + -2) == *(long *)PTR_DAT_08799b20) {
      puVar21 = (undefined8 *)(lVar29 + (long)(*piVar33 + 7) * 0x10 + 0x138);
      goto LAB_07b1a970;
    }
  }
LAB_07b1a950:
  puVar21 = (undefined8 *)func_0x03b70e70(plVar34,*(long *)PTR_DAT_08799b20,7);
LAB_07b1a970:
                    /* WARNING: Could not recover jumptable at 0x07b1a988. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  plVar34 = (long *)(*(code *)*puVar21)(plVar34,1,uVar20,puVar21[1]);
  return plVar34;
  while( true ) {
    uVar32 = uVar32 - 1;
    piVar33 = piVar33 + 4;
    if (uVar32 == 0) break;
LAB_07b1aa48:
    if (*(long *)(piVar33 + -2) == *(long *)PTR_DAT_08799b20) {
      puVar21 = (undefined8 *)(lVar29 + (long)(*piVar33 + 0xe) * 0x10 + 0x138);
      goto LAB_07b1aa80;
    }
  }
LAB_07b1aa60:
  puVar21 = (undefined8 *)func_0x03b70e70(plVar34,*(long *)PTR_DAT_08799b20,0xe);
LAB_07b1aa80:
                    /* WARNING: Could not recover jumptable at 0x07b1aaa0. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  plVar34 = (long *)(*(code *)*puVar21)(plVar34,1,auVar40._0_8_,auVar40._8_8_,puVar21[1]);
  return plVar34;
code_r0x03ecc350:
  lVar29 = *plVar35;
  uVar32 = (ulong)*(ushort *)(lVar29 + 0x12e);
  if (uVar32 != 0) {
    piVar33 = (int *)(*(long *)(lVar29 + 0xb0) + 8);
    do {
      if (*(long *)(piVar33 + -2) == *(long *)puVar36) {
        puVar21 = (undefined8 *)(lVar29 + (long)(*piVar33 + 8) * 0x10 + 0x138);
        goto LAB_03ecc3a0;
      }
      uVar32 = uVar32 - 1;
      piVar33 = piVar33 + 4;
    } while (uVar32 != 0);
  }
  puVar21 = (undefined8 *)func_0x03b70e70(plVar35,*(long *)puVar36,8);
LAB_03ecc3a0:
  uVar32 = (*(code *)*puVar21)(plVar35,puVar21[1]);
  if ((uVar32 & 1) != 0) {
    lVar29 = *(long *)puVar3;
    if (*(int *)(lVar29 + 0xe4) == 0) {
      func_0x03b38bec();
      lVar29 = *(long *)puVar3;
    }
    func_0x066f76a8(plVar24,*(undefined8 *)PTR_DAT_087a7058,
                    *(undefined8 *)(*(long *)(lVar29 + 0xb8) + 8),*(undefined8 *)puVar22);
  }
  if ((int)plVar19 == 0) {
    if (*(int *)(*(long *)PTR_DAT_087a6ff8 + 0xe4) == 0) {
      func_0x03b38bec();
    }
    func_0x045176a0(plVar24,0);
  }
  if (*(int *)(*(long *)puVar3 + 0xe4) == 0) {
    func_0x03b38bec();
  }
  plVar34 = (long *)il2cpp_Analytics__AdjustDebugEvent
                              (*(undefined8 *)PTR_DAT_087a7040,uVar20,plVar19,plVar24);
  return plVar34;
}


