// Analytics::BattlePassPageAchieved
// ELF VA: 0x3dd5578  (Ghidra address 0x3ed5578, image base 0x100000)
// exported by scripts/ghidra/ExportGameplayDecomp.java (Ghidra headless)

void il2cpp_Analytics__BattlePassPageAchieved
               (undefined4 param_1,undefined8 param_2,undefined8 param_3,ulong param_4,ulong param_5
               )

{
  undefined *puVar1;
  undefined *puVar2;
  undefined *puVar3;
  undefined *puVar4;
  undefined *puVar5;
  undefined8 *puVar6;
  undefined1 *puVar7;
  uint uVar8;
  uint uVar9;
  uint uVar10;
  undefined4 uVar11;
  undefined8 *puVar12;
  undefined8 uVar13;
  long *plVar14;
  undefined *puVar15;
  ulong uVar16;
  long lVar17;
  undefined8 uVar18;
  undefined8 uVar19;
  undefined4 extraout_w1;
  undefined8 uVar20;
  undefined8 extraout_x1;
  undefined8 extraout_x1_00;
  undefined8 extraout_x1_01;
  ulong uVar21;
  undefined8 uVar22;
  ulong uVar23;
  ulong uVar24;
  ulong uVar25;
  int *piVar26;
  ulong uVar27;
  long *plVar28;
  long *plVar29;
  undefined *puVar30;
  undefined *puVar31;
  undefined *unaff_x26;
  undefined *unaff_x27;
  undefined *unaff_x28;
  undefined8 unaff_x29;
  undefined1 auVar32 [16];
  undefined1 auVar33 [16];
  code *pcStack_180;
  undefined1 auStack_160 [12];
  undefined4 uStack_154;
  undefined8 uStack_f0;
  undefined8 uStack_e8;
  undefined4 uStack_e0;
  undefined4 uStack_d4;
  code *pcStack_d0;
  byte abStack_88 [4];
  undefined4 uStack_84;
  code *pcStack_80;
  undefined4 uStack_24;
  
  puVar15 = PTR_DAT_087949e8;
  puVar31 = PTR_DAT_087949e0;
  if ((bRam0000000008d6d48d & 1) == 0) {
    func_0x03b38a70(PTR_DAT_087a6ec0);
    func_0x03b38a70(PTR_DAT_08794a00);
    func_0x03b38a70(PTR_DAT_087949e0);
    func_0x03b38a70(PTR_DAT_087949e8);
    func_0x03b38a70(PTR_DAT_087a7660);
    func_0x03b38a70(PTR_DAT_087a7668);
    bRam0000000008d6d48d = 1;
  }
  lVar17 = func_0x03b38d08(*(undefined8 *)puVar15);
  func_0x066f6910(lVar17,*(undefined8 *)puVar31);
  uStack_24 = param_1;
  uVar18 = func_0x03b38bf4(*(undefined8 *)(PTR_DAT_08794570 + 0x48),&uStack_24);
  puVar15 = PTR_DAT_087a7668;
  puVar31 = PTR_DAT_087a6ec0;
  if (lVar17 != 0) {
    func_0x066f76a8(lVar17,*(undefined8 *)PTR_DAT_087a7660,uVar18,*(undefined8 *)PTR_DAT_08794a00);
    if (*(int *)(*(long *)puVar31 + 0xe4) == 0) {
      func_0x03b38bec();
    }
    il2cpp_Analytics__AdjustProductEvent(*(undefined8 *)puVar15,lVar17,0);
    return;
  }
  uVar11 = func_0x03b38d18();
  puVar15 = PTR_DAT_087949e8;
  puVar31 = PTR_DAT_087949e0;
  pcStack_80 = il2cpp_Analytics__BattlePassRewardClaimed;
  uVar18 = param_3;
  if ((bRam0000000008d6d48e & 1) == 0) {
    func_0x03b38a70(PTR_DAT_087a6ec0);
    func_0x03b38a70(PTR_DAT_08794a00);
    func_0x03b38a70(PTR_DAT_087949e0);
    func_0x03b38a70(PTR_DAT_087949e8);
    func_0x03b38a70(PTR_DAT_087a7670);
    func_0x03b38a70(PTR_DAT_087a7678);
    func_0x03b38a70(PTR_DAT_087a7680);
    func_0x03b38a70(PTR_DAT_087a7688);
    bRam0000000008d6d48e = 1;
  }
  lVar17 = func_0x03b38d08(*(undefined8 *)puVar15);
  func_0x066f6910(lVar17,*(undefined8 *)puVar31);
  puVar31 = PTR_DAT_08794570;
  uStack_84 = uVar11;
  uVar19 = func_0x03b38bf4(*(undefined8 *)(PTR_DAT_08794570 + 0x48),&uStack_84);
  puVar3 = PTR_DAT_087a7688;
  puVar1 = PTR_DAT_087a7678;
  puVar2 = PTR_DAT_087a7670;
  puVar30 = PTR_DAT_087a6ec0;
  puVar15 = PTR_DAT_08794a00;
  if (lVar17 != 0) {
    func_0x066f76a8(lVar17,*(undefined8 *)PTR_DAT_087a7680,uVar19,*(undefined8 *)PTR_DAT_08794a00);
    func_0x066f76a8(lVar17,*(undefined8 *)puVar1,extraout_x1,*(undefined8 *)puVar15);
    abStack_88[0] = (byte)param_3 & 1;
    uVar18 = func_0x03b38bf4(*(undefined8 *)(puVar31 + 0x28),abStack_88);
    func_0x066f76a8(lVar17,*(undefined8 *)puVar2,uVar18,*(undefined8 *)puVar15);
    if (*(int *)(*(long *)puVar30 + 0xe4) == 0) {
      func_0x03b38bec();
    }
    il2cpp_Analytics__AdjustProductEvent(*(undefined8 *)puVar3,lVar17,0);
    return;
  }
  uVar11 = func_0x03b38d18();
  puVar15 = PTR_DAT_087949e8;
  puVar31 = PTR_DAT_087949e0;
  pcStack_d0 = il2cpp_Analytics__HardCashReceived;
  if ((bRam0000000008d6d48f & 1) == 0) {
    func_0x03b38a70(PTR_DAT_087a6ec0);
    func_0x03b38a70(PTR_DAT_08794a00);
    func_0x03b38a70(PTR_DAT_087949e0);
    func_0x03b38a70(PTR_DAT_087949e8);
    func_0x03b38a70(PTR_DAT_087a7690);
    func_0x03b38a70(PTR_DAT_087a7698);
    func_0x03b38a70(PTR_DAT_087a76a0);
    func_0x03b38a70(PTR_DAT_087a70f8);
    bRam0000000008d6d48f = 1;
  }
  lVar17 = func_0x03b38d08(*(undefined8 *)puVar15);
  func_0x066f6910(lVar17,*(undefined8 *)puVar31);
  uStack_d4 = uVar11;
  uVar19 = func_0x03b38bf4(*(undefined8 *)(PTR_DAT_08794570 + 0x48),&uStack_d4);
  puVar1 = PTR_DAT_087a76a0;
  puVar2 = PTR_DAT_087a7690;
  puVar30 = PTR_DAT_087a70f8;
  puVar15 = PTR_DAT_087a6ec0;
  puVar31 = PTR_DAT_08794a00;
  if (lVar17 != 0) {
    func_0x066f76a8(lVar17,*(undefined8 *)PTR_DAT_087a7698,uVar19,*(undefined8 *)PTR_DAT_08794a00);
    uStack_f0 = *(undefined8 *)puVar2;
    uStack_e8 = 0xffffffffffffffff;
    uStack_e0 = extraout_w1;
    uVar18 = func_0x081ade54(&uStack_f0,0);
    func_0x066f76a8(lVar17,*(undefined8 *)puVar30,uVar18,*(undefined8 *)puVar31);
    if (*(int *)(*(long *)puVar15 + 0xe4) == 0) {
      func_0x03b38bec();
    }
    il2cpp_Analytics__AdjustProductEvent(*(undefined8 *)puVar1,lVar17,0);
    return;
  }
  auVar33 = func_0x03b38d18();
  puVar31 = PTR_DAT_087949e8;
  puVar15 = PTR_DAT_087949e0;
  uVar21 = auVar33._8_8_;
  auVar32._8_8_ = auVar33._0_8_;
  auVar32._0_8_ = 0x8d6d000;
  uVar27 = param_4 & 0xffffffff;
  uVar25 = param_4;
  if ((bRam0000000008d6d490 & 1) == 0) {
    func_0x03b38a70(PTR_DAT_087a6ec0);
    func_0x03b38a70(PTR_DAT_08794a00);
    func_0x03b38a70(PTR_DAT_087949e0);
    func_0x03b38a70(PTR_DAT_087949e8);
    func_0x03b38a70(PTR_DAT_087a76a8);
    func_0x03b38a70(PTR_DAT_087a76b0);
    func_0x03b38a70(PTR_DAT_087a73a0);
    func_0x03b38a70(PTR_DAT_087a7650);
    func_0x03b38a70(PTR_DAT_087a76b8);
    bRam0000000008d6d490 = 1;
  }
  lVar17 = func_0x03b38d08(*(undefined8 *)puVar31);
  func_0x066f6910(lVar17,*(undefined8 *)puVar15);
  puVar4 = PTR_DAT_087a76b8;
  puVar3 = PTR_DAT_087a76b0;
  puVar1 = PTR_DAT_087a76a8;
  puVar2 = PTR_DAT_087a7650;
  puVar30 = PTR_DAT_087a6ec0;
  puVar15 = PTR_DAT_08794a00;
  if (lVar17 != 0) {
    func_0x066f76a8(lVar17,*(undefined8 *)PTR_DAT_087a73a0,auVar33._0_8_,
                    *(undefined8 *)PTR_DAT_08794a00);
    func_0x066f76a8(lVar17,*(undefined8 *)puVar2,uVar21,*(undefined8 *)puVar15);
    func_0x066f76a8(lVar17,*(undefined8 *)puVar1,uVar18,*(undefined8 *)puVar15);
    uStack_154 = (undefined4)param_4;
    uVar18 = func_0x03b38bf4(*(undefined8 *)(PTR_DAT_08794570 + 0x48),&uStack_154);
    func_0x066f76a8(lVar17,*(undefined8 *)puVar3,uVar18,*(undefined8 *)puVar15);
    if (*(int *)(*(long *)puVar30 + 0xe4) == 0) {
      func_0x03b38bec();
    }
    il2cpp_Analytics__AdjustProductEvent(*(undefined8 *)puVar4,lVar17,0);
    return;
  }
  func_0x03b38d18();
  puVar15 = PTR_DAT_087a6ec0;
  pcStack_180 = il2cpp_Analytics__ForceUpdateBannerShown;
  if ((bRam0000000008d6d491 & 1) == 0) {
    func_0x03b38a70(PTR_DAT_087a6ec0);
    func_0x03b38a70(PTR_DAT_087a76c0);
    bRam0000000008d6d491 = 1;
  }
  puVar30 = PTR_DAT_087a76c0;
  if (*(int *)(*(long *)puVar15 + 0xe4) == 0) {
    func_0x03b38bec();
  }
  uVar19 = *(undefined8 *)puVar30;
  uVar23 = 0;
  puVar7 = auStack_160;
  puVar15 = (undefined *)0x0;
  puVar30 = (undefined *)0x0;
code_r0x03ecbb44:
  puVar2 = PTR_DAT_087a6ec0;
  plVar14 = auVar32._0_8_;
  *(code **)(puVar7 + -0x60) = pcStack_180;
  *(undefined **)(puVar7 + -0x50) = unaff_x28;
  *(undefined **)(puVar7 + -0x48) = unaff_x27;
  *(undefined **)(puVar7 + -0x40) = unaff_x26;
  *(undefined **)(puVar7 + -0x38) = puVar31;
  *(long **)(puVar7 + -0x30) = plVar14;
  *(undefined **)(puVar7 + -0x28) = puVar30;
  *(long *)(puVar7 + -0x20) = auVar32._8_8_;
  *(ulong *)(puVar7 + -0x18) = uVar21;
  *(undefined8 *)(puVar7 + -0x10) = uVar18;
  *(ulong *)(puVar7 + -8) = uVar27;
  plVar28 = (long *)0x8d6d000;
  uVar21 = uVar23;
  uVar27 = uVar25;
  uVar24 = param_5;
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
    uVar27 = uVar25;
    uVar24 = param_5;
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
    uVar22 = *(undefined8 *)PTR_DAT_087a7048;
    uVar13 = func_0x07ffaf68(*(undefined8 *)PTR_DAT_087a7050,uVar19,uVar22,0);
    puVar31 = PTR_DAT_08794310;
    uVar18 = *(undefined8 *)(puVar7 + -0x20);
    uVar19 = *(undefined8 *)(puVar7 + -0x28);
    *(undefined8 *)(puVar7 + -0x20) = *(undefined8 *)(puVar7 + -0x60);
    *(undefined8 *)(puVar7 + -0x18) = *(undefined8 *)(puVar7 + -0x18);
    *(undefined8 *)(puVar7 + -0x10) = *(undefined8 *)(puVar7 + -0x10);
    *(undefined8 *)(puVar7 + -8) = *(undefined8 *)(puVar7 + -8);
    if ((bRam0000000008d6c43c & 1) == 0) {
      func_0x03b38a70(PTR_DAT_08794310,0);
      bRam0000000008d6c43c = 1;
    }
    if (*(int *)(*(long *)puVar31 + 0xe4) == 0) {
      func_0x03b38bec();
    }
    puVar31 = PTR_DAT_08794310;
    uVar20 = 0;
    *(undefined8 *)(puVar7 + -0x20) = *(undefined8 *)(puVar7 + -0x20);
    *(undefined8 *)(puVar7 + -0x18) = *(undefined8 *)(puVar7 + -0x18);
    *(undefined8 *)(puVar7 + -0x10) = *(undefined8 *)(puVar7 + -0x10);
    *(undefined8 *)(puVar7 + -8) = *(undefined8 *)(puVar7 + -8);
    if ((bRam0000000008d816d5 & 1) == 0) {
      func_0x03b38a70(PTR_DAT_08794310,0);
      func_0x03b38a70(PTR_DAT_08799b20);
      bRam0000000008d816d5 = 1;
      uVar20 = extraout_x1_00;
    }
    if (*(int *)(*(long *)puVar31 + 0xe4) == 0) {
      func_0x03b38bec();
      uVar20 = extraout_x1_01;
    }
    if (cRam0000000008d6bada == '\0') {
      func_0x03b38a70(PTR_DAT_08794310,uVar20);
      cRam0000000008d6bada = '\x01';
    }
    lVar17 = *(long *)puVar31;
    if (*(int *)(lVar17 + 0xe4) == 0) {
      func_0x03b38bec();
      lVar17 = *(long *)puVar31;
    }
    plVar28 = *(long **)(*(long *)(lVar17 + 0xb8) + 8);
    if (plVar28 != (long *)0x0) {
      lVar17 = *plVar28;
      uVar27 = (ulong)*(ushort *)(lVar17 + 0x12e);
      if (uVar27 == 0) goto LAB_07b19e34;
      piVar26 = (int *)(*(long *)(lVar17 + 0xb0) + 8);
      goto LAB_07b19e1c;
    }
    auVar32 = func_0x03b38d18();
    puVar31 = PTR_DAT_08794310;
    *(undefined1 **)(puVar7 + -0x50) = &il2cpp_UnityEngine_Debug__LogError;
    *(undefined8 *)(puVar7 + -0x40) = uVar18;
    *(undefined8 *)(puVar7 + -0x38) = 0x8d6b000;
    *(undefined8 *)(puVar7 + -0x30) = 0;
    *(undefined8 *)(puVar7 + -0x28) = uVar13;
    if ((bRam0000000008d816d6 & 1) == 0) {
      func_0x03b38a70(PTR_DAT_08794310);
      func_0x03b38a70(PTR_DAT_08799b20);
      bRam0000000008d816d6 = 1;
    }
    if (*(int *)(*(long *)puVar31 + 0xe4) == 0) {
      func_0x03b38bec();
    }
    if (cRam0000000008d6bada == '\0') {
      func_0x03b38a70(PTR_DAT_08794310);
      cRam0000000008d6bada = '\x01';
    }
    lVar17 = *(long *)puVar31;
    if (*(int *)(lVar17 + 0xe4) == 0) {
      func_0x03b38bec();
      lVar17 = *(long *)puVar31;
    }
    plVar28 = *(long **)(*(long *)(lVar17 + 0xb8) + 8);
    if (plVar28 != (long *)0x0) {
      lVar17 = *plVar28;
      uVar27 = (ulong)*(ushort *)(lVar17 + 0x12e);
      if (uVar27 == 0) goto LAB_07b19f44;
      piVar26 = (int *)(*(long *)(lVar17 + 0xb0) + 8);
      goto LAB_07b19f2c;
    }
    auVar33 = func_0x03b38d18();
    puVar31 = PTR_DAT_08794310;
    *(undefined1 **)(puVar7 + -0x80) = &il2cpp_UnityEngine_Debug__LogErrorFormat;
    *(undefined8 *)(puVar7 + -0x70) = 0x8d6b000;
    *(undefined8 *)(puVar7 + -0x68) = 0;
    *(undefined1 (*) [16])(puVar7 + -0x60) = auVar32;
    if ((bRam0000000008d816d7 & 1) == 0) {
      func_0x03b38a70(PTR_DAT_08794310);
      func_0x03b38a70(PTR_DAT_08799b20);
      bRam0000000008d816d7 = 1;
    }
    if (*(int *)(*(long *)puVar31 + 0xe4) == 0) {
      func_0x03b38bec();
    }
    if (cRam0000000008d6bada == '\0') {
      func_0x03b38a70(PTR_DAT_08794310);
      cRam0000000008d6bada = '\x01';
    }
    lVar17 = *(long *)puVar31;
    if (*(int *)(lVar17 + 0xe4) == 0) {
      func_0x03b38bec();
      lVar17 = *(long *)puVar31;
    }
    plVar28 = *(long **)(*(long *)(lVar17 + 0xb8) + 8);
    if (plVar28 != (long *)0x0) {
      lVar17 = *plVar28;
      uVar27 = (ulong)*(ushort *)(lVar17 + 0x12e);
      if (uVar27 == 0) goto LAB_07b1a05c;
      piVar26 = (int *)(*(long *)(lVar17 + 0xb0) + 8);
      goto LAB_07b1a044;
    }
    auVar32 = func_0x03b38d18();
    puVar31 = PTR_DAT_08794310;
    *(undefined1 **)(puVar7 + -0xb0) = &il2cpp_UnityEngine_Debug__LogErrorFormat;
    *(undefined8 *)(puVar7 + -0xa8) = uVar19;
    *(undefined8 *)(puVar7 + -0xa0) = 0x8d6b000;
    *(undefined8 *)(puVar7 + -0x98) = 0;
    *(undefined1 (*) [16])(puVar7 + -0x90) = auVar33;
    uVar18 = uVar22;
    if ((bRam0000000008d816d8 & 1) == 0) {
      func_0x03b38a70(PTR_DAT_08794310);
      func_0x03b38a70(PTR_DAT_08799d60);
      bRam0000000008d816d8 = 1;
    }
    if (*(int *)(*(long *)puVar31 + 0xe4) == 0) {
      func_0x03b38bec();
    }
    if (cRam0000000008d6bada == '\0') {
      func_0x03b38a70(PTR_DAT_08794310);
      cRam0000000008d6bada = '\x01';
    }
    lVar17 = *(long *)puVar31;
    if (*(int *)(lVar17 + 0xe4) == 0) {
      func_0x03b38bec();
      lVar17 = *(long *)puVar31;
    }
    plVar28 = *(long **)(*(long *)(lVar17 + 0xb8) + 8);
    if (plVar28 != (long *)0x0) {
      lVar17 = *plVar28;
      uVar27 = (ulong)*(ushort *)(lVar17 + 0x12e);
      if (uVar27 == 0) goto LAB_07b1a178;
      piVar26 = (int *)(*(long *)(lVar17 + 0xb0) + 8);
      goto LAB_07b1a160;
    }
    auVar33 = func_0x03b38d18();
    puVar31 = PTR_DAT_08794310;
    *(undefined1 **)(puVar7 + -0xe0) = &il2cpp_UnityEngine_Debug__LogWarning;
    *(undefined8 *)(puVar7 + -0xd0) = 0;
    *(undefined1 (*) [16])(puVar7 + -200) = auVar32;
    *(undefined8 *)(puVar7 + -0xb8) = uVar22;
    if ((bRam0000000008d816dc & 1) == 0) {
      func_0x03b38a70(PTR_DAT_08794310);
      func_0x03b38a70(PTR_DAT_08799b20);
      bRam0000000008d816dc = 1;
    }
    if (*(int *)(*(long *)puVar31 + 0xe4) == 0) {
      func_0x03b38bec();
    }
    if (cRam0000000008d6bada == '\0') {
      func_0x03b38a70(PTR_DAT_08794310);
      cRam0000000008d6bada = '\x01';
    }
    lVar17 = *(long *)puVar31;
    if (*(int *)(lVar17 + 0xe4) == 0) {
      func_0x03b38bec();
      lVar17 = *(long *)puVar31;
    }
    plVar28 = *(long **)(*(long *)(lVar17 + 0xb8) + 8);
    if (plVar28 != (long *)0x0) {
      lVar17 = *plVar28;
      uVar27 = (ulong)*(ushort *)(lVar17 + 0x12e);
      if (uVar27 == 0) goto LAB_07b1a290;
      piVar26 = (int *)(*(long *)(lVar17 + 0xb0) + 8);
      goto LAB_07b1a278;
    }
    auVar32 = func_0x03b38d18();
    puVar31 = PTR_DAT_08794310;
    *(undefined1 **)(puVar7 + -0x110) = &il2cpp_UnityEngine_Debug__LogWarningFormat;
    *(undefined8 *)(puVar7 + -0x100) = 0x8d6b000;
    *(undefined8 *)(puVar7 + -0xf8) = 0;
    *(undefined1 (*) [16])(puVar7 + -0xf0) = auVar33;
    if ((bRam0000000008d816dd & 1) == 0) {
      func_0x03b38a70(PTR_DAT_08794310);
      func_0x03b38a70(PTR_DAT_08799b20);
      bRam0000000008d816dd = 1;
    }
    if (*(int *)(*(long *)puVar31 + 0xe4) == 0) {
      func_0x03b38bec();
    }
    if (cRam0000000008d6bada == '\0') {
      func_0x03b38a70(PTR_DAT_08794310);
      cRam0000000008d6bada = '\x01';
    }
    lVar17 = *(long *)puVar31;
    if (*(int *)(lVar17 + 0xe4) == 0) {
      func_0x03b38bec();
      lVar17 = *(long *)puVar31;
    }
    plVar28 = *(long **)(*(long *)(lVar17 + 0xb8) + 8);
    if (plVar28 != (long *)0x0) {
      lVar17 = *plVar28;
      uVar27 = (ulong)*(ushort *)(lVar17 + 0x12e);
      if (uVar27 == 0) goto LAB_07b1a3a8;
      piVar26 = (int *)(*(long *)(lVar17 + 0xb0) + 8);
      goto LAB_07b1a390;
    }
    auVar33 = func_0x03b38d18();
    puVar31 = PTR_DAT_08794310;
    *(undefined1 **)(puVar7 + -0x140) = &il2cpp_UnityEngine_Debug__LogWarningFormat;
    *(undefined8 *)(puVar7 + -0x138) = 0x8d6b000;
    *(undefined8 *)(puVar7 + -0x130) = 0x8d6b000;
    *(undefined8 *)(puVar7 + -0x128) = 0;
    *(undefined1 (*) [16])(puVar7 + -0x120) = auVar32;
    uVar19 = uVar18;
    if ((bRam0000000008d816de & 1) == 0) {
      func_0x03b38a70(PTR_DAT_08794310);
      func_0x03b38a70(PTR_DAT_08799d60);
      bRam0000000008d816de = 1;
    }
    if (*(int *)(*(long *)puVar31 + 0xe4) == 0) {
      func_0x03b38bec();
    }
    if (cRam0000000008d6bada == '\0') {
      func_0x03b38a70(PTR_DAT_08794310);
      cRam0000000008d6bada = '\x01';
    }
    lVar17 = *(long *)puVar31;
    if (*(int *)(lVar17 + 0xe4) == 0) {
      func_0x03b38bec();
      lVar17 = *(long *)puVar31;
    }
    plVar28 = *(long **)(*(long *)(lVar17 + 0xb8) + 8);
    if (plVar28 != (long *)0x0) {
      lVar17 = *plVar28;
      uVar27 = (ulong)*(ushort *)(lVar17 + 0x12e);
      if (uVar27 == 0) goto LAB_07b1a4c4;
      piVar26 = (int *)(*(long *)(lVar17 + 0xb0) + 8);
      goto LAB_07b1a4ac;
    }
    uVar27 = func_0x03b38d18();
    *(undefined1 **)(puVar7 + -0x160) = &il2cpp_UnityEngine_Debug__Assert;
    *(long *)(puVar7 + -0x150) = auVar33._8_8_;
    *(undefined8 *)(puVar7 + -0x148) = uVar18;
    if ((bRam0000000008d816df & 1) == 0) {
      func_0x03b38a70(PTR_DAT_08794310);
      func_0x03b38a70(PTR_DAT_08799b20);
      func_0x03b38a70(PTR_DAT_0883c4d8);
      bRam0000000008d816df = 1;
    }
    puVar31 = PTR_DAT_08794310;
    if ((uVar27 & 1) != 0) {
      return;
    }
    if (*(int *)(*(long *)PTR_DAT_08794310 + 0xe4) == 0) {
      func_0x03b38bec();
    }
    if (cRam0000000008d6bada == '\0') {
      func_0x03b38a70(PTR_DAT_08794310);
      cRam0000000008d6bada = '\x01';
    }
    lVar17 = *(long *)puVar31;
    if (*(int *)(lVar17 + 0xe4) == 0) {
      func_0x03b38bec();
      lVar17 = *(long *)puVar31;
    }
    plVar28 = *(long **)(*(long *)(lVar17 + 0xb8) + 8);
    if (plVar28 != (long *)0x0) {
      lVar17 = *plVar28;
      uVar27 = (ulong)*(ushort *)(lVar17 + 0x12e);
      uVar18 = *(undefined8 *)PTR_DAT_0883c4d8;
      if (uVar27 == 0) goto LAB_07b1a5fc;
      piVar26 = (int *)(*(long *)(lVar17 + 0xb0) + 8);
      goto LAB_07b1a5e4;
    }
    auVar32 = func_0x03b38d18();
    *(undefined1 **)(puVar7 + -0x180) = &il2cpp_UnityEngine_Debug__Assert;
    *(long *)(puVar7 + -0x178) = auVar33._0_8_;
    *(undefined8 *)(puVar7 + -0x170) = 0x8d6b000;
    *(undefined8 *)(puVar7 + -0x168) = 0;
    if ((bRam0000000008d816e0 & 1) == 0) {
      func_0x03b38a70(PTR_DAT_08794310);
      func_0x03b38a70(PTR_DAT_08799b20);
      bRam0000000008d816e0 = 1;
    }
    puVar31 = PTR_DAT_08794310;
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
    lVar17 = *(long *)puVar31;
    if (*(int *)(lVar17 + 0xe4) == 0) {
      func_0x03b38bec();
      lVar17 = *(long *)puVar31;
    }
    plVar28 = *(long **)(*(long *)(lVar17 + 0xb8) + 8);
    if (plVar28 != (long *)0x0) {
      lVar17 = *plVar28;
      uVar27 = (ulong)*(ushort *)(lVar17 + 0x12e);
      if (uVar27 == 0) goto LAB_07b1a718;
      piVar26 = (int *)(*(long *)(lVar17 + 0xb0) + 8);
      goto LAB_07b1a700;
    }
    auVar33 = func_0x03b38d18();
    *(undefined1 **)(puVar7 + -0x1b0) = &il2cpp_UnityEngine_Debug__AssertFormat;
    *(undefined8 *)(puVar7 + -0x1a0) = 0;
    *(undefined8 *)(puVar7 + -0x198) = 0x8d6b000;
    *(undefined8 *)(puVar7 + -400) = 0;
    *(long *)(puVar7 + -0x188) = auVar32._8_8_;
    if ((bRam0000000008d816e1 & 1) == 0) {
      func_0x03b38a70(PTR_DAT_08794310);
      func_0x03b38a70(PTR_DAT_08799b20);
      bRam0000000008d816e1 = 1;
    }
    puVar31 = PTR_DAT_08794310;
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
    lVar17 = *(long *)puVar31;
    if (*(int *)(lVar17 + 0xe4) == 0) {
      func_0x03b38bec();
      lVar17 = *(long *)puVar31;
    }
    plVar28 = *(long **)(*(long *)(lVar17 + 0xb8) + 8);
    if (plVar28 != (long *)0x0) {
      lVar17 = *plVar28;
      uVar27 = (ulong)*(ushort *)(lVar17 + 0x12e);
      if (uVar27 == 0) goto LAB_07b1a840;
      piVar26 = (int *)(*(long *)(lVar17 + 0xb0) + 8);
      goto LAB_07b1a828;
    }
    uVar18 = func_0x03b38d18();
    puVar31 = PTR_DAT_08794310;
    *(undefined1 **)(puVar7 + -0x1d0) = &il2cpp_UnityEngine_Debug__LogAssertion;
    *(undefined8 *)(puVar7 + -0x1c8) = 0;
    *(long *)(puVar7 + -0x1c0) = auVar33._8_8_;
    *(undefined8 *)(puVar7 + -0x1b8) = uVar19;
    if ((bRam0000000008d816e2 & 1) == 0) {
      func_0x03b38a70(PTR_DAT_08794310);
      func_0x03b38a70(PTR_DAT_08799b20);
      bRam0000000008d816e2 = 1;
    }
    if (*(int *)(*(long *)puVar31 + 0xe4) == 0) {
      func_0x03b38bec();
    }
    if (cRam0000000008d6bada == '\0') {
      func_0x03b38a70(PTR_DAT_08794310);
      cRam0000000008d6bada = '\x01';
    }
    lVar17 = *(long *)puVar31;
    if (*(int *)(lVar17 + 0xe4) == 0) {
      func_0x03b38bec();
      lVar17 = *(long *)puVar31;
    }
    plVar28 = *(long **)(*(long *)(lVar17 + 0xb8) + 8);
    if (plVar28 != (long *)0x0) {
      lVar17 = *plVar28;
      uVar27 = (ulong)*(ushort *)(lVar17 + 0x12e);
      if (uVar27 == 0) goto LAB_07b1a950;
      piVar26 = (int *)(*(long *)(lVar17 + 0xb0) + 8);
      goto LAB_07b1a938;
    }
    auVar32 = func_0x03b38d18();
    puVar31 = PTR_DAT_08794310;
    *(undefined1 **)(puVar7 + -0x200) = &il2cpp_UnityEngine_Debug__LogAssertionFormat;
    *(undefined8 *)(puVar7 + -0x1f0) = 0x8d6b000;
    *(undefined8 *)(puVar7 + -0x1e8) = 0x8d6b000;
    *(undefined8 *)(puVar7 + -0x1e0) = 0;
    *(undefined8 *)(puVar7 + -0x1d8) = uVar18;
    if ((bRam0000000008d816e3 & 1) == 0) {
      func_0x03b38a70(PTR_DAT_08794310);
      func_0x03b38a70(PTR_DAT_08799b20);
      bRam0000000008d816e3 = 1;
    }
    if (*(int *)(*(long *)puVar31 + 0xe4) == 0) {
      func_0x03b38bec();
    }
    if (cRam0000000008d6bada == '\0') {
      func_0x03b38a70(PTR_DAT_08794310);
      cRam0000000008d6bada = '\x01';
    }
    lVar17 = *(long *)puVar31;
    if (*(int *)(lVar17 + 0xe4) == 0) {
      func_0x03b38bec();
      lVar17 = *(long *)puVar31;
    }
    plVar28 = *(long **)(*(long *)(lVar17 + 0xb8) + 8);
    if (plVar28 == (long *)0x0) {
      func_0x03b38d18();
      *(undefined1 **)(puVar7 + -0x210) = &il2cpp_UnityEngine_Debug__get_isDebugBuild;
      *(long *)(puVar7 + -0x208) = auVar32._8_8_;
      if (pcRam0000000008d816e8 == (code *)0x0) {
        pcRam0000000008d816e8 = (code *)func_0x03b38a34(&UNK_0196d288);
      }
                    /* WARNING: Could not recover jumptable at 0x07b1aacc. Too many branches */
                    /* WARNING: Treating indirect jump as call */
      (*pcRam0000000008d816e8)();
      return;
    }
    lVar17 = *plVar28;
    uVar27 = (ulong)*(ushort *)(lVar17 + 0x12e);
    if (uVar27 == 0) goto LAB_07b1aa60;
    piVar26 = (int *)(*(long *)(lVar17 + 0xb0) + 8);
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
  puVar31 = PTR_DAT_087a14a0;
  if (**(long **)(lVar17 + 0xb8) != 0) {
    plVar29 = *(long **)(**(long **)(lVar17 + 0xb8) + 0x10);
    plVar28 = (long *)0x0;
    if (plVar29 != (long *)0x0) {
      lVar17 = *plVar29;
      uVar25 = (ulong)*(ushort *)(lVar17 + 0x12e);
      if (uVar25 != 0) {
        piVar26 = (int *)(*(long *)(lVar17 + 0xb0) + 8);
        do {
          if (*(long *)(piVar26 + -2) == *(long *)PTR_DAT_087a14a0) {
            puVar12 = (undefined8 *)(lVar17 + (long)(*piVar26 + 4) * 0x10 + 0x138);
            goto LAB_03ecbdc8;
          }
          uVar25 = uVar25 - 1;
          piVar26 = piVar26 + 4;
        } while (uVar25 != 0);
      }
      uVar21 = 4;
      puVar12 = (undefined8 *)func_0x03b70e70(plVar29);
LAB_03ecbdc8:
      uVar8 = (*(code *)*puVar12)(plVar29,puVar12[1]);
      plVar28 = (long *)(ulong)uVar8;
      if (cRam0000000008d6d55e == '\0') {
        func_0x03b38a70(PTR_DAT_087a6ec0);
        cRam0000000008d6d55e = '\x01';
      }
      lVar17 = *(long *)puVar2;
      if (*(int *)(lVar17 + 0xe4) == 0) {
        func_0x03b38bec();
        lVar17 = *(long *)puVar2;
      }
      unaff_x27 = puVar31;
      if (**(long **)(lVar17 + 0xb8) != 0) {
        plVar29 = *(long **)(**(long **)(lVar17 + 0xb8) + 0x80);
        puVar30 = (undefined *)0x0;
        if (plVar29 != (long *)0x0) {
          lVar17 = *plVar29;
          uVar21 = (ulong)*(ushort *)(lVar17 + 0x12e);
          if (uVar21 != 0) {
            piVar26 = (int *)(*(long *)(lVar17 + 0xb0) + 8);
            do {
              if (*(long *)(piVar26 + -2) == *(long *)PTR_DAT_087a7020) {
                puVar12 = (undefined8 *)(lVar17 + (long)*piVar26 * 0x10 + 0x138);
                goto LAB_03ecbe70;
              }
              uVar21 = uVar21 - 1;
              piVar26 = piVar26 + 4;
            } while (uVar21 != 0);
          }
          puVar12 = (undefined8 *)func_0x03b70e70(plVar29,*(long *)PTR_DAT_087a7020,0);
LAB_03ecbe70:
          uVar21 = puVar12[1];
          uVar9 = (*(code *)*puVar12)(plVar29,uVar19);
          puVar30 = (undefined *)(ulong)uVar9;
          if (cRam0000000008d6d55e == '\0') {
            func_0x03b38a70(PTR_DAT_087a6ec0);
            cRam0000000008d6d55e = '\x01';
          }
          lVar17 = *(long *)puVar2;
          if (*(int *)(lVar17 + 0xe4) == 0) {
            func_0x03b38bec();
            lVar17 = *(long *)puVar2;
          }
          puVar1 = PTR_DAT_087a7000;
          if (**(long **)(lVar17 + 0xb8) != 0) {
            plVar14 = (long *)il2cpp_Analytics__get_EventsWhitelist();
            uVar18 = func_0x03d8829c(uVar19,0);
            uVar21 = *(ulong *)puVar1;
            uVar25 = func_0x04a30fe4(plVar14,uVar18);
            unaff_x28 = puVar1;
            if ((uVar25 & 1) == 0) {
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
                 (plVar14 = *(long **)(**(long **)(lVar17 + 0xb8) + 200), plVar14 == (long *)0x0))
              goto LAB_03ecc454;
              lVar17 = *plVar14;
              uVar25 = (ulong)*(ushort *)(lVar17 + 0x12e);
              if (uVar25 != 0) {
                piVar26 = (int *)(*(long *)(lVar17 + 0xb0) + 8);
                do {
                  if (*(long *)(piVar26 + -2) == *(long *)PTR_DAT_087a7010) {
                    puVar12 = (undefined8 *)(lVar17 + (long)(*piVar26 + 2) * 0x10 + 0x138);
                    goto LAB_03ecbfa4;
                  }
                  uVar25 = uVar25 - 1;
                  piVar26 = piVar26 + 4;
                } while (uVar25 != 0);
              }
              uVar21 = 2;
              puVar12 = (undefined8 *)func_0x03b70e70(plVar14);
LAB_03ecbfa4:
              uVar10 = (*(code *)*puVar12)(plVar14,puVar12[1]);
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
            if (puVar15 == (undefined *)0x0) {
              puVar15 = (undefined *)func_0x03b38d08(*(undefined8 *)PTR_DAT_087949e8);
              func_0x066f6910(puVar15,*(undefined8 *)PTR_DAT_087949e0);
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
               (plVar28 = *(long **)(**(long **)(lVar17 + 0xb8) + 0x88), plVar28 != (long *)0x0)) {
              lVar17 = *plVar28;
              uVar25 = (ulong)*(ushort *)(lVar17 + 0x12e);
              if (uVar25 != 0) {
                piVar26 = (int *)(*(long *)(lVar17 + 0xb0) + 8);
                do {
                  if (*(long *)(piVar26 + -2) == *(long *)PTR_DAT_087a7028) {
                    puVar12 = (undefined8 *)(lVar17 + (long)*piVar26 * 0x10 + 0x138);
                    goto LAB_03ecc094;
                  }
                  uVar25 = uVar25 - 1;
                  piVar26 = piVar26 + 4;
                } while (uVar25 != 0);
              }
              uVar21 = 0;
              puVar12 = (undefined8 *)func_0x03b70e70(plVar28);
LAB_03ecc094:
              uVar18 = (*(code *)*puVar12)(plVar28,puVar12[1]);
              uVar11 = func_0x03d97850(uVar18,0);
              *(undefined4 *)(puVar7 + -0x54) = uVar11;
              uVar25 = func_0x03b38bf4(*(undefined8 *)(PTR_DAT_08794570 + 0x48),puVar7 + -0x54);
              puVar1 = PTR_DAT_08799a00;
              if (puVar15 != (undefined *)0x0) {
                uVar27 = *(ulong *)PTR_DAT_08799a00;
                func_0x066f7694(puVar15,*(undefined8 *)PTR_DAT_087a7068);
                uVar21 = uVar25;
                if (cRam0000000008d6d55e == '\0') {
                  func_0x03b38a70(PTR_DAT_087a6ec0);
                  cRam0000000008d6d55e = '\x01';
                  uVar21 = uVar25;
                }
                lVar17 = *(long *)puVar2;
                if (*(int *)(lVar17 + 0xe4) == 0) {
                  func_0x03b38bec();
                  lVar17 = *(long *)puVar2;
                }
                puVar30 = puVar1;
                if ((**(long **)(lVar17 + 0xb8) != 0) &&
                   (plVar28 = *(long **)(**(long **)(lVar17 + 0xb8) + 0x90), plVar28 != (long *)0x0)
                   ) {
                  lVar17 = *plVar28;
                  uVar27 = (ulong)*(ushort *)(lVar17 + 0x12e);
                  if (uVar27 != 0) {
                    piVar26 = (int *)(*(long *)(lVar17 + 0xb0) + 8);
                    do {
                      if (*(long *)(piVar26 + -2) == *(long *)PTR_DAT_087a7018) {
                        puVar12 = (undefined8 *)(lVar17 + (long)(*piVar26 + 2) * 0x10 + 0x138);
                        goto LAB_03ecc188;
                      }
                      uVar27 = uVar27 - 1;
                      piVar26 = piVar26 + 4;
                    } while (uVar27 != 0);
                  }
                  puVar12 = (undefined8 *)func_0x03b70e70(plVar28,*(long *)PTR_DAT_087a7018,2);
LAB_03ecc188:
                  uVar21 = (*(code *)*puVar12)(plVar28,puVar12[1]);
                  uVar27 = *(ulong *)puVar1;
                  func_0x066f7694(puVar15,*(undefined8 *)PTR_DAT_087a7060);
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
                    plVar29 = *(long **)(**(long **)(lVar17 + 0xb8) + 0x98);
                    plVar28 = (long *)0x0;
                    if (plVar29 != (long *)0x0) {
                      lVar17 = *plVar29;
                      uVar25 = (ulong)*(ushort *)(lVar17 + 0x12e);
                      if (uVar25 != 0) {
                        piVar26 = (int *)(*(long *)(lVar17 + 0xb0) + 8);
                        do {
                          if (*(long *)(piVar26 + -2) == *(long *)PTR_DAT_087a7008) {
                            puVar12 = (undefined8 *)(lVar17 + (long)(*piVar26 + 1) * 0x10 + 0x138);
                            goto LAB_03ecc24c;
                          }
                          uVar25 = uVar25 - 1;
                          piVar26 = piVar26 + 4;
                        } while (uVar25 != 0);
                      }
                      uVar21 = 1;
                      puVar12 = (undefined8 *)func_0x03b70e70(plVar29);
LAB_03ecc24c:
                      uVar25 = (*(code *)*puVar12)(plVar29,puVar12[1]);
                      uVar16 = func_0x07ffa468(uVar25,0);
                      if ((uVar16 & 1) == 0) {
                        uVar27 = *(ulong *)puVar1;
                        func_0x066f7694(puVar15,*(undefined8 *)PTR_DAT_087a7038);
                        uVar21 = uVar25;
                      }
                      plVar28 = (long *)func_0x03b38d08(*(undefined8 *)PTR_DAT_087949e8);
                      func_0x066f6910(plVar28,*(undefined8 *)PTR_DAT_087949e0);
                      puVar1 = PTR_DAT_08794a00;
                      if (plVar28 != (long *)0x0) {
                        func_0x066f76a8(plVar28,*(undefined8 *)PTR_DAT_087a7070,uVar19,
                                        *(undefined8 *)PTR_DAT_08794a00);
                        if (*(int *)(*(long *)puVar2 + 0xe4) == 0) {
                          func_0x03b38bec();
                        }
                        uVar18 = il2cpp_Analytics__CreateAdjustProductEventData(puVar15);
                        uVar21 = func_0x077a2174(uVar18,0);
                        uVar27 = *(ulong *)puVar1;
                        func_0x066f76a8(plVar28,*(undefined8 *)PTR_DAT_087a7030);
                        if (cRam0000000008d6d55e == '\0') {
                          func_0x03b38a70(PTR_DAT_087a6ec0);
                          cRam0000000008d6d55e = '\x01';
                        }
                        lVar17 = *(long *)puVar2;
                        if (*(int *)(lVar17 + 0xe4) == 0) {
                          func_0x03b38bec();
                          lVar17 = *(long *)puVar2;
                        }
                        puVar30 = puVar1;
                        if (**(long **)(lVar17 + 0xb8) != 0) {
                          plVar29 = *(long **)(**(long **)(lVar17 + 0xb8) + 0x10);
                          puVar15 = (undefined *)0x0;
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
  puVar1 = PTR_DAT_087949e0;
  plVar29 = auVar32._0_8_;
  *(undefined8 *)(puVar7 + -0xc0) = unaff_x29;
  *(code **)(puVar7 + -0xb8) = il2cpp_Analytics__InAppPurchaseContentApplied;
  *(undefined **)(puVar7 + -0xb0) = unaff_x28;
  *(undefined **)(puVar7 + -0xa8) = unaff_x27;
  *(undefined8 *)(puVar7 + -0xa0) = 0x8d6d000;
  *(undefined **)(puVar7 + -0x98) = puVar2;
  *(long **)(puVar7 + -0x90) = plVar14;
  *(undefined **)(puVar7 + -0x88) = puVar30;
  *(long **)(puVar7 + -0x80) = plVar28;
  *(undefined **)(puVar7 + -0x78) = puVar15;
  *(ulong *)(puVar7 + -0x70) = uVar23;
  *(undefined8 *)(puVar7 + -0x68) = uVar19;
  puVar31 = (undefined *)0x8d6d000;
  uVar25 = uVar27;
  param_5 = uVar24;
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
  func_0x066f6910(puVar30,*(undefined8 *)puVar1);
  if ((plVar29 == (long *)0x0) ||
     (uVar18 = (**(code **)(*plVar29 + 0x168))(plVar29,*(undefined8 *)(*plVar29 + 0x170)),
     puVar5 = PTR_DAT_087a7078, puVar4 = PTR_DAT_087a6fe8, puVar3 = PTR_DAT_087a6fd8,
     puVar1 = PTR_DAT_087a6f90, puVar2 = PTR_DAT_087a6ec0, puVar15 = PTR_DAT_08794a00,
     puVar30 == (undefined *)0x0)) {
    func_0x03b38d18();
    puVar15 = PTR_DAT_087a6ec0;
    puVar6 = (undefined8 *)(puVar7 + -0xe0);
    *(code **)(puVar7 + -0xe0) = il2cpp_Analytics__InAppPurchaseRestored;
    *(ulong *)(puVar7 + -0xd0) = uVar27;
    *(ulong *)(puVar7 + -200) = uVar24 & 0xffffffff;
    if ((bRam0000000008d6d44b & 1) == 0) {
      func_0x03b38a70(PTR_DAT_087a6ec0);
      func_0x03b38a70(PTR_DAT_087a7080);
      bRam0000000008d6d44b = 1;
    }
    puVar2 = PTR_DAT_087a7080;
    if (*(int *)(*(long *)puVar15 + 0xe4) == 0) {
      func_0x03b38bec();
    }
    uVar19 = *(undefined8 *)puVar2;
    uVar18 = *(undefined8 *)(puVar7 + -0xd0);
    uVar27 = *(ulong *)(puVar7 + -200);
    puVar15 = (undefined *)0x0;
    uVar23 = 0;
    puVar7 = puVar7 + -0xc0;
    pcStack_180 = (code *)*puVar6;
  }
  else {
    func_0x066f76a8(puVar30,*(undefined8 *)PTR_DAT_087a6f88,uVar18,*(undefined8 *)PTR_DAT_08794a00);
    func_0x066f76a8(puVar30,*(undefined8 *)puVar4,auVar32._8_8_,*(undefined8 *)puVar15);
    func_0x066f76a8(puVar30,*(undefined8 *)puVar1,uVar21,*(undefined8 *)puVar15);
    uVar25 = *(ulong *)puVar15;
    func_0x066f76a8(puVar30,*(undefined8 *)puVar3,uVar27);
    if (*(int *)(*(long *)puVar2 + 0xe4) == 0) {
      func_0x03b38bec();
    }
    uVar19 = *(undefined8 *)puVar5;
    uVar23 = (ulong)((uint)uVar24 & 1);
    uVar18 = *(undefined8 *)(puVar7 + -0x70);
    uVar27 = *(ulong *)(puVar7 + -0x68);
    uVar21 = *(ulong *)(puVar7 + -0x78);
    auVar32._8_8_ = *(undefined8 *)(puVar7 + -0x80);
    auVar32._0_8_ = *(undefined8 *)(puVar7 + -0x90);
    puVar12 = (undefined8 *)(puVar7 + -0x88);
    unaff_x26 = *(undefined **)(puVar7 + -0xa0);
    puVar31 = *(undefined **)(puVar7 + -0x98);
    unaff_x28 = *(undefined **)(puVar7 + -0xb0);
    unaff_x27 = *(undefined **)(puVar7 + -0xa8);
    unaff_x29 = *(undefined8 *)(puVar7 + -0xc0);
    pcStack_180 = *(code **)(puVar7 + -0xb8);
    puVar7 = puVar7 + -0x60;
    puVar15 = puVar30;
    puVar30 = (undefined *)*puVar12;
  }
  goto code_r0x03ecbb44;
  while( true ) {
    uVar27 = uVar27 - 1;
    piVar26 = piVar26 + 4;
    if (uVar27 == 0) break;
LAB_07b19e1c:
    if (*(long *)(piVar26 + -2) == *(long *)PTR_DAT_08799b20) {
      puVar12 = (undefined8 *)(lVar17 + (long)(*piVar26 + 7) * 0x10 + 0x138);
      goto LAB_07b19e54;
    }
  }
LAB_07b19e34:
  puVar12 = (undefined8 *)func_0x03b70e70(plVar28,*(long *)PTR_DAT_08799b20,7);
LAB_07b19e54:
                    /* WARNING: Could not recover jumptable at 0x07b19e6c. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)*puVar12)(plVar28,0,uVar13,puVar12[1]);
  return;
  while( true ) {
    uVar27 = uVar27 - 1;
    piVar26 = piVar26 + 4;
    if (uVar27 == 0) break;
LAB_07b19f2c:
    if (*(long *)(piVar26 + -2) == *(long *)PTR_DAT_08799b20) {
      puVar12 = (undefined8 *)(lVar17 + (long)(*piVar26 + 8) * 0x10 + 0x138);
      goto LAB_07b19f64;
    }
  }
LAB_07b19f44:
  puVar12 = (undefined8 *)func_0x03b70e70(plVar28,*(long *)PTR_DAT_08799b20,8);
LAB_07b19f64:
                    /* WARNING: Could not recover jumptable at 0x07b19f84. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)*puVar12)(plVar28,0,auVar32._0_8_,auVar32._8_8_,puVar12[1]);
  return;
  while( true ) {
    uVar27 = uVar27 - 1;
    piVar26 = piVar26 + 4;
    if (uVar27 == 0) break;
LAB_07b1a044:
    if (*(long *)(piVar26 + -2) == *(long *)PTR_DAT_08799b20) {
      puVar12 = (undefined8 *)(lVar17 + (long)(*piVar26 + 0xe) * 0x10 + 0x138);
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
    uVar27 = uVar27 - 1;
    piVar26 = piVar26 + 4;
    if (uVar27 == 0) break;
LAB_07b1a160:
    if (*(long *)(piVar26 + -2) == *(long *)PTR_DAT_08799d60) {
      puVar12 = (undefined8 *)(lVar17 + (long)*piVar26 * 0x10 + 0x138);
      goto LAB_07b1a194;
    }
  }
LAB_07b1a178:
  puVar12 = (undefined8 *)func_0x03b70e70(plVar28,*(long *)PTR_DAT_08799d60,0);
LAB_07b1a194:
                    /* WARNING: Could not recover jumptable at 0x07b1a1b8. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)*puVar12)(plVar28,0,auVar32._0_8_,auVar32._8_8_,uVar22,puVar12[1]);
  return;
  while( true ) {
    uVar27 = uVar27 - 1;
    piVar26 = piVar26 + 4;
    if (uVar27 == 0) break;
LAB_07b1a278:
    if (*(long *)(piVar26 + -2) == *(long *)PTR_DAT_08799b20) {
      puVar12 = (undefined8 *)(lVar17 + (long)(*piVar26 + 8) * 0x10 + 0x138);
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
    uVar27 = uVar27 - 1;
    piVar26 = piVar26 + 4;
    if (uVar27 == 0) break;
LAB_07b1a390:
    if (*(long *)(piVar26 + -2) == *(long *)PTR_DAT_08799b20) {
      puVar12 = (undefined8 *)(lVar17 + (long)(*piVar26 + 0xe) * 0x10 + 0x138);
      goto LAB_07b1a3c8;
    }
  }
LAB_07b1a3a8:
  puVar12 = (undefined8 *)func_0x03b70e70(plVar28,*(long *)PTR_DAT_08799b20,0xe);
LAB_07b1a3c8:
                    /* WARNING: Could not recover jumptable at 0x07b1a3e8. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)*puVar12)(plVar28,2,auVar32._0_8_,auVar32._8_8_,puVar12[1]);
  return;
  while( true ) {
    uVar27 = uVar27 - 1;
    piVar26 = piVar26 + 4;
    if (uVar27 == 0) break;
LAB_07b1a4ac:
    if (*(long *)(piVar26 + -2) == *(long *)PTR_DAT_08799d60) {
      puVar12 = (undefined8 *)(lVar17 + (long)*piVar26 * 0x10 + 0x138);
      goto LAB_07b1a4e0;
    }
  }
LAB_07b1a4c4:
  puVar12 = (undefined8 *)func_0x03b70e70(plVar28,*(long *)PTR_DAT_08799d60,0);
LAB_07b1a4e0:
                    /* WARNING: Could not recover jumptable at 0x07b1a504. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)*puVar12)(plVar28,2,auVar33._0_8_,auVar33._8_8_,uVar18,puVar12[1]);
  return;
  while( true ) {
    uVar27 = uVar27 - 1;
    piVar26 = piVar26 + 4;
    if (uVar27 == 0) break;
LAB_07b1a5e4:
    if (*(long *)(piVar26 + -2) == *(long *)PTR_DAT_08799b20) {
      puVar12 = (undefined8 *)(lVar17 + (long)(*piVar26 + 7) * 0x10 + 0x138);
      goto LAB_07b1a61c;
    }
  }
LAB_07b1a5fc:
  puVar12 = (undefined8 *)func_0x03b70e70(plVar28,*(long *)PTR_DAT_08799b20,7);
LAB_07b1a61c:
                    /* WARNING: Could not recover jumptable at 0x07b1a634. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)*puVar12)(plVar28,1,uVar18,puVar12[1]);
  return;
  while( true ) {
    uVar27 = uVar27 - 1;
    piVar26 = piVar26 + 4;
    if (uVar27 == 0) break;
LAB_07b1a700:
    if (*(long *)(piVar26 + -2) == *(long *)PTR_DAT_08799b20) {
      puVar12 = (undefined8 *)(lVar17 + (long)(*piVar26 + 7) * 0x10 + 0x138);
      goto LAB_07b1a738;
    }
  }
LAB_07b1a718:
  puVar12 = (undefined8 *)func_0x03b70e70(plVar28,*(long *)PTR_DAT_08799b20,7);
LAB_07b1a738:
                    /* WARNING: Could not recover jumptable at 0x07b1a750. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)*puVar12)(plVar28,1,auVar32._8_8_,puVar12[1]);
  return;
  while( true ) {
    uVar27 = uVar27 - 1;
    piVar26 = piVar26 + 4;
    if (uVar27 == 0) break;
LAB_07b1a828:
    if (*(long *)(piVar26 + -2) == *(long *)PTR_DAT_08799b20) {
      puVar12 = (undefined8 *)(lVar17 + (long)(*piVar26 + 0xe) * 0x10 + 0x138);
      goto LAB_07b1a860;
    }
  }
LAB_07b1a840:
  puVar12 = (undefined8 *)func_0x03b70e70(plVar28,*(long *)PTR_DAT_08799b20,0xe);
LAB_07b1a860:
                    /* WARNING: Could not recover jumptable at 0x07b1a880. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)*puVar12)(plVar28,1,auVar33._8_8_,uVar19,puVar12[1]);
  return;
  while( true ) {
    uVar27 = uVar27 - 1;
    piVar26 = piVar26 + 4;
    if (uVar27 == 0) break;
LAB_07b1a938:
    if (*(long *)(piVar26 + -2) == *(long *)PTR_DAT_08799b20) {
      puVar12 = (undefined8 *)(lVar17 + (long)(*piVar26 + 7) * 0x10 + 0x138);
      goto LAB_07b1a970;
    }
  }
LAB_07b1a950:
  puVar12 = (undefined8 *)func_0x03b70e70(plVar28,*(long *)PTR_DAT_08799b20,7);
LAB_07b1a970:
                    /* WARNING: Could not recover jumptable at 0x07b1a988. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)*puVar12)(plVar28,1,uVar18,puVar12[1]);
  return;
  while( true ) {
    uVar27 = uVar27 - 1;
    piVar26 = piVar26 + 4;
    if (uVar27 == 0) break;
LAB_07b1aa48:
    if (*(long *)(piVar26 + -2) == *(long *)PTR_DAT_08799b20) {
      puVar12 = (undefined8 *)(lVar17 + (long)(*piVar26 + 0xe) * 0x10 + 0x138);
      goto LAB_07b1aa80;
    }
  }
LAB_07b1aa60:
  puVar12 = (undefined8 *)func_0x03b70e70(plVar28,*(long *)PTR_DAT_08799b20,0xe);
LAB_07b1aa80:
                    /* WARNING: Could not recover jumptable at 0x07b1aaa0. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)*puVar12)(plVar28,1,auVar32._0_8_,auVar32._8_8_,puVar12[1]);
  return;
code_r0x03ecc350:
  lVar17 = *plVar29;
  uVar27 = (ulong)*(ushort *)(lVar17 + 0x12e);
  if (uVar27 != 0) {
    piVar26 = (int *)(*(long *)(lVar17 + 0xb0) + 8);
    do {
      if (*(long *)(piVar26 + -2) == *(long *)puVar31) {
        puVar12 = (undefined8 *)(lVar17 + (long)(*piVar26 + 8) * 0x10 + 0x138);
        goto LAB_03ecc3a0;
      }
      uVar27 = uVar27 - 1;
      piVar26 = piVar26 + 4;
    } while (uVar27 != 0);
  }
  puVar12 = (undefined8 *)func_0x03b70e70(plVar29,*(long *)puVar31,8);
LAB_03ecc3a0:
  uVar27 = (*(code *)*puVar12)(plVar29,puVar12[1]);
  if ((uVar27 & 1) != 0) {
    lVar17 = *(long *)puVar2;
    if (*(int *)(lVar17 + 0xe4) == 0) {
      func_0x03b38bec();
      lVar17 = *(long *)puVar2;
    }
    func_0x066f76a8(plVar28,*(undefined8 *)PTR_DAT_087a7058,
                    *(undefined8 *)(*(long *)(lVar17 + 0xb8) + 8),*(undefined8 *)puVar1);
  }
  if ((int)uVar23 == 0) {
    if (*(int *)(*(long *)PTR_DAT_087a6ff8 + 0xe4) == 0) {
      func_0x03b38bec();
    }
    func_0x045176a0(plVar28,0);
  }
  if (*(int *)(*(long *)puVar2 + 0xe4) == 0) {
    func_0x03b38bec();
  }
  il2cpp_Analytics__AdjustDebugEvent(*(undefined8 *)PTR_DAT_087a7040,uVar19,uVar23,plVar28);
  return;
}


