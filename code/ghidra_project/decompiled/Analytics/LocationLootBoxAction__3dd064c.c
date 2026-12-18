// Analytics::LocationLootBoxAction
// ELF VA: 0x3dd064c  (Ghidra address 0x3ed064c, image base 0x100000)
// exported by scripts/ghidra/ExportGameplayDecomp.java (Ghidra headless)

void il2cpp_Analytics__LocationLootBoxAction
               (undefined8 param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4,
               ulong param_5)

{
  undefined *puVar1;
  undefined *puVar2;
  undefined *puVar3;
  undefined *puVar4;
  undefined *puVar5;
  undefined *puVar6;
  undefined8 *puVar7;
  undefined1 *puVar8;
  byte bVar9;
  uint uVar10;
  uint uVar11;
  uint uVar12;
  undefined4 uVar13;
  long lVar14;
  undefined8 *puVar15;
  undefined8 uVar16;
  long *plVar17;
  undefined8 uVar18;
  undefined *puVar19;
  undefined *puVar20;
  undefined8 uVar21;
  undefined8 extraout_x1;
  undefined8 extraout_x1_00;
  undefined8 uVar22;
  undefined *puVar23;
  undefined8 uVar24;
  ulong uVar25;
  ulong uVar26;
  int *piVar27;
  ulong unaff_x19;
  long unaff_x20;
  undefined *unaff_x21;
  long *plVar28;
  long *plVar29;
  undefined8 unaff_x22;
  undefined *puVar30;
  undefined *unaff_x23;
  undefined8 unaff_x24;
  undefined *unaff_x25;
  undefined *unaff_x26;
  undefined *unaff_x27;
  undefined *unaff_x28;
  undefined8 unaff_x29;
  code *unaff_x30;
  float fVar31;
  double dVar32;
  double dVar33;
  undefined1 auVar34 [16];
  undefined1 auVar35 [16];
  code *pcStack_120;
  undefined1 auStack_100 [8];
  byte abStack_f8 [4];
  undefined4 uStack_f4;
  uint uStack_f0;
  undefined4 uStack_ec;
  undefined4 uStack_e8;
  undefined4 uStack_e4;
  byte abStack_64 [4];
  undefined *puStack_60;
  undefined8 uStack_58;
  undefined8 uStack_50;
  undefined8 uStack_48;
  
  puVar20 = PTR_DAT_087949e8;
  puVar23 = PTR_DAT_087949e0;
  auVar34._8_8_ = unaff_x22;
  auVar34._0_8_ = unaff_x24;
  if ((bRam0000000008d6d466 & 1) == 0) {
    func_0x03b38a70(PTR_DAT_087a6ec0);
    func_0x03b38a70(PTR_DAT_08794a00);
    func_0x03b38a70(PTR_DAT_087949e0);
    func_0x03b38a70(PTR_DAT_087949e8);
    func_0x03b38a70(PTR_DAT_087a7298);
    func_0x03b38a70(PTR_DAT_087a72a0);
    bRam0000000008d6d466 = 1;
  }
  puVar20 = (undefined *)func_0x03b38d08(*(undefined8 *)puVar20);
  func_0x066f6910(puVar20,*(undefined8 *)puVar23);
  puVar30 = PTR_DAT_087a7298;
  puVar1 = PTR_DAT_087a6ec0;
  puVar23 = PTR_DAT_08794a00;
  if (puVar20 != (undefined *)0x0) {
    func_0x066f76a8(puVar20,*(undefined8 *)PTR_DAT_087a72a0,param_2,*(undefined8 *)PTR_DAT_08794a00)
    ;
    param_4 = *(undefined8 *)puVar23;
    func_0x066f76a8(puVar20,*(undefined8 *)puVar30,param_3);
    if (*(int *)(*(long *)puVar1 + 0xe4) == 0) {
      func_0x03b38bec();
    }
    puVar23 = (undefined *)0x0;
    puVar8 = (undefined1 *)register0x00000008;
    goto code_r0x03ecbb44;
  }
  bVar9 = func_0x03b38d18();
  puVar1 = PTR_DAT_087949e8;
  puVar23 = PTR_DAT_087949e0;
  puStack_60 = puVar20;
  uStack_58 = param_2;
  uStack_50 = param_3;
  uStack_48 = param_1;
  if ((bRam0000000008d6d467 & 1) == 0) {
    func_0x03b38a70(PTR_DAT_087a6ec0);
    func_0x03b38a70(PTR_DAT_08794a00);
    func_0x03b38a70(PTR_DAT_087949e0);
    func_0x03b38a70(PTR_DAT_087949e8);
    func_0x03b38a70(PTR_DAT_087a72d8);
    func_0x03b38a70(PTR_DAT_087a72e0);
    bRam0000000008d6d467 = 1;
  }
  lVar14 = func_0x03b38d08(*(undefined8 *)puVar1);
  func_0x066f6910(lVar14,*(undefined8 *)puVar23);
  abStack_64[0] = bVar9 & 1;
  uVar24 = func_0x03b38bf4(*(undefined8 *)(PTR_DAT_08794570 + 0x28),abStack_64);
  puVar20 = PTR_DAT_087a72e0;
  puVar23 = PTR_DAT_087a6ec0;
  if (lVar14 != 0) {
    func_0x066f76a8(lVar14,*(undefined8 *)PTR_DAT_087a72d8,uVar24,*(undefined8 *)PTR_DAT_08794a00);
    if (*(int *)(*(long *)puVar23 + 0xe4) == 0) {
      func_0x03b38bec();
    }
    il2cpp_Analytics__AdjustProductEvent(*(undefined8 *)puVar20,lVar14,0);
    return;
  }
  uVar26 = func_0x03b38d18();
  unaff_x19 = uVar26 & 0xffffffff;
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
  fVar31 = (float)func_0x07b95a68(0);
  if (cRam0000000008d6bda8 == '\0') {
    func_0x03b38a70(PTR_DAT_08795070);
    cRam0000000008d6bda8 = '\x01';
  }
  if (*(int *)(*(long *)PTR_DAT_08795070 + 0xe4) == 0) {
    func_0x03b38bec();
  }
  puVar23 = PTR_DAT_087949e8;
  unaff_x21 = PTR_DAT_087949e0;
  dVar33 = (double)(fVar31 * 1000.0);
  dVar32 = (double)func_0x0825ebe0(dVar33,&uStack_e8);
  if (0.0 <= fVar31 * 1000.0) {
    if (dVar32 == 0.5) {
      dVar32 = 1.0;
      goto LAB_03ed09ec;
    }
    dVar33 = (double)(long)(dVar33 + 0.5);
  }
  else if (dVar32 == -0.5) {
    dVar32 = -1.0;
LAB_03ed09ec:
    dVar33 = (double)CONCAT44(uStack_e4,uStack_e8);
    if (((long)dVar33 & 1U) != 0) {
      dVar33 = dVar33 + dVar32;
    }
  }
  else {
    dVar33 = (double)(long)(dVar33 + -0.5);
  }
  unaff_x20 = func_0x03b38d08(*(undefined8 *)puVar23);
  func_0x066f6910(unaff_x20,*(undefined8 *)unaff_x21);
  uStack_e8 = func_0x07b23d20(0);
  unaff_x23 = PTR_DAT_08794570;
  uVar24 = func_0x03b38bf4(*(undefined8 *)(PTR_DAT_08794570 + 0x48),&uStack_e8);
  puVar1 = PTR_DAT_087a7310;
  puVar20 = PTR_DAT_08794a00;
  puVar30 = (undefined *)0x8d6d000;
  if (unaff_x20 != 0) {
    uVar10 = 0x80000000;
    if (dVar33 != INFINITY) {
      uVar10 = (int)dVar33;
    }
    unaff_x26 = (undefined *)(ulong)uVar10;
    func_0x066f76a8(unaff_x20,*(undefined8 *)PTR_DAT_087a72f8,uVar24,*(undefined8 *)PTR_DAT_08794a00
                   );
    uStack_ec = func_0x07b23d48(0);
    uVar24 = func_0x03b38bf4(*(undefined8 *)(unaff_x23 + 0x48),&uStack_ec);
    param_4 = *(undefined8 *)puVar20;
    func_0x066f76a8(unaff_x20,*(undefined8 *)puVar1,uVar24);
    lVar14 = func_0x03b38d08(*(undefined8 *)puVar23);
    func_0x066f6910(lVar14,*(undefined8 *)unaff_x21);
    uStack_f0 = uVar10;
    uVar24 = func_0x03b38bf4(*(undefined8 *)(unaff_x23 + 0x48),&uStack_f0);
    puVar6 = PTR_DAT_087a7308;
    puVar5 = PTR_DAT_087a7300;
    puVar4 = PTR_DAT_087a72f0;
    puVar3 = PTR_DAT_087a72e8;
    puVar19 = PTR_DAT_087a70c0;
    puVar2 = PTR_DAT_087a6ec0;
    unaff_x21 = (undefined *)0x0;
    puVar30 = puVar20;
    unaff_x25 = puVar1;
    if (lVar14 != 0) {
      func_0x066f76a8(lVar14,*(undefined8 *)PTR_DAT_087a2d40,uVar24,*(undefined8 *)puVar20);
      uStack_f4 = func_0x07b97e50(0);
      uVar24 = func_0x03b38bf4(*(undefined8 *)(unaff_x23 + 0x48),&uStack_f4);
      func_0x066f76a8(lVar14,*(undefined8 *)puVar19,uVar24,*(undefined8 *)puVar20);
      func_0x066f76a8(lVar14,*(undefined8 *)puVar5,unaff_x20,*(undefined8 *)puVar20);
      abStack_f8[0] = (byte)uVar26 & 1;
      uVar24 = func_0x03b38bf4(*(undefined8 *)(unaff_x23 + 0x28),abStack_f8);
      func_0x066f76a8(lVar14,*(undefined8 *)puVar3,uVar24,*(undefined8 *)puVar20);
      uVar24 = func_0x07b97ea0(0);
      func_0x066f76a8(lVar14,*(undefined8 *)puVar6,uVar24,*(undefined8 *)puVar20);
      if (*(int *)(*(long *)puVar2 + 0xe4) == 0) {
        func_0x03b38bec();
      }
      il2cpp_Analytics__AdjustProductEvent(*(undefined8 *)puVar4,lVar14,0);
      return;
    }
  }
  auVar34._8_8_ = puVar30;
  auVar34._0_8_ = puVar23;
  func_0x03b38d18();
  puVar23 = PTR_DAT_087a6ec0;
  pcStack_120 = il2cpp_Analytics__NetworkConnectionErrorPopupShown;
  if ((bRam0000000008d6d469 & 1) == 0) {
    func_0x03b38a70(PTR_DAT_087a6ec0);
    func_0x03b38a70(PTR_DAT_087a7318);
    bRam0000000008d6d469 = 1;
  }
  puVar20 = PTR_DAT_087a7318;
  if (*(int *)(*(long *)puVar23 + 0xe4) == 0) {
    func_0x03b38bec();
  }
  param_1 = *(undefined8 *)puVar20;
  puVar20 = (undefined *)0x0;
  puVar23 = (undefined *)0x0;
  puVar8 = auStack_100;
  unaff_x30 = pcStack_120;
code_r0x03ecbb44:
  puVar1 = PTR_DAT_087a6ec0;
  plVar17 = auVar34._0_8_;
  *(code **)(puVar8 + -0x60) = unaff_x30;
  *(undefined **)(puVar8 + -0x50) = unaff_x28;
  *(undefined **)(puVar8 + -0x48) = unaff_x27;
  *(undefined **)(puVar8 + -0x40) = unaff_x26;
  *(undefined **)(puVar8 + -0x38) = unaff_x25;
  *(long **)(puVar8 + -0x30) = plVar17;
  *(undefined **)(puVar8 + -0x28) = unaff_x23;
  *(long *)(puVar8 + -0x20) = auVar34._8_8_;
  *(undefined **)(puVar8 + -0x18) = unaff_x21;
  *(long *)(puVar8 + -0x10) = unaff_x20;
  *(ulong *)(puVar8 + -8) = unaff_x19;
  plVar28 = (long *)0x8d6d000;
  unaff_x21 = puVar23;
  uVar24 = param_4;
  uVar26 = param_5;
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
    uVar24 = param_4;
    uVar26 = param_5;
  }
  if (*(int *)(*(long *)puVar1 + 0xe4) == 0) {
    func_0x03b38bec();
  }
  if (cRam0000000008d6d55e == '\0') {
    func_0x03b38a70(PTR_DAT_087a6ec0);
    cRam0000000008d6d55e = '\x01';
  }
  lVar14 = *(long *)puVar1;
  if (*(int *)(lVar14 + 0xe4) == 0) {
    func_0x03b38bec();
    lVar14 = *(long *)puVar1;
  }
  if (**(long **)(lVar14 + 0xb8) == 0) {
    uVar22 = *(undefined8 *)PTR_DAT_087a7048;
    uVar16 = func_0x07ffaf68(*(undefined8 *)PTR_DAT_087a7050,param_1,uVar22,0);
    puVar23 = PTR_DAT_08794310;
    uVar24 = *(undefined8 *)(puVar8 + -0x20);
    uVar18 = *(undefined8 *)(puVar8 + -0x28);
    *(undefined8 *)(puVar8 + -0x20) = *(undefined8 *)(puVar8 + -0x60);
    *(undefined8 *)(puVar8 + -0x18) = *(undefined8 *)(puVar8 + -0x18);
    *(undefined8 *)(puVar8 + -0x10) = *(undefined8 *)(puVar8 + -0x10);
    *(undefined8 *)(puVar8 + -8) = *(undefined8 *)(puVar8 + -8);
    if ((bRam0000000008d6c43c & 1) == 0) {
      func_0x03b38a70(PTR_DAT_08794310,0);
      bRam0000000008d6c43c = 1;
    }
    if (*(int *)(*(long *)puVar23 + 0xe4) == 0) {
      func_0x03b38bec();
    }
    puVar23 = PTR_DAT_08794310;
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
    if (*(int *)(*(long *)puVar23 + 0xe4) == 0) {
      func_0x03b38bec();
      uVar21 = extraout_x1_00;
    }
    if (cRam0000000008d6bada == '\0') {
      func_0x03b38a70(PTR_DAT_08794310,uVar21);
      cRam0000000008d6bada = '\x01';
    }
    lVar14 = *(long *)puVar23;
    if (*(int *)(lVar14 + 0xe4) == 0) {
      func_0x03b38bec();
      lVar14 = *(long *)puVar23;
    }
    plVar28 = *(long **)(*(long *)(lVar14 + 0xb8) + 8);
    if (plVar28 != (long *)0x0) {
      lVar14 = *plVar28;
      uVar26 = (ulong)*(ushort *)(lVar14 + 0x12e);
      if (uVar26 == 0) goto LAB_07b19e34;
      piVar27 = (int *)(*(long *)(lVar14 + 0xb0) + 8);
      goto LAB_07b19e1c;
    }
    auVar34 = func_0x03b38d18();
    puVar23 = PTR_DAT_08794310;
    *(undefined1 **)(puVar8 + -0x50) = &il2cpp_UnityEngine_Debug__LogError;
    *(undefined8 *)(puVar8 + -0x40) = uVar24;
    *(undefined8 *)(puVar8 + -0x38) = 0x8d6b000;
    *(undefined8 *)(puVar8 + -0x30) = 0;
    *(undefined8 *)(puVar8 + -0x28) = uVar16;
    if ((bRam0000000008d816d6 & 1) == 0) {
      func_0x03b38a70(PTR_DAT_08794310);
      func_0x03b38a70(PTR_DAT_08799b20);
      bRam0000000008d816d6 = 1;
    }
    if (*(int *)(*(long *)puVar23 + 0xe4) == 0) {
      func_0x03b38bec();
    }
    if (cRam0000000008d6bada == '\0') {
      func_0x03b38a70(PTR_DAT_08794310);
      cRam0000000008d6bada = '\x01';
    }
    lVar14 = *(long *)puVar23;
    if (*(int *)(lVar14 + 0xe4) == 0) {
      func_0x03b38bec();
      lVar14 = *(long *)puVar23;
    }
    plVar28 = *(long **)(*(long *)(lVar14 + 0xb8) + 8);
    if (plVar28 != (long *)0x0) {
      lVar14 = *plVar28;
      uVar26 = (ulong)*(ushort *)(lVar14 + 0x12e);
      if (uVar26 == 0) goto LAB_07b19f44;
      piVar27 = (int *)(*(long *)(lVar14 + 0xb0) + 8);
      goto LAB_07b19f2c;
    }
    auVar35 = func_0x03b38d18();
    puVar23 = PTR_DAT_08794310;
    *(undefined1 **)(puVar8 + -0x80) = &il2cpp_UnityEngine_Debug__LogErrorFormat;
    *(undefined8 *)(puVar8 + -0x70) = 0x8d6b000;
    *(undefined8 *)(puVar8 + -0x68) = 0;
    *(undefined1 (*) [16])(puVar8 + -0x60) = auVar34;
    if ((bRam0000000008d816d7 & 1) == 0) {
      func_0x03b38a70(PTR_DAT_08794310);
      func_0x03b38a70(PTR_DAT_08799b20);
      bRam0000000008d816d7 = 1;
    }
    if (*(int *)(*(long *)puVar23 + 0xe4) == 0) {
      func_0x03b38bec();
    }
    if (cRam0000000008d6bada == '\0') {
      func_0x03b38a70(PTR_DAT_08794310);
      cRam0000000008d6bada = '\x01';
    }
    lVar14 = *(long *)puVar23;
    if (*(int *)(lVar14 + 0xe4) == 0) {
      func_0x03b38bec();
      lVar14 = *(long *)puVar23;
    }
    plVar28 = *(long **)(*(long *)(lVar14 + 0xb8) + 8);
    if (plVar28 != (long *)0x0) {
      lVar14 = *plVar28;
      uVar26 = (ulong)*(ushort *)(lVar14 + 0x12e);
      if (uVar26 == 0) goto LAB_07b1a05c;
      piVar27 = (int *)(*(long *)(lVar14 + 0xb0) + 8);
      goto LAB_07b1a044;
    }
    auVar34 = func_0x03b38d18();
    puVar23 = PTR_DAT_08794310;
    *(undefined1 **)(puVar8 + -0xb0) = &il2cpp_UnityEngine_Debug__LogErrorFormat;
    *(undefined8 *)(puVar8 + -0xa8) = uVar18;
    *(undefined8 *)(puVar8 + -0xa0) = 0x8d6b000;
    *(undefined8 *)(puVar8 + -0x98) = 0;
    *(undefined1 (*) [16])(puVar8 + -0x90) = auVar35;
    uVar24 = uVar22;
    if ((bRam0000000008d816d8 & 1) == 0) {
      func_0x03b38a70(PTR_DAT_08794310);
      func_0x03b38a70(PTR_DAT_08799d60);
      bRam0000000008d816d8 = 1;
    }
    if (*(int *)(*(long *)puVar23 + 0xe4) == 0) {
      func_0x03b38bec();
    }
    if (cRam0000000008d6bada == '\0') {
      func_0x03b38a70(PTR_DAT_08794310);
      cRam0000000008d6bada = '\x01';
    }
    lVar14 = *(long *)puVar23;
    if (*(int *)(lVar14 + 0xe4) == 0) {
      func_0x03b38bec();
      lVar14 = *(long *)puVar23;
    }
    plVar28 = *(long **)(*(long *)(lVar14 + 0xb8) + 8);
    if (plVar28 != (long *)0x0) {
      lVar14 = *plVar28;
      uVar26 = (ulong)*(ushort *)(lVar14 + 0x12e);
      if (uVar26 == 0) goto LAB_07b1a178;
      piVar27 = (int *)(*(long *)(lVar14 + 0xb0) + 8);
      goto LAB_07b1a160;
    }
    auVar35 = func_0x03b38d18();
    puVar23 = PTR_DAT_08794310;
    *(undefined1 **)(puVar8 + -0xe0) = &il2cpp_UnityEngine_Debug__LogWarning;
    *(undefined8 *)(puVar8 + -0xd0) = 0;
    *(undefined1 (*) [16])(puVar8 + -200) = auVar34;
    *(undefined8 *)(puVar8 + -0xb8) = uVar22;
    if ((bRam0000000008d816dc & 1) == 0) {
      func_0x03b38a70(PTR_DAT_08794310);
      func_0x03b38a70(PTR_DAT_08799b20);
      bRam0000000008d816dc = 1;
    }
    if (*(int *)(*(long *)puVar23 + 0xe4) == 0) {
      func_0x03b38bec();
    }
    if (cRam0000000008d6bada == '\0') {
      func_0x03b38a70(PTR_DAT_08794310);
      cRam0000000008d6bada = '\x01';
    }
    lVar14 = *(long *)puVar23;
    if (*(int *)(lVar14 + 0xe4) == 0) {
      func_0x03b38bec();
      lVar14 = *(long *)puVar23;
    }
    plVar28 = *(long **)(*(long *)(lVar14 + 0xb8) + 8);
    if (plVar28 != (long *)0x0) {
      lVar14 = *plVar28;
      uVar26 = (ulong)*(ushort *)(lVar14 + 0x12e);
      if (uVar26 == 0) goto LAB_07b1a290;
      piVar27 = (int *)(*(long *)(lVar14 + 0xb0) + 8);
      goto LAB_07b1a278;
    }
    auVar34 = func_0x03b38d18();
    puVar23 = PTR_DAT_08794310;
    *(undefined1 **)(puVar8 + -0x110) = &il2cpp_UnityEngine_Debug__LogWarningFormat;
    *(undefined8 *)(puVar8 + -0x100) = 0x8d6b000;
    *(undefined8 *)(puVar8 + -0xf8) = 0;
    *(undefined1 (*) [16])(puVar8 + -0xf0) = auVar35;
    if ((bRam0000000008d816dd & 1) == 0) {
      func_0x03b38a70(PTR_DAT_08794310);
      func_0x03b38a70(PTR_DAT_08799b20);
      bRam0000000008d816dd = 1;
    }
    if (*(int *)(*(long *)puVar23 + 0xe4) == 0) {
      func_0x03b38bec();
    }
    if (cRam0000000008d6bada == '\0') {
      func_0x03b38a70(PTR_DAT_08794310);
      cRam0000000008d6bada = '\x01';
    }
    lVar14 = *(long *)puVar23;
    if (*(int *)(lVar14 + 0xe4) == 0) {
      func_0x03b38bec();
      lVar14 = *(long *)puVar23;
    }
    plVar28 = *(long **)(*(long *)(lVar14 + 0xb8) + 8);
    if (plVar28 != (long *)0x0) {
      lVar14 = *plVar28;
      uVar26 = (ulong)*(ushort *)(lVar14 + 0x12e);
      if (uVar26 == 0) goto LAB_07b1a3a8;
      piVar27 = (int *)(*(long *)(lVar14 + 0xb0) + 8);
      goto LAB_07b1a390;
    }
    auVar35 = func_0x03b38d18();
    puVar23 = PTR_DAT_08794310;
    *(undefined1 **)(puVar8 + -0x140) = &il2cpp_UnityEngine_Debug__LogWarningFormat;
    *(undefined8 *)(puVar8 + -0x138) = 0x8d6b000;
    *(undefined8 *)(puVar8 + -0x130) = 0x8d6b000;
    *(undefined8 *)(puVar8 + -0x128) = 0;
    *(undefined1 (*) [16])(puVar8 + -0x120) = auVar34;
    uVar18 = uVar24;
    if ((bRam0000000008d816de & 1) == 0) {
      func_0x03b38a70(PTR_DAT_08794310);
      func_0x03b38a70(PTR_DAT_08799d60);
      bRam0000000008d816de = 1;
    }
    if (*(int *)(*(long *)puVar23 + 0xe4) == 0) {
      func_0x03b38bec();
    }
    if (cRam0000000008d6bada == '\0') {
      func_0x03b38a70(PTR_DAT_08794310);
      cRam0000000008d6bada = '\x01';
    }
    lVar14 = *(long *)puVar23;
    if (*(int *)(lVar14 + 0xe4) == 0) {
      func_0x03b38bec();
      lVar14 = *(long *)puVar23;
    }
    plVar28 = *(long **)(*(long *)(lVar14 + 0xb8) + 8);
    if (plVar28 != (long *)0x0) {
      lVar14 = *plVar28;
      uVar26 = (ulong)*(ushort *)(lVar14 + 0x12e);
      if (uVar26 == 0) goto LAB_07b1a4c4;
      piVar27 = (int *)(*(long *)(lVar14 + 0xb0) + 8);
      goto LAB_07b1a4ac;
    }
    uVar26 = func_0x03b38d18();
    *(undefined1 **)(puVar8 + -0x160) = &il2cpp_UnityEngine_Debug__Assert;
    *(long *)(puVar8 + -0x150) = auVar35._8_8_;
    *(undefined8 *)(puVar8 + -0x148) = uVar24;
    if ((bRam0000000008d816df & 1) == 0) {
      func_0x03b38a70(PTR_DAT_08794310);
      func_0x03b38a70(PTR_DAT_08799b20);
      func_0x03b38a70(PTR_DAT_0883c4d8);
      bRam0000000008d816df = 1;
    }
    puVar23 = PTR_DAT_08794310;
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
    lVar14 = *(long *)puVar23;
    if (*(int *)(lVar14 + 0xe4) == 0) {
      func_0x03b38bec();
      lVar14 = *(long *)puVar23;
    }
    plVar28 = *(long **)(*(long *)(lVar14 + 0xb8) + 8);
    if (plVar28 != (long *)0x0) {
      lVar14 = *plVar28;
      uVar26 = (ulong)*(ushort *)(lVar14 + 0x12e);
      uVar24 = *(undefined8 *)PTR_DAT_0883c4d8;
      if (uVar26 == 0) goto LAB_07b1a5fc;
      piVar27 = (int *)(*(long *)(lVar14 + 0xb0) + 8);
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
    puVar23 = PTR_DAT_08794310;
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
    lVar14 = *(long *)puVar23;
    if (*(int *)(lVar14 + 0xe4) == 0) {
      func_0x03b38bec();
      lVar14 = *(long *)puVar23;
    }
    plVar28 = *(long **)(*(long *)(lVar14 + 0xb8) + 8);
    if (plVar28 != (long *)0x0) {
      lVar14 = *plVar28;
      uVar26 = (ulong)*(ushort *)(lVar14 + 0x12e);
      if (uVar26 == 0) goto LAB_07b1a718;
      piVar27 = (int *)(*(long *)(lVar14 + 0xb0) + 8);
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
    puVar23 = PTR_DAT_08794310;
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
    lVar14 = *(long *)puVar23;
    if (*(int *)(lVar14 + 0xe4) == 0) {
      func_0x03b38bec();
      lVar14 = *(long *)puVar23;
    }
    plVar28 = *(long **)(*(long *)(lVar14 + 0xb8) + 8);
    if (plVar28 != (long *)0x0) {
      lVar14 = *plVar28;
      uVar26 = (ulong)*(ushort *)(lVar14 + 0x12e);
      if (uVar26 == 0) goto LAB_07b1a840;
      piVar27 = (int *)(*(long *)(lVar14 + 0xb0) + 8);
      goto LAB_07b1a828;
    }
    uVar24 = func_0x03b38d18();
    puVar23 = PTR_DAT_08794310;
    *(undefined1 **)(puVar8 + -0x1d0) = &il2cpp_UnityEngine_Debug__LogAssertion;
    *(undefined8 *)(puVar8 + -0x1c8) = 0;
    *(long *)(puVar8 + -0x1c0) = auVar35._8_8_;
    *(undefined8 *)(puVar8 + -0x1b8) = uVar18;
    if ((bRam0000000008d816e2 & 1) == 0) {
      func_0x03b38a70(PTR_DAT_08794310);
      func_0x03b38a70(PTR_DAT_08799b20);
      bRam0000000008d816e2 = 1;
    }
    if (*(int *)(*(long *)puVar23 + 0xe4) == 0) {
      func_0x03b38bec();
    }
    if (cRam0000000008d6bada == '\0') {
      func_0x03b38a70(PTR_DAT_08794310);
      cRam0000000008d6bada = '\x01';
    }
    lVar14 = *(long *)puVar23;
    if (*(int *)(lVar14 + 0xe4) == 0) {
      func_0x03b38bec();
      lVar14 = *(long *)puVar23;
    }
    plVar28 = *(long **)(*(long *)(lVar14 + 0xb8) + 8);
    if (plVar28 != (long *)0x0) {
      lVar14 = *plVar28;
      uVar26 = (ulong)*(ushort *)(lVar14 + 0x12e);
      if (uVar26 == 0) goto LAB_07b1a950;
      piVar27 = (int *)(*(long *)(lVar14 + 0xb0) + 8);
      goto LAB_07b1a938;
    }
    auVar34 = func_0x03b38d18();
    puVar23 = PTR_DAT_08794310;
    *(undefined1 **)(puVar8 + -0x200) = &il2cpp_UnityEngine_Debug__LogAssertionFormat;
    *(undefined8 *)(puVar8 + -0x1f0) = 0x8d6b000;
    *(undefined8 *)(puVar8 + -0x1e8) = 0x8d6b000;
    *(undefined8 *)(puVar8 + -0x1e0) = 0;
    *(undefined8 *)(puVar8 + -0x1d8) = uVar24;
    if ((bRam0000000008d816e3 & 1) == 0) {
      func_0x03b38a70(PTR_DAT_08794310);
      func_0x03b38a70(PTR_DAT_08799b20);
      bRam0000000008d816e3 = 1;
    }
    if (*(int *)(*(long *)puVar23 + 0xe4) == 0) {
      func_0x03b38bec();
    }
    if (cRam0000000008d6bada == '\0') {
      func_0x03b38a70(PTR_DAT_08794310);
      cRam0000000008d6bada = '\x01';
    }
    lVar14 = *(long *)puVar23;
    if (*(int *)(lVar14 + 0xe4) == 0) {
      func_0x03b38bec();
      lVar14 = *(long *)puVar23;
    }
    plVar28 = *(long **)(*(long *)(lVar14 + 0xb8) + 8);
    if (plVar28 == (long *)0x0) {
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
    lVar14 = *plVar28;
    uVar26 = (ulong)*(ushort *)(lVar14 + 0x12e);
    if (uVar26 == 0) goto LAB_07b1aa60;
    piVar27 = (int *)(*(long *)(lVar14 + 0xb0) + 8);
    goto LAB_07b1aa48;
  }
  if (*(int *)(lVar14 + 0xe4) == 0) {
    func_0x03b38bec();
  }
  if (cRam0000000008d6d55e == '\0') {
    func_0x03b38a70(PTR_DAT_087a6ec0);
    cRam0000000008d6d55e = '\x01';
  }
  lVar14 = *(long *)puVar1;
  if (*(int *)(lVar14 + 0xe4) == 0) {
    func_0x03b38bec();
    lVar14 = *(long *)puVar1;
  }
  puVar30 = PTR_DAT_087a14a0;
  if (**(long **)(lVar14 + 0xb8) != 0) {
    plVar29 = *(long **)(**(long **)(lVar14 + 0xb8) + 0x10);
    plVar28 = (long *)0x0;
    if (plVar29 != (long *)0x0) {
      lVar14 = *plVar29;
      uVar25 = (ulong)*(ushort *)(lVar14 + 0x12e);
      if (uVar25 != 0) {
        piVar27 = (int *)(*(long *)(lVar14 + 0xb0) + 8);
        do {
          if (*(long *)(piVar27 + -2) == *(long *)PTR_DAT_087a14a0) {
            puVar15 = (undefined8 *)(lVar14 + (long)(*piVar27 + 4) * 0x10 + 0x138);
            goto LAB_03ecbdc8;
          }
          uVar25 = uVar25 - 1;
          piVar27 = piVar27 + 4;
        } while (uVar25 != 0);
      }
      unaff_x21 = (undefined *)0x4;
      puVar15 = (undefined8 *)func_0x03b70e70(plVar29);
LAB_03ecbdc8:
      uVar10 = (*(code *)*puVar15)(plVar29,puVar15[1]);
      plVar28 = (long *)(ulong)uVar10;
      if (cRam0000000008d6d55e == '\0') {
        func_0x03b38a70(PTR_DAT_087a6ec0);
        cRam0000000008d6d55e = '\x01';
      }
      lVar14 = *(long *)puVar1;
      if (*(int *)(lVar14 + 0xe4) == 0) {
        func_0x03b38bec();
        lVar14 = *(long *)puVar1;
      }
      unaff_x27 = puVar30;
      if (**(long **)(lVar14 + 0xb8) != 0) {
        plVar29 = *(long **)(**(long **)(lVar14 + 0xb8) + 0x80);
        unaff_x23 = (undefined *)0x0;
        if (plVar29 != (long *)0x0) {
          lVar14 = *plVar29;
          uVar25 = (ulong)*(ushort *)(lVar14 + 0x12e);
          if (uVar25 != 0) {
            piVar27 = (int *)(*(long *)(lVar14 + 0xb0) + 8);
            do {
              if (*(long *)(piVar27 + -2) == *(long *)PTR_DAT_087a7020) {
                puVar15 = (undefined8 *)(lVar14 + (long)*piVar27 * 0x10 + 0x138);
                goto LAB_03ecbe70;
              }
              uVar25 = uVar25 - 1;
              piVar27 = piVar27 + 4;
            } while (uVar25 != 0);
          }
          puVar15 = (undefined8 *)func_0x03b70e70(plVar29,*(long *)PTR_DAT_087a7020,0);
LAB_03ecbe70:
          unaff_x21 = (undefined *)puVar15[1];
          uVar11 = (*(code *)*puVar15)(plVar29,param_1);
          unaff_x23 = (undefined *)(ulong)uVar11;
          if (cRam0000000008d6d55e == '\0') {
            func_0x03b38a70(PTR_DAT_087a6ec0);
            cRam0000000008d6d55e = '\x01';
          }
          lVar14 = *(long *)puVar1;
          if (*(int *)(lVar14 + 0xe4) == 0) {
            func_0x03b38bec();
            lVar14 = *(long *)puVar1;
          }
          puVar2 = PTR_DAT_087a7000;
          if (**(long **)(lVar14 + 0xb8) != 0) {
            plVar17 = (long *)il2cpp_Analytics__get_EventsWhitelist();
            uVar18 = func_0x03d8829c(param_1,0);
            unaff_x21 = *(undefined **)puVar2;
            uVar25 = func_0x04a30fe4(plVar17,uVar18);
            unaff_x28 = puVar2;
            if ((uVar25 & 1) == 0) {
              if (*(int *)(*(long *)puVar1 + 0xe4) == 0) {
                func_0x03b38bec();
              }
              if (cRam0000000008d6d55e == '\0') {
                func_0x03b38a70(PTR_DAT_087a6ec0);
                cRam0000000008d6d55e = '\x01';
              }
              lVar14 = *(long *)puVar1;
              if (*(int *)(lVar14 + 0xe4) == 0) {
                func_0x03b38bec();
                lVar14 = *(long *)puVar1;
              }
              if ((**(long **)(lVar14 + 0xb8) == 0) ||
                 (plVar17 = *(long **)(**(long **)(lVar14 + 0xb8) + 200), plVar17 == (long *)0x0))
              goto LAB_03ecc454;
              lVar14 = *plVar17;
              uVar25 = (ulong)*(ushort *)(lVar14 + 0x12e);
              if (uVar25 != 0) {
                piVar27 = (int *)(*(long *)(lVar14 + 0xb0) + 8);
                do {
                  if (*(long *)(piVar27 + -2) == *(long *)PTR_DAT_087a7010) {
                    puVar15 = (undefined8 *)(lVar14 + (long)(*piVar27 + 2) * 0x10 + 0x138);
                    goto LAB_03ecbfa4;
                  }
                  uVar25 = uVar25 - 1;
                  piVar27 = piVar27 + 4;
                } while (uVar25 != 0);
              }
              unaff_x21 = (undefined *)0x2;
              puVar15 = (undefined8 *)func_0x03b70e70(plVar17);
LAB_03ecbfa4:
              uVar12 = (*(code *)*puVar15)(plVar17,puVar15[1]);
            }
            else {
              uVar12 = 1;
            }
            if (((uVar10 | uVar11 ^ 0xffffffff) & 1) == 0) {
              return;
            }
            if (((uVar12 | uVar10 ^ 1) & 1) == 0) {
              return;
            }
            if (puVar20 == (undefined *)0x0) {
              puVar20 = (undefined *)func_0x03b38d08(*(undefined8 *)PTR_DAT_087949e8);
              func_0x066f6910(puVar20,*(undefined8 *)PTR_DAT_087949e0);
            }
            if (*(int *)(*(long *)puVar1 + 0xe4) == 0) {
              func_0x03b38bec();
            }
            if (cRam0000000008d6d55e == '\0') {
              func_0x03b38a70(PTR_DAT_087a6ec0);
              cRam0000000008d6d55e = '\x01';
            }
            lVar14 = *(long *)puVar1;
            if (*(int *)(lVar14 + 0xe4) == 0) {
              func_0x03b38bec();
              lVar14 = *(long *)puVar1;
            }
            if ((**(long **)(lVar14 + 0xb8) != 0) &&
               (plVar28 = *(long **)(**(long **)(lVar14 + 0xb8) + 0x88), plVar28 != (long *)0x0)) {
              lVar14 = *plVar28;
              uVar25 = (ulong)*(ushort *)(lVar14 + 0x12e);
              if (uVar25 != 0) {
                piVar27 = (int *)(*(long *)(lVar14 + 0xb0) + 8);
                do {
                  if (*(long *)(piVar27 + -2) == *(long *)PTR_DAT_087a7028) {
                    puVar15 = (undefined8 *)(lVar14 + (long)*piVar27 * 0x10 + 0x138);
                    goto LAB_03ecc094;
                  }
                  uVar25 = uVar25 - 1;
                  piVar27 = piVar27 + 4;
                } while (uVar25 != 0);
              }
              unaff_x21 = (undefined *)0x0;
              puVar15 = (undefined8 *)func_0x03b70e70(plVar28);
LAB_03ecc094:
              uVar18 = (*(code *)*puVar15)(plVar28,puVar15[1]);
              uVar13 = func_0x03d97850(uVar18,0);
              *(undefined4 *)(puVar8 + -0x54) = uVar13;
              puVar19 = (undefined *)
                        func_0x03b38bf4(*(undefined8 *)(PTR_DAT_08794570 + 0x48),puVar8 + -0x54);
              puVar2 = PTR_DAT_08799a00;
              if (puVar20 != (undefined *)0x0) {
                uVar24 = *(undefined8 *)PTR_DAT_08799a00;
                func_0x066f7694(puVar20,*(undefined8 *)PTR_DAT_087a7068);
                unaff_x21 = puVar19;
                if (cRam0000000008d6d55e == '\0') {
                  func_0x03b38a70(PTR_DAT_087a6ec0);
                  cRam0000000008d6d55e = '\x01';
                  unaff_x21 = puVar19;
                }
                lVar14 = *(long *)puVar1;
                if (*(int *)(lVar14 + 0xe4) == 0) {
                  func_0x03b38bec();
                  lVar14 = *(long *)puVar1;
                }
                unaff_x23 = puVar2;
                if ((**(long **)(lVar14 + 0xb8) != 0) &&
                   (plVar28 = *(long **)(**(long **)(lVar14 + 0xb8) + 0x90), plVar28 != (long *)0x0)
                   ) {
                  lVar14 = *plVar28;
                  uVar25 = (ulong)*(ushort *)(lVar14 + 0x12e);
                  if (uVar25 != 0) {
                    piVar27 = (int *)(*(long *)(lVar14 + 0xb0) + 8);
                    do {
                      if (*(long *)(piVar27 + -2) == *(long *)PTR_DAT_087a7018) {
                        puVar15 = (undefined8 *)(lVar14 + (long)(*piVar27 + 2) * 0x10 + 0x138);
                        goto LAB_03ecc188;
                      }
                      uVar25 = uVar25 - 1;
                      piVar27 = piVar27 + 4;
                    } while (uVar25 != 0);
                  }
                  puVar15 = (undefined8 *)func_0x03b70e70(plVar28,*(long *)PTR_DAT_087a7018,2);
LAB_03ecc188:
                  unaff_x21 = (undefined *)(*(code *)*puVar15)(plVar28,puVar15[1]);
                  uVar24 = *(undefined8 *)puVar2;
                  func_0x066f7694(puVar20,*(undefined8 *)PTR_DAT_087a7060);
                  if (cRam0000000008d6d55e == '\0') {
                    func_0x03b38a70(PTR_DAT_087a6ec0);
                    cRam0000000008d6d55e = '\x01';
                  }
                  lVar14 = *(long *)puVar1;
                  if (*(int *)(lVar14 + 0xe4) == 0) {
                    func_0x03b38bec();
                    lVar14 = *(long *)puVar1;
                  }
                  if (**(long **)(lVar14 + 0xb8) != 0) {
                    plVar29 = *(long **)(**(long **)(lVar14 + 0xb8) + 0x98);
                    plVar28 = (long *)0x0;
                    if (plVar29 != (long *)0x0) {
                      lVar14 = *plVar29;
                      uVar25 = (ulong)*(ushort *)(lVar14 + 0x12e);
                      if (uVar25 != 0) {
                        piVar27 = (int *)(*(long *)(lVar14 + 0xb0) + 8);
                        do {
                          if (*(long *)(piVar27 + -2) == *(long *)PTR_DAT_087a7008) {
                            puVar15 = (undefined8 *)(lVar14 + (long)(*piVar27 + 1) * 0x10 + 0x138);
                            goto LAB_03ecc24c;
                          }
                          uVar25 = uVar25 - 1;
                          piVar27 = piVar27 + 4;
                        } while (uVar25 != 0);
                      }
                      unaff_x21 = (undefined *)0x1;
                      puVar15 = (undefined8 *)func_0x03b70e70(plVar29);
LAB_03ecc24c:
                      puVar19 = (undefined *)(*(code *)*puVar15)(plVar29,puVar15[1]);
                      uVar25 = func_0x07ffa468(puVar19,0);
                      if ((uVar25 & 1) == 0) {
                        uVar24 = *(undefined8 *)puVar2;
                        func_0x066f7694(puVar20,*(undefined8 *)PTR_DAT_087a7038);
                        unaff_x21 = puVar19;
                      }
                      plVar28 = (long *)func_0x03b38d08(*(undefined8 *)PTR_DAT_087949e8);
                      func_0x066f6910(plVar28,*(undefined8 *)PTR_DAT_087949e0);
                      puVar2 = PTR_DAT_08794a00;
                      if (plVar28 != (long *)0x0) {
                        func_0x066f76a8(plVar28,*(undefined8 *)PTR_DAT_087a7070,param_1,
                                        *(undefined8 *)PTR_DAT_08794a00);
                        if (*(int *)(*(long *)puVar1 + 0xe4) == 0) {
                          func_0x03b38bec();
                        }
                        uVar24 = il2cpp_Analytics__CreateAdjustProductEventData(puVar20);
                        unaff_x21 = (undefined *)func_0x077a2174(uVar24,0);
                        uVar24 = *(undefined8 *)puVar2;
                        func_0x066f76a8(plVar28,*(undefined8 *)PTR_DAT_087a7030);
                        if (cRam0000000008d6d55e == '\0') {
                          func_0x03b38a70(PTR_DAT_087a6ec0);
                          cRam0000000008d6d55e = '\x01';
                        }
                        lVar14 = *(long *)puVar1;
                        if (*(int *)(lVar14 + 0xe4) == 0) {
                          func_0x03b38bec();
                          lVar14 = *(long *)puVar1;
                        }
                        unaff_x23 = puVar2;
                        if (**(long **)(lVar14 + 0xb8) != 0) {
                          plVar29 = *(long **)(**(long **)(lVar14 + 0xb8) + 0x10);
                          puVar20 = (undefined *)0x0;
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
  auVar34 = func_0x03b38d18();
  unaff_x26 = PTR_DAT_087949e8;
  puVar30 = PTR_DAT_087949e0;
  plVar29 = auVar34._0_8_;
  *(undefined8 *)(puVar8 + -0xc0) = unaff_x29;
  *(code **)(puVar8 + -0xb8) = il2cpp_Analytics__InAppPurchaseContentApplied;
  *(undefined **)(puVar8 + -0xb0) = unaff_x28;
  *(undefined **)(puVar8 + -0xa8) = unaff_x27;
  *(undefined8 *)(puVar8 + -0xa0) = 0x8d6d000;
  *(undefined **)(puVar8 + -0x98) = puVar1;
  *(long **)(puVar8 + -0x90) = plVar17;
  *(undefined **)(puVar8 + -0x88) = unaff_x23;
  *(long **)(puVar8 + -0x80) = plVar28;
  *(undefined **)(puVar8 + -0x78) = puVar20;
  *(undefined **)(puVar8 + -0x70) = puVar23;
  *(undefined8 *)(puVar8 + -0x68) = param_1;
  unaff_x25 = (undefined *)0x8d6d000;
  param_4 = uVar24;
  param_5 = uVar26;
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
  func_0x066f6910(unaff_x23,*(undefined8 *)puVar30);
  if ((plVar29 == (long *)0x0) ||
     (uVar18 = (**(code **)(*plVar29 + 0x168))(plVar29,*(undefined8 *)(*plVar29 + 0x170)),
     puVar19 = PTR_DAT_087a7078, puVar2 = PTR_DAT_087a6fe8, puVar30 = PTR_DAT_087a6fd8,
     puVar1 = PTR_DAT_087a6f90, puVar20 = PTR_DAT_087a6ec0, puVar23 = PTR_DAT_08794a00,
     unaff_x23 == (undefined *)0x0)) {
    func_0x03b38d18();
    puVar23 = PTR_DAT_087a6ec0;
    puVar7 = (undefined8 *)(puVar8 + -0xe0);
    *(code **)(puVar8 + -0xe0) = il2cpp_Analytics__InAppPurchaseRestored;
    *(undefined8 *)(puVar8 + -0xd0) = uVar24;
    *(ulong *)(puVar8 + -200) = uVar26 & 0xffffffff;
    if ((bRam0000000008d6d44b & 1) == 0) {
      func_0x03b38a70(PTR_DAT_087a6ec0);
      func_0x03b38a70(PTR_DAT_087a7080);
      bRam0000000008d6d44b = 1;
    }
    puVar20 = PTR_DAT_087a7080;
    if (*(int *)(*(long *)puVar23 + 0xe4) == 0) {
      func_0x03b38bec();
    }
    param_1 = *(undefined8 *)puVar20;
    unaff_x20 = *(long *)(puVar8 + -0xd0);
    unaff_x19 = *(ulong *)(puVar8 + -200);
    puVar20 = (undefined *)0x0;
    puVar23 = (undefined *)0x0;
    puVar8 = puVar8 + -0xc0;
    unaff_x30 = (code *)*puVar7;
  }
  else {
    func_0x066f76a8(unaff_x23,*(undefined8 *)PTR_DAT_087a6f88,uVar18,*(undefined8 *)PTR_DAT_08794a00
                   );
    func_0x066f76a8(unaff_x23,*(undefined8 *)puVar2,auVar34._8_8_,*(undefined8 *)puVar23);
    func_0x066f76a8(unaff_x23,*(undefined8 *)puVar1,unaff_x21,*(undefined8 *)puVar23);
    param_4 = *(undefined8 *)puVar23;
    func_0x066f76a8(unaff_x23,*(undefined8 *)puVar30,uVar24);
    if (*(int *)(*(long *)puVar20 + 0xe4) == 0) {
      func_0x03b38bec();
    }
    param_1 = *(undefined8 *)puVar19;
    puVar23 = (undefined *)(ulong)((uint)uVar26 & 1);
    unaff_x20 = *(long *)(puVar8 + -0x70);
    unaff_x19 = *(ulong *)(puVar8 + -0x68);
    unaff_x21 = *(undefined **)(puVar8 + -0x78);
    auVar34._8_8_ = *(undefined8 *)(puVar8 + -0x80);
    auVar34._0_8_ = *(undefined8 *)(puVar8 + -0x90);
    puVar15 = (undefined8 *)(puVar8 + -0x88);
    unaff_x26 = *(undefined **)(puVar8 + -0xa0);
    unaff_x25 = *(undefined **)(puVar8 + -0x98);
    unaff_x28 = *(undefined **)(puVar8 + -0xb0);
    unaff_x27 = *(undefined **)(puVar8 + -0xa8);
    unaff_x29 = *(undefined8 *)(puVar8 + -0xc0);
    unaff_x30 = *(code **)(puVar8 + -0xb8);
    puVar8 = puVar8 + -0x60;
    puVar20 = unaff_x23;
    unaff_x23 = (undefined *)*puVar15;
  }
  goto code_r0x03ecbb44;
  while( true ) {
    uVar26 = uVar26 - 1;
    piVar27 = piVar27 + 4;
    if (uVar26 == 0) break;
LAB_07b19e1c:
    if (*(long *)(piVar27 + -2) == *(long *)PTR_DAT_08799b20) {
      puVar15 = (undefined8 *)(lVar14 + (long)(*piVar27 + 7) * 0x10 + 0x138);
      goto LAB_07b19e54;
    }
  }
LAB_07b19e34:
  puVar15 = (undefined8 *)func_0x03b70e70(plVar28,*(long *)PTR_DAT_08799b20,7);
LAB_07b19e54:
                    /* WARNING: Could not recover jumptable at 0x07b19e6c. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)*puVar15)(plVar28,0,uVar16,puVar15[1]);
  return;
  while( true ) {
    uVar26 = uVar26 - 1;
    piVar27 = piVar27 + 4;
    if (uVar26 == 0) break;
LAB_07b19f2c:
    if (*(long *)(piVar27 + -2) == *(long *)PTR_DAT_08799b20) {
      puVar15 = (undefined8 *)(lVar14 + (long)(*piVar27 + 8) * 0x10 + 0x138);
      goto LAB_07b19f64;
    }
  }
LAB_07b19f44:
  puVar15 = (undefined8 *)func_0x03b70e70(plVar28,*(long *)PTR_DAT_08799b20,8);
LAB_07b19f64:
                    /* WARNING: Could not recover jumptable at 0x07b19f84. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)*puVar15)(plVar28,0,auVar34._0_8_,auVar34._8_8_,puVar15[1]);
  return;
  while( true ) {
    uVar26 = uVar26 - 1;
    piVar27 = piVar27 + 4;
    if (uVar26 == 0) break;
LAB_07b1a044:
    if (*(long *)(piVar27 + -2) == *(long *)PTR_DAT_08799b20) {
      puVar15 = (undefined8 *)(lVar14 + (long)(*piVar27 + 0xe) * 0x10 + 0x138);
      goto LAB_07b1a07c;
    }
  }
LAB_07b1a05c:
  puVar15 = (undefined8 *)func_0x03b70e70(plVar28,*(long *)PTR_DAT_08799b20,0xe);
LAB_07b1a07c:
                    /* WARNING: Could not recover jumptable at 0x07b1a09c. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)*puVar15)(plVar28,0,auVar35._0_8_,auVar35._8_8_,puVar15[1]);
  return;
  while( true ) {
    uVar26 = uVar26 - 1;
    piVar27 = piVar27 + 4;
    if (uVar26 == 0) break;
LAB_07b1a160:
    if (*(long *)(piVar27 + -2) == *(long *)PTR_DAT_08799d60) {
      puVar15 = (undefined8 *)(lVar14 + (long)*piVar27 * 0x10 + 0x138);
      goto LAB_07b1a194;
    }
  }
LAB_07b1a178:
  puVar15 = (undefined8 *)func_0x03b70e70(plVar28,*(long *)PTR_DAT_08799d60,0);
LAB_07b1a194:
                    /* WARNING: Could not recover jumptable at 0x07b1a1b8. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)*puVar15)(plVar28,0,auVar34._0_8_,auVar34._8_8_,uVar22,puVar15[1]);
  return;
  while( true ) {
    uVar26 = uVar26 - 1;
    piVar27 = piVar27 + 4;
    if (uVar26 == 0) break;
LAB_07b1a278:
    if (*(long *)(piVar27 + -2) == *(long *)PTR_DAT_08799b20) {
      puVar15 = (undefined8 *)(lVar14 + (long)(*piVar27 + 8) * 0x10 + 0x138);
      goto LAB_07b1a2b0;
    }
  }
LAB_07b1a290:
  puVar15 = (undefined8 *)func_0x03b70e70(plVar28,*(long *)PTR_DAT_08799b20,8);
LAB_07b1a2b0:
                    /* WARNING: Could not recover jumptable at 0x07b1a2d0. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)*puVar15)(plVar28,2,auVar35._0_8_,auVar35._8_8_,puVar15[1]);
  return;
  while( true ) {
    uVar26 = uVar26 - 1;
    piVar27 = piVar27 + 4;
    if (uVar26 == 0) break;
LAB_07b1a390:
    if (*(long *)(piVar27 + -2) == *(long *)PTR_DAT_08799b20) {
      puVar15 = (undefined8 *)(lVar14 + (long)(*piVar27 + 0xe) * 0x10 + 0x138);
      goto LAB_07b1a3c8;
    }
  }
LAB_07b1a3a8:
  puVar15 = (undefined8 *)func_0x03b70e70(plVar28,*(long *)PTR_DAT_08799b20,0xe);
LAB_07b1a3c8:
                    /* WARNING: Could not recover jumptable at 0x07b1a3e8. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)*puVar15)(plVar28,2,auVar34._0_8_,auVar34._8_8_,puVar15[1]);
  return;
  while( true ) {
    uVar26 = uVar26 - 1;
    piVar27 = piVar27 + 4;
    if (uVar26 == 0) break;
LAB_07b1a4ac:
    if (*(long *)(piVar27 + -2) == *(long *)PTR_DAT_08799d60) {
      puVar15 = (undefined8 *)(lVar14 + (long)*piVar27 * 0x10 + 0x138);
      goto LAB_07b1a4e0;
    }
  }
LAB_07b1a4c4:
  puVar15 = (undefined8 *)func_0x03b70e70(plVar28,*(long *)PTR_DAT_08799d60,0);
LAB_07b1a4e0:
                    /* WARNING: Could not recover jumptable at 0x07b1a504. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)*puVar15)(plVar28,2,auVar35._0_8_,auVar35._8_8_,uVar24,puVar15[1]);
  return;
  while( true ) {
    uVar26 = uVar26 - 1;
    piVar27 = piVar27 + 4;
    if (uVar26 == 0) break;
LAB_07b1a5e4:
    if (*(long *)(piVar27 + -2) == *(long *)PTR_DAT_08799b20) {
      puVar15 = (undefined8 *)(lVar14 + (long)(*piVar27 + 7) * 0x10 + 0x138);
      goto LAB_07b1a61c;
    }
  }
LAB_07b1a5fc:
  puVar15 = (undefined8 *)func_0x03b70e70(plVar28,*(long *)PTR_DAT_08799b20,7);
LAB_07b1a61c:
                    /* WARNING: Could not recover jumptable at 0x07b1a634. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)*puVar15)(plVar28,1,uVar24,puVar15[1]);
  return;
  while( true ) {
    uVar26 = uVar26 - 1;
    piVar27 = piVar27 + 4;
    if (uVar26 == 0) break;
LAB_07b1a700:
    if (*(long *)(piVar27 + -2) == *(long *)PTR_DAT_08799b20) {
      puVar15 = (undefined8 *)(lVar14 + (long)(*piVar27 + 7) * 0x10 + 0x138);
      goto LAB_07b1a738;
    }
  }
LAB_07b1a718:
  puVar15 = (undefined8 *)func_0x03b70e70(plVar28,*(long *)PTR_DAT_08799b20,7);
LAB_07b1a738:
                    /* WARNING: Could not recover jumptable at 0x07b1a750. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)*puVar15)(plVar28,1,auVar34._8_8_,puVar15[1]);
  return;
  while( true ) {
    uVar26 = uVar26 - 1;
    piVar27 = piVar27 + 4;
    if (uVar26 == 0) break;
LAB_07b1a828:
    if (*(long *)(piVar27 + -2) == *(long *)PTR_DAT_08799b20) {
      puVar15 = (undefined8 *)(lVar14 + (long)(*piVar27 + 0xe) * 0x10 + 0x138);
      goto LAB_07b1a860;
    }
  }
LAB_07b1a840:
  puVar15 = (undefined8 *)func_0x03b70e70(plVar28,*(long *)PTR_DAT_08799b20,0xe);
LAB_07b1a860:
                    /* WARNING: Could not recover jumptable at 0x07b1a880. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)*puVar15)(plVar28,1,auVar35._8_8_,uVar18,puVar15[1]);
  return;
  while( true ) {
    uVar26 = uVar26 - 1;
    piVar27 = piVar27 + 4;
    if (uVar26 == 0) break;
LAB_07b1a938:
    if (*(long *)(piVar27 + -2) == *(long *)PTR_DAT_08799b20) {
      puVar15 = (undefined8 *)(lVar14 + (long)(*piVar27 + 7) * 0x10 + 0x138);
      goto LAB_07b1a970;
    }
  }
LAB_07b1a950:
  puVar15 = (undefined8 *)func_0x03b70e70(plVar28,*(long *)PTR_DAT_08799b20,7);
LAB_07b1a970:
                    /* WARNING: Could not recover jumptable at 0x07b1a988. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)*puVar15)(plVar28,1,uVar24,puVar15[1]);
  return;
  while( true ) {
    uVar26 = uVar26 - 1;
    piVar27 = piVar27 + 4;
    if (uVar26 == 0) break;
LAB_07b1aa48:
    if (*(long *)(piVar27 + -2) == *(long *)PTR_DAT_08799b20) {
      puVar15 = (undefined8 *)(lVar14 + (long)(*piVar27 + 0xe) * 0x10 + 0x138);
      goto LAB_07b1aa80;
    }
  }
LAB_07b1aa60:
  puVar15 = (undefined8 *)func_0x03b70e70(plVar28,*(long *)PTR_DAT_08799b20,0xe);
LAB_07b1aa80:
                    /* WARNING: Could not recover jumptable at 0x07b1aaa0. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)*puVar15)(plVar28,1,auVar34._0_8_,auVar34._8_8_,puVar15[1]);
  return;
code_r0x03ecc350:
  lVar14 = *plVar29;
  uVar26 = (ulong)*(ushort *)(lVar14 + 0x12e);
  if (uVar26 != 0) {
    piVar27 = (int *)(*(long *)(lVar14 + 0xb0) + 8);
    do {
      if (*(long *)(piVar27 + -2) == *(long *)puVar30) {
        puVar15 = (undefined8 *)(lVar14 + (long)(*piVar27 + 8) * 0x10 + 0x138);
        goto LAB_03ecc3a0;
      }
      uVar26 = uVar26 - 1;
      piVar27 = piVar27 + 4;
    } while (uVar26 != 0);
  }
  puVar15 = (undefined8 *)func_0x03b70e70(plVar29,*(long *)puVar30,8);
LAB_03ecc3a0:
  uVar26 = (*(code *)*puVar15)(plVar29,puVar15[1]);
  if ((uVar26 & 1) != 0) {
    lVar14 = *(long *)puVar1;
    if (*(int *)(lVar14 + 0xe4) == 0) {
      func_0x03b38bec();
      lVar14 = *(long *)puVar1;
    }
    func_0x066f76a8(plVar28,*(undefined8 *)PTR_DAT_087a7058,
                    *(undefined8 *)(*(long *)(lVar14 + 0xb8) + 8),*(undefined8 *)puVar2);
  }
  if ((int)puVar23 == 0) {
    if (*(int *)(*(long *)PTR_DAT_087a6ff8 + 0xe4) == 0) {
      func_0x03b38bec();
    }
    func_0x045176a0(plVar28,0);
  }
  if (*(int *)(*(long *)puVar1 + 0xe4) == 0) {
    func_0x03b38bec();
  }
  il2cpp_Analytics__AdjustDebugEvent(*(undefined8 *)PTR_DAT_087a7040,param_1,puVar23,plVar28);
  return;
}


