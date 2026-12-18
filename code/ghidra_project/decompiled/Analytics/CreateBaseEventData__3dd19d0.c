// Analytics::CreateBaseEventData
// ELF VA: 0x3dd19d0  (Ghidra address 0x3ed19d0, image base 0x100000)
// exported by scripts/ghidra/ExportGameplayDecomp.java (Ghidra headless)

long * il2cpp_Analytics__CreateBaseEventData
                 (long param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4,
                 ulong param_5)

{
  undefined1 (*pauVar1) [16];
  int iVar2;
  undefined8 *puVar3;
  undefined1 auVar4 [16];
  undefined1 auVar5 [16];
  undefined *puVar6;
  undefined *puVar7;
  undefined *puVar8;
  undefined *puVar9;
  undefined *puVar10;
  undefined *puVar11;
  undefined8 *puVar12;
  code **ppcVar13;
  uint uVar14;
  uint uVar15;
  undefined4 uVar16;
  long *plVar17;
  undefined8 uVar18;
  long lVar19;
  undefined8 *puVar20;
  long *plVar21;
  undefined8 uVar22;
  undefined8 uVar23;
  undefined8 extraout_x1;
  undefined8 extraout_x1_00;
  undefined8 uVar24;
  undefined8 uVar25;
  ulong uVar26;
  ulong uVar27;
  int *piVar28;
  long *plVar29;
  long *plVar30;
  long *plVar31;
  long *plVar32;
  undefined8 *unaff_x22;
  long *unaff_x23;
  undefined8 *unaff_x24;
  undefined *unaff_x25;
  undefined *unaff_x26;
  undefined *unaff_x27;
  undefined *unaff_x28;
  undefined8 unaff_x29;
  float fVar33;
  undefined1 auVar34 [12];
  undefined1 auVar35 [16];
  undefined1 auVar36 [16];
  code *pcStack_290;
  undefined1 auStack_270 [8];
  byte abStack_268 [4];
  undefined4 uStack_264;
  code *pcStack_260;
  undefined *puStack_258;
  undefined8 *puStack_250;
  undefined *puStack_248;
  undefined *puStack_240;
  undefined8 uStack_238;
  long *plStack_230;
  undefined8 uStack_228;
  code *pcStack_220;
  undefined *puStack_210;
  long *plStack_208;
  long lStack_200;
  ulong uStack_1f8;
  undefined1 auStack_1f0 [8];
  undefined4 uStack_1e8;
  undefined4 uStack_1e4;
  code *pcStack_1e0;
  undefined *puStack_1d8;
  undefined8 *puStack_1d0;
  undefined *puStack_1c8;
  undefined *puStack_1c0;
  undefined8 uStack_1b8;
  long *plStack_1b0;
  undefined8 uStack_1a8;
  code *pcStack_1a0;
  undefined8 uStack_190;
  long *plStack_188;
  undefined8 uStack_180;
  undefined8 uStack_178;
  code *pcStack_170;
  undefined *puStack_168;
  undefined8 *puStack_160;
  long *plStack_158;
  undefined *puStack_150;
  long *plStack_148;
  long *plStack_140;
  undefined8 uStack_138;
  code *apcStack_130 [2];
  undefined8 uStack_120;
  long *plStack_118;
  undefined1 auStack_110 [16];
  code *pcStack_100;
  undefined *puStack_f8;
  undefined8 *puStack_f0;
  long *plStack_e8;
  undefined *puStack_e0;
  long *plStack_d8;
  long *plStack_d0;
  undefined8 uStack_c8;
  code *apcStack_c0 [2];
  undefined8 *puStack_b0;
  long *plStack_a8;
  undefined8 uStack_a0;
  long *plStack_98;
  long lStack_90;
  undefined8 *puStack_88;
  undefined8 uStack_80;
  undefined8 uStack_78;
  undefined8 uStack_70;
  undefined8 uStack_68;
  undefined8 uStack_60;
  
  plVar29 = (long *)PTR_DAT_087a6ec0;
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
  uStack_60 = 0;
  uStack_78 = 0;
  uStack_80 = 0;
  uStack_68 = 0;
  uStack_70 = 0;
  if (*(int *)(*plVar29 + 0xe4) == 0) {
    func_0x03b38bec();
  }
  plVar30 = (long *)0x8d6d000;
  if (cRam0000000008d6d55e == '\0') {
    func_0x03b38a70(PTR_DAT_087a6ec0);
    cRam0000000008d6d55e = '\x01';
  }
  lVar19 = *plVar29;
  if (*(int *)(lVar19 + 0xe4) == 0) {
    func_0x03b38bec();
    lVar19 = *plVar29;
  }
  if ((**(long **)(lVar19 + 0xb8) != 0) &&
     (plVar29 = *(long **)(**(long **)(lVar19 + 0xb8) + 0x28), plVar29 != (long *)0x0)) {
    lVar19 = *plVar29;
    uVar27 = (ulong)*(ushort *)(lVar19 + 0x12e);
    if (uVar27 != 0) {
      piVar28 = (int *)(*(long *)(lVar19 + 0xb0) + 8);
      do {
        if (*(long *)(piVar28 + -2) == *(long *)PTR_DAT_087a7168) {
          puVar20 = (undefined8 *)(lVar19 + (long)(*piVar28 + 2) * 0x10 + 0x138);
          goto LAB_03ed1b58;
        }
        uVar27 = uVar27 - 1;
        piVar28 = piVar28 + 4;
      } while (uVar27 != 0);
    }
    puVar20 = (undefined8 *)func_0x03b70e70(plVar29,*(long *)PTR_DAT_087a7168,2);
LAB_03ed1b58:
    plVar21 = (long *)(*(code *)*puVar20)(plVar29,puVar20[1]);
    puVar11 = PTR_DAT_087a7380;
    puVar10 = PTR_DAT_087a7378;
    puVar9 = PTR_DAT_087a7370;
    puVar8 = PTR_DAT_08794b88;
    puVar7 = PTR_DAT_08794b80;
    puVar6 = PTR_DAT_08794a00;
    if (param_1 != 0) {
      func_0x066f7adc(&uStack_80,param_1,*(undefined8 *)PTR_DAT_08794b78);
      lStack_90 = 0;
      puStack_88 = &uStack_80;
      while( true ) {
        uVar27 = func_0x06951f68(&uStack_80,*(undefined8 *)puVar8);
        unaff_x26 = puVar9;
        unaff_x23 = (long *)puVar10;
        plVar29 = plVar21;
        plVar30 = (long *)puVar11;
        unaff_x22 = (undefined8 *)puVar6;
        unaff_x24 = (undefined8 *)puVar7;
        unaff_x25 = puVar8;
        if ((uVar27 & 1) == 0) {
          func_0x06952088(&uStack_80,*(undefined8 *)puVar7);
          goto LAB_03ed1bf0;
        }
        if (plVar21 == (long *)0x0) break;
        param_4 = *(undefined8 *)puVar9;
        func_0x066f9288(plVar21,uStack_70,uStack_68);
      }
      func_0x03b38d18();
    }
  }
  while( true ) {
    auVar34 = func_0x03b38d18();
    uStack_a0 = auVar34._0_8_;
    if (auVar34._8_4_ != 1) break;
    plVar21 = (long *)func_0x0825eb20(uStack_a0);
    lVar19 = *plVar21;
    lStack_90 = lVar19;
    func_0x0825eb30();
    func_0x06952088(puStack_88,*unaff_x24);
    if (lVar19 != 0) {
      uStack_a0 = func_0x03b38d10(lVar19);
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
    lVar19 = *unaff_x23;
    if (*(int *)(lVar19 + 0xe4) == 0) {
      func_0x03b38bec();
      lVar19 = *unaff_x23;
    }
    fVar33 = **(float **)(lVar19 + 0xb8);
    if (cRam0000000008d6b5a9 == '\0') {
      func_0x03b38a70(PTR_DAT_08795070);
      cRam0000000008d6b5a9 = '\x01';
    }
    if (*(int *)(*(long *)PTR_DAT_08795070 + 0xe4) == 0) {
      func_0x03b38bec();
    }
    iVar2 = -0x80000000;
    if ((float)(int)fVar33 != INFINITY) {
      iVar2 = (int)fVar33;
    }
    lStack_90 = CONCAT44(lStack_90._4_4_,iVar2);
    uVar22 = func_0x03b38bf4(*(undefined8 *)(PTR_DAT_08794570 + 0x48),&lStack_90);
    if (plVar29 != (long *)0x0) {
      func_0x066f76a8(plVar29,*plVar30,uVar22,*unaff_x22);
      return plVar29;
    }
  }
  func_0x03690794(&lStack_90);
  func_0x03c2743c(uStack_a0);
  uVar22 = func_0x03690690();
  puVar7 = PTR_DAT_087949e8;
  puVar6 = PTR_DAT_087949e0;
  apcStack_c0[0] = il2cpp_Analytics__HeroesScreenOpened;
  puStack_b0 = unaff_x22;
  plStack_a8 = plVar30;
  plStack_98 = plVar29;
  if ((bRam0000000008d6d473 & 1) == 0) {
    func_0x03b38a70(PTR_DAT_087a6ec0);
    func_0x03b38a70(PTR_DAT_08794a00);
    func_0x03b38a70(PTR_DAT_087949e0);
    func_0x03b38a70(PTR_DAT_087949e8);
    func_0x03b38a70(PTR_DAT_087a70b8);
    func_0x03b38a70(PTR_DAT_087a7388);
    bRam0000000008d6d473 = 1;
  }
  plVar29 = (long *)func_0x03b38d08(*(undefined8 *)puVar7);
  func_0x066f6910(plVar29,*(undefined8 *)puVar6);
  puVar8 = PTR_DAT_087a7388;
  puVar6 = PTR_DAT_087a6ec0;
  if (plVar29 == (long *)0x0) {
    auVar36 = func_0x03b38d18();
    puVar8 = PTR_DAT_087949e8;
    puVar6 = PTR_DAT_087949e0;
    pcStack_100 = il2cpp_Analytics__SkinAvailable;
    puStack_e0 = puVar7;
    plStack_d8 = (long *)0x8d6d000;
    puStack_f8 = unaff_x25;
    puStack_f0 = unaff_x24;
    plStack_e8 = unaff_x23;
    plStack_d0 = plVar29;
    uStack_c8 = uVar22;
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
    plVar29 = (long *)func_0x03b38d08(*(undefined8 *)puVar8);
    func_0x066f6910(plVar29,*(undefined8 *)puVar6);
    puVar10 = PTR_DAT_087a7398;
    puVar9 = PTR_DAT_087a7390;
    puVar7 = PTR_DAT_087a6ec0;
    puVar6 = PTR_DAT_08794a00;
    if (plVar29 == (long *)0x0) {
      uVar22 = func_0x03b38d18();
      puVar7 = PTR_DAT_087949e8;
      puVar6 = PTR_DAT_087949e0;
      apcStack_130[0] = il2cpp_Analytics__SkinScreenOpened;
      uStack_120 = 0x8d6d000;
      plStack_118 = plVar29;
      auStack_110 = auVar36;
      if ((bRam0000000008d6d475 & 1) == 0) {
        func_0x03b38a70(PTR_DAT_087a6ec0);
        func_0x03b38a70(PTR_DAT_08794a00);
        func_0x03b38a70(PTR_DAT_087949e0);
        func_0x03b38a70(PTR_DAT_087949e8);
        func_0x03b38a70(PTR_DAT_087a73a0);
        func_0x03b38a70(PTR_DAT_087a73a8);
        bRam0000000008d6d475 = 1;
      }
      plVar29 = (long *)func_0x03b38d08(*(undefined8 *)puVar7);
      func_0x066f6910(plVar29,*(undefined8 *)puVar6);
      puVar9 = PTR_DAT_087a73a8;
      puVar6 = PTR_DAT_087a6ec0;
      if (plVar29 == (long *)0x0) {
        auVar36 = func_0x03b38d18();
        unaff_x23 = (long *)PTR_DAT_087949e8;
        puVar6 = PTR_DAT_087949e0;
        pcStack_170 = il2cpp_Analytics__SkinUnlocked;
        plStack_158 = (long *)puVar8;
        puStack_150 = puVar7;
        plStack_148 = (long *)0x8d6d000;
        puStack_168 = unaff_x25;
        puStack_160 = unaff_x24;
        plStack_140 = plVar29;
        uStack_138 = uVar22;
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
        plVar29 = (long *)func_0x03b38d08(*unaff_x23);
        func_0x066f6910(plVar29,*(undefined8 *)puVar6);
        puVar9 = PTR_DAT_087a7390;
        puVar8 = PTR_DAT_087a6ec0;
        puVar7 = PTR_DAT_0879d400;
        puVar6 = PTR_DAT_08794a00;
        if (plVar29 == (long *)0x0) {
          uVar22 = func_0x03b38d18();
          puVar7 = PTR_DAT_087949e8;
          puVar6 = PTR_DAT_087949e0;
          pcStack_1a0 = il2cpp_Analytics__DecalAvailable;
          uStack_190 = 0x8d6d000;
          plStack_188 = plVar29;
          if ((bRam0000000008d6d477 & 1) == 0) {
            uStack_180 = auVar36._8_8_;
            uStack_178 = auVar36._0_8_;
            func_0x03b38a70(PTR_DAT_087a6ec0);
            func_0x03b38a70(PTR_DAT_08794a00);
            func_0x03b38a70(PTR_DAT_087949e0);
            func_0x03b38a70(PTR_DAT_087949e8);
            func_0x03b38a70(PTR_DAT_087a73b0);
            func_0x03b38a70(PTR_DAT_087a73b8);
            auVar36._8_8_ = uStack_180;
            auVar36._0_8_ = uStack_178;
            bRam0000000008d6d477 = 1;
          }
          uStack_180 = auVar36._8_8_;
          uStack_178 = auVar36._0_8_;
          plVar29 = (long *)func_0x03b38d08(*(undefined8 *)puVar7);
          func_0x066f6910(plVar29,*(undefined8 *)puVar6);
          puVar8 = PTR_DAT_087a73b8;
          puVar6 = PTR_DAT_087a6ec0;
          if (plVar29 == (long *)0x0) {
            auVar36 = func_0x03b38d18();
            puVar8 = PTR_DAT_087949e8;
            puVar6 = PTR_DAT_087949e0;
            pcStack_1e0 = il2cpp_Analytics__SendInGameTrackingEvent;
            puStack_1c8 = (undefined *)unaff_x23;
            puStack_1c0 = puVar7;
            uStack_1b8 = 0x8d6d000;
            uVar27 = auVar36._8_8_ & 0xffffffff;
            plVar30 = (long *)(auVar36._0_8_ & 0xffffffff);
            puStack_1d8 = unaff_x25;
            puStack_1d0 = unaff_x24;
            plStack_1b0 = plVar29;
            uStack_1a8 = uVar22;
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
            lVar19 = func_0x03b38d08(*(undefined8 *)puVar8);
            func_0x066f6910(lVar19,*(undefined8 *)puVar6);
            puVar6 = PTR_DAT_08794570;
            uStack_1e4 = auVar36._0_4_;
            uVar22 = func_0x03b38bf4(*(undefined8 *)(PTR_DAT_08794570 + 0x48),&uStack_1e4);
            puVar11 = PTR_DAT_087a73d0;
            puVar10 = PTR_DAT_087a73c8;
            puVar9 = PTR_DAT_087a6ec0;
            puVar7 = PTR_DAT_08794a00;
            if (lVar19 != 0) {
              func_0x066f76a8(lVar19,*(undefined8 *)PTR_DAT_087a73c0,uVar22,
                              *(undefined8 *)PTR_DAT_08794a00);
              uStack_1e8 = auVar36._8_4_;
              uVar22 = func_0x03b38bf4(*(undefined8 *)(puVar6 + 0x48),&uStack_1e8);
              func_0x066f76a8(lVar19,*(undefined8 *)puVar11,uVar22,*(undefined8 *)puVar7);
              if (*(int *)(*(long *)puVar9 + 0xe4) == 0) {
                func_0x03b38bec();
              }
              plVar29 = (long *)il2cpp_Analytics__AdjustProductEvent
                                          (*(undefined8 *)puVar10,lVar19,0);
              return plVar29;
            }
            uVar22 = func_0x03b38d18();
            puVar9 = PTR_DAT_087949e8;
            puVar7 = PTR_DAT_087949e0;
            pcStack_220 = il2cpp_Analytics__SendPortalEntered;
            puStack_210 = puVar6;
            plStack_208 = plVar30;
            lStack_200 = lVar19;
            uStack_1f8 = uVar27;
            if ((bRam0000000008d6d479 & 1) == 0) {
              func_0x03b38a70(PTR_DAT_087a6ec0);
              func_0x03b38a70(PTR_DAT_08794a00);
              func_0x03b38a70(PTR_DAT_087949e0);
              func_0x03b38a70(PTR_DAT_087949e8);
              func_0x03b38a70(PTR_DAT_087a73d8);
              func_0x03b38a70(PTR_DAT_087a73e0);
              bRam0000000008d6d479 = 1;
            }
            plVar29 = (long *)func_0x03b38d08(*(undefined8 *)puVar9);
            func_0x066f6910(plVar29,*(undefined8 *)puVar7);
            puVar7 = PTR_DAT_087a73e0;
            puVar6 = PTR_DAT_087a6ec0;
            if (plVar29 == (long *)0x0) {
              auVar36 = func_0x03b38d18();
              unaff_x23 = (long *)PTR_DAT_087949e8;
              puVar6 = PTR_DAT_087949e0;
              pcStack_260 = il2cpp_Analytics__SendSwingButtonPressed;
              puStack_248 = puVar8;
              puStack_240 = puVar9;
              uStack_238 = 0x8d6d000;
              plVar30 = (long *)(auVar36._0_8_ & 0xffffffff);
              puStack_258 = unaff_x25;
              puStack_250 = unaff_x24;
              plStack_230 = plVar29;
              uStack_228 = uVar22;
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
              lVar19 = func_0x03b38d08(*unaff_x23);
              func_0x066f6910(lVar19,*(undefined8 *)puVar6);
              puVar6 = PTR_DAT_08794570;
              auVar35._8_8_ = PTR_DAT_08794570;
              auVar35._0_8_ = unaff_x24;
              uStack_264 = auVar36._0_4_;
              uVar22 = func_0x03b38bf4(*(undefined8 *)(PTR_DAT_08794570 + 0x48),&uStack_264);
              puVar10 = PTR_DAT_087a73f0;
              puVar9 = PTR_DAT_087a73e8;
              puVar8 = PTR_DAT_087a6ec0;
              puVar7 = PTR_DAT_08794a00;
              if (lVar19 != 0) {
                func_0x066f76a8(lVar19,*(undefined8 *)PTR_DAT_087a2d40,uVar22,
                                *(undefined8 *)PTR_DAT_08794a00);
                abStack_268[0] = auVar36[8] & 1;
                uVar22 = func_0x03b38bf4(*(undefined8 *)(puVar6 + 0x28),abStack_268);
                func_0x066f76a8(lVar19,*(undefined8 *)puVar10,uVar22,*(undefined8 *)puVar7);
                if (*(int *)(*(long *)puVar8 + 0xe4) == 0) {
                  func_0x03b38bec();
                }
                plVar29 = (long *)il2cpp_Analytics__AdjustProductEvent
                                            (*(undefined8 *)puVar9,lVar19,0);
                return plVar29;
              }
              func_0x03b38d18();
              puVar6 = PTR_DAT_087a6ec0;
              pcStack_290 = il2cpp_Analytics__SendSwinged;
              if ((bRam0000000008d6d47b & 1) == 0) {
                func_0x03b38a70(PTR_DAT_087a6ec0);
                func_0x03b38a70(PTR_DAT_087a73f8);
                bRam0000000008d6d47b = 1;
              }
              puVar7 = PTR_DAT_087a73f8;
              if (*(int *)(*(long *)puVar6 + 0xe4) == 0) {
                func_0x03b38bec();
              }
              uVar22 = *(undefined8 *)puVar7;
              plVar29 = (long *)0x0;
              plVar21 = (long *)0x0;
              ppcVar13 = (code **)auStack_270;
              auVar5._8_8_ = 0;
              auVar5._0_8_ = auVar36._8_8_ & 0xffffffff;
              auVar4 = auVar5 << 0x40;
            }
            else {
              param_4 = *(undefined8 *)PTR_DAT_08794a00;
              func_0x066f76a8(plVar29,*(undefined8 *)PTR_DAT_087a73d8,uVar22);
              if (*(int *)(*(long *)puVar6 + 0xe4) == 0) {
                func_0x03b38bec();
              }
              auVar4._8_8_ = uStack_1f8;
              auVar4._0_8_ = lStack_200;
              auVar35._8_8_ = puStack_210;
              auVar35._0_8_ = unaff_x24;
              uVar22 = *(undefined8 *)puVar7;
              plVar21 = (long *)0x0;
              ppcVar13 = (code **)auStack_1f0;
              plVar30 = plStack_208;
              unaff_x23 = (long *)puVar8;
              pcStack_290 = pcStack_220;
            }
          }
          else {
            param_4 = *(undefined8 *)PTR_DAT_08794a00;
            func_0x066f76a8(plVar29,*(undefined8 *)PTR_DAT_087a73b0,uVar22);
            if (*(int *)(*(long *)puVar6 + 0xe4) == 0) {
              func_0x03b38bec();
            }
            auVar4._8_8_ = uStack_178;
            auVar4._0_8_ = uStack_180;
            auVar35._8_8_ = uStack_190;
            auVar35._0_8_ = unaff_x24;
            uVar22 = *(undefined8 *)puVar8;
            plVar21 = (long *)0x0;
            ppcVar13 = &pcStack_170;
            plVar30 = plStack_188;
            pcStack_290 = pcStack_1a0;
          }
        }
        else {
          func_0x066f76a8(plVar29,*(undefined8 *)PTR_DAT_087a73a0,auVar36._8_8_,
                          *(undefined8 *)PTR_DAT_08794a00);
          param_4 = *(undefined8 *)puVar6;
          func_0x066f76a8(plVar29,*(undefined8 *)puVar9,auVar36._0_8_);
          if (*(int *)(*(long *)puVar8 + 0xe4) == 0) {
            func_0x03b38bec();
          }
          auVar4._8_8_ = uStack_138;
          auVar4._0_8_ = plStack_140;
          auVar35._8_8_ = puStack_150;
          auVar35._0_8_ = puStack_160;
          uVar22 = *(undefined8 *)puVar7;
          plVar21 = (long *)0x0;
          ppcVar13 = apcStack_130;
          plVar30 = plStack_148;
          unaff_x23 = plStack_158;
          unaff_x25 = puStack_168;
          pcStack_290 = pcStack_170;
        }
      }
      else {
        param_4 = *(undefined8 *)PTR_DAT_08794a00;
        func_0x066f76a8(plVar29,*(undefined8 *)PTR_DAT_087a73a0,uVar22);
        if (*(int *)(*(long *)puVar6 + 0xe4) == 0) {
          func_0x03b38bec();
        }
        auVar35._8_8_ = uStack_120;
        auVar35._0_8_ = unaff_x24;
        uVar22 = *(undefined8 *)puVar9;
        plVar21 = (long *)0x0;
        ppcVar13 = &pcStack_100;
        plVar30 = plStack_118;
        unaff_x23 = (long *)puVar8;
        pcStack_290 = apcStack_130[0];
        auVar4 = auStack_110;
      }
    }
    else {
      func_0x066f76a8(plVar29,*(undefined8 *)PTR_DAT_087a73a0,auVar36._0_8_,
                      *(undefined8 *)PTR_DAT_08794a00);
      param_4 = *(undefined8 *)puVar6;
      func_0x066f76a8(plVar29,*(undefined8 *)puVar9,auVar36._8_8_);
      if (*(int *)(*(long *)puVar7 + 0xe4) == 0) {
        func_0x03b38bec();
      }
      auVar4._8_8_ = uStack_c8;
      auVar4._0_8_ = plStack_d0;
      auVar35._8_8_ = puStack_e0;
      auVar35._0_8_ = puStack_f0;
      uVar22 = *(undefined8 *)puVar10;
      plVar21 = (long *)0x0;
      ppcVar13 = apcStack_c0;
      plVar30 = plStack_d8;
      unaff_x23 = plStack_e8;
      unaff_x25 = puStack_f8;
      pcStack_290 = pcStack_100;
    }
  }
  else {
    param_4 = *(undefined8 *)PTR_DAT_08794a00;
    func_0x066f76a8(plVar29,*(undefined8 *)PTR_DAT_087a70b8,uVar22);
    if (*(int *)(*(long *)puVar6 + 0xe4) == 0) {
      func_0x03b38bec();
    }
    auVar4._8_8_ = plStack_98;
    auVar4._0_8_ = uStack_a0;
    auVar35._8_8_ = puStack_b0;
    auVar35._0_8_ = unaff_x24;
    uVar22 = *(undefined8 *)puVar8;
    plVar21 = (long *)0x0;
    ppcVar13 = (code **)&lStack_90;
    plVar30 = plStack_a8;
    pcStack_290 = apcStack_c0[0];
  }
code_r0x03ecbb44:
  puVar6 = PTR_DAT_087a6ec0;
  plVar17 = auVar35._0_8_;
  *(code **)((long)ppcVar13 + -0x60) = pcStack_290;
  *(undefined **)((long)ppcVar13 + -0x50) = unaff_x28;
  *(undefined **)((long)ppcVar13 + -0x48) = unaff_x27;
  *(undefined **)((long)ppcVar13 + -0x40) = unaff_x26;
  *(undefined **)((long)ppcVar13 + -0x38) = unaff_x25;
  *(long **)((long)ppcVar13 + -0x30) = plVar17;
  *(long **)((long)ppcVar13 + -0x28) = unaff_x23;
  *(long *)((long)ppcVar13 + -0x20) = auVar35._8_8_;
  *(long **)((long)ppcVar13 + -0x18) = plVar30;
  *(undefined1 (*) [16])((long)ppcVar13 + -0x10) = auVar4;
  plVar31 = (long *)0x8d6d000;
  plVar30 = plVar21;
  uVar25 = param_4;
  uVar27 = param_5;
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
    uVar25 = param_4;
    uVar27 = param_5;
  }
  if (*(int *)(*(long *)puVar6 + 0xe4) == 0) {
    func_0x03b38bec();
  }
  if (cRam0000000008d6d55e == '\0') {
    func_0x03b38a70(PTR_DAT_087a6ec0);
    cRam0000000008d6d55e = '\x01';
  }
  lVar19 = *(long *)puVar6;
  if (*(int *)(lVar19 + 0xe4) == 0) {
    func_0x03b38bec();
    lVar19 = *(long *)puVar6;
  }
  if (**(long **)(lVar19 + 0xb8) == 0) {
    uVar24 = *(undefined8 *)PTR_DAT_087a7048;
    uVar18 = func_0x07ffaf68(*(undefined8 *)PTR_DAT_087a7050,uVar22,uVar24,0);
    puVar6 = PTR_DAT_08794310;
    uVar22 = *(undefined8 *)((long)ppcVar13 + -0x20);
    uVar25 = *(undefined8 *)((long)ppcVar13 + -0x28);
    *(undefined8 *)((long)ppcVar13 + -0x20) = *(undefined8 *)((long)ppcVar13 + -0x60);
    *(undefined8 *)((long)ppcVar13 + -0x18) = *(undefined8 *)((long)ppcVar13 + -0x18);
    *(undefined8 *)((long)ppcVar13 + -0x10) = *(undefined8 *)((long)ppcVar13 + -0x10);
    *(undefined8 *)((long)ppcVar13 + -8) = *(undefined8 *)((long)ppcVar13 + -8);
    if ((bRam0000000008d6c43c & 1) == 0) {
      func_0x03b38a70(PTR_DAT_08794310,0);
      bRam0000000008d6c43c = 1;
    }
    if (*(int *)(*(long *)puVar6 + 0xe4) == 0) {
      func_0x03b38bec();
    }
    puVar6 = PTR_DAT_08794310;
    uVar23 = 0;
    *(undefined8 *)((long)ppcVar13 + -0x20) = *(undefined8 *)((long)ppcVar13 + -0x20);
    *(undefined8 *)((long)ppcVar13 + -0x18) = *(undefined8 *)((long)ppcVar13 + -0x18);
    *(undefined8 *)((long)ppcVar13 + -0x10) = *(undefined8 *)((long)ppcVar13 + -0x10);
    *(undefined8 *)((long)ppcVar13 + -8) = *(undefined8 *)((long)ppcVar13 + -8);
    if ((bRam0000000008d816d5 & 1) == 0) {
      func_0x03b38a70(PTR_DAT_08794310,0);
      func_0x03b38a70(PTR_DAT_08799b20);
      bRam0000000008d816d5 = 1;
      uVar23 = extraout_x1;
    }
    if (*(int *)(*(long *)puVar6 + 0xe4) == 0) {
      func_0x03b38bec();
      uVar23 = extraout_x1_00;
    }
    if (cRam0000000008d6bada == '\0') {
      func_0x03b38a70(PTR_DAT_08794310,uVar23);
      cRam0000000008d6bada = '\x01';
    }
    lVar19 = *(long *)puVar6;
    if (*(int *)(lVar19 + 0xe4) == 0) {
      func_0x03b38bec();
      lVar19 = *(long *)puVar6;
    }
    plVar29 = *(long **)(*(long *)(lVar19 + 0xb8) + 8);
    if (plVar29 != (long *)0x0) {
      lVar19 = *plVar29;
      uVar27 = (ulong)*(ushort *)(lVar19 + 0x12e);
      if (uVar27 == 0) goto LAB_07b19e34;
      piVar28 = (int *)(*(long *)(lVar19 + 0xb0) + 8);
      goto LAB_07b19e1c;
    }
    auVar36 = func_0x03b38d18();
    puVar6 = PTR_DAT_08794310;
    *(undefined1 **)((long)ppcVar13 + -0x50) = &il2cpp_UnityEngine_Debug__LogError;
    *(undefined8 *)((long)ppcVar13 + -0x40) = uVar22;
    *(undefined8 *)((long)ppcVar13 + -0x38) = 0x8d6b000;
    *(undefined8 *)((long)ppcVar13 + -0x30) = 0;
    *(undefined8 *)((long)ppcVar13 + -0x28) = uVar18;
    if ((bRam0000000008d816d6 & 1) == 0) {
      func_0x03b38a70(PTR_DAT_08794310);
      func_0x03b38a70(PTR_DAT_08799b20);
      bRam0000000008d816d6 = 1;
    }
    if (*(int *)(*(long *)puVar6 + 0xe4) == 0) {
      func_0x03b38bec();
    }
    if (cRam0000000008d6bada == '\0') {
      func_0x03b38a70(PTR_DAT_08794310);
      cRam0000000008d6bada = '\x01';
    }
    lVar19 = *(long *)puVar6;
    if (*(int *)(lVar19 + 0xe4) == 0) {
      func_0x03b38bec();
      lVar19 = *(long *)puVar6;
    }
    plVar29 = *(long **)(*(long *)(lVar19 + 0xb8) + 8);
    if (plVar29 != (long *)0x0) {
      lVar19 = *plVar29;
      uVar27 = (ulong)*(ushort *)(lVar19 + 0x12e);
      if (uVar27 == 0) goto LAB_07b19f44;
      piVar28 = (int *)(*(long *)(lVar19 + 0xb0) + 8);
      goto LAB_07b19f2c;
    }
    auVar35 = func_0x03b38d18();
    puVar6 = PTR_DAT_08794310;
    *(undefined1 **)((long)ppcVar13 + -0x80) = &il2cpp_UnityEngine_Debug__LogErrorFormat;
    *(undefined8 *)((long)ppcVar13 + -0x70) = 0x8d6b000;
    *(undefined8 *)((long)ppcVar13 + -0x68) = 0;
    *(undefined1 (*) [16])((long)ppcVar13 + -0x60) = auVar36;
    if ((bRam0000000008d816d7 & 1) == 0) {
      func_0x03b38a70(PTR_DAT_08794310);
      func_0x03b38a70(PTR_DAT_08799b20);
      bRam0000000008d816d7 = 1;
    }
    if (*(int *)(*(long *)puVar6 + 0xe4) == 0) {
      func_0x03b38bec();
    }
    if (cRam0000000008d6bada == '\0') {
      func_0x03b38a70(PTR_DAT_08794310);
      cRam0000000008d6bada = '\x01';
    }
    lVar19 = *(long *)puVar6;
    if (*(int *)(lVar19 + 0xe4) == 0) {
      func_0x03b38bec();
      lVar19 = *(long *)puVar6;
    }
    plVar29 = *(long **)(*(long *)(lVar19 + 0xb8) + 8);
    if (plVar29 != (long *)0x0) {
      lVar19 = *plVar29;
      uVar27 = (ulong)*(ushort *)(lVar19 + 0x12e);
      if (uVar27 == 0) goto LAB_07b1a05c;
      piVar28 = (int *)(*(long *)(lVar19 + 0xb0) + 8);
      goto LAB_07b1a044;
    }
    auVar36 = func_0x03b38d18();
    puVar6 = PTR_DAT_08794310;
    *(undefined1 **)((long)ppcVar13 + -0xb0) = &il2cpp_UnityEngine_Debug__LogErrorFormat;
    *(undefined8 *)((long)ppcVar13 + -0xa8) = uVar25;
    *(undefined8 *)((long)ppcVar13 + -0xa0) = 0x8d6b000;
    *(undefined8 *)((long)ppcVar13 + -0x98) = 0;
    *(undefined1 (*) [16])((long)ppcVar13 + -0x90) = auVar35;
    uVar22 = uVar24;
    if ((bRam0000000008d816d8 & 1) == 0) {
      func_0x03b38a70(PTR_DAT_08794310);
      func_0x03b38a70(PTR_DAT_08799d60);
      bRam0000000008d816d8 = 1;
    }
    if (*(int *)(*(long *)puVar6 + 0xe4) == 0) {
      func_0x03b38bec();
    }
    if (cRam0000000008d6bada == '\0') {
      func_0x03b38a70(PTR_DAT_08794310);
      cRam0000000008d6bada = '\x01';
    }
    lVar19 = *(long *)puVar6;
    if (*(int *)(lVar19 + 0xe4) == 0) {
      func_0x03b38bec();
      lVar19 = *(long *)puVar6;
    }
    plVar29 = *(long **)(*(long *)(lVar19 + 0xb8) + 8);
    if (plVar29 != (long *)0x0) {
      lVar19 = *plVar29;
      uVar27 = (ulong)*(ushort *)(lVar19 + 0x12e);
      if (uVar27 == 0) goto LAB_07b1a178;
      piVar28 = (int *)(*(long *)(lVar19 + 0xb0) + 8);
      goto LAB_07b1a160;
    }
    auVar35 = func_0x03b38d18();
    puVar6 = PTR_DAT_08794310;
    *(undefined1 **)((long)ppcVar13 + -0xe0) = &il2cpp_UnityEngine_Debug__LogWarning;
    *(undefined8 *)((long)ppcVar13 + -0xd0) = 0;
    *(undefined1 (*) [16])((long)ppcVar13 + -200) = auVar36;
    *(undefined8 *)((long)ppcVar13 + -0xb8) = uVar24;
    if ((bRam0000000008d816dc & 1) == 0) {
      func_0x03b38a70(PTR_DAT_08794310);
      func_0x03b38a70(PTR_DAT_08799b20);
      bRam0000000008d816dc = 1;
    }
    if (*(int *)(*(long *)puVar6 + 0xe4) == 0) {
      func_0x03b38bec();
    }
    if (cRam0000000008d6bada == '\0') {
      func_0x03b38a70(PTR_DAT_08794310);
      cRam0000000008d6bada = '\x01';
    }
    lVar19 = *(long *)puVar6;
    if (*(int *)(lVar19 + 0xe4) == 0) {
      func_0x03b38bec();
      lVar19 = *(long *)puVar6;
    }
    plVar29 = *(long **)(*(long *)(lVar19 + 0xb8) + 8);
    if (plVar29 != (long *)0x0) {
      lVar19 = *plVar29;
      uVar27 = (ulong)*(ushort *)(lVar19 + 0x12e);
      if (uVar27 == 0) goto LAB_07b1a290;
      piVar28 = (int *)(*(long *)(lVar19 + 0xb0) + 8);
      goto LAB_07b1a278;
    }
    auVar36 = func_0x03b38d18();
    puVar6 = PTR_DAT_08794310;
    *(undefined1 **)((long)ppcVar13 + -0x110) = &il2cpp_UnityEngine_Debug__LogWarningFormat;
    *(undefined8 *)((long)ppcVar13 + -0x100) = 0x8d6b000;
    *(undefined8 *)((long)ppcVar13 + -0xf8) = 0;
    *(undefined1 (*) [16])((long)ppcVar13 + -0xf0) = auVar35;
    if ((bRam0000000008d816dd & 1) == 0) {
      func_0x03b38a70(PTR_DAT_08794310);
      func_0x03b38a70(PTR_DAT_08799b20);
      bRam0000000008d816dd = 1;
    }
    if (*(int *)(*(long *)puVar6 + 0xe4) == 0) {
      func_0x03b38bec();
    }
    if (cRam0000000008d6bada == '\0') {
      func_0x03b38a70(PTR_DAT_08794310);
      cRam0000000008d6bada = '\x01';
    }
    lVar19 = *(long *)puVar6;
    if (*(int *)(lVar19 + 0xe4) == 0) {
      func_0x03b38bec();
      lVar19 = *(long *)puVar6;
    }
    plVar29 = *(long **)(*(long *)(lVar19 + 0xb8) + 8);
    if (plVar29 != (long *)0x0) {
      lVar19 = *plVar29;
      uVar27 = (ulong)*(ushort *)(lVar19 + 0x12e);
      if (uVar27 == 0) goto LAB_07b1a3a8;
      piVar28 = (int *)(*(long *)(lVar19 + 0xb0) + 8);
      goto LAB_07b1a390;
    }
    auVar35 = func_0x03b38d18();
    puVar6 = PTR_DAT_08794310;
    *(undefined1 **)((long)ppcVar13 + -0x140) = &il2cpp_UnityEngine_Debug__LogWarningFormat;
    *(undefined8 *)((long)ppcVar13 + -0x138) = 0x8d6b000;
    *(undefined8 *)((long)ppcVar13 + -0x130) = 0x8d6b000;
    *(undefined8 *)((long)ppcVar13 + -0x128) = 0;
    *(undefined1 (*) [16])((long)ppcVar13 + -0x120) = auVar36;
    uVar25 = uVar22;
    if ((bRam0000000008d816de & 1) == 0) {
      func_0x03b38a70(PTR_DAT_08794310);
      func_0x03b38a70(PTR_DAT_08799d60);
      bRam0000000008d816de = 1;
    }
    if (*(int *)(*(long *)puVar6 + 0xe4) == 0) {
      func_0x03b38bec();
    }
    if (cRam0000000008d6bada == '\0') {
      func_0x03b38a70(PTR_DAT_08794310);
      cRam0000000008d6bada = '\x01';
    }
    lVar19 = *(long *)puVar6;
    if (*(int *)(lVar19 + 0xe4) == 0) {
      func_0x03b38bec();
      lVar19 = *(long *)puVar6;
    }
    plVar29 = *(long **)(*(long *)(lVar19 + 0xb8) + 8);
    if (plVar29 != (long *)0x0) {
      lVar19 = *plVar29;
      uVar27 = (ulong)*(ushort *)(lVar19 + 0x12e);
      if (uVar27 == 0) goto LAB_07b1a4c4;
      piVar28 = (int *)(*(long *)(lVar19 + 0xb0) + 8);
      goto LAB_07b1a4ac;
    }
    plVar30 = (long *)func_0x03b38d18();
    *(undefined1 **)((long)ppcVar13 + -0x160) = &il2cpp_UnityEngine_Debug__Assert;
    *(long *)((long)ppcVar13 + -0x150) = auVar35._8_8_;
    *(undefined8 *)((long)ppcVar13 + -0x148) = uVar22;
    plVar29 = plVar30;
    if ((bRam0000000008d816df & 1) == 0) {
      func_0x03b38a70(PTR_DAT_08794310);
      func_0x03b38a70(PTR_DAT_08799b20);
      plVar29 = (long *)func_0x03b38a70(PTR_DAT_0883c4d8);
      bRam0000000008d816df = 1;
    }
    puVar6 = PTR_DAT_08794310;
    if (((ulong)plVar30 & 1) != 0) {
      return plVar29;
    }
    if (*(int *)(*(long *)PTR_DAT_08794310 + 0xe4) == 0) {
      func_0x03b38bec();
    }
    if (cRam0000000008d6bada == '\0') {
      func_0x03b38a70(PTR_DAT_08794310);
      cRam0000000008d6bada = '\x01';
    }
    lVar19 = *(long *)puVar6;
    if (*(int *)(lVar19 + 0xe4) == 0) {
      func_0x03b38bec();
      lVar19 = *(long *)puVar6;
    }
    plVar29 = *(long **)(*(long *)(lVar19 + 0xb8) + 8);
    if (plVar29 != (long *)0x0) {
      lVar19 = *plVar29;
      uVar27 = (ulong)*(ushort *)(lVar19 + 0x12e);
      uVar22 = *(undefined8 *)PTR_DAT_0883c4d8;
      if (uVar27 == 0) goto LAB_07b1a5fc;
      piVar28 = (int *)(*(long *)(lVar19 + 0xb0) + 8);
      goto LAB_07b1a5e4;
    }
    auVar36 = func_0x03b38d18();
    *(undefined1 **)((long)ppcVar13 + -0x180) = &il2cpp_UnityEngine_Debug__Assert;
    *(long *)((long)ppcVar13 + -0x178) = auVar35._0_8_;
    *(undefined8 *)((long)ppcVar13 + -0x170) = 0x8d6b000;
    *(undefined8 *)((long)ppcVar13 + -0x168) = 0;
    plVar29 = auVar36._0_8_;
    if ((bRam0000000008d816e0 & 1) == 0) {
      func_0x03b38a70(PTR_DAT_08794310);
      plVar29 = (long *)func_0x03b38a70(PTR_DAT_08799b20);
      bRam0000000008d816e0 = 1;
    }
    puVar6 = PTR_DAT_08794310;
    if (((ulong)auVar36._0_8_ & 1) != 0) {
      return plVar29;
    }
    if (*(int *)(*(long *)PTR_DAT_08794310 + 0xe4) == 0) {
      func_0x03b38bec();
    }
    if (cRam0000000008d6bada == '\0') {
      func_0x03b38a70(PTR_DAT_08794310);
      cRam0000000008d6bada = '\x01';
    }
    lVar19 = *(long *)puVar6;
    if (*(int *)(lVar19 + 0xe4) == 0) {
      func_0x03b38bec();
      lVar19 = *(long *)puVar6;
    }
    plVar29 = *(long **)(*(long *)(lVar19 + 0xb8) + 8);
    if (plVar29 != (long *)0x0) {
      lVar19 = *plVar29;
      uVar27 = (ulong)*(ushort *)(lVar19 + 0x12e);
      if (uVar27 == 0) goto LAB_07b1a718;
      piVar28 = (int *)(*(long *)(lVar19 + 0xb0) + 8);
      goto LAB_07b1a700;
    }
    auVar35 = func_0x03b38d18();
    *(undefined1 **)((long)ppcVar13 + -0x1b0) = &il2cpp_UnityEngine_Debug__AssertFormat;
    *(undefined8 *)((long)ppcVar13 + -0x1a0) = 0;
    *(undefined8 *)((long)ppcVar13 + -0x198) = 0x8d6b000;
    *(undefined8 *)((long)ppcVar13 + -400) = 0;
    *(long *)((long)ppcVar13 + -0x188) = auVar36._8_8_;
    plVar29 = auVar35._0_8_;
    if ((bRam0000000008d816e1 & 1) == 0) {
      func_0x03b38a70(PTR_DAT_08794310);
      plVar29 = (long *)func_0x03b38a70(PTR_DAT_08799b20);
      bRam0000000008d816e1 = 1;
    }
    puVar6 = PTR_DAT_08794310;
    if (((ulong)auVar35._0_8_ & 1) != 0) {
      return plVar29;
    }
    if (*(int *)(*(long *)PTR_DAT_08794310 + 0xe4) == 0) {
      func_0x03b38bec();
    }
    if (cRam0000000008d6bada == '\0') {
      func_0x03b38a70(PTR_DAT_08794310);
      cRam0000000008d6bada = '\x01';
    }
    lVar19 = *(long *)puVar6;
    if (*(int *)(lVar19 + 0xe4) == 0) {
      func_0x03b38bec();
      lVar19 = *(long *)puVar6;
    }
    plVar29 = *(long **)(*(long *)(lVar19 + 0xb8) + 8);
    if (plVar29 != (long *)0x0) {
      lVar19 = *plVar29;
      uVar27 = (ulong)*(ushort *)(lVar19 + 0x12e);
      if (uVar27 == 0) goto LAB_07b1a840;
      piVar28 = (int *)(*(long *)(lVar19 + 0xb0) + 8);
      goto LAB_07b1a828;
    }
    uVar22 = func_0x03b38d18();
    puVar6 = PTR_DAT_08794310;
    *(undefined1 **)((long)ppcVar13 + -0x1d0) = &il2cpp_UnityEngine_Debug__LogAssertion;
    *(undefined8 *)((long)ppcVar13 + -0x1c8) = 0;
    *(long *)((long)ppcVar13 + -0x1c0) = auVar35._8_8_;
    *(undefined8 *)((long)ppcVar13 + -0x1b8) = uVar25;
    if ((bRam0000000008d816e2 & 1) == 0) {
      func_0x03b38a70(PTR_DAT_08794310);
      func_0x03b38a70(PTR_DAT_08799b20);
      bRam0000000008d816e2 = 1;
    }
    if (*(int *)(*(long *)puVar6 + 0xe4) == 0) {
      func_0x03b38bec();
    }
    if (cRam0000000008d6bada == '\0') {
      func_0x03b38a70(PTR_DAT_08794310);
      cRam0000000008d6bada = '\x01';
    }
    lVar19 = *(long *)puVar6;
    if (*(int *)(lVar19 + 0xe4) == 0) {
      func_0x03b38bec();
      lVar19 = *(long *)puVar6;
    }
    plVar29 = *(long **)(*(long *)(lVar19 + 0xb8) + 8);
    if (plVar29 != (long *)0x0) {
      lVar19 = *plVar29;
      uVar27 = (ulong)*(ushort *)(lVar19 + 0x12e);
      if (uVar27 == 0) goto LAB_07b1a950;
      piVar28 = (int *)(*(long *)(lVar19 + 0xb0) + 8);
      goto LAB_07b1a938;
    }
    auVar36 = func_0x03b38d18();
    puVar6 = PTR_DAT_08794310;
    *(undefined1 **)((long)ppcVar13 + -0x200) = &il2cpp_UnityEngine_Debug__LogAssertionFormat;
    *(undefined8 *)((long)ppcVar13 + -0x1f0) = 0x8d6b000;
    *(undefined8 *)((long)ppcVar13 + -0x1e8) = 0x8d6b000;
    *(undefined8 *)((long)ppcVar13 + -0x1e0) = 0;
    *(undefined8 *)((long)ppcVar13 + -0x1d8) = uVar22;
    if ((bRam0000000008d816e3 & 1) == 0) {
      func_0x03b38a70(PTR_DAT_08794310);
      func_0x03b38a70(PTR_DAT_08799b20);
      bRam0000000008d816e3 = 1;
    }
    if (*(int *)(*(long *)puVar6 + 0xe4) == 0) {
      func_0x03b38bec();
    }
    if (cRam0000000008d6bada == '\0') {
      func_0x03b38a70(PTR_DAT_08794310);
      cRam0000000008d6bada = '\x01';
    }
    lVar19 = *(long *)puVar6;
    if (*(int *)(lVar19 + 0xe4) == 0) {
      func_0x03b38bec();
      lVar19 = *(long *)puVar6;
    }
    plVar29 = *(long **)(*(long *)(lVar19 + 0xb8) + 8);
    if (plVar29 == (long *)0x0) {
      func_0x03b38d18();
      *(undefined1 **)((long)ppcVar13 + -0x210) = &il2cpp_UnityEngine_Debug__get_isDebugBuild;
      *(long *)((long)ppcVar13 + -0x208) = auVar36._8_8_;
      if (pcRam0000000008d816e8 == (code *)0x0) {
        pcRam0000000008d816e8 = (code *)func_0x03b38a34(&UNK_0196d288);
      }
                    /* WARNING: Could not recover jumptable at 0x07b1aacc. Too many branches */
                    /* WARNING: Treating indirect jump as call */
      plVar29 = (long *)(*pcRam0000000008d816e8)();
      return plVar29;
    }
    lVar19 = *plVar29;
    uVar27 = (ulong)*(ushort *)(lVar19 + 0x12e);
    if (uVar27 == 0) goto LAB_07b1aa60;
    piVar28 = (int *)(*(long *)(lVar19 + 0xb0) + 8);
    goto LAB_07b1aa48;
  }
  if (*(int *)(lVar19 + 0xe4) == 0) {
    func_0x03b38bec();
  }
  if (cRam0000000008d6d55e == '\0') {
    func_0x03b38a70(PTR_DAT_087a6ec0);
    cRam0000000008d6d55e = '\x01';
  }
  lVar19 = *(long *)puVar6;
  if (*(int *)(lVar19 + 0xe4) == 0) {
    func_0x03b38bec();
    lVar19 = *(long *)puVar6;
  }
  puVar7 = PTR_DAT_087a14a0;
  if (**(long **)(lVar19 + 0xb8) != 0) {
    plVar32 = *(long **)(**(long **)(lVar19 + 0xb8) + 0x10);
    plVar31 = (long *)0x0;
    if (plVar32 != (long *)0x0) {
      lVar19 = *plVar32;
      uVar26 = (ulong)*(ushort *)(lVar19 + 0x12e);
      if (uVar26 != 0) {
        piVar28 = (int *)(*(long *)(lVar19 + 0xb0) + 8);
        do {
          if (*(long *)(piVar28 + -2) == *(long *)PTR_DAT_087a14a0) {
            puVar20 = (undefined8 *)(lVar19 + (long)(*piVar28 + 4) * 0x10 + 0x138);
            goto LAB_03ecbdc8;
          }
          uVar26 = uVar26 - 1;
          piVar28 = piVar28 + 4;
        } while (uVar26 != 0);
      }
      plVar30 = (long *)0x4;
      puVar20 = (undefined8 *)func_0x03b70e70(plVar32);
LAB_03ecbdc8:
      uVar14 = (*(code *)*puVar20)(plVar32,puVar20[1]);
      plVar31 = (long *)(ulong)uVar14;
      if (cRam0000000008d6d55e == '\0') {
        func_0x03b38a70(PTR_DAT_087a6ec0);
        cRam0000000008d6d55e = '\x01';
      }
      lVar19 = *(long *)puVar6;
      if (*(int *)(lVar19 + 0xe4) == 0) {
        func_0x03b38bec();
        lVar19 = *(long *)puVar6;
      }
      unaff_x27 = puVar7;
      if (**(long **)(lVar19 + 0xb8) != 0) {
        plVar32 = *(long **)(**(long **)(lVar19 + 0xb8) + 0x80);
        unaff_x23 = (long *)0x0;
        if (plVar32 != (long *)0x0) {
          lVar19 = *plVar32;
          uVar26 = (ulong)*(ushort *)(lVar19 + 0x12e);
          if (uVar26 != 0) {
            piVar28 = (int *)(*(long *)(lVar19 + 0xb0) + 8);
            do {
              if (*(long *)(piVar28 + -2) == *(long *)PTR_DAT_087a7020) {
                puVar20 = (undefined8 *)(lVar19 + (long)*piVar28 * 0x10 + 0x138);
                goto LAB_03ecbe70;
              }
              uVar26 = uVar26 - 1;
              piVar28 = piVar28 + 4;
            } while (uVar26 != 0);
          }
          puVar20 = (undefined8 *)func_0x03b70e70(plVar32,*(long *)PTR_DAT_087a7020,0);
LAB_03ecbe70:
          plVar30 = (long *)puVar20[1];
          uVar15 = (*(code *)*puVar20)(plVar32,uVar22);
          unaff_x23 = (long *)(ulong)uVar15;
          if (cRam0000000008d6d55e == '\0') {
            func_0x03b38a70(PTR_DAT_087a6ec0);
            cRam0000000008d6d55e = '\x01';
          }
          lVar19 = *(long *)puVar6;
          if (*(int *)(lVar19 + 0xe4) == 0) {
            func_0x03b38bec();
            lVar19 = *(long *)puVar6;
          }
          puVar8 = PTR_DAT_087a7000;
          if (**(long **)(lVar19 + 0xb8) != 0) {
            plVar17 = (long *)il2cpp_Analytics__get_EventsWhitelist();
            uVar18 = func_0x03d8829c(uVar22,0);
            plVar30 = *(long **)puVar8;
            uVar26 = func_0x04a30fe4(plVar17,uVar18);
            unaff_x28 = puVar8;
            if ((uVar26 & 1) == 0) {
              if (*(int *)(*(long *)puVar6 + 0xe4) == 0) {
                func_0x03b38bec();
              }
              if (cRam0000000008d6d55e == '\0') {
                func_0x03b38a70(PTR_DAT_087a6ec0);
                cRam0000000008d6d55e = '\x01';
              }
              lVar19 = *(long *)puVar6;
              if (*(int *)(lVar19 + 0xe4) == 0) {
                func_0x03b38bec();
                lVar19 = *(long *)puVar6;
              }
              if ((**(long **)(lVar19 + 0xb8) == 0) ||
                 (plVar17 = *(long **)(**(long **)(lVar19 + 0xb8) + 200), plVar17 == (long *)0x0))
              goto LAB_03ecc454;
              lVar19 = *plVar17;
              uVar26 = (ulong)*(ushort *)(lVar19 + 0x12e);
              if (uVar26 != 0) {
                piVar28 = (int *)(*(long *)(lVar19 + 0xb0) + 8);
                do {
                  if (*(long *)(piVar28 + -2) == *(long *)PTR_DAT_087a7010) {
                    puVar20 = (undefined8 *)(lVar19 + (long)(*piVar28 + 2) * 0x10 + 0x138);
                    goto LAB_03ecbfa4;
                  }
                  uVar26 = uVar26 - 1;
                  piVar28 = piVar28 + 4;
                } while (uVar26 != 0);
              }
              plVar30 = (long *)0x2;
              puVar20 = (undefined8 *)func_0x03b70e70(plVar17);
LAB_03ecbfa4:
              plVar32 = (long *)(*(code *)*puVar20)(plVar17,puVar20[1]);
            }
            else {
              plVar32 = (long *)0x1;
            }
            if (((uVar14 | uVar15 ^ 0xffffffff) & 1) == 0) {
              return plVar32;
            }
            if ((((uint)plVar32 | uVar14 ^ 1) & 1) == 0) {
              return plVar32;
            }
            if (plVar29 == (long *)0x0) {
              plVar29 = (long *)func_0x03b38d08(*(undefined8 *)PTR_DAT_087949e8);
              func_0x066f6910(plVar29,*(undefined8 *)PTR_DAT_087949e0);
            }
            if (*(int *)(*(long *)puVar6 + 0xe4) == 0) {
              func_0x03b38bec();
            }
            if (cRam0000000008d6d55e == '\0') {
              func_0x03b38a70(PTR_DAT_087a6ec0);
              cRam0000000008d6d55e = '\x01';
            }
            lVar19 = *(long *)puVar6;
            if (*(int *)(lVar19 + 0xe4) == 0) {
              func_0x03b38bec();
              lVar19 = *(long *)puVar6;
            }
            if ((**(long **)(lVar19 + 0xb8) != 0) &&
               (plVar31 = *(long **)(**(long **)(lVar19 + 0xb8) + 0x88), plVar31 != (long *)0x0)) {
              lVar19 = *plVar31;
              uVar26 = (ulong)*(ushort *)(lVar19 + 0x12e);
              if (uVar26 != 0) {
                piVar28 = (int *)(*(long *)(lVar19 + 0xb0) + 8);
                do {
                  if (*(long *)(piVar28 + -2) == *(long *)PTR_DAT_087a7028) {
                    puVar20 = (undefined8 *)(lVar19 + (long)*piVar28 * 0x10 + 0x138);
                    goto LAB_03ecc094;
                  }
                  uVar26 = uVar26 - 1;
                  piVar28 = piVar28 + 4;
                } while (uVar26 != 0);
              }
              plVar30 = (long *)0x0;
              puVar20 = (undefined8 *)func_0x03b70e70(plVar31);
LAB_03ecc094:
              uVar18 = (*(code *)*puVar20)(plVar31,puVar20[1]);
              uVar16 = func_0x03d97850(uVar18,0);
              *(undefined4 *)((long)ppcVar13 + -0x54) = uVar16;
              plVar32 = (long *)func_0x03b38bf4(*(undefined8 *)(PTR_DAT_08794570 + 0x48),
                                                (undefined1 *)((long)ppcVar13 + -0x54));
              puVar8 = PTR_DAT_08799a00;
              if (plVar29 != (long *)0x0) {
                uVar25 = *(undefined8 *)PTR_DAT_08799a00;
                func_0x066f7694(plVar29,*(undefined8 *)PTR_DAT_087a7068);
                plVar30 = plVar32;
                if (cRam0000000008d6d55e == '\0') {
                  func_0x03b38a70(PTR_DAT_087a6ec0);
                  cRam0000000008d6d55e = '\x01';
                  plVar30 = plVar32;
                }
                lVar19 = *(long *)puVar6;
                if (*(int *)(lVar19 + 0xe4) == 0) {
                  func_0x03b38bec();
                  lVar19 = *(long *)puVar6;
                }
                unaff_x23 = (long *)puVar8;
                if ((**(long **)(lVar19 + 0xb8) != 0) &&
                   (plVar31 = *(long **)(**(long **)(lVar19 + 0xb8) + 0x90), plVar31 != (long *)0x0)
                   ) {
                  lVar19 = *plVar31;
                  uVar26 = (ulong)*(ushort *)(lVar19 + 0x12e);
                  if (uVar26 != 0) {
                    piVar28 = (int *)(*(long *)(lVar19 + 0xb0) + 8);
                    do {
                      if (*(long *)(piVar28 + -2) == *(long *)PTR_DAT_087a7018) {
                        puVar20 = (undefined8 *)(lVar19 + (long)(*piVar28 + 2) * 0x10 + 0x138);
                        goto LAB_03ecc188;
                      }
                      uVar26 = uVar26 - 1;
                      piVar28 = piVar28 + 4;
                    } while (uVar26 != 0);
                  }
                  puVar20 = (undefined8 *)func_0x03b70e70(plVar31,*(long *)PTR_DAT_087a7018,2);
LAB_03ecc188:
                  plVar30 = (long *)(*(code *)*puVar20)(plVar31,puVar20[1]);
                  uVar25 = *(undefined8 *)puVar8;
                  func_0x066f7694(plVar29,*(undefined8 *)PTR_DAT_087a7060);
                  if (cRam0000000008d6d55e == '\0') {
                    func_0x03b38a70(PTR_DAT_087a6ec0);
                    cRam0000000008d6d55e = '\x01';
                  }
                  lVar19 = *(long *)puVar6;
                  if (*(int *)(lVar19 + 0xe4) == 0) {
                    func_0x03b38bec();
                    lVar19 = *(long *)puVar6;
                  }
                  if (**(long **)(lVar19 + 0xb8) != 0) {
                    plVar32 = *(long **)(**(long **)(lVar19 + 0xb8) + 0x98);
                    plVar31 = (long *)0x0;
                    if (plVar32 != (long *)0x0) {
                      lVar19 = *plVar32;
                      uVar26 = (ulong)*(ushort *)(lVar19 + 0x12e);
                      if (uVar26 != 0) {
                        piVar28 = (int *)(*(long *)(lVar19 + 0xb0) + 8);
                        do {
                          if (*(long *)(piVar28 + -2) == *(long *)PTR_DAT_087a7008) {
                            puVar20 = (undefined8 *)(lVar19 + (long)(*piVar28 + 1) * 0x10 + 0x138);
                            goto LAB_03ecc24c;
                          }
                          uVar26 = uVar26 - 1;
                          piVar28 = piVar28 + 4;
                        } while (uVar26 != 0);
                      }
                      plVar30 = (long *)0x1;
                      puVar20 = (undefined8 *)func_0x03b70e70(plVar32);
LAB_03ecc24c:
                      plVar31 = (long *)(*(code *)*puVar20)(plVar32,puVar20[1]);
                      uVar26 = func_0x07ffa468(plVar31,0);
                      if ((uVar26 & 1) == 0) {
                        uVar25 = *(undefined8 *)puVar8;
                        func_0x066f7694(plVar29,*(undefined8 *)PTR_DAT_087a7038);
                        plVar30 = plVar31;
                      }
                      plVar31 = (long *)func_0x03b38d08(*(undefined8 *)PTR_DAT_087949e8);
                      func_0x066f6910(plVar31,*(undefined8 *)PTR_DAT_087949e0);
                      puVar8 = PTR_DAT_08794a00;
                      if (plVar31 != (long *)0x0) {
                        func_0x066f76a8(plVar31,*(undefined8 *)PTR_DAT_087a7070,uVar22,
                                        *(undefined8 *)PTR_DAT_08794a00);
                        if (*(int *)(*(long *)puVar6 + 0xe4) == 0) {
                          func_0x03b38bec();
                        }
                        uVar25 = il2cpp_Analytics__CreateAdjustProductEventData(plVar29);
                        plVar30 = (long *)func_0x077a2174(uVar25,0);
                        uVar25 = *(undefined8 *)puVar8;
                        func_0x066f76a8(plVar31,*(undefined8 *)PTR_DAT_087a7030);
                        if (cRam0000000008d6d55e == '\0') {
                          func_0x03b38a70(PTR_DAT_087a6ec0);
                          cRam0000000008d6d55e = '\x01';
                        }
                        lVar19 = *(long *)puVar6;
                        if (*(int *)(lVar19 + 0xe4) == 0) {
                          func_0x03b38bec();
                          lVar19 = *(long *)puVar6;
                        }
                        unaff_x23 = (long *)puVar8;
                        if (**(long **)(lVar19 + 0xb8) != 0) {
                          plVar32 = *(long **)(**(long **)(lVar19 + 0xb8) + 0x10);
                          plVar29 = (long *)0x0;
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
  auVar35 = func_0x03b38d18();
  unaff_x26 = PTR_DAT_087949e8;
  puVar7 = PTR_DAT_087949e0;
  plVar32 = auVar35._0_8_;
  *(undefined8 *)((long)ppcVar13 + -0xc0) = unaff_x29;
  *(code **)((long)ppcVar13 + -0xb8) = il2cpp_Analytics__InAppPurchaseContentApplied;
  *(undefined **)((long)ppcVar13 + -0xb0) = unaff_x28;
  *(undefined **)((long)ppcVar13 + -0xa8) = unaff_x27;
  *(undefined8 *)((long)ppcVar13 + -0xa0) = 0x8d6d000;
  *(undefined **)((long)ppcVar13 + -0x98) = puVar6;
  *(long **)((long)ppcVar13 + -0x90) = plVar17;
  *(long **)((long)ppcVar13 + -0x88) = unaff_x23;
  *(long **)((long)ppcVar13 + -0x80) = plVar31;
  *(long **)((long)ppcVar13 + -0x78) = plVar29;
  *(long **)((long)ppcVar13 + -0x70) = plVar21;
  *(undefined8 *)((long)ppcVar13 + -0x68) = uVar22;
  param_4 = uVar25;
  param_5 = uVar27;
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
  func_0x066f6910(unaff_x23,*(undefined8 *)puVar7);
  if ((plVar32 == (long *)0x0) ||
     (uVar22 = (**(code **)(*plVar32 + 0x168))(plVar32,*(undefined8 *)(*plVar32 + 0x170)),
     puVar11 = PTR_DAT_087a7078, puVar10 = PTR_DAT_087a6fe8, puVar9 = PTR_DAT_087a6fd8,
     puVar8 = PTR_DAT_087a6f90, puVar7 = PTR_DAT_087a6ec0, puVar6 = PTR_DAT_08794a00,
     unaff_x23 == (long *)0x0)) {
    func_0x03b38d18();
    puVar6 = PTR_DAT_087a6ec0;
    puVar12 = (undefined8 *)((long)ppcVar13 + -0xe0);
    *(code **)((long)ppcVar13 + -0xe0) = il2cpp_Analytics__InAppPurchaseRestored;
    *(undefined8 *)((long)ppcVar13 + -0xd0) = uVar25;
    *(ulong *)((long)ppcVar13 + -200) = uVar27 & 0xffffffff;
    if ((bRam0000000008d6d44b & 1) == 0) {
      func_0x03b38a70(PTR_DAT_087a6ec0);
      func_0x03b38a70(PTR_DAT_087a7080);
      bRam0000000008d6d44b = 1;
    }
    puVar7 = PTR_DAT_087a7080;
    if (*(int *)(*(long *)puVar6 + 0xe4) == 0) {
      func_0x03b38bec();
    }
    uVar22 = *(undefined8 *)puVar7;
    pauVar1 = (undefined1 (*) [16])((long)ppcVar13 + -0xd0);
    plVar29 = (long *)0x0;
    plVar21 = (long *)0x0;
    ppcVar13 = (code **)((long)ppcVar13 + -0xc0);
    pcStack_290 = (code *)*puVar12;
    unaff_x25 = (undefined *)0x8d6d000;
    auVar4 = *pauVar1;
  }
  else {
    func_0x066f76a8(unaff_x23,*(undefined8 *)PTR_DAT_087a6f88,uVar22,*(undefined8 *)PTR_DAT_08794a00
                   );
    func_0x066f76a8(unaff_x23,*(undefined8 *)puVar10,auVar35._8_8_,*(undefined8 *)puVar6);
    func_0x066f76a8(unaff_x23,*(undefined8 *)puVar8,plVar30,*(undefined8 *)puVar6);
    param_4 = *(undefined8 *)puVar6;
    func_0x066f76a8(unaff_x23,*(undefined8 *)puVar9,uVar25);
    if (*(int *)(*(long *)puVar7 + 0xe4) == 0) {
      func_0x03b38bec();
    }
    uVar22 = *(undefined8 *)puVar11;
    plVar21 = (long *)(ulong)((uint)uVar27 & 1);
    pauVar1 = (undefined1 (*) [16])((long)ppcVar13 + -0x70);
    plVar30 = *(long **)((long)ppcVar13 + -0x78);
    auVar35._8_8_ = *(undefined8 *)((long)ppcVar13 + -0x80);
    auVar35._0_8_ = *(undefined8 *)((long)ppcVar13 + -0x90);
    puVar20 = (undefined8 *)((long)ppcVar13 + -0x88);
    unaff_x26 = *(undefined **)((long)ppcVar13 + -0xa0);
    puVar3 = (undefined8 *)((long)ppcVar13 + -0x98);
    unaff_x28 = *(undefined **)((long)ppcVar13 + -0xb0);
    unaff_x27 = *(undefined **)((long)ppcVar13 + -0xa8);
    unaff_x29 = *(undefined8 *)((long)ppcVar13 + -0xc0);
    pcStack_290 = *(code **)((long)ppcVar13 + -0xb8);
    ppcVar13 = (code **)((long)ppcVar13 + -0x60);
    plVar29 = unaff_x23;
    unaff_x23 = (long *)*puVar20;
    unaff_x25 = (undefined *)*puVar3;
    auVar4 = *pauVar1;
  }
  goto code_r0x03ecbb44;
  while( true ) {
    uVar27 = uVar27 - 1;
    piVar28 = piVar28 + 4;
    if (uVar27 == 0) break;
LAB_07b19e1c:
    if (*(long *)(piVar28 + -2) == *(long *)PTR_DAT_08799b20) {
      puVar20 = (undefined8 *)(lVar19 + (long)(*piVar28 + 7) * 0x10 + 0x138);
      goto LAB_07b19e54;
    }
  }
LAB_07b19e34:
  puVar20 = (undefined8 *)func_0x03b70e70(plVar29,*(long *)PTR_DAT_08799b20,7);
LAB_07b19e54:
                    /* WARNING: Could not recover jumptable at 0x07b19e6c. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  plVar29 = (long *)(*(code *)*puVar20)(plVar29,0,uVar18,puVar20[1]);
  return plVar29;
  while( true ) {
    uVar27 = uVar27 - 1;
    piVar28 = piVar28 + 4;
    if (uVar27 == 0) break;
LAB_07b19f2c:
    if (*(long *)(piVar28 + -2) == *(long *)PTR_DAT_08799b20) {
      puVar20 = (undefined8 *)(lVar19 + (long)(*piVar28 + 8) * 0x10 + 0x138);
      goto LAB_07b19f64;
    }
  }
LAB_07b19f44:
  puVar20 = (undefined8 *)func_0x03b70e70(plVar29,*(long *)PTR_DAT_08799b20,8);
LAB_07b19f64:
                    /* WARNING: Could not recover jumptable at 0x07b19f84. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  plVar29 = (long *)(*(code *)*puVar20)(plVar29,0,auVar36._0_8_,auVar36._8_8_,puVar20[1]);
  return plVar29;
  while( true ) {
    uVar27 = uVar27 - 1;
    piVar28 = piVar28 + 4;
    if (uVar27 == 0) break;
LAB_07b1a044:
    if (*(long *)(piVar28 + -2) == *(long *)PTR_DAT_08799b20) {
      puVar20 = (undefined8 *)(lVar19 + (long)(*piVar28 + 0xe) * 0x10 + 0x138);
      goto LAB_07b1a07c;
    }
  }
LAB_07b1a05c:
  puVar20 = (undefined8 *)func_0x03b70e70(plVar29,*(long *)PTR_DAT_08799b20,0xe);
LAB_07b1a07c:
                    /* WARNING: Could not recover jumptable at 0x07b1a09c. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  plVar29 = (long *)(*(code *)*puVar20)(plVar29,0,auVar35._0_8_,auVar35._8_8_,puVar20[1]);
  return plVar29;
  while( true ) {
    uVar27 = uVar27 - 1;
    piVar28 = piVar28 + 4;
    if (uVar27 == 0) break;
LAB_07b1a160:
    if (*(long *)(piVar28 + -2) == *(long *)PTR_DAT_08799d60) {
      puVar20 = (undefined8 *)(lVar19 + (long)*piVar28 * 0x10 + 0x138);
      goto LAB_07b1a194;
    }
  }
LAB_07b1a178:
  puVar20 = (undefined8 *)func_0x03b70e70(plVar29,*(long *)PTR_DAT_08799d60,0);
LAB_07b1a194:
                    /* WARNING: Could not recover jumptable at 0x07b1a1b8. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  plVar29 = (long *)(*(code *)*puVar20)(plVar29,0,auVar36._0_8_,auVar36._8_8_,uVar24,puVar20[1]);
  return plVar29;
  while( true ) {
    uVar27 = uVar27 - 1;
    piVar28 = piVar28 + 4;
    if (uVar27 == 0) break;
LAB_07b1a278:
    if (*(long *)(piVar28 + -2) == *(long *)PTR_DAT_08799b20) {
      puVar20 = (undefined8 *)(lVar19 + (long)(*piVar28 + 8) * 0x10 + 0x138);
      goto LAB_07b1a2b0;
    }
  }
LAB_07b1a290:
  puVar20 = (undefined8 *)func_0x03b70e70(plVar29,*(long *)PTR_DAT_08799b20,8);
LAB_07b1a2b0:
                    /* WARNING: Could not recover jumptable at 0x07b1a2d0. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  plVar29 = (long *)(*(code *)*puVar20)(plVar29,2,auVar35._0_8_,auVar35._8_8_,puVar20[1]);
  return plVar29;
  while( true ) {
    uVar27 = uVar27 - 1;
    piVar28 = piVar28 + 4;
    if (uVar27 == 0) break;
LAB_07b1a390:
    if (*(long *)(piVar28 + -2) == *(long *)PTR_DAT_08799b20) {
      puVar20 = (undefined8 *)(lVar19 + (long)(*piVar28 + 0xe) * 0x10 + 0x138);
      goto LAB_07b1a3c8;
    }
  }
LAB_07b1a3a8:
  puVar20 = (undefined8 *)func_0x03b70e70(plVar29,*(long *)PTR_DAT_08799b20,0xe);
LAB_07b1a3c8:
                    /* WARNING: Could not recover jumptable at 0x07b1a3e8. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  plVar29 = (long *)(*(code *)*puVar20)(plVar29,2,auVar36._0_8_,auVar36._8_8_,puVar20[1]);
  return plVar29;
  while( true ) {
    uVar27 = uVar27 - 1;
    piVar28 = piVar28 + 4;
    if (uVar27 == 0) break;
LAB_07b1a4ac:
    if (*(long *)(piVar28 + -2) == *(long *)PTR_DAT_08799d60) {
      puVar20 = (undefined8 *)(lVar19 + (long)*piVar28 * 0x10 + 0x138);
      goto LAB_07b1a4e0;
    }
  }
LAB_07b1a4c4:
  puVar20 = (undefined8 *)func_0x03b70e70(plVar29,*(long *)PTR_DAT_08799d60,0);
LAB_07b1a4e0:
                    /* WARNING: Could not recover jumptable at 0x07b1a504. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  plVar29 = (long *)(*(code *)*puVar20)(plVar29,2,auVar35._0_8_,auVar35._8_8_,uVar22,puVar20[1]);
  return plVar29;
  while( true ) {
    uVar27 = uVar27 - 1;
    piVar28 = piVar28 + 4;
    if (uVar27 == 0) break;
LAB_07b1a5e4:
    if (*(long *)(piVar28 + -2) == *(long *)PTR_DAT_08799b20) {
      puVar20 = (undefined8 *)(lVar19 + (long)(*piVar28 + 7) * 0x10 + 0x138);
      goto LAB_07b1a61c;
    }
  }
LAB_07b1a5fc:
  puVar20 = (undefined8 *)func_0x03b70e70(plVar29,*(long *)PTR_DAT_08799b20,7);
LAB_07b1a61c:
                    /* WARNING: Could not recover jumptable at 0x07b1a634. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  plVar29 = (long *)(*(code *)*puVar20)(plVar29,1,uVar22,puVar20[1]);
  return plVar29;
  while( true ) {
    uVar27 = uVar27 - 1;
    piVar28 = piVar28 + 4;
    if (uVar27 == 0) break;
LAB_07b1a700:
    if (*(long *)(piVar28 + -2) == *(long *)PTR_DAT_08799b20) {
      puVar20 = (undefined8 *)(lVar19 + (long)(*piVar28 + 7) * 0x10 + 0x138);
      goto LAB_07b1a738;
    }
  }
LAB_07b1a718:
  puVar20 = (undefined8 *)func_0x03b70e70(plVar29,*(long *)PTR_DAT_08799b20,7);
LAB_07b1a738:
                    /* WARNING: Could not recover jumptable at 0x07b1a750. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  plVar29 = (long *)(*(code *)*puVar20)(plVar29,1,auVar36._8_8_,puVar20[1]);
  return plVar29;
  while( true ) {
    uVar27 = uVar27 - 1;
    piVar28 = piVar28 + 4;
    if (uVar27 == 0) break;
LAB_07b1a828:
    if (*(long *)(piVar28 + -2) == *(long *)PTR_DAT_08799b20) {
      puVar20 = (undefined8 *)(lVar19 + (long)(*piVar28 + 0xe) * 0x10 + 0x138);
      goto LAB_07b1a860;
    }
  }
LAB_07b1a840:
  puVar20 = (undefined8 *)func_0x03b70e70(plVar29,*(long *)PTR_DAT_08799b20,0xe);
LAB_07b1a860:
                    /* WARNING: Could not recover jumptable at 0x07b1a880. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  plVar29 = (long *)(*(code *)*puVar20)(plVar29,1,auVar35._8_8_,uVar25,puVar20[1]);
  return plVar29;
  while( true ) {
    uVar27 = uVar27 - 1;
    piVar28 = piVar28 + 4;
    if (uVar27 == 0) break;
LAB_07b1a938:
    if (*(long *)(piVar28 + -2) == *(long *)PTR_DAT_08799b20) {
      puVar20 = (undefined8 *)(lVar19 + (long)(*piVar28 + 7) * 0x10 + 0x138);
      goto LAB_07b1a970;
    }
  }
LAB_07b1a950:
  puVar20 = (undefined8 *)func_0x03b70e70(plVar29,*(long *)PTR_DAT_08799b20,7);
LAB_07b1a970:
                    /* WARNING: Could not recover jumptable at 0x07b1a988. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  plVar29 = (long *)(*(code *)*puVar20)(plVar29,1,uVar22,puVar20[1]);
  return plVar29;
  while( true ) {
    uVar27 = uVar27 - 1;
    piVar28 = piVar28 + 4;
    if (uVar27 == 0) break;
LAB_07b1aa48:
    if (*(long *)(piVar28 + -2) == *(long *)PTR_DAT_08799b20) {
      puVar20 = (undefined8 *)(lVar19 + (long)(*piVar28 + 0xe) * 0x10 + 0x138);
      goto LAB_07b1aa80;
    }
  }
LAB_07b1aa60:
  puVar20 = (undefined8 *)func_0x03b70e70(plVar29,*(long *)PTR_DAT_08799b20,0xe);
LAB_07b1aa80:
                    /* WARNING: Could not recover jumptable at 0x07b1aaa0. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  plVar29 = (long *)(*(code *)*puVar20)(plVar29,1,auVar36._0_8_,auVar36._8_8_,puVar20[1]);
  return plVar29;
code_r0x03ecc350:
  lVar19 = *plVar32;
  uVar27 = (ulong)*(ushort *)(lVar19 + 0x12e);
  if (uVar27 != 0) {
    piVar28 = (int *)(*(long *)(lVar19 + 0xb0) + 8);
    do {
      if (*(long *)(piVar28 + -2) == *(long *)puVar7) {
        puVar20 = (undefined8 *)(lVar19 + (long)(*piVar28 + 8) * 0x10 + 0x138);
        goto LAB_03ecc3a0;
      }
      uVar27 = uVar27 - 1;
      piVar28 = piVar28 + 4;
    } while (uVar27 != 0);
  }
  puVar20 = (undefined8 *)func_0x03b70e70(plVar32,*(long *)puVar7,8);
LAB_03ecc3a0:
  uVar27 = (*(code *)*puVar20)(plVar32,puVar20[1]);
  if ((uVar27 & 1) != 0) {
    lVar19 = *(long *)puVar6;
    if (*(int *)(lVar19 + 0xe4) == 0) {
      func_0x03b38bec();
      lVar19 = *(long *)puVar6;
    }
    func_0x066f76a8(plVar31,*(undefined8 *)PTR_DAT_087a7058,
                    *(undefined8 *)(*(long *)(lVar19 + 0xb8) + 8),*(undefined8 *)puVar8);
  }
  if ((int)plVar21 == 0) {
    if (*(int *)(*(long *)PTR_DAT_087a6ff8 + 0xe4) == 0) {
      func_0x03b38bec();
    }
    func_0x045176a0(plVar31,0);
  }
  if (*(int *)(*(long *)puVar6 + 0xe4) == 0) {
    func_0x03b38bec();
  }
  plVar29 = (long *)il2cpp_Analytics__AdjustDebugEvent
                              (*(undefined8 *)PTR_DAT_087a7040,uVar22,plVar21,plVar31);
  return plVar29;
}


