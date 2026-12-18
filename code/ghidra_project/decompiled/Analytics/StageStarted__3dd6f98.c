// Analytics::StageStarted
// ELF VA: 0x3dd6f98  (Ghidra address 0x3ed6f98, image base 0x100000)
// exported by scripts/ghidra/ExportGameplayDecomp.java (Ghidra headless)

void il2cpp_Analytics__StageStarted
               (undefined8 param_1,undefined4 param_2,undefined8 param_3,undefined8 param_4,
               ulong param_5)

{
  undefined1 (*pauVar1) [16];
  undefined8 *puVar2;
  undefined1 auVar3 [16];
  undefined *puVar4;
  undefined *puVar5;
  undefined8 *puVar6;
  code **ppcVar7;
  uint uVar8;
  uint uVar9;
  uint uVar10;
  undefined4 uVar11;
  undefined8 *puVar12;
  long *plVar13;
  undefined *puVar14;
  long lVar15;
  undefined8 uVar16;
  undefined8 uVar17;
  undefined8 uVar18;
  undefined *puVar19;
  undefined8 uVar20;
  undefined *puVar21;
  undefined4 extraout_w1;
  ulong extraout_x1;
  undefined8 extraout_x1_00;
  undefined8 extraout_x1_01;
  undefined *puVar22;
  undefined *puVar23;
  undefined8 uVar24;
  ulong uVar25;
  int *piVar26;
  ulong uVar27;
  ulong uVar28;
  long *plVar29;
  long *plVar30;
  undefined *puVar31;
  undefined8 uVar32;
  undefined *puVar33;
  undefined *unaff_x27;
  undefined *unaff_x28;
  undefined8 unaff_x29;
  uint extraout_s0;
  undefined4 extraout_s0_00;
  undefined1 auVar34 [12];
  undefined1 auVar35 [16];
  undefined1 auVar36 [16];
  code *pcStack_400;
  code *apcStack_3e0 [2];
  undefined8 uStack_3d0;
  undefined *puStack_3c8;
  undefined1 auStack_3c0 [16];
  code *pcStack_3b0;
  undefined8 uStack_3a8;
  undefined *puStack_3a0;
  undefined *puStack_398;
  undefined *puStack_390;
  undefined *puStack_388;
  undefined *puStack_380;
  undefined8 uStack_378;
  code *apcStack_370 [2];
  undefined8 uStack_360;
  undefined *puStack_358;
  undefined *puStack_350;
  long lStack_348;
  code *pcStack_340;
  undefined1 auStack_334 [4];
  undefined8 uStack_330;
  ulong uStack_328;
  undefined *puStack_320;
  long lStack_318;
  code *pcStack_310;
  undefined1 auStack_304 [4];
  undefined8 uStack_300;
  ulong uStack_2f8;
  undefined *puStack_2f0;
  long lStack_2e8;
  code *pcStack_2e0;
  undefined1 auStack_2d4 [4];
  undefined *puStack_2d0;
  undefined8 uStack_2c8;
  undefined *puStack_2c0;
  undefined8 uStack_2b8;
  code *pcStack_2b0;
  undefined8 uStack_2a0;
  undefined *puStack_298;
  undefined8 uStack_290;
  ulong uStack_288;
  undefined1 auStack_280 [8];
  undefined8 uStack_278;
  undefined8 uStack_270;
  undefined4 uStack_268;
  code *pcStack_260;
  undefined *puStack_250;
  undefined8 uStack_248;
  undefined *puStack_240;
  undefined *puStack_238;
  undefined8 uStack_230;
  long lStack_228;
  undefined8 uStack_220;
  ulong uStack_218;
  undefined8 uStack_208;
  undefined8 uStack_200;
  undefined4 uStack_1f8;
  code *pcStack_1f0;
  undefined *puStack_1e0;
  undefined8 uStack_1d8;
  undefined *puStack_1d0;
  undefined8 uStack_1c8;
  undefined8 uStack_1c0;
  long lStack_1b8;
  ulong uStack_1b0;
  undefined8 uStack_1a8;
  undefined4 uStack_198;
  undefined4 uStack_194;
  ulong uStack_190;
  code *pcStack_188;
  uint uStack_124;
  undefined4 uStack_118;
  undefined4 uStack_114;
  undefined4 uStack_a8;
  undefined4 uStack_a4;
  undefined4 uStack_44;
  
  puVar31 = PTR_DAT_087949e8;
  puVar33 = PTR_DAT_087949e0;
  if ((bRam0000000008d6d4a1 & 1) == 0) {
    func_0x03b38a70(PTR_DAT_087a6ec0);
    func_0x03b38a70(PTR_DAT_08794a00);
    func_0x03b38a70(PTR_DAT_087949e0);
    func_0x03b38a70(PTR_DAT_087949e8);
    func_0x03b38a70(PTR_DAT_087a7800);
    func_0x03b38a70(PTR_DAT_087a77f0);
    func_0x03b38a70(PTR_DAT_087a77e8);
    bRam0000000008d6d4a1 = 1;
  }
  lVar15 = func_0x03b38d08(*(undefined8 *)puVar31);
  func_0x066f6910(lVar15,*(undefined8 *)puVar33);
  puVar22 = PTR_DAT_087a7800;
  puVar23 = PTR_DAT_087a77f0;
  puVar31 = PTR_DAT_087a6ec0;
  puVar33 = PTR_DAT_08794a00;
  if (lVar15 != 0) {
    func_0x066f76a8(lVar15,*(undefined8 *)PTR_DAT_087a77e8,param_1,*(undefined8 *)PTR_DAT_08794a00);
    uStack_44 = param_2;
    uVar16 = func_0x03b38bf4(*(undefined8 *)(PTR_DAT_08794570 + 0x48),&uStack_44);
    func_0x066f76a8(lVar15,*(undefined8 *)puVar23,uVar16,*(undefined8 *)puVar33);
    if (*(int *)(*(long *)puVar31 + 0xe4) == 0) {
      func_0x03b38bec();
    }
    il2cpp_Analytics__AdjustProductEvent(*(undefined8 *)puVar22,lVar15,0);
    return;
  }
  auVar34 = func_0x03b38d18();
  puVar31 = PTR_DAT_087949e8;
  puVar33 = PTR_DAT_087949e0;
  uVar16 = param_3;
  uVar20 = param_4;
  if ((bRam0000000008d6d4a2 & 1) == 0) {
    func_0x03b38a70(PTR_DAT_087a6ec0);
    func_0x03b38a70(PTR_DAT_08794a00);
    func_0x03b38a70(PTR_DAT_087949e0);
    func_0x03b38a70(PTR_DAT_087949e8);
    func_0x03b38a70(PTR_DAT_087a77f0);
    func_0x03b38a70(PTR_DAT_087a2d40);
    func_0x03b38a70(PTR_DAT_087a7808);
    func_0x03b38a70(PTR_DAT_087a77e8);
    bRam0000000008d6d4a2 = 1;
  }
  lVar15 = func_0x03b38d08(*(undefined8 *)puVar31);
  func_0x066f6910(lVar15,*(undefined8 *)puVar33);
  puVar5 = PTR_DAT_087a7808;
  puVar22 = PTR_DAT_087a77f0;
  puVar23 = PTR_DAT_087a6ec0;
  puVar31 = PTR_DAT_087a2d40;
  puVar33 = PTR_DAT_08794a00;
  if (lVar15 != 0) {
    func_0x066f76a8(lVar15,*(undefined8 *)PTR_DAT_087a77e8,auVar34._0_8_,
                    *(undefined8 *)PTR_DAT_08794a00);
    puVar21 = PTR_DAT_08794570;
    uStack_a4 = auVar34._8_4_;
    uVar16 = func_0x03b38bf4(*(undefined8 *)(PTR_DAT_08794570 + 0x48),&uStack_a4);
    func_0x066f76a8(lVar15,*(undefined8 *)puVar22,uVar16,*(undefined8 *)puVar33);
    uStack_a8 = (undefined4)param_3;
    uVar16 = func_0x03b38bf4(*(undefined8 *)(puVar21 + 0x48),&uStack_a8);
    func_0x066f76a8(lVar15,*(undefined8 *)puVar31,uVar16,*(undefined8 *)puVar33);
    if (*(int *)(*(long *)puVar23 + 0xe4) == 0) {
      func_0x03b38bec();
    }
    il2cpp_Analytics__AddPerformanceTrackingData(param_4,lVar15);
    il2cpp_Analytics__AdjustProductEvent(*(undefined8 *)puVar5,lVar15,0);
    return;
  }
  uVar17 = func_0x03b38d18();
  puVar33 = PTR_DAT_087949e8;
  puVar31 = PTR_DAT_087949e0;
  uVar32 = 0x8d6d000;
  uVar18 = uVar16;
  uVar24 = uVar20;
  uVar25 = param_5;
  if ((bRam0000000008d6d4a3 & 1) == 0) {
    func_0x03b38a70(PTR_DAT_087a6ec0);
    func_0x03b38a70(PTR_DAT_08794a00);
    func_0x03b38a70(PTR_DAT_087949e0);
    func_0x03b38a70(PTR_DAT_087949e8);
    func_0x03b38a70(PTR_DAT_087a7810);
    func_0x03b38a70(PTR_DAT_087a77f0);
    func_0x03b38a70(PTR_DAT_087a2d40);
    func_0x03b38a70(PTR_DAT_087a7818);
    func_0x03b38a70(PTR_DAT_087a77e8);
    func_0x03b38a70(PTR_DAT_087a70f8);
    bRam0000000008d6d4a3 = 1;
  }
  lVar15 = func_0x03b38d08(*(undefined8 *)puVar33);
  func_0x066f6910(lVar15,*(undefined8 *)puVar31);
  puVar21 = PTR_DAT_087a7818;
  puVar5 = PTR_DAT_087a77f0;
  puVar22 = PTR_DAT_087a70f8;
  puVar23 = PTR_DAT_087a2d40;
  puVar31 = PTR_DAT_08794a00;
  if (lVar15 != 0) {
    func_0x066f76a8(lVar15,*(undefined8 *)PTR_DAT_087a77e8,uVar17,*(undefined8 *)PTR_DAT_08794a00);
    puVar33 = PTR_DAT_08794570;
    uStack_114 = extraout_w1;
    uVar18 = func_0x03b38bf4(*(undefined8 *)(PTR_DAT_08794570 + 0x48),&uStack_114);
    func_0x066f76a8(lVar15,*(undefined8 *)puVar5,uVar18,*(undefined8 *)puVar31);
    uStack_118 = (undefined4)uVar16;
    uVar16 = func_0x03b38bf4(*(undefined8 *)(puVar33 + 0x48),&uStack_118);
    func_0x066f76a8(lVar15,*(undefined8 *)puVar23,uVar16,*(undefined8 *)puVar31);
    func_0x066f76a8(lVar15,*(undefined8 *)puVar22,param_5,*(undefined8 *)puVar31);
    uStack_124 = extraout_s0;
    uVar16 = func_0x03b38bf4(*(undefined8 *)(puVar33 + 0x78),&uStack_124);
    func_0x066f76a8(lVar15,*(undefined8 *)puVar21,uVar16,*(undefined8 *)puVar31);
    if (*(int *)(*(long *)PTR_DAT_087a6ec0 + 0xe4) == 0) {
      func_0x03b38bec();
    }
    il2cpp_Analytics__AddPerformanceTrackingData(uVar20,lVar15);
    il2cpp_Analytics__AdjustProductEvent(*(undefined8 *)PTR_DAT_087a7810,lVar15,0);
    return;
  }
  uVar16 = func_0x03b38d18();
  puVar23 = PTR_DAT_087949e8;
  puVar31 = PTR_DAT_087949e0;
  pcStack_188 = il2cpp_Analytics__ArenaExited;
  uStack_190 = (ulong)extraout_s0;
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
  lVar15 = func_0x03b38d08(*(undefined8 *)puVar23);
  func_0x066f6910(lVar15,*(undefined8 *)puVar31);
  puVar14 = PTR_DAT_087a7820;
  puVar4 = PTR_DAT_087a7818;
  puVar21 = PTR_DAT_087a77f0;
  puVar5 = PTR_DAT_087a70f8;
  puVar22 = PTR_DAT_087a6ec0;
  puVar31 = PTR_DAT_08794a00;
  if (lVar15 != 0) {
    func_0x066f76a8(lVar15,*(undefined8 *)PTR_DAT_087a77e8,uVar16,*(undefined8 *)PTR_DAT_08794a00);
    puVar33 = PTR_DAT_08794570;
    uStack_194 = (undefined4)extraout_x1;
    uVar16 = func_0x03b38bf4(*(undefined8 *)(PTR_DAT_08794570 + 0x48),&uStack_194);
    func_0x066f76a8(lVar15,*(undefined8 *)puVar21,uVar16,*(undefined8 *)puVar31);
    uStack_198 = extraout_s0_00;
    uVar16 = func_0x03b38bf4(*(undefined8 *)(puVar33 + 0x78),&uStack_198);
    func_0x066f76a8(lVar15,*(undefined8 *)puVar4,uVar16,*(undefined8 *)puVar31);
    func_0x066f76a8(lVar15,*(undefined8 *)puVar5,uVar18,*(undefined8 *)puVar31);
    if (*(int *)(*(long *)puVar22 + 0xe4) == 0) {
      func_0x03b38bec();
    }
    il2cpp_Analytics__AdjustProductEvent(*(undefined8 *)puVar14,lVar15,0);
    return;
  }
  auVar36 = func_0x03b38d18();
  puVar22 = PTR_DAT_087949e8;
  puVar31 = PTR_DAT_087949e0;
  uVar20 = auVar36._0_8_;
  pcStack_1f0 = il2cpp_Analytics__OfferShown;
  puStack_1e0 = puVar33;
  uStack_1d8 = 0x8d6d000;
  puStack_1d0 = puVar23;
  uStack_1c8 = 0x8d6d000;
  uVar27 = auVar36._8_8_ & 0xffffffff;
  uStack_1c0 = uVar16;
  lStack_1b8 = lVar15;
  uStack_1b0 = extraout_x1 & 0xffffffff;
  uStack_1a8 = uVar18;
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
  lVar15 = func_0x03b38d08(*(undefined8 *)puVar22);
  func_0x066f6910(lVar15,*(undefined8 *)puVar31);
  puVar14 = PTR_DAT_087a7830;
  puVar4 = PTR_DAT_087a7828;
  puVar21 = PTR_DAT_087a70f8;
  puVar5 = PTR_DAT_087a6ec0;
  puVar31 = PTR_DAT_08794a00;
  if (lVar15 != 0) {
    func_0x066f76a8(lVar15,*(undefined8 *)PTR_DAT_087a7410,uVar20,*(undefined8 *)PTR_DAT_08794a00);
    uStack_208 = *(undefined8 *)puVar4;
    uStack_1f8 = auVar36._8_4_;
    uStack_200 = 0xffffffffffffffff;
    uVar16 = func_0x081ade54(&uStack_208,0);
    func_0x066f76a8(lVar15,*(undefined8 *)puVar21,uVar16,*(undefined8 *)puVar31);
    if (*(int *)(*(long *)puVar5 + 0xe4) == 0) {
      func_0x03b38bec();
    }
    il2cpp_Analytics__AdjustProductEvent(*(undefined8 *)puVar14,lVar15,0);
    return;
  }
  auVar36 = func_0x03b38d18();
  puVar5 = PTR_DAT_087949e8;
  puVar31 = PTR_DAT_087949e0;
  uVar16 = auVar36._0_8_;
  pcStack_260 = il2cpp_Analytics__OfferClosed;
  puStack_250 = puVar33;
  uStack_248 = 0x8d6d000;
  puStack_240 = puVar23;
  puStack_238 = puVar22;
  uStack_230 = 0x8d6d000;
  uVar28 = auVar36._8_8_ & 0xffffffff;
  lStack_228 = lVar15;
  uStack_220 = uVar20;
  uStack_218 = uVar27;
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
  puVar19 = (undefined *)func_0x03b38d08(*(undefined8 *)puVar5);
  func_0x066f6910(puVar19,*(undefined8 *)puVar31);
  puVar14 = PTR_DAT_087a7838;
  puVar4 = PTR_DAT_087a7828;
  puVar21 = PTR_DAT_087a70f8;
  puVar22 = PTR_DAT_087a6ec0;
  puVar31 = PTR_DAT_08794a00;
  if (puVar19 != (undefined *)0x0) {
    func_0x066f76a8(puVar19,*(undefined8 *)PTR_DAT_087a7410,uVar16,*(undefined8 *)PTR_DAT_08794a00);
    uStack_278 = *(undefined8 *)puVar4;
    uStack_268 = auVar36._8_4_;
    uStack_270 = 0xffffffffffffffff;
    uVar16 = func_0x081ade54(&uStack_278,0);
    func_0x066f76a8(puVar19,*(undefined8 *)puVar21,uVar16,*(undefined8 *)puVar31);
    if (*(int *)(*(long *)puVar22 + 0xe4) == 0) {
      func_0x03b38bec();
    }
    il2cpp_Analytics__AdjustProductEvent(*(undefined8 *)puVar14,puVar19,0);
    return;
  }
  uVar20 = func_0x03b38d18();
  puVar22 = PTR_DAT_087949e8;
  puVar31 = PTR_DAT_087949e0;
  pcStack_2b0 = il2cpp_Analytics__ScreenOpenedRevive;
  uStack_2a0 = 0x8d6d000;
  puStack_298 = puVar19;
  uStack_290 = uVar16;
  uStack_288 = uVar28;
  if ((bRam0000000008d6d4a7 & 1) == 0) {
    func_0x03b38a70(PTR_DAT_087a6ec0);
    func_0x03b38a70(PTR_DAT_08794a00);
    func_0x03b38a70(PTR_DAT_087949e0);
    func_0x03b38a70(PTR_DAT_087949e8);
    func_0x03b38a70(PTR_DAT_087a7840);
    func_0x03b38a70(PTR_DAT_087a7248);
    bRam0000000008d6d4a7 = 1;
  }
  puVar21 = (undefined *)func_0x03b38d08(*(undefined8 *)puVar22);
  func_0x066f6910(puVar21,*(undefined8 *)puVar31);
  puVar14 = PTR_DAT_087a7840;
  puVar4 = PTR_DAT_087a6ec0;
  puVar31 = puVar5;
  if (puVar21 == (undefined *)0x0) {
    uVar8 = func_0x03b38d18();
    puVar14 = PTR_DAT_087949e8;
    puVar4 = PTR_DAT_087949e0;
    pcStack_2e0 = il2cpp_Analytics__HeroesPartyToggled;
    puStack_2d0 = puVar22;
    uStack_2c8 = 0x8d6d000;
    puStack_2c0 = puVar21;
    uStack_2b8 = uVar20;
    if ((bRam0000000008d6d4a8 & 1) == 0) {
      func_0x03b38a70(PTR_DAT_087a6ec0);
      func_0x03b38a70(PTR_DAT_08794a00);
      func_0x03b38a70(PTR_DAT_087949e0);
      func_0x03b38a70(PTR_DAT_087949e8);
      func_0x03b38a70(PTR_DAT_087a7848);
      func_0x03b38a70(PTR_DAT_087a7850);
      bRam0000000008d6d4a8 = 1;
    }
    uVar8 = uVar8 & 1;
    lVar15 = func_0x03b38d08(*(undefined8 *)puVar14);
    func_0x066f6910(lVar15,*(undefined8 *)puVar4);
    auStack_2d4[0] = (undefined1)uVar8;
    uVar16 = func_0x03b38bf4(*(undefined8 *)(PTR_DAT_08794570 + 0x28),auStack_2d4);
    puVar21 = PTR_DAT_087a7850;
    puVar22 = PTR_DAT_087a6ec0;
    if (lVar15 != 0) {
      func_0x066f76a8(lVar15,*(undefined8 *)PTR_DAT_087a7848,uVar16,*(undefined8 *)PTR_DAT_08794a00)
      ;
      if (*(int *)(*(long *)puVar22 + 0xe4) == 0) {
        func_0x03b38bec();
      }
      il2cpp_Analytics__AdjustProductEvent(*(undefined8 *)puVar21,lVar15,0);
      return;
    }
    uVar9 = func_0x03b38d18();
    puVar21 = PTR_DAT_087949e8;
    puVar22 = PTR_DAT_087949e0;
    pcStack_310 = il2cpp_Analytics__HudVisibleToggled;
    uStack_300 = 0x8d6d000;
    puStack_2f0 = puVar4;
    uStack_2f8 = (ulong)uVar8;
    lStack_2e8 = lVar15;
    if ((bRam0000000008d6d4a9 & 1) == 0) {
      func_0x03b38a70(PTR_DAT_087a6ec0);
      func_0x03b38a70(PTR_DAT_08794a00);
      func_0x03b38a70(PTR_DAT_087949e0);
      func_0x03b38a70(PTR_DAT_087949e8);
      func_0x03b38a70(PTR_DAT_087a7848);
      func_0x03b38a70(PTR_DAT_087a7858);
      bRam0000000008d6d4a9 = 1;
    }
    uVar9 = uVar9 & 1;
    lVar15 = func_0x03b38d08(*(undefined8 *)puVar21);
    func_0x066f6910(lVar15,*(undefined8 *)puVar22);
    auStack_304[0] = (undefined1)uVar9;
    uVar16 = func_0x03b38bf4(*(undefined8 *)(PTR_DAT_08794570 + 0x28),auStack_304);
    puVar4 = PTR_DAT_087a7858;
    puVar21 = PTR_DAT_087a6ec0;
    if (lVar15 != 0) {
      func_0x066f76a8(lVar15,*(undefined8 *)PTR_DAT_087a7848,uVar16,*(undefined8 *)PTR_DAT_08794a00)
      ;
      if (*(int *)(*(long *)puVar21 + 0xe4) == 0) {
        func_0x03b38bec();
      }
      il2cpp_Analytics__AdjustProductEvent(*(undefined8 *)puVar4,lVar15,0);
      return;
    }
    uVar8 = func_0x03b38d18();
    puVar4 = PTR_DAT_087949e8;
    puVar21 = PTR_DAT_087949e0;
    pcStack_340 = il2cpp_Analytics__FirstPersonCameraToggled;
    uStack_330 = 0x8d6d000;
    puStack_320 = puVar22;
    uStack_328 = (ulong)uVar9;
    lStack_318 = lVar15;
    if ((bRam0000000008d6d4aa & 1) == 0) {
      func_0x03b38a70(PTR_DAT_087a6ec0);
      func_0x03b38a70(PTR_DAT_08794a00);
      func_0x03b38a70(PTR_DAT_087949e0);
      func_0x03b38a70(PTR_DAT_087949e8);
      func_0x03b38a70(PTR_DAT_087a7860);
      func_0x03b38a70(PTR_DAT_087a7848);
      bRam0000000008d6d4aa = 1;
    }
    uVar8 = uVar8 & 1;
    lVar15 = func_0x03b38d08(*(undefined8 *)puVar4);
    func_0x066f6910(lVar15,*(undefined8 *)puVar21);
    auStack_334[0] = (undefined1)uVar8;
    uVar16 = func_0x03b38bf4(*(undefined8 *)(PTR_DAT_08794570 + 0x28),auStack_334);
    puVar4 = PTR_DAT_087a7860;
    puVar22 = PTR_DAT_087a6ec0;
    if (lVar15 != 0) {
      func_0x066f76a8(lVar15,*(undefined8 *)PTR_DAT_087a7848,uVar16,*(undefined8 *)PTR_DAT_08794a00)
      ;
      if (*(int *)(*(long *)puVar22 + 0xe4) == 0) {
        func_0x03b38bec();
      }
      il2cpp_Analytics__AdjustProductEvent(*(undefined8 *)puVar4,lVar15,0);
      return;
    }
    uVar16 = func_0x03b38d18();
    puVar4 = PTR_DAT_087949e8;
    puVar22 = PTR_DAT_087949e0;
    apcStack_370[0] = il2cpp_Analytics__TowerEnter;
    uStack_360 = 0x8d6d000;
    puStack_350 = puVar21;
    puStack_358 = (undefined *)(ulong)uVar8;
    lStack_348 = lVar15;
    if ((bRam0000000008d6d4ab & 1) == 0) {
      func_0x03b38a70(PTR_DAT_087a6ec0);
      func_0x03b38a70(PTR_DAT_08794a00);
      func_0x03b38a70(PTR_DAT_087949e0);
      func_0x03b38a70(PTR_DAT_087949e8);
      func_0x03b38a70(PTR_DAT_087a7868);
      func_0x03b38a70(PTR_DAT_087a70b8);
      bRam0000000008d6d4ab = 1;
    }
    puVar21 = (undefined *)func_0x03b38d08(*(undefined8 *)puVar4);
    func_0x066f6910(puVar21,*(undefined8 *)puVar22);
    puVar14 = PTR_DAT_087a7868;
    puVar22 = PTR_DAT_087a6ec0;
    if (puVar21 == (undefined *)0x0) {
      auVar36 = func_0x03b38d18();
      puVar31 = PTR_DAT_087949e8;
      puVar22 = PTR_DAT_087949e0;
      pcStack_3b0 = il2cpp_Analytics__TowerExit;
      uStack_3a8 = 0x8d6d000;
      puStack_3a0 = puVar23;
      puStack_398 = puVar5;
      puStack_390 = puVar4;
      puStack_388 = (undefined *)0x8d6d000;
      puStack_380 = puVar21;
      uStack_378 = uVar16;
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
      puVar21 = (undefined *)func_0x03b38d08(*(undefined8 *)puVar31);
      func_0x066f6910(puVar21,*(undefined8 *)puVar22);
      puVar14 = PTR_DAT_087a7878;
      puVar4 = PTR_DAT_087a7870;
      puVar5 = PTR_DAT_087a6ec0;
      puVar22 = PTR_DAT_08794a00;
      if (puVar21 == (undefined *)0x0) {
        uVar27 = func_0x03b38d18();
        puVar4 = PTR_DAT_087949e8;
        puVar5 = PTR_DAT_087949e0;
        auVar35._8_8_ = PTR_DAT_087949e8;
        auVar35._0_8_ = puVar23;
        apcStack_3e0[0] = il2cpp_Analytics__InteractionActionsInvoke;
        uStack_3d0 = 0x8d6d000;
        puVar22 = (undefined *)0x8d6d000;
        puStack_3c8 = puVar21;
        auStack_3c0 = auVar36;
        if ((bRam0000000008d6d4ad & 1) == 0) {
          func_0x03b38a70(PTR_DAT_087a6ec0);
          func_0x03b38a70(PTR_DAT_08794a00);
          func_0x03b38a70(PTR_DAT_087949e0);
          func_0x03b38a70(PTR_DAT_087949e8);
          func_0x03b38a70(PTR_DAT_087960a8);
          func_0x03b38a70(PTR_DAT_087a7880);
          bRam0000000008d6d4ad = 1;
        }
        puVar21 = (undefined *)func_0x03b38d08(*(undefined8 *)puVar4);
        func_0x066f6910(puVar21,*(undefined8 *)puVar5);
        puVar4 = PTR_DAT_087a7880;
        puVar5 = PTR_DAT_087a6ec0;
        if (puVar21 == (undefined *)0x0) {
          func_0x03b38d18();
          puVar23 = PTR_DAT_087a6ec0;
          pcStack_400 = il2cpp_Analytics__SurfingEnter;
          if ((bRam0000000008d6d4ae & 1) == 0) {
            func_0x03b38a70(PTR_DAT_087a6ec0);
            func_0x03b38a70(PTR_DAT_087a7888);
            bRam0000000008d6d4ae = 1;
          }
          puVar5 = PTR_DAT_087a7888;
          if (*(int *)(*(long *)puVar23 + 0xe4) == 0) {
            func_0x03b38bec();
          }
          uVar16 = *(undefined8 *)puVar5;
          puVar21 = (undefined *)0x0;
          puVar23 = (undefined *)0x0;
          ppcVar7 = apcStack_3e0;
          auVar3._8_8_ = 0;
          auVar3._0_8_ = uVar27;
          auVar36 = auVar3 << 0x40;
        }
        else {
          uVar24 = *(undefined8 *)PTR_DAT_08794a00;
          func_0x066f76a8(puVar21,*(undefined8 *)PTR_DAT_087960a8,uVar27);
          if (*(int *)(*(long *)puVar5 + 0xe4) == 0) {
            func_0x03b38bec();
          }
          auVar35._8_8_ = uStack_3d0;
          uVar16 = *(undefined8 *)puVar4;
          puVar23 = (undefined *)0x0;
          ppcVar7 = &pcStack_3b0;
          puVar22 = puStack_3c8;
          pcStack_400 = apcStack_3e0[0];
          auVar36 = auStack_3c0;
        }
      }
      else {
        func_0x066f76a8(puVar21,*(undefined8 *)PTR_DAT_087a70b8,auVar36._0_8_,
                        *(undefined8 *)PTR_DAT_08794a00);
        uVar24 = *(undefined8 *)puVar22;
        func_0x066f76a8(puVar21,*(undefined8 *)puVar14,auVar36._8_8_);
        if (*(int *)(*(long *)puVar5 + 0xe4) == 0) {
          func_0x03b38bec();
        }
        auVar36._8_8_ = uStack_378;
        auVar36._0_8_ = puStack_380;
        auVar35._8_8_ = puStack_390;
        auVar35._0_8_ = puStack_3a0;
        uVar16 = *(undefined8 *)puVar4;
        puVar23 = (undefined *)0x0;
        ppcVar7 = apcStack_370;
        puVar22 = puStack_388;
        puVar31 = puStack_398;
        uVar32 = uStack_3a8;
        pcStack_400 = pcStack_3b0;
      }
    }
    else {
      uVar24 = *(undefined8 *)PTR_DAT_08794a00;
      func_0x066f76a8(puVar21,*(undefined8 *)PTR_DAT_087a70b8,uVar16);
      if (*(int *)(*(long *)puVar22 + 0xe4) == 0) {
        func_0x03b38bec();
      }
      auVar36._8_8_ = lStack_348;
      auVar36._0_8_ = puStack_350;
      auVar35._8_8_ = uStack_360;
      auVar35._0_8_ = puVar23;
      uVar16 = *(undefined8 *)puVar14;
      puVar23 = (undefined *)0x0;
      ppcVar7 = &pcStack_340;
      puVar22 = puStack_358;
      pcStack_400 = apcStack_370[0];
    }
  }
  else {
    uVar24 = *(undefined8 *)PTR_DAT_08794a00;
    func_0x066f76a8(puVar21,*(undefined8 *)PTR_DAT_087a7248,uVar20);
    if (*(int *)(*(long *)puVar4 + 0xe4) == 0) {
      func_0x03b38bec();
    }
    auVar36._8_8_ = uStack_288;
    auVar36._0_8_ = uStack_290;
    auVar35._8_8_ = uStack_2a0;
    auVar35._0_8_ = puVar23;
    uVar16 = *(undefined8 *)puVar14;
    puVar23 = (undefined *)0x0;
    ppcVar7 = (code **)auStack_280;
    puVar22 = puStack_298;
    pcStack_400 = pcStack_2b0;
  }
code_r0x03ecbb44:
  puVar5 = PTR_DAT_087a6ec0;
  plVar13 = auVar35._0_8_;
  *(code **)((long)ppcVar7 + -0x60) = pcStack_400;
  *(undefined **)((long)ppcVar7 + -0x50) = unaff_x28;
  *(undefined **)((long)ppcVar7 + -0x48) = unaff_x27;
  *(undefined **)((long)ppcVar7 + -0x40) = puVar33;
  *(undefined8 *)((long)ppcVar7 + -0x38) = uVar32;
  *(long **)((long)ppcVar7 + -0x30) = plVar13;
  *(undefined **)((long)ppcVar7 + -0x28) = puVar31;
  *(long *)((long)ppcVar7 + -0x20) = auVar35._8_8_;
  *(undefined **)((long)ppcVar7 + -0x18) = puVar22;
  *(undefined1 (*) [16])((long)ppcVar7 + -0x10) = auVar36;
  plVar29 = (long *)0x8d6d000;
  puVar22 = puVar23;
  uVar20 = uVar24;
  uVar27 = uVar25;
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
    uVar20 = uVar24;
    uVar27 = uVar25;
  }
  if (*(int *)(*(long *)puVar5 + 0xe4) == 0) {
    func_0x03b38bec();
  }
  if (cRam0000000008d6d55e == '\0') {
    func_0x03b38a70(PTR_DAT_087a6ec0);
    cRam0000000008d6d55e = '\x01';
  }
  lVar15 = *(long *)puVar5;
  if (*(int *)(lVar15 + 0xe4) == 0) {
    func_0x03b38bec();
    lVar15 = *(long *)puVar5;
  }
  if (**(long **)(lVar15 + 0xb8) == 0) {
    uVar24 = *(undefined8 *)PTR_DAT_087a7048;
    uVar18 = func_0x07ffaf68(*(undefined8 *)PTR_DAT_087a7050,uVar16,uVar24,0);
    puVar33 = PTR_DAT_08794310;
    uVar16 = *(undefined8 *)((long)ppcVar7 + -0x20);
    uVar20 = *(undefined8 *)((long)ppcVar7 + -0x28);
    *(undefined8 *)((long)ppcVar7 + -0x20) = *(undefined8 *)((long)ppcVar7 + -0x60);
    *(undefined8 *)((long)ppcVar7 + -0x18) = *(undefined8 *)((long)ppcVar7 + -0x18);
    *(undefined8 *)((long)ppcVar7 + -0x10) = *(undefined8 *)((long)ppcVar7 + -0x10);
    *(undefined8 *)((long)ppcVar7 + -8) = *(undefined8 *)((long)ppcVar7 + -8);
    if ((bRam0000000008d6c43c & 1) == 0) {
      func_0x03b38a70(PTR_DAT_08794310,0);
      bRam0000000008d6c43c = 1;
    }
    if (*(int *)(*(long *)puVar33 + 0xe4) == 0) {
      func_0x03b38bec();
    }
    puVar33 = PTR_DAT_08794310;
    uVar32 = 0;
    *(undefined8 *)((long)ppcVar7 + -0x20) = *(undefined8 *)((long)ppcVar7 + -0x20);
    *(undefined8 *)((long)ppcVar7 + -0x18) = *(undefined8 *)((long)ppcVar7 + -0x18);
    *(undefined8 *)((long)ppcVar7 + -0x10) = *(undefined8 *)((long)ppcVar7 + -0x10);
    *(undefined8 *)((long)ppcVar7 + -8) = *(undefined8 *)((long)ppcVar7 + -8);
    if ((bRam0000000008d816d5 & 1) == 0) {
      func_0x03b38a70(PTR_DAT_08794310,0);
      func_0x03b38a70(PTR_DAT_08799b20);
      bRam0000000008d816d5 = 1;
      uVar32 = extraout_x1_00;
    }
    if (*(int *)(*(long *)puVar33 + 0xe4) == 0) {
      func_0x03b38bec();
      uVar32 = extraout_x1_01;
    }
    if (cRam0000000008d6bada == '\0') {
      func_0x03b38a70(PTR_DAT_08794310,uVar32);
      cRam0000000008d6bada = '\x01';
    }
    lVar15 = *(long *)puVar33;
    if (*(int *)(lVar15 + 0xe4) == 0) {
      func_0x03b38bec();
      lVar15 = *(long *)puVar33;
    }
    plVar29 = *(long **)(*(long *)(lVar15 + 0xb8) + 8);
    if (plVar29 != (long *)0x0) {
      lVar15 = *plVar29;
      uVar25 = (ulong)*(ushort *)(lVar15 + 0x12e);
      if (uVar25 == 0) goto LAB_07b19e34;
      piVar26 = (int *)(*(long *)(lVar15 + 0xb0) + 8);
      goto LAB_07b19e1c;
    }
    auVar36 = func_0x03b38d18();
    puVar33 = PTR_DAT_08794310;
    *(undefined1 **)((long)ppcVar7 + -0x50) = &il2cpp_UnityEngine_Debug__LogError;
    *(undefined8 *)((long)ppcVar7 + -0x40) = uVar16;
    *(undefined8 *)((long)ppcVar7 + -0x38) = 0x8d6b000;
    *(undefined8 *)((long)ppcVar7 + -0x30) = 0;
    *(undefined8 *)((long)ppcVar7 + -0x28) = uVar18;
    if ((bRam0000000008d816d6 & 1) == 0) {
      func_0x03b38a70(PTR_DAT_08794310);
      func_0x03b38a70(PTR_DAT_08799b20);
      bRam0000000008d816d6 = 1;
    }
    if (*(int *)(*(long *)puVar33 + 0xe4) == 0) {
      func_0x03b38bec();
    }
    if (cRam0000000008d6bada == '\0') {
      func_0x03b38a70(PTR_DAT_08794310);
      cRam0000000008d6bada = '\x01';
    }
    lVar15 = *(long *)puVar33;
    if (*(int *)(lVar15 + 0xe4) == 0) {
      func_0x03b38bec();
      lVar15 = *(long *)puVar33;
    }
    plVar29 = *(long **)(*(long *)(lVar15 + 0xb8) + 8);
    if (plVar29 != (long *)0x0) {
      lVar15 = *plVar29;
      uVar25 = (ulong)*(ushort *)(lVar15 + 0x12e);
      if (uVar25 == 0) goto LAB_07b19f44;
      piVar26 = (int *)(*(long *)(lVar15 + 0xb0) + 8);
      goto LAB_07b19f2c;
    }
    auVar35 = func_0x03b38d18();
    puVar33 = PTR_DAT_08794310;
    *(undefined1 **)((long)ppcVar7 + -0x80) = &il2cpp_UnityEngine_Debug__LogErrorFormat;
    *(undefined8 *)((long)ppcVar7 + -0x70) = 0x8d6b000;
    *(undefined8 *)((long)ppcVar7 + -0x68) = 0;
    *(undefined1 (*) [16])((long)ppcVar7 + -0x60) = auVar36;
    if ((bRam0000000008d816d7 & 1) == 0) {
      func_0x03b38a70(PTR_DAT_08794310);
      func_0x03b38a70(PTR_DAT_08799b20);
      bRam0000000008d816d7 = 1;
    }
    if (*(int *)(*(long *)puVar33 + 0xe4) == 0) {
      func_0x03b38bec();
    }
    if (cRam0000000008d6bada == '\0') {
      func_0x03b38a70(PTR_DAT_08794310);
      cRam0000000008d6bada = '\x01';
    }
    lVar15 = *(long *)puVar33;
    if (*(int *)(lVar15 + 0xe4) == 0) {
      func_0x03b38bec();
      lVar15 = *(long *)puVar33;
    }
    plVar29 = *(long **)(*(long *)(lVar15 + 0xb8) + 8);
    if (plVar29 != (long *)0x0) {
      lVar15 = *plVar29;
      uVar25 = (ulong)*(ushort *)(lVar15 + 0x12e);
      if (uVar25 == 0) goto LAB_07b1a05c;
      piVar26 = (int *)(*(long *)(lVar15 + 0xb0) + 8);
      goto LAB_07b1a044;
    }
    auVar36 = func_0x03b38d18();
    puVar33 = PTR_DAT_08794310;
    *(undefined1 **)((long)ppcVar7 + -0xb0) = &il2cpp_UnityEngine_Debug__LogErrorFormat;
    *(undefined8 *)((long)ppcVar7 + -0xa8) = uVar20;
    *(undefined8 *)((long)ppcVar7 + -0xa0) = 0x8d6b000;
    *(undefined8 *)((long)ppcVar7 + -0x98) = 0;
    *(undefined1 (*) [16])((long)ppcVar7 + -0x90) = auVar35;
    uVar16 = uVar24;
    if ((bRam0000000008d816d8 & 1) == 0) {
      func_0x03b38a70(PTR_DAT_08794310);
      func_0x03b38a70(PTR_DAT_08799d60);
      bRam0000000008d816d8 = 1;
    }
    if (*(int *)(*(long *)puVar33 + 0xe4) == 0) {
      func_0x03b38bec();
    }
    if (cRam0000000008d6bada == '\0') {
      func_0x03b38a70(PTR_DAT_08794310);
      cRam0000000008d6bada = '\x01';
    }
    lVar15 = *(long *)puVar33;
    if (*(int *)(lVar15 + 0xe4) == 0) {
      func_0x03b38bec();
      lVar15 = *(long *)puVar33;
    }
    plVar29 = *(long **)(*(long *)(lVar15 + 0xb8) + 8);
    if (plVar29 != (long *)0x0) {
      lVar15 = *plVar29;
      uVar25 = (ulong)*(ushort *)(lVar15 + 0x12e);
      if (uVar25 == 0) goto LAB_07b1a178;
      piVar26 = (int *)(*(long *)(lVar15 + 0xb0) + 8);
      goto LAB_07b1a160;
    }
    auVar35 = func_0x03b38d18();
    puVar33 = PTR_DAT_08794310;
    *(undefined1 **)((long)ppcVar7 + -0xe0) = &il2cpp_UnityEngine_Debug__LogWarning;
    *(undefined8 *)((long)ppcVar7 + -0xd0) = 0;
    *(undefined1 (*) [16])((long)ppcVar7 + -200) = auVar36;
    *(undefined8 *)((long)ppcVar7 + -0xb8) = uVar24;
    if ((bRam0000000008d816dc & 1) == 0) {
      func_0x03b38a70(PTR_DAT_08794310);
      func_0x03b38a70(PTR_DAT_08799b20);
      bRam0000000008d816dc = 1;
    }
    if (*(int *)(*(long *)puVar33 + 0xe4) == 0) {
      func_0x03b38bec();
    }
    if (cRam0000000008d6bada == '\0') {
      func_0x03b38a70(PTR_DAT_08794310);
      cRam0000000008d6bada = '\x01';
    }
    lVar15 = *(long *)puVar33;
    if (*(int *)(lVar15 + 0xe4) == 0) {
      func_0x03b38bec();
      lVar15 = *(long *)puVar33;
    }
    plVar29 = *(long **)(*(long *)(lVar15 + 0xb8) + 8);
    if (plVar29 != (long *)0x0) {
      lVar15 = *plVar29;
      uVar25 = (ulong)*(ushort *)(lVar15 + 0x12e);
      if (uVar25 == 0) goto LAB_07b1a290;
      piVar26 = (int *)(*(long *)(lVar15 + 0xb0) + 8);
      goto LAB_07b1a278;
    }
    auVar36 = func_0x03b38d18();
    puVar33 = PTR_DAT_08794310;
    *(undefined1 **)((long)ppcVar7 + -0x110) = &il2cpp_UnityEngine_Debug__LogWarningFormat;
    *(undefined8 *)((long)ppcVar7 + -0x100) = 0x8d6b000;
    *(undefined8 *)((long)ppcVar7 + -0xf8) = 0;
    *(undefined1 (*) [16])((long)ppcVar7 + -0xf0) = auVar35;
    if ((bRam0000000008d816dd & 1) == 0) {
      func_0x03b38a70(PTR_DAT_08794310);
      func_0x03b38a70(PTR_DAT_08799b20);
      bRam0000000008d816dd = 1;
    }
    if (*(int *)(*(long *)puVar33 + 0xe4) == 0) {
      func_0x03b38bec();
    }
    if (cRam0000000008d6bada == '\0') {
      func_0x03b38a70(PTR_DAT_08794310);
      cRam0000000008d6bada = '\x01';
    }
    lVar15 = *(long *)puVar33;
    if (*(int *)(lVar15 + 0xe4) == 0) {
      func_0x03b38bec();
      lVar15 = *(long *)puVar33;
    }
    plVar29 = *(long **)(*(long *)(lVar15 + 0xb8) + 8);
    if (plVar29 != (long *)0x0) {
      lVar15 = *plVar29;
      uVar25 = (ulong)*(ushort *)(lVar15 + 0x12e);
      if (uVar25 == 0) goto LAB_07b1a3a8;
      piVar26 = (int *)(*(long *)(lVar15 + 0xb0) + 8);
      goto LAB_07b1a390;
    }
    auVar35 = func_0x03b38d18();
    puVar33 = PTR_DAT_08794310;
    *(undefined1 **)((long)ppcVar7 + -0x140) = &il2cpp_UnityEngine_Debug__LogWarningFormat;
    *(undefined8 *)((long)ppcVar7 + -0x138) = 0x8d6b000;
    *(undefined8 *)((long)ppcVar7 + -0x130) = 0x8d6b000;
    *(undefined8 *)((long)ppcVar7 + -0x128) = 0;
    *(undefined1 (*) [16])((long)ppcVar7 + -0x120) = auVar36;
    uVar20 = uVar16;
    if ((bRam0000000008d816de & 1) == 0) {
      func_0x03b38a70(PTR_DAT_08794310);
      func_0x03b38a70(PTR_DAT_08799d60);
      bRam0000000008d816de = 1;
    }
    if (*(int *)(*(long *)puVar33 + 0xe4) == 0) {
      func_0x03b38bec();
    }
    if (cRam0000000008d6bada == '\0') {
      func_0x03b38a70(PTR_DAT_08794310);
      cRam0000000008d6bada = '\x01';
    }
    lVar15 = *(long *)puVar33;
    if (*(int *)(lVar15 + 0xe4) == 0) {
      func_0x03b38bec();
      lVar15 = *(long *)puVar33;
    }
    plVar29 = *(long **)(*(long *)(lVar15 + 0xb8) + 8);
    if (plVar29 != (long *)0x0) {
      lVar15 = *plVar29;
      uVar25 = (ulong)*(ushort *)(lVar15 + 0x12e);
      if (uVar25 == 0) goto LAB_07b1a4c4;
      piVar26 = (int *)(*(long *)(lVar15 + 0xb0) + 8);
      goto LAB_07b1a4ac;
    }
    uVar25 = func_0x03b38d18();
    *(undefined1 **)((long)ppcVar7 + -0x160) = &il2cpp_UnityEngine_Debug__Assert;
    *(long *)((long)ppcVar7 + -0x150) = auVar35._8_8_;
    *(undefined8 *)((long)ppcVar7 + -0x148) = uVar16;
    if ((bRam0000000008d816df & 1) == 0) {
      func_0x03b38a70(PTR_DAT_08794310);
      func_0x03b38a70(PTR_DAT_08799b20);
      func_0x03b38a70(PTR_DAT_0883c4d8);
      bRam0000000008d816df = 1;
    }
    puVar33 = PTR_DAT_08794310;
    if ((uVar25 & 1) != 0) {
      return;
    }
    if (*(int *)(*(long *)PTR_DAT_08794310 + 0xe4) == 0) {
      func_0x03b38bec();
    }
    if (cRam0000000008d6bada == '\0') {
      func_0x03b38a70(PTR_DAT_08794310);
      cRam0000000008d6bada = '\x01';
    }
    lVar15 = *(long *)puVar33;
    if (*(int *)(lVar15 + 0xe4) == 0) {
      func_0x03b38bec();
      lVar15 = *(long *)puVar33;
    }
    plVar29 = *(long **)(*(long *)(lVar15 + 0xb8) + 8);
    if (plVar29 != (long *)0x0) {
      lVar15 = *plVar29;
      uVar25 = (ulong)*(ushort *)(lVar15 + 0x12e);
      uVar16 = *(undefined8 *)PTR_DAT_0883c4d8;
      if (uVar25 == 0) goto LAB_07b1a5fc;
      piVar26 = (int *)(*(long *)(lVar15 + 0xb0) + 8);
      goto LAB_07b1a5e4;
    }
    auVar36 = func_0x03b38d18();
    *(undefined1 **)((long)ppcVar7 + -0x180) = &il2cpp_UnityEngine_Debug__Assert;
    *(long *)((long)ppcVar7 + -0x178) = auVar35._0_8_;
    *(undefined8 *)((long)ppcVar7 + -0x170) = 0x8d6b000;
    *(undefined8 *)((long)ppcVar7 + -0x168) = 0;
    if ((bRam0000000008d816e0 & 1) == 0) {
      func_0x03b38a70(PTR_DAT_08794310);
      func_0x03b38a70(PTR_DAT_08799b20);
      bRam0000000008d816e0 = 1;
    }
    puVar33 = PTR_DAT_08794310;
    if ((auVar36._0_8_ & 1) != 0) {
      return;
    }
    if (*(int *)(*(long *)PTR_DAT_08794310 + 0xe4) == 0) {
      func_0x03b38bec();
    }
    if (cRam0000000008d6bada == '\0') {
      func_0x03b38a70(PTR_DAT_08794310);
      cRam0000000008d6bada = '\x01';
    }
    lVar15 = *(long *)puVar33;
    if (*(int *)(lVar15 + 0xe4) == 0) {
      func_0x03b38bec();
      lVar15 = *(long *)puVar33;
    }
    plVar29 = *(long **)(*(long *)(lVar15 + 0xb8) + 8);
    if (plVar29 != (long *)0x0) {
      lVar15 = *plVar29;
      uVar25 = (ulong)*(ushort *)(lVar15 + 0x12e);
      if (uVar25 == 0) goto LAB_07b1a718;
      piVar26 = (int *)(*(long *)(lVar15 + 0xb0) + 8);
      goto LAB_07b1a700;
    }
    auVar35 = func_0x03b38d18();
    *(undefined1 **)((long)ppcVar7 + -0x1b0) = &il2cpp_UnityEngine_Debug__AssertFormat;
    *(undefined8 *)((long)ppcVar7 + -0x1a0) = 0;
    *(undefined8 *)((long)ppcVar7 + -0x198) = 0x8d6b000;
    *(undefined8 *)((long)ppcVar7 + -400) = 0;
    *(long *)((long)ppcVar7 + -0x188) = auVar36._8_8_;
    if ((bRam0000000008d816e1 & 1) == 0) {
      func_0x03b38a70(PTR_DAT_08794310);
      func_0x03b38a70(PTR_DAT_08799b20);
      bRam0000000008d816e1 = 1;
    }
    puVar33 = PTR_DAT_08794310;
    if ((auVar35._0_8_ & 1) != 0) {
      return;
    }
    if (*(int *)(*(long *)PTR_DAT_08794310 + 0xe4) == 0) {
      func_0x03b38bec();
    }
    if (cRam0000000008d6bada == '\0') {
      func_0x03b38a70(PTR_DAT_08794310);
      cRam0000000008d6bada = '\x01';
    }
    lVar15 = *(long *)puVar33;
    if (*(int *)(lVar15 + 0xe4) == 0) {
      func_0x03b38bec();
      lVar15 = *(long *)puVar33;
    }
    plVar29 = *(long **)(*(long *)(lVar15 + 0xb8) + 8);
    if (plVar29 != (long *)0x0) {
      lVar15 = *plVar29;
      uVar25 = (ulong)*(ushort *)(lVar15 + 0x12e);
      if (uVar25 == 0) goto LAB_07b1a840;
      piVar26 = (int *)(*(long *)(lVar15 + 0xb0) + 8);
      goto LAB_07b1a828;
    }
    uVar16 = func_0x03b38d18();
    puVar33 = PTR_DAT_08794310;
    *(undefined1 **)((long)ppcVar7 + -0x1d0) = &il2cpp_UnityEngine_Debug__LogAssertion;
    *(undefined8 *)((long)ppcVar7 + -0x1c8) = 0;
    *(long *)((long)ppcVar7 + -0x1c0) = auVar35._8_8_;
    *(undefined8 *)((long)ppcVar7 + -0x1b8) = uVar20;
    if ((bRam0000000008d816e2 & 1) == 0) {
      func_0x03b38a70(PTR_DAT_08794310);
      func_0x03b38a70(PTR_DAT_08799b20);
      bRam0000000008d816e2 = 1;
    }
    if (*(int *)(*(long *)puVar33 + 0xe4) == 0) {
      func_0x03b38bec();
    }
    if (cRam0000000008d6bada == '\0') {
      func_0x03b38a70(PTR_DAT_08794310);
      cRam0000000008d6bada = '\x01';
    }
    lVar15 = *(long *)puVar33;
    if (*(int *)(lVar15 + 0xe4) == 0) {
      func_0x03b38bec();
      lVar15 = *(long *)puVar33;
    }
    plVar29 = *(long **)(*(long *)(lVar15 + 0xb8) + 8);
    if (plVar29 != (long *)0x0) {
      lVar15 = *plVar29;
      uVar25 = (ulong)*(ushort *)(lVar15 + 0x12e);
      if (uVar25 == 0) goto LAB_07b1a950;
      piVar26 = (int *)(*(long *)(lVar15 + 0xb0) + 8);
      goto LAB_07b1a938;
    }
    auVar36 = func_0x03b38d18();
    puVar33 = PTR_DAT_08794310;
    *(undefined1 **)((long)ppcVar7 + -0x200) = &il2cpp_UnityEngine_Debug__LogAssertionFormat;
    *(undefined8 *)((long)ppcVar7 + -0x1f0) = 0x8d6b000;
    *(undefined8 *)((long)ppcVar7 + -0x1e8) = 0x8d6b000;
    *(undefined8 *)((long)ppcVar7 + -0x1e0) = 0;
    *(undefined8 *)((long)ppcVar7 + -0x1d8) = uVar16;
    if ((bRam0000000008d816e3 & 1) == 0) {
      func_0x03b38a70(PTR_DAT_08794310);
      func_0x03b38a70(PTR_DAT_08799b20);
      bRam0000000008d816e3 = 1;
    }
    if (*(int *)(*(long *)puVar33 + 0xe4) == 0) {
      func_0x03b38bec();
    }
    if (cRam0000000008d6bada == '\0') {
      func_0x03b38a70(PTR_DAT_08794310);
      cRam0000000008d6bada = '\x01';
    }
    lVar15 = *(long *)puVar33;
    if (*(int *)(lVar15 + 0xe4) == 0) {
      func_0x03b38bec();
      lVar15 = *(long *)puVar33;
    }
    plVar29 = *(long **)(*(long *)(lVar15 + 0xb8) + 8);
    if (plVar29 == (long *)0x0) {
      func_0x03b38d18();
      *(undefined1 **)((long)ppcVar7 + -0x210) = &il2cpp_UnityEngine_Debug__get_isDebugBuild;
      *(long *)((long)ppcVar7 + -0x208) = auVar36._8_8_;
      if (pcRam0000000008d816e8 == (code *)0x0) {
        pcRam0000000008d816e8 = (code *)func_0x03b38a34(&UNK_0196d288);
      }
                    /* WARNING: Could not recover jumptable at 0x07b1aacc. Too many branches */
                    /* WARNING: Treating indirect jump as call */
      (*pcRam0000000008d816e8)();
      return;
    }
    lVar15 = *plVar29;
    uVar25 = (ulong)*(ushort *)(lVar15 + 0x12e);
    if (uVar25 == 0) goto LAB_07b1aa60;
    piVar26 = (int *)(*(long *)(lVar15 + 0xb0) + 8);
    goto LAB_07b1aa48;
  }
  if (*(int *)(lVar15 + 0xe4) == 0) {
    func_0x03b38bec();
  }
  if (cRam0000000008d6d55e == '\0') {
    func_0x03b38a70(PTR_DAT_087a6ec0);
    cRam0000000008d6d55e = '\x01';
  }
  lVar15 = *(long *)puVar5;
  if (*(int *)(lVar15 + 0xe4) == 0) {
    func_0x03b38bec();
    lVar15 = *(long *)puVar5;
  }
  puVar33 = PTR_DAT_087a14a0;
  if (**(long **)(lVar15 + 0xb8) != 0) {
    plVar30 = *(long **)(**(long **)(lVar15 + 0xb8) + 0x10);
    plVar29 = (long *)0x0;
    if (plVar30 != (long *)0x0) {
      lVar15 = *plVar30;
      uVar25 = (ulong)*(ushort *)(lVar15 + 0x12e);
      if (uVar25 != 0) {
        piVar26 = (int *)(*(long *)(lVar15 + 0xb0) + 8);
        do {
          if (*(long *)(piVar26 + -2) == *(long *)PTR_DAT_087a14a0) {
            puVar12 = (undefined8 *)(lVar15 + (long)(*piVar26 + 4) * 0x10 + 0x138);
            goto LAB_03ecbdc8;
          }
          uVar25 = uVar25 - 1;
          piVar26 = piVar26 + 4;
        } while (uVar25 != 0);
      }
      puVar22 = (undefined *)0x4;
      puVar12 = (undefined8 *)func_0x03b70e70(plVar30);
LAB_03ecbdc8:
      uVar8 = (*(code *)*puVar12)(plVar30,puVar12[1]);
      plVar29 = (long *)(ulong)uVar8;
      if (cRam0000000008d6d55e == '\0') {
        func_0x03b38a70(PTR_DAT_087a6ec0);
        cRam0000000008d6d55e = '\x01';
      }
      lVar15 = *(long *)puVar5;
      if (*(int *)(lVar15 + 0xe4) == 0) {
        func_0x03b38bec();
        lVar15 = *(long *)puVar5;
      }
      unaff_x27 = puVar33;
      if (**(long **)(lVar15 + 0xb8) != 0) {
        plVar30 = *(long **)(**(long **)(lVar15 + 0xb8) + 0x80);
        puVar31 = (undefined *)0x0;
        if (plVar30 != (long *)0x0) {
          lVar15 = *plVar30;
          uVar25 = (ulong)*(ushort *)(lVar15 + 0x12e);
          if (uVar25 != 0) {
            piVar26 = (int *)(*(long *)(lVar15 + 0xb0) + 8);
            do {
              if (*(long *)(piVar26 + -2) == *(long *)PTR_DAT_087a7020) {
                puVar12 = (undefined8 *)(lVar15 + (long)*piVar26 * 0x10 + 0x138);
                goto LAB_03ecbe70;
              }
              uVar25 = uVar25 - 1;
              piVar26 = piVar26 + 4;
            } while (uVar25 != 0);
          }
          puVar12 = (undefined8 *)func_0x03b70e70(plVar30,*(long *)PTR_DAT_087a7020,0);
LAB_03ecbe70:
          puVar22 = (undefined *)puVar12[1];
          uVar9 = (*(code *)*puVar12)(plVar30,uVar16);
          puVar31 = (undefined *)(ulong)uVar9;
          if (cRam0000000008d6d55e == '\0') {
            func_0x03b38a70(PTR_DAT_087a6ec0);
            cRam0000000008d6d55e = '\x01';
          }
          lVar15 = *(long *)puVar5;
          if (*(int *)(lVar15 + 0xe4) == 0) {
            func_0x03b38bec();
            lVar15 = *(long *)puVar5;
          }
          puVar4 = PTR_DAT_087a7000;
          if (**(long **)(lVar15 + 0xb8) != 0) {
            plVar13 = (long *)il2cpp_Analytics__get_EventsWhitelist();
            uVar18 = func_0x03d8829c(uVar16,0);
            puVar22 = *(undefined **)puVar4;
            uVar25 = func_0x04a30fe4(plVar13,uVar18);
            unaff_x28 = puVar4;
            if ((uVar25 & 1) == 0) {
              if (*(int *)(*(long *)puVar5 + 0xe4) == 0) {
                func_0x03b38bec();
              }
              if (cRam0000000008d6d55e == '\0') {
                func_0x03b38a70(PTR_DAT_087a6ec0);
                cRam0000000008d6d55e = '\x01';
              }
              lVar15 = *(long *)puVar5;
              if (*(int *)(lVar15 + 0xe4) == 0) {
                func_0x03b38bec();
                lVar15 = *(long *)puVar5;
              }
              if ((**(long **)(lVar15 + 0xb8) == 0) ||
                 (plVar13 = *(long **)(**(long **)(lVar15 + 0xb8) + 200), plVar13 == (long *)0x0))
              goto LAB_03ecc454;
              lVar15 = *plVar13;
              uVar25 = (ulong)*(ushort *)(lVar15 + 0x12e);
              if (uVar25 != 0) {
                piVar26 = (int *)(*(long *)(lVar15 + 0xb0) + 8);
                do {
                  if (*(long *)(piVar26 + -2) == *(long *)PTR_DAT_087a7010) {
                    puVar12 = (undefined8 *)(lVar15 + (long)(*piVar26 + 2) * 0x10 + 0x138);
                    goto LAB_03ecbfa4;
                  }
                  uVar25 = uVar25 - 1;
                  piVar26 = piVar26 + 4;
                } while (uVar25 != 0);
              }
              puVar22 = (undefined *)0x2;
              puVar12 = (undefined8 *)func_0x03b70e70(plVar13);
LAB_03ecbfa4:
              uVar10 = (*(code *)*puVar12)(plVar13,puVar12[1]);
            }
            else {
              uVar10 = 1;
            }
            if (((uVar8 | uVar9 ^ 0xffffffff) & 1) == 0) {
              return;
            }
            if (((uVar10 | uVar8 ^ 1) & 1) == 0) {
              return;
            }
            if (puVar21 == (undefined *)0x0) {
              puVar21 = (undefined *)func_0x03b38d08(*(undefined8 *)PTR_DAT_087949e8);
              func_0x066f6910(puVar21,*(undefined8 *)PTR_DAT_087949e0);
            }
            if (*(int *)(*(long *)puVar5 + 0xe4) == 0) {
              func_0x03b38bec();
            }
            if (cRam0000000008d6d55e == '\0') {
              func_0x03b38a70(PTR_DAT_087a6ec0);
              cRam0000000008d6d55e = '\x01';
            }
            lVar15 = *(long *)puVar5;
            if (*(int *)(lVar15 + 0xe4) == 0) {
              func_0x03b38bec();
              lVar15 = *(long *)puVar5;
            }
            if ((**(long **)(lVar15 + 0xb8) != 0) &&
               (plVar29 = *(long **)(**(long **)(lVar15 + 0xb8) + 0x88), plVar29 != (long *)0x0)) {
              lVar15 = *plVar29;
              uVar25 = (ulong)*(ushort *)(lVar15 + 0x12e);
              if (uVar25 != 0) {
                piVar26 = (int *)(*(long *)(lVar15 + 0xb0) + 8);
                do {
                  if (*(long *)(piVar26 + -2) == *(long *)PTR_DAT_087a7028) {
                    puVar12 = (undefined8 *)(lVar15 + (long)*piVar26 * 0x10 + 0x138);
                    goto LAB_03ecc094;
                  }
                  uVar25 = uVar25 - 1;
                  piVar26 = piVar26 + 4;
                } while (uVar25 != 0);
              }
              puVar22 = (undefined *)0x0;
              puVar12 = (undefined8 *)func_0x03b70e70(plVar29);
LAB_03ecc094:
              uVar18 = (*(code *)*puVar12)(plVar29,puVar12[1]);
              uVar11 = func_0x03d97850(uVar18,0);
              *(undefined4 *)((long)ppcVar7 + -0x54) = uVar11;
              puVar14 = (undefined *)
                        func_0x03b38bf4(*(undefined8 *)(PTR_DAT_08794570 + 0x48),
                                        (undefined1 *)((long)ppcVar7 + -0x54));
              puVar4 = PTR_DAT_08799a00;
              if (puVar21 != (undefined *)0x0) {
                uVar20 = *(undefined8 *)PTR_DAT_08799a00;
                func_0x066f7694(puVar21,*(undefined8 *)PTR_DAT_087a7068);
                puVar22 = puVar14;
                if (cRam0000000008d6d55e == '\0') {
                  func_0x03b38a70(PTR_DAT_087a6ec0);
                  cRam0000000008d6d55e = '\x01';
                  puVar22 = puVar14;
                }
                lVar15 = *(long *)puVar5;
                if (*(int *)(lVar15 + 0xe4) == 0) {
                  func_0x03b38bec();
                  lVar15 = *(long *)puVar5;
                }
                puVar31 = puVar4;
                if ((**(long **)(lVar15 + 0xb8) != 0) &&
                   (plVar29 = *(long **)(**(long **)(lVar15 + 0xb8) + 0x90), plVar29 != (long *)0x0)
                   ) {
                  lVar15 = *plVar29;
                  uVar25 = (ulong)*(ushort *)(lVar15 + 0x12e);
                  if (uVar25 != 0) {
                    piVar26 = (int *)(*(long *)(lVar15 + 0xb0) + 8);
                    do {
                      if (*(long *)(piVar26 + -2) == *(long *)PTR_DAT_087a7018) {
                        puVar12 = (undefined8 *)(lVar15 + (long)(*piVar26 + 2) * 0x10 + 0x138);
                        goto LAB_03ecc188;
                      }
                      uVar25 = uVar25 - 1;
                      piVar26 = piVar26 + 4;
                    } while (uVar25 != 0);
                  }
                  puVar12 = (undefined8 *)func_0x03b70e70(plVar29,*(long *)PTR_DAT_087a7018,2);
LAB_03ecc188:
                  puVar22 = (undefined *)(*(code *)*puVar12)(plVar29,puVar12[1]);
                  uVar20 = *(undefined8 *)puVar4;
                  func_0x066f7694(puVar21,*(undefined8 *)PTR_DAT_087a7060);
                  if (cRam0000000008d6d55e == '\0') {
                    func_0x03b38a70(PTR_DAT_087a6ec0);
                    cRam0000000008d6d55e = '\x01';
                  }
                  lVar15 = *(long *)puVar5;
                  if (*(int *)(lVar15 + 0xe4) == 0) {
                    func_0x03b38bec();
                    lVar15 = *(long *)puVar5;
                  }
                  if (**(long **)(lVar15 + 0xb8) != 0) {
                    plVar30 = *(long **)(**(long **)(lVar15 + 0xb8) + 0x98);
                    plVar29 = (long *)0x0;
                    if (plVar30 != (long *)0x0) {
                      lVar15 = *plVar30;
                      uVar25 = (ulong)*(ushort *)(lVar15 + 0x12e);
                      if (uVar25 != 0) {
                        piVar26 = (int *)(*(long *)(lVar15 + 0xb0) + 8);
                        do {
                          if (*(long *)(piVar26 + -2) == *(long *)PTR_DAT_087a7008) {
                            puVar12 = (undefined8 *)(lVar15 + (long)(*piVar26 + 1) * 0x10 + 0x138);
                            goto LAB_03ecc24c;
                          }
                          uVar25 = uVar25 - 1;
                          piVar26 = piVar26 + 4;
                        } while (uVar25 != 0);
                      }
                      puVar22 = (undefined *)0x1;
                      puVar12 = (undefined8 *)func_0x03b70e70(plVar30);
LAB_03ecc24c:
                      puVar14 = (undefined *)(*(code *)*puVar12)(plVar30,puVar12[1]);
                      uVar25 = func_0x07ffa468(puVar14,0);
                      if ((uVar25 & 1) == 0) {
                        uVar20 = *(undefined8 *)puVar4;
                        func_0x066f7694(puVar21,*(undefined8 *)PTR_DAT_087a7038);
                        puVar22 = puVar14;
                      }
                      plVar29 = (long *)func_0x03b38d08(*(undefined8 *)PTR_DAT_087949e8);
                      func_0x066f6910(plVar29,*(undefined8 *)PTR_DAT_087949e0);
                      puVar4 = PTR_DAT_08794a00;
                      if (plVar29 != (long *)0x0) {
                        func_0x066f76a8(plVar29,*(undefined8 *)PTR_DAT_087a7070,uVar16,
                                        *(undefined8 *)PTR_DAT_08794a00);
                        if (*(int *)(*(long *)puVar5 + 0xe4) == 0) {
                          func_0x03b38bec();
                        }
                        uVar20 = il2cpp_Analytics__CreateAdjustProductEventData(puVar21);
                        puVar22 = (undefined *)func_0x077a2174(uVar20,0);
                        uVar20 = *(undefined8 *)puVar4;
                        func_0x066f76a8(plVar29,*(undefined8 *)PTR_DAT_087a7030);
                        if (cRam0000000008d6d55e == '\0') {
                          func_0x03b38a70(PTR_DAT_087a6ec0);
                          cRam0000000008d6d55e = '\x01';
                        }
                        lVar15 = *(long *)puVar5;
                        if (*(int *)(lVar15 + 0xe4) == 0) {
                          func_0x03b38bec();
                          lVar15 = *(long *)puVar5;
                        }
                        puVar31 = puVar4;
                        if (**(long **)(lVar15 + 0xb8) != 0) {
                          plVar30 = *(long **)(**(long **)(lVar15 + 0xb8) + 0x10);
                          puVar21 = (undefined *)0x0;
                          if (plVar30 != (long *)0x0) goto code_r0x03ecc350;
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
  puVar33 = PTR_DAT_087949e8;
  puVar4 = PTR_DAT_087949e0;
  plVar30 = auVar35._0_8_;
  *(undefined8 *)((long)ppcVar7 + -0xc0) = unaff_x29;
  *(code **)((long)ppcVar7 + -0xb8) = il2cpp_Analytics__InAppPurchaseContentApplied;
  *(undefined **)((long)ppcVar7 + -0xb0) = unaff_x28;
  *(undefined **)((long)ppcVar7 + -0xa8) = unaff_x27;
  *(undefined8 *)((long)ppcVar7 + -0xa0) = 0x8d6d000;
  *(undefined **)((long)ppcVar7 + -0x98) = puVar5;
  *(long **)((long)ppcVar7 + -0x90) = plVar13;
  *(undefined **)((long)ppcVar7 + -0x88) = puVar31;
  *(long **)((long)ppcVar7 + -0x80) = plVar29;
  *(undefined **)((long)ppcVar7 + -0x78) = puVar21;
  *(undefined **)((long)ppcVar7 + -0x70) = puVar23;
  *(undefined8 *)((long)ppcVar7 + -0x68) = uVar16;
  uVar24 = uVar20;
  uVar25 = uVar27;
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
  puVar31 = (undefined *)func_0x03b38d08(*(undefined8 *)puVar33);
  func_0x066f6910(puVar31,*(undefined8 *)puVar4);
  if (plVar30 == (long *)0x0) {
LAB_03ecc600:
    func_0x03b38d18();
    puVar23 = PTR_DAT_087a6ec0;
    puVar6 = (undefined8 *)((long)ppcVar7 + -0xe0);
    *(code **)((long)ppcVar7 + -0xe0) = il2cpp_Analytics__InAppPurchaseRestored;
    *(undefined8 *)((long)ppcVar7 + -0xd0) = uVar20;
    *(ulong *)((long)ppcVar7 + -200) = uVar27 & 0xffffffff;
    if ((bRam0000000008d6d44b & 1) == 0) {
      func_0x03b38a70(PTR_DAT_087a6ec0);
      func_0x03b38a70(PTR_DAT_087a7080);
      bRam0000000008d6d44b = 1;
    }
    puVar5 = PTR_DAT_087a7080;
    if (*(int *)(*(long *)puVar23 + 0xe4) == 0) {
      func_0x03b38bec();
    }
    uVar16 = *(undefined8 *)puVar5;
    pauVar1 = (undefined1 (*) [16])((long)ppcVar7 + -0xd0);
    puVar21 = (undefined *)0x0;
    puVar23 = (undefined *)0x0;
    ppcVar7 = (code **)((long)ppcVar7 + -0xc0);
    pcStack_400 = (code *)*puVar6;
    uVar32 = 0x8d6d000;
    auVar36 = *pauVar1;
  }
  else {
    uVar16 = (**(code **)(*plVar30 + 0x168))(plVar30,*(undefined8 *)(*plVar30 + 0x170));
    puVar19 = PTR_DAT_087a7078;
    puVar14 = PTR_DAT_087a6fe8;
    puVar4 = PTR_DAT_087a6fd8;
    puVar21 = PTR_DAT_087a6f90;
    puVar5 = PTR_DAT_087a6ec0;
    puVar23 = PTR_DAT_08794a00;
    if (puVar31 == (undefined *)0x0) goto LAB_03ecc600;
    func_0x066f76a8(puVar31,*(undefined8 *)PTR_DAT_087a6f88,uVar16,*(undefined8 *)PTR_DAT_08794a00);
    func_0x066f76a8(puVar31,*(undefined8 *)puVar14,auVar35._8_8_,*(undefined8 *)puVar23);
    func_0x066f76a8(puVar31,*(undefined8 *)puVar21,puVar22,*(undefined8 *)puVar23);
    uVar24 = *(undefined8 *)puVar23;
    func_0x066f76a8(puVar31,*(undefined8 *)puVar4,uVar20);
    if (*(int *)(*(long *)puVar5 + 0xe4) == 0) {
      func_0x03b38bec();
    }
    uVar16 = *(undefined8 *)puVar19;
    puVar23 = (undefined *)(ulong)((uint)uVar27 & 1);
    pauVar1 = (undefined1 (*) [16])((long)ppcVar7 + -0x70);
    puVar22 = *(undefined **)((long)ppcVar7 + -0x78);
    auVar35._8_8_ = *(undefined8 *)((long)ppcVar7 + -0x80);
    auVar35._0_8_ = *(undefined8 *)((long)ppcVar7 + -0x90);
    puVar12 = (undefined8 *)((long)ppcVar7 + -0x88);
    puVar33 = *(undefined **)((long)ppcVar7 + -0xa0);
    puVar2 = (undefined8 *)((long)ppcVar7 + -0x98);
    unaff_x28 = *(undefined **)((long)ppcVar7 + -0xb0);
    unaff_x27 = *(undefined **)((long)ppcVar7 + -0xa8);
    unaff_x29 = *(undefined8 *)((long)ppcVar7 + -0xc0);
    pcStack_400 = *(code **)((long)ppcVar7 + -0xb8);
    ppcVar7 = (code **)((long)ppcVar7 + -0x60);
    puVar21 = puVar31;
    puVar31 = (undefined *)*puVar12;
    uVar32 = *puVar2;
    auVar36 = *pauVar1;
  }
  goto code_r0x03ecbb44;
  while( true ) {
    uVar25 = uVar25 - 1;
    piVar26 = piVar26 + 4;
    if (uVar25 == 0) break;
LAB_07b19e1c:
    if (*(long *)(piVar26 + -2) == *(long *)PTR_DAT_08799b20) {
      puVar12 = (undefined8 *)(lVar15 + (long)(*piVar26 + 7) * 0x10 + 0x138);
      goto LAB_07b19e54;
    }
  }
LAB_07b19e34:
  puVar12 = (undefined8 *)func_0x03b70e70(plVar29,*(long *)PTR_DAT_08799b20,7);
LAB_07b19e54:
                    /* WARNING: Could not recover jumptable at 0x07b19e6c. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)*puVar12)(plVar29,0,uVar18,puVar12[1]);
  return;
  while( true ) {
    uVar25 = uVar25 - 1;
    piVar26 = piVar26 + 4;
    if (uVar25 == 0) break;
LAB_07b19f2c:
    if (*(long *)(piVar26 + -2) == *(long *)PTR_DAT_08799b20) {
      puVar12 = (undefined8 *)(lVar15 + (long)(*piVar26 + 8) * 0x10 + 0x138);
      goto LAB_07b19f64;
    }
  }
LAB_07b19f44:
  puVar12 = (undefined8 *)func_0x03b70e70(plVar29,*(long *)PTR_DAT_08799b20,8);
LAB_07b19f64:
                    /* WARNING: Could not recover jumptable at 0x07b19f84. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)*puVar12)(plVar29,0,auVar36._0_8_,auVar36._8_8_,puVar12[1]);
  return;
  while( true ) {
    uVar25 = uVar25 - 1;
    piVar26 = piVar26 + 4;
    if (uVar25 == 0) break;
LAB_07b1a044:
    if (*(long *)(piVar26 + -2) == *(long *)PTR_DAT_08799b20) {
      puVar12 = (undefined8 *)(lVar15 + (long)(*piVar26 + 0xe) * 0x10 + 0x138);
      goto LAB_07b1a07c;
    }
  }
LAB_07b1a05c:
  puVar12 = (undefined8 *)func_0x03b70e70(plVar29,*(long *)PTR_DAT_08799b20,0xe);
LAB_07b1a07c:
                    /* WARNING: Could not recover jumptable at 0x07b1a09c. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)*puVar12)(plVar29,0,auVar35._0_8_,auVar35._8_8_,puVar12[1]);
  return;
  while( true ) {
    uVar25 = uVar25 - 1;
    piVar26 = piVar26 + 4;
    if (uVar25 == 0) break;
LAB_07b1a160:
    if (*(long *)(piVar26 + -2) == *(long *)PTR_DAT_08799d60) {
      puVar12 = (undefined8 *)(lVar15 + (long)*piVar26 * 0x10 + 0x138);
      goto LAB_07b1a194;
    }
  }
LAB_07b1a178:
  puVar12 = (undefined8 *)func_0x03b70e70(plVar29,*(long *)PTR_DAT_08799d60,0);
LAB_07b1a194:
                    /* WARNING: Could not recover jumptable at 0x07b1a1b8. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)*puVar12)(plVar29,0,auVar36._0_8_,auVar36._8_8_,uVar24,puVar12[1]);
  return;
  while( true ) {
    uVar25 = uVar25 - 1;
    piVar26 = piVar26 + 4;
    if (uVar25 == 0) break;
LAB_07b1a278:
    if (*(long *)(piVar26 + -2) == *(long *)PTR_DAT_08799b20) {
      puVar12 = (undefined8 *)(lVar15 + (long)(*piVar26 + 8) * 0x10 + 0x138);
      goto LAB_07b1a2b0;
    }
  }
LAB_07b1a290:
  puVar12 = (undefined8 *)func_0x03b70e70(plVar29,*(long *)PTR_DAT_08799b20,8);
LAB_07b1a2b0:
                    /* WARNING: Could not recover jumptable at 0x07b1a2d0. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)*puVar12)(plVar29,2,auVar35._0_8_,auVar35._8_8_,puVar12[1]);
  return;
  while( true ) {
    uVar25 = uVar25 - 1;
    piVar26 = piVar26 + 4;
    if (uVar25 == 0) break;
LAB_07b1a390:
    if (*(long *)(piVar26 + -2) == *(long *)PTR_DAT_08799b20) {
      puVar12 = (undefined8 *)(lVar15 + (long)(*piVar26 + 0xe) * 0x10 + 0x138);
      goto LAB_07b1a3c8;
    }
  }
LAB_07b1a3a8:
  puVar12 = (undefined8 *)func_0x03b70e70(plVar29,*(long *)PTR_DAT_08799b20,0xe);
LAB_07b1a3c8:
                    /* WARNING: Could not recover jumptable at 0x07b1a3e8. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)*puVar12)(plVar29,2,auVar36._0_8_,auVar36._8_8_,puVar12[1]);
  return;
  while( true ) {
    uVar25 = uVar25 - 1;
    piVar26 = piVar26 + 4;
    if (uVar25 == 0) break;
LAB_07b1a4ac:
    if (*(long *)(piVar26 + -2) == *(long *)PTR_DAT_08799d60) {
      puVar12 = (undefined8 *)(lVar15 + (long)*piVar26 * 0x10 + 0x138);
      goto LAB_07b1a4e0;
    }
  }
LAB_07b1a4c4:
  puVar12 = (undefined8 *)func_0x03b70e70(plVar29,*(long *)PTR_DAT_08799d60,0);
LAB_07b1a4e0:
                    /* WARNING: Could not recover jumptable at 0x07b1a504. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)*puVar12)(plVar29,2,auVar35._0_8_,auVar35._8_8_,uVar16,puVar12[1]);
  return;
  while( true ) {
    uVar25 = uVar25 - 1;
    piVar26 = piVar26 + 4;
    if (uVar25 == 0) break;
LAB_07b1a5e4:
    if (*(long *)(piVar26 + -2) == *(long *)PTR_DAT_08799b20) {
      puVar12 = (undefined8 *)(lVar15 + (long)(*piVar26 + 7) * 0x10 + 0x138);
      goto LAB_07b1a61c;
    }
  }
LAB_07b1a5fc:
  puVar12 = (undefined8 *)func_0x03b70e70(plVar29,*(long *)PTR_DAT_08799b20,7);
LAB_07b1a61c:
                    /* WARNING: Could not recover jumptable at 0x07b1a634. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)*puVar12)(plVar29,1,uVar16,puVar12[1]);
  return;
  while( true ) {
    uVar25 = uVar25 - 1;
    piVar26 = piVar26 + 4;
    if (uVar25 == 0) break;
LAB_07b1a700:
    if (*(long *)(piVar26 + -2) == *(long *)PTR_DAT_08799b20) {
      puVar12 = (undefined8 *)(lVar15 + (long)(*piVar26 + 7) * 0x10 + 0x138);
      goto LAB_07b1a738;
    }
  }
LAB_07b1a718:
  puVar12 = (undefined8 *)func_0x03b70e70(plVar29,*(long *)PTR_DAT_08799b20,7);
LAB_07b1a738:
                    /* WARNING: Could not recover jumptable at 0x07b1a750. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)*puVar12)(plVar29,1,auVar36._8_8_,puVar12[1]);
  return;
  while( true ) {
    uVar25 = uVar25 - 1;
    piVar26 = piVar26 + 4;
    if (uVar25 == 0) break;
LAB_07b1a828:
    if (*(long *)(piVar26 + -2) == *(long *)PTR_DAT_08799b20) {
      puVar12 = (undefined8 *)(lVar15 + (long)(*piVar26 + 0xe) * 0x10 + 0x138);
      goto LAB_07b1a860;
    }
  }
LAB_07b1a840:
  puVar12 = (undefined8 *)func_0x03b70e70(plVar29,*(long *)PTR_DAT_08799b20,0xe);
LAB_07b1a860:
                    /* WARNING: Could not recover jumptable at 0x07b1a880. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)*puVar12)(plVar29,1,auVar35._8_8_,uVar20,puVar12[1]);
  return;
  while( true ) {
    uVar25 = uVar25 - 1;
    piVar26 = piVar26 + 4;
    if (uVar25 == 0) break;
LAB_07b1a938:
    if (*(long *)(piVar26 + -2) == *(long *)PTR_DAT_08799b20) {
      puVar12 = (undefined8 *)(lVar15 + (long)(*piVar26 + 7) * 0x10 + 0x138);
      goto LAB_07b1a970;
    }
  }
LAB_07b1a950:
  puVar12 = (undefined8 *)func_0x03b70e70(plVar29,*(long *)PTR_DAT_08799b20,7);
LAB_07b1a970:
                    /* WARNING: Could not recover jumptable at 0x07b1a988. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)*puVar12)(plVar29,1,uVar16,puVar12[1]);
  return;
  while( true ) {
    uVar25 = uVar25 - 1;
    piVar26 = piVar26 + 4;
    if (uVar25 == 0) break;
LAB_07b1aa48:
    if (*(long *)(piVar26 + -2) == *(long *)PTR_DAT_08799b20) {
      puVar12 = (undefined8 *)(lVar15 + (long)(*piVar26 + 0xe) * 0x10 + 0x138);
      goto LAB_07b1aa80;
    }
  }
LAB_07b1aa60:
  puVar12 = (undefined8 *)func_0x03b70e70(plVar29,*(long *)PTR_DAT_08799b20,0xe);
LAB_07b1aa80:
                    /* WARNING: Could not recover jumptable at 0x07b1aaa0. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)*puVar12)(plVar29,1,auVar36._0_8_,auVar36._8_8_,puVar12[1]);
  return;
code_r0x03ecc350:
  lVar15 = *plVar30;
  uVar25 = (ulong)*(ushort *)(lVar15 + 0x12e);
  if (uVar25 != 0) {
    piVar26 = (int *)(*(long *)(lVar15 + 0xb0) + 8);
    do {
      if (*(long *)(piVar26 + -2) == *(long *)puVar33) {
        puVar12 = (undefined8 *)(lVar15 + (long)(*piVar26 + 8) * 0x10 + 0x138);
        goto LAB_03ecc3a0;
      }
      uVar25 = uVar25 - 1;
      piVar26 = piVar26 + 4;
    } while (uVar25 != 0);
  }
  puVar12 = (undefined8 *)func_0x03b70e70(plVar30,*(long *)puVar33,8);
LAB_03ecc3a0:
  uVar25 = (*(code *)*puVar12)(plVar30,puVar12[1]);
  if ((uVar25 & 1) != 0) {
    lVar15 = *(long *)puVar5;
    if (*(int *)(lVar15 + 0xe4) == 0) {
      func_0x03b38bec();
      lVar15 = *(long *)puVar5;
    }
    func_0x066f76a8(plVar29,*(undefined8 *)PTR_DAT_087a7058,
                    *(undefined8 *)(*(long *)(lVar15 + 0xb8) + 8),*(undefined8 *)puVar4);
  }
  if ((int)puVar23 == 0) {
    if (*(int *)(*(long *)PTR_DAT_087a6ff8 + 0xe4) == 0) {
      func_0x03b38bec();
    }
    func_0x045176a0(plVar29,0);
  }
  if (*(int *)(*(long *)puVar5 + 0xe4) == 0) {
    func_0x03b38bec();
  }
  il2cpp_Analytics__AdjustDebugEvent(*(undefined8 *)PTR_DAT_087a7040,uVar16,puVar23,plVar29);
  return;
}


