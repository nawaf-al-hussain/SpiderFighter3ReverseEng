// Analytics::SendCloudSaveRestored
// ELF VA: 0x3dd818c  (Ghidra address 0x3ed818c, image base 0x100000)
// exported by scripts/ghidra/ExportGameplayDecomp.java (Ghidra headless)

void il2cpp_Analytics__SendCloudSaveRestored
               (undefined8 param_1,ulong param_2,undefined8 param_3,undefined8 param_4,ulong param_5
               )

{
  undefined *puVar1;
  undefined *puVar2;
  undefined *puVar3;
  undefined *puVar4;
  undefined *puVar5;
  undefined8 *puVar6;
  uint uVar7;
  uint uVar8;
  uint uVar9;
  undefined4 uVar10;
  undefined8 *puVar11;
  undefined8 uVar12;
  undefined *puVar13;
  ulong uVar14;
  undefined8 *puVar15;
  long lVar16;
  undefined8 uVar17;
  undefined8 uVar18;
  undefined8 uVar19;
  undefined8 extraout_x1;
  undefined8 extraout_x1_00;
  undefined8 uVar20;
  ulong uVar21;
  ulong uVar22;
  ulong uVar23;
  int *piVar24;
  undefined *puVar25;
  long *plVar26;
  long *plVar27;
  undefined *puVar28;
  long *unaff_x24;
  undefined8 unaff_x25;
  undefined *unaff_x26;
  undefined *unaff_x27;
  undefined *unaff_x28;
  undefined8 unaff_x29;
  undefined1 auVar29 [16];
  undefined1 auVar30 [16];
  code *pcStack_70;
  undefined8 uStack_50;
  ulong uStack_48;
  
  puVar28 = PTR_DAT_087949e8;
  puVar25 = PTR_DAT_087949e0;
  if ((bRam0000000008d6d4b0 & 1) == 0) {
    func_0x03b38a70(PTR_DAT_087a6ec0);
    func_0x03b38a70(PTR_DAT_08794a00);
    func_0x03b38a70(PTR_DAT_087949e0);
    func_0x03b38a70(PTR_DAT_087949e8);
    func_0x03b38a70(PTR_DAT_087a7898);
    func_0x03b38a70(PTR_DAT_087a78a0);
    func_0x03b38a70(PTR_DAT_087a78a8);
    bRam0000000008d6d4b0 = 1;
  }
  lVar16 = func_0x03b38d08(*(undefined8 *)puVar28);
  func_0x066f6910(lVar16,*(undefined8 *)puVar25);
  puVar25 = PTR_DAT_08794570;
  uStack_48 = param_2;
  uVar17 = func_0x03b38bf4(*(undefined8 *)(PTR_DAT_08794570 + 0x68),&uStack_48);
  puVar3 = PTR_DAT_087a78a8;
  puVar1 = PTR_DAT_087a78a0;
  puVar2 = PTR_DAT_087a6ec0;
  puVar13 = PTR_DAT_08794a00;
  if (lVar16 != 0) {
    func_0x066f76a8(lVar16,*(undefined8 *)PTR_DAT_087a7898,uVar17,*(undefined8 *)PTR_DAT_08794a00);
    uStack_50 = param_1;
    uVar17 = func_0x03b38bf4(*(undefined8 *)(puVar25 + 0x68),&uStack_50);
    func_0x066f76a8(lVar16,*(undefined8 *)puVar1,uVar17,*(undefined8 *)puVar13);
    if (*(int *)(*(long *)puVar2 + 0xe4) == 0) {
      func_0x03b38bec();
    }
    il2cpp_Analytics__AdjustProductEvent(*(undefined8 *)puVar3,lVar16,0);
    return;
  }
  func_0x03b38d18();
  puVar13 = PTR_DAT_087a6ec0;
  pcStack_70 = il2cpp_Analytics__CloudSaveButtonClick;
  if ((bRam0000000008d6d4b1 & 1) == 0) {
    func_0x03b38a70(PTR_DAT_087a6ec0);
    func_0x03b38a70(PTR_DAT_087a78b0);
    bRam0000000008d6d4b1 = 1;
  }
  puVar2 = PTR_DAT_087a78b0;
  if (*(int *)(*(long *)puVar13 + 0xe4) == 0) {
    func_0x03b38bec();
  }
  uVar18 = *(undefined8 *)puVar2;
  uVar21 = 0;
  uVar17 = 0;
  puVar15 = &uStack_50;
  puVar13 = (undefined *)0x0;
code_r0x03ecbb44:
  puVar2 = PTR_DAT_087a6ec0;
  *(code **)((long)puVar15 + -0x60) = pcStack_70;
  *(undefined **)((long)puVar15 + -0x50) = unaff_x28;
  *(undefined **)((long)puVar15 + -0x48) = unaff_x27;
  *(undefined **)((long)puVar15 + -0x40) = unaff_x26;
  *(undefined8 *)((long)puVar15 + -0x38) = unaff_x25;
  *(long **)((long)puVar15 + -0x30) = unaff_x24;
  *(undefined **)((long)puVar15 + -0x28) = puVar28;
  *(undefined **)((long)puVar15 + -0x20) = puVar25;
  *(ulong *)((long)puVar15 + -0x18) = param_2;
  *(undefined8 *)((long)puVar15 + -0x10) = uVar17;
  *(undefined8 *)((long)puVar15 + -8) = param_1;
  plVar26 = (long *)0x8d6d000;
  param_2 = uVar21;
  uVar17 = param_4;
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
    uVar17 = param_4;
    uVar23 = param_5;
  }
  if (*(int *)(*(long *)puVar2 + 0xe4) == 0) {
    func_0x03b38bec();
  }
  if (cRam0000000008d6d55e == '\0') {
    func_0x03b38a70(PTR_DAT_087a6ec0);
    cRam0000000008d6d55e = '\x01';
  }
  lVar16 = *(long *)puVar2;
  if (*(int *)(lVar16 + 0xe4) == 0) {
    func_0x03b38bec();
    lVar16 = *(long *)puVar2;
  }
  if (**(long **)(lVar16 + 0xb8) == 0) {
    uVar20 = *(undefined8 *)PTR_DAT_087a7048;
    uVar12 = func_0x07ffaf68(*(undefined8 *)PTR_DAT_087a7050,uVar18,uVar20,0);
    puVar25 = PTR_DAT_08794310;
    uVar17 = *(undefined8 *)((long)puVar15 + -0x20);
    uVar18 = *(undefined8 *)((long)puVar15 + -0x28);
    *(undefined8 *)((long)puVar15 + -0x20) = *(undefined8 *)((long)puVar15 + -0x60);
    *(undefined8 *)((long)puVar15 + -0x18) = *(undefined8 *)((long)puVar15 + -0x18);
    *(undefined8 *)((long)puVar15 + -0x10) = *(undefined8 *)((long)puVar15 + -0x10);
    *(undefined8 *)((long)puVar15 + -8) = *(undefined8 *)((long)puVar15 + -8);
    if ((bRam0000000008d6c43c & 1) == 0) {
      func_0x03b38a70(PTR_DAT_08794310,0);
      bRam0000000008d6c43c = 1;
    }
    if (*(int *)(*(long *)puVar25 + 0xe4) == 0) {
      func_0x03b38bec();
    }
    puVar25 = PTR_DAT_08794310;
    uVar19 = 0;
    *(undefined8 *)((long)puVar15 + -0x20) = *(undefined8 *)((long)puVar15 + -0x20);
    *(undefined8 *)((long)puVar15 + -0x18) = *(undefined8 *)((long)puVar15 + -0x18);
    *(undefined8 *)((long)puVar15 + -0x10) = *(undefined8 *)((long)puVar15 + -0x10);
    *(undefined8 *)((long)puVar15 + -8) = *(undefined8 *)((long)puVar15 + -8);
    if ((bRam0000000008d816d5 & 1) == 0) {
      func_0x03b38a70(PTR_DAT_08794310,0);
      func_0x03b38a70(PTR_DAT_08799b20);
      bRam0000000008d816d5 = 1;
      uVar19 = extraout_x1;
    }
    if (*(int *)(*(long *)puVar25 + 0xe4) == 0) {
      func_0x03b38bec();
      uVar19 = extraout_x1_00;
    }
    if (cRam0000000008d6bada == '\0') {
      func_0x03b38a70(PTR_DAT_08794310,uVar19);
      cRam0000000008d6bada = '\x01';
    }
    lVar16 = *(long *)puVar25;
    if (*(int *)(lVar16 + 0xe4) == 0) {
      func_0x03b38bec();
      lVar16 = *(long *)puVar25;
    }
    plVar26 = *(long **)(*(long *)(lVar16 + 0xb8) + 8);
    if (plVar26 != (long *)0x0) {
      lVar16 = *plVar26;
      uVar21 = (ulong)*(ushort *)(lVar16 + 0x12e);
      if (uVar21 == 0) goto LAB_07b19e34;
      piVar24 = (int *)(*(long *)(lVar16 + 0xb0) + 8);
      goto LAB_07b19e1c;
    }
    auVar29 = func_0x03b38d18();
    puVar25 = PTR_DAT_08794310;
    *(undefined1 **)((long)puVar15 + -0x50) = &il2cpp_UnityEngine_Debug__LogError;
    *(undefined8 *)((long)puVar15 + -0x40) = uVar17;
    *(undefined8 *)((long)puVar15 + -0x38) = 0x8d6b000;
    *(undefined8 *)((long)puVar15 + -0x30) = 0;
    *(undefined8 *)((long)puVar15 + -0x28) = uVar12;
    if ((bRam0000000008d816d6 & 1) == 0) {
      func_0x03b38a70(PTR_DAT_08794310);
      func_0x03b38a70(PTR_DAT_08799b20);
      bRam0000000008d816d6 = 1;
    }
    if (*(int *)(*(long *)puVar25 + 0xe4) == 0) {
      func_0x03b38bec();
    }
    if (cRam0000000008d6bada == '\0') {
      func_0x03b38a70(PTR_DAT_08794310);
      cRam0000000008d6bada = '\x01';
    }
    lVar16 = *(long *)puVar25;
    if (*(int *)(lVar16 + 0xe4) == 0) {
      func_0x03b38bec();
      lVar16 = *(long *)puVar25;
    }
    plVar26 = *(long **)(*(long *)(lVar16 + 0xb8) + 8);
    if (plVar26 != (long *)0x0) {
      lVar16 = *plVar26;
      uVar21 = (ulong)*(ushort *)(lVar16 + 0x12e);
      if (uVar21 == 0) goto LAB_07b19f44;
      piVar24 = (int *)(*(long *)(lVar16 + 0xb0) + 8);
      goto LAB_07b19f2c;
    }
    auVar30 = func_0x03b38d18();
    puVar25 = PTR_DAT_08794310;
    *(undefined1 **)((long)puVar15 + -0x80) = &il2cpp_UnityEngine_Debug__LogErrorFormat;
    *(undefined8 *)((long)puVar15 + -0x70) = 0x8d6b000;
    *(undefined8 *)((long)puVar15 + -0x68) = 0;
    *(undefined1 (*) [16])((long)puVar15 + -0x60) = auVar29;
    if ((bRam0000000008d816d7 & 1) == 0) {
      func_0x03b38a70(PTR_DAT_08794310);
      func_0x03b38a70(PTR_DAT_08799b20);
      bRam0000000008d816d7 = 1;
    }
    if (*(int *)(*(long *)puVar25 + 0xe4) == 0) {
      func_0x03b38bec();
    }
    if (cRam0000000008d6bada == '\0') {
      func_0x03b38a70(PTR_DAT_08794310);
      cRam0000000008d6bada = '\x01';
    }
    lVar16 = *(long *)puVar25;
    if (*(int *)(lVar16 + 0xe4) == 0) {
      func_0x03b38bec();
      lVar16 = *(long *)puVar25;
    }
    plVar26 = *(long **)(*(long *)(lVar16 + 0xb8) + 8);
    if (plVar26 != (long *)0x0) {
      lVar16 = *plVar26;
      uVar21 = (ulong)*(ushort *)(lVar16 + 0x12e);
      if (uVar21 == 0) goto LAB_07b1a05c;
      piVar24 = (int *)(*(long *)(lVar16 + 0xb0) + 8);
      goto LAB_07b1a044;
    }
    auVar29 = func_0x03b38d18();
    puVar25 = PTR_DAT_08794310;
    *(undefined1 **)((long)puVar15 + -0xb0) = &il2cpp_UnityEngine_Debug__LogErrorFormat;
    *(undefined8 *)((long)puVar15 + -0xa8) = uVar18;
    *(undefined8 *)((long)puVar15 + -0xa0) = 0x8d6b000;
    *(undefined8 *)((long)puVar15 + -0x98) = 0;
    *(undefined1 (*) [16])((long)puVar15 + -0x90) = auVar30;
    uVar17 = uVar20;
    if ((bRam0000000008d816d8 & 1) == 0) {
      func_0x03b38a70(PTR_DAT_08794310);
      func_0x03b38a70(PTR_DAT_08799d60);
      bRam0000000008d816d8 = 1;
    }
    if (*(int *)(*(long *)puVar25 + 0xe4) == 0) {
      func_0x03b38bec();
    }
    if (cRam0000000008d6bada == '\0') {
      func_0x03b38a70(PTR_DAT_08794310);
      cRam0000000008d6bada = '\x01';
    }
    lVar16 = *(long *)puVar25;
    if (*(int *)(lVar16 + 0xe4) == 0) {
      func_0x03b38bec();
      lVar16 = *(long *)puVar25;
    }
    plVar26 = *(long **)(*(long *)(lVar16 + 0xb8) + 8);
    if (plVar26 != (long *)0x0) {
      lVar16 = *plVar26;
      uVar21 = (ulong)*(ushort *)(lVar16 + 0x12e);
      if (uVar21 == 0) goto LAB_07b1a178;
      piVar24 = (int *)(*(long *)(lVar16 + 0xb0) + 8);
      goto LAB_07b1a160;
    }
    auVar30 = func_0x03b38d18();
    puVar25 = PTR_DAT_08794310;
    *(undefined1 **)((long)puVar15 + -0xe0) = &il2cpp_UnityEngine_Debug__LogWarning;
    *(undefined8 *)((long)puVar15 + -0xd0) = 0;
    *(undefined1 (*) [16])((long)puVar15 + -200) = auVar29;
    *(undefined8 *)((long)puVar15 + -0xb8) = uVar20;
    if ((bRam0000000008d816dc & 1) == 0) {
      func_0x03b38a70(PTR_DAT_08794310);
      func_0x03b38a70(PTR_DAT_08799b20);
      bRam0000000008d816dc = 1;
    }
    if (*(int *)(*(long *)puVar25 + 0xe4) == 0) {
      func_0x03b38bec();
    }
    if (cRam0000000008d6bada == '\0') {
      func_0x03b38a70(PTR_DAT_08794310);
      cRam0000000008d6bada = '\x01';
    }
    lVar16 = *(long *)puVar25;
    if (*(int *)(lVar16 + 0xe4) == 0) {
      func_0x03b38bec();
      lVar16 = *(long *)puVar25;
    }
    plVar26 = *(long **)(*(long *)(lVar16 + 0xb8) + 8);
    if (plVar26 != (long *)0x0) {
      lVar16 = *plVar26;
      uVar21 = (ulong)*(ushort *)(lVar16 + 0x12e);
      if (uVar21 == 0) goto LAB_07b1a290;
      piVar24 = (int *)(*(long *)(lVar16 + 0xb0) + 8);
      goto LAB_07b1a278;
    }
    auVar29 = func_0x03b38d18();
    puVar25 = PTR_DAT_08794310;
    *(undefined1 **)((long)puVar15 + -0x110) = &il2cpp_UnityEngine_Debug__LogWarningFormat;
    *(undefined8 *)((long)puVar15 + -0x100) = 0x8d6b000;
    *(undefined8 *)((long)puVar15 + -0xf8) = 0;
    *(undefined1 (*) [16])((long)puVar15 + -0xf0) = auVar30;
    if ((bRam0000000008d816dd & 1) == 0) {
      func_0x03b38a70(PTR_DAT_08794310);
      func_0x03b38a70(PTR_DAT_08799b20);
      bRam0000000008d816dd = 1;
    }
    if (*(int *)(*(long *)puVar25 + 0xe4) == 0) {
      func_0x03b38bec();
    }
    if (cRam0000000008d6bada == '\0') {
      func_0x03b38a70(PTR_DAT_08794310);
      cRam0000000008d6bada = '\x01';
    }
    lVar16 = *(long *)puVar25;
    if (*(int *)(lVar16 + 0xe4) == 0) {
      func_0x03b38bec();
      lVar16 = *(long *)puVar25;
    }
    plVar26 = *(long **)(*(long *)(lVar16 + 0xb8) + 8);
    if (plVar26 != (long *)0x0) {
      lVar16 = *plVar26;
      uVar21 = (ulong)*(ushort *)(lVar16 + 0x12e);
      if (uVar21 == 0) goto LAB_07b1a3a8;
      piVar24 = (int *)(*(long *)(lVar16 + 0xb0) + 8);
      goto LAB_07b1a390;
    }
    auVar30 = func_0x03b38d18();
    puVar25 = PTR_DAT_08794310;
    *(undefined1 **)((long)puVar15 + -0x140) = &il2cpp_UnityEngine_Debug__LogWarningFormat;
    *(undefined8 *)((long)puVar15 + -0x138) = 0x8d6b000;
    *(undefined8 *)((long)puVar15 + -0x130) = 0x8d6b000;
    *(undefined8 *)((long)puVar15 + -0x128) = 0;
    *(undefined1 (*) [16])((long)puVar15 + -0x120) = auVar29;
    uVar18 = uVar17;
    if ((bRam0000000008d816de & 1) == 0) {
      func_0x03b38a70(PTR_DAT_08794310);
      func_0x03b38a70(PTR_DAT_08799d60);
      bRam0000000008d816de = 1;
    }
    if (*(int *)(*(long *)puVar25 + 0xe4) == 0) {
      func_0x03b38bec();
    }
    if (cRam0000000008d6bada == '\0') {
      func_0x03b38a70(PTR_DAT_08794310);
      cRam0000000008d6bada = '\x01';
    }
    lVar16 = *(long *)puVar25;
    if (*(int *)(lVar16 + 0xe4) == 0) {
      func_0x03b38bec();
      lVar16 = *(long *)puVar25;
    }
    plVar26 = *(long **)(*(long *)(lVar16 + 0xb8) + 8);
    if (plVar26 != (long *)0x0) {
      lVar16 = *plVar26;
      uVar21 = (ulong)*(ushort *)(lVar16 + 0x12e);
      if (uVar21 == 0) goto LAB_07b1a4c4;
      piVar24 = (int *)(*(long *)(lVar16 + 0xb0) + 8);
      goto LAB_07b1a4ac;
    }
    uVar21 = func_0x03b38d18();
    *(undefined1 **)((long)puVar15 + -0x160) = &il2cpp_UnityEngine_Debug__Assert;
    *(long *)((long)puVar15 + -0x150) = auVar30._8_8_;
    *(undefined8 *)((long)puVar15 + -0x148) = uVar17;
    if ((bRam0000000008d816df & 1) == 0) {
      func_0x03b38a70(PTR_DAT_08794310);
      func_0x03b38a70(PTR_DAT_08799b20);
      func_0x03b38a70(PTR_DAT_0883c4d8);
      bRam0000000008d816df = 1;
    }
    puVar25 = PTR_DAT_08794310;
    if ((uVar21 & 1) != 0) {
      return;
    }
    if (*(int *)(*(long *)PTR_DAT_08794310 + 0xe4) == 0) {
      func_0x03b38bec();
    }
    if (cRam0000000008d6bada == '\0') {
      func_0x03b38a70(PTR_DAT_08794310);
      cRam0000000008d6bada = '\x01';
    }
    lVar16 = *(long *)puVar25;
    if (*(int *)(lVar16 + 0xe4) == 0) {
      func_0x03b38bec();
      lVar16 = *(long *)puVar25;
    }
    plVar26 = *(long **)(*(long *)(lVar16 + 0xb8) + 8);
    if (plVar26 != (long *)0x0) {
      lVar16 = *plVar26;
      uVar21 = (ulong)*(ushort *)(lVar16 + 0x12e);
      uVar17 = *(undefined8 *)PTR_DAT_0883c4d8;
      if (uVar21 == 0) goto LAB_07b1a5fc;
      piVar24 = (int *)(*(long *)(lVar16 + 0xb0) + 8);
      goto LAB_07b1a5e4;
    }
    auVar29 = func_0x03b38d18();
    *(undefined1 **)((long)puVar15 + -0x180) = &il2cpp_UnityEngine_Debug__Assert;
    *(long *)((long)puVar15 + -0x178) = auVar30._0_8_;
    *(undefined8 *)((long)puVar15 + -0x170) = 0x8d6b000;
    *(undefined8 *)((long)puVar15 + -0x168) = 0;
    if ((bRam0000000008d816e0 & 1) == 0) {
      func_0x03b38a70(PTR_DAT_08794310);
      func_0x03b38a70(PTR_DAT_08799b20);
      bRam0000000008d816e0 = 1;
    }
    puVar25 = PTR_DAT_08794310;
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
    lVar16 = *(long *)puVar25;
    if (*(int *)(lVar16 + 0xe4) == 0) {
      func_0x03b38bec();
      lVar16 = *(long *)puVar25;
    }
    plVar26 = *(long **)(*(long *)(lVar16 + 0xb8) + 8);
    if (plVar26 != (long *)0x0) {
      lVar16 = *plVar26;
      uVar21 = (ulong)*(ushort *)(lVar16 + 0x12e);
      if (uVar21 == 0) goto LAB_07b1a718;
      piVar24 = (int *)(*(long *)(lVar16 + 0xb0) + 8);
      goto LAB_07b1a700;
    }
    auVar30 = func_0x03b38d18();
    *(undefined1 **)((long)puVar15 + -0x1b0) = &il2cpp_UnityEngine_Debug__AssertFormat;
    *(undefined8 *)((long)puVar15 + -0x1a0) = 0;
    *(undefined8 *)((long)puVar15 + -0x198) = 0x8d6b000;
    *(undefined8 *)((long)puVar15 + -400) = 0;
    *(long *)((long)puVar15 + -0x188) = auVar29._8_8_;
    if ((bRam0000000008d816e1 & 1) == 0) {
      func_0x03b38a70(PTR_DAT_08794310);
      func_0x03b38a70(PTR_DAT_08799b20);
      bRam0000000008d816e1 = 1;
    }
    puVar25 = PTR_DAT_08794310;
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
    lVar16 = *(long *)puVar25;
    if (*(int *)(lVar16 + 0xe4) == 0) {
      func_0x03b38bec();
      lVar16 = *(long *)puVar25;
    }
    plVar26 = *(long **)(*(long *)(lVar16 + 0xb8) + 8);
    if (plVar26 != (long *)0x0) {
      lVar16 = *plVar26;
      uVar21 = (ulong)*(ushort *)(lVar16 + 0x12e);
      if (uVar21 == 0) goto LAB_07b1a840;
      piVar24 = (int *)(*(long *)(lVar16 + 0xb0) + 8);
      goto LAB_07b1a828;
    }
    uVar17 = func_0x03b38d18();
    puVar25 = PTR_DAT_08794310;
    *(undefined1 **)((long)puVar15 + -0x1d0) = &il2cpp_UnityEngine_Debug__LogAssertion;
    *(undefined8 *)((long)puVar15 + -0x1c8) = 0;
    *(long *)((long)puVar15 + -0x1c0) = auVar30._8_8_;
    *(undefined8 *)((long)puVar15 + -0x1b8) = uVar18;
    if ((bRam0000000008d816e2 & 1) == 0) {
      func_0x03b38a70(PTR_DAT_08794310);
      func_0x03b38a70(PTR_DAT_08799b20);
      bRam0000000008d816e2 = 1;
    }
    if (*(int *)(*(long *)puVar25 + 0xe4) == 0) {
      func_0x03b38bec();
    }
    if (cRam0000000008d6bada == '\0') {
      func_0x03b38a70(PTR_DAT_08794310);
      cRam0000000008d6bada = '\x01';
    }
    lVar16 = *(long *)puVar25;
    if (*(int *)(lVar16 + 0xe4) == 0) {
      func_0x03b38bec();
      lVar16 = *(long *)puVar25;
    }
    plVar26 = *(long **)(*(long *)(lVar16 + 0xb8) + 8);
    if (plVar26 != (long *)0x0) {
      lVar16 = *plVar26;
      uVar21 = (ulong)*(ushort *)(lVar16 + 0x12e);
      if (uVar21 == 0) goto LAB_07b1a950;
      piVar24 = (int *)(*(long *)(lVar16 + 0xb0) + 8);
      goto LAB_07b1a938;
    }
    auVar29 = func_0x03b38d18();
    puVar25 = PTR_DAT_08794310;
    *(undefined1 **)((long)puVar15 + -0x200) = &il2cpp_UnityEngine_Debug__LogAssertionFormat;
    *(undefined8 *)((long)puVar15 + -0x1f0) = 0x8d6b000;
    *(undefined8 *)((long)puVar15 + -0x1e8) = 0x8d6b000;
    *(undefined8 *)((long)puVar15 + -0x1e0) = 0;
    *(undefined8 *)((long)puVar15 + -0x1d8) = uVar17;
    if ((bRam0000000008d816e3 & 1) == 0) {
      func_0x03b38a70(PTR_DAT_08794310);
      func_0x03b38a70(PTR_DAT_08799b20);
      bRam0000000008d816e3 = 1;
    }
    if (*(int *)(*(long *)puVar25 + 0xe4) == 0) {
      func_0x03b38bec();
    }
    if (cRam0000000008d6bada == '\0') {
      func_0x03b38a70(PTR_DAT_08794310);
      cRam0000000008d6bada = '\x01';
    }
    lVar16 = *(long *)puVar25;
    if (*(int *)(lVar16 + 0xe4) == 0) {
      func_0x03b38bec();
      lVar16 = *(long *)puVar25;
    }
    plVar26 = *(long **)(*(long *)(lVar16 + 0xb8) + 8);
    if (plVar26 == (long *)0x0) {
      func_0x03b38d18();
      *(undefined1 **)((long)puVar15 + -0x210) = &il2cpp_UnityEngine_Debug__get_isDebugBuild;
      *(long *)((long)puVar15 + -0x208) = auVar29._8_8_;
      if (pcRam0000000008d816e8 == (code *)0x0) {
        pcRam0000000008d816e8 = (code *)func_0x03b38a34(&UNK_0196d288);
      }
                    /* WARNING: Could not recover jumptable at 0x07b1aacc. Too many branches */
                    /* WARNING: Treating indirect jump as call */
      (*pcRam0000000008d816e8)();
      return;
    }
    lVar16 = *plVar26;
    uVar21 = (ulong)*(ushort *)(lVar16 + 0x12e);
    if (uVar21 == 0) goto LAB_07b1aa60;
    piVar24 = (int *)(*(long *)(lVar16 + 0xb0) + 8);
    goto LAB_07b1aa48;
  }
  if (*(int *)(lVar16 + 0xe4) == 0) {
    func_0x03b38bec();
  }
  if (cRam0000000008d6d55e == '\0') {
    func_0x03b38a70(PTR_DAT_087a6ec0);
    cRam0000000008d6d55e = '\x01';
  }
  lVar16 = *(long *)puVar2;
  if (*(int *)(lVar16 + 0xe4) == 0) {
    func_0x03b38bec();
    lVar16 = *(long *)puVar2;
  }
  puVar25 = PTR_DAT_087a14a0;
  if (**(long **)(lVar16 + 0xb8) != 0) {
    plVar27 = *(long **)(**(long **)(lVar16 + 0xb8) + 0x10);
    plVar26 = (long *)0x0;
    if (plVar27 != (long *)0x0) {
      lVar16 = *plVar27;
      uVar22 = (ulong)*(ushort *)(lVar16 + 0x12e);
      if (uVar22 != 0) {
        piVar24 = (int *)(*(long *)(lVar16 + 0xb0) + 8);
        do {
          if (*(long *)(piVar24 + -2) == *(long *)PTR_DAT_087a14a0) {
            puVar11 = (undefined8 *)(lVar16 + (long)(*piVar24 + 4) * 0x10 + 0x138);
            goto LAB_03ecbdc8;
          }
          uVar22 = uVar22 - 1;
          piVar24 = piVar24 + 4;
        } while (uVar22 != 0);
      }
      param_2 = 4;
      puVar11 = (undefined8 *)func_0x03b70e70(plVar27);
LAB_03ecbdc8:
      uVar7 = (*(code *)*puVar11)(plVar27,puVar11[1]);
      plVar26 = (long *)(ulong)uVar7;
      if (cRam0000000008d6d55e == '\0') {
        func_0x03b38a70(PTR_DAT_087a6ec0);
        cRam0000000008d6d55e = '\x01';
      }
      lVar16 = *(long *)puVar2;
      if (*(int *)(lVar16 + 0xe4) == 0) {
        func_0x03b38bec();
        lVar16 = *(long *)puVar2;
      }
      unaff_x27 = puVar25;
      if (**(long **)(lVar16 + 0xb8) != 0) {
        plVar27 = *(long **)(**(long **)(lVar16 + 0xb8) + 0x80);
        puVar28 = (undefined *)0x0;
        if (plVar27 != (long *)0x0) {
          lVar16 = *plVar27;
          uVar22 = (ulong)*(ushort *)(lVar16 + 0x12e);
          if (uVar22 != 0) {
            piVar24 = (int *)(*(long *)(lVar16 + 0xb0) + 8);
            do {
              if (*(long *)(piVar24 + -2) == *(long *)PTR_DAT_087a7020) {
                puVar11 = (undefined8 *)(lVar16 + (long)*piVar24 * 0x10 + 0x138);
                goto LAB_03ecbe70;
              }
              uVar22 = uVar22 - 1;
              piVar24 = piVar24 + 4;
            } while (uVar22 != 0);
          }
          puVar11 = (undefined8 *)func_0x03b70e70(plVar27,*(long *)PTR_DAT_087a7020,0);
LAB_03ecbe70:
          param_2 = puVar11[1];
          uVar8 = (*(code *)*puVar11)(plVar27,uVar18);
          puVar28 = (undefined *)(ulong)uVar8;
          if (cRam0000000008d6d55e == '\0') {
            func_0x03b38a70(PTR_DAT_087a6ec0);
            cRam0000000008d6d55e = '\x01';
          }
          lVar16 = *(long *)puVar2;
          if (*(int *)(lVar16 + 0xe4) == 0) {
            func_0x03b38bec();
            lVar16 = *(long *)puVar2;
          }
          puVar1 = PTR_DAT_087a7000;
          if (**(long **)(lVar16 + 0xb8) != 0) {
            unaff_x24 = (long *)il2cpp_Analytics__get_EventsWhitelist();
            uVar12 = func_0x03d8829c(uVar18,0);
            param_2 = *(ulong *)puVar1;
            uVar22 = func_0x04a30fe4(unaff_x24,uVar12);
            unaff_x28 = puVar1;
            if ((uVar22 & 1) == 0) {
              if (*(int *)(*(long *)puVar2 + 0xe4) == 0) {
                func_0x03b38bec();
              }
              if (cRam0000000008d6d55e == '\0') {
                func_0x03b38a70(PTR_DAT_087a6ec0);
                cRam0000000008d6d55e = '\x01';
              }
              lVar16 = *(long *)puVar2;
              if (*(int *)(lVar16 + 0xe4) == 0) {
                func_0x03b38bec();
                lVar16 = *(long *)puVar2;
              }
              if ((**(long **)(lVar16 + 0xb8) == 0) ||
                 (unaff_x24 = *(long **)(**(long **)(lVar16 + 0xb8) + 200), unaff_x24 == (long *)0x0
                 )) goto LAB_03ecc454;
              lVar16 = *unaff_x24;
              uVar22 = (ulong)*(ushort *)(lVar16 + 0x12e);
              if (uVar22 != 0) {
                piVar24 = (int *)(*(long *)(lVar16 + 0xb0) + 8);
                do {
                  if (*(long *)(piVar24 + -2) == *(long *)PTR_DAT_087a7010) {
                    puVar11 = (undefined8 *)(lVar16 + (long)(*piVar24 + 2) * 0x10 + 0x138);
                    goto LAB_03ecbfa4;
                  }
                  uVar22 = uVar22 - 1;
                  piVar24 = piVar24 + 4;
                } while (uVar22 != 0);
              }
              param_2 = 2;
              puVar11 = (undefined8 *)func_0x03b70e70(unaff_x24);
LAB_03ecbfa4:
              uVar9 = (*(code *)*puVar11)(unaff_x24,puVar11[1]);
            }
            else {
              uVar9 = 1;
            }
            if (((uVar7 | uVar8 ^ 0xffffffff) & 1) == 0) {
              return;
            }
            if (((uVar9 | uVar7 ^ 1) & 1) == 0) {
              return;
            }
            if (puVar13 == (undefined *)0x0) {
              puVar13 = (undefined *)func_0x03b38d08(*(undefined8 *)PTR_DAT_087949e8);
              func_0x066f6910(puVar13,*(undefined8 *)PTR_DAT_087949e0);
            }
            if (*(int *)(*(long *)puVar2 + 0xe4) == 0) {
              func_0x03b38bec();
            }
            if (cRam0000000008d6d55e == '\0') {
              func_0x03b38a70(PTR_DAT_087a6ec0);
              cRam0000000008d6d55e = '\x01';
            }
            lVar16 = *(long *)puVar2;
            if (*(int *)(lVar16 + 0xe4) == 0) {
              func_0x03b38bec();
              lVar16 = *(long *)puVar2;
            }
            if ((**(long **)(lVar16 + 0xb8) != 0) &&
               (plVar26 = *(long **)(**(long **)(lVar16 + 0xb8) + 0x88), plVar26 != (long *)0x0)) {
              lVar16 = *plVar26;
              uVar22 = (ulong)*(ushort *)(lVar16 + 0x12e);
              if (uVar22 != 0) {
                piVar24 = (int *)(*(long *)(lVar16 + 0xb0) + 8);
                do {
                  if (*(long *)(piVar24 + -2) == *(long *)PTR_DAT_087a7028) {
                    puVar11 = (undefined8 *)(lVar16 + (long)*piVar24 * 0x10 + 0x138);
                    goto LAB_03ecc094;
                  }
                  uVar22 = uVar22 - 1;
                  piVar24 = piVar24 + 4;
                } while (uVar22 != 0);
              }
              param_2 = 0;
              puVar11 = (undefined8 *)func_0x03b70e70(plVar26);
LAB_03ecc094:
              uVar12 = (*(code *)*puVar11)(plVar26,puVar11[1]);
              uVar10 = func_0x03d97850(uVar12,0);
              *(undefined4 *)((long)puVar15 + -0x54) = uVar10;
              uVar22 = func_0x03b38bf4(*(undefined8 *)(PTR_DAT_08794570 + 0x48),
                                       (undefined1 *)((long)puVar15 + -0x54));
              puVar1 = PTR_DAT_08799a00;
              if (puVar13 != (undefined *)0x0) {
                uVar17 = *(undefined8 *)PTR_DAT_08799a00;
                func_0x066f7694(puVar13,*(undefined8 *)PTR_DAT_087a7068);
                param_2 = uVar22;
                if (cRam0000000008d6d55e == '\0') {
                  func_0x03b38a70(PTR_DAT_087a6ec0);
                  cRam0000000008d6d55e = '\x01';
                  param_2 = uVar22;
                }
                lVar16 = *(long *)puVar2;
                if (*(int *)(lVar16 + 0xe4) == 0) {
                  func_0x03b38bec();
                  lVar16 = *(long *)puVar2;
                }
                puVar28 = puVar1;
                if ((**(long **)(lVar16 + 0xb8) != 0) &&
                   (plVar26 = *(long **)(**(long **)(lVar16 + 0xb8) + 0x90), plVar26 != (long *)0x0)
                   ) {
                  lVar16 = *plVar26;
                  uVar22 = (ulong)*(ushort *)(lVar16 + 0x12e);
                  if (uVar22 != 0) {
                    piVar24 = (int *)(*(long *)(lVar16 + 0xb0) + 8);
                    do {
                      if (*(long *)(piVar24 + -2) == *(long *)PTR_DAT_087a7018) {
                        puVar11 = (undefined8 *)(lVar16 + (long)(*piVar24 + 2) * 0x10 + 0x138);
                        goto LAB_03ecc188;
                      }
                      uVar22 = uVar22 - 1;
                      piVar24 = piVar24 + 4;
                    } while (uVar22 != 0);
                  }
                  puVar11 = (undefined8 *)func_0x03b70e70(plVar26,*(long *)PTR_DAT_087a7018,2);
LAB_03ecc188:
                  param_2 = (*(code *)*puVar11)(plVar26,puVar11[1]);
                  uVar17 = *(undefined8 *)puVar1;
                  func_0x066f7694(puVar13,*(undefined8 *)PTR_DAT_087a7060);
                  if (cRam0000000008d6d55e == '\0') {
                    func_0x03b38a70(PTR_DAT_087a6ec0);
                    cRam0000000008d6d55e = '\x01';
                  }
                  lVar16 = *(long *)puVar2;
                  if (*(int *)(lVar16 + 0xe4) == 0) {
                    func_0x03b38bec();
                    lVar16 = *(long *)puVar2;
                  }
                  if (**(long **)(lVar16 + 0xb8) != 0) {
                    plVar27 = *(long **)(**(long **)(lVar16 + 0xb8) + 0x98);
                    plVar26 = (long *)0x0;
                    if (plVar27 != (long *)0x0) {
                      lVar16 = *plVar27;
                      uVar22 = (ulong)*(ushort *)(lVar16 + 0x12e);
                      if (uVar22 != 0) {
                        piVar24 = (int *)(*(long *)(lVar16 + 0xb0) + 8);
                        do {
                          if (*(long *)(piVar24 + -2) == *(long *)PTR_DAT_087a7008) {
                            puVar11 = (undefined8 *)(lVar16 + (long)(*piVar24 + 1) * 0x10 + 0x138);
                            goto LAB_03ecc24c;
                          }
                          uVar22 = uVar22 - 1;
                          piVar24 = piVar24 + 4;
                        } while (uVar22 != 0);
                      }
                      param_2 = 1;
                      puVar11 = (undefined8 *)func_0x03b70e70(plVar27);
LAB_03ecc24c:
                      uVar22 = (*(code *)*puVar11)(plVar27,puVar11[1]);
                      uVar14 = func_0x07ffa468(uVar22,0);
                      if ((uVar14 & 1) == 0) {
                        uVar17 = *(undefined8 *)puVar1;
                        func_0x066f7694(puVar13,*(undefined8 *)PTR_DAT_087a7038);
                        param_2 = uVar22;
                      }
                      plVar26 = (long *)func_0x03b38d08(*(undefined8 *)PTR_DAT_087949e8);
                      func_0x066f6910(plVar26,*(undefined8 *)PTR_DAT_087949e0);
                      puVar1 = PTR_DAT_08794a00;
                      if (plVar26 != (long *)0x0) {
                        func_0x066f76a8(plVar26,*(undefined8 *)PTR_DAT_087a7070,uVar18,
                                        *(undefined8 *)PTR_DAT_08794a00);
                        if (*(int *)(*(long *)puVar2 + 0xe4) == 0) {
                          func_0x03b38bec();
                        }
                        uVar17 = il2cpp_Analytics__CreateAdjustProductEventData(puVar13);
                        param_2 = func_0x077a2174(uVar17,0);
                        uVar17 = *(undefined8 *)puVar1;
                        func_0x066f76a8(plVar26,*(undefined8 *)PTR_DAT_087a7030);
                        if (cRam0000000008d6d55e == '\0') {
                          func_0x03b38a70(PTR_DAT_087a6ec0);
                          cRam0000000008d6d55e = '\x01';
                        }
                        lVar16 = *(long *)puVar2;
                        if (*(int *)(lVar16 + 0xe4) == 0) {
                          func_0x03b38bec();
                          lVar16 = *(long *)puVar2;
                        }
                        puVar28 = puVar1;
                        if (**(long **)(lVar16 + 0xb8) != 0) {
                          plVar27 = *(long **)(**(long **)(lVar16 + 0xb8) + 0x10);
                          puVar13 = (undefined *)0x0;
                          if (plVar27 != (long *)0x0) goto code_r0x03ecc350;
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
  puVar1 = PTR_DAT_087949e0;
  puVar25 = auVar29._8_8_;
  plVar27 = auVar29._0_8_;
  *(undefined8 *)((long)puVar15 + -0xc0) = unaff_x29;
  *(code **)((long)puVar15 + -0xb8) = il2cpp_Analytics__InAppPurchaseContentApplied;
  *(undefined **)((long)puVar15 + -0xb0) = unaff_x28;
  *(undefined **)((long)puVar15 + -0xa8) = unaff_x27;
  *(undefined8 *)((long)puVar15 + -0xa0) = 0x8d6d000;
  *(undefined **)((long)puVar15 + -0x98) = puVar2;
  *(long **)((long)puVar15 + -0x90) = unaff_x24;
  *(undefined **)((long)puVar15 + -0x88) = puVar28;
  *(long **)((long)puVar15 + -0x80) = plVar26;
  *(undefined **)((long)puVar15 + -0x78) = puVar13;
  *(ulong *)((long)puVar15 + -0x70) = uVar21;
  *(undefined8 *)((long)puVar15 + -0x68) = uVar18;
  unaff_x25 = 0x8d6d000;
  param_4 = uVar17;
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
  puVar28 = (undefined *)func_0x03b38d08(*(undefined8 *)unaff_x26);
  func_0x066f6910(puVar28,*(undefined8 *)puVar1);
  if ((plVar27 == (long *)0x0) ||
     (uVar18 = (**(code **)(*plVar27 + 0x168))(plVar27,*(undefined8 *)(*plVar27 + 0x170)),
     puVar5 = PTR_DAT_087a7078, puVar4 = PTR_DAT_087a6fe8, puVar3 = PTR_DAT_087a6fd8,
     puVar1 = PTR_DAT_087a6f90, puVar2 = PTR_DAT_087a6ec0, puVar13 = PTR_DAT_08794a00,
     puVar28 == (undefined *)0x0)) {
    func_0x03b38d18();
    puVar13 = PTR_DAT_087a6ec0;
    puVar6 = (undefined8 *)((long)puVar15 + -0xe0);
    *(code **)((long)puVar15 + -0xe0) = il2cpp_Analytics__InAppPurchaseRestored;
    *(undefined8 *)((long)puVar15 + -0xd0) = uVar17;
    *(ulong *)((long)puVar15 + -200) = uVar23 & 0xffffffff;
    if ((bRam0000000008d6d44b & 1) == 0) {
      func_0x03b38a70(PTR_DAT_087a6ec0);
      func_0x03b38a70(PTR_DAT_087a7080);
      bRam0000000008d6d44b = 1;
    }
    puVar2 = PTR_DAT_087a7080;
    if (*(int *)(*(long *)puVar13 + 0xe4) == 0) {
      func_0x03b38bec();
    }
    uVar18 = *(undefined8 *)puVar2;
    uVar17 = *(undefined8 *)((long)puVar15 + -0xd0);
    param_1 = *(undefined8 *)((long)puVar15 + -200);
    puVar13 = (undefined *)0x0;
    uVar21 = 0;
    puVar15 = (undefined8 *)((long)puVar15 + -0xc0);
    pcStack_70 = (code *)*puVar6;
    unaff_x24 = plVar27;
  }
  else {
    func_0x066f76a8(puVar28,*(undefined8 *)PTR_DAT_087a6f88,uVar18,*(undefined8 *)PTR_DAT_08794a00);
    func_0x066f76a8(puVar28,*(undefined8 *)puVar4,puVar25,*(undefined8 *)puVar13);
    func_0x066f76a8(puVar28,*(undefined8 *)puVar1,param_2,*(undefined8 *)puVar13);
    param_4 = *(undefined8 *)puVar13;
    func_0x066f76a8(puVar28,*(undefined8 *)puVar3,uVar17);
    if (*(int *)(*(long *)puVar2 + 0xe4) == 0) {
      func_0x03b38bec();
    }
    uVar18 = *(undefined8 *)puVar5;
    uVar21 = (ulong)((uint)uVar23 & 1);
    uVar17 = *(undefined8 *)((long)puVar15 + -0x70);
    param_1 = *(undefined8 *)((long)puVar15 + -0x68);
    puVar25 = *(undefined **)((long)puVar15 + -0x80);
    param_2 = *(ulong *)((long)puVar15 + -0x78);
    plVar26 = (long *)((long)puVar15 + -0x90);
    puVar11 = (undefined8 *)((long)puVar15 + -0x88);
    unaff_x26 = *(undefined **)((long)puVar15 + -0xa0);
    unaff_x25 = *(undefined8 *)((long)puVar15 + -0x98);
    unaff_x28 = *(undefined **)((long)puVar15 + -0xb0);
    unaff_x27 = *(undefined **)((long)puVar15 + -0xa8);
    unaff_x29 = *(undefined8 *)((long)puVar15 + -0xc0);
    pcStack_70 = *(code **)((long)puVar15 + -0xb8);
    puVar15 = (undefined8 *)((long)puVar15 + -0x60);
    puVar13 = puVar28;
    puVar28 = (undefined *)*puVar11;
    unaff_x24 = (long *)*plVar26;
  }
  goto code_r0x03ecbb44;
  while( true ) {
    uVar21 = uVar21 - 1;
    piVar24 = piVar24 + 4;
    if (uVar21 == 0) break;
LAB_07b19e1c:
    if (*(long *)(piVar24 + -2) == *(long *)PTR_DAT_08799b20) {
      puVar15 = (undefined8 *)(lVar16 + (long)(*piVar24 + 7) * 0x10 + 0x138);
      goto LAB_07b19e54;
    }
  }
LAB_07b19e34:
  puVar15 = (undefined8 *)func_0x03b70e70(plVar26,*(long *)PTR_DAT_08799b20,7);
LAB_07b19e54:
                    /* WARNING: Could not recover jumptable at 0x07b19e6c. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)*puVar15)(plVar26,0,uVar12,puVar15[1]);
  return;
  while( true ) {
    uVar21 = uVar21 - 1;
    piVar24 = piVar24 + 4;
    if (uVar21 == 0) break;
LAB_07b19f2c:
    if (*(long *)(piVar24 + -2) == *(long *)PTR_DAT_08799b20) {
      puVar15 = (undefined8 *)(lVar16 + (long)(*piVar24 + 8) * 0x10 + 0x138);
      goto LAB_07b19f64;
    }
  }
LAB_07b19f44:
  puVar15 = (undefined8 *)func_0x03b70e70(plVar26,*(long *)PTR_DAT_08799b20,8);
LAB_07b19f64:
                    /* WARNING: Could not recover jumptable at 0x07b19f84. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)*puVar15)(plVar26,0,auVar29._0_8_,auVar29._8_8_,puVar15[1]);
  return;
  while( true ) {
    uVar21 = uVar21 - 1;
    piVar24 = piVar24 + 4;
    if (uVar21 == 0) break;
LAB_07b1a044:
    if (*(long *)(piVar24 + -2) == *(long *)PTR_DAT_08799b20) {
      puVar15 = (undefined8 *)(lVar16 + (long)(*piVar24 + 0xe) * 0x10 + 0x138);
      goto LAB_07b1a07c;
    }
  }
LAB_07b1a05c:
  puVar15 = (undefined8 *)func_0x03b70e70(plVar26,*(long *)PTR_DAT_08799b20,0xe);
LAB_07b1a07c:
                    /* WARNING: Could not recover jumptable at 0x07b1a09c. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)*puVar15)(plVar26,0,auVar30._0_8_,auVar30._8_8_,puVar15[1]);
  return;
  while( true ) {
    uVar21 = uVar21 - 1;
    piVar24 = piVar24 + 4;
    if (uVar21 == 0) break;
LAB_07b1a160:
    if (*(long *)(piVar24 + -2) == *(long *)PTR_DAT_08799d60) {
      puVar15 = (undefined8 *)(lVar16 + (long)*piVar24 * 0x10 + 0x138);
      goto LAB_07b1a194;
    }
  }
LAB_07b1a178:
  puVar15 = (undefined8 *)func_0x03b70e70(plVar26,*(long *)PTR_DAT_08799d60,0);
LAB_07b1a194:
                    /* WARNING: Could not recover jumptable at 0x07b1a1b8. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)*puVar15)(plVar26,0,auVar29._0_8_,auVar29._8_8_,uVar20,puVar15[1]);
  return;
  while( true ) {
    uVar21 = uVar21 - 1;
    piVar24 = piVar24 + 4;
    if (uVar21 == 0) break;
LAB_07b1a278:
    if (*(long *)(piVar24 + -2) == *(long *)PTR_DAT_08799b20) {
      puVar15 = (undefined8 *)(lVar16 + (long)(*piVar24 + 8) * 0x10 + 0x138);
      goto LAB_07b1a2b0;
    }
  }
LAB_07b1a290:
  puVar15 = (undefined8 *)func_0x03b70e70(plVar26,*(long *)PTR_DAT_08799b20,8);
LAB_07b1a2b0:
                    /* WARNING: Could not recover jumptable at 0x07b1a2d0. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)*puVar15)(plVar26,2,auVar30._0_8_,auVar30._8_8_,puVar15[1]);
  return;
  while( true ) {
    uVar21 = uVar21 - 1;
    piVar24 = piVar24 + 4;
    if (uVar21 == 0) break;
LAB_07b1a390:
    if (*(long *)(piVar24 + -2) == *(long *)PTR_DAT_08799b20) {
      puVar15 = (undefined8 *)(lVar16 + (long)(*piVar24 + 0xe) * 0x10 + 0x138);
      goto LAB_07b1a3c8;
    }
  }
LAB_07b1a3a8:
  puVar15 = (undefined8 *)func_0x03b70e70(plVar26,*(long *)PTR_DAT_08799b20,0xe);
LAB_07b1a3c8:
                    /* WARNING: Could not recover jumptable at 0x07b1a3e8. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)*puVar15)(plVar26,2,auVar29._0_8_,auVar29._8_8_,puVar15[1]);
  return;
  while( true ) {
    uVar21 = uVar21 - 1;
    piVar24 = piVar24 + 4;
    if (uVar21 == 0) break;
LAB_07b1a4ac:
    if (*(long *)(piVar24 + -2) == *(long *)PTR_DAT_08799d60) {
      puVar15 = (undefined8 *)(lVar16 + (long)*piVar24 * 0x10 + 0x138);
      goto LAB_07b1a4e0;
    }
  }
LAB_07b1a4c4:
  puVar15 = (undefined8 *)func_0x03b70e70(plVar26,*(long *)PTR_DAT_08799d60,0);
LAB_07b1a4e0:
                    /* WARNING: Could not recover jumptable at 0x07b1a504. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)*puVar15)(plVar26,2,auVar30._0_8_,auVar30._8_8_,uVar17,puVar15[1]);
  return;
  while( true ) {
    uVar21 = uVar21 - 1;
    piVar24 = piVar24 + 4;
    if (uVar21 == 0) break;
LAB_07b1a5e4:
    if (*(long *)(piVar24 + -2) == *(long *)PTR_DAT_08799b20) {
      puVar15 = (undefined8 *)(lVar16 + (long)(*piVar24 + 7) * 0x10 + 0x138);
      goto LAB_07b1a61c;
    }
  }
LAB_07b1a5fc:
  puVar15 = (undefined8 *)func_0x03b70e70(plVar26,*(long *)PTR_DAT_08799b20,7);
LAB_07b1a61c:
                    /* WARNING: Could not recover jumptable at 0x07b1a634. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)*puVar15)(plVar26,1,uVar17,puVar15[1]);
  return;
  while( true ) {
    uVar21 = uVar21 - 1;
    piVar24 = piVar24 + 4;
    if (uVar21 == 0) break;
LAB_07b1a700:
    if (*(long *)(piVar24 + -2) == *(long *)PTR_DAT_08799b20) {
      puVar15 = (undefined8 *)(lVar16 + (long)(*piVar24 + 7) * 0x10 + 0x138);
      goto LAB_07b1a738;
    }
  }
LAB_07b1a718:
  puVar15 = (undefined8 *)func_0x03b70e70(plVar26,*(long *)PTR_DAT_08799b20,7);
LAB_07b1a738:
                    /* WARNING: Could not recover jumptable at 0x07b1a750. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)*puVar15)(plVar26,1,auVar29._8_8_,puVar15[1]);
  return;
  while( true ) {
    uVar21 = uVar21 - 1;
    piVar24 = piVar24 + 4;
    if (uVar21 == 0) break;
LAB_07b1a828:
    if (*(long *)(piVar24 + -2) == *(long *)PTR_DAT_08799b20) {
      puVar15 = (undefined8 *)(lVar16 + (long)(*piVar24 + 0xe) * 0x10 + 0x138);
      goto LAB_07b1a860;
    }
  }
LAB_07b1a840:
  puVar15 = (undefined8 *)func_0x03b70e70(plVar26,*(long *)PTR_DAT_08799b20,0xe);
LAB_07b1a860:
                    /* WARNING: Could not recover jumptable at 0x07b1a880. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)*puVar15)(plVar26,1,auVar30._8_8_,uVar18,puVar15[1]);
  return;
  while( true ) {
    uVar21 = uVar21 - 1;
    piVar24 = piVar24 + 4;
    if (uVar21 == 0) break;
LAB_07b1a938:
    if (*(long *)(piVar24 + -2) == *(long *)PTR_DAT_08799b20) {
      puVar15 = (undefined8 *)(lVar16 + (long)(*piVar24 + 7) * 0x10 + 0x138);
      goto LAB_07b1a970;
    }
  }
LAB_07b1a950:
  puVar15 = (undefined8 *)func_0x03b70e70(plVar26,*(long *)PTR_DAT_08799b20,7);
LAB_07b1a970:
                    /* WARNING: Could not recover jumptable at 0x07b1a988. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)*puVar15)(plVar26,1,uVar17,puVar15[1]);
  return;
  while( true ) {
    uVar21 = uVar21 - 1;
    piVar24 = piVar24 + 4;
    if (uVar21 == 0) break;
LAB_07b1aa48:
    if (*(long *)(piVar24 + -2) == *(long *)PTR_DAT_08799b20) {
      puVar15 = (undefined8 *)(lVar16 + (long)(*piVar24 + 0xe) * 0x10 + 0x138);
      goto LAB_07b1aa80;
    }
  }
LAB_07b1aa60:
  puVar15 = (undefined8 *)func_0x03b70e70(plVar26,*(long *)PTR_DAT_08799b20,0xe);
LAB_07b1aa80:
                    /* WARNING: Could not recover jumptable at 0x07b1aaa0. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)*puVar15)(plVar26,1,auVar29._0_8_,auVar29._8_8_,puVar15[1]);
  return;
code_r0x03ecc350:
  lVar16 = *plVar27;
  uVar23 = (ulong)*(ushort *)(lVar16 + 0x12e);
  if (uVar23 != 0) {
    piVar24 = (int *)(*(long *)(lVar16 + 0xb0) + 8);
    do {
      if (*(long *)(piVar24 + -2) == *(long *)puVar25) {
        puVar15 = (undefined8 *)(lVar16 + (long)(*piVar24 + 8) * 0x10 + 0x138);
        goto LAB_03ecc3a0;
      }
      uVar23 = uVar23 - 1;
      piVar24 = piVar24 + 4;
    } while (uVar23 != 0);
  }
  puVar15 = (undefined8 *)func_0x03b70e70(plVar27,*(long *)puVar25,8);
LAB_03ecc3a0:
  uVar23 = (*(code *)*puVar15)(plVar27,puVar15[1]);
  if ((uVar23 & 1) != 0) {
    lVar16 = *(long *)puVar2;
    if (*(int *)(lVar16 + 0xe4) == 0) {
      func_0x03b38bec();
      lVar16 = *(long *)puVar2;
    }
    func_0x066f76a8(plVar26,*(undefined8 *)PTR_DAT_087a7058,
                    *(undefined8 *)(*(long *)(lVar16 + 0xb8) + 8),*(undefined8 *)puVar1);
  }
  if ((int)uVar21 == 0) {
    if (*(int *)(*(long *)PTR_DAT_087a6ff8 + 0xe4) == 0) {
      func_0x03b38bec();
    }
    func_0x045176a0(plVar26,0);
  }
  if (*(int *)(*(long *)puVar2 + 0xe4) == 0) {
    func_0x03b38bec();
  }
  il2cpp_Analytics__AdjustDebugEvent(*(undefined8 *)PTR_DAT_087a7040,uVar18,uVar21,plVar26);
  return;
}


