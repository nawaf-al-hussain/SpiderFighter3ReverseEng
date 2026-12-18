// Analytics::LocationGraffitiClosed
// ELF VA: 0x3dd0430  (Ghidra address 0x3ed0430, image base 0x100000)
// exported by scripts/ghidra/ExportGameplayDecomp.java (Ghidra headless)

void il2cpp_Analytics__LocationGraffitiClosed
               (undefined4 param_1,uint param_2,undefined8 param_3,ulong param_4,ulong param_5,
               ulong param_6)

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
  undefined8 *puVar14;
  undefined8 uVar15;
  long *plVar16;
  undefined8 uVar17;
  undefined *puVar18;
  long lVar19;
  undefined8 uVar20;
  undefined *puVar21;
  ulong uVar22;
  long lVar23;
  undefined8 uVar24;
  undefined8 extraout_x1;
  undefined8 extraout_x1_00;
  undefined *puVar25;
  undefined8 uVar26;
  undefined *puVar27;
  ulong uVar28;
  ulong uVar29;
  int *piVar30;
  long *plVar31;
  long *plVar32;
  undefined *puVar33;
  undefined *puVar34;
  undefined *puVar35;
  undefined *unaff_x26;
  undefined *unaff_x27;
  undefined *unaff_x28;
  undefined8 unaff_x29;
  float fVar36;
  double dVar37;
  double dVar38;
  undefined1 auVar39 [16];
  undefined1 auVar40 [16];
  code *pcStack_1a0;
  undefined1 auStack_180 [8];
  byte abStack_178 [4];
  undefined4 uStack_174;
  uint uStack_170;
  undefined4 uStack_16c;
  undefined4 uStack_168;
  undefined4 uStack_164;
  byte abStack_e4 [4];
  undefined *puStack_e0;
  undefined8 uStack_d8;
  ulong uStack_d0;
  undefined8 uStack_c8;
  code *pcStack_c0;
  undefined *puStack_b8;
  undefined *puStack_b0;
  undefined *puStack_a8;
  undefined8 uStack_a0;
  undefined *puStack_98;
  long lStack_90;
  ulong uStack_88;
  undefined1 auStack_80 [8];
  undefined4 uStack_78;
  undefined4 uStack_74;
  undefined4 uStack_68;
  uint uStack_64;
  
  puVar35 = PTR_DAT_087949e8;
  puVar21 = PTR_DAT_087949e0;
  uVar28 = param_4;
  uVar29 = param_5;
  if ((bRam0000000008d6d465 & 1) == 0) {
    func_0x03b38a70(PTR_DAT_087a6ec0);
    func_0x03b38a70(PTR_DAT_08794a00);
    func_0x03b38a70(PTR_DAT_087949e0);
    func_0x03b38a70(PTR_DAT_087949e8);
    func_0x03b38a70(PTR_DAT_087a72c8);
    func_0x03b38a70(PTR_DAT_087a72b0);
    func_0x03b38a70(PTR_DAT_087a72d0);
    func_0x03b38a70(PTR_DAT_087a72b8);
    func_0x03b38a70(PTR_DAT_087a7298);
    func_0x03b38a70(PTR_DAT_087a72a0);
    bRam0000000008d6d465 = 1;
  }
  lVar19 = func_0x03b38d08(*(undefined8 *)puVar35);
  func_0x066f6910(lVar19,*(undefined8 *)puVar21);
  puVar21 = PTR_DAT_08794570;
  uStack_64 = param_2;
  uVar20 = func_0x03b38bf4(*(undefined8 *)(PTR_DAT_08794570 + 0x48),&uStack_64);
  puVar18 = PTR_DAT_087a72c8;
  puVar33 = PTR_DAT_087a72b8;
  puVar1 = PTR_DAT_087a72b0;
  puVar27 = PTR_DAT_087a7298;
  puVar34 = PTR_DAT_087a6ec0;
  puVar25 = PTR_DAT_08794a00;
  if (lVar19 != 0) {
    func_0x066f76a8(lVar19,*(undefined8 *)PTR_DAT_087a72a0,uVar20,*(undefined8 *)PTR_DAT_08794a00);
    func_0x066f76a8(lVar19,*(undefined8 *)puVar27,param_3,*(undefined8 *)puVar25);
    uStack_68 = (undefined4)param_5;
    uVar20 = func_0x03b38bf4(*(undefined8 *)(puVar21 + 0x48),&uStack_68);
    func_0x066f76a8(lVar19,*(undefined8 *)puVar33,uVar20,*(undefined8 *)puVar25);
    uStack_74 = (undefined4)param_4;
    uVar20 = func_0x03b38bf4(*(undefined8 *)(puVar21 + 0x48),&uStack_74);
    func_0x066f76a8(lVar19,*(undefined8 *)puVar1,uVar20,*(undefined8 *)puVar25);
    uStack_78 = param_1;
    uVar20 = func_0x03b38bf4(*(undefined8 *)(puVar21 + 0x78),&uStack_78);
    func_0x066f76a8(lVar19,*(undefined8 *)puVar18,uVar20,*(undefined8 *)puVar25);
    if (*(int *)(*(long *)puVar34 + 0xe4) == 0) {
      func_0x03b38bec();
    }
    il2cpp_Analytics__AdjustProductEvent(*(undefined8 *)PTR_DAT_087a72d0,lVar19,0);
    return;
  }
  auVar40 = func_0x03b38d18();
  puVar34 = PTR_DAT_087949e8;
  puVar25 = PTR_DAT_087949e0;
  uVar20 = auVar40._0_8_;
  pcStack_c0 = il2cpp_Analytics__LocationLootBoxAction;
  puStack_b8 = puVar35;
  puStack_b0 = puVar21;
  puStack_a8 = (undefined *)(ulong)param_2;
  uStack_a0 = param_3;
  puStack_98 = (undefined *)(param_5 & 0xffffffff);
  lStack_90 = lVar19;
  uStack_88 = param_4 & 0xffffffff;
  if ((bRam0000000008d6d466 & 1) == 0) {
    func_0x03b38a70(PTR_DAT_087a6ec0);
    func_0x03b38a70(PTR_DAT_08794a00);
    func_0x03b38a70(PTR_DAT_087949e0);
    func_0x03b38a70(PTR_DAT_087949e8);
    func_0x03b38a70(PTR_DAT_087a7298);
    func_0x03b38a70(PTR_DAT_087a72a0);
    bRam0000000008d6d466 = 1;
  }
  puVar21 = (undefined *)func_0x03b38d08(*(undefined8 *)puVar34);
  func_0x066f6910(puVar21,*(undefined8 *)puVar25);
  puVar27 = PTR_DAT_087a7298;
  puVar34 = PTR_DAT_087a6ec0;
  puVar25 = PTR_DAT_08794a00;
  if (puVar21 != (undefined *)0x0) {
    func_0x066f76a8(puVar21,*(undefined8 *)PTR_DAT_087a72a0,auVar40._8_8_,
                    *(undefined8 *)PTR_DAT_08794a00);
    uVar29 = *(ulong *)puVar25;
    func_0x066f76a8(puVar21,*(undefined8 *)puVar27,uVar28);
    if (*(int *)(*(long *)puVar34 + 0xe4) == 0) {
      func_0x03b38bec();
    }
    auVar39._8_8_ = uStack_a0;
    auVar39._0_8_ = puStack_b0;
    puVar27 = (undefined *)0x0;
    puVar8 = auStack_80;
    uVar28 = uStack_88;
    lVar19 = lStack_90;
    puVar25 = puStack_98;
    puVar34 = puStack_a8;
    puVar35 = puStack_b8;
    pcStack_1a0 = pcStack_c0;
    goto code_r0x03ecbb44;
  }
  bVar9 = func_0x03b38d18();
  puVar34 = PTR_DAT_087949e8;
  puVar25 = PTR_DAT_087949e0;
  puStack_e0 = puVar21;
  uStack_d0 = uVar28;
  if ((bRam0000000008d6d467 & 1) == 0) {
    uStack_d8 = auVar40._8_8_;
    uStack_c8 = uVar20;
    func_0x03b38a70(PTR_DAT_087a6ec0);
    func_0x03b38a70(PTR_DAT_08794a00);
    func_0x03b38a70(PTR_DAT_087949e0);
    func_0x03b38a70(PTR_DAT_087949e8);
    func_0x03b38a70(PTR_DAT_087a72d8);
    func_0x03b38a70(PTR_DAT_087a72e0);
    auVar40._8_8_ = uStack_d8;
    auVar40._0_8_ = uStack_c8;
    bRam0000000008d6d467 = 1;
  }
  uStack_d8 = auVar40._8_8_;
  uStack_c8 = auVar40._0_8_;
  lVar19 = func_0x03b38d08(*(undefined8 *)puVar34);
  func_0x066f6910(lVar19,*(undefined8 *)puVar25);
  abStack_e4[0] = bVar9 & 1;
  uVar20 = func_0x03b38bf4(*(undefined8 *)(PTR_DAT_08794570 + 0x28),abStack_e4);
  puVar25 = PTR_DAT_087a72e0;
  puVar21 = PTR_DAT_087a6ec0;
  if (lVar19 != 0) {
    func_0x066f76a8(lVar19,*(undefined8 *)PTR_DAT_087a72d8,uVar20,*(undefined8 *)PTR_DAT_08794a00);
    if (*(int *)(*(long *)puVar21 + 0xe4) == 0) {
      func_0x03b38bec();
    }
    il2cpp_Analytics__AdjustProductEvent(*(undefined8 *)puVar25,lVar19,0);
    return;
  }
  uVar22 = func_0x03b38d18();
  uVar28 = uVar22 & 0xffffffff;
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
  fVar36 = (float)func_0x07b95a68(0);
  if (cRam0000000008d6bda8 == '\0') {
    func_0x03b38a70(PTR_DAT_08795070);
    cRam0000000008d6bda8 = '\x01';
  }
  if (*(int *)(*(long *)PTR_DAT_08795070 + 0xe4) == 0) {
    func_0x03b38bec();
  }
  puVar21 = PTR_DAT_087949e8;
  puVar25 = PTR_DAT_087949e0;
  dVar38 = (double)(fVar36 * 1000.0);
  dVar37 = (double)func_0x0825ebe0(dVar38,&uStack_168);
  if (0.0 <= fVar36 * 1000.0) {
    if (dVar37 == 0.5) {
      dVar37 = 1.0;
      goto LAB_03ed09ec;
    }
    dVar38 = (double)(long)(dVar38 + 0.5);
  }
  else if (dVar37 == -0.5) {
    dVar37 = -1.0;
LAB_03ed09ec:
    dVar38 = (double)CONCAT44(uStack_164,uStack_168);
    if (((long)dVar38 & 1U) != 0) {
      dVar38 = dVar38 + dVar37;
    }
  }
  else {
    dVar38 = (double)(long)(dVar38 + -0.5);
  }
  lVar19 = func_0x03b38d08(*(undefined8 *)puVar21);
  func_0x066f6910(lVar19,*(undefined8 *)puVar25);
  uStack_168 = func_0x07b23d20(0);
  puVar34 = PTR_DAT_08794570;
  uVar20 = func_0x03b38bf4(*(undefined8 *)(PTR_DAT_08794570 + 0x48),&uStack_168);
  puVar1 = PTR_DAT_087a7310;
  puVar27 = PTR_DAT_08794a00;
  puVar33 = (undefined *)0x8d6d000;
  if (lVar19 != 0) {
    uVar10 = 0x80000000;
    if (dVar38 != INFINITY) {
      uVar10 = (int)dVar38;
    }
    unaff_x26 = (undefined *)(ulong)uVar10;
    func_0x066f76a8(lVar19,*(undefined8 *)PTR_DAT_087a72f8,uVar20,*(undefined8 *)PTR_DAT_08794a00);
    uStack_16c = func_0x07b23d48(0);
    uVar20 = func_0x03b38bf4(*(undefined8 *)(puVar34 + 0x48),&uStack_16c);
    uVar29 = *(ulong *)puVar27;
    func_0x066f76a8(lVar19,*(undefined8 *)puVar1,uVar20);
    lVar23 = func_0x03b38d08(*(undefined8 *)puVar21);
    func_0x066f6910(lVar23,*(undefined8 *)puVar25);
    uStack_170 = uVar10;
    uVar20 = func_0x03b38bf4(*(undefined8 *)(puVar34 + 0x48),&uStack_170);
    puVar6 = PTR_DAT_087a7308;
    puVar5 = PTR_DAT_087a7300;
    puVar4 = PTR_DAT_087a72f0;
    puVar3 = PTR_DAT_087a72e8;
    puVar2 = PTR_DAT_087a70c0;
    puVar18 = PTR_DAT_087a6ec0;
    puVar25 = (undefined *)0x0;
    puVar33 = puVar27;
    puVar35 = puVar1;
    if (lVar23 != 0) {
      func_0x066f76a8(lVar23,*(undefined8 *)PTR_DAT_087a2d40,uVar20,*(undefined8 *)puVar27);
      uStack_174 = func_0x07b97e50(0);
      uVar20 = func_0x03b38bf4(*(undefined8 *)(puVar34 + 0x48),&uStack_174);
      func_0x066f76a8(lVar23,*(undefined8 *)puVar2,uVar20,*(undefined8 *)puVar27);
      func_0x066f76a8(lVar23,*(undefined8 *)puVar5,lVar19,*(undefined8 *)puVar27);
      abStack_178[0] = (byte)uVar22 & 1;
      uVar20 = func_0x03b38bf4(*(undefined8 *)(puVar34 + 0x28),abStack_178);
      func_0x066f76a8(lVar23,*(undefined8 *)puVar3,uVar20,*(undefined8 *)puVar27);
      uVar20 = func_0x07b97ea0(0);
      func_0x066f76a8(lVar23,*(undefined8 *)puVar6,uVar20,*(undefined8 *)puVar27);
      if (*(int *)(*(long *)puVar18 + 0xe4) == 0) {
        func_0x03b38bec();
      }
      il2cpp_Analytics__AdjustProductEvent(*(undefined8 *)puVar4,lVar23,0);
      return;
    }
  }
  auVar39._8_8_ = puVar33;
  auVar39._0_8_ = puVar21;
  func_0x03b38d18();
  puVar21 = PTR_DAT_087a6ec0;
  pcStack_1a0 = il2cpp_Analytics__NetworkConnectionErrorPopupShown;
  if ((bRam0000000008d6d469 & 1) == 0) {
    func_0x03b38a70(PTR_DAT_087a6ec0);
    func_0x03b38a70(PTR_DAT_087a7318);
    bRam0000000008d6d469 = 1;
  }
  puVar27 = PTR_DAT_087a7318;
  if (*(int *)(*(long *)puVar21 + 0xe4) == 0) {
    func_0x03b38bec();
  }
  uVar20 = *(undefined8 *)puVar27;
  puVar21 = (undefined *)0x0;
  puVar27 = (undefined *)0x0;
  puVar8 = auStack_180;
code_r0x03ecbb44:
  puVar1 = PTR_DAT_087a6ec0;
  plVar16 = auVar39._0_8_;
  *(code **)(puVar8 + -0x60) = pcStack_1a0;
  *(undefined **)(puVar8 + -0x50) = unaff_x28;
  *(undefined **)(puVar8 + -0x48) = unaff_x27;
  *(undefined **)(puVar8 + -0x40) = unaff_x26;
  *(undefined **)(puVar8 + -0x38) = puVar35;
  *(long **)(puVar8 + -0x30) = plVar16;
  *(undefined **)(puVar8 + -0x28) = puVar34;
  *(long *)(puVar8 + -0x20) = auVar39._8_8_;
  *(undefined **)(puVar8 + -0x18) = puVar25;
  *(long *)(puVar8 + -0x10) = lVar19;
  *(ulong *)(puVar8 + -8) = uVar28;
  plVar31 = (long *)0x8d6d000;
  puVar25 = puVar27;
  uVar28 = uVar29;
  uVar22 = param_6;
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
    uVar28 = uVar29;
    uVar22 = param_6;
  }
  if (*(int *)(*(long *)puVar1 + 0xe4) == 0) {
    func_0x03b38bec();
  }
  if (cRam0000000008d6d55e == '\0') {
    func_0x03b38a70(PTR_DAT_087a6ec0);
    cRam0000000008d6d55e = '\x01';
  }
  lVar19 = *(long *)puVar1;
  if (*(int *)(lVar19 + 0xe4) == 0) {
    func_0x03b38bec();
    lVar19 = *(long *)puVar1;
  }
  if (**(long **)(lVar19 + 0xb8) == 0) {
    uVar26 = *(undefined8 *)PTR_DAT_087a7048;
    uVar15 = func_0x07ffaf68(*(undefined8 *)PTR_DAT_087a7050,uVar20,uVar26,0);
    puVar35 = PTR_DAT_08794310;
    uVar20 = *(undefined8 *)(puVar8 + -0x20);
    uVar17 = *(undefined8 *)(puVar8 + -0x28);
    *(undefined8 *)(puVar8 + -0x20) = *(undefined8 *)(puVar8 + -0x60);
    *(undefined8 *)(puVar8 + -0x18) = *(undefined8 *)(puVar8 + -0x18);
    *(undefined8 *)(puVar8 + -0x10) = *(undefined8 *)(puVar8 + -0x10);
    *(undefined8 *)(puVar8 + -8) = *(undefined8 *)(puVar8 + -8);
    if ((bRam0000000008d6c43c & 1) == 0) {
      func_0x03b38a70(PTR_DAT_08794310,0);
      bRam0000000008d6c43c = 1;
    }
    if (*(int *)(*(long *)puVar35 + 0xe4) == 0) {
      func_0x03b38bec();
    }
    puVar35 = PTR_DAT_08794310;
    uVar24 = 0;
    *(undefined8 *)(puVar8 + -0x20) = *(undefined8 *)(puVar8 + -0x20);
    *(undefined8 *)(puVar8 + -0x18) = *(undefined8 *)(puVar8 + -0x18);
    *(undefined8 *)(puVar8 + -0x10) = *(undefined8 *)(puVar8 + -0x10);
    *(undefined8 *)(puVar8 + -8) = *(undefined8 *)(puVar8 + -8);
    if ((bRam0000000008d816d5 & 1) == 0) {
      func_0x03b38a70(PTR_DAT_08794310,0);
      func_0x03b38a70(PTR_DAT_08799b20);
      bRam0000000008d816d5 = 1;
      uVar24 = extraout_x1;
    }
    if (*(int *)(*(long *)puVar35 + 0xe4) == 0) {
      func_0x03b38bec();
      uVar24 = extraout_x1_00;
    }
    if (cRam0000000008d6bada == '\0') {
      func_0x03b38a70(PTR_DAT_08794310,uVar24);
      cRam0000000008d6bada = '\x01';
    }
    lVar19 = *(long *)puVar35;
    if (*(int *)(lVar19 + 0xe4) == 0) {
      func_0x03b38bec();
      lVar19 = *(long *)puVar35;
    }
    plVar31 = *(long **)(*(long *)(lVar19 + 0xb8) + 8);
    if (plVar31 != (long *)0x0) {
      lVar19 = *plVar31;
      uVar28 = (ulong)*(ushort *)(lVar19 + 0x12e);
      if (uVar28 == 0) goto LAB_07b19e34;
      piVar30 = (int *)(*(long *)(lVar19 + 0xb0) + 8);
      goto LAB_07b19e1c;
    }
    auVar40 = func_0x03b38d18();
    puVar35 = PTR_DAT_08794310;
    *(undefined1 **)(puVar8 + -0x50) = &il2cpp_UnityEngine_Debug__LogError;
    *(undefined8 *)(puVar8 + -0x40) = uVar20;
    *(undefined8 *)(puVar8 + -0x38) = 0x8d6b000;
    *(undefined8 *)(puVar8 + -0x30) = 0;
    *(undefined8 *)(puVar8 + -0x28) = uVar15;
    if ((bRam0000000008d816d6 & 1) == 0) {
      func_0x03b38a70(PTR_DAT_08794310);
      func_0x03b38a70(PTR_DAT_08799b20);
      bRam0000000008d816d6 = 1;
    }
    if (*(int *)(*(long *)puVar35 + 0xe4) == 0) {
      func_0x03b38bec();
    }
    if (cRam0000000008d6bada == '\0') {
      func_0x03b38a70(PTR_DAT_08794310);
      cRam0000000008d6bada = '\x01';
    }
    lVar19 = *(long *)puVar35;
    if (*(int *)(lVar19 + 0xe4) == 0) {
      func_0x03b38bec();
      lVar19 = *(long *)puVar35;
    }
    plVar31 = *(long **)(*(long *)(lVar19 + 0xb8) + 8);
    if (plVar31 != (long *)0x0) {
      lVar19 = *plVar31;
      uVar28 = (ulong)*(ushort *)(lVar19 + 0x12e);
      if (uVar28 == 0) goto LAB_07b19f44;
      piVar30 = (int *)(*(long *)(lVar19 + 0xb0) + 8);
      goto LAB_07b19f2c;
    }
    auVar39 = func_0x03b38d18();
    puVar35 = PTR_DAT_08794310;
    *(undefined1 **)(puVar8 + -0x80) = &il2cpp_UnityEngine_Debug__LogErrorFormat;
    *(undefined8 *)(puVar8 + -0x70) = 0x8d6b000;
    *(undefined8 *)(puVar8 + -0x68) = 0;
    *(undefined1 (*) [16])(puVar8 + -0x60) = auVar40;
    if ((bRam0000000008d816d7 & 1) == 0) {
      func_0x03b38a70(PTR_DAT_08794310);
      func_0x03b38a70(PTR_DAT_08799b20);
      bRam0000000008d816d7 = 1;
    }
    if (*(int *)(*(long *)puVar35 + 0xe4) == 0) {
      func_0x03b38bec();
    }
    if (cRam0000000008d6bada == '\0') {
      func_0x03b38a70(PTR_DAT_08794310);
      cRam0000000008d6bada = '\x01';
    }
    lVar19 = *(long *)puVar35;
    if (*(int *)(lVar19 + 0xe4) == 0) {
      func_0x03b38bec();
      lVar19 = *(long *)puVar35;
    }
    plVar31 = *(long **)(*(long *)(lVar19 + 0xb8) + 8);
    if (plVar31 != (long *)0x0) {
      lVar19 = *plVar31;
      uVar28 = (ulong)*(ushort *)(lVar19 + 0x12e);
      if (uVar28 == 0) goto LAB_07b1a05c;
      piVar30 = (int *)(*(long *)(lVar19 + 0xb0) + 8);
      goto LAB_07b1a044;
    }
    auVar40 = func_0x03b38d18();
    puVar35 = PTR_DAT_08794310;
    *(undefined1 **)(puVar8 + -0xb0) = &il2cpp_UnityEngine_Debug__LogErrorFormat;
    *(undefined8 *)(puVar8 + -0xa8) = uVar17;
    *(undefined8 *)(puVar8 + -0xa0) = 0x8d6b000;
    *(undefined8 *)(puVar8 + -0x98) = 0;
    *(undefined1 (*) [16])(puVar8 + -0x90) = auVar39;
    uVar20 = uVar26;
    if ((bRam0000000008d816d8 & 1) == 0) {
      func_0x03b38a70(PTR_DAT_08794310);
      func_0x03b38a70(PTR_DAT_08799d60);
      bRam0000000008d816d8 = 1;
    }
    if (*(int *)(*(long *)puVar35 + 0xe4) == 0) {
      func_0x03b38bec();
    }
    if (cRam0000000008d6bada == '\0') {
      func_0x03b38a70(PTR_DAT_08794310);
      cRam0000000008d6bada = '\x01';
    }
    lVar19 = *(long *)puVar35;
    if (*(int *)(lVar19 + 0xe4) == 0) {
      func_0x03b38bec();
      lVar19 = *(long *)puVar35;
    }
    plVar31 = *(long **)(*(long *)(lVar19 + 0xb8) + 8);
    if (plVar31 != (long *)0x0) {
      lVar19 = *plVar31;
      uVar28 = (ulong)*(ushort *)(lVar19 + 0x12e);
      if (uVar28 == 0) goto LAB_07b1a178;
      piVar30 = (int *)(*(long *)(lVar19 + 0xb0) + 8);
      goto LAB_07b1a160;
    }
    auVar39 = func_0x03b38d18();
    puVar35 = PTR_DAT_08794310;
    *(undefined1 **)(puVar8 + -0xe0) = &il2cpp_UnityEngine_Debug__LogWarning;
    *(undefined8 *)(puVar8 + -0xd0) = 0;
    *(undefined1 (*) [16])(puVar8 + -200) = auVar40;
    *(undefined8 *)(puVar8 + -0xb8) = uVar26;
    if ((bRam0000000008d816dc & 1) == 0) {
      func_0x03b38a70(PTR_DAT_08794310);
      func_0x03b38a70(PTR_DAT_08799b20);
      bRam0000000008d816dc = 1;
    }
    if (*(int *)(*(long *)puVar35 + 0xe4) == 0) {
      func_0x03b38bec();
    }
    if (cRam0000000008d6bada == '\0') {
      func_0x03b38a70(PTR_DAT_08794310);
      cRam0000000008d6bada = '\x01';
    }
    lVar19 = *(long *)puVar35;
    if (*(int *)(lVar19 + 0xe4) == 0) {
      func_0x03b38bec();
      lVar19 = *(long *)puVar35;
    }
    plVar31 = *(long **)(*(long *)(lVar19 + 0xb8) + 8);
    if (plVar31 != (long *)0x0) {
      lVar19 = *plVar31;
      uVar28 = (ulong)*(ushort *)(lVar19 + 0x12e);
      if (uVar28 == 0) goto LAB_07b1a290;
      piVar30 = (int *)(*(long *)(lVar19 + 0xb0) + 8);
      goto LAB_07b1a278;
    }
    auVar40 = func_0x03b38d18();
    puVar35 = PTR_DAT_08794310;
    *(undefined1 **)(puVar8 + -0x110) = &il2cpp_UnityEngine_Debug__LogWarningFormat;
    *(undefined8 *)(puVar8 + -0x100) = 0x8d6b000;
    *(undefined8 *)(puVar8 + -0xf8) = 0;
    *(undefined1 (*) [16])(puVar8 + -0xf0) = auVar39;
    if ((bRam0000000008d816dd & 1) == 0) {
      func_0x03b38a70(PTR_DAT_08794310);
      func_0x03b38a70(PTR_DAT_08799b20);
      bRam0000000008d816dd = 1;
    }
    if (*(int *)(*(long *)puVar35 + 0xe4) == 0) {
      func_0x03b38bec();
    }
    if (cRam0000000008d6bada == '\0') {
      func_0x03b38a70(PTR_DAT_08794310);
      cRam0000000008d6bada = '\x01';
    }
    lVar19 = *(long *)puVar35;
    if (*(int *)(lVar19 + 0xe4) == 0) {
      func_0x03b38bec();
      lVar19 = *(long *)puVar35;
    }
    plVar31 = *(long **)(*(long *)(lVar19 + 0xb8) + 8);
    if (plVar31 != (long *)0x0) {
      lVar19 = *plVar31;
      uVar28 = (ulong)*(ushort *)(lVar19 + 0x12e);
      if (uVar28 == 0) goto LAB_07b1a3a8;
      piVar30 = (int *)(*(long *)(lVar19 + 0xb0) + 8);
      goto LAB_07b1a390;
    }
    auVar39 = func_0x03b38d18();
    puVar35 = PTR_DAT_08794310;
    *(undefined1 **)(puVar8 + -0x140) = &il2cpp_UnityEngine_Debug__LogWarningFormat;
    *(undefined8 *)(puVar8 + -0x138) = 0x8d6b000;
    *(undefined8 *)(puVar8 + -0x130) = 0x8d6b000;
    *(undefined8 *)(puVar8 + -0x128) = 0;
    *(undefined1 (*) [16])(puVar8 + -0x120) = auVar40;
    uVar17 = uVar20;
    if ((bRam0000000008d816de & 1) == 0) {
      func_0x03b38a70(PTR_DAT_08794310);
      func_0x03b38a70(PTR_DAT_08799d60);
      bRam0000000008d816de = 1;
    }
    if (*(int *)(*(long *)puVar35 + 0xe4) == 0) {
      func_0x03b38bec();
    }
    if (cRam0000000008d6bada == '\0') {
      func_0x03b38a70(PTR_DAT_08794310);
      cRam0000000008d6bada = '\x01';
    }
    lVar19 = *(long *)puVar35;
    if (*(int *)(lVar19 + 0xe4) == 0) {
      func_0x03b38bec();
      lVar19 = *(long *)puVar35;
    }
    plVar31 = *(long **)(*(long *)(lVar19 + 0xb8) + 8);
    if (plVar31 != (long *)0x0) {
      lVar19 = *plVar31;
      uVar28 = (ulong)*(ushort *)(lVar19 + 0x12e);
      if (uVar28 == 0) goto LAB_07b1a4c4;
      piVar30 = (int *)(*(long *)(lVar19 + 0xb0) + 8);
      goto LAB_07b1a4ac;
    }
    uVar28 = func_0x03b38d18();
    *(undefined1 **)(puVar8 + -0x160) = &il2cpp_UnityEngine_Debug__Assert;
    *(long *)(puVar8 + -0x150) = auVar39._8_8_;
    *(undefined8 *)(puVar8 + -0x148) = uVar20;
    if ((bRam0000000008d816df & 1) == 0) {
      func_0x03b38a70(PTR_DAT_08794310);
      func_0x03b38a70(PTR_DAT_08799b20);
      func_0x03b38a70(PTR_DAT_0883c4d8);
      bRam0000000008d816df = 1;
    }
    puVar35 = PTR_DAT_08794310;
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
    lVar19 = *(long *)puVar35;
    if (*(int *)(lVar19 + 0xe4) == 0) {
      func_0x03b38bec();
      lVar19 = *(long *)puVar35;
    }
    plVar31 = *(long **)(*(long *)(lVar19 + 0xb8) + 8);
    if (plVar31 != (long *)0x0) {
      lVar19 = *plVar31;
      uVar28 = (ulong)*(ushort *)(lVar19 + 0x12e);
      uVar20 = *(undefined8 *)PTR_DAT_0883c4d8;
      if (uVar28 == 0) goto LAB_07b1a5fc;
      piVar30 = (int *)(*(long *)(lVar19 + 0xb0) + 8);
      goto LAB_07b1a5e4;
    }
    auVar40 = func_0x03b38d18();
    *(undefined1 **)(puVar8 + -0x180) = &il2cpp_UnityEngine_Debug__Assert;
    *(long *)(puVar8 + -0x178) = auVar39._0_8_;
    *(undefined8 *)(puVar8 + -0x170) = 0x8d6b000;
    *(undefined8 *)(puVar8 + -0x168) = 0;
    if ((bRam0000000008d816e0 & 1) == 0) {
      func_0x03b38a70(PTR_DAT_08794310);
      func_0x03b38a70(PTR_DAT_08799b20);
      bRam0000000008d816e0 = 1;
    }
    puVar35 = PTR_DAT_08794310;
    if ((auVar40._0_8_ & 1) != 0) {
      return;
    }
    if (*(int *)(*(long *)PTR_DAT_08794310 + 0xe4) == 0) {
      func_0x03b38bec();
    }
    if (cRam0000000008d6bada == '\0') {
      func_0x03b38a70(PTR_DAT_08794310);
      cRam0000000008d6bada = '\x01';
    }
    lVar19 = *(long *)puVar35;
    if (*(int *)(lVar19 + 0xe4) == 0) {
      func_0x03b38bec();
      lVar19 = *(long *)puVar35;
    }
    plVar31 = *(long **)(*(long *)(lVar19 + 0xb8) + 8);
    if (plVar31 != (long *)0x0) {
      lVar19 = *plVar31;
      uVar28 = (ulong)*(ushort *)(lVar19 + 0x12e);
      if (uVar28 == 0) goto LAB_07b1a718;
      piVar30 = (int *)(*(long *)(lVar19 + 0xb0) + 8);
      goto LAB_07b1a700;
    }
    auVar39 = func_0x03b38d18();
    *(undefined1 **)(puVar8 + -0x1b0) = &il2cpp_UnityEngine_Debug__AssertFormat;
    *(undefined8 *)(puVar8 + -0x1a0) = 0;
    *(undefined8 *)(puVar8 + -0x198) = 0x8d6b000;
    *(undefined8 *)(puVar8 + -400) = 0;
    *(long *)(puVar8 + -0x188) = auVar40._8_8_;
    if ((bRam0000000008d816e1 & 1) == 0) {
      func_0x03b38a70(PTR_DAT_08794310);
      func_0x03b38a70(PTR_DAT_08799b20);
      bRam0000000008d816e1 = 1;
    }
    puVar35 = PTR_DAT_08794310;
    if ((auVar39._0_8_ & 1) != 0) {
      return;
    }
    if (*(int *)(*(long *)PTR_DAT_08794310 + 0xe4) == 0) {
      func_0x03b38bec();
    }
    if (cRam0000000008d6bada == '\0') {
      func_0x03b38a70(PTR_DAT_08794310);
      cRam0000000008d6bada = '\x01';
    }
    lVar19 = *(long *)puVar35;
    if (*(int *)(lVar19 + 0xe4) == 0) {
      func_0x03b38bec();
      lVar19 = *(long *)puVar35;
    }
    plVar31 = *(long **)(*(long *)(lVar19 + 0xb8) + 8);
    if (plVar31 != (long *)0x0) {
      lVar19 = *plVar31;
      uVar28 = (ulong)*(ushort *)(lVar19 + 0x12e);
      if (uVar28 == 0) goto LAB_07b1a840;
      piVar30 = (int *)(*(long *)(lVar19 + 0xb0) + 8);
      goto LAB_07b1a828;
    }
    uVar20 = func_0x03b38d18();
    puVar35 = PTR_DAT_08794310;
    *(undefined1 **)(puVar8 + -0x1d0) = &il2cpp_UnityEngine_Debug__LogAssertion;
    *(undefined8 *)(puVar8 + -0x1c8) = 0;
    *(long *)(puVar8 + -0x1c0) = auVar39._8_8_;
    *(undefined8 *)(puVar8 + -0x1b8) = uVar17;
    if ((bRam0000000008d816e2 & 1) == 0) {
      func_0x03b38a70(PTR_DAT_08794310);
      func_0x03b38a70(PTR_DAT_08799b20);
      bRam0000000008d816e2 = 1;
    }
    if (*(int *)(*(long *)puVar35 + 0xe4) == 0) {
      func_0x03b38bec();
    }
    if (cRam0000000008d6bada == '\0') {
      func_0x03b38a70(PTR_DAT_08794310);
      cRam0000000008d6bada = '\x01';
    }
    lVar19 = *(long *)puVar35;
    if (*(int *)(lVar19 + 0xe4) == 0) {
      func_0x03b38bec();
      lVar19 = *(long *)puVar35;
    }
    plVar31 = *(long **)(*(long *)(lVar19 + 0xb8) + 8);
    if (plVar31 != (long *)0x0) {
      lVar19 = *plVar31;
      uVar28 = (ulong)*(ushort *)(lVar19 + 0x12e);
      if (uVar28 == 0) goto LAB_07b1a950;
      piVar30 = (int *)(*(long *)(lVar19 + 0xb0) + 8);
      goto LAB_07b1a938;
    }
    auVar40 = func_0x03b38d18();
    puVar35 = PTR_DAT_08794310;
    *(undefined1 **)(puVar8 + -0x200) = &il2cpp_UnityEngine_Debug__LogAssertionFormat;
    *(undefined8 *)(puVar8 + -0x1f0) = 0x8d6b000;
    *(undefined8 *)(puVar8 + -0x1e8) = 0x8d6b000;
    *(undefined8 *)(puVar8 + -0x1e0) = 0;
    *(undefined8 *)(puVar8 + -0x1d8) = uVar20;
    if ((bRam0000000008d816e3 & 1) == 0) {
      func_0x03b38a70(PTR_DAT_08794310);
      func_0x03b38a70(PTR_DAT_08799b20);
      bRam0000000008d816e3 = 1;
    }
    if (*(int *)(*(long *)puVar35 + 0xe4) == 0) {
      func_0x03b38bec();
    }
    if (cRam0000000008d6bada == '\0') {
      func_0x03b38a70(PTR_DAT_08794310);
      cRam0000000008d6bada = '\x01';
    }
    lVar19 = *(long *)puVar35;
    if (*(int *)(lVar19 + 0xe4) == 0) {
      func_0x03b38bec();
      lVar19 = *(long *)puVar35;
    }
    plVar31 = *(long **)(*(long *)(lVar19 + 0xb8) + 8);
    if (plVar31 == (long *)0x0) {
      func_0x03b38d18();
      *(undefined1 **)(puVar8 + -0x210) = &il2cpp_UnityEngine_Debug__get_isDebugBuild;
      *(long *)(puVar8 + -0x208) = auVar40._8_8_;
      if (pcRam0000000008d816e8 == (code *)0x0) {
        pcRam0000000008d816e8 = (code *)func_0x03b38a34(&UNK_0196d288);
      }
                    /* WARNING: Could not recover jumptable at 0x07b1aacc. Too many branches */
                    /* WARNING: Treating indirect jump as call */
      (*pcRam0000000008d816e8)();
      return;
    }
    lVar19 = *plVar31;
    uVar28 = (ulong)*(ushort *)(lVar19 + 0x12e);
    if (uVar28 == 0) goto LAB_07b1aa60;
    piVar30 = (int *)(*(long *)(lVar19 + 0xb0) + 8);
    goto LAB_07b1aa48;
  }
  if (*(int *)(lVar19 + 0xe4) == 0) {
    func_0x03b38bec();
  }
  if (cRam0000000008d6d55e == '\0') {
    func_0x03b38a70(PTR_DAT_087a6ec0);
    cRam0000000008d6d55e = '\x01';
  }
  lVar19 = *(long *)puVar1;
  if (*(int *)(lVar19 + 0xe4) == 0) {
    func_0x03b38bec();
    lVar19 = *(long *)puVar1;
  }
  puVar35 = PTR_DAT_087a14a0;
  if (**(long **)(lVar19 + 0xb8) != 0) {
    plVar32 = *(long **)(**(long **)(lVar19 + 0xb8) + 0x10);
    plVar31 = (long *)0x0;
    if (plVar32 != (long *)0x0) {
      lVar19 = *plVar32;
      uVar29 = (ulong)*(ushort *)(lVar19 + 0x12e);
      if (uVar29 != 0) {
        piVar30 = (int *)(*(long *)(lVar19 + 0xb0) + 8);
        do {
          if (*(long *)(piVar30 + -2) == *(long *)PTR_DAT_087a14a0) {
            puVar14 = (undefined8 *)(lVar19 + (long)(*piVar30 + 4) * 0x10 + 0x138);
            goto LAB_03ecbdc8;
          }
          uVar29 = uVar29 - 1;
          piVar30 = piVar30 + 4;
        } while (uVar29 != 0);
      }
      puVar25 = (undefined *)0x4;
      puVar14 = (undefined8 *)func_0x03b70e70(plVar32);
LAB_03ecbdc8:
      uVar10 = (*(code *)*puVar14)(plVar32,puVar14[1]);
      plVar31 = (long *)(ulong)uVar10;
      if (cRam0000000008d6d55e == '\0') {
        func_0x03b38a70(PTR_DAT_087a6ec0);
        cRam0000000008d6d55e = '\x01';
      }
      lVar19 = *(long *)puVar1;
      if (*(int *)(lVar19 + 0xe4) == 0) {
        func_0x03b38bec();
        lVar19 = *(long *)puVar1;
      }
      unaff_x27 = puVar35;
      if (**(long **)(lVar19 + 0xb8) != 0) {
        plVar32 = *(long **)(**(long **)(lVar19 + 0xb8) + 0x80);
        puVar34 = (undefined *)0x0;
        if (plVar32 != (long *)0x0) {
          lVar19 = *plVar32;
          uVar29 = (ulong)*(ushort *)(lVar19 + 0x12e);
          if (uVar29 != 0) {
            piVar30 = (int *)(*(long *)(lVar19 + 0xb0) + 8);
            do {
              if (*(long *)(piVar30 + -2) == *(long *)PTR_DAT_087a7020) {
                puVar14 = (undefined8 *)(lVar19 + (long)*piVar30 * 0x10 + 0x138);
                goto LAB_03ecbe70;
              }
              uVar29 = uVar29 - 1;
              piVar30 = piVar30 + 4;
            } while (uVar29 != 0);
          }
          puVar14 = (undefined8 *)func_0x03b70e70(plVar32,*(long *)PTR_DAT_087a7020,0);
LAB_03ecbe70:
          puVar25 = (undefined *)puVar14[1];
          uVar11 = (*(code *)*puVar14)(plVar32,uVar20);
          puVar34 = (undefined *)(ulong)uVar11;
          if (cRam0000000008d6d55e == '\0') {
            func_0x03b38a70(PTR_DAT_087a6ec0);
            cRam0000000008d6d55e = '\x01';
          }
          lVar19 = *(long *)puVar1;
          if (*(int *)(lVar19 + 0xe4) == 0) {
            func_0x03b38bec();
            lVar19 = *(long *)puVar1;
          }
          puVar33 = PTR_DAT_087a7000;
          if (**(long **)(lVar19 + 0xb8) != 0) {
            plVar16 = (long *)il2cpp_Analytics__get_EventsWhitelist();
            uVar17 = func_0x03d8829c(uVar20,0);
            puVar25 = *(undefined **)puVar33;
            uVar29 = func_0x04a30fe4(plVar16,uVar17);
            unaff_x28 = puVar33;
            if ((uVar29 & 1) == 0) {
              if (*(int *)(*(long *)puVar1 + 0xe4) == 0) {
                func_0x03b38bec();
              }
              if (cRam0000000008d6d55e == '\0') {
                func_0x03b38a70(PTR_DAT_087a6ec0);
                cRam0000000008d6d55e = '\x01';
              }
              lVar19 = *(long *)puVar1;
              if (*(int *)(lVar19 + 0xe4) == 0) {
                func_0x03b38bec();
                lVar19 = *(long *)puVar1;
              }
              if ((**(long **)(lVar19 + 0xb8) == 0) ||
                 (plVar16 = *(long **)(**(long **)(lVar19 + 0xb8) + 200), plVar16 == (long *)0x0))
              goto LAB_03ecc454;
              lVar19 = *plVar16;
              uVar29 = (ulong)*(ushort *)(lVar19 + 0x12e);
              if (uVar29 != 0) {
                piVar30 = (int *)(*(long *)(lVar19 + 0xb0) + 8);
                do {
                  if (*(long *)(piVar30 + -2) == *(long *)PTR_DAT_087a7010) {
                    puVar14 = (undefined8 *)(lVar19 + (long)(*piVar30 + 2) * 0x10 + 0x138);
                    goto LAB_03ecbfa4;
                  }
                  uVar29 = uVar29 - 1;
                  piVar30 = piVar30 + 4;
                } while (uVar29 != 0);
              }
              puVar25 = (undefined *)0x2;
              puVar14 = (undefined8 *)func_0x03b70e70(plVar16);
LAB_03ecbfa4:
              uVar12 = (*(code *)*puVar14)(plVar16,puVar14[1]);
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
            if (puVar21 == (undefined *)0x0) {
              puVar21 = (undefined *)func_0x03b38d08(*(undefined8 *)PTR_DAT_087949e8);
              func_0x066f6910(puVar21,*(undefined8 *)PTR_DAT_087949e0);
            }
            if (*(int *)(*(long *)puVar1 + 0xe4) == 0) {
              func_0x03b38bec();
            }
            if (cRam0000000008d6d55e == '\0') {
              func_0x03b38a70(PTR_DAT_087a6ec0);
              cRam0000000008d6d55e = '\x01';
            }
            lVar19 = *(long *)puVar1;
            if (*(int *)(lVar19 + 0xe4) == 0) {
              func_0x03b38bec();
              lVar19 = *(long *)puVar1;
            }
            if ((**(long **)(lVar19 + 0xb8) != 0) &&
               (plVar31 = *(long **)(**(long **)(lVar19 + 0xb8) + 0x88), plVar31 != (long *)0x0)) {
              lVar19 = *plVar31;
              uVar29 = (ulong)*(ushort *)(lVar19 + 0x12e);
              if (uVar29 != 0) {
                piVar30 = (int *)(*(long *)(lVar19 + 0xb0) + 8);
                do {
                  if (*(long *)(piVar30 + -2) == *(long *)PTR_DAT_087a7028) {
                    puVar14 = (undefined8 *)(lVar19 + (long)*piVar30 * 0x10 + 0x138);
                    goto LAB_03ecc094;
                  }
                  uVar29 = uVar29 - 1;
                  piVar30 = piVar30 + 4;
                } while (uVar29 != 0);
              }
              puVar25 = (undefined *)0x0;
              puVar14 = (undefined8 *)func_0x03b70e70(plVar31);
LAB_03ecc094:
              uVar17 = (*(code *)*puVar14)(plVar31,puVar14[1]);
              uVar13 = func_0x03d97850(uVar17,0);
              *(undefined4 *)(puVar8 + -0x54) = uVar13;
              puVar18 = (undefined *)
                        func_0x03b38bf4(*(undefined8 *)(PTR_DAT_08794570 + 0x48),puVar8 + -0x54);
              puVar33 = PTR_DAT_08799a00;
              if (puVar21 != (undefined *)0x0) {
                uVar28 = *(ulong *)PTR_DAT_08799a00;
                func_0x066f7694(puVar21,*(undefined8 *)PTR_DAT_087a7068);
                puVar25 = puVar18;
                if (cRam0000000008d6d55e == '\0') {
                  func_0x03b38a70(PTR_DAT_087a6ec0);
                  cRam0000000008d6d55e = '\x01';
                  puVar25 = puVar18;
                }
                lVar19 = *(long *)puVar1;
                if (*(int *)(lVar19 + 0xe4) == 0) {
                  func_0x03b38bec();
                  lVar19 = *(long *)puVar1;
                }
                puVar34 = puVar33;
                if ((**(long **)(lVar19 + 0xb8) != 0) &&
                   (plVar31 = *(long **)(**(long **)(lVar19 + 0xb8) + 0x90), plVar31 != (long *)0x0)
                   ) {
                  lVar19 = *plVar31;
                  uVar28 = (ulong)*(ushort *)(lVar19 + 0x12e);
                  if (uVar28 != 0) {
                    piVar30 = (int *)(*(long *)(lVar19 + 0xb0) + 8);
                    do {
                      if (*(long *)(piVar30 + -2) == *(long *)PTR_DAT_087a7018) {
                        puVar14 = (undefined8 *)(lVar19 + (long)(*piVar30 + 2) * 0x10 + 0x138);
                        goto LAB_03ecc188;
                      }
                      uVar28 = uVar28 - 1;
                      piVar30 = piVar30 + 4;
                    } while (uVar28 != 0);
                  }
                  puVar14 = (undefined8 *)func_0x03b70e70(plVar31,*(long *)PTR_DAT_087a7018,2);
LAB_03ecc188:
                  puVar25 = (undefined *)(*(code *)*puVar14)(plVar31,puVar14[1]);
                  uVar28 = *(ulong *)puVar33;
                  func_0x066f7694(puVar21,*(undefined8 *)PTR_DAT_087a7060);
                  if (cRam0000000008d6d55e == '\0') {
                    func_0x03b38a70(PTR_DAT_087a6ec0);
                    cRam0000000008d6d55e = '\x01';
                  }
                  lVar19 = *(long *)puVar1;
                  if (*(int *)(lVar19 + 0xe4) == 0) {
                    func_0x03b38bec();
                    lVar19 = *(long *)puVar1;
                  }
                  if (**(long **)(lVar19 + 0xb8) != 0) {
                    plVar32 = *(long **)(**(long **)(lVar19 + 0xb8) + 0x98);
                    plVar31 = (long *)0x0;
                    if (plVar32 != (long *)0x0) {
                      lVar19 = *plVar32;
                      uVar29 = (ulong)*(ushort *)(lVar19 + 0x12e);
                      if (uVar29 != 0) {
                        piVar30 = (int *)(*(long *)(lVar19 + 0xb0) + 8);
                        do {
                          if (*(long *)(piVar30 + -2) == *(long *)PTR_DAT_087a7008) {
                            puVar14 = (undefined8 *)(lVar19 + (long)(*piVar30 + 1) * 0x10 + 0x138);
                            goto LAB_03ecc24c;
                          }
                          uVar29 = uVar29 - 1;
                          piVar30 = piVar30 + 4;
                        } while (uVar29 != 0);
                      }
                      puVar25 = (undefined *)0x1;
                      puVar14 = (undefined8 *)func_0x03b70e70(plVar32);
LAB_03ecc24c:
                      puVar18 = (undefined *)(*(code *)*puVar14)(plVar32,puVar14[1]);
                      uVar29 = func_0x07ffa468(puVar18,0);
                      if ((uVar29 & 1) == 0) {
                        uVar28 = *(ulong *)puVar33;
                        func_0x066f7694(puVar21,*(undefined8 *)PTR_DAT_087a7038);
                        puVar25 = puVar18;
                      }
                      plVar31 = (long *)func_0x03b38d08(*(undefined8 *)PTR_DAT_087949e8);
                      func_0x066f6910(plVar31,*(undefined8 *)PTR_DAT_087949e0);
                      puVar33 = PTR_DAT_08794a00;
                      if (plVar31 != (long *)0x0) {
                        func_0x066f76a8(plVar31,*(undefined8 *)PTR_DAT_087a7070,uVar20,
                                        *(undefined8 *)PTR_DAT_08794a00);
                        if (*(int *)(*(long *)puVar1 + 0xe4) == 0) {
                          func_0x03b38bec();
                        }
                        uVar17 = il2cpp_Analytics__CreateAdjustProductEventData(puVar21);
                        puVar25 = (undefined *)func_0x077a2174(uVar17,0);
                        uVar28 = *(ulong *)puVar33;
                        func_0x066f76a8(plVar31,*(undefined8 *)PTR_DAT_087a7030);
                        if (cRam0000000008d6d55e == '\0') {
                          func_0x03b38a70(PTR_DAT_087a6ec0);
                          cRam0000000008d6d55e = '\x01';
                        }
                        lVar19 = *(long *)puVar1;
                        if (*(int *)(lVar19 + 0xe4) == 0) {
                          func_0x03b38bec();
                          lVar19 = *(long *)puVar1;
                        }
                        puVar34 = puVar33;
                        if (**(long **)(lVar19 + 0xb8) != 0) {
                          plVar32 = *(long **)(**(long **)(lVar19 + 0xb8) + 0x10);
                          puVar21 = (undefined *)0x0;
                          if (plVar32 != (long *)0x0) goto code_r0x03ecc350;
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
  auVar39 = func_0x03b38d18();
  unaff_x26 = PTR_DAT_087949e8;
  puVar33 = PTR_DAT_087949e0;
  plVar32 = auVar39._0_8_;
  *(undefined8 *)(puVar8 + -0xc0) = unaff_x29;
  *(code **)(puVar8 + -0xb8) = il2cpp_Analytics__InAppPurchaseContentApplied;
  *(undefined **)(puVar8 + -0xb0) = unaff_x28;
  *(undefined **)(puVar8 + -0xa8) = unaff_x27;
  *(undefined8 *)(puVar8 + -0xa0) = 0x8d6d000;
  *(undefined **)(puVar8 + -0x98) = puVar1;
  *(long **)(puVar8 + -0x90) = plVar16;
  *(undefined **)(puVar8 + -0x88) = puVar34;
  *(long **)(puVar8 + -0x80) = plVar31;
  *(undefined **)(puVar8 + -0x78) = puVar21;
  *(undefined **)(puVar8 + -0x70) = puVar27;
  *(undefined8 *)(puVar8 + -0x68) = uVar20;
  puVar35 = (undefined *)0x8d6d000;
  uVar29 = uVar28;
  param_6 = uVar22;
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
  puVar34 = (undefined *)func_0x03b38d08(*(undefined8 *)unaff_x26);
  func_0x066f6910(puVar34,*(undefined8 *)puVar33);
  if ((plVar32 == (long *)0x0) ||
     (uVar20 = (**(code **)(*plVar32 + 0x168))(plVar32,*(undefined8 *)(*plVar32 + 0x170)),
     puVar2 = PTR_DAT_087a7078, puVar18 = PTR_DAT_087a6fe8, puVar33 = PTR_DAT_087a6fd8,
     puVar1 = PTR_DAT_087a6f90, puVar27 = PTR_DAT_087a6ec0, puVar21 = PTR_DAT_08794a00,
     puVar34 == (undefined *)0x0)) {
    func_0x03b38d18();
    puVar21 = PTR_DAT_087a6ec0;
    puVar7 = (undefined8 *)(puVar8 + -0xe0);
    *(code **)(puVar8 + -0xe0) = il2cpp_Analytics__InAppPurchaseRestored;
    *(ulong *)(puVar8 + -0xd0) = uVar28;
    *(ulong *)(puVar8 + -200) = uVar22 & 0xffffffff;
    if ((bRam0000000008d6d44b & 1) == 0) {
      func_0x03b38a70(PTR_DAT_087a6ec0);
      func_0x03b38a70(PTR_DAT_087a7080);
      bRam0000000008d6d44b = 1;
    }
    puVar27 = PTR_DAT_087a7080;
    if (*(int *)(*(long *)puVar21 + 0xe4) == 0) {
      func_0x03b38bec();
    }
    uVar20 = *(undefined8 *)puVar27;
    lVar19 = *(long *)(puVar8 + -0xd0);
    uVar28 = *(ulong *)(puVar8 + -200);
    puVar21 = (undefined *)0x0;
    puVar27 = (undefined *)0x0;
    puVar8 = puVar8 + -0xc0;
    pcStack_1a0 = (code *)*puVar7;
  }
  else {
    func_0x066f76a8(puVar34,*(undefined8 *)PTR_DAT_087a6f88,uVar20,*(undefined8 *)PTR_DAT_08794a00);
    func_0x066f76a8(puVar34,*(undefined8 *)puVar18,auVar39._8_8_,*(undefined8 *)puVar21);
    func_0x066f76a8(puVar34,*(undefined8 *)puVar1,puVar25,*(undefined8 *)puVar21);
    uVar29 = *(ulong *)puVar21;
    func_0x066f76a8(puVar34,*(undefined8 *)puVar33,uVar28);
    if (*(int *)(*(long *)puVar27 + 0xe4) == 0) {
      func_0x03b38bec();
    }
    uVar20 = *(undefined8 *)puVar2;
    puVar27 = (undefined *)(ulong)((uint)uVar22 & 1);
    lVar19 = *(long *)(puVar8 + -0x70);
    uVar28 = *(ulong *)(puVar8 + -0x68);
    puVar25 = *(undefined **)(puVar8 + -0x78);
    auVar39._8_8_ = *(undefined8 *)(puVar8 + -0x80);
    auVar39._0_8_ = *(undefined8 *)(puVar8 + -0x90);
    puVar14 = (undefined8 *)(puVar8 + -0x88);
    unaff_x26 = *(undefined **)(puVar8 + -0xa0);
    puVar35 = *(undefined **)(puVar8 + -0x98);
    unaff_x28 = *(undefined **)(puVar8 + -0xb0);
    unaff_x27 = *(undefined **)(puVar8 + -0xa8);
    unaff_x29 = *(undefined8 *)(puVar8 + -0xc0);
    pcStack_1a0 = *(code **)(puVar8 + -0xb8);
    puVar8 = puVar8 + -0x60;
    puVar21 = puVar34;
    puVar34 = (undefined *)*puVar14;
  }
  goto code_r0x03ecbb44;
  while( true ) {
    uVar28 = uVar28 - 1;
    piVar30 = piVar30 + 4;
    if (uVar28 == 0) break;
LAB_07b19e1c:
    if (*(long *)(piVar30 + -2) == *(long *)PTR_DAT_08799b20) {
      puVar14 = (undefined8 *)(lVar19 + (long)(*piVar30 + 7) * 0x10 + 0x138);
      goto LAB_07b19e54;
    }
  }
LAB_07b19e34:
  puVar14 = (undefined8 *)func_0x03b70e70(plVar31,*(long *)PTR_DAT_08799b20,7);
LAB_07b19e54:
                    /* WARNING: Could not recover jumptable at 0x07b19e6c. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)*puVar14)(plVar31,0,uVar15,puVar14[1]);
  return;
  while( true ) {
    uVar28 = uVar28 - 1;
    piVar30 = piVar30 + 4;
    if (uVar28 == 0) break;
LAB_07b19f2c:
    if (*(long *)(piVar30 + -2) == *(long *)PTR_DAT_08799b20) {
      puVar14 = (undefined8 *)(lVar19 + (long)(*piVar30 + 8) * 0x10 + 0x138);
      goto LAB_07b19f64;
    }
  }
LAB_07b19f44:
  puVar14 = (undefined8 *)func_0x03b70e70(plVar31,*(long *)PTR_DAT_08799b20,8);
LAB_07b19f64:
                    /* WARNING: Could not recover jumptable at 0x07b19f84. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)*puVar14)(plVar31,0,auVar40._0_8_,auVar40._8_8_,puVar14[1]);
  return;
  while( true ) {
    uVar28 = uVar28 - 1;
    piVar30 = piVar30 + 4;
    if (uVar28 == 0) break;
LAB_07b1a044:
    if (*(long *)(piVar30 + -2) == *(long *)PTR_DAT_08799b20) {
      puVar14 = (undefined8 *)(lVar19 + (long)(*piVar30 + 0xe) * 0x10 + 0x138);
      goto LAB_07b1a07c;
    }
  }
LAB_07b1a05c:
  puVar14 = (undefined8 *)func_0x03b70e70(plVar31,*(long *)PTR_DAT_08799b20,0xe);
LAB_07b1a07c:
                    /* WARNING: Could not recover jumptable at 0x07b1a09c. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)*puVar14)(plVar31,0,auVar39._0_8_,auVar39._8_8_,puVar14[1]);
  return;
  while( true ) {
    uVar28 = uVar28 - 1;
    piVar30 = piVar30 + 4;
    if (uVar28 == 0) break;
LAB_07b1a160:
    if (*(long *)(piVar30 + -2) == *(long *)PTR_DAT_08799d60) {
      puVar14 = (undefined8 *)(lVar19 + (long)*piVar30 * 0x10 + 0x138);
      goto LAB_07b1a194;
    }
  }
LAB_07b1a178:
  puVar14 = (undefined8 *)func_0x03b70e70(plVar31,*(long *)PTR_DAT_08799d60,0);
LAB_07b1a194:
                    /* WARNING: Could not recover jumptable at 0x07b1a1b8. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)*puVar14)(plVar31,0,auVar40._0_8_,auVar40._8_8_,uVar26,puVar14[1]);
  return;
  while( true ) {
    uVar28 = uVar28 - 1;
    piVar30 = piVar30 + 4;
    if (uVar28 == 0) break;
LAB_07b1a278:
    if (*(long *)(piVar30 + -2) == *(long *)PTR_DAT_08799b20) {
      puVar14 = (undefined8 *)(lVar19 + (long)(*piVar30 + 8) * 0x10 + 0x138);
      goto LAB_07b1a2b0;
    }
  }
LAB_07b1a290:
  puVar14 = (undefined8 *)func_0x03b70e70(plVar31,*(long *)PTR_DAT_08799b20,8);
LAB_07b1a2b0:
                    /* WARNING: Could not recover jumptable at 0x07b1a2d0. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)*puVar14)(plVar31,2,auVar39._0_8_,auVar39._8_8_,puVar14[1]);
  return;
  while( true ) {
    uVar28 = uVar28 - 1;
    piVar30 = piVar30 + 4;
    if (uVar28 == 0) break;
LAB_07b1a390:
    if (*(long *)(piVar30 + -2) == *(long *)PTR_DAT_08799b20) {
      puVar14 = (undefined8 *)(lVar19 + (long)(*piVar30 + 0xe) * 0x10 + 0x138);
      goto LAB_07b1a3c8;
    }
  }
LAB_07b1a3a8:
  puVar14 = (undefined8 *)func_0x03b70e70(plVar31,*(long *)PTR_DAT_08799b20,0xe);
LAB_07b1a3c8:
                    /* WARNING: Could not recover jumptable at 0x07b1a3e8. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)*puVar14)(plVar31,2,auVar40._0_8_,auVar40._8_8_,puVar14[1]);
  return;
  while( true ) {
    uVar28 = uVar28 - 1;
    piVar30 = piVar30 + 4;
    if (uVar28 == 0) break;
LAB_07b1a4ac:
    if (*(long *)(piVar30 + -2) == *(long *)PTR_DAT_08799d60) {
      puVar14 = (undefined8 *)(lVar19 + (long)*piVar30 * 0x10 + 0x138);
      goto LAB_07b1a4e0;
    }
  }
LAB_07b1a4c4:
  puVar14 = (undefined8 *)func_0x03b70e70(plVar31,*(long *)PTR_DAT_08799d60,0);
LAB_07b1a4e0:
                    /* WARNING: Could not recover jumptable at 0x07b1a504. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)*puVar14)(plVar31,2,auVar39._0_8_,auVar39._8_8_,uVar20,puVar14[1]);
  return;
  while( true ) {
    uVar28 = uVar28 - 1;
    piVar30 = piVar30 + 4;
    if (uVar28 == 0) break;
LAB_07b1a5e4:
    if (*(long *)(piVar30 + -2) == *(long *)PTR_DAT_08799b20) {
      puVar14 = (undefined8 *)(lVar19 + (long)(*piVar30 + 7) * 0x10 + 0x138);
      goto LAB_07b1a61c;
    }
  }
LAB_07b1a5fc:
  puVar14 = (undefined8 *)func_0x03b70e70(plVar31,*(long *)PTR_DAT_08799b20,7);
LAB_07b1a61c:
                    /* WARNING: Could not recover jumptable at 0x07b1a634. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)*puVar14)(plVar31,1,uVar20,puVar14[1]);
  return;
  while( true ) {
    uVar28 = uVar28 - 1;
    piVar30 = piVar30 + 4;
    if (uVar28 == 0) break;
LAB_07b1a700:
    if (*(long *)(piVar30 + -2) == *(long *)PTR_DAT_08799b20) {
      puVar14 = (undefined8 *)(lVar19 + (long)(*piVar30 + 7) * 0x10 + 0x138);
      goto LAB_07b1a738;
    }
  }
LAB_07b1a718:
  puVar14 = (undefined8 *)func_0x03b70e70(plVar31,*(long *)PTR_DAT_08799b20,7);
LAB_07b1a738:
                    /* WARNING: Could not recover jumptable at 0x07b1a750. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)*puVar14)(plVar31,1,auVar40._8_8_,puVar14[1]);
  return;
  while( true ) {
    uVar28 = uVar28 - 1;
    piVar30 = piVar30 + 4;
    if (uVar28 == 0) break;
LAB_07b1a828:
    if (*(long *)(piVar30 + -2) == *(long *)PTR_DAT_08799b20) {
      puVar14 = (undefined8 *)(lVar19 + (long)(*piVar30 + 0xe) * 0x10 + 0x138);
      goto LAB_07b1a860;
    }
  }
LAB_07b1a840:
  puVar14 = (undefined8 *)func_0x03b70e70(plVar31,*(long *)PTR_DAT_08799b20,0xe);
LAB_07b1a860:
                    /* WARNING: Could not recover jumptable at 0x07b1a880. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)*puVar14)(plVar31,1,auVar39._8_8_,uVar17,puVar14[1]);
  return;
  while( true ) {
    uVar28 = uVar28 - 1;
    piVar30 = piVar30 + 4;
    if (uVar28 == 0) break;
LAB_07b1a938:
    if (*(long *)(piVar30 + -2) == *(long *)PTR_DAT_08799b20) {
      puVar14 = (undefined8 *)(lVar19 + (long)(*piVar30 + 7) * 0x10 + 0x138);
      goto LAB_07b1a970;
    }
  }
LAB_07b1a950:
  puVar14 = (undefined8 *)func_0x03b70e70(plVar31,*(long *)PTR_DAT_08799b20,7);
LAB_07b1a970:
                    /* WARNING: Could not recover jumptable at 0x07b1a988. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)*puVar14)(plVar31,1,uVar20,puVar14[1]);
  return;
  while( true ) {
    uVar28 = uVar28 - 1;
    piVar30 = piVar30 + 4;
    if (uVar28 == 0) break;
LAB_07b1aa48:
    if (*(long *)(piVar30 + -2) == *(long *)PTR_DAT_08799b20) {
      puVar14 = (undefined8 *)(lVar19 + (long)(*piVar30 + 0xe) * 0x10 + 0x138);
      goto LAB_07b1aa80;
    }
  }
LAB_07b1aa60:
  puVar14 = (undefined8 *)func_0x03b70e70(plVar31,*(long *)PTR_DAT_08799b20,0xe);
LAB_07b1aa80:
                    /* WARNING: Could not recover jumptable at 0x07b1aaa0. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)*puVar14)(plVar31,1,auVar40._0_8_,auVar40._8_8_,puVar14[1]);
  return;
code_r0x03ecc350:
  lVar19 = *plVar32;
  uVar28 = (ulong)*(ushort *)(lVar19 + 0x12e);
  if (uVar28 != 0) {
    piVar30 = (int *)(*(long *)(lVar19 + 0xb0) + 8);
    do {
      if (*(long *)(piVar30 + -2) == *(long *)puVar35) {
        puVar14 = (undefined8 *)(lVar19 + (long)(*piVar30 + 8) * 0x10 + 0x138);
        goto LAB_03ecc3a0;
      }
      uVar28 = uVar28 - 1;
      piVar30 = piVar30 + 4;
    } while (uVar28 != 0);
  }
  puVar14 = (undefined8 *)func_0x03b70e70(plVar32,*(long *)puVar35,8);
LAB_03ecc3a0:
  uVar28 = (*(code *)*puVar14)(plVar32,puVar14[1]);
  if ((uVar28 & 1) != 0) {
    lVar19 = *(long *)puVar1;
    if (*(int *)(lVar19 + 0xe4) == 0) {
      func_0x03b38bec();
      lVar19 = *(long *)puVar1;
    }
    func_0x066f76a8(plVar31,*(undefined8 *)PTR_DAT_087a7058,
                    *(undefined8 *)(*(long *)(lVar19 + 0xb8) + 8),*(undefined8 *)puVar33);
  }
  if ((int)puVar27 == 0) {
    if (*(int *)(*(long *)PTR_DAT_087a6ff8 + 0xe4) == 0) {
      func_0x03b38bec();
    }
    func_0x045176a0(plVar31,0);
  }
  if (*(int *)(*(long *)puVar1 + 0xe4) == 0) {
    func_0x03b38bec();
  }
  il2cpp_Analytics__AdjustDebugEvent(*(undefined8 *)PTR_DAT_087a7040,uVar20,puVar27,plVar31);
  return;
}


