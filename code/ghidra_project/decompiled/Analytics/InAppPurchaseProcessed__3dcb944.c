// Analytics::InAppPurchaseProcessed
// ELF VA: 0x3dcb944  (Ghidra address 0x3ecb944, image base 0x100000)
// exported by scripts/ghidra/ExportGameplayDecomp.java (Ghidra headless)

void il2cpp_Analytics__InAppPurchaseProcessed
               (long *param_1,undefined8 param_2,ulong param_3,ulong param_4,ulong param_5,
               uint param_6)

{
  undefined *puVar1;
  undefined *puVar2;
  undefined *puVar3;
  undefined *puVar4;
  undefined *puVar5;
  undefined *puVar6;
  undefined8 *puVar7;
  undefined1 *puVar8;
  uint uVar9;
  uint uVar10;
  uint uVar11;
  undefined4 uVar12;
  undefined *puVar13;
  undefined8 uVar14;
  long lVar15;
  undefined8 *puVar16;
  undefined8 uVar17;
  long *plVar18;
  undefined8 uVar19;
  long lVar20;
  ulong uVar21;
  undefined8 uVar22;
  undefined8 extraout_x1;
  undefined8 extraout_x1_00;
  undefined8 uVar23;
  ulong uVar24;
  ulong uVar25;
  ulong uVar26;
  int *piVar27;
  ulong uVar28;
  long *plVar29;
  long *plVar30;
  undefined *puVar31;
  undefined *puVar32;
  undefined *unaff_x28;
  undefined8 unaff_x29;
  code *pcVar33;
  undefined1 auVar34 [16];
  undefined1 auVar35 [16];
  undefined1 auStack_70 [12];
  byte abStack_64 [4];
  
  puVar32 = PTR_DAT_087949e8;
  puVar1 = PTR_DAT_087949e0;
  puVar31 = (undefined *)0x8d6d000;
  uVar28 = (ulong)param_6;
  uVar24 = param_3;
  uVar26 = param_4;
  uVar21 = param_5;
  if ((bRam0000000008d6d449 & 1) == 0) {
    func_0x03b38a70(PTR_DAT_087a6ec0);
    func_0x03b38a70(PTR_DAT_08794a00);
    func_0x03b38a70(PTR_DAT_087949e0);
    func_0x03b38a70(PTR_DAT_087949e8);
    func_0x03b38a70(PTR_DAT_087a6f88);
    func_0x03b38a70(PTR_DAT_087a6fe0);
    func_0x03b38a70(PTR_DAT_087a6f90);
    func_0x03b38a70(PTR_DAT_087a6fe8);
    func_0x03b38a70(PTR_DAT_087a6fd8);
    func_0x03b38a70(PTR_DAT_087a6ff0);
    bRam0000000008d6d449 = 1;
  }
  puVar13 = (undefined *)func_0x03b38d08(*(undefined8 *)puVar32);
  func_0x066f6910(puVar13,*(undefined8 *)puVar1);
  if ((param_1 != (long *)0x0) &&
     (uVar14 = (**(code **)(*param_1 + 0x168))(param_1,*(undefined8 *)(*param_1 + 0x170)),
     puVar5 = PTR_DAT_087a6fe8, puVar4 = PTR_DAT_087a6fe0, puVar3 = PTR_DAT_087a6fd8,
     puVar2 = PTR_DAT_087a6f90, puVar1 = PTR_DAT_08794a00, puVar13 != (undefined *)0x0)) {
    func_0x066f76a8(puVar13,*(undefined8 *)PTR_DAT_087a6f88,uVar14,*(undefined8 *)PTR_DAT_08794a00);
    func_0x066f76a8(puVar13,*(undefined8 *)puVar5,param_2,*(undefined8 *)puVar1);
    abStack_64[0] = (byte)param_3 & 1;
    uVar14 = func_0x03b38bf4(*(undefined8 *)(PTR_DAT_08794570 + 0x28),abStack_64);
    func_0x066f76a8(puVar13,*(undefined8 *)puVar4,uVar14,*(undefined8 *)puVar1);
    func_0x066f76a8(puVar13,*(undefined8 *)puVar2,param_4,*(undefined8 *)puVar1);
    func_0x066f76a8(puVar13,*(undefined8 *)puVar3,param_5,*(undefined8 *)puVar1);
    if (*(int *)(*(long *)PTR_DAT_087a6ec0 + 0xe4) == 0) {
      func_0x03b38bec();
    }
    il2cpp_Analytics__AdjustProductEvent(*(undefined8 *)PTR_DAT_087a6ff0,puVar13,param_6 & 1);
    return;
  }
  pcVar33 = il2cpp_Analytics__AdjustProductEvent;
  auVar34 = func_0x03b38d18();
  puVar8 = auStack_70;
  plVar18 = (long *)(param_3 & 0xffffffff);
code_r0x03ecbb44:
  puVar1 = PTR_DAT_087a6ec0;
  lVar20 = auVar34._8_8_;
  uVar14 = auVar34._0_8_;
  *(code **)(puVar8 + -0x60) = pcVar33;
  *(undefined **)(puVar8 + -0x50) = unaff_x28;
  *(undefined **)(puVar8 + -0x48) = puVar32;
  *(undefined **)(puVar8 + -0x40) = puVar31;
  *(long **)(puVar8 + -0x38) = param_1;
  *(long **)(puVar8 + -0x30) = plVar18;
  *(undefined **)(puVar8 + -0x28) = puVar13;
  *(undefined8 *)(puVar8 + -0x20) = param_2;
  *(ulong *)(puVar8 + -0x18) = param_4;
  *(ulong *)(puVar8 + -0x10) = param_5;
  *(ulong *)(puVar8 + -8) = uVar28;
  plVar29 = (long *)0x8d6d000;
  param_4 = uVar24;
  uVar28 = uVar26;
  uVar25 = uVar21;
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
    uVar28 = uVar26;
    uVar25 = uVar21;
  }
  if (*(int *)(*(long *)puVar1 + 0xe4) == 0) {
    func_0x03b38bec();
  }
  if (cRam0000000008d6d55e == '\0') {
    func_0x03b38a70(PTR_DAT_087a6ec0);
    cRam0000000008d6d55e = '\x01';
  }
  lVar15 = *(long *)puVar1;
  if (*(int *)(lVar15 + 0xe4) == 0) {
    func_0x03b38bec();
    lVar15 = *(long *)puVar1;
  }
  if (**(long **)(lVar15 + 0xb8) == 0) {
    uVar23 = *(undefined8 *)PTR_DAT_087a7048;
    uVar17 = func_0x07ffaf68(*(undefined8 *)PTR_DAT_087a7050,uVar14,uVar23,0);
    puVar31 = PTR_DAT_08794310;
    uVar14 = *(undefined8 *)(puVar8 + -0x20);
    uVar19 = *(undefined8 *)(puVar8 + -0x28);
    *(undefined8 *)(puVar8 + -0x20) = *(undefined8 *)(puVar8 + -0x60);
    *(undefined8 *)(puVar8 + -0x18) = *(undefined8 *)(puVar8 + -0x18);
    *(undefined8 *)(puVar8 + -0x10) = *(undefined8 *)(puVar8 + -0x10);
    *(undefined8 *)(puVar8 + -8) = *(undefined8 *)(puVar8 + -8);
    if ((bRam0000000008d6c43c & 1) == 0) {
      func_0x03b38a70(PTR_DAT_08794310,0);
      bRam0000000008d6c43c = 1;
    }
    if (*(int *)(*(long *)puVar31 + 0xe4) == 0) {
      func_0x03b38bec();
    }
    puVar31 = PTR_DAT_08794310;
    uVar22 = 0;
    *(undefined8 *)(puVar8 + -0x20) = *(undefined8 *)(puVar8 + -0x20);
    *(undefined8 *)(puVar8 + -0x18) = *(undefined8 *)(puVar8 + -0x18);
    *(undefined8 *)(puVar8 + -0x10) = *(undefined8 *)(puVar8 + -0x10);
    *(undefined8 *)(puVar8 + -8) = *(undefined8 *)(puVar8 + -8);
    if ((bRam0000000008d816d5 & 1) == 0) {
      func_0x03b38a70(PTR_DAT_08794310,0);
      func_0x03b38a70(PTR_DAT_08799b20);
      bRam0000000008d816d5 = 1;
      uVar22 = extraout_x1;
    }
    if (*(int *)(*(long *)puVar31 + 0xe4) == 0) {
      func_0x03b38bec();
      uVar22 = extraout_x1_00;
    }
    if (cRam0000000008d6bada == '\0') {
      func_0x03b38a70(PTR_DAT_08794310,uVar22);
      cRam0000000008d6bada = '\x01';
    }
    lVar20 = *(long *)puVar31;
    if (*(int *)(lVar20 + 0xe4) == 0) {
      func_0x03b38bec();
      lVar20 = *(long *)puVar31;
    }
    plVar18 = *(long **)(*(long *)(lVar20 + 0xb8) + 8);
    if (plVar18 != (long *)0x0) {
      lVar20 = *plVar18;
      uVar28 = (ulong)*(ushort *)(lVar20 + 0x12e);
      if (uVar28 == 0) goto LAB_07b19e34;
      piVar27 = (int *)(*(long *)(lVar20 + 0xb0) + 8);
      goto LAB_07b19e1c;
    }
    auVar34 = func_0x03b38d18();
    puVar31 = PTR_DAT_08794310;
    *(undefined1 **)(puVar8 + -0x50) = &il2cpp_UnityEngine_Debug__LogError;
    *(undefined8 *)(puVar8 + -0x40) = uVar14;
    *(undefined8 *)(puVar8 + -0x38) = 0x8d6b000;
    *(undefined8 *)(puVar8 + -0x30) = 0;
    *(undefined8 *)(puVar8 + -0x28) = uVar17;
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
    lVar20 = *(long *)puVar31;
    if (*(int *)(lVar20 + 0xe4) == 0) {
      func_0x03b38bec();
      lVar20 = *(long *)puVar31;
    }
    plVar18 = *(long **)(*(long *)(lVar20 + 0xb8) + 8);
    if (plVar18 != (long *)0x0) {
      lVar20 = *plVar18;
      uVar28 = (ulong)*(ushort *)(lVar20 + 0x12e);
      if (uVar28 == 0) goto LAB_07b19f44;
      piVar27 = (int *)(*(long *)(lVar20 + 0xb0) + 8);
      goto LAB_07b19f2c;
    }
    auVar35 = func_0x03b38d18();
    puVar31 = PTR_DAT_08794310;
    *(undefined1 **)(puVar8 + -0x80) = &il2cpp_UnityEngine_Debug__LogErrorFormat;
    *(undefined8 *)(puVar8 + -0x70) = 0x8d6b000;
    *(undefined8 *)(puVar8 + -0x68) = 0;
    *(undefined1 (*) [16])(puVar8 + -0x60) = auVar34;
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
    lVar20 = *(long *)puVar31;
    if (*(int *)(lVar20 + 0xe4) == 0) {
      func_0x03b38bec();
      lVar20 = *(long *)puVar31;
    }
    plVar18 = *(long **)(*(long *)(lVar20 + 0xb8) + 8);
    if (plVar18 != (long *)0x0) {
      lVar20 = *plVar18;
      uVar28 = (ulong)*(ushort *)(lVar20 + 0x12e);
      if (uVar28 == 0) goto LAB_07b1a05c;
      piVar27 = (int *)(*(long *)(lVar20 + 0xb0) + 8);
      goto LAB_07b1a044;
    }
    auVar34 = func_0x03b38d18();
    puVar31 = PTR_DAT_08794310;
    *(undefined1 **)(puVar8 + -0xb0) = &il2cpp_UnityEngine_Debug__LogErrorFormat;
    *(undefined8 *)(puVar8 + -0xa8) = uVar19;
    *(undefined8 *)(puVar8 + -0xa0) = 0x8d6b000;
    *(undefined8 *)(puVar8 + -0x98) = 0;
    *(undefined1 (*) [16])(puVar8 + -0x90) = auVar35;
    uVar14 = uVar23;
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
    lVar20 = *(long *)puVar31;
    if (*(int *)(lVar20 + 0xe4) == 0) {
      func_0x03b38bec();
      lVar20 = *(long *)puVar31;
    }
    plVar18 = *(long **)(*(long *)(lVar20 + 0xb8) + 8);
    if (plVar18 != (long *)0x0) {
      lVar20 = *plVar18;
      uVar28 = (ulong)*(ushort *)(lVar20 + 0x12e);
      if (uVar28 == 0) goto LAB_07b1a178;
      piVar27 = (int *)(*(long *)(lVar20 + 0xb0) + 8);
      goto LAB_07b1a160;
    }
    auVar35 = func_0x03b38d18();
    puVar31 = PTR_DAT_08794310;
    *(undefined1 **)(puVar8 + -0xe0) = &il2cpp_UnityEngine_Debug__LogWarning;
    *(undefined8 *)(puVar8 + -0xd0) = 0;
    *(undefined1 (*) [16])(puVar8 + -200) = auVar34;
    *(undefined8 *)(puVar8 + -0xb8) = uVar23;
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
    lVar20 = *(long *)puVar31;
    if (*(int *)(lVar20 + 0xe4) == 0) {
      func_0x03b38bec();
      lVar20 = *(long *)puVar31;
    }
    plVar18 = *(long **)(*(long *)(lVar20 + 0xb8) + 8);
    if (plVar18 != (long *)0x0) {
      lVar20 = *plVar18;
      uVar28 = (ulong)*(ushort *)(lVar20 + 0x12e);
      if (uVar28 == 0) goto LAB_07b1a290;
      piVar27 = (int *)(*(long *)(lVar20 + 0xb0) + 8);
      goto LAB_07b1a278;
    }
    auVar34 = func_0x03b38d18();
    puVar31 = PTR_DAT_08794310;
    *(undefined1 **)(puVar8 + -0x110) = &il2cpp_UnityEngine_Debug__LogWarningFormat;
    *(undefined8 *)(puVar8 + -0x100) = 0x8d6b000;
    *(undefined8 *)(puVar8 + -0xf8) = 0;
    *(undefined1 (*) [16])(puVar8 + -0xf0) = auVar35;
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
    lVar20 = *(long *)puVar31;
    if (*(int *)(lVar20 + 0xe4) == 0) {
      func_0x03b38bec();
      lVar20 = *(long *)puVar31;
    }
    plVar18 = *(long **)(*(long *)(lVar20 + 0xb8) + 8);
    if (plVar18 != (long *)0x0) {
      lVar20 = *plVar18;
      uVar28 = (ulong)*(ushort *)(lVar20 + 0x12e);
      if (uVar28 == 0) goto LAB_07b1a3a8;
      piVar27 = (int *)(*(long *)(lVar20 + 0xb0) + 8);
      goto LAB_07b1a390;
    }
    auVar35 = func_0x03b38d18();
    puVar31 = PTR_DAT_08794310;
    *(undefined1 **)(puVar8 + -0x140) = &il2cpp_UnityEngine_Debug__LogWarningFormat;
    *(undefined8 *)(puVar8 + -0x138) = 0x8d6b000;
    *(undefined8 *)(puVar8 + -0x130) = 0x8d6b000;
    *(undefined8 *)(puVar8 + -0x128) = 0;
    *(undefined1 (*) [16])(puVar8 + -0x120) = auVar34;
    uVar19 = uVar14;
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
    lVar20 = *(long *)puVar31;
    if (*(int *)(lVar20 + 0xe4) == 0) {
      func_0x03b38bec();
      lVar20 = *(long *)puVar31;
    }
    plVar18 = *(long **)(*(long *)(lVar20 + 0xb8) + 8);
    if (plVar18 != (long *)0x0) {
      lVar20 = *plVar18;
      uVar28 = (ulong)*(ushort *)(lVar20 + 0x12e);
      if (uVar28 == 0) goto LAB_07b1a4c4;
      piVar27 = (int *)(*(long *)(lVar20 + 0xb0) + 8);
      goto LAB_07b1a4ac;
    }
    uVar28 = func_0x03b38d18();
    *(undefined1 **)(puVar8 + -0x160) = &il2cpp_UnityEngine_Debug__Assert;
    *(long *)(puVar8 + -0x150) = auVar35._8_8_;
    *(undefined8 *)(puVar8 + -0x148) = uVar14;
    if ((bRam0000000008d816df & 1) == 0) {
      func_0x03b38a70(PTR_DAT_08794310);
      func_0x03b38a70(PTR_DAT_08799b20);
      func_0x03b38a70(PTR_DAT_0883c4d8);
      bRam0000000008d816df = 1;
    }
    puVar31 = PTR_DAT_08794310;
    if ((uVar28 & 1) != 0) {
      return;
    }
    if (*(int *)(*(long *)PTR_DAT_08794310 + 0xe4) == 0) {
      func_0x03b38bec();
    }
    if (cRam0000000008d6bada == '\0') {
      func_0x03b38a70(PTR_DAT_08794310);
      cRam0000000008d6bada = '\x01';
    }
    lVar20 = *(long *)puVar31;
    if (*(int *)(lVar20 + 0xe4) == 0) {
      func_0x03b38bec();
      lVar20 = *(long *)puVar31;
    }
    plVar18 = *(long **)(*(long *)(lVar20 + 0xb8) + 8);
    if (plVar18 != (long *)0x0) {
      lVar20 = *plVar18;
      uVar28 = (ulong)*(ushort *)(lVar20 + 0x12e);
      uVar14 = *(undefined8 *)PTR_DAT_0883c4d8;
      if (uVar28 == 0) goto LAB_07b1a5fc;
      piVar27 = (int *)(*(long *)(lVar20 + 0xb0) + 8);
      goto LAB_07b1a5e4;
    }
    auVar34 = func_0x03b38d18();
    *(undefined1 **)(puVar8 + -0x180) = &il2cpp_UnityEngine_Debug__Assert;
    *(long *)(puVar8 + -0x178) = auVar35._0_8_;
    *(undefined8 *)(puVar8 + -0x170) = 0x8d6b000;
    *(undefined8 *)(puVar8 + -0x168) = 0;
    if ((bRam0000000008d816e0 & 1) == 0) {
      func_0x03b38a70(PTR_DAT_08794310);
      func_0x03b38a70(PTR_DAT_08799b20);
      bRam0000000008d816e0 = 1;
    }
    puVar31 = PTR_DAT_08794310;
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
    lVar20 = *(long *)puVar31;
    if (*(int *)(lVar20 + 0xe4) == 0) {
      func_0x03b38bec();
      lVar20 = *(long *)puVar31;
    }
    plVar18 = *(long **)(*(long *)(lVar20 + 0xb8) + 8);
    if (plVar18 != (long *)0x0) {
      lVar20 = *plVar18;
      uVar28 = (ulong)*(ushort *)(lVar20 + 0x12e);
      if (uVar28 == 0) goto LAB_07b1a718;
      piVar27 = (int *)(*(long *)(lVar20 + 0xb0) + 8);
      goto LAB_07b1a700;
    }
    auVar35 = func_0x03b38d18();
    *(undefined1 **)(puVar8 + -0x1b0) = &il2cpp_UnityEngine_Debug__AssertFormat;
    *(undefined8 *)(puVar8 + -0x1a0) = 0;
    *(undefined8 *)(puVar8 + -0x198) = 0x8d6b000;
    *(undefined8 *)(puVar8 + -400) = 0;
    *(long *)(puVar8 + -0x188) = auVar34._8_8_;
    if ((bRam0000000008d816e1 & 1) == 0) {
      func_0x03b38a70(PTR_DAT_08794310);
      func_0x03b38a70(PTR_DAT_08799b20);
      bRam0000000008d816e1 = 1;
    }
    puVar31 = PTR_DAT_08794310;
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
    lVar20 = *(long *)puVar31;
    if (*(int *)(lVar20 + 0xe4) == 0) {
      func_0x03b38bec();
      lVar20 = *(long *)puVar31;
    }
    plVar18 = *(long **)(*(long *)(lVar20 + 0xb8) + 8);
    if (plVar18 != (long *)0x0) {
      lVar20 = *plVar18;
      uVar28 = (ulong)*(ushort *)(lVar20 + 0x12e);
      if (uVar28 == 0) goto LAB_07b1a840;
      piVar27 = (int *)(*(long *)(lVar20 + 0xb0) + 8);
      goto LAB_07b1a828;
    }
    uVar14 = func_0x03b38d18();
    puVar31 = PTR_DAT_08794310;
    *(undefined1 **)(puVar8 + -0x1d0) = &il2cpp_UnityEngine_Debug__LogAssertion;
    *(undefined8 *)(puVar8 + -0x1c8) = 0;
    *(long *)(puVar8 + -0x1c0) = auVar35._8_8_;
    *(undefined8 *)(puVar8 + -0x1b8) = uVar19;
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
    lVar20 = *(long *)puVar31;
    if (*(int *)(lVar20 + 0xe4) == 0) {
      func_0x03b38bec();
      lVar20 = *(long *)puVar31;
    }
    plVar18 = *(long **)(*(long *)(lVar20 + 0xb8) + 8);
    if (plVar18 != (long *)0x0) {
      lVar20 = *plVar18;
      uVar28 = (ulong)*(ushort *)(lVar20 + 0x12e);
      if (uVar28 == 0) goto LAB_07b1a950;
      piVar27 = (int *)(*(long *)(lVar20 + 0xb0) + 8);
      goto LAB_07b1a938;
    }
    auVar34 = func_0x03b38d18();
    puVar31 = PTR_DAT_08794310;
    *(undefined1 **)(puVar8 + -0x200) = &il2cpp_UnityEngine_Debug__LogAssertionFormat;
    *(undefined8 *)(puVar8 + -0x1f0) = 0x8d6b000;
    *(undefined8 *)(puVar8 + -0x1e8) = 0x8d6b000;
    *(undefined8 *)(puVar8 + -0x1e0) = 0;
    *(undefined8 *)(puVar8 + -0x1d8) = uVar14;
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
    lVar20 = *(long *)puVar31;
    if (*(int *)(lVar20 + 0xe4) == 0) {
      func_0x03b38bec();
      lVar20 = *(long *)puVar31;
    }
    plVar18 = *(long **)(*(long *)(lVar20 + 0xb8) + 8);
    if (plVar18 == (long *)0x0) {
      func_0x03b38d18();
      *(undefined1 **)(puVar8 + -0x210) = &il2cpp_UnityEngine_Debug__get_isDebugBuild;
      *(long *)(puVar8 + -0x208) = auVar34._8_8_;
      if (pcRam0000000008d816e8 == (code *)0x0) {
        pcRam0000000008d816e8 = (code *)func_0x03b38a34(&UNK_0196d288);
      }
                    /* WARNING: Could not recover jumptable at 0x07b1aacc. Too many branches */
                    /* WARNING: Treating indirect jump as call */
      (*pcRam0000000008d816e8)();
      return;
    }
    lVar20 = *plVar18;
    uVar28 = (ulong)*(ushort *)(lVar20 + 0x12e);
    if (uVar28 == 0) goto LAB_07b1aa60;
    piVar27 = (int *)(*(long *)(lVar20 + 0xb0) + 8);
    goto LAB_07b1aa48;
  }
  if (*(int *)(lVar15 + 0xe4) == 0) {
    func_0x03b38bec();
  }
  if (cRam0000000008d6d55e == '\0') {
    func_0x03b38a70(PTR_DAT_087a6ec0);
    cRam0000000008d6d55e = '\x01';
  }
  lVar15 = *(long *)puVar1;
  if (*(int *)(lVar15 + 0xe4) == 0) {
    func_0x03b38bec();
    lVar15 = *(long *)puVar1;
  }
  puVar31 = PTR_DAT_087a14a0;
  if (**(long **)(lVar15 + 0xb8) != 0) {
    plVar30 = *(long **)(**(long **)(lVar15 + 0xb8) + 0x10);
    plVar29 = (long *)0x0;
    if (plVar30 != (long *)0x0) {
      lVar15 = *plVar30;
      uVar26 = (ulong)*(ushort *)(lVar15 + 0x12e);
      if (uVar26 != 0) {
        piVar27 = (int *)(*(long *)(lVar15 + 0xb0) + 8);
        do {
          if (*(long *)(piVar27 + -2) == *(long *)PTR_DAT_087a14a0) {
            puVar16 = (undefined8 *)(lVar15 + (long)(*piVar27 + 4) * 0x10 + 0x138);
            goto LAB_03ecbdc8;
          }
          uVar26 = uVar26 - 1;
          piVar27 = piVar27 + 4;
        } while (uVar26 != 0);
      }
      param_4 = 4;
      puVar16 = (undefined8 *)func_0x03b70e70(plVar30);
LAB_03ecbdc8:
      uVar9 = (*(code *)*puVar16)(plVar30,puVar16[1]);
      plVar29 = (long *)(ulong)uVar9;
      if (cRam0000000008d6d55e == '\0') {
        func_0x03b38a70(PTR_DAT_087a6ec0);
        cRam0000000008d6d55e = '\x01';
      }
      lVar15 = *(long *)puVar1;
      if (*(int *)(lVar15 + 0xe4) == 0) {
        func_0x03b38bec();
        lVar15 = *(long *)puVar1;
      }
      puVar32 = puVar31;
      if (**(long **)(lVar15 + 0xb8) != 0) {
        plVar30 = *(long **)(**(long **)(lVar15 + 0xb8) + 0x80);
        puVar13 = (undefined *)0x0;
        if (plVar30 != (long *)0x0) {
          lVar15 = *plVar30;
          uVar26 = (ulong)*(ushort *)(lVar15 + 0x12e);
          if (uVar26 != 0) {
            piVar27 = (int *)(*(long *)(lVar15 + 0xb0) + 8);
            do {
              if (*(long *)(piVar27 + -2) == *(long *)PTR_DAT_087a7020) {
                puVar16 = (undefined8 *)(lVar15 + (long)*piVar27 * 0x10 + 0x138);
                goto LAB_03ecbe70;
              }
              uVar26 = uVar26 - 1;
              piVar27 = piVar27 + 4;
            } while (uVar26 != 0);
          }
          puVar16 = (undefined8 *)func_0x03b70e70(plVar30,*(long *)PTR_DAT_087a7020,0);
LAB_03ecbe70:
          param_4 = puVar16[1];
          uVar10 = (*(code *)*puVar16)(plVar30,uVar14);
          puVar13 = (undefined *)(ulong)uVar10;
          if (cRam0000000008d6d55e == '\0') {
            func_0x03b38a70(PTR_DAT_087a6ec0);
            cRam0000000008d6d55e = '\x01';
          }
          lVar15 = *(long *)puVar1;
          if (*(int *)(lVar15 + 0xe4) == 0) {
            func_0x03b38bec();
            lVar15 = *(long *)puVar1;
          }
          puVar2 = PTR_DAT_087a7000;
          if (**(long **)(lVar15 + 0xb8) != 0) {
            plVar18 = (long *)il2cpp_Analytics__get_EventsWhitelist();
            uVar19 = func_0x03d8829c(uVar14,0);
            param_4 = *(ulong *)puVar2;
            uVar26 = func_0x04a30fe4(plVar18,uVar19);
            unaff_x28 = puVar2;
            if ((uVar26 & 1) == 0) {
              if (*(int *)(*(long *)puVar1 + 0xe4) == 0) {
                func_0x03b38bec();
              }
              if (cRam0000000008d6d55e == '\0') {
                func_0x03b38a70(PTR_DAT_087a6ec0);
                cRam0000000008d6d55e = '\x01';
              }
              lVar15 = *(long *)puVar1;
              if (*(int *)(lVar15 + 0xe4) == 0) {
                func_0x03b38bec();
                lVar15 = *(long *)puVar1;
              }
              if ((**(long **)(lVar15 + 0xb8) == 0) ||
                 (plVar18 = *(long **)(**(long **)(lVar15 + 0xb8) + 200), plVar18 == (long *)0x0))
              goto LAB_03ecc454;
              lVar15 = *plVar18;
              uVar26 = (ulong)*(ushort *)(lVar15 + 0x12e);
              if (uVar26 != 0) {
                piVar27 = (int *)(*(long *)(lVar15 + 0xb0) + 8);
                do {
                  if (*(long *)(piVar27 + -2) == *(long *)PTR_DAT_087a7010) {
                    puVar16 = (undefined8 *)(lVar15 + (long)(*piVar27 + 2) * 0x10 + 0x138);
                    goto LAB_03ecbfa4;
                  }
                  uVar26 = uVar26 - 1;
                  piVar27 = piVar27 + 4;
                } while (uVar26 != 0);
              }
              param_4 = 2;
              puVar16 = (undefined8 *)func_0x03b70e70(plVar18);
LAB_03ecbfa4:
              uVar11 = (*(code *)*puVar16)(plVar18,puVar16[1]);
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
            if (lVar20 == 0) {
              lVar20 = func_0x03b38d08(*(undefined8 *)PTR_DAT_087949e8);
              func_0x066f6910(lVar20,*(undefined8 *)PTR_DAT_087949e0);
            }
            if (*(int *)(*(long *)puVar1 + 0xe4) == 0) {
              func_0x03b38bec();
            }
            if (cRam0000000008d6d55e == '\0') {
              func_0x03b38a70(PTR_DAT_087a6ec0);
              cRam0000000008d6d55e = '\x01';
            }
            lVar15 = *(long *)puVar1;
            if (*(int *)(lVar15 + 0xe4) == 0) {
              func_0x03b38bec();
              lVar15 = *(long *)puVar1;
            }
            if ((**(long **)(lVar15 + 0xb8) != 0) &&
               (plVar29 = *(long **)(**(long **)(lVar15 + 0xb8) + 0x88), plVar29 != (long *)0x0)) {
              lVar15 = *plVar29;
              uVar26 = (ulong)*(ushort *)(lVar15 + 0x12e);
              if (uVar26 != 0) {
                piVar27 = (int *)(*(long *)(lVar15 + 0xb0) + 8);
                do {
                  if (*(long *)(piVar27 + -2) == *(long *)PTR_DAT_087a7028) {
                    puVar16 = (undefined8 *)(lVar15 + (long)*piVar27 * 0x10 + 0x138);
                    goto LAB_03ecc094;
                  }
                  uVar26 = uVar26 - 1;
                  piVar27 = piVar27 + 4;
                } while (uVar26 != 0);
              }
              param_4 = 0;
              puVar16 = (undefined8 *)func_0x03b70e70(plVar29);
LAB_03ecc094:
              uVar19 = (*(code *)*puVar16)(plVar29,puVar16[1]);
              uVar12 = func_0x03d97850(uVar19,0);
              *(undefined4 *)(puVar8 + -0x54) = uVar12;
              uVar26 = func_0x03b38bf4(*(undefined8 *)(PTR_DAT_08794570 + 0x48),puVar8 + -0x54);
              puVar2 = PTR_DAT_08799a00;
              if (lVar20 != 0) {
                uVar28 = *(ulong *)PTR_DAT_08799a00;
                func_0x066f7694(lVar20,*(undefined8 *)PTR_DAT_087a7068);
                param_4 = uVar26;
                if (cRam0000000008d6d55e == '\0') {
                  func_0x03b38a70(PTR_DAT_087a6ec0);
                  cRam0000000008d6d55e = '\x01';
                  param_4 = uVar26;
                }
                lVar15 = *(long *)puVar1;
                if (*(int *)(lVar15 + 0xe4) == 0) {
                  func_0x03b38bec();
                  lVar15 = *(long *)puVar1;
                }
                puVar13 = puVar2;
                if ((**(long **)(lVar15 + 0xb8) != 0) &&
                   (plVar29 = *(long **)(**(long **)(lVar15 + 0xb8) + 0x90), plVar29 != (long *)0x0)
                   ) {
                  lVar15 = *plVar29;
                  uVar28 = (ulong)*(ushort *)(lVar15 + 0x12e);
                  if (uVar28 != 0) {
                    piVar27 = (int *)(*(long *)(lVar15 + 0xb0) + 8);
                    do {
                      if (*(long *)(piVar27 + -2) == *(long *)PTR_DAT_087a7018) {
                        puVar16 = (undefined8 *)(lVar15 + (long)(*piVar27 + 2) * 0x10 + 0x138);
                        goto LAB_03ecc188;
                      }
                      uVar28 = uVar28 - 1;
                      piVar27 = piVar27 + 4;
                    } while (uVar28 != 0);
                  }
                  puVar16 = (undefined8 *)func_0x03b70e70(plVar29,*(long *)PTR_DAT_087a7018,2);
LAB_03ecc188:
                  param_4 = (*(code *)*puVar16)(plVar29,puVar16[1]);
                  uVar28 = *(ulong *)puVar2;
                  func_0x066f7694(lVar20,*(undefined8 *)PTR_DAT_087a7060);
                  if (cRam0000000008d6d55e == '\0') {
                    func_0x03b38a70(PTR_DAT_087a6ec0);
                    cRam0000000008d6d55e = '\x01';
                  }
                  lVar15 = *(long *)puVar1;
                  if (*(int *)(lVar15 + 0xe4) == 0) {
                    func_0x03b38bec();
                    lVar15 = *(long *)puVar1;
                  }
                  if (**(long **)(lVar15 + 0xb8) != 0) {
                    plVar30 = *(long **)(**(long **)(lVar15 + 0xb8) + 0x98);
                    plVar29 = (long *)0x0;
                    if (plVar30 != (long *)0x0) {
                      lVar15 = *plVar30;
                      uVar26 = (ulong)*(ushort *)(lVar15 + 0x12e);
                      if (uVar26 != 0) {
                        piVar27 = (int *)(*(long *)(lVar15 + 0xb0) + 8);
                        do {
                          if (*(long *)(piVar27 + -2) == *(long *)PTR_DAT_087a7008) {
                            puVar16 = (undefined8 *)(lVar15 + (long)(*piVar27 + 1) * 0x10 + 0x138);
                            goto LAB_03ecc24c;
                          }
                          uVar26 = uVar26 - 1;
                          piVar27 = piVar27 + 4;
                        } while (uVar26 != 0);
                      }
                      param_4 = 1;
                      puVar16 = (undefined8 *)func_0x03b70e70(plVar30);
LAB_03ecc24c:
                      uVar26 = (*(code *)*puVar16)(plVar30,puVar16[1]);
                      uVar21 = func_0x07ffa468(uVar26,0);
                      if ((uVar21 & 1) == 0) {
                        uVar28 = *(ulong *)puVar2;
                        func_0x066f7694(lVar20,*(undefined8 *)PTR_DAT_087a7038);
                        param_4 = uVar26;
                      }
                      plVar29 = (long *)func_0x03b38d08(*(undefined8 *)PTR_DAT_087949e8);
                      func_0x066f6910(plVar29,*(undefined8 *)PTR_DAT_087949e0);
                      puVar2 = PTR_DAT_08794a00;
                      if (plVar29 != (long *)0x0) {
                        func_0x066f76a8(plVar29,*(undefined8 *)PTR_DAT_087a7070,uVar14,
                                        *(undefined8 *)PTR_DAT_08794a00);
                        if (*(int *)(*(long *)puVar1 + 0xe4) == 0) {
                          func_0x03b38bec();
                        }
                        uVar19 = il2cpp_Analytics__CreateAdjustProductEventData(lVar20);
                        param_4 = func_0x077a2174(uVar19,0);
                        uVar28 = *(ulong *)puVar2;
                        func_0x066f76a8(plVar29,*(undefined8 *)PTR_DAT_087a7030);
                        if (cRam0000000008d6d55e == '\0') {
                          func_0x03b38a70(PTR_DAT_087a6ec0);
                          cRam0000000008d6d55e = '\x01';
                        }
                        lVar15 = *(long *)puVar1;
                        if (*(int *)(lVar15 + 0xe4) == 0) {
                          func_0x03b38bec();
                          lVar15 = *(long *)puVar1;
                        }
                        puVar13 = puVar2;
                        if (**(long **)(lVar15 + 0xb8) != 0) {
                          plVar30 = *(long **)(**(long **)(lVar15 + 0xb8) + 0x10);
                          lVar20 = 0;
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
  auVar34 = func_0x03b38d18();
  puVar31 = PTR_DAT_087949e8;
  puVar2 = PTR_DAT_087949e0;
  param_2 = auVar34._8_8_;
  plVar30 = auVar34._0_8_;
  *(undefined8 *)(puVar8 + -0xc0) = unaff_x29;
  *(code **)(puVar8 + -0xb8) = il2cpp_Analytics__InAppPurchaseContentApplied;
  *(undefined **)(puVar8 + -0xb0) = unaff_x28;
  *(undefined **)(puVar8 + -0xa8) = puVar32;
  *(undefined8 *)(puVar8 + -0xa0) = 0x8d6d000;
  *(undefined **)(puVar8 + -0x98) = puVar1;
  *(long **)(puVar8 + -0x90) = plVar18;
  *(undefined **)(puVar8 + -0x88) = puVar13;
  *(long **)(puVar8 + -0x80) = plVar29;
  *(long *)(puVar8 + -0x78) = lVar20;
  *(ulong *)(puVar8 + -0x70) = uVar24 & 0xffffffff;
  *(undefined8 *)(puVar8 + -0x68) = uVar14;
  param_1 = (long *)0x8d6d000;
  uVar26 = uVar28;
  uVar21 = uVar25;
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
  puVar13 = (undefined *)func_0x03b38d08(*(undefined8 *)puVar31);
  func_0x066f6910(puVar13,*(undefined8 *)puVar2);
  if ((plVar30 == (long *)0x0) ||
     (uVar14 = (**(code **)(*plVar30 + 0x168))(plVar30,*(undefined8 *)(*plVar30 + 0x170)),
     puVar6 = PTR_DAT_087a7078, puVar5 = PTR_DAT_087a6fe8, puVar4 = PTR_DAT_087a6fd8,
     puVar3 = PTR_DAT_087a6f90, puVar2 = PTR_DAT_087a6ec0, puVar1 = PTR_DAT_08794a00,
     puVar13 == (undefined *)0x0)) {
    func_0x03b38d18();
    puVar1 = PTR_DAT_087a6ec0;
    puVar7 = (undefined8 *)(puVar8 + -0xe0);
    *(code **)(puVar8 + -0xe0) = il2cpp_Analytics__InAppPurchaseRestored;
    *(ulong *)(puVar8 + -0xd0) = uVar28;
    *(ulong *)(puVar8 + -200) = uVar25 & 0xffffffff;
    if ((bRam0000000008d6d44b & 1) == 0) {
      func_0x03b38a70(PTR_DAT_087a6ec0);
      func_0x03b38a70(PTR_DAT_087a7080);
      bRam0000000008d6d44b = 1;
    }
    puVar2 = PTR_DAT_087a7080;
    if (*(int *)(*(long *)puVar1 + 0xe4) == 0) {
      func_0x03b38bec();
    }
    param_5 = *(ulong *)(puVar8 + -0xd0);
    uVar28 = *(ulong *)(puVar8 + -200);
    auVar34._8_8_ = 0;
    auVar34._0_8_ = *(ulong *)puVar2;
    uVar24 = 0;
    puVar8 = puVar8 + -0xc0;
    pcVar33 = (code *)*puVar7;
    plVar18 = plVar30;
  }
  else {
    func_0x066f76a8(puVar13,*(undefined8 *)PTR_DAT_087a6f88,uVar14,*(undefined8 *)PTR_DAT_08794a00);
    func_0x066f76a8(puVar13,*(undefined8 *)puVar5,param_2,*(undefined8 *)puVar1);
    func_0x066f76a8(puVar13,*(undefined8 *)puVar3,param_4,*(undefined8 *)puVar1);
    uVar26 = *(ulong *)puVar1;
    func_0x066f76a8(puVar13,*(undefined8 *)puVar4,uVar28);
    if (*(int *)(*(long *)puVar2 + 0xe4) == 0) {
      func_0x03b38bec();
    }
    auVar34._8_8_ = puVar13;
    auVar34._0_8_ = *(undefined8 *)puVar6;
    uVar24 = (ulong)((uint)uVar25 & 1);
    param_5 = *(ulong *)(puVar8 + -0x70);
    uVar28 = *(ulong *)(puVar8 + -0x68);
    param_2 = *(undefined8 *)(puVar8 + -0x80);
    param_4 = *(ulong *)(puVar8 + -0x78);
    plVar18 = (long *)(puVar8 + -0x90);
    puVar13 = *(undefined **)(puVar8 + -0x88);
    puVar31 = *(undefined **)(puVar8 + -0xa0);
    param_1 = *(long **)(puVar8 + -0x98);
    unaff_x28 = *(undefined **)(puVar8 + -0xb0);
    puVar32 = *(undefined **)(puVar8 + -0xa8);
    unaff_x29 = *(undefined8 *)(puVar8 + -0xc0);
    pcVar33 = *(code **)(puVar8 + -0xb8);
    puVar8 = puVar8 + -0x60;
    plVar18 = (long *)*plVar18;
  }
  goto code_r0x03ecbb44;
  while( true ) {
    uVar28 = uVar28 - 1;
    piVar27 = piVar27 + 4;
    if (uVar28 == 0) break;
LAB_07b19e1c:
    if (*(long *)(piVar27 + -2) == *(long *)PTR_DAT_08799b20) {
      puVar16 = (undefined8 *)(lVar20 + (long)(*piVar27 + 7) * 0x10 + 0x138);
      goto LAB_07b19e54;
    }
  }
LAB_07b19e34:
  puVar16 = (undefined8 *)func_0x03b70e70(plVar18,*(long *)PTR_DAT_08799b20,7);
LAB_07b19e54:
                    /* WARNING: Could not recover jumptable at 0x07b19e6c. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)*puVar16)(plVar18,0,uVar17,puVar16[1]);
  return;
  while( true ) {
    uVar28 = uVar28 - 1;
    piVar27 = piVar27 + 4;
    if (uVar28 == 0) break;
LAB_07b19f2c:
    if (*(long *)(piVar27 + -2) == *(long *)PTR_DAT_08799b20) {
      puVar16 = (undefined8 *)(lVar20 + (long)(*piVar27 + 8) * 0x10 + 0x138);
      goto LAB_07b19f64;
    }
  }
LAB_07b19f44:
  puVar16 = (undefined8 *)func_0x03b70e70(plVar18,*(long *)PTR_DAT_08799b20,8);
LAB_07b19f64:
                    /* WARNING: Could not recover jumptable at 0x07b19f84. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)*puVar16)(plVar18,0,auVar34._0_8_,auVar34._8_8_,puVar16[1]);
  return;
  while( true ) {
    uVar28 = uVar28 - 1;
    piVar27 = piVar27 + 4;
    if (uVar28 == 0) break;
LAB_07b1a044:
    if (*(long *)(piVar27 + -2) == *(long *)PTR_DAT_08799b20) {
      puVar16 = (undefined8 *)(lVar20 + (long)(*piVar27 + 0xe) * 0x10 + 0x138);
      goto LAB_07b1a07c;
    }
  }
LAB_07b1a05c:
  puVar16 = (undefined8 *)func_0x03b70e70(plVar18,*(long *)PTR_DAT_08799b20,0xe);
LAB_07b1a07c:
                    /* WARNING: Could not recover jumptable at 0x07b1a09c. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)*puVar16)(plVar18,0,auVar35._0_8_,auVar35._8_8_,puVar16[1]);
  return;
  while( true ) {
    uVar28 = uVar28 - 1;
    piVar27 = piVar27 + 4;
    if (uVar28 == 0) break;
LAB_07b1a160:
    if (*(long *)(piVar27 + -2) == *(long *)PTR_DAT_08799d60) {
      puVar16 = (undefined8 *)(lVar20 + (long)*piVar27 * 0x10 + 0x138);
      goto LAB_07b1a194;
    }
  }
LAB_07b1a178:
  puVar16 = (undefined8 *)func_0x03b70e70(plVar18,*(long *)PTR_DAT_08799d60,0);
LAB_07b1a194:
                    /* WARNING: Could not recover jumptable at 0x07b1a1b8. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)*puVar16)(plVar18,0,auVar34._0_8_,auVar34._8_8_,uVar23,puVar16[1]);
  return;
  while( true ) {
    uVar28 = uVar28 - 1;
    piVar27 = piVar27 + 4;
    if (uVar28 == 0) break;
LAB_07b1a278:
    if (*(long *)(piVar27 + -2) == *(long *)PTR_DAT_08799b20) {
      puVar16 = (undefined8 *)(lVar20 + (long)(*piVar27 + 8) * 0x10 + 0x138);
      goto LAB_07b1a2b0;
    }
  }
LAB_07b1a290:
  puVar16 = (undefined8 *)func_0x03b70e70(plVar18,*(long *)PTR_DAT_08799b20,8);
LAB_07b1a2b0:
                    /* WARNING: Could not recover jumptable at 0x07b1a2d0. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)*puVar16)(plVar18,2,auVar35._0_8_,auVar35._8_8_,puVar16[1]);
  return;
  while( true ) {
    uVar28 = uVar28 - 1;
    piVar27 = piVar27 + 4;
    if (uVar28 == 0) break;
LAB_07b1a390:
    if (*(long *)(piVar27 + -2) == *(long *)PTR_DAT_08799b20) {
      puVar16 = (undefined8 *)(lVar20 + (long)(*piVar27 + 0xe) * 0x10 + 0x138);
      goto LAB_07b1a3c8;
    }
  }
LAB_07b1a3a8:
  puVar16 = (undefined8 *)func_0x03b70e70(plVar18,*(long *)PTR_DAT_08799b20,0xe);
LAB_07b1a3c8:
                    /* WARNING: Could not recover jumptable at 0x07b1a3e8. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)*puVar16)(plVar18,2,auVar34._0_8_,auVar34._8_8_,puVar16[1]);
  return;
  while( true ) {
    uVar28 = uVar28 - 1;
    piVar27 = piVar27 + 4;
    if (uVar28 == 0) break;
LAB_07b1a4ac:
    if (*(long *)(piVar27 + -2) == *(long *)PTR_DAT_08799d60) {
      puVar16 = (undefined8 *)(lVar20 + (long)*piVar27 * 0x10 + 0x138);
      goto LAB_07b1a4e0;
    }
  }
LAB_07b1a4c4:
  puVar16 = (undefined8 *)func_0x03b70e70(plVar18,*(long *)PTR_DAT_08799d60,0);
LAB_07b1a4e0:
                    /* WARNING: Could not recover jumptable at 0x07b1a504. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)*puVar16)(plVar18,2,auVar35._0_8_,auVar35._8_8_,uVar14,puVar16[1]);
  return;
  while( true ) {
    uVar28 = uVar28 - 1;
    piVar27 = piVar27 + 4;
    if (uVar28 == 0) break;
LAB_07b1a5e4:
    if (*(long *)(piVar27 + -2) == *(long *)PTR_DAT_08799b20) {
      puVar16 = (undefined8 *)(lVar20 + (long)(*piVar27 + 7) * 0x10 + 0x138);
      goto LAB_07b1a61c;
    }
  }
LAB_07b1a5fc:
  puVar16 = (undefined8 *)func_0x03b70e70(plVar18,*(long *)PTR_DAT_08799b20,7);
LAB_07b1a61c:
                    /* WARNING: Could not recover jumptable at 0x07b1a634. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)*puVar16)(plVar18,1,uVar14,puVar16[1]);
  return;
  while( true ) {
    uVar28 = uVar28 - 1;
    piVar27 = piVar27 + 4;
    if (uVar28 == 0) break;
LAB_07b1a700:
    if (*(long *)(piVar27 + -2) == *(long *)PTR_DAT_08799b20) {
      puVar16 = (undefined8 *)(lVar20 + (long)(*piVar27 + 7) * 0x10 + 0x138);
      goto LAB_07b1a738;
    }
  }
LAB_07b1a718:
  puVar16 = (undefined8 *)func_0x03b70e70(plVar18,*(long *)PTR_DAT_08799b20,7);
LAB_07b1a738:
                    /* WARNING: Could not recover jumptable at 0x07b1a750. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)*puVar16)(plVar18,1,auVar34._8_8_,puVar16[1]);
  return;
  while( true ) {
    uVar28 = uVar28 - 1;
    piVar27 = piVar27 + 4;
    if (uVar28 == 0) break;
LAB_07b1a828:
    if (*(long *)(piVar27 + -2) == *(long *)PTR_DAT_08799b20) {
      puVar16 = (undefined8 *)(lVar20 + (long)(*piVar27 + 0xe) * 0x10 + 0x138);
      goto LAB_07b1a860;
    }
  }
LAB_07b1a840:
  puVar16 = (undefined8 *)func_0x03b70e70(plVar18,*(long *)PTR_DAT_08799b20,0xe);
LAB_07b1a860:
                    /* WARNING: Could not recover jumptable at 0x07b1a880. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)*puVar16)(plVar18,1,auVar35._8_8_,uVar19,puVar16[1]);
  return;
  while( true ) {
    uVar28 = uVar28 - 1;
    piVar27 = piVar27 + 4;
    if (uVar28 == 0) break;
LAB_07b1a938:
    if (*(long *)(piVar27 + -2) == *(long *)PTR_DAT_08799b20) {
      puVar16 = (undefined8 *)(lVar20 + (long)(*piVar27 + 7) * 0x10 + 0x138);
      goto LAB_07b1a970;
    }
  }
LAB_07b1a950:
  puVar16 = (undefined8 *)func_0x03b70e70(plVar18,*(long *)PTR_DAT_08799b20,7);
LAB_07b1a970:
                    /* WARNING: Could not recover jumptable at 0x07b1a988. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)*puVar16)(plVar18,1,uVar14,puVar16[1]);
  return;
  while( true ) {
    uVar28 = uVar28 - 1;
    piVar27 = piVar27 + 4;
    if (uVar28 == 0) break;
LAB_07b1aa48:
    if (*(long *)(piVar27 + -2) == *(long *)PTR_DAT_08799b20) {
      puVar16 = (undefined8 *)(lVar20 + (long)(*piVar27 + 0xe) * 0x10 + 0x138);
      goto LAB_07b1aa80;
    }
  }
LAB_07b1aa60:
  puVar16 = (undefined8 *)func_0x03b70e70(plVar18,*(long *)PTR_DAT_08799b20,0xe);
LAB_07b1aa80:
                    /* WARNING: Could not recover jumptable at 0x07b1aaa0. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)*puVar16)(plVar18,1,auVar34._0_8_,auVar34._8_8_,puVar16[1]);
  return;
code_r0x03ecc350:
  lVar20 = *plVar30;
  uVar28 = (ulong)*(ushort *)(lVar20 + 0x12e);
  if (uVar28 != 0) {
    piVar27 = (int *)(*(long *)(lVar20 + 0xb0) + 8);
    do {
      if (*(long *)(piVar27 + -2) == *(long *)puVar31) {
        puVar16 = (undefined8 *)(lVar20 + (long)(*piVar27 + 8) * 0x10 + 0x138);
        goto LAB_03ecc3a0;
      }
      uVar28 = uVar28 - 1;
      piVar27 = piVar27 + 4;
    } while (uVar28 != 0);
  }
  puVar16 = (undefined8 *)func_0x03b70e70(plVar30,*(long *)puVar31,8);
LAB_03ecc3a0:
  uVar28 = (*(code *)*puVar16)(plVar30,puVar16[1]);
  if ((uVar28 & 1) != 0) {
    lVar20 = *(long *)puVar1;
    if (*(int *)(lVar20 + 0xe4) == 0) {
      func_0x03b38bec();
      lVar20 = *(long *)puVar1;
    }
    func_0x066f76a8(plVar29,*(undefined8 *)PTR_DAT_087a7058,
                    *(undefined8 *)(*(long *)(lVar20 + 0xb8) + 8),*(undefined8 *)puVar2);
  }
  if ((uVar24 & 1) == 0) {
    if (*(int *)(*(long *)PTR_DAT_087a6ff8 + 0xe4) == 0) {
      func_0x03b38bec();
    }
    func_0x045176a0(plVar29,0);
  }
  if (*(int *)(*(long *)puVar1 + 0xe4) == 0) {
    func_0x03b38bec();
  }
  il2cpp_Analytics__AdjustDebugEvent
            (*(undefined8 *)PTR_DAT_087a7040,uVar14,(uint)uVar24 & 1,plVar29);
  return;
}


