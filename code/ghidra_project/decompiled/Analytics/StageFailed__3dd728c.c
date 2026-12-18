// Analytics::StageFailed
// ELF VA: 0x3dd728c  (Ghidra address 0x3ed728c, image base 0x100000)
// exported by scripts/ghidra/ExportGameplayDecomp.java (Ghidra headless)

void il2cpp_Analytics__StageFailed
               (uint param_1,undefined8 param_2,undefined4 param_3,undefined8 param_4,
               undefined8 param_5,ulong param_6)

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
  undefined *puVar20;
  undefined8 uVar21;
  ulong extraout_x1;
  undefined8 extraout_x1_00;
  undefined8 extraout_x1_01;
  undefined *puVar22;
  undefined *puVar23;
  ulong uVar24;
  int *piVar25;
  ulong uVar26;
  ulong uVar27;
  long *plVar28;
  long *plVar29;
  undefined *puVar30;
  undefined8 uVar31;
  undefined *puVar32;
  undefined *unaff_x27;
  undefined *unaff_x28;
  undefined8 unaff_x29;
  undefined4 extraout_s0;
  undefined1 auVar33 [16];
  undefined1 auVar34 [16];
  code *pcStack_350;
  code *apcStack_330 [2];
  undefined8 uStack_320;
  undefined *puStack_318;
  undefined1 auStack_310 [16];
  code *pcStack_300;
  undefined8 uStack_2f8;
  undefined *puStack_2f0;
  undefined *puStack_2e8;
  undefined *puStack_2e0;
  undefined *puStack_2d8;
  undefined *puStack_2d0;
  undefined8 uStack_2c8;
  code *apcStack_2c0 [2];
  undefined8 uStack_2b0;
  undefined *puStack_2a8;
  undefined *puStack_2a0;
  long lStack_298;
  code *pcStack_290;
  undefined1 auStack_284 [4];
  undefined8 uStack_280;
  ulong uStack_278;
  undefined *puStack_270;
  long lStack_268;
  code *pcStack_260;
  undefined1 auStack_254 [4];
  undefined8 uStack_250;
  ulong uStack_248;
  undefined *puStack_240;
  long lStack_238;
  code *pcStack_230;
  undefined1 auStack_224 [4];
  undefined *puStack_220;
  undefined8 uStack_218;
  undefined *puStack_210;
  undefined8 uStack_208;
  code *pcStack_200;
  undefined8 uStack_1f0;
  undefined *puStack_1e8;
  undefined8 uStack_1e0;
  ulong uStack_1d8;
  undefined1 auStack_1d0 [8];
  undefined8 uStack_1c8;
  undefined8 uStack_1c0;
  undefined4 uStack_1b8;
  code *pcStack_1b0;
  undefined *puStack_1a0;
  undefined8 uStack_198;
  undefined *puStack_190;
  undefined *puStack_188;
  undefined8 uStack_180;
  long lStack_178;
  undefined8 uStack_170;
  ulong uStack_168;
  undefined8 uStack_158;
  undefined8 uStack_150;
  undefined4 uStack_148;
  code *pcStack_140;
  undefined *puStack_130;
  undefined8 uStack_128;
  undefined *puStack_120;
  undefined8 uStack_118;
  undefined8 uStack_110;
  long lStack_108;
  ulong uStack_100;
  undefined8 uStack_f8;
  undefined4 uStack_e8;
  undefined4 uStack_e4;
  ulong uStack_e0;
  code *pcStack_d8;
  uint uStack_74;
  undefined4 uStack_68;
  undefined4 uStack_64;
  
  puVar32 = PTR_DAT_087949e8;
  puVar30 = PTR_DAT_087949e0;
  uVar31 = 0x8d6d000;
  uVar16 = param_4;
  uVar18 = param_5;
  uVar24 = param_6;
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
  lVar15 = func_0x03b38d08(*(undefined8 *)puVar32);
  func_0x066f6910(lVar15,*(undefined8 *)puVar30);
  puVar20 = PTR_DAT_087a7818;
  puVar5 = PTR_DAT_087a77f0;
  puVar22 = PTR_DAT_087a70f8;
  puVar23 = PTR_DAT_087a2d40;
  puVar30 = PTR_DAT_08794a00;
  if (lVar15 != 0) {
    func_0x066f76a8(lVar15,*(undefined8 *)PTR_DAT_087a77e8,param_2,*(undefined8 *)PTR_DAT_08794a00);
    puVar32 = PTR_DAT_08794570;
    uStack_64 = param_3;
    uVar16 = func_0x03b38bf4(*(undefined8 *)(PTR_DAT_08794570 + 0x48),&uStack_64);
    func_0x066f76a8(lVar15,*(undefined8 *)puVar5,uVar16,*(undefined8 *)puVar30);
    uStack_68 = (undefined4)param_4;
    uVar16 = func_0x03b38bf4(*(undefined8 *)(puVar32 + 0x48),&uStack_68);
    func_0x066f76a8(lVar15,*(undefined8 *)puVar23,uVar16,*(undefined8 *)puVar30);
    func_0x066f76a8(lVar15,*(undefined8 *)puVar22,param_6,*(undefined8 *)puVar30);
    uStack_74 = param_1;
    uVar16 = func_0x03b38bf4(*(undefined8 *)(puVar32 + 0x78),&uStack_74);
    func_0x066f76a8(lVar15,*(undefined8 *)puVar20,uVar16,*(undefined8 *)puVar30);
    if (*(int *)(*(long *)PTR_DAT_087a6ec0 + 0xe4) == 0) {
      func_0x03b38bec();
    }
    il2cpp_Analytics__AddPerformanceTrackingData(param_5,lVar15);
    il2cpp_Analytics__AdjustProductEvent(*(undefined8 *)PTR_DAT_087a7810,lVar15,0);
    return;
  }
  uVar17 = func_0x03b38d18();
  puVar23 = PTR_DAT_087949e8;
  puVar30 = PTR_DAT_087949e0;
  pcStack_d8 = il2cpp_Analytics__ArenaExited;
  uStack_e0 = (ulong)param_1;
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
  func_0x066f6910(lVar15,*(undefined8 *)puVar30);
  puVar14 = PTR_DAT_087a7820;
  puVar4 = PTR_DAT_087a7818;
  puVar20 = PTR_DAT_087a77f0;
  puVar5 = PTR_DAT_087a70f8;
  puVar22 = PTR_DAT_087a6ec0;
  puVar30 = PTR_DAT_08794a00;
  if (lVar15 != 0) {
    func_0x066f76a8(lVar15,*(undefined8 *)PTR_DAT_087a77e8,uVar17,*(undefined8 *)PTR_DAT_08794a00);
    puVar32 = PTR_DAT_08794570;
    uStack_e4 = (undefined4)extraout_x1;
    uVar18 = func_0x03b38bf4(*(undefined8 *)(PTR_DAT_08794570 + 0x48),&uStack_e4);
    func_0x066f76a8(lVar15,*(undefined8 *)puVar20,uVar18,*(undefined8 *)puVar30);
    uStack_e8 = extraout_s0;
    uVar18 = func_0x03b38bf4(*(undefined8 *)(puVar32 + 0x78),&uStack_e8);
    func_0x066f76a8(lVar15,*(undefined8 *)puVar4,uVar18,*(undefined8 *)puVar30);
    func_0x066f76a8(lVar15,*(undefined8 *)puVar5,uVar16,*(undefined8 *)puVar30);
    if (*(int *)(*(long *)puVar22 + 0xe4) == 0) {
      func_0x03b38bec();
    }
    il2cpp_Analytics__AdjustProductEvent(*(undefined8 *)puVar14,lVar15,0);
    return;
  }
  auVar34 = func_0x03b38d18();
  puVar22 = PTR_DAT_087949e8;
  puVar30 = PTR_DAT_087949e0;
  uVar21 = auVar34._0_8_;
  pcStack_140 = il2cpp_Analytics__OfferShown;
  puStack_130 = puVar32;
  uStack_128 = 0x8d6d000;
  puStack_120 = puVar23;
  uStack_118 = 0x8d6d000;
  uVar26 = auVar34._8_8_ & 0xffffffff;
  uStack_110 = uVar17;
  lStack_108 = lVar15;
  uStack_100 = extraout_x1 & 0xffffffff;
  uStack_f8 = uVar16;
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
  func_0x066f6910(lVar15,*(undefined8 *)puVar30);
  puVar14 = PTR_DAT_087a7830;
  puVar4 = PTR_DAT_087a7828;
  puVar20 = PTR_DAT_087a70f8;
  puVar5 = PTR_DAT_087a6ec0;
  puVar30 = PTR_DAT_08794a00;
  if (lVar15 != 0) {
    func_0x066f76a8(lVar15,*(undefined8 *)PTR_DAT_087a7410,uVar21,*(undefined8 *)PTR_DAT_08794a00);
    uStack_158 = *(undefined8 *)puVar4;
    uStack_148 = auVar34._8_4_;
    uStack_150 = 0xffffffffffffffff;
    uVar16 = func_0x081ade54(&uStack_158,0);
    func_0x066f76a8(lVar15,*(undefined8 *)puVar20,uVar16,*(undefined8 *)puVar30);
    if (*(int *)(*(long *)puVar5 + 0xe4) == 0) {
      func_0x03b38bec();
    }
    il2cpp_Analytics__AdjustProductEvent(*(undefined8 *)puVar14,lVar15,0);
    return;
  }
  auVar34 = func_0x03b38d18();
  puVar5 = PTR_DAT_087949e8;
  puVar30 = PTR_DAT_087949e0;
  uVar16 = auVar34._0_8_;
  pcStack_1b0 = il2cpp_Analytics__OfferClosed;
  puStack_1a0 = puVar32;
  uStack_198 = 0x8d6d000;
  puStack_190 = puVar23;
  puStack_188 = puVar22;
  uStack_180 = 0x8d6d000;
  uVar27 = auVar34._8_8_ & 0xffffffff;
  lStack_178 = lVar15;
  uStack_170 = uVar21;
  uStack_168 = uVar26;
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
  func_0x066f6910(puVar19,*(undefined8 *)puVar30);
  puVar14 = PTR_DAT_087a7838;
  puVar4 = PTR_DAT_087a7828;
  puVar20 = PTR_DAT_087a70f8;
  puVar22 = PTR_DAT_087a6ec0;
  puVar30 = PTR_DAT_08794a00;
  if (puVar19 != (undefined *)0x0) {
    func_0x066f76a8(puVar19,*(undefined8 *)PTR_DAT_087a7410,uVar16,*(undefined8 *)PTR_DAT_08794a00);
    uStack_1c8 = *(undefined8 *)puVar4;
    uStack_1b8 = auVar34._8_4_;
    uStack_1c0 = 0xffffffffffffffff;
    uVar16 = func_0x081ade54(&uStack_1c8,0);
    func_0x066f76a8(puVar19,*(undefined8 *)puVar20,uVar16,*(undefined8 *)puVar30);
    if (*(int *)(*(long *)puVar22 + 0xe4) == 0) {
      func_0x03b38bec();
    }
    il2cpp_Analytics__AdjustProductEvent(*(undefined8 *)puVar14,puVar19,0);
    return;
  }
  uVar17 = func_0x03b38d18();
  puVar22 = PTR_DAT_087949e8;
  puVar30 = PTR_DAT_087949e0;
  pcStack_200 = il2cpp_Analytics__ScreenOpenedRevive;
  uStack_1f0 = 0x8d6d000;
  puStack_1e8 = puVar19;
  uStack_1e0 = uVar16;
  uStack_1d8 = uVar27;
  if ((bRam0000000008d6d4a7 & 1) == 0) {
    func_0x03b38a70(PTR_DAT_087a6ec0);
    func_0x03b38a70(PTR_DAT_08794a00);
    func_0x03b38a70(PTR_DAT_087949e0);
    func_0x03b38a70(PTR_DAT_087949e8);
    func_0x03b38a70(PTR_DAT_087a7840);
    func_0x03b38a70(PTR_DAT_087a7248);
    bRam0000000008d6d4a7 = 1;
  }
  puVar20 = (undefined *)func_0x03b38d08(*(undefined8 *)puVar22);
  func_0x066f6910(puVar20,*(undefined8 *)puVar30);
  puVar14 = PTR_DAT_087a7840;
  puVar4 = PTR_DAT_087a6ec0;
  puVar30 = puVar5;
  if (puVar20 == (undefined *)0x0) {
    uVar8 = func_0x03b38d18();
    puVar14 = PTR_DAT_087949e8;
    puVar4 = PTR_DAT_087949e0;
    pcStack_230 = il2cpp_Analytics__HeroesPartyToggled;
    puStack_220 = puVar22;
    uStack_218 = 0x8d6d000;
    puStack_210 = puVar20;
    uStack_208 = uVar17;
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
    auStack_224[0] = (undefined1)uVar8;
    uVar16 = func_0x03b38bf4(*(undefined8 *)(PTR_DAT_08794570 + 0x28),auStack_224);
    puVar20 = PTR_DAT_087a7850;
    puVar22 = PTR_DAT_087a6ec0;
    if (lVar15 != 0) {
      func_0x066f76a8(lVar15,*(undefined8 *)PTR_DAT_087a7848,uVar16,*(undefined8 *)PTR_DAT_08794a00)
      ;
      if (*(int *)(*(long *)puVar22 + 0xe4) == 0) {
        func_0x03b38bec();
      }
      il2cpp_Analytics__AdjustProductEvent(*(undefined8 *)puVar20,lVar15,0);
      return;
    }
    uVar9 = func_0x03b38d18();
    puVar20 = PTR_DAT_087949e8;
    puVar22 = PTR_DAT_087949e0;
    pcStack_260 = il2cpp_Analytics__HudVisibleToggled;
    uStack_250 = 0x8d6d000;
    puStack_240 = puVar4;
    uStack_248 = (ulong)uVar8;
    lStack_238 = lVar15;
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
    lVar15 = func_0x03b38d08(*(undefined8 *)puVar20);
    func_0x066f6910(lVar15,*(undefined8 *)puVar22);
    auStack_254[0] = (undefined1)uVar9;
    uVar16 = func_0x03b38bf4(*(undefined8 *)(PTR_DAT_08794570 + 0x28),auStack_254);
    puVar4 = PTR_DAT_087a7858;
    puVar20 = PTR_DAT_087a6ec0;
    if (lVar15 != 0) {
      func_0x066f76a8(lVar15,*(undefined8 *)PTR_DAT_087a7848,uVar16,*(undefined8 *)PTR_DAT_08794a00)
      ;
      if (*(int *)(*(long *)puVar20 + 0xe4) == 0) {
        func_0x03b38bec();
      }
      il2cpp_Analytics__AdjustProductEvent(*(undefined8 *)puVar4,lVar15,0);
      return;
    }
    uVar8 = func_0x03b38d18();
    puVar4 = PTR_DAT_087949e8;
    puVar20 = PTR_DAT_087949e0;
    pcStack_290 = il2cpp_Analytics__FirstPersonCameraToggled;
    uStack_280 = 0x8d6d000;
    puStack_270 = puVar22;
    uStack_278 = (ulong)uVar9;
    lStack_268 = lVar15;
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
    func_0x066f6910(lVar15,*(undefined8 *)puVar20);
    auStack_284[0] = (undefined1)uVar8;
    uVar16 = func_0x03b38bf4(*(undefined8 *)(PTR_DAT_08794570 + 0x28),auStack_284);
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
    apcStack_2c0[0] = il2cpp_Analytics__TowerEnter;
    uStack_2b0 = 0x8d6d000;
    puStack_2a0 = puVar20;
    puStack_2a8 = (undefined *)(ulong)uVar8;
    lStack_298 = lVar15;
    if ((bRam0000000008d6d4ab & 1) == 0) {
      func_0x03b38a70(PTR_DAT_087a6ec0);
      func_0x03b38a70(PTR_DAT_08794a00);
      func_0x03b38a70(PTR_DAT_087949e0);
      func_0x03b38a70(PTR_DAT_087949e8);
      func_0x03b38a70(PTR_DAT_087a7868);
      func_0x03b38a70(PTR_DAT_087a70b8);
      bRam0000000008d6d4ab = 1;
    }
    puVar20 = (undefined *)func_0x03b38d08(*(undefined8 *)puVar4);
    func_0x066f6910(puVar20,*(undefined8 *)puVar22);
    puVar14 = PTR_DAT_087a7868;
    puVar22 = PTR_DAT_087a6ec0;
    if (puVar20 == (undefined *)0x0) {
      auVar34 = func_0x03b38d18();
      puVar30 = PTR_DAT_087949e8;
      puVar22 = PTR_DAT_087949e0;
      pcStack_300 = il2cpp_Analytics__TowerExit;
      uStack_2f8 = 0x8d6d000;
      puStack_2f0 = puVar23;
      puStack_2e8 = puVar5;
      puStack_2e0 = puVar4;
      puStack_2d8 = (undefined *)0x8d6d000;
      puStack_2d0 = puVar20;
      uStack_2c8 = uVar16;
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
      func_0x066f6910(puVar20,*(undefined8 *)puVar22);
      puVar14 = PTR_DAT_087a7878;
      puVar4 = PTR_DAT_087a7870;
      puVar5 = PTR_DAT_087a6ec0;
      puVar22 = PTR_DAT_08794a00;
      if (puVar20 == (undefined *)0x0) {
        uVar26 = func_0x03b38d18();
        puVar4 = PTR_DAT_087949e8;
        puVar5 = PTR_DAT_087949e0;
        auVar33._8_8_ = PTR_DAT_087949e8;
        auVar33._0_8_ = puVar23;
        apcStack_330[0] = il2cpp_Analytics__InteractionActionsInvoke;
        uStack_320 = 0x8d6d000;
        puVar22 = (undefined *)0x8d6d000;
        puStack_318 = puVar20;
        auStack_310 = auVar34;
        if ((bRam0000000008d6d4ad & 1) == 0) {
          func_0x03b38a70(PTR_DAT_087a6ec0);
          func_0x03b38a70(PTR_DAT_08794a00);
          func_0x03b38a70(PTR_DAT_087949e0);
          func_0x03b38a70(PTR_DAT_087949e8);
          func_0x03b38a70(PTR_DAT_087960a8);
          func_0x03b38a70(PTR_DAT_087a7880);
          bRam0000000008d6d4ad = 1;
        }
        puVar20 = (undefined *)func_0x03b38d08(*(undefined8 *)puVar4);
        func_0x066f6910(puVar20,*(undefined8 *)puVar5);
        puVar4 = PTR_DAT_087a7880;
        puVar5 = PTR_DAT_087a6ec0;
        if (puVar20 == (undefined *)0x0) {
          func_0x03b38d18();
          puVar23 = PTR_DAT_087a6ec0;
          pcStack_350 = il2cpp_Analytics__SurfingEnter;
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
          puVar20 = (undefined *)0x0;
          puVar23 = (undefined *)0x0;
          ppcVar7 = apcStack_330;
          auVar3._8_8_ = 0;
          auVar3._0_8_ = uVar26;
          auVar34 = auVar3 << 0x40;
        }
        else {
          uVar18 = *(undefined8 *)PTR_DAT_08794a00;
          func_0x066f76a8(puVar20,*(undefined8 *)PTR_DAT_087960a8,uVar26);
          if (*(int *)(*(long *)puVar5 + 0xe4) == 0) {
            func_0x03b38bec();
          }
          auVar33._8_8_ = uStack_320;
          uVar16 = *(undefined8 *)puVar4;
          puVar23 = (undefined *)0x0;
          ppcVar7 = &pcStack_300;
          puVar22 = puStack_318;
          pcStack_350 = apcStack_330[0];
          auVar34 = auStack_310;
        }
      }
      else {
        func_0x066f76a8(puVar20,*(undefined8 *)PTR_DAT_087a70b8,auVar34._0_8_,
                        *(undefined8 *)PTR_DAT_08794a00);
        uVar18 = *(undefined8 *)puVar22;
        func_0x066f76a8(puVar20,*(undefined8 *)puVar14,auVar34._8_8_);
        if (*(int *)(*(long *)puVar5 + 0xe4) == 0) {
          func_0x03b38bec();
        }
        auVar34._8_8_ = uStack_2c8;
        auVar34._0_8_ = puStack_2d0;
        auVar33._8_8_ = puStack_2e0;
        auVar33._0_8_ = puStack_2f0;
        uVar16 = *(undefined8 *)puVar4;
        puVar23 = (undefined *)0x0;
        ppcVar7 = apcStack_2c0;
        puVar22 = puStack_2d8;
        puVar30 = puStack_2e8;
        uVar31 = uStack_2f8;
        pcStack_350 = pcStack_300;
      }
    }
    else {
      uVar18 = *(undefined8 *)PTR_DAT_08794a00;
      func_0x066f76a8(puVar20,*(undefined8 *)PTR_DAT_087a70b8,uVar16);
      if (*(int *)(*(long *)puVar22 + 0xe4) == 0) {
        func_0x03b38bec();
      }
      auVar34._8_8_ = lStack_298;
      auVar34._0_8_ = puStack_2a0;
      auVar33._8_8_ = uStack_2b0;
      auVar33._0_8_ = puVar23;
      uVar16 = *(undefined8 *)puVar14;
      puVar23 = (undefined *)0x0;
      ppcVar7 = &pcStack_290;
      puVar22 = puStack_2a8;
      pcStack_350 = apcStack_2c0[0];
    }
  }
  else {
    uVar18 = *(undefined8 *)PTR_DAT_08794a00;
    func_0x066f76a8(puVar20,*(undefined8 *)PTR_DAT_087a7248,uVar17);
    if (*(int *)(*(long *)puVar4 + 0xe4) == 0) {
      func_0x03b38bec();
    }
    auVar34._8_8_ = uStack_1d8;
    auVar34._0_8_ = uStack_1e0;
    auVar33._8_8_ = uStack_1f0;
    auVar33._0_8_ = puVar23;
    uVar16 = *(undefined8 *)puVar14;
    puVar23 = (undefined *)0x0;
    ppcVar7 = (code **)auStack_1d0;
    puVar22 = puStack_1e8;
    pcStack_350 = pcStack_200;
  }
code_r0x03ecbb44:
  puVar5 = PTR_DAT_087a6ec0;
  plVar13 = auVar33._0_8_;
  *(code **)((long)ppcVar7 + -0x60) = pcStack_350;
  *(undefined **)((long)ppcVar7 + -0x50) = unaff_x28;
  *(undefined **)((long)ppcVar7 + -0x48) = unaff_x27;
  *(undefined **)((long)ppcVar7 + -0x40) = puVar32;
  *(undefined8 *)((long)ppcVar7 + -0x38) = uVar31;
  *(long **)((long)ppcVar7 + -0x30) = plVar13;
  *(undefined **)((long)ppcVar7 + -0x28) = puVar30;
  *(long *)((long)ppcVar7 + -0x20) = auVar33._8_8_;
  *(undefined **)((long)ppcVar7 + -0x18) = puVar22;
  *(undefined1 (*) [16])((long)ppcVar7 + -0x10) = auVar34;
  plVar28 = (long *)0x8d6d000;
  puVar22 = puVar23;
  uVar31 = uVar18;
  uVar26 = uVar24;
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
    uVar31 = uVar18;
    uVar26 = uVar24;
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
    uVar17 = *(undefined8 *)PTR_DAT_087a7048;
    uVar31 = func_0x07ffaf68(*(undefined8 *)PTR_DAT_087a7050,uVar16,uVar17,0);
    puVar32 = PTR_DAT_08794310;
    uVar16 = *(undefined8 *)((long)ppcVar7 + -0x20);
    uVar18 = *(undefined8 *)((long)ppcVar7 + -0x28);
    *(undefined8 *)((long)ppcVar7 + -0x20) = *(undefined8 *)((long)ppcVar7 + -0x60);
    *(undefined8 *)((long)ppcVar7 + -0x18) = *(undefined8 *)((long)ppcVar7 + -0x18);
    *(undefined8 *)((long)ppcVar7 + -0x10) = *(undefined8 *)((long)ppcVar7 + -0x10);
    *(undefined8 *)((long)ppcVar7 + -8) = *(undefined8 *)((long)ppcVar7 + -8);
    if ((bRam0000000008d6c43c & 1) == 0) {
      func_0x03b38a70(PTR_DAT_08794310,0);
      bRam0000000008d6c43c = 1;
    }
    if (*(int *)(*(long *)puVar32 + 0xe4) == 0) {
      func_0x03b38bec();
    }
    puVar32 = PTR_DAT_08794310;
    uVar21 = 0;
    *(undefined8 *)((long)ppcVar7 + -0x20) = *(undefined8 *)((long)ppcVar7 + -0x20);
    *(undefined8 *)((long)ppcVar7 + -0x18) = *(undefined8 *)((long)ppcVar7 + -0x18);
    *(undefined8 *)((long)ppcVar7 + -0x10) = *(undefined8 *)((long)ppcVar7 + -0x10);
    *(undefined8 *)((long)ppcVar7 + -8) = *(undefined8 *)((long)ppcVar7 + -8);
    if ((bRam0000000008d816d5 & 1) == 0) {
      func_0x03b38a70(PTR_DAT_08794310,0);
      func_0x03b38a70(PTR_DAT_08799b20);
      bRam0000000008d816d5 = 1;
      uVar21 = extraout_x1_00;
    }
    if (*(int *)(*(long *)puVar32 + 0xe4) == 0) {
      func_0x03b38bec();
      uVar21 = extraout_x1_01;
    }
    if (cRam0000000008d6bada == '\0') {
      func_0x03b38a70(PTR_DAT_08794310,uVar21);
      cRam0000000008d6bada = '\x01';
    }
    lVar15 = *(long *)puVar32;
    if (*(int *)(lVar15 + 0xe4) == 0) {
      func_0x03b38bec();
      lVar15 = *(long *)puVar32;
    }
    plVar28 = *(long **)(*(long *)(lVar15 + 0xb8) + 8);
    if (plVar28 != (long *)0x0) {
      lVar15 = *plVar28;
      uVar24 = (ulong)*(ushort *)(lVar15 + 0x12e);
      if (uVar24 == 0) goto LAB_07b19e34;
      piVar25 = (int *)(*(long *)(lVar15 + 0xb0) + 8);
      goto LAB_07b19e1c;
    }
    auVar34 = func_0x03b38d18();
    puVar32 = PTR_DAT_08794310;
    *(undefined1 **)((long)ppcVar7 + -0x50) = &il2cpp_UnityEngine_Debug__LogError;
    *(undefined8 *)((long)ppcVar7 + -0x40) = uVar16;
    *(undefined8 *)((long)ppcVar7 + -0x38) = 0x8d6b000;
    *(undefined8 *)((long)ppcVar7 + -0x30) = 0;
    *(undefined8 *)((long)ppcVar7 + -0x28) = uVar31;
    if ((bRam0000000008d816d6 & 1) == 0) {
      func_0x03b38a70(PTR_DAT_08794310);
      func_0x03b38a70(PTR_DAT_08799b20);
      bRam0000000008d816d6 = 1;
    }
    if (*(int *)(*(long *)puVar32 + 0xe4) == 0) {
      func_0x03b38bec();
    }
    if (cRam0000000008d6bada == '\0') {
      func_0x03b38a70(PTR_DAT_08794310);
      cRam0000000008d6bada = '\x01';
    }
    lVar15 = *(long *)puVar32;
    if (*(int *)(lVar15 + 0xe4) == 0) {
      func_0x03b38bec();
      lVar15 = *(long *)puVar32;
    }
    plVar28 = *(long **)(*(long *)(lVar15 + 0xb8) + 8);
    if (plVar28 != (long *)0x0) {
      lVar15 = *plVar28;
      uVar24 = (ulong)*(ushort *)(lVar15 + 0x12e);
      if (uVar24 == 0) goto LAB_07b19f44;
      piVar25 = (int *)(*(long *)(lVar15 + 0xb0) + 8);
      goto LAB_07b19f2c;
    }
    auVar33 = func_0x03b38d18();
    puVar32 = PTR_DAT_08794310;
    *(undefined1 **)((long)ppcVar7 + -0x80) = &il2cpp_UnityEngine_Debug__LogErrorFormat;
    *(undefined8 *)((long)ppcVar7 + -0x70) = 0x8d6b000;
    *(undefined8 *)((long)ppcVar7 + -0x68) = 0;
    *(undefined1 (*) [16])((long)ppcVar7 + -0x60) = auVar34;
    if ((bRam0000000008d816d7 & 1) == 0) {
      func_0x03b38a70(PTR_DAT_08794310);
      func_0x03b38a70(PTR_DAT_08799b20);
      bRam0000000008d816d7 = 1;
    }
    if (*(int *)(*(long *)puVar32 + 0xe4) == 0) {
      func_0x03b38bec();
    }
    if (cRam0000000008d6bada == '\0') {
      func_0x03b38a70(PTR_DAT_08794310);
      cRam0000000008d6bada = '\x01';
    }
    lVar15 = *(long *)puVar32;
    if (*(int *)(lVar15 + 0xe4) == 0) {
      func_0x03b38bec();
      lVar15 = *(long *)puVar32;
    }
    plVar28 = *(long **)(*(long *)(lVar15 + 0xb8) + 8);
    if (plVar28 != (long *)0x0) {
      lVar15 = *plVar28;
      uVar24 = (ulong)*(ushort *)(lVar15 + 0x12e);
      if (uVar24 == 0) goto LAB_07b1a05c;
      piVar25 = (int *)(*(long *)(lVar15 + 0xb0) + 8);
      goto LAB_07b1a044;
    }
    auVar34 = func_0x03b38d18();
    puVar32 = PTR_DAT_08794310;
    *(undefined1 **)((long)ppcVar7 + -0xb0) = &il2cpp_UnityEngine_Debug__LogErrorFormat;
    *(undefined8 *)((long)ppcVar7 + -0xa8) = uVar18;
    *(undefined8 *)((long)ppcVar7 + -0xa0) = 0x8d6b000;
    *(undefined8 *)((long)ppcVar7 + -0x98) = 0;
    *(undefined1 (*) [16])((long)ppcVar7 + -0x90) = auVar33;
    uVar16 = uVar17;
    if ((bRam0000000008d816d8 & 1) == 0) {
      func_0x03b38a70(PTR_DAT_08794310);
      func_0x03b38a70(PTR_DAT_08799d60);
      bRam0000000008d816d8 = 1;
    }
    if (*(int *)(*(long *)puVar32 + 0xe4) == 0) {
      func_0x03b38bec();
    }
    if (cRam0000000008d6bada == '\0') {
      func_0x03b38a70(PTR_DAT_08794310);
      cRam0000000008d6bada = '\x01';
    }
    lVar15 = *(long *)puVar32;
    if (*(int *)(lVar15 + 0xe4) == 0) {
      func_0x03b38bec();
      lVar15 = *(long *)puVar32;
    }
    plVar28 = *(long **)(*(long *)(lVar15 + 0xb8) + 8);
    if (plVar28 != (long *)0x0) {
      lVar15 = *plVar28;
      uVar24 = (ulong)*(ushort *)(lVar15 + 0x12e);
      if (uVar24 == 0) goto LAB_07b1a178;
      piVar25 = (int *)(*(long *)(lVar15 + 0xb0) + 8);
      goto LAB_07b1a160;
    }
    auVar33 = func_0x03b38d18();
    puVar32 = PTR_DAT_08794310;
    *(undefined1 **)((long)ppcVar7 + -0xe0) = &il2cpp_UnityEngine_Debug__LogWarning;
    *(undefined8 *)((long)ppcVar7 + -0xd0) = 0;
    *(undefined1 (*) [16])((long)ppcVar7 + -200) = auVar34;
    *(undefined8 *)((long)ppcVar7 + -0xb8) = uVar17;
    if ((bRam0000000008d816dc & 1) == 0) {
      func_0x03b38a70(PTR_DAT_08794310);
      func_0x03b38a70(PTR_DAT_08799b20);
      bRam0000000008d816dc = 1;
    }
    if (*(int *)(*(long *)puVar32 + 0xe4) == 0) {
      func_0x03b38bec();
    }
    if (cRam0000000008d6bada == '\0') {
      func_0x03b38a70(PTR_DAT_08794310);
      cRam0000000008d6bada = '\x01';
    }
    lVar15 = *(long *)puVar32;
    if (*(int *)(lVar15 + 0xe4) == 0) {
      func_0x03b38bec();
      lVar15 = *(long *)puVar32;
    }
    plVar28 = *(long **)(*(long *)(lVar15 + 0xb8) + 8);
    if (plVar28 != (long *)0x0) {
      lVar15 = *plVar28;
      uVar24 = (ulong)*(ushort *)(lVar15 + 0x12e);
      if (uVar24 == 0) goto LAB_07b1a290;
      piVar25 = (int *)(*(long *)(lVar15 + 0xb0) + 8);
      goto LAB_07b1a278;
    }
    auVar34 = func_0x03b38d18();
    puVar32 = PTR_DAT_08794310;
    *(undefined1 **)((long)ppcVar7 + -0x110) = &il2cpp_UnityEngine_Debug__LogWarningFormat;
    *(undefined8 *)((long)ppcVar7 + -0x100) = 0x8d6b000;
    *(undefined8 *)((long)ppcVar7 + -0xf8) = 0;
    *(undefined1 (*) [16])((long)ppcVar7 + -0xf0) = auVar33;
    if ((bRam0000000008d816dd & 1) == 0) {
      func_0x03b38a70(PTR_DAT_08794310);
      func_0x03b38a70(PTR_DAT_08799b20);
      bRam0000000008d816dd = 1;
    }
    if (*(int *)(*(long *)puVar32 + 0xe4) == 0) {
      func_0x03b38bec();
    }
    if (cRam0000000008d6bada == '\0') {
      func_0x03b38a70(PTR_DAT_08794310);
      cRam0000000008d6bada = '\x01';
    }
    lVar15 = *(long *)puVar32;
    if (*(int *)(lVar15 + 0xe4) == 0) {
      func_0x03b38bec();
      lVar15 = *(long *)puVar32;
    }
    plVar28 = *(long **)(*(long *)(lVar15 + 0xb8) + 8);
    if (plVar28 != (long *)0x0) {
      lVar15 = *plVar28;
      uVar24 = (ulong)*(ushort *)(lVar15 + 0x12e);
      if (uVar24 == 0) goto LAB_07b1a3a8;
      piVar25 = (int *)(*(long *)(lVar15 + 0xb0) + 8);
      goto LAB_07b1a390;
    }
    auVar33 = func_0x03b38d18();
    puVar32 = PTR_DAT_08794310;
    *(undefined1 **)((long)ppcVar7 + -0x140) = &il2cpp_UnityEngine_Debug__LogWarningFormat;
    *(undefined8 *)((long)ppcVar7 + -0x138) = 0x8d6b000;
    *(undefined8 *)((long)ppcVar7 + -0x130) = 0x8d6b000;
    *(undefined8 *)((long)ppcVar7 + -0x128) = 0;
    *(undefined1 (*) [16])((long)ppcVar7 + -0x120) = auVar34;
    uVar18 = uVar16;
    if ((bRam0000000008d816de & 1) == 0) {
      func_0x03b38a70(PTR_DAT_08794310);
      func_0x03b38a70(PTR_DAT_08799d60);
      bRam0000000008d816de = 1;
    }
    if (*(int *)(*(long *)puVar32 + 0xe4) == 0) {
      func_0x03b38bec();
    }
    if (cRam0000000008d6bada == '\0') {
      func_0x03b38a70(PTR_DAT_08794310);
      cRam0000000008d6bada = '\x01';
    }
    lVar15 = *(long *)puVar32;
    if (*(int *)(lVar15 + 0xe4) == 0) {
      func_0x03b38bec();
      lVar15 = *(long *)puVar32;
    }
    plVar28 = *(long **)(*(long *)(lVar15 + 0xb8) + 8);
    if (plVar28 != (long *)0x0) {
      lVar15 = *plVar28;
      uVar24 = (ulong)*(ushort *)(lVar15 + 0x12e);
      if (uVar24 == 0) goto LAB_07b1a4c4;
      piVar25 = (int *)(*(long *)(lVar15 + 0xb0) + 8);
      goto LAB_07b1a4ac;
    }
    uVar24 = func_0x03b38d18();
    *(undefined1 **)((long)ppcVar7 + -0x160) = &il2cpp_UnityEngine_Debug__Assert;
    *(long *)((long)ppcVar7 + -0x150) = auVar33._8_8_;
    *(undefined8 *)((long)ppcVar7 + -0x148) = uVar16;
    if ((bRam0000000008d816df & 1) == 0) {
      func_0x03b38a70(PTR_DAT_08794310);
      func_0x03b38a70(PTR_DAT_08799b20);
      func_0x03b38a70(PTR_DAT_0883c4d8);
      bRam0000000008d816df = 1;
    }
    puVar32 = PTR_DAT_08794310;
    if ((uVar24 & 1) != 0) {
      return;
    }
    if (*(int *)(*(long *)PTR_DAT_08794310 + 0xe4) == 0) {
      func_0x03b38bec();
    }
    if (cRam0000000008d6bada == '\0') {
      func_0x03b38a70(PTR_DAT_08794310);
      cRam0000000008d6bada = '\x01';
    }
    lVar15 = *(long *)puVar32;
    if (*(int *)(lVar15 + 0xe4) == 0) {
      func_0x03b38bec();
      lVar15 = *(long *)puVar32;
    }
    plVar28 = *(long **)(*(long *)(lVar15 + 0xb8) + 8);
    if (plVar28 != (long *)0x0) {
      lVar15 = *plVar28;
      uVar24 = (ulong)*(ushort *)(lVar15 + 0x12e);
      uVar16 = *(undefined8 *)PTR_DAT_0883c4d8;
      if (uVar24 == 0) goto LAB_07b1a5fc;
      piVar25 = (int *)(*(long *)(lVar15 + 0xb0) + 8);
      goto LAB_07b1a5e4;
    }
    auVar34 = func_0x03b38d18();
    *(undefined1 **)((long)ppcVar7 + -0x180) = &il2cpp_UnityEngine_Debug__Assert;
    *(long *)((long)ppcVar7 + -0x178) = auVar33._0_8_;
    *(undefined8 *)((long)ppcVar7 + -0x170) = 0x8d6b000;
    *(undefined8 *)((long)ppcVar7 + -0x168) = 0;
    if ((bRam0000000008d816e0 & 1) == 0) {
      func_0x03b38a70(PTR_DAT_08794310);
      func_0x03b38a70(PTR_DAT_08799b20);
      bRam0000000008d816e0 = 1;
    }
    puVar32 = PTR_DAT_08794310;
    if ((auVar34._0_8_ & 1) != 0) {
      return;
    }
    if (*(int *)(*(long *)PTR_DAT_08794310 + 0xe4) == 0) {
      func_0x03b38bec();
    }
    if (cRam0000000008d6bada == '\0') {
      func_0x03b38a70(PTR_DAT_08794310);
      cRam0000000008d6bada = '\x01';
    }
    lVar15 = *(long *)puVar32;
    if (*(int *)(lVar15 + 0xe4) == 0) {
      func_0x03b38bec();
      lVar15 = *(long *)puVar32;
    }
    plVar28 = *(long **)(*(long *)(lVar15 + 0xb8) + 8);
    if (plVar28 != (long *)0x0) {
      lVar15 = *plVar28;
      uVar24 = (ulong)*(ushort *)(lVar15 + 0x12e);
      if (uVar24 == 0) goto LAB_07b1a718;
      piVar25 = (int *)(*(long *)(lVar15 + 0xb0) + 8);
      goto LAB_07b1a700;
    }
    auVar33 = func_0x03b38d18();
    *(undefined1 **)((long)ppcVar7 + -0x1b0) = &il2cpp_UnityEngine_Debug__AssertFormat;
    *(undefined8 *)((long)ppcVar7 + -0x1a0) = 0;
    *(undefined8 *)((long)ppcVar7 + -0x198) = 0x8d6b000;
    *(undefined8 *)((long)ppcVar7 + -400) = 0;
    *(long *)((long)ppcVar7 + -0x188) = auVar34._8_8_;
    if ((bRam0000000008d816e1 & 1) == 0) {
      func_0x03b38a70(PTR_DAT_08794310);
      func_0x03b38a70(PTR_DAT_08799b20);
      bRam0000000008d816e1 = 1;
    }
    puVar32 = PTR_DAT_08794310;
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
    lVar15 = *(long *)puVar32;
    if (*(int *)(lVar15 + 0xe4) == 0) {
      func_0x03b38bec();
      lVar15 = *(long *)puVar32;
    }
    plVar28 = *(long **)(*(long *)(lVar15 + 0xb8) + 8);
    if (plVar28 != (long *)0x0) {
      lVar15 = *plVar28;
      uVar24 = (ulong)*(ushort *)(lVar15 + 0x12e);
      if (uVar24 == 0) goto LAB_07b1a840;
      piVar25 = (int *)(*(long *)(lVar15 + 0xb0) + 8);
      goto LAB_07b1a828;
    }
    uVar16 = func_0x03b38d18();
    puVar32 = PTR_DAT_08794310;
    *(undefined1 **)((long)ppcVar7 + -0x1d0) = &il2cpp_UnityEngine_Debug__LogAssertion;
    *(undefined8 *)((long)ppcVar7 + -0x1c8) = 0;
    *(long *)((long)ppcVar7 + -0x1c0) = auVar33._8_8_;
    *(undefined8 *)((long)ppcVar7 + -0x1b8) = uVar18;
    if ((bRam0000000008d816e2 & 1) == 0) {
      func_0x03b38a70(PTR_DAT_08794310);
      func_0x03b38a70(PTR_DAT_08799b20);
      bRam0000000008d816e2 = 1;
    }
    if (*(int *)(*(long *)puVar32 + 0xe4) == 0) {
      func_0x03b38bec();
    }
    if (cRam0000000008d6bada == '\0') {
      func_0x03b38a70(PTR_DAT_08794310);
      cRam0000000008d6bada = '\x01';
    }
    lVar15 = *(long *)puVar32;
    if (*(int *)(lVar15 + 0xe4) == 0) {
      func_0x03b38bec();
      lVar15 = *(long *)puVar32;
    }
    plVar28 = *(long **)(*(long *)(lVar15 + 0xb8) + 8);
    if (plVar28 != (long *)0x0) {
      lVar15 = *plVar28;
      uVar24 = (ulong)*(ushort *)(lVar15 + 0x12e);
      if (uVar24 == 0) goto LAB_07b1a950;
      piVar25 = (int *)(*(long *)(lVar15 + 0xb0) + 8);
      goto LAB_07b1a938;
    }
    auVar34 = func_0x03b38d18();
    puVar32 = PTR_DAT_08794310;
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
    if (*(int *)(*(long *)puVar32 + 0xe4) == 0) {
      func_0x03b38bec();
    }
    if (cRam0000000008d6bada == '\0') {
      func_0x03b38a70(PTR_DAT_08794310);
      cRam0000000008d6bada = '\x01';
    }
    lVar15 = *(long *)puVar32;
    if (*(int *)(lVar15 + 0xe4) == 0) {
      func_0x03b38bec();
      lVar15 = *(long *)puVar32;
    }
    plVar28 = *(long **)(*(long *)(lVar15 + 0xb8) + 8);
    if (plVar28 == (long *)0x0) {
      func_0x03b38d18();
      *(undefined1 **)((long)ppcVar7 + -0x210) = &il2cpp_UnityEngine_Debug__get_isDebugBuild;
      *(long *)((long)ppcVar7 + -0x208) = auVar34._8_8_;
      if (pcRam0000000008d816e8 == (code *)0x0) {
        pcRam0000000008d816e8 = (code *)func_0x03b38a34(&UNK_0196d288);
      }
                    /* WARNING: Could not recover jumptable at 0x07b1aacc. Too many branches */
                    /* WARNING: Treating indirect jump as call */
      (*pcRam0000000008d816e8)();
      return;
    }
    lVar15 = *plVar28;
    uVar24 = (ulong)*(ushort *)(lVar15 + 0x12e);
    if (uVar24 == 0) goto LAB_07b1aa60;
    piVar25 = (int *)(*(long *)(lVar15 + 0xb0) + 8);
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
  puVar32 = PTR_DAT_087a14a0;
  if (**(long **)(lVar15 + 0xb8) != 0) {
    plVar29 = *(long **)(**(long **)(lVar15 + 0xb8) + 0x10);
    plVar28 = (long *)0x0;
    if (plVar29 != (long *)0x0) {
      lVar15 = *plVar29;
      uVar24 = (ulong)*(ushort *)(lVar15 + 0x12e);
      if (uVar24 != 0) {
        piVar25 = (int *)(*(long *)(lVar15 + 0xb0) + 8);
        do {
          if (*(long *)(piVar25 + -2) == *(long *)PTR_DAT_087a14a0) {
            puVar12 = (undefined8 *)(lVar15 + (long)(*piVar25 + 4) * 0x10 + 0x138);
            goto LAB_03ecbdc8;
          }
          uVar24 = uVar24 - 1;
          piVar25 = piVar25 + 4;
        } while (uVar24 != 0);
      }
      puVar22 = (undefined *)0x4;
      puVar12 = (undefined8 *)func_0x03b70e70(plVar29);
LAB_03ecbdc8:
      uVar8 = (*(code *)*puVar12)(plVar29,puVar12[1]);
      plVar28 = (long *)(ulong)uVar8;
      if (cRam0000000008d6d55e == '\0') {
        func_0x03b38a70(PTR_DAT_087a6ec0);
        cRam0000000008d6d55e = '\x01';
      }
      lVar15 = *(long *)puVar5;
      if (*(int *)(lVar15 + 0xe4) == 0) {
        func_0x03b38bec();
        lVar15 = *(long *)puVar5;
      }
      unaff_x27 = puVar32;
      if (**(long **)(lVar15 + 0xb8) != 0) {
        plVar29 = *(long **)(**(long **)(lVar15 + 0xb8) + 0x80);
        puVar30 = (undefined *)0x0;
        if (plVar29 != (long *)0x0) {
          lVar15 = *plVar29;
          uVar24 = (ulong)*(ushort *)(lVar15 + 0x12e);
          if (uVar24 != 0) {
            piVar25 = (int *)(*(long *)(lVar15 + 0xb0) + 8);
            do {
              if (*(long *)(piVar25 + -2) == *(long *)PTR_DAT_087a7020) {
                puVar12 = (undefined8 *)(lVar15 + (long)*piVar25 * 0x10 + 0x138);
                goto LAB_03ecbe70;
              }
              uVar24 = uVar24 - 1;
              piVar25 = piVar25 + 4;
            } while (uVar24 != 0);
          }
          puVar12 = (undefined8 *)func_0x03b70e70(plVar29,*(long *)PTR_DAT_087a7020,0);
LAB_03ecbe70:
          puVar22 = (undefined *)puVar12[1];
          uVar9 = (*(code *)*puVar12)(plVar29,uVar16);
          puVar30 = (undefined *)(ulong)uVar9;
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
            uVar24 = func_0x04a30fe4(plVar13,uVar18);
            unaff_x28 = puVar4;
            if ((uVar24 & 1) == 0) {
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
              uVar24 = (ulong)*(ushort *)(lVar15 + 0x12e);
              if (uVar24 != 0) {
                piVar25 = (int *)(*(long *)(lVar15 + 0xb0) + 8);
                do {
                  if (*(long *)(piVar25 + -2) == *(long *)PTR_DAT_087a7010) {
                    puVar12 = (undefined8 *)(lVar15 + (long)(*piVar25 + 2) * 0x10 + 0x138);
                    goto LAB_03ecbfa4;
                  }
                  uVar24 = uVar24 - 1;
                  piVar25 = piVar25 + 4;
                } while (uVar24 != 0);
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
            lVar15 = *(long *)puVar5;
            if (*(int *)(lVar15 + 0xe4) == 0) {
              func_0x03b38bec();
              lVar15 = *(long *)puVar5;
            }
            if ((**(long **)(lVar15 + 0xb8) != 0) &&
               (plVar28 = *(long **)(**(long **)(lVar15 + 0xb8) + 0x88), plVar28 != (long *)0x0)) {
              lVar15 = *plVar28;
              uVar24 = (ulong)*(ushort *)(lVar15 + 0x12e);
              if (uVar24 != 0) {
                piVar25 = (int *)(*(long *)(lVar15 + 0xb0) + 8);
                do {
                  if (*(long *)(piVar25 + -2) == *(long *)PTR_DAT_087a7028) {
                    puVar12 = (undefined8 *)(lVar15 + (long)*piVar25 * 0x10 + 0x138);
                    goto LAB_03ecc094;
                  }
                  uVar24 = uVar24 - 1;
                  piVar25 = piVar25 + 4;
                } while (uVar24 != 0);
              }
              puVar22 = (undefined *)0x0;
              puVar12 = (undefined8 *)func_0x03b70e70(plVar28);
LAB_03ecc094:
              uVar18 = (*(code *)*puVar12)(plVar28,puVar12[1]);
              uVar11 = func_0x03d97850(uVar18,0);
              *(undefined4 *)((long)ppcVar7 + -0x54) = uVar11;
              puVar14 = (undefined *)
                        func_0x03b38bf4(*(undefined8 *)(PTR_DAT_08794570 + 0x48),
                                        (undefined1 *)((long)ppcVar7 + -0x54));
              puVar4 = PTR_DAT_08799a00;
              if (puVar20 != (undefined *)0x0) {
                uVar31 = *(undefined8 *)PTR_DAT_08799a00;
                func_0x066f7694(puVar20,*(undefined8 *)PTR_DAT_087a7068);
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
                puVar30 = puVar4;
                if ((**(long **)(lVar15 + 0xb8) != 0) &&
                   (plVar28 = *(long **)(**(long **)(lVar15 + 0xb8) + 0x90), plVar28 != (long *)0x0)
                   ) {
                  lVar15 = *plVar28;
                  uVar24 = (ulong)*(ushort *)(lVar15 + 0x12e);
                  if (uVar24 != 0) {
                    piVar25 = (int *)(*(long *)(lVar15 + 0xb0) + 8);
                    do {
                      if (*(long *)(piVar25 + -2) == *(long *)PTR_DAT_087a7018) {
                        puVar12 = (undefined8 *)(lVar15 + (long)(*piVar25 + 2) * 0x10 + 0x138);
                        goto LAB_03ecc188;
                      }
                      uVar24 = uVar24 - 1;
                      piVar25 = piVar25 + 4;
                    } while (uVar24 != 0);
                  }
                  puVar12 = (undefined8 *)func_0x03b70e70(plVar28,*(long *)PTR_DAT_087a7018,2);
LAB_03ecc188:
                  puVar22 = (undefined *)(*(code *)*puVar12)(plVar28,puVar12[1]);
                  uVar31 = *(undefined8 *)puVar4;
                  func_0x066f7694(puVar20,*(undefined8 *)PTR_DAT_087a7060);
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
                    plVar29 = *(long **)(**(long **)(lVar15 + 0xb8) + 0x98);
                    plVar28 = (long *)0x0;
                    if (plVar29 != (long *)0x0) {
                      lVar15 = *plVar29;
                      uVar24 = (ulong)*(ushort *)(lVar15 + 0x12e);
                      if (uVar24 != 0) {
                        piVar25 = (int *)(*(long *)(lVar15 + 0xb0) + 8);
                        do {
                          if (*(long *)(piVar25 + -2) == *(long *)PTR_DAT_087a7008) {
                            puVar12 = (undefined8 *)(lVar15 + (long)(*piVar25 + 1) * 0x10 + 0x138);
                            goto LAB_03ecc24c;
                          }
                          uVar24 = uVar24 - 1;
                          piVar25 = piVar25 + 4;
                        } while (uVar24 != 0);
                      }
                      puVar22 = (undefined *)0x1;
                      puVar12 = (undefined8 *)func_0x03b70e70(plVar29);
LAB_03ecc24c:
                      puVar14 = (undefined *)(*(code *)*puVar12)(plVar29,puVar12[1]);
                      uVar24 = func_0x07ffa468(puVar14,0);
                      if ((uVar24 & 1) == 0) {
                        uVar31 = *(undefined8 *)puVar4;
                        func_0x066f7694(puVar20,*(undefined8 *)PTR_DAT_087a7038);
                        puVar22 = puVar14;
                      }
                      plVar28 = (long *)func_0x03b38d08(*(undefined8 *)PTR_DAT_087949e8);
                      func_0x066f6910(plVar28,*(undefined8 *)PTR_DAT_087949e0);
                      puVar4 = PTR_DAT_08794a00;
                      if (plVar28 != (long *)0x0) {
                        func_0x066f76a8(plVar28,*(undefined8 *)PTR_DAT_087a7070,uVar16,
                                        *(undefined8 *)PTR_DAT_08794a00);
                        if (*(int *)(*(long *)puVar5 + 0xe4) == 0) {
                          func_0x03b38bec();
                        }
                        uVar18 = il2cpp_Analytics__CreateAdjustProductEventData(puVar20);
                        puVar22 = (undefined *)func_0x077a2174(uVar18,0);
                        uVar31 = *(undefined8 *)puVar4;
                        func_0x066f76a8(plVar28,*(undefined8 *)PTR_DAT_087a7030);
                        if (cRam0000000008d6d55e == '\0') {
                          func_0x03b38a70(PTR_DAT_087a6ec0);
                          cRam0000000008d6d55e = '\x01';
                        }
                        lVar15 = *(long *)puVar5;
                        if (*(int *)(lVar15 + 0xe4) == 0) {
                          func_0x03b38bec();
                          lVar15 = *(long *)puVar5;
                        }
                        puVar30 = puVar4;
                        if (**(long **)(lVar15 + 0xb8) != 0) {
                          plVar29 = *(long **)(**(long **)(lVar15 + 0xb8) + 0x10);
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
  auVar33 = func_0x03b38d18();
  puVar32 = PTR_DAT_087949e8;
  puVar4 = PTR_DAT_087949e0;
  plVar29 = auVar33._0_8_;
  *(undefined8 *)((long)ppcVar7 + -0xc0) = unaff_x29;
  *(code **)((long)ppcVar7 + -0xb8) = il2cpp_Analytics__InAppPurchaseContentApplied;
  *(undefined **)((long)ppcVar7 + -0xb0) = unaff_x28;
  *(undefined **)((long)ppcVar7 + -0xa8) = unaff_x27;
  *(undefined8 *)((long)ppcVar7 + -0xa0) = 0x8d6d000;
  *(undefined **)((long)ppcVar7 + -0x98) = puVar5;
  *(long **)((long)ppcVar7 + -0x90) = plVar13;
  *(undefined **)((long)ppcVar7 + -0x88) = puVar30;
  *(long **)((long)ppcVar7 + -0x80) = plVar28;
  *(undefined **)((long)ppcVar7 + -0x78) = puVar20;
  *(undefined **)((long)ppcVar7 + -0x70) = puVar23;
  *(undefined8 *)((long)ppcVar7 + -0x68) = uVar16;
  uVar18 = uVar31;
  uVar24 = uVar26;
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
  puVar30 = (undefined *)func_0x03b38d08(*(undefined8 *)puVar32);
  func_0x066f6910(puVar30,*(undefined8 *)puVar4);
  if (plVar29 == (long *)0x0) {
LAB_03ecc600:
    func_0x03b38d18();
    puVar23 = PTR_DAT_087a6ec0;
    puVar6 = (undefined8 *)((long)ppcVar7 + -0xe0);
    *(code **)((long)ppcVar7 + -0xe0) = il2cpp_Analytics__InAppPurchaseRestored;
    *(undefined8 *)((long)ppcVar7 + -0xd0) = uVar31;
    *(ulong *)((long)ppcVar7 + -200) = uVar26 & 0xffffffff;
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
    puVar20 = (undefined *)0x0;
    puVar23 = (undefined *)0x0;
    ppcVar7 = (code **)((long)ppcVar7 + -0xc0);
    pcStack_350 = (code *)*puVar6;
    uVar31 = 0x8d6d000;
    auVar34 = *pauVar1;
  }
  else {
    uVar16 = (**(code **)(*plVar29 + 0x168))(plVar29,*(undefined8 *)(*plVar29 + 0x170));
    puVar19 = PTR_DAT_087a7078;
    puVar14 = PTR_DAT_087a6fe8;
    puVar4 = PTR_DAT_087a6fd8;
    puVar20 = PTR_DAT_087a6f90;
    puVar5 = PTR_DAT_087a6ec0;
    puVar23 = PTR_DAT_08794a00;
    if (puVar30 == (undefined *)0x0) goto LAB_03ecc600;
    func_0x066f76a8(puVar30,*(undefined8 *)PTR_DAT_087a6f88,uVar16,*(undefined8 *)PTR_DAT_08794a00);
    func_0x066f76a8(puVar30,*(undefined8 *)puVar14,auVar33._8_8_,*(undefined8 *)puVar23);
    func_0x066f76a8(puVar30,*(undefined8 *)puVar20,puVar22,*(undefined8 *)puVar23);
    uVar18 = *(undefined8 *)puVar23;
    func_0x066f76a8(puVar30,*(undefined8 *)puVar4,uVar31);
    if (*(int *)(*(long *)puVar5 + 0xe4) == 0) {
      func_0x03b38bec();
    }
    uVar16 = *(undefined8 *)puVar19;
    puVar23 = (undefined *)(ulong)((uint)uVar26 & 1);
    pauVar1 = (undefined1 (*) [16])((long)ppcVar7 + -0x70);
    puVar22 = *(undefined **)((long)ppcVar7 + -0x78);
    auVar33._8_8_ = *(undefined8 *)((long)ppcVar7 + -0x80);
    auVar33._0_8_ = *(undefined8 *)((long)ppcVar7 + -0x90);
    puVar12 = (undefined8 *)((long)ppcVar7 + -0x88);
    puVar32 = *(undefined **)((long)ppcVar7 + -0xa0);
    puVar2 = (undefined8 *)((long)ppcVar7 + -0x98);
    unaff_x28 = *(undefined **)((long)ppcVar7 + -0xb0);
    unaff_x27 = *(undefined **)((long)ppcVar7 + -0xa8);
    unaff_x29 = *(undefined8 *)((long)ppcVar7 + -0xc0);
    pcStack_350 = *(code **)((long)ppcVar7 + -0xb8);
    ppcVar7 = (code **)((long)ppcVar7 + -0x60);
    puVar20 = puVar30;
    puVar30 = (undefined *)*puVar12;
    uVar31 = *puVar2;
    auVar34 = *pauVar1;
  }
  goto code_r0x03ecbb44;
  while( true ) {
    uVar24 = uVar24 - 1;
    piVar25 = piVar25 + 4;
    if (uVar24 == 0) break;
LAB_07b19e1c:
    if (*(long *)(piVar25 + -2) == *(long *)PTR_DAT_08799b20) {
      puVar12 = (undefined8 *)(lVar15 + (long)(*piVar25 + 7) * 0x10 + 0x138);
      goto LAB_07b19e54;
    }
  }
LAB_07b19e34:
  puVar12 = (undefined8 *)func_0x03b70e70(plVar28,*(long *)PTR_DAT_08799b20,7);
LAB_07b19e54:
                    /* WARNING: Could not recover jumptable at 0x07b19e6c. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)*puVar12)(plVar28,0,uVar31,puVar12[1]);
  return;
  while( true ) {
    uVar24 = uVar24 - 1;
    piVar25 = piVar25 + 4;
    if (uVar24 == 0) break;
LAB_07b19f2c:
    if (*(long *)(piVar25 + -2) == *(long *)PTR_DAT_08799b20) {
      puVar12 = (undefined8 *)(lVar15 + (long)(*piVar25 + 8) * 0x10 + 0x138);
      goto LAB_07b19f64;
    }
  }
LAB_07b19f44:
  puVar12 = (undefined8 *)func_0x03b70e70(plVar28,*(long *)PTR_DAT_08799b20,8);
LAB_07b19f64:
                    /* WARNING: Could not recover jumptable at 0x07b19f84. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)*puVar12)(plVar28,0,auVar34._0_8_,auVar34._8_8_,puVar12[1]);
  return;
  while( true ) {
    uVar24 = uVar24 - 1;
    piVar25 = piVar25 + 4;
    if (uVar24 == 0) break;
LAB_07b1a044:
    if (*(long *)(piVar25 + -2) == *(long *)PTR_DAT_08799b20) {
      puVar12 = (undefined8 *)(lVar15 + (long)(*piVar25 + 0xe) * 0x10 + 0x138);
      goto LAB_07b1a07c;
    }
  }
LAB_07b1a05c:
  puVar12 = (undefined8 *)func_0x03b70e70(plVar28,*(long *)PTR_DAT_08799b20,0xe);
LAB_07b1a07c:
                    /* WARNING: Could not recover jumptable at 0x07b1a09c. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)*puVar12)(plVar28,0,auVar33._0_8_,auVar33._8_8_,puVar12[1]);
  return;
  while( true ) {
    uVar24 = uVar24 - 1;
    piVar25 = piVar25 + 4;
    if (uVar24 == 0) break;
LAB_07b1a160:
    if (*(long *)(piVar25 + -2) == *(long *)PTR_DAT_08799d60) {
      puVar12 = (undefined8 *)(lVar15 + (long)*piVar25 * 0x10 + 0x138);
      goto LAB_07b1a194;
    }
  }
LAB_07b1a178:
  puVar12 = (undefined8 *)func_0x03b70e70(plVar28,*(long *)PTR_DAT_08799d60,0);
LAB_07b1a194:
                    /* WARNING: Could not recover jumptable at 0x07b1a1b8. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)*puVar12)(plVar28,0,auVar34._0_8_,auVar34._8_8_,uVar17,puVar12[1]);
  return;
  while( true ) {
    uVar24 = uVar24 - 1;
    piVar25 = piVar25 + 4;
    if (uVar24 == 0) break;
LAB_07b1a278:
    if (*(long *)(piVar25 + -2) == *(long *)PTR_DAT_08799b20) {
      puVar12 = (undefined8 *)(lVar15 + (long)(*piVar25 + 8) * 0x10 + 0x138);
      goto LAB_07b1a2b0;
    }
  }
LAB_07b1a290:
  puVar12 = (undefined8 *)func_0x03b70e70(plVar28,*(long *)PTR_DAT_08799b20,8);
LAB_07b1a2b0:
                    /* WARNING: Could not recover jumptable at 0x07b1a2d0. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)*puVar12)(plVar28,2,auVar33._0_8_,auVar33._8_8_,puVar12[1]);
  return;
  while( true ) {
    uVar24 = uVar24 - 1;
    piVar25 = piVar25 + 4;
    if (uVar24 == 0) break;
LAB_07b1a390:
    if (*(long *)(piVar25 + -2) == *(long *)PTR_DAT_08799b20) {
      puVar12 = (undefined8 *)(lVar15 + (long)(*piVar25 + 0xe) * 0x10 + 0x138);
      goto LAB_07b1a3c8;
    }
  }
LAB_07b1a3a8:
  puVar12 = (undefined8 *)func_0x03b70e70(plVar28,*(long *)PTR_DAT_08799b20,0xe);
LAB_07b1a3c8:
                    /* WARNING: Could not recover jumptable at 0x07b1a3e8. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)*puVar12)(plVar28,2,auVar34._0_8_,auVar34._8_8_,puVar12[1]);
  return;
  while( true ) {
    uVar24 = uVar24 - 1;
    piVar25 = piVar25 + 4;
    if (uVar24 == 0) break;
LAB_07b1a4ac:
    if (*(long *)(piVar25 + -2) == *(long *)PTR_DAT_08799d60) {
      puVar12 = (undefined8 *)(lVar15 + (long)*piVar25 * 0x10 + 0x138);
      goto LAB_07b1a4e0;
    }
  }
LAB_07b1a4c4:
  puVar12 = (undefined8 *)func_0x03b70e70(plVar28,*(long *)PTR_DAT_08799d60,0);
LAB_07b1a4e0:
                    /* WARNING: Could not recover jumptable at 0x07b1a504. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)*puVar12)(plVar28,2,auVar33._0_8_,auVar33._8_8_,uVar16,puVar12[1]);
  return;
  while( true ) {
    uVar24 = uVar24 - 1;
    piVar25 = piVar25 + 4;
    if (uVar24 == 0) break;
LAB_07b1a5e4:
    if (*(long *)(piVar25 + -2) == *(long *)PTR_DAT_08799b20) {
      puVar12 = (undefined8 *)(lVar15 + (long)(*piVar25 + 7) * 0x10 + 0x138);
      goto LAB_07b1a61c;
    }
  }
LAB_07b1a5fc:
  puVar12 = (undefined8 *)func_0x03b70e70(plVar28,*(long *)PTR_DAT_08799b20,7);
LAB_07b1a61c:
                    /* WARNING: Could not recover jumptable at 0x07b1a634. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)*puVar12)(plVar28,1,uVar16,puVar12[1]);
  return;
  while( true ) {
    uVar24 = uVar24 - 1;
    piVar25 = piVar25 + 4;
    if (uVar24 == 0) break;
LAB_07b1a700:
    if (*(long *)(piVar25 + -2) == *(long *)PTR_DAT_08799b20) {
      puVar12 = (undefined8 *)(lVar15 + (long)(*piVar25 + 7) * 0x10 + 0x138);
      goto LAB_07b1a738;
    }
  }
LAB_07b1a718:
  puVar12 = (undefined8 *)func_0x03b70e70(plVar28,*(long *)PTR_DAT_08799b20,7);
LAB_07b1a738:
                    /* WARNING: Could not recover jumptable at 0x07b1a750. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)*puVar12)(plVar28,1,auVar34._8_8_,puVar12[1]);
  return;
  while( true ) {
    uVar24 = uVar24 - 1;
    piVar25 = piVar25 + 4;
    if (uVar24 == 0) break;
LAB_07b1a828:
    if (*(long *)(piVar25 + -2) == *(long *)PTR_DAT_08799b20) {
      puVar12 = (undefined8 *)(lVar15 + (long)(*piVar25 + 0xe) * 0x10 + 0x138);
      goto LAB_07b1a860;
    }
  }
LAB_07b1a840:
  puVar12 = (undefined8 *)func_0x03b70e70(plVar28,*(long *)PTR_DAT_08799b20,0xe);
LAB_07b1a860:
                    /* WARNING: Could not recover jumptable at 0x07b1a880. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)*puVar12)(plVar28,1,auVar33._8_8_,uVar18,puVar12[1]);
  return;
  while( true ) {
    uVar24 = uVar24 - 1;
    piVar25 = piVar25 + 4;
    if (uVar24 == 0) break;
LAB_07b1a938:
    if (*(long *)(piVar25 + -2) == *(long *)PTR_DAT_08799b20) {
      puVar12 = (undefined8 *)(lVar15 + (long)(*piVar25 + 7) * 0x10 + 0x138);
      goto LAB_07b1a970;
    }
  }
LAB_07b1a950:
  puVar12 = (undefined8 *)func_0x03b70e70(plVar28,*(long *)PTR_DAT_08799b20,7);
LAB_07b1a970:
                    /* WARNING: Could not recover jumptable at 0x07b1a988. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)*puVar12)(plVar28,1,uVar16,puVar12[1]);
  return;
  while( true ) {
    uVar24 = uVar24 - 1;
    piVar25 = piVar25 + 4;
    if (uVar24 == 0) break;
LAB_07b1aa48:
    if (*(long *)(piVar25 + -2) == *(long *)PTR_DAT_08799b20) {
      puVar12 = (undefined8 *)(lVar15 + (long)(*piVar25 + 0xe) * 0x10 + 0x138);
      goto LAB_07b1aa80;
    }
  }
LAB_07b1aa60:
  puVar12 = (undefined8 *)func_0x03b70e70(plVar28,*(long *)PTR_DAT_08799b20,0xe);
LAB_07b1aa80:
                    /* WARNING: Could not recover jumptable at 0x07b1aaa0. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)*puVar12)(plVar28,1,auVar34._0_8_,auVar34._8_8_,puVar12[1]);
  return;
code_r0x03ecc350:
  lVar15 = *plVar29;
  uVar24 = (ulong)*(ushort *)(lVar15 + 0x12e);
  if (uVar24 != 0) {
    piVar25 = (int *)(*(long *)(lVar15 + 0xb0) + 8);
    do {
      if (*(long *)(piVar25 + -2) == *(long *)puVar32) {
        puVar12 = (undefined8 *)(lVar15 + (long)(*piVar25 + 8) * 0x10 + 0x138);
        goto LAB_03ecc3a0;
      }
      uVar24 = uVar24 - 1;
      piVar25 = piVar25 + 4;
    } while (uVar24 != 0);
  }
  puVar12 = (undefined8 *)func_0x03b70e70(plVar29,*(long *)puVar32,8);
LAB_03ecc3a0:
  uVar24 = (*(code *)*puVar12)(plVar29,puVar12[1]);
  if ((uVar24 & 1) != 0) {
    lVar15 = *(long *)puVar5;
    if (*(int *)(lVar15 + 0xe4) == 0) {
      func_0x03b38bec();
      lVar15 = *(long *)puVar5;
    }
    func_0x066f76a8(plVar28,*(undefined8 *)PTR_DAT_087a7058,
                    *(undefined8 *)(*(long *)(lVar15 + 0xb8) + 8),*(undefined8 *)puVar4);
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
  il2cpp_Analytics__AdjustDebugEvent(*(undefined8 *)PTR_DAT_087a7040,uVar16,puVar23,plVar28);
  return;
}


