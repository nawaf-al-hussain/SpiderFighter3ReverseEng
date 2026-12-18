// Analytics::ArenaTriedToEnter
// ELF VA: 0x3dd6d50  (Ghidra address 0x3ed6d50, image base 0x100000)
// exported by scripts/ghidra/ExportGameplayDecomp.java (Ghidra headless)

void il2cpp_Analytics__ArenaTriedToEnter
               (undefined8 param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4,
               ulong param_5)

{
  undefined1 (*pauVar1) [16];
  undefined1 auVar2 [16];
  undefined *puVar3;
  undefined *puVar4;
  undefined *puVar5;
  undefined *puVar6;
  undefined8 *puVar7;
  code **ppcVar8;
  uint uVar9;
  uint uVar10;
  uint uVar11;
  undefined4 uVar12;
  long lVar13;
  undefined8 *puVar14;
  long *plVar15;
  undefined8 uVar16;
  undefined *puVar17;
  undefined *puVar18;
  undefined8 uVar19;
  undefined *puVar20;
  undefined4 extraout_w1;
  undefined8 uVar21;
  ulong extraout_x1;
  undefined8 extraout_x1_00;
  undefined8 extraout_x1_01;
  undefined *puVar22;
  undefined8 uVar23;
  undefined8 uVar24;
  ulong uVar25;
  ulong uVar26;
  int *piVar27;
  undefined8 unaff_x19;
  undefined8 unaff_x20;
  undefined *unaff_x21;
  long *plVar28;
  long *plVar29;
  undefined8 unaff_x22;
  undefined *unaff_x23;
  undefined8 unaff_x24;
  undefined8 unaff_x25;
  undefined *unaff_x26;
  undefined *unaff_x27;
  undefined *unaff_x28;
  undefined8 unaff_x29;
  code *unaff_x30;
  uint extraout_s0;
  undefined4 extraout_s0_00;
  undefined1 auVar30 [12];
  undefined1 auVar31 [16];
  undefined1 auVar32 [16];
  code *pcStack_480;
  code *apcStack_460 [2];
  undefined8 uStack_450;
  undefined *puStack_448;
  undefined1 auStack_440 [16];
  code *pcStack_430;
  undefined8 uStack_428;
  undefined *puStack_420;
  undefined *puStack_418;
  undefined *puStack_410;
  undefined *puStack_408;
  undefined *puStack_400;
  undefined8 uStack_3f8;
  code *apcStack_3f0 [2];
  undefined8 uStack_3e0;
  undefined *puStack_3d8;
  undefined *puStack_3d0;
  long lStack_3c8;
  code *pcStack_3c0;
  undefined1 auStack_3b4 [4];
  undefined8 uStack_3b0;
  ulong uStack_3a8;
  undefined *puStack_3a0;
  long lStack_398;
  code *pcStack_390;
  undefined1 auStack_384 [4];
  undefined8 uStack_380;
  ulong uStack_378;
  undefined *puStack_370;
  long lStack_368;
  code *pcStack_360;
  undefined1 auStack_354 [4];
  undefined *puStack_350;
  undefined8 uStack_348;
  undefined *puStack_340;
  undefined8 uStack_338;
  code *pcStack_330;
  undefined8 uStack_320;
  undefined *puStack_318;
  undefined8 uStack_310;
  ulong uStack_308;
  undefined1 auStack_300 [8];
  undefined8 uStack_2f8;
  undefined8 uStack_2f0;
  undefined4 uStack_2e8;
  code *pcStack_2e0;
  undefined *puStack_2d0;
  undefined8 uStack_2c8;
  undefined *puStack_2c0;
  undefined *puStack_2b8;
  undefined8 uStack_2b0;
  long lStack_2a8;
  undefined8 uStack_2a0;
  ulong uStack_298;
  undefined8 uStack_288;
  undefined8 uStack_280;
  undefined4 uStack_278;
  code *pcStack_270;
  undefined *puStack_260;
  undefined8 uStack_258;
  undefined *puStack_250;
  undefined8 uStack_248;
  undefined8 uStack_240;
  long lStack_238;
  ulong uStack_230;
  undefined8 uStack_228;
  undefined4 uStack_218;
  undefined4 uStack_214;
  ulong uStack_210;
  code *pcStack_208;
  uint uStack_1a4;
  undefined4 uStack_198;
  undefined4 uStack_194;
  undefined4 uStack_128;
  undefined4 uStack_124;
  undefined4 uStack_c4;
  code *pcStack_c0;
  undefined4 uStack_74;
  code *pcStack_70;
  
  puVar18 = PTR_DAT_087949e8;
  puVar22 = PTR_DAT_087949e0;
  auVar32._8_8_ = unaff_x19;
  auVar32._0_8_ = unaff_x20;
  auVar31._8_8_ = unaff_x22;
  auVar31._0_8_ = unaff_x24;
  if ((bRam0000000008d6d49f & 1) == 0) {
    func_0x03b38a70(PTR_DAT_087a6ec0);
    func_0x03b38a70(PTR_DAT_08794a00);
    func_0x03b38a70(PTR_DAT_087949e0);
    func_0x03b38a70(PTR_DAT_087949e8);
    func_0x03b38a70(PTR_DAT_087a77e0);
    func_0x03b38a70(PTR_DAT_087a77e8);
    bRam0000000008d6d49f = 1;
  }
  puVar18 = (undefined *)func_0x03b38d08(*(undefined8 *)puVar18);
  func_0x066f6910(puVar18,*(undefined8 *)puVar22);
  puVar3 = PTR_DAT_087a77e0;
  puVar22 = PTR_DAT_087a6ec0;
  if (puVar18 == (undefined *)0x0) {
    auVar30 = func_0x03b38d18();
    puVar18 = PTR_DAT_087949e8;
    puVar22 = PTR_DAT_087949e0;
    pcStack_70 = il2cpp_Analytics__ArenaEntered;
    uVar26 = param_5;
    if ((bRam0000000008d6d4a0 & 1) == 0) {
      func_0x03b38a70(PTR_DAT_087a6ec0);
      func_0x03b38a70(PTR_DAT_08794a00);
      func_0x03b38a70(PTR_DAT_087949e0);
      func_0x03b38a70(PTR_DAT_087949e8);
      func_0x03b38a70(PTR_DAT_087a77f0);
      func_0x03b38a70(PTR_DAT_087a77e8);
      func_0x03b38a70(PTR_DAT_087a77f8);
      bRam0000000008d6d4a0 = 1;
      uVar26 = param_5;
    }
    lVar13 = func_0x03b38d08(*(undefined8 *)puVar18);
    func_0x066f6910(lVar13,*(undefined8 *)puVar22);
    puVar4 = PTR_DAT_087a77f8;
    puVar3 = PTR_DAT_087a77f0;
    puVar18 = PTR_DAT_087a6ec0;
    puVar22 = PTR_DAT_08794a00;
    if (lVar13 != 0) {
      func_0x066f76a8(lVar13,*(undefined8 *)PTR_DAT_087a77e8,auVar30._0_8_,
                      *(undefined8 *)PTR_DAT_08794a00);
      uStack_74 = auVar30._8_4_;
      uVar19 = func_0x03b38bf4(*(undefined8 *)(PTR_DAT_08794570 + 0x48),&uStack_74);
      func_0x066f76a8(lVar13,*(undefined8 *)puVar3,uVar19,*(undefined8 *)puVar22);
      if (*(int *)(*(long *)puVar18 + 0xe4) == 0) {
        func_0x03b38bec();
      }
      il2cpp_Analytics__AdjustProductEvent(*(undefined8 *)puVar4,lVar13,0);
      return;
    }
    auVar30 = func_0x03b38d18();
    puVar18 = PTR_DAT_087949e8;
    puVar22 = PTR_DAT_087949e0;
    pcStack_c0 = il2cpp_Analytics__StageStarted;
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
    lVar13 = func_0x03b38d08(*(undefined8 *)puVar18);
    func_0x066f6910(lVar13,*(undefined8 *)puVar22);
    puVar4 = PTR_DAT_087a7800;
    puVar3 = PTR_DAT_087a77f0;
    puVar18 = PTR_DAT_087a6ec0;
    puVar22 = PTR_DAT_08794a00;
    if (lVar13 != 0) {
      func_0x066f76a8(lVar13,*(undefined8 *)PTR_DAT_087a77e8,auVar30._0_8_,
                      *(undefined8 *)PTR_DAT_08794a00);
      uStack_c4 = auVar30._8_4_;
      uVar19 = func_0x03b38bf4(*(undefined8 *)(PTR_DAT_08794570 + 0x48),&uStack_c4);
      func_0x066f76a8(lVar13,*(undefined8 *)puVar3,uVar19,*(undefined8 *)puVar22);
      if (*(int *)(*(long *)puVar18 + 0xe4) == 0) {
        func_0x03b38bec();
      }
      il2cpp_Analytics__AdjustProductEvent(*(undefined8 *)puVar4,lVar13,0);
      return;
    }
    auVar30 = func_0x03b38d18();
    puVar18 = PTR_DAT_087949e8;
    puVar22 = PTR_DAT_087949e0;
    uVar19 = param_3;
    uVar23 = param_4;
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
    lVar13 = func_0x03b38d08(*(undefined8 *)puVar18);
    func_0x066f6910(lVar13,*(undefined8 *)puVar22);
    puVar5 = PTR_DAT_087a7808;
    puVar4 = PTR_DAT_087a77f0;
    puVar3 = PTR_DAT_087a6ec0;
    puVar18 = PTR_DAT_087a2d40;
    puVar22 = PTR_DAT_08794a00;
    if (lVar13 != 0) {
      func_0x066f76a8(lVar13,*(undefined8 *)PTR_DAT_087a77e8,auVar30._0_8_,
                      *(undefined8 *)PTR_DAT_08794a00);
      puVar17 = PTR_DAT_08794570;
      uStack_124 = auVar30._8_4_;
      uVar19 = func_0x03b38bf4(*(undefined8 *)(PTR_DAT_08794570 + 0x48),&uStack_124);
      func_0x066f76a8(lVar13,*(undefined8 *)puVar4,uVar19,*(undefined8 *)puVar22);
      uStack_128 = (undefined4)param_3;
      uVar19 = func_0x03b38bf4(*(undefined8 *)(puVar17 + 0x48),&uStack_128);
      func_0x066f76a8(lVar13,*(undefined8 *)puVar18,uVar19,*(undefined8 *)puVar22);
      if (*(int *)(*(long *)puVar3 + 0xe4) == 0) {
        func_0x03b38bec();
      }
      il2cpp_Analytics__AddPerformanceTrackingData(param_4,lVar13);
      il2cpp_Analytics__AdjustProductEvent(*(undefined8 *)puVar5,lVar13,0);
      return;
    }
    uVar21 = func_0x03b38d18();
    unaff_x26 = PTR_DAT_087949e8;
    puVar22 = PTR_DAT_087949e0;
    unaff_x25 = 0x8d6d000;
    uVar16 = uVar19;
    uVar24 = uVar23;
    param_5 = uVar26;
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
    lVar13 = func_0x03b38d08(*(undefined8 *)unaff_x26);
    func_0x066f6910(lVar13,*(undefined8 *)puVar22);
    puVar5 = PTR_DAT_087a7818;
    puVar4 = PTR_DAT_087a77f0;
    puVar3 = PTR_DAT_087a70f8;
    puVar18 = PTR_DAT_087a2d40;
    puVar22 = PTR_DAT_08794a00;
    if (lVar13 != 0) {
      func_0x066f76a8(lVar13,*(undefined8 *)PTR_DAT_087a77e8,uVar21,*(undefined8 *)PTR_DAT_08794a00)
      ;
      puVar17 = PTR_DAT_08794570;
      uStack_194 = extraout_w1;
      uVar16 = func_0x03b38bf4(*(undefined8 *)(PTR_DAT_08794570 + 0x48),&uStack_194);
      func_0x066f76a8(lVar13,*(undefined8 *)puVar4,uVar16,*(undefined8 *)puVar22);
      uStack_198 = (undefined4)uVar19;
      uVar19 = func_0x03b38bf4(*(undefined8 *)(puVar17 + 0x48),&uStack_198);
      func_0x066f76a8(lVar13,*(undefined8 *)puVar18,uVar19,*(undefined8 *)puVar22);
      func_0x066f76a8(lVar13,*(undefined8 *)puVar3,uVar26,*(undefined8 *)puVar22);
      uStack_1a4 = extraout_s0;
      uVar19 = func_0x03b38bf4(*(undefined8 *)(puVar17 + 0x78),&uStack_1a4);
      func_0x066f76a8(lVar13,*(undefined8 *)puVar5,uVar19,*(undefined8 *)puVar22);
      if (*(int *)(*(long *)PTR_DAT_087a6ec0 + 0xe4) == 0) {
        func_0x03b38bec();
      }
      il2cpp_Analytics__AddPerformanceTrackingData(uVar23,lVar13);
      il2cpp_Analytics__AdjustProductEvent(*(undefined8 *)PTR_DAT_087a7810,lVar13,0);
      return;
    }
    uVar19 = func_0x03b38d18();
    puVar3 = PTR_DAT_087949e8;
    puVar22 = PTR_DAT_087949e0;
    pcStack_208 = il2cpp_Analytics__ArenaExited;
    uStack_210 = (ulong)extraout_s0;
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
    lVar13 = func_0x03b38d08(*(undefined8 *)puVar3);
    func_0x066f6910(lVar13,*(undefined8 *)puVar22);
    puVar6 = PTR_DAT_087a7820;
    puVar17 = PTR_DAT_087a7818;
    puVar5 = PTR_DAT_087a77f0;
    puVar4 = PTR_DAT_087a70f8;
    puVar18 = PTR_DAT_087a6ec0;
    puVar22 = PTR_DAT_08794a00;
    if (lVar13 != 0) {
      func_0x066f76a8(lVar13,*(undefined8 *)PTR_DAT_087a77e8,uVar19,*(undefined8 *)PTR_DAT_08794a00)
      ;
      puVar3 = PTR_DAT_08794570;
      uStack_214 = (undefined4)extraout_x1;
      uVar19 = func_0x03b38bf4(*(undefined8 *)(PTR_DAT_08794570 + 0x48),&uStack_214);
      func_0x066f76a8(lVar13,*(undefined8 *)puVar5,uVar19,*(undefined8 *)puVar22);
      uStack_218 = extraout_s0_00;
      uVar19 = func_0x03b38bf4(*(undefined8 *)(puVar3 + 0x78),&uStack_218);
      func_0x066f76a8(lVar13,*(undefined8 *)puVar17,uVar19,*(undefined8 *)puVar22);
      func_0x066f76a8(lVar13,*(undefined8 *)puVar4,uVar16,*(undefined8 *)puVar22);
      if (*(int *)(*(long *)puVar18 + 0xe4) == 0) {
        func_0x03b38bec();
      }
      il2cpp_Analytics__AdjustProductEvent(*(undefined8 *)puVar6,lVar13,0);
      return;
    }
    auVar31 = func_0x03b38d18();
    puVar18 = PTR_DAT_087949e8;
    puVar22 = PTR_DAT_087949e0;
    uVar23 = auVar31._0_8_;
    pcStack_270 = il2cpp_Analytics__OfferShown;
    puStack_260 = unaff_x26;
    uStack_258 = 0x8d6d000;
    puStack_250 = puVar3;
    uStack_248 = 0x8d6d000;
    uVar26 = auVar31._8_8_ & 0xffffffff;
    uStack_240 = uVar19;
    lStack_238 = lVar13;
    uStack_230 = extraout_x1 & 0xffffffff;
    uStack_228 = uVar16;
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
    lVar13 = func_0x03b38d08(*(undefined8 *)puVar18);
    func_0x066f6910(lVar13,*(undefined8 *)puVar22);
    puVar6 = PTR_DAT_087a7830;
    puVar17 = PTR_DAT_087a7828;
    puVar5 = PTR_DAT_087a70f8;
    puVar4 = PTR_DAT_087a6ec0;
    puVar22 = PTR_DAT_08794a00;
    if (lVar13 != 0) {
      func_0x066f76a8(lVar13,*(undefined8 *)PTR_DAT_087a7410,uVar23,*(undefined8 *)PTR_DAT_08794a00)
      ;
      uStack_288 = *(undefined8 *)puVar17;
      uStack_278 = auVar31._8_4_;
      uStack_280 = 0xffffffffffffffff;
      uVar19 = func_0x081ade54(&uStack_288,0);
      func_0x066f76a8(lVar13,*(undefined8 *)puVar5,uVar19,*(undefined8 *)puVar22);
      if (*(int *)(*(long *)puVar4 + 0xe4) == 0) {
        func_0x03b38bec();
      }
      il2cpp_Analytics__AdjustProductEvent(*(undefined8 *)puVar6,lVar13,0);
      return;
    }
    auVar31 = func_0x03b38d18();
    puVar4 = PTR_DAT_087949e8;
    puVar22 = PTR_DAT_087949e0;
    uVar19 = auVar31._0_8_;
    pcStack_2e0 = il2cpp_Analytics__OfferClosed;
    puStack_2d0 = unaff_x26;
    uStack_2c8 = 0x8d6d000;
    puStack_2c0 = puVar3;
    puStack_2b8 = puVar18;
    uStack_2b0 = 0x8d6d000;
    uVar25 = auVar31._8_8_ & 0xffffffff;
    lStack_2a8 = lVar13;
    uStack_2a0 = uVar23;
    uStack_298 = uVar26;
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
    puVar20 = (undefined *)func_0x03b38d08(*(undefined8 *)puVar4);
    func_0x066f6910(puVar20,*(undefined8 *)puVar22);
    puVar6 = PTR_DAT_087a7838;
    puVar17 = PTR_DAT_087a7828;
    puVar5 = PTR_DAT_087a70f8;
    puVar18 = PTR_DAT_087a6ec0;
    puVar22 = PTR_DAT_08794a00;
    if (puVar20 != (undefined *)0x0) {
      func_0x066f76a8(puVar20,*(undefined8 *)PTR_DAT_087a7410,uVar19,*(undefined8 *)PTR_DAT_08794a00
                     );
      uStack_2f8 = *(undefined8 *)puVar17;
      uStack_2e8 = auVar31._8_4_;
      uStack_2f0 = 0xffffffffffffffff;
      uVar19 = func_0x081ade54(&uStack_2f8,0);
      func_0x066f76a8(puVar20,*(undefined8 *)puVar5,uVar19,*(undefined8 *)puVar22);
      if (*(int *)(*(long *)puVar18 + 0xe4) == 0) {
        func_0x03b38bec();
      }
      il2cpp_Analytics__AdjustProductEvent(*(undefined8 *)puVar6,puVar20,0);
      return;
    }
    uVar23 = func_0x03b38d18();
    puVar5 = PTR_DAT_087949e8;
    puVar22 = PTR_DAT_087949e0;
    pcStack_330 = il2cpp_Analytics__ScreenOpenedRevive;
    uStack_320 = 0x8d6d000;
    puStack_318 = puVar20;
    uStack_310 = uVar19;
    uStack_308 = uVar25;
    if ((bRam0000000008d6d4a7 & 1) == 0) {
      func_0x03b38a70(PTR_DAT_087a6ec0);
      func_0x03b38a70(PTR_DAT_08794a00);
      func_0x03b38a70(PTR_DAT_087949e0);
      func_0x03b38a70(PTR_DAT_087949e8);
      func_0x03b38a70(PTR_DAT_087a7840);
      func_0x03b38a70(PTR_DAT_087a7248);
      bRam0000000008d6d4a7 = 1;
    }
    puVar18 = (undefined *)func_0x03b38d08(*(undefined8 *)puVar5);
    func_0x066f6910(puVar18,*(undefined8 *)puVar22);
    puVar17 = PTR_DAT_087a7840;
    puVar22 = PTR_DAT_087a6ec0;
    unaff_x23 = puVar4;
    if (puVar18 == (undefined *)0x0) {
      uVar9 = func_0x03b38d18();
      puVar17 = PTR_DAT_087949e8;
      puVar22 = PTR_DAT_087949e0;
      pcStack_360 = il2cpp_Analytics__HeroesPartyToggled;
      puStack_350 = puVar5;
      uStack_348 = 0x8d6d000;
      puStack_340 = puVar18;
      uStack_338 = uVar23;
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
      lVar13 = func_0x03b38d08(*(undefined8 *)puVar17);
      func_0x066f6910(lVar13,*(undefined8 *)puVar22);
      auStack_354[0] = (undefined1)uVar9;
      uVar19 = func_0x03b38bf4(*(undefined8 *)(PTR_DAT_08794570 + 0x28),auStack_354);
      puVar5 = PTR_DAT_087a7850;
      puVar18 = PTR_DAT_087a6ec0;
      if (lVar13 != 0) {
        func_0x066f76a8(lVar13,*(undefined8 *)PTR_DAT_087a7848,uVar19,
                        *(undefined8 *)PTR_DAT_08794a00);
        if (*(int *)(*(long *)puVar18 + 0xe4) == 0) {
          func_0x03b38bec();
        }
        il2cpp_Analytics__AdjustProductEvent(*(undefined8 *)puVar5,lVar13,0);
        return;
      }
      uVar10 = func_0x03b38d18();
      puVar5 = PTR_DAT_087949e8;
      puVar18 = PTR_DAT_087949e0;
      pcStack_390 = il2cpp_Analytics__HudVisibleToggled;
      uStack_380 = 0x8d6d000;
      puStack_370 = puVar22;
      uStack_378 = (ulong)uVar9;
      lStack_368 = lVar13;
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
      lVar13 = func_0x03b38d08(*(undefined8 *)puVar5);
      func_0x066f6910(lVar13,*(undefined8 *)puVar18);
      auStack_384[0] = (undefined1)uVar10;
      uVar19 = func_0x03b38bf4(*(undefined8 *)(PTR_DAT_08794570 + 0x28),auStack_384);
      puVar5 = PTR_DAT_087a7858;
      puVar22 = PTR_DAT_087a6ec0;
      if (lVar13 != 0) {
        func_0x066f76a8(lVar13,*(undefined8 *)PTR_DAT_087a7848,uVar19,
                        *(undefined8 *)PTR_DAT_08794a00);
        if (*(int *)(*(long *)puVar22 + 0xe4) == 0) {
          func_0x03b38bec();
        }
        il2cpp_Analytics__AdjustProductEvent(*(undefined8 *)puVar5,lVar13,0);
        return;
      }
      uVar9 = func_0x03b38d18();
      puVar5 = PTR_DAT_087949e8;
      puVar22 = PTR_DAT_087949e0;
      pcStack_3c0 = il2cpp_Analytics__FirstPersonCameraToggled;
      uStack_3b0 = 0x8d6d000;
      puStack_3a0 = puVar18;
      uStack_3a8 = (ulong)uVar10;
      lStack_398 = lVar13;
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
      lVar13 = func_0x03b38d08(*(undefined8 *)puVar5);
      func_0x066f6910(lVar13,*(undefined8 *)puVar22);
      auStack_3b4[0] = (undefined1)uVar9;
      uVar19 = func_0x03b38bf4(*(undefined8 *)(PTR_DAT_08794570 + 0x28),auStack_3b4);
      puVar5 = PTR_DAT_087a7860;
      puVar18 = PTR_DAT_087a6ec0;
      if (lVar13 != 0) {
        func_0x066f76a8(lVar13,*(undefined8 *)PTR_DAT_087a7848,uVar19,
                        *(undefined8 *)PTR_DAT_08794a00);
        if (*(int *)(*(long *)puVar18 + 0xe4) == 0) {
          func_0x03b38bec();
        }
        il2cpp_Analytics__AdjustProductEvent(*(undefined8 *)puVar5,lVar13,0);
        return;
      }
      uVar19 = func_0x03b38d18();
      puVar17 = PTR_DAT_087949e8;
      puVar5 = PTR_DAT_087949e0;
      apcStack_3f0[0] = il2cpp_Analytics__TowerEnter;
      uStack_3e0 = 0x8d6d000;
      puStack_3d0 = puVar22;
      puStack_3d8 = (undefined *)(ulong)uVar9;
      lStack_3c8 = lVar13;
      if ((bRam0000000008d6d4ab & 1) == 0) {
        func_0x03b38a70(PTR_DAT_087a6ec0);
        func_0x03b38a70(PTR_DAT_08794a00);
        func_0x03b38a70(PTR_DAT_087949e0);
        func_0x03b38a70(PTR_DAT_087949e8);
        func_0x03b38a70(PTR_DAT_087a7868);
        func_0x03b38a70(PTR_DAT_087a70b8);
        bRam0000000008d6d4ab = 1;
      }
      puVar18 = (undefined *)func_0x03b38d08(*(undefined8 *)puVar17);
      func_0x066f6910(puVar18,*(undefined8 *)puVar5);
      puVar5 = PTR_DAT_087a7868;
      puVar22 = PTR_DAT_087a6ec0;
      if (puVar18 == (undefined *)0x0) {
        auVar32 = func_0x03b38d18();
        unaff_x23 = PTR_DAT_087949e8;
        puVar22 = PTR_DAT_087949e0;
        pcStack_430 = il2cpp_Analytics__TowerExit;
        uStack_428 = 0x8d6d000;
        puStack_420 = puVar3;
        puStack_418 = puVar4;
        puStack_410 = puVar17;
        puStack_408 = (undefined *)0x8d6d000;
        puStack_400 = puVar18;
        uStack_3f8 = uVar19;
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
        puVar18 = (undefined *)func_0x03b38d08(*(undefined8 *)unaff_x23);
        func_0x066f6910(puVar18,*(undefined8 *)puVar22);
        puVar17 = PTR_DAT_087a7878;
        puVar5 = PTR_DAT_087a7870;
        puVar4 = PTR_DAT_087a6ec0;
        puVar22 = PTR_DAT_08794a00;
        if (puVar18 == (undefined *)0x0) {
          uVar26 = func_0x03b38d18();
          puVar4 = PTR_DAT_087949e8;
          puVar22 = PTR_DAT_087949e0;
          auVar31._8_8_ = PTR_DAT_087949e8;
          auVar31._0_8_ = puVar3;
          apcStack_460[0] = il2cpp_Analytics__InteractionActionsInvoke;
          uStack_450 = 0x8d6d000;
          unaff_x21 = (undefined *)0x8d6d000;
          puStack_448 = puVar18;
          auStack_440 = auVar32;
          if ((bRam0000000008d6d4ad & 1) == 0) {
            func_0x03b38a70(PTR_DAT_087a6ec0);
            func_0x03b38a70(PTR_DAT_08794a00);
            func_0x03b38a70(PTR_DAT_087949e0);
            func_0x03b38a70(PTR_DAT_087949e8);
            func_0x03b38a70(PTR_DAT_087960a8);
            func_0x03b38a70(PTR_DAT_087a7880);
            bRam0000000008d6d4ad = 1;
          }
          puVar18 = (undefined *)func_0x03b38d08(*(undefined8 *)puVar4);
          func_0x066f6910(puVar18,*(undefined8 *)puVar22);
          puVar4 = PTR_DAT_087a7880;
          puVar22 = PTR_DAT_087a6ec0;
          if (puVar18 == (undefined *)0x0) {
            func_0x03b38d18();
            puVar22 = PTR_DAT_087a6ec0;
            pcStack_480 = il2cpp_Analytics__SurfingEnter;
            if ((bRam0000000008d6d4ae & 1) == 0) {
              func_0x03b38a70(PTR_DAT_087a6ec0);
              func_0x03b38a70(PTR_DAT_087a7888);
              bRam0000000008d6d4ae = 1;
            }
            puVar18 = PTR_DAT_087a7888;
            if (*(int *)(*(long *)puVar22 + 0xe4) == 0) {
              func_0x03b38bec();
            }
            uVar19 = *(undefined8 *)puVar18;
            puVar18 = (undefined *)0x0;
            puVar22 = (undefined *)0x0;
            ppcVar8 = apcStack_460;
            auVar2._8_8_ = 0;
            auVar2._0_8_ = uVar26;
            auVar32 = auVar2 << 0x40;
            unaff_x30 = pcStack_480;
          }
          else {
            uVar24 = *(undefined8 *)PTR_DAT_08794a00;
            func_0x066f76a8(puVar18,*(undefined8 *)PTR_DAT_087960a8,uVar26);
            if (*(int *)(*(long *)puVar22 + 0xe4) == 0) {
              func_0x03b38bec();
            }
            auVar31._8_8_ = uStack_450;
            uVar19 = *(undefined8 *)puVar4;
            puVar22 = (undefined *)0x0;
            ppcVar8 = &pcStack_430;
            unaff_x21 = puStack_448;
            unaff_x30 = apcStack_460[0];
            auVar32 = auStack_440;
          }
        }
        else {
          func_0x066f76a8(puVar18,*(undefined8 *)PTR_DAT_087a70b8,auVar32._0_8_,
                          *(undefined8 *)PTR_DAT_08794a00);
          uVar24 = *(undefined8 *)puVar22;
          func_0x066f76a8(puVar18,*(undefined8 *)puVar17,auVar32._8_8_);
          if (*(int *)(*(long *)puVar4 + 0xe4) == 0) {
            func_0x03b38bec();
          }
          auVar32._8_8_ = uStack_3f8;
          auVar32._0_8_ = puStack_400;
          auVar31._8_8_ = puStack_410;
          auVar31._0_8_ = puStack_420;
          uVar19 = *(undefined8 *)puVar5;
          puVar22 = (undefined *)0x0;
          ppcVar8 = apcStack_3f0;
          unaff_x21 = puStack_408;
          unaff_x23 = puStack_418;
          unaff_x25 = uStack_428;
          unaff_x30 = pcStack_430;
        }
      }
      else {
        uVar24 = *(undefined8 *)PTR_DAT_08794a00;
        func_0x066f76a8(puVar18,*(undefined8 *)PTR_DAT_087a70b8,uVar19);
        if (*(int *)(*(long *)puVar22 + 0xe4) == 0) {
          func_0x03b38bec();
        }
        auVar32._8_8_ = lStack_3c8;
        auVar32._0_8_ = puStack_3d0;
        auVar31._8_8_ = uStack_3e0;
        auVar31._0_8_ = puVar3;
        uVar19 = *(undefined8 *)puVar5;
        puVar22 = (undefined *)0x0;
        ppcVar8 = &pcStack_3c0;
        unaff_x21 = puStack_3d8;
        unaff_x30 = apcStack_3f0[0];
      }
    }
    else {
      uVar24 = *(undefined8 *)PTR_DAT_08794a00;
      func_0x066f76a8(puVar18,*(undefined8 *)PTR_DAT_087a7248,uVar23);
      if (*(int *)(*(long *)puVar22 + 0xe4) == 0) {
        func_0x03b38bec();
      }
      auVar32._8_8_ = uStack_308;
      auVar32._0_8_ = uStack_310;
      auVar31._8_8_ = uStack_320;
      auVar31._0_8_ = puVar3;
      uVar19 = *(undefined8 *)puVar17;
      puVar22 = (undefined *)0x0;
      ppcVar8 = (code **)auStack_300;
      unaff_x21 = puStack_318;
      unaff_x30 = pcStack_330;
    }
  }
  else {
    uVar24 = *(undefined8 *)PTR_DAT_08794a00;
    func_0x066f76a8(puVar18,*(undefined8 *)PTR_DAT_087a77e8,param_1);
    if (*(int *)(*(long *)puVar22 + 0xe4) == 0) {
      func_0x03b38bec();
    }
    uVar19 = *(undefined8 *)puVar3;
    puVar22 = (undefined *)0x0;
    ppcVar8 = (code **)register0x00000008;
  }
code_r0x03ecbb44:
  puVar3 = PTR_DAT_087a6ec0;
  plVar15 = auVar31._0_8_;
  *(code **)((long)ppcVar8 + -0x60) = unaff_x30;
  *(undefined **)((long)ppcVar8 + -0x50) = unaff_x28;
  *(undefined **)((long)ppcVar8 + -0x48) = unaff_x27;
  *(undefined **)((long)ppcVar8 + -0x40) = unaff_x26;
  *(undefined8 *)((long)ppcVar8 + -0x38) = unaff_x25;
  *(long **)((long)ppcVar8 + -0x30) = plVar15;
  *(undefined **)((long)ppcVar8 + -0x28) = unaff_x23;
  *(long *)((long)ppcVar8 + -0x20) = auVar31._8_8_;
  *(undefined **)((long)ppcVar8 + -0x18) = unaff_x21;
  *(undefined1 (*) [16])((long)ppcVar8 + -0x10) = auVar32;
  plVar28 = (long *)0x8d6d000;
  unaff_x21 = puVar22;
  uVar23 = uVar24;
  uVar26 = param_5;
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
    uVar23 = uVar24;
    uVar26 = param_5;
  }
  if (*(int *)(*(long *)puVar3 + 0xe4) == 0) {
    func_0x03b38bec();
  }
  if (cRam0000000008d6d55e == '\0') {
    func_0x03b38a70(PTR_DAT_087a6ec0);
    cRam0000000008d6d55e = '\x01';
  }
  lVar13 = *(long *)puVar3;
  if (*(int *)(lVar13 + 0xe4) == 0) {
    func_0x03b38bec();
    lVar13 = *(long *)puVar3;
  }
  if (**(long **)(lVar13 + 0xb8) == 0) {
    uVar24 = *(undefined8 *)PTR_DAT_087a7048;
    uVar16 = func_0x07ffaf68(*(undefined8 *)PTR_DAT_087a7050,uVar19,uVar24,0);
    puVar22 = PTR_DAT_08794310;
    uVar19 = *(undefined8 *)((long)ppcVar8 + -0x20);
    uVar23 = *(undefined8 *)((long)ppcVar8 + -0x28);
    *(undefined8 *)((long)ppcVar8 + -0x20) = *(undefined8 *)((long)ppcVar8 + -0x60);
    *(undefined8 *)((long)ppcVar8 + -0x18) = *(undefined8 *)((long)ppcVar8 + -0x18);
    *(undefined8 *)((long)ppcVar8 + -0x10) = *(undefined8 *)((long)ppcVar8 + -0x10);
    *(undefined8 *)((long)ppcVar8 + -8) = *(undefined8 *)((long)ppcVar8 + -8);
    if ((bRam0000000008d6c43c & 1) == 0) {
      func_0x03b38a70(PTR_DAT_08794310,0);
      bRam0000000008d6c43c = 1;
    }
    if (*(int *)(*(long *)puVar22 + 0xe4) == 0) {
      func_0x03b38bec();
    }
    puVar22 = PTR_DAT_08794310;
    uVar21 = 0;
    *(undefined8 *)((long)ppcVar8 + -0x20) = *(undefined8 *)((long)ppcVar8 + -0x20);
    *(undefined8 *)((long)ppcVar8 + -0x18) = *(undefined8 *)((long)ppcVar8 + -0x18);
    *(undefined8 *)((long)ppcVar8 + -0x10) = *(undefined8 *)((long)ppcVar8 + -0x10);
    *(undefined8 *)((long)ppcVar8 + -8) = *(undefined8 *)((long)ppcVar8 + -8);
    if ((bRam0000000008d816d5 & 1) == 0) {
      func_0x03b38a70(PTR_DAT_08794310,0);
      func_0x03b38a70(PTR_DAT_08799b20);
      bRam0000000008d816d5 = 1;
      uVar21 = extraout_x1_00;
    }
    if (*(int *)(*(long *)puVar22 + 0xe4) == 0) {
      func_0x03b38bec();
      uVar21 = extraout_x1_01;
    }
    if (cRam0000000008d6bada == '\0') {
      func_0x03b38a70(PTR_DAT_08794310,uVar21);
      cRam0000000008d6bada = '\x01';
    }
    lVar13 = *(long *)puVar22;
    if (*(int *)(lVar13 + 0xe4) == 0) {
      func_0x03b38bec();
      lVar13 = *(long *)puVar22;
    }
    plVar28 = *(long **)(*(long *)(lVar13 + 0xb8) + 8);
    if (plVar28 != (long *)0x0) {
      lVar13 = *plVar28;
      uVar26 = (ulong)*(ushort *)(lVar13 + 0x12e);
      if (uVar26 == 0) goto LAB_07b19e34;
      piVar27 = (int *)(*(long *)(lVar13 + 0xb0) + 8);
      goto LAB_07b19e1c;
    }
    auVar31 = func_0x03b38d18();
    puVar22 = PTR_DAT_08794310;
    *(undefined1 **)((long)ppcVar8 + -0x50) = &il2cpp_UnityEngine_Debug__LogError;
    *(undefined8 *)((long)ppcVar8 + -0x40) = uVar19;
    *(undefined8 *)((long)ppcVar8 + -0x38) = 0x8d6b000;
    *(undefined8 *)((long)ppcVar8 + -0x30) = 0;
    *(undefined8 *)((long)ppcVar8 + -0x28) = uVar16;
    if ((bRam0000000008d816d6 & 1) == 0) {
      func_0x03b38a70(PTR_DAT_08794310);
      func_0x03b38a70(PTR_DAT_08799b20);
      bRam0000000008d816d6 = 1;
    }
    if (*(int *)(*(long *)puVar22 + 0xe4) == 0) {
      func_0x03b38bec();
    }
    if (cRam0000000008d6bada == '\0') {
      func_0x03b38a70(PTR_DAT_08794310);
      cRam0000000008d6bada = '\x01';
    }
    lVar13 = *(long *)puVar22;
    if (*(int *)(lVar13 + 0xe4) == 0) {
      func_0x03b38bec();
      lVar13 = *(long *)puVar22;
    }
    plVar28 = *(long **)(*(long *)(lVar13 + 0xb8) + 8);
    if (plVar28 != (long *)0x0) {
      lVar13 = *plVar28;
      uVar26 = (ulong)*(ushort *)(lVar13 + 0x12e);
      if (uVar26 == 0) goto LAB_07b19f44;
      piVar27 = (int *)(*(long *)(lVar13 + 0xb0) + 8);
      goto LAB_07b19f2c;
    }
    auVar32 = func_0x03b38d18();
    puVar22 = PTR_DAT_08794310;
    *(undefined1 **)((long)ppcVar8 + -0x80) = &il2cpp_UnityEngine_Debug__LogErrorFormat;
    *(undefined8 *)((long)ppcVar8 + -0x70) = 0x8d6b000;
    *(undefined8 *)((long)ppcVar8 + -0x68) = 0;
    *(undefined1 (*) [16])((long)ppcVar8 + -0x60) = auVar31;
    if ((bRam0000000008d816d7 & 1) == 0) {
      func_0x03b38a70(PTR_DAT_08794310);
      func_0x03b38a70(PTR_DAT_08799b20);
      bRam0000000008d816d7 = 1;
    }
    if (*(int *)(*(long *)puVar22 + 0xe4) == 0) {
      func_0x03b38bec();
    }
    if (cRam0000000008d6bada == '\0') {
      func_0x03b38a70(PTR_DAT_08794310);
      cRam0000000008d6bada = '\x01';
    }
    lVar13 = *(long *)puVar22;
    if (*(int *)(lVar13 + 0xe4) == 0) {
      func_0x03b38bec();
      lVar13 = *(long *)puVar22;
    }
    plVar28 = *(long **)(*(long *)(lVar13 + 0xb8) + 8);
    if (plVar28 != (long *)0x0) {
      lVar13 = *plVar28;
      uVar26 = (ulong)*(ushort *)(lVar13 + 0x12e);
      if (uVar26 == 0) goto LAB_07b1a05c;
      piVar27 = (int *)(*(long *)(lVar13 + 0xb0) + 8);
      goto LAB_07b1a044;
    }
    auVar31 = func_0x03b38d18();
    puVar22 = PTR_DAT_08794310;
    *(undefined1 **)((long)ppcVar8 + -0xb0) = &il2cpp_UnityEngine_Debug__LogErrorFormat;
    *(undefined8 *)((long)ppcVar8 + -0xa8) = uVar23;
    *(undefined8 *)((long)ppcVar8 + -0xa0) = 0x8d6b000;
    *(undefined8 *)((long)ppcVar8 + -0x98) = 0;
    *(undefined1 (*) [16])((long)ppcVar8 + -0x90) = auVar32;
    uVar19 = uVar24;
    if ((bRam0000000008d816d8 & 1) == 0) {
      func_0x03b38a70(PTR_DAT_08794310);
      func_0x03b38a70(PTR_DAT_08799d60);
      bRam0000000008d816d8 = 1;
    }
    if (*(int *)(*(long *)puVar22 + 0xe4) == 0) {
      func_0x03b38bec();
    }
    if (cRam0000000008d6bada == '\0') {
      func_0x03b38a70(PTR_DAT_08794310);
      cRam0000000008d6bada = '\x01';
    }
    lVar13 = *(long *)puVar22;
    if (*(int *)(lVar13 + 0xe4) == 0) {
      func_0x03b38bec();
      lVar13 = *(long *)puVar22;
    }
    plVar28 = *(long **)(*(long *)(lVar13 + 0xb8) + 8);
    if (plVar28 != (long *)0x0) {
      lVar13 = *plVar28;
      uVar26 = (ulong)*(ushort *)(lVar13 + 0x12e);
      if (uVar26 == 0) goto LAB_07b1a178;
      piVar27 = (int *)(*(long *)(lVar13 + 0xb0) + 8);
      goto LAB_07b1a160;
    }
    auVar32 = func_0x03b38d18();
    puVar22 = PTR_DAT_08794310;
    *(undefined1 **)((long)ppcVar8 + -0xe0) = &il2cpp_UnityEngine_Debug__LogWarning;
    *(undefined8 *)((long)ppcVar8 + -0xd0) = 0;
    *(undefined1 (*) [16])((long)ppcVar8 + -200) = auVar31;
    *(undefined8 *)((long)ppcVar8 + -0xb8) = uVar24;
    if ((bRam0000000008d816dc & 1) == 0) {
      func_0x03b38a70(PTR_DAT_08794310);
      func_0x03b38a70(PTR_DAT_08799b20);
      bRam0000000008d816dc = 1;
    }
    if (*(int *)(*(long *)puVar22 + 0xe4) == 0) {
      func_0x03b38bec();
    }
    if (cRam0000000008d6bada == '\0') {
      func_0x03b38a70(PTR_DAT_08794310);
      cRam0000000008d6bada = '\x01';
    }
    lVar13 = *(long *)puVar22;
    if (*(int *)(lVar13 + 0xe4) == 0) {
      func_0x03b38bec();
      lVar13 = *(long *)puVar22;
    }
    plVar28 = *(long **)(*(long *)(lVar13 + 0xb8) + 8);
    if (plVar28 != (long *)0x0) {
      lVar13 = *plVar28;
      uVar26 = (ulong)*(ushort *)(lVar13 + 0x12e);
      if (uVar26 == 0) goto LAB_07b1a290;
      piVar27 = (int *)(*(long *)(lVar13 + 0xb0) + 8);
      goto LAB_07b1a278;
    }
    auVar31 = func_0x03b38d18();
    puVar22 = PTR_DAT_08794310;
    *(undefined1 **)((long)ppcVar8 + -0x110) = &il2cpp_UnityEngine_Debug__LogWarningFormat;
    *(undefined8 *)((long)ppcVar8 + -0x100) = 0x8d6b000;
    *(undefined8 *)((long)ppcVar8 + -0xf8) = 0;
    *(undefined1 (*) [16])((long)ppcVar8 + -0xf0) = auVar32;
    if ((bRam0000000008d816dd & 1) == 0) {
      func_0x03b38a70(PTR_DAT_08794310);
      func_0x03b38a70(PTR_DAT_08799b20);
      bRam0000000008d816dd = 1;
    }
    if (*(int *)(*(long *)puVar22 + 0xe4) == 0) {
      func_0x03b38bec();
    }
    if (cRam0000000008d6bada == '\0') {
      func_0x03b38a70(PTR_DAT_08794310);
      cRam0000000008d6bada = '\x01';
    }
    lVar13 = *(long *)puVar22;
    if (*(int *)(lVar13 + 0xe4) == 0) {
      func_0x03b38bec();
      lVar13 = *(long *)puVar22;
    }
    plVar28 = *(long **)(*(long *)(lVar13 + 0xb8) + 8);
    if (plVar28 != (long *)0x0) {
      lVar13 = *plVar28;
      uVar26 = (ulong)*(ushort *)(lVar13 + 0x12e);
      if (uVar26 == 0) goto LAB_07b1a3a8;
      piVar27 = (int *)(*(long *)(lVar13 + 0xb0) + 8);
      goto LAB_07b1a390;
    }
    auVar32 = func_0x03b38d18();
    puVar22 = PTR_DAT_08794310;
    *(undefined1 **)((long)ppcVar8 + -0x140) = &il2cpp_UnityEngine_Debug__LogWarningFormat;
    *(undefined8 *)((long)ppcVar8 + -0x138) = 0x8d6b000;
    *(undefined8 *)((long)ppcVar8 + -0x130) = 0x8d6b000;
    *(undefined8 *)((long)ppcVar8 + -0x128) = 0;
    *(undefined1 (*) [16])((long)ppcVar8 + -0x120) = auVar31;
    uVar23 = uVar19;
    if ((bRam0000000008d816de & 1) == 0) {
      func_0x03b38a70(PTR_DAT_08794310);
      func_0x03b38a70(PTR_DAT_08799d60);
      bRam0000000008d816de = 1;
    }
    if (*(int *)(*(long *)puVar22 + 0xe4) == 0) {
      func_0x03b38bec();
    }
    if (cRam0000000008d6bada == '\0') {
      func_0x03b38a70(PTR_DAT_08794310);
      cRam0000000008d6bada = '\x01';
    }
    lVar13 = *(long *)puVar22;
    if (*(int *)(lVar13 + 0xe4) == 0) {
      func_0x03b38bec();
      lVar13 = *(long *)puVar22;
    }
    plVar28 = *(long **)(*(long *)(lVar13 + 0xb8) + 8);
    if (plVar28 != (long *)0x0) {
      lVar13 = *plVar28;
      uVar26 = (ulong)*(ushort *)(lVar13 + 0x12e);
      if (uVar26 == 0) goto LAB_07b1a4c4;
      piVar27 = (int *)(*(long *)(lVar13 + 0xb0) + 8);
      goto LAB_07b1a4ac;
    }
    uVar26 = func_0x03b38d18();
    *(undefined1 **)((long)ppcVar8 + -0x160) = &il2cpp_UnityEngine_Debug__Assert;
    *(long *)((long)ppcVar8 + -0x150) = auVar32._8_8_;
    *(undefined8 *)((long)ppcVar8 + -0x148) = uVar19;
    if ((bRam0000000008d816df & 1) == 0) {
      func_0x03b38a70(PTR_DAT_08794310);
      func_0x03b38a70(PTR_DAT_08799b20);
      func_0x03b38a70(PTR_DAT_0883c4d8);
      bRam0000000008d816df = 1;
    }
    puVar22 = PTR_DAT_08794310;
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
    lVar13 = *(long *)puVar22;
    if (*(int *)(lVar13 + 0xe4) == 0) {
      func_0x03b38bec();
      lVar13 = *(long *)puVar22;
    }
    plVar28 = *(long **)(*(long *)(lVar13 + 0xb8) + 8);
    if (plVar28 != (long *)0x0) {
      lVar13 = *plVar28;
      uVar26 = (ulong)*(ushort *)(lVar13 + 0x12e);
      uVar19 = *(undefined8 *)PTR_DAT_0883c4d8;
      if (uVar26 == 0) goto LAB_07b1a5fc;
      piVar27 = (int *)(*(long *)(lVar13 + 0xb0) + 8);
      goto LAB_07b1a5e4;
    }
    auVar31 = func_0x03b38d18();
    *(undefined1 **)((long)ppcVar8 + -0x180) = &il2cpp_UnityEngine_Debug__Assert;
    *(long *)((long)ppcVar8 + -0x178) = auVar32._0_8_;
    *(undefined8 *)((long)ppcVar8 + -0x170) = 0x8d6b000;
    *(undefined8 *)((long)ppcVar8 + -0x168) = 0;
    if ((bRam0000000008d816e0 & 1) == 0) {
      func_0x03b38a70(PTR_DAT_08794310);
      func_0x03b38a70(PTR_DAT_08799b20);
      bRam0000000008d816e0 = 1;
    }
    puVar22 = PTR_DAT_08794310;
    if ((auVar31._0_8_ & 1) != 0) {
      return;
    }
    if (*(int *)(*(long *)PTR_DAT_08794310 + 0xe4) == 0) {
      func_0x03b38bec();
    }
    if (cRam0000000008d6bada == '\0') {
      func_0x03b38a70(PTR_DAT_08794310);
      cRam0000000008d6bada = '\x01';
    }
    lVar13 = *(long *)puVar22;
    if (*(int *)(lVar13 + 0xe4) == 0) {
      func_0x03b38bec();
      lVar13 = *(long *)puVar22;
    }
    plVar28 = *(long **)(*(long *)(lVar13 + 0xb8) + 8);
    if (plVar28 != (long *)0x0) {
      lVar13 = *plVar28;
      uVar26 = (ulong)*(ushort *)(lVar13 + 0x12e);
      if (uVar26 == 0) goto LAB_07b1a718;
      piVar27 = (int *)(*(long *)(lVar13 + 0xb0) + 8);
      goto LAB_07b1a700;
    }
    auVar32 = func_0x03b38d18();
    *(undefined1 **)((long)ppcVar8 + -0x1b0) = &il2cpp_UnityEngine_Debug__AssertFormat;
    *(undefined8 *)((long)ppcVar8 + -0x1a0) = 0;
    *(undefined8 *)((long)ppcVar8 + -0x198) = 0x8d6b000;
    *(undefined8 *)((long)ppcVar8 + -400) = 0;
    *(long *)((long)ppcVar8 + -0x188) = auVar31._8_8_;
    if ((bRam0000000008d816e1 & 1) == 0) {
      func_0x03b38a70(PTR_DAT_08794310);
      func_0x03b38a70(PTR_DAT_08799b20);
      bRam0000000008d816e1 = 1;
    }
    puVar22 = PTR_DAT_08794310;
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
    lVar13 = *(long *)puVar22;
    if (*(int *)(lVar13 + 0xe4) == 0) {
      func_0x03b38bec();
      lVar13 = *(long *)puVar22;
    }
    plVar28 = *(long **)(*(long *)(lVar13 + 0xb8) + 8);
    if (plVar28 != (long *)0x0) {
      lVar13 = *plVar28;
      uVar26 = (ulong)*(ushort *)(lVar13 + 0x12e);
      if (uVar26 == 0) goto LAB_07b1a840;
      piVar27 = (int *)(*(long *)(lVar13 + 0xb0) + 8);
      goto LAB_07b1a828;
    }
    uVar19 = func_0x03b38d18();
    puVar22 = PTR_DAT_08794310;
    *(undefined1 **)((long)ppcVar8 + -0x1d0) = &il2cpp_UnityEngine_Debug__LogAssertion;
    *(undefined8 *)((long)ppcVar8 + -0x1c8) = 0;
    *(long *)((long)ppcVar8 + -0x1c0) = auVar32._8_8_;
    *(undefined8 *)((long)ppcVar8 + -0x1b8) = uVar23;
    if ((bRam0000000008d816e2 & 1) == 0) {
      func_0x03b38a70(PTR_DAT_08794310);
      func_0x03b38a70(PTR_DAT_08799b20);
      bRam0000000008d816e2 = 1;
    }
    if (*(int *)(*(long *)puVar22 + 0xe4) == 0) {
      func_0x03b38bec();
    }
    if (cRam0000000008d6bada == '\0') {
      func_0x03b38a70(PTR_DAT_08794310);
      cRam0000000008d6bada = '\x01';
    }
    lVar13 = *(long *)puVar22;
    if (*(int *)(lVar13 + 0xe4) == 0) {
      func_0x03b38bec();
      lVar13 = *(long *)puVar22;
    }
    plVar28 = *(long **)(*(long *)(lVar13 + 0xb8) + 8);
    if (plVar28 != (long *)0x0) {
      lVar13 = *plVar28;
      uVar26 = (ulong)*(ushort *)(lVar13 + 0x12e);
      if (uVar26 == 0) goto LAB_07b1a950;
      piVar27 = (int *)(*(long *)(lVar13 + 0xb0) + 8);
      goto LAB_07b1a938;
    }
    auVar31 = func_0x03b38d18();
    puVar22 = PTR_DAT_08794310;
    *(undefined1 **)((long)ppcVar8 + -0x200) = &il2cpp_UnityEngine_Debug__LogAssertionFormat;
    *(undefined8 *)((long)ppcVar8 + -0x1f0) = 0x8d6b000;
    *(undefined8 *)((long)ppcVar8 + -0x1e8) = 0x8d6b000;
    *(undefined8 *)((long)ppcVar8 + -0x1e0) = 0;
    *(undefined8 *)((long)ppcVar8 + -0x1d8) = uVar19;
    if ((bRam0000000008d816e3 & 1) == 0) {
      func_0x03b38a70(PTR_DAT_08794310);
      func_0x03b38a70(PTR_DAT_08799b20);
      bRam0000000008d816e3 = 1;
    }
    if (*(int *)(*(long *)puVar22 + 0xe4) == 0) {
      func_0x03b38bec();
    }
    if (cRam0000000008d6bada == '\0') {
      func_0x03b38a70(PTR_DAT_08794310);
      cRam0000000008d6bada = '\x01';
    }
    lVar13 = *(long *)puVar22;
    if (*(int *)(lVar13 + 0xe4) == 0) {
      func_0x03b38bec();
      lVar13 = *(long *)puVar22;
    }
    plVar28 = *(long **)(*(long *)(lVar13 + 0xb8) + 8);
    if (plVar28 == (long *)0x0) {
      func_0x03b38d18();
      *(undefined1 **)((long)ppcVar8 + -0x210) = &il2cpp_UnityEngine_Debug__get_isDebugBuild;
      *(long *)((long)ppcVar8 + -0x208) = auVar31._8_8_;
      if (pcRam0000000008d816e8 == (code *)0x0) {
        pcRam0000000008d816e8 = (code *)func_0x03b38a34(&UNK_0196d288);
      }
                    /* WARNING: Could not recover jumptable at 0x07b1aacc. Too many branches */
                    /* WARNING: Treating indirect jump as call */
      (*pcRam0000000008d816e8)();
      return;
    }
    lVar13 = *plVar28;
    uVar26 = (ulong)*(ushort *)(lVar13 + 0x12e);
    if (uVar26 == 0) goto LAB_07b1aa60;
    piVar27 = (int *)(*(long *)(lVar13 + 0xb0) + 8);
    goto LAB_07b1aa48;
  }
  if (*(int *)(lVar13 + 0xe4) == 0) {
    func_0x03b38bec();
  }
  if (cRam0000000008d6d55e == '\0') {
    func_0x03b38a70(PTR_DAT_087a6ec0);
    cRam0000000008d6d55e = '\x01';
  }
  lVar13 = *(long *)puVar3;
  if (*(int *)(lVar13 + 0xe4) == 0) {
    func_0x03b38bec();
    lVar13 = *(long *)puVar3;
  }
  puVar4 = PTR_DAT_087a14a0;
  if (**(long **)(lVar13 + 0xb8) != 0) {
    plVar29 = *(long **)(**(long **)(lVar13 + 0xb8) + 0x10);
    plVar28 = (long *)0x0;
    if (plVar29 != (long *)0x0) {
      lVar13 = *plVar29;
      uVar25 = (ulong)*(ushort *)(lVar13 + 0x12e);
      if (uVar25 != 0) {
        piVar27 = (int *)(*(long *)(lVar13 + 0xb0) + 8);
        do {
          if (*(long *)(piVar27 + -2) == *(long *)PTR_DAT_087a14a0) {
            puVar14 = (undefined8 *)(lVar13 + (long)(*piVar27 + 4) * 0x10 + 0x138);
            goto LAB_03ecbdc8;
          }
          uVar25 = uVar25 - 1;
          piVar27 = piVar27 + 4;
        } while (uVar25 != 0);
      }
      unaff_x21 = (undefined *)0x4;
      puVar14 = (undefined8 *)func_0x03b70e70(plVar29);
LAB_03ecbdc8:
      uVar9 = (*(code *)*puVar14)(plVar29,puVar14[1]);
      plVar28 = (long *)(ulong)uVar9;
      if (cRam0000000008d6d55e == '\0') {
        func_0x03b38a70(PTR_DAT_087a6ec0);
        cRam0000000008d6d55e = '\x01';
      }
      lVar13 = *(long *)puVar3;
      if (*(int *)(lVar13 + 0xe4) == 0) {
        func_0x03b38bec();
        lVar13 = *(long *)puVar3;
      }
      unaff_x27 = puVar4;
      if (**(long **)(lVar13 + 0xb8) != 0) {
        plVar29 = *(long **)(**(long **)(lVar13 + 0xb8) + 0x80);
        unaff_x23 = (undefined *)0x0;
        if (plVar29 != (long *)0x0) {
          lVar13 = *plVar29;
          uVar25 = (ulong)*(ushort *)(lVar13 + 0x12e);
          if (uVar25 != 0) {
            piVar27 = (int *)(*(long *)(lVar13 + 0xb0) + 8);
            do {
              if (*(long *)(piVar27 + -2) == *(long *)PTR_DAT_087a7020) {
                puVar14 = (undefined8 *)(lVar13 + (long)*piVar27 * 0x10 + 0x138);
                goto LAB_03ecbe70;
              }
              uVar25 = uVar25 - 1;
              piVar27 = piVar27 + 4;
            } while (uVar25 != 0);
          }
          puVar14 = (undefined8 *)func_0x03b70e70(plVar29,*(long *)PTR_DAT_087a7020,0);
LAB_03ecbe70:
          unaff_x21 = (undefined *)puVar14[1];
          uVar10 = (*(code *)*puVar14)(plVar29,uVar19);
          unaff_x23 = (undefined *)(ulong)uVar10;
          if (cRam0000000008d6d55e == '\0') {
            func_0x03b38a70(PTR_DAT_087a6ec0);
            cRam0000000008d6d55e = '\x01';
          }
          lVar13 = *(long *)puVar3;
          if (*(int *)(lVar13 + 0xe4) == 0) {
            func_0x03b38bec();
            lVar13 = *(long *)puVar3;
          }
          puVar5 = PTR_DAT_087a7000;
          if (**(long **)(lVar13 + 0xb8) != 0) {
            plVar15 = (long *)il2cpp_Analytics__get_EventsWhitelist();
            uVar16 = func_0x03d8829c(uVar19,0);
            unaff_x21 = *(undefined **)puVar5;
            uVar25 = func_0x04a30fe4(plVar15,uVar16);
            unaff_x28 = puVar5;
            if ((uVar25 & 1) == 0) {
              if (*(int *)(*(long *)puVar3 + 0xe4) == 0) {
                func_0x03b38bec();
              }
              if (cRam0000000008d6d55e == '\0') {
                func_0x03b38a70(PTR_DAT_087a6ec0);
                cRam0000000008d6d55e = '\x01';
              }
              lVar13 = *(long *)puVar3;
              if (*(int *)(lVar13 + 0xe4) == 0) {
                func_0x03b38bec();
                lVar13 = *(long *)puVar3;
              }
              if ((**(long **)(lVar13 + 0xb8) == 0) ||
                 (plVar15 = *(long **)(**(long **)(lVar13 + 0xb8) + 200), plVar15 == (long *)0x0))
              goto LAB_03ecc454;
              lVar13 = *plVar15;
              uVar25 = (ulong)*(ushort *)(lVar13 + 0x12e);
              if (uVar25 != 0) {
                piVar27 = (int *)(*(long *)(lVar13 + 0xb0) + 8);
                do {
                  if (*(long *)(piVar27 + -2) == *(long *)PTR_DAT_087a7010) {
                    puVar14 = (undefined8 *)(lVar13 + (long)(*piVar27 + 2) * 0x10 + 0x138);
                    goto LAB_03ecbfa4;
                  }
                  uVar25 = uVar25 - 1;
                  piVar27 = piVar27 + 4;
                } while (uVar25 != 0);
              }
              unaff_x21 = (undefined *)0x2;
              puVar14 = (undefined8 *)func_0x03b70e70(plVar15);
LAB_03ecbfa4:
              uVar11 = (*(code *)*puVar14)(plVar15,puVar14[1]);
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
            if (puVar18 == (undefined *)0x0) {
              puVar18 = (undefined *)func_0x03b38d08(*(undefined8 *)PTR_DAT_087949e8);
              func_0x066f6910(puVar18,*(undefined8 *)PTR_DAT_087949e0);
            }
            if (*(int *)(*(long *)puVar3 + 0xe4) == 0) {
              func_0x03b38bec();
            }
            if (cRam0000000008d6d55e == '\0') {
              func_0x03b38a70(PTR_DAT_087a6ec0);
              cRam0000000008d6d55e = '\x01';
            }
            lVar13 = *(long *)puVar3;
            if (*(int *)(lVar13 + 0xe4) == 0) {
              func_0x03b38bec();
              lVar13 = *(long *)puVar3;
            }
            if ((**(long **)(lVar13 + 0xb8) != 0) &&
               (plVar28 = *(long **)(**(long **)(lVar13 + 0xb8) + 0x88), plVar28 != (long *)0x0)) {
              lVar13 = *plVar28;
              uVar25 = (ulong)*(ushort *)(lVar13 + 0x12e);
              if (uVar25 != 0) {
                piVar27 = (int *)(*(long *)(lVar13 + 0xb0) + 8);
                do {
                  if (*(long *)(piVar27 + -2) == *(long *)PTR_DAT_087a7028) {
                    puVar14 = (undefined8 *)(lVar13 + (long)*piVar27 * 0x10 + 0x138);
                    goto LAB_03ecc094;
                  }
                  uVar25 = uVar25 - 1;
                  piVar27 = piVar27 + 4;
                } while (uVar25 != 0);
              }
              unaff_x21 = (undefined *)0x0;
              puVar14 = (undefined8 *)func_0x03b70e70(plVar28);
LAB_03ecc094:
              uVar16 = (*(code *)*puVar14)(plVar28,puVar14[1]);
              uVar12 = func_0x03d97850(uVar16,0);
              *(undefined4 *)((long)ppcVar8 + -0x54) = uVar12;
              puVar17 = (undefined *)
                        func_0x03b38bf4(*(undefined8 *)(PTR_DAT_08794570 + 0x48),
                                        (undefined1 *)((long)ppcVar8 + -0x54));
              puVar5 = PTR_DAT_08799a00;
              if (puVar18 != (undefined *)0x0) {
                uVar23 = *(undefined8 *)PTR_DAT_08799a00;
                func_0x066f7694(puVar18,*(undefined8 *)PTR_DAT_087a7068);
                unaff_x21 = puVar17;
                if (cRam0000000008d6d55e == '\0') {
                  func_0x03b38a70(PTR_DAT_087a6ec0);
                  cRam0000000008d6d55e = '\x01';
                  unaff_x21 = puVar17;
                }
                lVar13 = *(long *)puVar3;
                if (*(int *)(lVar13 + 0xe4) == 0) {
                  func_0x03b38bec();
                  lVar13 = *(long *)puVar3;
                }
                unaff_x23 = puVar5;
                if ((**(long **)(lVar13 + 0xb8) != 0) &&
                   (plVar28 = *(long **)(**(long **)(lVar13 + 0xb8) + 0x90), plVar28 != (long *)0x0)
                   ) {
                  lVar13 = *plVar28;
                  uVar25 = (ulong)*(ushort *)(lVar13 + 0x12e);
                  if (uVar25 != 0) {
                    piVar27 = (int *)(*(long *)(lVar13 + 0xb0) + 8);
                    do {
                      if (*(long *)(piVar27 + -2) == *(long *)PTR_DAT_087a7018) {
                        puVar14 = (undefined8 *)(lVar13 + (long)(*piVar27 + 2) * 0x10 + 0x138);
                        goto LAB_03ecc188;
                      }
                      uVar25 = uVar25 - 1;
                      piVar27 = piVar27 + 4;
                    } while (uVar25 != 0);
                  }
                  puVar14 = (undefined8 *)func_0x03b70e70(plVar28,*(long *)PTR_DAT_087a7018,2);
LAB_03ecc188:
                  unaff_x21 = (undefined *)(*(code *)*puVar14)(plVar28,puVar14[1]);
                  uVar23 = *(undefined8 *)puVar5;
                  func_0x066f7694(puVar18,*(undefined8 *)PTR_DAT_087a7060);
                  if (cRam0000000008d6d55e == '\0') {
                    func_0x03b38a70(PTR_DAT_087a6ec0);
                    cRam0000000008d6d55e = '\x01';
                  }
                  lVar13 = *(long *)puVar3;
                  if (*(int *)(lVar13 + 0xe4) == 0) {
                    func_0x03b38bec();
                    lVar13 = *(long *)puVar3;
                  }
                  if (**(long **)(lVar13 + 0xb8) != 0) {
                    plVar29 = *(long **)(**(long **)(lVar13 + 0xb8) + 0x98);
                    plVar28 = (long *)0x0;
                    if (plVar29 != (long *)0x0) {
                      lVar13 = *plVar29;
                      uVar25 = (ulong)*(ushort *)(lVar13 + 0x12e);
                      if (uVar25 != 0) {
                        piVar27 = (int *)(*(long *)(lVar13 + 0xb0) + 8);
                        do {
                          if (*(long *)(piVar27 + -2) == *(long *)PTR_DAT_087a7008) {
                            puVar14 = (undefined8 *)(lVar13 + (long)(*piVar27 + 1) * 0x10 + 0x138);
                            goto LAB_03ecc24c;
                          }
                          uVar25 = uVar25 - 1;
                          piVar27 = piVar27 + 4;
                        } while (uVar25 != 0);
                      }
                      unaff_x21 = (undefined *)0x1;
                      puVar14 = (undefined8 *)func_0x03b70e70(plVar29);
LAB_03ecc24c:
                      puVar17 = (undefined *)(*(code *)*puVar14)(plVar29,puVar14[1]);
                      uVar25 = func_0x07ffa468(puVar17,0);
                      if ((uVar25 & 1) == 0) {
                        uVar23 = *(undefined8 *)puVar5;
                        func_0x066f7694(puVar18,*(undefined8 *)PTR_DAT_087a7038);
                        unaff_x21 = puVar17;
                      }
                      plVar28 = (long *)func_0x03b38d08(*(undefined8 *)PTR_DAT_087949e8);
                      func_0x066f6910(plVar28,*(undefined8 *)PTR_DAT_087949e0);
                      puVar5 = PTR_DAT_08794a00;
                      if (plVar28 != (long *)0x0) {
                        func_0x066f76a8(plVar28,*(undefined8 *)PTR_DAT_087a7070,uVar19,
                                        *(undefined8 *)PTR_DAT_08794a00);
                        if (*(int *)(*(long *)puVar3 + 0xe4) == 0) {
                          func_0x03b38bec();
                        }
                        uVar23 = il2cpp_Analytics__CreateAdjustProductEventData(puVar18);
                        unaff_x21 = (undefined *)func_0x077a2174(uVar23,0);
                        uVar23 = *(undefined8 *)puVar5;
                        func_0x066f76a8(plVar28,*(undefined8 *)PTR_DAT_087a7030);
                        if (cRam0000000008d6d55e == '\0') {
                          func_0x03b38a70(PTR_DAT_087a6ec0);
                          cRam0000000008d6d55e = '\x01';
                        }
                        lVar13 = *(long *)puVar3;
                        if (*(int *)(lVar13 + 0xe4) == 0) {
                          func_0x03b38bec();
                          lVar13 = *(long *)puVar3;
                        }
                        unaff_x23 = puVar5;
                        if (**(long **)(lVar13 + 0xb8) != 0) {
                          plVar29 = *(long **)(**(long **)(lVar13 + 0xb8) + 0x10);
                          puVar18 = (undefined *)0x0;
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
  auVar31 = func_0x03b38d18();
  unaff_x26 = PTR_DAT_087949e8;
  puVar4 = PTR_DAT_087949e0;
  plVar29 = auVar31._0_8_;
  *(undefined8 *)((long)ppcVar8 + -0xc0) = unaff_x29;
  *(code **)((long)ppcVar8 + -0xb8) = il2cpp_Analytics__InAppPurchaseContentApplied;
  *(undefined **)((long)ppcVar8 + -0xb0) = unaff_x28;
  *(undefined **)((long)ppcVar8 + -0xa8) = unaff_x27;
  *(undefined8 *)((long)ppcVar8 + -0xa0) = 0x8d6d000;
  *(undefined **)((long)ppcVar8 + -0x98) = puVar3;
  *(long **)((long)ppcVar8 + -0x90) = plVar15;
  *(undefined **)((long)ppcVar8 + -0x88) = unaff_x23;
  *(long **)((long)ppcVar8 + -0x80) = plVar28;
  *(undefined **)((long)ppcVar8 + -0x78) = puVar18;
  *(undefined **)((long)ppcVar8 + -0x70) = puVar22;
  *(undefined8 *)((long)ppcVar8 + -0x68) = uVar19;
  unaff_x25 = 0x8d6d000;
  uVar24 = uVar23;
  param_5 = uVar26;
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
  unaff_x23 = (undefined *)func_0x03b38d08(*(undefined8 *)unaff_x26);
  func_0x066f6910(unaff_x23,*(undefined8 *)puVar4);
  if (plVar29 == (long *)0x0) {
LAB_03ecc600:
    func_0x03b38d18();
    puVar22 = PTR_DAT_087a6ec0;
    puVar7 = (undefined8 *)((long)ppcVar8 + -0xe0);
    *(code **)((long)ppcVar8 + -0xe0) = il2cpp_Analytics__InAppPurchaseRestored;
    *(undefined8 *)((long)ppcVar8 + -0xd0) = uVar23;
    *(ulong *)((long)ppcVar8 + -200) = uVar26 & 0xffffffff;
    if ((bRam0000000008d6d44b & 1) == 0) {
      func_0x03b38a70(PTR_DAT_087a6ec0);
      func_0x03b38a70(PTR_DAT_087a7080);
      bRam0000000008d6d44b = 1;
    }
    puVar18 = PTR_DAT_087a7080;
    if (*(int *)(*(long *)puVar22 + 0xe4) == 0) {
      func_0x03b38bec();
    }
    uVar19 = *(undefined8 *)puVar18;
    pauVar1 = (undefined1 (*) [16])((long)ppcVar8 + -0xd0);
    puVar18 = (undefined *)0x0;
    puVar22 = (undefined *)0x0;
    ppcVar8 = (code **)((long)ppcVar8 + -0xc0);
    unaff_x30 = (code *)*puVar7;
    auVar32 = *pauVar1;
  }
  else {
    uVar19 = (**(code **)(*plVar29 + 0x168))(plVar29,*(undefined8 *)(*plVar29 + 0x170));
    puVar17 = PTR_DAT_087a7078;
    puVar5 = PTR_DAT_087a6fe8;
    puVar4 = PTR_DAT_087a6fd8;
    puVar3 = PTR_DAT_087a6f90;
    puVar18 = PTR_DAT_087a6ec0;
    puVar22 = PTR_DAT_08794a00;
    if (unaff_x23 == (undefined *)0x0) goto LAB_03ecc600;
    func_0x066f76a8(unaff_x23,*(undefined8 *)PTR_DAT_087a6f88,uVar19,*(undefined8 *)PTR_DAT_08794a00
                   );
    func_0x066f76a8(unaff_x23,*(undefined8 *)puVar5,auVar31._8_8_,*(undefined8 *)puVar22);
    func_0x066f76a8(unaff_x23,*(undefined8 *)puVar3,unaff_x21,*(undefined8 *)puVar22);
    uVar24 = *(undefined8 *)puVar22;
    func_0x066f76a8(unaff_x23,*(undefined8 *)puVar4,uVar23);
    if (*(int *)(*(long *)puVar18 + 0xe4) == 0) {
      func_0x03b38bec();
    }
    uVar19 = *(undefined8 *)puVar17;
    puVar22 = (undefined *)(ulong)((uint)uVar26 & 1);
    pauVar1 = (undefined1 (*) [16])((long)ppcVar8 + -0x70);
    unaff_x21 = *(undefined **)((long)ppcVar8 + -0x78);
    auVar31._8_8_ = *(undefined8 *)((long)ppcVar8 + -0x80);
    auVar31._0_8_ = *(undefined8 *)((long)ppcVar8 + -0x90);
    puVar14 = (undefined8 *)((long)ppcVar8 + -0x88);
    unaff_x26 = *(undefined **)((long)ppcVar8 + -0xa0);
    unaff_x25 = *(undefined8 *)((long)ppcVar8 + -0x98);
    unaff_x28 = *(undefined **)((long)ppcVar8 + -0xb0);
    unaff_x27 = *(undefined **)((long)ppcVar8 + -0xa8);
    unaff_x29 = *(undefined8 *)((long)ppcVar8 + -0xc0);
    unaff_x30 = *(code **)((long)ppcVar8 + -0xb8);
    ppcVar8 = (code **)((long)ppcVar8 + -0x60);
    puVar18 = unaff_x23;
    unaff_x23 = (undefined *)*puVar14;
    auVar32 = *pauVar1;
  }
  goto code_r0x03ecbb44;
  while( true ) {
    uVar26 = uVar26 - 1;
    piVar27 = piVar27 + 4;
    if (uVar26 == 0) break;
LAB_07b19e1c:
    if (*(long *)(piVar27 + -2) == *(long *)PTR_DAT_08799b20) {
      puVar14 = (undefined8 *)(lVar13 + (long)(*piVar27 + 7) * 0x10 + 0x138);
      goto LAB_07b19e54;
    }
  }
LAB_07b19e34:
  puVar14 = (undefined8 *)func_0x03b70e70(plVar28,*(long *)PTR_DAT_08799b20,7);
LAB_07b19e54:
                    /* WARNING: Could not recover jumptable at 0x07b19e6c. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)*puVar14)(plVar28,0,uVar16,puVar14[1]);
  return;
  while( true ) {
    uVar26 = uVar26 - 1;
    piVar27 = piVar27 + 4;
    if (uVar26 == 0) break;
LAB_07b19f2c:
    if (*(long *)(piVar27 + -2) == *(long *)PTR_DAT_08799b20) {
      puVar14 = (undefined8 *)(lVar13 + (long)(*piVar27 + 8) * 0x10 + 0x138);
      goto LAB_07b19f64;
    }
  }
LAB_07b19f44:
  puVar14 = (undefined8 *)func_0x03b70e70(plVar28,*(long *)PTR_DAT_08799b20,8);
LAB_07b19f64:
                    /* WARNING: Could not recover jumptable at 0x07b19f84. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)*puVar14)(plVar28,0,auVar31._0_8_,auVar31._8_8_,puVar14[1]);
  return;
  while( true ) {
    uVar26 = uVar26 - 1;
    piVar27 = piVar27 + 4;
    if (uVar26 == 0) break;
LAB_07b1a044:
    if (*(long *)(piVar27 + -2) == *(long *)PTR_DAT_08799b20) {
      puVar14 = (undefined8 *)(lVar13 + (long)(*piVar27 + 0xe) * 0x10 + 0x138);
      goto LAB_07b1a07c;
    }
  }
LAB_07b1a05c:
  puVar14 = (undefined8 *)func_0x03b70e70(plVar28,*(long *)PTR_DAT_08799b20,0xe);
LAB_07b1a07c:
                    /* WARNING: Could not recover jumptable at 0x07b1a09c. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)*puVar14)(plVar28,0,auVar32._0_8_,auVar32._8_8_,puVar14[1]);
  return;
  while( true ) {
    uVar26 = uVar26 - 1;
    piVar27 = piVar27 + 4;
    if (uVar26 == 0) break;
LAB_07b1a160:
    if (*(long *)(piVar27 + -2) == *(long *)PTR_DAT_08799d60) {
      puVar14 = (undefined8 *)(lVar13 + (long)*piVar27 * 0x10 + 0x138);
      goto LAB_07b1a194;
    }
  }
LAB_07b1a178:
  puVar14 = (undefined8 *)func_0x03b70e70(plVar28,*(long *)PTR_DAT_08799d60,0);
LAB_07b1a194:
                    /* WARNING: Could not recover jumptable at 0x07b1a1b8. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)*puVar14)(plVar28,0,auVar31._0_8_,auVar31._8_8_,uVar24,puVar14[1]);
  return;
  while( true ) {
    uVar26 = uVar26 - 1;
    piVar27 = piVar27 + 4;
    if (uVar26 == 0) break;
LAB_07b1a278:
    if (*(long *)(piVar27 + -2) == *(long *)PTR_DAT_08799b20) {
      puVar14 = (undefined8 *)(lVar13 + (long)(*piVar27 + 8) * 0x10 + 0x138);
      goto LAB_07b1a2b0;
    }
  }
LAB_07b1a290:
  puVar14 = (undefined8 *)func_0x03b70e70(plVar28,*(long *)PTR_DAT_08799b20,8);
LAB_07b1a2b0:
                    /* WARNING: Could not recover jumptable at 0x07b1a2d0. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)*puVar14)(plVar28,2,auVar32._0_8_,auVar32._8_8_,puVar14[1]);
  return;
  while( true ) {
    uVar26 = uVar26 - 1;
    piVar27 = piVar27 + 4;
    if (uVar26 == 0) break;
LAB_07b1a390:
    if (*(long *)(piVar27 + -2) == *(long *)PTR_DAT_08799b20) {
      puVar14 = (undefined8 *)(lVar13 + (long)(*piVar27 + 0xe) * 0x10 + 0x138);
      goto LAB_07b1a3c8;
    }
  }
LAB_07b1a3a8:
  puVar14 = (undefined8 *)func_0x03b70e70(plVar28,*(long *)PTR_DAT_08799b20,0xe);
LAB_07b1a3c8:
                    /* WARNING: Could not recover jumptable at 0x07b1a3e8. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)*puVar14)(plVar28,2,auVar31._0_8_,auVar31._8_8_,puVar14[1]);
  return;
  while( true ) {
    uVar26 = uVar26 - 1;
    piVar27 = piVar27 + 4;
    if (uVar26 == 0) break;
LAB_07b1a4ac:
    if (*(long *)(piVar27 + -2) == *(long *)PTR_DAT_08799d60) {
      puVar14 = (undefined8 *)(lVar13 + (long)*piVar27 * 0x10 + 0x138);
      goto LAB_07b1a4e0;
    }
  }
LAB_07b1a4c4:
  puVar14 = (undefined8 *)func_0x03b70e70(plVar28,*(long *)PTR_DAT_08799d60,0);
LAB_07b1a4e0:
                    /* WARNING: Could not recover jumptable at 0x07b1a504. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)*puVar14)(plVar28,2,auVar32._0_8_,auVar32._8_8_,uVar19,puVar14[1]);
  return;
  while( true ) {
    uVar26 = uVar26 - 1;
    piVar27 = piVar27 + 4;
    if (uVar26 == 0) break;
LAB_07b1a5e4:
    if (*(long *)(piVar27 + -2) == *(long *)PTR_DAT_08799b20) {
      puVar14 = (undefined8 *)(lVar13 + (long)(*piVar27 + 7) * 0x10 + 0x138);
      goto LAB_07b1a61c;
    }
  }
LAB_07b1a5fc:
  puVar14 = (undefined8 *)func_0x03b70e70(plVar28,*(long *)PTR_DAT_08799b20,7);
LAB_07b1a61c:
                    /* WARNING: Could not recover jumptable at 0x07b1a634. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)*puVar14)(plVar28,1,uVar19,puVar14[1]);
  return;
  while( true ) {
    uVar26 = uVar26 - 1;
    piVar27 = piVar27 + 4;
    if (uVar26 == 0) break;
LAB_07b1a700:
    if (*(long *)(piVar27 + -2) == *(long *)PTR_DAT_08799b20) {
      puVar14 = (undefined8 *)(lVar13 + (long)(*piVar27 + 7) * 0x10 + 0x138);
      goto LAB_07b1a738;
    }
  }
LAB_07b1a718:
  puVar14 = (undefined8 *)func_0x03b70e70(plVar28,*(long *)PTR_DAT_08799b20,7);
LAB_07b1a738:
                    /* WARNING: Could not recover jumptable at 0x07b1a750. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)*puVar14)(plVar28,1,auVar31._8_8_,puVar14[1]);
  return;
  while( true ) {
    uVar26 = uVar26 - 1;
    piVar27 = piVar27 + 4;
    if (uVar26 == 0) break;
LAB_07b1a828:
    if (*(long *)(piVar27 + -2) == *(long *)PTR_DAT_08799b20) {
      puVar14 = (undefined8 *)(lVar13 + (long)(*piVar27 + 0xe) * 0x10 + 0x138);
      goto LAB_07b1a860;
    }
  }
LAB_07b1a840:
  puVar14 = (undefined8 *)func_0x03b70e70(plVar28,*(long *)PTR_DAT_08799b20,0xe);
LAB_07b1a860:
                    /* WARNING: Could not recover jumptable at 0x07b1a880. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)*puVar14)(plVar28,1,auVar32._8_8_,uVar23,puVar14[1]);
  return;
  while( true ) {
    uVar26 = uVar26 - 1;
    piVar27 = piVar27 + 4;
    if (uVar26 == 0) break;
LAB_07b1a938:
    if (*(long *)(piVar27 + -2) == *(long *)PTR_DAT_08799b20) {
      puVar14 = (undefined8 *)(lVar13 + (long)(*piVar27 + 7) * 0x10 + 0x138);
      goto LAB_07b1a970;
    }
  }
LAB_07b1a950:
  puVar14 = (undefined8 *)func_0x03b70e70(plVar28,*(long *)PTR_DAT_08799b20,7);
LAB_07b1a970:
                    /* WARNING: Could not recover jumptable at 0x07b1a988. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)*puVar14)(plVar28,1,uVar19,puVar14[1]);
  return;
  while( true ) {
    uVar26 = uVar26 - 1;
    piVar27 = piVar27 + 4;
    if (uVar26 == 0) break;
LAB_07b1aa48:
    if (*(long *)(piVar27 + -2) == *(long *)PTR_DAT_08799b20) {
      puVar14 = (undefined8 *)(lVar13 + (long)(*piVar27 + 0xe) * 0x10 + 0x138);
      goto LAB_07b1aa80;
    }
  }
LAB_07b1aa60:
  puVar14 = (undefined8 *)func_0x03b70e70(plVar28,*(long *)PTR_DAT_08799b20,0xe);
LAB_07b1aa80:
                    /* WARNING: Could not recover jumptable at 0x07b1aaa0. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)*puVar14)(plVar28,1,auVar31._0_8_,auVar31._8_8_,puVar14[1]);
  return;
code_r0x03ecc350:
  lVar13 = *plVar29;
  uVar26 = (ulong)*(ushort *)(lVar13 + 0x12e);
  if (uVar26 != 0) {
    piVar27 = (int *)(*(long *)(lVar13 + 0xb0) + 8);
    do {
      if (*(long *)(piVar27 + -2) == *(long *)puVar4) {
        puVar14 = (undefined8 *)(lVar13 + (long)(*piVar27 + 8) * 0x10 + 0x138);
        goto LAB_03ecc3a0;
      }
      uVar26 = uVar26 - 1;
      piVar27 = piVar27 + 4;
    } while (uVar26 != 0);
  }
  puVar14 = (undefined8 *)func_0x03b70e70(plVar29,*(long *)puVar4,8);
LAB_03ecc3a0:
  uVar26 = (*(code *)*puVar14)(plVar29,puVar14[1]);
  if ((uVar26 & 1) != 0) {
    lVar13 = *(long *)puVar3;
    if (*(int *)(lVar13 + 0xe4) == 0) {
      func_0x03b38bec();
      lVar13 = *(long *)puVar3;
    }
    func_0x066f76a8(plVar28,*(undefined8 *)PTR_DAT_087a7058,
                    *(undefined8 *)(*(long *)(lVar13 + 0xb8) + 8),*(undefined8 *)puVar5);
  }
  if ((int)puVar22 == 0) {
    if (*(int *)(*(long *)PTR_DAT_087a6ff8 + 0xe4) == 0) {
      func_0x03b38bec();
    }
    func_0x045176a0(plVar28,0);
  }
  if (*(int *)(*(long *)puVar3 + 0xe4) == 0) {
    func_0x03b38bec();
  }
  il2cpp_Analytics__AdjustDebugEvent(*(undefined8 *)PTR_DAT_087a7040,uVar19,puVar22,plVar28);
  return;
}


