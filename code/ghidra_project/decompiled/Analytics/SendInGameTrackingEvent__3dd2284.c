// Analytics::SendInGameTrackingEvent
// ELF VA: 0x3dd2284  (Ghidra address 0x3ed2284, image base 0x100000)
// exported by scripts/ghidra/ExportGameplayDecomp.java (Ghidra headless)

void il2cpp_Analytics__SendInGameTrackingEvent
               (uint param_1,uint param_2,undefined8 param_3,undefined8 param_4,ulong param_5)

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
  ulong uVar14;
  long lVar15;
  undefined8 uVar16;
  undefined *puVar17;
  undefined8 uVar18;
  undefined8 uVar19;
  undefined8 extraout_x1;
  undefined8 extraout_x1_00;
  undefined8 uVar20;
  ulong uVar21;
  ulong uVar22;
  int *piVar23;
  ulong uVar24;
  ulong uVar25;
  undefined *puVar26;
  long *plVar27;
  long *plVar28;
  undefined *puVar29;
  long *unaff_x24;
  undefined8 unaff_x25;
  undefined *unaff_x26;
  undefined *unaff_x27;
  undefined *unaff_x28;
  undefined8 unaff_x29;
  undefined1 auVar30 [16];
  undefined1 auVar31 [16];
  code *pcStack_f0;
  undefined1 auStack_d0 [8];
  byte abStack_c8 [4];
  undefined4 uStack_c4;
  code *pcStack_c0;
  code *pcStack_80;
  undefined1 auStack_50 [8];
  uint uStack_48;
  uint uStack_44;
  
  puVar29 = PTR_DAT_087949e8;
  puVar26 = PTR_DAT_087949e0;
  uVar24 = (ulong)param_2;
  uVar25 = (ulong)param_1;
  if ((bRam0000000008d6d478 & 1) == 0) {
    func_0x03b38a70(PTR_DAT_087a6ec0);
    func_0x03b38a70(PTR_DAT_08794a00);
    func_0x03b38a70(PTR_DAT_087949e0);
    func_0x03b38a70(PTR_DAT_087949e8);
    func_0x03b38a70(PTR_DAT_087a73c0);
    func_0x03b38a70(PTR_DAT_087a73c8);
    func_0x03b38a70(PTR_DAT_087a73d0);
    bRam0000000008d6d478 = 1;
  }
  lVar15 = func_0x03b38d08(*(undefined8 *)puVar29);
  func_0x066f6910(lVar15,*(undefined8 *)puVar26);
  puVar26 = PTR_DAT_08794570;
  uStack_44 = param_1;
  uVar16 = func_0x03b38bf4(*(undefined8 *)(PTR_DAT_08794570 + 0x48),&uStack_44);
  puVar3 = PTR_DAT_087a73d0;
  puVar1 = PTR_DAT_087a73c8;
  puVar17 = PTR_DAT_087a6ec0;
  puVar2 = PTR_DAT_08794a00;
  if (lVar15 != 0) {
    func_0x066f76a8(lVar15,*(undefined8 *)PTR_DAT_087a73c0,uVar16,*(undefined8 *)PTR_DAT_08794a00);
    uStack_48 = param_2;
    uVar16 = func_0x03b38bf4(*(undefined8 *)(puVar26 + 0x48),&uStack_48);
    func_0x066f76a8(lVar15,*(undefined8 *)puVar3,uVar16,*(undefined8 *)puVar2);
    if (*(int *)(*(long *)puVar17 + 0xe4) == 0) {
      func_0x03b38bec();
    }
    il2cpp_Analytics__AdjustProductEvent(*(undefined8 *)puVar1,lVar15,0);
    return;
  }
  uVar16 = func_0x03b38d18();
  puVar17 = PTR_DAT_087949e8;
  puVar2 = PTR_DAT_087949e0;
  pcStack_80 = il2cpp_Analytics__SendPortalEntered;
  if ((bRam0000000008d6d479 & 1) == 0) {
    func_0x03b38a70(PTR_DAT_087a6ec0);
    func_0x03b38a70(PTR_DAT_08794a00);
    func_0x03b38a70(PTR_DAT_087949e0);
    func_0x03b38a70(PTR_DAT_087949e8);
    func_0x03b38a70(PTR_DAT_087a73d8);
    func_0x03b38a70(PTR_DAT_087a73e0);
    bRam0000000008d6d479 = 1;
  }
  puVar17 = (undefined *)func_0x03b38d08(*(undefined8 *)puVar17);
  func_0x066f6910(puVar17,*(undefined8 *)puVar2);
  puVar1 = PTR_DAT_087a73e0;
  puVar2 = PTR_DAT_087a6ec0;
  if (puVar17 == (undefined *)0x0) {
    auVar30 = func_0x03b38d18();
    puVar29 = PTR_DAT_087949e8;
    puVar26 = PTR_DAT_087949e0;
    pcStack_c0 = il2cpp_Analytics__SendSwingButtonPressed;
    uVar24 = auVar30._8_8_ & 0xffffffff;
    uVar25 = auVar30._0_8_ & 0xffffffff;
    if ((bRam0000000008d6d47a & 1) == 0) {
      func_0x03b38a70(PTR_DAT_087a6ec0);
      func_0x03b38a70(PTR_DAT_08794a00);
      func_0x03b38a70(PTR_DAT_087949e0);
      func_0x03b38a70(PTR_DAT_087949e8);
      func_0x03b38a70(PTR_DAT_087a73e8);
      func_0x03b38a70(PTR_DAT_087a2d40);
      func_0x03b38a70(PTR_DAT_087a73f0);
      bRam0000000008d6d47a = 1;
    }
    lVar15 = func_0x03b38d08(*(undefined8 *)puVar29);
    func_0x066f6910(lVar15,*(undefined8 *)puVar26);
    puVar26 = PTR_DAT_08794570;
    uStack_c4 = auVar30._0_4_;
    uVar16 = func_0x03b38bf4(*(undefined8 *)(PTR_DAT_08794570 + 0x48),&uStack_c4);
    puVar3 = PTR_DAT_087a73f0;
    puVar1 = PTR_DAT_087a73e8;
    puVar17 = PTR_DAT_087a6ec0;
    puVar2 = PTR_DAT_08794a00;
    if (lVar15 != 0) {
      func_0x066f76a8(lVar15,*(undefined8 *)PTR_DAT_087a2d40,uVar16,*(undefined8 *)PTR_DAT_08794a00)
      ;
      abStack_c8[0] = auVar30[8] & 1;
      uVar16 = func_0x03b38bf4(*(undefined8 *)(puVar26 + 0x28),abStack_c8);
      func_0x066f76a8(lVar15,*(undefined8 *)puVar3,uVar16,*(undefined8 *)puVar2);
      if (*(int *)(*(long *)puVar17 + 0xe4) == 0) {
        func_0x03b38bec();
      }
      il2cpp_Analytics__AdjustProductEvent(*(undefined8 *)puVar1,lVar15,0);
      return;
    }
    func_0x03b38d18();
    puVar2 = PTR_DAT_087a6ec0;
    pcStack_f0 = il2cpp_Analytics__SendSwinged;
    if ((bRam0000000008d6d47b & 1) == 0) {
      func_0x03b38a70(PTR_DAT_087a6ec0);
      func_0x03b38a70(PTR_DAT_087a73f8);
      bRam0000000008d6d47b = 1;
    }
    puVar17 = PTR_DAT_087a73f8;
    if (*(int *)(*(long *)puVar2 + 0xe4) == 0) {
      func_0x03b38bec();
    }
    uVar18 = *(undefined8 *)puVar17;
    puVar17 = (undefined *)0x0;
    uVar21 = 0;
    puVar7 = auStack_d0;
    uVar16 = 0;
    pcStack_80 = pcStack_f0;
  }
  else {
    param_4 = *(undefined8 *)PTR_DAT_08794a00;
    func_0x066f76a8(puVar17,*(undefined8 *)PTR_DAT_087a73d8,uVar16);
    if (*(int *)(*(long *)puVar2 + 0xe4) == 0) {
      func_0x03b38bec();
    }
    uVar18 = *(undefined8 *)puVar1;
    uVar21 = 0;
    uVar16 = 0;
    puVar7 = auStack_50;
  }
code_r0x03ecbb44:
  puVar2 = PTR_DAT_087a6ec0;
  *(code **)(puVar7 + -0x60) = pcStack_80;
  *(undefined **)(puVar7 + -0x50) = unaff_x28;
  *(undefined **)(puVar7 + -0x48) = unaff_x27;
  *(undefined **)(puVar7 + -0x40) = unaff_x26;
  *(undefined8 *)(puVar7 + -0x38) = unaff_x25;
  *(long **)(puVar7 + -0x30) = unaff_x24;
  *(undefined **)(puVar7 + -0x28) = puVar29;
  *(undefined **)(puVar7 + -0x20) = puVar26;
  *(ulong *)(puVar7 + -0x18) = uVar25;
  *(undefined8 *)(puVar7 + -0x10) = uVar16;
  *(ulong *)(puVar7 + -8) = uVar24;
  plVar27 = (long *)0x8d6d000;
  uVar25 = uVar21;
  uVar16 = param_4;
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
    uVar16 = param_4;
    uVar24 = param_5;
  }
  if (*(int *)(*(long *)puVar2 + 0xe4) == 0) {
    func_0x03b38bec();
  }
  if (cRam0000000008d6d55e == '\0') {
    func_0x03b38a70(PTR_DAT_087a6ec0);
    cRam0000000008d6d55e = '\x01';
  }
  lVar15 = *(long *)puVar2;
  if (*(int *)(lVar15 + 0xe4) == 0) {
    func_0x03b38bec();
    lVar15 = *(long *)puVar2;
  }
  if (**(long **)(lVar15 + 0xb8) == 0) {
    uVar20 = *(undefined8 *)PTR_DAT_087a7048;
    uVar13 = func_0x07ffaf68(*(undefined8 *)PTR_DAT_087a7050,uVar18,uVar20,0);
    puVar26 = PTR_DAT_08794310;
    uVar16 = *(undefined8 *)(puVar7 + -0x20);
    uVar18 = *(undefined8 *)(puVar7 + -0x28);
    *(undefined8 *)(puVar7 + -0x20) = *(undefined8 *)(puVar7 + -0x60);
    *(undefined8 *)(puVar7 + -0x18) = *(undefined8 *)(puVar7 + -0x18);
    *(undefined8 *)(puVar7 + -0x10) = *(undefined8 *)(puVar7 + -0x10);
    *(undefined8 *)(puVar7 + -8) = *(undefined8 *)(puVar7 + -8);
    if ((bRam0000000008d6c43c & 1) == 0) {
      func_0x03b38a70(PTR_DAT_08794310,0);
      bRam0000000008d6c43c = 1;
    }
    if (*(int *)(*(long *)puVar26 + 0xe4) == 0) {
      func_0x03b38bec();
    }
    puVar26 = PTR_DAT_08794310;
    uVar19 = 0;
    *(undefined8 *)(puVar7 + -0x20) = *(undefined8 *)(puVar7 + -0x20);
    *(undefined8 *)(puVar7 + -0x18) = *(undefined8 *)(puVar7 + -0x18);
    *(undefined8 *)(puVar7 + -0x10) = *(undefined8 *)(puVar7 + -0x10);
    *(undefined8 *)(puVar7 + -8) = *(undefined8 *)(puVar7 + -8);
    if ((bRam0000000008d816d5 & 1) == 0) {
      func_0x03b38a70(PTR_DAT_08794310,0);
      func_0x03b38a70(PTR_DAT_08799b20);
      bRam0000000008d816d5 = 1;
      uVar19 = extraout_x1;
    }
    if (*(int *)(*(long *)puVar26 + 0xe4) == 0) {
      func_0x03b38bec();
      uVar19 = extraout_x1_00;
    }
    if (cRam0000000008d6bada == '\0') {
      func_0x03b38a70(PTR_DAT_08794310,uVar19);
      cRam0000000008d6bada = '\x01';
    }
    lVar15 = *(long *)puVar26;
    if (*(int *)(lVar15 + 0xe4) == 0) {
      func_0x03b38bec();
      lVar15 = *(long *)puVar26;
    }
    plVar27 = *(long **)(*(long *)(lVar15 + 0xb8) + 8);
    if (plVar27 != (long *)0x0) {
      lVar15 = *plVar27;
      uVar24 = (ulong)*(ushort *)(lVar15 + 0x12e);
      if (uVar24 == 0) goto LAB_07b19e34;
      piVar23 = (int *)(*(long *)(lVar15 + 0xb0) + 8);
      goto LAB_07b19e1c;
    }
    auVar30 = func_0x03b38d18();
    puVar26 = PTR_DAT_08794310;
    *(undefined1 **)(puVar7 + -0x50) = &il2cpp_UnityEngine_Debug__LogError;
    *(undefined8 *)(puVar7 + -0x40) = uVar16;
    *(undefined8 *)(puVar7 + -0x38) = 0x8d6b000;
    *(undefined8 *)(puVar7 + -0x30) = 0;
    *(undefined8 *)(puVar7 + -0x28) = uVar13;
    if ((bRam0000000008d816d6 & 1) == 0) {
      func_0x03b38a70(PTR_DAT_08794310);
      func_0x03b38a70(PTR_DAT_08799b20);
      bRam0000000008d816d6 = 1;
    }
    if (*(int *)(*(long *)puVar26 + 0xe4) == 0) {
      func_0x03b38bec();
    }
    if (cRam0000000008d6bada == '\0') {
      func_0x03b38a70(PTR_DAT_08794310);
      cRam0000000008d6bada = '\x01';
    }
    lVar15 = *(long *)puVar26;
    if (*(int *)(lVar15 + 0xe4) == 0) {
      func_0x03b38bec();
      lVar15 = *(long *)puVar26;
    }
    plVar27 = *(long **)(*(long *)(lVar15 + 0xb8) + 8);
    if (plVar27 != (long *)0x0) {
      lVar15 = *plVar27;
      uVar24 = (ulong)*(ushort *)(lVar15 + 0x12e);
      if (uVar24 == 0) goto LAB_07b19f44;
      piVar23 = (int *)(*(long *)(lVar15 + 0xb0) + 8);
      goto LAB_07b19f2c;
    }
    auVar31 = func_0x03b38d18();
    puVar26 = PTR_DAT_08794310;
    *(undefined1 **)(puVar7 + -0x80) = &il2cpp_UnityEngine_Debug__LogErrorFormat;
    *(undefined8 *)(puVar7 + -0x70) = 0x8d6b000;
    *(undefined8 *)(puVar7 + -0x68) = 0;
    *(undefined1 (*) [16])(puVar7 + -0x60) = auVar30;
    if ((bRam0000000008d816d7 & 1) == 0) {
      func_0x03b38a70(PTR_DAT_08794310);
      func_0x03b38a70(PTR_DAT_08799b20);
      bRam0000000008d816d7 = 1;
    }
    if (*(int *)(*(long *)puVar26 + 0xe4) == 0) {
      func_0x03b38bec();
    }
    if (cRam0000000008d6bada == '\0') {
      func_0x03b38a70(PTR_DAT_08794310);
      cRam0000000008d6bada = '\x01';
    }
    lVar15 = *(long *)puVar26;
    if (*(int *)(lVar15 + 0xe4) == 0) {
      func_0x03b38bec();
      lVar15 = *(long *)puVar26;
    }
    plVar27 = *(long **)(*(long *)(lVar15 + 0xb8) + 8);
    if (plVar27 != (long *)0x0) {
      lVar15 = *plVar27;
      uVar24 = (ulong)*(ushort *)(lVar15 + 0x12e);
      if (uVar24 == 0) goto LAB_07b1a05c;
      piVar23 = (int *)(*(long *)(lVar15 + 0xb0) + 8);
      goto LAB_07b1a044;
    }
    auVar30 = func_0x03b38d18();
    puVar26 = PTR_DAT_08794310;
    *(undefined1 **)(puVar7 + -0xb0) = &il2cpp_UnityEngine_Debug__LogErrorFormat;
    *(undefined8 *)(puVar7 + -0xa8) = uVar18;
    *(undefined8 *)(puVar7 + -0xa0) = 0x8d6b000;
    *(undefined8 *)(puVar7 + -0x98) = 0;
    *(undefined1 (*) [16])(puVar7 + -0x90) = auVar31;
    uVar16 = uVar20;
    if ((bRam0000000008d816d8 & 1) == 0) {
      func_0x03b38a70(PTR_DAT_08794310);
      func_0x03b38a70(PTR_DAT_08799d60);
      bRam0000000008d816d8 = 1;
    }
    if (*(int *)(*(long *)puVar26 + 0xe4) == 0) {
      func_0x03b38bec();
    }
    if (cRam0000000008d6bada == '\0') {
      func_0x03b38a70(PTR_DAT_08794310);
      cRam0000000008d6bada = '\x01';
    }
    lVar15 = *(long *)puVar26;
    if (*(int *)(lVar15 + 0xe4) == 0) {
      func_0x03b38bec();
      lVar15 = *(long *)puVar26;
    }
    plVar27 = *(long **)(*(long *)(lVar15 + 0xb8) + 8);
    if (plVar27 != (long *)0x0) {
      lVar15 = *plVar27;
      uVar24 = (ulong)*(ushort *)(lVar15 + 0x12e);
      if (uVar24 == 0) goto LAB_07b1a178;
      piVar23 = (int *)(*(long *)(lVar15 + 0xb0) + 8);
      goto LAB_07b1a160;
    }
    auVar31 = func_0x03b38d18();
    puVar26 = PTR_DAT_08794310;
    *(undefined1 **)(puVar7 + -0xe0) = &il2cpp_UnityEngine_Debug__LogWarning;
    *(undefined8 *)(puVar7 + -0xd0) = 0;
    *(undefined1 (*) [16])(puVar7 + -200) = auVar30;
    *(undefined8 *)(puVar7 + -0xb8) = uVar20;
    if ((bRam0000000008d816dc & 1) == 0) {
      func_0x03b38a70(PTR_DAT_08794310);
      func_0x03b38a70(PTR_DAT_08799b20);
      bRam0000000008d816dc = 1;
    }
    if (*(int *)(*(long *)puVar26 + 0xe4) == 0) {
      func_0x03b38bec();
    }
    if (cRam0000000008d6bada == '\0') {
      func_0x03b38a70(PTR_DAT_08794310);
      cRam0000000008d6bada = '\x01';
    }
    lVar15 = *(long *)puVar26;
    if (*(int *)(lVar15 + 0xe4) == 0) {
      func_0x03b38bec();
      lVar15 = *(long *)puVar26;
    }
    plVar27 = *(long **)(*(long *)(lVar15 + 0xb8) + 8);
    if (plVar27 != (long *)0x0) {
      lVar15 = *plVar27;
      uVar24 = (ulong)*(ushort *)(lVar15 + 0x12e);
      if (uVar24 == 0) goto LAB_07b1a290;
      piVar23 = (int *)(*(long *)(lVar15 + 0xb0) + 8);
      goto LAB_07b1a278;
    }
    auVar30 = func_0x03b38d18();
    puVar26 = PTR_DAT_08794310;
    *(undefined1 **)(puVar7 + -0x110) = &il2cpp_UnityEngine_Debug__LogWarningFormat;
    *(undefined8 *)(puVar7 + -0x100) = 0x8d6b000;
    *(undefined8 *)(puVar7 + -0xf8) = 0;
    *(undefined1 (*) [16])(puVar7 + -0xf0) = auVar31;
    if ((bRam0000000008d816dd & 1) == 0) {
      func_0x03b38a70(PTR_DAT_08794310);
      func_0x03b38a70(PTR_DAT_08799b20);
      bRam0000000008d816dd = 1;
    }
    if (*(int *)(*(long *)puVar26 + 0xe4) == 0) {
      func_0x03b38bec();
    }
    if (cRam0000000008d6bada == '\0') {
      func_0x03b38a70(PTR_DAT_08794310);
      cRam0000000008d6bada = '\x01';
    }
    lVar15 = *(long *)puVar26;
    if (*(int *)(lVar15 + 0xe4) == 0) {
      func_0x03b38bec();
      lVar15 = *(long *)puVar26;
    }
    plVar27 = *(long **)(*(long *)(lVar15 + 0xb8) + 8);
    if (plVar27 != (long *)0x0) {
      lVar15 = *plVar27;
      uVar24 = (ulong)*(ushort *)(lVar15 + 0x12e);
      if (uVar24 == 0) goto LAB_07b1a3a8;
      piVar23 = (int *)(*(long *)(lVar15 + 0xb0) + 8);
      goto LAB_07b1a390;
    }
    auVar31 = func_0x03b38d18();
    puVar26 = PTR_DAT_08794310;
    *(undefined1 **)(puVar7 + -0x140) = &il2cpp_UnityEngine_Debug__LogWarningFormat;
    *(undefined8 *)(puVar7 + -0x138) = 0x8d6b000;
    *(undefined8 *)(puVar7 + -0x130) = 0x8d6b000;
    *(undefined8 *)(puVar7 + -0x128) = 0;
    *(undefined1 (*) [16])(puVar7 + -0x120) = auVar30;
    uVar18 = uVar16;
    if ((bRam0000000008d816de & 1) == 0) {
      func_0x03b38a70(PTR_DAT_08794310);
      func_0x03b38a70(PTR_DAT_08799d60);
      bRam0000000008d816de = 1;
    }
    if (*(int *)(*(long *)puVar26 + 0xe4) == 0) {
      func_0x03b38bec();
    }
    if (cRam0000000008d6bada == '\0') {
      func_0x03b38a70(PTR_DAT_08794310);
      cRam0000000008d6bada = '\x01';
    }
    lVar15 = *(long *)puVar26;
    if (*(int *)(lVar15 + 0xe4) == 0) {
      func_0x03b38bec();
      lVar15 = *(long *)puVar26;
    }
    plVar27 = *(long **)(*(long *)(lVar15 + 0xb8) + 8);
    if (plVar27 != (long *)0x0) {
      lVar15 = *plVar27;
      uVar24 = (ulong)*(ushort *)(lVar15 + 0x12e);
      if (uVar24 == 0) goto LAB_07b1a4c4;
      piVar23 = (int *)(*(long *)(lVar15 + 0xb0) + 8);
      goto LAB_07b1a4ac;
    }
    uVar24 = func_0x03b38d18();
    *(undefined1 **)(puVar7 + -0x160) = &il2cpp_UnityEngine_Debug__Assert;
    *(long *)(puVar7 + -0x150) = auVar31._8_8_;
    *(undefined8 *)(puVar7 + -0x148) = uVar16;
    if ((bRam0000000008d816df & 1) == 0) {
      func_0x03b38a70(PTR_DAT_08794310);
      func_0x03b38a70(PTR_DAT_08799b20);
      func_0x03b38a70(PTR_DAT_0883c4d8);
      bRam0000000008d816df = 1;
    }
    puVar26 = PTR_DAT_08794310;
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
    lVar15 = *(long *)puVar26;
    if (*(int *)(lVar15 + 0xe4) == 0) {
      func_0x03b38bec();
      lVar15 = *(long *)puVar26;
    }
    plVar27 = *(long **)(*(long *)(lVar15 + 0xb8) + 8);
    if (plVar27 != (long *)0x0) {
      lVar15 = *plVar27;
      uVar24 = (ulong)*(ushort *)(lVar15 + 0x12e);
      uVar16 = *(undefined8 *)PTR_DAT_0883c4d8;
      if (uVar24 == 0) goto LAB_07b1a5fc;
      piVar23 = (int *)(*(long *)(lVar15 + 0xb0) + 8);
      goto LAB_07b1a5e4;
    }
    auVar30 = func_0x03b38d18();
    *(undefined1 **)(puVar7 + -0x180) = &il2cpp_UnityEngine_Debug__Assert;
    *(long *)(puVar7 + -0x178) = auVar31._0_8_;
    *(undefined8 *)(puVar7 + -0x170) = 0x8d6b000;
    *(undefined8 *)(puVar7 + -0x168) = 0;
    if ((bRam0000000008d816e0 & 1) == 0) {
      func_0x03b38a70(PTR_DAT_08794310);
      func_0x03b38a70(PTR_DAT_08799b20);
      bRam0000000008d816e0 = 1;
    }
    puVar26 = PTR_DAT_08794310;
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
    lVar15 = *(long *)puVar26;
    if (*(int *)(lVar15 + 0xe4) == 0) {
      func_0x03b38bec();
      lVar15 = *(long *)puVar26;
    }
    plVar27 = *(long **)(*(long *)(lVar15 + 0xb8) + 8);
    if (plVar27 != (long *)0x0) {
      lVar15 = *plVar27;
      uVar24 = (ulong)*(ushort *)(lVar15 + 0x12e);
      if (uVar24 == 0) goto LAB_07b1a718;
      piVar23 = (int *)(*(long *)(lVar15 + 0xb0) + 8);
      goto LAB_07b1a700;
    }
    auVar31 = func_0x03b38d18();
    *(undefined1 **)(puVar7 + -0x1b0) = &il2cpp_UnityEngine_Debug__AssertFormat;
    *(undefined8 *)(puVar7 + -0x1a0) = 0;
    *(undefined8 *)(puVar7 + -0x198) = 0x8d6b000;
    *(undefined8 *)(puVar7 + -400) = 0;
    *(long *)(puVar7 + -0x188) = auVar30._8_8_;
    if ((bRam0000000008d816e1 & 1) == 0) {
      func_0x03b38a70(PTR_DAT_08794310);
      func_0x03b38a70(PTR_DAT_08799b20);
      bRam0000000008d816e1 = 1;
    }
    puVar26 = PTR_DAT_08794310;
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
    lVar15 = *(long *)puVar26;
    if (*(int *)(lVar15 + 0xe4) == 0) {
      func_0x03b38bec();
      lVar15 = *(long *)puVar26;
    }
    plVar27 = *(long **)(*(long *)(lVar15 + 0xb8) + 8);
    if (plVar27 != (long *)0x0) {
      lVar15 = *plVar27;
      uVar24 = (ulong)*(ushort *)(lVar15 + 0x12e);
      if (uVar24 == 0) goto LAB_07b1a840;
      piVar23 = (int *)(*(long *)(lVar15 + 0xb0) + 8);
      goto LAB_07b1a828;
    }
    uVar16 = func_0x03b38d18();
    puVar26 = PTR_DAT_08794310;
    *(undefined1 **)(puVar7 + -0x1d0) = &il2cpp_UnityEngine_Debug__LogAssertion;
    *(undefined8 *)(puVar7 + -0x1c8) = 0;
    *(long *)(puVar7 + -0x1c0) = auVar31._8_8_;
    *(undefined8 *)(puVar7 + -0x1b8) = uVar18;
    if ((bRam0000000008d816e2 & 1) == 0) {
      func_0x03b38a70(PTR_DAT_08794310);
      func_0x03b38a70(PTR_DAT_08799b20);
      bRam0000000008d816e2 = 1;
    }
    if (*(int *)(*(long *)puVar26 + 0xe4) == 0) {
      func_0x03b38bec();
    }
    if (cRam0000000008d6bada == '\0') {
      func_0x03b38a70(PTR_DAT_08794310);
      cRam0000000008d6bada = '\x01';
    }
    lVar15 = *(long *)puVar26;
    if (*(int *)(lVar15 + 0xe4) == 0) {
      func_0x03b38bec();
      lVar15 = *(long *)puVar26;
    }
    plVar27 = *(long **)(*(long *)(lVar15 + 0xb8) + 8);
    if (plVar27 != (long *)0x0) {
      lVar15 = *plVar27;
      uVar24 = (ulong)*(ushort *)(lVar15 + 0x12e);
      if (uVar24 == 0) goto LAB_07b1a950;
      piVar23 = (int *)(*(long *)(lVar15 + 0xb0) + 8);
      goto LAB_07b1a938;
    }
    auVar30 = func_0x03b38d18();
    puVar26 = PTR_DAT_08794310;
    *(undefined1 **)(puVar7 + -0x200) = &il2cpp_UnityEngine_Debug__LogAssertionFormat;
    *(undefined8 *)(puVar7 + -0x1f0) = 0x8d6b000;
    *(undefined8 *)(puVar7 + -0x1e8) = 0x8d6b000;
    *(undefined8 *)(puVar7 + -0x1e0) = 0;
    *(undefined8 *)(puVar7 + -0x1d8) = uVar16;
    if ((bRam0000000008d816e3 & 1) == 0) {
      func_0x03b38a70(PTR_DAT_08794310);
      func_0x03b38a70(PTR_DAT_08799b20);
      bRam0000000008d816e3 = 1;
    }
    if (*(int *)(*(long *)puVar26 + 0xe4) == 0) {
      func_0x03b38bec();
    }
    if (cRam0000000008d6bada == '\0') {
      func_0x03b38a70(PTR_DAT_08794310);
      cRam0000000008d6bada = '\x01';
    }
    lVar15 = *(long *)puVar26;
    if (*(int *)(lVar15 + 0xe4) == 0) {
      func_0x03b38bec();
      lVar15 = *(long *)puVar26;
    }
    plVar27 = *(long **)(*(long *)(lVar15 + 0xb8) + 8);
    if (plVar27 == (long *)0x0) {
      func_0x03b38d18();
      *(undefined1 **)(puVar7 + -0x210) = &il2cpp_UnityEngine_Debug__get_isDebugBuild;
      *(long *)(puVar7 + -0x208) = auVar30._8_8_;
      if (pcRam0000000008d816e8 == (code *)0x0) {
        pcRam0000000008d816e8 = (code *)func_0x03b38a34(&UNK_0196d288);
      }
                    /* WARNING: Could not recover jumptable at 0x07b1aacc. Too many branches */
                    /* WARNING: Treating indirect jump as call */
      (*pcRam0000000008d816e8)();
      return;
    }
    lVar15 = *plVar27;
    uVar24 = (ulong)*(ushort *)(lVar15 + 0x12e);
    if (uVar24 == 0) goto LAB_07b1aa60;
    piVar23 = (int *)(*(long *)(lVar15 + 0xb0) + 8);
    goto LAB_07b1aa48;
  }
  if (*(int *)(lVar15 + 0xe4) == 0) {
    func_0x03b38bec();
  }
  if (cRam0000000008d6d55e == '\0') {
    func_0x03b38a70(PTR_DAT_087a6ec0);
    cRam0000000008d6d55e = '\x01';
  }
  lVar15 = *(long *)puVar2;
  if (*(int *)(lVar15 + 0xe4) == 0) {
    func_0x03b38bec();
    lVar15 = *(long *)puVar2;
  }
  puVar26 = PTR_DAT_087a14a0;
  if (**(long **)(lVar15 + 0xb8) != 0) {
    plVar28 = *(long **)(**(long **)(lVar15 + 0xb8) + 0x10);
    plVar27 = (long *)0x0;
    if (plVar28 != (long *)0x0) {
      lVar15 = *plVar28;
      uVar22 = (ulong)*(ushort *)(lVar15 + 0x12e);
      if (uVar22 != 0) {
        piVar23 = (int *)(*(long *)(lVar15 + 0xb0) + 8);
        do {
          if (*(long *)(piVar23 + -2) == *(long *)PTR_DAT_087a14a0) {
            puVar12 = (undefined8 *)(lVar15 + (long)(*piVar23 + 4) * 0x10 + 0x138);
            goto LAB_03ecbdc8;
          }
          uVar22 = uVar22 - 1;
          piVar23 = piVar23 + 4;
        } while (uVar22 != 0);
      }
      uVar25 = 4;
      puVar12 = (undefined8 *)func_0x03b70e70(plVar28);
LAB_03ecbdc8:
      uVar8 = (*(code *)*puVar12)(plVar28,puVar12[1]);
      plVar27 = (long *)(ulong)uVar8;
      if (cRam0000000008d6d55e == '\0') {
        func_0x03b38a70(PTR_DAT_087a6ec0);
        cRam0000000008d6d55e = '\x01';
      }
      lVar15 = *(long *)puVar2;
      if (*(int *)(lVar15 + 0xe4) == 0) {
        func_0x03b38bec();
        lVar15 = *(long *)puVar2;
      }
      unaff_x27 = puVar26;
      if (**(long **)(lVar15 + 0xb8) != 0) {
        plVar28 = *(long **)(**(long **)(lVar15 + 0xb8) + 0x80);
        puVar29 = (undefined *)0x0;
        if (plVar28 != (long *)0x0) {
          lVar15 = *plVar28;
          uVar25 = (ulong)*(ushort *)(lVar15 + 0x12e);
          if (uVar25 != 0) {
            piVar23 = (int *)(*(long *)(lVar15 + 0xb0) + 8);
            do {
              if (*(long *)(piVar23 + -2) == *(long *)PTR_DAT_087a7020) {
                puVar12 = (undefined8 *)(lVar15 + (long)*piVar23 * 0x10 + 0x138);
                goto LAB_03ecbe70;
              }
              uVar25 = uVar25 - 1;
              piVar23 = piVar23 + 4;
            } while (uVar25 != 0);
          }
          puVar12 = (undefined8 *)func_0x03b70e70(plVar28,*(long *)PTR_DAT_087a7020,0);
LAB_03ecbe70:
          uVar25 = puVar12[1];
          uVar9 = (*(code *)*puVar12)(plVar28,uVar18);
          puVar29 = (undefined *)(ulong)uVar9;
          if (cRam0000000008d6d55e == '\0') {
            func_0x03b38a70(PTR_DAT_087a6ec0);
            cRam0000000008d6d55e = '\x01';
          }
          lVar15 = *(long *)puVar2;
          if (*(int *)(lVar15 + 0xe4) == 0) {
            func_0x03b38bec();
            lVar15 = *(long *)puVar2;
          }
          puVar1 = PTR_DAT_087a7000;
          if (**(long **)(lVar15 + 0xb8) != 0) {
            unaff_x24 = (long *)il2cpp_Analytics__get_EventsWhitelist();
            uVar13 = func_0x03d8829c(uVar18,0);
            uVar25 = *(ulong *)puVar1;
            uVar22 = func_0x04a30fe4(unaff_x24,uVar13);
            unaff_x28 = puVar1;
            if ((uVar22 & 1) == 0) {
              if (*(int *)(*(long *)puVar2 + 0xe4) == 0) {
                func_0x03b38bec();
              }
              if (cRam0000000008d6d55e == '\0') {
                func_0x03b38a70(PTR_DAT_087a6ec0);
                cRam0000000008d6d55e = '\x01';
              }
              lVar15 = *(long *)puVar2;
              if (*(int *)(lVar15 + 0xe4) == 0) {
                func_0x03b38bec();
                lVar15 = *(long *)puVar2;
              }
              if ((**(long **)(lVar15 + 0xb8) == 0) ||
                 (unaff_x24 = *(long **)(**(long **)(lVar15 + 0xb8) + 200), unaff_x24 == (long *)0x0
                 )) goto LAB_03ecc454;
              lVar15 = *unaff_x24;
              uVar22 = (ulong)*(ushort *)(lVar15 + 0x12e);
              if (uVar22 != 0) {
                piVar23 = (int *)(*(long *)(lVar15 + 0xb0) + 8);
                do {
                  if (*(long *)(piVar23 + -2) == *(long *)PTR_DAT_087a7010) {
                    puVar12 = (undefined8 *)(lVar15 + (long)(*piVar23 + 2) * 0x10 + 0x138);
                    goto LAB_03ecbfa4;
                  }
                  uVar22 = uVar22 - 1;
                  piVar23 = piVar23 + 4;
                } while (uVar22 != 0);
              }
              uVar25 = 2;
              puVar12 = (undefined8 *)func_0x03b70e70(unaff_x24);
LAB_03ecbfa4:
              uVar10 = (*(code *)*puVar12)(unaff_x24,puVar12[1]);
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
            if (puVar17 == (undefined *)0x0) {
              puVar17 = (undefined *)func_0x03b38d08(*(undefined8 *)PTR_DAT_087949e8);
              func_0x066f6910(puVar17,*(undefined8 *)PTR_DAT_087949e0);
            }
            if (*(int *)(*(long *)puVar2 + 0xe4) == 0) {
              func_0x03b38bec();
            }
            if (cRam0000000008d6d55e == '\0') {
              func_0x03b38a70(PTR_DAT_087a6ec0);
              cRam0000000008d6d55e = '\x01';
            }
            lVar15 = *(long *)puVar2;
            if (*(int *)(lVar15 + 0xe4) == 0) {
              func_0x03b38bec();
              lVar15 = *(long *)puVar2;
            }
            if ((**(long **)(lVar15 + 0xb8) != 0) &&
               (plVar27 = *(long **)(**(long **)(lVar15 + 0xb8) + 0x88), plVar27 != (long *)0x0)) {
              lVar15 = *plVar27;
              uVar22 = (ulong)*(ushort *)(lVar15 + 0x12e);
              if (uVar22 != 0) {
                piVar23 = (int *)(*(long *)(lVar15 + 0xb0) + 8);
                do {
                  if (*(long *)(piVar23 + -2) == *(long *)PTR_DAT_087a7028) {
                    puVar12 = (undefined8 *)(lVar15 + (long)*piVar23 * 0x10 + 0x138);
                    goto LAB_03ecc094;
                  }
                  uVar22 = uVar22 - 1;
                  piVar23 = piVar23 + 4;
                } while (uVar22 != 0);
              }
              uVar25 = 0;
              puVar12 = (undefined8 *)func_0x03b70e70(plVar27);
LAB_03ecc094:
              uVar13 = (*(code *)*puVar12)(plVar27,puVar12[1]);
              uVar11 = func_0x03d97850(uVar13,0);
              *(undefined4 *)(puVar7 + -0x54) = uVar11;
              uVar22 = func_0x03b38bf4(*(undefined8 *)(PTR_DAT_08794570 + 0x48),puVar7 + -0x54);
              puVar1 = PTR_DAT_08799a00;
              if (puVar17 != (undefined *)0x0) {
                uVar16 = *(undefined8 *)PTR_DAT_08799a00;
                func_0x066f7694(puVar17,*(undefined8 *)PTR_DAT_087a7068);
                uVar25 = uVar22;
                if (cRam0000000008d6d55e == '\0') {
                  func_0x03b38a70(PTR_DAT_087a6ec0);
                  cRam0000000008d6d55e = '\x01';
                  uVar25 = uVar22;
                }
                lVar15 = *(long *)puVar2;
                if (*(int *)(lVar15 + 0xe4) == 0) {
                  func_0x03b38bec();
                  lVar15 = *(long *)puVar2;
                }
                puVar29 = puVar1;
                if ((**(long **)(lVar15 + 0xb8) != 0) &&
                   (plVar27 = *(long **)(**(long **)(lVar15 + 0xb8) + 0x90), plVar27 != (long *)0x0)
                   ) {
                  lVar15 = *plVar27;
                  uVar25 = (ulong)*(ushort *)(lVar15 + 0x12e);
                  if (uVar25 != 0) {
                    piVar23 = (int *)(*(long *)(lVar15 + 0xb0) + 8);
                    do {
                      if (*(long *)(piVar23 + -2) == *(long *)PTR_DAT_087a7018) {
                        puVar12 = (undefined8 *)(lVar15 + (long)(*piVar23 + 2) * 0x10 + 0x138);
                        goto LAB_03ecc188;
                      }
                      uVar25 = uVar25 - 1;
                      piVar23 = piVar23 + 4;
                    } while (uVar25 != 0);
                  }
                  puVar12 = (undefined8 *)func_0x03b70e70(plVar27,*(long *)PTR_DAT_087a7018,2);
LAB_03ecc188:
                  uVar25 = (*(code *)*puVar12)(plVar27,puVar12[1]);
                  uVar16 = *(undefined8 *)puVar1;
                  func_0x066f7694(puVar17,*(undefined8 *)PTR_DAT_087a7060);
                  if (cRam0000000008d6d55e == '\0') {
                    func_0x03b38a70(PTR_DAT_087a6ec0);
                    cRam0000000008d6d55e = '\x01';
                  }
                  lVar15 = *(long *)puVar2;
                  if (*(int *)(lVar15 + 0xe4) == 0) {
                    func_0x03b38bec();
                    lVar15 = *(long *)puVar2;
                  }
                  if (**(long **)(lVar15 + 0xb8) != 0) {
                    plVar28 = *(long **)(**(long **)(lVar15 + 0xb8) + 0x98);
                    plVar27 = (long *)0x0;
                    if (plVar28 != (long *)0x0) {
                      lVar15 = *plVar28;
                      uVar22 = (ulong)*(ushort *)(lVar15 + 0x12e);
                      if (uVar22 != 0) {
                        piVar23 = (int *)(*(long *)(lVar15 + 0xb0) + 8);
                        do {
                          if (*(long *)(piVar23 + -2) == *(long *)PTR_DAT_087a7008) {
                            puVar12 = (undefined8 *)(lVar15 + (long)(*piVar23 + 1) * 0x10 + 0x138);
                            goto LAB_03ecc24c;
                          }
                          uVar22 = uVar22 - 1;
                          piVar23 = piVar23 + 4;
                        } while (uVar22 != 0);
                      }
                      uVar25 = 1;
                      puVar12 = (undefined8 *)func_0x03b70e70(plVar28);
LAB_03ecc24c:
                      uVar22 = (*(code *)*puVar12)(plVar28,puVar12[1]);
                      uVar14 = func_0x07ffa468(uVar22,0);
                      if ((uVar14 & 1) == 0) {
                        uVar16 = *(undefined8 *)puVar1;
                        func_0x066f7694(puVar17,*(undefined8 *)PTR_DAT_087a7038);
                        uVar25 = uVar22;
                      }
                      plVar27 = (long *)func_0x03b38d08(*(undefined8 *)PTR_DAT_087949e8);
                      func_0x066f6910(plVar27,*(undefined8 *)PTR_DAT_087949e0);
                      puVar1 = PTR_DAT_08794a00;
                      if (plVar27 != (long *)0x0) {
                        func_0x066f76a8(plVar27,*(undefined8 *)PTR_DAT_087a7070,uVar18,
                                        *(undefined8 *)PTR_DAT_08794a00);
                        if (*(int *)(*(long *)puVar2 + 0xe4) == 0) {
                          func_0x03b38bec();
                        }
                        uVar16 = il2cpp_Analytics__CreateAdjustProductEventData(puVar17);
                        uVar25 = func_0x077a2174(uVar16,0);
                        uVar16 = *(undefined8 *)puVar1;
                        func_0x066f76a8(plVar27,*(undefined8 *)PTR_DAT_087a7030);
                        if (cRam0000000008d6d55e == '\0') {
                          func_0x03b38a70(PTR_DAT_087a6ec0);
                          cRam0000000008d6d55e = '\x01';
                        }
                        lVar15 = *(long *)puVar2;
                        if (*(int *)(lVar15 + 0xe4) == 0) {
                          func_0x03b38bec();
                          lVar15 = *(long *)puVar2;
                        }
                        puVar29 = puVar1;
                        if (**(long **)(lVar15 + 0xb8) != 0) {
                          plVar28 = *(long **)(**(long **)(lVar15 + 0xb8) + 0x10);
                          puVar17 = (undefined *)0x0;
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
  auVar30 = func_0x03b38d18();
  unaff_x26 = PTR_DAT_087949e8;
  puVar1 = PTR_DAT_087949e0;
  puVar26 = auVar30._8_8_;
  plVar28 = auVar30._0_8_;
  *(undefined8 *)(puVar7 + -0xc0) = unaff_x29;
  *(code **)(puVar7 + -0xb8) = il2cpp_Analytics__InAppPurchaseContentApplied;
  *(undefined **)(puVar7 + -0xb0) = unaff_x28;
  *(undefined **)(puVar7 + -0xa8) = unaff_x27;
  *(undefined8 *)(puVar7 + -0xa0) = 0x8d6d000;
  *(undefined **)(puVar7 + -0x98) = puVar2;
  *(long **)(puVar7 + -0x90) = unaff_x24;
  *(undefined **)(puVar7 + -0x88) = puVar29;
  *(long **)(puVar7 + -0x80) = plVar27;
  *(undefined **)(puVar7 + -0x78) = puVar17;
  *(ulong *)(puVar7 + -0x70) = uVar21;
  *(undefined8 *)(puVar7 + -0x68) = uVar18;
  unaff_x25 = 0x8d6d000;
  param_4 = uVar16;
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
  puVar29 = (undefined *)func_0x03b38d08(*(undefined8 *)unaff_x26);
  func_0x066f6910(puVar29,*(undefined8 *)puVar1);
  if ((plVar28 == (long *)0x0) ||
     (uVar18 = (**(code **)(*plVar28 + 0x168))(plVar28,*(undefined8 *)(*plVar28 + 0x170)),
     puVar5 = PTR_DAT_087a7078, puVar4 = PTR_DAT_087a6fe8, puVar3 = PTR_DAT_087a6fd8,
     puVar1 = PTR_DAT_087a6f90, puVar17 = PTR_DAT_087a6ec0, puVar2 = PTR_DAT_08794a00,
     puVar29 == (undefined *)0x0)) {
    func_0x03b38d18();
    puVar2 = PTR_DAT_087a6ec0;
    puVar6 = (undefined8 *)(puVar7 + -0xe0);
    *(code **)(puVar7 + -0xe0) = il2cpp_Analytics__InAppPurchaseRestored;
    *(undefined8 *)(puVar7 + -0xd0) = uVar16;
    *(ulong *)(puVar7 + -200) = uVar24 & 0xffffffff;
    if ((bRam0000000008d6d44b & 1) == 0) {
      func_0x03b38a70(PTR_DAT_087a6ec0);
      func_0x03b38a70(PTR_DAT_087a7080);
      bRam0000000008d6d44b = 1;
    }
    puVar17 = PTR_DAT_087a7080;
    if (*(int *)(*(long *)puVar2 + 0xe4) == 0) {
      func_0x03b38bec();
    }
    uVar18 = *(undefined8 *)puVar17;
    uVar16 = *(undefined8 *)(puVar7 + -0xd0);
    uVar24 = *(ulong *)(puVar7 + -200);
    puVar17 = (undefined *)0x0;
    uVar21 = 0;
    puVar7 = puVar7 + -0xc0;
    pcStack_80 = (code *)*puVar6;
    unaff_x24 = plVar28;
  }
  else {
    func_0x066f76a8(puVar29,*(undefined8 *)PTR_DAT_087a6f88,uVar18,*(undefined8 *)PTR_DAT_08794a00);
    func_0x066f76a8(puVar29,*(undefined8 *)puVar4,puVar26,*(undefined8 *)puVar2);
    func_0x066f76a8(puVar29,*(undefined8 *)puVar1,uVar25,*(undefined8 *)puVar2);
    param_4 = *(undefined8 *)puVar2;
    func_0x066f76a8(puVar29,*(undefined8 *)puVar3,uVar16);
    if (*(int *)(*(long *)puVar17 + 0xe4) == 0) {
      func_0x03b38bec();
    }
    uVar18 = *(undefined8 *)puVar5;
    uVar21 = (ulong)((uint)uVar24 & 1);
    uVar16 = *(undefined8 *)(puVar7 + -0x70);
    uVar24 = *(ulong *)(puVar7 + -0x68);
    puVar26 = *(undefined **)(puVar7 + -0x80);
    uVar25 = *(ulong *)(puVar7 + -0x78);
    plVar27 = (long *)(puVar7 + -0x90);
    puVar12 = (undefined8 *)(puVar7 + -0x88);
    unaff_x26 = *(undefined **)(puVar7 + -0xa0);
    unaff_x25 = *(undefined8 *)(puVar7 + -0x98);
    unaff_x28 = *(undefined **)(puVar7 + -0xb0);
    unaff_x27 = *(undefined **)(puVar7 + -0xa8);
    unaff_x29 = *(undefined8 *)(puVar7 + -0xc0);
    pcStack_80 = *(code **)(puVar7 + -0xb8);
    puVar7 = puVar7 + -0x60;
    puVar17 = puVar29;
    puVar29 = (undefined *)*puVar12;
    unaff_x24 = (long *)*plVar27;
  }
  goto code_r0x03ecbb44;
  while( true ) {
    uVar24 = uVar24 - 1;
    piVar23 = piVar23 + 4;
    if (uVar24 == 0) break;
LAB_07b19e1c:
    if (*(long *)(piVar23 + -2) == *(long *)PTR_DAT_08799b20) {
      puVar12 = (undefined8 *)(lVar15 + (long)(*piVar23 + 7) * 0x10 + 0x138);
      goto LAB_07b19e54;
    }
  }
LAB_07b19e34:
  puVar12 = (undefined8 *)func_0x03b70e70(plVar27,*(long *)PTR_DAT_08799b20,7);
LAB_07b19e54:
                    /* WARNING: Could not recover jumptable at 0x07b19e6c. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)*puVar12)(plVar27,0,uVar13,puVar12[1]);
  return;
  while( true ) {
    uVar24 = uVar24 - 1;
    piVar23 = piVar23 + 4;
    if (uVar24 == 0) break;
LAB_07b19f2c:
    if (*(long *)(piVar23 + -2) == *(long *)PTR_DAT_08799b20) {
      puVar12 = (undefined8 *)(lVar15 + (long)(*piVar23 + 8) * 0x10 + 0x138);
      goto LAB_07b19f64;
    }
  }
LAB_07b19f44:
  puVar12 = (undefined8 *)func_0x03b70e70(plVar27,*(long *)PTR_DAT_08799b20,8);
LAB_07b19f64:
                    /* WARNING: Could not recover jumptable at 0x07b19f84. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)*puVar12)(plVar27,0,auVar30._0_8_,auVar30._8_8_,puVar12[1]);
  return;
  while( true ) {
    uVar24 = uVar24 - 1;
    piVar23 = piVar23 + 4;
    if (uVar24 == 0) break;
LAB_07b1a044:
    if (*(long *)(piVar23 + -2) == *(long *)PTR_DAT_08799b20) {
      puVar12 = (undefined8 *)(lVar15 + (long)(*piVar23 + 0xe) * 0x10 + 0x138);
      goto LAB_07b1a07c;
    }
  }
LAB_07b1a05c:
  puVar12 = (undefined8 *)func_0x03b70e70(plVar27,*(long *)PTR_DAT_08799b20,0xe);
LAB_07b1a07c:
                    /* WARNING: Could not recover jumptable at 0x07b1a09c. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)*puVar12)(plVar27,0,auVar31._0_8_,auVar31._8_8_,puVar12[1]);
  return;
  while( true ) {
    uVar24 = uVar24 - 1;
    piVar23 = piVar23 + 4;
    if (uVar24 == 0) break;
LAB_07b1a160:
    if (*(long *)(piVar23 + -2) == *(long *)PTR_DAT_08799d60) {
      puVar12 = (undefined8 *)(lVar15 + (long)*piVar23 * 0x10 + 0x138);
      goto LAB_07b1a194;
    }
  }
LAB_07b1a178:
  puVar12 = (undefined8 *)func_0x03b70e70(plVar27,*(long *)PTR_DAT_08799d60,0);
LAB_07b1a194:
                    /* WARNING: Could not recover jumptable at 0x07b1a1b8. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)*puVar12)(plVar27,0,auVar30._0_8_,auVar30._8_8_,uVar20,puVar12[1]);
  return;
  while( true ) {
    uVar24 = uVar24 - 1;
    piVar23 = piVar23 + 4;
    if (uVar24 == 0) break;
LAB_07b1a278:
    if (*(long *)(piVar23 + -2) == *(long *)PTR_DAT_08799b20) {
      puVar12 = (undefined8 *)(lVar15 + (long)(*piVar23 + 8) * 0x10 + 0x138);
      goto LAB_07b1a2b0;
    }
  }
LAB_07b1a290:
  puVar12 = (undefined8 *)func_0x03b70e70(plVar27,*(long *)PTR_DAT_08799b20,8);
LAB_07b1a2b0:
                    /* WARNING: Could not recover jumptable at 0x07b1a2d0. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)*puVar12)(plVar27,2,auVar31._0_8_,auVar31._8_8_,puVar12[1]);
  return;
  while( true ) {
    uVar24 = uVar24 - 1;
    piVar23 = piVar23 + 4;
    if (uVar24 == 0) break;
LAB_07b1a390:
    if (*(long *)(piVar23 + -2) == *(long *)PTR_DAT_08799b20) {
      puVar12 = (undefined8 *)(lVar15 + (long)(*piVar23 + 0xe) * 0x10 + 0x138);
      goto LAB_07b1a3c8;
    }
  }
LAB_07b1a3a8:
  puVar12 = (undefined8 *)func_0x03b70e70(plVar27,*(long *)PTR_DAT_08799b20,0xe);
LAB_07b1a3c8:
                    /* WARNING: Could not recover jumptable at 0x07b1a3e8. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)*puVar12)(plVar27,2,auVar30._0_8_,auVar30._8_8_,puVar12[1]);
  return;
  while( true ) {
    uVar24 = uVar24 - 1;
    piVar23 = piVar23 + 4;
    if (uVar24 == 0) break;
LAB_07b1a4ac:
    if (*(long *)(piVar23 + -2) == *(long *)PTR_DAT_08799d60) {
      puVar12 = (undefined8 *)(lVar15 + (long)*piVar23 * 0x10 + 0x138);
      goto LAB_07b1a4e0;
    }
  }
LAB_07b1a4c4:
  puVar12 = (undefined8 *)func_0x03b70e70(plVar27,*(long *)PTR_DAT_08799d60,0);
LAB_07b1a4e0:
                    /* WARNING: Could not recover jumptable at 0x07b1a504. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)*puVar12)(plVar27,2,auVar31._0_8_,auVar31._8_8_,uVar16,puVar12[1]);
  return;
  while( true ) {
    uVar24 = uVar24 - 1;
    piVar23 = piVar23 + 4;
    if (uVar24 == 0) break;
LAB_07b1a5e4:
    if (*(long *)(piVar23 + -2) == *(long *)PTR_DAT_08799b20) {
      puVar12 = (undefined8 *)(lVar15 + (long)(*piVar23 + 7) * 0x10 + 0x138);
      goto LAB_07b1a61c;
    }
  }
LAB_07b1a5fc:
  puVar12 = (undefined8 *)func_0x03b70e70(plVar27,*(long *)PTR_DAT_08799b20,7);
LAB_07b1a61c:
                    /* WARNING: Could not recover jumptable at 0x07b1a634. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)*puVar12)(plVar27,1,uVar16,puVar12[1]);
  return;
  while( true ) {
    uVar24 = uVar24 - 1;
    piVar23 = piVar23 + 4;
    if (uVar24 == 0) break;
LAB_07b1a700:
    if (*(long *)(piVar23 + -2) == *(long *)PTR_DAT_08799b20) {
      puVar12 = (undefined8 *)(lVar15 + (long)(*piVar23 + 7) * 0x10 + 0x138);
      goto LAB_07b1a738;
    }
  }
LAB_07b1a718:
  puVar12 = (undefined8 *)func_0x03b70e70(plVar27,*(long *)PTR_DAT_08799b20,7);
LAB_07b1a738:
                    /* WARNING: Could not recover jumptable at 0x07b1a750. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)*puVar12)(plVar27,1,auVar30._8_8_,puVar12[1]);
  return;
  while( true ) {
    uVar24 = uVar24 - 1;
    piVar23 = piVar23 + 4;
    if (uVar24 == 0) break;
LAB_07b1a828:
    if (*(long *)(piVar23 + -2) == *(long *)PTR_DAT_08799b20) {
      puVar12 = (undefined8 *)(lVar15 + (long)(*piVar23 + 0xe) * 0x10 + 0x138);
      goto LAB_07b1a860;
    }
  }
LAB_07b1a840:
  puVar12 = (undefined8 *)func_0x03b70e70(plVar27,*(long *)PTR_DAT_08799b20,0xe);
LAB_07b1a860:
                    /* WARNING: Could not recover jumptable at 0x07b1a880. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)*puVar12)(plVar27,1,auVar31._8_8_,uVar18,puVar12[1]);
  return;
  while( true ) {
    uVar24 = uVar24 - 1;
    piVar23 = piVar23 + 4;
    if (uVar24 == 0) break;
LAB_07b1a938:
    if (*(long *)(piVar23 + -2) == *(long *)PTR_DAT_08799b20) {
      puVar12 = (undefined8 *)(lVar15 + (long)(*piVar23 + 7) * 0x10 + 0x138);
      goto LAB_07b1a970;
    }
  }
LAB_07b1a950:
  puVar12 = (undefined8 *)func_0x03b70e70(plVar27,*(long *)PTR_DAT_08799b20,7);
LAB_07b1a970:
                    /* WARNING: Could not recover jumptable at 0x07b1a988. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)*puVar12)(plVar27,1,uVar16,puVar12[1]);
  return;
  while( true ) {
    uVar24 = uVar24 - 1;
    piVar23 = piVar23 + 4;
    if (uVar24 == 0) break;
LAB_07b1aa48:
    if (*(long *)(piVar23 + -2) == *(long *)PTR_DAT_08799b20) {
      puVar12 = (undefined8 *)(lVar15 + (long)(*piVar23 + 0xe) * 0x10 + 0x138);
      goto LAB_07b1aa80;
    }
  }
LAB_07b1aa60:
  puVar12 = (undefined8 *)func_0x03b70e70(plVar27,*(long *)PTR_DAT_08799b20,0xe);
LAB_07b1aa80:
                    /* WARNING: Could not recover jumptable at 0x07b1aaa0. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)*puVar12)(plVar27,1,auVar30._0_8_,auVar30._8_8_,puVar12[1]);
  return;
code_r0x03ecc350:
  lVar15 = *plVar28;
  uVar24 = (ulong)*(ushort *)(lVar15 + 0x12e);
  if (uVar24 != 0) {
    piVar23 = (int *)(*(long *)(lVar15 + 0xb0) + 8);
    do {
      if (*(long *)(piVar23 + -2) == *(long *)puVar26) {
        puVar12 = (undefined8 *)(lVar15 + (long)(*piVar23 + 8) * 0x10 + 0x138);
        goto LAB_03ecc3a0;
      }
      uVar24 = uVar24 - 1;
      piVar23 = piVar23 + 4;
    } while (uVar24 != 0);
  }
  puVar12 = (undefined8 *)func_0x03b70e70(plVar28,*(long *)puVar26,8);
LAB_03ecc3a0:
  uVar24 = (*(code *)*puVar12)(plVar28,puVar12[1]);
  if ((uVar24 & 1) != 0) {
    lVar15 = *(long *)puVar2;
    if (*(int *)(lVar15 + 0xe4) == 0) {
      func_0x03b38bec();
      lVar15 = *(long *)puVar2;
    }
    func_0x066f76a8(plVar27,*(undefined8 *)PTR_DAT_087a7058,
                    *(undefined8 *)(*(long *)(lVar15 + 0xb8) + 8),*(undefined8 *)puVar1);
  }
  if ((int)uVar21 == 0) {
    if (*(int *)(*(long *)PTR_DAT_087a6ff8 + 0xe4) == 0) {
      func_0x03b38bec();
    }
    func_0x045176a0(plVar27,0);
  }
  if (*(int *)(*(long *)puVar2 + 0xe4) == 0) {
    func_0x03b38bec();
  }
  il2cpp_Analytics__AdjustDebugEvent(*(undefined8 *)PTR_DAT_087a7040,uVar18,uVar21,plVar27);
  return;
}


