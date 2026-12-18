// Analytics::TowerEnter
// ELF VA: 0x3dd7d98  (Ghidra address 0x3ed7d98, image base 0x100000)
// exported by scripts/ghidra/ExportGameplayDecomp.java (Ghidra headless)

void il2cpp_Analytics__TowerEnter
               (undefined8 param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4,
               ulong param_5)

{
  undefined *puVar1;
  undefined *puVar2;
  undefined *puVar3;
  undefined8 *puVar4;
  code **ppcVar5;
  uint uVar6;
  uint uVar7;
  uint uVar8;
  undefined4 uVar9;
  long lVar10;
  undefined8 *puVar11;
  undefined8 uVar12;
  undefined *puVar13;
  undefined *puVar14;
  undefined8 uVar15;
  undefined8 uVar16;
  undefined8 extraout_x1;
  undefined8 extraout_x1_00;
  undefined8 uVar17;
  undefined *puVar18;
  undefined8 uVar19;
  ulong uVar20;
  ulong uVar21;
  int *piVar22;
  undefined8 unaff_x19;
  undefined8 unaff_x20;
  undefined *unaff_x21;
  undefined *puVar23;
  long *plVar24;
  long *plVar25;
  undefined *unaff_x22;
  undefined *puVar26;
  undefined *unaff_x23;
  long *unaff_x24;
  undefined8 unaff_x25;
  undefined *unaff_x26;
  undefined *unaff_x27;
  undefined *unaff_x28;
  undefined8 unaff_x29;
  code *unaff_x30;
  undefined1 auVar27 [16];
  undefined1 auVar28 [16];
  code *pcStack_c0;
  code *apcStack_a0 [2];
  undefined *puStack_90;
  undefined *puStack_88;
  undefined1 auStack_80 [16];
  code *pcStack_70;
  undefined *puStack_48;
  undefined1 auStack_40 [16];
  
  puVar23 = PTR_DAT_087949e8;
  puVar18 = PTR_DAT_087949e0;
  if ((bRam0000000008d6d4ab & 1) == 0) {
    func_0x03b38a70(PTR_DAT_087a6ec0);
    func_0x03b38a70(PTR_DAT_08794a00);
    func_0x03b38a70(PTR_DAT_087949e0);
    func_0x03b38a70(PTR_DAT_087949e8);
    func_0x03b38a70(PTR_DAT_087a7868);
    func_0x03b38a70(PTR_DAT_087a70b8);
    bRam0000000008d6d4ab = 1;
  }
  puVar14 = (undefined *)func_0x03b38d08(*(undefined8 *)puVar23);
  func_0x066f6910(puVar14,*(undefined8 *)puVar18);
  puVar26 = PTR_DAT_087a7868;
  puVar18 = PTR_DAT_087a6ec0;
  if (puVar14 == (undefined *)0x0) {
    auVar27 = func_0x03b38d18();
    puVar26 = PTR_DAT_087949e8;
    puVar18 = PTR_DAT_087949e0;
    pcStack_70 = il2cpp_Analytics__TowerExit;
    puStack_48 = (undefined *)0x8d6d000;
    if ((bRam0000000008d6d4ac & 1) == 0) {
      func_0x03b38a70(PTR_DAT_087a6ec0);
      func_0x03b38a70(PTR_DAT_08794a00);
      func_0x03b38a70(PTR_DAT_087949e0);
      func_0x03b38a70(PTR_DAT_087949e8);
      func_0x03b38a70(PTR_DAT_087a7870);
      func_0x03b38a70(PTR_DAT_087a7878);
      func_0x03b38a70(PTR_DAT_087a70b8);
      bRam0000000008d6d4ac = 1;
    }
    puVar14 = (undefined *)func_0x03b38d08(*(undefined8 *)puVar26);
    func_0x066f6910(puVar14,*(undefined8 *)puVar18);
    puVar13 = PTR_DAT_087a7878;
    puVar1 = PTR_DAT_087a7870;
    puVar2 = PTR_DAT_087a6ec0;
    puVar18 = PTR_DAT_08794a00;
    if (puVar14 == (undefined *)0x0) {
      param_1 = func_0x03b38d18();
      puVar23 = PTR_DAT_087949e8;
      puVar18 = PTR_DAT_087949e0;
      apcStack_a0[0] = il2cpp_Analytics__InteractionActionsInvoke;
      puStack_90 = (undefined *)0x8d6d000;
      unaff_x21 = (undefined *)0x8d6d000;
      puStack_88 = puVar14;
      auStack_80 = auVar27;
      if ((bRam0000000008d6d4ad & 1) == 0) {
        func_0x03b38a70(PTR_DAT_087a6ec0);
        func_0x03b38a70(PTR_DAT_08794a00);
        func_0x03b38a70(PTR_DAT_087949e0);
        func_0x03b38a70(PTR_DAT_087949e8);
        func_0x03b38a70(PTR_DAT_087960a8);
        func_0x03b38a70(PTR_DAT_087a7880);
        bRam0000000008d6d4ad = 1;
      }
      puVar14 = (undefined *)func_0x03b38d08(*(undefined8 *)puVar23);
      func_0x066f6910(puVar14,*(undefined8 *)puVar18);
      puVar2 = PTR_DAT_087a7880;
      puVar18 = PTR_DAT_087a6ec0;
      if (puVar14 == (undefined *)0x0) {
        func_0x03b38d18();
        puVar18 = PTR_DAT_087a6ec0;
        pcStack_c0 = il2cpp_Analytics__SurfingEnter;
        if ((bRam0000000008d6d4ae & 1) == 0) {
          func_0x03b38a70(PTR_DAT_087a6ec0);
          func_0x03b38a70(PTR_DAT_087a7888);
          bRam0000000008d6d4ae = 1;
        }
        puVar14 = PTR_DAT_087a7888;
        if (*(int *)(*(long *)puVar18 + 0xe4) == 0) {
          func_0x03b38bec();
        }
        uVar15 = *(undefined8 *)puVar14;
        puVar14 = (undefined *)0x0;
        puVar18 = (undefined *)0x0;
        ppcVar5 = apcStack_a0;
        unaff_x20 = 0;
        unaff_x30 = pcStack_c0;
      }
      else {
        param_4 = *(undefined8 *)PTR_DAT_08794a00;
        func_0x066f76a8(puVar14,*(undefined8 *)PTR_DAT_087960a8,param_1);
        if (*(int *)(*(long *)puVar18 + 0xe4) == 0) {
          func_0x03b38bec();
        }
        uVar15 = *(undefined8 *)puVar2;
        puVar18 = (undefined *)0x0;
        ppcVar5 = &pcStack_70;
        param_1 = auStack_80._8_8_;
        unaff_x20 = auStack_80._0_8_;
        unaff_x21 = puStack_88;
        puVar23 = puStack_90;
        unaff_x30 = apcStack_a0[0];
      }
    }
    else {
      func_0x066f76a8(puVar14,*(undefined8 *)PTR_DAT_087a70b8,auVar27._0_8_,
                      *(undefined8 *)PTR_DAT_08794a00);
      param_4 = *(undefined8 *)puVar18;
      func_0x066f76a8(puVar14,*(undefined8 *)puVar13,auVar27._8_8_);
      if (*(int *)(*(long *)puVar2 + 0xe4) == 0) {
        func_0x03b38bec();
      }
      uVar15 = *(undefined8 *)puVar1;
      puVar18 = (undefined *)0x0;
      ppcVar5 = (code **)(auStack_40 + 0x10);
      unaff_x20 = 0;
      unaff_x21 = puStack_48;
      puVar26 = unaff_x23;
      unaff_x30 = pcStack_70;
    }
  }
  else {
    param_4 = *(undefined8 *)PTR_DAT_08794a00;
    func_0x066f76a8(puVar14,*(undefined8 *)PTR_DAT_087a70b8,param_1);
    if (*(int *)(*(long *)puVar18 + 0xe4) == 0) {
      func_0x03b38bec();
    }
    uVar15 = *(undefined8 *)puVar26;
    puVar18 = (undefined *)0x0;
    ppcVar5 = (code **)register0x00000008;
    param_1 = unaff_x19;
    puVar23 = unaff_x22;
    puVar26 = unaff_x23;
  }
il2cpp_Analytics__AdjustProductEvent:
  puVar2 = PTR_DAT_087a6ec0;
  *(code **)((long)ppcVar5 + -0x60) = unaff_x30;
  *(undefined **)((long)ppcVar5 + -0x50) = unaff_x28;
  *(undefined **)((long)ppcVar5 + -0x48) = unaff_x27;
  *(undefined **)((long)ppcVar5 + -0x40) = unaff_x26;
  *(undefined8 *)((long)ppcVar5 + -0x38) = unaff_x25;
  *(long **)((long)ppcVar5 + -0x30) = unaff_x24;
  *(undefined **)((long)ppcVar5 + -0x28) = puVar26;
  *(undefined **)((long)ppcVar5 + -0x20) = puVar23;
  *(undefined **)((long)ppcVar5 + -0x18) = unaff_x21;
  *(undefined8 *)((long)ppcVar5 + -0x10) = unaff_x20;
  *(undefined8 *)((long)ppcVar5 + -8) = param_1;
  plVar24 = (long *)0x8d6d000;
  unaff_x21 = puVar18;
  uVar19 = param_4;
  uVar21 = param_5;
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
    uVar19 = param_4;
    uVar21 = param_5;
  }
  if (*(int *)(*(long *)puVar2 + 0xe4) == 0) {
    func_0x03b38bec();
  }
  if (cRam0000000008d6d55e == '\0') {
    func_0x03b38a70(PTR_DAT_087a6ec0);
    cRam0000000008d6d55e = '\x01';
  }
  lVar10 = *(long *)puVar2;
  if (*(int *)(lVar10 + 0xe4) == 0) {
    func_0x03b38bec();
    lVar10 = *(long *)puVar2;
  }
  if (**(long **)(lVar10 + 0xb8) == 0) {
    uVar17 = *(undefined8 *)PTR_DAT_087a7048;
    uVar12 = func_0x07ffaf68(*(undefined8 *)PTR_DAT_087a7050,uVar15,uVar17,0);
    puVar23 = PTR_DAT_08794310;
    uVar15 = *(undefined8 *)((long)ppcVar5 + -0x20);
    uVar19 = *(undefined8 *)((long)ppcVar5 + -0x28);
    *(undefined8 *)((long)ppcVar5 + -0x20) = *(undefined8 *)((long)ppcVar5 + -0x60);
    *(undefined8 *)((long)ppcVar5 + -0x18) = *(undefined8 *)((long)ppcVar5 + -0x18);
    *(undefined8 *)((long)ppcVar5 + -0x10) = *(undefined8 *)((long)ppcVar5 + -0x10);
    *(undefined8 *)((long)ppcVar5 + -8) = *(undefined8 *)((long)ppcVar5 + -8);
    if ((bRam0000000008d6c43c & 1) == 0) {
      func_0x03b38a70(PTR_DAT_08794310,0);
      bRam0000000008d6c43c = 1;
    }
    if (*(int *)(*(long *)puVar23 + 0xe4) == 0) {
      func_0x03b38bec();
    }
    puVar23 = PTR_DAT_08794310;
    uVar16 = 0;
    *(undefined8 *)((long)ppcVar5 + -0x20) = *(undefined8 *)((long)ppcVar5 + -0x20);
    *(undefined8 *)((long)ppcVar5 + -0x18) = *(undefined8 *)((long)ppcVar5 + -0x18);
    *(undefined8 *)((long)ppcVar5 + -0x10) = *(undefined8 *)((long)ppcVar5 + -0x10);
    *(undefined8 *)((long)ppcVar5 + -8) = *(undefined8 *)((long)ppcVar5 + -8);
    if ((bRam0000000008d816d5 & 1) == 0) {
      func_0x03b38a70(PTR_DAT_08794310,0);
      func_0x03b38a70(PTR_DAT_08799b20);
      bRam0000000008d816d5 = 1;
      uVar16 = extraout_x1;
    }
    if (*(int *)(*(long *)puVar23 + 0xe4) == 0) {
      func_0x03b38bec();
      uVar16 = extraout_x1_00;
    }
    if (cRam0000000008d6bada == '\0') {
      func_0x03b38a70(PTR_DAT_08794310,uVar16);
      cRam0000000008d6bada = '\x01';
    }
    lVar10 = *(long *)puVar23;
    if (*(int *)(lVar10 + 0xe4) == 0) {
      func_0x03b38bec();
      lVar10 = *(long *)puVar23;
    }
    plVar24 = *(long **)(*(long *)(lVar10 + 0xb8) + 8);
    if (plVar24 != (long *)0x0) {
      lVar10 = *plVar24;
      uVar21 = (ulong)*(ushort *)(lVar10 + 0x12e);
      if (uVar21 == 0) goto LAB_07b19e34;
      piVar22 = (int *)(*(long *)(lVar10 + 0xb0) + 8);
      goto LAB_07b19e1c;
    }
    auVar27 = func_0x03b38d18();
    puVar23 = PTR_DAT_08794310;
    *(undefined1 **)((long)ppcVar5 + -0x50) = &il2cpp_UnityEngine_Debug__LogError;
    *(undefined8 *)((long)ppcVar5 + -0x40) = uVar15;
    *(undefined8 *)((long)ppcVar5 + -0x38) = 0x8d6b000;
    *(undefined8 *)((long)ppcVar5 + -0x30) = 0;
    *(undefined8 *)((long)ppcVar5 + -0x28) = uVar12;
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
    lVar10 = *(long *)puVar23;
    if (*(int *)(lVar10 + 0xe4) == 0) {
      func_0x03b38bec();
      lVar10 = *(long *)puVar23;
    }
    plVar24 = *(long **)(*(long *)(lVar10 + 0xb8) + 8);
    if (plVar24 != (long *)0x0) {
      lVar10 = *plVar24;
      uVar21 = (ulong)*(ushort *)(lVar10 + 0x12e);
      if (uVar21 == 0) goto LAB_07b19f44;
      piVar22 = (int *)(*(long *)(lVar10 + 0xb0) + 8);
      goto LAB_07b19f2c;
    }
    auVar28 = func_0x03b38d18();
    puVar23 = PTR_DAT_08794310;
    *(undefined1 **)((long)ppcVar5 + -0x80) = &il2cpp_UnityEngine_Debug__LogErrorFormat;
    *(undefined8 *)((long)ppcVar5 + -0x70) = 0x8d6b000;
    *(undefined8 *)((long)ppcVar5 + -0x68) = 0;
    *(undefined1 (*) [16])((long)ppcVar5 + -0x60) = auVar27;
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
    lVar10 = *(long *)puVar23;
    if (*(int *)(lVar10 + 0xe4) == 0) {
      func_0x03b38bec();
      lVar10 = *(long *)puVar23;
    }
    plVar24 = *(long **)(*(long *)(lVar10 + 0xb8) + 8);
    if (plVar24 != (long *)0x0) {
      lVar10 = *plVar24;
      uVar21 = (ulong)*(ushort *)(lVar10 + 0x12e);
      if (uVar21 == 0) goto LAB_07b1a05c;
      piVar22 = (int *)(*(long *)(lVar10 + 0xb0) + 8);
      goto LAB_07b1a044;
    }
    auVar27 = func_0x03b38d18();
    puVar23 = PTR_DAT_08794310;
    *(undefined1 **)((long)ppcVar5 + -0xb0) = &il2cpp_UnityEngine_Debug__LogErrorFormat;
    *(undefined8 *)((long)ppcVar5 + -0xa8) = uVar19;
    *(undefined8 *)((long)ppcVar5 + -0xa0) = 0x8d6b000;
    *(undefined8 *)((long)ppcVar5 + -0x98) = 0;
    *(undefined1 (*) [16])((long)ppcVar5 + -0x90) = auVar28;
    uVar15 = uVar17;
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
    lVar10 = *(long *)puVar23;
    if (*(int *)(lVar10 + 0xe4) == 0) {
      func_0x03b38bec();
      lVar10 = *(long *)puVar23;
    }
    plVar24 = *(long **)(*(long *)(lVar10 + 0xb8) + 8);
    if (plVar24 != (long *)0x0) {
      lVar10 = *plVar24;
      uVar21 = (ulong)*(ushort *)(lVar10 + 0x12e);
      if (uVar21 == 0) goto LAB_07b1a178;
      piVar22 = (int *)(*(long *)(lVar10 + 0xb0) + 8);
      goto LAB_07b1a160;
    }
    auVar28 = func_0x03b38d18();
    puVar23 = PTR_DAT_08794310;
    *(undefined1 **)((long)ppcVar5 + -0xe0) = &il2cpp_UnityEngine_Debug__LogWarning;
    *(undefined8 *)((long)ppcVar5 + -0xd0) = 0;
    *(undefined1 (*) [16])((long)ppcVar5 + -200) = auVar27;
    *(undefined8 *)((long)ppcVar5 + -0xb8) = uVar17;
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
    lVar10 = *(long *)puVar23;
    if (*(int *)(lVar10 + 0xe4) == 0) {
      func_0x03b38bec();
      lVar10 = *(long *)puVar23;
    }
    plVar24 = *(long **)(*(long *)(lVar10 + 0xb8) + 8);
    if (plVar24 != (long *)0x0) {
      lVar10 = *plVar24;
      uVar21 = (ulong)*(ushort *)(lVar10 + 0x12e);
      if (uVar21 == 0) goto LAB_07b1a290;
      piVar22 = (int *)(*(long *)(lVar10 + 0xb0) + 8);
      goto LAB_07b1a278;
    }
    auVar27 = func_0x03b38d18();
    puVar23 = PTR_DAT_08794310;
    *(undefined1 **)((long)ppcVar5 + -0x110) = &il2cpp_UnityEngine_Debug__LogWarningFormat;
    *(undefined8 *)((long)ppcVar5 + -0x100) = 0x8d6b000;
    *(undefined8 *)((long)ppcVar5 + -0xf8) = 0;
    *(undefined1 (*) [16])((long)ppcVar5 + -0xf0) = auVar28;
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
    lVar10 = *(long *)puVar23;
    if (*(int *)(lVar10 + 0xe4) == 0) {
      func_0x03b38bec();
      lVar10 = *(long *)puVar23;
    }
    plVar24 = *(long **)(*(long *)(lVar10 + 0xb8) + 8);
    if (plVar24 != (long *)0x0) {
      lVar10 = *plVar24;
      uVar21 = (ulong)*(ushort *)(lVar10 + 0x12e);
      if (uVar21 == 0) goto LAB_07b1a3a8;
      piVar22 = (int *)(*(long *)(lVar10 + 0xb0) + 8);
      goto LAB_07b1a390;
    }
    auVar28 = func_0x03b38d18();
    puVar23 = PTR_DAT_08794310;
    *(undefined1 **)((long)ppcVar5 + -0x140) = &il2cpp_UnityEngine_Debug__LogWarningFormat;
    *(undefined8 *)((long)ppcVar5 + -0x138) = 0x8d6b000;
    *(undefined8 *)((long)ppcVar5 + -0x130) = 0x8d6b000;
    *(undefined8 *)((long)ppcVar5 + -0x128) = 0;
    *(undefined1 (*) [16])((long)ppcVar5 + -0x120) = auVar27;
    uVar19 = uVar15;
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
    lVar10 = *(long *)puVar23;
    if (*(int *)(lVar10 + 0xe4) == 0) {
      func_0x03b38bec();
      lVar10 = *(long *)puVar23;
    }
    plVar24 = *(long **)(*(long *)(lVar10 + 0xb8) + 8);
    if (plVar24 != (long *)0x0) {
      lVar10 = *plVar24;
      uVar21 = (ulong)*(ushort *)(lVar10 + 0x12e);
      if (uVar21 == 0) goto LAB_07b1a4c4;
      piVar22 = (int *)(*(long *)(lVar10 + 0xb0) + 8);
      goto LAB_07b1a4ac;
    }
    uVar21 = func_0x03b38d18();
    *(undefined1 **)((long)ppcVar5 + -0x160) = &il2cpp_UnityEngine_Debug__Assert;
    *(long *)((long)ppcVar5 + -0x150) = auVar28._8_8_;
    *(undefined8 *)((long)ppcVar5 + -0x148) = uVar15;
    if ((bRam0000000008d816df & 1) == 0) {
      func_0x03b38a70(PTR_DAT_08794310);
      func_0x03b38a70(PTR_DAT_08799b20);
      func_0x03b38a70(PTR_DAT_0883c4d8);
      bRam0000000008d816df = 1;
    }
    puVar23 = PTR_DAT_08794310;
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
    lVar10 = *(long *)puVar23;
    if (*(int *)(lVar10 + 0xe4) == 0) {
      func_0x03b38bec();
      lVar10 = *(long *)puVar23;
    }
    plVar24 = *(long **)(*(long *)(lVar10 + 0xb8) + 8);
    if (plVar24 != (long *)0x0) {
      lVar10 = *plVar24;
      uVar21 = (ulong)*(ushort *)(lVar10 + 0x12e);
      uVar15 = *(undefined8 *)PTR_DAT_0883c4d8;
      if (uVar21 == 0) goto LAB_07b1a5fc;
      piVar22 = (int *)(*(long *)(lVar10 + 0xb0) + 8);
      goto LAB_07b1a5e4;
    }
    auVar27 = func_0x03b38d18();
    *(undefined1 **)((long)ppcVar5 + -0x180) = &il2cpp_UnityEngine_Debug__Assert;
    *(long *)((long)ppcVar5 + -0x178) = auVar28._0_8_;
    *(undefined8 *)((long)ppcVar5 + -0x170) = 0x8d6b000;
    *(undefined8 *)((long)ppcVar5 + -0x168) = 0;
    if ((bRam0000000008d816e0 & 1) == 0) {
      func_0x03b38a70(PTR_DAT_08794310);
      func_0x03b38a70(PTR_DAT_08799b20);
      bRam0000000008d816e0 = 1;
    }
    puVar23 = PTR_DAT_08794310;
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
    lVar10 = *(long *)puVar23;
    if (*(int *)(lVar10 + 0xe4) == 0) {
      func_0x03b38bec();
      lVar10 = *(long *)puVar23;
    }
    plVar24 = *(long **)(*(long *)(lVar10 + 0xb8) + 8);
    if (plVar24 != (long *)0x0) {
      lVar10 = *plVar24;
      uVar21 = (ulong)*(ushort *)(lVar10 + 0x12e);
      if (uVar21 == 0) goto LAB_07b1a718;
      piVar22 = (int *)(*(long *)(lVar10 + 0xb0) + 8);
      goto LAB_07b1a700;
    }
    auVar28 = func_0x03b38d18();
    *(undefined1 **)((long)ppcVar5 + -0x1b0) = &il2cpp_UnityEngine_Debug__AssertFormat;
    *(undefined8 *)((long)ppcVar5 + -0x1a0) = 0;
    *(undefined8 *)((long)ppcVar5 + -0x198) = 0x8d6b000;
    *(undefined8 *)((long)ppcVar5 + -400) = 0;
    *(long *)((long)ppcVar5 + -0x188) = auVar27._8_8_;
    if ((bRam0000000008d816e1 & 1) == 0) {
      func_0x03b38a70(PTR_DAT_08794310);
      func_0x03b38a70(PTR_DAT_08799b20);
      bRam0000000008d816e1 = 1;
    }
    puVar23 = PTR_DAT_08794310;
    if ((auVar28._0_8_ & 1) != 0) {
      return;
    }
    if (*(int *)(*(long *)PTR_DAT_08794310 + 0xe4) == 0) {
      func_0x03b38bec();
    }
    if (cRam0000000008d6bada == '\0') {
      func_0x03b38a70(PTR_DAT_08794310);
      cRam0000000008d6bada = '\x01';
    }
    lVar10 = *(long *)puVar23;
    if (*(int *)(lVar10 + 0xe4) == 0) {
      func_0x03b38bec();
      lVar10 = *(long *)puVar23;
    }
    plVar24 = *(long **)(*(long *)(lVar10 + 0xb8) + 8);
    if (plVar24 != (long *)0x0) {
      lVar10 = *plVar24;
      uVar21 = (ulong)*(ushort *)(lVar10 + 0x12e);
      if (uVar21 == 0) goto LAB_07b1a840;
      piVar22 = (int *)(*(long *)(lVar10 + 0xb0) + 8);
      goto LAB_07b1a828;
    }
    uVar15 = func_0x03b38d18();
    puVar23 = PTR_DAT_08794310;
    *(undefined1 **)((long)ppcVar5 + -0x1d0) = &il2cpp_UnityEngine_Debug__LogAssertion;
    *(undefined8 *)((long)ppcVar5 + -0x1c8) = 0;
    *(long *)((long)ppcVar5 + -0x1c0) = auVar28._8_8_;
    *(undefined8 *)((long)ppcVar5 + -0x1b8) = uVar19;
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
    lVar10 = *(long *)puVar23;
    if (*(int *)(lVar10 + 0xe4) == 0) {
      func_0x03b38bec();
      lVar10 = *(long *)puVar23;
    }
    plVar24 = *(long **)(*(long *)(lVar10 + 0xb8) + 8);
    if (plVar24 != (long *)0x0) {
      lVar10 = *plVar24;
      uVar21 = (ulong)*(ushort *)(lVar10 + 0x12e);
      if (uVar21 == 0) goto LAB_07b1a950;
      piVar22 = (int *)(*(long *)(lVar10 + 0xb0) + 8);
      goto LAB_07b1a938;
    }
    auVar27 = func_0x03b38d18();
    puVar23 = PTR_DAT_08794310;
    *(undefined1 **)((long)ppcVar5 + -0x200) = &il2cpp_UnityEngine_Debug__LogAssertionFormat;
    *(undefined8 *)((long)ppcVar5 + -0x1f0) = 0x8d6b000;
    *(undefined8 *)((long)ppcVar5 + -0x1e8) = 0x8d6b000;
    *(undefined8 *)((long)ppcVar5 + -0x1e0) = 0;
    *(undefined8 *)((long)ppcVar5 + -0x1d8) = uVar15;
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
    lVar10 = *(long *)puVar23;
    if (*(int *)(lVar10 + 0xe4) == 0) {
      func_0x03b38bec();
      lVar10 = *(long *)puVar23;
    }
    plVar24 = *(long **)(*(long *)(lVar10 + 0xb8) + 8);
    if (plVar24 == (long *)0x0) {
      func_0x03b38d18();
      *(undefined1 **)((long)ppcVar5 + -0x210) = &il2cpp_UnityEngine_Debug__get_isDebugBuild;
      *(long *)((long)ppcVar5 + -0x208) = auVar27._8_8_;
      if (pcRam0000000008d816e8 == (code *)0x0) {
        pcRam0000000008d816e8 = (code *)func_0x03b38a34(&UNK_0196d288);
      }
                    /* WARNING: Could not recover jumptable at 0x07b1aacc. Too many branches */
                    /* WARNING: Treating indirect jump as call */
      (*pcRam0000000008d816e8)();
      return;
    }
    lVar10 = *plVar24;
    uVar21 = (ulong)*(ushort *)(lVar10 + 0x12e);
    if (uVar21 == 0) goto LAB_07b1aa60;
    piVar22 = (int *)(*(long *)(lVar10 + 0xb0) + 8);
    goto LAB_07b1aa48;
  }
  if (*(int *)(lVar10 + 0xe4) == 0) {
    func_0x03b38bec();
  }
  if (cRam0000000008d6d55e == '\0') {
    func_0x03b38a70(PTR_DAT_087a6ec0);
    cRam0000000008d6d55e = '\x01';
  }
  lVar10 = *(long *)puVar2;
  if (*(int *)(lVar10 + 0xe4) == 0) {
    func_0x03b38bec();
    lVar10 = *(long *)puVar2;
  }
  puVar23 = PTR_DAT_087a14a0;
  if (**(long **)(lVar10 + 0xb8) != 0) {
    plVar25 = *(long **)(**(long **)(lVar10 + 0xb8) + 0x10);
    plVar24 = (long *)0x0;
    if (plVar25 != (long *)0x0) {
      lVar10 = *plVar25;
      uVar20 = (ulong)*(ushort *)(lVar10 + 0x12e);
      if (uVar20 != 0) {
        piVar22 = (int *)(*(long *)(lVar10 + 0xb0) + 8);
        do {
          if (*(long *)(piVar22 + -2) == *(long *)PTR_DAT_087a14a0) {
            puVar11 = (undefined8 *)(lVar10 + (long)(*piVar22 + 4) * 0x10 + 0x138);
            goto LAB_03ecbdc8;
          }
          uVar20 = uVar20 - 1;
          piVar22 = piVar22 + 4;
        } while (uVar20 != 0);
      }
      unaff_x21 = (undefined *)0x4;
      puVar11 = (undefined8 *)func_0x03b70e70(plVar25);
LAB_03ecbdc8:
      uVar6 = (*(code *)*puVar11)(plVar25,puVar11[1]);
      plVar24 = (long *)(ulong)uVar6;
      if (cRam0000000008d6d55e == '\0') {
        func_0x03b38a70(PTR_DAT_087a6ec0);
        cRam0000000008d6d55e = '\x01';
      }
      lVar10 = *(long *)puVar2;
      if (*(int *)(lVar10 + 0xe4) == 0) {
        func_0x03b38bec();
        lVar10 = *(long *)puVar2;
      }
      unaff_x27 = puVar23;
      if (**(long **)(lVar10 + 0xb8) != 0) {
        plVar25 = *(long **)(**(long **)(lVar10 + 0xb8) + 0x80);
        puVar26 = (undefined *)0x0;
        if (plVar25 != (long *)0x0) {
          lVar10 = *plVar25;
          uVar20 = (ulong)*(ushort *)(lVar10 + 0x12e);
          if (uVar20 != 0) {
            piVar22 = (int *)(*(long *)(lVar10 + 0xb0) + 8);
            do {
              if (*(long *)(piVar22 + -2) == *(long *)PTR_DAT_087a7020) {
                puVar11 = (undefined8 *)(lVar10 + (long)*piVar22 * 0x10 + 0x138);
                goto LAB_03ecbe70;
              }
              uVar20 = uVar20 - 1;
              piVar22 = piVar22 + 4;
            } while (uVar20 != 0);
          }
          puVar11 = (undefined8 *)func_0x03b70e70(plVar25,*(long *)PTR_DAT_087a7020,0);
LAB_03ecbe70:
          unaff_x21 = (undefined *)puVar11[1];
          uVar7 = (*(code *)*puVar11)(plVar25,uVar15);
          puVar26 = (undefined *)(ulong)uVar7;
          if (cRam0000000008d6d55e == '\0') {
            func_0x03b38a70(PTR_DAT_087a6ec0);
            cRam0000000008d6d55e = '\x01';
          }
          lVar10 = *(long *)puVar2;
          if (*(int *)(lVar10 + 0xe4) == 0) {
            func_0x03b38bec();
            lVar10 = *(long *)puVar2;
          }
          puVar1 = PTR_DAT_087a7000;
          if (**(long **)(lVar10 + 0xb8) != 0) {
            unaff_x24 = (long *)il2cpp_Analytics__get_EventsWhitelist();
            uVar12 = func_0x03d8829c(uVar15,0);
            unaff_x21 = *(undefined **)puVar1;
            uVar20 = func_0x04a30fe4(unaff_x24,uVar12);
            unaff_x28 = puVar1;
            if ((uVar20 & 1) == 0) {
              if (*(int *)(*(long *)puVar2 + 0xe4) == 0) {
                func_0x03b38bec();
              }
              if (cRam0000000008d6d55e == '\0') {
                func_0x03b38a70(PTR_DAT_087a6ec0);
                cRam0000000008d6d55e = '\x01';
              }
              lVar10 = *(long *)puVar2;
              if (*(int *)(lVar10 + 0xe4) == 0) {
                func_0x03b38bec();
                lVar10 = *(long *)puVar2;
              }
              if ((**(long **)(lVar10 + 0xb8) == 0) ||
                 (unaff_x24 = *(long **)(**(long **)(lVar10 + 0xb8) + 200), unaff_x24 == (long *)0x0
                 )) goto LAB_03ecc454;
              lVar10 = *unaff_x24;
              uVar20 = (ulong)*(ushort *)(lVar10 + 0x12e);
              if (uVar20 != 0) {
                piVar22 = (int *)(*(long *)(lVar10 + 0xb0) + 8);
                do {
                  if (*(long *)(piVar22 + -2) == *(long *)PTR_DAT_087a7010) {
                    puVar11 = (undefined8 *)(lVar10 + (long)(*piVar22 + 2) * 0x10 + 0x138);
                    goto LAB_03ecbfa4;
                  }
                  uVar20 = uVar20 - 1;
                  piVar22 = piVar22 + 4;
                } while (uVar20 != 0);
              }
              unaff_x21 = (undefined *)0x2;
              puVar11 = (undefined8 *)func_0x03b70e70(unaff_x24);
LAB_03ecbfa4:
              uVar8 = (*(code *)*puVar11)(unaff_x24,puVar11[1]);
            }
            else {
              uVar8 = 1;
            }
            if (((uVar6 | uVar7 ^ 0xffffffff) & 1) == 0) {
              return;
            }
            if (((uVar8 | uVar6 ^ 1) & 1) == 0) {
              return;
            }
            if (puVar14 == (undefined *)0x0) {
              puVar14 = (undefined *)func_0x03b38d08(*(undefined8 *)PTR_DAT_087949e8);
              func_0x066f6910(puVar14,*(undefined8 *)PTR_DAT_087949e0);
            }
            if (*(int *)(*(long *)puVar2 + 0xe4) == 0) {
              func_0x03b38bec();
            }
            if (cRam0000000008d6d55e == '\0') {
              func_0x03b38a70(PTR_DAT_087a6ec0);
              cRam0000000008d6d55e = '\x01';
            }
            lVar10 = *(long *)puVar2;
            if (*(int *)(lVar10 + 0xe4) == 0) {
              func_0x03b38bec();
              lVar10 = *(long *)puVar2;
            }
            if ((**(long **)(lVar10 + 0xb8) != 0) &&
               (plVar24 = *(long **)(**(long **)(lVar10 + 0xb8) + 0x88), plVar24 != (long *)0x0)) {
              lVar10 = *plVar24;
              uVar20 = (ulong)*(ushort *)(lVar10 + 0x12e);
              if (uVar20 != 0) {
                piVar22 = (int *)(*(long *)(lVar10 + 0xb0) + 8);
                do {
                  if (*(long *)(piVar22 + -2) == *(long *)PTR_DAT_087a7028) {
                    puVar11 = (undefined8 *)(lVar10 + (long)*piVar22 * 0x10 + 0x138);
                    goto LAB_03ecc094;
                  }
                  uVar20 = uVar20 - 1;
                  piVar22 = piVar22 + 4;
                } while (uVar20 != 0);
              }
              unaff_x21 = (undefined *)0x0;
              puVar11 = (undefined8 *)func_0x03b70e70(plVar24);
LAB_03ecc094:
              uVar12 = (*(code *)*puVar11)(plVar24,puVar11[1]);
              uVar9 = func_0x03d97850(uVar12,0);
              *(undefined4 *)((long)ppcVar5 + -0x54) = uVar9;
              puVar13 = (undefined *)
                        func_0x03b38bf4(*(undefined8 *)(PTR_DAT_08794570 + 0x48),
                                        (undefined1 *)((long)ppcVar5 + -0x54));
              puVar1 = PTR_DAT_08799a00;
              if (puVar14 != (undefined *)0x0) {
                uVar19 = *(undefined8 *)PTR_DAT_08799a00;
                func_0x066f7694(puVar14,*(undefined8 *)PTR_DAT_087a7068);
                unaff_x21 = puVar13;
                if (cRam0000000008d6d55e == '\0') {
                  func_0x03b38a70(PTR_DAT_087a6ec0);
                  cRam0000000008d6d55e = '\x01';
                  unaff_x21 = puVar13;
                }
                lVar10 = *(long *)puVar2;
                if (*(int *)(lVar10 + 0xe4) == 0) {
                  func_0x03b38bec();
                  lVar10 = *(long *)puVar2;
                }
                puVar26 = puVar1;
                if ((**(long **)(lVar10 + 0xb8) != 0) &&
                   (plVar24 = *(long **)(**(long **)(lVar10 + 0xb8) + 0x90), plVar24 != (long *)0x0)
                   ) {
                  lVar10 = *plVar24;
                  uVar20 = (ulong)*(ushort *)(lVar10 + 0x12e);
                  if (uVar20 != 0) {
                    piVar22 = (int *)(*(long *)(lVar10 + 0xb0) + 8);
                    do {
                      if (*(long *)(piVar22 + -2) == *(long *)PTR_DAT_087a7018) {
                        puVar11 = (undefined8 *)(lVar10 + (long)(*piVar22 + 2) * 0x10 + 0x138);
                        goto LAB_03ecc188;
                      }
                      uVar20 = uVar20 - 1;
                      piVar22 = piVar22 + 4;
                    } while (uVar20 != 0);
                  }
                  puVar11 = (undefined8 *)func_0x03b70e70(plVar24,*(long *)PTR_DAT_087a7018,2);
LAB_03ecc188:
                  unaff_x21 = (undefined *)(*(code *)*puVar11)(plVar24,puVar11[1]);
                  uVar19 = *(undefined8 *)puVar1;
                  func_0x066f7694(puVar14,*(undefined8 *)PTR_DAT_087a7060);
                  if (cRam0000000008d6d55e == '\0') {
                    func_0x03b38a70(PTR_DAT_087a6ec0);
                    cRam0000000008d6d55e = '\x01';
                  }
                  lVar10 = *(long *)puVar2;
                  if (*(int *)(lVar10 + 0xe4) == 0) {
                    func_0x03b38bec();
                    lVar10 = *(long *)puVar2;
                  }
                  if (**(long **)(lVar10 + 0xb8) != 0) {
                    plVar25 = *(long **)(**(long **)(lVar10 + 0xb8) + 0x98);
                    plVar24 = (long *)0x0;
                    if (plVar25 != (long *)0x0) {
                      lVar10 = *plVar25;
                      uVar20 = (ulong)*(ushort *)(lVar10 + 0x12e);
                      if (uVar20 != 0) {
                        piVar22 = (int *)(*(long *)(lVar10 + 0xb0) + 8);
                        do {
                          if (*(long *)(piVar22 + -2) == *(long *)PTR_DAT_087a7008) {
                            puVar11 = (undefined8 *)(lVar10 + (long)(*piVar22 + 1) * 0x10 + 0x138);
                            goto LAB_03ecc24c;
                          }
                          uVar20 = uVar20 - 1;
                          piVar22 = piVar22 + 4;
                        } while (uVar20 != 0);
                      }
                      unaff_x21 = (undefined *)0x1;
                      puVar11 = (undefined8 *)func_0x03b70e70(plVar25);
LAB_03ecc24c:
                      puVar13 = (undefined *)(*(code *)*puVar11)(plVar25,puVar11[1]);
                      uVar20 = func_0x07ffa468(puVar13,0);
                      if ((uVar20 & 1) == 0) {
                        uVar19 = *(undefined8 *)puVar1;
                        func_0x066f7694(puVar14,*(undefined8 *)PTR_DAT_087a7038);
                        unaff_x21 = puVar13;
                      }
                      plVar24 = (long *)func_0x03b38d08(*(undefined8 *)PTR_DAT_087949e8);
                      func_0x066f6910(plVar24,*(undefined8 *)PTR_DAT_087949e0);
                      puVar1 = PTR_DAT_08794a00;
                      if (plVar24 != (long *)0x0) {
                        func_0x066f76a8(plVar24,*(undefined8 *)PTR_DAT_087a7070,uVar15,
                                        *(undefined8 *)PTR_DAT_08794a00);
                        if (*(int *)(*(long *)puVar2 + 0xe4) == 0) {
                          func_0x03b38bec();
                        }
                        uVar19 = il2cpp_Analytics__CreateAdjustProductEventData(puVar14);
                        unaff_x21 = (undefined *)func_0x077a2174(uVar19,0);
                        uVar19 = *(undefined8 *)puVar1;
                        func_0x066f76a8(plVar24,*(undefined8 *)PTR_DAT_087a7030);
                        if (cRam0000000008d6d55e == '\0') {
                          func_0x03b38a70(PTR_DAT_087a6ec0);
                          cRam0000000008d6d55e = '\x01';
                        }
                        lVar10 = *(long *)puVar2;
                        if (*(int *)(lVar10 + 0xe4) == 0) {
                          func_0x03b38bec();
                          lVar10 = *(long *)puVar2;
                        }
                        puVar26 = puVar1;
                        if (**(long **)(lVar10 + 0xb8) != 0) {
                          plVar25 = *(long **)(**(long **)(lVar10 + 0xb8) + 0x10);
                          puVar14 = (undefined *)0x0;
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
  auVar27 = func_0x03b38d18();
  unaff_x26 = PTR_DAT_087949e8;
  puVar1 = PTR_DAT_087949e0;
  puVar23 = auVar27._8_8_;
  plVar25 = auVar27._0_8_;
  *(undefined8 *)((long)ppcVar5 + -0xc0) = unaff_x29;
  *(code **)((long)ppcVar5 + -0xb8) = il2cpp_Analytics__InAppPurchaseContentApplied;
  *(undefined **)((long)ppcVar5 + -0xb0) = unaff_x28;
  *(undefined **)((long)ppcVar5 + -0xa8) = unaff_x27;
  *(undefined8 *)((long)ppcVar5 + -0xa0) = 0x8d6d000;
  *(undefined **)((long)ppcVar5 + -0x98) = puVar2;
  *(long **)((long)ppcVar5 + -0x90) = unaff_x24;
  *(undefined **)((long)ppcVar5 + -0x88) = puVar26;
  *(long **)((long)ppcVar5 + -0x80) = plVar24;
  *(undefined **)((long)ppcVar5 + -0x78) = puVar14;
  *(undefined **)((long)ppcVar5 + -0x70) = puVar18;
  *(undefined8 *)((long)ppcVar5 + -0x68) = uVar15;
  unaff_x25 = 0x8d6d000;
  param_4 = uVar19;
  param_5 = uVar21;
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
  puVar26 = (undefined *)func_0x03b38d08(*(undefined8 *)unaff_x26);
  func_0x066f6910(puVar26,*(undefined8 *)puVar1);
  if ((plVar25 == (long *)0x0) ||
     (uVar15 = (**(code **)(*plVar25 + 0x168))(plVar25,*(undefined8 *)(*plVar25 + 0x170)),
     puVar3 = PTR_DAT_087a7078, puVar13 = PTR_DAT_087a6fe8, puVar1 = PTR_DAT_087a6fd8,
     puVar2 = PTR_DAT_087a6f90, puVar14 = PTR_DAT_087a6ec0, puVar18 = PTR_DAT_08794a00,
     puVar26 == (undefined *)0x0)) {
    func_0x03b38d18();
    puVar18 = PTR_DAT_087a6ec0;
    puVar4 = (undefined8 *)((long)ppcVar5 + -0xe0);
    *(code **)((long)ppcVar5 + -0xe0) = il2cpp_Analytics__InAppPurchaseRestored;
    *(undefined8 *)((long)ppcVar5 + -0xd0) = uVar19;
    *(ulong *)((long)ppcVar5 + -200) = uVar21 & 0xffffffff;
    if ((bRam0000000008d6d44b & 1) == 0) {
      func_0x03b38a70(PTR_DAT_087a6ec0);
      func_0x03b38a70(PTR_DAT_087a7080);
      bRam0000000008d6d44b = 1;
    }
    puVar14 = PTR_DAT_087a7080;
    if (*(int *)(*(long *)puVar18 + 0xe4) == 0) {
      func_0x03b38bec();
    }
    uVar15 = *(undefined8 *)puVar14;
    unaff_x20 = *(undefined8 *)((long)ppcVar5 + -0xd0);
    param_1 = *(undefined8 *)((long)ppcVar5 + -200);
    puVar14 = (undefined *)0x0;
    puVar18 = (undefined *)0x0;
    ppcVar5 = (code **)((long)ppcVar5 + -0xc0);
    unaff_x30 = (code *)*puVar4;
    unaff_x24 = plVar25;
  }
  else {
    func_0x066f76a8(puVar26,*(undefined8 *)PTR_DAT_087a6f88,uVar15,*(undefined8 *)PTR_DAT_08794a00);
    func_0x066f76a8(puVar26,*(undefined8 *)puVar13,puVar23,*(undefined8 *)puVar18);
    func_0x066f76a8(puVar26,*(undefined8 *)puVar2,unaff_x21,*(undefined8 *)puVar18);
    param_4 = *(undefined8 *)puVar18;
    func_0x066f76a8(puVar26,*(undefined8 *)puVar1,uVar19);
    if (*(int *)(*(long *)puVar14 + 0xe4) == 0) {
      func_0x03b38bec();
    }
    uVar15 = *(undefined8 *)puVar3;
    puVar18 = (undefined *)(ulong)((uint)uVar21 & 1);
    unaff_x20 = *(undefined8 *)((long)ppcVar5 + -0x70);
    param_1 = *(undefined8 *)((long)ppcVar5 + -0x68);
    puVar23 = *(undefined **)((long)ppcVar5 + -0x80);
    unaff_x21 = *(undefined **)((long)ppcVar5 + -0x78);
    plVar24 = (long *)((long)ppcVar5 + -0x90);
    puVar11 = (undefined8 *)((long)ppcVar5 + -0x88);
    unaff_x26 = *(undefined **)((long)ppcVar5 + -0xa0);
    unaff_x25 = *(undefined8 *)((long)ppcVar5 + -0x98);
    unaff_x28 = *(undefined **)((long)ppcVar5 + -0xb0);
    unaff_x27 = *(undefined **)((long)ppcVar5 + -0xa8);
    unaff_x29 = *(undefined8 *)((long)ppcVar5 + -0xc0);
    unaff_x30 = *(code **)((long)ppcVar5 + -0xb8);
    ppcVar5 = (code **)((long)ppcVar5 + -0x60);
    puVar14 = puVar26;
    puVar26 = (undefined *)*puVar11;
    unaff_x24 = (long *)*plVar24;
  }
  goto il2cpp_Analytics__AdjustProductEvent;
  while( true ) {
    uVar21 = uVar21 - 1;
    piVar22 = piVar22 + 4;
    if (uVar21 == 0) break;
LAB_07b19e1c:
    if (*(long *)(piVar22 + -2) == *(long *)PTR_DAT_08799b20) {
      puVar11 = (undefined8 *)(lVar10 + (long)(*piVar22 + 7) * 0x10 + 0x138);
      goto LAB_07b19e54;
    }
  }
LAB_07b19e34:
  puVar11 = (undefined8 *)func_0x03b70e70(plVar24,*(long *)PTR_DAT_08799b20,7);
LAB_07b19e54:
                    /* WARNING: Could not recover jumptable at 0x07b19e6c. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)*puVar11)(plVar24,0,uVar12,puVar11[1]);
  return;
  while( true ) {
    uVar21 = uVar21 - 1;
    piVar22 = piVar22 + 4;
    if (uVar21 == 0) break;
LAB_07b19f2c:
    if (*(long *)(piVar22 + -2) == *(long *)PTR_DAT_08799b20) {
      puVar11 = (undefined8 *)(lVar10 + (long)(*piVar22 + 8) * 0x10 + 0x138);
      goto LAB_07b19f64;
    }
  }
LAB_07b19f44:
  puVar11 = (undefined8 *)func_0x03b70e70(plVar24,*(long *)PTR_DAT_08799b20,8);
LAB_07b19f64:
                    /* WARNING: Could not recover jumptable at 0x07b19f84. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)*puVar11)(plVar24,0,auVar27._0_8_,auVar27._8_8_,puVar11[1]);
  return;
  while( true ) {
    uVar21 = uVar21 - 1;
    piVar22 = piVar22 + 4;
    if (uVar21 == 0) break;
LAB_07b1a044:
    if (*(long *)(piVar22 + -2) == *(long *)PTR_DAT_08799b20) {
      puVar11 = (undefined8 *)(lVar10 + (long)(*piVar22 + 0xe) * 0x10 + 0x138);
      goto LAB_07b1a07c;
    }
  }
LAB_07b1a05c:
  puVar11 = (undefined8 *)func_0x03b70e70(plVar24,*(long *)PTR_DAT_08799b20,0xe);
LAB_07b1a07c:
                    /* WARNING: Could not recover jumptable at 0x07b1a09c. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)*puVar11)(plVar24,0,auVar28._0_8_,auVar28._8_8_,puVar11[1]);
  return;
  while( true ) {
    uVar21 = uVar21 - 1;
    piVar22 = piVar22 + 4;
    if (uVar21 == 0) break;
LAB_07b1a160:
    if (*(long *)(piVar22 + -2) == *(long *)PTR_DAT_08799d60) {
      puVar11 = (undefined8 *)(lVar10 + (long)*piVar22 * 0x10 + 0x138);
      goto LAB_07b1a194;
    }
  }
LAB_07b1a178:
  puVar11 = (undefined8 *)func_0x03b70e70(plVar24,*(long *)PTR_DAT_08799d60,0);
LAB_07b1a194:
                    /* WARNING: Could not recover jumptable at 0x07b1a1b8. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)*puVar11)(plVar24,0,auVar27._0_8_,auVar27._8_8_,uVar17,puVar11[1]);
  return;
  while( true ) {
    uVar21 = uVar21 - 1;
    piVar22 = piVar22 + 4;
    if (uVar21 == 0) break;
LAB_07b1a278:
    if (*(long *)(piVar22 + -2) == *(long *)PTR_DAT_08799b20) {
      puVar11 = (undefined8 *)(lVar10 + (long)(*piVar22 + 8) * 0x10 + 0x138);
      goto LAB_07b1a2b0;
    }
  }
LAB_07b1a290:
  puVar11 = (undefined8 *)func_0x03b70e70(plVar24,*(long *)PTR_DAT_08799b20,8);
LAB_07b1a2b0:
                    /* WARNING: Could not recover jumptable at 0x07b1a2d0. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)*puVar11)(plVar24,2,auVar28._0_8_,auVar28._8_8_,puVar11[1]);
  return;
  while( true ) {
    uVar21 = uVar21 - 1;
    piVar22 = piVar22 + 4;
    if (uVar21 == 0) break;
LAB_07b1a390:
    if (*(long *)(piVar22 + -2) == *(long *)PTR_DAT_08799b20) {
      puVar11 = (undefined8 *)(lVar10 + (long)(*piVar22 + 0xe) * 0x10 + 0x138);
      goto LAB_07b1a3c8;
    }
  }
LAB_07b1a3a8:
  puVar11 = (undefined8 *)func_0x03b70e70(plVar24,*(long *)PTR_DAT_08799b20,0xe);
LAB_07b1a3c8:
                    /* WARNING: Could not recover jumptable at 0x07b1a3e8. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)*puVar11)(plVar24,2,auVar27._0_8_,auVar27._8_8_,puVar11[1]);
  return;
  while( true ) {
    uVar21 = uVar21 - 1;
    piVar22 = piVar22 + 4;
    if (uVar21 == 0) break;
LAB_07b1a4ac:
    if (*(long *)(piVar22 + -2) == *(long *)PTR_DAT_08799d60) {
      puVar11 = (undefined8 *)(lVar10 + (long)*piVar22 * 0x10 + 0x138);
      goto LAB_07b1a4e0;
    }
  }
LAB_07b1a4c4:
  puVar11 = (undefined8 *)func_0x03b70e70(plVar24,*(long *)PTR_DAT_08799d60,0);
LAB_07b1a4e0:
                    /* WARNING: Could not recover jumptable at 0x07b1a504. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)*puVar11)(plVar24,2,auVar28._0_8_,auVar28._8_8_,uVar15,puVar11[1]);
  return;
  while( true ) {
    uVar21 = uVar21 - 1;
    piVar22 = piVar22 + 4;
    if (uVar21 == 0) break;
LAB_07b1a5e4:
    if (*(long *)(piVar22 + -2) == *(long *)PTR_DAT_08799b20) {
      puVar11 = (undefined8 *)(lVar10 + (long)(*piVar22 + 7) * 0x10 + 0x138);
      goto LAB_07b1a61c;
    }
  }
LAB_07b1a5fc:
  puVar11 = (undefined8 *)func_0x03b70e70(plVar24,*(long *)PTR_DAT_08799b20,7);
LAB_07b1a61c:
                    /* WARNING: Could not recover jumptable at 0x07b1a634. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)*puVar11)(plVar24,1,uVar15,puVar11[1]);
  return;
  while( true ) {
    uVar21 = uVar21 - 1;
    piVar22 = piVar22 + 4;
    if (uVar21 == 0) break;
LAB_07b1a700:
    if (*(long *)(piVar22 + -2) == *(long *)PTR_DAT_08799b20) {
      puVar11 = (undefined8 *)(lVar10 + (long)(*piVar22 + 7) * 0x10 + 0x138);
      goto LAB_07b1a738;
    }
  }
LAB_07b1a718:
  puVar11 = (undefined8 *)func_0x03b70e70(plVar24,*(long *)PTR_DAT_08799b20,7);
LAB_07b1a738:
                    /* WARNING: Could not recover jumptable at 0x07b1a750. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)*puVar11)(plVar24,1,auVar27._8_8_,puVar11[1]);
  return;
  while( true ) {
    uVar21 = uVar21 - 1;
    piVar22 = piVar22 + 4;
    if (uVar21 == 0) break;
LAB_07b1a828:
    if (*(long *)(piVar22 + -2) == *(long *)PTR_DAT_08799b20) {
      puVar11 = (undefined8 *)(lVar10 + (long)(*piVar22 + 0xe) * 0x10 + 0x138);
      goto LAB_07b1a860;
    }
  }
LAB_07b1a840:
  puVar11 = (undefined8 *)func_0x03b70e70(plVar24,*(long *)PTR_DAT_08799b20,0xe);
LAB_07b1a860:
                    /* WARNING: Could not recover jumptable at 0x07b1a880. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)*puVar11)(plVar24,1,auVar28._8_8_,uVar19,puVar11[1]);
  return;
  while( true ) {
    uVar21 = uVar21 - 1;
    piVar22 = piVar22 + 4;
    if (uVar21 == 0) break;
LAB_07b1a938:
    if (*(long *)(piVar22 + -2) == *(long *)PTR_DAT_08799b20) {
      puVar11 = (undefined8 *)(lVar10 + (long)(*piVar22 + 7) * 0x10 + 0x138);
      goto LAB_07b1a970;
    }
  }
LAB_07b1a950:
  puVar11 = (undefined8 *)func_0x03b70e70(plVar24,*(long *)PTR_DAT_08799b20,7);
LAB_07b1a970:
                    /* WARNING: Could not recover jumptable at 0x07b1a988. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)*puVar11)(plVar24,1,uVar15,puVar11[1]);
  return;
  while( true ) {
    uVar21 = uVar21 - 1;
    piVar22 = piVar22 + 4;
    if (uVar21 == 0) break;
LAB_07b1aa48:
    if (*(long *)(piVar22 + -2) == *(long *)PTR_DAT_08799b20) {
      puVar11 = (undefined8 *)(lVar10 + (long)(*piVar22 + 0xe) * 0x10 + 0x138);
      goto LAB_07b1aa80;
    }
  }
LAB_07b1aa60:
  puVar11 = (undefined8 *)func_0x03b70e70(plVar24,*(long *)PTR_DAT_08799b20,0xe);
LAB_07b1aa80:
                    /* WARNING: Could not recover jumptable at 0x07b1aaa0. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)*puVar11)(plVar24,1,auVar27._0_8_,auVar27._8_8_,puVar11[1]);
  return;
code_r0x03ecc350:
  lVar10 = *plVar25;
  uVar21 = (ulong)*(ushort *)(lVar10 + 0x12e);
  if (uVar21 != 0) {
    piVar22 = (int *)(*(long *)(lVar10 + 0xb0) + 8);
    do {
      if (*(long *)(piVar22 + -2) == *(long *)puVar23) {
        puVar11 = (undefined8 *)(lVar10 + (long)(*piVar22 + 8) * 0x10 + 0x138);
        goto LAB_03ecc3a0;
      }
      uVar21 = uVar21 - 1;
      piVar22 = piVar22 + 4;
    } while (uVar21 != 0);
  }
  puVar11 = (undefined8 *)func_0x03b70e70(plVar25,*(long *)puVar23,8);
LAB_03ecc3a0:
  uVar21 = (*(code *)*puVar11)(plVar25,puVar11[1]);
  if ((uVar21 & 1) != 0) {
    lVar10 = *(long *)puVar2;
    if (*(int *)(lVar10 + 0xe4) == 0) {
      func_0x03b38bec();
      lVar10 = *(long *)puVar2;
    }
    func_0x066f76a8(plVar24,*(undefined8 *)PTR_DAT_087a7058,
                    *(undefined8 *)(*(long *)(lVar10 + 0xb8) + 8),*(undefined8 *)puVar1);
  }
  if ((int)puVar18 == 0) {
    if (*(int *)(*(long *)PTR_DAT_087a6ff8 + 0xe4) == 0) {
      func_0x03b38bec();
    }
    func_0x045176a0(plVar24,0);
  }
  if (*(int *)(*(long *)puVar2 + 0xe4) == 0) {
    func_0x03b38bec();
  }
  il2cpp_Analytics__AdjustDebugEvent(*(undefined8 *)PTR_DAT_087a7040,uVar15,puVar18,plVar24);
  return;
}


