// Analytics::InAppPurchaseContentApplied
// ELF VA: 0x3dcc458  (Ghidra address 0x3ecc458, image base 0x100000)
// exported by scripts/ghidra/ExportGameplayDecomp.java (Ghidra headless)

void il2cpp_Analytics__InAppPurchaseContentApplied
               (undefined8 param_1,undefined8 param_2,ulong param_3,undefined8 param_4,ulong param_5
               )

{
  uint uVar1;
  undefined *puVar2;
  undefined *puVar3;
  undefined *puVar4;
  undefined *puVar5;
  undefined *puVar6;
  undefined *puVar7;
  undefined8 *puVar8;
  uint uVar9;
  uint uVar10;
  uint uVar11;
  undefined4 uVar12;
  long lVar13;
  undefined8 *puVar14;
  ulong uVar15;
  undefined8 uVar16;
  undefined8 uVar17;
  undefined8 extraout_x1;
  undefined8 extraout_x1_00;
  undefined8 uVar18;
  undefined8 uVar19;
  ulong uVar20;
  int *piVar21;
  undefined8 unaff_x19;
  ulong unaff_x20;
  undefined *unaff_x21;
  long *plVar22;
  long *unaff_x22;
  undefined *unaff_x23;
  long *unaff_x24;
  undefined *unaff_x25;
  undefined8 uVar23;
  undefined *puVar24;
  undefined8 unaff_x26;
  undefined *unaff_x27;
  undefined *unaff_x28;
  undefined8 unaff_x29;
  code *unaff_x30;
  undefined1 auVar25 [16];
  undefined1 auVar26 [16];
  
  auVar25._8_8_ = param_2;
  auVar25._0_8_ = param_1;
  do {
    puVar24 = PTR_DAT_087949e8;
    puVar2 = PTR_DAT_087949e0;
    plVar22 = auVar25._0_8_;
    *(undefined8 *)((long)register0x00000008 + -0x60) = unaff_x29;
    *(code **)((long)register0x00000008 + -0x58) = unaff_x30;
    *(undefined **)((long)register0x00000008 + -0x50) = unaff_x28;
    *(undefined **)((long)register0x00000008 + -0x48) = unaff_x27;
    *(undefined8 *)((long)register0x00000008 + -0x40) = unaff_x26;
    *(undefined **)((long)register0x00000008 + -0x38) = unaff_x25;
    *(long **)((long)register0x00000008 + -0x30) = unaff_x24;
    *(undefined **)((long)register0x00000008 + -0x28) = unaff_x23;
    *(long **)((long)register0x00000008 + -0x20) = unaff_x22;
    *(undefined **)((long)register0x00000008 + -0x18) = unaff_x21;
    *(ulong *)((long)register0x00000008 + -0x10) = unaff_x20;
    *(undefined8 *)((long)register0x00000008 + -8) = unaff_x19;
    uVar23 = 0x8d6d000;
    uVar19 = param_4;
    uVar20 = param_5;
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
    unaff_x23 = (undefined *)func_0x03b38d08(*(undefined8 *)puVar24);
    func_0x066f6910(unaff_x23,*(undefined8 *)puVar2);
    if ((plVar22 == (long *)0x0) ||
       (uVar16 = (**(code **)(*plVar22 + 0x168))(plVar22,*(undefined8 *)(*plVar22 + 0x170)),
       puVar7 = PTR_DAT_087a7078, puVar6 = PTR_DAT_087a6fe8, puVar5 = PTR_DAT_087a6fd8,
       puVar4 = PTR_DAT_087a6f90, puVar3 = PTR_DAT_087a6ec0, puVar2 = PTR_DAT_08794a00,
       unaff_x23 == (undefined *)0x0)) {
      func_0x03b38d18();
      puVar2 = PTR_DAT_087a6ec0;
      puVar8 = (undefined8 *)((long)register0x00000008 + -0x80);
      *(code **)((long)register0x00000008 + -0x80) = il2cpp_Analytics__InAppPurchaseRestored;
      *(undefined8 *)((long)register0x00000008 + -0x70) = param_4;
      *(ulong *)((long)register0x00000008 + -0x68) = param_5 & 0xffffffff;
      if ((bRam0000000008d6d44b & 1) == 0) {
        func_0x03b38a70(PTR_DAT_087a6ec0);
        func_0x03b38a70(PTR_DAT_087a7080);
        bRam0000000008d6d44b = 1;
      }
      puVar3 = PTR_DAT_087a7080;
      if (*(int *)(*(long *)puVar2 + 0xe4) == 0) {
        func_0x03b38bec();
      }
      unaff_x19 = *(undefined8 *)puVar3;
      uVar16 = *(undefined8 *)((long)register0x00000008 + -0x70);
      uVar18 = *(undefined8 *)((long)register0x00000008 + -0x68);
      unaff_x21 = (undefined *)0x0;
      uVar1 = 0;
      register0x00000008 = (BADSPACEBASE *)((long)register0x00000008 + -0x60);
      uVar17 = *puVar8;
    }
    else {
      func_0x066f76a8(unaff_x23,*(undefined8 *)PTR_DAT_087a6f88,uVar16,
                      *(undefined8 *)PTR_DAT_08794a00);
      func_0x066f76a8(unaff_x23,*(undefined8 *)puVar6,auVar25._8_8_,*(undefined8 *)puVar2);
      func_0x066f76a8(unaff_x23,*(undefined8 *)puVar4,param_3,*(undefined8 *)puVar2);
      uVar19 = *(undefined8 *)puVar2;
      func_0x066f76a8(unaff_x23,*(undefined8 *)puVar5,param_4);
      if (*(int *)(*(long *)puVar3 + 0xe4) == 0) {
        func_0x03b38bec();
      }
      unaff_x19 = *(undefined8 *)puVar7;
      uVar1 = (uint)param_5 & 1;
      uVar16 = *(undefined8 *)((long)register0x00000008 + -0x10);
      uVar18 = *(undefined8 *)((long)register0x00000008 + -8);
      param_3 = *(ulong *)((long)register0x00000008 + -0x18);
      auVar25._8_8_ = *(undefined8 *)((long)register0x00000008 + -0x20);
      auVar25._0_8_ = *(undefined8 *)((long)register0x00000008 + -0x30);
      puVar24 = *(undefined **)((long)register0x00000008 + -0x40);
      uVar23 = *(undefined8 *)((long)register0x00000008 + -0x38);
      unaff_x28 = *(undefined **)((long)register0x00000008 + -0x50);
      unaff_x27 = *(undefined **)((long)register0x00000008 + -0x48);
      unaff_x29 = *(undefined8 *)((long)register0x00000008 + -0x60);
      uVar17 = *(undefined8 *)((long)register0x00000008 + -0x58);
      unaff_x21 = unaff_x23;
      unaff_x23 = *(undefined **)((long)register0x00000008 + -0x28);
    }
    unaff_x25 = PTR_DAT_087a6ec0;
    unaff_x24 = auVar25._0_8_;
    unaff_x20 = (ulong)uVar1;
    *(undefined8 *)((long)register0x00000008 + -0x60) = uVar17;
    *(undefined **)((long)register0x00000008 + -0x50) = unaff_x28;
    *(undefined **)((long)register0x00000008 + -0x48) = unaff_x27;
    *(undefined **)((long)register0x00000008 + -0x40) = puVar24;
    *(undefined8 *)((long)register0x00000008 + -0x38) = uVar23;
    *(long **)((long)register0x00000008 + -0x30) = unaff_x24;
    *(undefined **)((long)register0x00000008 + -0x28) = unaff_x23;
    *(long *)((long)register0x00000008 + -0x20) = auVar25._8_8_;
    *(ulong *)((long)register0x00000008 + -0x18) = param_3;
    *(undefined8 *)((long)register0x00000008 + -0x10) = uVar16;
    *(undefined8 *)((long)register0x00000008 + -8) = uVar18;
    unaff_x22 = (long *)0x8d6d000;
    param_3 = unaff_x20;
    param_4 = uVar19;
    param_5 = uVar20;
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
      param_4 = uVar19;
      param_5 = uVar20;
    }
    if (*(int *)(*(long *)unaff_x25 + 0xe4) == 0) {
      func_0x03b38bec();
    }
    unaff_x26 = 0x8d6d000;
    if (cRam0000000008d6d55e == '\0') {
      func_0x03b38a70(PTR_DAT_087a6ec0);
      cRam0000000008d6d55e = '\x01';
    }
    lVar13 = *(long *)unaff_x25;
    if (*(int *)(lVar13 + 0xe4) == 0) {
      func_0x03b38bec();
      lVar13 = *(long *)unaff_x25;
    }
    if (**(long **)(lVar13 + 0xb8) == 0) {
      uVar18 = *(undefined8 *)PTR_DAT_087a7048;
      uVar16 = func_0x07ffaf68(*(undefined8 *)PTR_DAT_087a7050,unaff_x19,uVar18,0);
      puVar24 = PTR_DAT_08794310;
      uVar23 = *(undefined8 *)((long)register0x00000008 + -0x20);
      uVar19 = *(undefined8 *)((long)register0x00000008 + -0x28);
      *(undefined8 *)((long)register0x00000008 + -0x20) =
           *(undefined8 *)((long)register0x00000008 + -0x60);
      *(undefined8 *)((long)register0x00000008 + -0x18) =
           *(undefined8 *)((long)register0x00000008 + -0x18);
      *(undefined8 *)((long)register0x00000008 + -0x10) =
           *(undefined8 *)((long)register0x00000008 + -0x10);
      *(undefined8 *)((long)register0x00000008 + -8) =
           *(undefined8 *)((long)register0x00000008 + -8);
      if ((bRam0000000008d6c43c & 1) == 0) {
        func_0x03b38a70(PTR_DAT_08794310,0);
        bRam0000000008d6c43c = 1;
      }
      if (*(int *)(*(long *)puVar24 + 0xe4) == 0) {
        func_0x03b38bec();
      }
      puVar24 = PTR_DAT_08794310;
      uVar17 = 0;
      *(undefined8 *)((long)register0x00000008 + -0x20) =
           *(undefined8 *)((long)register0x00000008 + -0x20);
      *(undefined8 *)((long)register0x00000008 + -0x18) =
           *(undefined8 *)((long)register0x00000008 + -0x18);
      *(undefined8 *)((long)register0x00000008 + -0x10) =
           *(undefined8 *)((long)register0x00000008 + -0x10);
      *(undefined8 *)((long)register0x00000008 + -8) =
           *(undefined8 *)((long)register0x00000008 + -8);
      if ((bRam0000000008d816d5 & 1) == 0) {
        func_0x03b38a70(PTR_DAT_08794310,0);
        func_0x03b38a70(PTR_DAT_08799b20);
        bRam0000000008d816d5 = 1;
        uVar17 = extraout_x1;
      }
      if (*(int *)(*(long *)puVar24 + 0xe4) == 0) {
        func_0x03b38bec();
        uVar17 = extraout_x1_00;
      }
      if (cRam0000000008d6bada == '\0') {
        func_0x03b38a70(PTR_DAT_08794310,uVar17);
        cRam0000000008d6bada = '\x01';
      }
      lVar13 = *(long *)puVar24;
      if (*(int *)(lVar13 + 0xe4) == 0) {
        func_0x03b38bec();
        lVar13 = *(long *)puVar24;
      }
      plVar22 = *(long **)(*(long *)(lVar13 + 0xb8) + 8);
      if (plVar22 != (long *)0x0) {
        lVar13 = *plVar22;
        uVar20 = (ulong)*(ushort *)(lVar13 + 0x12e);
        if (uVar20 == 0) goto LAB_07b19e34;
        piVar21 = (int *)(*(long *)(lVar13 + 0xb0) + 8);
        break;
      }
      auVar25 = func_0x03b38d18();
      puVar24 = PTR_DAT_08794310;
      *(undefined1 **)((long)register0x00000008 + -0x50) = &il2cpp_UnityEngine_Debug__LogError;
      *(undefined8 *)((long)register0x00000008 + -0x40) = uVar23;
      *(undefined8 *)((long)register0x00000008 + -0x38) = 0x8d6b000;
      *(undefined8 *)((long)register0x00000008 + -0x30) = 0;
      *(undefined8 *)((long)register0x00000008 + -0x28) = uVar16;
      if ((bRam0000000008d816d6 & 1) == 0) {
        func_0x03b38a70(PTR_DAT_08794310);
        func_0x03b38a70(PTR_DAT_08799b20);
        bRam0000000008d816d6 = 1;
      }
      if (*(int *)(*(long *)puVar24 + 0xe4) == 0) {
        func_0x03b38bec();
      }
      if (cRam0000000008d6bada == '\0') {
        func_0x03b38a70(PTR_DAT_08794310);
        cRam0000000008d6bada = '\x01';
      }
      lVar13 = *(long *)puVar24;
      if (*(int *)(lVar13 + 0xe4) == 0) {
        func_0x03b38bec();
        lVar13 = *(long *)puVar24;
      }
      plVar22 = *(long **)(*(long *)(lVar13 + 0xb8) + 8);
      if (plVar22 != (long *)0x0) {
        lVar13 = *plVar22;
        uVar20 = (ulong)*(ushort *)(lVar13 + 0x12e);
        if (uVar20 == 0) goto LAB_07b19f44;
        piVar21 = (int *)(*(long *)(lVar13 + 0xb0) + 8);
        goto LAB_07b19f2c;
      }
      auVar26 = func_0x03b38d18();
      puVar24 = PTR_DAT_08794310;
      *(undefined1 **)((long)register0x00000008 + -0x80) = &il2cpp_UnityEngine_Debug__LogErrorFormat
      ;
      *(undefined8 *)((long)register0x00000008 + -0x70) = 0x8d6b000;
      *(undefined8 *)((long)register0x00000008 + -0x68) = 0;
      *(undefined1 (*) [16])((long)register0x00000008 + -0x60) = auVar25;
      if ((bRam0000000008d816d7 & 1) == 0) {
        func_0x03b38a70(PTR_DAT_08794310);
        func_0x03b38a70(PTR_DAT_08799b20);
        bRam0000000008d816d7 = 1;
      }
      if (*(int *)(*(long *)puVar24 + 0xe4) == 0) {
        func_0x03b38bec();
      }
      if (cRam0000000008d6bada == '\0') {
        func_0x03b38a70(PTR_DAT_08794310);
        cRam0000000008d6bada = '\x01';
      }
      lVar13 = *(long *)puVar24;
      if (*(int *)(lVar13 + 0xe4) == 0) {
        func_0x03b38bec();
        lVar13 = *(long *)puVar24;
      }
      plVar22 = *(long **)(*(long *)(lVar13 + 0xb8) + 8);
      if (plVar22 != (long *)0x0) {
        lVar13 = *plVar22;
        uVar20 = (ulong)*(ushort *)(lVar13 + 0x12e);
        if (uVar20 == 0) goto LAB_07b1a05c;
        piVar21 = (int *)(*(long *)(lVar13 + 0xb0) + 8);
        goto LAB_07b1a044;
      }
      auVar25 = func_0x03b38d18();
      puVar24 = PTR_DAT_08794310;
      *(undefined1 **)((long)register0x00000008 + -0xb0) = &il2cpp_UnityEngine_Debug__LogErrorFormat
      ;
      *(undefined8 *)((long)register0x00000008 + -0xa8) = uVar19;
      *(undefined8 *)((long)register0x00000008 + -0xa0) = 0x8d6b000;
      *(undefined8 *)((long)register0x00000008 + -0x98) = 0;
      *(undefined1 (*) [16])((long)register0x00000008 + -0x90) = auVar26;
      uVar23 = uVar18;
      if ((bRam0000000008d816d8 & 1) == 0) {
        func_0x03b38a70(PTR_DAT_08794310);
        func_0x03b38a70(PTR_DAT_08799d60);
        bRam0000000008d816d8 = 1;
      }
      if (*(int *)(*(long *)puVar24 + 0xe4) == 0) {
        func_0x03b38bec();
      }
      if (cRam0000000008d6bada == '\0') {
        func_0x03b38a70(PTR_DAT_08794310);
        cRam0000000008d6bada = '\x01';
      }
      lVar13 = *(long *)puVar24;
      if (*(int *)(lVar13 + 0xe4) == 0) {
        func_0x03b38bec();
        lVar13 = *(long *)puVar24;
      }
      plVar22 = *(long **)(*(long *)(lVar13 + 0xb8) + 8);
      if (plVar22 != (long *)0x0) {
        lVar13 = *plVar22;
        uVar20 = (ulong)*(ushort *)(lVar13 + 0x12e);
        if (uVar20 == 0) goto LAB_07b1a178;
        piVar21 = (int *)(*(long *)(lVar13 + 0xb0) + 8);
        goto LAB_07b1a160;
      }
      auVar26 = func_0x03b38d18();
      puVar24 = PTR_DAT_08794310;
      *(undefined1 **)((long)register0x00000008 + -0xe0) = &il2cpp_UnityEngine_Debug__LogWarning;
      *(undefined8 *)((long)register0x00000008 + -0xd0) = 0;
      *(undefined1 (*) [16])((long)register0x00000008 + -200) = auVar25;
      *(undefined8 *)((long)register0x00000008 + -0xb8) = uVar18;
      if ((bRam0000000008d816dc & 1) == 0) {
        func_0x03b38a70(PTR_DAT_08794310);
        func_0x03b38a70(PTR_DAT_08799b20);
        bRam0000000008d816dc = 1;
      }
      if (*(int *)(*(long *)puVar24 + 0xe4) == 0) {
        func_0x03b38bec();
      }
      if (cRam0000000008d6bada == '\0') {
        func_0x03b38a70(PTR_DAT_08794310);
        cRam0000000008d6bada = '\x01';
      }
      lVar13 = *(long *)puVar24;
      if (*(int *)(lVar13 + 0xe4) == 0) {
        func_0x03b38bec();
        lVar13 = *(long *)puVar24;
      }
      plVar22 = *(long **)(*(long *)(lVar13 + 0xb8) + 8);
      if (plVar22 != (long *)0x0) {
        lVar13 = *plVar22;
        uVar20 = (ulong)*(ushort *)(lVar13 + 0x12e);
        if (uVar20 == 0) goto LAB_07b1a290;
        piVar21 = (int *)(*(long *)(lVar13 + 0xb0) + 8);
        goto LAB_07b1a278;
      }
      auVar25 = func_0x03b38d18();
      puVar24 = PTR_DAT_08794310;
      *(undefined1 **)((long)register0x00000008 + -0x110) =
           &il2cpp_UnityEngine_Debug__LogWarningFormat;
      *(undefined8 *)((long)register0x00000008 + -0x100) = 0x8d6b000;
      *(undefined8 *)((long)register0x00000008 + -0xf8) = 0;
      *(undefined1 (*) [16])((long)register0x00000008 + -0xf0) = auVar26;
      if ((bRam0000000008d816dd & 1) == 0) {
        func_0x03b38a70(PTR_DAT_08794310);
        func_0x03b38a70(PTR_DAT_08799b20);
        bRam0000000008d816dd = 1;
      }
      if (*(int *)(*(long *)puVar24 + 0xe4) == 0) {
        func_0x03b38bec();
      }
      if (cRam0000000008d6bada == '\0') {
        func_0x03b38a70(PTR_DAT_08794310);
        cRam0000000008d6bada = '\x01';
      }
      lVar13 = *(long *)puVar24;
      if (*(int *)(lVar13 + 0xe4) == 0) {
        func_0x03b38bec();
        lVar13 = *(long *)puVar24;
      }
      plVar22 = *(long **)(*(long *)(lVar13 + 0xb8) + 8);
      if (plVar22 != (long *)0x0) {
        lVar13 = *plVar22;
        uVar20 = (ulong)*(ushort *)(lVar13 + 0x12e);
        if (uVar20 == 0) goto LAB_07b1a3a8;
        piVar21 = (int *)(*(long *)(lVar13 + 0xb0) + 8);
        goto LAB_07b1a390;
      }
      auVar26 = func_0x03b38d18();
      puVar24 = PTR_DAT_08794310;
      *(undefined1 **)((long)register0x00000008 + -0x140) =
           &il2cpp_UnityEngine_Debug__LogWarningFormat;
      *(undefined8 *)((long)register0x00000008 + -0x138) = 0x8d6b000;
      *(undefined8 *)((long)register0x00000008 + -0x130) = 0x8d6b000;
      *(undefined8 *)((long)register0x00000008 + -0x128) = 0;
      *(undefined1 (*) [16])((long)register0x00000008 + -0x120) = auVar25;
      uVar19 = uVar23;
      if ((bRam0000000008d816de & 1) == 0) {
        func_0x03b38a70(PTR_DAT_08794310);
        func_0x03b38a70(PTR_DAT_08799d60);
        bRam0000000008d816de = 1;
      }
      if (*(int *)(*(long *)puVar24 + 0xe4) == 0) {
        func_0x03b38bec();
      }
      if (cRam0000000008d6bada == '\0') {
        func_0x03b38a70(PTR_DAT_08794310);
        cRam0000000008d6bada = '\x01';
      }
      lVar13 = *(long *)puVar24;
      if (*(int *)(lVar13 + 0xe4) == 0) {
        func_0x03b38bec();
        lVar13 = *(long *)puVar24;
      }
      plVar22 = *(long **)(*(long *)(lVar13 + 0xb8) + 8);
      if (plVar22 != (long *)0x0) {
        lVar13 = *plVar22;
        uVar20 = (ulong)*(ushort *)(lVar13 + 0x12e);
        if (uVar20 == 0) goto LAB_07b1a4c4;
        piVar21 = (int *)(*(long *)(lVar13 + 0xb0) + 8);
        goto LAB_07b1a4ac;
      }
      uVar20 = func_0x03b38d18();
      *(undefined1 **)((long)register0x00000008 + -0x160) = &il2cpp_UnityEngine_Debug__Assert;
      *(long *)((long)register0x00000008 + -0x150) = auVar26._8_8_;
      *(undefined8 *)((long)register0x00000008 + -0x148) = uVar23;
      if ((bRam0000000008d816df & 1) == 0) {
        func_0x03b38a70(PTR_DAT_08794310);
        func_0x03b38a70(PTR_DAT_08799b20);
        func_0x03b38a70(PTR_DAT_0883c4d8);
        bRam0000000008d816df = 1;
      }
      puVar24 = PTR_DAT_08794310;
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
      lVar13 = *(long *)puVar24;
      if (*(int *)(lVar13 + 0xe4) == 0) {
        func_0x03b38bec();
        lVar13 = *(long *)puVar24;
      }
      plVar22 = *(long **)(*(long *)(lVar13 + 0xb8) + 8);
      if (plVar22 != (long *)0x0) {
        lVar13 = *plVar22;
        uVar20 = (ulong)*(ushort *)(lVar13 + 0x12e);
        uVar23 = *(undefined8 *)PTR_DAT_0883c4d8;
        if (uVar20 == 0) goto LAB_07b1a5fc;
        piVar21 = (int *)(*(long *)(lVar13 + 0xb0) + 8);
        goto LAB_07b1a5e4;
      }
      auVar25 = func_0x03b38d18();
      *(undefined1 **)((long)register0x00000008 + -0x180) = &il2cpp_UnityEngine_Debug__Assert;
      *(long *)((long)register0x00000008 + -0x178) = auVar26._0_8_;
      *(undefined8 *)((long)register0x00000008 + -0x170) = 0x8d6b000;
      *(undefined8 *)((long)register0x00000008 + -0x168) = 0;
      if ((bRam0000000008d816e0 & 1) == 0) {
        func_0x03b38a70(PTR_DAT_08794310);
        func_0x03b38a70(PTR_DAT_08799b20);
        bRam0000000008d816e0 = 1;
      }
      puVar24 = PTR_DAT_08794310;
      if ((auVar25._0_8_ & 1) != 0) {
        return;
      }
      if (*(int *)(*(long *)PTR_DAT_08794310 + 0xe4) == 0) {
        func_0x03b38bec();
      }
      if (cRam0000000008d6bada == '\0') {
        func_0x03b38a70(PTR_DAT_08794310);
        cRam0000000008d6bada = '\x01';
      }
      lVar13 = *(long *)puVar24;
      if (*(int *)(lVar13 + 0xe4) == 0) {
        func_0x03b38bec();
        lVar13 = *(long *)puVar24;
      }
      plVar22 = *(long **)(*(long *)(lVar13 + 0xb8) + 8);
      if (plVar22 != (long *)0x0) {
        lVar13 = *plVar22;
        uVar20 = (ulong)*(ushort *)(lVar13 + 0x12e);
        if (uVar20 == 0) goto LAB_07b1a718;
        piVar21 = (int *)(*(long *)(lVar13 + 0xb0) + 8);
        goto LAB_07b1a700;
      }
      auVar26 = func_0x03b38d18();
      *(undefined1 **)((long)register0x00000008 + -0x1b0) = &il2cpp_UnityEngine_Debug__AssertFormat;
      *(undefined8 *)((long)register0x00000008 + -0x1a0) = 0;
      *(undefined8 *)((long)register0x00000008 + -0x198) = 0x8d6b000;
      *(undefined8 *)((long)register0x00000008 + -400) = 0;
      *(long *)((long)register0x00000008 + -0x188) = auVar25._8_8_;
      if ((bRam0000000008d816e1 & 1) == 0) {
        func_0x03b38a70(PTR_DAT_08794310);
        func_0x03b38a70(PTR_DAT_08799b20);
        bRam0000000008d816e1 = 1;
      }
      puVar24 = PTR_DAT_08794310;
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
      lVar13 = *(long *)puVar24;
      if (*(int *)(lVar13 + 0xe4) == 0) {
        func_0x03b38bec();
        lVar13 = *(long *)puVar24;
      }
      plVar22 = *(long **)(*(long *)(lVar13 + 0xb8) + 8);
      if (plVar22 != (long *)0x0) {
        lVar13 = *plVar22;
        uVar20 = (ulong)*(ushort *)(lVar13 + 0x12e);
        if (uVar20 == 0) goto LAB_07b1a840;
        piVar21 = (int *)(*(long *)(lVar13 + 0xb0) + 8);
        goto LAB_07b1a828;
      }
      uVar23 = func_0x03b38d18();
      puVar24 = PTR_DAT_08794310;
      *(undefined1 **)((long)register0x00000008 + -0x1d0) = &il2cpp_UnityEngine_Debug__LogAssertion;
      *(undefined8 *)((long)register0x00000008 + -0x1c8) = 0;
      *(long *)((long)register0x00000008 + -0x1c0) = auVar26._8_8_;
      *(undefined8 *)((long)register0x00000008 + -0x1b8) = uVar19;
      if ((bRam0000000008d816e2 & 1) == 0) {
        func_0x03b38a70(PTR_DAT_08794310);
        func_0x03b38a70(PTR_DAT_08799b20);
        bRam0000000008d816e2 = 1;
      }
      if (*(int *)(*(long *)puVar24 + 0xe4) == 0) {
        func_0x03b38bec();
      }
      if (cRam0000000008d6bada == '\0') {
        func_0x03b38a70(PTR_DAT_08794310);
        cRam0000000008d6bada = '\x01';
      }
      lVar13 = *(long *)puVar24;
      if (*(int *)(lVar13 + 0xe4) == 0) {
        func_0x03b38bec();
        lVar13 = *(long *)puVar24;
      }
      plVar22 = *(long **)(*(long *)(lVar13 + 0xb8) + 8);
      if (plVar22 != (long *)0x0) {
        lVar13 = *plVar22;
        uVar20 = (ulong)*(ushort *)(lVar13 + 0x12e);
        if (uVar20 == 0) goto LAB_07b1a950;
        piVar21 = (int *)(*(long *)(lVar13 + 0xb0) + 8);
        goto LAB_07b1a938;
      }
      auVar25 = func_0x03b38d18();
      puVar24 = PTR_DAT_08794310;
      *(undefined1 **)((long)register0x00000008 + -0x200) =
           &il2cpp_UnityEngine_Debug__LogAssertionFormat;
      *(undefined8 *)((long)register0x00000008 + -0x1f0) = 0x8d6b000;
      *(undefined8 *)((long)register0x00000008 + -0x1e8) = 0x8d6b000;
      *(undefined8 *)((long)register0x00000008 + -0x1e0) = 0;
      *(undefined8 *)((long)register0x00000008 + -0x1d8) = uVar23;
      if ((bRam0000000008d816e3 & 1) == 0) {
        func_0x03b38a70(PTR_DAT_08794310);
        func_0x03b38a70(PTR_DAT_08799b20);
        bRam0000000008d816e3 = 1;
      }
      if (*(int *)(*(long *)puVar24 + 0xe4) == 0) {
        func_0x03b38bec();
      }
      if (cRam0000000008d6bada == '\0') {
        func_0x03b38a70(PTR_DAT_08794310);
        cRam0000000008d6bada = '\x01';
      }
      lVar13 = *(long *)puVar24;
      if (*(int *)(lVar13 + 0xe4) == 0) {
        func_0x03b38bec();
        lVar13 = *(long *)puVar24;
      }
      plVar22 = *(long **)(*(long *)(lVar13 + 0xb8) + 8);
      if (plVar22 == (long *)0x0) {
        func_0x03b38d18();
        *(undefined1 **)((long)register0x00000008 + -0x210) =
             &il2cpp_UnityEngine_Debug__get_isDebugBuild;
        *(long *)((long)register0x00000008 + -0x208) = auVar25._8_8_;
        if (pcRam0000000008d816e8 == (code *)0x0) {
          pcRam0000000008d816e8 = (code *)func_0x03b38a34(&UNK_0196d288);
        }
                    /* WARNING: Could not recover jumptable at 0x07b1aacc. Too many branches */
                    /* WARNING: Treating indirect jump as call */
        (*pcRam0000000008d816e8)();
        return;
      }
      lVar13 = *plVar22;
      uVar20 = (ulong)*(ushort *)(lVar13 + 0x12e);
      if (uVar20 == 0) goto LAB_07b1aa60;
      piVar21 = (int *)(*(long *)(lVar13 + 0xb0) + 8);
      goto LAB_07b1aa48;
    }
    if (*(int *)(lVar13 + 0xe4) == 0) {
      func_0x03b38bec();
    }
    if (cRam0000000008d6d55e == '\0') {
      func_0x03b38a70(PTR_DAT_087a6ec0);
      cRam0000000008d6d55e = '\x01';
    }
    lVar13 = *(long *)unaff_x25;
    if (*(int *)(lVar13 + 0xe4) == 0) {
      func_0x03b38bec();
      lVar13 = *(long *)unaff_x25;
    }
    puVar24 = PTR_DAT_087a14a0;
    if (**(long **)(lVar13 + 0xb8) != 0) {
      plVar22 = *(long **)(**(long **)(lVar13 + 0xb8) + 0x10);
      unaff_x22 = (long *)0x0;
      if (plVar22 != (long *)0x0) {
        lVar13 = *plVar22;
        uVar20 = (ulong)*(ushort *)(lVar13 + 0x12e);
        if (uVar20 != 0) {
          piVar21 = (int *)(*(long *)(lVar13 + 0xb0) + 8);
          do {
            if (*(long *)(piVar21 + -2) == *(long *)PTR_DAT_087a14a0) {
              puVar14 = (undefined8 *)(lVar13 + (long)(*piVar21 + 4) * 0x10 + 0x138);
              goto LAB_03ecbdc8;
            }
            uVar20 = uVar20 - 1;
            piVar21 = piVar21 + 4;
          } while (uVar20 != 0);
        }
        param_3 = 4;
        puVar14 = (undefined8 *)func_0x03b70e70(plVar22);
LAB_03ecbdc8:
        uVar9 = (*(code *)*puVar14)(plVar22,puVar14[1]);
        unaff_x22 = (long *)(ulong)uVar9;
        if (cRam0000000008d6d55e == '\0') {
          func_0x03b38a70(PTR_DAT_087a6ec0);
          cRam0000000008d6d55e = '\x01';
        }
        lVar13 = *(long *)unaff_x25;
        if (*(int *)(lVar13 + 0xe4) == 0) {
          func_0x03b38bec();
          lVar13 = *(long *)unaff_x25;
        }
        unaff_x27 = puVar24;
        if (**(long **)(lVar13 + 0xb8) != 0) {
          plVar22 = *(long **)(**(long **)(lVar13 + 0xb8) + 0x80);
          unaff_x23 = (undefined *)0x0;
          if (plVar22 != (long *)0x0) {
            lVar13 = *plVar22;
            uVar20 = (ulong)*(ushort *)(lVar13 + 0x12e);
            if (uVar20 != 0) {
              piVar21 = (int *)(*(long *)(lVar13 + 0xb0) + 8);
              do {
                if (*(long *)(piVar21 + -2) == *(long *)PTR_DAT_087a7020) {
                  puVar14 = (undefined8 *)(lVar13 + (long)*piVar21 * 0x10 + 0x138);
                  goto LAB_03ecbe70;
                }
                uVar20 = uVar20 - 1;
                piVar21 = piVar21 + 4;
              } while (uVar20 != 0);
            }
            puVar14 = (undefined8 *)func_0x03b70e70(plVar22,*(long *)PTR_DAT_087a7020,0);
LAB_03ecbe70:
            param_3 = puVar14[1];
            uVar10 = (*(code *)*puVar14)(plVar22,unaff_x19);
            unaff_x23 = (undefined *)(ulong)uVar10;
            if (cRam0000000008d6d55e == '\0') {
              func_0x03b38a70(PTR_DAT_087a6ec0);
              cRam0000000008d6d55e = '\x01';
            }
            lVar13 = *(long *)unaff_x25;
            if (*(int *)(lVar13 + 0xe4) == 0) {
              func_0x03b38bec();
              lVar13 = *(long *)unaff_x25;
            }
            puVar2 = PTR_DAT_087a7000;
            if (**(long **)(lVar13 + 0xb8) != 0) {
              unaff_x24 = (long *)il2cpp_Analytics__get_EventsWhitelist();
              uVar23 = func_0x03d8829c(unaff_x19,0);
              param_3 = *(ulong *)puVar2;
              uVar20 = func_0x04a30fe4(unaff_x24,uVar23);
              unaff_x28 = puVar2;
              if ((uVar20 & 1) == 0) {
                if (*(int *)(*(long *)unaff_x25 + 0xe4) == 0) {
                  func_0x03b38bec();
                }
                if (cRam0000000008d6d55e == '\0') {
                  func_0x03b38a70(PTR_DAT_087a6ec0);
                  cRam0000000008d6d55e = '\x01';
                }
                lVar13 = *(long *)unaff_x25;
                if (*(int *)(lVar13 + 0xe4) == 0) {
                  func_0x03b38bec();
                  lVar13 = *(long *)unaff_x25;
                }
                if ((**(long **)(lVar13 + 0xb8) == 0) ||
                   (unaff_x24 = *(long **)(**(long **)(lVar13 + 0xb8) + 200),
                   unaff_x24 == (long *)0x0)) goto LAB_03ecc454;
                lVar13 = *unaff_x24;
                uVar20 = (ulong)*(ushort *)(lVar13 + 0x12e);
                if (uVar20 != 0) {
                  piVar21 = (int *)(*(long *)(lVar13 + 0xb0) + 8);
                  do {
                    if (*(long *)(piVar21 + -2) == *(long *)PTR_DAT_087a7010) {
                      puVar14 = (undefined8 *)(lVar13 + (long)(*piVar21 + 2) * 0x10 + 0x138);
                      goto LAB_03ecbfa4;
                    }
                    uVar20 = uVar20 - 1;
                    piVar21 = piVar21 + 4;
                  } while (uVar20 != 0);
                }
                param_3 = 2;
                puVar14 = (undefined8 *)func_0x03b70e70(unaff_x24);
LAB_03ecbfa4:
                uVar11 = (*(code *)*puVar14)(unaff_x24,puVar14[1]);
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
              if (unaff_x21 == (undefined *)0x0) {
                unaff_x21 = (undefined *)func_0x03b38d08(*(undefined8 *)PTR_DAT_087949e8);
                func_0x066f6910(unaff_x21,*(undefined8 *)PTR_DAT_087949e0);
              }
              if (*(int *)(*(long *)unaff_x25 + 0xe4) == 0) {
                func_0x03b38bec();
              }
              if (cRam0000000008d6d55e == '\0') {
                func_0x03b38a70(PTR_DAT_087a6ec0);
                cRam0000000008d6d55e = '\x01';
              }
              lVar13 = *(long *)unaff_x25;
              if (*(int *)(lVar13 + 0xe4) == 0) {
                func_0x03b38bec();
                lVar13 = *(long *)unaff_x25;
              }
              if ((**(long **)(lVar13 + 0xb8) != 0) &&
                 (unaff_x22 = *(long **)(**(long **)(lVar13 + 0xb8) + 0x88),
                 unaff_x22 != (long *)0x0)) {
                lVar13 = *unaff_x22;
                uVar20 = (ulong)*(ushort *)(lVar13 + 0x12e);
                if (uVar20 != 0) {
                  piVar21 = (int *)(*(long *)(lVar13 + 0xb0) + 8);
                  do {
                    if (*(long *)(piVar21 + -2) == *(long *)PTR_DAT_087a7028) {
                      puVar14 = (undefined8 *)(lVar13 + (long)*piVar21 * 0x10 + 0x138);
                      goto LAB_03ecc094;
                    }
                    uVar20 = uVar20 - 1;
                    piVar21 = piVar21 + 4;
                  } while (uVar20 != 0);
                }
                param_3 = 0;
                puVar14 = (undefined8 *)func_0x03b70e70(unaff_x22);
LAB_03ecc094:
                uVar23 = (*(code *)*puVar14)(unaff_x22,puVar14[1]);
                uVar12 = func_0x03d97850(uVar23,0);
                *(undefined4 *)((long)register0x00000008 + -0x54) = uVar12;
                uVar20 = func_0x03b38bf4(*(undefined8 *)(PTR_DAT_08794570 + 0x48),
                                         (undefined1 *)((long)register0x00000008 + -0x54));
                puVar2 = PTR_DAT_08799a00;
                if (unaff_x21 != (undefined *)0x0) {
                  param_4 = *(undefined8 *)PTR_DAT_08799a00;
                  func_0x066f7694(unaff_x21,*(undefined8 *)PTR_DAT_087a7068);
                  param_3 = uVar20;
                  if (cRam0000000008d6d55e == '\0') {
                    func_0x03b38a70(PTR_DAT_087a6ec0);
                    cRam0000000008d6d55e = '\x01';
                    param_3 = uVar20;
                  }
                  lVar13 = *(long *)unaff_x25;
                  if (*(int *)(lVar13 + 0xe4) == 0) {
                    func_0x03b38bec();
                    lVar13 = *(long *)unaff_x25;
                  }
                  unaff_x23 = puVar2;
                  if ((**(long **)(lVar13 + 0xb8) != 0) &&
                     (unaff_x22 = *(long **)(**(long **)(lVar13 + 0xb8) + 0x90),
                     unaff_x22 != (long *)0x0)) {
                    lVar13 = *unaff_x22;
                    uVar20 = (ulong)*(ushort *)(lVar13 + 0x12e);
                    if (uVar20 != 0) {
                      piVar21 = (int *)(*(long *)(lVar13 + 0xb0) + 8);
                      do {
                        if (*(long *)(piVar21 + -2) == *(long *)PTR_DAT_087a7018) {
                          puVar14 = (undefined8 *)(lVar13 + (long)(*piVar21 + 2) * 0x10 + 0x138);
                          goto LAB_03ecc188;
                        }
                        uVar20 = uVar20 - 1;
                        piVar21 = piVar21 + 4;
                      } while (uVar20 != 0);
                    }
                    puVar14 = (undefined8 *)func_0x03b70e70(unaff_x22,*(long *)PTR_DAT_087a7018,2);
LAB_03ecc188:
                    param_3 = (*(code *)*puVar14)(unaff_x22,puVar14[1]);
                    param_4 = *(undefined8 *)puVar2;
                    func_0x066f7694(unaff_x21,*(undefined8 *)PTR_DAT_087a7060);
                    if (cRam0000000008d6d55e == '\0') {
                      func_0x03b38a70(PTR_DAT_087a6ec0);
                      cRam0000000008d6d55e = '\x01';
                    }
                    lVar13 = *(long *)unaff_x25;
                    if (*(int *)(lVar13 + 0xe4) == 0) {
                      func_0x03b38bec();
                      lVar13 = *(long *)unaff_x25;
                    }
                    if (**(long **)(lVar13 + 0xb8) != 0) {
                      plVar22 = *(long **)(**(long **)(lVar13 + 0xb8) + 0x98);
                      unaff_x22 = (long *)0x0;
                      if (plVar22 != (long *)0x0) {
                        lVar13 = *plVar22;
                        uVar20 = (ulong)*(ushort *)(lVar13 + 0x12e);
                        if (uVar20 != 0) {
                          piVar21 = (int *)(*(long *)(lVar13 + 0xb0) + 8);
                          do {
                            if (*(long *)(piVar21 + -2) == *(long *)PTR_DAT_087a7008) {
                              puVar14 = (undefined8 *)(lVar13 + (long)(*piVar21 + 1) * 0x10 + 0x138)
                              ;
                              goto LAB_03ecc24c;
                            }
                            uVar20 = uVar20 - 1;
                            piVar21 = piVar21 + 4;
                          } while (uVar20 != 0);
                        }
                        param_3 = 1;
                        puVar14 = (undefined8 *)func_0x03b70e70(plVar22);
LAB_03ecc24c:
                        uVar20 = (*(code *)*puVar14)(plVar22,puVar14[1]);
                        uVar15 = func_0x07ffa468(uVar20,0);
                        if ((uVar15 & 1) == 0) {
                          param_4 = *(undefined8 *)puVar2;
                          func_0x066f7694(unaff_x21,*(undefined8 *)PTR_DAT_087a7038);
                          param_3 = uVar20;
                        }
                        unaff_x22 = (long *)func_0x03b38d08(*(undefined8 *)PTR_DAT_087949e8);
                        func_0x066f6910(unaff_x22,*(undefined8 *)PTR_DAT_087949e0);
                        puVar2 = PTR_DAT_08794a00;
                        if (unaff_x22 != (long *)0x0) {
                          func_0x066f76a8(unaff_x22,*(undefined8 *)PTR_DAT_087a7070,unaff_x19,
                                          *(undefined8 *)PTR_DAT_08794a00);
                          if (*(int *)(*(long *)unaff_x25 + 0xe4) == 0) {
                            func_0x03b38bec();
                          }
                          uVar23 = il2cpp_Analytics__CreateAdjustProductEventData(unaff_x21);
                          param_3 = func_0x077a2174(uVar23,0);
                          param_4 = *(undefined8 *)puVar2;
                          func_0x066f76a8(unaff_x22,*(undefined8 *)PTR_DAT_087a7030);
                          if (cRam0000000008d6d55e == '\0') {
                            func_0x03b38a70(PTR_DAT_087a6ec0);
                            cRam0000000008d6d55e = '\x01';
                          }
                          lVar13 = *(long *)unaff_x25;
                          if (*(int *)(lVar13 + 0xe4) == 0) {
                            func_0x03b38bec();
                            lVar13 = *(long *)unaff_x25;
                          }
                          unaff_x23 = puVar2;
                          if (**(long **)(lVar13 + 0xb8) != 0) {
                            plVar22 = *(long **)(**(long **)(lVar13 + 0xb8) + 0x10);
                            unaff_x21 = (undefined *)0x0;
                            if (plVar22 != (long *)0x0) goto code_r0x03ecc350;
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
    unaff_x30 = il2cpp_Analytics__InAppPurchaseContentApplied;
    auVar25 = func_0x03b38d18();
    register0x00000008 = (BADSPACEBASE *)((long)register0x00000008 + -0x60);
  } while( true );
  while( true ) {
    uVar20 = uVar20 - 1;
    piVar21 = piVar21 + 4;
    if (uVar20 == 0) break;
    if (*(long *)(piVar21 + -2) == *(long *)PTR_DAT_08799b20) {
      puVar14 = (undefined8 *)(lVar13 + (long)(*piVar21 + 7) * 0x10 + 0x138);
      goto LAB_07b19e54;
    }
  }
LAB_07b19e34:
  puVar14 = (undefined8 *)func_0x03b70e70(plVar22,*(long *)PTR_DAT_08799b20,7);
LAB_07b19e54:
                    /* WARNING: Could not recover jumptable at 0x07b19e6c. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)*puVar14)(plVar22,0,uVar16,puVar14[1]);
  return;
  while( true ) {
    uVar20 = uVar20 - 1;
    piVar21 = piVar21 + 4;
    if (uVar20 == 0) break;
LAB_07b19f2c:
    if (*(long *)(piVar21 + -2) == *(long *)PTR_DAT_08799b20) {
      puVar14 = (undefined8 *)(lVar13 + (long)(*piVar21 + 8) * 0x10 + 0x138);
      goto LAB_07b19f64;
    }
  }
LAB_07b19f44:
  puVar14 = (undefined8 *)func_0x03b70e70(plVar22,*(long *)PTR_DAT_08799b20,8);
LAB_07b19f64:
                    /* WARNING: Could not recover jumptable at 0x07b19f84. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)*puVar14)(plVar22,0,auVar25._0_8_,auVar25._8_8_,puVar14[1]);
  return;
  while( true ) {
    uVar20 = uVar20 - 1;
    piVar21 = piVar21 + 4;
    if (uVar20 == 0) break;
LAB_07b1a044:
    if (*(long *)(piVar21 + -2) == *(long *)PTR_DAT_08799b20) {
      puVar14 = (undefined8 *)(lVar13 + (long)(*piVar21 + 0xe) * 0x10 + 0x138);
      goto LAB_07b1a07c;
    }
  }
LAB_07b1a05c:
  puVar14 = (undefined8 *)func_0x03b70e70(plVar22,*(long *)PTR_DAT_08799b20,0xe);
LAB_07b1a07c:
                    /* WARNING: Could not recover jumptable at 0x07b1a09c. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)*puVar14)(plVar22,0,auVar26._0_8_,auVar26._8_8_,puVar14[1]);
  return;
  while( true ) {
    uVar20 = uVar20 - 1;
    piVar21 = piVar21 + 4;
    if (uVar20 == 0) break;
LAB_07b1a160:
    if (*(long *)(piVar21 + -2) == *(long *)PTR_DAT_08799d60) {
      puVar14 = (undefined8 *)(lVar13 + (long)*piVar21 * 0x10 + 0x138);
      goto LAB_07b1a194;
    }
  }
LAB_07b1a178:
  puVar14 = (undefined8 *)func_0x03b70e70(plVar22,*(long *)PTR_DAT_08799d60,0);
LAB_07b1a194:
                    /* WARNING: Could not recover jumptable at 0x07b1a1b8. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)*puVar14)(plVar22,0,auVar25._0_8_,auVar25._8_8_,uVar18,puVar14[1]);
  return;
  while( true ) {
    uVar20 = uVar20 - 1;
    piVar21 = piVar21 + 4;
    if (uVar20 == 0) break;
LAB_07b1a278:
    if (*(long *)(piVar21 + -2) == *(long *)PTR_DAT_08799b20) {
      puVar14 = (undefined8 *)(lVar13 + (long)(*piVar21 + 8) * 0x10 + 0x138);
      goto LAB_07b1a2b0;
    }
  }
LAB_07b1a290:
  puVar14 = (undefined8 *)func_0x03b70e70(plVar22,*(long *)PTR_DAT_08799b20,8);
LAB_07b1a2b0:
                    /* WARNING: Could not recover jumptable at 0x07b1a2d0. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)*puVar14)(plVar22,2,auVar26._0_8_,auVar26._8_8_,puVar14[1]);
  return;
  while( true ) {
    uVar20 = uVar20 - 1;
    piVar21 = piVar21 + 4;
    if (uVar20 == 0) break;
LAB_07b1a390:
    if (*(long *)(piVar21 + -2) == *(long *)PTR_DAT_08799b20) {
      puVar14 = (undefined8 *)(lVar13 + (long)(*piVar21 + 0xe) * 0x10 + 0x138);
      goto LAB_07b1a3c8;
    }
  }
LAB_07b1a3a8:
  puVar14 = (undefined8 *)func_0x03b70e70(plVar22,*(long *)PTR_DAT_08799b20,0xe);
LAB_07b1a3c8:
                    /* WARNING: Could not recover jumptable at 0x07b1a3e8. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)*puVar14)(plVar22,2,auVar25._0_8_,auVar25._8_8_,puVar14[1]);
  return;
  while( true ) {
    uVar20 = uVar20 - 1;
    piVar21 = piVar21 + 4;
    if (uVar20 == 0) break;
LAB_07b1a4ac:
    if (*(long *)(piVar21 + -2) == *(long *)PTR_DAT_08799d60) {
      puVar14 = (undefined8 *)(lVar13 + (long)*piVar21 * 0x10 + 0x138);
      goto LAB_07b1a4e0;
    }
  }
LAB_07b1a4c4:
  puVar14 = (undefined8 *)func_0x03b70e70(plVar22,*(long *)PTR_DAT_08799d60,0);
LAB_07b1a4e0:
                    /* WARNING: Could not recover jumptable at 0x07b1a504. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)*puVar14)(plVar22,2,auVar26._0_8_,auVar26._8_8_,uVar23,puVar14[1]);
  return;
  while( true ) {
    uVar20 = uVar20 - 1;
    piVar21 = piVar21 + 4;
    if (uVar20 == 0) break;
LAB_07b1a5e4:
    if (*(long *)(piVar21 + -2) == *(long *)PTR_DAT_08799b20) {
      puVar14 = (undefined8 *)(lVar13 + (long)(*piVar21 + 7) * 0x10 + 0x138);
      goto LAB_07b1a61c;
    }
  }
LAB_07b1a5fc:
  puVar14 = (undefined8 *)func_0x03b70e70(plVar22,*(long *)PTR_DAT_08799b20,7);
LAB_07b1a61c:
                    /* WARNING: Could not recover jumptable at 0x07b1a634. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)*puVar14)(plVar22,1,uVar23,puVar14[1]);
  return;
  while( true ) {
    uVar20 = uVar20 - 1;
    piVar21 = piVar21 + 4;
    if (uVar20 == 0) break;
LAB_07b1a700:
    if (*(long *)(piVar21 + -2) == *(long *)PTR_DAT_08799b20) {
      puVar14 = (undefined8 *)(lVar13 + (long)(*piVar21 + 7) * 0x10 + 0x138);
      goto LAB_07b1a738;
    }
  }
LAB_07b1a718:
  puVar14 = (undefined8 *)func_0x03b70e70(plVar22,*(long *)PTR_DAT_08799b20,7);
LAB_07b1a738:
                    /* WARNING: Could not recover jumptable at 0x07b1a750. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)*puVar14)(plVar22,1,auVar25._8_8_,puVar14[1]);
  return;
  while( true ) {
    uVar20 = uVar20 - 1;
    piVar21 = piVar21 + 4;
    if (uVar20 == 0) break;
LAB_07b1a828:
    if (*(long *)(piVar21 + -2) == *(long *)PTR_DAT_08799b20) {
      puVar14 = (undefined8 *)(lVar13 + (long)(*piVar21 + 0xe) * 0x10 + 0x138);
      goto LAB_07b1a860;
    }
  }
LAB_07b1a840:
  puVar14 = (undefined8 *)func_0x03b70e70(plVar22,*(long *)PTR_DAT_08799b20,0xe);
LAB_07b1a860:
                    /* WARNING: Could not recover jumptable at 0x07b1a880. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)*puVar14)(plVar22,1,auVar26._8_8_,uVar19,puVar14[1]);
  return;
  while( true ) {
    uVar20 = uVar20 - 1;
    piVar21 = piVar21 + 4;
    if (uVar20 == 0) break;
LAB_07b1a938:
    if (*(long *)(piVar21 + -2) == *(long *)PTR_DAT_08799b20) {
      puVar14 = (undefined8 *)(lVar13 + (long)(*piVar21 + 7) * 0x10 + 0x138);
      goto LAB_07b1a970;
    }
  }
LAB_07b1a950:
  puVar14 = (undefined8 *)func_0x03b70e70(plVar22,*(long *)PTR_DAT_08799b20,7);
LAB_07b1a970:
                    /* WARNING: Could not recover jumptable at 0x07b1a988. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)*puVar14)(plVar22,1,uVar23,puVar14[1]);
  return;
  while( true ) {
    uVar20 = uVar20 - 1;
    piVar21 = piVar21 + 4;
    if (uVar20 == 0) break;
LAB_07b1aa48:
    if (*(long *)(piVar21 + -2) == *(long *)PTR_DAT_08799b20) {
      puVar14 = (undefined8 *)(lVar13 + (long)(*piVar21 + 0xe) * 0x10 + 0x138);
      goto LAB_07b1aa80;
    }
  }
LAB_07b1aa60:
  puVar14 = (undefined8 *)func_0x03b70e70(plVar22,*(long *)PTR_DAT_08799b20,0xe);
LAB_07b1aa80:
                    /* WARNING: Could not recover jumptable at 0x07b1aaa0. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)*puVar14)(plVar22,1,auVar25._0_8_,auVar25._8_8_,puVar14[1]);
  return;
code_r0x03ecc350:
  lVar13 = *plVar22;
  uVar20 = (ulong)*(ushort *)(lVar13 + 0x12e);
  if (uVar20 != 0) {
    piVar21 = (int *)(*(long *)(lVar13 + 0xb0) + 8);
    do {
      if (*(long *)(piVar21 + -2) == *(long *)puVar24) {
        puVar14 = (undefined8 *)(lVar13 + (long)(*piVar21 + 8) * 0x10 + 0x138);
        goto LAB_03ecc3a0;
      }
      uVar20 = uVar20 - 1;
      piVar21 = piVar21 + 4;
    } while (uVar20 != 0);
  }
  puVar14 = (undefined8 *)func_0x03b70e70(plVar22,*(long *)puVar24,8);
LAB_03ecc3a0:
  uVar20 = (*(code *)*puVar14)(plVar22,puVar14[1]);
  if ((uVar20 & 1) != 0) {
    lVar13 = *(long *)unaff_x25;
    if (*(int *)(lVar13 + 0xe4) == 0) {
      func_0x03b38bec();
      lVar13 = *(long *)unaff_x25;
    }
    func_0x066f76a8(unaff_x22,*(undefined8 *)PTR_DAT_087a7058,
                    *(undefined8 *)(*(long *)(lVar13 + 0xb8) + 8),*(undefined8 *)puVar2);
  }
  if (uVar1 == 0) {
    if (*(int *)(*(long *)PTR_DAT_087a6ff8 + 0xe4) == 0) {
      func_0x03b38bec();
    }
    func_0x045176a0(unaff_x22,0);
  }
  if (*(int *)(*(long *)unaff_x25 + 0xe4) == 0) {
    func_0x03b38bec();
  }
  il2cpp_Analytics__AdjustDebugEvent(*(undefined8 *)PTR_DAT_087a7040,unaff_x19,uVar1,unaff_x22);
  return;
}


