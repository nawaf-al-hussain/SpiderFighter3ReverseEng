// Analytics::ReportSwitchingSettingsData
// ELF VA: 0x3dd5ff4  (Ghidra address 0x3ed5ff4, image base 0x100000)
// exported by scripts/ghidra/ExportGameplayDecomp.java (Ghidra headless)

void il2cpp_Analytics__ReportSwitchingSettingsData
               (undefined8 param_1,uint param_2,undefined4 param_3,ulong param_4,long *param_5,
               undefined4 param_6,undefined4 param_7,undefined4 param_8,undefined4 param_9)

{
  ulong *puVar1;
  undefined *puVar2;
  undefined *puVar3;
  undefined *puVar4;
  undefined *puVar5;
  undefined *puVar6;
  undefined8 *puVar7;
  code **ppcVar8;
  uint uVar9;
  uint uVar10;
  uint uVar11;
  undefined8 *puVar12;
  undefined8 uVar13;
  undefined8 uVar14;
  long *plVar15;
  long lVar16;
  undefined8 uVar17;
  undefined *puVar18;
  undefined8 uVar19;
  undefined8 extraout_x1;
  undefined8 extraout_x1_00;
  undefined8 uVar20;
  ulong uVar21;
  long *plVar22;
  int *piVar23;
  ulong uVar24;
  ulong uVar25;
  ulong uVar26;
  ulong uVar27;
  long *plVar28;
  long *plVar29;
  undefined *puVar30;
  undefined *puVar31;
  ulong uVar32;
  undefined *puVar33;
  undefined *puVar34;
  undefined *puVar35;
  ulong uVar36;
  undefined4 uVar37;
  undefined4 uVar38;
  undefined4 uVar39;
  undefined1 auVar40 [16];
  undefined1 auVar41 [16];
  code *pcStack_2c0;
  code *pcStack_2a0;
  ulong uStack_298;
  long *plStack_290;
  undefined *puStack_288;
  undefined *puStack_280;
  ulong uStack_278;
  long lStack_270;
  ulong uStack_268;
  undefined1 auStack_260 [8];
  undefined4 uStack_258;
  undefined4 uStack_254;
  code *pcStack_250;
  ulong uStack_248;
  long *plStack_240;
  undefined *puStack_238;
  undefined *puStack_230;
  ulong uStack_228;
  long lStack_220;
  ulong uStack_218;
  undefined4 uStack_208;
  undefined4 uStack_204;
  code *pcStack_200;
  ulong uStack_1f8;
  long *plStack_1f0;
  undefined *puStack_1e8;
  undefined *puStack_1e0;
  undefined8 uStack_1d8;
  long lStack_1d0;
  ulong uStack_1c8;
  code *pcStack_1c0;
  uint uStack_1b4;
  undefined *puStack_1b0;
  undefined8 uStack_1a8;
  long lStack_1a0;
  ulong uStack_198;
  code *pcStack_190;
  uint uStack_184;
  long lStack_180;
  ulong uStack_178;
  undefined1 auStack_170 [16];
  undefined4 uStack_160;
  undefined4 uStack_15c;
  undefined4 uStack_158;
  undefined4 uStack_154;
  undefined4 uStack_150;
  undefined4 uStack_14c;
  undefined4 uStack_148;
  undefined4 uStack_144;
  undefined4 uStack_140;
  undefined4 uStack_13c;
  undefined4 uStack_138;
  undefined4 uStack_134;
  undefined4 uStack_130;
  undefined4 uStack_12c;
  undefined4 uStack_128;
  undefined4 uStack_124;
  undefined4 uStack_118;
  undefined4 uStack_114;
  undefined4 uStack_7c;
  undefined4 uStack_78;
  undefined4 uStack_74;
  undefined4 uStack_70;
  undefined4 uStack_6c;
  undefined4 uStack_68;
  uint uStack_64;
  
  puVar33 = PTR_DAT_087a4048;
  puVar35 = PTR_DAT_087949e8;
  puVar30 = PTR_DAT_087949e0;
  uVar32 = param_4 & 0xffffffff;
  puVar34 = (undefined *)(ulong)param_2;
  uVar21 = param_4;
  plVar29 = param_5;
  if ((bRam0000000008d6d498 & 1) == 0) {
    func_0x03b38a70(PTR_DAT_087a6ec0);
    func_0x03b38a70(PTR_DAT_08794a00);
    func_0x03b38a70(PTR_DAT_087949e0);
    func_0x03b38a70(PTR_DAT_087949e8);
    func_0x03b38a70(PTR_DAT_087a76f8);
    func_0x03b38a70(PTR_DAT_087a4048);
    func_0x03b38a70(PTR_DAT_087a7198);
    func_0x03b38a70(PTR_DAT_087a7700);
    func_0x03b38a70(PTR_DAT_087a7708);
    func_0x03b38a70(PTR_DAT_087a7710);
    func_0x03b38a70(PTR_DAT_087a7718);
    func_0x03b38a70(PTR_DAT_087a7720);
    func_0x03b38a70(PTR_DAT_087a7728);
    func_0x03b38a70(PTR_DAT_087a7730);
    func_0x03b38a70(PTR_DAT_087a71c8);
    bRam0000000008d6d498 = 1;
  }
  lVar16 = func_0x03b38d08(*(undefined8 *)puVar35);
  func_0x066f6910(lVar16,*(undefined8 *)puVar30);
  uStack_64 = param_2;
  uVar17 = func_0x03b38bf4(*(undefined8 *)puVar33,&uStack_64);
  puVar18 = PTR_DAT_087a7730;
  puVar31 = PTR_DAT_087a7728;
  puVar3 = PTR_DAT_087a7718;
  puVar33 = PTR_DAT_087a7700;
  puVar35 = PTR_DAT_087a76f8;
  puVar30 = PTR_DAT_08794a00;
  if (lVar16 != 0) {
    func_0x066f76a8(lVar16,*(undefined8 *)PTR_DAT_087a7710,uVar17,*(undefined8 *)PTR_DAT_08794a00);
    uStack_68 = param_3;
    uVar17 = func_0x03b38bf4(*(undefined8 *)puVar35,&uStack_68);
    func_0x066f76a8(lVar16,*(undefined8 *)puVar18,uVar17,*(undefined8 *)puVar30);
    uStack_6c = (undefined4)param_4;
    uVar17 = func_0x03b38bf4(*(undefined8 *)puVar35,&uStack_6c);
    func_0x066f76a8(lVar16,*(undefined8 *)puVar31,uVar17,*(undefined8 *)puVar30);
    func_0x066f76a8(lVar16,*(undefined8 *)puVar3,param_5,*(undefined8 *)puVar30);
    puVar34 = PTR_DAT_08794570;
    uStack_70 = param_6;
    uVar17 = func_0x03b38bf4(*(undefined8 *)(PTR_DAT_08794570 + 0x48),&uStack_70);
    func_0x066f76a8(lVar16,*(undefined8 *)puVar33,uVar17,*(undefined8 *)puVar30);
    uStack_74 = param_7;
    uVar17 = func_0x03b38bf4(*(undefined8 *)(puVar34 + 0x48),&uStack_74);
    func_0x066f76a8(lVar16,*(undefined8 *)PTR_DAT_087a71c8,uVar17,*(undefined8 *)puVar30);
    uStack_78 = param_8;
    uVar17 = func_0x03b38bf4(*(undefined8 *)(puVar34 + 0x48),&uStack_78);
    func_0x066f76a8(lVar16,*(undefined8 *)PTR_DAT_087a7198,uVar17,*(undefined8 *)puVar30);
    uStack_7c = param_9;
    uVar17 = func_0x03b38bf4(*(undefined8 *)(puVar34 + 0x48),&uStack_7c);
    func_0x066f76a8(lVar16,*(undefined8 *)PTR_DAT_087a7708,uVar17,*(undefined8 *)puVar30);
    if (*(int *)(*(long *)PTR_DAT_087a6ec0 + 0xe4) == 0) {
      func_0x03b38bec();
    }
    il2cpp_Analytics__AddDeviceTrackingData(param_1,lVar16);
    il2cpp_Analytics__AdjustProductEvent(*(undefined8 *)PTR_DAT_087a7720,lVar16,0);
    return;
  }
  auVar40 = func_0x03b38d18();
  auVar40._8_8_ = auVar40._8_8_;
  auVar40._0_8_ = auVar40._0_8_;
  if ((bRam0000000008d6d4b8 & 1) == 0) {
    func_0x03b38a70(PTR_DAT_08794a00);
    func_0x03b38a70(PTR_DAT_087a7738);
    func_0x03b38a70(PTR_DAT_087a7740);
    func_0x03b38a70(PTR_DAT_087a7748);
    func_0x03b38a70(PTR_DAT_087a7750);
    func_0x03b38a70(PTR_DAT_087a7758);
    func_0x03b38a70(PTR_DAT_087a7760);
    func_0x03b38a70(PTR_DAT_087a7768);
    func_0x03b38a70(PTR_DAT_087a7770);
    func_0x03b38a70(PTR_DAT_087a72f8);
    func_0x03b38a70(PTR_DAT_087a7778);
    func_0x03b38a70(PTR_DAT_087a7780);
    func_0x03b38a70(PTR_DAT_087a7788);
    func_0x03b38a70(PTR_DAT_087a7790);
    bRam0000000008d6d4b8 = 1;
  }
  puVar30 = PTR_DAT_08794570;
  if (auVar40._0_8_ == 0) {
    uStack_150 = 0;
    uVar36 = 0;
    puVar33 = (undefined *)0x0;
    uStack_160 = 0;
    uStack_15c = 0;
    uStack_158 = 0;
    uStack_154 = 0;
    uStack_114 = 0;
    uVar25 = 0;
    puVar35 = (undefined *)0x0;
    uVar38 = 0;
    uVar39 = 0;
    uVar37 = 0;
  }
  else {
    uStack_160 = *(undefined4 *)(auVar40._0_8_ + 0x2c);
    uStack_15c = *(undefined4 *)(auVar40._0_8_ + 0x30);
    uVar38 = *(undefined4 *)(auVar40._0_8_ + 0x1c);
    uVar37 = *(undefined4 *)(auVar40._0_8_ + 0x20);
    uStack_114 = *(undefined4 *)(auVar40._0_8_ + 0x10);
    puVar35 = (undefined *)(ulong)*(uint *)(auVar40._0_8_ + 0x24);
    uVar36 = (ulong)*(uint *)(auVar40._0_8_ + 0x28);
    uVar39 = *(undefined4 *)(auVar40._0_8_ + 0x14);
    uVar25 = (ulong)*(uint *)(auVar40._0_8_ + 0x18);
    uStack_158 = *(undefined4 *)(auVar40._0_8_ + 0x34);
    uStack_150 = *(undefined4 *)(auVar40._0_8_ + 0x38);
    uStack_154 = *(undefined4 *)(auVar40._0_8_ + 0x3c);
    puVar33 = (undefined *)(ulong)*(uint *)(auVar40._0_8_ + 0x40);
  }
  uVar17 = func_0x03b38bf4(*(undefined8 *)(PTR_DAT_08794570 + 0x48),&uStack_114);
  puVar4 = PTR_DAT_087a7790;
  puVar2 = PTR_DAT_087a7758;
  puVar18 = PTR_DAT_087a7740;
  puVar31 = PTR_DAT_087a7738;
  puVar3 = PTR_DAT_08794a00;
  if (auVar40._8_8_ != 0) {
    func_0x066f76a8(auVar40._8_8_,*(undefined8 *)PTR_DAT_087a7760,uVar17,
                    *(undefined8 *)PTR_DAT_08794a00);
    uStack_118 = uVar39;
    uVar17 = func_0x03b38bf4(*(undefined8 *)(puVar30 + 0x78),&uStack_118);
    func_0x066f76a8(auVar40._8_8_,*(undefined8 *)puVar18,uVar17,*(undefined8 *)puVar3);
    uStack_124 = (undefined4)uVar25;
    uVar17 = func_0x03b38bf4(*(undefined8 *)(puVar30 + 0x48),&uStack_124);
    func_0x066f76a8(auVar40._8_8_,*(undefined8 *)puVar2,uVar17,*(undefined8 *)puVar3);
    uStack_128 = uVar38;
    uVar17 = func_0x03b38bf4(*(undefined8 *)(puVar30 + 0x78),&uStack_128);
    func_0x066f76a8(auVar40._8_8_,*(undefined8 *)puVar4,uVar17,*(undefined8 *)puVar3);
    uStack_12c = uVar37;
    uVar17 = func_0x03b38bf4(*(undefined8 *)(puVar30 + 0x78),&uStack_12c);
    func_0x066f76a8(auVar40._8_8_,*(undefined8 *)puVar31,uVar17,*(undefined8 *)puVar3);
    uStack_130 = SUB84(puVar33,0);
    uVar17 = func_0x03b38bf4(*(undefined8 *)(puVar30 + 0x48),&uStack_130);
    func_0x066f76a8(auVar40._8_8_,*(undefined8 *)PTR_DAT_087a72f8,uVar17,*(undefined8 *)puVar3);
    uStack_134 = SUB84(puVar35,0);
    uVar17 = func_0x03b38bf4(*(undefined8 *)(puVar30 + 0x48),&uStack_134);
    func_0x066f76a8(auVar40._8_8_,*(undefined8 *)PTR_DAT_087a7788,uVar17,*(undefined8 *)puVar3);
    uStack_138 = (undefined4)uVar36;
    uVar17 = func_0x03b38bf4(*(undefined8 *)(puVar30 + 0x48),&uStack_138);
    func_0x066f76a8(auVar40._8_8_,*(undefined8 *)PTR_DAT_087a7778,uVar17,*(undefined8 *)puVar3);
    uStack_13c = uStack_160;
    uVar17 = func_0x03b38bf4(*(undefined8 *)(puVar30 + 0x48),&uStack_13c);
    func_0x066f76a8(auVar40._8_8_,*(undefined8 *)PTR_DAT_087a7780,uVar17,*(undefined8 *)puVar3);
    uStack_140 = uStack_15c;
    uVar17 = func_0x03b38bf4(*(undefined8 *)(puVar30 + 0x48),&uStack_140);
    func_0x066f76a8(auVar40._8_8_,*(undefined8 *)PTR_DAT_087a7768,uVar17,*(undefined8 *)puVar3);
    uStack_144 = uStack_158;
    uVar17 = func_0x03b38bf4(*(undefined8 *)(puVar30 + 0x48),&uStack_144);
    func_0x066f76a8(auVar40._8_8_,*(undefined8 *)PTR_DAT_087a7770,uVar17,*(undefined8 *)puVar3);
    uStack_148 = uStack_150;
    uVar17 = func_0x03b38bf4(*(undefined8 *)(puVar30 + 0x48),&uStack_148);
    func_0x066f76a8(auVar40._8_8_,*(undefined8 *)PTR_DAT_087a7748,uVar17,*(undefined8 *)puVar3);
    uStack_14c = uStack_154;
    uVar17 = func_0x03b38bf4(*(undefined8 *)(puVar30 + 0x48),&uStack_14c);
    func_0x066f76a8(auVar40._8_8_,*(undefined8 *)PTR_DAT_087a7750,uVar17,*(undefined8 *)puVar3);
    return;
  }
  uVar10 = func_0x03b38d18();
  puVar31 = PTR_DAT_087949e8;
  puVar3 = PTR_DAT_087949e0;
  pcStack_190 = il2cpp_Analytics__SnowmanPartWasKicked;
  lStack_180 = lVar16;
  uStack_178 = uVar25;
  auStack_170 = auVar40;
  if ((bRam0000000008d6d499 & 1) == 0) {
    func_0x03b38a70(PTR_DAT_087a6ec0);
    func_0x03b38a70(PTR_DAT_08794a00);
    func_0x03b38a70(PTR_DAT_087949e0);
    func_0x03b38a70(PTR_DAT_087949e8);
    func_0x03b38a70(PTR_DAT_087a7798);
    func_0x03b38a70(PTR_DAT_087a72a0);
    bRam0000000008d6d499 = 1;
  }
  lVar16 = func_0x03b38d08(*(undefined8 *)puVar31);
  func_0x066f6910(lVar16,*(undefined8 *)puVar3);
  uStack_184 = uVar10;
  uVar17 = func_0x03b38bf4(*(undefined8 *)(PTR_DAT_08794570 + 0x48),&uStack_184);
  puVar18 = PTR_DAT_087a7798;
  puVar3 = PTR_DAT_087a6ec0;
  if (lVar16 != 0) {
    func_0x066f76a8(lVar16,*(undefined8 *)PTR_DAT_087a72a0,uVar17,*(undefined8 *)PTR_DAT_08794a00);
    if (*(int *)(*(long *)puVar3 + 0xe4) == 0) {
      func_0x03b38bec();
    }
    il2cpp_Analytics__AdjustProductEvent(*(undefined8 *)puVar18,lVar16,0);
    return;
  }
  uVar11 = func_0x03b38d18();
  puVar18 = PTR_DAT_087949e8;
  puVar3 = PTR_DAT_087949e0;
  pcStack_1c0 = il2cpp_Analytics__WheelSpin;
  puStack_1b0 = puVar31;
  uStack_1a8 = 0x8d6d000;
  lStack_1a0 = lVar16;
  uStack_198 = (ulong)uVar10;
  if ((bRam0000000008d6d49a & 1) == 0) {
    func_0x03b38a70(PTR_DAT_087a6ec0);
    func_0x03b38a70(PTR_DAT_08794a00);
    func_0x03b38a70(PTR_DAT_087949e0);
    func_0x03b38a70(PTR_DAT_087949e8);
    func_0x03b38a70(PTR_DAT_087a77a0);
    func_0x03b38a70(PTR_DAT_087a77a8);
    bRam0000000008d6d49a = 1;
  }
  lVar16 = func_0x03b38d08(*(undefined8 *)puVar18);
  func_0x066f6910(lVar16,*(undefined8 *)puVar3);
  uStack_1b4 = uVar11;
  uVar17 = func_0x03b38bf4(*(undefined8 *)(PTR_DAT_08794570 + 0x48),&uStack_1b4);
  puVar31 = PTR_DAT_087a77a0;
  puVar3 = PTR_DAT_087a6ec0;
  if (lVar16 != 0) {
    func_0x066f76a8(lVar16,*(undefined8 *)PTR_DAT_087a77a8,uVar17,*(undefined8 *)PTR_DAT_08794a00);
    if (*(int *)(*(long *)puVar3 + 0xe4) == 0) {
      func_0x03b38bec();
    }
    il2cpp_Analytics__AdjustProductEvent(*(undefined8 *)puVar31,lVar16,0);
    return;
  }
  auVar40 = func_0x03b38d18();
  puVar31 = PTR_DAT_087949e8;
  puVar3 = PTR_DAT_087949e0;
  pcStack_200 = il2cpp_Analytics__WheelRewardCollected;
  puStack_1e8 = puVar30;
  puStack_1e0 = puVar18;
  uStack_1d8 = 0x8d6d000;
  uVar25 = auVar40._8_8_ & 0xffffffff;
  uVar26 = auVar40._0_8_ & 0xffffffff;
  uStack_1f8 = uVar32;
  plStack_1f0 = param_5;
  lStack_1d0 = lVar16;
  uStack_1c8 = (ulong)uVar11;
  if ((bRam0000000008d6d49b & 1) == 0) {
    func_0x03b38a70(PTR_DAT_087a6ec0);
    func_0x03b38a70(PTR_DAT_08794a00);
    func_0x03b38a70(PTR_DAT_087949e0);
    func_0x03b38a70(PTR_DAT_087949e8);
    func_0x03b38a70(PTR_DAT_087a1c60);
    func_0x03b38a70(PTR_DAT_087a77b0);
    func_0x03b38a70(PTR_DAT_087a77a8);
    bRam0000000008d6d49b = 1;
  }
  lVar16 = func_0x03b38d08(*(undefined8 *)puVar31);
  func_0x066f6910(lVar16,*(undefined8 *)puVar3);
  puVar30 = PTR_DAT_08794570;
  uStack_204 = auVar40._0_4_;
  uVar17 = func_0x03b38bf4(*(undefined8 *)(PTR_DAT_08794570 + 0x48),&uStack_204);
  puVar4 = PTR_DAT_087a77b0;
  puVar2 = PTR_DAT_087a6ec0;
  puVar18 = PTR_DAT_087a1c60;
  puVar3 = PTR_DAT_08794a00;
  if (lVar16 != 0) {
    func_0x066f76a8(lVar16,*(undefined8 *)PTR_DAT_087a77a8,uVar17,*(undefined8 *)PTR_DAT_08794a00);
    uStack_208 = auVar40._8_4_;
    uVar17 = func_0x03b38bf4(*(undefined8 *)(puVar30 + 0x48),&uStack_208);
    func_0x066f76a8(lVar16,*(undefined8 *)puVar18,uVar17,*(undefined8 *)puVar3);
    if (*(int *)(*(long *)puVar2 + 0xe4) == 0) {
      func_0x03b38bec();
    }
    il2cpp_Analytics__AdjustProductEvent(*(undefined8 *)puVar4,lVar16,0);
    return;
  }
  auVar40 = func_0x03b38d18();
  puVar18 = PTR_DAT_087949e8;
  puVar3 = PTR_DAT_087949e0;
  pcStack_250 = il2cpp_Analytics__WheelLeft;
  puStack_238 = puVar31;
  puStack_230 = puVar30;
  uVar24 = auVar40._8_8_ & 0xffffffff;
  uVar27 = auVar40._0_8_ & 0xffffffff;
  uStack_248 = uVar32;
  plStack_240 = param_5;
  uStack_228 = uVar26;
  lStack_220 = lVar16;
  uStack_218 = uVar25;
  if ((bRam0000000008d6d49c & 1) == 0) {
    func_0x03b38a70(PTR_DAT_087a6ec0);
    func_0x03b38a70(PTR_DAT_08794a00);
    func_0x03b38a70(PTR_DAT_087949e0);
    func_0x03b38a70(PTR_DAT_087949e8);
    func_0x03b38a70(PTR_DAT_087a1c60);
    func_0x03b38a70(PTR_DAT_087a77b8);
    func_0x03b38a70(PTR_DAT_087a77a8);
    bRam0000000008d6d49c = 1;
  }
  lVar16 = func_0x03b38d08(*(undefined8 *)puVar18);
  func_0x066f6910(lVar16,*(undefined8 *)puVar3);
  puVar30 = PTR_DAT_08794570;
  uStack_254 = auVar40._0_4_;
  uVar17 = func_0x03b38bf4(*(undefined8 *)(PTR_DAT_08794570 + 0x48),&uStack_254);
  puVar4 = PTR_DAT_087a77b8;
  puVar2 = PTR_DAT_087a6ec0;
  puVar31 = PTR_DAT_087a1c60;
  puVar3 = PTR_DAT_08794a00;
  if (lVar16 != 0) {
    func_0x066f76a8(lVar16,*(undefined8 *)PTR_DAT_087a77a8,uVar17,*(undefined8 *)PTR_DAT_08794a00);
    uStack_258 = auVar40._8_4_;
    uVar17 = func_0x03b38bf4(*(undefined8 *)(puVar30 + 0x48),&uStack_258);
    func_0x066f76a8(lVar16,*(undefined8 *)puVar31,uVar17,*(undefined8 *)puVar3);
    if (*(int *)(*(long *)puVar2 + 0xe4) == 0) {
      func_0x03b38bec();
    }
    il2cpp_Analytics__AdjustProductEvent(*(undefined8 *)puVar4,lVar16,0);
    return;
  }
  auVar40 = func_0x03b38d18();
  puVar31 = PTR_DAT_087949e8;
  puVar3 = PTR_DAT_087949e0;
  pcStack_2a0 = il2cpp_Analytics__PromoActivated;
  puStack_288 = puVar18;
  puStack_280 = puVar30;
  puVar30 = (undefined *)0x8d6d000;
  uStack_298 = uVar32;
  plStack_290 = param_5;
  uStack_278 = uVar27;
  lStack_270 = lVar16;
  uStack_268 = uVar24;
  if ((bRam0000000008d6d49d & 1) == 0) {
    func_0x03b38a70(PTR_DAT_087a6ec0);
    func_0x03b38a70(PTR_DAT_08794a00);
    func_0x03b38a70(PTR_DAT_087949e0);
    func_0x03b38a70(PTR_DAT_087949e8);
    func_0x03b38a70(PTR_DAT_087a77c0);
    func_0x03b38a70(PTR_DAT_087a77c8);
    func_0x03b38a70(PTR_DAT_087a77d0);
    bRam0000000008d6d49d = 1;
  }
  puVar18 = (undefined *)func_0x03b38d08(*(undefined8 *)puVar31);
  func_0x066f6910(puVar18,*(undefined8 *)puVar3);
  puVar5 = PTR_DAT_087a77c8;
  puVar4 = PTR_DAT_087a77c0;
  puVar2 = PTR_DAT_087a6ec0;
  puVar3 = PTR_DAT_08794a00;
  if (puVar18 == (undefined *)0x0) {
    func_0x03b38d18();
    puVar3 = PTR_DAT_087a6ec0;
    pcStack_2c0 = il2cpp_Analytics__SupporterGiftReady;
    if ((bRam0000000008d6d49e & 1) == 0) {
      func_0x03b38a70(PTR_DAT_087a6ec0);
      func_0x03b38a70(PTR_DAT_087a77d8);
      bRam0000000008d6d49e = 1;
    }
    puVar18 = PTR_DAT_087a77d8;
    if (*(int *)(*(long *)puVar3 + 0xe4) == 0) {
      func_0x03b38bec();
    }
    uVar17 = *(undefined8 *)puVar18;
    puVar18 = (undefined *)0x0;
    uVar26 = 0;
    ppcVar8 = &pcStack_2a0;
    uVar25 = 0;
  }
  else {
    func_0x066f76a8(puVar18,*(undefined8 *)PTR_DAT_087a77d0,auVar40._0_8_,
                    *(undefined8 *)PTR_DAT_08794a00);
    uVar21 = *(ulong *)puVar3;
    func_0x066f76a8(puVar18,*(undefined8 *)puVar5,auVar40._8_8_);
    if (*(int *)(*(long *)puVar2 + 0xe4) == 0) {
      func_0x03b38bec();
    }
    auVar40._8_8_ = uStack_268;
    auVar40._0_8_ = lStack_270;
    uVar17 = *(undefined8 *)puVar4;
    uVar26 = 0;
    ppcVar8 = (code **)auStack_260;
    uVar25 = uStack_278;
    puVar30 = puStack_280;
    puVar31 = puStack_288;
    param_5 = plStack_290;
    uVar32 = uStack_298;
    pcStack_2c0 = pcStack_2a0;
  }
code_r0x03ecbb44:
  puVar3 = PTR_DAT_087a6ec0;
  *(code **)((long)ppcVar8 + -0x60) = pcStack_2c0;
  *(undefined **)((long)ppcVar8 + -0x50) = puVar35;
  *(undefined **)((long)ppcVar8 + -0x48) = puVar34;
  *(undefined **)((long)ppcVar8 + -0x40) = puVar33;
  *(ulong *)((long)ppcVar8 + -0x38) = uVar32;
  *(long **)((long)ppcVar8 + -0x30) = param_5;
  *(undefined **)((long)ppcVar8 + -0x28) = puVar31;
  *(undefined **)((long)ppcVar8 + -0x20) = puVar30;
  *(ulong *)((long)ppcVar8 + -0x18) = uVar25;
  *(undefined1 (*) [16])((long)ppcVar8 + -0x10) = auVar40;
  plVar28 = (long *)0x8d6d000;
  uVar25 = uVar26;
  uVar24 = uVar21;
  plVar22 = plVar29;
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
    uVar24 = uVar21;
    plVar22 = plVar29;
  }
  if (*(int *)(*(long *)puVar3 + 0xe4) == 0) {
    func_0x03b38bec();
  }
  if (cRam0000000008d6d55e == '\0') {
    func_0x03b38a70(PTR_DAT_087a6ec0);
    cRam0000000008d6d55e = '\x01';
  }
  lVar16 = *(long *)puVar3;
  if (*(int *)(lVar16 + 0xe4) == 0) {
    func_0x03b38bec();
    lVar16 = *(long *)puVar3;
  }
  if (**(long **)(lVar16 + 0xb8) == 0) {
    uVar20 = *(undefined8 *)PTR_DAT_087a7048;
    uVar13 = func_0x07ffaf68(*(undefined8 *)PTR_DAT_087a7050,uVar17,uVar20,0);
    puVar34 = PTR_DAT_08794310;
    uVar17 = *(undefined8 *)((long)ppcVar8 + -0x20);
    uVar14 = *(undefined8 *)((long)ppcVar8 + -0x28);
    *(undefined8 *)((long)ppcVar8 + -0x20) = *(undefined8 *)((long)ppcVar8 + -0x60);
    *(undefined8 *)((long)ppcVar8 + -0x18) = *(undefined8 *)((long)ppcVar8 + -0x18);
    *(undefined8 *)((long)ppcVar8 + -0x10) = *(undefined8 *)((long)ppcVar8 + -0x10);
    *(undefined8 *)((long)ppcVar8 + -8) = *(undefined8 *)((long)ppcVar8 + -8);
    if ((bRam0000000008d6c43c & 1) == 0) {
      func_0x03b38a70(PTR_DAT_08794310,0);
      bRam0000000008d6c43c = 1;
    }
    if (*(int *)(*(long *)puVar34 + 0xe4) == 0) {
      func_0x03b38bec();
    }
    puVar34 = PTR_DAT_08794310;
    uVar19 = 0;
    *(undefined8 *)((long)ppcVar8 + -0x20) = *(undefined8 *)((long)ppcVar8 + -0x20);
    *(undefined8 *)((long)ppcVar8 + -0x18) = *(undefined8 *)((long)ppcVar8 + -0x18);
    *(undefined8 *)((long)ppcVar8 + -0x10) = *(undefined8 *)((long)ppcVar8 + -0x10);
    *(undefined8 *)((long)ppcVar8 + -8) = *(undefined8 *)((long)ppcVar8 + -8);
    if ((bRam0000000008d816d5 & 1) == 0) {
      func_0x03b38a70(PTR_DAT_08794310,0);
      func_0x03b38a70(PTR_DAT_08799b20);
      bRam0000000008d816d5 = 1;
      uVar19 = extraout_x1;
    }
    if (*(int *)(*(long *)puVar34 + 0xe4) == 0) {
      func_0x03b38bec();
      uVar19 = extraout_x1_00;
    }
    if (cRam0000000008d6bada == '\0') {
      func_0x03b38a70(PTR_DAT_08794310,uVar19);
      cRam0000000008d6bada = '\x01';
    }
    lVar16 = *(long *)puVar34;
    if (*(int *)(lVar16 + 0xe4) == 0) {
      func_0x03b38bec();
      lVar16 = *(long *)puVar34;
    }
    plVar29 = *(long **)(*(long *)(lVar16 + 0xb8) + 8);
    if (plVar29 != (long *)0x0) {
      lVar16 = *plVar29;
      uVar32 = (ulong)*(ushort *)(lVar16 + 0x12e);
      if (uVar32 == 0) goto LAB_07b19e34;
      piVar23 = (int *)(*(long *)(lVar16 + 0xb0) + 8);
      goto LAB_07b19e1c;
    }
    auVar40 = func_0x03b38d18();
    puVar34 = PTR_DAT_08794310;
    *(undefined1 **)((long)ppcVar8 + -0x50) = &il2cpp_UnityEngine_Debug__LogError;
    *(undefined8 *)((long)ppcVar8 + -0x40) = uVar17;
    *(undefined8 *)((long)ppcVar8 + -0x38) = 0x8d6b000;
    *(undefined8 *)((long)ppcVar8 + -0x30) = 0;
    *(undefined8 *)((long)ppcVar8 + -0x28) = uVar13;
    if ((bRam0000000008d816d6 & 1) == 0) {
      func_0x03b38a70(PTR_DAT_08794310);
      func_0x03b38a70(PTR_DAT_08799b20);
      bRam0000000008d816d6 = 1;
    }
    if (*(int *)(*(long *)puVar34 + 0xe4) == 0) {
      func_0x03b38bec();
    }
    if (cRam0000000008d6bada == '\0') {
      func_0x03b38a70(PTR_DAT_08794310);
      cRam0000000008d6bada = '\x01';
    }
    lVar16 = *(long *)puVar34;
    if (*(int *)(lVar16 + 0xe4) == 0) {
      func_0x03b38bec();
      lVar16 = *(long *)puVar34;
    }
    plVar29 = *(long **)(*(long *)(lVar16 + 0xb8) + 8);
    if (plVar29 != (long *)0x0) {
      lVar16 = *plVar29;
      uVar32 = (ulong)*(ushort *)(lVar16 + 0x12e);
      if (uVar32 == 0) goto LAB_07b19f44;
      piVar23 = (int *)(*(long *)(lVar16 + 0xb0) + 8);
      goto LAB_07b19f2c;
    }
    auVar41 = func_0x03b38d18();
    puVar34 = PTR_DAT_08794310;
    *(undefined1 **)((long)ppcVar8 + -0x80) = &il2cpp_UnityEngine_Debug__LogErrorFormat;
    *(undefined8 *)((long)ppcVar8 + -0x70) = 0x8d6b000;
    *(undefined8 *)((long)ppcVar8 + -0x68) = 0;
    *(undefined1 (*) [16])((long)ppcVar8 + -0x60) = auVar40;
    if ((bRam0000000008d816d7 & 1) == 0) {
      func_0x03b38a70(PTR_DAT_08794310);
      func_0x03b38a70(PTR_DAT_08799b20);
      bRam0000000008d816d7 = 1;
    }
    if (*(int *)(*(long *)puVar34 + 0xe4) == 0) {
      func_0x03b38bec();
    }
    if (cRam0000000008d6bada == '\0') {
      func_0x03b38a70(PTR_DAT_08794310);
      cRam0000000008d6bada = '\x01';
    }
    lVar16 = *(long *)puVar34;
    if (*(int *)(lVar16 + 0xe4) == 0) {
      func_0x03b38bec();
      lVar16 = *(long *)puVar34;
    }
    plVar29 = *(long **)(*(long *)(lVar16 + 0xb8) + 8);
    if (plVar29 != (long *)0x0) {
      lVar16 = *plVar29;
      uVar32 = (ulong)*(ushort *)(lVar16 + 0x12e);
      if (uVar32 == 0) goto LAB_07b1a05c;
      piVar23 = (int *)(*(long *)(lVar16 + 0xb0) + 8);
      goto LAB_07b1a044;
    }
    auVar40 = func_0x03b38d18();
    puVar34 = PTR_DAT_08794310;
    *(undefined1 **)((long)ppcVar8 + -0xb0) = &il2cpp_UnityEngine_Debug__LogErrorFormat;
    *(undefined8 *)((long)ppcVar8 + -0xa8) = uVar14;
    *(undefined8 *)((long)ppcVar8 + -0xa0) = 0x8d6b000;
    *(undefined8 *)((long)ppcVar8 + -0x98) = 0;
    *(undefined1 (*) [16])((long)ppcVar8 + -0x90) = auVar41;
    uVar17 = uVar20;
    if ((bRam0000000008d816d8 & 1) == 0) {
      func_0x03b38a70(PTR_DAT_08794310);
      func_0x03b38a70(PTR_DAT_08799d60);
      bRam0000000008d816d8 = 1;
    }
    if (*(int *)(*(long *)puVar34 + 0xe4) == 0) {
      func_0x03b38bec();
    }
    if (cRam0000000008d6bada == '\0') {
      func_0x03b38a70(PTR_DAT_08794310);
      cRam0000000008d6bada = '\x01';
    }
    lVar16 = *(long *)puVar34;
    if (*(int *)(lVar16 + 0xe4) == 0) {
      func_0x03b38bec();
      lVar16 = *(long *)puVar34;
    }
    plVar29 = *(long **)(*(long *)(lVar16 + 0xb8) + 8);
    if (plVar29 != (long *)0x0) {
      lVar16 = *plVar29;
      uVar32 = (ulong)*(ushort *)(lVar16 + 0x12e);
      if (uVar32 == 0) goto LAB_07b1a178;
      piVar23 = (int *)(*(long *)(lVar16 + 0xb0) + 8);
      goto LAB_07b1a160;
    }
    auVar41 = func_0x03b38d18();
    puVar34 = PTR_DAT_08794310;
    *(undefined1 **)((long)ppcVar8 + -0xe0) = &il2cpp_UnityEngine_Debug__LogWarning;
    *(undefined8 *)((long)ppcVar8 + -0xd0) = 0;
    *(undefined1 (*) [16])((long)ppcVar8 + -200) = auVar40;
    *(undefined8 *)((long)ppcVar8 + -0xb8) = uVar20;
    if ((bRam0000000008d816dc & 1) == 0) {
      func_0x03b38a70(PTR_DAT_08794310);
      func_0x03b38a70(PTR_DAT_08799b20);
      bRam0000000008d816dc = 1;
    }
    if (*(int *)(*(long *)puVar34 + 0xe4) == 0) {
      func_0x03b38bec();
    }
    if (cRam0000000008d6bada == '\0') {
      func_0x03b38a70(PTR_DAT_08794310);
      cRam0000000008d6bada = '\x01';
    }
    lVar16 = *(long *)puVar34;
    if (*(int *)(lVar16 + 0xe4) == 0) {
      func_0x03b38bec();
      lVar16 = *(long *)puVar34;
    }
    plVar29 = *(long **)(*(long *)(lVar16 + 0xb8) + 8);
    if (plVar29 != (long *)0x0) {
      lVar16 = *plVar29;
      uVar32 = (ulong)*(ushort *)(lVar16 + 0x12e);
      if (uVar32 == 0) goto LAB_07b1a290;
      piVar23 = (int *)(*(long *)(lVar16 + 0xb0) + 8);
      goto LAB_07b1a278;
    }
    auVar40 = func_0x03b38d18();
    puVar34 = PTR_DAT_08794310;
    *(undefined1 **)((long)ppcVar8 + -0x110) = &il2cpp_UnityEngine_Debug__LogWarningFormat;
    *(undefined8 *)((long)ppcVar8 + -0x100) = 0x8d6b000;
    *(undefined8 *)((long)ppcVar8 + -0xf8) = 0;
    *(undefined1 (*) [16])((long)ppcVar8 + -0xf0) = auVar41;
    if ((bRam0000000008d816dd & 1) == 0) {
      func_0x03b38a70(PTR_DAT_08794310);
      func_0x03b38a70(PTR_DAT_08799b20);
      bRam0000000008d816dd = 1;
    }
    if (*(int *)(*(long *)puVar34 + 0xe4) == 0) {
      func_0x03b38bec();
    }
    if (cRam0000000008d6bada == '\0') {
      func_0x03b38a70(PTR_DAT_08794310);
      cRam0000000008d6bada = '\x01';
    }
    lVar16 = *(long *)puVar34;
    if (*(int *)(lVar16 + 0xe4) == 0) {
      func_0x03b38bec();
      lVar16 = *(long *)puVar34;
    }
    plVar29 = *(long **)(*(long *)(lVar16 + 0xb8) + 8);
    if (plVar29 != (long *)0x0) {
      lVar16 = *plVar29;
      uVar32 = (ulong)*(ushort *)(lVar16 + 0x12e);
      if (uVar32 == 0) goto LAB_07b1a3a8;
      piVar23 = (int *)(*(long *)(lVar16 + 0xb0) + 8);
      goto LAB_07b1a390;
    }
    auVar41 = func_0x03b38d18();
    puVar34 = PTR_DAT_08794310;
    *(undefined1 **)((long)ppcVar8 + -0x140) = &il2cpp_UnityEngine_Debug__LogWarningFormat;
    *(undefined8 *)((long)ppcVar8 + -0x138) = 0x8d6b000;
    *(undefined8 *)((long)ppcVar8 + -0x130) = 0x8d6b000;
    *(undefined8 *)((long)ppcVar8 + -0x128) = 0;
    *(undefined1 (*) [16])((long)ppcVar8 + -0x120) = auVar40;
    uVar14 = uVar17;
    if ((bRam0000000008d816de & 1) == 0) {
      func_0x03b38a70(PTR_DAT_08794310);
      func_0x03b38a70(PTR_DAT_08799d60);
      bRam0000000008d816de = 1;
    }
    if (*(int *)(*(long *)puVar34 + 0xe4) == 0) {
      func_0x03b38bec();
    }
    if (cRam0000000008d6bada == '\0') {
      func_0x03b38a70(PTR_DAT_08794310);
      cRam0000000008d6bada = '\x01';
    }
    lVar16 = *(long *)puVar34;
    if (*(int *)(lVar16 + 0xe4) == 0) {
      func_0x03b38bec();
      lVar16 = *(long *)puVar34;
    }
    plVar29 = *(long **)(*(long *)(lVar16 + 0xb8) + 8);
    if (plVar29 != (long *)0x0) {
      lVar16 = *plVar29;
      uVar32 = (ulong)*(ushort *)(lVar16 + 0x12e);
      if (uVar32 == 0) goto LAB_07b1a4c4;
      piVar23 = (int *)(*(long *)(lVar16 + 0xb0) + 8);
      goto LAB_07b1a4ac;
    }
    uVar32 = func_0x03b38d18();
    *(undefined1 **)((long)ppcVar8 + -0x160) = &il2cpp_UnityEngine_Debug__Assert;
    *(long *)((long)ppcVar8 + -0x150) = auVar41._8_8_;
    *(undefined8 *)((long)ppcVar8 + -0x148) = uVar17;
    if ((bRam0000000008d816df & 1) == 0) {
      func_0x03b38a70(PTR_DAT_08794310);
      func_0x03b38a70(PTR_DAT_08799b20);
      func_0x03b38a70(PTR_DAT_0883c4d8);
      bRam0000000008d816df = 1;
    }
    puVar34 = PTR_DAT_08794310;
    if ((uVar32 & 1) != 0) {
      return;
    }
    if (*(int *)(*(long *)PTR_DAT_08794310 + 0xe4) == 0) {
      func_0x03b38bec();
    }
    if (cRam0000000008d6bada == '\0') {
      func_0x03b38a70(PTR_DAT_08794310);
      cRam0000000008d6bada = '\x01';
    }
    lVar16 = *(long *)puVar34;
    if (*(int *)(lVar16 + 0xe4) == 0) {
      func_0x03b38bec();
      lVar16 = *(long *)puVar34;
    }
    plVar29 = *(long **)(*(long *)(lVar16 + 0xb8) + 8);
    if (plVar29 != (long *)0x0) {
      lVar16 = *plVar29;
      uVar32 = (ulong)*(ushort *)(lVar16 + 0x12e);
      uVar17 = *(undefined8 *)PTR_DAT_0883c4d8;
      if (uVar32 == 0) goto LAB_07b1a5fc;
      piVar23 = (int *)(*(long *)(lVar16 + 0xb0) + 8);
      goto LAB_07b1a5e4;
    }
    auVar40 = func_0x03b38d18();
    *(undefined1 **)((long)ppcVar8 + -0x180) = &il2cpp_UnityEngine_Debug__Assert;
    *(long *)((long)ppcVar8 + -0x178) = auVar41._0_8_;
    *(undefined8 *)((long)ppcVar8 + -0x170) = 0x8d6b000;
    *(undefined8 *)((long)ppcVar8 + -0x168) = 0;
    if ((bRam0000000008d816e0 & 1) == 0) {
      func_0x03b38a70(PTR_DAT_08794310);
      func_0x03b38a70(PTR_DAT_08799b20);
      bRam0000000008d816e0 = 1;
    }
    puVar34 = PTR_DAT_08794310;
    if ((auVar40._0_8_ & 1) != 0) {
      return;
    }
    if (*(int *)(*(long *)PTR_DAT_08794310 + 0xe4) == 0) {
      func_0x03b38bec();
    }
    if (cRam0000000008d6bada == '\0') {
      func_0x03b38a70(PTR_DAT_08794310);
      cRam0000000008d6bada = '\x01';
    }
    lVar16 = *(long *)puVar34;
    if (*(int *)(lVar16 + 0xe4) == 0) {
      func_0x03b38bec();
      lVar16 = *(long *)puVar34;
    }
    plVar29 = *(long **)(*(long *)(lVar16 + 0xb8) + 8);
    if (plVar29 != (long *)0x0) {
      lVar16 = *plVar29;
      uVar32 = (ulong)*(ushort *)(lVar16 + 0x12e);
      if (uVar32 == 0) goto LAB_07b1a718;
      piVar23 = (int *)(*(long *)(lVar16 + 0xb0) + 8);
      goto LAB_07b1a700;
    }
    auVar41 = func_0x03b38d18();
    *(undefined1 **)((long)ppcVar8 + -0x1b0) = &il2cpp_UnityEngine_Debug__AssertFormat;
    *(undefined8 *)((long)ppcVar8 + -0x1a0) = 0;
    *(undefined8 *)((long)ppcVar8 + -0x198) = 0x8d6b000;
    *(undefined8 *)((long)ppcVar8 + -400) = 0;
    *(long *)((long)ppcVar8 + -0x188) = auVar40._8_8_;
    if ((bRam0000000008d816e1 & 1) == 0) {
      func_0x03b38a70(PTR_DAT_08794310);
      func_0x03b38a70(PTR_DAT_08799b20);
      bRam0000000008d816e1 = 1;
    }
    puVar34 = PTR_DAT_08794310;
    if ((auVar41._0_8_ & 1) != 0) {
      return;
    }
    if (*(int *)(*(long *)PTR_DAT_08794310 + 0xe4) == 0) {
      func_0x03b38bec();
    }
    if (cRam0000000008d6bada == '\0') {
      func_0x03b38a70(PTR_DAT_08794310);
      cRam0000000008d6bada = '\x01';
    }
    lVar16 = *(long *)puVar34;
    if (*(int *)(lVar16 + 0xe4) == 0) {
      func_0x03b38bec();
      lVar16 = *(long *)puVar34;
    }
    plVar29 = *(long **)(*(long *)(lVar16 + 0xb8) + 8);
    if (plVar29 != (long *)0x0) {
      lVar16 = *plVar29;
      uVar32 = (ulong)*(ushort *)(lVar16 + 0x12e);
      if (uVar32 == 0) goto LAB_07b1a840;
      piVar23 = (int *)(*(long *)(lVar16 + 0xb0) + 8);
      goto LAB_07b1a828;
    }
    uVar17 = func_0x03b38d18();
    puVar34 = PTR_DAT_08794310;
    *(undefined1 **)((long)ppcVar8 + -0x1d0) = &il2cpp_UnityEngine_Debug__LogAssertion;
    *(undefined8 *)((long)ppcVar8 + -0x1c8) = 0;
    *(long *)((long)ppcVar8 + -0x1c0) = auVar41._8_8_;
    *(undefined8 *)((long)ppcVar8 + -0x1b8) = uVar14;
    if ((bRam0000000008d816e2 & 1) == 0) {
      func_0x03b38a70(PTR_DAT_08794310);
      func_0x03b38a70(PTR_DAT_08799b20);
      bRam0000000008d816e2 = 1;
    }
    if (*(int *)(*(long *)puVar34 + 0xe4) == 0) {
      func_0x03b38bec();
    }
    if (cRam0000000008d6bada == '\0') {
      func_0x03b38a70(PTR_DAT_08794310);
      cRam0000000008d6bada = '\x01';
    }
    lVar16 = *(long *)puVar34;
    if (*(int *)(lVar16 + 0xe4) == 0) {
      func_0x03b38bec();
      lVar16 = *(long *)puVar34;
    }
    plVar29 = *(long **)(*(long *)(lVar16 + 0xb8) + 8);
    if (plVar29 != (long *)0x0) {
      lVar16 = *plVar29;
      uVar32 = (ulong)*(ushort *)(lVar16 + 0x12e);
      if (uVar32 == 0) goto LAB_07b1a950;
      piVar23 = (int *)(*(long *)(lVar16 + 0xb0) + 8);
      goto LAB_07b1a938;
    }
    auVar40 = func_0x03b38d18();
    puVar34 = PTR_DAT_08794310;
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
    if (*(int *)(*(long *)puVar34 + 0xe4) == 0) {
      func_0x03b38bec();
    }
    if (cRam0000000008d6bada == '\0') {
      func_0x03b38a70(PTR_DAT_08794310);
      cRam0000000008d6bada = '\x01';
    }
    lVar16 = *(long *)puVar34;
    if (*(int *)(lVar16 + 0xe4) == 0) {
      func_0x03b38bec();
      lVar16 = *(long *)puVar34;
    }
    plVar29 = *(long **)(*(long *)(lVar16 + 0xb8) + 8);
    if (plVar29 == (long *)0x0) {
      func_0x03b38d18();
      *(undefined1 **)((long)ppcVar8 + -0x210) = &il2cpp_UnityEngine_Debug__get_isDebugBuild;
      *(long *)((long)ppcVar8 + -0x208) = auVar40._8_8_;
      if (pcRam0000000008d816e8 == (code *)0x0) {
        pcRam0000000008d816e8 = (code *)func_0x03b38a34(&UNK_0196d288);
      }
                    /* WARNING: Could not recover jumptable at 0x07b1aacc. Too many branches */
                    /* WARNING: Treating indirect jump as call */
      (*pcRam0000000008d816e8)();
      return;
    }
    lVar16 = *plVar29;
    uVar32 = (ulong)*(ushort *)(lVar16 + 0x12e);
    if (uVar32 == 0) goto LAB_07b1aa60;
    piVar23 = (int *)(*(long *)(lVar16 + 0xb0) + 8);
    goto LAB_07b1aa48;
  }
  if (*(int *)(lVar16 + 0xe4) == 0) {
    func_0x03b38bec();
  }
  if (cRam0000000008d6d55e == '\0') {
    func_0x03b38a70(PTR_DAT_087a6ec0);
    cRam0000000008d6d55e = '\x01';
  }
  lVar16 = *(long *)puVar3;
  if (*(int *)(lVar16 + 0xe4) == 0) {
    func_0x03b38bec();
    lVar16 = *(long *)puVar3;
  }
  puVar30 = PTR_DAT_087a14a0;
  if (**(long **)(lVar16 + 0xb8) != 0) {
    plVar29 = *(long **)(**(long **)(lVar16 + 0xb8) + 0x10);
    plVar28 = (long *)0x0;
    if (plVar29 != (long *)0x0) {
      lVar16 = *plVar29;
      uVar32 = (ulong)*(ushort *)(lVar16 + 0x12e);
      if (uVar32 != 0) {
        piVar23 = (int *)(*(long *)(lVar16 + 0xb0) + 8);
        do {
          if (*(long *)(piVar23 + -2) == *(long *)PTR_DAT_087a14a0) {
            puVar12 = (undefined8 *)(lVar16 + (long)(*piVar23 + 4) * 0x10 + 0x138);
            goto LAB_03ecbdc8;
          }
          uVar32 = uVar32 - 1;
          piVar23 = piVar23 + 4;
        } while (uVar32 != 0);
      }
      uVar25 = 4;
      puVar12 = (undefined8 *)func_0x03b70e70(plVar29);
LAB_03ecbdc8:
      uVar10 = (*(code *)*puVar12)(plVar29,puVar12[1]);
      plVar28 = (long *)(ulong)uVar10;
      if (cRam0000000008d6d55e == '\0') {
        func_0x03b38a70(PTR_DAT_087a6ec0);
        cRam0000000008d6d55e = '\x01';
      }
      lVar16 = *(long *)puVar3;
      if (*(int *)(lVar16 + 0xe4) == 0) {
        func_0x03b38bec();
        lVar16 = *(long *)puVar3;
      }
      puVar34 = puVar30;
      if (**(long **)(lVar16 + 0xb8) != 0) {
        plVar29 = *(long **)(**(long **)(lVar16 + 0xb8) + 0x80);
        puVar31 = (undefined *)0x0;
        if (plVar29 != (long *)0x0) {
          lVar16 = *plVar29;
          uVar32 = (ulong)*(ushort *)(lVar16 + 0x12e);
          if (uVar32 != 0) {
            piVar23 = (int *)(*(long *)(lVar16 + 0xb0) + 8);
            do {
              if (*(long *)(piVar23 + -2) == *(long *)PTR_DAT_087a7020) {
                puVar12 = (undefined8 *)(lVar16 + (long)*piVar23 * 0x10 + 0x138);
                goto LAB_03ecbe70;
              }
              uVar32 = uVar32 - 1;
              piVar23 = piVar23 + 4;
            } while (uVar32 != 0);
          }
          puVar12 = (undefined8 *)func_0x03b70e70(plVar29,*(long *)PTR_DAT_087a7020,0);
LAB_03ecbe70:
          uVar25 = puVar12[1];
          uVar11 = (*(code *)*puVar12)(plVar29,uVar17);
          puVar31 = (undefined *)(ulong)uVar11;
          if (cRam0000000008d6d55e == '\0') {
            func_0x03b38a70(PTR_DAT_087a6ec0);
            cRam0000000008d6d55e = '\x01';
          }
          lVar16 = *(long *)puVar3;
          if (*(int *)(lVar16 + 0xe4) == 0) {
            func_0x03b38bec();
            lVar16 = *(long *)puVar3;
          }
          puVar33 = PTR_DAT_087a7000;
          if (**(long **)(lVar16 + 0xb8) != 0) {
            param_5 = (long *)il2cpp_Analytics__get_EventsWhitelist();
            uVar14 = func_0x03d8829c(uVar17,0);
            uVar25 = *(ulong *)puVar33;
            uVar32 = func_0x04a30fe4(param_5,uVar14);
            puVar35 = puVar33;
            if ((uVar32 & 1) == 0) {
              if (*(int *)(*(long *)puVar3 + 0xe4) == 0) {
                func_0x03b38bec();
              }
              if (cRam0000000008d6d55e == '\0') {
                func_0x03b38a70(PTR_DAT_087a6ec0);
                cRam0000000008d6d55e = '\x01';
              }
              lVar16 = *(long *)puVar3;
              if (*(int *)(lVar16 + 0xe4) == 0) {
                func_0x03b38bec();
                lVar16 = *(long *)puVar3;
              }
              if ((**(long **)(lVar16 + 0xb8) == 0) ||
                 (param_5 = *(long **)(**(long **)(lVar16 + 0xb8) + 200), param_5 == (long *)0x0))
              goto LAB_03ecc454;
              lVar16 = *param_5;
              uVar32 = (ulong)*(ushort *)(lVar16 + 0x12e);
              if (uVar32 != 0) {
                piVar23 = (int *)(*(long *)(lVar16 + 0xb0) + 8);
                do {
                  if (*(long *)(piVar23 + -2) == *(long *)PTR_DAT_087a7010) {
                    puVar12 = (undefined8 *)(lVar16 + (long)(*piVar23 + 2) * 0x10 + 0x138);
                    goto LAB_03ecbfa4;
                  }
                  uVar32 = uVar32 - 1;
                  piVar23 = piVar23 + 4;
                } while (uVar32 != 0);
              }
              uVar25 = 2;
              puVar12 = (undefined8 *)func_0x03b70e70(param_5);
LAB_03ecbfa4:
              uVar9 = (*(code *)*puVar12)(param_5,puVar12[1]);
            }
            else {
              uVar9 = 1;
            }
            if (((uVar10 | uVar11 ^ 0xffffffff) & 1) == 0) {
              return;
            }
            if (((uVar9 | uVar10 ^ 1) & 1) == 0) {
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
            lVar16 = *(long *)puVar3;
            if (*(int *)(lVar16 + 0xe4) == 0) {
              func_0x03b38bec();
              lVar16 = *(long *)puVar3;
            }
            if ((**(long **)(lVar16 + 0xb8) != 0) &&
               (plVar28 = *(long **)(**(long **)(lVar16 + 0xb8) + 0x88), plVar28 != (long *)0x0)) {
              lVar16 = *plVar28;
              uVar32 = (ulong)*(ushort *)(lVar16 + 0x12e);
              if (uVar32 != 0) {
                piVar23 = (int *)(*(long *)(lVar16 + 0xb0) + 8);
                do {
                  if (*(long *)(piVar23 + -2) == *(long *)PTR_DAT_087a7028) {
                    puVar12 = (undefined8 *)(lVar16 + (long)*piVar23 * 0x10 + 0x138);
                    goto LAB_03ecc094;
                  }
                  uVar32 = uVar32 - 1;
                  piVar23 = piVar23 + 4;
                } while (uVar32 != 0);
              }
              uVar25 = 0;
              puVar12 = (undefined8 *)func_0x03b70e70(plVar28);
LAB_03ecc094:
              uVar14 = (*(code *)*puVar12)(plVar28,puVar12[1]);
              uVar37 = func_0x03d97850(uVar14,0);
              *(undefined4 *)((long)ppcVar8 + -0x54) = uVar37;
              uVar32 = func_0x03b38bf4(*(undefined8 *)(PTR_DAT_08794570 + 0x48),
                                       (undefined1 *)((long)ppcVar8 + -0x54));
              puVar33 = PTR_DAT_08799a00;
              if (puVar18 != (undefined *)0x0) {
                uVar24 = *(ulong *)PTR_DAT_08799a00;
                func_0x066f7694(puVar18,*(undefined8 *)PTR_DAT_087a7068);
                uVar25 = uVar32;
                if (cRam0000000008d6d55e == '\0') {
                  func_0x03b38a70(PTR_DAT_087a6ec0);
                  cRam0000000008d6d55e = '\x01';
                  uVar25 = uVar32;
                }
                lVar16 = *(long *)puVar3;
                if (*(int *)(lVar16 + 0xe4) == 0) {
                  func_0x03b38bec();
                  lVar16 = *(long *)puVar3;
                }
                puVar31 = puVar33;
                if ((**(long **)(lVar16 + 0xb8) != 0) &&
                   (plVar28 = *(long **)(**(long **)(lVar16 + 0xb8) + 0x90), plVar28 != (long *)0x0)
                   ) {
                  lVar16 = *plVar28;
                  uVar32 = (ulong)*(ushort *)(lVar16 + 0x12e);
                  if (uVar32 != 0) {
                    piVar23 = (int *)(*(long *)(lVar16 + 0xb0) + 8);
                    do {
                      if (*(long *)(piVar23 + -2) == *(long *)PTR_DAT_087a7018) {
                        puVar12 = (undefined8 *)(lVar16 + (long)(*piVar23 + 2) * 0x10 + 0x138);
                        goto LAB_03ecc188;
                      }
                      uVar32 = uVar32 - 1;
                      piVar23 = piVar23 + 4;
                    } while (uVar32 != 0);
                  }
                  puVar12 = (undefined8 *)func_0x03b70e70(plVar28,*(long *)PTR_DAT_087a7018,2);
LAB_03ecc188:
                  uVar25 = (*(code *)*puVar12)(plVar28,puVar12[1]);
                  uVar24 = *(ulong *)puVar33;
                  func_0x066f7694(puVar18,*(undefined8 *)PTR_DAT_087a7060);
                  if (cRam0000000008d6d55e == '\0') {
                    func_0x03b38a70(PTR_DAT_087a6ec0);
                    cRam0000000008d6d55e = '\x01';
                  }
                  lVar16 = *(long *)puVar3;
                  if (*(int *)(lVar16 + 0xe4) == 0) {
                    func_0x03b38bec();
                    lVar16 = *(long *)puVar3;
                  }
                  if (**(long **)(lVar16 + 0xb8) != 0) {
                    plVar29 = *(long **)(**(long **)(lVar16 + 0xb8) + 0x98);
                    plVar28 = (long *)0x0;
                    if (plVar29 != (long *)0x0) {
                      lVar16 = *plVar29;
                      uVar32 = (ulong)*(ushort *)(lVar16 + 0x12e);
                      if (uVar32 != 0) {
                        piVar23 = (int *)(*(long *)(lVar16 + 0xb0) + 8);
                        do {
                          if (*(long *)(piVar23 + -2) == *(long *)PTR_DAT_087a7008) {
                            puVar12 = (undefined8 *)(lVar16 + (long)(*piVar23 + 1) * 0x10 + 0x138);
                            goto LAB_03ecc24c;
                          }
                          uVar32 = uVar32 - 1;
                          piVar23 = piVar23 + 4;
                        } while (uVar32 != 0);
                      }
                      uVar25 = 1;
                      puVar12 = (undefined8 *)func_0x03b70e70(plVar29);
LAB_03ecc24c:
                      uVar32 = (*(code *)*puVar12)(plVar29,puVar12[1]);
                      uVar21 = func_0x07ffa468(uVar32,0);
                      if ((uVar21 & 1) == 0) {
                        uVar24 = *(ulong *)puVar33;
                        func_0x066f7694(puVar18,*(undefined8 *)PTR_DAT_087a7038);
                        uVar25 = uVar32;
                      }
                      plVar28 = (long *)func_0x03b38d08(*(undefined8 *)PTR_DAT_087949e8);
                      func_0x066f6910(plVar28,*(undefined8 *)PTR_DAT_087949e0);
                      puVar33 = PTR_DAT_08794a00;
                      if (plVar28 != (long *)0x0) {
                        func_0x066f76a8(plVar28,*(undefined8 *)PTR_DAT_087a7070,uVar17,
                                        *(undefined8 *)PTR_DAT_08794a00);
                        if (*(int *)(*(long *)puVar3 + 0xe4) == 0) {
                          func_0x03b38bec();
                        }
                        uVar14 = il2cpp_Analytics__CreateAdjustProductEventData(puVar18);
                        uVar25 = func_0x077a2174(uVar14,0);
                        uVar24 = *(ulong *)puVar33;
                        func_0x066f76a8(plVar28,*(undefined8 *)PTR_DAT_087a7030);
                        if (cRam0000000008d6d55e == '\0') {
                          func_0x03b38a70(PTR_DAT_087a6ec0);
                          cRam0000000008d6d55e = '\x01';
                        }
                        lVar16 = *(long *)puVar3;
                        if (*(int *)(lVar16 + 0xe4) == 0) {
                          func_0x03b38bec();
                          lVar16 = *(long *)puVar3;
                        }
                        puVar31 = puVar33;
                        if (**(long **)(lVar16 + 0xb8) != 0) {
                          plVar29 = *(long **)(**(long **)(lVar16 + 0xb8) + 0x10);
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
  auVar40 = func_0x03b38d18();
  puVar33 = PTR_DAT_087949e8;
  puVar2 = PTR_DAT_087949e0;
  puVar30 = auVar40._8_8_;
  plVar15 = auVar40._0_8_;
  *(ulong *)((long)ppcVar8 + -0xc0) = uVar36;
  *(code **)((long)ppcVar8 + -0xb8) = il2cpp_Analytics__InAppPurchaseContentApplied;
  *(undefined **)((long)ppcVar8 + -0xb0) = puVar35;
  *(undefined **)((long)ppcVar8 + -0xa8) = puVar34;
  *(undefined8 *)((long)ppcVar8 + -0xa0) = 0x8d6d000;
  *(undefined **)((long)ppcVar8 + -0x98) = puVar3;
  *(long **)((long)ppcVar8 + -0x90) = param_5;
  *(undefined **)((long)ppcVar8 + -0x88) = puVar31;
  *(long **)((long)ppcVar8 + -0x80) = plVar28;
  *(undefined **)((long)ppcVar8 + -0x78) = puVar18;
  *(ulong *)((long)ppcVar8 + -0x70) = uVar26;
  *(undefined8 *)((long)ppcVar8 + -0x68) = uVar17;
  uVar32 = 0x8d6d000;
  uVar21 = uVar24;
  plVar29 = plVar22;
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
  func_0x066f6910(puVar31,*(undefined8 *)puVar2);
  if (plVar15 == (long *)0x0) {
LAB_03ecc600:
    func_0x03b38d18();
    puVar3 = PTR_DAT_087a6ec0;
    puVar7 = (undefined8 *)((long)ppcVar8 + -0xe0);
    *(code **)((long)ppcVar8 + -0xe0) = il2cpp_Analytics__InAppPurchaseRestored;
    *(ulong *)((long)ppcVar8 + -0xd0) = uVar24;
    *(ulong *)((long)ppcVar8 + -200) = (ulong)plVar22 & 0xffffffff;
    if ((bRam0000000008d6d44b & 1) == 0) {
      func_0x03b38a70(PTR_DAT_087a6ec0);
      func_0x03b38a70(PTR_DAT_087a7080);
      bRam0000000008d6d44b = 1;
    }
    puVar18 = PTR_DAT_087a7080;
    if (*(int *)(*(long *)puVar3 + 0xe4) == 0) {
      func_0x03b38bec();
    }
    uVar17 = *(undefined8 *)puVar18;
    auVar40 = *(undefined1 (*) [16])((long)ppcVar8 + -0xd0);
    puVar18 = (undefined *)0x0;
    uVar26 = 0;
    ppcVar8 = (code **)((long)ppcVar8 + -0xc0);
    pcStack_2c0 = (code *)*puVar7;
    param_5 = plVar15;
  }
  else {
    uVar17 = (**(code **)(*plVar15 + 0x168))(plVar15,*(undefined8 *)(*plVar15 + 0x170));
    puVar6 = PTR_DAT_087a7078;
    puVar5 = PTR_DAT_087a6fe8;
    puVar4 = PTR_DAT_087a6fd8;
    puVar2 = PTR_DAT_087a6f90;
    puVar18 = PTR_DAT_087a6ec0;
    puVar3 = PTR_DAT_08794a00;
    if (puVar31 == (undefined *)0x0) goto LAB_03ecc600;
    func_0x066f76a8(puVar31,*(undefined8 *)PTR_DAT_087a6f88,uVar17,*(undefined8 *)PTR_DAT_08794a00);
    func_0x066f76a8(puVar31,*(undefined8 *)puVar5,puVar30,*(undefined8 *)puVar3);
    func_0x066f76a8(puVar31,*(undefined8 *)puVar2,uVar25,*(undefined8 *)puVar3);
    uVar21 = *(ulong *)puVar3;
    func_0x066f76a8(puVar31,*(undefined8 *)puVar4,uVar24);
    if (*(int *)(*(long *)puVar18 + 0xe4) == 0) {
      func_0x03b38bec();
    }
    uVar17 = *(undefined8 *)puVar6;
    uVar26 = (ulong)((uint)plVar22 & 1);
    auVar40 = *(undefined1 (*) [16])((long)ppcVar8 + -0x70);
    puVar30 = *(undefined **)((long)ppcVar8 + -0x80);
    uVar25 = *(ulong *)((long)ppcVar8 + -0x78);
    puVar1 = (ulong *)((long)ppcVar8 + -0x90);
    puVar12 = (undefined8 *)((long)ppcVar8 + -0x88);
    puVar33 = *(undefined **)((long)ppcVar8 + -0xa0);
    uVar32 = *(ulong *)((long)ppcVar8 + -0x98);
    puVar35 = *(undefined **)((long)ppcVar8 + -0xb0);
    puVar34 = *(undefined **)((long)ppcVar8 + -0xa8);
    uVar36 = *(ulong *)((long)ppcVar8 + -0xc0);
    pcStack_2c0 = *(code **)((long)ppcVar8 + -0xb8);
    ppcVar8 = (code **)((long)ppcVar8 + -0x60);
    puVar18 = puVar31;
    puVar31 = (undefined *)*puVar12;
    param_5 = (long *)*puVar1;
  }
  goto code_r0x03ecbb44;
  while( true ) {
    uVar32 = uVar32 - 1;
    piVar23 = piVar23 + 4;
    if (uVar32 == 0) break;
LAB_07b19e1c:
    if (*(long *)(piVar23 + -2) == *(long *)PTR_DAT_08799b20) {
      puVar12 = (undefined8 *)(lVar16 + (long)(*piVar23 + 7) * 0x10 + 0x138);
      goto LAB_07b19e54;
    }
  }
LAB_07b19e34:
  puVar12 = (undefined8 *)func_0x03b70e70(plVar29,*(long *)PTR_DAT_08799b20,7);
LAB_07b19e54:
                    /* WARNING: Could not recover jumptable at 0x07b19e6c. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)*puVar12)(plVar29,0,uVar13,puVar12[1]);
  return;
  while( true ) {
    uVar32 = uVar32 - 1;
    piVar23 = piVar23 + 4;
    if (uVar32 == 0) break;
LAB_07b19f2c:
    if (*(long *)(piVar23 + -2) == *(long *)PTR_DAT_08799b20) {
      puVar12 = (undefined8 *)(lVar16 + (long)(*piVar23 + 8) * 0x10 + 0x138);
      goto LAB_07b19f64;
    }
  }
LAB_07b19f44:
  puVar12 = (undefined8 *)func_0x03b70e70(plVar29,*(long *)PTR_DAT_08799b20,8);
LAB_07b19f64:
                    /* WARNING: Could not recover jumptable at 0x07b19f84. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)*puVar12)(plVar29,0,auVar40._0_8_,auVar40._8_8_,puVar12[1]);
  return;
  while( true ) {
    uVar32 = uVar32 - 1;
    piVar23 = piVar23 + 4;
    if (uVar32 == 0) break;
LAB_07b1a044:
    if (*(long *)(piVar23 + -2) == *(long *)PTR_DAT_08799b20) {
      puVar12 = (undefined8 *)(lVar16 + (long)(*piVar23 + 0xe) * 0x10 + 0x138);
      goto LAB_07b1a07c;
    }
  }
LAB_07b1a05c:
  puVar12 = (undefined8 *)func_0x03b70e70(plVar29,*(long *)PTR_DAT_08799b20,0xe);
LAB_07b1a07c:
                    /* WARNING: Could not recover jumptable at 0x07b1a09c. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)*puVar12)(plVar29,0,auVar41._0_8_,auVar41._8_8_,puVar12[1]);
  return;
  while( true ) {
    uVar32 = uVar32 - 1;
    piVar23 = piVar23 + 4;
    if (uVar32 == 0) break;
LAB_07b1a160:
    if (*(long *)(piVar23 + -2) == *(long *)PTR_DAT_08799d60) {
      puVar12 = (undefined8 *)(lVar16 + (long)*piVar23 * 0x10 + 0x138);
      goto LAB_07b1a194;
    }
  }
LAB_07b1a178:
  puVar12 = (undefined8 *)func_0x03b70e70(plVar29,*(long *)PTR_DAT_08799d60,0);
LAB_07b1a194:
                    /* WARNING: Could not recover jumptable at 0x07b1a1b8. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)*puVar12)(plVar29,0,auVar40._0_8_,auVar40._8_8_,uVar20,puVar12[1]);
  return;
  while( true ) {
    uVar32 = uVar32 - 1;
    piVar23 = piVar23 + 4;
    if (uVar32 == 0) break;
LAB_07b1a278:
    if (*(long *)(piVar23 + -2) == *(long *)PTR_DAT_08799b20) {
      puVar12 = (undefined8 *)(lVar16 + (long)(*piVar23 + 8) * 0x10 + 0x138);
      goto LAB_07b1a2b0;
    }
  }
LAB_07b1a290:
  puVar12 = (undefined8 *)func_0x03b70e70(plVar29,*(long *)PTR_DAT_08799b20,8);
LAB_07b1a2b0:
                    /* WARNING: Could not recover jumptable at 0x07b1a2d0. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)*puVar12)(plVar29,2,auVar41._0_8_,auVar41._8_8_,puVar12[1]);
  return;
  while( true ) {
    uVar32 = uVar32 - 1;
    piVar23 = piVar23 + 4;
    if (uVar32 == 0) break;
LAB_07b1a390:
    if (*(long *)(piVar23 + -2) == *(long *)PTR_DAT_08799b20) {
      puVar12 = (undefined8 *)(lVar16 + (long)(*piVar23 + 0xe) * 0x10 + 0x138);
      goto LAB_07b1a3c8;
    }
  }
LAB_07b1a3a8:
  puVar12 = (undefined8 *)func_0x03b70e70(plVar29,*(long *)PTR_DAT_08799b20,0xe);
LAB_07b1a3c8:
                    /* WARNING: Could not recover jumptable at 0x07b1a3e8. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)*puVar12)(plVar29,2,auVar40._0_8_,auVar40._8_8_,puVar12[1]);
  return;
  while( true ) {
    uVar32 = uVar32 - 1;
    piVar23 = piVar23 + 4;
    if (uVar32 == 0) break;
LAB_07b1a4ac:
    if (*(long *)(piVar23 + -2) == *(long *)PTR_DAT_08799d60) {
      puVar12 = (undefined8 *)(lVar16 + (long)*piVar23 * 0x10 + 0x138);
      goto LAB_07b1a4e0;
    }
  }
LAB_07b1a4c4:
  puVar12 = (undefined8 *)func_0x03b70e70(plVar29,*(long *)PTR_DAT_08799d60,0);
LAB_07b1a4e0:
                    /* WARNING: Could not recover jumptable at 0x07b1a504. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)*puVar12)(plVar29,2,auVar41._0_8_,auVar41._8_8_,uVar17,puVar12[1]);
  return;
  while( true ) {
    uVar32 = uVar32 - 1;
    piVar23 = piVar23 + 4;
    if (uVar32 == 0) break;
LAB_07b1a5e4:
    if (*(long *)(piVar23 + -2) == *(long *)PTR_DAT_08799b20) {
      puVar12 = (undefined8 *)(lVar16 + (long)(*piVar23 + 7) * 0x10 + 0x138);
      goto LAB_07b1a61c;
    }
  }
LAB_07b1a5fc:
  puVar12 = (undefined8 *)func_0x03b70e70(plVar29,*(long *)PTR_DAT_08799b20,7);
LAB_07b1a61c:
                    /* WARNING: Could not recover jumptable at 0x07b1a634. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)*puVar12)(plVar29,1,uVar17,puVar12[1]);
  return;
  while( true ) {
    uVar32 = uVar32 - 1;
    piVar23 = piVar23 + 4;
    if (uVar32 == 0) break;
LAB_07b1a700:
    if (*(long *)(piVar23 + -2) == *(long *)PTR_DAT_08799b20) {
      puVar12 = (undefined8 *)(lVar16 + (long)(*piVar23 + 7) * 0x10 + 0x138);
      goto LAB_07b1a738;
    }
  }
LAB_07b1a718:
  puVar12 = (undefined8 *)func_0x03b70e70(plVar29,*(long *)PTR_DAT_08799b20,7);
LAB_07b1a738:
                    /* WARNING: Could not recover jumptable at 0x07b1a750. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)*puVar12)(plVar29,1,auVar40._8_8_,puVar12[1]);
  return;
  while( true ) {
    uVar32 = uVar32 - 1;
    piVar23 = piVar23 + 4;
    if (uVar32 == 0) break;
LAB_07b1a828:
    if (*(long *)(piVar23 + -2) == *(long *)PTR_DAT_08799b20) {
      puVar12 = (undefined8 *)(lVar16 + (long)(*piVar23 + 0xe) * 0x10 + 0x138);
      goto LAB_07b1a860;
    }
  }
LAB_07b1a840:
  puVar12 = (undefined8 *)func_0x03b70e70(plVar29,*(long *)PTR_DAT_08799b20,0xe);
LAB_07b1a860:
                    /* WARNING: Could not recover jumptable at 0x07b1a880. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)*puVar12)(plVar29,1,auVar41._8_8_,uVar14,puVar12[1]);
  return;
  while( true ) {
    uVar32 = uVar32 - 1;
    piVar23 = piVar23 + 4;
    if (uVar32 == 0) break;
LAB_07b1a938:
    if (*(long *)(piVar23 + -2) == *(long *)PTR_DAT_08799b20) {
      puVar12 = (undefined8 *)(lVar16 + (long)(*piVar23 + 7) * 0x10 + 0x138);
      goto LAB_07b1a970;
    }
  }
LAB_07b1a950:
  puVar12 = (undefined8 *)func_0x03b70e70(plVar29,*(long *)PTR_DAT_08799b20,7);
LAB_07b1a970:
                    /* WARNING: Could not recover jumptable at 0x07b1a988. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)*puVar12)(plVar29,1,uVar17,puVar12[1]);
  return;
  while( true ) {
    uVar32 = uVar32 - 1;
    piVar23 = piVar23 + 4;
    if (uVar32 == 0) break;
LAB_07b1aa48:
    if (*(long *)(piVar23 + -2) == *(long *)PTR_DAT_08799b20) {
      puVar12 = (undefined8 *)(lVar16 + (long)(*piVar23 + 0xe) * 0x10 + 0x138);
      goto LAB_07b1aa80;
    }
  }
LAB_07b1aa60:
  puVar12 = (undefined8 *)func_0x03b70e70(plVar29,*(long *)PTR_DAT_08799b20,0xe);
LAB_07b1aa80:
                    /* WARNING: Could not recover jumptable at 0x07b1aaa0. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)*puVar12)(plVar29,1,auVar40._0_8_,auVar40._8_8_,puVar12[1]);
  return;
code_r0x03ecc350:
  lVar16 = *plVar29;
  uVar32 = (ulong)*(ushort *)(lVar16 + 0x12e);
  if (uVar32 != 0) {
    piVar23 = (int *)(*(long *)(lVar16 + 0xb0) + 8);
    do {
      if (*(long *)(piVar23 + -2) == *(long *)puVar30) {
        puVar12 = (undefined8 *)(lVar16 + (long)(*piVar23 + 8) * 0x10 + 0x138);
        goto LAB_03ecc3a0;
      }
      uVar32 = uVar32 - 1;
      piVar23 = piVar23 + 4;
    } while (uVar32 != 0);
  }
  puVar12 = (undefined8 *)func_0x03b70e70(plVar29,*(long *)puVar30,8);
LAB_03ecc3a0:
  uVar32 = (*(code *)*puVar12)(plVar29,puVar12[1]);
  if ((uVar32 & 1) != 0) {
    lVar16 = *(long *)puVar3;
    if (*(int *)(lVar16 + 0xe4) == 0) {
      func_0x03b38bec();
      lVar16 = *(long *)puVar3;
    }
    func_0x066f76a8(plVar28,*(undefined8 *)PTR_DAT_087a7058,
                    *(undefined8 *)(*(long *)(lVar16 + 0xb8) + 8),*(undefined8 *)puVar33);
  }
  if ((int)uVar26 == 0) {
    if (*(int *)(*(long *)PTR_DAT_087a6ff8 + 0xe4) == 0) {
      func_0x03b38bec();
    }
    func_0x045176a0(plVar28,0);
  }
  if (*(int *)(*(long *)puVar3 + 0xe4) == 0) {
    func_0x03b38bec();
  }
  il2cpp_Analytics__AdjustDebugEvent(*(undefined8 *)PTR_DAT_087a7040,uVar17,uVar26,plVar28);
  return;
}


