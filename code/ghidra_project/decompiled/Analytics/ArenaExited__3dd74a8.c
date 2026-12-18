// Analytics::ArenaExited
// ELF VA: 0x3dd74a8  (Ghidra address 0x3ed74a8, image base 0x100000)
// exported by scripts/ghidra/ExportGameplayDecomp.java (Ghidra headless)

void il2cpp_Analytics__ArenaExited
               (undefined4 param_1,undefined8 param_2,undefined4 param_3,undefined8 param_4,
               undefined8 param_5,ulong param_6)

{
  undefined1 (*pauVar1) [16];
  undefined8 *puVar2;
  undefined1 auVar3 [16];
  undefined *puVar4;
  undefined *puVar5;
  undefined *puVar6;
  undefined8 *puVar7;
  code **ppcVar8;
  uint uVar9;
  uint uVar10;
  uint uVar11;
  undefined4 uVar12;
  undefined8 *puVar13;
  long *plVar14;
  undefined8 uVar15;
  long lVar16;
  undefined8 uVar17;
  undefined *puVar18;
  undefined8 uVar19;
  undefined *puVar20;
  undefined8 uVar21;
  undefined8 extraout_x1;
  undefined8 extraout_x1_00;
  undefined8 uVar22;
  undefined *puVar23;
  ulong uVar24;
  int *piVar25;
  ulong uVar26;
  undefined *puVar27;
  long *plVar28;
  long *plVar29;
  undefined *puVar30;
  undefined8 unaff_x25;
  undefined *unaff_x26;
  undefined *unaff_x27;
  undefined *unaff_x28;
  undefined8 unaff_x29;
  undefined1 auVar31 [12];
  undefined1 auVar32 [16];
  undefined1 auVar33 [16];
  code *pcStack_2d0;
  code *apcStack_2b0 [2];
  undefined *puStack_2a0;
  undefined *puStack_298;
  undefined1 auStack_290 [16];
  code *pcStack_280;
  undefined *puStack_258;
  code *apcStack_240 [2];
  undefined *puStack_230;
  undefined *puStack_228;
  undefined *puStack_220;
  long lStack_218;
  code *pcStack_210;
  undefined1 auStack_204 [4];
  undefined8 uStack_200;
  ulong uStack_1f8;
  undefined *puStack_1f0;
  long lStack_1e8;
  code *pcStack_1e0;
  undefined1 auStack_1d4 [4];
  undefined8 uStack_1d0;
  ulong uStack_1c8;
  undefined *puStack_1c0;
  long lStack_1b8;
  code *pcStack_1b0;
  undefined1 auStack_1a4 [4];
  undefined *puStack_1a0;
  undefined8 uStack_198;
  undefined *puStack_190;
  undefined8 uStack_188;
  code *pcStack_180;
  undefined *puStack_170;
  undefined *puStack_168;
  undefined8 uStack_160;
  ulong uStack_158;
  undefined1 auStack_150 [8];
  undefined8 uStack_148;
  undefined8 uStack_140;
  undefined4 uStack_138;
  code *pcStack_130;
  undefined8 uStack_d8;
  undefined8 uStack_d0;
  undefined4 uStack_c8;
  code *pcStack_c0;
  undefined4 uStack_68;
  undefined4 uStack_64;
  
  plVar14 = (long *)PTR_DAT_087949e8;
  puVar30 = PTR_DAT_087949e0;
  if ((bRam0000000008d6d4a4 & 1) == 0) {
    func_0x03b38a70(PTR_DAT_087a6ec0);
    func_0x03b38a70(PTR_DAT_08794a00);
    func_0x03b38a70(PTR_DAT_087949e0);
    func_0x03b38a70(PTR_DAT_087949e8);
    func_0x03b38a70(PTR_DAT_087a77f0);
    func_0x03b38a70(PTR_DAT_087a7820);
    func_0x03b38a70(PTR_DAT_087a7818);
    func_0x03b38a70(PTR_DAT_087a77e8);
    func_0x03b38a70(PTR_DAT_087a70f8);
    bRam0000000008d6d4a4 = 1;
  }
  lVar16 = func_0x03b38d08(*plVar14);
  func_0x066f6910(lVar16,*(undefined8 *)puVar30);
  puVar4 = PTR_DAT_087a7820;
  puVar23 = PTR_DAT_087a7818;
  puVar20 = PTR_DAT_087a77f0;
  puVar27 = PTR_DAT_087a70f8;
  puVar5 = PTR_DAT_087a6ec0;
  puVar30 = PTR_DAT_08794a00;
  if (lVar16 != 0) {
    func_0x066f76a8(lVar16,*(undefined8 *)PTR_DAT_087a77e8,param_2,*(undefined8 *)PTR_DAT_08794a00);
    puVar18 = PTR_DAT_08794570;
    uStack_64 = param_3;
    uVar17 = func_0x03b38bf4(*(undefined8 *)(PTR_DAT_08794570 + 0x48),&uStack_64);
    func_0x066f76a8(lVar16,*(undefined8 *)puVar20,uVar17,*(undefined8 *)puVar30);
    uStack_68 = param_1;
    uVar17 = func_0x03b38bf4(*(undefined8 *)(puVar18 + 0x78),&uStack_68);
    func_0x066f76a8(lVar16,*(undefined8 *)puVar23,uVar17,*(undefined8 *)puVar30);
    func_0x066f76a8(lVar16,*(undefined8 *)puVar27,param_4,*(undefined8 *)puVar30);
    if (*(int *)(*(long *)puVar5 + 0xe4) == 0) {
      func_0x03b38bec();
    }
    il2cpp_Analytics__AdjustProductEvent(*(undefined8 *)puVar4,lVar16,0);
    return;
  }
  auVar31 = func_0x03b38d18();
  puVar5 = PTR_DAT_087949e8;
  puVar30 = PTR_DAT_087949e0;
  pcStack_c0 = il2cpp_Analytics__OfferShown;
  if ((bRam0000000008d6d4a5 & 1) == 0) {
    func_0x03b38a70(PTR_DAT_087a6ec0);
    func_0x03b38a70(PTR_DAT_08794a00);
    func_0x03b38a70(PTR_DAT_087949e0);
    func_0x03b38a70(PTR_DAT_087949e8);
    func_0x03b38a70(PTR_DAT_087a7828);
    func_0x03b38a70(PTR_DAT_087a7830);
    func_0x03b38a70(PTR_DAT_087a7410);
    func_0x03b38a70(PTR_DAT_087a70f8);
    bRam0000000008d6d4a5 = 1;
  }
  lVar16 = func_0x03b38d08(*(undefined8 *)puVar5);
  func_0x066f6910(lVar16,*(undefined8 *)puVar30);
  puVar23 = PTR_DAT_087a7830;
  puVar20 = PTR_DAT_087a7828;
  puVar27 = PTR_DAT_087a70f8;
  puVar5 = PTR_DAT_087a6ec0;
  puVar30 = PTR_DAT_08794a00;
  if (lVar16 != 0) {
    func_0x066f76a8(lVar16,*(undefined8 *)PTR_DAT_087a7410,auVar31._0_8_,
                    *(undefined8 *)PTR_DAT_08794a00);
    uStack_d8 = *(undefined8 *)puVar20;
    uStack_d0 = 0xffffffffffffffff;
    uStack_c8 = auVar31._8_4_;
    uVar17 = func_0x081ade54(&uStack_d8,0);
    func_0x066f76a8(lVar16,*(undefined8 *)puVar27,uVar17,*(undefined8 *)puVar30);
    if (*(int *)(*(long *)puVar5 + 0xe4) == 0) {
      func_0x03b38bec();
    }
    il2cpp_Analytics__AdjustProductEvent(*(undefined8 *)puVar23,lVar16,0);
    return;
  }
  auVar32 = func_0x03b38d18();
  puVar5 = PTR_DAT_087949e8;
  puVar30 = PTR_DAT_087949e0;
  uVar17 = auVar32._0_8_;
  pcStack_130 = il2cpp_Analytics__OfferClosed;
  uVar26 = auVar32._8_8_ & 0xffffffff;
  if ((bRam0000000008d6d4a6 & 1) == 0) {
    func_0x03b38a70(PTR_DAT_087a6ec0);
    func_0x03b38a70(PTR_DAT_08794a00);
    func_0x03b38a70(PTR_DAT_087949e0);
    func_0x03b38a70(PTR_DAT_087949e8);
    func_0x03b38a70(PTR_DAT_087a7828);
    func_0x03b38a70(PTR_DAT_087a7410);
    func_0x03b38a70(PTR_DAT_087a7838);
    func_0x03b38a70(PTR_DAT_087a70f8);
    bRam0000000008d6d4a6 = 1;
  }
  puVar18 = (undefined *)func_0x03b38d08(*(undefined8 *)puVar5);
  func_0x066f6910(puVar18,*(undefined8 *)puVar30);
  puVar4 = PTR_DAT_087a7838;
  puVar23 = PTR_DAT_087a7828;
  puVar20 = PTR_DAT_087a70f8;
  puVar27 = PTR_DAT_087a6ec0;
  puVar30 = PTR_DAT_08794a00;
  if (puVar18 != (undefined *)0x0) {
    func_0x066f76a8(puVar18,*(undefined8 *)PTR_DAT_087a7410,uVar17,*(undefined8 *)PTR_DAT_08794a00);
    uStack_148 = *(undefined8 *)puVar23;
    uStack_138 = auVar32._8_4_;
    uStack_140 = 0xffffffffffffffff;
    uVar17 = func_0x081ade54(&uStack_148,0);
    func_0x066f76a8(puVar18,*(undefined8 *)puVar20,uVar17,*(undefined8 *)puVar30);
    if (*(int *)(*(long *)puVar27 + 0xe4) == 0) {
      func_0x03b38bec();
    }
    il2cpp_Analytics__AdjustProductEvent(*(undefined8 *)puVar4,puVar18,0);
    return;
  }
  uVar19 = func_0x03b38d18();
  puVar27 = PTR_DAT_087949e8;
  puVar30 = PTR_DAT_087949e0;
  pcStack_180 = il2cpp_Analytics__ScreenOpenedRevive;
  puStack_170 = (undefined *)0x8d6d000;
  puStack_168 = puVar18;
  uStack_160 = uVar17;
  uStack_158 = uVar26;
  if ((bRam0000000008d6d4a7 & 1) == 0) {
    func_0x03b38a70(PTR_DAT_087a6ec0);
    func_0x03b38a70(PTR_DAT_08794a00);
    func_0x03b38a70(PTR_DAT_087949e0);
    func_0x03b38a70(PTR_DAT_087949e8);
    func_0x03b38a70(PTR_DAT_087a7840);
    func_0x03b38a70(PTR_DAT_087a7248);
    bRam0000000008d6d4a7 = 1;
  }
  puVar20 = (undefined *)func_0x03b38d08(*(undefined8 *)puVar27);
  func_0x066f6910(puVar20,*(undefined8 *)puVar30);
  puVar4 = PTR_DAT_087a7840;
  puVar23 = PTR_DAT_087a6ec0;
  puVar30 = puVar5;
  if (puVar20 == (undefined *)0x0) {
    uVar9 = func_0x03b38d18();
    puVar4 = PTR_DAT_087949e8;
    puVar23 = PTR_DAT_087949e0;
    pcStack_1b0 = il2cpp_Analytics__HeroesPartyToggled;
    puStack_1a0 = puVar27;
    uStack_198 = 0x8d6d000;
    puStack_190 = puVar20;
    uStack_188 = uVar19;
    if ((bRam0000000008d6d4a8 & 1) == 0) {
      func_0x03b38a70(PTR_DAT_087a6ec0);
      func_0x03b38a70(PTR_DAT_08794a00);
      func_0x03b38a70(PTR_DAT_087949e0);
      func_0x03b38a70(PTR_DAT_087949e8);
      func_0x03b38a70(PTR_DAT_087a7848);
      func_0x03b38a70(PTR_DAT_087a7850);
      bRam0000000008d6d4a8 = 1;
    }
    uVar9 = uVar9 & 1;
    lVar16 = func_0x03b38d08(*(undefined8 *)puVar4);
    func_0x066f6910(lVar16,*(undefined8 *)puVar23);
    auStack_1a4[0] = (undefined1)uVar9;
    uVar17 = func_0x03b38bf4(*(undefined8 *)(PTR_DAT_08794570 + 0x28),auStack_1a4);
    puVar20 = PTR_DAT_087a7850;
    puVar27 = PTR_DAT_087a6ec0;
    if (lVar16 != 0) {
      func_0x066f76a8(lVar16,*(undefined8 *)PTR_DAT_087a7848,uVar17,*(undefined8 *)PTR_DAT_08794a00)
      ;
      if (*(int *)(*(long *)puVar27 + 0xe4) == 0) {
        func_0x03b38bec();
      }
      il2cpp_Analytics__AdjustProductEvent(*(undefined8 *)puVar20,lVar16,0);
      return;
    }
    uVar10 = func_0x03b38d18();
    puVar20 = PTR_DAT_087949e8;
    puVar27 = PTR_DAT_087949e0;
    pcStack_1e0 = il2cpp_Analytics__HudVisibleToggled;
    uStack_1d0 = 0x8d6d000;
    puStack_1c0 = puVar23;
    uStack_1c8 = (ulong)uVar9;
    lStack_1b8 = lVar16;
    if ((bRam0000000008d6d4a9 & 1) == 0) {
      func_0x03b38a70(PTR_DAT_087a6ec0);
      func_0x03b38a70(PTR_DAT_08794a00);
      func_0x03b38a70(PTR_DAT_087949e0);
      func_0x03b38a70(PTR_DAT_087949e8);
      func_0x03b38a70(PTR_DAT_087a7848);
      func_0x03b38a70(PTR_DAT_087a7858);
      bRam0000000008d6d4a9 = 1;
    }
    uVar10 = uVar10 & 1;
    lVar16 = func_0x03b38d08(*(undefined8 *)puVar20);
    func_0x066f6910(lVar16,*(undefined8 *)puVar27);
    auStack_1d4[0] = (undefined1)uVar10;
    uVar17 = func_0x03b38bf4(*(undefined8 *)(PTR_DAT_08794570 + 0x28),auStack_1d4);
    puVar23 = PTR_DAT_087a7858;
    puVar20 = PTR_DAT_087a6ec0;
    if (lVar16 != 0) {
      func_0x066f76a8(lVar16,*(undefined8 *)PTR_DAT_087a7848,uVar17,*(undefined8 *)PTR_DAT_08794a00)
      ;
      if (*(int *)(*(long *)puVar20 + 0xe4) == 0) {
        func_0x03b38bec();
      }
      il2cpp_Analytics__AdjustProductEvent(*(undefined8 *)puVar23,lVar16,0);
      return;
    }
    uVar9 = func_0x03b38d18();
    puVar23 = PTR_DAT_087949e8;
    puVar20 = PTR_DAT_087949e0;
    pcStack_210 = il2cpp_Analytics__FirstPersonCameraToggled;
    uStack_200 = 0x8d6d000;
    puStack_1f0 = puVar27;
    uStack_1f8 = (ulong)uVar10;
    lStack_1e8 = lVar16;
    if ((bRam0000000008d6d4aa & 1) == 0) {
      func_0x03b38a70(PTR_DAT_087a6ec0);
      func_0x03b38a70(PTR_DAT_08794a00);
      func_0x03b38a70(PTR_DAT_087949e0);
      func_0x03b38a70(PTR_DAT_087949e8);
      func_0x03b38a70(PTR_DAT_087a7860);
      func_0x03b38a70(PTR_DAT_087a7848);
      bRam0000000008d6d4aa = 1;
    }
    uVar9 = uVar9 & 1;
    lVar16 = func_0x03b38d08(*(undefined8 *)puVar23);
    func_0x066f6910(lVar16,*(undefined8 *)puVar20);
    auStack_204[0] = (undefined1)uVar9;
    uVar17 = func_0x03b38bf4(*(undefined8 *)(PTR_DAT_08794570 + 0x28),auStack_204);
    puVar23 = PTR_DAT_087a7860;
    puVar27 = PTR_DAT_087a6ec0;
    if (lVar16 != 0) {
      func_0x066f76a8(lVar16,*(undefined8 *)PTR_DAT_087a7848,uVar17,*(undefined8 *)PTR_DAT_08794a00)
      ;
      if (*(int *)(*(long *)puVar27 + 0xe4) == 0) {
        func_0x03b38bec();
      }
      il2cpp_Analytics__AdjustProductEvent(*(undefined8 *)puVar23,lVar16,0);
      return;
    }
    uVar26 = func_0x03b38d18();
    puVar27 = PTR_DAT_087949e8;
    puVar23 = PTR_DAT_087949e0;
    apcStack_240[0] = il2cpp_Analytics__TowerEnter;
    puStack_230 = (undefined *)0x8d6d000;
    puStack_220 = puVar20;
    puStack_228 = (undefined *)(ulong)uVar9;
    lStack_218 = lVar16;
    if ((bRam0000000008d6d4ab & 1) == 0) {
      func_0x03b38a70(PTR_DAT_087a6ec0);
      func_0x03b38a70(PTR_DAT_08794a00);
      func_0x03b38a70(PTR_DAT_087949e0);
      func_0x03b38a70(PTR_DAT_087949e8);
      func_0x03b38a70(PTR_DAT_087a7868);
      func_0x03b38a70(PTR_DAT_087a70b8);
      bRam0000000008d6d4ab = 1;
    }
    puVar20 = (undefined *)func_0x03b38d08(*(undefined8 *)puVar27);
    func_0x066f6910(puVar20,*(undefined8 *)puVar23);
    puVar4 = PTR_DAT_087a7868;
    puVar23 = PTR_DAT_087a6ec0;
    if (puVar20 == (undefined *)0x0) {
      auVar32 = func_0x03b38d18();
      puVar30 = PTR_DAT_087949e8;
      puVar23 = PTR_DAT_087949e0;
      pcStack_280 = il2cpp_Analytics__TowerExit;
      puStack_258 = (undefined *)0x8d6d000;
      if ((bRam0000000008d6d4ac & 1) == 0) {
        func_0x03b38a70(PTR_DAT_087a6ec0);
        func_0x03b38a70(PTR_DAT_08794a00);
        func_0x03b38a70(PTR_DAT_087949e0);
        func_0x03b38a70(PTR_DAT_087949e8);
        func_0x03b38a70(PTR_DAT_087a7870);
        func_0x03b38a70(PTR_DAT_087a7878);
        func_0x03b38a70(PTR_DAT_087a70b8);
        bRam0000000008d6d4ac = 1;
      }
      puVar20 = (undefined *)func_0x03b38d08(*(undefined8 *)puVar30);
      func_0x066f6910(puVar20,*(undefined8 *)puVar23);
      puVar6 = PTR_DAT_087a7878;
      puVar18 = PTR_DAT_087a7870;
      puVar4 = PTR_DAT_087a6ec0;
      puVar23 = PTR_DAT_08794a00;
      if (puVar20 == (undefined *)0x0) {
        uVar26 = func_0x03b38d18();
        puVar27 = PTR_DAT_087949e8;
        puVar5 = PTR_DAT_087949e0;
        apcStack_2b0[0] = il2cpp_Analytics__InteractionActionsInvoke;
        puStack_2a0 = (undefined *)0x8d6d000;
        puStack_258 = (undefined *)0x8d6d000;
        puStack_298 = puVar20;
        auStack_290 = auVar32;
        if ((bRam0000000008d6d4ad & 1) == 0) {
          func_0x03b38a70(PTR_DAT_087a6ec0);
          func_0x03b38a70(PTR_DAT_08794a00);
          func_0x03b38a70(PTR_DAT_087949e0);
          func_0x03b38a70(PTR_DAT_087949e8);
          func_0x03b38a70(PTR_DAT_087960a8);
          func_0x03b38a70(PTR_DAT_087a7880);
          bRam0000000008d6d4ad = 1;
        }
        puVar20 = (undefined *)func_0x03b38d08(*(undefined8 *)puVar27);
        func_0x066f6910(puVar20,*(undefined8 *)puVar5);
        puVar23 = PTR_DAT_087a7880;
        puVar5 = PTR_DAT_087a6ec0;
        if (puVar20 == (undefined *)0x0) {
          func_0x03b38d18();
          puVar5 = PTR_DAT_087a6ec0;
          pcStack_2d0 = il2cpp_Analytics__SurfingEnter;
          if ((bRam0000000008d6d4ae & 1) == 0) {
            func_0x03b38a70(PTR_DAT_087a6ec0);
            func_0x03b38a70(PTR_DAT_087a7888);
            bRam0000000008d6d4ae = 1;
          }
          puVar20 = PTR_DAT_087a7888;
          if (*(int *)(*(long *)puVar5 + 0xe4) == 0) {
            func_0x03b38bec();
          }
          uVar17 = *(undefined8 *)puVar20;
          puVar20 = (undefined *)0x0;
          puVar23 = (undefined *)0x0;
          ppcVar8 = apcStack_2b0;
          auVar33._8_8_ = 0;
          auVar33._0_8_ = uVar26;
          auVar32 = auVar33 << 0x40;
        }
        else {
          param_5 = *(undefined8 *)PTR_DAT_08794a00;
          func_0x066f76a8(puVar20,*(undefined8 *)PTR_DAT_087960a8,uVar26);
          if (*(int *)(*(long *)puVar5 + 0xe4) == 0) {
            func_0x03b38bec();
          }
          uVar17 = *(undefined8 *)puVar23;
          puVar23 = (undefined *)0x0;
          ppcVar8 = &pcStack_280;
          puStack_258 = puStack_298;
          puVar27 = puStack_2a0;
          pcStack_2d0 = apcStack_2b0[0];
          auVar32 = auStack_290;
        }
      }
      else {
        func_0x066f76a8(puVar20,*(undefined8 *)PTR_DAT_087a70b8,auVar32._0_8_,
                        *(undefined8 *)PTR_DAT_08794a00);
        param_5 = *(undefined8 *)puVar23;
        func_0x066f76a8(puVar20,*(undefined8 *)puVar6,auVar32._8_8_);
        if (*(int *)(*(long *)puVar4 + 0xe4) == 0) {
          func_0x03b38bec();
        }
        uVar17 = *(undefined8 *)puVar18;
        puVar23 = (undefined *)0x0;
        ppcVar8 = apcStack_240;
        auVar3._8_8_ = 0;
        auVar3._0_8_ = uVar26;
        puVar30 = puVar5;
        pcStack_2d0 = pcStack_280;
        auVar32 = auVar3 << 0x40;
      }
    }
    else {
      param_5 = *(undefined8 *)PTR_DAT_08794a00;
      func_0x066f76a8(puVar20,*(undefined8 *)PTR_DAT_087a70b8,uVar26);
      if (*(int *)(*(long *)puVar23 + 0xe4) == 0) {
        func_0x03b38bec();
      }
      auVar32._8_8_ = lStack_218;
      auVar32._0_8_ = puStack_220;
      uVar17 = *(undefined8 *)puVar4;
      puVar23 = (undefined *)0x0;
      ppcVar8 = &pcStack_210;
      puStack_258 = puStack_228;
      puVar27 = puStack_230;
      pcStack_2d0 = apcStack_240[0];
    }
  }
  else {
    param_5 = *(undefined8 *)PTR_DAT_08794a00;
    func_0x066f76a8(puVar20,*(undefined8 *)PTR_DAT_087a7248,uVar19);
    if (*(int *)(*(long *)puVar23 + 0xe4) == 0) {
      func_0x03b38bec();
    }
    auVar32._8_8_ = uStack_158;
    auVar32._0_8_ = uStack_160;
    uVar17 = *(undefined8 *)puVar4;
    puVar23 = (undefined *)0x0;
    ppcVar8 = (code **)auStack_150;
    puStack_258 = puStack_168;
    puVar27 = puStack_170;
    pcStack_2d0 = pcStack_180;
  }
code_r0x03ecbb44:
  puVar5 = PTR_DAT_087a6ec0;
  *(code **)((long)ppcVar8 + -0x60) = pcStack_2d0;
  *(undefined **)((long)ppcVar8 + -0x50) = unaff_x28;
  *(undefined **)((long)ppcVar8 + -0x48) = unaff_x27;
  *(undefined **)((long)ppcVar8 + -0x40) = unaff_x26;
  *(undefined8 *)((long)ppcVar8 + -0x38) = unaff_x25;
  *(long **)((long)ppcVar8 + -0x30) = plVar14;
  *(undefined **)((long)ppcVar8 + -0x28) = puVar30;
  *(undefined **)((long)ppcVar8 + -0x20) = puVar27;
  *(undefined **)((long)ppcVar8 + -0x18) = puStack_258;
  *(undefined1 (*) [16])((long)ppcVar8 + -0x10) = auVar32;
  plVar28 = (long *)0x8d6d000;
  puStack_258 = puVar23;
  uVar19 = param_5;
  uVar26 = param_6;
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
    uVar19 = param_5;
    uVar26 = param_6;
  }
  if (*(int *)(*(long *)puVar5 + 0xe4) == 0) {
    func_0x03b38bec();
  }
  if (cRam0000000008d6d55e == '\0') {
    func_0x03b38a70(PTR_DAT_087a6ec0);
    cRam0000000008d6d55e = '\x01';
  }
  lVar16 = *(long *)puVar5;
  if (*(int *)(lVar16 + 0xe4) == 0) {
    func_0x03b38bec();
    lVar16 = *(long *)puVar5;
  }
  if (**(long **)(lVar16 + 0xb8) == 0) {
    uVar22 = *(undefined8 *)PTR_DAT_087a7048;
    uVar15 = func_0x07ffaf68(*(undefined8 *)PTR_DAT_087a7050,uVar17,uVar22,0);
    puVar30 = PTR_DAT_08794310;
    uVar17 = *(undefined8 *)((long)ppcVar8 + -0x20);
    uVar19 = *(undefined8 *)((long)ppcVar8 + -0x28);
    *(undefined8 *)((long)ppcVar8 + -0x20) = *(undefined8 *)((long)ppcVar8 + -0x60);
    *(undefined8 *)((long)ppcVar8 + -0x18) = *(undefined8 *)((long)ppcVar8 + -0x18);
    *(undefined8 *)((long)ppcVar8 + -0x10) = *(undefined8 *)((long)ppcVar8 + -0x10);
    *(undefined8 *)((long)ppcVar8 + -8) = *(undefined8 *)((long)ppcVar8 + -8);
    if ((bRam0000000008d6c43c & 1) == 0) {
      func_0x03b38a70(PTR_DAT_08794310,0);
      bRam0000000008d6c43c = 1;
    }
    if (*(int *)(*(long *)puVar30 + 0xe4) == 0) {
      func_0x03b38bec();
    }
    puVar30 = PTR_DAT_08794310;
    uVar21 = 0;
    *(undefined8 *)((long)ppcVar8 + -0x20) = *(undefined8 *)((long)ppcVar8 + -0x20);
    *(undefined8 *)((long)ppcVar8 + -0x18) = *(undefined8 *)((long)ppcVar8 + -0x18);
    *(undefined8 *)((long)ppcVar8 + -0x10) = *(undefined8 *)((long)ppcVar8 + -0x10);
    *(undefined8 *)((long)ppcVar8 + -8) = *(undefined8 *)((long)ppcVar8 + -8);
    if ((bRam0000000008d816d5 & 1) == 0) {
      func_0x03b38a70(PTR_DAT_08794310,0);
      func_0x03b38a70(PTR_DAT_08799b20);
      bRam0000000008d816d5 = 1;
      uVar21 = extraout_x1;
    }
    if (*(int *)(*(long *)puVar30 + 0xe4) == 0) {
      func_0x03b38bec();
      uVar21 = extraout_x1_00;
    }
    if (cRam0000000008d6bada == '\0') {
      func_0x03b38a70(PTR_DAT_08794310,uVar21);
      cRam0000000008d6bada = '\x01';
    }
    lVar16 = *(long *)puVar30;
    if (*(int *)(lVar16 + 0xe4) == 0) {
      func_0x03b38bec();
      lVar16 = *(long *)puVar30;
    }
    plVar14 = *(long **)(*(long *)(lVar16 + 0xb8) + 8);
    if (plVar14 != (long *)0x0) {
      lVar16 = *plVar14;
      uVar26 = (ulong)*(ushort *)(lVar16 + 0x12e);
      if (uVar26 == 0) goto LAB_07b19e34;
      piVar25 = (int *)(*(long *)(lVar16 + 0xb0) + 8);
      goto LAB_07b19e1c;
    }
    auVar32 = func_0x03b38d18();
    puVar30 = PTR_DAT_08794310;
    *(undefined1 **)((long)ppcVar8 + -0x50) = &il2cpp_UnityEngine_Debug__LogError;
    *(undefined8 *)((long)ppcVar8 + -0x40) = uVar17;
    *(undefined8 *)((long)ppcVar8 + -0x38) = 0x8d6b000;
    *(undefined8 *)((long)ppcVar8 + -0x30) = 0;
    *(undefined8 *)((long)ppcVar8 + -0x28) = uVar15;
    if ((bRam0000000008d816d6 & 1) == 0) {
      func_0x03b38a70(PTR_DAT_08794310);
      func_0x03b38a70(PTR_DAT_08799b20);
      bRam0000000008d816d6 = 1;
    }
    if (*(int *)(*(long *)puVar30 + 0xe4) == 0) {
      func_0x03b38bec();
    }
    if (cRam0000000008d6bada == '\0') {
      func_0x03b38a70(PTR_DAT_08794310);
      cRam0000000008d6bada = '\x01';
    }
    lVar16 = *(long *)puVar30;
    if (*(int *)(lVar16 + 0xe4) == 0) {
      func_0x03b38bec();
      lVar16 = *(long *)puVar30;
    }
    plVar14 = *(long **)(*(long *)(lVar16 + 0xb8) + 8);
    if (plVar14 != (long *)0x0) {
      lVar16 = *plVar14;
      uVar26 = (ulong)*(ushort *)(lVar16 + 0x12e);
      if (uVar26 == 0) goto LAB_07b19f44;
      piVar25 = (int *)(*(long *)(lVar16 + 0xb0) + 8);
      goto LAB_07b19f2c;
    }
    auVar33 = func_0x03b38d18();
    puVar30 = PTR_DAT_08794310;
    *(undefined1 **)((long)ppcVar8 + -0x80) = &il2cpp_UnityEngine_Debug__LogErrorFormat;
    *(undefined8 *)((long)ppcVar8 + -0x70) = 0x8d6b000;
    *(undefined8 *)((long)ppcVar8 + -0x68) = 0;
    *(undefined1 (*) [16])((long)ppcVar8 + -0x60) = auVar32;
    if ((bRam0000000008d816d7 & 1) == 0) {
      func_0x03b38a70(PTR_DAT_08794310);
      func_0x03b38a70(PTR_DAT_08799b20);
      bRam0000000008d816d7 = 1;
    }
    if (*(int *)(*(long *)puVar30 + 0xe4) == 0) {
      func_0x03b38bec();
    }
    if (cRam0000000008d6bada == '\0') {
      func_0x03b38a70(PTR_DAT_08794310);
      cRam0000000008d6bada = '\x01';
    }
    lVar16 = *(long *)puVar30;
    if (*(int *)(lVar16 + 0xe4) == 0) {
      func_0x03b38bec();
      lVar16 = *(long *)puVar30;
    }
    plVar14 = *(long **)(*(long *)(lVar16 + 0xb8) + 8);
    if (plVar14 != (long *)0x0) {
      lVar16 = *plVar14;
      uVar26 = (ulong)*(ushort *)(lVar16 + 0x12e);
      if (uVar26 == 0) goto LAB_07b1a05c;
      piVar25 = (int *)(*(long *)(lVar16 + 0xb0) + 8);
      goto LAB_07b1a044;
    }
    auVar32 = func_0x03b38d18();
    puVar30 = PTR_DAT_08794310;
    *(undefined1 **)((long)ppcVar8 + -0xb0) = &il2cpp_UnityEngine_Debug__LogErrorFormat;
    *(undefined8 *)((long)ppcVar8 + -0xa8) = uVar19;
    *(undefined8 *)((long)ppcVar8 + -0xa0) = 0x8d6b000;
    *(undefined8 *)((long)ppcVar8 + -0x98) = 0;
    *(undefined1 (*) [16])((long)ppcVar8 + -0x90) = auVar33;
    uVar17 = uVar22;
    if ((bRam0000000008d816d8 & 1) == 0) {
      func_0x03b38a70(PTR_DAT_08794310);
      func_0x03b38a70(PTR_DAT_08799d60);
      bRam0000000008d816d8 = 1;
    }
    if (*(int *)(*(long *)puVar30 + 0xe4) == 0) {
      func_0x03b38bec();
    }
    if (cRam0000000008d6bada == '\0') {
      func_0x03b38a70(PTR_DAT_08794310);
      cRam0000000008d6bada = '\x01';
    }
    lVar16 = *(long *)puVar30;
    if (*(int *)(lVar16 + 0xe4) == 0) {
      func_0x03b38bec();
      lVar16 = *(long *)puVar30;
    }
    plVar14 = *(long **)(*(long *)(lVar16 + 0xb8) + 8);
    if (plVar14 != (long *)0x0) {
      lVar16 = *plVar14;
      uVar26 = (ulong)*(ushort *)(lVar16 + 0x12e);
      if (uVar26 == 0) goto LAB_07b1a178;
      piVar25 = (int *)(*(long *)(lVar16 + 0xb0) + 8);
      goto LAB_07b1a160;
    }
    auVar33 = func_0x03b38d18();
    puVar30 = PTR_DAT_08794310;
    *(undefined1 **)((long)ppcVar8 + -0xe0) = &il2cpp_UnityEngine_Debug__LogWarning;
    *(undefined8 *)((long)ppcVar8 + -0xd0) = 0;
    *(undefined1 (*) [16])((long)ppcVar8 + -200) = auVar32;
    *(undefined8 *)((long)ppcVar8 + -0xb8) = uVar22;
    if ((bRam0000000008d816dc & 1) == 0) {
      func_0x03b38a70(PTR_DAT_08794310);
      func_0x03b38a70(PTR_DAT_08799b20);
      bRam0000000008d816dc = 1;
    }
    if (*(int *)(*(long *)puVar30 + 0xe4) == 0) {
      func_0x03b38bec();
    }
    if (cRam0000000008d6bada == '\0') {
      func_0x03b38a70(PTR_DAT_08794310);
      cRam0000000008d6bada = '\x01';
    }
    lVar16 = *(long *)puVar30;
    if (*(int *)(lVar16 + 0xe4) == 0) {
      func_0x03b38bec();
      lVar16 = *(long *)puVar30;
    }
    plVar14 = *(long **)(*(long *)(lVar16 + 0xb8) + 8);
    if (plVar14 != (long *)0x0) {
      lVar16 = *plVar14;
      uVar26 = (ulong)*(ushort *)(lVar16 + 0x12e);
      if (uVar26 == 0) goto LAB_07b1a290;
      piVar25 = (int *)(*(long *)(lVar16 + 0xb0) + 8);
      goto LAB_07b1a278;
    }
    auVar32 = func_0x03b38d18();
    puVar30 = PTR_DAT_08794310;
    *(undefined1 **)((long)ppcVar8 + -0x110) = &il2cpp_UnityEngine_Debug__LogWarningFormat;
    *(undefined8 *)((long)ppcVar8 + -0x100) = 0x8d6b000;
    *(undefined8 *)((long)ppcVar8 + -0xf8) = 0;
    *(undefined1 (*) [16])((long)ppcVar8 + -0xf0) = auVar33;
    if ((bRam0000000008d816dd & 1) == 0) {
      func_0x03b38a70(PTR_DAT_08794310);
      func_0x03b38a70(PTR_DAT_08799b20);
      bRam0000000008d816dd = 1;
    }
    if (*(int *)(*(long *)puVar30 + 0xe4) == 0) {
      func_0x03b38bec();
    }
    if (cRam0000000008d6bada == '\0') {
      func_0x03b38a70(PTR_DAT_08794310);
      cRam0000000008d6bada = '\x01';
    }
    lVar16 = *(long *)puVar30;
    if (*(int *)(lVar16 + 0xe4) == 0) {
      func_0x03b38bec();
      lVar16 = *(long *)puVar30;
    }
    plVar14 = *(long **)(*(long *)(lVar16 + 0xb8) + 8);
    if (plVar14 != (long *)0x0) {
      lVar16 = *plVar14;
      uVar26 = (ulong)*(ushort *)(lVar16 + 0x12e);
      if (uVar26 == 0) goto LAB_07b1a3a8;
      piVar25 = (int *)(*(long *)(lVar16 + 0xb0) + 8);
      goto LAB_07b1a390;
    }
    auVar33 = func_0x03b38d18();
    puVar30 = PTR_DAT_08794310;
    *(undefined1 **)((long)ppcVar8 + -0x140) = &il2cpp_UnityEngine_Debug__LogWarningFormat;
    *(undefined8 *)((long)ppcVar8 + -0x138) = 0x8d6b000;
    *(undefined8 *)((long)ppcVar8 + -0x130) = 0x8d6b000;
    *(undefined8 *)((long)ppcVar8 + -0x128) = 0;
    *(undefined1 (*) [16])((long)ppcVar8 + -0x120) = auVar32;
    uVar19 = uVar17;
    if ((bRam0000000008d816de & 1) == 0) {
      func_0x03b38a70(PTR_DAT_08794310);
      func_0x03b38a70(PTR_DAT_08799d60);
      bRam0000000008d816de = 1;
    }
    if (*(int *)(*(long *)puVar30 + 0xe4) == 0) {
      func_0x03b38bec();
    }
    if (cRam0000000008d6bada == '\0') {
      func_0x03b38a70(PTR_DAT_08794310);
      cRam0000000008d6bada = '\x01';
    }
    lVar16 = *(long *)puVar30;
    if (*(int *)(lVar16 + 0xe4) == 0) {
      func_0x03b38bec();
      lVar16 = *(long *)puVar30;
    }
    plVar14 = *(long **)(*(long *)(lVar16 + 0xb8) + 8);
    if (plVar14 != (long *)0x0) {
      lVar16 = *plVar14;
      uVar26 = (ulong)*(ushort *)(lVar16 + 0x12e);
      if (uVar26 == 0) goto LAB_07b1a4c4;
      piVar25 = (int *)(*(long *)(lVar16 + 0xb0) + 8);
      goto LAB_07b1a4ac;
    }
    uVar26 = func_0x03b38d18();
    *(undefined1 **)((long)ppcVar8 + -0x160) = &il2cpp_UnityEngine_Debug__Assert;
    *(long *)((long)ppcVar8 + -0x150) = auVar33._8_8_;
    *(undefined8 *)((long)ppcVar8 + -0x148) = uVar17;
    if ((bRam0000000008d816df & 1) == 0) {
      func_0x03b38a70(PTR_DAT_08794310);
      func_0x03b38a70(PTR_DAT_08799b20);
      func_0x03b38a70(PTR_DAT_0883c4d8);
      bRam0000000008d816df = 1;
    }
    puVar30 = PTR_DAT_08794310;
    if ((uVar26 & 1) != 0) {
      return;
    }
    if (*(int *)(*(long *)PTR_DAT_08794310 + 0xe4) == 0) {
      func_0x03b38bec();
    }
    if (cRam0000000008d6bada == '\0') {
      func_0x03b38a70(PTR_DAT_08794310);
      cRam0000000008d6bada = '\x01';
    }
    lVar16 = *(long *)puVar30;
    if (*(int *)(lVar16 + 0xe4) == 0) {
      func_0x03b38bec();
      lVar16 = *(long *)puVar30;
    }
    plVar14 = *(long **)(*(long *)(lVar16 + 0xb8) + 8);
    if (plVar14 != (long *)0x0) {
      lVar16 = *plVar14;
      uVar26 = (ulong)*(ushort *)(lVar16 + 0x12e);
      uVar17 = *(undefined8 *)PTR_DAT_0883c4d8;
      if (uVar26 == 0) goto LAB_07b1a5fc;
      piVar25 = (int *)(*(long *)(lVar16 + 0xb0) + 8);
      goto LAB_07b1a5e4;
    }
    auVar32 = func_0x03b38d18();
    *(undefined1 **)((long)ppcVar8 + -0x180) = &il2cpp_UnityEngine_Debug__Assert;
    *(long *)((long)ppcVar8 + -0x178) = auVar33._0_8_;
    *(undefined8 *)((long)ppcVar8 + -0x170) = 0x8d6b000;
    *(undefined8 *)((long)ppcVar8 + -0x168) = 0;
    if ((bRam0000000008d816e0 & 1) == 0) {
      func_0x03b38a70(PTR_DAT_08794310);
      func_0x03b38a70(PTR_DAT_08799b20);
      bRam0000000008d816e0 = 1;
    }
    puVar30 = PTR_DAT_08794310;
    if ((auVar32._0_8_ & 1) != 0) {
      return;
    }
    if (*(int *)(*(long *)PTR_DAT_08794310 + 0xe4) == 0) {
      func_0x03b38bec();
    }
    if (cRam0000000008d6bada == '\0') {
      func_0x03b38a70(PTR_DAT_08794310);
      cRam0000000008d6bada = '\x01';
    }
    lVar16 = *(long *)puVar30;
    if (*(int *)(lVar16 + 0xe4) == 0) {
      func_0x03b38bec();
      lVar16 = *(long *)puVar30;
    }
    plVar14 = *(long **)(*(long *)(lVar16 + 0xb8) + 8);
    if (plVar14 != (long *)0x0) {
      lVar16 = *plVar14;
      uVar26 = (ulong)*(ushort *)(lVar16 + 0x12e);
      if (uVar26 == 0) goto LAB_07b1a718;
      piVar25 = (int *)(*(long *)(lVar16 + 0xb0) + 8);
      goto LAB_07b1a700;
    }
    auVar33 = func_0x03b38d18();
    *(undefined1 **)((long)ppcVar8 + -0x1b0) = &il2cpp_UnityEngine_Debug__AssertFormat;
    *(undefined8 *)((long)ppcVar8 + -0x1a0) = 0;
    *(undefined8 *)((long)ppcVar8 + -0x198) = 0x8d6b000;
    *(undefined8 *)((long)ppcVar8 + -400) = 0;
    *(long *)((long)ppcVar8 + -0x188) = auVar32._8_8_;
    if ((bRam0000000008d816e1 & 1) == 0) {
      func_0x03b38a70(PTR_DAT_08794310);
      func_0x03b38a70(PTR_DAT_08799b20);
      bRam0000000008d816e1 = 1;
    }
    puVar30 = PTR_DAT_08794310;
    if ((auVar33._0_8_ & 1) != 0) {
      return;
    }
    if (*(int *)(*(long *)PTR_DAT_08794310 + 0xe4) == 0) {
      func_0x03b38bec();
    }
    if (cRam0000000008d6bada == '\0') {
      func_0x03b38a70(PTR_DAT_08794310);
      cRam0000000008d6bada = '\x01';
    }
    lVar16 = *(long *)puVar30;
    if (*(int *)(lVar16 + 0xe4) == 0) {
      func_0x03b38bec();
      lVar16 = *(long *)puVar30;
    }
    plVar14 = *(long **)(*(long *)(lVar16 + 0xb8) + 8);
    if (plVar14 != (long *)0x0) {
      lVar16 = *plVar14;
      uVar26 = (ulong)*(ushort *)(lVar16 + 0x12e);
      if (uVar26 == 0) goto LAB_07b1a840;
      piVar25 = (int *)(*(long *)(lVar16 + 0xb0) + 8);
      goto LAB_07b1a828;
    }
    uVar17 = func_0x03b38d18();
    puVar30 = PTR_DAT_08794310;
    *(undefined1 **)((long)ppcVar8 + -0x1d0) = &il2cpp_UnityEngine_Debug__LogAssertion;
    *(undefined8 *)((long)ppcVar8 + -0x1c8) = 0;
    *(long *)((long)ppcVar8 + -0x1c0) = auVar33._8_8_;
    *(undefined8 *)((long)ppcVar8 + -0x1b8) = uVar19;
    if ((bRam0000000008d816e2 & 1) == 0) {
      func_0x03b38a70(PTR_DAT_08794310);
      func_0x03b38a70(PTR_DAT_08799b20);
      bRam0000000008d816e2 = 1;
    }
    if (*(int *)(*(long *)puVar30 + 0xe4) == 0) {
      func_0x03b38bec();
    }
    if (cRam0000000008d6bada == '\0') {
      func_0x03b38a70(PTR_DAT_08794310);
      cRam0000000008d6bada = '\x01';
    }
    lVar16 = *(long *)puVar30;
    if (*(int *)(lVar16 + 0xe4) == 0) {
      func_0x03b38bec();
      lVar16 = *(long *)puVar30;
    }
    plVar14 = *(long **)(*(long *)(lVar16 + 0xb8) + 8);
    if (plVar14 != (long *)0x0) {
      lVar16 = *plVar14;
      uVar26 = (ulong)*(ushort *)(lVar16 + 0x12e);
      if (uVar26 == 0) goto LAB_07b1a950;
      piVar25 = (int *)(*(long *)(lVar16 + 0xb0) + 8);
      goto LAB_07b1a938;
    }
    auVar32 = func_0x03b38d18();
    puVar30 = PTR_DAT_08794310;
    *(undefined1 **)((long)ppcVar8 + -0x200) = &il2cpp_UnityEngine_Debug__LogAssertionFormat;
    *(undefined8 *)((long)ppcVar8 + -0x1f0) = 0x8d6b000;
    *(undefined8 *)((long)ppcVar8 + -0x1e8) = 0x8d6b000;
    *(undefined8 *)((long)ppcVar8 + -0x1e0) = 0;
    *(undefined8 *)((long)ppcVar8 + -0x1d8) = uVar17;
    if ((bRam0000000008d816e3 & 1) == 0) {
      func_0x03b38a70(PTR_DAT_08794310);
      func_0x03b38a70(PTR_DAT_08799b20);
      bRam0000000008d816e3 = 1;
    }
    if (*(int *)(*(long *)puVar30 + 0xe4) == 0) {
      func_0x03b38bec();
    }
    if (cRam0000000008d6bada == '\0') {
      func_0x03b38a70(PTR_DAT_08794310);
      cRam0000000008d6bada = '\x01';
    }
    lVar16 = *(long *)puVar30;
    if (*(int *)(lVar16 + 0xe4) == 0) {
      func_0x03b38bec();
      lVar16 = *(long *)puVar30;
    }
    plVar14 = *(long **)(*(long *)(lVar16 + 0xb8) + 8);
    if (plVar14 == (long *)0x0) {
      func_0x03b38d18();
      *(undefined1 **)((long)ppcVar8 + -0x210) = &il2cpp_UnityEngine_Debug__get_isDebugBuild;
      *(long *)((long)ppcVar8 + -0x208) = auVar32._8_8_;
      if (pcRam0000000008d816e8 == (code *)0x0) {
        pcRam0000000008d816e8 = (code *)func_0x03b38a34(&UNK_0196d288);
      }
                    /* WARNING: Could not recover jumptable at 0x07b1aacc. Too many branches */
                    /* WARNING: Treating indirect jump as call */
      (*pcRam0000000008d816e8)();
      return;
    }
    lVar16 = *plVar14;
    uVar26 = (ulong)*(ushort *)(lVar16 + 0x12e);
    if (uVar26 == 0) goto LAB_07b1aa60;
    piVar25 = (int *)(*(long *)(lVar16 + 0xb0) + 8);
    goto LAB_07b1aa48;
  }
  if (*(int *)(lVar16 + 0xe4) == 0) {
    func_0x03b38bec();
  }
  if (cRam0000000008d6d55e == '\0') {
    func_0x03b38a70(PTR_DAT_087a6ec0);
    cRam0000000008d6d55e = '\x01';
  }
  lVar16 = *(long *)puVar5;
  if (*(int *)(lVar16 + 0xe4) == 0) {
    func_0x03b38bec();
    lVar16 = *(long *)puVar5;
  }
  puVar27 = PTR_DAT_087a14a0;
  if (**(long **)(lVar16 + 0xb8) != 0) {
    plVar29 = *(long **)(**(long **)(lVar16 + 0xb8) + 0x10);
    plVar28 = (long *)0x0;
    if (plVar29 != (long *)0x0) {
      lVar16 = *plVar29;
      uVar24 = (ulong)*(ushort *)(lVar16 + 0x12e);
      if (uVar24 != 0) {
        piVar25 = (int *)(*(long *)(lVar16 + 0xb0) + 8);
        do {
          if (*(long *)(piVar25 + -2) == *(long *)PTR_DAT_087a14a0) {
            puVar13 = (undefined8 *)(lVar16 + (long)(*piVar25 + 4) * 0x10 + 0x138);
            goto LAB_03ecbdc8;
          }
          uVar24 = uVar24 - 1;
          piVar25 = piVar25 + 4;
        } while (uVar24 != 0);
      }
      puStack_258 = (undefined *)0x4;
      puVar13 = (undefined8 *)func_0x03b70e70(plVar29);
LAB_03ecbdc8:
      uVar9 = (*(code *)*puVar13)(plVar29,puVar13[1]);
      plVar28 = (long *)(ulong)uVar9;
      if (cRam0000000008d6d55e == '\0') {
        func_0x03b38a70(PTR_DAT_087a6ec0);
        cRam0000000008d6d55e = '\x01';
      }
      lVar16 = *(long *)puVar5;
      if (*(int *)(lVar16 + 0xe4) == 0) {
        func_0x03b38bec();
        lVar16 = *(long *)puVar5;
      }
      unaff_x27 = puVar27;
      if (**(long **)(lVar16 + 0xb8) != 0) {
        plVar29 = *(long **)(**(long **)(lVar16 + 0xb8) + 0x80);
        puVar30 = (undefined *)0x0;
        if (plVar29 != (long *)0x0) {
          lVar16 = *plVar29;
          uVar24 = (ulong)*(ushort *)(lVar16 + 0x12e);
          if (uVar24 != 0) {
            piVar25 = (int *)(*(long *)(lVar16 + 0xb0) + 8);
            do {
              if (*(long *)(piVar25 + -2) == *(long *)PTR_DAT_087a7020) {
                puVar13 = (undefined8 *)(lVar16 + (long)*piVar25 * 0x10 + 0x138);
                goto LAB_03ecbe70;
              }
              uVar24 = uVar24 - 1;
              piVar25 = piVar25 + 4;
            } while (uVar24 != 0);
          }
          puVar13 = (undefined8 *)func_0x03b70e70(plVar29,*(long *)PTR_DAT_087a7020,0);
LAB_03ecbe70:
          puStack_258 = (undefined *)puVar13[1];
          uVar10 = (*(code *)*puVar13)(plVar29,uVar17);
          puVar30 = (undefined *)(ulong)uVar10;
          if (cRam0000000008d6d55e == '\0') {
            func_0x03b38a70(PTR_DAT_087a6ec0);
            cRam0000000008d6d55e = '\x01';
          }
          lVar16 = *(long *)puVar5;
          if (*(int *)(lVar16 + 0xe4) == 0) {
            func_0x03b38bec();
            lVar16 = *(long *)puVar5;
          }
          puVar4 = PTR_DAT_087a7000;
          if (**(long **)(lVar16 + 0xb8) != 0) {
            plVar14 = (long *)il2cpp_Analytics__get_EventsWhitelist();
            uVar15 = func_0x03d8829c(uVar17,0);
            puStack_258 = *(undefined **)puVar4;
            uVar24 = func_0x04a30fe4(plVar14,uVar15);
            unaff_x28 = puVar4;
            if ((uVar24 & 1) == 0) {
              if (*(int *)(*(long *)puVar5 + 0xe4) == 0) {
                func_0x03b38bec();
              }
              if (cRam0000000008d6d55e == '\0') {
                func_0x03b38a70(PTR_DAT_087a6ec0);
                cRam0000000008d6d55e = '\x01';
              }
              lVar16 = *(long *)puVar5;
              if (*(int *)(lVar16 + 0xe4) == 0) {
                func_0x03b38bec();
                lVar16 = *(long *)puVar5;
              }
              if ((**(long **)(lVar16 + 0xb8) == 0) ||
                 (plVar14 = *(long **)(**(long **)(lVar16 + 0xb8) + 200), plVar14 == (long *)0x0))
              goto LAB_03ecc454;
              lVar16 = *plVar14;
              uVar24 = (ulong)*(ushort *)(lVar16 + 0x12e);
              if (uVar24 != 0) {
                piVar25 = (int *)(*(long *)(lVar16 + 0xb0) + 8);
                do {
                  if (*(long *)(piVar25 + -2) == *(long *)PTR_DAT_087a7010) {
                    puVar13 = (undefined8 *)(lVar16 + (long)(*piVar25 + 2) * 0x10 + 0x138);
                    goto LAB_03ecbfa4;
                  }
                  uVar24 = uVar24 - 1;
                  piVar25 = piVar25 + 4;
                } while (uVar24 != 0);
              }
              puStack_258 = (undefined *)0x2;
              puVar13 = (undefined8 *)func_0x03b70e70(plVar14);
LAB_03ecbfa4:
              uVar11 = (*(code *)*puVar13)(plVar14,puVar13[1]);
            }
            else {
              uVar11 = 1;
            }
            if (((uVar9 | uVar10 ^ 0xffffffff) & 1) == 0) {
              return;
            }
            if (((uVar11 | uVar9 ^ 1) & 1) == 0) {
              return;
            }
            if (puVar20 == (undefined *)0x0) {
              puVar20 = (undefined *)func_0x03b38d08(*(undefined8 *)PTR_DAT_087949e8);
              func_0x066f6910(puVar20,*(undefined8 *)PTR_DAT_087949e0);
            }
            if (*(int *)(*(long *)puVar5 + 0xe4) == 0) {
              func_0x03b38bec();
            }
            if (cRam0000000008d6d55e == '\0') {
              func_0x03b38a70(PTR_DAT_087a6ec0);
              cRam0000000008d6d55e = '\x01';
            }
            lVar16 = *(long *)puVar5;
            if (*(int *)(lVar16 + 0xe4) == 0) {
              func_0x03b38bec();
              lVar16 = *(long *)puVar5;
            }
            if ((**(long **)(lVar16 + 0xb8) != 0) &&
               (plVar28 = *(long **)(**(long **)(lVar16 + 0xb8) + 0x88), plVar28 != (long *)0x0)) {
              lVar16 = *plVar28;
              uVar24 = (ulong)*(ushort *)(lVar16 + 0x12e);
              if (uVar24 != 0) {
                piVar25 = (int *)(*(long *)(lVar16 + 0xb0) + 8);
                do {
                  if (*(long *)(piVar25 + -2) == *(long *)PTR_DAT_087a7028) {
                    puVar13 = (undefined8 *)(lVar16 + (long)*piVar25 * 0x10 + 0x138);
                    goto LAB_03ecc094;
                  }
                  uVar24 = uVar24 - 1;
                  piVar25 = piVar25 + 4;
                } while (uVar24 != 0);
              }
              puStack_258 = (undefined *)0x0;
              puVar13 = (undefined8 *)func_0x03b70e70(plVar28);
LAB_03ecc094:
              uVar15 = (*(code *)*puVar13)(plVar28,puVar13[1]);
              uVar12 = func_0x03d97850(uVar15,0);
              *(undefined4 *)((long)ppcVar8 + -0x54) = uVar12;
              puVar18 = (undefined *)
                        func_0x03b38bf4(*(undefined8 *)(PTR_DAT_08794570 + 0x48),
                                        (undefined1 *)((long)ppcVar8 + -0x54));
              puVar4 = PTR_DAT_08799a00;
              if (puVar20 != (undefined *)0x0) {
                uVar19 = *(undefined8 *)PTR_DAT_08799a00;
                func_0x066f7694(puVar20,*(undefined8 *)PTR_DAT_087a7068);
                puStack_258 = puVar18;
                if (cRam0000000008d6d55e == '\0') {
                  func_0x03b38a70(PTR_DAT_087a6ec0);
                  cRam0000000008d6d55e = '\x01';
                  puStack_258 = puVar18;
                }
                lVar16 = *(long *)puVar5;
                if (*(int *)(lVar16 + 0xe4) == 0) {
                  func_0x03b38bec();
                  lVar16 = *(long *)puVar5;
                }
                puVar30 = puVar4;
                if ((**(long **)(lVar16 + 0xb8) != 0) &&
                   (plVar28 = *(long **)(**(long **)(lVar16 + 0xb8) + 0x90), plVar28 != (long *)0x0)
                   ) {
                  lVar16 = *plVar28;
                  uVar24 = (ulong)*(ushort *)(lVar16 + 0x12e);
                  if (uVar24 != 0) {
                    piVar25 = (int *)(*(long *)(lVar16 + 0xb0) + 8);
                    do {
                      if (*(long *)(piVar25 + -2) == *(long *)PTR_DAT_087a7018) {
                        puVar13 = (undefined8 *)(lVar16 + (long)(*piVar25 + 2) * 0x10 + 0x138);
                        goto LAB_03ecc188;
                      }
                      uVar24 = uVar24 - 1;
                      piVar25 = piVar25 + 4;
                    } while (uVar24 != 0);
                  }
                  puVar13 = (undefined8 *)func_0x03b70e70(plVar28,*(long *)PTR_DAT_087a7018,2);
LAB_03ecc188:
                  puStack_258 = (undefined *)(*(code *)*puVar13)(plVar28,puVar13[1]);
                  uVar19 = *(undefined8 *)puVar4;
                  func_0x066f7694(puVar20,*(undefined8 *)PTR_DAT_087a7060);
                  if (cRam0000000008d6d55e == '\0') {
                    func_0x03b38a70(PTR_DAT_087a6ec0);
                    cRam0000000008d6d55e = '\x01';
                  }
                  lVar16 = *(long *)puVar5;
                  if (*(int *)(lVar16 + 0xe4) == 0) {
                    func_0x03b38bec();
                    lVar16 = *(long *)puVar5;
                  }
                  if (**(long **)(lVar16 + 0xb8) != 0) {
                    plVar29 = *(long **)(**(long **)(lVar16 + 0xb8) + 0x98);
                    plVar28 = (long *)0x0;
                    if (plVar29 != (long *)0x0) {
                      lVar16 = *plVar29;
                      uVar24 = (ulong)*(ushort *)(lVar16 + 0x12e);
                      if (uVar24 != 0) {
                        piVar25 = (int *)(*(long *)(lVar16 + 0xb0) + 8);
                        do {
                          if (*(long *)(piVar25 + -2) == *(long *)PTR_DAT_087a7008) {
                            puVar13 = (undefined8 *)(lVar16 + (long)(*piVar25 + 1) * 0x10 + 0x138);
                            goto LAB_03ecc24c;
                          }
                          uVar24 = uVar24 - 1;
                          piVar25 = piVar25 + 4;
                        } while (uVar24 != 0);
                      }
                      puStack_258 = (undefined *)0x1;
                      puVar13 = (undefined8 *)func_0x03b70e70(plVar29);
LAB_03ecc24c:
                      puVar18 = (undefined *)(*(code *)*puVar13)(plVar29,puVar13[1]);
                      uVar24 = func_0x07ffa468(puVar18,0);
                      if ((uVar24 & 1) == 0) {
                        uVar19 = *(undefined8 *)puVar4;
                        func_0x066f7694(puVar20,*(undefined8 *)PTR_DAT_087a7038);
                        puStack_258 = puVar18;
                      }
                      plVar28 = (long *)func_0x03b38d08(*(undefined8 *)PTR_DAT_087949e8);
                      func_0x066f6910(plVar28,*(undefined8 *)PTR_DAT_087949e0);
                      puVar4 = PTR_DAT_08794a00;
                      if (plVar28 != (long *)0x0) {
                        func_0x066f76a8(plVar28,*(undefined8 *)PTR_DAT_087a7070,uVar17,
                                        *(undefined8 *)PTR_DAT_08794a00);
                        if (*(int *)(*(long *)puVar5 + 0xe4) == 0) {
                          func_0x03b38bec();
                        }
                        uVar19 = il2cpp_Analytics__CreateAdjustProductEventData(puVar20);
                        puStack_258 = (undefined *)func_0x077a2174(uVar19,0);
                        uVar19 = *(undefined8 *)puVar4;
                        func_0x066f76a8(plVar28,*(undefined8 *)PTR_DAT_087a7030);
                        if (cRam0000000008d6d55e == '\0') {
                          func_0x03b38a70(PTR_DAT_087a6ec0);
                          cRam0000000008d6d55e = '\x01';
                        }
                        lVar16 = *(long *)puVar5;
                        if (*(int *)(lVar16 + 0xe4) == 0) {
                          func_0x03b38bec();
                          lVar16 = *(long *)puVar5;
                        }
                        puVar30 = puVar4;
                        if (**(long **)(lVar16 + 0xb8) != 0) {
                          plVar29 = *(long **)(**(long **)(lVar16 + 0xb8) + 0x10);
                          puVar20 = (undefined *)0x0;
                          if (plVar29 != (long *)0x0) goto code_r0x03ecc350;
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
  auVar32 = func_0x03b38d18();
  unaff_x26 = PTR_DAT_087949e8;
  puVar4 = PTR_DAT_087949e0;
  puVar27 = auVar32._8_8_;
  plVar29 = auVar32._0_8_;
  *(undefined8 *)((long)ppcVar8 + -0xc0) = unaff_x29;
  *(code **)((long)ppcVar8 + -0xb8) = il2cpp_Analytics__InAppPurchaseContentApplied;
  *(undefined **)((long)ppcVar8 + -0xb0) = unaff_x28;
  *(undefined **)((long)ppcVar8 + -0xa8) = unaff_x27;
  *(undefined8 *)((long)ppcVar8 + -0xa0) = 0x8d6d000;
  *(undefined **)((long)ppcVar8 + -0x98) = puVar5;
  *(long **)((long)ppcVar8 + -0x90) = plVar14;
  *(undefined **)((long)ppcVar8 + -0x88) = puVar30;
  *(long **)((long)ppcVar8 + -0x80) = plVar28;
  *(undefined **)((long)ppcVar8 + -0x78) = puVar20;
  *(undefined **)((long)ppcVar8 + -0x70) = puVar23;
  *(undefined8 *)((long)ppcVar8 + -0x68) = uVar17;
  unaff_x25 = 0x8d6d000;
  param_5 = uVar19;
  param_6 = uVar26;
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
  puVar30 = (undefined *)func_0x03b38d08(*(undefined8 *)unaff_x26);
  func_0x066f6910(puVar30,*(undefined8 *)puVar4);
  if (plVar29 == (long *)0x0) {
LAB_03ecc600:
    func_0x03b38d18();
    puVar5 = PTR_DAT_087a6ec0;
    puVar7 = (undefined8 *)((long)ppcVar8 + -0xe0);
    *(code **)((long)ppcVar8 + -0xe0) = il2cpp_Analytics__InAppPurchaseRestored;
    *(undefined8 *)((long)ppcVar8 + -0xd0) = uVar19;
    *(ulong *)((long)ppcVar8 + -200) = uVar26 & 0xffffffff;
    if ((bRam0000000008d6d44b & 1) == 0) {
      func_0x03b38a70(PTR_DAT_087a6ec0);
      func_0x03b38a70(PTR_DAT_087a7080);
      bRam0000000008d6d44b = 1;
    }
    puVar20 = PTR_DAT_087a7080;
    if (*(int *)(*(long *)puVar5 + 0xe4) == 0) {
      func_0x03b38bec();
    }
    uVar17 = *(undefined8 *)puVar20;
    pauVar1 = (undefined1 (*) [16])((long)ppcVar8 + -0xd0);
    puVar20 = (undefined *)0x0;
    puVar23 = (undefined *)0x0;
    ppcVar8 = (code **)((long)ppcVar8 + -0xc0);
    pcStack_2d0 = (code *)*puVar7;
    plVar14 = plVar29;
    auVar32 = *pauVar1;
  }
  else {
    uVar17 = (**(code **)(*plVar29 + 0x168))(plVar29,*(undefined8 *)(*plVar29 + 0x170));
    puVar6 = PTR_DAT_087a7078;
    puVar18 = PTR_DAT_087a6fe8;
    puVar4 = PTR_DAT_087a6fd8;
    puVar23 = PTR_DAT_087a6f90;
    puVar20 = PTR_DAT_087a6ec0;
    puVar5 = PTR_DAT_08794a00;
    if (puVar30 == (undefined *)0x0) goto LAB_03ecc600;
    func_0x066f76a8(puVar30,*(undefined8 *)PTR_DAT_087a6f88,uVar17,*(undefined8 *)PTR_DAT_08794a00);
    func_0x066f76a8(puVar30,*(undefined8 *)puVar18,puVar27,*(undefined8 *)puVar5);
    func_0x066f76a8(puVar30,*(undefined8 *)puVar23,puStack_258,*(undefined8 *)puVar5);
    param_5 = *(undefined8 *)puVar5;
    func_0x066f76a8(puVar30,*(undefined8 *)puVar4,uVar19);
    if (*(int *)(*(long *)puVar20 + 0xe4) == 0) {
      func_0x03b38bec();
    }
    uVar17 = *(undefined8 *)puVar6;
    puVar23 = (undefined *)(ulong)((uint)uVar26 & 1);
    pauVar1 = (undefined1 (*) [16])((long)ppcVar8 + -0x70);
    puVar27 = *(undefined **)((long)ppcVar8 + -0x80);
    puStack_258 = *(undefined **)((long)ppcVar8 + -0x78);
    puVar13 = (undefined8 *)((long)ppcVar8 + -0x90);
    puVar2 = (undefined8 *)((long)ppcVar8 + -0x88);
    unaff_x26 = *(undefined **)((long)ppcVar8 + -0xa0);
    unaff_x25 = *(undefined8 *)((long)ppcVar8 + -0x98);
    unaff_x28 = *(undefined **)((long)ppcVar8 + -0xb0);
    unaff_x27 = *(undefined **)((long)ppcVar8 + -0xa8);
    unaff_x29 = *(undefined8 *)((long)ppcVar8 + -0xc0);
    pcStack_2d0 = *(code **)((long)ppcVar8 + -0xb8);
    ppcVar8 = (code **)((long)ppcVar8 + -0x60);
    puVar20 = puVar30;
    puVar30 = (undefined *)*puVar2;
    plVar14 = (long *)*puVar13;
    auVar32 = *pauVar1;
  }
  goto code_r0x03ecbb44;
  while( true ) {
    uVar26 = uVar26 - 1;
    piVar25 = piVar25 + 4;
    if (uVar26 == 0) break;
LAB_07b19e1c:
    if (*(long *)(piVar25 + -2) == *(long *)PTR_DAT_08799b20) {
      puVar13 = (undefined8 *)(lVar16 + (long)(*piVar25 + 7) * 0x10 + 0x138);
      goto LAB_07b19e54;
    }
  }
LAB_07b19e34:
  puVar13 = (undefined8 *)func_0x03b70e70(plVar14,*(long *)PTR_DAT_08799b20,7);
LAB_07b19e54:
                    /* WARNING: Could not recover jumptable at 0x07b19e6c. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)*puVar13)(plVar14,0,uVar15,puVar13[1]);
  return;
  while( true ) {
    uVar26 = uVar26 - 1;
    piVar25 = piVar25 + 4;
    if (uVar26 == 0) break;
LAB_07b19f2c:
    if (*(long *)(piVar25 + -2) == *(long *)PTR_DAT_08799b20) {
      puVar13 = (undefined8 *)(lVar16 + (long)(*piVar25 + 8) * 0x10 + 0x138);
      goto LAB_07b19f64;
    }
  }
LAB_07b19f44:
  puVar13 = (undefined8 *)func_0x03b70e70(plVar14,*(long *)PTR_DAT_08799b20,8);
LAB_07b19f64:
                    /* WARNING: Could not recover jumptable at 0x07b19f84. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)*puVar13)(plVar14,0,auVar32._0_8_,auVar32._8_8_,puVar13[1]);
  return;
  while( true ) {
    uVar26 = uVar26 - 1;
    piVar25 = piVar25 + 4;
    if (uVar26 == 0) break;
LAB_07b1a044:
    if (*(long *)(piVar25 + -2) == *(long *)PTR_DAT_08799b20) {
      puVar13 = (undefined8 *)(lVar16 + (long)(*piVar25 + 0xe) * 0x10 + 0x138);
      goto LAB_07b1a07c;
    }
  }
LAB_07b1a05c:
  puVar13 = (undefined8 *)func_0x03b70e70(plVar14,*(long *)PTR_DAT_08799b20,0xe);
LAB_07b1a07c:
                    /* WARNING: Could not recover jumptable at 0x07b1a09c. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)*puVar13)(plVar14,0,auVar33._0_8_,auVar33._8_8_,puVar13[1]);
  return;
  while( true ) {
    uVar26 = uVar26 - 1;
    piVar25 = piVar25 + 4;
    if (uVar26 == 0) break;
LAB_07b1a160:
    if (*(long *)(piVar25 + -2) == *(long *)PTR_DAT_08799d60) {
      puVar13 = (undefined8 *)(lVar16 + (long)*piVar25 * 0x10 + 0x138);
      goto LAB_07b1a194;
    }
  }
LAB_07b1a178:
  puVar13 = (undefined8 *)func_0x03b70e70(plVar14,*(long *)PTR_DAT_08799d60,0);
LAB_07b1a194:
                    /* WARNING: Could not recover jumptable at 0x07b1a1b8. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)*puVar13)(plVar14,0,auVar32._0_8_,auVar32._8_8_,uVar22,puVar13[1]);
  return;
  while( true ) {
    uVar26 = uVar26 - 1;
    piVar25 = piVar25 + 4;
    if (uVar26 == 0) break;
LAB_07b1a278:
    if (*(long *)(piVar25 + -2) == *(long *)PTR_DAT_08799b20) {
      puVar13 = (undefined8 *)(lVar16 + (long)(*piVar25 + 8) * 0x10 + 0x138);
      goto LAB_07b1a2b0;
    }
  }
LAB_07b1a290:
  puVar13 = (undefined8 *)func_0x03b70e70(plVar14,*(long *)PTR_DAT_08799b20,8);
LAB_07b1a2b0:
                    /* WARNING: Could not recover jumptable at 0x07b1a2d0. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)*puVar13)(plVar14,2,auVar33._0_8_,auVar33._8_8_,puVar13[1]);
  return;
  while( true ) {
    uVar26 = uVar26 - 1;
    piVar25 = piVar25 + 4;
    if (uVar26 == 0) break;
LAB_07b1a390:
    if (*(long *)(piVar25 + -2) == *(long *)PTR_DAT_08799b20) {
      puVar13 = (undefined8 *)(lVar16 + (long)(*piVar25 + 0xe) * 0x10 + 0x138);
      goto LAB_07b1a3c8;
    }
  }
LAB_07b1a3a8:
  puVar13 = (undefined8 *)func_0x03b70e70(plVar14,*(long *)PTR_DAT_08799b20,0xe);
LAB_07b1a3c8:
                    /* WARNING: Could not recover jumptable at 0x07b1a3e8. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)*puVar13)(plVar14,2,auVar32._0_8_,auVar32._8_8_,puVar13[1]);
  return;
  while( true ) {
    uVar26 = uVar26 - 1;
    piVar25 = piVar25 + 4;
    if (uVar26 == 0) break;
LAB_07b1a4ac:
    if (*(long *)(piVar25 + -2) == *(long *)PTR_DAT_08799d60) {
      puVar13 = (undefined8 *)(lVar16 + (long)*piVar25 * 0x10 + 0x138);
      goto LAB_07b1a4e0;
    }
  }
LAB_07b1a4c4:
  puVar13 = (undefined8 *)func_0x03b70e70(plVar14,*(long *)PTR_DAT_08799d60,0);
LAB_07b1a4e0:
                    /* WARNING: Could not recover jumptable at 0x07b1a504. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)*puVar13)(plVar14,2,auVar33._0_8_,auVar33._8_8_,uVar17,puVar13[1]);
  return;
  while( true ) {
    uVar26 = uVar26 - 1;
    piVar25 = piVar25 + 4;
    if (uVar26 == 0) break;
LAB_07b1a5e4:
    if (*(long *)(piVar25 + -2) == *(long *)PTR_DAT_08799b20) {
      puVar13 = (undefined8 *)(lVar16 + (long)(*piVar25 + 7) * 0x10 + 0x138);
      goto LAB_07b1a61c;
    }
  }
LAB_07b1a5fc:
  puVar13 = (undefined8 *)func_0x03b70e70(plVar14,*(long *)PTR_DAT_08799b20,7);
LAB_07b1a61c:
                    /* WARNING: Could not recover jumptable at 0x07b1a634. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)*puVar13)(plVar14,1,uVar17,puVar13[1]);
  return;
  while( true ) {
    uVar26 = uVar26 - 1;
    piVar25 = piVar25 + 4;
    if (uVar26 == 0) break;
LAB_07b1a700:
    if (*(long *)(piVar25 + -2) == *(long *)PTR_DAT_08799b20) {
      puVar13 = (undefined8 *)(lVar16 + (long)(*piVar25 + 7) * 0x10 + 0x138);
      goto LAB_07b1a738;
    }
  }
LAB_07b1a718:
  puVar13 = (undefined8 *)func_0x03b70e70(plVar14,*(long *)PTR_DAT_08799b20,7);
LAB_07b1a738:
                    /* WARNING: Could not recover jumptable at 0x07b1a750. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)*puVar13)(plVar14,1,auVar32._8_8_,puVar13[1]);
  return;
  while( true ) {
    uVar26 = uVar26 - 1;
    piVar25 = piVar25 + 4;
    if (uVar26 == 0) break;
LAB_07b1a828:
    if (*(long *)(piVar25 + -2) == *(long *)PTR_DAT_08799b20) {
      puVar13 = (undefined8 *)(lVar16 + (long)(*piVar25 + 0xe) * 0x10 + 0x138);
      goto LAB_07b1a860;
    }
  }
LAB_07b1a840:
  puVar13 = (undefined8 *)func_0x03b70e70(plVar14,*(long *)PTR_DAT_08799b20,0xe);
LAB_07b1a860:
                    /* WARNING: Could not recover jumptable at 0x07b1a880. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)*puVar13)(plVar14,1,auVar33._8_8_,uVar19,puVar13[1]);
  return;
  while( true ) {
    uVar26 = uVar26 - 1;
    piVar25 = piVar25 + 4;
    if (uVar26 == 0) break;
LAB_07b1a938:
    if (*(long *)(piVar25 + -2) == *(long *)PTR_DAT_08799b20) {
      puVar13 = (undefined8 *)(lVar16 + (long)(*piVar25 + 7) * 0x10 + 0x138);
      goto LAB_07b1a970;
    }
  }
LAB_07b1a950:
  puVar13 = (undefined8 *)func_0x03b70e70(plVar14,*(long *)PTR_DAT_08799b20,7);
LAB_07b1a970:
                    /* WARNING: Could not recover jumptable at 0x07b1a988. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)*puVar13)(plVar14,1,uVar17,puVar13[1]);
  return;
  while( true ) {
    uVar26 = uVar26 - 1;
    piVar25 = piVar25 + 4;
    if (uVar26 == 0) break;
LAB_07b1aa48:
    if (*(long *)(piVar25 + -2) == *(long *)PTR_DAT_08799b20) {
      puVar13 = (undefined8 *)(lVar16 + (long)(*piVar25 + 0xe) * 0x10 + 0x138);
      goto LAB_07b1aa80;
    }
  }
LAB_07b1aa60:
  puVar13 = (undefined8 *)func_0x03b70e70(plVar14,*(long *)PTR_DAT_08799b20,0xe);
LAB_07b1aa80:
                    /* WARNING: Could not recover jumptable at 0x07b1aaa0. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)*puVar13)(plVar14,1,auVar32._0_8_,auVar32._8_8_,puVar13[1]);
  return;
code_r0x03ecc350:
  lVar16 = *plVar29;
  uVar26 = (ulong)*(ushort *)(lVar16 + 0x12e);
  if (uVar26 != 0) {
    piVar25 = (int *)(*(long *)(lVar16 + 0xb0) + 8);
    do {
      if (*(long *)(piVar25 + -2) == *(long *)puVar27) {
        puVar13 = (undefined8 *)(lVar16 + (long)(*piVar25 + 8) * 0x10 + 0x138);
        goto LAB_03ecc3a0;
      }
      uVar26 = uVar26 - 1;
      piVar25 = piVar25 + 4;
    } while (uVar26 != 0);
  }
  puVar13 = (undefined8 *)func_0x03b70e70(plVar29,*(long *)puVar27,8);
LAB_03ecc3a0:
  uVar26 = (*(code *)*puVar13)(plVar29,puVar13[1]);
  if ((uVar26 & 1) != 0) {
    lVar16 = *(long *)puVar5;
    if (*(int *)(lVar16 + 0xe4) == 0) {
      func_0x03b38bec();
      lVar16 = *(long *)puVar5;
    }
    func_0x066f76a8(plVar28,*(undefined8 *)PTR_DAT_087a7058,
                    *(undefined8 *)(*(long *)(lVar16 + 0xb8) + 8),*(undefined8 *)puVar4);
  }
  if ((int)puVar23 == 0) {
    if (*(int *)(*(long *)PTR_DAT_087a6ff8 + 0xe4) == 0) {
      func_0x03b38bec();
    }
    func_0x045176a0(plVar28,0);
  }
  if (*(int *)(*(long *)puVar5 + 0xe4) == 0) {
    func_0x03b38bec();
  }
  il2cpp_Analytics__AdjustDebugEvent(*(undefined8 *)PTR_DAT_087a7040,uVar17,puVar23,plVar28);
  return;
}


