// Analytics::GameLoaded
// ELF VA: 0x3dd0880  (Ghidra address 0x3ed0880, image base 0x100000)
// exported by scripts/ghidra/ExportGameplayDecomp.java (Ghidra headless)

void il2cpp_Analytics__GameLoaded
               (uint param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4,ulong param_5)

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
  undefined8 *puVar13;
  long *plVar14;
  undefined8 uVar15;
  undefined *puVar16;
  undefined *puVar17;
  long lVar18;
  undefined8 uVar19;
  long lVar20;
  undefined8 uVar21;
  undefined8 extraout_x1;
  undefined8 extraout_x1_00;
  undefined *puVar22;
  undefined8 uVar23;
  undefined *puVar24;
  undefined8 uVar25;
  ulong uVar26;
  int *piVar27;
  ulong uVar28;
  long *plVar29;
  long *plVar30;
  undefined *unaff_x22;
  undefined *puVar31;
  undefined *unaff_x25;
  undefined *unaff_x26;
  undefined *unaff_x27;
  undefined *unaff_x28;
  undefined8 unaff_x29;
  float fVar32;
  double dVar33;
  double dVar34;
  undefined1 auVar35 [16];
  undefined1 auVar36 [16];
  code *pcStack_b0;
  undefined1 auStack_90 [8];
  byte abStack_88 [4];
  undefined4 uStack_84;
  uint uStack_80;
  undefined4 uStack_7c;
  undefined4 uStack_78;
  undefined4 uStack_74;
  
  uVar28 = (ulong)param_1;
  if ((bRam0000000008d6d468 & 1) == 0) {
    func_0x03b38a70(PTR_DAT_087a6ec0);
    func_0x03b38a70(PTR_DAT_08794a00);
    func_0x03b38a70(PTR_DAT_087949e0);
    func_0x03b38a70(PTR_DAT_087949e8);
    func_0x03b38a70(PTR_DAT_087a72e8);
    func_0x03b38a70(PTR_DAT_087a2d40);
    func_0x03b38a70(PTR_DAT_087a72f0);
    func_0x03b38a70(PTR_DAT_087a70c0);
    func_0x03b38a70(PTR_DAT_087a72f8);
    func_0x03b38a70(PTR_DAT_087a7300);
    func_0x03b38a70(PTR_DAT_087a7308);
    func_0x03b38a70(PTR_DAT_087a7310);
    bRam0000000008d6d468 = 1;
  }
  fVar32 = (float)func_0x07b95a68(0);
  if (cRam0000000008d6bda8 == '\0') {
    func_0x03b38a70(PTR_DAT_08795070);
    cRam0000000008d6bda8 = '\x01';
  }
  if (*(int *)(*(long *)PTR_DAT_08795070 + 0xe4) == 0) {
    func_0x03b38bec();
  }
  puVar16 = PTR_DAT_087949e8;
  puVar22 = PTR_DAT_087949e0;
  dVar34 = (double)(fVar32 * 1000.0);
  dVar33 = (double)func_0x0825ebe0(dVar34,&uStack_78);
  if (0.0 <= fVar32 * 1000.0) {
    if (dVar33 != 0.5) {
      dVar33 = (double)(long)(dVar34 + 0.5);
      goto LAB_03ed0a14;
    }
    dVar34 = 1.0;
  }
  else {
    if (dVar33 != -0.5) {
      dVar33 = (double)(long)(dVar34 + -0.5);
      goto LAB_03ed0a14;
    }
    dVar34 = -1.0;
  }
  dVar33 = (double)CONCAT44(uStack_74,uStack_78);
  if (((long)dVar33 & 1U) != 0) {
    dVar33 = dVar33 + dVar34;
  }
LAB_03ed0a14:
  lVar18 = func_0x03b38d08(*(undefined8 *)puVar16);
  func_0x066f6910(lVar18,*(undefined8 *)puVar22);
  uStack_78 = func_0x07b23d20(0);
  puVar31 = PTR_DAT_08794570;
  uVar19 = func_0x03b38bf4(*(undefined8 *)(PTR_DAT_08794570 + 0x48),&uStack_78);
  puVar3 = PTR_DAT_087a7310;
  puVar24 = PTR_DAT_08794a00;
  if (lVar18 != 0) {
    uVar9 = 0x80000000;
    if (dVar33 != INFINITY) {
      uVar9 = (int)dVar33;
    }
    unaff_x26 = (undefined *)(ulong)uVar9;
    func_0x066f76a8(lVar18,*(undefined8 *)PTR_DAT_087a72f8,uVar19,*(undefined8 *)PTR_DAT_08794a00);
    uStack_7c = func_0x07b23d48(0);
    uVar19 = func_0x03b38bf4(*(undefined8 *)(puVar31 + 0x48),&uStack_7c);
    param_4 = *(undefined8 *)puVar24;
    func_0x066f76a8(lVar18,*(undefined8 *)puVar3,uVar19);
    lVar20 = func_0x03b38d08(*(undefined8 *)puVar16);
    func_0x066f6910(lVar20,*(undefined8 *)puVar22);
    uStack_80 = uVar9;
    uVar19 = func_0x03b38bf4(*(undefined8 *)(puVar31 + 0x48),&uStack_80);
    puVar6 = PTR_DAT_087a7308;
    puVar5 = PTR_DAT_087a7300;
    puVar4 = PTR_DAT_087a72f0;
    puVar17 = PTR_DAT_087a72e8;
    puVar2 = PTR_DAT_087a70c0;
    puVar1 = PTR_DAT_087a6ec0;
    puVar22 = (undefined *)0x0;
    unaff_x22 = puVar24;
    unaff_x25 = puVar3;
    if (lVar20 != 0) {
      func_0x066f76a8(lVar20,*(undefined8 *)PTR_DAT_087a2d40,uVar19,*(undefined8 *)puVar24);
      uStack_84 = func_0x07b97e50(0);
      uVar19 = func_0x03b38bf4(*(undefined8 *)(puVar31 + 0x48),&uStack_84);
      func_0x066f76a8(lVar20,*(undefined8 *)puVar2,uVar19,*(undefined8 *)puVar24);
      func_0x066f76a8(lVar20,*(undefined8 *)puVar5,lVar18,*(undefined8 *)puVar24);
      abStack_88[0] = (byte)param_1 & 1;
      uVar19 = func_0x03b38bf4(*(undefined8 *)(puVar31 + 0x28),abStack_88);
      func_0x066f76a8(lVar20,*(undefined8 *)puVar17,uVar19,*(undefined8 *)puVar24);
      uVar19 = func_0x07b97ea0(0);
      func_0x066f76a8(lVar20,*(undefined8 *)puVar6,uVar19,*(undefined8 *)puVar24);
      if (*(int *)(*(long *)puVar1 + 0xe4) == 0) {
        func_0x03b38bec();
      }
      il2cpp_Analytics__AdjustProductEvent(*(undefined8 *)puVar4,lVar20,0);
      return;
    }
  }
  auVar35._8_8_ = unaff_x22;
  auVar35._0_8_ = puVar16;
  func_0x03b38d18();
  puVar16 = PTR_DAT_087a6ec0;
  pcStack_b0 = il2cpp_Analytics__NetworkConnectionErrorPopupShown;
  if ((bRam0000000008d6d469 & 1) == 0) {
    func_0x03b38a70(PTR_DAT_087a6ec0);
    func_0x03b38a70(PTR_DAT_087a7318);
    bRam0000000008d6d469 = 1;
  }
  puVar24 = PTR_DAT_087a7318;
  if (*(int *)(*(long *)puVar16 + 0xe4) == 0) {
    func_0x03b38bec();
  }
  uVar19 = *(undefined8 *)puVar24;
  puVar24 = (undefined *)0x0;
  puVar8 = auStack_90;
  puVar16 = (undefined *)0x0;
code_r0x03ecbb44:
  puVar3 = PTR_DAT_087a6ec0;
  plVar14 = auVar35._0_8_;
  *(code **)(puVar8 + -0x60) = pcStack_b0;
  *(undefined **)(puVar8 + -0x50) = unaff_x28;
  *(undefined **)(puVar8 + -0x48) = unaff_x27;
  *(undefined **)(puVar8 + -0x40) = unaff_x26;
  *(undefined **)(puVar8 + -0x38) = unaff_x25;
  *(long **)(puVar8 + -0x30) = plVar14;
  *(undefined **)(puVar8 + -0x28) = puVar31;
  *(long *)(puVar8 + -0x20) = auVar35._8_8_;
  *(undefined **)(puVar8 + -0x18) = puVar22;
  *(long *)(puVar8 + -0x10) = lVar18;
  *(ulong *)(puVar8 + -8) = uVar28;
  plVar29 = (long *)0x8d6d000;
  puVar22 = puVar24;
  uVar25 = param_4;
  uVar28 = param_5;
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
    uVar25 = param_4;
    uVar28 = param_5;
  }
  if (*(int *)(*(long *)puVar3 + 0xe4) == 0) {
    func_0x03b38bec();
  }
  if (cRam0000000008d6d55e == '\0') {
    func_0x03b38a70(PTR_DAT_087a6ec0);
    cRam0000000008d6d55e = '\x01';
  }
  lVar18 = *(long *)puVar3;
  if (*(int *)(lVar18 + 0xe4) == 0) {
    func_0x03b38bec();
    lVar18 = *(long *)puVar3;
  }
  if (**(long **)(lVar18 + 0xb8) == 0) {
    uVar23 = *(undefined8 *)PTR_DAT_087a7048;
    uVar15 = func_0x07ffaf68(*(undefined8 *)PTR_DAT_087a7050,uVar19,uVar23,0);
    puVar22 = PTR_DAT_08794310;
    uVar19 = *(undefined8 *)(puVar8 + -0x20);
    uVar25 = *(undefined8 *)(puVar8 + -0x28);
    *(undefined8 *)(puVar8 + -0x20) = *(undefined8 *)(puVar8 + -0x60);
    *(undefined8 *)(puVar8 + -0x18) = *(undefined8 *)(puVar8 + -0x18);
    *(undefined8 *)(puVar8 + -0x10) = *(undefined8 *)(puVar8 + -0x10);
    *(undefined8 *)(puVar8 + -8) = *(undefined8 *)(puVar8 + -8);
    if ((bRam0000000008d6c43c & 1) == 0) {
      func_0x03b38a70(PTR_DAT_08794310,0);
      bRam0000000008d6c43c = 1;
    }
    if (*(int *)(*(long *)puVar22 + 0xe4) == 0) {
      func_0x03b38bec();
    }
    puVar22 = PTR_DAT_08794310;
    uVar21 = 0;
    *(undefined8 *)(puVar8 + -0x20) = *(undefined8 *)(puVar8 + -0x20);
    *(undefined8 *)(puVar8 + -0x18) = *(undefined8 *)(puVar8 + -0x18);
    *(undefined8 *)(puVar8 + -0x10) = *(undefined8 *)(puVar8 + -0x10);
    *(undefined8 *)(puVar8 + -8) = *(undefined8 *)(puVar8 + -8);
    if ((bRam0000000008d816d5 & 1) == 0) {
      func_0x03b38a70(PTR_DAT_08794310,0);
      func_0x03b38a70(PTR_DAT_08799b20);
      bRam0000000008d816d5 = 1;
      uVar21 = extraout_x1;
    }
    if (*(int *)(*(long *)puVar22 + 0xe4) == 0) {
      func_0x03b38bec();
      uVar21 = extraout_x1_00;
    }
    if (cRam0000000008d6bada == '\0') {
      func_0x03b38a70(PTR_DAT_08794310,uVar21);
      cRam0000000008d6bada = '\x01';
    }
    lVar18 = *(long *)puVar22;
    if (*(int *)(lVar18 + 0xe4) == 0) {
      func_0x03b38bec();
      lVar18 = *(long *)puVar22;
    }
    plVar29 = *(long **)(*(long *)(lVar18 + 0xb8) + 8);
    if (plVar29 != (long *)0x0) {
      lVar18 = *plVar29;
      uVar28 = (ulong)*(ushort *)(lVar18 + 0x12e);
      if (uVar28 == 0) goto LAB_07b19e34;
      piVar27 = (int *)(*(long *)(lVar18 + 0xb0) + 8);
      goto LAB_07b19e1c;
    }
    auVar35 = func_0x03b38d18();
    puVar22 = PTR_DAT_08794310;
    *(undefined1 **)(puVar8 + -0x50) = &il2cpp_UnityEngine_Debug__LogError;
    *(undefined8 *)(puVar8 + -0x40) = uVar19;
    *(undefined8 *)(puVar8 + -0x38) = 0x8d6b000;
    *(undefined8 *)(puVar8 + -0x30) = 0;
    *(undefined8 *)(puVar8 + -0x28) = uVar15;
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
    lVar18 = *(long *)puVar22;
    if (*(int *)(lVar18 + 0xe4) == 0) {
      func_0x03b38bec();
      lVar18 = *(long *)puVar22;
    }
    plVar29 = *(long **)(*(long *)(lVar18 + 0xb8) + 8);
    if (plVar29 != (long *)0x0) {
      lVar18 = *plVar29;
      uVar28 = (ulong)*(ushort *)(lVar18 + 0x12e);
      if (uVar28 == 0) goto LAB_07b19f44;
      piVar27 = (int *)(*(long *)(lVar18 + 0xb0) + 8);
      goto LAB_07b19f2c;
    }
    auVar36 = func_0x03b38d18();
    puVar22 = PTR_DAT_08794310;
    *(undefined1 **)(puVar8 + -0x80) = &il2cpp_UnityEngine_Debug__LogErrorFormat;
    *(undefined8 *)(puVar8 + -0x70) = 0x8d6b000;
    *(undefined8 *)(puVar8 + -0x68) = 0;
    *(undefined1 (*) [16])(puVar8 + -0x60) = auVar35;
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
    lVar18 = *(long *)puVar22;
    if (*(int *)(lVar18 + 0xe4) == 0) {
      func_0x03b38bec();
      lVar18 = *(long *)puVar22;
    }
    plVar29 = *(long **)(*(long *)(lVar18 + 0xb8) + 8);
    if (plVar29 != (long *)0x0) {
      lVar18 = *plVar29;
      uVar28 = (ulong)*(ushort *)(lVar18 + 0x12e);
      if (uVar28 == 0) goto LAB_07b1a05c;
      piVar27 = (int *)(*(long *)(lVar18 + 0xb0) + 8);
      goto LAB_07b1a044;
    }
    auVar35 = func_0x03b38d18();
    puVar22 = PTR_DAT_08794310;
    *(undefined1 **)(puVar8 + -0xb0) = &il2cpp_UnityEngine_Debug__LogErrorFormat;
    *(undefined8 *)(puVar8 + -0xa8) = uVar25;
    *(undefined8 *)(puVar8 + -0xa0) = 0x8d6b000;
    *(undefined8 *)(puVar8 + -0x98) = 0;
    *(undefined1 (*) [16])(puVar8 + -0x90) = auVar36;
    uVar19 = uVar23;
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
    lVar18 = *(long *)puVar22;
    if (*(int *)(lVar18 + 0xe4) == 0) {
      func_0x03b38bec();
      lVar18 = *(long *)puVar22;
    }
    plVar29 = *(long **)(*(long *)(lVar18 + 0xb8) + 8);
    if (plVar29 != (long *)0x0) {
      lVar18 = *plVar29;
      uVar28 = (ulong)*(ushort *)(lVar18 + 0x12e);
      if (uVar28 == 0) goto LAB_07b1a178;
      piVar27 = (int *)(*(long *)(lVar18 + 0xb0) + 8);
      goto LAB_07b1a160;
    }
    auVar36 = func_0x03b38d18();
    puVar22 = PTR_DAT_08794310;
    *(undefined1 **)(puVar8 + -0xe0) = &il2cpp_UnityEngine_Debug__LogWarning;
    *(undefined8 *)(puVar8 + -0xd0) = 0;
    *(undefined1 (*) [16])(puVar8 + -200) = auVar35;
    *(undefined8 *)(puVar8 + -0xb8) = uVar23;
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
    lVar18 = *(long *)puVar22;
    if (*(int *)(lVar18 + 0xe4) == 0) {
      func_0x03b38bec();
      lVar18 = *(long *)puVar22;
    }
    plVar29 = *(long **)(*(long *)(lVar18 + 0xb8) + 8);
    if (plVar29 != (long *)0x0) {
      lVar18 = *plVar29;
      uVar28 = (ulong)*(ushort *)(lVar18 + 0x12e);
      if (uVar28 == 0) goto LAB_07b1a290;
      piVar27 = (int *)(*(long *)(lVar18 + 0xb0) + 8);
      goto LAB_07b1a278;
    }
    auVar35 = func_0x03b38d18();
    puVar22 = PTR_DAT_08794310;
    *(undefined1 **)(puVar8 + -0x110) = &il2cpp_UnityEngine_Debug__LogWarningFormat;
    *(undefined8 *)(puVar8 + -0x100) = 0x8d6b000;
    *(undefined8 *)(puVar8 + -0xf8) = 0;
    *(undefined1 (*) [16])(puVar8 + -0xf0) = auVar36;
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
    lVar18 = *(long *)puVar22;
    if (*(int *)(lVar18 + 0xe4) == 0) {
      func_0x03b38bec();
      lVar18 = *(long *)puVar22;
    }
    plVar29 = *(long **)(*(long *)(lVar18 + 0xb8) + 8);
    if (plVar29 != (long *)0x0) {
      lVar18 = *plVar29;
      uVar28 = (ulong)*(ushort *)(lVar18 + 0x12e);
      if (uVar28 == 0) goto LAB_07b1a3a8;
      piVar27 = (int *)(*(long *)(lVar18 + 0xb0) + 8);
      goto LAB_07b1a390;
    }
    auVar36 = func_0x03b38d18();
    puVar22 = PTR_DAT_08794310;
    *(undefined1 **)(puVar8 + -0x140) = &il2cpp_UnityEngine_Debug__LogWarningFormat;
    *(undefined8 *)(puVar8 + -0x138) = 0x8d6b000;
    *(undefined8 *)(puVar8 + -0x130) = 0x8d6b000;
    *(undefined8 *)(puVar8 + -0x128) = 0;
    *(undefined1 (*) [16])(puVar8 + -0x120) = auVar35;
    uVar25 = uVar19;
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
    lVar18 = *(long *)puVar22;
    if (*(int *)(lVar18 + 0xe4) == 0) {
      func_0x03b38bec();
      lVar18 = *(long *)puVar22;
    }
    plVar29 = *(long **)(*(long *)(lVar18 + 0xb8) + 8);
    if (plVar29 != (long *)0x0) {
      lVar18 = *plVar29;
      uVar28 = (ulong)*(ushort *)(lVar18 + 0x12e);
      if (uVar28 == 0) goto LAB_07b1a4c4;
      piVar27 = (int *)(*(long *)(lVar18 + 0xb0) + 8);
      goto LAB_07b1a4ac;
    }
    uVar28 = func_0x03b38d18();
    *(undefined1 **)(puVar8 + -0x160) = &il2cpp_UnityEngine_Debug__Assert;
    *(long *)(puVar8 + -0x150) = auVar36._8_8_;
    *(undefined8 *)(puVar8 + -0x148) = uVar19;
    if ((bRam0000000008d816df & 1) == 0) {
      func_0x03b38a70(PTR_DAT_08794310);
      func_0x03b38a70(PTR_DAT_08799b20);
      func_0x03b38a70(PTR_DAT_0883c4d8);
      bRam0000000008d816df = 1;
    }
    puVar22 = PTR_DAT_08794310;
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
    lVar18 = *(long *)puVar22;
    if (*(int *)(lVar18 + 0xe4) == 0) {
      func_0x03b38bec();
      lVar18 = *(long *)puVar22;
    }
    plVar29 = *(long **)(*(long *)(lVar18 + 0xb8) + 8);
    if (plVar29 != (long *)0x0) {
      lVar18 = *plVar29;
      uVar28 = (ulong)*(ushort *)(lVar18 + 0x12e);
      uVar19 = *(undefined8 *)PTR_DAT_0883c4d8;
      if (uVar28 == 0) goto LAB_07b1a5fc;
      piVar27 = (int *)(*(long *)(lVar18 + 0xb0) + 8);
      goto LAB_07b1a5e4;
    }
    auVar35 = func_0x03b38d18();
    *(undefined1 **)(puVar8 + -0x180) = &il2cpp_UnityEngine_Debug__Assert;
    *(long *)(puVar8 + -0x178) = auVar36._0_8_;
    *(undefined8 *)(puVar8 + -0x170) = 0x8d6b000;
    *(undefined8 *)(puVar8 + -0x168) = 0;
    if ((bRam0000000008d816e0 & 1) == 0) {
      func_0x03b38a70(PTR_DAT_08794310);
      func_0x03b38a70(PTR_DAT_08799b20);
      bRam0000000008d816e0 = 1;
    }
    puVar22 = PTR_DAT_08794310;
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
    lVar18 = *(long *)puVar22;
    if (*(int *)(lVar18 + 0xe4) == 0) {
      func_0x03b38bec();
      lVar18 = *(long *)puVar22;
    }
    plVar29 = *(long **)(*(long *)(lVar18 + 0xb8) + 8);
    if (plVar29 != (long *)0x0) {
      lVar18 = *plVar29;
      uVar28 = (ulong)*(ushort *)(lVar18 + 0x12e);
      if (uVar28 == 0) goto LAB_07b1a718;
      piVar27 = (int *)(*(long *)(lVar18 + 0xb0) + 8);
      goto LAB_07b1a700;
    }
    auVar36 = func_0x03b38d18();
    *(undefined1 **)(puVar8 + -0x1b0) = &il2cpp_UnityEngine_Debug__AssertFormat;
    *(undefined8 *)(puVar8 + -0x1a0) = 0;
    *(undefined8 *)(puVar8 + -0x198) = 0x8d6b000;
    *(undefined8 *)(puVar8 + -400) = 0;
    *(long *)(puVar8 + -0x188) = auVar35._8_8_;
    if ((bRam0000000008d816e1 & 1) == 0) {
      func_0x03b38a70(PTR_DAT_08794310);
      func_0x03b38a70(PTR_DAT_08799b20);
      bRam0000000008d816e1 = 1;
    }
    puVar22 = PTR_DAT_08794310;
    if ((auVar36._0_8_ & 1) != 0) {
      return;
    }
    if (*(int *)(*(long *)PTR_DAT_08794310 + 0xe4) == 0) {
      func_0x03b38bec();
    }
    if (cRam0000000008d6bada == '\0') {
      func_0x03b38a70(PTR_DAT_08794310);
      cRam0000000008d6bada = '\x01';
    }
    lVar18 = *(long *)puVar22;
    if (*(int *)(lVar18 + 0xe4) == 0) {
      func_0x03b38bec();
      lVar18 = *(long *)puVar22;
    }
    plVar29 = *(long **)(*(long *)(lVar18 + 0xb8) + 8);
    if (plVar29 != (long *)0x0) {
      lVar18 = *plVar29;
      uVar28 = (ulong)*(ushort *)(lVar18 + 0x12e);
      if (uVar28 == 0) goto LAB_07b1a840;
      piVar27 = (int *)(*(long *)(lVar18 + 0xb0) + 8);
      goto LAB_07b1a828;
    }
    uVar19 = func_0x03b38d18();
    puVar22 = PTR_DAT_08794310;
    *(undefined1 **)(puVar8 + -0x1d0) = &il2cpp_UnityEngine_Debug__LogAssertion;
    *(undefined8 *)(puVar8 + -0x1c8) = 0;
    *(long *)(puVar8 + -0x1c0) = auVar36._8_8_;
    *(undefined8 *)(puVar8 + -0x1b8) = uVar25;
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
    lVar18 = *(long *)puVar22;
    if (*(int *)(lVar18 + 0xe4) == 0) {
      func_0x03b38bec();
      lVar18 = *(long *)puVar22;
    }
    plVar29 = *(long **)(*(long *)(lVar18 + 0xb8) + 8);
    if (plVar29 != (long *)0x0) {
      lVar18 = *plVar29;
      uVar28 = (ulong)*(ushort *)(lVar18 + 0x12e);
      if (uVar28 == 0) goto LAB_07b1a950;
      piVar27 = (int *)(*(long *)(lVar18 + 0xb0) + 8);
      goto LAB_07b1a938;
    }
    auVar35 = func_0x03b38d18();
    puVar22 = PTR_DAT_08794310;
    *(undefined1 **)(puVar8 + -0x200) = &il2cpp_UnityEngine_Debug__LogAssertionFormat;
    *(undefined8 *)(puVar8 + -0x1f0) = 0x8d6b000;
    *(undefined8 *)(puVar8 + -0x1e8) = 0x8d6b000;
    *(undefined8 *)(puVar8 + -0x1e0) = 0;
    *(undefined8 *)(puVar8 + -0x1d8) = uVar19;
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
    lVar18 = *(long *)puVar22;
    if (*(int *)(lVar18 + 0xe4) == 0) {
      func_0x03b38bec();
      lVar18 = *(long *)puVar22;
    }
    plVar29 = *(long **)(*(long *)(lVar18 + 0xb8) + 8);
    if (plVar29 == (long *)0x0) {
      func_0x03b38d18();
      *(undefined1 **)(puVar8 + -0x210) = &il2cpp_UnityEngine_Debug__get_isDebugBuild;
      *(long *)(puVar8 + -0x208) = auVar35._8_8_;
      if (pcRam0000000008d816e8 == (code *)0x0) {
        pcRam0000000008d816e8 = (code *)func_0x03b38a34(&UNK_0196d288);
      }
                    /* WARNING: Could not recover jumptable at 0x07b1aacc. Too many branches */
                    /* WARNING: Treating indirect jump as call */
      (*pcRam0000000008d816e8)();
      return;
    }
    lVar18 = *plVar29;
    uVar28 = (ulong)*(ushort *)(lVar18 + 0x12e);
    if (uVar28 == 0) goto LAB_07b1aa60;
    piVar27 = (int *)(*(long *)(lVar18 + 0xb0) + 8);
    goto LAB_07b1aa48;
  }
  if (*(int *)(lVar18 + 0xe4) == 0) {
    func_0x03b38bec();
  }
  if (cRam0000000008d6d55e == '\0') {
    func_0x03b38a70(PTR_DAT_087a6ec0);
    cRam0000000008d6d55e = '\x01';
  }
  lVar18 = *(long *)puVar3;
  if (*(int *)(lVar18 + 0xe4) == 0) {
    func_0x03b38bec();
    lVar18 = *(long *)puVar3;
  }
  puVar1 = PTR_DAT_087a14a0;
  if (**(long **)(lVar18 + 0xb8) != 0) {
    plVar30 = *(long **)(**(long **)(lVar18 + 0xb8) + 0x10);
    plVar29 = (long *)0x0;
    if (plVar30 != (long *)0x0) {
      lVar18 = *plVar30;
      uVar26 = (ulong)*(ushort *)(lVar18 + 0x12e);
      if (uVar26 != 0) {
        piVar27 = (int *)(*(long *)(lVar18 + 0xb0) + 8);
        do {
          if (*(long *)(piVar27 + -2) == *(long *)PTR_DAT_087a14a0) {
            puVar13 = (undefined8 *)(lVar18 + (long)(*piVar27 + 4) * 0x10 + 0x138);
            goto LAB_03ecbdc8;
          }
          uVar26 = uVar26 - 1;
          piVar27 = piVar27 + 4;
        } while (uVar26 != 0);
      }
      puVar22 = (undefined *)0x4;
      puVar13 = (undefined8 *)func_0x03b70e70(plVar30);
LAB_03ecbdc8:
      uVar9 = (*(code *)*puVar13)(plVar30,puVar13[1]);
      plVar29 = (long *)(ulong)uVar9;
      if (cRam0000000008d6d55e == '\0') {
        func_0x03b38a70(PTR_DAT_087a6ec0);
        cRam0000000008d6d55e = '\x01';
      }
      lVar18 = *(long *)puVar3;
      if (*(int *)(lVar18 + 0xe4) == 0) {
        func_0x03b38bec();
        lVar18 = *(long *)puVar3;
      }
      unaff_x27 = puVar1;
      if (**(long **)(lVar18 + 0xb8) != 0) {
        plVar30 = *(long **)(**(long **)(lVar18 + 0xb8) + 0x80);
        puVar31 = (undefined *)0x0;
        if (plVar30 != (long *)0x0) {
          lVar18 = *plVar30;
          uVar26 = (ulong)*(ushort *)(lVar18 + 0x12e);
          if (uVar26 != 0) {
            piVar27 = (int *)(*(long *)(lVar18 + 0xb0) + 8);
            do {
              if (*(long *)(piVar27 + -2) == *(long *)PTR_DAT_087a7020) {
                puVar13 = (undefined8 *)(lVar18 + (long)*piVar27 * 0x10 + 0x138);
                goto LAB_03ecbe70;
              }
              uVar26 = uVar26 - 1;
              piVar27 = piVar27 + 4;
            } while (uVar26 != 0);
          }
          puVar13 = (undefined8 *)func_0x03b70e70(plVar30,*(long *)PTR_DAT_087a7020,0);
LAB_03ecbe70:
          puVar22 = (undefined *)puVar13[1];
          uVar10 = (*(code *)*puVar13)(plVar30,uVar19);
          puVar31 = (undefined *)(ulong)uVar10;
          if (cRam0000000008d6d55e == '\0') {
            func_0x03b38a70(PTR_DAT_087a6ec0);
            cRam0000000008d6d55e = '\x01';
          }
          lVar18 = *(long *)puVar3;
          if (*(int *)(lVar18 + 0xe4) == 0) {
            func_0x03b38bec();
            lVar18 = *(long *)puVar3;
          }
          puVar2 = PTR_DAT_087a7000;
          if (**(long **)(lVar18 + 0xb8) != 0) {
            plVar14 = (long *)il2cpp_Analytics__get_EventsWhitelist();
            uVar15 = func_0x03d8829c(uVar19,0);
            puVar22 = *(undefined **)puVar2;
            uVar26 = func_0x04a30fe4(plVar14,uVar15);
            unaff_x28 = puVar2;
            if ((uVar26 & 1) == 0) {
              if (*(int *)(*(long *)puVar3 + 0xe4) == 0) {
                func_0x03b38bec();
              }
              if (cRam0000000008d6d55e == '\0') {
                func_0x03b38a70(PTR_DAT_087a6ec0);
                cRam0000000008d6d55e = '\x01';
              }
              lVar18 = *(long *)puVar3;
              if (*(int *)(lVar18 + 0xe4) == 0) {
                func_0x03b38bec();
                lVar18 = *(long *)puVar3;
              }
              if ((**(long **)(lVar18 + 0xb8) == 0) ||
                 (plVar14 = *(long **)(**(long **)(lVar18 + 0xb8) + 200), plVar14 == (long *)0x0))
              goto LAB_03ecc454;
              lVar18 = *plVar14;
              uVar26 = (ulong)*(ushort *)(lVar18 + 0x12e);
              if (uVar26 != 0) {
                piVar27 = (int *)(*(long *)(lVar18 + 0xb0) + 8);
                do {
                  if (*(long *)(piVar27 + -2) == *(long *)PTR_DAT_087a7010) {
                    puVar13 = (undefined8 *)(lVar18 + (long)(*piVar27 + 2) * 0x10 + 0x138);
                    goto LAB_03ecbfa4;
                  }
                  uVar26 = uVar26 - 1;
                  piVar27 = piVar27 + 4;
                } while (uVar26 != 0);
              }
              puVar22 = (undefined *)0x2;
              puVar13 = (undefined8 *)func_0x03b70e70(plVar14);
LAB_03ecbfa4:
              uVar11 = (*(code *)*puVar13)(plVar14,puVar13[1]);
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
            if (puVar16 == (undefined *)0x0) {
              puVar16 = (undefined *)func_0x03b38d08(*(undefined8 *)PTR_DAT_087949e8);
              func_0x066f6910(puVar16,*(undefined8 *)PTR_DAT_087949e0);
            }
            if (*(int *)(*(long *)puVar3 + 0xe4) == 0) {
              func_0x03b38bec();
            }
            if (cRam0000000008d6d55e == '\0') {
              func_0x03b38a70(PTR_DAT_087a6ec0);
              cRam0000000008d6d55e = '\x01';
            }
            lVar18 = *(long *)puVar3;
            if (*(int *)(lVar18 + 0xe4) == 0) {
              func_0x03b38bec();
              lVar18 = *(long *)puVar3;
            }
            if ((**(long **)(lVar18 + 0xb8) != 0) &&
               (plVar29 = *(long **)(**(long **)(lVar18 + 0xb8) + 0x88), plVar29 != (long *)0x0)) {
              lVar18 = *plVar29;
              uVar26 = (ulong)*(ushort *)(lVar18 + 0x12e);
              if (uVar26 != 0) {
                piVar27 = (int *)(*(long *)(lVar18 + 0xb0) + 8);
                do {
                  if (*(long *)(piVar27 + -2) == *(long *)PTR_DAT_087a7028) {
                    puVar13 = (undefined8 *)(lVar18 + (long)*piVar27 * 0x10 + 0x138);
                    goto LAB_03ecc094;
                  }
                  uVar26 = uVar26 - 1;
                  piVar27 = piVar27 + 4;
                } while (uVar26 != 0);
              }
              puVar22 = (undefined *)0x0;
              puVar13 = (undefined8 *)func_0x03b70e70(plVar29);
LAB_03ecc094:
              uVar15 = (*(code *)*puVar13)(plVar29,puVar13[1]);
              uVar12 = func_0x03d97850(uVar15,0);
              *(undefined4 *)(puVar8 + -0x54) = uVar12;
              puVar17 = (undefined *)
                        func_0x03b38bf4(*(undefined8 *)(PTR_DAT_08794570 + 0x48),puVar8 + -0x54);
              puVar2 = PTR_DAT_08799a00;
              if (puVar16 != (undefined *)0x0) {
                uVar25 = *(undefined8 *)PTR_DAT_08799a00;
                func_0x066f7694(puVar16,*(undefined8 *)PTR_DAT_087a7068);
                puVar22 = puVar17;
                if (cRam0000000008d6d55e == '\0') {
                  func_0x03b38a70(PTR_DAT_087a6ec0);
                  cRam0000000008d6d55e = '\x01';
                  puVar22 = puVar17;
                }
                lVar18 = *(long *)puVar3;
                if (*(int *)(lVar18 + 0xe4) == 0) {
                  func_0x03b38bec();
                  lVar18 = *(long *)puVar3;
                }
                puVar31 = puVar2;
                if ((**(long **)(lVar18 + 0xb8) != 0) &&
                   (plVar29 = *(long **)(**(long **)(lVar18 + 0xb8) + 0x90), plVar29 != (long *)0x0)
                   ) {
                  lVar18 = *plVar29;
                  uVar26 = (ulong)*(ushort *)(lVar18 + 0x12e);
                  if (uVar26 != 0) {
                    piVar27 = (int *)(*(long *)(lVar18 + 0xb0) + 8);
                    do {
                      if (*(long *)(piVar27 + -2) == *(long *)PTR_DAT_087a7018) {
                        puVar13 = (undefined8 *)(lVar18 + (long)(*piVar27 + 2) * 0x10 + 0x138);
                        goto LAB_03ecc188;
                      }
                      uVar26 = uVar26 - 1;
                      piVar27 = piVar27 + 4;
                    } while (uVar26 != 0);
                  }
                  puVar13 = (undefined8 *)func_0x03b70e70(plVar29,*(long *)PTR_DAT_087a7018,2);
LAB_03ecc188:
                  puVar22 = (undefined *)(*(code *)*puVar13)(plVar29,puVar13[1]);
                  uVar25 = *(undefined8 *)puVar2;
                  func_0x066f7694(puVar16,*(undefined8 *)PTR_DAT_087a7060);
                  if (cRam0000000008d6d55e == '\0') {
                    func_0x03b38a70(PTR_DAT_087a6ec0);
                    cRam0000000008d6d55e = '\x01';
                  }
                  lVar18 = *(long *)puVar3;
                  if (*(int *)(lVar18 + 0xe4) == 0) {
                    func_0x03b38bec();
                    lVar18 = *(long *)puVar3;
                  }
                  if (**(long **)(lVar18 + 0xb8) != 0) {
                    plVar30 = *(long **)(**(long **)(lVar18 + 0xb8) + 0x98);
                    plVar29 = (long *)0x0;
                    if (plVar30 != (long *)0x0) {
                      lVar18 = *plVar30;
                      uVar26 = (ulong)*(ushort *)(lVar18 + 0x12e);
                      if (uVar26 != 0) {
                        piVar27 = (int *)(*(long *)(lVar18 + 0xb0) + 8);
                        do {
                          if (*(long *)(piVar27 + -2) == *(long *)PTR_DAT_087a7008) {
                            puVar13 = (undefined8 *)(lVar18 + (long)(*piVar27 + 1) * 0x10 + 0x138);
                            goto LAB_03ecc24c;
                          }
                          uVar26 = uVar26 - 1;
                          piVar27 = piVar27 + 4;
                        } while (uVar26 != 0);
                      }
                      puVar22 = (undefined *)0x1;
                      puVar13 = (undefined8 *)func_0x03b70e70(plVar30);
LAB_03ecc24c:
                      puVar17 = (undefined *)(*(code *)*puVar13)(plVar30,puVar13[1]);
                      uVar26 = func_0x07ffa468(puVar17,0);
                      if ((uVar26 & 1) == 0) {
                        uVar25 = *(undefined8 *)puVar2;
                        func_0x066f7694(puVar16,*(undefined8 *)PTR_DAT_087a7038);
                        puVar22 = puVar17;
                      }
                      plVar29 = (long *)func_0x03b38d08(*(undefined8 *)PTR_DAT_087949e8);
                      func_0x066f6910(plVar29,*(undefined8 *)PTR_DAT_087949e0);
                      puVar2 = PTR_DAT_08794a00;
                      if (plVar29 != (long *)0x0) {
                        func_0x066f76a8(plVar29,*(undefined8 *)PTR_DAT_087a7070,uVar19,
                                        *(undefined8 *)PTR_DAT_08794a00);
                        if (*(int *)(*(long *)puVar3 + 0xe4) == 0) {
                          func_0x03b38bec();
                        }
                        uVar25 = il2cpp_Analytics__CreateAdjustProductEventData(puVar16);
                        puVar22 = (undefined *)func_0x077a2174(uVar25,0);
                        uVar25 = *(undefined8 *)puVar2;
                        func_0x066f76a8(plVar29,*(undefined8 *)PTR_DAT_087a7030);
                        if (cRam0000000008d6d55e == '\0') {
                          func_0x03b38a70(PTR_DAT_087a6ec0);
                          cRam0000000008d6d55e = '\x01';
                        }
                        lVar18 = *(long *)puVar3;
                        if (*(int *)(lVar18 + 0xe4) == 0) {
                          func_0x03b38bec();
                          lVar18 = *(long *)puVar3;
                        }
                        puVar31 = puVar2;
                        if (**(long **)(lVar18 + 0xb8) != 0) {
                          plVar30 = *(long **)(**(long **)(lVar18 + 0xb8) + 0x10);
                          puVar16 = (undefined *)0x0;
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
  auVar35 = func_0x03b38d18();
  unaff_x26 = PTR_DAT_087949e8;
  puVar1 = PTR_DAT_087949e0;
  plVar30 = auVar35._0_8_;
  *(undefined8 *)(puVar8 + -0xc0) = unaff_x29;
  *(code **)(puVar8 + -0xb8) = il2cpp_Analytics__InAppPurchaseContentApplied;
  *(undefined **)(puVar8 + -0xb0) = unaff_x28;
  *(undefined **)(puVar8 + -0xa8) = unaff_x27;
  *(undefined8 *)(puVar8 + -0xa0) = 0x8d6d000;
  *(undefined **)(puVar8 + -0x98) = puVar3;
  *(long **)(puVar8 + -0x90) = plVar14;
  *(undefined **)(puVar8 + -0x88) = puVar31;
  *(long **)(puVar8 + -0x80) = plVar29;
  *(undefined **)(puVar8 + -0x78) = puVar16;
  *(undefined **)(puVar8 + -0x70) = puVar24;
  *(undefined8 *)(puVar8 + -0x68) = uVar19;
  unaff_x25 = (undefined *)0x8d6d000;
  param_4 = uVar25;
  param_5 = uVar28;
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
  puVar31 = (undefined *)func_0x03b38d08(*(undefined8 *)unaff_x26);
  func_0x066f6910(puVar31,*(undefined8 *)puVar1);
  if ((plVar30 == (long *)0x0) ||
     (uVar19 = (**(code **)(*plVar30 + 0x168))(plVar30,*(undefined8 *)(*plVar30 + 0x170)),
     puVar17 = PTR_DAT_087a7078, puVar2 = PTR_DAT_087a6fe8, puVar1 = PTR_DAT_087a6fd8,
     puVar3 = PTR_DAT_087a6f90, puVar24 = PTR_DAT_087a6ec0, puVar16 = PTR_DAT_08794a00,
     puVar31 == (undefined *)0x0)) {
    func_0x03b38d18();
    puVar16 = PTR_DAT_087a6ec0;
    puVar7 = (undefined8 *)(puVar8 + -0xe0);
    *(code **)(puVar8 + -0xe0) = il2cpp_Analytics__InAppPurchaseRestored;
    *(undefined8 *)(puVar8 + -0xd0) = uVar25;
    *(ulong *)(puVar8 + -200) = uVar28 & 0xffffffff;
    if ((bRam0000000008d6d44b & 1) == 0) {
      func_0x03b38a70(PTR_DAT_087a6ec0);
      func_0x03b38a70(PTR_DAT_087a7080);
      bRam0000000008d6d44b = 1;
    }
    puVar24 = PTR_DAT_087a7080;
    if (*(int *)(*(long *)puVar16 + 0xe4) == 0) {
      func_0x03b38bec();
    }
    uVar19 = *(undefined8 *)puVar24;
    lVar18 = *(long *)(puVar8 + -0xd0);
    uVar28 = *(ulong *)(puVar8 + -200);
    puVar16 = (undefined *)0x0;
    puVar24 = (undefined *)0x0;
    puVar8 = puVar8 + -0xc0;
    pcStack_b0 = (code *)*puVar7;
  }
  else {
    func_0x066f76a8(puVar31,*(undefined8 *)PTR_DAT_087a6f88,uVar19,*(undefined8 *)PTR_DAT_08794a00);
    func_0x066f76a8(puVar31,*(undefined8 *)puVar2,auVar35._8_8_,*(undefined8 *)puVar16);
    func_0x066f76a8(puVar31,*(undefined8 *)puVar3,puVar22,*(undefined8 *)puVar16);
    param_4 = *(undefined8 *)puVar16;
    func_0x066f76a8(puVar31,*(undefined8 *)puVar1,uVar25);
    if (*(int *)(*(long *)puVar24 + 0xe4) == 0) {
      func_0x03b38bec();
    }
    uVar19 = *(undefined8 *)puVar17;
    puVar24 = (undefined *)(ulong)((uint)uVar28 & 1);
    lVar18 = *(long *)(puVar8 + -0x70);
    uVar28 = *(ulong *)(puVar8 + -0x68);
    puVar22 = *(undefined **)(puVar8 + -0x78);
    auVar35._8_8_ = *(undefined8 *)(puVar8 + -0x80);
    auVar35._0_8_ = *(undefined8 *)(puVar8 + -0x90);
    puVar13 = (undefined8 *)(puVar8 + -0x88);
    unaff_x26 = *(undefined **)(puVar8 + -0xa0);
    unaff_x25 = *(undefined **)(puVar8 + -0x98);
    unaff_x28 = *(undefined **)(puVar8 + -0xb0);
    unaff_x27 = *(undefined **)(puVar8 + -0xa8);
    unaff_x29 = *(undefined8 *)(puVar8 + -0xc0);
    pcStack_b0 = *(code **)(puVar8 + -0xb8);
    puVar8 = puVar8 + -0x60;
    puVar16 = puVar31;
    puVar31 = (undefined *)*puVar13;
  }
  goto code_r0x03ecbb44;
  while( true ) {
    uVar28 = uVar28 - 1;
    piVar27 = piVar27 + 4;
    if (uVar28 == 0) break;
LAB_07b19e1c:
    if (*(long *)(piVar27 + -2) == *(long *)PTR_DAT_08799b20) {
      puVar13 = (undefined8 *)(lVar18 + (long)(*piVar27 + 7) * 0x10 + 0x138);
      goto LAB_07b19e54;
    }
  }
LAB_07b19e34:
  puVar13 = (undefined8 *)func_0x03b70e70(plVar29,*(long *)PTR_DAT_08799b20,7);
LAB_07b19e54:
                    /* WARNING: Could not recover jumptable at 0x07b19e6c. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)*puVar13)(plVar29,0,uVar15,puVar13[1]);
  return;
  while( true ) {
    uVar28 = uVar28 - 1;
    piVar27 = piVar27 + 4;
    if (uVar28 == 0) break;
LAB_07b19f2c:
    if (*(long *)(piVar27 + -2) == *(long *)PTR_DAT_08799b20) {
      puVar13 = (undefined8 *)(lVar18 + (long)(*piVar27 + 8) * 0x10 + 0x138);
      goto LAB_07b19f64;
    }
  }
LAB_07b19f44:
  puVar13 = (undefined8 *)func_0x03b70e70(plVar29,*(long *)PTR_DAT_08799b20,8);
LAB_07b19f64:
                    /* WARNING: Could not recover jumptable at 0x07b19f84. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)*puVar13)(plVar29,0,auVar35._0_8_,auVar35._8_8_,puVar13[1]);
  return;
  while( true ) {
    uVar28 = uVar28 - 1;
    piVar27 = piVar27 + 4;
    if (uVar28 == 0) break;
LAB_07b1a044:
    if (*(long *)(piVar27 + -2) == *(long *)PTR_DAT_08799b20) {
      puVar13 = (undefined8 *)(lVar18 + (long)(*piVar27 + 0xe) * 0x10 + 0x138);
      goto LAB_07b1a07c;
    }
  }
LAB_07b1a05c:
  puVar13 = (undefined8 *)func_0x03b70e70(plVar29,*(long *)PTR_DAT_08799b20,0xe);
LAB_07b1a07c:
                    /* WARNING: Could not recover jumptable at 0x07b1a09c. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)*puVar13)(plVar29,0,auVar36._0_8_,auVar36._8_8_,puVar13[1]);
  return;
  while( true ) {
    uVar28 = uVar28 - 1;
    piVar27 = piVar27 + 4;
    if (uVar28 == 0) break;
LAB_07b1a160:
    if (*(long *)(piVar27 + -2) == *(long *)PTR_DAT_08799d60) {
      puVar13 = (undefined8 *)(lVar18 + (long)*piVar27 * 0x10 + 0x138);
      goto LAB_07b1a194;
    }
  }
LAB_07b1a178:
  puVar13 = (undefined8 *)func_0x03b70e70(plVar29,*(long *)PTR_DAT_08799d60,0);
LAB_07b1a194:
                    /* WARNING: Could not recover jumptable at 0x07b1a1b8. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)*puVar13)(plVar29,0,auVar35._0_8_,auVar35._8_8_,uVar23,puVar13[1]);
  return;
  while( true ) {
    uVar28 = uVar28 - 1;
    piVar27 = piVar27 + 4;
    if (uVar28 == 0) break;
LAB_07b1a278:
    if (*(long *)(piVar27 + -2) == *(long *)PTR_DAT_08799b20) {
      puVar13 = (undefined8 *)(lVar18 + (long)(*piVar27 + 8) * 0x10 + 0x138);
      goto LAB_07b1a2b0;
    }
  }
LAB_07b1a290:
  puVar13 = (undefined8 *)func_0x03b70e70(plVar29,*(long *)PTR_DAT_08799b20,8);
LAB_07b1a2b0:
                    /* WARNING: Could not recover jumptable at 0x07b1a2d0. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)*puVar13)(plVar29,2,auVar36._0_8_,auVar36._8_8_,puVar13[1]);
  return;
  while( true ) {
    uVar28 = uVar28 - 1;
    piVar27 = piVar27 + 4;
    if (uVar28 == 0) break;
LAB_07b1a390:
    if (*(long *)(piVar27 + -2) == *(long *)PTR_DAT_08799b20) {
      puVar13 = (undefined8 *)(lVar18 + (long)(*piVar27 + 0xe) * 0x10 + 0x138);
      goto LAB_07b1a3c8;
    }
  }
LAB_07b1a3a8:
  puVar13 = (undefined8 *)func_0x03b70e70(plVar29,*(long *)PTR_DAT_08799b20,0xe);
LAB_07b1a3c8:
                    /* WARNING: Could not recover jumptable at 0x07b1a3e8. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)*puVar13)(plVar29,2,auVar35._0_8_,auVar35._8_8_,puVar13[1]);
  return;
  while( true ) {
    uVar28 = uVar28 - 1;
    piVar27 = piVar27 + 4;
    if (uVar28 == 0) break;
LAB_07b1a4ac:
    if (*(long *)(piVar27 + -2) == *(long *)PTR_DAT_08799d60) {
      puVar13 = (undefined8 *)(lVar18 + (long)*piVar27 * 0x10 + 0x138);
      goto LAB_07b1a4e0;
    }
  }
LAB_07b1a4c4:
  puVar13 = (undefined8 *)func_0x03b70e70(plVar29,*(long *)PTR_DAT_08799d60,0);
LAB_07b1a4e0:
                    /* WARNING: Could not recover jumptable at 0x07b1a504. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)*puVar13)(plVar29,2,auVar36._0_8_,auVar36._8_8_,uVar19,puVar13[1]);
  return;
  while( true ) {
    uVar28 = uVar28 - 1;
    piVar27 = piVar27 + 4;
    if (uVar28 == 0) break;
LAB_07b1a5e4:
    if (*(long *)(piVar27 + -2) == *(long *)PTR_DAT_08799b20) {
      puVar13 = (undefined8 *)(lVar18 + (long)(*piVar27 + 7) * 0x10 + 0x138);
      goto LAB_07b1a61c;
    }
  }
LAB_07b1a5fc:
  puVar13 = (undefined8 *)func_0x03b70e70(plVar29,*(long *)PTR_DAT_08799b20,7);
LAB_07b1a61c:
                    /* WARNING: Could not recover jumptable at 0x07b1a634. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)*puVar13)(plVar29,1,uVar19,puVar13[1]);
  return;
  while( true ) {
    uVar28 = uVar28 - 1;
    piVar27 = piVar27 + 4;
    if (uVar28 == 0) break;
LAB_07b1a700:
    if (*(long *)(piVar27 + -2) == *(long *)PTR_DAT_08799b20) {
      puVar13 = (undefined8 *)(lVar18 + (long)(*piVar27 + 7) * 0x10 + 0x138);
      goto LAB_07b1a738;
    }
  }
LAB_07b1a718:
  puVar13 = (undefined8 *)func_0x03b70e70(plVar29,*(long *)PTR_DAT_08799b20,7);
LAB_07b1a738:
                    /* WARNING: Could not recover jumptable at 0x07b1a750. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)*puVar13)(plVar29,1,auVar35._8_8_,puVar13[1]);
  return;
  while( true ) {
    uVar28 = uVar28 - 1;
    piVar27 = piVar27 + 4;
    if (uVar28 == 0) break;
LAB_07b1a828:
    if (*(long *)(piVar27 + -2) == *(long *)PTR_DAT_08799b20) {
      puVar13 = (undefined8 *)(lVar18 + (long)(*piVar27 + 0xe) * 0x10 + 0x138);
      goto LAB_07b1a860;
    }
  }
LAB_07b1a840:
  puVar13 = (undefined8 *)func_0x03b70e70(plVar29,*(long *)PTR_DAT_08799b20,0xe);
LAB_07b1a860:
                    /* WARNING: Could not recover jumptable at 0x07b1a880. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)*puVar13)(plVar29,1,auVar36._8_8_,uVar25,puVar13[1]);
  return;
  while( true ) {
    uVar28 = uVar28 - 1;
    piVar27 = piVar27 + 4;
    if (uVar28 == 0) break;
LAB_07b1a938:
    if (*(long *)(piVar27 + -2) == *(long *)PTR_DAT_08799b20) {
      puVar13 = (undefined8 *)(lVar18 + (long)(*piVar27 + 7) * 0x10 + 0x138);
      goto LAB_07b1a970;
    }
  }
LAB_07b1a950:
  puVar13 = (undefined8 *)func_0x03b70e70(plVar29,*(long *)PTR_DAT_08799b20,7);
LAB_07b1a970:
                    /* WARNING: Could not recover jumptable at 0x07b1a988. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)*puVar13)(plVar29,1,uVar19,puVar13[1]);
  return;
  while( true ) {
    uVar28 = uVar28 - 1;
    piVar27 = piVar27 + 4;
    if (uVar28 == 0) break;
LAB_07b1aa48:
    if (*(long *)(piVar27 + -2) == *(long *)PTR_DAT_08799b20) {
      puVar13 = (undefined8 *)(lVar18 + (long)(*piVar27 + 0xe) * 0x10 + 0x138);
      goto LAB_07b1aa80;
    }
  }
LAB_07b1aa60:
  puVar13 = (undefined8 *)func_0x03b70e70(plVar29,*(long *)PTR_DAT_08799b20,0xe);
LAB_07b1aa80:
                    /* WARNING: Could not recover jumptable at 0x07b1aaa0. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)*puVar13)(plVar29,1,auVar35._0_8_,auVar35._8_8_,puVar13[1]);
  return;
code_r0x03ecc350:
  lVar18 = *plVar30;
  uVar28 = (ulong)*(ushort *)(lVar18 + 0x12e);
  if (uVar28 != 0) {
    piVar27 = (int *)(*(long *)(lVar18 + 0xb0) + 8);
    do {
      if (*(long *)(piVar27 + -2) == *(long *)puVar1) {
        puVar13 = (undefined8 *)(lVar18 + (long)(*piVar27 + 8) * 0x10 + 0x138);
        goto LAB_03ecc3a0;
      }
      uVar28 = uVar28 - 1;
      piVar27 = piVar27 + 4;
    } while (uVar28 != 0);
  }
  puVar13 = (undefined8 *)func_0x03b70e70(plVar30,*(long *)puVar1,8);
LAB_03ecc3a0:
  uVar28 = (*(code *)*puVar13)(plVar30,puVar13[1]);
  if ((uVar28 & 1) != 0) {
    lVar18 = *(long *)puVar3;
    if (*(int *)(lVar18 + 0xe4) == 0) {
      func_0x03b38bec();
      lVar18 = *(long *)puVar3;
    }
    func_0x066f76a8(plVar29,*(undefined8 *)PTR_DAT_087a7058,
                    *(undefined8 *)(*(long *)(lVar18 + 0xb8) + 8),*(undefined8 *)puVar2);
  }
  if ((int)puVar24 == 0) {
    if (*(int *)(*(long *)PTR_DAT_087a6ff8 + 0xe4) == 0) {
      func_0x03b38bec();
    }
    func_0x045176a0(plVar29,0);
  }
  if (*(int *)(*(long *)puVar3 + 0xe4) == 0) {
    func_0x03b38bec();
  }
  il2cpp_Analytics__AdjustDebugEvent(*(undefined8 *)PTR_DAT_087a7040,uVar19,puVar24,plVar29);
  return;
}


