// Analytics::BlockingTutorialCompleted
// ELF VA: 0x3dd17a4  (Ghidra address 0x3ed17a4, image base 0x100000)
// exported by scripts/ghidra/ExportGameplayDecomp.java (Ghidra headless)

long * il2cpp_Analytics__BlockingTutorialCompleted
                 (undefined8 param_1,uint param_2,undefined8 param_3,undefined8 param_4,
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
  byte bVar13;
  uint uVar14;
  uint uVar15;
  undefined4 uVar16;
  long *plVar17;
  undefined8 uVar18;
  long lVar19;
  undefined8 uVar20;
  long *plVar21;
  long lVar22;
  undefined8 *puVar23;
  long *plVar24;
  undefined8 uVar25;
  undefined8 extraout_x1;
  undefined8 extraout_x1_00;
  undefined8 uVar26;
  undefined8 uVar27;
  ulong uVar28;
  ulong uVar29;
  int *piVar30;
  long *plVar31;
  long *plVar32;
  long *plVar33;
  undefined8 *puVar34;
  long *unaff_x23;
  undefined8 *unaff_x24;
  undefined *unaff_x25;
  undefined *unaff_x26;
  undefined *unaff_x27;
  undefined *unaff_x28;
  undefined8 unaff_x29;
  float fVar35;
  undefined1 auVar36 [12];
  undefined1 auVar37 [16];
  undefined1 auVar38 [16];
  code *pcStack_2f0;
  undefined1 auStack_2d0 [8];
  byte abStack_2c8 [4];
  undefined4 uStack_2c4;
  code *pcStack_2c0;
  undefined *puStack_2b8;
  undefined8 *puStack_2b0;
  undefined *puStack_2a8;
  undefined *puStack_2a0;
  undefined8 uStack_298;
  long *plStack_290;
  undefined8 uStack_288;
  code *pcStack_280;
  undefined *puStack_270;
  long *plStack_268;
  long lStack_260;
  ulong uStack_258;
  undefined1 auStack_250 [8];
  undefined4 uStack_248;
  undefined4 uStack_244;
  code *pcStack_240;
  undefined *puStack_238;
  undefined8 *puStack_230;
  undefined *puStack_228;
  undefined *puStack_220;
  undefined8 uStack_218;
  long *plStack_210;
  undefined8 uStack_208;
  code *pcStack_200;
  undefined8 uStack_1f0;
  long *plStack_1e8;
  undefined8 uStack_1e0;
  undefined8 uStack_1d8;
  code *pcStack_1d0;
  undefined *puStack_1c8;
  undefined8 *puStack_1c0;
  long *plStack_1b8;
  undefined *puStack_1b0;
  long *plStack_1a8;
  long *plStack_1a0;
  undefined8 uStack_198;
  code *apcStack_190 [2];
  undefined8 uStack_180;
  long *plStack_178;
  undefined1 auStack_170 [16];
  code *pcStack_160;
  undefined *puStack_158;
  undefined8 *puStack_150;
  long *plStack_148;
  undefined *puStack_140;
  long *plStack_138;
  long *plStack_130;
  undefined8 uStack_128;
  code *apcStack_120 [2];
  undefined8 *puStack_110;
  long *plStack_108;
  undefined8 uStack_100;
  long *plStack_f8;
  long lStack_f0;
  undefined8 *puStack_e8;
  undefined8 uStack_e0;
  undefined8 uStack_d8;
  undefined8 uStack_d0;
  undefined8 uStack_c8;
  undefined8 uStack_c0;
  byte abStack_54 [4];
  undefined *puStack_50;
  undefined8 uStack_48;
  long lStack_40;
  ulong uStack_38;
  uint uStack_24;
  
  puVar6 = PTR_DAT_087949e8;
  puVar5 = PTR_DAT_087949e0;
  if ((bRam0000000008d6d470 & 1) == 0) {
    func_0x03b38a70(PTR_DAT_087a6ec0);
    func_0x03b38a70(PTR_DAT_08794a00);
    func_0x03b38a70(PTR_DAT_087949e0);
    func_0x03b38a70(PTR_DAT_087949e8);
    func_0x03b38a70(PTR_DAT_087a2d40);
    func_0x03b38a70(PTR_DAT_087a7358);
    bRam0000000008d6d470 = 1;
  }
  lVar19 = func_0x03b38d08(*(undefined8 *)puVar6);
  func_0x066f6910(lVar19,*(undefined8 *)puVar5);
  uStack_24 = param_2;
  uVar20 = func_0x03b38bf4(*(undefined8 *)(PTR_DAT_08794570 + 0x48),&uStack_24);
  puVar7 = PTR_DAT_087a7358;
  puVar5 = PTR_DAT_087a6ec0;
  if (lVar19 != 0) {
    func_0x066f76a8(lVar19,*(undefined8 *)PTR_DAT_087a2d40,uVar20,*(undefined8 *)PTR_DAT_08794a00);
    if (*(int *)(*(long *)puVar5 + 0xe4) == 0) {
      func_0x03b38bec();
    }
    plVar21 = (long *)il2cpp_Analytics__AdjustProductEvent(*(undefined8 *)puVar7,lVar19,0);
    return plVar21;
  }
  bVar13 = func_0x03b38d18();
  puVar7 = PTR_DAT_087949e8;
  puVar5 = PTR_DAT_087949e0;
  puStack_50 = puVar6;
  uStack_48 = 0x8d6d000;
  puVar34 = (undefined8 *)0x8d6d000;
  lStack_40 = lVar19;
  uStack_38 = (ulong)param_2;
  if ((bRam0000000008d6d471 & 1) == 0) {
    func_0x03b38a70(PTR_DAT_087a6ec0);
    func_0x03b38a70(PTR_DAT_08794a00);
    func_0x03b38a70(PTR_DAT_087949e0);
    func_0x03b38a70(PTR_DAT_087949e8);
    func_0x03b38a70(PTR_DAT_087a7360);
    func_0x03b38a70(PTR_DAT_087a7368);
    bRam0000000008d6d471 = 1;
  }
  lVar19 = func_0x03b38d08(*(undefined8 *)puVar7);
  func_0x066f6910(lVar19,*(undefined8 *)puVar5);
  abStack_54[0] = bVar13 & 1;
  uVar20 = func_0x03b38bf4(*(undefined8 *)(PTR_DAT_08794570 + 0x28),abStack_54);
  puVar6 = PTR_DAT_087a7360;
  puVar5 = PTR_DAT_087a6ec0;
  if (lVar19 != 0) {
    func_0x066f76a8(lVar19,*(undefined8 *)PTR_DAT_087a7368,uVar20,*(undefined8 *)PTR_DAT_08794a00);
    if (*(int *)(*(long *)puVar5 + 0xe4) == 0) {
      func_0x03b38bec();
    }
    plVar21 = (long *)il2cpp_Analytics__AdjustProductEvent(*(undefined8 *)puVar6,lVar19,0);
    return plVar21;
  }
  lVar19 = func_0x03b38d18();
  plVar21 = (long *)PTR_DAT_087a6ec0;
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
  uStack_c0 = 0;
  uStack_d8 = 0;
  uStack_e0 = 0;
  uStack_c8 = 0;
  uStack_d0 = 0;
  if (*(int *)(*plVar21 + 0xe4) == 0) {
    func_0x03b38bec();
  }
  plVar31 = (long *)0x8d6d000;
  if (cRam0000000008d6d55e == '\0') {
    func_0x03b38a70(PTR_DAT_087a6ec0);
    cRam0000000008d6d55e = '\x01';
  }
  lVar22 = *plVar21;
  if (*(int *)(lVar22 + 0xe4) == 0) {
    func_0x03b38bec();
    lVar22 = *plVar21;
  }
  if ((**(long **)(lVar22 + 0xb8) != 0) &&
     (plVar21 = *(long **)(**(long **)(lVar22 + 0xb8) + 0x28), plVar21 != (long *)0x0)) {
    lVar22 = *plVar21;
    uVar29 = (ulong)*(ushort *)(lVar22 + 0x12e);
    if (uVar29 != 0) {
      piVar30 = (int *)(*(long *)(lVar22 + 0xb0) + 8);
      do {
        if (*(long *)(piVar30 + -2) == *(long *)PTR_DAT_087a7168) {
          puVar23 = (undefined8 *)(lVar22 + (long)(*piVar30 + 2) * 0x10 + 0x138);
          goto LAB_03ed1b58;
        }
        uVar29 = uVar29 - 1;
        piVar30 = piVar30 + 4;
      } while (uVar29 != 0);
    }
    puVar23 = (undefined8 *)func_0x03b70e70(plVar21,*(long *)PTR_DAT_087a7168,2);
LAB_03ed1b58:
    plVar24 = (long *)(*(code *)*puVar23)(plVar21,puVar23[1]);
    puVar10 = PTR_DAT_087a7380;
    puVar9 = PTR_DAT_087a7378;
    puVar8 = PTR_DAT_087a7370;
    puVar7 = PTR_DAT_08794b88;
    puVar6 = PTR_DAT_08794b80;
    puVar5 = PTR_DAT_08794a00;
    if (lVar19 != 0) {
      func_0x066f7adc(&uStack_e0,lVar19,*(undefined8 *)PTR_DAT_08794b78);
      lStack_f0 = 0;
      puStack_e8 = &uStack_e0;
      while( true ) {
        uVar29 = func_0x06951f68(&uStack_e0,*(undefined8 *)puVar7);
        unaff_x26 = puVar8;
        unaff_x23 = (long *)puVar9;
        plVar21 = plVar24;
        plVar31 = (long *)puVar10;
        puVar34 = (undefined8 *)puVar5;
        unaff_x24 = (undefined8 *)puVar6;
        unaff_x25 = puVar7;
        if ((uVar29 & 1) == 0) {
          func_0x06952088(&uStack_e0,*(undefined8 *)puVar6);
          goto LAB_03ed1bf0;
        }
        if (plVar24 == (long *)0x0) break;
        param_4 = *(undefined8 *)puVar8;
        func_0x066f9288(plVar24,uStack_d0,uStack_c8);
      }
      func_0x03b38d18();
    }
  }
  while( true ) {
    auVar36 = func_0x03b38d18();
    uStack_100 = auVar36._0_8_;
    if (auVar36._8_4_ != 1) break;
    plVar24 = (long *)func_0x0825eb20(uStack_100);
    lVar19 = *plVar24;
    lStack_f0 = lVar19;
    func_0x0825eb30();
    func_0x06952088(puStack_e8,*unaff_x24);
    if (lVar19 != 0) {
      uStack_100 = func_0x03b38d10(lVar19);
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
    fVar35 = **(float **)(lVar19 + 0xb8);
    if (cRam0000000008d6b5a9 == '\0') {
      func_0x03b38a70(PTR_DAT_08795070);
      cRam0000000008d6b5a9 = '\x01';
    }
    if (*(int *)(*(long *)PTR_DAT_08795070 + 0xe4) == 0) {
      func_0x03b38bec();
    }
    iVar2 = -0x80000000;
    if ((float)(int)fVar35 != INFINITY) {
      iVar2 = (int)fVar35;
    }
    lStack_f0 = CONCAT44(lStack_f0._4_4_,iVar2);
    uVar20 = func_0x03b38bf4(*(undefined8 *)(PTR_DAT_08794570 + 0x48),&lStack_f0);
    if (plVar21 != (long *)0x0) {
      func_0x066f76a8(plVar21,*plVar31,uVar20,*puVar34);
      return plVar21;
    }
  }
  func_0x03690794(&lStack_f0);
  func_0x03c2743c(uStack_100);
  uVar20 = func_0x03690690();
  puVar6 = PTR_DAT_087949e8;
  puVar5 = PTR_DAT_087949e0;
  apcStack_120[0] = il2cpp_Analytics__HeroesScreenOpened;
  puStack_110 = puVar34;
  plStack_108 = plVar31;
  plStack_f8 = plVar21;
  if ((bRam0000000008d6d473 & 1) == 0) {
    func_0x03b38a70(PTR_DAT_087a6ec0);
    func_0x03b38a70(PTR_DAT_08794a00);
    func_0x03b38a70(PTR_DAT_087949e0);
    func_0x03b38a70(PTR_DAT_087949e8);
    func_0x03b38a70(PTR_DAT_087a70b8);
    func_0x03b38a70(PTR_DAT_087a7388);
    bRam0000000008d6d473 = 1;
  }
  plVar21 = (long *)func_0x03b38d08(*(undefined8 *)puVar6);
  func_0x066f6910(plVar21,*(undefined8 *)puVar5);
  puVar7 = PTR_DAT_087a7388;
  puVar5 = PTR_DAT_087a6ec0;
  if (plVar21 == (long *)0x0) {
    auVar38 = func_0x03b38d18();
    puVar7 = PTR_DAT_087949e8;
    puVar5 = PTR_DAT_087949e0;
    pcStack_160 = il2cpp_Analytics__SkinAvailable;
    puStack_140 = puVar6;
    plStack_138 = (long *)0x8d6d000;
    puStack_158 = unaff_x25;
    puStack_150 = unaff_x24;
    plStack_148 = unaff_x23;
    plStack_130 = plVar21;
    uStack_128 = uVar20;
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
    plVar21 = (long *)func_0x03b38d08(*(undefined8 *)puVar7);
    func_0x066f6910(plVar21,*(undefined8 *)puVar5);
    puVar9 = PTR_DAT_087a7398;
    puVar8 = PTR_DAT_087a7390;
    puVar6 = PTR_DAT_087a6ec0;
    puVar5 = PTR_DAT_08794a00;
    if (plVar21 == (long *)0x0) {
      uVar20 = func_0x03b38d18();
      puVar6 = PTR_DAT_087949e8;
      puVar5 = PTR_DAT_087949e0;
      apcStack_190[0] = il2cpp_Analytics__SkinScreenOpened;
      uStack_180 = 0x8d6d000;
      plStack_178 = plVar21;
      auStack_170 = auVar38;
      if ((bRam0000000008d6d475 & 1) == 0) {
        func_0x03b38a70(PTR_DAT_087a6ec0);
        func_0x03b38a70(PTR_DAT_08794a00);
        func_0x03b38a70(PTR_DAT_087949e0);
        func_0x03b38a70(PTR_DAT_087949e8);
        func_0x03b38a70(PTR_DAT_087a73a0);
        func_0x03b38a70(PTR_DAT_087a73a8);
        bRam0000000008d6d475 = 1;
      }
      plVar21 = (long *)func_0x03b38d08(*(undefined8 *)puVar6);
      func_0x066f6910(plVar21,*(undefined8 *)puVar5);
      puVar8 = PTR_DAT_087a73a8;
      puVar5 = PTR_DAT_087a6ec0;
      if (plVar21 == (long *)0x0) {
        auVar38 = func_0x03b38d18();
        unaff_x23 = (long *)PTR_DAT_087949e8;
        puVar5 = PTR_DAT_087949e0;
        pcStack_1d0 = il2cpp_Analytics__SkinUnlocked;
        plStack_1b8 = (long *)puVar7;
        puStack_1b0 = puVar6;
        plStack_1a8 = (long *)0x8d6d000;
        puStack_1c8 = unaff_x25;
        puStack_1c0 = unaff_x24;
        plStack_1a0 = plVar21;
        uStack_198 = uVar20;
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
        plVar21 = (long *)func_0x03b38d08(*unaff_x23);
        func_0x066f6910(plVar21,*(undefined8 *)puVar5);
        puVar8 = PTR_DAT_087a7390;
        puVar7 = PTR_DAT_087a6ec0;
        puVar6 = PTR_DAT_0879d400;
        puVar5 = PTR_DAT_08794a00;
        if (plVar21 == (long *)0x0) {
          uVar20 = func_0x03b38d18();
          puVar6 = PTR_DAT_087949e8;
          puVar5 = PTR_DAT_087949e0;
          pcStack_200 = il2cpp_Analytics__DecalAvailable;
          uStack_1f0 = 0x8d6d000;
          plStack_1e8 = plVar21;
          if ((bRam0000000008d6d477 & 1) == 0) {
            uStack_1e0 = auVar38._8_8_;
            uStack_1d8 = auVar38._0_8_;
            func_0x03b38a70(PTR_DAT_087a6ec0);
            func_0x03b38a70(PTR_DAT_08794a00);
            func_0x03b38a70(PTR_DAT_087949e0);
            func_0x03b38a70(PTR_DAT_087949e8);
            func_0x03b38a70(PTR_DAT_087a73b0);
            func_0x03b38a70(PTR_DAT_087a73b8);
            auVar38._8_8_ = uStack_1e0;
            auVar38._0_8_ = uStack_1d8;
            bRam0000000008d6d477 = 1;
          }
          uStack_1e0 = auVar38._8_8_;
          uStack_1d8 = auVar38._0_8_;
          plVar21 = (long *)func_0x03b38d08(*(undefined8 *)puVar6);
          func_0x066f6910(plVar21,*(undefined8 *)puVar5);
          puVar7 = PTR_DAT_087a73b8;
          puVar5 = PTR_DAT_087a6ec0;
          if (plVar21 == (long *)0x0) {
            auVar38 = func_0x03b38d18();
            puVar7 = PTR_DAT_087949e8;
            puVar5 = PTR_DAT_087949e0;
            pcStack_240 = il2cpp_Analytics__SendInGameTrackingEvent;
            puStack_228 = (undefined *)unaff_x23;
            puStack_220 = puVar6;
            uStack_218 = 0x8d6d000;
            uVar29 = auVar38._8_8_ & 0xffffffff;
            plVar31 = (long *)(auVar38._0_8_ & 0xffffffff);
            puStack_238 = unaff_x25;
            puStack_230 = unaff_x24;
            plStack_210 = plVar21;
            uStack_208 = uVar20;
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
            lVar19 = func_0x03b38d08(*(undefined8 *)puVar7);
            func_0x066f6910(lVar19,*(undefined8 *)puVar5);
            puVar5 = PTR_DAT_08794570;
            uStack_244 = auVar38._0_4_;
            uVar20 = func_0x03b38bf4(*(undefined8 *)(PTR_DAT_08794570 + 0x48),&uStack_244);
            puVar10 = PTR_DAT_087a73d0;
            puVar9 = PTR_DAT_087a73c8;
            puVar8 = PTR_DAT_087a6ec0;
            puVar6 = PTR_DAT_08794a00;
            if (lVar19 != 0) {
              func_0x066f76a8(lVar19,*(undefined8 *)PTR_DAT_087a73c0,uVar20,
                              *(undefined8 *)PTR_DAT_08794a00);
              uStack_248 = auVar38._8_4_;
              uVar20 = func_0x03b38bf4(*(undefined8 *)(puVar5 + 0x48),&uStack_248);
              func_0x066f76a8(lVar19,*(undefined8 *)puVar10,uVar20,*(undefined8 *)puVar6);
              if (*(int *)(*(long *)puVar8 + 0xe4) == 0) {
                func_0x03b38bec();
              }
              plVar21 = (long *)il2cpp_Analytics__AdjustProductEvent(*(undefined8 *)puVar9,lVar19,0)
              ;
              return plVar21;
            }
            uVar20 = func_0x03b38d18();
            puVar8 = PTR_DAT_087949e8;
            puVar6 = PTR_DAT_087949e0;
            pcStack_280 = il2cpp_Analytics__SendPortalEntered;
            puStack_270 = puVar5;
            plStack_268 = plVar31;
            lStack_260 = lVar19;
            uStack_258 = uVar29;
            if ((bRam0000000008d6d479 & 1) == 0) {
              func_0x03b38a70(PTR_DAT_087a6ec0);
              func_0x03b38a70(PTR_DAT_08794a00);
              func_0x03b38a70(PTR_DAT_087949e0);
              func_0x03b38a70(PTR_DAT_087949e8);
              func_0x03b38a70(PTR_DAT_087a73d8);
              func_0x03b38a70(PTR_DAT_087a73e0);
              bRam0000000008d6d479 = 1;
            }
            plVar21 = (long *)func_0x03b38d08(*(undefined8 *)puVar8);
            func_0x066f6910(plVar21,*(undefined8 *)puVar6);
            puVar6 = PTR_DAT_087a73e0;
            puVar5 = PTR_DAT_087a6ec0;
            if (plVar21 == (long *)0x0) {
              auVar38 = func_0x03b38d18();
              unaff_x23 = (long *)PTR_DAT_087949e8;
              puVar5 = PTR_DAT_087949e0;
              pcStack_2c0 = il2cpp_Analytics__SendSwingButtonPressed;
              puStack_2a8 = puVar7;
              puStack_2a0 = puVar8;
              uStack_298 = 0x8d6d000;
              plVar31 = (long *)(auVar38._0_8_ & 0xffffffff);
              puStack_2b8 = unaff_x25;
              puStack_2b0 = unaff_x24;
              plStack_290 = plVar21;
              uStack_288 = uVar20;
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
              func_0x066f6910(lVar19,*(undefined8 *)puVar5);
              puVar5 = PTR_DAT_08794570;
              auVar37._8_8_ = PTR_DAT_08794570;
              auVar37._0_8_ = unaff_x24;
              uStack_2c4 = auVar38._0_4_;
              uVar20 = func_0x03b38bf4(*(undefined8 *)(PTR_DAT_08794570 + 0x48),&uStack_2c4);
              puVar9 = PTR_DAT_087a73f0;
              puVar8 = PTR_DAT_087a73e8;
              puVar7 = PTR_DAT_087a6ec0;
              puVar6 = PTR_DAT_08794a00;
              if (lVar19 != 0) {
                func_0x066f76a8(lVar19,*(undefined8 *)PTR_DAT_087a2d40,uVar20,
                                *(undefined8 *)PTR_DAT_08794a00);
                abStack_2c8[0] = auVar38[8] & 1;
                uVar20 = func_0x03b38bf4(*(undefined8 *)(puVar5 + 0x28),abStack_2c8);
                func_0x066f76a8(lVar19,*(undefined8 *)puVar9,uVar20,*(undefined8 *)puVar6);
                if (*(int *)(*(long *)puVar7 + 0xe4) == 0) {
                  func_0x03b38bec();
                }
                plVar21 = (long *)il2cpp_Analytics__AdjustProductEvent
                                            (*(undefined8 *)puVar8,lVar19,0);
                return plVar21;
              }
              func_0x03b38d18();
              puVar5 = PTR_DAT_087a6ec0;
              pcStack_2f0 = il2cpp_Analytics__SendSwinged;
              if ((bRam0000000008d6d47b & 1) == 0) {
                func_0x03b38a70(PTR_DAT_087a6ec0);
                func_0x03b38a70(PTR_DAT_087a73f8);
                bRam0000000008d6d47b = 1;
              }
              puVar6 = PTR_DAT_087a73f8;
              if (*(int *)(*(long *)puVar5 + 0xe4) == 0) {
                func_0x03b38bec();
              }
              uVar20 = *(undefined8 *)puVar6;
              plVar21 = (long *)0x0;
              plVar24 = (long *)0x0;
              ppcVar12 = (code **)auStack_2d0;
              auVar4._8_8_ = 0;
              auVar4._0_8_ = auVar38._8_8_ & 0xffffffff;
              auVar3 = auVar4 << 0x40;
            }
            else {
              param_4 = *(undefined8 *)PTR_DAT_08794a00;
              func_0x066f76a8(plVar21,*(undefined8 *)PTR_DAT_087a73d8,uVar20);
              if (*(int *)(*(long *)puVar5 + 0xe4) == 0) {
                func_0x03b38bec();
              }
              auVar3._8_8_ = uStack_258;
              auVar3._0_8_ = lStack_260;
              auVar37._8_8_ = puStack_270;
              auVar37._0_8_ = unaff_x24;
              uVar20 = *(undefined8 *)puVar6;
              plVar24 = (long *)0x0;
              ppcVar12 = (code **)auStack_250;
              plVar31 = plStack_268;
              unaff_x23 = (long *)puVar7;
              pcStack_2f0 = pcStack_280;
            }
          }
          else {
            param_4 = *(undefined8 *)PTR_DAT_08794a00;
            func_0x066f76a8(plVar21,*(undefined8 *)PTR_DAT_087a73b0,uVar20);
            if (*(int *)(*(long *)puVar5 + 0xe4) == 0) {
              func_0x03b38bec();
            }
            auVar3._8_8_ = uStack_1d8;
            auVar3._0_8_ = uStack_1e0;
            auVar37._8_8_ = uStack_1f0;
            auVar37._0_8_ = unaff_x24;
            uVar20 = *(undefined8 *)puVar7;
            plVar24 = (long *)0x0;
            ppcVar12 = &pcStack_1d0;
            plVar31 = plStack_1e8;
            pcStack_2f0 = pcStack_200;
          }
        }
        else {
          func_0x066f76a8(plVar21,*(undefined8 *)PTR_DAT_087a73a0,auVar38._8_8_,
                          *(undefined8 *)PTR_DAT_08794a00);
          param_4 = *(undefined8 *)puVar5;
          func_0x066f76a8(plVar21,*(undefined8 *)puVar8,auVar38._0_8_);
          if (*(int *)(*(long *)puVar7 + 0xe4) == 0) {
            func_0x03b38bec();
          }
          auVar3._8_8_ = uStack_198;
          auVar3._0_8_ = plStack_1a0;
          auVar37._8_8_ = puStack_1b0;
          auVar37._0_8_ = puStack_1c0;
          uVar20 = *(undefined8 *)puVar6;
          plVar24 = (long *)0x0;
          ppcVar12 = apcStack_190;
          plVar31 = plStack_1a8;
          unaff_x23 = plStack_1b8;
          unaff_x25 = puStack_1c8;
          pcStack_2f0 = pcStack_1d0;
        }
      }
      else {
        param_4 = *(undefined8 *)PTR_DAT_08794a00;
        func_0x066f76a8(plVar21,*(undefined8 *)PTR_DAT_087a73a0,uVar20);
        if (*(int *)(*(long *)puVar5 + 0xe4) == 0) {
          func_0x03b38bec();
        }
        auVar37._8_8_ = uStack_180;
        auVar37._0_8_ = unaff_x24;
        uVar20 = *(undefined8 *)puVar8;
        plVar24 = (long *)0x0;
        ppcVar12 = &pcStack_160;
        plVar31 = plStack_178;
        unaff_x23 = (long *)puVar7;
        pcStack_2f0 = apcStack_190[0];
        auVar3 = auStack_170;
      }
    }
    else {
      func_0x066f76a8(plVar21,*(undefined8 *)PTR_DAT_087a73a0,auVar38._0_8_,
                      *(undefined8 *)PTR_DAT_08794a00);
      param_4 = *(undefined8 *)puVar5;
      func_0x066f76a8(plVar21,*(undefined8 *)puVar8,auVar38._8_8_);
      if (*(int *)(*(long *)puVar6 + 0xe4) == 0) {
        func_0x03b38bec();
      }
      auVar3._8_8_ = uStack_128;
      auVar3._0_8_ = plStack_130;
      auVar37._8_8_ = puStack_140;
      auVar37._0_8_ = puStack_150;
      uVar20 = *(undefined8 *)puVar9;
      plVar24 = (long *)0x0;
      ppcVar12 = apcStack_120;
      plVar31 = plStack_138;
      unaff_x23 = plStack_148;
      unaff_x25 = puStack_158;
      pcStack_2f0 = pcStack_160;
    }
  }
  else {
    param_4 = *(undefined8 *)PTR_DAT_08794a00;
    func_0x066f76a8(plVar21,*(undefined8 *)PTR_DAT_087a70b8,uVar20);
    if (*(int *)(*(long *)puVar5 + 0xe4) == 0) {
      func_0x03b38bec();
    }
    auVar3._8_8_ = plStack_f8;
    auVar3._0_8_ = uStack_100;
    auVar37._8_8_ = puStack_110;
    auVar37._0_8_ = unaff_x24;
    uVar20 = *(undefined8 *)puVar7;
    plVar24 = (long *)0x0;
    ppcVar12 = (code **)&lStack_f0;
    plVar31 = plStack_108;
    pcStack_2f0 = apcStack_120[0];
  }
code_r0x03ecbb44:
  puVar5 = PTR_DAT_087a6ec0;
  plVar17 = auVar37._0_8_;
  *(code **)((long)ppcVar12 + -0x60) = pcStack_2f0;
  *(undefined **)((long)ppcVar12 + -0x50) = unaff_x28;
  *(undefined **)((long)ppcVar12 + -0x48) = unaff_x27;
  *(undefined **)((long)ppcVar12 + -0x40) = unaff_x26;
  *(undefined **)((long)ppcVar12 + -0x38) = unaff_x25;
  *(long **)((long)ppcVar12 + -0x30) = plVar17;
  *(long **)((long)ppcVar12 + -0x28) = unaff_x23;
  *(long *)((long)ppcVar12 + -0x20) = auVar37._8_8_;
  *(long **)((long)ppcVar12 + -0x18) = plVar31;
  *(undefined1 (*) [16])((long)ppcVar12 + -0x10) = auVar3;
  plVar32 = (long *)0x8d6d000;
  plVar31 = plVar24;
  uVar27 = param_4;
  uVar29 = param_5;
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
    uVar27 = param_4;
    uVar29 = param_5;
  }
  if (*(int *)(*(long *)puVar5 + 0xe4) == 0) {
    func_0x03b38bec();
  }
  if (cRam0000000008d6d55e == '\0') {
    func_0x03b38a70(PTR_DAT_087a6ec0);
    cRam0000000008d6d55e = '\x01';
  }
  lVar19 = *(long *)puVar5;
  if (*(int *)(lVar19 + 0xe4) == 0) {
    func_0x03b38bec();
    lVar19 = *(long *)puVar5;
  }
  if (**(long **)(lVar19 + 0xb8) == 0) {
    uVar26 = *(undefined8 *)PTR_DAT_087a7048;
    uVar18 = func_0x07ffaf68(*(undefined8 *)PTR_DAT_087a7050,uVar20,uVar26,0);
    puVar5 = PTR_DAT_08794310;
    uVar20 = *(undefined8 *)((long)ppcVar12 + -0x20);
    uVar27 = *(undefined8 *)((long)ppcVar12 + -0x28);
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
    uVar25 = 0;
    *(undefined8 *)((long)ppcVar12 + -0x20) = *(undefined8 *)((long)ppcVar12 + -0x20);
    *(undefined8 *)((long)ppcVar12 + -0x18) = *(undefined8 *)((long)ppcVar12 + -0x18);
    *(undefined8 *)((long)ppcVar12 + -0x10) = *(undefined8 *)((long)ppcVar12 + -0x10);
    *(undefined8 *)((long)ppcVar12 + -8) = *(undefined8 *)((long)ppcVar12 + -8);
    if ((bRam0000000008d816d5 & 1) == 0) {
      func_0x03b38a70(PTR_DAT_08794310,0);
      func_0x03b38a70(PTR_DAT_08799b20);
      bRam0000000008d816d5 = 1;
      uVar25 = extraout_x1;
    }
    if (*(int *)(*(long *)puVar5 + 0xe4) == 0) {
      func_0x03b38bec();
      uVar25 = extraout_x1_00;
    }
    if (cRam0000000008d6bada == '\0') {
      func_0x03b38a70(PTR_DAT_08794310,uVar25);
      cRam0000000008d6bada = '\x01';
    }
    lVar19 = *(long *)puVar5;
    if (*(int *)(lVar19 + 0xe4) == 0) {
      func_0x03b38bec();
      lVar19 = *(long *)puVar5;
    }
    plVar21 = *(long **)(*(long *)(lVar19 + 0xb8) + 8);
    if (plVar21 != (long *)0x0) {
      lVar19 = *plVar21;
      uVar29 = (ulong)*(ushort *)(lVar19 + 0x12e);
      if (uVar29 == 0) goto LAB_07b19e34;
      piVar30 = (int *)(*(long *)(lVar19 + 0xb0) + 8);
      goto LAB_07b19e1c;
    }
    auVar38 = func_0x03b38d18();
    puVar5 = PTR_DAT_08794310;
    *(undefined1 **)((long)ppcVar12 + -0x50) = &il2cpp_UnityEngine_Debug__LogError;
    *(undefined8 *)((long)ppcVar12 + -0x40) = uVar20;
    *(undefined8 *)((long)ppcVar12 + -0x38) = 0x8d6b000;
    *(undefined8 *)((long)ppcVar12 + -0x30) = 0;
    *(undefined8 *)((long)ppcVar12 + -0x28) = uVar18;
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
    lVar19 = *(long *)puVar5;
    if (*(int *)(lVar19 + 0xe4) == 0) {
      func_0x03b38bec();
      lVar19 = *(long *)puVar5;
    }
    plVar21 = *(long **)(*(long *)(lVar19 + 0xb8) + 8);
    if (plVar21 != (long *)0x0) {
      lVar19 = *plVar21;
      uVar29 = (ulong)*(ushort *)(lVar19 + 0x12e);
      if (uVar29 == 0) goto LAB_07b19f44;
      piVar30 = (int *)(*(long *)(lVar19 + 0xb0) + 8);
      goto LAB_07b19f2c;
    }
    auVar37 = func_0x03b38d18();
    puVar5 = PTR_DAT_08794310;
    *(undefined1 **)((long)ppcVar12 + -0x80) = &il2cpp_UnityEngine_Debug__LogErrorFormat;
    *(undefined8 *)((long)ppcVar12 + -0x70) = 0x8d6b000;
    *(undefined8 *)((long)ppcVar12 + -0x68) = 0;
    *(undefined1 (*) [16])((long)ppcVar12 + -0x60) = auVar38;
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
    lVar19 = *(long *)puVar5;
    if (*(int *)(lVar19 + 0xe4) == 0) {
      func_0x03b38bec();
      lVar19 = *(long *)puVar5;
    }
    plVar21 = *(long **)(*(long *)(lVar19 + 0xb8) + 8);
    if (plVar21 != (long *)0x0) {
      lVar19 = *plVar21;
      uVar29 = (ulong)*(ushort *)(lVar19 + 0x12e);
      if (uVar29 == 0) goto LAB_07b1a05c;
      piVar30 = (int *)(*(long *)(lVar19 + 0xb0) + 8);
      goto LAB_07b1a044;
    }
    auVar38 = func_0x03b38d18();
    puVar5 = PTR_DAT_08794310;
    *(undefined1 **)((long)ppcVar12 + -0xb0) = &il2cpp_UnityEngine_Debug__LogErrorFormat;
    *(undefined8 *)((long)ppcVar12 + -0xa8) = uVar27;
    *(undefined8 *)((long)ppcVar12 + -0xa0) = 0x8d6b000;
    *(undefined8 *)((long)ppcVar12 + -0x98) = 0;
    *(undefined1 (*) [16])((long)ppcVar12 + -0x90) = auVar37;
    uVar20 = uVar26;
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
    lVar19 = *(long *)puVar5;
    if (*(int *)(lVar19 + 0xe4) == 0) {
      func_0x03b38bec();
      lVar19 = *(long *)puVar5;
    }
    plVar21 = *(long **)(*(long *)(lVar19 + 0xb8) + 8);
    if (plVar21 != (long *)0x0) {
      lVar19 = *plVar21;
      uVar29 = (ulong)*(ushort *)(lVar19 + 0x12e);
      if (uVar29 == 0) goto LAB_07b1a178;
      piVar30 = (int *)(*(long *)(lVar19 + 0xb0) + 8);
      goto LAB_07b1a160;
    }
    auVar37 = func_0x03b38d18();
    puVar5 = PTR_DAT_08794310;
    *(undefined1 **)((long)ppcVar12 + -0xe0) = &il2cpp_UnityEngine_Debug__LogWarning;
    *(undefined8 *)((long)ppcVar12 + -0xd0) = 0;
    *(undefined1 (*) [16])((long)ppcVar12 + -200) = auVar38;
    *(undefined8 *)((long)ppcVar12 + -0xb8) = uVar26;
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
    lVar19 = *(long *)puVar5;
    if (*(int *)(lVar19 + 0xe4) == 0) {
      func_0x03b38bec();
      lVar19 = *(long *)puVar5;
    }
    plVar21 = *(long **)(*(long *)(lVar19 + 0xb8) + 8);
    if (plVar21 != (long *)0x0) {
      lVar19 = *plVar21;
      uVar29 = (ulong)*(ushort *)(lVar19 + 0x12e);
      if (uVar29 == 0) goto LAB_07b1a290;
      piVar30 = (int *)(*(long *)(lVar19 + 0xb0) + 8);
      goto LAB_07b1a278;
    }
    auVar38 = func_0x03b38d18();
    puVar5 = PTR_DAT_08794310;
    *(undefined1 **)((long)ppcVar12 + -0x110) = &il2cpp_UnityEngine_Debug__LogWarningFormat;
    *(undefined8 *)((long)ppcVar12 + -0x100) = 0x8d6b000;
    *(undefined8 *)((long)ppcVar12 + -0xf8) = 0;
    *(undefined1 (*) [16])((long)ppcVar12 + -0xf0) = auVar37;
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
    lVar19 = *(long *)puVar5;
    if (*(int *)(lVar19 + 0xe4) == 0) {
      func_0x03b38bec();
      lVar19 = *(long *)puVar5;
    }
    plVar21 = *(long **)(*(long *)(lVar19 + 0xb8) + 8);
    if (plVar21 != (long *)0x0) {
      lVar19 = *plVar21;
      uVar29 = (ulong)*(ushort *)(lVar19 + 0x12e);
      if (uVar29 == 0) goto LAB_07b1a3a8;
      piVar30 = (int *)(*(long *)(lVar19 + 0xb0) + 8);
      goto LAB_07b1a390;
    }
    auVar37 = func_0x03b38d18();
    puVar5 = PTR_DAT_08794310;
    *(undefined1 **)((long)ppcVar12 + -0x140) = &il2cpp_UnityEngine_Debug__LogWarningFormat;
    *(undefined8 *)((long)ppcVar12 + -0x138) = 0x8d6b000;
    *(undefined8 *)((long)ppcVar12 + -0x130) = 0x8d6b000;
    *(undefined8 *)((long)ppcVar12 + -0x128) = 0;
    *(undefined1 (*) [16])((long)ppcVar12 + -0x120) = auVar38;
    uVar27 = uVar20;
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
    lVar19 = *(long *)puVar5;
    if (*(int *)(lVar19 + 0xe4) == 0) {
      func_0x03b38bec();
      lVar19 = *(long *)puVar5;
    }
    plVar21 = *(long **)(*(long *)(lVar19 + 0xb8) + 8);
    if (plVar21 != (long *)0x0) {
      lVar19 = *plVar21;
      uVar29 = (ulong)*(ushort *)(lVar19 + 0x12e);
      if (uVar29 == 0) goto LAB_07b1a4c4;
      piVar30 = (int *)(*(long *)(lVar19 + 0xb0) + 8);
      goto LAB_07b1a4ac;
    }
    plVar31 = (long *)func_0x03b38d18();
    *(undefined1 **)((long)ppcVar12 + -0x160) = &il2cpp_UnityEngine_Debug__Assert;
    *(long *)((long)ppcVar12 + -0x150) = auVar37._8_8_;
    *(undefined8 *)((long)ppcVar12 + -0x148) = uVar20;
    plVar21 = plVar31;
    if ((bRam0000000008d816df & 1) == 0) {
      func_0x03b38a70(PTR_DAT_08794310);
      func_0x03b38a70(PTR_DAT_08799b20);
      plVar21 = (long *)func_0x03b38a70(PTR_DAT_0883c4d8);
      bRam0000000008d816df = 1;
    }
    puVar5 = PTR_DAT_08794310;
    if (((ulong)plVar31 & 1) != 0) {
      return plVar21;
    }
    if (*(int *)(*(long *)PTR_DAT_08794310 + 0xe4) == 0) {
      func_0x03b38bec();
    }
    if (cRam0000000008d6bada == '\0') {
      func_0x03b38a70(PTR_DAT_08794310);
      cRam0000000008d6bada = '\x01';
    }
    lVar19 = *(long *)puVar5;
    if (*(int *)(lVar19 + 0xe4) == 0) {
      func_0x03b38bec();
      lVar19 = *(long *)puVar5;
    }
    plVar21 = *(long **)(*(long *)(lVar19 + 0xb8) + 8);
    if (plVar21 != (long *)0x0) {
      lVar19 = *plVar21;
      uVar29 = (ulong)*(ushort *)(lVar19 + 0x12e);
      uVar20 = *(undefined8 *)PTR_DAT_0883c4d8;
      if (uVar29 == 0) goto LAB_07b1a5fc;
      piVar30 = (int *)(*(long *)(lVar19 + 0xb0) + 8);
      goto LAB_07b1a5e4;
    }
    auVar38 = func_0x03b38d18();
    *(undefined1 **)((long)ppcVar12 + -0x180) = &il2cpp_UnityEngine_Debug__Assert;
    *(long *)((long)ppcVar12 + -0x178) = auVar37._0_8_;
    *(undefined8 *)((long)ppcVar12 + -0x170) = 0x8d6b000;
    *(undefined8 *)((long)ppcVar12 + -0x168) = 0;
    plVar21 = auVar38._0_8_;
    if ((bRam0000000008d816e0 & 1) == 0) {
      func_0x03b38a70(PTR_DAT_08794310);
      plVar21 = (long *)func_0x03b38a70(PTR_DAT_08799b20);
      bRam0000000008d816e0 = 1;
    }
    puVar5 = PTR_DAT_08794310;
    if (((ulong)auVar38._0_8_ & 1) != 0) {
      return plVar21;
    }
    if (*(int *)(*(long *)PTR_DAT_08794310 + 0xe4) == 0) {
      func_0x03b38bec();
    }
    if (cRam0000000008d6bada == '\0') {
      func_0x03b38a70(PTR_DAT_08794310);
      cRam0000000008d6bada = '\x01';
    }
    lVar19 = *(long *)puVar5;
    if (*(int *)(lVar19 + 0xe4) == 0) {
      func_0x03b38bec();
      lVar19 = *(long *)puVar5;
    }
    plVar21 = *(long **)(*(long *)(lVar19 + 0xb8) + 8);
    if (plVar21 != (long *)0x0) {
      lVar19 = *plVar21;
      uVar29 = (ulong)*(ushort *)(lVar19 + 0x12e);
      if (uVar29 == 0) goto LAB_07b1a718;
      piVar30 = (int *)(*(long *)(lVar19 + 0xb0) + 8);
      goto LAB_07b1a700;
    }
    auVar37 = func_0x03b38d18();
    *(undefined1 **)((long)ppcVar12 + -0x1b0) = &il2cpp_UnityEngine_Debug__AssertFormat;
    *(undefined8 *)((long)ppcVar12 + -0x1a0) = 0;
    *(undefined8 *)((long)ppcVar12 + -0x198) = 0x8d6b000;
    *(undefined8 *)((long)ppcVar12 + -400) = 0;
    *(long *)((long)ppcVar12 + -0x188) = auVar38._8_8_;
    plVar21 = auVar37._0_8_;
    if ((bRam0000000008d816e1 & 1) == 0) {
      func_0x03b38a70(PTR_DAT_08794310);
      plVar21 = (long *)func_0x03b38a70(PTR_DAT_08799b20);
      bRam0000000008d816e1 = 1;
    }
    puVar5 = PTR_DAT_08794310;
    if (((ulong)auVar37._0_8_ & 1) != 0) {
      return plVar21;
    }
    if (*(int *)(*(long *)PTR_DAT_08794310 + 0xe4) == 0) {
      func_0x03b38bec();
    }
    if (cRam0000000008d6bada == '\0') {
      func_0x03b38a70(PTR_DAT_08794310);
      cRam0000000008d6bada = '\x01';
    }
    lVar19 = *(long *)puVar5;
    if (*(int *)(lVar19 + 0xe4) == 0) {
      func_0x03b38bec();
      lVar19 = *(long *)puVar5;
    }
    plVar21 = *(long **)(*(long *)(lVar19 + 0xb8) + 8);
    if (plVar21 != (long *)0x0) {
      lVar19 = *plVar21;
      uVar29 = (ulong)*(ushort *)(lVar19 + 0x12e);
      if (uVar29 == 0) goto LAB_07b1a840;
      piVar30 = (int *)(*(long *)(lVar19 + 0xb0) + 8);
      goto LAB_07b1a828;
    }
    uVar20 = func_0x03b38d18();
    puVar5 = PTR_DAT_08794310;
    *(undefined1 **)((long)ppcVar12 + -0x1d0) = &il2cpp_UnityEngine_Debug__LogAssertion;
    *(undefined8 *)((long)ppcVar12 + -0x1c8) = 0;
    *(long *)((long)ppcVar12 + -0x1c0) = auVar37._8_8_;
    *(undefined8 *)((long)ppcVar12 + -0x1b8) = uVar27;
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
    lVar19 = *(long *)puVar5;
    if (*(int *)(lVar19 + 0xe4) == 0) {
      func_0x03b38bec();
      lVar19 = *(long *)puVar5;
    }
    plVar21 = *(long **)(*(long *)(lVar19 + 0xb8) + 8);
    if (plVar21 != (long *)0x0) {
      lVar19 = *plVar21;
      uVar29 = (ulong)*(ushort *)(lVar19 + 0x12e);
      if (uVar29 == 0) goto LAB_07b1a950;
      piVar30 = (int *)(*(long *)(lVar19 + 0xb0) + 8);
      goto LAB_07b1a938;
    }
    auVar38 = func_0x03b38d18();
    puVar5 = PTR_DAT_08794310;
    *(undefined1 **)((long)ppcVar12 + -0x200) = &il2cpp_UnityEngine_Debug__LogAssertionFormat;
    *(undefined8 *)((long)ppcVar12 + -0x1f0) = 0x8d6b000;
    *(undefined8 *)((long)ppcVar12 + -0x1e8) = 0x8d6b000;
    *(undefined8 *)((long)ppcVar12 + -0x1e0) = 0;
    *(undefined8 *)((long)ppcVar12 + -0x1d8) = uVar20;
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
    lVar19 = *(long *)puVar5;
    if (*(int *)(lVar19 + 0xe4) == 0) {
      func_0x03b38bec();
      lVar19 = *(long *)puVar5;
    }
    plVar21 = *(long **)(*(long *)(lVar19 + 0xb8) + 8);
    if (plVar21 == (long *)0x0) {
      func_0x03b38d18();
      *(undefined1 **)((long)ppcVar12 + -0x210) = &il2cpp_UnityEngine_Debug__get_isDebugBuild;
      *(long *)((long)ppcVar12 + -0x208) = auVar38._8_8_;
      if (pcRam0000000008d816e8 == (code *)0x0) {
        pcRam0000000008d816e8 = (code *)func_0x03b38a34(&UNK_0196d288);
      }
                    /* WARNING: Could not recover jumptable at 0x07b1aacc. Too many branches */
                    /* WARNING: Treating indirect jump as call */
      plVar21 = (long *)(*pcRam0000000008d816e8)();
      return plVar21;
    }
    lVar19 = *plVar21;
    uVar29 = (ulong)*(ushort *)(lVar19 + 0x12e);
    if (uVar29 == 0) goto LAB_07b1aa60;
    piVar30 = (int *)(*(long *)(lVar19 + 0xb0) + 8);
    goto LAB_07b1aa48;
  }
  if (*(int *)(lVar19 + 0xe4) == 0) {
    func_0x03b38bec();
  }
  if (cRam0000000008d6d55e == '\0') {
    func_0x03b38a70(PTR_DAT_087a6ec0);
    cRam0000000008d6d55e = '\x01';
  }
  lVar19 = *(long *)puVar5;
  if (*(int *)(lVar19 + 0xe4) == 0) {
    func_0x03b38bec();
    lVar19 = *(long *)puVar5;
  }
  puVar6 = PTR_DAT_087a14a0;
  if (**(long **)(lVar19 + 0xb8) != 0) {
    plVar33 = *(long **)(**(long **)(lVar19 + 0xb8) + 0x10);
    plVar32 = (long *)0x0;
    if (plVar33 != (long *)0x0) {
      lVar19 = *plVar33;
      uVar28 = (ulong)*(ushort *)(lVar19 + 0x12e);
      if (uVar28 != 0) {
        piVar30 = (int *)(*(long *)(lVar19 + 0xb0) + 8);
        do {
          if (*(long *)(piVar30 + -2) == *(long *)PTR_DAT_087a14a0) {
            puVar34 = (undefined8 *)(lVar19 + (long)(*piVar30 + 4) * 0x10 + 0x138);
            goto LAB_03ecbdc8;
          }
          uVar28 = uVar28 - 1;
          piVar30 = piVar30 + 4;
        } while (uVar28 != 0);
      }
      plVar31 = (long *)0x4;
      puVar34 = (undefined8 *)func_0x03b70e70(plVar33);
LAB_03ecbdc8:
      uVar14 = (*(code *)*puVar34)(plVar33,puVar34[1]);
      plVar32 = (long *)(ulong)uVar14;
      if (cRam0000000008d6d55e == '\0') {
        func_0x03b38a70(PTR_DAT_087a6ec0);
        cRam0000000008d6d55e = '\x01';
      }
      lVar19 = *(long *)puVar5;
      if (*(int *)(lVar19 + 0xe4) == 0) {
        func_0x03b38bec();
        lVar19 = *(long *)puVar5;
      }
      unaff_x27 = puVar6;
      if (**(long **)(lVar19 + 0xb8) != 0) {
        plVar33 = *(long **)(**(long **)(lVar19 + 0xb8) + 0x80);
        unaff_x23 = (long *)0x0;
        if (plVar33 != (long *)0x0) {
          lVar19 = *plVar33;
          uVar28 = (ulong)*(ushort *)(lVar19 + 0x12e);
          if (uVar28 != 0) {
            piVar30 = (int *)(*(long *)(lVar19 + 0xb0) + 8);
            do {
              if (*(long *)(piVar30 + -2) == *(long *)PTR_DAT_087a7020) {
                puVar34 = (undefined8 *)(lVar19 + (long)*piVar30 * 0x10 + 0x138);
                goto LAB_03ecbe70;
              }
              uVar28 = uVar28 - 1;
              piVar30 = piVar30 + 4;
            } while (uVar28 != 0);
          }
          puVar34 = (undefined8 *)func_0x03b70e70(plVar33,*(long *)PTR_DAT_087a7020,0);
LAB_03ecbe70:
          plVar31 = (long *)puVar34[1];
          uVar15 = (*(code *)*puVar34)(plVar33,uVar20);
          unaff_x23 = (long *)(ulong)uVar15;
          if (cRam0000000008d6d55e == '\0') {
            func_0x03b38a70(PTR_DAT_087a6ec0);
            cRam0000000008d6d55e = '\x01';
          }
          lVar19 = *(long *)puVar5;
          if (*(int *)(lVar19 + 0xe4) == 0) {
            func_0x03b38bec();
            lVar19 = *(long *)puVar5;
          }
          puVar7 = PTR_DAT_087a7000;
          if (**(long **)(lVar19 + 0xb8) != 0) {
            plVar17 = (long *)il2cpp_Analytics__get_EventsWhitelist();
            uVar18 = func_0x03d8829c(uVar20,0);
            plVar31 = *(long **)puVar7;
            uVar28 = func_0x04a30fe4(plVar17,uVar18);
            unaff_x28 = puVar7;
            if ((uVar28 & 1) == 0) {
              if (*(int *)(*(long *)puVar5 + 0xe4) == 0) {
                func_0x03b38bec();
              }
              if (cRam0000000008d6d55e == '\0') {
                func_0x03b38a70(PTR_DAT_087a6ec0);
                cRam0000000008d6d55e = '\x01';
              }
              lVar19 = *(long *)puVar5;
              if (*(int *)(lVar19 + 0xe4) == 0) {
                func_0x03b38bec();
                lVar19 = *(long *)puVar5;
              }
              if ((**(long **)(lVar19 + 0xb8) == 0) ||
                 (plVar17 = *(long **)(**(long **)(lVar19 + 0xb8) + 200), plVar17 == (long *)0x0))
              goto LAB_03ecc454;
              lVar19 = *plVar17;
              uVar28 = (ulong)*(ushort *)(lVar19 + 0x12e);
              if (uVar28 != 0) {
                piVar30 = (int *)(*(long *)(lVar19 + 0xb0) + 8);
                do {
                  if (*(long *)(piVar30 + -2) == *(long *)PTR_DAT_087a7010) {
                    puVar34 = (undefined8 *)(lVar19 + (long)(*piVar30 + 2) * 0x10 + 0x138);
                    goto LAB_03ecbfa4;
                  }
                  uVar28 = uVar28 - 1;
                  piVar30 = piVar30 + 4;
                } while (uVar28 != 0);
              }
              plVar31 = (long *)0x2;
              puVar34 = (undefined8 *)func_0x03b70e70(plVar17);
LAB_03ecbfa4:
              plVar33 = (long *)(*(code *)*puVar34)(plVar17,puVar34[1]);
            }
            else {
              plVar33 = (long *)0x1;
            }
            if (((uVar14 | uVar15 ^ 0xffffffff) & 1) == 0) {
              return plVar33;
            }
            if ((((uint)plVar33 | uVar14 ^ 1) & 1) == 0) {
              return plVar33;
            }
            if (plVar21 == (long *)0x0) {
              plVar21 = (long *)func_0x03b38d08(*(undefined8 *)PTR_DAT_087949e8);
              func_0x066f6910(plVar21,*(undefined8 *)PTR_DAT_087949e0);
            }
            if (*(int *)(*(long *)puVar5 + 0xe4) == 0) {
              func_0x03b38bec();
            }
            if (cRam0000000008d6d55e == '\0') {
              func_0x03b38a70(PTR_DAT_087a6ec0);
              cRam0000000008d6d55e = '\x01';
            }
            lVar19 = *(long *)puVar5;
            if (*(int *)(lVar19 + 0xe4) == 0) {
              func_0x03b38bec();
              lVar19 = *(long *)puVar5;
            }
            if ((**(long **)(lVar19 + 0xb8) != 0) &&
               (plVar32 = *(long **)(**(long **)(lVar19 + 0xb8) + 0x88), plVar32 != (long *)0x0)) {
              lVar19 = *plVar32;
              uVar28 = (ulong)*(ushort *)(lVar19 + 0x12e);
              if (uVar28 != 0) {
                piVar30 = (int *)(*(long *)(lVar19 + 0xb0) + 8);
                do {
                  if (*(long *)(piVar30 + -2) == *(long *)PTR_DAT_087a7028) {
                    puVar34 = (undefined8 *)(lVar19 + (long)*piVar30 * 0x10 + 0x138);
                    goto LAB_03ecc094;
                  }
                  uVar28 = uVar28 - 1;
                  piVar30 = piVar30 + 4;
                } while (uVar28 != 0);
              }
              plVar31 = (long *)0x0;
              puVar34 = (undefined8 *)func_0x03b70e70(plVar32);
LAB_03ecc094:
              uVar18 = (*(code *)*puVar34)(plVar32,puVar34[1]);
              uVar16 = func_0x03d97850(uVar18,0);
              *(undefined4 *)((long)ppcVar12 + -0x54) = uVar16;
              plVar33 = (long *)func_0x03b38bf4(*(undefined8 *)(PTR_DAT_08794570 + 0x48),
                                                (undefined1 *)((long)ppcVar12 + -0x54));
              puVar7 = PTR_DAT_08799a00;
              if (plVar21 != (long *)0x0) {
                uVar27 = *(undefined8 *)PTR_DAT_08799a00;
                func_0x066f7694(plVar21,*(undefined8 *)PTR_DAT_087a7068);
                plVar31 = plVar33;
                if (cRam0000000008d6d55e == '\0') {
                  func_0x03b38a70(PTR_DAT_087a6ec0);
                  cRam0000000008d6d55e = '\x01';
                  plVar31 = plVar33;
                }
                lVar19 = *(long *)puVar5;
                if (*(int *)(lVar19 + 0xe4) == 0) {
                  func_0x03b38bec();
                  lVar19 = *(long *)puVar5;
                }
                unaff_x23 = (long *)puVar7;
                if ((**(long **)(lVar19 + 0xb8) != 0) &&
                   (plVar32 = *(long **)(**(long **)(lVar19 + 0xb8) + 0x90), plVar32 != (long *)0x0)
                   ) {
                  lVar19 = *plVar32;
                  uVar28 = (ulong)*(ushort *)(lVar19 + 0x12e);
                  if (uVar28 != 0) {
                    piVar30 = (int *)(*(long *)(lVar19 + 0xb0) + 8);
                    do {
                      if (*(long *)(piVar30 + -2) == *(long *)PTR_DAT_087a7018) {
                        puVar34 = (undefined8 *)(lVar19 + (long)(*piVar30 + 2) * 0x10 + 0x138);
                        goto LAB_03ecc188;
                      }
                      uVar28 = uVar28 - 1;
                      piVar30 = piVar30 + 4;
                    } while (uVar28 != 0);
                  }
                  puVar34 = (undefined8 *)func_0x03b70e70(plVar32,*(long *)PTR_DAT_087a7018,2);
LAB_03ecc188:
                  plVar31 = (long *)(*(code *)*puVar34)(plVar32,puVar34[1]);
                  uVar27 = *(undefined8 *)puVar7;
                  func_0x066f7694(plVar21,*(undefined8 *)PTR_DAT_087a7060);
                  if (cRam0000000008d6d55e == '\0') {
                    func_0x03b38a70(PTR_DAT_087a6ec0);
                    cRam0000000008d6d55e = '\x01';
                  }
                  lVar19 = *(long *)puVar5;
                  if (*(int *)(lVar19 + 0xe4) == 0) {
                    func_0x03b38bec();
                    lVar19 = *(long *)puVar5;
                  }
                  if (**(long **)(lVar19 + 0xb8) != 0) {
                    plVar33 = *(long **)(**(long **)(lVar19 + 0xb8) + 0x98);
                    plVar32 = (long *)0x0;
                    if (plVar33 != (long *)0x0) {
                      lVar19 = *plVar33;
                      uVar28 = (ulong)*(ushort *)(lVar19 + 0x12e);
                      if (uVar28 != 0) {
                        piVar30 = (int *)(*(long *)(lVar19 + 0xb0) + 8);
                        do {
                          if (*(long *)(piVar30 + -2) == *(long *)PTR_DAT_087a7008) {
                            puVar34 = (undefined8 *)(lVar19 + (long)(*piVar30 + 1) * 0x10 + 0x138);
                            goto LAB_03ecc24c;
                          }
                          uVar28 = uVar28 - 1;
                          piVar30 = piVar30 + 4;
                        } while (uVar28 != 0);
                      }
                      plVar31 = (long *)0x1;
                      puVar34 = (undefined8 *)func_0x03b70e70(plVar33);
LAB_03ecc24c:
                      plVar32 = (long *)(*(code *)*puVar34)(plVar33,puVar34[1]);
                      uVar28 = func_0x07ffa468(plVar32,0);
                      if ((uVar28 & 1) == 0) {
                        uVar27 = *(undefined8 *)puVar7;
                        func_0x066f7694(plVar21,*(undefined8 *)PTR_DAT_087a7038);
                        plVar31 = plVar32;
                      }
                      plVar32 = (long *)func_0x03b38d08(*(undefined8 *)PTR_DAT_087949e8);
                      func_0x066f6910(plVar32,*(undefined8 *)PTR_DAT_087949e0);
                      puVar7 = PTR_DAT_08794a00;
                      if (plVar32 != (long *)0x0) {
                        func_0x066f76a8(plVar32,*(undefined8 *)PTR_DAT_087a7070,uVar20,
                                        *(undefined8 *)PTR_DAT_08794a00);
                        if (*(int *)(*(long *)puVar5 + 0xe4) == 0) {
                          func_0x03b38bec();
                        }
                        uVar27 = il2cpp_Analytics__CreateAdjustProductEventData(plVar21);
                        plVar31 = (long *)func_0x077a2174(uVar27,0);
                        uVar27 = *(undefined8 *)puVar7;
                        func_0x066f76a8(plVar32,*(undefined8 *)PTR_DAT_087a7030);
                        if (cRam0000000008d6d55e == '\0') {
                          func_0x03b38a70(PTR_DAT_087a6ec0);
                          cRam0000000008d6d55e = '\x01';
                        }
                        lVar19 = *(long *)puVar5;
                        if (*(int *)(lVar19 + 0xe4) == 0) {
                          func_0x03b38bec();
                          lVar19 = *(long *)puVar5;
                        }
                        unaff_x23 = (long *)puVar7;
                        if (**(long **)(lVar19 + 0xb8) != 0) {
                          plVar33 = *(long **)(**(long **)(lVar19 + 0xb8) + 0x10);
                          plVar21 = (long *)0x0;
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
  auVar37 = func_0x03b38d18();
  unaff_x26 = PTR_DAT_087949e8;
  puVar6 = PTR_DAT_087949e0;
  plVar33 = auVar37._0_8_;
  *(undefined8 *)((long)ppcVar12 + -0xc0) = unaff_x29;
  *(code **)((long)ppcVar12 + -0xb8) = il2cpp_Analytics__InAppPurchaseContentApplied;
  *(undefined **)((long)ppcVar12 + -0xb0) = unaff_x28;
  *(undefined **)((long)ppcVar12 + -0xa8) = unaff_x27;
  *(undefined8 *)((long)ppcVar12 + -0xa0) = 0x8d6d000;
  *(undefined **)((long)ppcVar12 + -0x98) = puVar5;
  *(long **)((long)ppcVar12 + -0x90) = plVar17;
  *(long **)((long)ppcVar12 + -0x88) = unaff_x23;
  *(long **)((long)ppcVar12 + -0x80) = plVar32;
  *(long **)((long)ppcVar12 + -0x78) = plVar21;
  *(long **)((long)ppcVar12 + -0x70) = plVar24;
  *(undefined8 *)((long)ppcVar12 + -0x68) = uVar20;
  param_4 = uVar27;
  param_5 = uVar29;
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
  if ((plVar33 == (long *)0x0) ||
     (uVar20 = (**(code **)(*plVar33 + 0x168))(plVar33,*(undefined8 *)(*plVar33 + 0x170)),
     puVar10 = PTR_DAT_087a7078, puVar9 = PTR_DAT_087a6fe8, puVar8 = PTR_DAT_087a6fd8,
     puVar7 = PTR_DAT_087a6f90, puVar6 = PTR_DAT_087a6ec0, puVar5 = PTR_DAT_08794a00,
     unaff_x23 == (long *)0x0)) {
    func_0x03b38d18();
    puVar5 = PTR_DAT_087a6ec0;
    puVar11 = (undefined8 *)((long)ppcVar12 + -0xe0);
    *(code **)((long)ppcVar12 + -0xe0) = il2cpp_Analytics__InAppPurchaseRestored;
    *(undefined8 *)((long)ppcVar12 + -0xd0) = uVar27;
    *(ulong *)((long)ppcVar12 + -200) = uVar29 & 0xffffffff;
    if ((bRam0000000008d6d44b & 1) == 0) {
      func_0x03b38a70(PTR_DAT_087a6ec0);
      func_0x03b38a70(PTR_DAT_087a7080);
      bRam0000000008d6d44b = 1;
    }
    puVar6 = PTR_DAT_087a7080;
    if (*(int *)(*(long *)puVar5 + 0xe4) == 0) {
      func_0x03b38bec();
    }
    uVar20 = *(undefined8 *)puVar6;
    pauVar1 = (undefined1 (*) [16])((long)ppcVar12 + -0xd0);
    plVar21 = (long *)0x0;
    plVar24 = (long *)0x0;
    ppcVar12 = (code **)((long)ppcVar12 + -0xc0);
    pcStack_2f0 = (code *)*puVar11;
    unaff_x25 = (undefined *)0x8d6d000;
    auVar3 = *pauVar1;
  }
  else {
    func_0x066f76a8(unaff_x23,*(undefined8 *)PTR_DAT_087a6f88,uVar20,*(undefined8 *)PTR_DAT_08794a00
                   );
    func_0x066f76a8(unaff_x23,*(undefined8 *)puVar9,auVar37._8_8_,*(undefined8 *)puVar5);
    func_0x066f76a8(unaff_x23,*(undefined8 *)puVar7,plVar31,*(undefined8 *)puVar5);
    param_4 = *(undefined8 *)puVar5;
    func_0x066f76a8(unaff_x23,*(undefined8 *)puVar8,uVar27);
    if (*(int *)(*(long *)puVar6 + 0xe4) == 0) {
      func_0x03b38bec();
    }
    uVar20 = *(undefined8 *)puVar10;
    plVar24 = (long *)(ulong)((uint)uVar29 & 1);
    pauVar1 = (undefined1 (*) [16])((long)ppcVar12 + -0x70);
    plVar31 = *(long **)((long)ppcVar12 + -0x78);
    auVar37._8_8_ = *(undefined8 *)((long)ppcVar12 + -0x80);
    auVar37._0_8_ = *(undefined8 *)((long)ppcVar12 + -0x90);
    puVar34 = (undefined8 *)((long)ppcVar12 + -0x88);
    unaff_x26 = *(undefined **)((long)ppcVar12 + -0xa0);
    puVar23 = (undefined8 *)((long)ppcVar12 + -0x98);
    unaff_x28 = *(undefined **)((long)ppcVar12 + -0xb0);
    unaff_x27 = *(undefined **)((long)ppcVar12 + -0xa8);
    unaff_x29 = *(undefined8 *)((long)ppcVar12 + -0xc0);
    pcStack_2f0 = *(code **)((long)ppcVar12 + -0xb8);
    ppcVar12 = (code **)((long)ppcVar12 + -0x60);
    plVar21 = unaff_x23;
    unaff_x23 = (long *)*puVar34;
    unaff_x25 = (undefined *)*puVar23;
    auVar3 = *pauVar1;
  }
  goto code_r0x03ecbb44;
  while( true ) {
    uVar29 = uVar29 - 1;
    piVar30 = piVar30 + 4;
    if (uVar29 == 0) break;
LAB_07b19e1c:
    if (*(long *)(piVar30 + -2) == *(long *)PTR_DAT_08799b20) {
      puVar34 = (undefined8 *)(lVar19 + (long)(*piVar30 + 7) * 0x10 + 0x138);
      goto LAB_07b19e54;
    }
  }
LAB_07b19e34:
  puVar34 = (undefined8 *)func_0x03b70e70(plVar21,*(long *)PTR_DAT_08799b20,7);
LAB_07b19e54:
                    /* WARNING: Could not recover jumptable at 0x07b19e6c. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  plVar21 = (long *)(*(code *)*puVar34)(plVar21,0,uVar18,puVar34[1]);
  return plVar21;
  while( true ) {
    uVar29 = uVar29 - 1;
    piVar30 = piVar30 + 4;
    if (uVar29 == 0) break;
LAB_07b19f2c:
    if (*(long *)(piVar30 + -2) == *(long *)PTR_DAT_08799b20) {
      puVar34 = (undefined8 *)(lVar19 + (long)(*piVar30 + 8) * 0x10 + 0x138);
      goto LAB_07b19f64;
    }
  }
LAB_07b19f44:
  puVar34 = (undefined8 *)func_0x03b70e70(plVar21,*(long *)PTR_DAT_08799b20,8);
LAB_07b19f64:
                    /* WARNING: Could not recover jumptable at 0x07b19f84. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  plVar21 = (long *)(*(code *)*puVar34)(plVar21,0,auVar38._0_8_,auVar38._8_8_,puVar34[1]);
  return plVar21;
  while( true ) {
    uVar29 = uVar29 - 1;
    piVar30 = piVar30 + 4;
    if (uVar29 == 0) break;
LAB_07b1a044:
    if (*(long *)(piVar30 + -2) == *(long *)PTR_DAT_08799b20) {
      puVar34 = (undefined8 *)(lVar19 + (long)(*piVar30 + 0xe) * 0x10 + 0x138);
      goto LAB_07b1a07c;
    }
  }
LAB_07b1a05c:
  puVar34 = (undefined8 *)func_0x03b70e70(plVar21,*(long *)PTR_DAT_08799b20,0xe);
LAB_07b1a07c:
                    /* WARNING: Could not recover jumptable at 0x07b1a09c. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  plVar21 = (long *)(*(code *)*puVar34)(plVar21,0,auVar37._0_8_,auVar37._8_8_,puVar34[1]);
  return plVar21;
  while( true ) {
    uVar29 = uVar29 - 1;
    piVar30 = piVar30 + 4;
    if (uVar29 == 0) break;
LAB_07b1a160:
    if (*(long *)(piVar30 + -2) == *(long *)PTR_DAT_08799d60) {
      puVar34 = (undefined8 *)(lVar19 + (long)*piVar30 * 0x10 + 0x138);
      goto LAB_07b1a194;
    }
  }
LAB_07b1a178:
  puVar34 = (undefined8 *)func_0x03b70e70(plVar21,*(long *)PTR_DAT_08799d60,0);
LAB_07b1a194:
                    /* WARNING: Could not recover jumptable at 0x07b1a1b8. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  plVar21 = (long *)(*(code *)*puVar34)(plVar21,0,auVar38._0_8_,auVar38._8_8_,uVar26,puVar34[1]);
  return plVar21;
  while( true ) {
    uVar29 = uVar29 - 1;
    piVar30 = piVar30 + 4;
    if (uVar29 == 0) break;
LAB_07b1a278:
    if (*(long *)(piVar30 + -2) == *(long *)PTR_DAT_08799b20) {
      puVar34 = (undefined8 *)(lVar19 + (long)(*piVar30 + 8) * 0x10 + 0x138);
      goto LAB_07b1a2b0;
    }
  }
LAB_07b1a290:
  puVar34 = (undefined8 *)func_0x03b70e70(plVar21,*(long *)PTR_DAT_08799b20,8);
LAB_07b1a2b0:
                    /* WARNING: Could not recover jumptable at 0x07b1a2d0. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  plVar21 = (long *)(*(code *)*puVar34)(plVar21,2,auVar37._0_8_,auVar37._8_8_,puVar34[1]);
  return plVar21;
  while( true ) {
    uVar29 = uVar29 - 1;
    piVar30 = piVar30 + 4;
    if (uVar29 == 0) break;
LAB_07b1a390:
    if (*(long *)(piVar30 + -2) == *(long *)PTR_DAT_08799b20) {
      puVar34 = (undefined8 *)(lVar19 + (long)(*piVar30 + 0xe) * 0x10 + 0x138);
      goto LAB_07b1a3c8;
    }
  }
LAB_07b1a3a8:
  puVar34 = (undefined8 *)func_0x03b70e70(plVar21,*(long *)PTR_DAT_08799b20,0xe);
LAB_07b1a3c8:
                    /* WARNING: Could not recover jumptable at 0x07b1a3e8. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  plVar21 = (long *)(*(code *)*puVar34)(plVar21,2,auVar38._0_8_,auVar38._8_8_,puVar34[1]);
  return plVar21;
  while( true ) {
    uVar29 = uVar29 - 1;
    piVar30 = piVar30 + 4;
    if (uVar29 == 0) break;
LAB_07b1a4ac:
    if (*(long *)(piVar30 + -2) == *(long *)PTR_DAT_08799d60) {
      puVar34 = (undefined8 *)(lVar19 + (long)*piVar30 * 0x10 + 0x138);
      goto LAB_07b1a4e0;
    }
  }
LAB_07b1a4c4:
  puVar34 = (undefined8 *)func_0x03b70e70(plVar21,*(long *)PTR_DAT_08799d60,0);
LAB_07b1a4e0:
                    /* WARNING: Could not recover jumptable at 0x07b1a504. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  plVar21 = (long *)(*(code *)*puVar34)(plVar21,2,auVar37._0_8_,auVar37._8_8_,uVar20,puVar34[1]);
  return plVar21;
  while( true ) {
    uVar29 = uVar29 - 1;
    piVar30 = piVar30 + 4;
    if (uVar29 == 0) break;
LAB_07b1a5e4:
    if (*(long *)(piVar30 + -2) == *(long *)PTR_DAT_08799b20) {
      puVar34 = (undefined8 *)(lVar19 + (long)(*piVar30 + 7) * 0x10 + 0x138);
      goto LAB_07b1a61c;
    }
  }
LAB_07b1a5fc:
  puVar34 = (undefined8 *)func_0x03b70e70(plVar21,*(long *)PTR_DAT_08799b20,7);
LAB_07b1a61c:
                    /* WARNING: Could not recover jumptable at 0x07b1a634. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  plVar21 = (long *)(*(code *)*puVar34)(plVar21,1,uVar20,puVar34[1]);
  return plVar21;
  while( true ) {
    uVar29 = uVar29 - 1;
    piVar30 = piVar30 + 4;
    if (uVar29 == 0) break;
LAB_07b1a700:
    if (*(long *)(piVar30 + -2) == *(long *)PTR_DAT_08799b20) {
      puVar34 = (undefined8 *)(lVar19 + (long)(*piVar30 + 7) * 0x10 + 0x138);
      goto LAB_07b1a738;
    }
  }
LAB_07b1a718:
  puVar34 = (undefined8 *)func_0x03b70e70(plVar21,*(long *)PTR_DAT_08799b20,7);
LAB_07b1a738:
                    /* WARNING: Could not recover jumptable at 0x07b1a750. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  plVar21 = (long *)(*(code *)*puVar34)(plVar21,1,auVar38._8_8_,puVar34[1]);
  return plVar21;
  while( true ) {
    uVar29 = uVar29 - 1;
    piVar30 = piVar30 + 4;
    if (uVar29 == 0) break;
LAB_07b1a828:
    if (*(long *)(piVar30 + -2) == *(long *)PTR_DAT_08799b20) {
      puVar34 = (undefined8 *)(lVar19 + (long)(*piVar30 + 0xe) * 0x10 + 0x138);
      goto LAB_07b1a860;
    }
  }
LAB_07b1a840:
  puVar34 = (undefined8 *)func_0x03b70e70(plVar21,*(long *)PTR_DAT_08799b20,0xe);
LAB_07b1a860:
                    /* WARNING: Could not recover jumptable at 0x07b1a880. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  plVar21 = (long *)(*(code *)*puVar34)(plVar21,1,auVar37._8_8_,uVar27,puVar34[1]);
  return plVar21;
  while( true ) {
    uVar29 = uVar29 - 1;
    piVar30 = piVar30 + 4;
    if (uVar29 == 0) break;
LAB_07b1a938:
    if (*(long *)(piVar30 + -2) == *(long *)PTR_DAT_08799b20) {
      puVar34 = (undefined8 *)(lVar19 + (long)(*piVar30 + 7) * 0x10 + 0x138);
      goto LAB_07b1a970;
    }
  }
LAB_07b1a950:
  puVar34 = (undefined8 *)func_0x03b70e70(plVar21,*(long *)PTR_DAT_08799b20,7);
LAB_07b1a970:
                    /* WARNING: Could not recover jumptable at 0x07b1a988. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  plVar21 = (long *)(*(code *)*puVar34)(plVar21,1,uVar20,puVar34[1]);
  return plVar21;
  while( true ) {
    uVar29 = uVar29 - 1;
    piVar30 = piVar30 + 4;
    if (uVar29 == 0) break;
LAB_07b1aa48:
    if (*(long *)(piVar30 + -2) == *(long *)PTR_DAT_08799b20) {
      puVar34 = (undefined8 *)(lVar19 + (long)(*piVar30 + 0xe) * 0x10 + 0x138);
      goto LAB_07b1aa80;
    }
  }
LAB_07b1aa60:
  puVar34 = (undefined8 *)func_0x03b70e70(plVar21,*(long *)PTR_DAT_08799b20,0xe);
LAB_07b1aa80:
                    /* WARNING: Could not recover jumptable at 0x07b1aaa0. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  plVar21 = (long *)(*(code *)*puVar34)(plVar21,1,auVar38._0_8_,auVar38._8_8_,puVar34[1]);
  return plVar21;
code_r0x03ecc350:
  lVar19 = *plVar33;
  uVar29 = (ulong)*(ushort *)(lVar19 + 0x12e);
  if (uVar29 != 0) {
    piVar30 = (int *)(*(long *)(lVar19 + 0xb0) + 8);
    do {
      if (*(long *)(piVar30 + -2) == *(long *)puVar6) {
        puVar34 = (undefined8 *)(lVar19 + (long)(*piVar30 + 8) * 0x10 + 0x138);
        goto LAB_03ecc3a0;
      }
      uVar29 = uVar29 - 1;
      piVar30 = piVar30 + 4;
    } while (uVar29 != 0);
  }
  puVar34 = (undefined8 *)func_0x03b70e70(plVar33,*(long *)puVar6,8);
LAB_03ecc3a0:
  uVar29 = (*(code *)*puVar34)(plVar33,puVar34[1]);
  if ((uVar29 & 1) != 0) {
    lVar19 = *(long *)puVar5;
    if (*(int *)(lVar19 + 0xe4) == 0) {
      func_0x03b38bec();
      lVar19 = *(long *)puVar5;
    }
    func_0x066f76a8(plVar32,*(undefined8 *)PTR_DAT_087a7058,
                    *(undefined8 *)(*(long *)(lVar19 + 0xb8) + 8),*(undefined8 *)puVar7);
  }
  if ((int)plVar24 == 0) {
    if (*(int *)(*(long *)PTR_DAT_087a6ff8 + 0xe4) == 0) {
      func_0x03b38bec();
    }
    func_0x045176a0(plVar32,0);
  }
  if (*(int *)(*(long *)puVar5 + 0xe4) == 0) {
    func_0x03b38bec();
  }
  plVar21 = (long *)il2cpp_Analytics__AdjustDebugEvent
                              (*(undefined8 *)PTR_DAT_087a7040,uVar20,plVar24,plVar32);
  return plVar21;
}


