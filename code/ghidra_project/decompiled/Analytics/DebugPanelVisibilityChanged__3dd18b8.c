// Analytics::DebugPanelVisibilityChanged
// ELF VA: 0x3dd18b8  (Ghidra address 0x3ed18b8, image base 0x100000)
// exported by scripts/ghidra/ExportGameplayDecomp.java (Ghidra headless)

long * il2cpp_Analytics__DebugPanelVisibilityChanged
                 (byte param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4,
                 ulong param_5)

{
  undefined1 (*pauVar1) [16];
  int iVar2;
  undefined1 auVar3 [16];
  undefined1 auVar4 [16];
  undefined *puVar5;
  undefined *puVar6;
  undefined *puVar7;
  undefined *puVar8;
  undefined *puVar9;
  undefined *puVar10;
  undefined8 *puVar11;
  code **ppcVar12;
  uint uVar13;
  uint uVar14;
  undefined4 uVar15;
  long *plVar16;
  undefined8 uVar17;
  long lVar18;
  undefined8 uVar19;
  long *plVar20;
  long lVar21;
  undefined8 *puVar22;
  long *plVar23;
  undefined8 uVar24;
  undefined8 extraout_x1;
  undefined8 extraout_x1_00;
  undefined8 uVar25;
  undefined8 uVar26;
  ulong uVar27;
  ulong uVar28;
  int *piVar29;
  long *plVar30;
  long *plVar31;
  long *plVar32;
  undefined8 *puVar33;
  long *unaff_x23;
  undefined8 *unaff_x24;
  undefined *unaff_x25;
  undefined *unaff_x26;
  undefined *unaff_x27;
  undefined *unaff_x28;
  undefined8 unaff_x29;
  float fVar34;
  undefined1 auVar35 [12];
  undefined1 auVar36 [16];
  undefined1 auVar37 [16];
  code *pcStack_2c0;
  undefined1 auStack_2a0 [8];
  byte abStack_298 [4];
  undefined4 uStack_294;
  code *pcStack_290;
  undefined *puStack_288;
  undefined8 *puStack_280;
  undefined *puStack_278;
  undefined *puStack_270;
  undefined8 uStack_268;
  long *plStack_260;
  undefined8 uStack_258;
  code *pcStack_250;
  undefined *puStack_240;
  long *plStack_238;
  long lStack_230;
  ulong uStack_228;
  undefined1 auStack_220 [8];
  undefined4 uStack_218;
  undefined4 uStack_214;
  code *pcStack_210;
  undefined *puStack_208;
  undefined8 *puStack_200;
  undefined *puStack_1f8;
  undefined *puStack_1f0;
  undefined8 uStack_1e8;
  long *plStack_1e0;
  undefined8 uStack_1d8;
  code *pcStack_1d0;
  undefined8 uStack_1c0;
  long *plStack_1b8;
  undefined8 uStack_1b0;
  undefined8 uStack_1a8;
  code *pcStack_1a0;
  undefined *puStack_198;
  undefined8 *puStack_190;
  long *plStack_188;
  undefined *puStack_180;
  long *plStack_178;
  long *plStack_170;
  undefined8 uStack_168;
  code *apcStack_160 [2];
  undefined8 uStack_150;
  long *plStack_148;
  undefined1 auStack_140 [16];
  code *pcStack_130;
  undefined *puStack_128;
  undefined8 *puStack_120;
  long *plStack_118;
  undefined *puStack_110;
  long *plStack_108;
  long *plStack_100;
  undefined8 uStack_f8;
  code *apcStack_f0 [2];
  undefined8 *puStack_e0;
  long *plStack_d8;
  undefined8 uStack_d0;
  long *plStack_c8;
  long lStack_c0;
  undefined8 *puStack_b8;
  undefined8 uStack_b0;
  undefined8 uStack_a8;
  undefined8 uStack_a0;
  undefined8 uStack_98;
  undefined8 uStack_90;
  byte abStack_24 [4];
  
  puVar6 = PTR_DAT_087949e8;
  puVar5 = PTR_DAT_087949e0;
  puVar33 = (undefined8 *)0x8d6d000;
  if ((bRam0000000008d6d471 & 1) == 0) {
    func_0x03b38a70(PTR_DAT_087a6ec0);
    func_0x03b38a70(PTR_DAT_08794a00);
    func_0x03b38a70(PTR_DAT_087949e0);
    func_0x03b38a70(PTR_DAT_087949e8);
    func_0x03b38a70(PTR_DAT_087a7360);
    func_0x03b38a70(PTR_DAT_087a7368);
    bRam0000000008d6d471 = 1;
  }
  lVar18 = func_0x03b38d08(*(undefined8 *)puVar6);
  func_0x066f6910(lVar18,*(undefined8 *)puVar5);
  abStack_24[0] = param_1 & 1;
  uVar19 = func_0x03b38bf4(*(undefined8 *)(PTR_DAT_08794570 + 0x28),abStack_24);
  puVar6 = PTR_DAT_087a7360;
  puVar5 = PTR_DAT_087a6ec0;
  if (lVar18 != 0) {
    func_0x066f76a8(lVar18,*(undefined8 *)PTR_DAT_087a7368,uVar19,*(undefined8 *)PTR_DAT_08794a00);
    if (*(int *)(*(long *)puVar5 + 0xe4) == 0) {
      func_0x03b38bec();
    }
    plVar20 = (long *)il2cpp_Analytics__AdjustProductEvent(*(undefined8 *)puVar6,lVar18,0);
    return plVar20;
  }
  lVar18 = func_0x03b38d18();
  plVar20 = (long *)PTR_DAT_087a6ec0;
  if ((bRam0000000008d6d4bd & 1) == 0) {
    func_0x03b38a70(PTR_DAT_087a6ec0);
    func_0x03b38a70(PTR_DAT_08794a00);
    func_0x03b38a70(PTR_DAT_08794b78);
    func_0x03b38a70(PTR_DAT_087a7370);
    func_0x03b38a70(PTR_DAT_08794b80);
    func_0x03b38a70(PTR_DAT_08794b88);
    func_0x03b38a70(PTR_DAT_08794b90);
    func_0x03b38a70(PTR_DAT_087a7168);
    func_0x03b38a70(PTR_DAT_08794b98);
    func_0x03b38a70(PTR_DAT_08794ba0);
    func_0x03b38a70(PTR_DAT_087a7378);
    func_0x03b38a70(PTR_DAT_087a7380);
    bRam0000000008d6d4bd = 1;
  }
  uStack_90 = 0;
  uStack_a8 = 0;
  uStack_b0 = 0;
  uStack_98 = 0;
  uStack_a0 = 0;
  if (*(int *)(*plVar20 + 0xe4) == 0) {
    func_0x03b38bec();
  }
  plVar30 = (long *)0x8d6d000;
  if (cRam0000000008d6d55e == '\0') {
    func_0x03b38a70(PTR_DAT_087a6ec0);
    cRam0000000008d6d55e = '\x01';
  }
  lVar21 = *plVar20;
  if (*(int *)(lVar21 + 0xe4) == 0) {
    func_0x03b38bec();
    lVar21 = *plVar20;
  }
  if ((**(long **)(lVar21 + 0xb8) != 0) &&
     (plVar20 = *(long **)(**(long **)(lVar21 + 0xb8) + 0x28), plVar20 != (long *)0x0)) {
    lVar21 = *plVar20;
    uVar28 = (ulong)*(ushort *)(lVar21 + 0x12e);
    if (uVar28 != 0) {
      piVar29 = (int *)(*(long *)(lVar21 + 0xb0) + 8);
      do {
        if (*(long *)(piVar29 + -2) == *(long *)PTR_DAT_087a7168) {
          puVar22 = (undefined8 *)(lVar21 + (long)(*piVar29 + 2) * 0x10 + 0x138);
          goto LAB_03ed1b58;
        }
        uVar28 = uVar28 - 1;
        piVar29 = piVar29 + 4;
      } while (uVar28 != 0);
    }
    puVar22 = (undefined8 *)func_0x03b70e70(plVar20,*(long *)PTR_DAT_087a7168,2);
LAB_03ed1b58:
    plVar23 = (long *)(*(code *)*puVar22)(plVar20,puVar22[1]);
    puVar10 = PTR_DAT_087a7380;
    puVar9 = PTR_DAT_087a7378;
    puVar8 = PTR_DAT_087a7370;
    puVar7 = PTR_DAT_08794b88;
    puVar6 = PTR_DAT_08794b80;
    puVar5 = PTR_DAT_08794a00;
    if (lVar18 != 0) {
      func_0x066f7adc(&uStack_b0,lVar18,*(undefined8 *)PTR_DAT_08794b78);
      lStack_c0 = 0;
      puStack_b8 = &uStack_b0;
      while( true ) {
        uVar28 = func_0x06951f68(&uStack_b0,*(undefined8 *)puVar7);
        unaff_x26 = puVar8;
        unaff_x23 = (long *)puVar9;
        plVar20 = plVar23;
        plVar30 = (long *)puVar10;
        puVar33 = (undefined8 *)puVar5;
        unaff_x24 = (undefined8 *)puVar6;
        unaff_x25 = puVar7;
        if ((uVar28 & 1) == 0) {
          func_0x06952088(&uStack_b0,*(undefined8 *)puVar6);
          goto LAB_03ed1bf0;
        }
        if (plVar23 == (long *)0x0) break;
        param_4 = *(undefined8 *)puVar8;
        func_0x066f9288(plVar23,uStack_a0,uStack_98);
      }
      func_0x03b38d18();
    }
  }
  while( true ) {
    auVar35 = func_0x03b38d18();
    uStack_d0 = auVar35._0_8_;
    if (auVar35._8_4_ != 1) break;
    plVar23 = (long *)func_0x0825eb20(uStack_d0);
    lVar18 = *plVar23;
    lStack_c0 = lVar18;
    func_0x0825eb30();
    func_0x06952088(puStack_b8,*unaff_x24);
    if (lVar18 != 0) {
      uStack_d0 = func_0x03b38d10(lVar18);
      break;
    }
LAB_03ed1bf0:
    if (*(int *)(*unaff_x23 + 0xe4) == 0) {
      func_0x03b38bec();
    }
    if (cRam0000000008d6d55f == '\0') {
      func_0x03b38a70(PTR_DAT_087a7378);
      cRam0000000008d6d55f = '\x01';
    }
    lVar18 = *unaff_x23;
    if (*(int *)(lVar18 + 0xe4) == 0) {
      func_0x03b38bec();
      lVar18 = *unaff_x23;
    }
    fVar34 = **(float **)(lVar18 + 0xb8);
    if (cRam0000000008d6b5a9 == '\0') {
      func_0x03b38a70(PTR_DAT_08795070);
      cRam0000000008d6b5a9 = '\x01';
    }
    if (*(int *)(*(long *)PTR_DAT_08795070 + 0xe4) == 0) {
      func_0x03b38bec();
    }
    iVar2 = -0x80000000;
    if ((float)(int)fVar34 != INFINITY) {
      iVar2 = (int)fVar34;
    }
    lStack_c0 = CONCAT44(lStack_c0._4_4_,iVar2);
    uVar19 = func_0x03b38bf4(*(undefined8 *)(PTR_DAT_08794570 + 0x48),&lStack_c0);
    if (plVar20 != (long *)0x0) {
      func_0x066f76a8(plVar20,*plVar30,uVar19,*puVar33);
      return plVar20;
    }
  }
  func_0x03690794(&lStack_c0);
  func_0x03c2743c(uStack_d0);
  uVar19 = func_0x03690690();
  puVar6 = PTR_DAT_087949e8;
  puVar5 = PTR_DAT_087949e0;
  apcStack_f0[0] = il2cpp_Analytics__HeroesScreenOpened;
  puStack_e0 = puVar33;
  plStack_d8 = plVar30;
  plStack_c8 = plVar20;
  if ((bRam0000000008d6d473 & 1) == 0) {
    func_0x03b38a70(PTR_DAT_087a6ec0);
    func_0x03b38a70(PTR_DAT_08794a00);
    func_0x03b38a70(PTR_DAT_087949e0);
    func_0x03b38a70(PTR_DAT_087949e8);
    func_0x03b38a70(PTR_DAT_087a70b8);
    func_0x03b38a70(PTR_DAT_087a7388);
    bRam0000000008d6d473 = 1;
  }
  plVar20 = (long *)func_0x03b38d08(*(undefined8 *)puVar6);
  func_0x066f6910(plVar20,*(undefined8 *)puVar5);
  puVar7 = PTR_DAT_087a7388;
  puVar5 = PTR_DAT_087a6ec0;
  if (plVar20 == (long *)0x0) {
    auVar37 = func_0x03b38d18();
    puVar7 = PTR_DAT_087949e8;
    puVar5 = PTR_DAT_087949e0;
    pcStack_130 = il2cpp_Analytics__SkinAvailable;
    puStack_110 = puVar6;
    plStack_108 = (long *)0x8d6d000;
    puStack_128 = unaff_x25;
    puStack_120 = unaff_x24;
    plStack_118 = unaff_x23;
    plStack_100 = plVar20;
    uStack_f8 = uVar19;
    if ((bRam0000000008d6d474 & 1) == 0) {
      func_0x03b38a70(PTR_DAT_087a6ec0);
      func_0x03b38a70(PTR_DAT_08794a00);
      func_0x03b38a70(PTR_DAT_087949e0);
      func_0x03b38a70(PTR_DAT_087949e8);
      func_0x03b38a70(PTR_DAT_087a7390);
      func_0x03b38a70(PTR_DAT_087a7398);
      func_0x03b38a70(PTR_DAT_087a73a0);
      bRam0000000008d6d474 = 1;
    }
    plVar20 = (long *)func_0x03b38d08(*(undefined8 *)puVar7);
    func_0x066f6910(plVar20,*(undefined8 *)puVar5);
    puVar9 = PTR_DAT_087a7398;
    puVar8 = PTR_DAT_087a7390;
    puVar6 = PTR_DAT_087a6ec0;
    puVar5 = PTR_DAT_08794a00;
    if (plVar20 == (long *)0x0) {
      uVar19 = func_0x03b38d18();
      puVar6 = PTR_DAT_087949e8;
      puVar5 = PTR_DAT_087949e0;
      apcStack_160[0] = il2cpp_Analytics__SkinScreenOpened;
      uStack_150 = 0x8d6d000;
      plStack_148 = plVar20;
      auStack_140 = auVar37;
      if ((bRam0000000008d6d475 & 1) == 0) {
        func_0x03b38a70(PTR_DAT_087a6ec0);
        func_0x03b38a70(PTR_DAT_08794a00);
        func_0x03b38a70(PTR_DAT_087949e0);
        func_0x03b38a70(PTR_DAT_087949e8);
        func_0x03b38a70(PTR_DAT_087a73a0);
        func_0x03b38a70(PTR_DAT_087a73a8);
        bRam0000000008d6d475 = 1;
      }
      plVar20 = (long *)func_0x03b38d08(*(undefined8 *)puVar6);
      func_0x066f6910(plVar20,*(undefined8 *)puVar5);
      puVar8 = PTR_DAT_087a73a8;
      puVar5 = PTR_DAT_087a6ec0;
      if (plVar20 == (long *)0x0) {
        auVar37 = func_0x03b38d18();
        unaff_x23 = (long *)PTR_DAT_087949e8;
        puVar5 = PTR_DAT_087949e0;
        pcStack_1a0 = il2cpp_Analytics__SkinUnlocked;
        plStack_188 = (long *)puVar7;
        puStack_180 = puVar6;
        plStack_178 = (long *)0x8d6d000;
        puStack_198 = unaff_x25;
        puStack_190 = unaff_x24;
        plStack_170 = plVar20;
        uStack_168 = uVar19;
        if ((bRam0000000008d6d476 & 1) == 0) {
          func_0x03b38a70(PTR_DAT_087a6ec0);
          func_0x03b38a70(PTR_DAT_08794a00);
          func_0x03b38a70(PTR_DAT_087949e0);
          func_0x03b38a70(PTR_DAT_087949e8);
          func_0x03b38a70(PTR_DAT_087a7390);
          func_0x03b38a70(PTR_DAT_087a73a0);
          func_0x03b38a70(PTR_DAT_0879d400);
          bRam0000000008d6d476 = 1;
        }
        plVar20 = (long *)func_0x03b38d08(*unaff_x23);
        func_0x066f6910(plVar20,*(undefined8 *)puVar5);
        puVar8 = PTR_DAT_087a7390;
        puVar7 = PTR_DAT_087a6ec0;
        puVar6 = PTR_DAT_0879d400;
        puVar5 = PTR_DAT_08794a00;
        if (plVar20 == (long *)0x0) {
          uVar19 = func_0x03b38d18();
          puVar6 = PTR_DAT_087949e8;
          puVar5 = PTR_DAT_087949e0;
          pcStack_1d0 = il2cpp_Analytics__DecalAvailable;
          uStack_1c0 = 0x8d6d000;
          plStack_1b8 = plVar20;
          if ((bRam0000000008d6d477 & 1) == 0) {
            uStack_1b0 = auVar37._8_8_;
            uStack_1a8 = auVar37._0_8_;
            func_0x03b38a70(PTR_DAT_087a6ec0);
            func_0x03b38a70(PTR_DAT_08794a00);
            func_0x03b38a70(PTR_DAT_087949e0);
            func_0x03b38a70(PTR_DAT_087949e8);
            func_0x03b38a70(PTR_DAT_087a73b0);
            func_0x03b38a70(PTR_DAT_087a73b8);
            auVar37._8_8_ = uStack_1b0;
            auVar37._0_8_ = uStack_1a8;
            bRam0000000008d6d477 = 1;
          }
          uStack_1b0 = auVar37._8_8_;
          uStack_1a8 = auVar37._0_8_;
          plVar20 = (long *)func_0x03b38d08(*(undefined8 *)puVar6);
          func_0x066f6910(plVar20,*(undefined8 *)puVar5);
          puVar7 = PTR_DAT_087a73b8;
          puVar5 = PTR_DAT_087a6ec0;
          if (plVar20 == (long *)0x0) {
            auVar37 = func_0x03b38d18();
            puVar7 = PTR_DAT_087949e8;
            puVar5 = PTR_DAT_087949e0;
            pcStack_210 = il2cpp_Analytics__SendInGameTrackingEvent;
            puStack_1f8 = (undefined *)unaff_x23;
            puStack_1f0 = puVar6;
            uStack_1e8 = 0x8d6d000;
            uVar28 = auVar37._8_8_ & 0xffffffff;
            plVar30 = (long *)(auVar37._0_8_ & 0xffffffff);
            puStack_208 = unaff_x25;
            puStack_200 = unaff_x24;
            plStack_1e0 = plVar20;
            uStack_1d8 = uVar19;
            if ((bRam0000000008d6d478 & 1) == 0) {
              func_0x03b38a70(PTR_DAT_087a6ec0);
              func_0x03b38a70(PTR_DAT_08794a00);
              func_0x03b38a70(PTR_DAT_087949e0);
              func_0x03b38a70(PTR_DAT_087949e8);
              func_0x03b38a70(PTR_DAT_087a73c0);
              func_0x03b38a70(PTR_DAT_087a73c8);
              func_0x03b38a70(PTR_DAT_087a73d0);
              bRam0000000008d6d478 = 1;
            }
            lVar18 = func_0x03b38d08(*(undefined8 *)puVar7);
            func_0x066f6910(lVar18,*(undefined8 *)puVar5);
            puVar5 = PTR_DAT_08794570;
            uStack_214 = auVar37._0_4_;
            uVar19 = func_0x03b38bf4(*(undefined8 *)(PTR_DAT_08794570 + 0x48),&uStack_214);
            puVar10 = PTR_DAT_087a73d0;
            puVar9 = PTR_DAT_087a73c8;
            puVar8 = PTR_DAT_087a6ec0;
            puVar6 = PTR_DAT_08794a00;
            if (lVar18 != 0) {
              func_0x066f76a8(lVar18,*(undefined8 *)PTR_DAT_087a73c0,uVar19,
                              *(undefined8 *)PTR_DAT_08794a00);
              uStack_218 = auVar37._8_4_;
              uVar19 = func_0x03b38bf4(*(undefined8 *)(puVar5 + 0x48),&uStack_218);
              func_0x066f76a8(lVar18,*(undefined8 *)puVar10,uVar19,*(undefined8 *)puVar6);
              if (*(int *)(*(long *)puVar8 + 0xe4) == 0) {
                func_0x03b38bec();
              }
              plVar20 = (long *)il2cpp_Analytics__AdjustProductEvent(*(undefined8 *)puVar9,lVar18,0)
              ;
              return plVar20;
            }
            uVar19 = func_0x03b38d18();
            puVar8 = PTR_DAT_087949e8;
            puVar6 = PTR_DAT_087949e0;
            pcStack_250 = il2cpp_Analytics__SendPortalEntered;
            puStack_240 = puVar5;
            plStack_238 = plVar30;
            lStack_230 = lVar18;
            uStack_228 = uVar28;
            if ((bRam0000000008d6d479 & 1) == 0) {
              func_0x03b38a70(PTR_DAT_087a6ec0);
              func_0x03b38a70(PTR_DAT_08794a00);
              func_0x03b38a70(PTR_DAT_087949e0);
              func_0x03b38a70(PTR_DAT_087949e8);
              func_0x03b38a70(PTR_DAT_087a73d8);
              func_0x03b38a70(PTR_DAT_087a73e0);
              bRam0000000008d6d479 = 1;
            }
            plVar20 = (long *)func_0x03b38d08(*(undefined8 *)puVar8);
            func_0x066f6910(plVar20,*(undefined8 *)puVar6);
            puVar6 = PTR_DAT_087a73e0;
            puVar5 = PTR_DAT_087a6ec0;
            if (plVar20 == (long *)0x0) {
              auVar37 = func_0x03b38d18();
              unaff_x23 = (long *)PTR_DAT_087949e8;
              puVar5 = PTR_DAT_087949e0;
              pcStack_290 = il2cpp_Analytics__SendSwingButtonPressed;
              puStack_278 = puVar7;
              puStack_270 = puVar8;
              uStack_268 = 0x8d6d000;
              plVar30 = (long *)(auVar37._0_8_ & 0xffffffff);
              puStack_288 = unaff_x25;
              puStack_280 = unaff_x24;
              plStack_260 = plVar20;
              uStack_258 = uVar19;
              if ((bRam0000000008d6d47a & 1) == 0) {
                func_0x03b38a70(PTR_DAT_087a6ec0);
                func_0x03b38a70(PTR_DAT_08794a00);
                func_0x03b38a70(PTR_DAT_087949e0);
                func_0x03b38a70(PTR_DAT_087949e8);
                func_0x03b38a70(PTR_DAT_087a73e8);
                func_0x03b38a70(PTR_DAT_087a2d40);
                func_0x03b38a70(PTR_DAT_087a73f0);
                bRam0000000008d6d47a = 1;
              }
              lVar18 = func_0x03b38d08(*unaff_x23);
              func_0x066f6910(lVar18,*(undefined8 *)puVar5);
              puVar5 = PTR_DAT_08794570;
              auVar36._8_8_ = PTR_DAT_08794570;
              auVar36._0_8_ = unaff_x24;
              uStack_294 = auVar37._0_4_;
              uVar19 = func_0x03b38bf4(*(undefined8 *)(PTR_DAT_08794570 + 0x48),&uStack_294);
              puVar9 = PTR_DAT_087a73f0;
              puVar8 = PTR_DAT_087a73e8;
              puVar7 = PTR_DAT_087a6ec0;
              puVar6 = PTR_DAT_08794a00;
              if (lVar18 != 0) {
                func_0x066f76a8(lVar18,*(undefined8 *)PTR_DAT_087a2d40,uVar19,
                                *(undefined8 *)PTR_DAT_08794a00);
                abStack_298[0] = auVar37[8] & 1;
                uVar19 = func_0x03b38bf4(*(undefined8 *)(puVar5 + 0x28),abStack_298);
                func_0x066f76a8(lVar18,*(undefined8 *)puVar9,uVar19,*(undefined8 *)puVar6);
                if (*(int *)(*(long *)puVar7 + 0xe4) == 0) {
                  func_0x03b38bec();
                }
                plVar20 = (long *)il2cpp_Analytics__AdjustProductEvent
                                            (*(undefined8 *)puVar8,lVar18,0);
                return plVar20;
              }
              func_0x03b38d18();
              puVar5 = PTR_DAT_087a6ec0;
              pcStack_2c0 = il2cpp_Analytics__SendSwinged;
              if ((bRam0000000008d6d47b & 1) == 0) {
                func_0x03b38a70(PTR_DAT_087a6ec0);
                func_0x03b38a70(PTR_DAT_087a73f8);
                bRam0000000008d6d47b = 1;
              }
              puVar6 = PTR_DAT_087a73f8;
              if (*(int *)(*(long *)puVar5 + 0xe4) == 0) {
                func_0x03b38bec();
              }
              uVar19 = *(undefined8 *)puVar6;
              plVar20 = (long *)0x0;
              plVar23 = (long *)0x0;
              ppcVar12 = (code **)auStack_2a0;
              auVar4._8_8_ = 0;
              auVar4._0_8_ = auVar37._8_8_ & 0xffffffff;
              auVar3 = auVar4 << 0x40;
            }
            else {
              param_4 = *(undefined8 *)PTR_DAT_08794a00;
              func_0x066f76a8(plVar20,*(undefined8 *)PTR_DAT_087a73d8,uVar19);
              if (*(int *)(*(long *)puVar5 + 0xe4) == 0) {
                func_0x03b38bec();
              }
              auVar3._8_8_ = uStack_228;
              auVar3._0_8_ = lStack_230;
              auVar36._8_8_ = puStack_240;
              auVar36._0_8_ = unaff_x24;
              uVar19 = *(undefined8 *)puVar6;
              plVar23 = (long *)0x0;
              ppcVar12 = (code **)auStack_220;
              plVar30 = plStack_238;
              unaff_x23 = (long *)puVar7;
              pcStack_2c0 = pcStack_250;
            }
          }
          else {
            param_4 = *(undefined8 *)PTR_DAT_08794a00;
            func_0x066f76a8(plVar20,*(undefined8 *)PTR_DAT_087a73b0,uVar19);
            if (*(int *)(*(long *)puVar5 + 0xe4) == 0) {
              func_0x03b38bec();
            }
            auVar3._8_8_ = uStack_1a8;
            auVar3._0_8_ = uStack_1b0;
            auVar36._8_8_ = uStack_1c0;
            auVar36._0_8_ = unaff_x24;
            uVar19 = *(undefined8 *)puVar7;
            plVar23 = (long *)0x0;
            ppcVar12 = &pcStack_1a0;
            plVar30 = plStack_1b8;
            pcStack_2c0 = pcStack_1d0;
          }
        }
        else {
          func_0x066f76a8(plVar20,*(undefined8 *)PTR_DAT_087a73a0,auVar37._8_8_,
                          *(undefined8 *)PTR_DAT_08794a00);
          param_4 = *(undefined8 *)puVar5;
          func_0x066f76a8(plVar20,*(undefined8 *)puVar8,auVar37._0_8_);
          if (*(int *)(*(long *)puVar7 + 0xe4) == 0) {
            func_0x03b38bec();
          }
          auVar3._8_8_ = uStack_168;
          auVar3._0_8_ = plStack_170;
          auVar36._8_8_ = puStack_180;
          auVar36._0_8_ = puStack_190;
          uVar19 = *(undefined8 *)puVar6;
          plVar23 = (long *)0x0;
          ppcVar12 = apcStack_160;
          plVar30 = plStack_178;
          unaff_x23 = plStack_188;
          unaff_x25 = puStack_198;
          pcStack_2c0 = pcStack_1a0;
        }
      }
      else {
        param_4 = *(undefined8 *)PTR_DAT_08794a00;
        func_0x066f76a8(plVar20,*(undefined8 *)PTR_DAT_087a73a0,uVar19);
        if (*(int *)(*(long *)puVar5 + 0xe4) == 0) {
          func_0x03b38bec();
        }
        auVar36._8_8_ = uStack_150;
        auVar36._0_8_ = unaff_x24;
        uVar19 = *(undefined8 *)puVar8;
        plVar23 = (long *)0x0;
        ppcVar12 = &pcStack_130;
        plVar30 = plStack_148;
        unaff_x23 = (long *)puVar7;
        pcStack_2c0 = apcStack_160[0];
        auVar3 = auStack_140;
      }
    }
    else {
      func_0x066f76a8(plVar20,*(undefined8 *)PTR_DAT_087a73a0,auVar37._0_8_,
                      *(undefined8 *)PTR_DAT_08794a00);
      param_4 = *(undefined8 *)puVar5;
      func_0x066f76a8(plVar20,*(undefined8 *)puVar8,auVar37._8_8_);
      if (*(int *)(*(long *)puVar6 + 0xe4) == 0) {
        func_0x03b38bec();
      }
      auVar3._8_8_ = uStack_f8;
      auVar3._0_8_ = plStack_100;
      auVar36._8_8_ = puStack_110;
      auVar36._0_8_ = puStack_120;
      uVar19 = *(undefined8 *)puVar9;
      plVar23 = (long *)0x0;
      ppcVar12 = apcStack_f0;
      plVar30 = plStack_108;
      unaff_x23 = plStack_118;
      unaff_x25 = puStack_128;
      pcStack_2c0 = pcStack_130;
    }
  }
  else {
    param_4 = *(undefined8 *)PTR_DAT_08794a00;
    func_0x066f76a8(plVar20,*(undefined8 *)PTR_DAT_087a70b8,uVar19);
    if (*(int *)(*(long *)puVar5 + 0xe4) == 0) {
      func_0x03b38bec();
    }
    auVar3._8_8_ = plStack_c8;
    auVar3._0_8_ = uStack_d0;
    auVar36._8_8_ = puStack_e0;
    auVar36._0_8_ = unaff_x24;
    uVar19 = *(undefined8 *)puVar7;
    plVar23 = (long *)0x0;
    ppcVar12 = (code **)&lStack_c0;
    plVar30 = plStack_d8;
    pcStack_2c0 = apcStack_f0[0];
  }
code_r0x03ecbb44:
  puVar5 = PTR_DAT_087a6ec0;
  plVar16 = auVar36._0_8_;
  *(code **)((long)ppcVar12 + -0x60) = pcStack_2c0;
  *(undefined **)((long)ppcVar12 + -0x50) = unaff_x28;
  *(undefined **)((long)ppcVar12 + -0x48) = unaff_x27;
  *(undefined **)((long)ppcVar12 + -0x40) = unaff_x26;
  *(undefined **)((long)ppcVar12 + -0x38) = unaff_x25;
  *(long **)((long)ppcVar12 + -0x30) = plVar16;
  *(long **)((long)ppcVar12 + -0x28) = unaff_x23;
  *(long *)((long)ppcVar12 + -0x20) = auVar36._8_8_;
  *(long **)((long)ppcVar12 + -0x18) = plVar30;
  *(undefined1 (*) [16])((long)ppcVar12 + -0x10) = auVar3;
  plVar31 = (long *)0x8d6d000;
  plVar30 = plVar23;
  uVar26 = param_4;
  uVar28 = param_5;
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
    uVar26 = param_4;
    uVar28 = param_5;
  }
  if (*(int *)(*(long *)puVar5 + 0xe4) == 0) {
    func_0x03b38bec();
  }
  if (cRam0000000008d6d55e == '\0') {
    func_0x03b38a70(PTR_DAT_087a6ec0);
    cRam0000000008d6d55e = '\x01';
  }
  lVar18 = *(long *)puVar5;
  if (*(int *)(lVar18 + 0xe4) == 0) {
    func_0x03b38bec();
    lVar18 = *(long *)puVar5;
  }
  if (**(long **)(lVar18 + 0xb8) == 0) {
    uVar25 = *(undefined8 *)PTR_DAT_087a7048;
    uVar17 = func_0x07ffaf68(*(undefined8 *)PTR_DAT_087a7050,uVar19,uVar25,0);
    puVar5 = PTR_DAT_08794310;
    uVar19 = *(undefined8 *)((long)ppcVar12 + -0x20);
    uVar26 = *(undefined8 *)((long)ppcVar12 + -0x28);
    *(undefined8 *)((long)ppcVar12 + -0x20) = *(undefined8 *)((long)ppcVar12 + -0x60);
    *(undefined8 *)((long)ppcVar12 + -0x18) = *(undefined8 *)((long)ppcVar12 + -0x18);
    *(undefined8 *)((long)ppcVar12 + -0x10) = *(undefined8 *)((long)ppcVar12 + -0x10);
    *(undefined8 *)((long)ppcVar12 + -8) = *(undefined8 *)((long)ppcVar12 + -8);
    if ((bRam0000000008d6c43c & 1) == 0) {
      func_0x03b38a70(PTR_DAT_08794310,0);
      bRam0000000008d6c43c = 1;
    }
    if (*(int *)(*(long *)puVar5 + 0xe4) == 0) {
      func_0x03b38bec();
    }
    puVar5 = PTR_DAT_08794310;
    uVar24 = 0;
    *(undefined8 *)((long)ppcVar12 + -0x20) = *(undefined8 *)((long)ppcVar12 + -0x20);
    *(undefined8 *)((long)ppcVar12 + -0x18) = *(undefined8 *)((long)ppcVar12 + -0x18);
    *(undefined8 *)((long)ppcVar12 + -0x10) = *(undefined8 *)((long)ppcVar12 + -0x10);
    *(undefined8 *)((long)ppcVar12 + -8) = *(undefined8 *)((long)ppcVar12 + -8);
    if ((bRam0000000008d816d5 & 1) == 0) {
      func_0x03b38a70(PTR_DAT_08794310,0);
      func_0x03b38a70(PTR_DAT_08799b20);
      bRam0000000008d816d5 = 1;
      uVar24 = extraout_x1;
    }
    if (*(int *)(*(long *)puVar5 + 0xe4) == 0) {
      func_0x03b38bec();
      uVar24 = extraout_x1_00;
    }
    if (cRam0000000008d6bada == '\0') {
      func_0x03b38a70(PTR_DAT_08794310,uVar24);
      cRam0000000008d6bada = '\x01';
    }
    lVar18 = *(long *)puVar5;
    if (*(int *)(lVar18 + 0xe4) == 0) {
      func_0x03b38bec();
      lVar18 = *(long *)puVar5;
    }
    plVar20 = *(long **)(*(long *)(lVar18 + 0xb8) + 8);
    if (plVar20 != (long *)0x0) {
      lVar18 = *plVar20;
      uVar28 = (ulong)*(ushort *)(lVar18 + 0x12e);
      if (uVar28 == 0) goto LAB_07b19e34;
      piVar29 = (int *)(*(long *)(lVar18 + 0xb0) + 8);
      goto LAB_07b19e1c;
    }
    auVar37 = func_0x03b38d18();
    puVar5 = PTR_DAT_08794310;
    *(undefined1 **)((long)ppcVar12 + -0x50) = &il2cpp_UnityEngine_Debug__LogError;
    *(undefined8 *)((long)ppcVar12 + -0x40) = uVar19;
    *(undefined8 *)((long)ppcVar12 + -0x38) = 0x8d6b000;
    *(undefined8 *)((long)ppcVar12 + -0x30) = 0;
    *(undefined8 *)((long)ppcVar12 + -0x28) = uVar17;
    if ((bRam0000000008d816d6 & 1) == 0) {
      func_0x03b38a70(PTR_DAT_08794310);
      func_0x03b38a70(PTR_DAT_08799b20);
      bRam0000000008d816d6 = 1;
    }
    if (*(int *)(*(long *)puVar5 + 0xe4) == 0) {
      func_0x03b38bec();
    }
    if (cRam0000000008d6bada == '\0') {
      func_0x03b38a70(PTR_DAT_08794310);
      cRam0000000008d6bada = '\x01';
    }
    lVar18 = *(long *)puVar5;
    if (*(int *)(lVar18 + 0xe4) == 0) {
      func_0x03b38bec();
      lVar18 = *(long *)puVar5;
    }
    plVar20 = *(long **)(*(long *)(lVar18 + 0xb8) + 8);
    if (plVar20 != (long *)0x0) {
      lVar18 = *plVar20;
      uVar28 = (ulong)*(ushort *)(lVar18 + 0x12e);
      if (uVar28 == 0) goto LAB_07b19f44;
      piVar29 = (int *)(*(long *)(lVar18 + 0xb0) + 8);
      goto LAB_07b19f2c;
    }
    auVar36 = func_0x03b38d18();
    puVar5 = PTR_DAT_08794310;
    *(undefined1 **)((long)ppcVar12 + -0x80) = &il2cpp_UnityEngine_Debug__LogErrorFormat;
    *(undefined8 *)((long)ppcVar12 + -0x70) = 0x8d6b000;
    *(undefined8 *)((long)ppcVar12 + -0x68) = 0;
    *(undefined1 (*) [16])((long)ppcVar12 + -0x60) = auVar37;
    if ((bRam0000000008d816d7 & 1) == 0) {
      func_0x03b38a70(PTR_DAT_08794310);
      func_0x03b38a70(PTR_DAT_08799b20);
      bRam0000000008d816d7 = 1;
    }
    if (*(int *)(*(long *)puVar5 + 0xe4) == 0) {
      func_0x03b38bec();
    }
    if (cRam0000000008d6bada == '\0') {
      func_0x03b38a70(PTR_DAT_08794310);
      cRam0000000008d6bada = '\x01';
    }
    lVar18 = *(long *)puVar5;
    if (*(int *)(lVar18 + 0xe4) == 0) {
      func_0x03b38bec();
      lVar18 = *(long *)puVar5;
    }
    plVar20 = *(long **)(*(long *)(lVar18 + 0xb8) + 8);
    if (plVar20 != (long *)0x0) {
      lVar18 = *plVar20;
      uVar28 = (ulong)*(ushort *)(lVar18 + 0x12e);
      if (uVar28 == 0) goto LAB_07b1a05c;
      piVar29 = (int *)(*(long *)(lVar18 + 0xb0) + 8);
      goto LAB_07b1a044;
    }
    auVar37 = func_0x03b38d18();
    puVar5 = PTR_DAT_08794310;
    *(undefined1 **)((long)ppcVar12 + -0xb0) = &il2cpp_UnityEngine_Debug__LogErrorFormat;
    *(undefined8 *)((long)ppcVar12 + -0xa8) = uVar26;
    *(undefined8 *)((long)ppcVar12 + -0xa0) = 0x8d6b000;
    *(undefined8 *)((long)ppcVar12 + -0x98) = 0;
    *(undefined1 (*) [16])((long)ppcVar12 + -0x90) = auVar36;
    uVar19 = uVar25;
    if ((bRam0000000008d816d8 & 1) == 0) {
      func_0x03b38a70(PTR_DAT_08794310);
      func_0x03b38a70(PTR_DAT_08799d60);
      bRam0000000008d816d8 = 1;
    }
    if (*(int *)(*(long *)puVar5 + 0xe4) == 0) {
      func_0x03b38bec();
    }
    if (cRam0000000008d6bada == '\0') {
      func_0x03b38a70(PTR_DAT_08794310);
      cRam0000000008d6bada = '\x01';
    }
    lVar18 = *(long *)puVar5;
    if (*(int *)(lVar18 + 0xe4) == 0) {
      func_0x03b38bec();
      lVar18 = *(long *)puVar5;
    }
    plVar20 = *(long **)(*(long *)(lVar18 + 0xb8) + 8);
    if (plVar20 != (long *)0x0) {
      lVar18 = *plVar20;
      uVar28 = (ulong)*(ushort *)(lVar18 + 0x12e);
      if (uVar28 == 0) goto LAB_07b1a178;
      piVar29 = (int *)(*(long *)(lVar18 + 0xb0) + 8);
      goto LAB_07b1a160;
    }
    auVar36 = func_0x03b38d18();
    puVar5 = PTR_DAT_08794310;
    *(undefined1 **)((long)ppcVar12 + -0xe0) = &il2cpp_UnityEngine_Debug__LogWarning;
    *(undefined8 *)((long)ppcVar12 + -0xd0) = 0;
    *(undefined1 (*) [16])((long)ppcVar12 + -200) = auVar37;
    *(undefined8 *)((long)ppcVar12 + -0xb8) = uVar25;
    if ((bRam0000000008d816dc & 1) == 0) {
      func_0x03b38a70(PTR_DAT_08794310);
      func_0x03b38a70(PTR_DAT_08799b20);
      bRam0000000008d816dc = 1;
    }
    if (*(int *)(*(long *)puVar5 + 0xe4) == 0) {
      func_0x03b38bec();
    }
    if (cRam0000000008d6bada == '\0') {
      func_0x03b38a70(PTR_DAT_08794310);
      cRam0000000008d6bada = '\x01';
    }
    lVar18 = *(long *)puVar5;
    if (*(int *)(lVar18 + 0xe4) == 0) {
      func_0x03b38bec();
      lVar18 = *(long *)puVar5;
    }
    plVar20 = *(long **)(*(long *)(lVar18 + 0xb8) + 8);
    if (plVar20 != (long *)0x0) {
      lVar18 = *plVar20;
      uVar28 = (ulong)*(ushort *)(lVar18 + 0x12e);
      if (uVar28 == 0) goto LAB_07b1a290;
      piVar29 = (int *)(*(long *)(lVar18 + 0xb0) + 8);
      goto LAB_07b1a278;
    }
    auVar37 = func_0x03b38d18();
    puVar5 = PTR_DAT_08794310;
    *(undefined1 **)((long)ppcVar12 + -0x110) = &il2cpp_UnityEngine_Debug__LogWarningFormat;
    *(undefined8 *)((long)ppcVar12 + -0x100) = 0x8d6b000;
    *(undefined8 *)((long)ppcVar12 + -0xf8) = 0;
    *(undefined1 (*) [16])((long)ppcVar12 + -0xf0) = auVar36;
    if ((bRam0000000008d816dd & 1) == 0) {
      func_0x03b38a70(PTR_DAT_08794310);
      func_0x03b38a70(PTR_DAT_08799b20);
      bRam0000000008d816dd = 1;
    }
    if (*(int *)(*(long *)puVar5 + 0xe4) == 0) {
      func_0x03b38bec();
    }
    if (cRam0000000008d6bada == '\0') {
      func_0x03b38a70(PTR_DAT_08794310);
      cRam0000000008d6bada = '\x01';
    }
    lVar18 = *(long *)puVar5;
    if (*(int *)(lVar18 + 0xe4) == 0) {
      func_0x03b38bec();
      lVar18 = *(long *)puVar5;
    }
    plVar20 = *(long **)(*(long *)(lVar18 + 0xb8) + 8);
    if (plVar20 != (long *)0x0) {
      lVar18 = *plVar20;
      uVar28 = (ulong)*(ushort *)(lVar18 + 0x12e);
      if (uVar28 == 0) goto LAB_07b1a3a8;
      piVar29 = (int *)(*(long *)(lVar18 + 0xb0) + 8);
      goto LAB_07b1a390;
    }
    auVar36 = func_0x03b38d18();
    puVar5 = PTR_DAT_08794310;
    *(undefined1 **)((long)ppcVar12 + -0x140) = &il2cpp_UnityEngine_Debug__LogWarningFormat;
    *(undefined8 *)((long)ppcVar12 + -0x138) = 0x8d6b000;
    *(undefined8 *)((long)ppcVar12 + -0x130) = 0x8d6b000;
    *(undefined8 *)((long)ppcVar12 + -0x128) = 0;
    *(undefined1 (*) [16])((long)ppcVar12 + -0x120) = auVar37;
    uVar26 = uVar19;
    if ((bRam0000000008d816de & 1) == 0) {
      func_0x03b38a70(PTR_DAT_08794310);
      func_0x03b38a70(PTR_DAT_08799d60);
      bRam0000000008d816de = 1;
    }
    if (*(int *)(*(long *)puVar5 + 0xe4) == 0) {
      func_0x03b38bec();
    }
    if (cRam0000000008d6bada == '\0') {
      func_0x03b38a70(PTR_DAT_08794310);
      cRam0000000008d6bada = '\x01';
    }
    lVar18 = *(long *)puVar5;
    if (*(int *)(lVar18 + 0xe4) == 0) {
      func_0x03b38bec();
      lVar18 = *(long *)puVar5;
    }
    plVar20 = *(long **)(*(long *)(lVar18 + 0xb8) + 8);
    if (plVar20 != (long *)0x0) {
      lVar18 = *plVar20;
      uVar28 = (ulong)*(ushort *)(lVar18 + 0x12e);
      if (uVar28 == 0) goto LAB_07b1a4c4;
      piVar29 = (int *)(*(long *)(lVar18 + 0xb0) + 8);
      goto LAB_07b1a4ac;
    }
    plVar30 = (long *)func_0x03b38d18();
    *(undefined1 **)((long)ppcVar12 + -0x160) = &il2cpp_UnityEngine_Debug__Assert;
    *(long *)((long)ppcVar12 + -0x150) = auVar36._8_8_;
    *(undefined8 *)((long)ppcVar12 + -0x148) = uVar19;
    plVar20 = plVar30;
    if ((bRam0000000008d816df & 1) == 0) {
      func_0x03b38a70(PTR_DAT_08794310);
      func_0x03b38a70(PTR_DAT_08799b20);
      plVar20 = (long *)func_0x03b38a70(PTR_DAT_0883c4d8);
      bRam0000000008d816df = 1;
    }
    puVar5 = PTR_DAT_08794310;
    if (((ulong)plVar30 & 1) != 0) {
      return plVar20;
    }
    if (*(int *)(*(long *)PTR_DAT_08794310 + 0xe4) == 0) {
      func_0x03b38bec();
    }
    if (cRam0000000008d6bada == '\0') {
      func_0x03b38a70(PTR_DAT_08794310);
      cRam0000000008d6bada = '\x01';
    }
    lVar18 = *(long *)puVar5;
    if (*(int *)(lVar18 + 0xe4) == 0) {
      func_0x03b38bec();
      lVar18 = *(long *)puVar5;
    }
    plVar20 = *(long **)(*(long *)(lVar18 + 0xb8) + 8);
    if (plVar20 != (long *)0x0) {
      lVar18 = *plVar20;
      uVar28 = (ulong)*(ushort *)(lVar18 + 0x12e);
      uVar19 = *(undefined8 *)PTR_DAT_0883c4d8;
      if (uVar28 == 0) goto LAB_07b1a5fc;
      piVar29 = (int *)(*(long *)(lVar18 + 0xb0) + 8);
      goto LAB_07b1a5e4;
    }
    auVar37 = func_0x03b38d18();
    *(undefined1 **)((long)ppcVar12 + -0x180) = &il2cpp_UnityEngine_Debug__Assert;
    *(long *)((long)ppcVar12 + -0x178) = auVar36._0_8_;
    *(undefined8 *)((long)ppcVar12 + -0x170) = 0x8d6b000;
    *(undefined8 *)((long)ppcVar12 + -0x168) = 0;
    plVar20 = auVar37._0_8_;
    if ((bRam0000000008d816e0 & 1) == 0) {
      func_0x03b38a70(PTR_DAT_08794310);
      plVar20 = (long *)func_0x03b38a70(PTR_DAT_08799b20);
      bRam0000000008d816e0 = 1;
    }
    puVar5 = PTR_DAT_08794310;
    if (((ulong)auVar37._0_8_ & 1) != 0) {
      return plVar20;
    }
    if (*(int *)(*(long *)PTR_DAT_08794310 + 0xe4) == 0) {
      func_0x03b38bec();
    }
    if (cRam0000000008d6bada == '\0') {
      func_0x03b38a70(PTR_DAT_08794310);
      cRam0000000008d6bada = '\x01';
    }
    lVar18 = *(long *)puVar5;
    if (*(int *)(lVar18 + 0xe4) == 0) {
      func_0x03b38bec();
      lVar18 = *(long *)puVar5;
    }
    plVar20 = *(long **)(*(long *)(lVar18 + 0xb8) + 8);
    if (plVar20 != (long *)0x0) {
      lVar18 = *plVar20;
      uVar28 = (ulong)*(ushort *)(lVar18 + 0x12e);
      if (uVar28 == 0) goto LAB_07b1a718;
      piVar29 = (int *)(*(long *)(lVar18 + 0xb0) + 8);
      goto LAB_07b1a700;
    }
    auVar36 = func_0x03b38d18();
    *(undefined1 **)((long)ppcVar12 + -0x1b0) = &il2cpp_UnityEngine_Debug__AssertFormat;
    *(undefined8 *)((long)ppcVar12 + -0x1a0) = 0;
    *(undefined8 *)((long)ppcVar12 + -0x198) = 0x8d6b000;
    *(undefined8 *)((long)ppcVar12 + -400) = 0;
    *(long *)((long)ppcVar12 + -0x188) = auVar37._8_8_;
    plVar20 = auVar36._0_8_;
    if ((bRam0000000008d816e1 & 1) == 0) {
      func_0x03b38a70(PTR_DAT_08794310);
      plVar20 = (long *)func_0x03b38a70(PTR_DAT_08799b20);
      bRam0000000008d816e1 = 1;
    }
    puVar5 = PTR_DAT_08794310;
    if (((ulong)auVar36._0_8_ & 1) != 0) {
      return plVar20;
    }
    if (*(int *)(*(long *)PTR_DAT_08794310 + 0xe4) == 0) {
      func_0x03b38bec();
    }
    if (cRam0000000008d6bada == '\0') {
      func_0x03b38a70(PTR_DAT_08794310);
      cRam0000000008d6bada = '\x01';
    }
    lVar18 = *(long *)puVar5;
    if (*(int *)(lVar18 + 0xe4) == 0) {
      func_0x03b38bec();
      lVar18 = *(long *)puVar5;
    }
    plVar20 = *(long **)(*(long *)(lVar18 + 0xb8) + 8);
    if (plVar20 != (long *)0x0) {
      lVar18 = *plVar20;
      uVar28 = (ulong)*(ushort *)(lVar18 + 0x12e);
      if (uVar28 == 0) goto LAB_07b1a840;
      piVar29 = (int *)(*(long *)(lVar18 + 0xb0) + 8);
      goto LAB_07b1a828;
    }
    uVar19 = func_0x03b38d18();
    puVar5 = PTR_DAT_08794310;
    *(undefined1 **)((long)ppcVar12 + -0x1d0) = &il2cpp_UnityEngine_Debug__LogAssertion;
    *(undefined8 *)((long)ppcVar12 + -0x1c8) = 0;
    *(long *)((long)ppcVar12 + -0x1c0) = auVar36._8_8_;
    *(undefined8 *)((long)ppcVar12 + -0x1b8) = uVar26;
    if ((bRam0000000008d816e2 & 1) == 0) {
      func_0x03b38a70(PTR_DAT_08794310);
      func_0x03b38a70(PTR_DAT_08799b20);
      bRam0000000008d816e2 = 1;
    }
    if (*(int *)(*(long *)puVar5 + 0xe4) == 0) {
      func_0x03b38bec();
    }
    if (cRam0000000008d6bada == '\0') {
      func_0x03b38a70(PTR_DAT_08794310);
      cRam0000000008d6bada = '\x01';
    }
    lVar18 = *(long *)puVar5;
    if (*(int *)(lVar18 + 0xe4) == 0) {
      func_0x03b38bec();
      lVar18 = *(long *)puVar5;
    }
    plVar20 = *(long **)(*(long *)(lVar18 + 0xb8) + 8);
    if (plVar20 != (long *)0x0) {
      lVar18 = *plVar20;
      uVar28 = (ulong)*(ushort *)(lVar18 + 0x12e);
      if (uVar28 == 0) goto LAB_07b1a950;
      piVar29 = (int *)(*(long *)(lVar18 + 0xb0) + 8);
      goto LAB_07b1a938;
    }
    auVar37 = func_0x03b38d18();
    puVar5 = PTR_DAT_08794310;
    *(undefined1 **)((long)ppcVar12 + -0x200) = &il2cpp_UnityEngine_Debug__LogAssertionFormat;
    *(undefined8 *)((long)ppcVar12 + -0x1f0) = 0x8d6b000;
    *(undefined8 *)((long)ppcVar12 + -0x1e8) = 0x8d6b000;
    *(undefined8 *)((long)ppcVar12 + -0x1e0) = 0;
    *(undefined8 *)((long)ppcVar12 + -0x1d8) = uVar19;
    if ((bRam0000000008d816e3 & 1) == 0) {
      func_0x03b38a70(PTR_DAT_08794310);
      func_0x03b38a70(PTR_DAT_08799b20);
      bRam0000000008d816e3 = 1;
    }
    if (*(int *)(*(long *)puVar5 + 0xe4) == 0) {
      func_0x03b38bec();
    }
    if (cRam0000000008d6bada == '\0') {
      func_0x03b38a70(PTR_DAT_08794310);
      cRam0000000008d6bada = '\x01';
    }
    lVar18 = *(long *)puVar5;
    if (*(int *)(lVar18 + 0xe4) == 0) {
      func_0x03b38bec();
      lVar18 = *(long *)puVar5;
    }
    plVar20 = *(long **)(*(long *)(lVar18 + 0xb8) + 8);
    if (plVar20 == (long *)0x0) {
      func_0x03b38d18();
      *(undefined1 **)((long)ppcVar12 + -0x210) = &il2cpp_UnityEngine_Debug__get_isDebugBuild;
      *(long *)((long)ppcVar12 + -0x208) = auVar37._8_8_;
      if (pcRam0000000008d816e8 == (code *)0x0) {
        pcRam0000000008d816e8 = (code *)func_0x03b38a34(&UNK_0196d288);
      }
                    /* WARNING: Could not recover jumptable at 0x07b1aacc. Too many branches */
                    /* WARNING: Treating indirect jump as call */
      plVar20 = (long *)(*pcRam0000000008d816e8)();
      return plVar20;
    }
    lVar18 = *plVar20;
    uVar28 = (ulong)*(ushort *)(lVar18 + 0x12e);
    if (uVar28 == 0) goto LAB_07b1aa60;
    piVar29 = (int *)(*(long *)(lVar18 + 0xb0) + 8);
    goto LAB_07b1aa48;
  }
  if (*(int *)(lVar18 + 0xe4) == 0) {
    func_0x03b38bec();
  }
  if (cRam0000000008d6d55e == '\0') {
    func_0x03b38a70(PTR_DAT_087a6ec0);
    cRam0000000008d6d55e = '\x01';
  }
  lVar18 = *(long *)puVar5;
  if (*(int *)(lVar18 + 0xe4) == 0) {
    func_0x03b38bec();
    lVar18 = *(long *)puVar5;
  }
  puVar6 = PTR_DAT_087a14a0;
  if (**(long **)(lVar18 + 0xb8) != 0) {
    plVar32 = *(long **)(**(long **)(lVar18 + 0xb8) + 0x10);
    plVar31 = (long *)0x0;
    if (plVar32 != (long *)0x0) {
      lVar18 = *plVar32;
      uVar27 = (ulong)*(ushort *)(lVar18 + 0x12e);
      if (uVar27 != 0) {
        piVar29 = (int *)(*(long *)(lVar18 + 0xb0) + 8);
        do {
          if (*(long *)(piVar29 + -2) == *(long *)PTR_DAT_087a14a0) {
            puVar33 = (undefined8 *)(lVar18 + (long)(*piVar29 + 4) * 0x10 + 0x138);
            goto LAB_03ecbdc8;
          }
          uVar27 = uVar27 - 1;
          piVar29 = piVar29 + 4;
        } while (uVar27 != 0);
      }
      plVar30 = (long *)0x4;
      puVar33 = (undefined8 *)func_0x03b70e70(plVar32);
LAB_03ecbdc8:
      uVar13 = (*(code *)*puVar33)(plVar32,puVar33[1]);
      plVar31 = (long *)(ulong)uVar13;
      if (cRam0000000008d6d55e == '\0') {
        func_0x03b38a70(PTR_DAT_087a6ec0);
        cRam0000000008d6d55e = '\x01';
      }
      lVar18 = *(long *)puVar5;
      if (*(int *)(lVar18 + 0xe4) == 0) {
        func_0x03b38bec();
        lVar18 = *(long *)puVar5;
      }
      unaff_x27 = puVar6;
      if (**(long **)(lVar18 + 0xb8) != 0) {
        plVar32 = *(long **)(**(long **)(lVar18 + 0xb8) + 0x80);
        unaff_x23 = (long *)0x0;
        if (plVar32 != (long *)0x0) {
          lVar18 = *plVar32;
          uVar27 = (ulong)*(ushort *)(lVar18 + 0x12e);
          if (uVar27 != 0) {
            piVar29 = (int *)(*(long *)(lVar18 + 0xb0) + 8);
            do {
              if (*(long *)(piVar29 + -2) == *(long *)PTR_DAT_087a7020) {
                puVar33 = (undefined8 *)(lVar18 + (long)*piVar29 * 0x10 + 0x138);
                goto LAB_03ecbe70;
              }
              uVar27 = uVar27 - 1;
              piVar29 = piVar29 + 4;
            } while (uVar27 != 0);
          }
          puVar33 = (undefined8 *)func_0x03b70e70(plVar32,*(long *)PTR_DAT_087a7020,0);
LAB_03ecbe70:
          plVar30 = (long *)puVar33[1];
          uVar14 = (*(code *)*puVar33)(plVar32,uVar19);
          unaff_x23 = (long *)(ulong)uVar14;
          if (cRam0000000008d6d55e == '\0') {
            func_0x03b38a70(PTR_DAT_087a6ec0);
            cRam0000000008d6d55e = '\x01';
          }
          lVar18 = *(long *)puVar5;
          if (*(int *)(lVar18 + 0xe4) == 0) {
            func_0x03b38bec();
            lVar18 = *(long *)puVar5;
          }
          puVar7 = PTR_DAT_087a7000;
          if (**(long **)(lVar18 + 0xb8) != 0) {
            plVar16 = (long *)il2cpp_Analytics__get_EventsWhitelist();
            uVar17 = func_0x03d8829c(uVar19,0);
            plVar30 = *(long **)puVar7;
            uVar27 = func_0x04a30fe4(plVar16,uVar17);
            unaff_x28 = puVar7;
            if ((uVar27 & 1) == 0) {
              if (*(int *)(*(long *)puVar5 + 0xe4) == 0) {
                func_0x03b38bec();
              }
              if (cRam0000000008d6d55e == '\0') {
                func_0x03b38a70(PTR_DAT_087a6ec0);
                cRam0000000008d6d55e = '\x01';
              }
              lVar18 = *(long *)puVar5;
              if (*(int *)(lVar18 + 0xe4) == 0) {
                func_0x03b38bec();
                lVar18 = *(long *)puVar5;
              }
              if ((**(long **)(lVar18 + 0xb8) == 0) ||
                 (plVar16 = *(long **)(**(long **)(lVar18 + 0xb8) + 200), plVar16 == (long *)0x0))
              goto LAB_03ecc454;
              lVar18 = *plVar16;
              uVar27 = (ulong)*(ushort *)(lVar18 + 0x12e);
              if (uVar27 != 0) {
                piVar29 = (int *)(*(long *)(lVar18 + 0xb0) + 8);
                do {
                  if (*(long *)(piVar29 + -2) == *(long *)PTR_DAT_087a7010) {
                    puVar33 = (undefined8 *)(lVar18 + (long)(*piVar29 + 2) * 0x10 + 0x138);
                    goto LAB_03ecbfa4;
                  }
                  uVar27 = uVar27 - 1;
                  piVar29 = piVar29 + 4;
                } while (uVar27 != 0);
              }
              plVar30 = (long *)0x2;
              puVar33 = (undefined8 *)func_0x03b70e70(plVar16);
LAB_03ecbfa4:
              plVar32 = (long *)(*(code *)*puVar33)(plVar16,puVar33[1]);
            }
            else {
              plVar32 = (long *)0x1;
            }
            if (((uVar13 | uVar14 ^ 0xffffffff) & 1) == 0) {
              return plVar32;
            }
            if ((((uint)plVar32 | uVar13 ^ 1) & 1) == 0) {
              return plVar32;
            }
            if (plVar20 == (long *)0x0) {
              plVar20 = (long *)func_0x03b38d08(*(undefined8 *)PTR_DAT_087949e8);
              func_0x066f6910(plVar20,*(undefined8 *)PTR_DAT_087949e0);
            }
            if (*(int *)(*(long *)puVar5 + 0xe4) == 0) {
              func_0x03b38bec();
            }
            if (cRam0000000008d6d55e == '\0') {
              func_0x03b38a70(PTR_DAT_087a6ec0);
              cRam0000000008d6d55e = '\x01';
            }
            lVar18 = *(long *)puVar5;
            if (*(int *)(lVar18 + 0xe4) == 0) {
              func_0x03b38bec();
              lVar18 = *(long *)puVar5;
            }
            if ((**(long **)(lVar18 + 0xb8) != 0) &&
               (plVar31 = *(long **)(**(long **)(lVar18 + 0xb8) + 0x88), plVar31 != (long *)0x0)) {
              lVar18 = *plVar31;
              uVar27 = (ulong)*(ushort *)(lVar18 + 0x12e);
              if (uVar27 != 0) {
                piVar29 = (int *)(*(long *)(lVar18 + 0xb0) + 8);
                do {
                  if (*(long *)(piVar29 + -2) == *(long *)PTR_DAT_087a7028) {
                    puVar33 = (undefined8 *)(lVar18 + (long)*piVar29 * 0x10 + 0x138);
                    goto LAB_03ecc094;
                  }
                  uVar27 = uVar27 - 1;
                  piVar29 = piVar29 + 4;
                } while (uVar27 != 0);
              }
              plVar30 = (long *)0x0;
              puVar33 = (undefined8 *)func_0x03b70e70(plVar31);
LAB_03ecc094:
              uVar17 = (*(code *)*puVar33)(plVar31,puVar33[1]);
              uVar15 = func_0x03d97850(uVar17,0);
              *(undefined4 *)((long)ppcVar12 + -0x54) = uVar15;
              plVar32 = (long *)func_0x03b38bf4(*(undefined8 *)(PTR_DAT_08794570 + 0x48),
                                                (undefined1 *)((long)ppcVar12 + -0x54));
              puVar7 = PTR_DAT_08799a00;
              if (plVar20 != (long *)0x0) {
                uVar26 = *(undefined8 *)PTR_DAT_08799a00;
                func_0x066f7694(plVar20,*(undefined8 *)PTR_DAT_087a7068);
                plVar30 = plVar32;
                if (cRam0000000008d6d55e == '\0') {
                  func_0x03b38a70(PTR_DAT_087a6ec0);
                  cRam0000000008d6d55e = '\x01';
                  plVar30 = plVar32;
                }
                lVar18 = *(long *)puVar5;
                if (*(int *)(lVar18 + 0xe4) == 0) {
                  func_0x03b38bec();
                  lVar18 = *(long *)puVar5;
                }
                unaff_x23 = (long *)puVar7;
                if ((**(long **)(lVar18 + 0xb8) != 0) &&
                   (plVar31 = *(long **)(**(long **)(lVar18 + 0xb8) + 0x90), plVar31 != (long *)0x0)
                   ) {
                  lVar18 = *plVar31;
                  uVar27 = (ulong)*(ushort *)(lVar18 + 0x12e);
                  if (uVar27 != 0) {
                    piVar29 = (int *)(*(long *)(lVar18 + 0xb0) + 8);
                    do {
                      if (*(long *)(piVar29 + -2) == *(long *)PTR_DAT_087a7018) {
                        puVar33 = (undefined8 *)(lVar18 + (long)(*piVar29 + 2) * 0x10 + 0x138);
                        goto LAB_03ecc188;
                      }
                      uVar27 = uVar27 - 1;
                      piVar29 = piVar29 + 4;
                    } while (uVar27 != 0);
                  }
                  puVar33 = (undefined8 *)func_0x03b70e70(plVar31,*(long *)PTR_DAT_087a7018,2);
LAB_03ecc188:
                  plVar30 = (long *)(*(code *)*puVar33)(plVar31,puVar33[1]);
                  uVar26 = *(undefined8 *)puVar7;
                  func_0x066f7694(plVar20,*(undefined8 *)PTR_DAT_087a7060);
                  if (cRam0000000008d6d55e == '\0') {
                    func_0x03b38a70(PTR_DAT_087a6ec0);
                    cRam0000000008d6d55e = '\x01';
                  }
                  lVar18 = *(long *)puVar5;
                  if (*(int *)(lVar18 + 0xe4) == 0) {
                    func_0x03b38bec();
                    lVar18 = *(long *)puVar5;
                  }
                  if (**(long **)(lVar18 + 0xb8) != 0) {
                    plVar32 = *(long **)(**(long **)(lVar18 + 0xb8) + 0x98);
                    plVar31 = (long *)0x0;
                    if (plVar32 != (long *)0x0) {
                      lVar18 = *plVar32;
                      uVar27 = (ulong)*(ushort *)(lVar18 + 0x12e);
                      if (uVar27 != 0) {
                        piVar29 = (int *)(*(long *)(lVar18 + 0xb0) + 8);
                        do {
                          if (*(long *)(piVar29 + -2) == *(long *)PTR_DAT_087a7008) {
                            puVar33 = (undefined8 *)(lVar18 + (long)(*piVar29 + 1) * 0x10 + 0x138);
                            goto LAB_03ecc24c;
                          }
                          uVar27 = uVar27 - 1;
                          piVar29 = piVar29 + 4;
                        } while (uVar27 != 0);
                      }
                      plVar30 = (long *)0x1;
                      puVar33 = (undefined8 *)func_0x03b70e70(plVar32);
LAB_03ecc24c:
                      plVar31 = (long *)(*(code *)*puVar33)(plVar32,puVar33[1]);
                      uVar27 = func_0x07ffa468(plVar31,0);
                      if ((uVar27 & 1) == 0) {
                        uVar26 = *(undefined8 *)puVar7;
                        func_0x066f7694(plVar20,*(undefined8 *)PTR_DAT_087a7038);
                        plVar30 = plVar31;
                      }
                      plVar31 = (long *)func_0x03b38d08(*(undefined8 *)PTR_DAT_087949e8);
                      func_0x066f6910(plVar31,*(undefined8 *)PTR_DAT_087949e0);
                      puVar7 = PTR_DAT_08794a00;
                      if (plVar31 != (long *)0x0) {
                        func_0x066f76a8(plVar31,*(undefined8 *)PTR_DAT_087a7070,uVar19,
                                        *(undefined8 *)PTR_DAT_08794a00);
                        if (*(int *)(*(long *)puVar5 + 0xe4) == 0) {
                          func_0x03b38bec();
                        }
                        uVar26 = il2cpp_Analytics__CreateAdjustProductEventData(plVar20);
                        plVar30 = (long *)func_0x077a2174(uVar26,0);
                        uVar26 = *(undefined8 *)puVar7;
                        func_0x066f76a8(plVar31,*(undefined8 *)PTR_DAT_087a7030);
                        if (cRam0000000008d6d55e == '\0') {
                          func_0x03b38a70(PTR_DAT_087a6ec0);
                          cRam0000000008d6d55e = '\x01';
                        }
                        lVar18 = *(long *)puVar5;
                        if (*(int *)(lVar18 + 0xe4) == 0) {
                          func_0x03b38bec();
                          lVar18 = *(long *)puVar5;
                        }
                        unaff_x23 = (long *)puVar7;
                        if (**(long **)(lVar18 + 0xb8) != 0) {
                          plVar32 = *(long **)(**(long **)(lVar18 + 0xb8) + 0x10);
                          plVar20 = (long *)0x0;
                          if (plVar32 != (long *)0x0) goto code_r0x03ecc350;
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
  auVar36 = func_0x03b38d18();
  unaff_x26 = PTR_DAT_087949e8;
  puVar6 = PTR_DAT_087949e0;
  plVar32 = auVar36._0_8_;
  *(undefined8 *)((long)ppcVar12 + -0xc0) = unaff_x29;
  *(code **)((long)ppcVar12 + -0xb8) = il2cpp_Analytics__InAppPurchaseContentApplied;
  *(undefined **)((long)ppcVar12 + -0xb0) = unaff_x28;
  *(undefined **)((long)ppcVar12 + -0xa8) = unaff_x27;
  *(undefined8 *)((long)ppcVar12 + -0xa0) = 0x8d6d000;
  *(undefined **)((long)ppcVar12 + -0x98) = puVar5;
  *(long **)((long)ppcVar12 + -0x90) = plVar16;
  *(long **)((long)ppcVar12 + -0x88) = unaff_x23;
  *(long **)((long)ppcVar12 + -0x80) = plVar31;
  *(long **)((long)ppcVar12 + -0x78) = plVar20;
  *(long **)((long)ppcVar12 + -0x70) = plVar23;
  *(undefined8 *)((long)ppcVar12 + -0x68) = uVar19;
  param_4 = uVar26;
  param_5 = uVar28;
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
  func_0x066f6910(unaff_x23,*(undefined8 *)puVar6);
  if ((plVar32 == (long *)0x0) ||
     (uVar19 = (**(code **)(*plVar32 + 0x168))(plVar32,*(undefined8 *)(*plVar32 + 0x170)),
     puVar10 = PTR_DAT_087a7078, puVar9 = PTR_DAT_087a6fe8, puVar8 = PTR_DAT_087a6fd8,
     puVar7 = PTR_DAT_087a6f90, puVar6 = PTR_DAT_087a6ec0, puVar5 = PTR_DAT_08794a00,
     unaff_x23 == (long *)0x0)) {
    func_0x03b38d18();
    puVar5 = PTR_DAT_087a6ec0;
    puVar11 = (undefined8 *)((long)ppcVar12 + -0xe0);
    *(code **)((long)ppcVar12 + -0xe0) = il2cpp_Analytics__InAppPurchaseRestored;
    *(undefined8 *)((long)ppcVar12 + -0xd0) = uVar26;
    *(ulong *)((long)ppcVar12 + -200) = uVar28 & 0xffffffff;
    if ((bRam0000000008d6d44b & 1) == 0) {
      func_0x03b38a70(PTR_DAT_087a6ec0);
      func_0x03b38a70(PTR_DAT_087a7080);
      bRam0000000008d6d44b = 1;
    }
    puVar6 = PTR_DAT_087a7080;
    if (*(int *)(*(long *)puVar5 + 0xe4) == 0) {
      func_0x03b38bec();
    }
    uVar19 = *(undefined8 *)puVar6;
    pauVar1 = (undefined1 (*) [16])((long)ppcVar12 + -0xd0);
    plVar20 = (long *)0x0;
    plVar23 = (long *)0x0;
    ppcVar12 = (code **)((long)ppcVar12 + -0xc0);
    pcStack_2c0 = (code *)*puVar11;
    unaff_x25 = (undefined *)0x8d6d000;
    auVar3 = *pauVar1;
  }
  else {
    func_0x066f76a8(unaff_x23,*(undefined8 *)PTR_DAT_087a6f88,uVar19,*(undefined8 *)PTR_DAT_08794a00
                   );
    func_0x066f76a8(unaff_x23,*(undefined8 *)puVar9,auVar36._8_8_,*(undefined8 *)puVar5);
    func_0x066f76a8(unaff_x23,*(undefined8 *)puVar7,plVar30,*(undefined8 *)puVar5);
    param_4 = *(undefined8 *)puVar5;
    func_0x066f76a8(unaff_x23,*(undefined8 *)puVar8,uVar26);
    if (*(int *)(*(long *)puVar6 + 0xe4) == 0) {
      func_0x03b38bec();
    }
    uVar19 = *(undefined8 *)puVar10;
    plVar23 = (long *)(ulong)((uint)uVar28 & 1);
    pauVar1 = (undefined1 (*) [16])((long)ppcVar12 + -0x70);
    plVar30 = *(long **)((long)ppcVar12 + -0x78);
    auVar36._8_8_ = *(undefined8 *)((long)ppcVar12 + -0x80);
    auVar36._0_8_ = *(undefined8 *)((long)ppcVar12 + -0x90);
    puVar33 = (undefined8 *)((long)ppcVar12 + -0x88);
    unaff_x26 = *(undefined **)((long)ppcVar12 + -0xa0);
    puVar22 = (undefined8 *)((long)ppcVar12 + -0x98);
    unaff_x28 = *(undefined **)((long)ppcVar12 + -0xb0);
    unaff_x27 = *(undefined **)((long)ppcVar12 + -0xa8);
    unaff_x29 = *(undefined8 *)((long)ppcVar12 + -0xc0);
    pcStack_2c0 = *(code **)((long)ppcVar12 + -0xb8);
    ppcVar12 = (code **)((long)ppcVar12 + -0x60);
    plVar20 = unaff_x23;
    unaff_x23 = (long *)*puVar33;
    unaff_x25 = (undefined *)*puVar22;
    auVar3 = *pauVar1;
  }
  goto code_r0x03ecbb44;
  while( true ) {
    uVar28 = uVar28 - 1;
    piVar29 = piVar29 + 4;
    if (uVar28 == 0) break;
LAB_07b19e1c:
    if (*(long *)(piVar29 + -2) == *(long *)PTR_DAT_08799b20) {
      puVar33 = (undefined8 *)(lVar18 + (long)(*piVar29 + 7) * 0x10 + 0x138);
      goto LAB_07b19e54;
    }
  }
LAB_07b19e34:
  puVar33 = (undefined8 *)func_0x03b70e70(plVar20,*(long *)PTR_DAT_08799b20,7);
LAB_07b19e54:
                    /* WARNING: Could not recover jumptable at 0x07b19e6c. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  plVar20 = (long *)(*(code *)*puVar33)(plVar20,0,uVar17,puVar33[1]);
  return plVar20;
  while( true ) {
    uVar28 = uVar28 - 1;
    piVar29 = piVar29 + 4;
    if (uVar28 == 0) break;
LAB_07b19f2c:
    if (*(long *)(piVar29 + -2) == *(long *)PTR_DAT_08799b20) {
      puVar33 = (undefined8 *)(lVar18 + (long)(*piVar29 + 8) * 0x10 + 0x138);
      goto LAB_07b19f64;
    }
  }
LAB_07b19f44:
  puVar33 = (undefined8 *)func_0x03b70e70(plVar20,*(long *)PTR_DAT_08799b20,8);
LAB_07b19f64:
                    /* WARNING: Could not recover jumptable at 0x07b19f84. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  plVar20 = (long *)(*(code *)*puVar33)(plVar20,0,auVar37._0_8_,auVar37._8_8_,puVar33[1]);
  return plVar20;
  while( true ) {
    uVar28 = uVar28 - 1;
    piVar29 = piVar29 + 4;
    if (uVar28 == 0) break;
LAB_07b1a044:
    if (*(long *)(piVar29 + -2) == *(long *)PTR_DAT_08799b20) {
      puVar33 = (undefined8 *)(lVar18 + (long)(*piVar29 + 0xe) * 0x10 + 0x138);
      goto LAB_07b1a07c;
    }
  }
LAB_07b1a05c:
  puVar33 = (undefined8 *)func_0x03b70e70(plVar20,*(long *)PTR_DAT_08799b20,0xe);
LAB_07b1a07c:
                    /* WARNING: Could not recover jumptable at 0x07b1a09c. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  plVar20 = (long *)(*(code *)*puVar33)(plVar20,0,auVar36._0_8_,auVar36._8_8_,puVar33[1]);
  return plVar20;
  while( true ) {
    uVar28 = uVar28 - 1;
    piVar29 = piVar29 + 4;
    if (uVar28 == 0) break;
LAB_07b1a160:
    if (*(long *)(piVar29 + -2) == *(long *)PTR_DAT_08799d60) {
      puVar33 = (undefined8 *)(lVar18 + (long)*piVar29 * 0x10 + 0x138);
      goto LAB_07b1a194;
    }
  }
LAB_07b1a178:
  puVar33 = (undefined8 *)func_0x03b70e70(plVar20,*(long *)PTR_DAT_08799d60,0);
LAB_07b1a194:
                    /* WARNING: Could not recover jumptable at 0x07b1a1b8. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  plVar20 = (long *)(*(code *)*puVar33)(plVar20,0,auVar37._0_8_,auVar37._8_8_,uVar25,puVar33[1]);
  return plVar20;
  while( true ) {
    uVar28 = uVar28 - 1;
    piVar29 = piVar29 + 4;
    if (uVar28 == 0) break;
LAB_07b1a278:
    if (*(long *)(piVar29 + -2) == *(long *)PTR_DAT_08799b20) {
      puVar33 = (undefined8 *)(lVar18 + (long)(*piVar29 + 8) * 0x10 + 0x138);
      goto LAB_07b1a2b0;
    }
  }
LAB_07b1a290:
  puVar33 = (undefined8 *)func_0x03b70e70(plVar20,*(long *)PTR_DAT_08799b20,8);
LAB_07b1a2b0:
                    /* WARNING: Could not recover jumptable at 0x07b1a2d0. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  plVar20 = (long *)(*(code *)*puVar33)(plVar20,2,auVar36._0_8_,auVar36._8_8_,puVar33[1]);
  return plVar20;
  while( true ) {
    uVar28 = uVar28 - 1;
    piVar29 = piVar29 + 4;
    if (uVar28 == 0) break;
LAB_07b1a390:
    if (*(long *)(piVar29 + -2) == *(long *)PTR_DAT_08799b20) {
      puVar33 = (undefined8 *)(lVar18 + (long)(*piVar29 + 0xe) * 0x10 + 0x138);
      goto LAB_07b1a3c8;
    }
  }
LAB_07b1a3a8:
  puVar33 = (undefined8 *)func_0x03b70e70(plVar20,*(long *)PTR_DAT_08799b20,0xe);
LAB_07b1a3c8:
                    /* WARNING: Could not recover jumptable at 0x07b1a3e8. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  plVar20 = (long *)(*(code *)*puVar33)(plVar20,2,auVar37._0_8_,auVar37._8_8_,puVar33[1]);
  return plVar20;
  while( true ) {
    uVar28 = uVar28 - 1;
    piVar29 = piVar29 + 4;
    if (uVar28 == 0) break;
LAB_07b1a4ac:
    if (*(long *)(piVar29 + -2) == *(long *)PTR_DAT_08799d60) {
      puVar33 = (undefined8 *)(lVar18 + (long)*piVar29 * 0x10 + 0x138);
      goto LAB_07b1a4e0;
    }
  }
LAB_07b1a4c4:
  puVar33 = (undefined8 *)func_0x03b70e70(plVar20,*(long *)PTR_DAT_08799d60,0);
LAB_07b1a4e0:
                    /* WARNING: Could not recover jumptable at 0x07b1a504. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  plVar20 = (long *)(*(code *)*puVar33)(plVar20,2,auVar36._0_8_,auVar36._8_8_,uVar19,puVar33[1]);
  return plVar20;
  while( true ) {
    uVar28 = uVar28 - 1;
    piVar29 = piVar29 + 4;
    if (uVar28 == 0) break;
LAB_07b1a5e4:
    if (*(long *)(piVar29 + -2) == *(long *)PTR_DAT_08799b20) {
      puVar33 = (undefined8 *)(lVar18 + (long)(*piVar29 + 7) * 0x10 + 0x138);
      goto LAB_07b1a61c;
    }
  }
LAB_07b1a5fc:
  puVar33 = (undefined8 *)func_0x03b70e70(plVar20,*(long *)PTR_DAT_08799b20,7);
LAB_07b1a61c:
                    /* WARNING: Could not recover jumptable at 0x07b1a634. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  plVar20 = (long *)(*(code *)*puVar33)(plVar20,1,uVar19,puVar33[1]);
  return plVar20;
  while( true ) {
    uVar28 = uVar28 - 1;
    piVar29 = piVar29 + 4;
    if (uVar28 == 0) break;
LAB_07b1a700:
    if (*(long *)(piVar29 + -2) == *(long *)PTR_DAT_08799b20) {
      puVar33 = (undefined8 *)(lVar18 + (long)(*piVar29 + 7) * 0x10 + 0x138);
      goto LAB_07b1a738;
    }
  }
LAB_07b1a718:
  puVar33 = (undefined8 *)func_0x03b70e70(plVar20,*(long *)PTR_DAT_08799b20,7);
LAB_07b1a738:
                    /* WARNING: Could not recover jumptable at 0x07b1a750. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  plVar20 = (long *)(*(code *)*puVar33)(plVar20,1,auVar37._8_8_,puVar33[1]);
  return plVar20;
  while( true ) {
    uVar28 = uVar28 - 1;
    piVar29 = piVar29 + 4;
    if (uVar28 == 0) break;
LAB_07b1a828:
    if (*(long *)(piVar29 + -2) == *(long *)PTR_DAT_08799b20) {
      puVar33 = (undefined8 *)(lVar18 + (long)(*piVar29 + 0xe) * 0x10 + 0x138);
      goto LAB_07b1a860;
    }
  }
LAB_07b1a840:
  puVar33 = (undefined8 *)func_0x03b70e70(plVar20,*(long *)PTR_DAT_08799b20,0xe);
LAB_07b1a860:
                    /* WARNING: Could not recover jumptable at 0x07b1a880. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  plVar20 = (long *)(*(code *)*puVar33)(plVar20,1,auVar36._8_8_,uVar26,puVar33[1]);
  return plVar20;
  while( true ) {
    uVar28 = uVar28 - 1;
    piVar29 = piVar29 + 4;
    if (uVar28 == 0) break;
LAB_07b1a938:
    if (*(long *)(piVar29 + -2) == *(long *)PTR_DAT_08799b20) {
      puVar33 = (undefined8 *)(lVar18 + (long)(*piVar29 + 7) * 0x10 + 0x138);
      goto LAB_07b1a970;
    }
  }
LAB_07b1a950:
  puVar33 = (undefined8 *)func_0x03b70e70(plVar20,*(long *)PTR_DAT_08799b20,7);
LAB_07b1a970:
                    /* WARNING: Could not recover jumptable at 0x07b1a988. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  plVar20 = (long *)(*(code *)*puVar33)(plVar20,1,uVar19,puVar33[1]);
  return plVar20;
  while( true ) {
    uVar28 = uVar28 - 1;
    piVar29 = piVar29 + 4;
    if (uVar28 == 0) break;
LAB_07b1aa48:
    if (*(long *)(piVar29 + -2) == *(long *)PTR_DAT_08799b20) {
      puVar33 = (undefined8 *)(lVar18 + (long)(*piVar29 + 0xe) * 0x10 + 0x138);
      goto LAB_07b1aa80;
    }
  }
LAB_07b1aa60:
  puVar33 = (undefined8 *)func_0x03b70e70(plVar20,*(long *)PTR_DAT_08799b20,0xe);
LAB_07b1aa80:
                    /* WARNING: Could not recover jumptable at 0x07b1aaa0. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  plVar20 = (long *)(*(code *)*puVar33)(plVar20,1,auVar37._0_8_,auVar37._8_8_,puVar33[1]);
  return plVar20;
code_r0x03ecc350:
  lVar18 = *plVar32;
  uVar28 = (ulong)*(ushort *)(lVar18 + 0x12e);
  if (uVar28 != 0) {
    piVar29 = (int *)(*(long *)(lVar18 + 0xb0) + 8);
    do {
      if (*(long *)(piVar29 + -2) == *(long *)puVar6) {
        puVar33 = (undefined8 *)(lVar18 + (long)(*piVar29 + 8) * 0x10 + 0x138);
        goto LAB_03ecc3a0;
      }
      uVar28 = uVar28 - 1;
      piVar29 = piVar29 + 4;
    } while (uVar28 != 0);
  }
  puVar33 = (undefined8 *)func_0x03b70e70(plVar32,*(long *)puVar6,8);
LAB_03ecc3a0:
  uVar28 = (*(code *)*puVar33)(plVar32,puVar33[1]);
  if ((uVar28 & 1) != 0) {
    lVar18 = *(long *)puVar5;
    if (*(int *)(lVar18 + 0xe4) == 0) {
      func_0x03b38bec();
      lVar18 = *(long *)puVar5;
    }
    func_0x066f76a8(plVar31,*(undefined8 *)PTR_DAT_087a7058,
                    *(undefined8 *)(*(long *)(lVar18 + 0xb8) + 8),*(undefined8 *)puVar7);
  }
  if ((int)plVar23 == 0) {
    if (*(int *)(*(long *)PTR_DAT_087a6ff8 + 0xe4) == 0) {
      func_0x03b38bec();
    }
    func_0x045176a0(plVar31,0);
  }
  if (*(int *)(*(long *)puVar5 + 0xe4) == 0) {
    func_0x03b38bec();
  }
  plVar20 = (long *)il2cpp_Analytics__AdjustDebugEvent
                              (*(undefined8 *)PTR_DAT_087a7040,uVar19,plVar23,plVar31);
  return plVar20;
}


