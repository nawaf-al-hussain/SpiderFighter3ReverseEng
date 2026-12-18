// Analytics::InAppPurchaseRestored
// ELF VA: 0x3dcc604  (Ghidra address 0x3ecc604, image base 0x100000)
// exported by scripts/ghidra/ExportGameplayDecomp.java (Ghidra headless)

void il2cpp_Analytics__InAppPurchaseRestored(void)

{
  uint uVar1;
  undefined *puVar2;
  undefined *puVar3;
  undefined *puVar4;
  undefined *puVar5;
  undefined *puVar6;
  undefined *puVar7;
  undefined1 *puVar8;
  uint uVar9;
  uint uVar10;
  uint uVar11;
  undefined4 uVar12;
  long lVar13;
  undefined8 *puVar14;
  undefined8 uVar15;
  long *plVar16;
  undefined8 uVar17;
  ulong uVar18;
  undefined8 uVar19;
  undefined *puVar20;
  undefined8 extraout_x1;
  undefined8 extraout_x1_00;
  undefined8 uVar21;
  ulong uVar22;
  undefined8 in_x3;
  ulong in_x4;
  ulong uVar23;
  ulong uVar24;
  int *piVar25;
  ulong unaff_x19;
  undefined8 unaff_x20;
  ulong unaff_x21;
  long *plVar26;
  long *plVar27;
  undefined8 unaff_x22;
  undefined *unaff_x23;
  undefined8 unaff_x24;
  undefined8 unaff_x25;
  undefined *unaff_x26;
  undefined *unaff_x27;
  undefined *unaff_x28;
  undefined8 unaff_x29;
  code *unaff_x30;
  undefined8 uVar28;
  undefined1 auVar29 [16];
  undefined1 auVar30 [16];
  
  auVar29._8_8_ = unaff_x22;
  auVar29._0_8_ = unaff_x24;
code_r0x03ecc604:
  puVar20 = PTR_DAT_087a6ec0;
  *(code **)((long)register0x00000008 + -0x20) = unaff_x30;
  *(undefined8 *)((long)register0x00000008 + -0x10) = unaff_x20;
  *(ulong *)((long)register0x00000008 + -8) = unaff_x19;
  if ((bRam0000000008d6d44b & 1) == 0) {
    func_0x03b38a70(PTR_DAT_087a6ec0);
    func_0x03b38a70(PTR_DAT_087a7080);
    bRam0000000008d6d44b = 1;
  }
  puVar4 = PTR_DAT_087a7080;
  if (*(int *)(*(long *)puVar20 + 0xe4) == 0) {
    func_0x03b38bec();
  }
  uVar19 = *(undefined8 *)puVar4;
  uVar17 = *(undefined8 *)((long)register0x00000008 + -0x10);
  uVar15 = *(undefined8 *)((long)register0x00000008 + -8);
  puVar20 = (undefined *)0x0;
  uVar1 = 0;
  uVar28 = *(undefined8 *)((long)register0x00000008 + -0x20);
  puVar8 = (undefined1 *)register0x00000008;
  do {
    puVar4 = PTR_DAT_087a6ec0;
    plVar16 = auVar29._0_8_;
    uVar22 = (ulong)uVar1;
    *(undefined8 *)(puVar8 + -0x60) = uVar28;
    *(undefined **)(puVar8 + -0x50) = unaff_x28;
    *(undefined **)(puVar8 + -0x48) = unaff_x27;
    *(undefined **)(puVar8 + -0x40) = unaff_x26;
    *(undefined8 *)(puVar8 + -0x38) = unaff_x25;
    *(long **)(puVar8 + -0x30) = plVar16;
    *(undefined **)(puVar8 + -0x28) = unaff_x23;
    *(long *)(puVar8 + -0x20) = auVar29._8_8_;
    *(ulong *)(puVar8 + -0x18) = unaff_x21;
    *(undefined8 *)(puVar8 + -0x10) = uVar17;
    *(undefined8 *)(puVar8 + -8) = uVar15;
    plVar26 = (long *)0x8d6d000;
    unaff_x21 = uVar22;
    unaff_x20 = in_x3;
    uVar24 = in_x4;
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
      unaff_x20 = in_x3;
      uVar24 = in_x4;
    }
    if (*(int *)(*(long *)puVar4 + 0xe4) == 0) {
      func_0x03b38bec();
    }
    if (cRam0000000008d6d55e == '\0') {
      func_0x03b38a70(PTR_DAT_087a6ec0);
      cRam0000000008d6d55e = '\x01';
    }
    lVar13 = *(long *)puVar4;
    if (*(int *)(lVar13 + 0xe4) == 0) {
      func_0x03b38bec();
      lVar13 = *(long *)puVar4;
    }
    if (**(long **)(lVar13 + 0xb8) == 0) {
      uVar21 = *(undefined8 *)PTR_DAT_087a7048;
      uVar15 = func_0x07ffaf68(*(undefined8 *)PTR_DAT_087a7050,uVar19,uVar21,0);
      puVar20 = PTR_DAT_08794310;
      uVar17 = *(undefined8 *)(puVar8 + -0x20);
      uVar28 = *(undefined8 *)(puVar8 + -0x28);
      *(undefined8 *)(puVar8 + -0x20) = *(undefined8 *)(puVar8 + -0x60);
      *(undefined8 *)(puVar8 + -0x18) = *(undefined8 *)(puVar8 + -0x18);
      *(undefined8 *)(puVar8 + -0x10) = *(undefined8 *)(puVar8 + -0x10);
      *(undefined8 *)(puVar8 + -8) = *(undefined8 *)(puVar8 + -8);
      if ((bRam0000000008d6c43c & 1) == 0) {
        func_0x03b38a70(PTR_DAT_08794310,0);
        bRam0000000008d6c43c = 1;
      }
      if (*(int *)(*(long *)puVar20 + 0xe4) == 0) {
        func_0x03b38bec();
      }
      puVar20 = PTR_DAT_08794310;
      uVar19 = 0;
      *(undefined8 *)(puVar8 + -0x20) = *(undefined8 *)(puVar8 + -0x20);
      *(undefined8 *)(puVar8 + -0x18) = *(undefined8 *)(puVar8 + -0x18);
      *(undefined8 *)(puVar8 + -0x10) = *(undefined8 *)(puVar8 + -0x10);
      *(undefined8 *)(puVar8 + -8) = *(undefined8 *)(puVar8 + -8);
      if ((bRam0000000008d816d5 & 1) == 0) {
        func_0x03b38a70(PTR_DAT_08794310,0);
        func_0x03b38a70(PTR_DAT_08799b20);
        bRam0000000008d816d5 = 1;
        uVar19 = extraout_x1;
      }
      if (*(int *)(*(long *)puVar20 + 0xe4) == 0) {
        func_0x03b38bec();
        uVar19 = extraout_x1_00;
      }
      if (cRam0000000008d6bada == '\0') {
        func_0x03b38a70(PTR_DAT_08794310,uVar19);
        cRam0000000008d6bada = '\x01';
      }
      lVar13 = *(long *)puVar20;
      if (*(int *)(lVar13 + 0xe4) == 0) {
        func_0x03b38bec();
        lVar13 = *(long *)puVar20;
      }
      plVar26 = *(long **)(*(long *)(lVar13 + 0xb8) + 8);
      if (plVar26 != (long *)0x0) {
        lVar13 = *plVar26;
        uVar24 = (ulong)*(ushort *)(lVar13 + 0x12e);
        if (uVar24 == 0) goto LAB_07b19e34;
        piVar25 = (int *)(*(long *)(lVar13 + 0xb0) + 8);
        goto LAB_07b19e1c;
      }
      auVar29 = func_0x03b38d18();
      puVar20 = PTR_DAT_08794310;
      *(undefined1 **)(puVar8 + -0x50) = &il2cpp_UnityEngine_Debug__LogError;
      *(undefined8 *)(puVar8 + -0x40) = uVar17;
      *(undefined8 *)(puVar8 + -0x38) = 0x8d6b000;
      *(undefined8 *)(puVar8 + -0x30) = 0;
      *(undefined8 *)(puVar8 + -0x28) = uVar15;
      if ((bRam0000000008d816d6 & 1) == 0) {
        func_0x03b38a70(PTR_DAT_08794310);
        func_0x03b38a70(PTR_DAT_08799b20);
        bRam0000000008d816d6 = 1;
      }
      if (*(int *)(*(long *)puVar20 + 0xe4) == 0) {
        func_0x03b38bec();
      }
      if (cRam0000000008d6bada == '\0') {
        func_0x03b38a70(PTR_DAT_08794310);
        cRam0000000008d6bada = '\x01';
      }
      lVar13 = *(long *)puVar20;
      if (*(int *)(lVar13 + 0xe4) == 0) {
        func_0x03b38bec();
        lVar13 = *(long *)puVar20;
      }
      plVar26 = *(long **)(*(long *)(lVar13 + 0xb8) + 8);
      if (plVar26 != (long *)0x0) {
        lVar13 = *plVar26;
        uVar24 = (ulong)*(ushort *)(lVar13 + 0x12e);
        if (uVar24 == 0) goto LAB_07b19f44;
        piVar25 = (int *)(*(long *)(lVar13 + 0xb0) + 8);
        goto LAB_07b19f2c;
      }
      auVar30 = func_0x03b38d18();
      puVar20 = PTR_DAT_08794310;
      *(undefined1 **)(puVar8 + -0x80) = &il2cpp_UnityEngine_Debug__LogErrorFormat;
      *(undefined8 *)(puVar8 + -0x70) = 0x8d6b000;
      *(undefined8 *)(puVar8 + -0x68) = 0;
      *(undefined1 (*) [16])(puVar8 + -0x60) = auVar29;
      if ((bRam0000000008d816d7 & 1) == 0) {
        func_0x03b38a70(PTR_DAT_08794310);
        func_0x03b38a70(PTR_DAT_08799b20);
        bRam0000000008d816d7 = 1;
      }
      if (*(int *)(*(long *)puVar20 + 0xe4) == 0) {
        func_0x03b38bec();
      }
      if (cRam0000000008d6bada == '\0') {
        func_0x03b38a70(PTR_DAT_08794310);
        cRam0000000008d6bada = '\x01';
      }
      lVar13 = *(long *)puVar20;
      if (*(int *)(lVar13 + 0xe4) == 0) {
        func_0x03b38bec();
        lVar13 = *(long *)puVar20;
      }
      plVar26 = *(long **)(*(long *)(lVar13 + 0xb8) + 8);
      if (plVar26 != (long *)0x0) {
        lVar13 = *plVar26;
        uVar24 = (ulong)*(ushort *)(lVar13 + 0x12e);
        if (uVar24 == 0) goto LAB_07b1a05c;
        piVar25 = (int *)(*(long *)(lVar13 + 0xb0) + 8);
        goto LAB_07b1a044;
      }
      auVar29 = func_0x03b38d18();
      puVar20 = PTR_DAT_08794310;
      *(undefined1 **)(puVar8 + -0xb0) = &il2cpp_UnityEngine_Debug__LogErrorFormat;
      *(undefined8 *)(puVar8 + -0xa8) = uVar28;
      *(undefined8 *)(puVar8 + -0xa0) = 0x8d6b000;
      *(undefined8 *)(puVar8 + -0x98) = 0;
      *(undefined1 (*) [16])(puVar8 + -0x90) = auVar30;
      uVar17 = uVar21;
      if ((bRam0000000008d816d8 & 1) == 0) {
        func_0x03b38a70(PTR_DAT_08794310);
        func_0x03b38a70(PTR_DAT_08799d60);
        bRam0000000008d816d8 = 1;
      }
      if (*(int *)(*(long *)puVar20 + 0xe4) == 0) {
        func_0x03b38bec();
      }
      if (cRam0000000008d6bada == '\0') {
        func_0x03b38a70(PTR_DAT_08794310);
        cRam0000000008d6bada = '\x01';
      }
      lVar13 = *(long *)puVar20;
      if (*(int *)(lVar13 + 0xe4) == 0) {
        func_0x03b38bec();
        lVar13 = *(long *)puVar20;
      }
      plVar26 = *(long **)(*(long *)(lVar13 + 0xb8) + 8);
      if (plVar26 != (long *)0x0) {
        lVar13 = *plVar26;
        uVar24 = (ulong)*(ushort *)(lVar13 + 0x12e);
        if (uVar24 == 0) goto LAB_07b1a178;
        piVar25 = (int *)(*(long *)(lVar13 + 0xb0) + 8);
        goto LAB_07b1a160;
      }
      auVar30 = func_0x03b38d18();
      puVar20 = PTR_DAT_08794310;
      *(undefined1 **)(puVar8 + -0xe0) = &il2cpp_UnityEngine_Debug__LogWarning;
      *(undefined8 *)(puVar8 + -0xd0) = 0;
      *(undefined1 (*) [16])(puVar8 + -200) = auVar29;
      *(undefined8 *)(puVar8 + -0xb8) = uVar21;
      if ((bRam0000000008d816dc & 1) == 0) {
        func_0x03b38a70(PTR_DAT_08794310);
        func_0x03b38a70(PTR_DAT_08799b20);
        bRam0000000008d816dc = 1;
      }
      if (*(int *)(*(long *)puVar20 + 0xe4) == 0) {
        func_0x03b38bec();
      }
      if (cRam0000000008d6bada == '\0') {
        func_0x03b38a70(PTR_DAT_08794310);
        cRam0000000008d6bada = '\x01';
      }
      lVar13 = *(long *)puVar20;
      if (*(int *)(lVar13 + 0xe4) == 0) {
        func_0x03b38bec();
        lVar13 = *(long *)puVar20;
      }
      plVar26 = *(long **)(*(long *)(lVar13 + 0xb8) + 8);
      if (plVar26 != (long *)0x0) {
        lVar13 = *plVar26;
        uVar24 = (ulong)*(ushort *)(lVar13 + 0x12e);
        if (uVar24 == 0) goto LAB_07b1a290;
        piVar25 = (int *)(*(long *)(lVar13 + 0xb0) + 8);
        goto LAB_07b1a278;
      }
      auVar29 = func_0x03b38d18();
      puVar20 = PTR_DAT_08794310;
      *(undefined1 **)(puVar8 + -0x110) = &il2cpp_UnityEngine_Debug__LogWarningFormat;
      *(undefined8 *)(puVar8 + -0x100) = 0x8d6b000;
      *(undefined8 *)(puVar8 + -0xf8) = 0;
      *(undefined1 (*) [16])(puVar8 + -0xf0) = auVar30;
      if ((bRam0000000008d816dd & 1) == 0) {
        func_0x03b38a70(PTR_DAT_08794310);
        func_0x03b38a70(PTR_DAT_08799b20);
        bRam0000000008d816dd = 1;
      }
      if (*(int *)(*(long *)puVar20 + 0xe4) == 0) {
        func_0x03b38bec();
      }
      if (cRam0000000008d6bada == '\0') {
        func_0x03b38a70(PTR_DAT_08794310);
        cRam0000000008d6bada = '\x01';
      }
      lVar13 = *(long *)puVar20;
      if (*(int *)(lVar13 + 0xe4) == 0) {
        func_0x03b38bec();
        lVar13 = *(long *)puVar20;
      }
      plVar26 = *(long **)(*(long *)(lVar13 + 0xb8) + 8);
      if (plVar26 != (long *)0x0) {
        lVar13 = *plVar26;
        uVar24 = (ulong)*(ushort *)(lVar13 + 0x12e);
        if (uVar24 == 0) goto LAB_07b1a3a8;
        piVar25 = (int *)(*(long *)(lVar13 + 0xb0) + 8);
        goto LAB_07b1a390;
      }
      auVar30 = func_0x03b38d18();
      puVar20 = PTR_DAT_08794310;
      *(undefined1 **)(puVar8 + -0x140) = &il2cpp_UnityEngine_Debug__LogWarningFormat;
      *(undefined8 *)(puVar8 + -0x138) = 0x8d6b000;
      *(undefined8 *)(puVar8 + -0x130) = 0x8d6b000;
      *(undefined8 *)(puVar8 + -0x128) = 0;
      *(undefined1 (*) [16])(puVar8 + -0x120) = auVar29;
      uVar28 = uVar17;
      if ((bRam0000000008d816de & 1) == 0) {
        func_0x03b38a70(PTR_DAT_08794310);
        func_0x03b38a70(PTR_DAT_08799d60);
        bRam0000000008d816de = 1;
      }
      if (*(int *)(*(long *)puVar20 + 0xe4) == 0) {
        func_0x03b38bec();
      }
      if (cRam0000000008d6bada == '\0') {
        func_0x03b38a70(PTR_DAT_08794310);
        cRam0000000008d6bada = '\x01';
      }
      lVar13 = *(long *)puVar20;
      if (*(int *)(lVar13 + 0xe4) == 0) {
        func_0x03b38bec();
        lVar13 = *(long *)puVar20;
      }
      plVar26 = *(long **)(*(long *)(lVar13 + 0xb8) + 8);
      if (plVar26 != (long *)0x0) {
        lVar13 = *plVar26;
        uVar24 = (ulong)*(ushort *)(lVar13 + 0x12e);
        if (uVar24 == 0) goto LAB_07b1a4c4;
        piVar25 = (int *)(*(long *)(lVar13 + 0xb0) + 8);
        goto LAB_07b1a4ac;
      }
      uVar24 = func_0x03b38d18();
      *(undefined1 **)(puVar8 + -0x160) = &il2cpp_UnityEngine_Debug__Assert;
      *(long *)(puVar8 + -0x150) = auVar30._8_8_;
      *(undefined8 *)(puVar8 + -0x148) = uVar17;
      if ((bRam0000000008d816df & 1) == 0) {
        func_0x03b38a70(PTR_DAT_08794310);
        func_0x03b38a70(PTR_DAT_08799b20);
        func_0x03b38a70(PTR_DAT_0883c4d8);
        bRam0000000008d816df = 1;
      }
      puVar20 = PTR_DAT_08794310;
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
      lVar13 = *(long *)puVar20;
      if (*(int *)(lVar13 + 0xe4) == 0) {
        func_0x03b38bec();
        lVar13 = *(long *)puVar20;
      }
      plVar26 = *(long **)(*(long *)(lVar13 + 0xb8) + 8);
      if (plVar26 != (long *)0x0) {
        lVar13 = *plVar26;
        uVar24 = (ulong)*(ushort *)(lVar13 + 0x12e);
        uVar17 = *(undefined8 *)PTR_DAT_0883c4d8;
        if (uVar24 == 0) goto LAB_07b1a5fc;
        piVar25 = (int *)(*(long *)(lVar13 + 0xb0) + 8);
        goto LAB_07b1a5e4;
      }
      auVar29 = func_0x03b38d18();
      *(undefined1 **)(puVar8 + -0x180) = &il2cpp_UnityEngine_Debug__Assert;
      *(long *)(puVar8 + -0x178) = auVar30._0_8_;
      *(undefined8 *)(puVar8 + -0x170) = 0x8d6b000;
      *(undefined8 *)(puVar8 + -0x168) = 0;
      if ((bRam0000000008d816e0 & 1) == 0) {
        func_0x03b38a70(PTR_DAT_08794310);
        func_0x03b38a70(PTR_DAT_08799b20);
        bRam0000000008d816e0 = 1;
      }
      puVar20 = PTR_DAT_08794310;
      if ((auVar29._0_8_ & 1) != 0) {
        return;
      }
      if (*(int *)(*(long *)PTR_DAT_08794310 + 0xe4) == 0) {
        func_0x03b38bec();
      }
      if (cRam0000000008d6bada == '\0') {
        func_0x03b38a70(PTR_DAT_08794310);
        cRam0000000008d6bada = '\x01';
      }
      lVar13 = *(long *)puVar20;
      if (*(int *)(lVar13 + 0xe4) == 0) {
        func_0x03b38bec();
        lVar13 = *(long *)puVar20;
      }
      plVar26 = *(long **)(*(long *)(lVar13 + 0xb8) + 8);
      if (plVar26 != (long *)0x0) {
        lVar13 = *plVar26;
        uVar24 = (ulong)*(ushort *)(lVar13 + 0x12e);
        if (uVar24 == 0) goto LAB_07b1a718;
        piVar25 = (int *)(*(long *)(lVar13 + 0xb0) + 8);
        goto LAB_07b1a700;
      }
      auVar30 = func_0x03b38d18();
      *(undefined1 **)(puVar8 + -0x1b0) = &il2cpp_UnityEngine_Debug__AssertFormat;
      *(undefined8 *)(puVar8 + -0x1a0) = 0;
      *(undefined8 *)(puVar8 + -0x198) = 0x8d6b000;
      *(undefined8 *)(puVar8 + -400) = 0;
      *(long *)(puVar8 + -0x188) = auVar29._8_8_;
      if ((bRam0000000008d816e1 & 1) == 0) {
        func_0x03b38a70(PTR_DAT_08794310);
        func_0x03b38a70(PTR_DAT_08799b20);
        bRam0000000008d816e1 = 1;
      }
      puVar20 = PTR_DAT_08794310;
      if ((auVar30._0_8_ & 1) != 0) {
        return;
      }
      if (*(int *)(*(long *)PTR_DAT_08794310 + 0xe4) == 0) {
        func_0x03b38bec();
      }
      if (cRam0000000008d6bada == '\0') {
        func_0x03b38a70(PTR_DAT_08794310);
        cRam0000000008d6bada = '\x01';
      }
      lVar13 = *(long *)puVar20;
      if (*(int *)(lVar13 + 0xe4) == 0) {
        func_0x03b38bec();
        lVar13 = *(long *)puVar20;
      }
      plVar26 = *(long **)(*(long *)(lVar13 + 0xb8) + 8);
      if (plVar26 != (long *)0x0) {
        lVar13 = *plVar26;
        uVar24 = (ulong)*(ushort *)(lVar13 + 0x12e);
        if (uVar24 == 0) goto LAB_07b1a840;
        piVar25 = (int *)(*(long *)(lVar13 + 0xb0) + 8);
        goto LAB_07b1a828;
      }
      uVar17 = func_0x03b38d18();
      puVar20 = PTR_DAT_08794310;
      *(undefined1 **)(puVar8 + -0x1d0) = &il2cpp_UnityEngine_Debug__LogAssertion;
      *(undefined8 *)(puVar8 + -0x1c8) = 0;
      *(long *)(puVar8 + -0x1c0) = auVar30._8_8_;
      *(undefined8 *)(puVar8 + -0x1b8) = uVar28;
      if ((bRam0000000008d816e2 & 1) == 0) {
        func_0x03b38a70(PTR_DAT_08794310);
        func_0x03b38a70(PTR_DAT_08799b20);
        bRam0000000008d816e2 = 1;
      }
      if (*(int *)(*(long *)puVar20 + 0xe4) == 0) {
        func_0x03b38bec();
      }
      if (cRam0000000008d6bada == '\0') {
        func_0x03b38a70(PTR_DAT_08794310);
        cRam0000000008d6bada = '\x01';
      }
      lVar13 = *(long *)puVar20;
      if (*(int *)(lVar13 + 0xe4) == 0) {
        func_0x03b38bec();
        lVar13 = *(long *)puVar20;
      }
      plVar26 = *(long **)(*(long *)(lVar13 + 0xb8) + 8);
      if (plVar26 != (long *)0x0) {
        lVar13 = *plVar26;
        uVar24 = (ulong)*(ushort *)(lVar13 + 0x12e);
        if (uVar24 == 0) goto LAB_07b1a950;
        piVar25 = (int *)(*(long *)(lVar13 + 0xb0) + 8);
        goto LAB_07b1a938;
      }
      auVar29 = func_0x03b38d18();
      puVar20 = PTR_DAT_08794310;
      *(undefined1 **)(puVar8 + -0x200) = &il2cpp_UnityEngine_Debug__LogAssertionFormat;
      *(undefined8 *)(puVar8 + -0x1f0) = 0x8d6b000;
      *(undefined8 *)(puVar8 + -0x1e8) = 0x8d6b000;
      *(undefined8 *)(puVar8 + -0x1e0) = 0;
      *(undefined8 *)(puVar8 + -0x1d8) = uVar17;
      if ((bRam0000000008d816e3 & 1) == 0) {
        func_0x03b38a70(PTR_DAT_08794310);
        func_0x03b38a70(PTR_DAT_08799b20);
        bRam0000000008d816e3 = 1;
      }
      if (*(int *)(*(long *)puVar20 + 0xe4) == 0) {
        func_0x03b38bec();
      }
      if (cRam0000000008d6bada == '\0') {
        func_0x03b38a70(PTR_DAT_08794310);
        cRam0000000008d6bada = '\x01';
      }
      lVar13 = *(long *)puVar20;
      if (*(int *)(lVar13 + 0xe4) == 0) {
        func_0x03b38bec();
        lVar13 = *(long *)puVar20;
      }
      plVar26 = *(long **)(*(long *)(lVar13 + 0xb8) + 8);
      if (plVar26 == (long *)0x0) {
        func_0x03b38d18();
        *(undefined1 **)(puVar8 + -0x210) = &il2cpp_UnityEngine_Debug__get_isDebugBuild;
        *(long *)(puVar8 + -0x208) = auVar29._8_8_;
        if (pcRam0000000008d816e8 == (code *)0x0) {
          pcRam0000000008d816e8 = (code *)func_0x03b38a34(&UNK_0196d288);
        }
                    /* WARNING: Could not recover jumptable at 0x07b1aacc. Too many branches */
                    /* WARNING: Treating indirect jump as call */
        (*pcRam0000000008d816e8)();
        return;
      }
      lVar13 = *plVar26;
      uVar24 = (ulong)*(ushort *)(lVar13 + 0x12e);
      if (uVar24 == 0) goto LAB_07b1aa60;
      piVar25 = (int *)(*(long *)(lVar13 + 0xb0) + 8);
      goto LAB_07b1aa48;
    }
    if (*(int *)(lVar13 + 0xe4) == 0) {
      func_0x03b38bec();
    }
    if (cRam0000000008d6d55e == '\0') {
      func_0x03b38a70(PTR_DAT_087a6ec0);
      cRam0000000008d6d55e = '\x01';
    }
    lVar13 = *(long *)puVar4;
    if (*(int *)(lVar13 + 0xe4) == 0) {
      func_0x03b38bec();
      lVar13 = *(long *)puVar4;
    }
    puVar2 = PTR_DAT_087a14a0;
    if (**(long **)(lVar13 + 0xb8) != 0) {
      plVar27 = *(long **)(**(long **)(lVar13 + 0xb8) + 0x10);
      plVar26 = (long *)0x0;
      if (plVar27 != (long *)0x0) {
        lVar13 = *plVar27;
        uVar23 = (ulong)*(ushort *)(lVar13 + 0x12e);
        if (uVar23 != 0) {
          piVar25 = (int *)(*(long *)(lVar13 + 0xb0) + 8);
          do {
            if (*(long *)(piVar25 + -2) == *(long *)PTR_DAT_087a14a0) {
              puVar14 = (undefined8 *)(lVar13 + (long)(*piVar25 + 4) * 0x10 + 0x138);
              goto LAB_03ecbdc8;
            }
            uVar23 = uVar23 - 1;
            piVar25 = piVar25 + 4;
          } while (uVar23 != 0);
        }
        unaff_x21 = 4;
        puVar14 = (undefined8 *)func_0x03b70e70(plVar27);
LAB_03ecbdc8:
        uVar9 = (*(code *)*puVar14)(plVar27,puVar14[1]);
        plVar26 = (long *)(ulong)uVar9;
        if (cRam0000000008d6d55e == '\0') {
          func_0x03b38a70(PTR_DAT_087a6ec0);
          cRam0000000008d6d55e = '\x01';
        }
        lVar13 = *(long *)puVar4;
        if (*(int *)(lVar13 + 0xe4) == 0) {
          func_0x03b38bec();
          lVar13 = *(long *)puVar4;
        }
        unaff_x27 = puVar2;
        if (**(long **)(lVar13 + 0xb8) != 0) {
          plVar27 = *(long **)(**(long **)(lVar13 + 0xb8) + 0x80);
          unaff_x23 = (undefined *)0x0;
          if (plVar27 != (long *)0x0) {
            lVar13 = *plVar27;
            uVar23 = (ulong)*(ushort *)(lVar13 + 0x12e);
            if (uVar23 != 0) {
              piVar25 = (int *)(*(long *)(lVar13 + 0xb0) + 8);
              do {
                if (*(long *)(piVar25 + -2) == *(long *)PTR_DAT_087a7020) {
                  puVar14 = (undefined8 *)(lVar13 + (long)*piVar25 * 0x10 + 0x138);
                  goto LAB_03ecbe70;
                }
                uVar23 = uVar23 - 1;
                piVar25 = piVar25 + 4;
              } while (uVar23 != 0);
            }
            puVar14 = (undefined8 *)func_0x03b70e70(plVar27,*(long *)PTR_DAT_087a7020,0);
LAB_03ecbe70:
            unaff_x21 = puVar14[1];
            uVar10 = (*(code *)*puVar14)(plVar27,uVar19);
            unaff_x23 = (undefined *)(ulong)uVar10;
            if (cRam0000000008d6d55e == '\0') {
              func_0x03b38a70(PTR_DAT_087a6ec0);
              cRam0000000008d6d55e = '\x01';
            }
            lVar13 = *(long *)puVar4;
            if (*(int *)(lVar13 + 0xe4) == 0) {
              func_0x03b38bec();
              lVar13 = *(long *)puVar4;
            }
            puVar3 = PTR_DAT_087a7000;
            if (**(long **)(lVar13 + 0xb8) != 0) {
              plVar16 = (long *)il2cpp_Analytics__get_EventsWhitelist();
              uVar17 = func_0x03d8829c(uVar19,0);
              unaff_x21 = *(ulong *)puVar3;
              uVar23 = func_0x04a30fe4(plVar16,uVar17);
              unaff_x28 = puVar3;
              if ((uVar23 & 1) == 0) {
                if (*(int *)(*(long *)puVar4 + 0xe4) == 0) {
                  func_0x03b38bec();
                }
                if (cRam0000000008d6d55e == '\0') {
                  func_0x03b38a70(PTR_DAT_087a6ec0);
                  cRam0000000008d6d55e = '\x01';
                }
                lVar13 = *(long *)puVar4;
                if (*(int *)(lVar13 + 0xe4) == 0) {
                  func_0x03b38bec();
                  lVar13 = *(long *)puVar4;
                }
                if ((**(long **)(lVar13 + 0xb8) == 0) ||
                   (plVar16 = *(long **)(**(long **)(lVar13 + 0xb8) + 200), plVar16 == (long *)0x0))
                goto LAB_03ecc454;
                lVar13 = *plVar16;
                uVar23 = (ulong)*(ushort *)(lVar13 + 0x12e);
                if (uVar23 != 0) {
                  piVar25 = (int *)(*(long *)(lVar13 + 0xb0) + 8);
                  do {
                    if (*(long *)(piVar25 + -2) == *(long *)PTR_DAT_087a7010) {
                      puVar14 = (undefined8 *)(lVar13 + (long)(*piVar25 + 2) * 0x10 + 0x138);
                      goto LAB_03ecbfa4;
                    }
                    uVar23 = uVar23 - 1;
                    piVar25 = piVar25 + 4;
                  } while (uVar23 != 0);
                }
                unaff_x21 = 2;
                puVar14 = (undefined8 *)func_0x03b70e70(plVar16);
LAB_03ecbfa4:
                uVar11 = (*(code *)*puVar14)(plVar16,puVar14[1]);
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
              if (*(int *)(*(long *)puVar4 + 0xe4) == 0) {
                func_0x03b38bec();
              }
              if (cRam0000000008d6d55e == '\0') {
                func_0x03b38a70(PTR_DAT_087a6ec0);
                cRam0000000008d6d55e = '\x01';
              }
              lVar13 = *(long *)puVar4;
              if (*(int *)(lVar13 + 0xe4) == 0) {
                func_0x03b38bec();
                lVar13 = *(long *)puVar4;
              }
              if ((**(long **)(lVar13 + 0xb8) != 0) &&
                 (plVar26 = *(long **)(**(long **)(lVar13 + 0xb8) + 0x88), plVar26 != (long *)0x0))
              {
                lVar13 = *plVar26;
                uVar23 = (ulong)*(ushort *)(lVar13 + 0x12e);
                if (uVar23 != 0) {
                  piVar25 = (int *)(*(long *)(lVar13 + 0xb0) + 8);
                  do {
                    if (*(long *)(piVar25 + -2) == *(long *)PTR_DAT_087a7028) {
                      puVar14 = (undefined8 *)(lVar13 + (long)*piVar25 * 0x10 + 0x138);
                      goto LAB_03ecc094;
                    }
                    uVar23 = uVar23 - 1;
                    piVar25 = piVar25 + 4;
                  } while (uVar23 != 0);
                }
                unaff_x21 = 0;
                puVar14 = (undefined8 *)func_0x03b70e70(plVar26);
LAB_03ecc094:
                uVar17 = (*(code *)*puVar14)(plVar26,puVar14[1]);
                uVar12 = func_0x03d97850(uVar17,0);
                *(undefined4 *)(puVar8 + -0x54) = uVar12;
                uVar23 = func_0x03b38bf4(*(undefined8 *)(PTR_DAT_08794570 + 0x48),puVar8 + -0x54);
                puVar3 = PTR_DAT_08799a00;
                if (puVar20 != (undefined *)0x0) {
                  unaff_x20 = *(undefined8 *)PTR_DAT_08799a00;
                  func_0x066f7694(puVar20,*(undefined8 *)PTR_DAT_087a7068);
                  unaff_x21 = uVar23;
                  if (cRam0000000008d6d55e == '\0') {
                    func_0x03b38a70(PTR_DAT_087a6ec0);
                    cRam0000000008d6d55e = '\x01';
                    unaff_x21 = uVar23;
                  }
                  lVar13 = *(long *)puVar4;
                  if (*(int *)(lVar13 + 0xe4) == 0) {
                    func_0x03b38bec();
                    lVar13 = *(long *)puVar4;
                  }
                  unaff_x23 = puVar3;
                  if ((**(long **)(lVar13 + 0xb8) != 0) &&
                     (plVar26 = *(long **)(**(long **)(lVar13 + 0xb8) + 0x90),
                     plVar26 != (long *)0x0)) {
                    lVar13 = *plVar26;
                    uVar23 = (ulong)*(ushort *)(lVar13 + 0x12e);
                    if (uVar23 != 0) {
                      piVar25 = (int *)(*(long *)(lVar13 + 0xb0) + 8);
                      do {
                        if (*(long *)(piVar25 + -2) == *(long *)PTR_DAT_087a7018) {
                          puVar14 = (undefined8 *)(lVar13 + (long)(*piVar25 + 2) * 0x10 + 0x138);
                          goto LAB_03ecc188;
                        }
                        uVar23 = uVar23 - 1;
                        piVar25 = piVar25 + 4;
                      } while (uVar23 != 0);
                    }
                    puVar14 = (undefined8 *)func_0x03b70e70(plVar26,*(long *)PTR_DAT_087a7018,2);
LAB_03ecc188:
                    unaff_x21 = (*(code *)*puVar14)(plVar26,puVar14[1]);
                    unaff_x20 = *(undefined8 *)puVar3;
                    func_0x066f7694(puVar20,*(undefined8 *)PTR_DAT_087a7060);
                    if (cRam0000000008d6d55e == '\0') {
                      func_0x03b38a70(PTR_DAT_087a6ec0);
                      cRam0000000008d6d55e = '\x01';
                    }
                    lVar13 = *(long *)puVar4;
                    if (*(int *)(lVar13 + 0xe4) == 0) {
                      func_0x03b38bec();
                      lVar13 = *(long *)puVar4;
                    }
                    if (**(long **)(lVar13 + 0xb8) != 0) {
                      plVar27 = *(long **)(**(long **)(lVar13 + 0xb8) + 0x98);
                      plVar26 = (long *)0x0;
                      if (plVar27 != (long *)0x0) {
                        lVar13 = *plVar27;
                        uVar23 = (ulong)*(ushort *)(lVar13 + 0x12e);
                        if (uVar23 != 0) {
                          piVar25 = (int *)(*(long *)(lVar13 + 0xb0) + 8);
                          do {
                            if (*(long *)(piVar25 + -2) == *(long *)PTR_DAT_087a7008) {
                              puVar14 = (undefined8 *)(lVar13 + (long)(*piVar25 + 1) * 0x10 + 0x138)
                              ;
                              goto LAB_03ecc24c;
                            }
                            uVar23 = uVar23 - 1;
                            piVar25 = piVar25 + 4;
                          } while (uVar23 != 0);
                        }
                        unaff_x21 = 1;
                        puVar14 = (undefined8 *)func_0x03b70e70(plVar27);
LAB_03ecc24c:
                        uVar23 = (*(code *)*puVar14)(plVar27,puVar14[1]);
                        uVar18 = func_0x07ffa468(uVar23,0);
                        if ((uVar18 & 1) == 0) {
                          unaff_x20 = *(undefined8 *)puVar3;
                          func_0x066f7694(puVar20,*(undefined8 *)PTR_DAT_087a7038);
                          unaff_x21 = uVar23;
                        }
                        plVar26 = (long *)func_0x03b38d08(*(undefined8 *)PTR_DAT_087949e8);
                        func_0x066f6910(plVar26,*(undefined8 *)PTR_DAT_087949e0);
                        puVar3 = PTR_DAT_08794a00;
                        if (plVar26 != (long *)0x0) {
                          func_0x066f76a8(plVar26,*(undefined8 *)PTR_DAT_087a7070,uVar19,
                                          *(undefined8 *)PTR_DAT_08794a00);
                          if (*(int *)(*(long *)puVar4 + 0xe4) == 0) {
                            func_0x03b38bec();
                          }
                          uVar17 = il2cpp_Analytics__CreateAdjustProductEventData(puVar20);
                          unaff_x21 = func_0x077a2174(uVar17,0);
                          unaff_x20 = *(undefined8 *)puVar3;
                          func_0x066f76a8(plVar26,*(undefined8 *)PTR_DAT_087a7030);
                          if (cRam0000000008d6d55e == '\0') {
                            func_0x03b38a70(PTR_DAT_087a6ec0);
                            cRam0000000008d6d55e = '\x01';
                          }
                          lVar13 = *(long *)puVar4;
                          if (*(int *)(lVar13 + 0xe4) == 0) {
                            func_0x03b38bec();
                            lVar13 = *(long *)puVar4;
                          }
                          unaff_x23 = puVar3;
                          if (**(long **)(lVar13 + 0xb8) != 0) {
                            plVar27 = *(long **)(**(long **)(lVar13 + 0xb8) + 0x10);
                            puVar20 = (undefined *)0x0;
                            if (plVar27 != (long *)0x0) {
                              lVar13 = *plVar27;
                              uVar24 = (ulong)*(ushort *)(lVar13 + 0x12e);
                              if (uVar24 == 0) goto LAB_03ecc380;
                              piVar25 = (int *)(*(long *)(lVar13 + 0xb0) + 8);
                              goto LAB_03ecc368;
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
    }
LAB_03ecc454:
    auVar29 = func_0x03b38d18();
    unaff_x26 = PTR_DAT_087949e8;
    puVar2 = PTR_DAT_087949e0;
    plVar27 = auVar29._0_8_;
    register0x00000008 = (BADSPACEBASE *)(puVar8 + -0xc0);
    *(undefined8 *)(puVar8 + -0xc0) = unaff_x29;
    *(code **)(puVar8 + -0xb8) = il2cpp_Analytics__InAppPurchaseContentApplied;
    *(undefined **)(puVar8 + -0xb0) = unaff_x28;
    *(undefined **)(puVar8 + -0xa8) = unaff_x27;
    *(undefined8 *)(puVar8 + -0xa0) = 0x8d6d000;
    *(undefined **)(puVar8 + -0x98) = puVar4;
    *(long **)(puVar8 + -0x90) = plVar16;
    *(undefined **)(puVar8 + -0x88) = unaff_x23;
    *(long **)(puVar8 + -0x80) = plVar26;
    *(undefined **)(puVar8 + -0x78) = puVar20;
    *(ulong *)(puVar8 + -0x70) = uVar22;
    *(undefined8 *)(puVar8 + -0x68) = uVar19;
    unaff_x25 = 0x8d6d000;
    unaff_x19 = uVar24 & 0xffffffff;
    in_x3 = unaff_x20;
    in_x4 = uVar24;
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
    puVar20 = (undefined *)func_0x03b38d08(*(undefined8 *)unaff_x26);
    func_0x066f6910(puVar20,*(undefined8 *)puVar2);
    if ((plVar27 == (long *)0x0) ||
       (uVar17 = (**(code **)(*plVar27 + 0x168))(plVar27,*(undefined8 *)(*plVar27 + 0x170)),
       puVar7 = PTR_DAT_087a7078, puVar6 = PTR_DAT_087a6fe8, puVar5 = PTR_DAT_087a6fd8,
       puVar3 = PTR_DAT_087a6f90, puVar2 = PTR_DAT_087a6ec0, puVar4 = PTR_DAT_08794a00,
       puVar20 == (undefined *)0x0)) break;
    func_0x066f76a8(puVar20,*(undefined8 *)PTR_DAT_087a6f88,uVar17,*(undefined8 *)PTR_DAT_08794a00);
    func_0x066f76a8(puVar20,*(undefined8 *)puVar6,auVar29._8_8_,*(undefined8 *)puVar4);
    func_0x066f76a8(puVar20,*(undefined8 *)puVar3,unaff_x21,*(undefined8 *)puVar4);
    in_x3 = *(undefined8 *)puVar4;
    func_0x066f76a8(puVar20,*(undefined8 *)puVar5,unaff_x20);
    if (*(int *)(*(long *)puVar2 + 0xe4) == 0) {
      func_0x03b38bec();
    }
    uVar19 = *(undefined8 *)puVar7;
    uVar1 = (uint)uVar24 & 1;
    uVar17 = *(undefined8 *)(puVar8 + -0x70);
    uVar15 = *(undefined8 *)(puVar8 + -0x68);
    unaff_x21 = *(ulong *)(puVar8 + -0x78);
    auVar29._8_8_ = *(undefined8 *)(puVar8 + -0x80);
    auVar29._0_8_ = *(undefined8 *)(puVar8 + -0x90);
    unaff_x23 = *(undefined **)(puVar8 + -0x88);
    unaff_x26 = *(undefined **)(puVar8 + -0xa0);
    unaff_x25 = *(undefined8 *)(puVar8 + -0x98);
    unaff_x28 = *(undefined **)(puVar8 + -0xb0);
    unaff_x27 = *(undefined **)(puVar8 + -0xa8);
    unaff_x29 = *(undefined8 *)(puVar8 + -0xc0);
    uVar28 = *(undefined8 *)(puVar8 + -0xb8);
    puVar8 = puVar8 + -0x60;
  } while( true );
  unaff_x30 = il2cpp_Analytics__InAppPurchaseRestored;
  func_0x03b38d18();
  unaff_x23 = puVar20;
  goto code_r0x03ecc604;
  while( true ) {
    uVar24 = uVar24 - 1;
    piVar25 = piVar25 + 4;
    if (uVar24 == 0) break;
LAB_07b19e1c:
    if (*(long *)(piVar25 + -2) == *(long *)PTR_DAT_08799b20) {
      puVar14 = (undefined8 *)(lVar13 + (long)(*piVar25 + 7) * 0x10 + 0x138);
      goto LAB_07b19e54;
    }
  }
LAB_07b19e34:
  puVar14 = (undefined8 *)func_0x03b70e70(plVar26,*(long *)PTR_DAT_08799b20,7);
LAB_07b19e54:
                    /* WARNING: Could not recover jumptable at 0x07b19e6c. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)*puVar14)(plVar26,0,uVar15,puVar14[1]);
  return;
  while( true ) {
    uVar24 = uVar24 - 1;
    piVar25 = piVar25 + 4;
    if (uVar24 == 0) break;
LAB_07b19f2c:
    if (*(long *)(piVar25 + -2) == *(long *)PTR_DAT_08799b20) {
      puVar14 = (undefined8 *)(lVar13 + (long)(*piVar25 + 8) * 0x10 + 0x138);
      goto LAB_07b19f64;
    }
  }
LAB_07b19f44:
  puVar14 = (undefined8 *)func_0x03b70e70(plVar26,*(long *)PTR_DAT_08799b20,8);
LAB_07b19f64:
                    /* WARNING: Could not recover jumptable at 0x07b19f84. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)*puVar14)(plVar26,0,auVar29._0_8_,auVar29._8_8_,puVar14[1]);
  return;
  while( true ) {
    uVar24 = uVar24 - 1;
    piVar25 = piVar25 + 4;
    if (uVar24 == 0) break;
LAB_07b1a044:
    if (*(long *)(piVar25 + -2) == *(long *)PTR_DAT_08799b20) {
      puVar14 = (undefined8 *)(lVar13 + (long)(*piVar25 + 0xe) * 0x10 + 0x138);
      goto LAB_07b1a07c;
    }
  }
LAB_07b1a05c:
  puVar14 = (undefined8 *)func_0x03b70e70(plVar26,*(long *)PTR_DAT_08799b20,0xe);
LAB_07b1a07c:
                    /* WARNING: Could not recover jumptable at 0x07b1a09c. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)*puVar14)(plVar26,0,auVar30._0_8_,auVar30._8_8_,puVar14[1]);
  return;
  while( true ) {
    uVar24 = uVar24 - 1;
    piVar25 = piVar25 + 4;
    if (uVar24 == 0) break;
LAB_07b1a160:
    if (*(long *)(piVar25 + -2) == *(long *)PTR_DAT_08799d60) {
      puVar14 = (undefined8 *)(lVar13 + (long)*piVar25 * 0x10 + 0x138);
      goto LAB_07b1a194;
    }
  }
LAB_07b1a178:
  puVar14 = (undefined8 *)func_0x03b70e70(plVar26,*(long *)PTR_DAT_08799d60,0);
LAB_07b1a194:
                    /* WARNING: Could not recover jumptable at 0x07b1a1b8. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)*puVar14)(plVar26,0,auVar29._0_8_,auVar29._8_8_,uVar21,puVar14[1]);
  return;
  while( true ) {
    uVar24 = uVar24 - 1;
    piVar25 = piVar25 + 4;
    if (uVar24 == 0) break;
LAB_07b1a278:
    if (*(long *)(piVar25 + -2) == *(long *)PTR_DAT_08799b20) {
      puVar14 = (undefined8 *)(lVar13 + (long)(*piVar25 + 8) * 0x10 + 0x138);
      goto LAB_07b1a2b0;
    }
  }
LAB_07b1a290:
  puVar14 = (undefined8 *)func_0x03b70e70(plVar26,*(long *)PTR_DAT_08799b20,8);
LAB_07b1a2b0:
                    /* WARNING: Could not recover jumptable at 0x07b1a2d0. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)*puVar14)(plVar26,2,auVar30._0_8_,auVar30._8_8_,puVar14[1]);
  return;
  while( true ) {
    uVar24 = uVar24 - 1;
    piVar25 = piVar25 + 4;
    if (uVar24 == 0) break;
LAB_07b1a390:
    if (*(long *)(piVar25 + -2) == *(long *)PTR_DAT_08799b20) {
      puVar14 = (undefined8 *)(lVar13 + (long)(*piVar25 + 0xe) * 0x10 + 0x138);
      goto LAB_07b1a3c8;
    }
  }
LAB_07b1a3a8:
  puVar14 = (undefined8 *)func_0x03b70e70(plVar26,*(long *)PTR_DAT_08799b20,0xe);
LAB_07b1a3c8:
                    /* WARNING: Could not recover jumptable at 0x07b1a3e8. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)*puVar14)(plVar26,2,auVar29._0_8_,auVar29._8_8_,puVar14[1]);
  return;
  while( true ) {
    uVar24 = uVar24 - 1;
    piVar25 = piVar25 + 4;
    if (uVar24 == 0) break;
LAB_07b1a4ac:
    if (*(long *)(piVar25 + -2) == *(long *)PTR_DAT_08799d60) {
      puVar14 = (undefined8 *)(lVar13 + (long)*piVar25 * 0x10 + 0x138);
      goto LAB_07b1a4e0;
    }
  }
LAB_07b1a4c4:
  puVar14 = (undefined8 *)func_0x03b70e70(plVar26,*(long *)PTR_DAT_08799d60,0);
LAB_07b1a4e0:
                    /* WARNING: Could not recover jumptable at 0x07b1a504. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)*puVar14)(plVar26,2,auVar30._0_8_,auVar30._8_8_,uVar17,puVar14[1]);
  return;
  while( true ) {
    uVar24 = uVar24 - 1;
    piVar25 = piVar25 + 4;
    if (uVar24 == 0) break;
LAB_07b1a5e4:
    if (*(long *)(piVar25 + -2) == *(long *)PTR_DAT_08799b20) {
      puVar14 = (undefined8 *)(lVar13 + (long)(*piVar25 + 7) * 0x10 + 0x138);
      goto LAB_07b1a61c;
    }
  }
LAB_07b1a5fc:
  puVar14 = (undefined8 *)func_0x03b70e70(plVar26,*(long *)PTR_DAT_08799b20,7);
LAB_07b1a61c:
                    /* WARNING: Could not recover jumptable at 0x07b1a634. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)*puVar14)(plVar26,1,uVar17,puVar14[1]);
  return;
  while( true ) {
    uVar24 = uVar24 - 1;
    piVar25 = piVar25 + 4;
    if (uVar24 == 0) break;
LAB_07b1a700:
    if (*(long *)(piVar25 + -2) == *(long *)PTR_DAT_08799b20) {
      puVar14 = (undefined8 *)(lVar13 + (long)(*piVar25 + 7) * 0x10 + 0x138);
      goto LAB_07b1a738;
    }
  }
LAB_07b1a718:
  puVar14 = (undefined8 *)func_0x03b70e70(plVar26,*(long *)PTR_DAT_08799b20,7);
LAB_07b1a738:
                    /* WARNING: Could not recover jumptable at 0x07b1a750. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)*puVar14)(plVar26,1,auVar29._8_8_,puVar14[1]);
  return;
  while( true ) {
    uVar24 = uVar24 - 1;
    piVar25 = piVar25 + 4;
    if (uVar24 == 0) break;
LAB_07b1a828:
    if (*(long *)(piVar25 + -2) == *(long *)PTR_DAT_08799b20) {
      puVar14 = (undefined8 *)(lVar13 + (long)(*piVar25 + 0xe) * 0x10 + 0x138);
      goto LAB_07b1a860;
    }
  }
LAB_07b1a840:
  puVar14 = (undefined8 *)func_0x03b70e70(plVar26,*(long *)PTR_DAT_08799b20,0xe);
LAB_07b1a860:
                    /* WARNING: Could not recover jumptable at 0x07b1a880. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)*puVar14)(plVar26,1,auVar30._8_8_,uVar28,puVar14[1]);
  return;
  while( true ) {
    uVar24 = uVar24 - 1;
    piVar25 = piVar25 + 4;
    if (uVar24 == 0) break;
LAB_07b1a938:
    if (*(long *)(piVar25 + -2) == *(long *)PTR_DAT_08799b20) {
      puVar14 = (undefined8 *)(lVar13 + (long)(*piVar25 + 7) * 0x10 + 0x138);
      goto LAB_07b1a970;
    }
  }
LAB_07b1a950:
  puVar14 = (undefined8 *)func_0x03b70e70(plVar26,*(long *)PTR_DAT_08799b20,7);
LAB_07b1a970:
                    /* WARNING: Could not recover jumptable at 0x07b1a988. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)*puVar14)(plVar26,1,uVar17,puVar14[1]);
  return;
  while( true ) {
    uVar24 = uVar24 - 1;
    piVar25 = piVar25 + 4;
    if (uVar24 == 0) break;
LAB_07b1aa48:
    if (*(long *)(piVar25 + -2) == *(long *)PTR_DAT_08799b20) {
      puVar14 = (undefined8 *)(lVar13 + (long)(*piVar25 + 0xe) * 0x10 + 0x138);
      goto LAB_07b1aa80;
    }
  }
LAB_07b1aa60:
  puVar14 = (undefined8 *)func_0x03b70e70(plVar26,*(long *)PTR_DAT_08799b20,0xe);
LAB_07b1aa80:
                    /* WARNING: Could not recover jumptable at 0x07b1aaa0. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)*puVar14)(plVar26,1,auVar29._0_8_,auVar29._8_8_,puVar14[1]);
  return;
  while( true ) {
    uVar24 = uVar24 - 1;
    piVar25 = piVar25 + 4;
    if (uVar24 == 0) break;
LAB_03ecc368:
    if (*(long *)(piVar25 + -2) == *(long *)puVar2) {
      puVar14 = (undefined8 *)(lVar13 + (long)(*piVar25 + 8) * 0x10 + 0x138);
      goto LAB_03ecc3a0;
    }
  }
LAB_03ecc380:
  puVar14 = (undefined8 *)func_0x03b70e70(plVar27,*(long *)puVar2,8);
LAB_03ecc3a0:
  uVar24 = (*(code *)*puVar14)(plVar27,puVar14[1]);
  if ((uVar24 & 1) != 0) {
    lVar13 = *(long *)puVar4;
    if (*(int *)(lVar13 + 0xe4) == 0) {
      func_0x03b38bec();
      lVar13 = *(long *)puVar4;
    }
    func_0x066f76a8(plVar26,*(undefined8 *)PTR_DAT_087a7058,
                    *(undefined8 *)(*(long *)(lVar13 + 0xb8) + 8),*(undefined8 *)puVar3);
  }
  if (uVar1 == 0) {
    if (*(int *)(*(long *)PTR_DAT_087a6ff8 + 0xe4) == 0) {
      func_0x03b38bec();
    }
    func_0x045176a0(plVar26,0);
  }
  if (*(int *)(*(long *)puVar4 + 0xe4) == 0) {
    func_0x03b38bec();
  }
  il2cpp_Analytics__AdjustDebugEvent(*(undefined8 *)PTR_DAT_087a7040,uVar19,uVar1,plVar26);
  return;
}


