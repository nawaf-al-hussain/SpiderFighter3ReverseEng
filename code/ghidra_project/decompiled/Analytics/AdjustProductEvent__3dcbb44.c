// Analytics::AdjustProductEvent
// ELF VA: 0x3dcbb44  (Ghidra address 0x3ecbb44, image base 0x100000)
// exported by scripts/ghidra/ExportGameplayDecomp.java (Ghidra headless)

void il2cpp_Analytics__AdjustProductEvent
               (undefined8 param_1,undefined *param_2,ulong param_3,undefined8 param_4,ulong param_5
               )

{
  undefined *puVar1;
  undefined *puVar2;
  undefined *puVar3;
  undefined *puVar4;
  undefined *puVar5;
  undefined *puVar6;
  undefined8 *puVar7;
  uint uVar8;
  uint uVar9;
  uint uVar10;
  undefined4 uVar11;
  long lVar12;
  undefined8 *puVar13;
  undefined8 uVar14;
  long *plVar15;
  undefined8 uVar16;
  ulong uVar17;
  undefined8 uVar18;
  undefined8 extraout_x1;
  undefined8 extraout_x1_00;
  undefined8 uVar19;
  undefined8 uVar20;
  ulong uVar21;
  ulong uVar22;
  int *piVar23;
  undefined8 unaff_x19;
  undefined8 unaff_x20;
  ulong unaff_x21;
  undefined8 unaff_x22;
  long *plVar24;
  long *plVar25;
  undefined *unaff_x23;
  undefined8 unaff_x24;
  undefined8 unaff_x25;
  undefined *unaff_x26;
  undefined *unaff_x27;
  undefined *unaff_x28;
  undefined8 unaff_x29;
  undefined8 unaff_x30;
  undefined1 auVar26 [16];
  undefined1 auVar27 [16];
  
  auVar26._8_8_ = unaff_x22;
  auVar26._0_8_ = unaff_x24;
code_r0x03ecbb44:
  puVar1 = PTR_DAT_087a6ec0;
  plVar15 = auVar26._0_8_;
  *(undefined8 *)((long)register0x00000008 + -0x60) = unaff_x30;
  *(undefined **)((long)register0x00000008 + -0x50) = unaff_x28;
  *(undefined **)((long)register0x00000008 + -0x48) = unaff_x27;
  *(undefined **)((long)register0x00000008 + -0x40) = unaff_x26;
  *(undefined8 *)((long)register0x00000008 + -0x38) = unaff_x25;
  *(long **)((long)register0x00000008 + -0x30) = plVar15;
  *(undefined **)((long)register0x00000008 + -0x28) = unaff_x23;
  *(long *)((long)register0x00000008 + -0x20) = auVar26._8_8_;
  *(ulong *)((long)register0x00000008 + -0x18) = unaff_x21;
  *(undefined8 *)((long)register0x00000008 + -0x10) = unaff_x20;
  *(undefined8 *)((long)register0x00000008 + -8) = unaff_x19;
  plVar24 = (long *)0x8d6d000;
  unaff_x21 = param_3;
  uVar20 = param_4;
  uVar22 = param_5;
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
    uVar20 = param_4;
    uVar22 = param_5;
  }
  if (*(int *)(*(long *)puVar1 + 0xe4) == 0) {
    func_0x03b38bec();
  }
  if (cRam0000000008d6d55e == '\0') {
    func_0x03b38a70(PTR_DAT_087a6ec0);
    cRam0000000008d6d55e = '\x01';
  }
  lVar12 = *(long *)puVar1;
  if (*(int *)(lVar12 + 0xe4) == 0) {
    func_0x03b38bec();
    lVar12 = *(long *)puVar1;
  }
  if (**(long **)(lVar12 + 0xb8) == 0) {
    uVar19 = *(undefined8 *)PTR_DAT_087a7048;
    uVar14 = func_0x07ffaf68(*(undefined8 *)PTR_DAT_087a7050,param_1,uVar19,0);
    puVar1 = PTR_DAT_08794310;
    uVar20 = *(undefined8 *)((long)register0x00000008 + -0x20);
    uVar16 = *(undefined8 *)((long)register0x00000008 + -0x28);
    *(undefined8 *)((long)register0x00000008 + -0x20) =
         *(undefined8 *)((long)register0x00000008 + -0x60);
    *(undefined8 *)((long)register0x00000008 + -0x18) =
         *(undefined8 *)((long)register0x00000008 + -0x18);
    *(undefined8 *)((long)register0x00000008 + -0x10) =
         *(undefined8 *)((long)register0x00000008 + -0x10);
    *(undefined8 *)((long)register0x00000008 + -8) = *(undefined8 *)((long)register0x00000008 + -8);
    if ((bRam0000000008d6c43c & 1) == 0) {
      func_0x03b38a70(PTR_DAT_08794310,0);
      bRam0000000008d6c43c = 1;
    }
    if (*(int *)(*(long *)puVar1 + 0xe4) == 0) {
      func_0x03b38bec();
    }
    puVar1 = PTR_DAT_08794310;
    uVar18 = 0;
    *(undefined8 *)((long)register0x00000008 + -0x20) =
         *(undefined8 *)((long)register0x00000008 + -0x20);
    *(undefined8 *)((long)register0x00000008 + -0x18) =
         *(undefined8 *)((long)register0x00000008 + -0x18);
    *(undefined8 *)((long)register0x00000008 + -0x10) =
         *(undefined8 *)((long)register0x00000008 + -0x10);
    *(undefined8 *)((long)register0x00000008 + -8) = *(undefined8 *)((long)register0x00000008 + -8);
    if ((bRam0000000008d816d5 & 1) == 0) {
      func_0x03b38a70(PTR_DAT_08794310,0);
      func_0x03b38a70(PTR_DAT_08799b20);
      bRam0000000008d816d5 = 1;
      uVar18 = extraout_x1;
    }
    if (*(int *)(*(long *)puVar1 + 0xe4) == 0) {
      func_0x03b38bec();
      uVar18 = extraout_x1_00;
    }
    if (cRam0000000008d6bada == '\0') {
      func_0x03b38a70(PTR_DAT_08794310,uVar18);
      cRam0000000008d6bada = '\x01';
    }
    lVar12 = *(long *)puVar1;
    if (*(int *)(lVar12 + 0xe4) == 0) {
      func_0x03b38bec();
      lVar12 = *(long *)puVar1;
    }
    plVar24 = *(long **)(*(long *)(lVar12 + 0xb8) + 8);
    if (plVar24 != (long *)0x0) {
      lVar12 = *plVar24;
      uVar22 = (ulong)*(ushort *)(lVar12 + 0x12e);
      if (uVar22 == 0) goto LAB_07b19e34;
      piVar23 = (int *)(*(long *)(lVar12 + 0xb0) + 8);
      goto LAB_07b19e1c;
    }
    auVar26 = func_0x03b38d18();
    puVar1 = PTR_DAT_08794310;
    *(undefined1 **)((long)register0x00000008 + -0x50) = &il2cpp_UnityEngine_Debug__LogError;
    *(undefined8 *)((long)register0x00000008 + -0x40) = uVar20;
    *(undefined8 *)((long)register0x00000008 + -0x38) = 0x8d6b000;
    *(undefined8 *)((long)register0x00000008 + -0x30) = 0;
    *(undefined8 *)((long)register0x00000008 + -0x28) = uVar14;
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
    lVar12 = *(long *)puVar1;
    if (*(int *)(lVar12 + 0xe4) == 0) {
      func_0x03b38bec();
      lVar12 = *(long *)puVar1;
    }
    plVar24 = *(long **)(*(long *)(lVar12 + 0xb8) + 8);
    if (plVar24 != (long *)0x0) {
      lVar12 = *plVar24;
      uVar22 = (ulong)*(ushort *)(lVar12 + 0x12e);
      if (uVar22 == 0) goto LAB_07b19f44;
      piVar23 = (int *)(*(long *)(lVar12 + 0xb0) + 8);
      goto LAB_07b19f2c;
    }
    auVar27 = func_0x03b38d18();
    puVar1 = PTR_DAT_08794310;
    *(undefined1 **)((long)register0x00000008 + -0x80) = &il2cpp_UnityEngine_Debug__LogErrorFormat;
    *(undefined8 *)((long)register0x00000008 + -0x70) = 0x8d6b000;
    *(undefined8 *)((long)register0x00000008 + -0x68) = 0;
    *(undefined1 (*) [16])((long)register0x00000008 + -0x60) = auVar26;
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
    lVar12 = *(long *)puVar1;
    if (*(int *)(lVar12 + 0xe4) == 0) {
      func_0x03b38bec();
      lVar12 = *(long *)puVar1;
    }
    plVar24 = *(long **)(*(long *)(lVar12 + 0xb8) + 8);
    if (plVar24 != (long *)0x0) {
      lVar12 = *plVar24;
      uVar22 = (ulong)*(ushort *)(lVar12 + 0x12e);
      if (uVar22 == 0) goto LAB_07b1a05c;
      piVar23 = (int *)(*(long *)(lVar12 + 0xb0) + 8);
      goto LAB_07b1a044;
    }
    auVar26 = func_0x03b38d18();
    puVar1 = PTR_DAT_08794310;
    *(undefined1 **)((long)register0x00000008 + -0xb0) = &il2cpp_UnityEngine_Debug__LogErrorFormat;
    *(undefined8 *)((long)register0x00000008 + -0xa8) = uVar16;
    *(undefined8 *)((long)register0x00000008 + -0xa0) = 0x8d6b000;
    *(undefined8 *)((long)register0x00000008 + -0x98) = 0;
    *(undefined1 (*) [16])((long)register0x00000008 + -0x90) = auVar27;
    uVar20 = uVar19;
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
    lVar12 = *(long *)puVar1;
    if (*(int *)(lVar12 + 0xe4) == 0) {
      func_0x03b38bec();
      lVar12 = *(long *)puVar1;
    }
    plVar24 = *(long **)(*(long *)(lVar12 + 0xb8) + 8);
    if (plVar24 != (long *)0x0) {
      lVar12 = *plVar24;
      uVar22 = (ulong)*(ushort *)(lVar12 + 0x12e);
      if (uVar22 == 0) goto LAB_07b1a178;
      piVar23 = (int *)(*(long *)(lVar12 + 0xb0) + 8);
      goto LAB_07b1a160;
    }
    auVar27 = func_0x03b38d18();
    puVar1 = PTR_DAT_08794310;
    *(undefined1 **)((long)register0x00000008 + -0xe0) = &il2cpp_UnityEngine_Debug__LogWarning;
    *(undefined8 *)((long)register0x00000008 + -0xd0) = 0;
    *(undefined1 (*) [16])((long)register0x00000008 + -200) = auVar26;
    *(undefined8 *)((long)register0x00000008 + -0xb8) = uVar19;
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
    lVar12 = *(long *)puVar1;
    if (*(int *)(lVar12 + 0xe4) == 0) {
      func_0x03b38bec();
      lVar12 = *(long *)puVar1;
    }
    plVar24 = *(long **)(*(long *)(lVar12 + 0xb8) + 8);
    if (plVar24 != (long *)0x0) {
      lVar12 = *plVar24;
      uVar22 = (ulong)*(ushort *)(lVar12 + 0x12e);
      if (uVar22 == 0) goto LAB_07b1a290;
      piVar23 = (int *)(*(long *)(lVar12 + 0xb0) + 8);
      goto LAB_07b1a278;
    }
    auVar26 = func_0x03b38d18();
    puVar1 = PTR_DAT_08794310;
    *(undefined1 **)((long)register0x00000008 + -0x110) =
         &il2cpp_UnityEngine_Debug__LogWarningFormat;
    *(undefined8 *)((long)register0x00000008 + -0x100) = 0x8d6b000;
    *(undefined8 *)((long)register0x00000008 + -0xf8) = 0;
    *(undefined1 (*) [16])((long)register0x00000008 + -0xf0) = auVar27;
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
    lVar12 = *(long *)puVar1;
    if (*(int *)(lVar12 + 0xe4) == 0) {
      func_0x03b38bec();
      lVar12 = *(long *)puVar1;
    }
    plVar24 = *(long **)(*(long *)(lVar12 + 0xb8) + 8);
    if (plVar24 != (long *)0x0) {
      lVar12 = *plVar24;
      uVar22 = (ulong)*(ushort *)(lVar12 + 0x12e);
      if (uVar22 == 0) goto LAB_07b1a3a8;
      piVar23 = (int *)(*(long *)(lVar12 + 0xb0) + 8);
      goto LAB_07b1a390;
    }
    auVar27 = func_0x03b38d18();
    puVar1 = PTR_DAT_08794310;
    *(undefined1 **)((long)register0x00000008 + -0x140) =
         &il2cpp_UnityEngine_Debug__LogWarningFormat;
    *(undefined8 *)((long)register0x00000008 + -0x138) = 0x8d6b000;
    *(undefined8 *)((long)register0x00000008 + -0x130) = 0x8d6b000;
    *(undefined8 *)((long)register0x00000008 + -0x128) = 0;
    *(undefined1 (*) [16])((long)register0x00000008 + -0x120) = auVar26;
    uVar16 = uVar20;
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
    lVar12 = *(long *)puVar1;
    if (*(int *)(lVar12 + 0xe4) == 0) {
      func_0x03b38bec();
      lVar12 = *(long *)puVar1;
    }
    plVar24 = *(long **)(*(long *)(lVar12 + 0xb8) + 8);
    if (plVar24 != (long *)0x0) {
      lVar12 = *plVar24;
      uVar22 = (ulong)*(ushort *)(lVar12 + 0x12e);
      if (uVar22 == 0) goto LAB_07b1a4c4;
      piVar23 = (int *)(*(long *)(lVar12 + 0xb0) + 8);
      goto LAB_07b1a4ac;
    }
    uVar22 = func_0x03b38d18();
    *(undefined1 **)((long)register0x00000008 + -0x160) = &il2cpp_UnityEngine_Debug__Assert;
    *(long *)((long)register0x00000008 + -0x150) = auVar27._8_8_;
    *(undefined8 *)((long)register0x00000008 + -0x148) = uVar20;
    if ((bRam0000000008d816df & 1) == 0) {
      func_0x03b38a70(PTR_DAT_08794310);
      func_0x03b38a70(PTR_DAT_08799b20);
      func_0x03b38a70(PTR_DAT_0883c4d8);
      bRam0000000008d816df = 1;
    }
    puVar1 = PTR_DAT_08794310;
    if ((uVar22 & 1) != 0) {
      return;
    }
    if (*(int *)(*(long *)PTR_DAT_08794310 + 0xe4) == 0) {
      func_0x03b38bec();
    }
    if (cRam0000000008d6bada == '\0') {
      func_0x03b38a70(PTR_DAT_08794310);
      cRam0000000008d6bada = '\x01';
    }
    lVar12 = *(long *)puVar1;
    if (*(int *)(lVar12 + 0xe4) == 0) {
      func_0x03b38bec();
      lVar12 = *(long *)puVar1;
    }
    plVar24 = *(long **)(*(long *)(lVar12 + 0xb8) + 8);
    if (plVar24 != (long *)0x0) {
      lVar12 = *plVar24;
      uVar22 = (ulong)*(ushort *)(lVar12 + 0x12e);
      uVar20 = *(undefined8 *)PTR_DAT_0883c4d8;
      if (uVar22 == 0) goto LAB_07b1a5fc;
      piVar23 = (int *)(*(long *)(lVar12 + 0xb0) + 8);
      goto LAB_07b1a5e4;
    }
    auVar26 = func_0x03b38d18();
    *(undefined1 **)((long)register0x00000008 + -0x180) = &il2cpp_UnityEngine_Debug__Assert;
    *(long *)((long)register0x00000008 + -0x178) = auVar27._0_8_;
    *(undefined8 *)((long)register0x00000008 + -0x170) = 0x8d6b000;
    *(undefined8 *)((long)register0x00000008 + -0x168) = 0;
    if ((bRam0000000008d816e0 & 1) == 0) {
      func_0x03b38a70(PTR_DAT_08794310);
      func_0x03b38a70(PTR_DAT_08799b20);
      bRam0000000008d816e0 = 1;
    }
    puVar1 = PTR_DAT_08794310;
    if ((auVar26._0_8_ & 1) != 0) {
      return;
    }
    if (*(int *)(*(long *)PTR_DAT_08794310 + 0xe4) == 0) {
      func_0x03b38bec();
    }
    if (cRam0000000008d6bada == '\0') {
      func_0x03b38a70(PTR_DAT_08794310);
      cRam0000000008d6bada = '\x01';
    }
    lVar12 = *(long *)puVar1;
    if (*(int *)(lVar12 + 0xe4) == 0) {
      func_0x03b38bec();
      lVar12 = *(long *)puVar1;
    }
    plVar24 = *(long **)(*(long *)(lVar12 + 0xb8) + 8);
    if (plVar24 != (long *)0x0) {
      lVar12 = *plVar24;
      uVar22 = (ulong)*(ushort *)(lVar12 + 0x12e);
      if (uVar22 == 0) goto LAB_07b1a718;
      piVar23 = (int *)(*(long *)(lVar12 + 0xb0) + 8);
      goto LAB_07b1a700;
    }
    auVar27 = func_0x03b38d18();
    *(undefined1 **)((long)register0x00000008 + -0x1b0) = &il2cpp_UnityEngine_Debug__AssertFormat;
    *(undefined8 *)((long)register0x00000008 + -0x1a0) = 0;
    *(undefined8 *)((long)register0x00000008 + -0x198) = 0x8d6b000;
    *(undefined8 *)((long)register0x00000008 + -400) = 0;
    *(long *)((long)register0x00000008 + -0x188) = auVar26._8_8_;
    if ((bRam0000000008d816e1 & 1) == 0) {
      func_0x03b38a70(PTR_DAT_08794310);
      func_0x03b38a70(PTR_DAT_08799b20);
      bRam0000000008d816e1 = 1;
    }
    puVar1 = PTR_DAT_08794310;
    if ((auVar27._0_8_ & 1) != 0) {
      return;
    }
    if (*(int *)(*(long *)PTR_DAT_08794310 + 0xe4) == 0) {
      func_0x03b38bec();
    }
    if (cRam0000000008d6bada == '\0') {
      func_0x03b38a70(PTR_DAT_08794310);
      cRam0000000008d6bada = '\x01';
    }
    lVar12 = *(long *)puVar1;
    if (*(int *)(lVar12 + 0xe4) == 0) {
      func_0x03b38bec();
      lVar12 = *(long *)puVar1;
    }
    plVar24 = *(long **)(*(long *)(lVar12 + 0xb8) + 8);
    if (plVar24 != (long *)0x0) {
      lVar12 = *plVar24;
      uVar22 = (ulong)*(ushort *)(lVar12 + 0x12e);
      if (uVar22 == 0) goto LAB_07b1a840;
      piVar23 = (int *)(*(long *)(lVar12 + 0xb0) + 8);
      goto LAB_07b1a828;
    }
    uVar20 = func_0x03b38d18();
    puVar1 = PTR_DAT_08794310;
    *(undefined1 **)((long)register0x00000008 + -0x1d0) = &il2cpp_UnityEngine_Debug__LogAssertion;
    *(undefined8 *)((long)register0x00000008 + -0x1c8) = 0;
    *(long *)((long)register0x00000008 + -0x1c0) = auVar27._8_8_;
    *(undefined8 *)((long)register0x00000008 + -0x1b8) = uVar16;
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
    lVar12 = *(long *)puVar1;
    if (*(int *)(lVar12 + 0xe4) == 0) {
      func_0x03b38bec();
      lVar12 = *(long *)puVar1;
    }
    plVar24 = *(long **)(*(long *)(lVar12 + 0xb8) + 8);
    if (plVar24 != (long *)0x0) {
      lVar12 = *plVar24;
      uVar22 = (ulong)*(ushort *)(lVar12 + 0x12e);
      if (uVar22 == 0) goto LAB_07b1a950;
      piVar23 = (int *)(*(long *)(lVar12 + 0xb0) + 8);
      goto LAB_07b1a938;
    }
    auVar26 = func_0x03b38d18();
    puVar1 = PTR_DAT_08794310;
    *(undefined1 **)((long)register0x00000008 + -0x200) =
         &il2cpp_UnityEngine_Debug__LogAssertionFormat;
    *(undefined8 *)((long)register0x00000008 + -0x1f0) = 0x8d6b000;
    *(undefined8 *)((long)register0x00000008 + -0x1e8) = 0x8d6b000;
    *(undefined8 *)((long)register0x00000008 + -0x1e0) = 0;
    *(undefined8 *)((long)register0x00000008 + -0x1d8) = uVar20;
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
    lVar12 = *(long *)puVar1;
    if (*(int *)(lVar12 + 0xe4) == 0) {
      func_0x03b38bec();
      lVar12 = *(long *)puVar1;
    }
    plVar24 = *(long **)(*(long *)(lVar12 + 0xb8) + 8);
    if (plVar24 == (long *)0x0) {
      func_0x03b38d18();
      *(undefined1 **)((long)register0x00000008 + -0x210) =
           &il2cpp_UnityEngine_Debug__get_isDebugBuild;
      *(long *)((long)register0x00000008 + -0x208) = auVar26._8_8_;
      if (pcRam0000000008d816e8 == (code *)0x0) {
        pcRam0000000008d816e8 = (code *)func_0x03b38a34(&UNK_0196d288);
      }
                    /* WARNING: Could not recover jumptable at 0x07b1aacc. Too many branches */
                    /* WARNING: Treating indirect jump as call */
      (*pcRam0000000008d816e8)();
      return;
    }
    lVar12 = *plVar24;
    uVar22 = (ulong)*(ushort *)(lVar12 + 0x12e);
    if (uVar22 == 0) goto LAB_07b1aa60;
    piVar23 = (int *)(*(long *)(lVar12 + 0xb0) + 8);
    goto LAB_07b1aa48;
  }
  if (*(int *)(lVar12 + 0xe4) == 0) {
    func_0x03b38bec();
  }
  if (cRam0000000008d6d55e == '\0') {
    func_0x03b38a70(PTR_DAT_087a6ec0);
    cRam0000000008d6d55e = '\x01';
  }
  lVar12 = *(long *)puVar1;
  if (*(int *)(lVar12 + 0xe4) == 0) {
    func_0x03b38bec();
    lVar12 = *(long *)puVar1;
  }
  puVar2 = PTR_DAT_087a14a0;
  if (**(long **)(lVar12 + 0xb8) != 0) {
    plVar25 = *(long **)(**(long **)(lVar12 + 0xb8) + 0x10);
    plVar24 = (long *)0x0;
    if (plVar25 != (long *)0x0) {
      lVar12 = *plVar25;
      uVar21 = (ulong)*(ushort *)(lVar12 + 0x12e);
      if (uVar21 != 0) {
        piVar23 = (int *)(*(long *)(lVar12 + 0xb0) + 8);
        do {
          if (*(long *)(piVar23 + -2) == *(long *)PTR_DAT_087a14a0) {
            puVar13 = (undefined8 *)(lVar12 + (long)(*piVar23 + 4) * 0x10 + 0x138);
            goto LAB_03ecbdc8;
          }
          uVar21 = uVar21 - 1;
          piVar23 = piVar23 + 4;
        } while (uVar21 != 0);
      }
      unaff_x21 = 4;
      puVar13 = (undefined8 *)func_0x03b70e70(plVar25);
LAB_03ecbdc8:
      uVar8 = (*(code *)*puVar13)(plVar25,puVar13[1]);
      plVar24 = (long *)(ulong)uVar8;
      if (cRam0000000008d6d55e == '\0') {
        func_0x03b38a70(PTR_DAT_087a6ec0);
        cRam0000000008d6d55e = '\x01';
      }
      lVar12 = *(long *)puVar1;
      if (*(int *)(lVar12 + 0xe4) == 0) {
        func_0x03b38bec();
        lVar12 = *(long *)puVar1;
      }
      unaff_x27 = puVar2;
      if (**(long **)(lVar12 + 0xb8) != 0) {
        plVar25 = *(long **)(**(long **)(lVar12 + 0xb8) + 0x80);
        unaff_x23 = (undefined *)0x0;
        if (plVar25 != (long *)0x0) {
          lVar12 = *plVar25;
          uVar21 = (ulong)*(ushort *)(lVar12 + 0x12e);
          if (uVar21 != 0) {
            piVar23 = (int *)(*(long *)(lVar12 + 0xb0) + 8);
            do {
              if (*(long *)(piVar23 + -2) == *(long *)PTR_DAT_087a7020) {
                puVar13 = (undefined8 *)(lVar12 + (long)*piVar23 * 0x10 + 0x138);
                goto LAB_03ecbe70;
              }
              uVar21 = uVar21 - 1;
              piVar23 = piVar23 + 4;
            } while (uVar21 != 0);
          }
          puVar13 = (undefined8 *)func_0x03b70e70(plVar25,*(long *)PTR_DAT_087a7020,0);
LAB_03ecbe70:
          unaff_x21 = puVar13[1];
          uVar9 = (*(code *)*puVar13)(plVar25,param_1);
          unaff_x23 = (undefined *)(ulong)uVar9;
          if (cRam0000000008d6d55e == '\0') {
            func_0x03b38a70(PTR_DAT_087a6ec0);
            cRam0000000008d6d55e = '\x01';
          }
          lVar12 = *(long *)puVar1;
          if (*(int *)(lVar12 + 0xe4) == 0) {
            func_0x03b38bec();
            lVar12 = *(long *)puVar1;
          }
          puVar3 = PTR_DAT_087a7000;
          if (**(long **)(lVar12 + 0xb8) != 0) {
            plVar15 = (long *)il2cpp_Analytics__get_EventsWhitelist();
            uVar16 = func_0x03d8829c(param_1,0);
            unaff_x21 = *(ulong *)puVar3;
            uVar21 = func_0x04a30fe4(plVar15,uVar16);
            unaff_x28 = puVar3;
            if ((uVar21 & 1) == 0) {
              if (*(int *)(*(long *)puVar1 + 0xe4) == 0) {
                func_0x03b38bec();
              }
              if (cRam0000000008d6d55e == '\0') {
                func_0x03b38a70(PTR_DAT_087a6ec0);
                cRam0000000008d6d55e = '\x01';
              }
              lVar12 = *(long *)puVar1;
              if (*(int *)(lVar12 + 0xe4) == 0) {
                func_0x03b38bec();
                lVar12 = *(long *)puVar1;
              }
              if ((**(long **)(lVar12 + 0xb8) == 0) ||
                 (plVar15 = *(long **)(**(long **)(lVar12 + 0xb8) + 200), plVar15 == (long *)0x0))
              goto LAB_03ecc454;
              lVar12 = *plVar15;
              uVar21 = (ulong)*(ushort *)(lVar12 + 0x12e);
              if (uVar21 != 0) {
                piVar23 = (int *)(*(long *)(lVar12 + 0xb0) + 8);
                do {
                  if (*(long *)(piVar23 + -2) == *(long *)PTR_DAT_087a7010) {
                    puVar13 = (undefined8 *)(lVar12 + (long)(*piVar23 + 2) * 0x10 + 0x138);
                    goto LAB_03ecbfa4;
                  }
                  uVar21 = uVar21 - 1;
                  piVar23 = piVar23 + 4;
                } while (uVar21 != 0);
              }
              unaff_x21 = 2;
              puVar13 = (undefined8 *)func_0x03b70e70(plVar15);
LAB_03ecbfa4:
              uVar10 = (*(code *)*puVar13)(plVar15,puVar13[1]);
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
            if (param_2 == (undefined *)0x0) {
              param_2 = (undefined *)func_0x03b38d08(*(undefined8 *)PTR_DAT_087949e8);
              func_0x066f6910(param_2,*(undefined8 *)PTR_DAT_087949e0);
            }
            if (*(int *)(*(long *)puVar1 + 0xe4) == 0) {
              func_0x03b38bec();
            }
            if (cRam0000000008d6d55e == '\0') {
              func_0x03b38a70(PTR_DAT_087a6ec0);
              cRam0000000008d6d55e = '\x01';
            }
            lVar12 = *(long *)puVar1;
            if (*(int *)(lVar12 + 0xe4) == 0) {
              func_0x03b38bec();
              lVar12 = *(long *)puVar1;
            }
            if ((**(long **)(lVar12 + 0xb8) != 0) &&
               (plVar24 = *(long **)(**(long **)(lVar12 + 0xb8) + 0x88), plVar24 != (long *)0x0)) {
              lVar12 = *plVar24;
              uVar21 = (ulong)*(ushort *)(lVar12 + 0x12e);
              if (uVar21 != 0) {
                piVar23 = (int *)(*(long *)(lVar12 + 0xb0) + 8);
                do {
                  if (*(long *)(piVar23 + -2) == *(long *)PTR_DAT_087a7028) {
                    puVar13 = (undefined8 *)(lVar12 + (long)*piVar23 * 0x10 + 0x138);
                    goto LAB_03ecc094;
                  }
                  uVar21 = uVar21 - 1;
                  piVar23 = piVar23 + 4;
                } while (uVar21 != 0);
              }
              unaff_x21 = 0;
              puVar13 = (undefined8 *)func_0x03b70e70(plVar24);
LAB_03ecc094:
              uVar16 = (*(code *)*puVar13)(plVar24,puVar13[1]);
              uVar11 = func_0x03d97850(uVar16,0);
              *(undefined4 *)((long)register0x00000008 + -0x54) = uVar11;
              uVar21 = func_0x03b38bf4(*(undefined8 *)(PTR_DAT_08794570 + 0x48),
                                       (undefined1 *)((long)register0x00000008 + -0x54));
              puVar3 = PTR_DAT_08799a00;
              if (param_2 != (undefined *)0x0) {
                uVar20 = *(undefined8 *)PTR_DAT_08799a00;
                func_0x066f7694(param_2,*(undefined8 *)PTR_DAT_087a7068);
                unaff_x21 = uVar21;
                if (cRam0000000008d6d55e == '\0') {
                  func_0x03b38a70(PTR_DAT_087a6ec0);
                  cRam0000000008d6d55e = '\x01';
                  unaff_x21 = uVar21;
                }
                lVar12 = *(long *)puVar1;
                if (*(int *)(lVar12 + 0xe4) == 0) {
                  func_0x03b38bec();
                  lVar12 = *(long *)puVar1;
                }
                unaff_x23 = puVar3;
                if ((**(long **)(lVar12 + 0xb8) != 0) &&
                   (plVar24 = *(long **)(**(long **)(lVar12 + 0xb8) + 0x90), plVar24 != (long *)0x0)
                   ) {
                  lVar12 = *plVar24;
                  uVar21 = (ulong)*(ushort *)(lVar12 + 0x12e);
                  if (uVar21 != 0) {
                    piVar23 = (int *)(*(long *)(lVar12 + 0xb0) + 8);
                    do {
                      if (*(long *)(piVar23 + -2) == *(long *)PTR_DAT_087a7018) {
                        puVar13 = (undefined8 *)(lVar12 + (long)(*piVar23 + 2) * 0x10 + 0x138);
                        goto LAB_03ecc188;
                      }
                      uVar21 = uVar21 - 1;
                      piVar23 = piVar23 + 4;
                    } while (uVar21 != 0);
                  }
                  puVar13 = (undefined8 *)func_0x03b70e70(plVar24,*(long *)PTR_DAT_087a7018,2);
LAB_03ecc188:
                  unaff_x21 = (*(code *)*puVar13)(plVar24,puVar13[1]);
                  uVar20 = *(undefined8 *)puVar3;
                  func_0x066f7694(param_2,*(undefined8 *)PTR_DAT_087a7060);
                  if (cRam0000000008d6d55e == '\0') {
                    func_0x03b38a70(PTR_DAT_087a6ec0);
                    cRam0000000008d6d55e = '\x01';
                  }
                  lVar12 = *(long *)puVar1;
                  if (*(int *)(lVar12 + 0xe4) == 0) {
                    func_0x03b38bec();
                    lVar12 = *(long *)puVar1;
                  }
                  if (**(long **)(lVar12 + 0xb8) != 0) {
                    plVar25 = *(long **)(**(long **)(lVar12 + 0xb8) + 0x98);
                    plVar24 = (long *)0x0;
                    if (plVar25 != (long *)0x0) {
                      lVar12 = *plVar25;
                      uVar21 = (ulong)*(ushort *)(lVar12 + 0x12e);
                      if (uVar21 != 0) {
                        piVar23 = (int *)(*(long *)(lVar12 + 0xb0) + 8);
                        do {
                          if (*(long *)(piVar23 + -2) == *(long *)PTR_DAT_087a7008) {
                            puVar13 = (undefined8 *)(lVar12 + (long)(*piVar23 + 1) * 0x10 + 0x138);
                            goto LAB_03ecc24c;
                          }
                          uVar21 = uVar21 - 1;
                          piVar23 = piVar23 + 4;
                        } while (uVar21 != 0);
                      }
                      unaff_x21 = 1;
                      puVar13 = (undefined8 *)func_0x03b70e70(plVar25);
LAB_03ecc24c:
                      uVar21 = (*(code *)*puVar13)(plVar25,puVar13[1]);
                      uVar17 = func_0x07ffa468(uVar21,0);
                      if ((uVar17 & 1) == 0) {
                        uVar20 = *(undefined8 *)puVar3;
                        func_0x066f7694(param_2,*(undefined8 *)PTR_DAT_087a7038);
                        unaff_x21 = uVar21;
                      }
                      plVar24 = (long *)func_0x03b38d08(*(undefined8 *)PTR_DAT_087949e8);
                      func_0x066f6910(plVar24,*(undefined8 *)PTR_DAT_087949e0);
                      puVar3 = PTR_DAT_08794a00;
                      if (plVar24 != (long *)0x0) {
                        func_0x066f76a8(plVar24,*(undefined8 *)PTR_DAT_087a7070,param_1,
                                        *(undefined8 *)PTR_DAT_08794a00);
                        if (*(int *)(*(long *)puVar1 + 0xe4) == 0) {
                          func_0x03b38bec();
                        }
                        uVar20 = il2cpp_Analytics__CreateAdjustProductEventData(param_2);
                        unaff_x21 = func_0x077a2174(uVar20,0);
                        uVar20 = *(undefined8 *)puVar3;
                        func_0x066f76a8(plVar24,*(undefined8 *)PTR_DAT_087a7030);
                        if (cRam0000000008d6d55e == '\0') {
                          func_0x03b38a70(PTR_DAT_087a6ec0);
                          cRam0000000008d6d55e = '\x01';
                        }
                        lVar12 = *(long *)puVar1;
                        if (*(int *)(lVar12 + 0xe4) == 0) {
                          func_0x03b38bec();
                          lVar12 = *(long *)puVar1;
                        }
                        unaff_x23 = puVar3;
                        if (**(long **)(lVar12 + 0xb8) != 0) {
                          plVar25 = *(long **)(**(long **)(lVar12 + 0xb8) + 0x10);
                          param_2 = (undefined *)0x0;
                          if (plVar25 != (long *)0x0) goto code_r0x03ecc350;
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
  auVar26 = func_0x03b38d18();
  unaff_x26 = PTR_DAT_087949e8;
  puVar2 = PTR_DAT_087949e0;
  plVar25 = auVar26._0_8_;
  *(undefined8 *)((long)register0x00000008 + -0xc0) = unaff_x29;
  *(code **)((long)register0x00000008 + -0xb8) = il2cpp_Analytics__InAppPurchaseContentApplied;
  *(undefined **)((long)register0x00000008 + -0xb0) = unaff_x28;
  *(undefined **)((long)register0x00000008 + -0xa8) = unaff_x27;
  *(undefined8 *)((long)register0x00000008 + -0xa0) = 0x8d6d000;
  *(undefined **)((long)register0x00000008 + -0x98) = puVar1;
  *(long **)((long)register0x00000008 + -0x90) = plVar15;
  *(undefined **)((long)register0x00000008 + -0x88) = unaff_x23;
  *(long **)((long)register0x00000008 + -0x80) = plVar24;
  *(undefined **)((long)register0x00000008 + -0x78) = param_2;
  *(ulong *)((long)register0x00000008 + -0x70) = param_3 & 0xffffffff;
  *(undefined8 *)((long)register0x00000008 + -0x68) = param_1;
  unaff_x25 = 0x8d6d000;
  param_4 = uVar20;
  param_5 = uVar22;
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
  func_0x066f6910(unaff_x23,*(undefined8 *)puVar2);
  if ((plVar25 == (long *)0x0) ||
     (uVar16 = (**(code **)(*plVar25 + 0x168))(plVar25,*(undefined8 *)(*plVar25 + 0x170)),
     puVar6 = PTR_DAT_087a7078, puVar5 = PTR_DAT_087a6fe8, puVar4 = PTR_DAT_087a6fd8,
     puVar3 = PTR_DAT_087a6f90, puVar2 = PTR_DAT_087a6ec0, puVar1 = PTR_DAT_08794a00,
     unaff_x23 == (undefined *)0x0)) {
    func_0x03b38d18();
    puVar1 = PTR_DAT_087a6ec0;
    puVar7 = (undefined8 *)((long)register0x00000008 + -0xe0);
    *(code **)((long)register0x00000008 + -0xe0) = il2cpp_Analytics__InAppPurchaseRestored;
    *(undefined8 *)((long)register0x00000008 + -0xd0) = uVar20;
    *(ulong *)((long)register0x00000008 + -200) = uVar22 & 0xffffffff;
    if ((bRam0000000008d6d44b & 1) == 0) {
      func_0x03b38a70(PTR_DAT_087a6ec0);
      func_0x03b38a70(PTR_DAT_087a7080);
      bRam0000000008d6d44b = 1;
    }
    puVar2 = PTR_DAT_087a7080;
    if (*(int *)(*(long *)puVar1 + 0xe4) == 0) {
      func_0x03b38bec();
    }
    param_1 = *(undefined8 *)puVar2;
    unaff_x20 = *(undefined8 *)((long)register0x00000008 + -0xd0);
    unaff_x19 = *(undefined8 *)((long)register0x00000008 + -200);
    param_2 = (undefined *)0x0;
    param_3 = 0;
    register0x00000008 = (BADSPACEBASE *)((long)register0x00000008 + -0xc0);
    unaff_x30 = *puVar7;
  }
  else {
    func_0x066f76a8(unaff_x23,*(undefined8 *)PTR_DAT_087a6f88,uVar16,*(undefined8 *)PTR_DAT_08794a00
                   );
    func_0x066f76a8(unaff_x23,*(undefined8 *)puVar5,auVar26._8_8_,*(undefined8 *)puVar1);
    func_0x066f76a8(unaff_x23,*(undefined8 *)puVar3,unaff_x21,*(undefined8 *)puVar1);
    param_4 = *(undefined8 *)puVar1;
    func_0x066f76a8(unaff_x23,*(undefined8 *)puVar4,uVar20);
    if (*(int *)(*(long *)puVar2 + 0xe4) == 0) {
      func_0x03b38bec();
    }
    param_1 = *(undefined8 *)puVar6;
    param_3 = (ulong)((uint)uVar22 & 1);
    unaff_x20 = *(undefined8 *)((long)register0x00000008 + -0x70);
    unaff_x19 = *(undefined8 *)((long)register0x00000008 + -0x68);
    unaff_x21 = *(ulong *)((long)register0x00000008 + -0x78);
    auVar26._8_8_ = *(undefined8 *)((long)register0x00000008 + -0x80);
    auVar26._0_8_ = *(undefined8 *)((long)register0x00000008 + -0x90);
    puVar13 = (undefined8 *)((long)register0x00000008 + -0x88);
    unaff_x26 = *(undefined **)((long)register0x00000008 + -0xa0);
    unaff_x25 = *(undefined8 *)((long)register0x00000008 + -0x98);
    unaff_x28 = *(undefined **)((long)register0x00000008 + -0xb0);
    unaff_x27 = *(undefined **)((long)register0x00000008 + -0xa8);
    unaff_x29 = *(undefined8 *)((long)register0x00000008 + -0xc0);
    unaff_x30 = *(undefined8 *)((long)register0x00000008 + -0xb8);
    register0x00000008 = (BADSPACEBASE *)((long)register0x00000008 + -0x60);
    param_2 = unaff_x23;
    unaff_x23 = (undefined *)*puVar13;
  }
  goto code_r0x03ecbb44;
  while( true ) {
    uVar22 = uVar22 - 1;
    piVar23 = piVar23 + 4;
    if (uVar22 == 0) break;
LAB_07b19e1c:
    if (*(long *)(piVar23 + -2) == *(long *)PTR_DAT_08799b20) {
      puVar13 = (undefined8 *)(lVar12 + (long)(*piVar23 + 7) * 0x10 + 0x138);
      goto LAB_07b19e54;
    }
  }
LAB_07b19e34:
  puVar13 = (undefined8 *)func_0x03b70e70(plVar24,*(long *)PTR_DAT_08799b20,7);
LAB_07b19e54:
                    /* WARNING: Could not recover jumptable at 0x07b19e6c. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)*puVar13)(plVar24,0,uVar14,puVar13[1]);
  return;
  while( true ) {
    uVar22 = uVar22 - 1;
    piVar23 = piVar23 + 4;
    if (uVar22 == 0) break;
LAB_07b19f2c:
    if (*(long *)(piVar23 + -2) == *(long *)PTR_DAT_08799b20) {
      puVar13 = (undefined8 *)(lVar12 + (long)(*piVar23 + 8) * 0x10 + 0x138);
      goto LAB_07b19f64;
    }
  }
LAB_07b19f44:
  puVar13 = (undefined8 *)func_0x03b70e70(plVar24,*(long *)PTR_DAT_08799b20,8);
LAB_07b19f64:
                    /* WARNING: Could not recover jumptable at 0x07b19f84. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)*puVar13)(plVar24,0,auVar26._0_8_,auVar26._8_8_,puVar13[1]);
  return;
  while( true ) {
    uVar22 = uVar22 - 1;
    piVar23 = piVar23 + 4;
    if (uVar22 == 0) break;
LAB_07b1a044:
    if (*(long *)(piVar23 + -2) == *(long *)PTR_DAT_08799b20) {
      puVar13 = (undefined8 *)(lVar12 + (long)(*piVar23 + 0xe) * 0x10 + 0x138);
      goto LAB_07b1a07c;
    }
  }
LAB_07b1a05c:
  puVar13 = (undefined8 *)func_0x03b70e70(plVar24,*(long *)PTR_DAT_08799b20,0xe);
LAB_07b1a07c:
                    /* WARNING: Could not recover jumptable at 0x07b1a09c. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)*puVar13)(plVar24,0,auVar27._0_8_,auVar27._8_8_,puVar13[1]);
  return;
  while( true ) {
    uVar22 = uVar22 - 1;
    piVar23 = piVar23 + 4;
    if (uVar22 == 0) break;
LAB_07b1a160:
    if (*(long *)(piVar23 + -2) == *(long *)PTR_DAT_08799d60) {
      puVar13 = (undefined8 *)(lVar12 + (long)*piVar23 * 0x10 + 0x138);
      goto LAB_07b1a194;
    }
  }
LAB_07b1a178:
  puVar13 = (undefined8 *)func_0x03b70e70(plVar24,*(long *)PTR_DAT_08799d60,0);
LAB_07b1a194:
                    /* WARNING: Could not recover jumptable at 0x07b1a1b8. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)*puVar13)(plVar24,0,auVar26._0_8_,auVar26._8_8_,uVar19,puVar13[1]);
  return;
  while( true ) {
    uVar22 = uVar22 - 1;
    piVar23 = piVar23 + 4;
    if (uVar22 == 0) break;
LAB_07b1a278:
    if (*(long *)(piVar23 + -2) == *(long *)PTR_DAT_08799b20) {
      puVar13 = (undefined8 *)(lVar12 + (long)(*piVar23 + 8) * 0x10 + 0x138);
      goto LAB_07b1a2b0;
    }
  }
LAB_07b1a290:
  puVar13 = (undefined8 *)func_0x03b70e70(plVar24,*(long *)PTR_DAT_08799b20,8);
LAB_07b1a2b0:
                    /* WARNING: Could not recover jumptable at 0x07b1a2d0. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)*puVar13)(plVar24,2,auVar27._0_8_,auVar27._8_8_,puVar13[1]);
  return;
  while( true ) {
    uVar22 = uVar22 - 1;
    piVar23 = piVar23 + 4;
    if (uVar22 == 0) break;
LAB_07b1a390:
    if (*(long *)(piVar23 + -2) == *(long *)PTR_DAT_08799b20) {
      puVar13 = (undefined8 *)(lVar12 + (long)(*piVar23 + 0xe) * 0x10 + 0x138);
      goto LAB_07b1a3c8;
    }
  }
LAB_07b1a3a8:
  puVar13 = (undefined8 *)func_0x03b70e70(plVar24,*(long *)PTR_DAT_08799b20,0xe);
LAB_07b1a3c8:
                    /* WARNING: Could not recover jumptable at 0x07b1a3e8. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)*puVar13)(plVar24,2,auVar26._0_8_,auVar26._8_8_,puVar13[1]);
  return;
  while( true ) {
    uVar22 = uVar22 - 1;
    piVar23 = piVar23 + 4;
    if (uVar22 == 0) break;
LAB_07b1a4ac:
    if (*(long *)(piVar23 + -2) == *(long *)PTR_DAT_08799d60) {
      puVar13 = (undefined8 *)(lVar12 + (long)*piVar23 * 0x10 + 0x138);
      goto LAB_07b1a4e0;
    }
  }
LAB_07b1a4c4:
  puVar13 = (undefined8 *)func_0x03b70e70(plVar24,*(long *)PTR_DAT_08799d60,0);
LAB_07b1a4e0:
                    /* WARNING: Could not recover jumptable at 0x07b1a504. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)*puVar13)(plVar24,2,auVar27._0_8_,auVar27._8_8_,uVar20,puVar13[1]);
  return;
  while( true ) {
    uVar22 = uVar22 - 1;
    piVar23 = piVar23 + 4;
    if (uVar22 == 0) break;
LAB_07b1a5e4:
    if (*(long *)(piVar23 + -2) == *(long *)PTR_DAT_08799b20) {
      puVar13 = (undefined8 *)(lVar12 + (long)(*piVar23 + 7) * 0x10 + 0x138);
      goto LAB_07b1a61c;
    }
  }
LAB_07b1a5fc:
  puVar13 = (undefined8 *)func_0x03b70e70(plVar24,*(long *)PTR_DAT_08799b20,7);
LAB_07b1a61c:
                    /* WARNING: Could not recover jumptable at 0x07b1a634. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)*puVar13)(plVar24,1,uVar20,puVar13[1]);
  return;
  while( true ) {
    uVar22 = uVar22 - 1;
    piVar23 = piVar23 + 4;
    if (uVar22 == 0) break;
LAB_07b1a700:
    if (*(long *)(piVar23 + -2) == *(long *)PTR_DAT_08799b20) {
      puVar13 = (undefined8 *)(lVar12 + (long)(*piVar23 + 7) * 0x10 + 0x138);
      goto LAB_07b1a738;
    }
  }
LAB_07b1a718:
  puVar13 = (undefined8 *)func_0x03b70e70(plVar24,*(long *)PTR_DAT_08799b20,7);
LAB_07b1a738:
                    /* WARNING: Could not recover jumptable at 0x07b1a750. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)*puVar13)(plVar24,1,auVar26._8_8_,puVar13[1]);
  return;
  while( true ) {
    uVar22 = uVar22 - 1;
    piVar23 = piVar23 + 4;
    if (uVar22 == 0) break;
LAB_07b1a828:
    if (*(long *)(piVar23 + -2) == *(long *)PTR_DAT_08799b20) {
      puVar13 = (undefined8 *)(lVar12 + (long)(*piVar23 + 0xe) * 0x10 + 0x138);
      goto LAB_07b1a860;
    }
  }
LAB_07b1a840:
  puVar13 = (undefined8 *)func_0x03b70e70(plVar24,*(long *)PTR_DAT_08799b20,0xe);
LAB_07b1a860:
                    /* WARNING: Could not recover jumptable at 0x07b1a880. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)*puVar13)(plVar24,1,auVar27._8_8_,uVar16,puVar13[1]);
  return;
  while( true ) {
    uVar22 = uVar22 - 1;
    piVar23 = piVar23 + 4;
    if (uVar22 == 0) break;
LAB_07b1a938:
    if (*(long *)(piVar23 + -2) == *(long *)PTR_DAT_08799b20) {
      puVar13 = (undefined8 *)(lVar12 + (long)(*piVar23 + 7) * 0x10 + 0x138);
      goto LAB_07b1a970;
    }
  }
LAB_07b1a950:
  puVar13 = (undefined8 *)func_0x03b70e70(plVar24,*(long *)PTR_DAT_08799b20,7);
LAB_07b1a970:
                    /* WARNING: Could not recover jumptable at 0x07b1a988. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)*puVar13)(plVar24,1,uVar20,puVar13[1]);
  return;
  while( true ) {
    uVar22 = uVar22 - 1;
    piVar23 = piVar23 + 4;
    if (uVar22 == 0) break;
LAB_07b1aa48:
    if (*(long *)(piVar23 + -2) == *(long *)PTR_DAT_08799b20) {
      puVar13 = (undefined8 *)(lVar12 + (long)(*piVar23 + 0xe) * 0x10 + 0x138);
      goto LAB_07b1aa80;
    }
  }
LAB_07b1aa60:
  puVar13 = (undefined8 *)func_0x03b70e70(plVar24,*(long *)PTR_DAT_08799b20,0xe);
LAB_07b1aa80:
                    /* WARNING: Could not recover jumptable at 0x07b1aaa0. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)*puVar13)(plVar24,1,auVar26._0_8_,auVar26._8_8_,puVar13[1]);
  return;
code_r0x03ecc350:
  lVar12 = *plVar25;
  uVar22 = (ulong)*(ushort *)(lVar12 + 0x12e);
  if (uVar22 != 0) {
    piVar23 = (int *)(*(long *)(lVar12 + 0xb0) + 8);
    do {
      if (*(long *)(piVar23 + -2) == *(long *)puVar2) {
        puVar13 = (undefined8 *)(lVar12 + (long)(*piVar23 + 8) * 0x10 + 0x138);
        goto LAB_03ecc3a0;
      }
      uVar22 = uVar22 - 1;
      piVar23 = piVar23 + 4;
    } while (uVar22 != 0);
  }
  puVar13 = (undefined8 *)func_0x03b70e70(plVar25,*(long *)puVar2,8);
LAB_03ecc3a0:
  uVar22 = (*(code *)*puVar13)(plVar25,puVar13[1]);
  if ((uVar22 & 1) != 0) {
    lVar12 = *(long *)puVar1;
    if (*(int *)(lVar12 + 0xe4) == 0) {
      func_0x03b38bec();
      lVar12 = *(long *)puVar1;
    }
    func_0x066f76a8(plVar24,*(undefined8 *)PTR_DAT_087a7058,
                    *(undefined8 *)(*(long *)(lVar12 + 0xb8) + 8),*(undefined8 *)puVar3);
  }
  if ((param_3 & 1) == 0) {
    if (*(int *)(*(long *)PTR_DAT_087a6ff8 + 0xe4) == 0) {
      func_0x03b38bec();
    }
    func_0x045176a0(plVar24,0);
  }
  if (*(int *)(*(long *)puVar1 + 0xe4) == 0) {
    func_0x03b38bec();
  }
  il2cpp_Analytics__AdjustDebugEvent
            (*(undefined8 *)PTR_DAT_087a7040,param_1,(uint)param_3 & 1,plVar24);
  return;
}


