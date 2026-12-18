// Analytics::SnowmanPartWasKicked
// ELF VA: 0x3dd66d0  (Ghidra address 0x3ed66d0, image base 0x100000)
// exported by scripts/ghidra/ExportGameplayDecomp.java (Ghidra headless)

void il2cpp_Analytics__SnowmanPartWasKicked
               (uint param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4,ulong param_5)

{
  undefined *puVar1;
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
  undefined4 uVar12;
  undefined8 *puVar13;
  undefined8 uVar14;
  ulong uVar15;
  long lVar16;
  undefined8 uVar17;
  undefined *puVar18;
  undefined4 extraout_w1;
  undefined8 uVar19;
  undefined8 extraout_x1;
  undefined8 extraout_x1_00;
  undefined8 uVar20;
  ulong uVar21;
  undefined8 uVar22;
  ulong uVar23;
  ulong uVar24;
  int *piVar25;
  ulong uVar26;
  long *plVar27;
  long *plVar28;
  undefined *puVar29;
  undefined *puVar30;
  long *unaff_x24;
  undefined8 unaff_x25;
  undefined *unaff_x26;
  undefined *unaff_x27;
  undefined *unaff_x28;
  undefined8 unaff_x29;
  undefined1 auVar31 [16];
  undefined1 auVar32 [16];
  code *pcStack_160;
  code *pcStack_140;
  undefined1 auStack_100 [8];
  undefined4 uStack_f8;
  undefined4 uStack_f4;
  code *pcStack_f0;
  undefined4 uStack_a8;
  undefined4 uStack_a4;
  code *pcStack_a0;
  undefined4 uStack_54;
  undefined *puStack_50;
  undefined8 uStack_48;
  long lStack_40;
  ulong uStack_38;
  uint uStack_24;
  
  puVar2 = PTR_DAT_087949e8;
  puVar1 = PTR_DAT_087949e0;
  if ((bRam0000000008d6d499 & 1) == 0) {
    func_0x03b38a70(PTR_DAT_087a6ec0);
    func_0x03b38a70(PTR_DAT_08794a00);
    func_0x03b38a70(PTR_DAT_087949e0);
    func_0x03b38a70(PTR_DAT_087949e8);
    func_0x03b38a70(PTR_DAT_087a7798);
    func_0x03b38a70(PTR_DAT_087a72a0);
    bRam0000000008d6d499 = 1;
  }
  lVar16 = func_0x03b38d08(*(undefined8 *)puVar2);
  func_0x066f6910(lVar16,*(undefined8 *)puVar1);
  uStack_24 = param_1;
  uVar17 = func_0x03b38bf4(*(undefined8 *)(PTR_DAT_08794570 + 0x48),&uStack_24);
  puVar29 = PTR_DAT_087a7798;
  puVar1 = PTR_DAT_087a6ec0;
  if (lVar16 != 0) {
    func_0x066f76a8(lVar16,*(undefined8 *)PTR_DAT_087a72a0,uVar17,*(undefined8 *)PTR_DAT_08794a00);
    if (*(int *)(*(long *)puVar1 + 0xe4) == 0) {
      func_0x03b38bec();
    }
    il2cpp_Analytics__AdjustProductEvent(*(undefined8 *)puVar29,lVar16,0);
    return;
  }
  uVar12 = func_0x03b38d18();
  puVar29 = PTR_DAT_087949e8;
  puVar1 = PTR_DAT_087949e0;
  puStack_50 = puVar2;
  uStack_48 = 0x8d6d000;
  lStack_40 = lVar16;
  uStack_38 = (ulong)param_1;
  if ((bRam0000000008d6d49a & 1) == 0) {
    func_0x03b38a70(PTR_DAT_087a6ec0);
    func_0x03b38a70(PTR_DAT_08794a00);
    func_0x03b38a70(PTR_DAT_087949e0);
    func_0x03b38a70(PTR_DAT_087949e8);
    func_0x03b38a70(PTR_DAT_087a77a0);
    func_0x03b38a70(PTR_DAT_087a77a8);
    bRam0000000008d6d49a = 1;
  }
  lVar16 = func_0x03b38d08(*(undefined8 *)puVar29);
  func_0x066f6910(lVar16,*(undefined8 *)puVar1);
  uStack_54 = uVar12;
  uVar17 = func_0x03b38bf4(*(undefined8 *)(PTR_DAT_08794570 + 0x48),&uStack_54);
  puVar2 = PTR_DAT_087a77a0;
  puVar1 = PTR_DAT_087a6ec0;
  if (lVar16 != 0) {
    func_0x066f76a8(lVar16,*(undefined8 *)PTR_DAT_087a77a8,uVar17,*(undefined8 *)PTR_DAT_08794a00);
    if (*(int *)(*(long *)puVar1 + 0xe4) == 0) {
      func_0x03b38bec();
    }
    il2cpp_Analytics__AdjustProductEvent(*(undefined8 *)puVar2,lVar16,0);
    return;
  }
  uVar12 = func_0x03b38d18();
  puVar2 = PTR_DAT_087949e8;
  puVar1 = PTR_DAT_087949e0;
  pcStack_a0 = il2cpp_Analytics__WheelRewardCollected;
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
  lVar16 = func_0x03b38d08(*(undefined8 *)puVar2);
  func_0x066f6910(lVar16,*(undefined8 *)puVar1);
  puVar1 = PTR_DAT_08794570;
  uStack_a4 = uVar12;
  uVar17 = func_0x03b38bf4(*(undefined8 *)(PTR_DAT_08794570 + 0x48),&uStack_a4);
  puVar30 = PTR_DAT_087a77b0;
  puVar3 = PTR_DAT_087a6ec0;
  puVar29 = PTR_DAT_087a1c60;
  puVar2 = PTR_DAT_08794a00;
  if (lVar16 != 0) {
    func_0x066f76a8(lVar16,*(undefined8 *)PTR_DAT_087a77a8,uVar17,*(undefined8 *)PTR_DAT_08794a00);
    uStack_a8 = extraout_w1;
    uVar17 = func_0x03b38bf4(*(undefined8 *)(puVar1 + 0x48),&uStack_a8);
    func_0x066f76a8(lVar16,*(undefined8 *)puVar29,uVar17,*(undefined8 *)puVar2);
    if (*(int *)(*(long *)puVar3 + 0xe4) == 0) {
      func_0x03b38bec();
    }
    il2cpp_Analytics__AdjustProductEvent(*(undefined8 *)puVar30,lVar16,0);
    return;
  }
  auVar31 = func_0x03b38d18();
  puVar2 = PTR_DAT_087949e8;
  puVar1 = PTR_DAT_087949e0;
  pcStack_f0 = il2cpp_Analytics__WheelLeft;
  uVar26 = auVar31._0_8_ & 0xffffffff;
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
  lVar16 = func_0x03b38d08(*(undefined8 *)puVar2);
  func_0x066f6910(lVar16,*(undefined8 *)puVar1);
  puVar1 = PTR_DAT_08794570;
  uStack_f4 = auVar31._0_4_;
  uVar17 = func_0x03b38bf4(*(undefined8 *)(PTR_DAT_08794570 + 0x48),&uStack_f4);
  puVar18 = PTR_DAT_087a77b8;
  puVar30 = PTR_DAT_087a6ec0;
  puVar3 = PTR_DAT_087a1c60;
  puVar29 = PTR_DAT_08794a00;
  if (lVar16 != 0) {
    func_0x066f76a8(lVar16,*(undefined8 *)PTR_DAT_087a77a8,uVar17,*(undefined8 *)PTR_DAT_08794a00);
    uStack_f8 = auVar31._8_4_;
    uVar17 = func_0x03b38bf4(*(undefined8 *)(puVar1 + 0x48),&uStack_f8);
    func_0x066f76a8(lVar16,*(undefined8 *)puVar3,uVar17,*(undefined8 *)puVar29);
    if (*(int *)(*(long *)puVar30 + 0xe4) == 0) {
      func_0x03b38bec();
    }
    il2cpp_Analytics__AdjustProductEvent(*(undefined8 *)puVar18,lVar16,0);
    return;
  }
  auVar32 = func_0x03b38d18();
  puVar30 = PTR_DAT_087949e8;
  puVar3 = PTR_DAT_087949e0;
  pcStack_140 = il2cpp_Analytics__PromoActivated;
  puVar29 = (undefined *)0x8d6d000;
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
  puVar18 = (undefined *)func_0x03b38d08(*(undefined8 *)puVar30);
  func_0x066f6910(puVar18,*(undefined8 *)puVar3);
  puVar6 = PTR_DAT_087a77c8;
  puVar5 = PTR_DAT_087a77c0;
  puVar4 = PTR_DAT_087a6ec0;
  puVar3 = PTR_DAT_08794a00;
  if (puVar18 == (undefined *)0x0) {
    func_0x03b38d18();
    puVar1 = PTR_DAT_087a6ec0;
    pcStack_160 = il2cpp_Analytics__SupporterGiftReady;
    if ((bRam0000000008d6d49e & 1) == 0) {
      func_0x03b38a70(PTR_DAT_087a6ec0);
      func_0x03b38a70(PTR_DAT_087a77d8);
      bRam0000000008d6d49e = 1;
    }
    puVar2 = PTR_DAT_087a77d8;
    if (*(int *)(*(long *)puVar1 + 0xe4) == 0) {
      func_0x03b38bec();
    }
    uVar17 = *(undefined8 *)puVar2;
    puVar18 = (undefined *)0x0;
    uVar21 = 0;
    ppcVar8 = &pcStack_140;
    uVar26 = 0;
  }
  else {
    func_0x066f76a8(puVar18,*(undefined8 *)PTR_DAT_087a77d0,auVar32._0_8_,
                    *(undefined8 *)PTR_DAT_08794a00);
    param_4 = *(undefined8 *)puVar3;
    func_0x066f76a8(puVar18,*(undefined8 *)puVar6,auVar32._8_8_);
    if (*(int *)(*(long *)puVar4 + 0xe4) == 0) {
      func_0x03b38bec();
    }
    uVar17 = *(undefined8 *)puVar5;
    uVar21 = 0;
    auVar32._8_8_ = 0;
    auVar32._0_8_ = auVar31._8_8_ & 0xffffffff;
    auVar32 = auVar32 << 0x40;
    ppcVar8 = (code **)auStack_100;
    puVar29 = puVar1;
    puVar30 = puVar2;
    pcStack_160 = pcStack_140;
  }
code_r0x03ecbb44:
  puVar1 = PTR_DAT_087a6ec0;
  *(code **)((long)ppcVar8 + -0x60) = pcStack_160;
  *(undefined **)((long)ppcVar8 + -0x50) = unaff_x28;
  *(undefined **)((long)ppcVar8 + -0x48) = unaff_x27;
  *(undefined **)((long)ppcVar8 + -0x40) = unaff_x26;
  *(undefined8 *)((long)ppcVar8 + -0x38) = unaff_x25;
  *(long **)((long)ppcVar8 + -0x30) = unaff_x24;
  *(undefined **)((long)ppcVar8 + -0x28) = puVar30;
  *(undefined **)((long)ppcVar8 + -0x20) = puVar29;
  *(ulong *)((long)ppcVar8 + -0x18) = uVar26;
  *(undefined1 (*) [16])((long)ppcVar8 + -0x10) = auVar32;
  plVar27 = (long *)0x8d6d000;
  uVar26 = uVar21;
  uVar22 = param_4;
  uVar23 = param_5;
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
    uVar22 = param_4;
    uVar23 = param_5;
  }
  if (*(int *)(*(long *)puVar1 + 0xe4) == 0) {
    func_0x03b38bec();
  }
  if (cRam0000000008d6d55e == '\0') {
    func_0x03b38a70(PTR_DAT_087a6ec0);
    cRam0000000008d6d55e = '\x01';
  }
  lVar16 = *(long *)puVar1;
  if (*(int *)(lVar16 + 0xe4) == 0) {
    func_0x03b38bec();
    lVar16 = *(long *)puVar1;
  }
  if (**(long **)(lVar16 + 0xb8) == 0) {
    uVar20 = *(undefined8 *)PTR_DAT_087a7048;
    uVar14 = func_0x07ffaf68(*(undefined8 *)PTR_DAT_087a7050,uVar17,uVar20,0);
    puVar1 = PTR_DAT_08794310;
    uVar17 = *(undefined8 *)((long)ppcVar8 + -0x20);
    uVar22 = *(undefined8 *)((long)ppcVar8 + -0x28);
    *(undefined8 *)((long)ppcVar8 + -0x20) = *(undefined8 *)((long)ppcVar8 + -0x60);
    *(undefined8 *)((long)ppcVar8 + -0x18) = *(undefined8 *)((long)ppcVar8 + -0x18);
    *(undefined8 *)((long)ppcVar8 + -0x10) = *(undefined8 *)((long)ppcVar8 + -0x10);
    *(undefined8 *)((long)ppcVar8 + -8) = *(undefined8 *)((long)ppcVar8 + -8);
    if ((bRam0000000008d6c43c & 1) == 0) {
      func_0x03b38a70(PTR_DAT_08794310,0);
      bRam0000000008d6c43c = 1;
    }
    if (*(int *)(*(long *)puVar1 + 0xe4) == 0) {
      func_0x03b38bec();
    }
    puVar1 = PTR_DAT_08794310;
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
    if (*(int *)(*(long *)puVar1 + 0xe4) == 0) {
      func_0x03b38bec();
      uVar19 = extraout_x1_00;
    }
    if (cRam0000000008d6bada == '\0') {
      func_0x03b38a70(PTR_DAT_08794310,uVar19);
      cRam0000000008d6bada = '\x01';
    }
    lVar16 = *(long *)puVar1;
    if (*(int *)(lVar16 + 0xe4) == 0) {
      func_0x03b38bec();
      lVar16 = *(long *)puVar1;
    }
    plVar27 = *(long **)(*(long *)(lVar16 + 0xb8) + 8);
    if (plVar27 != (long *)0x0) {
      lVar16 = *plVar27;
      uVar26 = (ulong)*(ushort *)(lVar16 + 0x12e);
      if (uVar26 == 0) goto LAB_07b19e34;
      piVar25 = (int *)(*(long *)(lVar16 + 0xb0) + 8);
      goto LAB_07b19e1c;
    }
    auVar31 = func_0x03b38d18();
    puVar1 = PTR_DAT_08794310;
    *(undefined1 **)((long)ppcVar8 + -0x50) = &il2cpp_UnityEngine_Debug__LogError;
    *(undefined8 *)((long)ppcVar8 + -0x40) = uVar17;
    *(undefined8 *)((long)ppcVar8 + -0x38) = 0x8d6b000;
    *(undefined8 *)((long)ppcVar8 + -0x30) = 0;
    *(undefined8 *)((long)ppcVar8 + -0x28) = uVar14;
    if ((bRam0000000008d816d6 & 1) == 0) {
      func_0x03b38a70(PTR_DAT_08794310);
      func_0x03b38a70(PTR_DAT_08799b20);
      bRam0000000008d816d6 = 1;
    }
    if (*(int *)(*(long *)puVar1 + 0xe4) == 0) {
      func_0x03b38bec();
    }
    if (cRam0000000008d6bada == '\0') {
      func_0x03b38a70(PTR_DAT_08794310);
      cRam0000000008d6bada = '\x01';
    }
    lVar16 = *(long *)puVar1;
    if (*(int *)(lVar16 + 0xe4) == 0) {
      func_0x03b38bec();
      lVar16 = *(long *)puVar1;
    }
    plVar27 = *(long **)(*(long *)(lVar16 + 0xb8) + 8);
    if (plVar27 != (long *)0x0) {
      lVar16 = *plVar27;
      uVar26 = (ulong)*(ushort *)(lVar16 + 0x12e);
      if (uVar26 == 0) goto LAB_07b19f44;
      piVar25 = (int *)(*(long *)(lVar16 + 0xb0) + 8);
      goto LAB_07b19f2c;
    }
    auVar32 = func_0x03b38d18();
    puVar1 = PTR_DAT_08794310;
    *(undefined1 **)((long)ppcVar8 + -0x80) = &il2cpp_UnityEngine_Debug__LogErrorFormat;
    *(undefined8 *)((long)ppcVar8 + -0x70) = 0x8d6b000;
    *(undefined8 *)((long)ppcVar8 + -0x68) = 0;
    *(undefined1 (*) [16])((long)ppcVar8 + -0x60) = auVar31;
    if ((bRam0000000008d816d7 & 1) == 0) {
      func_0x03b38a70(PTR_DAT_08794310);
      func_0x03b38a70(PTR_DAT_08799b20);
      bRam0000000008d816d7 = 1;
    }
    if (*(int *)(*(long *)puVar1 + 0xe4) == 0) {
      func_0x03b38bec();
    }
    if (cRam0000000008d6bada == '\0') {
      func_0x03b38a70(PTR_DAT_08794310);
      cRam0000000008d6bada = '\x01';
    }
    lVar16 = *(long *)puVar1;
    if (*(int *)(lVar16 + 0xe4) == 0) {
      func_0x03b38bec();
      lVar16 = *(long *)puVar1;
    }
    plVar27 = *(long **)(*(long *)(lVar16 + 0xb8) + 8);
    if (plVar27 != (long *)0x0) {
      lVar16 = *plVar27;
      uVar26 = (ulong)*(ushort *)(lVar16 + 0x12e);
      if (uVar26 == 0) goto LAB_07b1a05c;
      piVar25 = (int *)(*(long *)(lVar16 + 0xb0) + 8);
      goto LAB_07b1a044;
    }
    auVar31 = func_0x03b38d18();
    puVar1 = PTR_DAT_08794310;
    *(undefined1 **)((long)ppcVar8 + -0xb0) = &il2cpp_UnityEngine_Debug__LogErrorFormat;
    *(undefined8 *)((long)ppcVar8 + -0xa8) = uVar22;
    *(undefined8 *)((long)ppcVar8 + -0xa0) = 0x8d6b000;
    *(undefined8 *)((long)ppcVar8 + -0x98) = 0;
    *(undefined1 (*) [16])((long)ppcVar8 + -0x90) = auVar32;
    uVar17 = uVar20;
    if ((bRam0000000008d816d8 & 1) == 0) {
      func_0x03b38a70(PTR_DAT_08794310);
      func_0x03b38a70(PTR_DAT_08799d60);
      bRam0000000008d816d8 = 1;
    }
    if (*(int *)(*(long *)puVar1 + 0xe4) == 0) {
      func_0x03b38bec();
    }
    if (cRam0000000008d6bada == '\0') {
      func_0x03b38a70(PTR_DAT_08794310);
      cRam0000000008d6bada = '\x01';
    }
    lVar16 = *(long *)puVar1;
    if (*(int *)(lVar16 + 0xe4) == 0) {
      func_0x03b38bec();
      lVar16 = *(long *)puVar1;
    }
    plVar27 = *(long **)(*(long *)(lVar16 + 0xb8) + 8);
    if (plVar27 != (long *)0x0) {
      lVar16 = *plVar27;
      uVar26 = (ulong)*(ushort *)(lVar16 + 0x12e);
      if (uVar26 == 0) goto LAB_07b1a178;
      piVar25 = (int *)(*(long *)(lVar16 + 0xb0) + 8);
      goto LAB_07b1a160;
    }
    auVar32 = func_0x03b38d18();
    puVar1 = PTR_DAT_08794310;
    *(undefined1 **)((long)ppcVar8 + -0xe0) = &il2cpp_UnityEngine_Debug__LogWarning;
    *(undefined8 *)((long)ppcVar8 + -0xd0) = 0;
    *(undefined1 (*) [16])((long)ppcVar8 + -200) = auVar31;
    *(undefined8 *)((long)ppcVar8 + -0xb8) = uVar20;
    if ((bRam0000000008d816dc & 1) == 0) {
      func_0x03b38a70(PTR_DAT_08794310);
      func_0x03b38a70(PTR_DAT_08799b20);
      bRam0000000008d816dc = 1;
    }
    if (*(int *)(*(long *)puVar1 + 0xe4) == 0) {
      func_0x03b38bec();
    }
    if (cRam0000000008d6bada == '\0') {
      func_0x03b38a70(PTR_DAT_08794310);
      cRam0000000008d6bada = '\x01';
    }
    lVar16 = *(long *)puVar1;
    if (*(int *)(lVar16 + 0xe4) == 0) {
      func_0x03b38bec();
      lVar16 = *(long *)puVar1;
    }
    plVar27 = *(long **)(*(long *)(lVar16 + 0xb8) + 8);
    if (plVar27 != (long *)0x0) {
      lVar16 = *plVar27;
      uVar26 = (ulong)*(ushort *)(lVar16 + 0x12e);
      if (uVar26 == 0) goto LAB_07b1a290;
      piVar25 = (int *)(*(long *)(lVar16 + 0xb0) + 8);
      goto LAB_07b1a278;
    }
    auVar31 = func_0x03b38d18();
    puVar1 = PTR_DAT_08794310;
    *(undefined1 **)((long)ppcVar8 + -0x110) = &il2cpp_UnityEngine_Debug__LogWarningFormat;
    *(undefined8 *)((long)ppcVar8 + -0x100) = 0x8d6b000;
    *(undefined8 *)((long)ppcVar8 + -0xf8) = 0;
    *(undefined1 (*) [16])((long)ppcVar8 + -0xf0) = auVar32;
    if ((bRam0000000008d816dd & 1) == 0) {
      func_0x03b38a70(PTR_DAT_08794310);
      func_0x03b38a70(PTR_DAT_08799b20);
      bRam0000000008d816dd = 1;
    }
    if (*(int *)(*(long *)puVar1 + 0xe4) == 0) {
      func_0x03b38bec();
    }
    if (cRam0000000008d6bada == '\0') {
      func_0x03b38a70(PTR_DAT_08794310);
      cRam0000000008d6bada = '\x01';
    }
    lVar16 = *(long *)puVar1;
    if (*(int *)(lVar16 + 0xe4) == 0) {
      func_0x03b38bec();
      lVar16 = *(long *)puVar1;
    }
    plVar27 = *(long **)(*(long *)(lVar16 + 0xb8) + 8);
    if (plVar27 != (long *)0x0) {
      lVar16 = *plVar27;
      uVar26 = (ulong)*(ushort *)(lVar16 + 0x12e);
      if (uVar26 == 0) goto LAB_07b1a3a8;
      piVar25 = (int *)(*(long *)(lVar16 + 0xb0) + 8);
      goto LAB_07b1a390;
    }
    auVar32 = func_0x03b38d18();
    puVar1 = PTR_DAT_08794310;
    *(undefined1 **)((long)ppcVar8 + -0x140) = &il2cpp_UnityEngine_Debug__LogWarningFormat;
    *(undefined8 *)((long)ppcVar8 + -0x138) = 0x8d6b000;
    *(undefined8 *)((long)ppcVar8 + -0x130) = 0x8d6b000;
    *(undefined8 *)((long)ppcVar8 + -0x128) = 0;
    *(undefined1 (*) [16])((long)ppcVar8 + -0x120) = auVar31;
    uVar22 = uVar17;
    if ((bRam0000000008d816de & 1) == 0) {
      func_0x03b38a70(PTR_DAT_08794310);
      func_0x03b38a70(PTR_DAT_08799d60);
      bRam0000000008d816de = 1;
    }
    if (*(int *)(*(long *)puVar1 + 0xe4) == 0) {
      func_0x03b38bec();
    }
    if (cRam0000000008d6bada == '\0') {
      func_0x03b38a70(PTR_DAT_08794310);
      cRam0000000008d6bada = '\x01';
    }
    lVar16 = *(long *)puVar1;
    if (*(int *)(lVar16 + 0xe4) == 0) {
      func_0x03b38bec();
      lVar16 = *(long *)puVar1;
    }
    plVar27 = *(long **)(*(long *)(lVar16 + 0xb8) + 8);
    if (plVar27 != (long *)0x0) {
      lVar16 = *plVar27;
      uVar26 = (ulong)*(ushort *)(lVar16 + 0x12e);
      if (uVar26 == 0) goto LAB_07b1a4c4;
      piVar25 = (int *)(*(long *)(lVar16 + 0xb0) + 8);
      goto LAB_07b1a4ac;
    }
    uVar26 = func_0x03b38d18();
    *(undefined1 **)((long)ppcVar8 + -0x160) = &il2cpp_UnityEngine_Debug__Assert;
    *(long *)((long)ppcVar8 + -0x150) = auVar32._8_8_;
    *(undefined8 *)((long)ppcVar8 + -0x148) = uVar17;
    if ((bRam0000000008d816df & 1) == 0) {
      func_0x03b38a70(PTR_DAT_08794310);
      func_0x03b38a70(PTR_DAT_08799b20);
      func_0x03b38a70(PTR_DAT_0883c4d8);
      bRam0000000008d816df = 1;
    }
    puVar1 = PTR_DAT_08794310;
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
    lVar16 = *(long *)puVar1;
    if (*(int *)(lVar16 + 0xe4) == 0) {
      func_0x03b38bec();
      lVar16 = *(long *)puVar1;
    }
    plVar27 = *(long **)(*(long *)(lVar16 + 0xb8) + 8);
    if (plVar27 != (long *)0x0) {
      lVar16 = *plVar27;
      uVar26 = (ulong)*(ushort *)(lVar16 + 0x12e);
      uVar17 = *(undefined8 *)PTR_DAT_0883c4d8;
      if (uVar26 == 0) goto LAB_07b1a5fc;
      piVar25 = (int *)(*(long *)(lVar16 + 0xb0) + 8);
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
    puVar1 = PTR_DAT_08794310;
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
    lVar16 = *(long *)puVar1;
    if (*(int *)(lVar16 + 0xe4) == 0) {
      func_0x03b38bec();
      lVar16 = *(long *)puVar1;
    }
    plVar27 = *(long **)(*(long *)(lVar16 + 0xb8) + 8);
    if (plVar27 != (long *)0x0) {
      lVar16 = *plVar27;
      uVar26 = (ulong)*(ushort *)(lVar16 + 0x12e);
      if (uVar26 == 0) goto LAB_07b1a718;
      piVar25 = (int *)(*(long *)(lVar16 + 0xb0) + 8);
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
    puVar1 = PTR_DAT_08794310;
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
    lVar16 = *(long *)puVar1;
    if (*(int *)(lVar16 + 0xe4) == 0) {
      func_0x03b38bec();
      lVar16 = *(long *)puVar1;
    }
    plVar27 = *(long **)(*(long *)(lVar16 + 0xb8) + 8);
    if (plVar27 != (long *)0x0) {
      lVar16 = *plVar27;
      uVar26 = (ulong)*(ushort *)(lVar16 + 0x12e);
      if (uVar26 == 0) goto LAB_07b1a840;
      piVar25 = (int *)(*(long *)(lVar16 + 0xb0) + 8);
      goto LAB_07b1a828;
    }
    uVar17 = func_0x03b38d18();
    puVar1 = PTR_DAT_08794310;
    *(undefined1 **)((long)ppcVar8 + -0x1d0) = &il2cpp_UnityEngine_Debug__LogAssertion;
    *(undefined8 *)((long)ppcVar8 + -0x1c8) = 0;
    *(long *)((long)ppcVar8 + -0x1c0) = auVar32._8_8_;
    *(undefined8 *)((long)ppcVar8 + -0x1b8) = uVar22;
    if ((bRam0000000008d816e2 & 1) == 0) {
      func_0x03b38a70(PTR_DAT_08794310);
      func_0x03b38a70(PTR_DAT_08799b20);
      bRam0000000008d816e2 = 1;
    }
    if (*(int *)(*(long *)puVar1 + 0xe4) == 0) {
      func_0x03b38bec();
    }
    if (cRam0000000008d6bada == '\0') {
      func_0x03b38a70(PTR_DAT_08794310);
      cRam0000000008d6bada = '\x01';
    }
    lVar16 = *(long *)puVar1;
    if (*(int *)(lVar16 + 0xe4) == 0) {
      func_0x03b38bec();
      lVar16 = *(long *)puVar1;
    }
    plVar27 = *(long **)(*(long *)(lVar16 + 0xb8) + 8);
    if (plVar27 != (long *)0x0) {
      lVar16 = *plVar27;
      uVar26 = (ulong)*(ushort *)(lVar16 + 0x12e);
      if (uVar26 == 0) goto LAB_07b1a950;
      piVar25 = (int *)(*(long *)(lVar16 + 0xb0) + 8);
      goto LAB_07b1a938;
    }
    auVar31 = func_0x03b38d18();
    puVar1 = PTR_DAT_08794310;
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
    if (*(int *)(*(long *)puVar1 + 0xe4) == 0) {
      func_0x03b38bec();
    }
    if (cRam0000000008d6bada == '\0') {
      func_0x03b38a70(PTR_DAT_08794310);
      cRam0000000008d6bada = '\x01';
    }
    lVar16 = *(long *)puVar1;
    if (*(int *)(lVar16 + 0xe4) == 0) {
      func_0x03b38bec();
      lVar16 = *(long *)puVar1;
    }
    plVar27 = *(long **)(*(long *)(lVar16 + 0xb8) + 8);
    if (plVar27 == (long *)0x0) {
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
    lVar16 = *plVar27;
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
  lVar16 = *(long *)puVar1;
  if (*(int *)(lVar16 + 0xe4) == 0) {
    func_0x03b38bec();
    lVar16 = *(long *)puVar1;
  }
  puVar2 = PTR_DAT_087a14a0;
  if (**(long **)(lVar16 + 0xb8) != 0) {
    plVar28 = *(long **)(**(long **)(lVar16 + 0xb8) + 0x10);
    plVar27 = (long *)0x0;
    if (plVar28 != (long *)0x0) {
      lVar16 = *plVar28;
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
      uVar26 = 4;
      puVar13 = (undefined8 *)func_0x03b70e70(plVar28);
LAB_03ecbdc8:
      uVar9 = (*(code *)*puVar13)(plVar28,puVar13[1]);
      plVar27 = (long *)(ulong)uVar9;
      if (cRam0000000008d6d55e == '\0') {
        func_0x03b38a70(PTR_DAT_087a6ec0);
        cRam0000000008d6d55e = '\x01';
      }
      lVar16 = *(long *)puVar1;
      if (*(int *)(lVar16 + 0xe4) == 0) {
        func_0x03b38bec();
        lVar16 = *(long *)puVar1;
      }
      unaff_x27 = puVar2;
      if (**(long **)(lVar16 + 0xb8) != 0) {
        plVar28 = *(long **)(**(long **)(lVar16 + 0xb8) + 0x80);
        puVar30 = (undefined *)0x0;
        if (plVar28 != (long *)0x0) {
          lVar16 = *plVar28;
          uVar26 = (ulong)*(ushort *)(lVar16 + 0x12e);
          if (uVar26 != 0) {
            piVar25 = (int *)(*(long *)(lVar16 + 0xb0) + 8);
            do {
              if (*(long *)(piVar25 + -2) == *(long *)PTR_DAT_087a7020) {
                puVar13 = (undefined8 *)(lVar16 + (long)*piVar25 * 0x10 + 0x138);
                goto LAB_03ecbe70;
              }
              uVar26 = uVar26 - 1;
              piVar25 = piVar25 + 4;
            } while (uVar26 != 0);
          }
          puVar13 = (undefined8 *)func_0x03b70e70(plVar28,*(long *)PTR_DAT_087a7020,0);
LAB_03ecbe70:
          uVar26 = puVar13[1];
          uVar10 = (*(code *)*puVar13)(plVar28,uVar17);
          puVar30 = (undefined *)(ulong)uVar10;
          if (cRam0000000008d6d55e == '\0') {
            func_0x03b38a70(PTR_DAT_087a6ec0);
            cRam0000000008d6d55e = '\x01';
          }
          lVar16 = *(long *)puVar1;
          if (*(int *)(lVar16 + 0xe4) == 0) {
            func_0x03b38bec();
            lVar16 = *(long *)puVar1;
          }
          puVar29 = PTR_DAT_087a7000;
          if (**(long **)(lVar16 + 0xb8) != 0) {
            unaff_x24 = (long *)il2cpp_Analytics__get_EventsWhitelist();
            uVar14 = func_0x03d8829c(uVar17,0);
            uVar26 = *(ulong *)puVar29;
            uVar24 = func_0x04a30fe4(unaff_x24,uVar14);
            unaff_x28 = puVar29;
            if ((uVar24 & 1) == 0) {
              if (*(int *)(*(long *)puVar1 + 0xe4) == 0) {
                func_0x03b38bec();
              }
              if (cRam0000000008d6d55e == '\0') {
                func_0x03b38a70(PTR_DAT_087a6ec0);
                cRam0000000008d6d55e = '\x01';
              }
              lVar16 = *(long *)puVar1;
              if (*(int *)(lVar16 + 0xe4) == 0) {
                func_0x03b38bec();
                lVar16 = *(long *)puVar1;
              }
              if ((**(long **)(lVar16 + 0xb8) == 0) ||
                 (unaff_x24 = *(long **)(**(long **)(lVar16 + 0xb8) + 200), unaff_x24 == (long *)0x0
                 )) goto LAB_03ecc454;
              lVar16 = *unaff_x24;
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
              uVar26 = 2;
              puVar13 = (undefined8 *)func_0x03b70e70(unaff_x24);
LAB_03ecbfa4:
              uVar11 = (*(code *)*puVar13)(unaff_x24,puVar13[1]);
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
            if (*(int *)(*(long *)puVar1 + 0xe4) == 0) {
              func_0x03b38bec();
            }
            if (cRam0000000008d6d55e == '\0') {
              func_0x03b38a70(PTR_DAT_087a6ec0);
              cRam0000000008d6d55e = '\x01';
            }
            lVar16 = *(long *)puVar1;
            if (*(int *)(lVar16 + 0xe4) == 0) {
              func_0x03b38bec();
              lVar16 = *(long *)puVar1;
            }
            if ((**(long **)(lVar16 + 0xb8) != 0) &&
               (plVar27 = *(long **)(**(long **)(lVar16 + 0xb8) + 0x88), plVar27 != (long *)0x0)) {
              lVar16 = *plVar27;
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
              uVar26 = 0;
              puVar13 = (undefined8 *)func_0x03b70e70(plVar27);
LAB_03ecc094:
              uVar14 = (*(code *)*puVar13)(plVar27,puVar13[1]);
              uVar12 = func_0x03d97850(uVar14,0);
              *(undefined4 *)((long)ppcVar8 + -0x54) = uVar12;
              uVar24 = func_0x03b38bf4(*(undefined8 *)(PTR_DAT_08794570 + 0x48),
                                       (undefined1 *)((long)ppcVar8 + -0x54));
              puVar29 = PTR_DAT_08799a00;
              if (puVar18 != (undefined *)0x0) {
                uVar22 = *(undefined8 *)PTR_DAT_08799a00;
                func_0x066f7694(puVar18,*(undefined8 *)PTR_DAT_087a7068);
                uVar26 = uVar24;
                if (cRam0000000008d6d55e == '\0') {
                  func_0x03b38a70(PTR_DAT_087a6ec0);
                  cRam0000000008d6d55e = '\x01';
                  uVar26 = uVar24;
                }
                lVar16 = *(long *)puVar1;
                if (*(int *)(lVar16 + 0xe4) == 0) {
                  func_0x03b38bec();
                  lVar16 = *(long *)puVar1;
                }
                puVar30 = puVar29;
                if ((**(long **)(lVar16 + 0xb8) != 0) &&
                   (plVar27 = *(long **)(**(long **)(lVar16 + 0xb8) + 0x90), plVar27 != (long *)0x0)
                   ) {
                  lVar16 = *plVar27;
                  uVar26 = (ulong)*(ushort *)(lVar16 + 0x12e);
                  if (uVar26 != 0) {
                    piVar25 = (int *)(*(long *)(lVar16 + 0xb0) + 8);
                    do {
                      if (*(long *)(piVar25 + -2) == *(long *)PTR_DAT_087a7018) {
                        puVar13 = (undefined8 *)(lVar16 + (long)(*piVar25 + 2) * 0x10 + 0x138);
                        goto LAB_03ecc188;
                      }
                      uVar26 = uVar26 - 1;
                      piVar25 = piVar25 + 4;
                    } while (uVar26 != 0);
                  }
                  puVar13 = (undefined8 *)func_0x03b70e70(plVar27,*(long *)PTR_DAT_087a7018,2);
LAB_03ecc188:
                  uVar26 = (*(code *)*puVar13)(plVar27,puVar13[1]);
                  uVar22 = *(undefined8 *)puVar29;
                  func_0x066f7694(puVar18,*(undefined8 *)PTR_DAT_087a7060);
                  if (cRam0000000008d6d55e == '\0') {
                    func_0x03b38a70(PTR_DAT_087a6ec0);
                    cRam0000000008d6d55e = '\x01';
                  }
                  lVar16 = *(long *)puVar1;
                  if (*(int *)(lVar16 + 0xe4) == 0) {
                    func_0x03b38bec();
                    lVar16 = *(long *)puVar1;
                  }
                  if (**(long **)(lVar16 + 0xb8) != 0) {
                    plVar28 = *(long **)(**(long **)(lVar16 + 0xb8) + 0x98);
                    plVar27 = (long *)0x0;
                    if (plVar28 != (long *)0x0) {
                      lVar16 = *plVar28;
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
                      uVar26 = 1;
                      puVar13 = (undefined8 *)func_0x03b70e70(plVar28);
LAB_03ecc24c:
                      uVar24 = (*(code *)*puVar13)(plVar28,puVar13[1]);
                      uVar15 = func_0x07ffa468(uVar24,0);
                      if ((uVar15 & 1) == 0) {
                        uVar22 = *(undefined8 *)puVar29;
                        func_0x066f7694(puVar18,*(undefined8 *)PTR_DAT_087a7038);
                        uVar26 = uVar24;
                      }
                      plVar27 = (long *)func_0x03b38d08(*(undefined8 *)PTR_DAT_087949e8);
                      func_0x066f6910(plVar27,*(undefined8 *)PTR_DAT_087949e0);
                      puVar29 = PTR_DAT_08794a00;
                      if (plVar27 != (long *)0x0) {
                        func_0x066f76a8(plVar27,*(undefined8 *)PTR_DAT_087a7070,uVar17,
                                        *(undefined8 *)PTR_DAT_08794a00);
                        if (*(int *)(*(long *)puVar1 + 0xe4) == 0) {
                          func_0x03b38bec();
                        }
                        uVar22 = il2cpp_Analytics__CreateAdjustProductEventData(puVar18);
                        uVar26 = func_0x077a2174(uVar22,0);
                        uVar22 = *(undefined8 *)puVar29;
                        func_0x066f76a8(plVar27,*(undefined8 *)PTR_DAT_087a7030);
                        if (cRam0000000008d6d55e == '\0') {
                          func_0x03b38a70(PTR_DAT_087a6ec0);
                          cRam0000000008d6d55e = '\x01';
                        }
                        lVar16 = *(long *)puVar1;
                        if (*(int *)(lVar16 + 0xe4) == 0) {
                          func_0x03b38bec();
                          lVar16 = *(long *)puVar1;
                        }
                        puVar30 = puVar29;
                        if (**(long **)(lVar16 + 0xb8) != 0) {
                          plVar28 = *(long **)(**(long **)(lVar16 + 0xb8) + 0x10);
                          puVar18 = (undefined *)0x0;
                          if (plVar28 != (long *)0x0) goto code_r0x03ecc350;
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
  puVar2 = PTR_DAT_087949e0;
  puVar29 = auVar31._8_8_;
  plVar28 = auVar31._0_8_;
  *(undefined8 *)((long)ppcVar8 + -0xc0) = unaff_x29;
  *(code **)((long)ppcVar8 + -0xb8) = il2cpp_Analytics__InAppPurchaseContentApplied;
  *(undefined **)((long)ppcVar8 + -0xb0) = unaff_x28;
  *(undefined **)((long)ppcVar8 + -0xa8) = unaff_x27;
  *(undefined8 *)((long)ppcVar8 + -0xa0) = 0x8d6d000;
  *(undefined **)((long)ppcVar8 + -0x98) = puVar1;
  *(long **)((long)ppcVar8 + -0x90) = unaff_x24;
  *(undefined **)((long)ppcVar8 + -0x88) = puVar30;
  *(long **)((long)ppcVar8 + -0x80) = plVar27;
  *(undefined **)((long)ppcVar8 + -0x78) = puVar18;
  *(ulong *)((long)ppcVar8 + -0x70) = uVar21;
  *(undefined8 *)((long)ppcVar8 + -0x68) = uVar17;
  unaff_x25 = 0x8d6d000;
  param_4 = uVar22;
  param_5 = uVar23;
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
  func_0x066f6910(puVar30,*(undefined8 *)puVar2);
  if ((plVar28 == (long *)0x0) ||
     (uVar17 = (**(code **)(*plVar28 + 0x168))(plVar28,*(undefined8 *)(*plVar28 + 0x170)),
     puVar5 = PTR_DAT_087a7078, puVar4 = PTR_DAT_087a6fe8, puVar18 = PTR_DAT_087a6fd8,
     puVar3 = PTR_DAT_087a6f90, puVar2 = PTR_DAT_087a6ec0, puVar1 = PTR_DAT_08794a00,
     puVar30 == (undefined *)0x0)) {
    func_0x03b38d18();
    puVar1 = PTR_DAT_087a6ec0;
    puVar7 = (undefined8 *)((long)ppcVar8 + -0xe0);
    *(code **)((long)ppcVar8 + -0xe0) = il2cpp_Analytics__InAppPurchaseRestored;
    *(undefined8 *)((long)ppcVar8 + -0xd0) = uVar22;
    *(ulong *)((long)ppcVar8 + -200) = uVar23 & 0xffffffff;
    if ((bRam0000000008d6d44b & 1) == 0) {
      func_0x03b38a70(PTR_DAT_087a6ec0);
      func_0x03b38a70(PTR_DAT_087a7080);
      bRam0000000008d6d44b = 1;
    }
    puVar2 = PTR_DAT_087a7080;
    if (*(int *)(*(long *)puVar1 + 0xe4) == 0) {
      func_0x03b38bec();
    }
    uVar17 = *(undefined8 *)puVar2;
    auVar32 = *(undefined1 (*) [16])((long)ppcVar8 + -0xd0);
    puVar18 = (undefined *)0x0;
    uVar21 = 0;
    ppcVar8 = (code **)((long)ppcVar8 + -0xc0);
    pcStack_160 = (code *)*puVar7;
    unaff_x24 = plVar28;
  }
  else {
    func_0x066f76a8(puVar30,*(undefined8 *)PTR_DAT_087a6f88,uVar17,*(undefined8 *)PTR_DAT_08794a00);
    func_0x066f76a8(puVar30,*(undefined8 *)puVar4,puVar29,*(undefined8 *)puVar1);
    func_0x066f76a8(puVar30,*(undefined8 *)puVar3,uVar26,*(undefined8 *)puVar1);
    param_4 = *(undefined8 *)puVar1;
    func_0x066f76a8(puVar30,*(undefined8 *)puVar18,uVar22);
    if (*(int *)(*(long *)puVar2 + 0xe4) == 0) {
      func_0x03b38bec();
    }
    uVar17 = *(undefined8 *)puVar5;
    uVar21 = (ulong)((uint)uVar23 & 1);
    auVar32 = *(undefined1 (*) [16])((long)ppcVar8 + -0x70);
    puVar29 = *(undefined **)((long)ppcVar8 + -0x80);
    uVar26 = *(ulong *)((long)ppcVar8 + -0x78);
    plVar27 = (long *)((long)ppcVar8 + -0x90);
    puVar13 = (undefined8 *)((long)ppcVar8 + -0x88);
    unaff_x26 = *(undefined **)((long)ppcVar8 + -0xa0);
    unaff_x25 = *(undefined8 *)((long)ppcVar8 + -0x98);
    unaff_x28 = *(undefined **)((long)ppcVar8 + -0xb0);
    unaff_x27 = *(undefined **)((long)ppcVar8 + -0xa8);
    unaff_x29 = *(undefined8 *)((long)ppcVar8 + -0xc0);
    pcStack_160 = *(code **)((long)ppcVar8 + -0xb8);
    ppcVar8 = (code **)((long)ppcVar8 + -0x60);
    puVar18 = puVar30;
    puVar30 = (undefined *)*puVar13;
    unaff_x24 = (long *)*plVar27;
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
  puVar13 = (undefined8 *)func_0x03b70e70(plVar27,*(long *)PTR_DAT_08799b20,7);
LAB_07b19e54:
                    /* WARNING: Could not recover jumptable at 0x07b19e6c. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)*puVar13)(plVar27,0,uVar14,puVar13[1]);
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
  puVar13 = (undefined8 *)func_0x03b70e70(plVar27,*(long *)PTR_DAT_08799b20,8);
LAB_07b19f64:
                    /* WARNING: Could not recover jumptable at 0x07b19f84. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)*puVar13)(plVar27,0,auVar31._0_8_,auVar31._8_8_,puVar13[1]);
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
  puVar13 = (undefined8 *)func_0x03b70e70(plVar27,*(long *)PTR_DAT_08799b20,0xe);
LAB_07b1a07c:
                    /* WARNING: Could not recover jumptable at 0x07b1a09c. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)*puVar13)(plVar27,0,auVar32._0_8_,auVar32._8_8_,puVar13[1]);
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
  puVar13 = (undefined8 *)func_0x03b70e70(plVar27,*(long *)PTR_DAT_08799d60,0);
LAB_07b1a194:
                    /* WARNING: Could not recover jumptable at 0x07b1a1b8. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)*puVar13)(plVar27,0,auVar31._0_8_,auVar31._8_8_,uVar20,puVar13[1]);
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
  puVar13 = (undefined8 *)func_0x03b70e70(plVar27,*(long *)PTR_DAT_08799b20,8);
LAB_07b1a2b0:
                    /* WARNING: Could not recover jumptable at 0x07b1a2d0. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)*puVar13)(plVar27,2,auVar32._0_8_,auVar32._8_8_,puVar13[1]);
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
  puVar13 = (undefined8 *)func_0x03b70e70(plVar27,*(long *)PTR_DAT_08799b20,0xe);
LAB_07b1a3c8:
                    /* WARNING: Could not recover jumptable at 0x07b1a3e8. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)*puVar13)(plVar27,2,auVar31._0_8_,auVar31._8_8_,puVar13[1]);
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
  puVar13 = (undefined8 *)func_0x03b70e70(plVar27,*(long *)PTR_DAT_08799d60,0);
LAB_07b1a4e0:
                    /* WARNING: Could not recover jumptable at 0x07b1a504. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)*puVar13)(plVar27,2,auVar32._0_8_,auVar32._8_8_,uVar17,puVar13[1]);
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
  puVar13 = (undefined8 *)func_0x03b70e70(plVar27,*(long *)PTR_DAT_08799b20,7);
LAB_07b1a61c:
                    /* WARNING: Could not recover jumptable at 0x07b1a634. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)*puVar13)(plVar27,1,uVar17,puVar13[1]);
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
  puVar13 = (undefined8 *)func_0x03b70e70(plVar27,*(long *)PTR_DAT_08799b20,7);
LAB_07b1a738:
                    /* WARNING: Could not recover jumptable at 0x07b1a750. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)*puVar13)(plVar27,1,auVar31._8_8_,puVar13[1]);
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
  puVar13 = (undefined8 *)func_0x03b70e70(plVar27,*(long *)PTR_DAT_08799b20,0xe);
LAB_07b1a860:
                    /* WARNING: Could not recover jumptable at 0x07b1a880. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)*puVar13)(plVar27,1,auVar32._8_8_,uVar22,puVar13[1]);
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
  puVar13 = (undefined8 *)func_0x03b70e70(plVar27,*(long *)PTR_DAT_08799b20,7);
LAB_07b1a970:
                    /* WARNING: Could not recover jumptable at 0x07b1a988. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)*puVar13)(plVar27,1,uVar17,puVar13[1]);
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
  puVar13 = (undefined8 *)func_0x03b70e70(plVar27,*(long *)PTR_DAT_08799b20,0xe);
LAB_07b1aa80:
                    /* WARNING: Could not recover jumptable at 0x07b1aaa0. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)*puVar13)(plVar27,1,auVar31._0_8_,auVar31._8_8_,puVar13[1]);
  return;
code_r0x03ecc350:
  lVar16 = *plVar28;
  uVar26 = (ulong)*(ushort *)(lVar16 + 0x12e);
  if (uVar26 != 0) {
    piVar25 = (int *)(*(long *)(lVar16 + 0xb0) + 8);
    do {
      if (*(long *)(piVar25 + -2) == *(long *)puVar2) {
        puVar13 = (undefined8 *)(lVar16 + (long)(*piVar25 + 8) * 0x10 + 0x138);
        goto LAB_03ecc3a0;
      }
      uVar26 = uVar26 - 1;
      piVar25 = piVar25 + 4;
    } while (uVar26 != 0);
  }
  puVar13 = (undefined8 *)func_0x03b70e70(plVar28,*(long *)puVar2,8);
LAB_03ecc3a0:
  uVar26 = (*(code *)*puVar13)(plVar28,puVar13[1]);
  if ((uVar26 & 1) != 0) {
    lVar16 = *(long *)puVar1;
    if (*(int *)(lVar16 + 0xe4) == 0) {
      func_0x03b38bec();
      lVar16 = *(long *)puVar1;
    }
    func_0x066f76a8(plVar27,*(undefined8 *)PTR_DAT_087a7058,
                    *(undefined8 *)(*(long *)(lVar16 + 0xb8) + 8),*(undefined8 *)puVar29);
  }
  if ((int)uVar21 == 0) {
    if (*(int *)(*(long *)PTR_DAT_087a6ff8 + 0xe4) == 0) {
      func_0x03b38bec();
    }
    func_0x045176a0(plVar27,0);
  }
  if (*(int *)(*(long *)puVar1 + 0xe4) == 0) {
    func_0x03b38bec();
  }
  il2cpp_Analytics__AdjustDebugEvent(*(undefined8 *)PTR_DAT_087a7040,uVar17,uVar21,plVar27);
  return;
}


