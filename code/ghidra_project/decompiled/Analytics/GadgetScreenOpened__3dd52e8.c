// Analytics::GadgetScreenOpened
// ELF VA: 0x3dd52e8  (Ghidra address 0x3ed52e8, image base 0x100000)
// exported by scripts/ghidra/ExportGameplayDecomp.java (Ghidra headless)

void il2cpp_Analytics__GadgetScreenOpened
               (undefined8 param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4,
               ulong param_5)

{
  undefined8 *puVar1;
  undefined8 *puVar2;
  undefined *puVar3;
  undefined *puVar4;
  undefined *puVar5;
  undefined *puVar6;
  undefined *puVar7;
  undefined8 *puVar8;
  code **ppcVar9;
  uint uVar10;
  uint uVar11;
  uint uVar12;
  undefined4 uVar13;
  long lVar14;
  undefined8 *puVar15;
  undefined8 uVar16;
  ulong uVar17;
  undefined *puVar18;
  undefined8 uVar19;
  undefined8 uVar20;
  undefined8 extraout_x1;
  undefined8 extraout_x1_00;
  undefined8 uVar21;
  ulong uVar22;
  undefined8 uVar23;
  ulong uVar24;
  ulong uVar25;
  int *piVar26;
  undefined8 unaff_x19;
  undefined8 unaff_x20;
  ulong unaff_x21;
  long *plVar27;
  long *plVar28;
  undefined *unaff_x22;
  undefined *puVar29;
  undefined *unaff_x23;
  long *unaff_x24;
  undefined8 unaff_x25;
  undefined *unaff_x26;
  undefined *unaff_x27;
  undefined *unaff_x28;
  undefined8 unaff_x29;
  code *unaff_x30;
  undefined1 auVar30 [16];
  undefined1 auVar31 [16];
  code *pcStack_90;
  code *pcStack_70;
  ulong uStack_48;
  undefined1 auStack_40 [16];
  
  puVar4 = PTR_DAT_087949e8;
  puVar3 = PTR_DAT_087949e0;
  if ((bRam0000000008d6d48a & 1) == 0) {
    func_0x03b38a70(PTR_DAT_087a6ec0);
    func_0x03b38a70(PTR_DAT_08794a00);
    func_0x03b38a70(PTR_DAT_087949e0);
    func_0x03b38a70(PTR_DAT_087949e8);
    func_0x03b38a70(PTR_DAT_087a7640);
    func_0x03b38a70(PTR_DAT_087a73a0);
    bRam0000000008d6d48a = 1;
  }
  puVar18 = (undefined *)func_0x03b38d08(*(undefined8 *)puVar4);
  func_0x066f6910(puVar18,*(undefined8 *)puVar3);
  puVar29 = PTR_DAT_087a7640;
  puVar3 = PTR_DAT_087a6ec0;
  if (puVar18 == (undefined *)0x0) {
    auVar30 = func_0x03b38d18();
    puVar29 = PTR_DAT_087949e8;
    puVar3 = PTR_DAT_087949e0;
    unaff_x19 = auVar30._8_8_;
    unaff_x20 = auVar30._0_8_;
    pcStack_70 = il2cpp_Analytics__GadgetUpgradeScreenOpened;
    uStack_48 = 0x8d6d000;
    unaff_x22 = (undefined *)0x8d6d000;
    if ((bRam0000000008d6d48b & 1) == 0) {
      func_0x03b38a70(PTR_DAT_087a6ec0);
      func_0x03b38a70(PTR_DAT_08794a00);
      func_0x03b38a70(PTR_DAT_087949e0);
      func_0x03b38a70(PTR_DAT_087949e8);
      func_0x03b38a70(PTR_DAT_087a73a0);
      func_0x03b38a70(PTR_DAT_087a7648);
      func_0x03b38a70(PTR_DAT_087a7650);
      bRam0000000008d6d48b = 1;
    }
    puVar18 = (undefined *)func_0x03b38d08(*(undefined8 *)puVar29);
    func_0x066f6910(puVar18,*(undefined8 *)puVar3);
    puVar7 = PTR_DAT_087a7650;
    puVar6 = PTR_DAT_087a7648;
    puVar5 = PTR_DAT_087a6ec0;
    puVar3 = PTR_DAT_08794a00;
    if (puVar18 == (undefined *)0x0) {
      func_0x03b38d18();
      puVar3 = PTR_DAT_087a6ec0;
      pcStack_90 = il2cpp_Analytics__BattlePassScreenOpened;
      if ((bRam0000000008d6d48c & 1) == 0) {
        func_0x03b38a70(PTR_DAT_087a6ec0);
        func_0x03b38a70(PTR_DAT_087a7658);
        bRam0000000008d6d48c = 1;
      }
      puVar4 = PTR_DAT_087a7658;
      if (*(int *)(*(long *)puVar3 + 0xe4) == 0) {
        func_0x03b38bec();
      }
      uVar19 = *(undefined8 *)puVar4;
      puVar18 = (undefined *)0x0;
      uVar22 = 0;
      ppcVar9 = &pcStack_70;
      unaff_x21 = 0;
      unaff_x30 = pcStack_90;
    }
    else {
      func_0x066f76a8(puVar18,*(undefined8 *)PTR_DAT_087a73a0,unaff_x20,
                      *(undefined8 *)PTR_DAT_08794a00);
      param_4 = *(undefined8 *)puVar3;
      func_0x066f76a8(puVar18,*(undefined8 *)puVar7,unaff_x19);
      if (*(int *)(*(long *)puVar5 + 0xe4) == 0) {
        func_0x03b38bec();
      }
      uVar19 = *(undefined8 *)puVar6;
      uVar22 = 0;
      ppcVar9 = (code **)(auStack_40 + 0x10);
      unaff_x20 = 0;
      unaff_x19 = param_1;
      unaff_x21 = uStack_48;
      unaff_x22 = puVar4;
      puVar29 = unaff_x23;
      unaff_x30 = pcStack_70;
    }
  }
  else {
    param_4 = *(undefined8 *)PTR_DAT_08794a00;
    func_0x066f76a8(puVar18,*(undefined8 *)PTR_DAT_087a73a0,param_1);
    if (*(int *)(*(long *)puVar3 + 0xe4) == 0) {
      func_0x03b38bec();
    }
    uVar19 = *(undefined8 *)puVar29;
    uVar22 = 0;
    ppcVar9 = (code **)register0x00000008;
    puVar29 = unaff_x23;
  }
il2cpp_Analytics__AdjustProductEvent:
  puVar3 = PTR_DAT_087a6ec0;
  *(code **)((long)ppcVar9 + -0x60) = unaff_x30;
  *(undefined **)((long)ppcVar9 + -0x50) = unaff_x28;
  *(undefined **)((long)ppcVar9 + -0x48) = unaff_x27;
  *(undefined **)((long)ppcVar9 + -0x40) = unaff_x26;
  *(undefined8 *)((long)ppcVar9 + -0x38) = unaff_x25;
  *(long **)((long)ppcVar9 + -0x30) = unaff_x24;
  *(undefined **)((long)ppcVar9 + -0x28) = puVar29;
  *(undefined **)((long)ppcVar9 + -0x20) = unaff_x22;
  *(ulong *)((long)ppcVar9 + -0x18) = unaff_x21;
  *(undefined8 *)((long)ppcVar9 + -0x10) = unaff_x20;
  *(undefined8 *)((long)ppcVar9 + -8) = unaff_x19;
  plVar27 = (long *)0x8d6d000;
  unaff_x21 = uVar22;
  uVar23 = param_4;
  uVar25 = param_5;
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
    uVar23 = param_4;
    uVar25 = param_5;
  }
  if (*(int *)(*(long *)puVar3 + 0xe4) == 0) {
    func_0x03b38bec();
  }
  if (cRam0000000008d6d55e == '\0') {
    func_0x03b38a70(PTR_DAT_087a6ec0);
    cRam0000000008d6d55e = '\x01';
  }
  lVar14 = *(long *)puVar3;
  if (*(int *)(lVar14 + 0xe4) == 0) {
    func_0x03b38bec();
    lVar14 = *(long *)puVar3;
  }
  if (**(long **)(lVar14 + 0xb8) == 0) {
    uVar21 = *(undefined8 *)PTR_DAT_087a7048;
    uVar16 = func_0x07ffaf68(*(undefined8 *)PTR_DAT_087a7050,uVar19,uVar21,0);
    puVar3 = PTR_DAT_08794310;
    uVar19 = *(undefined8 *)((long)ppcVar9 + -0x20);
    uVar23 = *(undefined8 *)((long)ppcVar9 + -0x28);
    *(undefined8 *)((long)ppcVar9 + -0x20) = *(undefined8 *)((long)ppcVar9 + -0x60);
    *(undefined8 *)((long)ppcVar9 + -0x18) = *(undefined8 *)((long)ppcVar9 + -0x18);
    *(undefined8 *)((long)ppcVar9 + -0x10) = *(undefined8 *)((long)ppcVar9 + -0x10);
    *(undefined8 *)((long)ppcVar9 + -8) = *(undefined8 *)((long)ppcVar9 + -8);
    if ((bRam0000000008d6c43c & 1) == 0) {
      func_0x03b38a70(PTR_DAT_08794310,0);
      bRam0000000008d6c43c = 1;
    }
    if (*(int *)(*(long *)puVar3 + 0xe4) == 0) {
      func_0x03b38bec();
    }
    puVar3 = PTR_DAT_08794310;
    uVar20 = 0;
    *(undefined8 *)((long)ppcVar9 + -0x20) = *(undefined8 *)((long)ppcVar9 + -0x20);
    *(undefined8 *)((long)ppcVar9 + -0x18) = *(undefined8 *)((long)ppcVar9 + -0x18);
    *(undefined8 *)((long)ppcVar9 + -0x10) = *(undefined8 *)((long)ppcVar9 + -0x10);
    *(undefined8 *)((long)ppcVar9 + -8) = *(undefined8 *)((long)ppcVar9 + -8);
    if ((bRam0000000008d816d5 & 1) == 0) {
      func_0x03b38a70(PTR_DAT_08794310,0);
      func_0x03b38a70(PTR_DAT_08799b20);
      bRam0000000008d816d5 = 1;
      uVar20 = extraout_x1;
    }
    if (*(int *)(*(long *)puVar3 + 0xe4) == 0) {
      func_0x03b38bec();
      uVar20 = extraout_x1_00;
    }
    if (cRam0000000008d6bada == '\0') {
      func_0x03b38a70(PTR_DAT_08794310,uVar20);
      cRam0000000008d6bada = '\x01';
    }
    lVar14 = *(long *)puVar3;
    if (*(int *)(lVar14 + 0xe4) == 0) {
      func_0x03b38bec();
      lVar14 = *(long *)puVar3;
    }
    plVar27 = *(long **)(*(long *)(lVar14 + 0xb8) + 8);
    if (plVar27 != (long *)0x0) {
      lVar14 = *plVar27;
      uVar22 = (ulong)*(ushort *)(lVar14 + 0x12e);
      if (uVar22 == 0) goto LAB_07b19e34;
      piVar26 = (int *)(*(long *)(lVar14 + 0xb0) + 8);
      goto LAB_07b19e1c;
    }
    auVar30 = func_0x03b38d18();
    puVar3 = PTR_DAT_08794310;
    *(undefined1 **)((long)ppcVar9 + -0x50) = &il2cpp_UnityEngine_Debug__LogError;
    *(undefined8 *)((long)ppcVar9 + -0x40) = uVar19;
    *(undefined8 *)((long)ppcVar9 + -0x38) = 0x8d6b000;
    *(undefined8 *)((long)ppcVar9 + -0x30) = 0;
    *(undefined8 *)((long)ppcVar9 + -0x28) = uVar16;
    if ((bRam0000000008d816d6 & 1) == 0) {
      func_0x03b38a70(PTR_DAT_08794310);
      func_0x03b38a70(PTR_DAT_08799b20);
      bRam0000000008d816d6 = 1;
    }
    if (*(int *)(*(long *)puVar3 + 0xe4) == 0) {
      func_0x03b38bec();
    }
    if (cRam0000000008d6bada == '\0') {
      func_0x03b38a70(PTR_DAT_08794310);
      cRam0000000008d6bada = '\x01';
    }
    lVar14 = *(long *)puVar3;
    if (*(int *)(lVar14 + 0xe4) == 0) {
      func_0x03b38bec();
      lVar14 = *(long *)puVar3;
    }
    plVar27 = *(long **)(*(long *)(lVar14 + 0xb8) + 8);
    if (plVar27 != (long *)0x0) {
      lVar14 = *plVar27;
      uVar22 = (ulong)*(ushort *)(lVar14 + 0x12e);
      if (uVar22 == 0) goto LAB_07b19f44;
      piVar26 = (int *)(*(long *)(lVar14 + 0xb0) + 8);
      goto LAB_07b19f2c;
    }
    auVar31 = func_0x03b38d18();
    puVar3 = PTR_DAT_08794310;
    *(undefined1 **)((long)ppcVar9 + -0x80) = &il2cpp_UnityEngine_Debug__LogErrorFormat;
    *(undefined8 *)((long)ppcVar9 + -0x70) = 0x8d6b000;
    *(undefined8 *)((long)ppcVar9 + -0x68) = 0;
    *(undefined1 (*) [16])((long)ppcVar9 + -0x60) = auVar30;
    if ((bRam0000000008d816d7 & 1) == 0) {
      func_0x03b38a70(PTR_DAT_08794310);
      func_0x03b38a70(PTR_DAT_08799b20);
      bRam0000000008d816d7 = 1;
    }
    if (*(int *)(*(long *)puVar3 + 0xe4) == 0) {
      func_0x03b38bec();
    }
    if (cRam0000000008d6bada == '\0') {
      func_0x03b38a70(PTR_DAT_08794310);
      cRam0000000008d6bada = '\x01';
    }
    lVar14 = *(long *)puVar3;
    if (*(int *)(lVar14 + 0xe4) == 0) {
      func_0x03b38bec();
      lVar14 = *(long *)puVar3;
    }
    plVar27 = *(long **)(*(long *)(lVar14 + 0xb8) + 8);
    if (plVar27 != (long *)0x0) {
      lVar14 = *plVar27;
      uVar22 = (ulong)*(ushort *)(lVar14 + 0x12e);
      if (uVar22 == 0) goto LAB_07b1a05c;
      piVar26 = (int *)(*(long *)(lVar14 + 0xb0) + 8);
      goto LAB_07b1a044;
    }
    auVar30 = func_0x03b38d18();
    puVar3 = PTR_DAT_08794310;
    *(undefined1 **)((long)ppcVar9 + -0xb0) = &il2cpp_UnityEngine_Debug__LogErrorFormat;
    *(undefined8 *)((long)ppcVar9 + -0xa8) = uVar23;
    *(undefined8 *)((long)ppcVar9 + -0xa0) = 0x8d6b000;
    *(undefined8 *)((long)ppcVar9 + -0x98) = 0;
    *(undefined1 (*) [16])((long)ppcVar9 + -0x90) = auVar31;
    uVar19 = uVar21;
    if ((bRam0000000008d816d8 & 1) == 0) {
      func_0x03b38a70(PTR_DAT_08794310);
      func_0x03b38a70(PTR_DAT_08799d60);
      bRam0000000008d816d8 = 1;
    }
    if (*(int *)(*(long *)puVar3 + 0xe4) == 0) {
      func_0x03b38bec();
    }
    if (cRam0000000008d6bada == '\0') {
      func_0x03b38a70(PTR_DAT_08794310);
      cRam0000000008d6bada = '\x01';
    }
    lVar14 = *(long *)puVar3;
    if (*(int *)(lVar14 + 0xe4) == 0) {
      func_0x03b38bec();
      lVar14 = *(long *)puVar3;
    }
    plVar27 = *(long **)(*(long *)(lVar14 + 0xb8) + 8);
    if (plVar27 != (long *)0x0) {
      lVar14 = *plVar27;
      uVar22 = (ulong)*(ushort *)(lVar14 + 0x12e);
      if (uVar22 == 0) goto LAB_07b1a178;
      piVar26 = (int *)(*(long *)(lVar14 + 0xb0) + 8);
      goto LAB_07b1a160;
    }
    auVar31 = func_0x03b38d18();
    puVar3 = PTR_DAT_08794310;
    *(undefined1 **)((long)ppcVar9 + -0xe0) = &il2cpp_UnityEngine_Debug__LogWarning;
    *(undefined8 *)((long)ppcVar9 + -0xd0) = 0;
    *(undefined1 (*) [16])((long)ppcVar9 + -200) = auVar30;
    *(undefined8 *)((long)ppcVar9 + -0xb8) = uVar21;
    if ((bRam0000000008d816dc & 1) == 0) {
      func_0x03b38a70(PTR_DAT_08794310);
      func_0x03b38a70(PTR_DAT_08799b20);
      bRam0000000008d816dc = 1;
    }
    if (*(int *)(*(long *)puVar3 + 0xe4) == 0) {
      func_0x03b38bec();
    }
    if (cRam0000000008d6bada == '\0') {
      func_0x03b38a70(PTR_DAT_08794310);
      cRam0000000008d6bada = '\x01';
    }
    lVar14 = *(long *)puVar3;
    if (*(int *)(lVar14 + 0xe4) == 0) {
      func_0x03b38bec();
      lVar14 = *(long *)puVar3;
    }
    plVar27 = *(long **)(*(long *)(lVar14 + 0xb8) + 8);
    if (plVar27 != (long *)0x0) {
      lVar14 = *plVar27;
      uVar22 = (ulong)*(ushort *)(lVar14 + 0x12e);
      if (uVar22 == 0) goto LAB_07b1a290;
      piVar26 = (int *)(*(long *)(lVar14 + 0xb0) + 8);
      goto LAB_07b1a278;
    }
    auVar30 = func_0x03b38d18();
    puVar3 = PTR_DAT_08794310;
    *(undefined1 **)((long)ppcVar9 + -0x110) = &il2cpp_UnityEngine_Debug__LogWarningFormat;
    *(undefined8 *)((long)ppcVar9 + -0x100) = 0x8d6b000;
    *(undefined8 *)((long)ppcVar9 + -0xf8) = 0;
    *(undefined1 (*) [16])((long)ppcVar9 + -0xf0) = auVar31;
    if ((bRam0000000008d816dd & 1) == 0) {
      func_0x03b38a70(PTR_DAT_08794310);
      func_0x03b38a70(PTR_DAT_08799b20);
      bRam0000000008d816dd = 1;
    }
    if (*(int *)(*(long *)puVar3 + 0xe4) == 0) {
      func_0x03b38bec();
    }
    if (cRam0000000008d6bada == '\0') {
      func_0x03b38a70(PTR_DAT_08794310);
      cRam0000000008d6bada = '\x01';
    }
    lVar14 = *(long *)puVar3;
    if (*(int *)(lVar14 + 0xe4) == 0) {
      func_0x03b38bec();
      lVar14 = *(long *)puVar3;
    }
    plVar27 = *(long **)(*(long *)(lVar14 + 0xb8) + 8);
    if (plVar27 != (long *)0x0) {
      lVar14 = *plVar27;
      uVar22 = (ulong)*(ushort *)(lVar14 + 0x12e);
      if (uVar22 == 0) goto LAB_07b1a3a8;
      piVar26 = (int *)(*(long *)(lVar14 + 0xb0) + 8);
      goto LAB_07b1a390;
    }
    auVar31 = func_0x03b38d18();
    puVar3 = PTR_DAT_08794310;
    *(undefined1 **)((long)ppcVar9 + -0x140) = &il2cpp_UnityEngine_Debug__LogWarningFormat;
    *(undefined8 *)((long)ppcVar9 + -0x138) = 0x8d6b000;
    *(undefined8 *)((long)ppcVar9 + -0x130) = 0x8d6b000;
    *(undefined8 *)((long)ppcVar9 + -0x128) = 0;
    *(undefined1 (*) [16])((long)ppcVar9 + -0x120) = auVar30;
    uVar23 = uVar19;
    if ((bRam0000000008d816de & 1) == 0) {
      func_0x03b38a70(PTR_DAT_08794310);
      func_0x03b38a70(PTR_DAT_08799d60);
      bRam0000000008d816de = 1;
    }
    if (*(int *)(*(long *)puVar3 + 0xe4) == 0) {
      func_0x03b38bec();
    }
    if (cRam0000000008d6bada == '\0') {
      func_0x03b38a70(PTR_DAT_08794310);
      cRam0000000008d6bada = '\x01';
    }
    lVar14 = *(long *)puVar3;
    if (*(int *)(lVar14 + 0xe4) == 0) {
      func_0x03b38bec();
      lVar14 = *(long *)puVar3;
    }
    plVar27 = *(long **)(*(long *)(lVar14 + 0xb8) + 8);
    if (plVar27 != (long *)0x0) {
      lVar14 = *plVar27;
      uVar22 = (ulong)*(ushort *)(lVar14 + 0x12e);
      if (uVar22 == 0) goto LAB_07b1a4c4;
      piVar26 = (int *)(*(long *)(lVar14 + 0xb0) + 8);
      goto LAB_07b1a4ac;
    }
    uVar22 = func_0x03b38d18();
    *(undefined1 **)((long)ppcVar9 + -0x160) = &il2cpp_UnityEngine_Debug__Assert;
    *(long *)((long)ppcVar9 + -0x150) = auVar31._8_8_;
    *(undefined8 *)((long)ppcVar9 + -0x148) = uVar19;
    if ((bRam0000000008d816df & 1) == 0) {
      func_0x03b38a70(PTR_DAT_08794310);
      func_0x03b38a70(PTR_DAT_08799b20);
      func_0x03b38a70(PTR_DAT_0883c4d8);
      bRam0000000008d816df = 1;
    }
    puVar3 = PTR_DAT_08794310;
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
    lVar14 = *(long *)puVar3;
    if (*(int *)(lVar14 + 0xe4) == 0) {
      func_0x03b38bec();
      lVar14 = *(long *)puVar3;
    }
    plVar27 = *(long **)(*(long *)(lVar14 + 0xb8) + 8);
    if (plVar27 != (long *)0x0) {
      lVar14 = *plVar27;
      uVar22 = (ulong)*(ushort *)(lVar14 + 0x12e);
      uVar19 = *(undefined8 *)PTR_DAT_0883c4d8;
      if (uVar22 == 0) goto LAB_07b1a5fc;
      piVar26 = (int *)(*(long *)(lVar14 + 0xb0) + 8);
      goto LAB_07b1a5e4;
    }
    auVar30 = func_0x03b38d18();
    *(undefined1 **)((long)ppcVar9 + -0x180) = &il2cpp_UnityEngine_Debug__Assert;
    *(long *)((long)ppcVar9 + -0x178) = auVar31._0_8_;
    *(undefined8 *)((long)ppcVar9 + -0x170) = 0x8d6b000;
    *(undefined8 *)((long)ppcVar9 + -0x168) = 0;
    if ((bRam0000000008d816e0 & 1) == 0) {
      func_0x03b38a70(PTR_DAT_08794310);
      func_0x03b38a70(PTR_DAT_08799b20);
      bRam0000000008d816e0 = 1;
    }
    puVar3 = PTR_DAT_08794310;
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
    lVar14 = *(long *)puVar3;
    if (*(int *)(lVar14 + 0xe4) == 0) {
      func_0x03b38bec();
      lVar14 = *(long *)puVar3;
    }
    plVar27 = *(long **)(*(long *)(lVar14 + 0xb8) + 8);
    if (plVar27 != (long *)0x0) {
      lVar14 = *plVar27;
      uVar22 = (ulong)*(ushort *)(lVar14 + 0x12e);
      if (uVar22 == 0) goto LAB_07b1a718;
      piVar26 = (int *)(*(long *)(lVar14 + 0xb0) + 8);
      goto LAB_07b1a700;
    }
    auVar31 = func_0x03b38d18();
    *(undefined1 **)((long)ppcVar9 + -0x1b0) = &il2cpp_UnityEngine_Debug__AssertFormat;
    *(undefined8 *)((long)ppcVar9 + -0x1a0) = 0;
    *(undefined8 *)((long)ppcVar9 + -0x198) = 0x8d6b000;
    *(undefined8 *)((long)ppcVar9 + -400) = 0;
    *(long *)((long)ppcVar9 + -0x188) = auVar30._8_8_;
    if ((bRam0000000008d816e1 & 1) == 0) {
      func_0x03b38a70(PTR_DAT_08794310);
      func_0x03b38a70(PTR_DAT_08799b20);
      bRam0000000008d816e1 = 1;
    }
    puVar3 = PTR_DAT_08794310;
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
    lVar14 = *(long *)puVar3;
    if (*(int *)(lVar14 + 0xe4) == 0) {
      func_0x03b38bec();
      lVar14 = *(long *)puVar3;
    }
    plVar27 = *(long **)(*(long *)(lVar14 + 0xb8) + 8);
    if (plVar27 != (long *)0x0) {
      lVar14 = *plVar27;
      uVar22 = (ulong)*(ushort *)(lVar14 + 0x12e);
      if (uVar22 == 0) goto LAB_07b1a840;
      piVar26 = (int *)(*(long *)(lVar14 + 0xb0) + 8);
      goto LAB_07b1a828;
    }
    uVar19 = func_0x03b38d18();
    puVar3 = PTR_DAT_08794310;
    *(undefined1 **)((long)ppcVar9 + -0x1d0) = &il2cpp_UnityEngine_Debug__LogAssertion;
    *(undefined8 *)((long)ppcVar9 + -0x1c8) = 0;
    *(long *)((long)ppcVar9 + -0x1c0) = auVar31._8_8_;
    *(undefined8 *)((long)ppcVar9 + -0x1b8) = uVar23;
    if ((bRam0000000008d816e2 & 1) == 0) {
      func_0x03b38a70(PTR_DAT_08794310);
      func_0x03b38a70(PTR_DAT_08799b20);
      bRam0000000008d816e2 = 1;
    }
    if (*(int *)(*(long *)puVar3 + 0xe4) == 0) {
      func_0x03b38bec();
    }
    if (cRam0000000008d6bada == '\0') {
      func_0x03b38a70(PTR_DAT_08794310);
      cRam0000000008d6bada = '\x01';
    }
    lVar14 = *(long *)puVar3;
    if (*(int *)(lVar14 + 0xe4) == 0) {
      func_0x03b38bec();
      lVar14 = *(long *)puVar3;
    }
    plVar27 = *(long **)(*(long *)(lVar14 + 0xb8) + 8);
    if (plVar27 != (long *)0x0) {
      lVar14 = *plVar27;
      uVar22 = (ulong)*(ushort *)(lVar14 + 0x12e);
      if (uVar22 == 0) goto LAB_07b1a950;
      piVar26 = (int *)(*(long *)(lVar14 + 0xb0) + 8);
      goto LAB_07b1a938;
    }
    auVar30 = func_0x03b38d18();
    puVar3 = PTR_DAT_08794310;
    *(undefined1 **)((long)ppcVar9 + -0x200) = &il2cpp_UnityEngine_Debug__LogAssertionFormat;
    *(undefined8 *)((long)ppcVar9 + -0x1f0) = 0x8d6b000;
    *(undefined8 *)((long)ppcVar9 + -0x1e8) = 0x8d6b000;
    *(undefined8 *)((long)ppcVar9 + -0x1e0) = 0;
    *(undefined8 *)((long)ppcVar9 + -0x1d8) = uVar19;
    if ((bRam0000000008d816e3 & 1) == 0) {
      func_0x03b38a70(PTR_DAT_08794310);
      func_0x03b38a70(PTR_DAT_08799b20);
      bRam0000000008d816e3 = 1;
    }
    if (*(int *)(*(long *)puVar3 + 0xe4) == 0) {
      func_0x03b38bec();
    }
    if (cRam0000000008d6bada == '\0') {
      func_0x03b38a70(PTR_DAT_08794310);
      cRam0000000008d6bada = '\x01';
    }
    lVar14 = *(long *)puVar3;
    if (*(int *)(lVar14 + 0xe4) == 0) {
      func_0x03b38bec();
      lVar14 = *(long *)puVar3;
    }
    plVar27 = *(long **)(*(long *)(lVar14 + 0xb8) + 8);
    if (plVar27 == (long *)0x0) {
      func_0x03b38d18();
      *(undefined1 **)((long)ppcVar9 + -0x210) = &il2cpp_UnityEngine_Debug__get_isDebugBuild;
      *(long *)((long)ppcVar9 + -0x208) = auVar30._8_8_;
      if (pcRam0000000008d816e8 == (code *)0x0) {
        pcRam0000000008d816e8 = (code *)func_0x03b38a34(&UNK_0196d288);
      }
                    /* WARNING: Could not recover jumptable at 0x07b1aacc. Too many branches */
                    /* WARNING: Treating indirect jump as call */
      (*pcRam0000000008d816e8)();
      return;
    }
    lVar14 = *plVar27;
    uVar22 = (ulong)*(ushort *)(lVar14 + 0x12e);
    if (uVar22 == 0) goto LAB_07b1aa60;
    piVar26 = (int *)(*(long *)(lVar14 + 0xb0) + 8);
    goto LAB_07b1aa48;
  }
  if (*(int *)(lVar14 + 0xe4) == 0) {
    func_0x03b38bec();
  }
  if (cRam0000000008d6d55e == '\0') {
    func_0x03b38a70(PTR_DAT_087a6ec0);
    cRam0000000008d6d55e = '\x01';
  }
  lVar14 = *(long *)puVar3;
  if (*(int *)(lVar14 + 0xe4) == 0) {
    func_0x03b38bec();
    lVar14 = *(long *)puVar3;
  }
  puVar4 = PTR_DAT_087a14a0;
  if (**(long **)(lVar14 + 0xb8) != 0) {
    plVar28 = *(long **)(**(long **)(lVar14 + 0xb8) + 0x10);
    plVar27 = (long *)0x0;
    if (plVar28 != (long *)0x0) {
      lVar14 = *plVar28;
      uVar24 = (ulong)*(ushort *)(lVar14 + 0x12e);
      if (uVar24 != 0) {
        piVar26 = (int *)(*(long *)(lVar14 + 0xb0) + 8);
        do {
          if (*(long *)(piVar26 + -2) == *(long *)PTR_DAT_087a14a0) {
            puVar15 = (undefined8 *)(lVar14 + (long)(*piVar26 + 4) * 0x10 + 0x138);
            goto LAB_03ecbdc8;
          }
          uVar24 = uVar24 - 1;
          piVar26 = piVar26 + 4;
        } while (uVar24 != 0);
      }
      unaff_x21 = 4;
      puVar15 = (undefined8 *)func_0x03b70e70(plVar28);
LAB_03ecbdc8:
      uVar10 = (*(code *)*puVar15)(plVar28,puVar15[1]);
      plVar27 = (long *)(ulong)uVar10;
      if (cRam0000000008d6d55e == '\0') {
        func_0x03b38a70(PTR_DAT_087a6ec0);
        cRam0000000008d6d55e = '\x01';
      }
      lVar14 = *(long *)puVar3;
      if (*(int *)(lVar14 + 0xe4) == 0) {
        func_0x03b38bec();
        lVar14 = *(long *)puVar3;
      }
      unaff_x27 = puVar4;
      if (**(long **)(lVar14 + 0xb8) != 0) {
        plVar28 = *(long **)(**(long **)(lVar14 + 0xb8) + 0x80);
        puVar29 = (undefined *)0x0;
        if (plVar28 != (long *)0x0) {
          lVar14 = *plVar28;
          uVar24 = (ulong)*(ushort *)(lVar14 + 0x12e);
          if (uVar24 != 0) {
            piVar26 = (int *)(*(long *)(lVar14 + 0xb0) + 8);
            do {
              if (*(long *)(piVar26 + -2) == *(long *)PTR_DAT_087a7020) {
                puVar15 = (undefined8 *)(lVar14 + (long)*piVar26 * 0x10 + 0x138);
                goto LAB_03ecbe70;
              }
              uVar24 = uVar24 - 1;
              piVar26 = piVar26 + 4;
            } while (uVar24 != 0);
          }
          puVar15 = (undefined8 *)func_0x03b70e70(plVar28,*(long *)PTR_DAT_087a7020,0);
LAB_03ecbe70:
          unaff_x21 = puVar15[1];
          uVar11 = (*(code *)*puVar15)(plVar28,uVar19);
          puVar29 = (undefined *)(ulong)uVar11;
          if (cRam0000000008d6d55e == '\0') {
            func_0x03b38a70(PTR_DAT_087a6ec0);
            cRam0000000008d6d55e = '\x01';
          }
          lVar14 = *(long *)puVar3;
          if (*(int *)(lVar14 + 0xe4) == 0) {
            func_0x03b38bec();
            lVar14 = *(long *)puVar3;
          }
          puVar5 = PTR_DAT_087a7000;
          if (**(long **)(lVar14 + 0xb8) != 0) {
            unaff_x24 = (long *)il2cpp_Analytics__get_EventsWhitelist();
            uVar16 = func_0x03d8829c(uVar19,0);
            unaff_x21 = *(ulong *)puVar5;
            uVar24 = func_0x04a30fe4(unaff_x24,uVar16);
            unaff_x28 = puVar5;
            if ((uVar24 & 1) == 0) {
              if (*(int *)(*(long *)puVar3 + 0xe4) == 0) {
                func_0x03b38bec();
              }
              if (cRam0000000008d6d55e == '\0') {
                func_0x03b38a70(PTR_DAT_087a6ec0);
                cRam0000000008d6d55e = '\x01';
              }
              lVar14 = *(long *)puVar3;
              if (*(int *)(lVar14 + 0xe4) == 0) {
                func_0x03b38bec();
                lVar14 = *(long *)puVar3;
              }
              if ((**(long **)(lVar14 + 0xb8) == 0) ||
                 (unaff_x24 = *(long **)(**(long **)(lVar14 + 0xb8) + 200), unaff_x24 == (long *)0x0
                 )) goto LAB_03ecc454;
              lVar14 = *unaff_x24;
              uVar24 = (ulong)*(ushort *)(lVar14 + 0x12e);
              if (uVar24 != 0) {
                piVar26 = (int *)(*(long *)(lVar14 + 0xb0) + 8);
                do {
                  if (*(long *)(piVar26 + -2) == *(long *)PTR_DAT_087a7010) {
                    puVar15 = (undefined8 *)(lVar14 + (long)(*piVar26 + 2) * 0x10 + 0x138);
                    goto LAB_03ecbfa4;
                  }
                  uVar24 = uVar24 - 1;
                  piVar26 = piVar26 + 4;
                } while (uVar24 != 0);
              }
              unaff_x21 = 2;
              puVar15 = (undefined8 *)func_0x03b70e70(unaff_x24);
LAB_03ecbfa4:
              uVar12 = (*(code *)*puVar15)(unaff_x24,puVar15[1]);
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
            if (puVar18 == (undefined *)0x0) {
              puVar18 = (undefined *)func_0x03b38d08(*(undefined8 *)PTR_DAT_087949e8);
              func_0x066f6910(puVar18,*(undefined8 *)PTR_DAT_087949e0);
            }
            if (*(int *)(*(long *)puVar3 + 0xe4) == 0) {
              func_0x03b38bec();
            }
            if (cRam0000000008d6d55e == '\0') {
              func_0x03b38a70(PTR_DAT_087a6ec0);
              cRam0000000008d6d55e = '\x01';
            }
            lVar14 = *(long *)puVar3;
            if (*(int *)(lVar14 + 0xe4) == 0) {
              func_0x03b38bec();
              lVar14 = *(long *)puVar3;
            }
            if ((**(long **)(lVar14 + 0xb8) != 0) &&
               (plVar27 = *(long **)(**(long **)(lVar14 + 0xb8) + 0x88), plVar27 != (long *)0x0)) {
              lVar14 = *plVar27;
              uVar24 = (ulong)*(ushort *)(lVar14 + 0x12e);
              if (uVar24 != 0) {
                piVar26 = (int *)(*(long *)(lVar14 + 0xb0) + 8);
                do {
                  if (*(long *)(piVar26 + -2) == *(long *)PTR_DAT_087a7028) {
                    puVar15 = (undefined8 *)(lVar14 + (long)*piVar26 * 0x10 + 0x138);
                    goto LAB_03ecc094;
                  }
                  uVar24 = uVar24 - 1;
                  piVar26 = piVar26 + 4;
                } while (uVar24 != 0);
              }
              unaff_x21 = 0;
              puVar15 = (undefined8 *)func_0x03b70e70(plVar27);
LAB_03ecc094:
              uVar16 = (*(code *)*puVar15)(plVar27,puVar15[1]);
              uVar13 = func_0x03d97850(uVar16,0);
              *(undefined4 *)((long)ppcVar9 + -0x54) = uVar13;
              uVar24 = func_0x03b38bf4(*(undefined8 *)(PTR_DAT_08794570 + 0x48),
                                       (undefined1 *)((long)ppcVar9 + -0x54));
              puVar5 = PTR_DAT_08799a00;
              if (puVar18 != (undefined *)0x0) {
                uVar23 = *(undefined8 *)PTR_DAT_08799a00;
                func_0x066f7694(puVar18,*(undefined8 *)PTR_DAT_087a7068);
                unaff_x21 = uVar24;
                if (cRam0000000008d6d55e == '\0') {
                  func_0x03b38a70(PTR_DAT_087a6ec0);
                  cRam0000000008d6d55e = '\x01';
                  unaff_x21 = uVar24;
                }
                lVar14 = *(long *)puVar3;
                if (*(int *)(lVar14 + 0xe4) == 0) {
                  func_0x03b38bec();
                  lVar14 = *(long *)puVar3;
                }
                puVar29 = puVar5;
                if ((**(long **)(lVar14 + 0xb8) != 0) &&
                   (plVar27 = *(long **)(**(long **)(lVar14 + 0xb8) + 0x90), plVar27 != (long *)0x0)
                   ) {
                  lVar14 = *plVar27;
                  uVar24 = (ulong)*(ushort *)(lVar14 + 0x12e);
                  if (uVar24 != 0) {
                    piVar26 = (int *)(*(long *)(lVar14 + 0xb0) + 8);
                    do {
                      if (*(long *)(piVar26 + -2) == *(long *)PTR_DAT_087a7018) {
                        puVar15 = (undefined8 *)(lVar14 + (long)(*piVar26 + 2) * 0x10 + 0x138);
                        goto LAB_03ecc188;
                      }
                      uVar24 = uVar24 - 1;
                      piVar26 = piVar26 + 4;
                    } while (uVar24 != 0);
                  }
                  puVar15 = (undefined8 *)func_0x03b70e70(plVar27,*(long *)PTR_DAT_087a7018,2);
LAB_03ecc188:
                  unaff_x21 = (*(code *)*puVar15)(plVar27,puVar15[1]);
                  uVar23 = *(undefined8 *)puVar5;
                  func_0x066f7694(puVar18,*(undefined8 *)PTR_DAT_087a7060);
                  if (cRam0000000008d6d55e == '\0') {
                    func_0x03b38a70(PTR_DAT_087a6ec0);
                    cRam0000000008d6d55e = '\x01';
                  }
                  lVar14 = *(long *)puVar3;
                  if (*(int *)(lVar14 + 0xe4) == 0) {
                    func_0x03b38bec();
                    lVar14 = *(long *)puVar3;
                  }
                  if (**(long **)(lVar14 + 0xb8) != 0) {
                    plVar28 = *(long **)(**(long **)(lVar14 + 0xb8) + 0x98);
                    plVar27 = (long *)0x0;
                    if (plVar28 != (long *)0x0) {
                      lVar14 = *plVar28;
                      uVar24 = (ulong)*(ushort *)(lVar14 + 0x12e);
                      if (uVar24 != 0) {
                        piVar26 = (int *)(*(long *)(lVar14 + 0xb0) + 8);
                        do {
                          if (*(long *)(piVar26 + -2) == *(long *)PTR_DAT_087a7008) {
                            puVar15 = (undefined8 *)(lVar14 + (long)(*piVar26 + 1) * 0x10 + 0x138);
                            goto LAB_03ecc24c;
                          }
                          uVar24 = uVar24 - 1;
                          piVar26 = piVar26 + 4;
                        } while (uVar24 != 0);
                      }
                      unaff_x21 = 1;
                      puVar15 = (undefined8 *)func_0x03b70e70(plVar28);
LAB_03ecc24c:
                      uVar24 = (*(code *)*puVar15)(plVar28,puVar15[1]);
                      uVar17 = func_0x07ffa468(uVar24,0);
                      if ((uVar17 & 1) == 0) {
                        uVar23 = *(undefined8 *)puVar5;
                        func_0x066f7694(puVar18,*(undefined8 *)PTR_DAT_087a7038);
                        unaff_x21 = uVar24;
                      }
                      plVar27 = (long *)func_0x03b38d08(*(undefined8 *)PTR_DAT_087949e8);
                      func_0x066f6910(plVar27,*(undefined8 *)PTR_DAT_087949e0);
                      puVar5 = PTR_DAT_08794a00;
                      if (plVar27 != (long *)0x0) {
                        func_0x066f76a8(plVar27,*(undefined8 *)PTR_DAT_087a7070,uVar19,
                                        *(undefined8 *)PTR_DAT_08794a00);
                        if (*(int *)(*(long *)puVar3 + 0xe4) == 0) {
                          func_0x03b38bec();
                        }
                        uVar23 = il2cpp_Analytics__CreateAdjustProductEventData(puVar18);
                        unaff_x21 = func_0x077a2174(uVar23,0);
                        uVar23 = *(undefined8 *)puVar5;
                        func_0x066f76a8(plVar27,*(undefined8 *)PTR_DAT_087a7030);
                        if (cRam0000000008d6d55e == '\0') {
                          func_0x03b38a70(PTR_DAT_087a6ec0);
                          cRam0000000008d6d55e = '\x01';
                        }
                        lVar14 = *(long *)puVar3;
                        if (*(int *)(lVar14 + 0xe4) == 0) {
                          func_0x03b38bec();
                          lVar14 = *(long *)puVar3;
                        }
                        puVar29 = puVar5;
                        if (**(long **)(lVar14 + 0xb8) != 0) {
                          plVar28 = *(long **)(**(long **)(lVar14 + 0xb8) + 0x10);
                          puVar18 = (undefined *)0x0;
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
  puVar4 = PTR_DAT_087949e0;
  plVar28 = auVar30._0_8_;
  *(undefined8 *)((long)ppcVar9 + -0xc0) = unaff_x29;
  *(code **)((long)ppcVar9 + -0xb8) = il2cpp_Analytics__InAppPurchaseContentApplied;
  *(undefined **)((long)ppcVar9 + -0xb0) = unaff_x28;
  *(undefined **)((long)ppcVar9 + -0xa8) = unaff_x27;
  *(undefined8 *)((long)ppcVar9 + -0xa0) = 0x8d6d000;
  *(undefined **)((long)ppcVar9 + -0x98) = puVar3;
  *(long **)((long)ppcVar9 + -0x90) = unaff_x24;
  *(undefined **)((long)ppcVar9 + -0x88) = puVar29;
  *(long **)((long)ppcVar9 + -0x80) = plVar27;
  *(undefined **)((long)ppcVar9 + -0x78) = puVar18;
  *(ulong *)((long)ppcVar9 + -0x70) = uVar22;
  *(undefined8 *)((long)ppcVar9 + -0x68) = uVar19;
  unaff_x25 = 0x8d6d000;
  param_4 = uVar23;
  param_5 = uVar25;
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
  func_0x066f6910(puVar29,*(undefined8 *)puVar4);
  if ((plVar28 == (long *)0x0) ||
     (uVar19 = (**(code **)(*plVar28 + 0x168))(plVar28,*(undefined8 *)(*plVar28 + 0x170)),
     puVar7 = PTR_DAT_087a7078, puVar6 = PTR_DAT_087a6fe8, puVar5 = PTR_DAT_087a6fd8,
     puVar18 = PTR_DAT_087a6f90, puVar4 = PTR_DAT_087a6ec0, puVar3 = PTR_DAT_08794a00,
     puVar29 == (undefined *)0x0)) {
    func_0x03b38d18();
    puVar3 = PTR_DAT_087a6ec0;
    puVar8 = (undefined8 *)((long)ppcVar9 + -0xe0);
    *(code **)((long)ppcVar9 + -0xe0) = il2cpp_Analytics__InAppPurchaseRestored;
    *(undefined8 *)((long)ppcVar9 + -0xd0) = uVar23;
    *(ulong *)((long)ppcVar9 + -200) = uVar25 & 0xffffffff;
    if ((bRam0000000008d6d44b & 1) == 0) {
      func_0x03b38a70(PTR_DAT_087a6ec0);
      func_0x03b38a70(PTR_DAT_087a7080);
      bRam0000000008d6d44b = 1;
    }
    puVar4 = PTR_DAT_087a7080;
    if (*(int *)(*(long *)puVar3 + 0xe4) == 0) {
      func_0x03b38bec();
    }
    uVar19 = *(undefined8 *)puVar4;
    unaff_x20 = *(undefined8 *)((long)ppcVar9 + -0xd0);
    puVar15 = (undefined8 *)((long)ppcVar9 + -200);
    puVar18 = (undefined *)0x0;
    uVar22 = 0;
    ppcVar9 = (code **)((long)ppcVar9 + -0xc0);
    unaff_x30 = (code *)*puVar8;
    unaff_x19 = *puVar15;
    unaff_x22 = auVar30._8_8_;
    unaff_x24 = plVar28;
  }
  else {
    func_0x066f76a8(puVar29,*(undefined8 *)PTR_DAT_087a6f88,uVar19,*(undefined8 *)PTR_DAT_08794a00);
    func_0x066f76a8(puVar29,*(undefined8 *)puVar6,auVar30._8_8_,*(undefined8 *)puVar3);
    func_0x066f76a8(puVar29,*(undefined8 *)puVar18,unaff_x21,*(undefined8 *)puVar3);
    param_4 = *(undefined8 *)puVar3;
    func_0x066f76a8(puVar29,*(undefined8 *)puVar5,uVar23);
    if (*(int *)(*(long *)puVar4 + 0xe4) == 0) {
      func_0x03b38bec();
    }
    uVar19 = *(undefined8 *)puVar7;
    uVar22 = (ulong)((uint)uVar25 & 1);
    unaff_x20 = *(undefined8 *)((long)ppcVar9 + -0x70);
    puVar1 = (undefined8 *)((long)ppcVar9 + -0x68);
    puVar15 = (undefined8 *)((long)ppcVar9 + -0x80);
    unaff_x21 = *(ulong *)((long)ppcVar9 + -0x78);
    plVar27 = (long *)((long)ppcVar9 + -0x90);
    puVar2 = (undefined8 *)((long)ppcVar9 + -0x88);
    unaff_x26 = *(undefined **)((long)ppcVar9 + -0xa0);
    unaff_x25 = *(undefined8 *)((long)ppcVar9 + -0x98);
    unaff_x28 = *(undefined **)((long)ppcVar9 + -0xb0);
    unaff_x27 = *(undefined **)((long)ppcVar9 + -0xa8);
    unaff_x29 = *(undefined8 *)((long)ppcVar9 + -0xc0);
    unaff_x30 = *(code **)((long)ppcVar9 + -0xb8);
    ppcVar9 = (code **)((long)ppcVar9 + -0x60);
    puVar18 = puVar29;
    unaff_x19 = *puVar1;
    unaff_x22 = (undefined *)*puVar15;
    puVar29 = (undefined *)*puVar2;
    unaff_x24 = (long *)*plVar27;
  }
  goto il2cpp_Analytics__AdjustProductEvent;
  while( true ) {
    uVar22 = uVar22 - 1;
    piVar26 = piVar26 + 4;
    if (uVar22 == 0) break;
LAB_07b19e1c:
    if (*(long *)(piVar26 + -2) == *(long *)PTR_DAT_08799b20) {
      puVar15 = (undefined8 *)(lVar14 + (long)(*piVar26 + 7) * 0x10 + 0x138);
      goto LAB_07b19e54;
    }
  }
LAB_07b19e34:
  puVar15 = (undefined8 *)func_0x03b70e70(plVar27,*(long *)PTR_DAT_08799b20,7);
LAB_07b19e54:
                    /* WARNING: Could not recover jumptable at 0x07b19e6c. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)*puVar15)(plVar27,0,uVar16,puVar15[1]);
  return;
  while( true ) {
    uVar22 = uVar22 - 1;
    piVar26 = piVar26 + 4;
    if (uVar22 == 0) break;
LAB_07b19f2c:
    if (*(long *)(piVar26 + -2) == *(long *)PTR_DAT_08799b20) {
      puVar15 = (undefined8 *)(lVar14 + (long)(*piVar26 + 8) * 0x10 + 0x138);
      goto LAB_07b19f64;
    }
  }
LAB_07b19f44:
  puVar15 = (undefined8 *)func_0x03b70e70(plVar27,*(long *)PTR_DAT_08799b20,8);
LAB_07b19f64:
                    /* WARNING: Could not recover jumptable at 0x07b19f84. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)*puVar15)(plVar27,0,auVar30._0_8_,auVar30._8_8_,puVar15[1]);
  return;
  while( true ) {
    uVar22 = uVar22 - 1;
    piVar26 = piVar26 + 4;
    if (uVar22 == 0) break;
LAB_07b1a044:
    if (*(long *)(piVar26 + -2) == *(long *)PTR_DAT_08799b20) {
      puVar15 = (undefined8 *)(lVar14 + (long)(*piVar26 + 0xe) * 0x10 + 0x138);
      goto LAB_07b1a07c;
    }
  }
LAB_07b1a05c:
  puVar15 = (undefined8 *)func_0x03b70e70(plVar27,*(long *)PTR_DAT_08799b20,0xe);
LAB_07b1a07c:
                    /* WARNING: Could not recover jumptable at 0x07b1a09c. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)*puVar15)(plVar27,0,auVar31._0_8_,auVar31._8_8_,puVar15[1]);
  return;
  while( true ) {
    uVar22 = uVar22 - 1;
    piVar26 = piVar26 + 4;
    if (uVar22 == 0) break;
LAB_07b1a160:
    if (*(long *)(piVar26 + -2) == *(long *)PTR_DAT_08799d60) {
      puVar15 = (undefined8 *)(lVar14 + (long)*piVar26 * 0x10 + 0x138);
      goto LAB_07b1a194;
    }
  }
LAB_07b1a178:
  puVar15 = (undefined8 *)func_0x03b70e70(plVar27,*(long *)PTR_DAT_08799d60,0);
LAB_07b1a194:
                    /* WARNING: Could not recover jumptable at 0x07b1a1b8. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)*puVar15)(plVar27,0,auVar30._0_8_,auVar30._8_8_,uVar21,puVar15[1]);
  return;
  while( true ) {
    uVar22 = uVar22 - 1;
    piVar26 = piVar26 + 4;
    if (uVar22 == 0) break;
LAB_07b1a278:
    if (*(long *)(piVar26 + -2) == *(long *)PTR_DAT_08799b20) {
      puVar15 = (undefined8 *)(lVar14 + (long)(*piVar26 + 8) * 0x10 + 0x138);
      goto LAB_07b1a2b0;
    }
  }
LAB_07b1a290:
  puVar15 = (undefined8 *)func_0x03b70e70(plVar27,*(long *)PTR_DAT_08799b20,8);
LAB_07b1a2b0:
                    /* WARNING: Could not recover jumptable at 0x07b1a2d0. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)*puVar15)(plVar27,2,auVar31._0_8_,auVar31._8_8_,puVar15[1]);
  return;
  while( true ) {
    uVar22 = uVar22 - 1;
    piVar26 = piVar26 + 4;
    if (uVar22 == 0) break;
LAB_07b1a390:
    if (*(long *)(piVar26 + -2) == *(long *)PTR_DAT_08799b20) {
      puVar15 = (undefined8 *)(lVar14 + (long)(*piVar26 + 0xe) * 0x10 + 0x138);
      goto LAB_07b1a3c8;
    }
  }
LAB_07b1a3a8:
  puVar15 = (undefined8 *)func_0x03b70e70(plVar27,*(long *)PTR_DAT_08799b20,0xe);
LAB_07b1a3c8:
                    /* WARNING: Could not recover jumptable at 0x07b1a3e8. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)*puVar15)(plVar27,2,auVar30._0_8_,auVar30._8_8_,puVar15[1]);
  return;
  while( true ) {
    uVar22 = uVar22 - 1;
    piVar26 = piVar26 + 4;
    if (uVar22 == 0) break;
LAB_07b1a4ac:
    if (*(long *)(piVar26 + -2) == *(long *)PTR_DAT_08799d60) {
      puVar15 = (undefined8 *)(lVar14 + (long)*piVar26 * 0x10 + 0x138);
      goto LAB_07b1a4e0;
    }
  }
LAB_07b1a4c4:
  puVar15 = (undefined8 *)func_0x03b70e70(plVar27,*(long *)PTR_DAT_08799d60,0);
LAB_07b1a4e0:
                    /* WARNING: Could not recover jumptable at 0x07b1a504. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)*puVar15)(plVar27,2,auVar31._0_8_,auVar31._8_8_,uVar19,puVar15[1]);
  return;
  while( true ) {
    uVar22 = uVar22 - 1;
    piVar26 = piVar26 + 4;
    if (uVar22 == 0) break;
LAB_07b1a5e4:
    if (*(long *)(piVar26 + -2) == *(long *)PTR_DAT_08799b20) {
      puVar15 = (undefined8 *)(lVar14 + (long)(*piVar26 + 7) * 0x10 + 0x138);
      goto LAB_07b1a61c;
    }
  }
LAB_07b1a5fc:
  puVar15 = (undefined8 *)func_0x03b70e70(plVar27,*(long *)PTR_DAT_08799b20,7);
LAB_07b1a61c:
                    /* WARNING: Could not recover jumptable at 0x07b1a634. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)*puVar15)(plVar27,1,uVar19,puVar15[1]);
  return;
  while( true ) {
    uVar22 = uVar22 - 1;
    piVar26 = piVar26 + 4;
    if (uVar22 == 0) break;
LAB_07b1a700:
    if (*(long *)(piVar26 + -2) == *(long *)PTR_DAT_08799b20) {
      puVar15 = (undefined8 *)(lVar14 + (long)(*piVar26 + 7) * 0x10 + 0x138);
      goto LAB_07b1a738;
    }
  }
LAB_07b1a718:
  puVar15 = (undefined8 *)func_0x03b70e70(plVar27,*(long *)PTR_DAT_08799b20,7);
LAB_07b1a738:
                    /* WARNING: Could not recover jumptable at 0x07b1a750. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)*puVar15)(plVar27,1,auVar30._8_8_,puVar15[1]);
  return;
  while( true ) {
    uVar22 = uVar22 - 1;
    piVar26 = piVar26 + 4;
    if (uVar22 == 0) break;
LAB_07b1a828:
    if (*(long *)(piVar26 + -2) == *(long *)PTR_DAT_08799b20) {
      puVar15 = (undefined8 *)(lVar14 + (long)(*piVar26 + 0xe) * 0x10 + 0x138);
      goto LAB_07b1a860;
    }
  }
LAB_07b1a840:
  puVar15 = (undefined8 *)func_0x03b70e70(plVar27,*(long *)PTR_DAT_08799b20,0xe);
LAB_07b1a860:
                    /* WARNING: Could not recover jumptable at 0x07b1a880. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)*puVar15)(plVar27,1,auVar31._8_8_,uVar23,puVar15[1]);
  return;
  while( true ) {
    uVar22 = uVar22 - 1;
    piVar26 = piVar26 + 4;
    if (uVar22 == 0) break;
LAB_07b1a938:
    if (*(long *)(piVar26 + -2) == *(long *)PTR_DAT_08799b20) {
      puVar15 = (undefined8 *)(lVar14 + (long)(*piVar26 + 7) * 0x10 + 0x138);
      goto LAB_07b1a970;
    }
  }
LAB_07b1a950:
  puVar15 = (undefined8 *)func_0x03b70e70(plVar27,*(long *)PTR_DAT_08799b20,7);
LAB_07b1a970:
                    /* WARNING: Could not recover jumptable at 0x07b1a988. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)*puVar15)(plVar27,1,uVar19,puVar15[1]);
  return;
  while( true ) {
    uVar22 = uVar22 - 1;
    piVar26 = piVar26 + 4;
    if (uVar22 == 0) break;
LAB_07b1aa48:
    if (*(long *)(piVar26 + -2) == *(long *)PTR_DAT_08799b20) {
      puVar15 = (undefined8 *)(lVar14 + (long)(*piVar26 + 0xe) * 0x10 + 0x138);
      goto LAB_07b1aa80;
    }
  }
LAB_07b1aa60:
  puVar15 = (undefined8 *)func_0x03b70e70(plVar27,*(long *)PTR_DAT_08799b20,0xe);
LAB_07b1aa80:
                    /* WARNING: Could not recover jumptable at 0x07b1aaa0. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)*puVar15)(plVar27,1,auVar30._0_8_,auVar30._8_8_,puVar15[1]);
  return;
code_r0x03ecc350:
  lVar14 = *plVar28;
  uVar25 = (ulong)*(ushort *)(lVar14 + 0x12e);
  if (uVar25 != 0) {
    piVar26 = (int *)(*(long *)(lVar14 + 0xb0) + 8);
    do {
      if (*(long *)(piVar26 + -2) == *(long *)puVar4) {
        puVar15 = (undefined8 *)(lVar14 + (long)(*piVar26 + 8) * 0x10 + 0x138);
        goto LAB_03ecc3a0;
      }
      uVar25 = uVar25 - 1;
      piVar26 = piVar26 + 4;
    } while (uVar25 != 0);
  }
  puVar15 = (undefined8 *)func_0x03b70e70(plVar28,*(long *)puVar4,8);
LAB_03ecc3a0:
  uVar25 = (*(code *)*puVar15)(plVar28,puVar15[1]);
  if ((uVar25 & 1) != 0) {
    lVar14 = *(long *)puVar3;
    if (*(int *)(lVar14 + 0xe4) == 0) {
      func_0x03b38bec();
      lVar14 = *(long *)puVar3;
    }
    func_0x066f76a8(plVar27,*(undefined8 *)PTR_DAT_087a7058,
                    *(undefined8 *)(*(long *)(lVar14 + 0xb8) + 8),*(undefined8 *)puVar5);
  }
  if ((int)uVar22 == 0) {
    if (*(int *)(*(long *)PTR_DAT_087a6ff8 + 0xe4) == 0) {
      func_0x03b38bec();
    }
    func_0x045176a0(plVar27,0);
  }
  if (*(int *)(*(long *)puVar3 + 0xe4) == 0) {
    func_0x03b38bec();
  }
  il2cpp_Analytics__AdjustDebugEvent(*(undefined8 *)PTR_DAT_087a7040,uVar19,uVar22,plVar27);
  return;
}


