// Features.CloudSave.CloudSaveManager::ReportStartupRestore
// ELF VA: 0x431062c  (Ghidra address 0x441062c, image base 0x100000)
// exported by scripts/ghidra/ExportGameplayDecomp.java (Ghidra headless)

void il2cpp_Features_CloudSave_CloudSaveManager__ReportStartupRestore
               (long param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4,ulong param_5)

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
  undefined *puVar12;
  ulong uVar13;
  undefined8 *puVar14;
  undefined8 uVar15;
  undefined8 uVar16;
  undefined8 uVar17;
  long lVar18;
  undefined8 uVar19;
  undefined8 extraout_x1;
  undefined8 extraout_x1_00;
  ulong uVar20;
  undefined8 uVar21;
  ulong uVar22;
  ulong uVar23;
  ulong uVar24;
  int *piVar25;
  char *pcVar26;
  undefined *puVar27;
  long *plVar28;
  long *plVar29;
  undefined *puVar30;
  long *unaff_x24;
  undefined8 unaff_x25;
  undefined *unaff_x26;
  undefined *unaff_x27;
  undefined *unaff_x28;
  undefined8 unaff_x29;
  undefined1 auVar31 [16];
  undefined1 auVar32 [16];
  code *pcStack_70;
  undefined8 uStack_50;
  ulong auStack_48 [2];
  
  if ((bRam0000000008d6fcc6 & 1) == 0) {
    func_0x03b38a70(PTR_DAT_087a6ec0);
    func_0x03b38a70(PTR_DAT_087c5260);
    func_0x03b38a70(PTR_DAT_087c5268);
    bRam0000000008d6fcc6 = 1;
  }
  puVar27 = PTR_DAT_087a6ec0;
  pcVar26 = (char *)(param_1 + 0x50);
  if (*pcVar26 == '\0') {
    return;
  }
  uVar16 = *(undefined8 *)(param_1 + 0x58);
  uVar20 = *(ulong *)(param_1 + 0x60);
  pcVar26[0] = '\0';
  pcVar26[1] = '\0';
  pcVar26[2] = '\0';
  pcVar26[3] = '\0';
  pcVar26[4] = '\0';
  pcVar26[5] = '\0';
  pcVar26[6] = '\0';
  pcVar26[7] = '\0';
  *(undefined8 *)(param_1 + 0x58) = 0;
  lVar18 = *(long *)puVar27;
  *(undefined8 *)(param_1 + 0x60) = 0;
  if (*(int *)(lVar18 + 0xe4) == 0) {
    func_0x03b38bec();
  }
  puVar30 = PTR_DAT_087949e8;
  puVar27 = PTR_DAT_087949e0;
  if ((bRam0000000008d6d4b0 & 1) == 0) {
    func_0x03b38a70(PTR_DAT_087a6ec0,uVar20,0);
    func_0x03b38a70(PTR_DAT_08794a00);
    func_0x03b38a70(PTR_DAT_087949e0);
    func_0x03b38a70(PTR_DAT_087949e8);
    func_0x03b38a70(PTR_DAT_087a7898);
    func_0x03b38a70(PTR_DAT_087a78a0);
    func_0x03b38a70(PTR_DAT_087a78a8);
    bRam0000000008d6d4b0 = 1;
  }
  lVar18 = func_0x03b38d08(*(undefined8 *)puVar30);
  func_0x066f6910(lVar18,*(undefined8 *)puVar27);
  puVar27 = PTR_DAT_08794570;
  auStack_48[0] = uVar20;
  uVar15 = func_0x03b38bf4(*(undefined8 *)(PTR_DAT_08794570 + 0x68),auStack_48);
  puVar3 = PTR_DAT_087a78a8;
  puVar1 = PTR_DAT_087a78a0;
  puVar2 = PTR_DAT_087a6ec0;
  puVar12 = PTR_DAT_08794a00;
  if (lVar18 != 0) {
    func_0x066f76a8(lVar18,*(undefined8 *)PTR_DAT_087a7898,uVar15,*(undefined8 *)PTR_DAT_08794a00);
    uStack_50 = uVar16;
    uVar16 = func_0x03b38bf4(*(undefined8 *)(puVar27 + 0x68),&uStack_50);
    func_0x066f76a8(lVar18,*(undefined8 *)puVar1,uVar16,*(undefined8 *)puVar12);
    if (*(int *)(*(long *)puVar2 + 0xe4) == 0) {
      func_0x03b38bec();
    }
    il2cpp_Analytics__AdjustProductEvent(*(undefined8 *)puVar3,lVar18,0);
    return;
  }
  func_0x03b38d18();
  puVar12 = PTR_DAT_087a6ec0;
  pcStack_70 = il2cpp_Analytics__CloudSaveButtonClick;
  if ((bRam0000000008d6d4b1 & 1) == 0) {
    func_0x03b38a70(PTR_DAT_087a6ec0);
    func_0x03b38a70(PTR_DAT_087a78b0);
    bRam0000000008d6d4b1 = 1;
  }
  puVar2 = PTR_DAT_087a78b0;
  if (*(int *)(*(long *)puVar12 + 0xe4) == 0) {
    func_0x03b38bec();
  }
  uVar17 = *(undefined8 *)puVar2;
  uVar22 = 0;
  uVar15 = 0;
  puVar14 = &uStack_50;
  puVar12 = (undefined *)0x0;
code_r0x03ecbb44:
  puVar2 = PTR_DAT_087a6ec0;
  *(code **)((long)puVar14 + -0x60) = pcStack_70;
  *(undefined **)((long)puVar14 + -0x50) = unaff_x28;
  *(undefined **)((long)puVar14 + -0x48) = unaff_x27;
  *(undefined **)((long)puVar14 + -0x40) = unaff_x26;
  *(undefined8 *)((long)puVar14 + -0x38) = unaff_x25;
  *(long **)((long)puVar14 + -0x30) = unaff_x24;
  *(undefined **)((long)puVar14 + -0x28) = puVar30;
  *(undefined **)((long)puVar14 + -0x20) = puVar27;
  *(ulong *)((long)puVar14 + -0x18) = uVar20;
  *(undefined8 *)((long)puVar14 + -0x10) = uVar15;
  *(undefined8 *)((long)puVar14 + -8) = uVar16;
  plVar28 = (long *)0x8d6d000;
  uVar20 = uVar22;
  uVar16 = param_4;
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
    uVar16 = param_4;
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
    uVar17 = func_0x07ffaf68(*(undefined8 *)PTR_DAT_087a7050,uVar17,uVar21,0);
    puVar27 = PTR_DAT_08794310;
    uVar16 = *(undefined8 *)((long)puVar14 + -0x20);
    uVar15 = *(undefined8 *)((long)puVar14 + -0x28);
    *(undefined8 *)((long)puVar14 + -0x20) = *(undefined8 *)((long)puVar14 + -0x60);
    *(undefined8 *)((long)puVar14 + -0x18) = *(undefined8 *)((long)puVar14 + -0x18);
    *(undefined8 *)((long)puVar14 + -0x10) = *(undefined8 *)((long)puVar14 + -0x10);
    *(undefined8 *)((long)puVar14 + -8) = *(undefined8 *)((long)puVar14 + -8);
    if ((bRam0000000008d6c43c & 1) == 0) {
      func_0x03b38a70(PTR_DAT_08794310,0);
      bRam0000000008d6c43c = 1;
    }
    if (*(int *)(*(long *)puVar27 + 0xe4) == 0) {
      func_0x03b38bec();
    }
    puVar27 = PTR_DAT_08794310;
    uVar19 = 0;
    *(undefined8 *)((long)puVar14 + -0x20) = *(undefined8 *)((long)puVar14 + -0x20);
    *(undefined8 *)((long)puVar14 + -0x18) = *(undefined8 *)((long)puVar14 + -0x18);
    *(undefined8 *)((long)puVar14 + -0x10) = *(undefined8 *)((long)puVar14 + -0x10);
    *(undefined8 *)((long)puVar14 + -8) = *(undefined8 *)((long)puVar14 + -8);
    if ((bRam0000000008d816d5 & 1) == 0) {
      func_0x03b38a70(PTR_DAT_08794310,0);
      func_0x03b38a70(PTR_DAT_08799b20);
      bRam0000000008d816d5 = 1;
      uVar19 = extraout_x1;
    }
    if (*(int *)(*(long *)puVar27 + 0xe4) == 0) {
      func_0x03b38bec();
      uVar19 = extraout_x1_00;
    }
    if (cRam0000000008d6bada == '\0') {
      func_0x03b38a70(PTR_DAT_08794310,uVar19);
      cRam0000000008d6bada = '\x01';
    }
    lVar18 = *(long *)puVar27;
    if (*(int *)(lVar18 + 0xe4) == 0) {
      func_0x03b38bec();
      lVar18 = *(long *)puVar27;
    }
    plVar28 = *(long **)(*(long *)(lVar18 + 0xb8) + 8);
    if (plVar28 != (long *)0x0) {
      lVar18 = *plVar28;
      uVar20 = (ulong)*(ushort *)(lVar18 + 0x12e);
      if (uVar20 == 0) goto LAB_07b19e34;
      piVar25 = (int *)(*(long *)(lVar18 + 0xb0) + 8);
      goto LAB_07b19e1c;
    }
    auVar31 = func_0x03b38d18();
    puVar27 = PTR_DAT_08794310;
    *(undefined8 *)((long)puVar14 + -0x50) = 0x7b19e74;
    *(undefined8 *)((long)puVar14 + -0x40) = uVar16;
    *(undefined8 *)((long)puVar14 + -0x38) = 0x8d6b000;
    *(undefined8 *)((long)puVar14 + -0x30) = 0;
    *(undefined8 *)((long)puVar14 + -0x28) = uVar17;
    if ((bRam0000000008d816d6 & 1) == 0) {
      func_0x03b38a70(PTR_DAT_08794310);
      func_0x03b38a70(PTR_DAT_08799b20);
      bRam0000000008d816d6 = 1;
    }
    if (*(int *)(*(long *)puVar27 + 0xe4) == 0) {
      func_0x03b38bec();
    }
    if (cRam0000000008d6bada == '\0') {
      func_0x03b38a70(PTR_DAT_08794310);
      cRam0000000008d6bada = '\x01';
    }
    lVar18 = *(long *)puVar27;
    if (*(int *)(lVar18 + 0xe4) == 0) {
      func_0x03b38bec();
      lVar18 = *(long *)puVar27;
    }
    plVar28 = *(long **)(*(long *)(lVar18 + 0xb8) + 8);
    if (plVar28 != (long *)0x0) {
      lVar18 = *plVar28;
      uVar20 = (ulong)*(ushort *)(lVar18 + 0x12e);
      if (uVar20 == 0) goto LAB_07b19f44;
      piVar25 = (int *)(*(long *)(lVar18 + 0xb0) + 8);
      goto LAB_07b19f2c;
    }
    auVar32 = func_0x03b38d18();
    puVar27 = PTR_DAT_08794310;
    *(undefined8 *)((long)puVar14 + -0x80) = 0x7b19f8c;
    *(undefined8 *)((long)puVar14 + -0x70) = 0x8d6b000;
    *(undefined8 *)((long)puVar14 + -0x68) = 0;
    *(undefined1 (*) [16])((long)puVar14 + -0x60) = auVar31;
    if ((bRam0000000008d816d7 & 1) == 0) {
      func_0x03b38a70(PTR_DAT_08794310);
      func_0x03b38a70(PTR_DAT_08799b20);
      bRam0000000008d816d7 = 1;
    }
    if (*(int *)(*(long *)puVar27 + 0xe4) == 0) {
      func_0x03b38bec();
    }
    if (cRam0000000008d6bada == '\0') {
      func_0x03b38a70(PTR_DAT_08794310);
      cRam0000000008d6bada = '\x01';
    }
    lVar18 = *(long *)puVar27;
    if (*(int *)(lVar18 + 0xe4) == 0) {
      func_0x03b38bec();
      lVar18 = *(long *)puVar27;
    }
    plVar28 = *(long **)(*(long *)(lVar18 + 0xb8) + 8);
    if (plVar28 != (long *)0x0) {
      lVar18 = *plVar28;
      uVar20 = (ulong)*(ushort *)(lVar18 + 0x12e);
      if (uVar20 == 0) goto LAB_07b1a05c;
      piVar25 = (int *)(*(long *)(lVar18 + 0xb0) + 8);
      goto LAB_07b1a044;
    }
    auVar31 = func_0x03b38d18();
    puVar27 = PTR_DAT_08794310;
    *(undefined8 *)((long)puVar14 + -0xb0) = 0x7b1a0a4;
    *(undefined8 *)((long)puVar14 + -0xa8) = uVar15;
    *(undefined8 *)((long)puVar14 + -0xa0) = 0x8d6b000;
    *(undefined8 *)((long)puVar14 + -0x98) = 0;
    *(undefined1 (*) [16])((long)puVar14 + -0x90) = auVar32;
    uVar16 = uVar21;
    if ((bRam0000000008d816d8 & 1) == 0) {
      func_0x03b38a70(PTR_DAT_08794310);
      func_0x03b38a70(PTR_DAT_08799d60);
      bRam0000000008d816d8 = 1;
    }
    if (*(int *)(*(long *)puVar27 + 0xe4) == 0) {
      func_0x03b38bec();
    }
    if (cRam0000000008d6bada == '\0') {
      func_0x03b38a70(PTR_DAT_08794310);
      cRam0000000008d6bada = '\x01';
    }
    lVar18 = *(long *)puVar27;
    if (*(int *)(lVar18 + 0xe4) == 0) {
      func_0x03b38bec();
      lVar18 = *(long *)puVar27;
    }
    plVar28 = *(long **)(*(long *)(lVar18 + 0xb8) + 8);
    if (plVar28 != (long *)0x0) {
      lVar18 = *plVar28;
      uVar20 = (ulong)*(ushort *)(lVar18 + 0x12e);
      if (uVar20 == 0) goto LAB_07b1a178;
      piVar25 = (int *)(*(long *)(lVar18 + 0xb0) + 8);
      goto LAB_07b1a160;
    }
    auVar32 = func_0x03b38d18();
    puVar27 = PTR_DAT_08794310;
    *(undefined8 *)((long)puVar14 + -0xe0) = 0x7b1a1c0;
    *(undefined8 *)((long)puVar14 + -0xd0) = 0;
    *(undefined1 (*) [16])((long)puVar14 + -200) = auVar31;
    *(undefined8 *)((long)puVar14 + -0xb8) = uVar21;
    if ((bRam0000000008d816dc & 1) == 0) {
      func_0x03b38a70(PTR_DAT_08794310);
      func_0x03b38a70(PTR_DAT_08799b20);
      bRam0000000008d816dc = 1;
    }
    if (*(int *)(*(long *)puVar27 + 0xe4) == 0) {
      func_0x03b38bec();
    }
    if (cRam0000000008d6bada == '\0') {
      func_0x03b38a70(PTR_DAT_08794310);
      cRam0000000008d6bada = '\x01';
    }
    lVar18 = *(long *)puVar27;
    if (*(int *)(lVar18 + 0xe4) == 0) {
      func_0x03b38bec();
      lVar18 = *(long *)puVar27;
    }
    plVar28 = *(long **)(*(long *)(lVar18 + 0xb8) + 8);
    if (plVar28 != (long *)0x0) {
      lVar18 = *plVar28;
      uVar20 = (ulong)*(ushort *)(lVar18 + 0x12e);
      if (uVar20 == 0) goto LAB_07b1a290;
      piVar25 = (int *)(*(long *)(lVar18 + 0xb0) + 8);
      goto LAB_07b1a278;
    }
    auVar31 = func_0x03b38d18();
    puVar27 = PTR_DAT_08794310;
    *(undefined8 *)((long)puVar14 + -0x110) = 0x7b1a2d8;
    *(undefined8 *)((long)puVar14 + -0x100) = 0x8d6b000;
    *(undefined8 *)((long)puVar14 + -0xf8) = 0;
    *(undefined1 (*) [16])((long)puVar14 + -0xf0) = auVar32;
    if ((bRam0000000008d816dd & 1) == 0) {
      func_0x03b38a70(PTR_DAT_08794310);
      func_0x03b38a70(PTR_DAT_08799b20);
      bRam0000000008d816dd = 1;
    }
    if (*(int *)(*(long *)puVar27 + 0xe4) == 0) {
      func_0x03b38bec();
    }
    if (cRam0000000008d6bada == '\0') {
      func_0x03b38a70(PTR_DAT_08794310);
      cRam0000000008d6bada = '\x01';
    }
    lVar18 = *(long *)puVar27;
    if (*(int *)(lVar18 + 0xe4) == 0) {
      func_0x03b38bec();
      lVar18 = *(long *)puVar27;
    }
    plVar28 = *(long **)(*(long *)(lVar18 + 0xb8) + 8);
    if (plVar28 != (long *)0x0) {
      lVar18 = *plVar28;
      uVar20 = (ulong)*(ushort *)(lVar18 + 0x12e);
      if (uVar20 == 0) goto LAB_07b1a3a8;
      piVar25 = (int *)(*(long *)(lVar18 + 0xb0) + 8);
      goto LAB_07b1a390;
    }
    auVar32 = func_0x03b38d18();
    puVar27 = PTR_DAT_08794310;
    *(undefined8 *)((long)puVar14 + -0x140) = 0x7b1a3f0;
    *(undefined8 *)((long)puVar14 + -0x138) = 0x8d6b000;
    *(undefined8 *)((long)puVar14 + -0x130) = 0x8d6b000;
    *(undefined8 *)((long)puVar14 + -0x128) = 0;
    *(undefined1 (*) [16])((long)puVar14 + -0x120) = auVar31;
    uVar15 = uVar16;
    if ((bRam0000000008d816de & 1) == 0) {
      func_0x03b38a70(PTR_DAT_08794310);
      func_0x03b38a70(PTR_DAT_08799d60);
      bRam0000000008d816de = 1;
    }
    if (*(int *)(*(long *)puVar27 + 0xe4) == 0) {
      func_0x03b38bec();
    }
    if (cRam0000000008d6bada == '\0') {
      func_0x03b38a70(PTR_DAT_08794310);
      cRam0000000008d6bada = '\x01';
    }
    lVar18 = *(long *)puVar27;
    if (*(int *)(lVar18 + 0xe4) == 0) {
      func_0x03b38bec();
      lVar18 = *(long *)puVar27;
    }
    plVar28 = *(long **)(*(long *)(lVar18 + 0xb8) + 8);
    if (plVar28 != (long *)0x0) {
      lVar18 = *plVar28;
      uVar20 = (ulong)*(ushort *)(lVar18 + 0x12e);
      if (uVar20 == 0) goto LAB_07b1a4c4;
      piVar25 = (int *)(*(long *)(lVar18 + 0xb0) + 8);
      goto LAB_07b1a4ac;
    }
    uVar20 = func_0x03b38d18();
    *(undefined8 *)((long)puVar14 + -0x160) = 0x7b1a50c;
    *(long *)((long)puVar14 + -0x150) = auVar32._8_8_;
    *(undefined8 *)((long)puVar14 + -0x148) = uVar16;
    if ((bRam0000000008d816df & 1) == 0) {
      func_0x03b38a70(PTR_DAT_08794310);
      func_0x03b38a70(PTR_DAT_08799b20);
      func_0x03b38a70(PTR_DAT_0883c4d8);
      bRam0000000008d816df = 1;
    }
    puVar27 = PTR_DAT_08794310;
    if ((uVar20 & 1) != 0) {
      return;
    }
    if (*(int *)(*(long *)PTR_DAT_08794310 + 0xe4) == 0) {
      func_0x03b38bec();
    }
    if (cRam0000000008d6bada == '\0') {
      func_0x03b38a70(PTR_DAT_08794310);
      cRam0000000008d6bada = '\x01';
    }
    lVar18 = *(long *)puVar27;
    if (*(int *)(lVar18 + 0xe4) == 0) {
      func_0x03b38bec();
      lVar18 = *(long *)puVar27;
    }
    plVar28 = *(long **)(*(long *)(lVar18 + 0xb8) + 8);
    if (plVar28 != (long *)0x0) {
      lVar18 = *plVar28;
      uVar20 = (ulong)*(ushort *)(lVar18 + 0x12e);
      uVar16 = *(undefined8 *)PTR_DAT_0883c4d8;
      if (uVar20 == 0) goto LAB_07b1a5fc;
      piVar25 = (int *)(*(long *)(lVar18 + 0xb0) + 8);
      goto LAB_07b1a5e4;
    }
    auVar31 = func_0x03b38d18();
    *(undefined8 *)((long)puVar14 + -0x180) = 0x7b1a63c;
    *(long *)((long)puVar14 + -0x178) = auVar32._0_8_;
    *(undefined8 *)((long)puVar14 + -0x170) = 0x8d6b000;
    *(undefined8 *)((long)puVar14 + -0x168) = 0;
    if ((bRam0000000008d816e0 & 1) == 0) {
      func_0x03b38a70(PTR_DAT_08794310);
      func_0x03b38a70(PTR_DAT_08799b20);
      bRam0000000008d816e0 = 1;
    }
    puVar27 = PTR_DAT_08794310;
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
    lVar18 = *(long *)puVar27;
    if (*(int *)(lVar18 + 0xe4) == 0) {
      func_0x03b38bec();
      lVar18 = *(long *)puVar27;
    }
    plVar28 = *(long **)(*(long *)(lVar18 + 0xb8) + 8);
    if (plVar28 != (long *)0x0) {
      lVar18 = *plVar28;
      uVar20 = (ulong)*(ushort *)(lVar18 + 0x12e);
      if (uVar20 == 0) goto LAB_07b1a718;
      piVar25 = (int *)(*(long *)(lVar18 + 0xb0) + 8);
      goto LAB_07b1a700;
    }
    auVar32 = func_0x03b38d18();
    *(undefined8 *)((long)puVar14 + -0x1b0) = 0x7b1a758;
    *(undefined8 *)((long)puVar14 + -0x1a0) = 0;
    *(undefined8 *)((long)puVar14 + -0x198) = 0x8d6b000;
    *(undefined8 *)((long)puVar14 + -400) = 0;
    *(long *)((long)puVar14 + -0x188) = auVar31._8_8_;
    if ((bRam0000000008d816e1 & 1) == 0) {
      func_0x03b38a70(PTR_DAT_08794310);
      func_0x03b38a70(PTR_DAT_08799b20);
      bRam0000000008d816e1 = 1;
    }
    puVar27 = PTR_DAT_08794310;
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
    lVar18 = *(long *)puVar27;
    if (*(int *)(lVar18 + 0xe4) == 0) {
      func_0x03b38bec();
      lVar18 = *(long *)puVar27;
    }
    plVar28 = *(long **)(*(long *)(lVar18 + 0xb8) + 8);
    if (plVar28 != (long *)0x0) {
      lVar18 = *plVar28;
      uVar20 = (ulong)*(ushort *)(lVar18 + 0x12e);
      if (uVar20 == 0) goto LAB_07b1a840;
      piVar25 = (int *)(*(long *)(lVar18 + 0xb0) + 8);
      goto LAB_07b1a828;
    }
    uVar16 = func_0x03b38d18();
    puVar27 = PTR_DAT_08794310;
    *(undefined8 *)((long)puVar14 + -0x1d0) = 0x7b1a888;
    *(undefined8 *)((long)puVar14 + -0x1c8) = 0;
    *(long *)((long)puVar14 + -0x1c0) = auVar32._8_8_;
    *(undefined8 *)((long)puVar14 + -0x1b8) = uVar15;
    if ((bRam0000000008d816e2 & 1) == 0) {
      func_0x03b38a70(PTR_DAT_08794310);
      func_0x03b38a70(PTR_DAT_08799b20);
      bRam0000000008d816e2 = 1;
    }
    if (*(int *)(*(long *)puVar27 + 0xe4) == 0) {
      func_0x03b38bec();
    }
    if (cRam0000000008d6bada == '\0') {
      func_0x03b38a70(PTR_DAT_08794310);
      cRam0000000008d6bada = '\x01';
    }
    lVar18 = *(long *)puVar27;
    if (*(int *)(lVar18 + 0xe4) == 0) {
      func_0x03b38bec();
      lVar18 = *(long *)puVar27;
    }
    plVar28 = *(long **)(*(long *)(lVar18 + 0xb8) + 8);
    if (plVar28 != (long *)0x0) {
      lVar18 = *plVar28;
      uVar20 = (ulong)*(ushort *)(lVar18 + 0x12e);
      if (uVar20 == 0) goto LAB_07b1a950;
      piVar25 = (int *)(*(long *)(lVar18 + 0xb0) + 8);
      goto LAB_07b1a938;
    }
    auVar31 = func_0x03b38d18();
    puVar27 = PTR_DAT_08794310;
    *(undefined8 *)((long)puVar14 + -0x200) = 0x7b1a990;
    *(undefined8 *)((long)puVar14 + -0x1f0) = 0x8d6b000;
    *(undefined8 *)((long)puVar14 + -0x1e8) = 0x8d6b000;
    *(undefined8 *)((long)puVar14 + -0x1e0) = 0;
    *(undefined8 *)((long)puVar14 + -0x1d8) = uVar16;
    if ((bRam0000000008d816e3 & 1) == 0) {
      func_0x03b38a70(PTR_DAT_08794310);
      func_0x03b38a70(PTR_DAT_08799b20);
      bRam0000000008d816e3 = 1;
    }
    if (*(int *)(*(long *)puVar27 + 0xe4) == 0) {
      func_0x03b38bec();
    }
    if (cRam0000000008d6bada == '\0') {
      func_0x03b38a70(PTR_DAT_08794310);
      cRam0000000008d6bada = '\x01';
    }
    lVar18 = *(long *)puVar27;
    if (*(int *)(lVar18 + 0xe4) == 0) {
      func_0x03b38bec();
      lVar18 = *(long *)puVar27;
    }
    plVar28 = *(long **)(*(long *)(lVar18 + 0xb8) + 8);
    if (plVar28 == (long *)0x0) {
      func_0x03b38d18();
      *(undefined8 *)((long)puVar14 + -0x210) = 0x7b1aaa8;
      *(long *)((long)puVar14 + -0x208) = auVar31._8_8_;
      if (pcRam0000000008d816e8 == (code *)0x0) {
        pcRam0000000008d816e8 = (code *)func_0x03b38a34(&UNK_0196d288);
      }
                    /* WARNING: Could not recover jumptable at 0x07b1aacc. Too many branches */
                    /* WARNING: Treating indirect jump as call */
      (*pcRam0000000008d816e8)();
      return;
    }
    lVar18 = *plVar28;
    uVar20 = (ulong)*(ushort *)(lVar18 + 0x12e);
    if (uVar20 == 0) goto LAB_07b1aa60;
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
  puVar27 = PTR_DAT_087a14a0;
  if (**(long **)(lVar18 + 0xb8) != 0) {
    plVar29 = *(long **)(**(long **)(lVar18 + 0xb8) + 0x10);
    plVar28 = (long *)0x0;
    if (plVar29 != (long *)0x0) {
      lVar18 = *plVar29;
      uVar24 = (ulong)*(ushort *)(lVar18 + 0x12e);
      if (uVar24 != 0) {
        piVar25 = (int *)(*(long *)(lVar18 + 0xb0) + 8);
        do {
          if (*(long *)(piVar25 + -2) == *(long *)PTR_DAT_087a14a0) {
            puVar11 = (undefined8 *)(lVar18 + (long)(*piVar25 + 4) * 0x10 + 0x138);
            goto LAB_03ecbdc8;
          }
          uVar24 = uVar24 - 1;
          piVar25 = piVar25 + 4;
        } while (uVar24 != 0);
      }
      uVar20 = 4;
      puVar11 = (undefined8 *)func_0x03b70e70(plVar29);
LAB_03ecbdc8:
      uVar7 = (*(code *)*puVar11)(plVar29,puVar11[1]);
      plVar28 = (long *)(ulong)uVar7;
      if (cRam0000000008d6d55e == '\0') {
        func_0x03b38a70(PTR_DAT_087a6ec0);
        cRam0000000008d6d55e = '\x01';
      }
      lVar18 = *(long *)puVar2;
      if (*(int *)(lVar18 + 0xe4) == 0) {
        func_0x03b38bec();
        lVar18 = *(long *)puVar2;
      }
      unaff_x27 = puVar27;
      if (**(long **)(lVar18 + 0xb8) != 0) {
        plVar29 = *(long **)(**(long **)(lVar18 + 0xb8) + 0x80);
        puVar30 = (undefined *)0x0;
        if (plVar29 != (long *)0x0) {
          lVar18 = *plVar29;
          uVar20 = (ulong)*(ushort *)(lVar18 + 0x12e);
          if (uVar20 != 0) {
            piVar25 = (int *)(*(long *)(lVar18 + 0xb0) + 8);
            do {
              if (*(long *)(piVar25 + -2) == *(long *)PTR_DAT_087a7020) {
                puVar11 = (undefined8 *)(lVar18 + (long)*piVar25 * 0x10 + 0x138);
                goto LAB_03ecbe70;
              }
              uVar20 = uVar20 - 1;
              piVar25 = piVar25 + 4;
            } while (uVar20 != 0);
          }
          puVar11 = (undefined8 *)func_0x03b70e70(plVar29,*(long *)PTR_DAT_087a7020,0);
LAB_03ecbe70:
          uVar20 = puVar11[1];
          uVar8 = (*(code *)*puVar11)(plVar29,uVar17);
          puVar30 = (undefined *)(ulong)uVar8;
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
            unaff_x24 = (long *)il2cpp_Analytics__get_EventsWhitelist();
            uVar15 = func_0x03d8829c(uVar17,0);
            uVar20 = *(ulong *)puVar1;
            uVar24 = func_0x04a30fe4(unaff_x24,uVar15);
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
                 (unaff_x24 = *(long **)(**(long **)(lVar18 + 0xb8) + 200), unaff_x24 == (long *)0x0
                 )) goto LAB_03ecc454;
              lVar18 = *unaff_x24;
              uVar24 = (ulong)*(ushort *)(lVar18 + 0x12e);
              if (uVar24 != 0) {
                piVar25 = (int *)(*(long *)(lVar18 + 0xb0) + 8);
                do {
                  if (*(long *)(piVar25 + -2) == *(long *)PTR_DAT_087a7010) {
                    puVar11 = (undefined8 *)(lVar18 + (long)(*piVar25 + 2) * 0x10 + 0x138);
                    goto LAB_03ecbfa4;
                  }
                  uVar24 = uVar24 - 1;
                  piVar25 = piVar25 + 4;
                } while (uVar24 != 0);
              }
              uVar20 = 2;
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
            if (puVar12 == (undefined *)0x0) {
              puVar12 = (undefined *)func_0x03b38d08(*(undefined8 *)PTR_DAT_087949e8);
              func_0x066f6910(puVar12,*(undefined8 *)PTR_DAT_087949e0);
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
               (plVar28 = *(long **)(**(long **)(lVar18 + 0xb8) + 0x88), plVar28 != (long *)0x0)) {
              lVar18 = *plVar28;
              uVar24 = (ulong)*(ushort *)(lVar18 + 0x12e);
              if (uVar24 != 0) {
                piVar25 = (int *)(*(long *)(lVar18 + 0xb0) + 8);
                do {
                  if (*(long *)(piVar25 + -2) == *(long *)PTR_DAT_087a7028) {
                    puVar11 = (undefined8 *)(lVar18 + (long)*piVar25 * 0x10 + 0x138);
                    goto LAB_03ecc094;
                  }
                  uVar24 = uVar24 - 1;
                  piVar25 = piVar25 + 4;
                } while (uVar24 != 0);
              }
              uVar20 = 0;
              puVar11 = (undefined8 *)func_0x03b70e70(plVar28);
LAB_03ecc094:
              uVar15 = (*(code *)*puVar11)(plVar28,puVar11[1]);
              uVar10 = func_0x03d97850(uVar15,0);
              *(undefined4 *)((long)puVar14 + -0x54) = uVar10;
              uVar24 = func_0x03b38bf4(*(undefined8 *)(PTR_DAT_08794570 + 0x48),
                                       (undefined1 *)((long)puVar14 + -0x54));
              puVar1 = PTR_DAT_08799a00;
              if (puVar12 != (undefined *)0x0) {
                uVar16 = *(undefined8 *)PTR_DAT_08799a00;
                func_0x066f7694(puVar12,*(undefined8 *)PTR_DAT_087a7068);
                uVar20 = uVar24;
                if (cRam0000000008d6d55e == '\0') {
                  func_0x03b38a70(PTR_DAT_087a6ec0);
                  cRam0000000008d6d55e = '\x01';
                  uVar20 = uVar24;
                }
                lVar18 = *(long *)puVar2;
                if (*(int *)(lVar18 + 0xe4) == 0) {
                  func_0x03b38bec();
                  lVar18 = *(long *)puVar2;
                }
                puVar30 = puVar1;
                if ((**(long **)(lVar18 + 0xb8) != 0) &&
                   (plVar28 = *(long **)(**(long **)(lVar18 + 0xb8) + 0x90), plVar28 != (long *)0x0)
                   ) {
                  lVar18 = *plVar28;
                  uVar20 = (ulong)*(ushort *)(lVar18 + 0x12e);
                  if (uVar20 != 0) {
                    piVar25 = (int *)(*(long *)(lVar18 + 0xb0) + 8);
                    do {
                      if (*(long *)(piVar25 + -2) == *(long *)PTR_DAT_087a7018) {
                        puVar11 = (undefined8 *)(lVar18 + (long)(*piVar25 + 2) * 0x10 + 0x138);
                        goto LAB_03ecc188;
                      }
                      uVar20 = uVar20 - 1;
                      piVar25 = piVar25 + 4;
                    } while (uVar20 != 0);
                  }
                  puVar11 = (undefined8 *)func_0x03b70e70(plVar28,*(long *)PTR_DAT_087a7018,2);
LAB_03ecc188:
                  uVar20 = (*(code *)*puVar11)(plVar28,puVar11[1]);
                  uVar16 = *(undefined8 *)puVar1;
                  func_0x066f7694(puVar12,*(undefined8 *)PTR_DAT_087a7060);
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
                    plVar29 = *(long **)(**(long **)(lVar18 + 0xb8) + 0x98);
                    plVar28 = (long *)0x0;
                    if (plVar29 != (long *)0x0) {
                      lVar18 = *plVar29;
                      uVar24 = (ulong)*(ushort *)(lVar18 + 0x12e);
                      if (uVar24 != 0) {
                        piVar25 = (int *)(*(long *)(lVar18 + 0xb0) + 8);
                        do {
                          if (*(long *)(piVar25 + -2) == *(long *)PTR_DAT_087a7008) {
                            puVar11 = (undefined8 *)(lVar18 + (long)(*piVar25 + 1) * 0x10 + 0x138);
                            goto LAB_03ecc24c;
                          }
                          uVar24 = uVar24 - 1;
                          piVar25 = piVar25 + 4;
                        } while (uVar24 != 0);
                      }
                      uVar20 = 1;
                      puVar11 = (undefined8 *)func_0x03b70e70(plVar29);
LAB_03ecc24c:
                      uVar24 = (*(code *)*puVar11)(plVar29,puVar11[1]);
                      uVar13 = func_0x07ffa468(uVar24,0);
                      if ((uVar13 & 1) == 0) {
                        uVar16 = *(undefined8 *)puVar1;
                        func_0x066f7694(puVar12,*(undefined8 *)PTR_DAT_087a7038);
                        uVar20 = uVar24;
                      }
                      plVar28 = (long *)func_0x03b38d08(*(undefined8 *)PTR_DAT_087949e8);
                      func_0x066f6910(plVar28,*(undefined8 *)PTR_DAT_087949e0);
                      puVar1 = PTR_DAT_08794a00;
                      if (plVar28 != (long *)0x0) {
                        func_0x066f76a8(plVar28,*(undefined8 *)PTR_DAT_087a7070,uVar17,
                                        *(undefined8 *)PTR_DAT_08794a00);
                        if (*(int *)(*(long *)puVar2 + 0xe4) == 0) {
                          func_0x03b38bec();
                        }
                        uVar16 = il2cpp_Analytics__CreateAdjustProductEventData(puVar12);
                        uVar20 = func_0x077a2174(uVar16,0);
                        uVar16 = *(undefined8 *)puVar1;
                        func_0x066f76a8(plVar28,*(undefined8 *)PTR_DAT_087a7030);
                        if (cRam0000000008d6d55e == '\0') {
                          func_0x03b38a70(PTR_DAT_087a6ec0);
                          cRam0000000008d6d55e = '\x01';
                        }
                        lVar18 = *(long *)puVar2;
                        if (*(int *)(lVar18 + 0xe4) == 0) {
                          func_0x03b38bec();
                          lVar18 = *(long *)puVar2;
                        }
                        puVar30 = puVar1;
                        if (**(long **)(lVar18 + 0xb8) != 0) {
                          plVar29 = *(long **)(**(long **)(lVar18 + 0xb8) + 0x10);
                          puVar12 = (undefined *)0x0;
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
  auVar31 = func_0x03b38d18();
  unaff_x26 = PTR_DAT_087949e8;
  puVar1 = PTR_DAT_087949e0;
  puVar27 = auVar31._8_8_;
  plVar29 = auVar31._0_8_;
  *(undefined8 *)((long)puVar14 + -0xc0) = unaff_x29;
  *(code **)((long)puVar14 + -0xb8) = il2cpp_Analytics__InAppPurchaseContentApplied;
  *(undefined **)((long)puVar14 + -0xb0) = unaff_x28;
  *(undefined **)((long)puVar14 + -0xa8) = unaff_x27;
  *(undefined8 *)((long)puVar14 + -0xa0) = 0x8d6d000;
  *(undefined **)((long)puVar14 + -0x98) = puVar2;
  *(long **)((long)puVar14 + -0x90) = unaff_x24;
  *(undefined **)((long)puVar14 + -0x88) = puVar30;
  *(long **)((long)puVar14 + -0x80) = plVar28;
  *(undefined **)((long)puVar14 + -0x78) = puVar12;
  *(ulong *)((long)puVar14 + -0x70) = uVar22;
  *(undefined8 *)((long)puVar14 + -0x68) = uVar17;
  unaff_x25 = 0x8d6d000;
  param_4 = uVar16;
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
  func_0x066f6910(puVar30,*(undefined8 *)puVar1);
  if ((plVar29 == (long *)0x0) ||
     (uVar15 = (**(code **)(*plVar29 + 0x168))(plVar29,*(undefined8 *)(*plVar29 + 0x170)),
     puVar5 = PTR_DAT_087a7078, puVar4 = PTR_DAT_087a6fe8, puVar3 = PTR_DAT_087a6fd8,
     puVar1 = PTR_DAT_087a6f90, puVar2 = PTR_DAT_087a6ec0, puVar12 = PTR_DAT_08794a00,
     puVar30 == (undefined *)0x0)) {
    func_0x03b38d18();
    puVar12 = PTR_DAT_087a6ec0;
    puVar6 = (undefined8 *)((long)puVar14 + -0xe0);
    *(code **)((long)puVar14 + -0xe0) = il2cpp_Analytics__InAppPurchaseRestored;
    *(undefined8 *)((long)puVar14 + -0xd0) = uVar16;
    *(ulong *)((long)puVar14 + -200) = uVar23 & 0xffffffff;
    if ((bRam0000000008d6d44b & 1) == 0) {
      func_0x03b38a70(PTR_DAT_087a6ec0);
      func_0x03b38a70(PTR_DAT_087a7080);
      bRam0000000008d6d44b = 1;
    }
    puVar2 = PTR_DAT_087a7080;
    if (*(int *)(*(long *)puVar12 + 0xe4) == 0) {
      func_0x03b38bec();
    }
    uVar17 = *(undefined8 *)puVar2;
    uVar15 = *(undefined8 *)((long)puVar14 + -0xd0);
    uVar16 = *(undefined8 *)((long)puVar14 + -200);
    puVar12 = (undefined *)0x0;
    uVar22 = 0;
    puVar14 = (undefined8 *)((long)puVar14 + -0xc0);
    pcStack_70 = (code *)*puVar6;
    unaff_x24 = plVar29;
  }
  else {
    func_0x066f76a8(puVar30,*(undefined8 *)PTR_DAT_087a6f88,uVar15,*(undefined8 *)PTR_DAT_08794a00);
    func_0x066f76a8(puVar30,*(undefined8 *)puVar4,puVar27,*(undefined8 *)puVar12);
    func_0x066f76a8(puVar30,*(undefined8 *)puVar1,uVar20,*(undefined8 *)puVar12);
    param_4 = *(undefined8 *)puVar12;
    func_0x066f76a8(puVar30,*(undefined8 *)puVar3,uVar16);
    if (*(int *)(*(long *)puVar2 + 0xe4) == 0) {
      func_0x03b38bec();
    }
    uVar17 = *(undefined8 *)puVar5;
    uVar22 = (ulong)((uint)uVar23 & 1);
    uVar15 = *(undefined8 *)((long)puVar14 + -0x70);
    uVar16 = *(undefined8 *)((long)puVar14 + -0x68);
    puVar27 = *(undefined **)((long)puVar14 + -0x80);
    uVar20 = *(ulong *)((long)puVar14 + -0x78);
    plVar28 = (long *)((long)puVar14 + -0x90);
    puVar11 = (undefined8 *)((long)puVar14 + -0x88);
    unaff_x26 = *(undefined **)((long)puVar14 + -0xa0);
    unaff_x25 = *(undefined8 *)((long)puVar14 + -0x98);
    unaff_x28 = *(undefined **)((long)puVar14 + -0xb0);
    unaff_x27 = *(undefined **)((long)puVar14 + -0xa8);
    unaff_x29 = *(undefined8 *)((long)puVar14 + -0xc0);
    pcStack_70 = *(code **)((long)puVar14 + -0xb8);
    puVar14 = (undefined8 *)((long)puVar14 + -0x60);
    puVar12 = puVar30;
    puVar30 = (undefined *)*puVar11;
    unaff_x24 = (long *)*plVar28;
  }
  goto code_r0x03ecbb44;
  while( true ) {
    uVar20 = uVar20 - 1;
    piVar25 = piVar25 + 4;
    if (uVar20 == 0) break;
LAB_07b19e1c:
    if (*(long *)(piVar25 + -2) == *(long *)PTR_DAT_08799b20) {
      puVar14 = (undefined8 *)(lVar18 + (long)(*piVar25 + 7) * 0x10 + 0x138);
      goto LAB_07b19e54;
    }
  }
LAB_07b19e34:
  puVar14 = (undefined8 *)func_0x03b70e70(plVar28,*(long *)PTR_DAT_08799b20,7);
LAB_07b19e54:
                    /* WARNING: Could not recover jumptable at 0x07b19e6c. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)*puVar14)(plVar28,0,uVar17,puVar14[1]);
  return;
  while( true ) {
    uVar20 = uVar20 - 1;
    piVar25 = piVar25 + 4;
    if (uVar20 == 0) break;
LAB_07b19f2c:
    if (*(long *)(piVar25 + -2) == *(long *)PTR_DAT_08799b20) {
      puVar14 = (undefined8 *)(lVar18 + (long)(*piVar25 + 8) * 0x10 + 0x138);
      goto LAB_07b19f64;
    }
  }
LAB_07b19f44:
  puVar14 = (undefined8 *)func_0x03b70e70(plVar28,*(long *)PTR_DAT_08799b20,8);
LAB_07b19f64:
                    /* WARNING: Could not recover jumptable at 0x07b19f84. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)*puVar14)(plVar28,0,auVar31._0_8_,auVar31._8_8_,puVar14[1]);
  return;
  while( true ) {
    uVar20 = uVar20 - 1;
    piVar25 = piVar25 + 4;
    if (uVar20 == 0) break;
LAB_07b1a044:
    if (*(long *)(piVar25 + -2) == *(long *)PTR_DAT_08799b20) {
      puVar14 = (undefined8 *)(lVar18 + (long)(*piVar25 + 0xe) * 0x10 + 0x138);
      goto LAB_07b1a07c;
    }
  }
LAB_07b1a05c:
  puVar14 = (undefined8 *)func_0x03b70e70(plVar28,*(long *)PTR_DAT_08799b20,0xe);
LAB_07b1a07c:
                    /* WARNING: Could not recover jumptable at 0x07b1a09c. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)*puVar14)(plVar28,0,auVar32._0_8_,auVar32._8_8_,puVar14[1]);
  return;
  while( true ) {
    uVar20 = uVar20 - 1;
    piVar25 = piVar25 + 4;
    if (uVar20 == 0) break;
LAB_07b1a160:
    if (*(long *)(piVar25 + -2) == *(long *)PTR_DAT_08799d60) {
      puVar14 = (undefined8 *)(lVar18 + (long)*piVar25 * 0x10 + 0x138);
      goto LAB_07b1a194;
    }
  }
LAB_07b1a178:
  puVar14 = (undefined8 *)func_0x03b70e70(plVar28,*(long *)PTR_DAT_08799d60,0);
LAB_07b1a194:
                    /* WARNING: Could not recover jumptable at 0x07b1a1b8. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)*puVar14)(plVar28,0,auVar31._0_8_,auVar31._8_8_,uVar21,puVar14[1]);
  return;
  while( true ) {
    uVar20 = uVar20 - 1;
    piVar25 = piVar25 + 4;
    if (uVar20 == 0) break;
LAB_07b1a278:
    if (*(long *)(piVar25 + -2) == *(long *)PTR_DAT_08799b20) {
      puVar14 = (undefined8 *)(lVar18 + (long)(*piVar25 + 8) * 0x10 + 0x138);
      goto LAB_07b1a2b0;
    }
  }
LAB_07b1a290:
  puVar14 = (undefined8 *)func_0x03b70e70(plVar28,*(long *)PTR_DAT_08799b20,8);
LAB_07b1a2b0:
                    /* WARNING: Could not recover jumptable at 0x07b1a2d0. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)*puVar14)(plVar28,2,auVar32._0_8_,auVar32._8_8_,puVar14[1]);
  return;
  while( true ) {
    uVar20 = uVar20 - 1;
    piVar25 = piVar25 + 4;
    if (uVar20 == 0) break;
LAB_07b1a390:
    if (*(long *)(piVar25 + -2) == *(long *)PTR_DAT_08799b20) {
      puVar14 = (undefined8 *)(lVar18 + (long)(*piVar25 + 0xe) * 0x10 + 0x138);
      goto LAB_07b1a3c8;
    }
  }
LAB_07b1a3a8:
  puVar14 = (undefined8 *)func_0x03b70e70(plVar28,*(long *)PTR_DAT_08799b20,0xe);
LAB_07b1a3c8:
                    /* WARNING: Could not recover jumptable at 0x07b1a3e8. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)*puVar14)(plVar28,2,auVar31._0_8_,auVar31._8_8_,puVar14[1]);
  return;
  while( true ) {
    uVar20 = uVar20 - 1;
    piVar25 = piVar25 + 4;
    if (uVar20 == 0) break;
LAB_07b1a4ac:
    if (*(long *)(piVar25 + -2) == *(long *)PTR_DAT_08799d60) {
      puVar14 = (undefined8 *)(lVar18 + (long)*piVar25 * 0x10 + 0x138);
      goto LAB_07b1a4e0;
    }
  }
LAB_07b1a4c4:
  puVar14 = (undefined8 *)func_0x03b70e70(plVar28,*(long *)PTR_DAT_08799d60,0);
LAB_07b1a4e0:
                    /* WARNING: Could not recover jumptable at 0x07b1a504. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)*puVar14)(plVar28,2,auVar32._0_8_,auVar32._8_8_,uVar16,puVar14[1]);
  return;
  while( true ) {
    uVar20 = uVar20 - 1;
    piVar25 = piVar25 + 4;
    if (uVar20 == 0) break;
LAB_07b1a5e4:
    if (*(long *)(piVar25 + -2) == *(long *)PTR_DAT_08799b20) {
      puVar14 = (undefined8 *)(lVar18 + (long)(*piVar25 + 7) * 0x10 + 0x138);
      goto LAB_07b1a61c;
    }
  }
LAB_07b1a5fc:
  puVar14 = (undefined8 *)func_0x03b70e70(plVar28,*(long *)PTR_DAT_08799b20,7);
LAB_07b1a61c:
                    /* WARNING: Could not recover jumptable at 0x07b1a634. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)*puVar14)(plVar28,1,uVar16,puVar14[1]);
  return;
  while( true ) {
    uVar20 = uVar20 - 1;
    piVar25 = piVar25 + 4;
    if (uVar20 == 0) break;
LAB_07b1a700:
    if (*(long *)(piVar25 + -2) == *(long *)PTR_DAT_08799b20) {
      puVar14 = (undefined8 *)(lVar18 + (long)(*piVar25 + 7) * 0x10 + 0x138);
      goto LAB_07b1a738;
    }
  }
LAB_07b1a718:
  puVar14 = (undefined8 *)func_0x03b70e70(plVar28,*(long *)PTR_DAT_08799b20,7);
LAB_07b1a738:
                    /* WARNING: Could not recover jumptable at 0x07b1a750. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)*puVar14)(plVar28,1,auVar31._8_8_,puVar14[1]);
  return;
  while( true ) {
    uVar20 = uVar20 - 1;
    piVar25 = piVar25 + 4;
    if (uVar20 == 0) break;
LAB_07b1a828:
    if (*(long *)(piVar25 + -2) == *(long *)PTR_DAT_08799b20) {
      puVar14 = (undefined8 *)(lVar18 + (long)(*piVar25 + 0xe) * 0x10 + 0x138);
      goto LAB_07b1a860;
    }
  }
LAB_07b1a840:
  puVar14 = (undefined8 *)func_0x03b70e70(plVar28,*(long *)PTR_DAT_08799b20,0xe);
LAB_07b1a860:
                    /* WARNING: Could not recover jumptable at 0x07b1a880. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)*puVar14)(plVar28,1,auVar32._8_8_,uVar15,puVar14[1]);
  return;
  while( true ) {
    uVar20 = uVar20 - 1;
    piVar25 = piVar25 + 4;
    if (uVar20 == 0) break;
LAB_07b1a938:
    if (*(long *)(piVar25 + -2) == *(long *)PTR_DAT_08799b20) {
      puVar14 = (undefined8 *)(lVar18 + (long)(*piVar25 + 7) * 0x10 + 0x138);
      goto LAB_07b1a970;
    }
  }
LAB_07b1a950:
  puVar14 = (undefined8 *)func_0x03b70e70(plVar28,*(long *)PTR_DAT_08799b20,7);
LAB_07b1a970:
                    /* WARNING: Could not recover jumptable at 0x07b1a988. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)*puVar14)(plVar28,1,uVar16,puVar14[1]);
  return;
  while( true ) {
    uVar20 = uVar20 - 1;
    piVar25 = piVar25 + 4;
    if (uVar20 == 0) break;
LAB_07b1aa48:
    if (*(long *)(piVar25 + -2) == *(long *)PTR_DAT_08799b20) {
      puVar14 = (undefined8 *)(lVar18 + (long)(*piVar25 + 0xe) * 0x10 + 0x138);
      goto LAB_07b1aa80;
    }
  }
LAB_07b1aa60:
  puVar14 = (undefined8 *)func_0x03b70e70(plVar28,*(long *)PTR_DAT_08799b20,0xe);
LAB_07b1aa80:
                    /* WARNING: Could not recover jumptable at 0x07b1aaa0. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)*puVar14)(plVar28,1,auVar31._0_8_,auVar31._8_8_,puVar14[1]);
  return;
code_r0x03ecc350:
  lVar18 = *plVar29;
  uVar20 = (ulong)*(ushort *)(lVar18 + 0x12e);
  if (uVar20 != 0) {
    piVar25 = (int *)(*(long *)(lVar18 + 0xb0) + 8);
    do {
      if (*(long *)(piVar25 + -2) == *(long *)puVar27) {
        puVar14 = (undefined8 *)(lVar18 + (long)(*piVar25 + 8) * 0x10 + 0x138);
        goto LAB_03ecc3a0;
      }
      uVar20 = uVar20 - 1;
      piVar25 = piVar25 + 4;
    } while (uVar20 != 0);
  }
  puVar14 = (undefined8 *)func_0x03b70e70(plVar29,*(long *)puVar27,8);
LAB_03ecc3a0:
  uVar20 = (*(code *)*puVar14)(plVar29,puVar14[1]);
  if ((uVar20 & 1) != 0) {
    lVar18 = *(long *)puVar2;
    if (*(int *)(lVar18 + 0xe4) == 0) {
      func_0x03b38bec();
      lVar18 = *(long *)puVar2;
    }
    func_0x066f76a8(plVar28,*(undefined8 *)PTR_DAT_087a7058,
                    *(undefined8 *)(*(long *)(lVar18 + 0xb8) + 8),*(undefined8 *)puVar1);
  }
  if ((int)uVar22 == 0) {
    if (*(int *)(*(long *)PTR_DAT_087a6ff8 + 0xe4) == 0) {
      func_0x03b38bec();
    }
    func_0x045176a0(plVar28,0);
  }
  if (*(int *)(*(long *)puVar2 + 0xe4) == 0) {
    func_0x03b38bec();
  }
  il2cpp_Analytics__AdjustDebugEvent(*(undefined8 *)PTR_DAT_087a7040,uVar17,uVar22,plVar28);
  return;
}


