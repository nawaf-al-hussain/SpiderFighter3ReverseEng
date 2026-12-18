// Analytics::GadgetUpgraded
// ELF VA: 0x3dd59a4  (Ghidra address 0x3ed59a4, image base 0x100000)
// exported by scripts/ghidra/ExportGameplayDecomp.java (Ghidra headless)

void il2cpp_Analytics__GadgetUpgraded
               (undefined8 param_1,ulong param_2,undefined8 param_3,ulong param_4,ulong param_5)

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
  undefined8 uVar15;
  undefined *puVar16;
  ulong uVar17;
  long lVar18;
  undefined8 uVar19;
  undefined8 uVar20;
  undefined8 extraout_x1;
  undefined8 extraout_x1_00;
  undefined8 uVar21;
  ulong uVar22;
  ulong uVar23;
  ulong uVar24;
  int *piVar25;
  ulong uVar26;
  long *plVar27;
  long *plVar28;
  undefined *puVar29;
  undefined *puVar30;
  undefined *unaff_x26;
  undefined *unaff_x27;
  undefined *unaff_x28;
  undefined8 unaff_x29;
  undefined1 auVar31 [16];
  undefined1 auVar32 [16];
  code *pcStack_90;
  undefined1 auStack_70 [12];
  undefined4 uStack_64;
  
  puVar30 = PTR_DAT_087949e8;
  puVar16 = PTR_DAT_087949e0;
  uVar26 = param_4 & 0xffffffff;
  uVar24 = param_4;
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
  lVar18 = func_0x03b38d08(*(undefined8 *)puVar30);
  func_0x066f6910(lVar18,*(undefined8 *)puVar16);
  puVar4 = PTR_DAT_087a76b8;
  puVar3 = PTR_DAT_087a76b0;
  puVar1 = PTR_DAT_087a76a8;
  puVar2 = PTR_DAT_087a7650;
  puVar29 = PTR_DAT_087a6ec0;
  puVar16 = PTR_DAT_08794a00;
  if (lVar18 != 0) {
    func_0x066f76a8(lVar18,*(undefined8 *)PTR_DAT_087a73a0,param_1,*(undefined8 *)PTR_DAT_08794a00);
    func_0x066f76a8(lVar18,*(undefined8 *)puVar2,param_2,*(undefined8 *)puVar16);
    func_0x066f76a8(lVar18,*(undefined8 *)puVar1,param_3,*(undefined8 *)puVar16);
    uStack_64 = (undefined4)param_4;
    uVar19 = func_0x03b38bf4(*(undefined8 *)(PTR_DAT_08794570 + 0x48),&uStack_64);
    func_0x066f76a8(lVar18,*(undefined8 *)puVar3,uVar19,*(undefined8 *)puVar16);
    if (*(int *)(*(long *)puVar29 + 0xe4) == 0) {
      func_0x03b38bec();
    }
    il2cpp_Analytics__AdjustProductEvent(*(undefined8 *)puVar4,lVar18,0);
    return;
  }
  func_0x03b38d18();
  puVar16 = PTR_DAT_087a6ec0;
  pcStack_90 = il2cpp_Analytics__ForceUpdateBannerShown;
  if ((bRam0000000008d6d491 & 1) == 0) {
    func_0x03b38a70(PTR_DAT_087a6ec0);
    func_0x03b38a70(PTR_DAT_087a76c0);
    bRam0000000008d6d491 = 1;
  }
  puVar29 = PTR_DAT_087a76c0;
  if (*(int *)(*(long *)puVar16 + 0xe4) == 0) {
    func_0x03b38bec();
  }
  uVar19 = *(undefined8 *)puVar29;
  uVar22 = 0;
  puVar7 = auStack_70;
  puVar16 = (undefined *)0x0;
  puVar29 = (undefined *)0x0;
  plVar14 = (long *)0x8d6d000;
code_r0x03ecbb44:
  puVar2 = PTR_DAT_087a6ec0;
  *(code **)(puVar7 + -0x60) = pcStack_90;
  *(undefined **)(puVar7 + -0x50) = unaff_x28;
  *(undefined **)(puVar7 + -0x48) = unaff_x27;
  *(undefined **)(puVar7 + -0x40) = unaff_x26;
  *(undefined **)(puVar7 + -0x38) = puVar30;
  *(long **)(puVar7 + -0x30) = plVar14;
  *(undefined **)(puVar7 + -0x28) = puVar29;
  *(undefined8 *)(puVar7 + -0x20) = param_1;
  *(ulong *)(puVar7 + -0x18) = param_2;
  *(undefined8 *)(puVar7 + -0x10) = param_3;
  *(ulong *)(puVar7 + -8) = uVar26;
  plVar27 = (long *)0x8d6d000;
  param_2 = uVar22;
  uVar26 = uVar24;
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
    uVar26 = uVar24;
    uVar23 = param_5;
  }
  if (*(int *)(*(long *)puVar2 + 0xe4) == 0) {
    func_0x03b38bec();
  }
  if (cRam0000000008d6d55e == '\0') {
    func_0x03b38a70(PTR_DAT_087a6ec0);
    cRam0000000008d6d55e = '\x01';
  }
  lVar18 = *(long *)puVar2;
  if (*(int *)(lVar18 + 0xe4) == 0) {
    func_0x03b38bec();
    lVar18 = *(long *)puVar2;
  }
  if (**(long **)(lVar18 + 0xb8) == 0) {
    uVar21 = *(undefined8 *)PTR_DAT_087a7048;
    uVar13 = func_0x07ffaf68(*(undefined8 *)PTR_DAT_087a7050,uVar19,uVar21,0);
    puVar30 = PTR_DAT_08794310;
    uVar19 = *(undefined8 *)(puVar7 + -0x20);
    uVar15 = *(undefined8 *)(puVar7 + -0x28);
    *(undefined8 *)(puVar7 + -0x20) = *(undefined8 *)(puVar7 + -0x60);
    *(undefined8 *)(puVar7 + -0x18) = *(undefined8 *)(puVar7 + -0x18);
    *(undefined8 *)(puVar7 + -0x10) = *(undefined8 *)(puVar7 + -0x10);
    *(undefined8 *)(puVar7 + -8) = *(undefined8 *)(puVar7 + -8);
    if ((bRam0000000008d6c43c & 1) == 0) {
      func_0x03b38a70(PTR_DAT_08794310,0);
      bRam0000000008d6c43c = 1;
    }
    if (*(int *)(*(long *)puVar30 + 0xe4) == 0) {
      func_0x03b38bec();
    }
    puVar30 = PTR_DAT_08794310;
    uVar20 = 0;
    *(undefined8 *)(puVar7 + -0x20) = *(undefined8 *)(puVar7 + -0x20);
    *(undefined8 *)(puVar7 + -0x18) = *(undefined8 *)(puVar7 + -0x18);
    *(undefined8 *)(puVar7 + -0x10) = *(undefined8 *)(puVar7 + -0x10);
    *(undefined8 *)(puVar7 + -8) = *(undefined8 *)(puVar7 + -8);
    if ((bRam0000000008d816d5 & 1) == 0) {
      func_0x03b38a70(PTR_DAT_08794310,0);
      func_0x03b38a70(PTR_DAT_08799b20);
      bRam0000000008d816d5 = 1;
      uVar20 = extraout_x1;
    }
    if (*(int *)(*(long *)puVar30 + 0xe4) == 0) {
      func_0x03b38bec();
      uVar20 = extraout_x1_00;
    }
    if (cRam0000000008d6bada == '\0') {
      func_0x03b38a70(PTR_DAT_08794310,uVar20);
      cRam0000000008d6bada = '\x01';
    }
    lVar18 = *(long *)puVar30;
    if (*(int *)(lVar18 + 0xe4) == 0) {
      func_0x03b38bec();
      lVar18 = *(long *)puVar30;
    }
    plVar14 = *(long **)(*(long *)(lVar18 + 0xb8) + 8);
    if (plVar14 != (long *)0x0) {
      lVar18 = *plVar14;
      uVar26 = (ulong)*(ushort *)(lVar18 + 0x12e);
      if (uVar26 == 0) goto LAB_07b19e34;
      piVar25 = (int *)(*(long *)(lVar18 + 0xb0) + 8);
      goto LAB_07b19e1c;
    }
    auVar31 = func_0x03b38d18();
    puVar30 = PTR_DAT_08794310;
    *(undefined1 **)(puVar7 + -0x50) = &il2cpp_UnityEngine_Debug__LogError;
    *(undefined8 *)(puVar7 + -0x40) = uVar19;
    *(undefined8 *)(puVar7 + -0x38) = 0x8d6b000;
    *(undefined8 *)(puVar7 + -0x30) = 0;
    *(undefined8 *)(puVar7 + -0x28) = uVar13;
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
    lVar18 = *(long *)puVar30;
    if (*(int *)(lVar18 + 0xe4) == 0) {
      func_0x03b38bec();
      lVar18 = *(long *)puVar30;
    }
    plVar14 = *(long **)(*(long *)(lVar18 + 0xb8) + 8);
    if (plVar14 != (long *)0x0) {
      lVar18 = *plVar14;
      uVar26 = (ulong)*(ushort *)(lVar18 + 0x12e);
      if (uVar26 == 0) goto LAB_07b19f44;
      piVar25 = (int *)(*(long *)(lVar18 + 0xb0) + 8);
      goto LAB_07b19f2c;
    }
    auVar32 = func_0x03b38d18();
    puVar30 = PTR_DAT_08794310;
    *(undefined1 **)(puVar7 + -0x80) = &il2cpp_UnityEngine_Debug__LogErrorFormat;
    *(undefined8 *)(puVar7 + -0x70) = 0x8d6b000;
    *(undefined8 *)(puVar7 + -0x68) = 0;
    *(undefined1 (*) [16])(puVar7 + -0x60) = auVar31;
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
    lVar18 = *(long *)puVar30;
    if (*(int *)(lVar18 + 0xe4) == 0) {
      func_0x03b38bec();
      lVar18 = *(long *)puVar30;
    }
    plVar14 = *(long **)(*(long *)(lVar18 + 0xb8) + 8);
    if (plVar14 != (long *)0x0) {
      lVar18 = *plVar14;
      uVar26 = (ulong)*(ushort *)(lVar18 + 0x12e);
      if (uVar26 == 0) goto LAB_07b1a05c;
      piVar25 = (int *)(*(long *)(lVar18 + 0xb0) + 8);
      goto LAB_07b1a044;
    }
    auVar31 = func_0x03b38d18();
    puVar30 = PTR_DAT_08794310;
    *(undefined1 **)(puVar7 + -0xb0) = &il2cpp_UnityEngine_Debug__LogErrorFormat;
    *(undefined8 *)(puVar7 + -0xa8) = uVar15;
    *(undefined8 *)(puVar7 + -0xa0) = 0x8d6b000;
    *(undefined8 *)(puVar7 + -0x98) = 0;
    *(undefined1 (*) [16])(puVar7 + -0x90) = auVar32;
    uVar19 = uVar21;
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
    lVar18 = *(long *)puVar30;
    if (*(int *)(lVar18 + 0xe4) == 0) {
      func_0x03b38bec();
      lVar18 = *(long *)puVar30;
    }
    plVar14 = *(long **)(*(long *)(lVar18 + 0xb8) + 8);
    if (plVar14 != (long *)0x0) {
      lVar18 = *plVar14;
      uVar26 = (ulong)*(ushort *)(lVar18 + 0x12e);
      if (uVar26 == 0) goto LAB_07b1a178;
      piVar25 = (int *)(*(long *)(lVar18 + 0xb0) + 8);
      goto LAB_07b1a160;
    }
    auVar32 = func_0x03b38d18();
    puVar30 = PTR_DAT_08794310;
    *(undefined1 **)(puVar7 + -0xe0) = &il2cpp_UnityEngine_Debug__LogWarning;
    *(undefined8 *)(puVar7 + -0xd0) = 0;
    *(undefined1 (*) [16])(puVar7 + -200) = auVar31;
    *(undefined8 *)(puVar7 + -0xb8) = uVar21;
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
    lVar18 = *(long *)puVar30;
    if (*(int *)(lVar18 + 0xe4) == 0) {
      func_0x03b38bec();
      lVar18 = *(long *)puVar30;
    }
    plVar14 = *(long **)(*(long *)(lVar18 + 0xb8) + 8);
    if (plVar14 != (long *)0x0) {
      lVar18 = *plVar14;
      uVar26 = (ulong)*(ushort *)(lVar18 + 0x12e);
      if (uVar26 == 0) goto LAB_07b1a290;
      piVar25 = (int *)(*(long *)(lVar18 + 0xb0) + 8);
      goto LAB_07b1a278;
    }
    auVar31 = func_0x03b38d18();
    puVar30 = PTR_DAT_08794310;
    *(undefined1 **)(puVar7 + -0x110) = &il2cpp_UnityEngine_Debug__LogWarningFormat;
    *(undefined8 *)(puVar7 + -0x100) = 0x8d6b000;
    *(undefined8 *)(puVar7 + -0xf8) = 0;
    *(undefined1 (*) [16])(puVar7 + -0xf0) = auVar32;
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
    lVar18 = *(long *)puVar30;
    if (*(int *)(lVar18 + 0xe4) == 0) {
      func_0x03b38bec();
      lVar18 = *(long *)puVar30;
    }
    plVar14 = *(long **)(*(long *)(lVar18 + 0xb8) + 8);
    if (plVar14 != (long *)0x0) {
      lVar18 = *plVar14;
      uVar26 = (ulong)*(ushort *)(lVar18 + 0x12e);
      if (uVar26 == 0) goto LAB_07b1a3a8;
      piVar25 = (int *)(*(long *)(lVar18 + 0xb0) + 8);
      goto LAB_07b1a390;
    }
    auVar32 = func_0x03b38d18();
    puVar30 = PTR_DAT_08794310;
    *(undefined1 **)(puVar7 + -0x140) = &il2cpp_UnityEngine_Debug__LogWarningFormat;
    *(undefined8 *)(puVar7 + -0x138) = 0x8d6b000;
    *(undefined8 *)(puVar7 + -0x130) = 0x8d6b000;
    *(undefined8 *)(puVar7 + -0x128) = 0;
    *(undefined1 (*) [16])(puVar7 + -0x120) = auVar31;
    uVar15 = uVar19;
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
    lVar18 = *(long *)puVar30;
    if (*(int *)(lVar18 + 0xe4) == 0) {
      func_0x03b38bec();
      lVar18 = *(long *)puVar30;
    }
    plVar14 = *(long **)(*(long *)(lVar18 + 0xb8) + 8);
    if (plVar14 != (long *)0x0) {
      lVar18 = *plVar14;
      uVar26 = (ulong)*(ushort *)(lVar18 + 0x12e);
      if (uVar26 == 0) goto LAB_07b1a4c4;
      piVar25 = (int *)(*(long *)(lVar18 + 0xb0) + 8);
      goto LAB_07b1a4ac;
    }
    uVar26 = func_0x03b38d18();
    *(undefined1 **)(puVar7 + -0x160) = &il2cpp_UnityEngine_Debug__Assert;
    *(long *)(puVar7 + -0x150) = auVar32._8_8_;
    *(undefined8 *)(puVar7 + -0x148) = uVar19;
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
    lVar18 = *(long *)puVar30;
    if (*(int *)(lVar18 + 0xe4) == 0) {
      func_0x03b38bec();
      lVar18 = *(long *)puVar30;
    }
    plVar14 = *(long **)(*(long *)(lVar18 + 0xb8) + 8);
    if (plVar14 != (long *)0x0) {
      lVar18 = *plVar14;
      uVar26 = (ulong)*(ushort *)(lVar18 + 0x12e);
      uVar19 = *(undefined8 *)PTR_DAT_0883c4d8;
      if (uVar26 == 0) goto LAB_07b1a5fc;
      piVar25 = (int *)(*(long *)(lVar18 + 0xb0) + 8);
      goto LAB_07b1a5e4;
    }
    auVar31 = func_0x03b38d18();
    *(undefined1 **)(puVar7 + -0x180) = &il2cpp_UnityEngine_Debug__Assert;
    *(long *)(puVar7 + -0x178) = auVar32._0_8_;
    *(undefined8 *)(puVar7 + -0x170) = 0x8d6b000;
    *(undefined8 *)(puVar7 + -0x168) = 0;
    if ((bRam0000000008d816e0 & 1) == 0) {
      func_0x03b38a70(PTR_DAT_08794310);
      func_0x03b38a70(PTR_DAT_08799b20);
      bRam0000000008d816e0 = 1;
    }
    puVar30 = PTR_DAT_08794310;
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
    lVar18 = *(long *)puVar30;
    if (*(int *)(lVar18 + 0xe4) == 0) {
      func_0x03b38bec();
      lVar18 = *(long *)puVar30;
    }
    plVar14 = *(long **)(*(long *)(lVar18 + 0xb8) + 8);
    if (plVar14 != (long *)0x0) {
      lVar18 = *plVar14;
      uVar26 = (ulong)*(ushort *)(lVar18 + 0x12e);
      if (uVar26 == 0) goto LAB_07b1a718;
      piVar25 = (int *)(*(long *)(lVar18 + 0xb0) + 8);
      goto LAB_07b1a700;
    }
    auVar32 = func_0x03b38d18();
    *(undefined1 **)(puVar7 + -0x1b0) = &il2cpp_UnityEngine_Debug__AssertFormat;
    *(undefined8 *)(puVar7 + -0x1a0) = 0;
    *(undefined8 *)(puVar7 + -0x198) = 0x8d6b000;
    *(undefined8 *)(puVar7 + -400) = 0;
    *(long *)(puVar7 + -0x188) = auVar31._8_8_;
    if ((bRam0000000008d816e1 & 1) == 0) {
      func_0x03b38a70(PTR_DAT_08794310);
      func_0x03b38a70(PTR_DAT_08799b20);
      bRam0000000008d816e1 = 1;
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
    lVar18 = *(long *)puVar30;
    if (*(int *)(lVar18 + 0xe4) == 0) {
      func_0x03b38bec();
      lVar18 = *(long *)puVar30;
    }
    plVar14 = *(long **)(*(long *)(lVar18 + 0xb8) + 8);
    if (plVar14 != (long *)0x0) {
      lVar18 = *plVar14;
      uVar26 = (ulong)*(ushort *)(lVar18 + 0x12e);
      if (uVar26 == 0) goto LAB_07b1a840;
      piVar25 = (int *)(*(long *)(lVar18 + 0xb0) + 8);
      goto LAB_07b1a828;
    }
    uVar19 = func_0x03b38d18();
    puVar30 = PTR_DAT_08794310;
    *(undefined1 **)(puVar7 + -0x1d0) = &il2cpp_UnityEngine_Debug__LogAssertion;
    *(undefined8 *)(puVar7 + -0x1c8) = 0;
    *(long *)(puVar7 + -0x1c0) = auVar32._8_8_;
    *(undefined8 *)(puVar7 + -0x1b8) = uVar15;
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
    lVar18 = *(long *)puVar30;
    if (*(int *)(lVar18 + 0xe4) == 0) {
      func_0x03b38bec();
      lVar18 = *(long *)puVar30;
    }
    plVar14 = *(long **)(*(long *)(lVar18 + 0xb8) + 8);
    if (plVar14 != (long *)0x0) {
      lVar18 = *plVar14;
      uVar26 = (ulong)*(ushort *)(lVar18 + 0x12e);
      if (uVar26 == 0) goto LAB_07b1a950;
      piVar25 = (int *)(*(long *)(lVar18 + 0xb0) + 8);
      goto LAB_07b1a938;
    }
    auVar31 = func_0x03b38d18();
    puVar30 = PTR_DAT_08794310;
    *(undefined1 **)(puVar7 + -0x200) = &il2cpp_UnityEngine_Debug__LogAssertionFormat;
    *(undefined8 *)(puVar7 + -0x1f0) = 0x8d6b000;
    *(undefined8 *)(puVar7 + -0x1e8) = 0x8d6b000;
    *(undefined8 *)(puVar7 + -0x1e0) = 0;
    *(undefined8 *)(puVar7 + -0x1d8) = uVar19;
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
    lVar18 = *(long *)puVar30;
    if (*(int *)(lVar18 + 0xe4) == 0) {
      func_0x03b38bec();
      lVar18 = *(long *)puVar30;
    }
    plVar14 = *(long **)(*(long *)(lVar18 + 0xb8) + 8);
    if (plVar14 == (long *)0x0) {
      func_0x03b38d18();
      *(undefined1 **)(puVar7 + -0x210) = &il2cpp_UnityEngine_Debug__get_isDebugBuild;
      *(long *)(puVar7 + -0x208) = auVar31._8_8_;
      if (pcRam0000000008d816e8 == (code *)0x0) {
        pcRam0000000008d816e8 = (code *)func_0x03b38a34(&UNK_0196d288);
      }
                    /* WARNING: Could not recover jumptable at 0x07b1aacc. Too many branches */
                    /* WARNING: Treating indirect jump as call */
      (*pcRam0000000008d816e8)();
      return;
    }
    lVar18 = *plVar14;
    uVar26 = (ulong)*(ushort *)(lVar18 + 0x12e);
    if (uVar26 == 0) goto LAB_07b1aa60;
    piVar25 = (int *)(*(long *)(lVar18 + 0xb0) + 8);
    goto LAB_07b1aa48;
  }
  if (*(int *)(lVar18 + 0xe4) == 0) {
    func_0x03b38bec();
  }
  if (cRam0000000008d6d55e == '\0') {
    func_0x03b38a70(PTR_DAT_087a6ec0);
    cRam0000000008d6d55e = '\x01';
  }
  lVar18 = *(long *)puVar2;
  if (*(int *)(lVar18 + 0xe4) == 0) {
    func_0x03b38bec();
    lVar18 = *(long *)puVar2;
  }
  puVar30 = PTR_DAT_087a14a0;
  if (**(long **)(lVar18 + 0xb8) != 0) {
    plVar28 = *(long **)(**(long **)(lVar18 + 0xb8) + 0x10);
    plVar27 = (long *)0x0;
    if (plVar28 != (long *)0x0) {
      lVar18 = *plVar28;
      uVar24 = (ulong)*(ushort *)(lVar18 + 0x12e);
      if (uVar24 != 0) {
        piVar25 = (int *)(*(long *)(lVar18 + 0xb0) + 8);
        do {
          if (*(long *)(piVar25 + -2) == *(long *)PTR_DAT_087a14a0) {
            puVar12 = (undefined8 *)(lVar18 + (long)(*piVar25 + 4) * 0x10 + 0x138);
            goto LAB_03ecbdc8;
          }
          uVar24 = uVar24 - 1;
          piVar25 = piVar25 + 4;
        } while (uVar24 != 0);
      }
      param_2 = 4;
      puVar12 = (undefined8 *)func_0x03b70e70(plVar28);
LAB_03ecbdc8:
      uVar8 = (*(code *)*puVar12)(plVar28,puVar12[1]);
      plVar27 = (long *)(ulong)uVar8;
      if (cRam0000000008d6d55e == '\0') {
        func_0x03b38a70(PTR_DAT_087a6ec0);
        cRam0000000008d6d55e = '\x01';
      }
      lVar18 = *(long *)puVar2;
      if (*(int *)(lVar18 + 0xe4) == 0) {
        func_0x03b38bec();
        lVar18 = *(long *)puVar2;
      }
      unaff_x27 = puVar30;
      if (**(long **)(lVar18 + 0xb8) != 0) {
        plVar28 = *(long **)(**(long **)(lVar18 + 0xb8) + 0x80);
        puVar29 = (undefined *)0x0;
        if (plVar28 != (long *)0x0) {
          lVar18 = *plVar28;
          uVar24 = (ulong)*(ushort *)(lVar18 + 0x12e);
          if (uVar24 != 0) {
            piVar25 = (int *)(*(long *)(lVar18 + 0xb0) + 8);
            do {
              if (*(long *)(piVar25 + -2) == *(long *)PTR_DAT_087a7020) {
                puVar12 = (undefined8 *)(lVar18 + (long)*piVar25 * 0x10 + 0x138);
                goto LAB_03ecbe70;
              }
              uVar24 = uVar24 - 1;
              piVar25 = piVar25 + 4;
            } while (uVar24 != 0);
          }
          puVar12 = (undefined8 *)func_0x03b70e70(plVar28,*(long *)PTR_DAT_087a7020,0);
LAB_03ecbe70:
          param_2 = puVar12[1];
          uVar9 = (*(code *)*puVar12)(plVar28,uVar19);
          puVar29 = (undefined *)(ulong)uVar9;
          if (cRam0000000008d6d55e == '\0') {
            func_0x03b38a70(PTR_DAT_087a6ec0);
            cRam0000000008d6d55e = '\x01';
          }
          lVar18 = *(long *)puVar2;
          if (*(int *)(lVar18 + 0xe4) == 0) {
            func_0x03b38bec();
            lVar18 = *(long *)puVar2;
          }
          puVar1 = PTR_DAT_087a7000;
          if (**(long **)(lVar18 + 0xb8) != 0) {
            plVar14 = (long *)il2cpp_Analytics__get_EventsWhitelist();
            uVar15 = func_0x03d8829c(uVar19,0);
            param_2 = *(ulong *)puVar1;
            uVar24 = func_0x04a30fe4(plVar14,uVar15);
            unaff_x28 = puVar1;
            if ((uVar24 & 1) == 0) {
              if (*(int *)(*(long *)puVar2 + 0xe4) == 0) {
                func_0x03b38bec();
              }
              if (cRam0000000008d6d55e == '\0') {
                func_0x03b38a70(PTR_DAT_087a6ec0);
                cRam0000000008d6d55e = '\x01';
              }
              lVar18 = *(long *)puVar2;
              if (*(int *)(lVar18 + 0xe4) == 0) {
                func_0x03b38bec();
                lVar18 = *(long *)puVar2;
              }
              if ((**(long **)(lVar18 + 0xb8) == 0) ||
                 (plVar14 = *(long **)(**(long **)(lVar18 + 0xb8) + 200), plVar14 == (long *)0x0))
              goto LAB_03ecc454;
              lVar18 = *plVar14;
              uVar24 = (ulong)*(ushort *)(lVar18 + 0x12e);
              if (uVar24 != 0) {
                piVar25 = (int *)(*(long *)(lVar18 + 0xb0) + 8);
                do {
                  if (*(long *)(piVar25 + -2) == *(long *)PTR_DAT_087a7010) {
                    puVar12 = (undefined8 *)(lVar18 + (long)(*piVar25 + 2) * 0x10 + 0x138);
                    goto LAB_03ecbfa4;
                  }
                  uVar24 = uVar24 - 1;
                  piVar25 = piVar25 + 4;
                } while (uVar24 != 0);
              }
              param_2 = 2;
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
            if (puVar16 == (undefined *)0x0) {
              puVar16 = (undefined *)func_0x03b38d08(*(undefined8 *)PTR_DAT_087949e8);
              func_0x066f6910(puVar16,*(undefined8 *)PTR_DAT_087949e0);
            }
            if (*(int *)(*(long *)puVar2 + 0xe4) == 0) {
              func_0x03b38bec();
            }
            if (cRam0000000008d6d55e == '\0') {
              func_0x03b38a70(PTR_DAT_087a6ec0);
              cRam0000000008d6d55e = '\x01';
            }
            lVar18 = *(long *)puVar2;
            if (*(int *)(lVar18 + 0xe4) == 0) {
              func_0x03b38bec();
              lVar18 = *(long *)puVar2;
            }
            if ((**(long **)(lVar18 + 0xb8) != 0) &&
               (plVar27 = *(long **)(**(long **)(lVar18 + 0xb8) + 0x88), plVar27 != (long *)0x0)) {
              lVar18 = *plVar27;
              uVar24 = (ulong)*(ushort *)(lVar18 + 0x12e);
              if (uVar24 != 0) {
                piVar25 = (int *)(*(long *)(lVar18 + 0xb0) + 8);
                do {
                  if (*(long *)(piVar25 + -2) == *(long *)PTR_DAT_087a7028) {
                    puVar12 = (undefined8 *)(lVar18 + (long)*piVar25 * 0x10 + 0x138);
                    goto LAB_03ecc094;
                  }
                  uVar24 = uVar24 - 1;
                  piVar25 = piVar25 + 4;
                } while (uVar24 != 0);
              }
              param_2 = 0;
              puVar12 = (undefined8 *)func_0x03b70e70(plVar27);
LAB_03ecc094:
              uVar15 = (*(code *)*puVar12)(plVar27,puVar12[1]);
              uVar11 = func_0x03d97850(uVar15,0);
              *(undefined4 *)(puVar7 + -0x54) = uVar11;
              uVar24 = func_0x03b38bf4(*(undefined8 *)(PTR_DAT_08794570 + 0x48),puVar7 + -0x54);
              puVar1 = PTR_DAT_08799a00;
              if (puVar16 != (undefined *)0x0) {
                uVar26 = *(ulong *)PTR_DAT_08799a00;
                func_0x066f7694(puVar16,*(undefined8 *)PTR_DAT_087a7068);
                param_2 = uVar24;
                if (cRam0000000008d6d55e == '\0') {
                  func_0x03b38a70(PTR_DAT_087a6ec0);
                  cRam0000000008d6d55e = '\x01';
                  param_2 = uVar24;
                }
                lVar18 = *(long *)puVar2;
                if (*(int *)(lVar18 + 0xe4) == 0) {
                  func_0x03b38bec();
                  lVar18 = *(long *)puVar2;
                }
                puVar29 = puVar1;
                if ((**(long **)(lVar18 + 0xb8) != 0) &&
                   (plVar27 = *(long **)(**(long **)(lVar18 + 0xb8) + 0x90), plVar27 != (long *)0x0)
                   ) {
                  lVar18 = *plVar27;
                  uVar26 = (ulong)*(ushort *)(lVar18 + 0x12e);
                  if (uVar26 != 0) {
                    piVar25 = (int *)(*(long *)(lVar18 + 0xb0) + 8);
                    do {
                      if (*(long *)(piVar25 + -2) == *(long *)PTR_DAT_087a7018) {
                        puVar12 = (undefined8 *)(lVar18 + (long)(*piVar25 + 2) * 0x10 + 0x138);
                        goto LAB_03ecc188;
                      }
                      uVar26 = uVar26 - 1;
                      piVar25 = piVar25 + 4;
                    } while (uVar26 != 0);
                  }
                  puVar12 = (undefined8 *)func_0x03b70e70(plVar27,*(long *)PTR_DAT_087a7018,2);
LAB_03ecc188:
                  param_2 = (*(code *)*puVar12)(plVar27,puVar12[1]);
                  uVar26 = *(ulong *)puVar1;
                  func_0x066f7694(puVar16,*(undefined8 *)PTR_DAT_087a7060);
                  if (cRam0000000008d6d55e == '\0') {
                    func_0x03b38a70(PTR_DAT_087a6ec0);
                    cRam0000000008d6d55e = '\x01';
                  }
                  lVar18 = *(long *)puVar2;
                  if (*(int *)(lVar18 + 0xe4) == 0) {
                    func_0x03b38bec();
                    lVar18 = *(long *)puVar2;
                  }
                  if (**(long **)(lVar18 + 0xb8) != 0) {
                    plVar28 = *(long **)(**(long **)(lVar18 + 0xb8) + 0x98);
                    plVar27 = (long *)0x0;
                    if (plVar28 != (long *)0x0) {
                      lVar18 = *plVar28;
                      uVar24 = (ulong)*(ushort *)(lVar18 + 0x12e);
                      if (uVar24 != 0) {
                        piVar25 = (int *)(*(long *)(lVar18 + 0xb0) + 8);
                        do {
                          if (*(long *)(piVar25 + -2) == *(long *)PTR_DAT_087a7008) {
                            puVar12 = (undefined8 *)(lVar18 + (long)(*piVar25 + 1) * 0x10 + 0x138);
                            goto LAB_03ecc24c;
                          }
                          uVar24 = uVar24 - 1;
                          piVar25 = piVar25 + 4;
                        } while (uVar24 != 0);
                      }
                      param_2 = 1;
                      puVar12 = (undefined8 *)func_0x03b70e70(plVar28);
LAB_03ecc24c:
                      uVar24 = (*(code *)*puVar12)(plVar28,puVar12[1]);
                      uVar17 = func_0x07ffa468(uVar24,0);
                      if ((uVar17 & 1) == 0) {
                        uVar26 = *(ulong *)puVar1;
                        func_0x066f7694(puVar16,*(undefined8 *)PTR_DAT_087a7038);
                        param_2 = uVar24;
                      }
                      plVar27 = (long *)func_0x03b38d08(*(undefined8 *)PTR_DAT_087949e8);
                      func_0x066f6910(plVar27,*(undefined8 *)PTR_DAT_087949e0);
                      puVar1 = PTR_DAT_08794a00;
                      if (plVar27 != (long *)0x0) {
                        func_0x066f76a8(plVar27,*(undefined8 *)PTR_DAT_087a7070,uVar19,
                                        *(undefined8 *)PTR_DAT_08794a00);
                        if (*(int *)(*(long *)puVar2 + 0xe4) == 0) {
                          func_0x03b38bec();
                        }
                        uVar15 = il2cpp_Analytics__CreateAdjustProductEventData(puVar16);
                        param_2 = func_0x077a2174(uVar15,0);
                        uVar26 = *(ulong *)puVar1;
                        func_0x066f76a8(plVar27,*(undefined8 *)PTR_DAT_087a7030);
                        if (cRam0000000008d6d55e == '\0') {
                          func_0x03b38a70(PTR_DAT_087a6ec0);
                          cRam0000000008d6d55e = '\x01';
                        }
                        lVar18 = *(long *)puVar2;
                        if (*(int *)(lVar18 + 0xe4) == 0) {
                          func_0x03b38bec();
                          lVar18 = *(long *)puVar2;
                        }
                        puVar29 = puVar1;
                        if (**(long **)(lVar18 + 0xb8) != 0) {
                          plVar28 = *(long **)(**(long **)(lVar18 + 0xb8) + 0x10);
                          puVar16 = (undefined *)0x0;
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
  puVar1 = PTR_DAT_087949e0;
  param_1 = auVar31._8_8_;
  plVar28 = auVar31._0_8_;
  *(undefined8 *)(puVar7 + -0xc0) = unaff_x29;
  *(code **)(puVar7 + -0xb8) = il2cpp_Analytics__InAppPurchaseContentApplied;
  *(undefined **)(puVar7 + -0xb0) = unaff_x28;
  *(undefined **)(puVar7 + -0xa8) = unaff_x27;
  *(undefined8 *)(puVar7 + -0xa0) = 0x8d6d000;
  *(undefined **)(puVar7 + -0x98) = puVar2;
  *(long **)(puVar7 + -0x90) = plVar14;
  *(undefined **)(puVar7 + -0x88) = puVar29;
  *(long **)(puVar7 + -0x80) = plVar27;
  *(undefined **)(puVar7 + -0x78) = puVar16;
  *(ulong *)(puVar7 + -0x70) = uVar22;
  *(undefined8 *)(puVar7 + -0x68) = uVar19;
  puVar30 = (undefined *)0x8d6d000;
  uVar24 = uVar26;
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
  puVar29 = (undefined *)func_0x03b38d08(*(undefined8 *)unaff_x26);
  func_0x066f6910(puVar29,*(undefined8 *)puVar1);
  if ((plVar28 == (long *)0x0) ||
     (uVar19 = (**(code **)(*plVar28 + 0x168))(plVar28,*(undefined8 *)(*plVar28 + 0x170)),
     puVar5 = PTR_DAT_087a7078, puVar4 = PTR_DAT_087a6fe8, puVar3 = PTR_DAT_087a6fd8,
     puVar1 = PTR_DAT_087a6f90, puVar2 = PTR_DAT_087a6ec0, puVar16 = PTR_DAT_08794a00,
     puVar29 == (undefined *)0x0)) {
    func_0x03b38d18();
    puVar16 = PTR_DAT_087a6ec0;
    puVar6 = (undefined8 *)(puVar7 + -0xe0);
    *(code **)(puVar7 + -0xe0) = il2cpp_Analytics__InAppPurchaseRestored;
    *(ulong *)(puVar7 + -0xd0) = uVar26;
    *(ulong *)(puVar7 + -200) = uVar23 & 0xffffffff;
    if ((bRam0000000008d6d44b & 1) == 0) {
      func_0x03b38a70(PTR_DAT_087a6ec0);
      func_0x03b38a70(PTR_DAT_087a7080);
      bRam0000000008d6d44b = 1;
    }
    puVar2 = PTR_DAT_087a7080;
    if (*(int *)(*(long *)puVar16 + 0xe4) == 0) {
      func_0x03b38bec();
    }
    uVar19 = *(undefined8 *)puVar2;
    param_3 = *(undefined8 *)(puVar7 + -0xd0);
    uVar26 = *(ulong *)(puVar7 + -200);
    puVar16 = (undefined *)0x0;
    uVar22 = 0;
    puVar7 = puVar7 + -0xc0;
    pcStack_90 = (code *)*puVar6;
    plVar14 = plVar28;
  }
  else {
    func_0x066f76a8(puVar29,*(undefined8 *)PTR_DAT_087a6f88,uVar19,*(undefined8 *)PTR_DAT_08794a00);
    func_0x066f76a8(puVar29,*(undefined8 *)puVar4,param_1,*(undefined8 *)puVar16);
    func_0x066f76a8(puVar29,*(undefined8 *)puVar1,param_2,*(undefined8 *)puVar16);
    uVar24 = *(ulong *)puVar16;
    func_0x066f76a8(puVar29,*(undefined8 *)puVar3,uVar26);
    if (*(int *)(*(long *)puVar2 + 0xe4) == 0) {
      func_0x03b38bec();
    }
    uVar19 = *(undefined8 *)puVar5;
    uVar22 = (ulong)((uint)uVar23 & 1);
    param_3 = *(undefined8 *)(puVar7 + -0x70);
    uVar26 = *(ulong *)(puVar7 + -0x68);
    param_1 = *(undefined8 *)(puVar7 + -0x80);
    param_2 = *(ulong *)(puVar7 + -0x78);
    plVar14 = (long *)(puVar7 + -0x90);
    puVar12 = (undefined8 *)(puVar7 + -0x88);
    unaff_x26 = *(undefined **)(puVar7 + -0xa0);
    puVar30 = *(undefined **)(puVar7 + -0x98);
    unaff_x28 = *(undefined **)(puVar7 + -0xb0);
    unaff_x27 = *(undefined **)(puVar7 + -0xa8);
    unaff_x29 = *(undefined8 *)(puVar7 + -0xc0);
    pcStack_90 = *(code **)(puVar7 + -0xb8);
    puVar7 = puVar7 + -0x60;
    puVar16 = puVar29;
    puVar29 = (undefined *)*puVar12;
    plVar14 = (long *)*plVar14;
  }
  goto code_r0x03ecbb44;
  while( true ) {
    uVar26 = uVar26 - 1;
    piVar25 = piVar25 + 4;
    if (uVar26 == 0) break;
LAB_07b19e1c:
    if (*(long *)(piVar25 + -2) == *(long *)PTR_DAT_08799b20) {
      puVar12 = (undefined8 *)(lVar18 + (long)(*piVar25 + 7) * 0x10 + 0x138);
      goto LAB_07b19e54;
    }
  }
LAB_07b19e34:
  puVar12 = (undefined8 *)func_0x03b70e70(plVar14,*(long *)PTR_DAT_08799b20,7);
LAB_07b19e54:
                    /* WARNING: Could not recover jumptable at 0x07b19e6c. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)*puVar12)(plVar14,0,uVar13,puVar12[1]);
  return;
  while( true ) {
    uVar26 = uVar26 - 1;
    piVar25 = piVar25 + 4;
    if (uVar26 == 0) break;
LAB_07b19f2c:
    if (*(long *)(piVar25 + -2) == *(long *)PTR_DAT_08799b20) {
      puVar12 = (undefined8 *)(lVar18 + (long)(*piVar25 + 8) * 0x10 + 0x138);
      goto LAB_07b19f64;
    }
  }
LAB_07b19f44:
  puVar12 = (undefined8 *)func_0x03b70e70(plVar14,*(long *)PTR_DAT_08799b20,8);
LAB_07b19f64:
                    /* WARNING: Could not recover jumptable at 0x07b19f84. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)*puVar12)(plVar14,0,auVar31._0_8_,auVar31._8_8_,puVar12[1]);
  return;
  while( true ) {
    uVar26 = uVar26 - 1;
    piVar25 = piVar25 + 4;
    if (uVar26 == 0) break;
LAB_07b1a044:
    if (*(long *)(piVar25 + -2) == *(long *)PTR_DAT_08799b20) {
      puVar12 = (undefined8 *)(lVar18 + (long)(*piVar25 + 0xe) * 0x10 + 0x138);
      goto LAB_07b1a07c;
    }
  }
LAB_07b1a05c:
  puVar12 = (undefined8 *)func_0x03b70e70(plVar14,*(long *)PTR_DAT_08799b20,0xe);
LAB_07b1a07c:
                    /* WARNING: Could not recover jumptable at 0x07b1a09c. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)*puVar12)(plVar14,0,auVar32._0_8_,auVar32._8_8_,puVar12[1]);
  return;
  while( true ) {
    uVar26 = uVar26 - 1;
    piVar25 = piVar25 + 4;
    if (uVar26 == 0) break;
LAB_07b1a160:
    if (*(long *)(piVar25 + -2) == *(long *)PTR_DAT_08799d60) {
      puVar12 = (undefined8 *)(lVar18 + (long)*piVar25 * 0x10 + 0x138);
      goto LAB_07b1a194;
    }
  }
LAB_07b1a178:
  puVar12 = (undefined8 *)func_0x03b70e70(plVar14,*(long *)PTR_DAT_08799d60,0);
LAB_07b1a194:
                    /* WARNING: Could not recover jumptable at 0x07b1a1b8. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)*puVar12)(plVar14,0,auVar31._0_8_,auVar31._8_8_,uVar21,puVar12[1]);
  return;
  while( true ) {
    uVar26 = uVar26 - 1;
    piVar25 = piVar25 + 4;
    if (uVar26 == 0) break;
LAB_07b1a278:
    if (*(long *)(piVar25 + -2) == *(long *)PTR_DAT_08799b20) {
      puVar12 = (undefined8 *)(lVar18 + (long)(*piVar25 + 8) * 0x10 + 0x138);
      goto LAB_07b1a2b0;
    }
  }
LAB_07b1a290:
  puVar12 = (undefined8 *)func_0x03b70e70(plVar14,*(long *)PTR_DAT_08799b20,8);
LAB_07b1a2b0:
                    /* WARNING: Could not recover jumptable at 0x07b1a2d0. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)*puVar12)(plVar14,2,auVar32._0_8_,auVar32._8_8_,puVar12[1]);
  return;
  while( true ) {
    uVar26 = uVar26 - 1;
    piVar25 = piVar25 + 4;
    if (uVar26 == 0) break;
LAB_07b1a390:
    if (*(long *)(piVar25 + -2) == *(long *)PTR_DAT_08799b20) {
      puVar12 = (undefined8 *)(lVar18 + (long)(*piVar25 + 0xe) * 0x10 + 0x138);
      goto LAB_07b1a3c8;
    }
  }
LAB_07b1a3a8:
  puVar12 = (undefined8 *)func_0x03b70e70(plVar14,*(long *)PTR_DAT_08799b20,0xe);
LAB_07b1a3c8:
                    /* WARNING: Could not recover jumptable at 0x07b1a3e8. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)*puVar12)(plVar14,2,auVar31._0_8_,auVar31._8_8_,puVar12[1]);
  return;
  while( true ) {
    uVar26 = uVar26 - 1;
    piVar25 = piVar25 + 4;
    if (uVar26 == 0) break;
LAB_07b1a4ac:
    if (*(long *)(piVar25 + -2) == *(long *)PTR_DAT_08799d60) {
      puVar12 = (undefined8 *)(lVar18 + (long)*piVar25 * 0x10 + 0x138);
      goto LAB_07b1a4e0;
    }
  }
LAB_07b1a4c4:
  puVar12 = (undefined8 *)func_0x03b70e70(plVar14,*(long *)PTR_DAT_08799d60,0);
LAB_07b1a4e0:
                    /* WARNING: Could not recover jumptable at 0x07b1a504. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)*puVar12)(plVar14,2,auVar32._0_8_,auVar32._8_8_,uVar19,puVar12[1]);
  return;
  while( true ) {
    uVar26 = uVar26 - 1;
    piVar25 = piVar25 + 4;
    if (uVar26 == 0) break;
LAB_07b1a5e4:
    if (*(long *)(piVar25 + -2) == *(long *)PTR_DAT_08799b20) {
      puVar12 = (undefined8 *)(lVar18 + (long)(*piVar25 + 7) * 0x10 + 0x138);
      goto LAB_07b1a61c;
    }
  }
LAB_07b1a5fc:
  puVar12 = (undefined8 *)func_0x03b70e70(plVar14,*(long *)PTR_DAT_08799b20,7);
LAB_07b1a61c:
                    /* WARNING: Could not recover jumptable at 0x07b1a634. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)*puVar12)(plVar14,1,uVar19,puVar12[1]);
  return;
  while( true ) {
    uVar26 = uVar26 - 1;
    piVar25 = piVar25 + 4;
    if (uVar26 == 0) break;
LAB_07b1a700:
    if (*(long *)(piVar25 + -2) == *(long *)PTR_DAT_08799b20) {
      puVar12 = (undefined8 *)(lVar18 + (long)(*piVar25 + 7) * 0x10 + 0x138);
      goto LAB_07b1a738;
    }
  }
LAB_07b1a718:
  puVar12 = (undefined8 *)func_0x03b70e70(plVar14,*(long *)PTR_DAT_08799b20,7);
LAB_07b1a738:
                    /* WARNING: Could not recover jumptable at 0x07b1a750. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)*puVar12)(plVar14,1,auVar31._8_8_,puVar12[1]);
  return;
  while( true ) {
    uVar26 = uVar26 - 1;
    piVar25 = piVar25 + 4;
    if (uVar26 == 0) break;
LAB_07b1a828:
    if (*(long *)(piVar25 + -2) == *(long *)PTR_DAT_08799b20) {
      puVar12 = (undefined8 *)(lVar18 + (long)(*piVar25 + 0xe) * 0x10 + 0x138);
      goto LAB_07b1a860;
    }
  }
LAB_07b1a840:
  puVar12 = (undefined8 *)func_0x03b70e70(plVar14,*(long *)PTR_DAT_08799b20,0xe);
LAB_07b1a860:
                    /* WARNING: Could not recover jumptable at 0x07b1a880. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)*puVar12)(plVar14,1,auVar32._8_8_,uVar15,puVar12[1]);
  return;
  while( true ) {
    uVar26 = uVar26 - 1;
    piVar25 = piVar25 + 4;
    if (uVar26 == 0) break;
LAB_07b1a938:
    if (*(long *)(piVar25 + -2) == *(long *)PTR_DAT_08799b20) {
      puVar12 = (undefined8 *)(lVar18 + (long)(*piVar25 + 7) * 0x10 + 0x138);
      goto LAB_07b1a970;
    }
  }
LAB_07b1a950:
  puVar12 = (undefined8 *)func_0x03b70e70(plVar14,*(long *)PTR_DAT_08799b20,7);
LAB_07b1a970:
                    /* WARNING: Could not recover jumptable at 0x07b1a988. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)*puVar12)(plVar14,1,uVar19,puVar12[1]);
  return;
  while( true ) {
    uVar26 = uVar26 - 1;
    piVar25 = piVar25 + 4;
    if (uVar26 == 0) break;
LAB_07b1aa48:
    if (*(long *)(piVar25 + -2) == *(long *)PTR_DAT_08799b20) {
      puVar12 = (undefined8 *)(lVar18 + (long)(*piVar25 + 0xe) * 0x10 + 0x138);
      goto LAB_07b1aa80;
    }
  }
LAB_07b1aa60:
  puVar12 = (undefined8 *)func_0x03b70e70(plVar14,*(long *)PTR_DAT_08799b20,0xe);
LAB_07b1aa80:
                    /* WARNING: Could not recover jumptable at 0x07b1aaa0. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)*puVar12)(plVar14,1,auVar31._0_8_,auVar31._8_8_,puVar12[1]);
  return;
code_r0x03ecc350:
  lVar18 = *plVar28;
  uVar26 = (ulong)*(ushort *)(lVar18 + 0x12e);
  if (uVar26 != 0) {
    piVar25 = (int *)(*(long *)(lVar18 + 0xb0) + 8);
    do {
      if (*(long *)(piVar25 + -2) == *(long *)puVar30) {
        puVar12 = (undefined8 *)(lVar18 + (long)(*piVar25 + 8) * 0x10 + 0x138);
        goto LAB_03ecc3a0;
      }
      uVar26 = uVar26 - 1;
      piVar25 = piVar25 + 4;
    } while (uVar26 != 0);
  }
  puVar12 = (undefined8 *)func_0x03b70e70(plVar28,*(long *)puVar30,8);
LAB_03ecc3a0:
  uVar26 = (*(code *)*puVar12)(plVar28,puVar12[1]);
  if ((uVar26 & 1) != 0) {
    lVar18 = *(long *)puVar2;
    if (*(int *)(lVar18 + 0xe4) == 0) {
      func_0x03b38bec();
      lVar18 = *(long *)puVar2;
    }
    func_0x066f76a8(plVar27,*(undefined8 *)PTR_DAT_087a7058,
                    *(undefined8 *)(*(long *)(lVar18 + 0xb8) + 8),*(undefined8 *)puVar1);
  }
  if ((int)uVar22 == 0) {
    if (*(int *)(*(long *)PTR_DAT_087a6ff8 + 0xe4) == 0) {
      func_0x03b38bec();
    }
    func_0x045176a0(plVar27,0);
  }
  if (*(int *)(*(long *)puVar2 + 0xe4) == 0) {
    func_0x03b38bec();
  }
  il2cpp_Analytics__AdjustDebugEvent(*(undefined8 *)PTR_DAT_087a7040,uVar19,uVar22,plVar27);
  return;
}


