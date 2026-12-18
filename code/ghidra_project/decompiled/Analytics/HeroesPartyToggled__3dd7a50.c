// Analytics::HeroesPartyToggled
// ELF VA: 0x3dd7a50  (Ghidra address 0x3ed7a50, image base 0x100000)
// exported by scripts/ghidra/ExportGameplayDecomp.java (Ghidra headless)

void il2cpp_Analytics__HeroesPartyToggled
               (uint param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4,ulong param_5)

{
  undefined1 (*pauVar1) [16];
  undefined1 auVar2 [16];
  undefined *puVar3;
  undefined *puVar4;
  undefined *puVar5;
  undefined8 *puVar6;
  code **ppcVar7;
  uint uVar8;
  undefined4 uVar9;
  undefined8 *puVar12;
  undefined8 uVar13;
  undefined *puVar14;
  uint uVar10;
  uint uVar11;
  long lVar15;
  undefined8 uVar16;
  ulong uVar17;
  undefined *puVar18;
  undefined8 uVar19;
  undefined8 extraout_x1;
  undefined8 extraout_x1_00;
  undefined8 uVar20;
  undefined *puVar21;
  undefined8 uVar22;
  ulong uVar23;
  int *piVar24;
  undefined *puVar25;
  long *plVar26;
  long *plVar27;
  undefined *puVar28;
  undefined *unaff_x23;
  long *unaff_x24;
  undefined8 unaff_x25;
  undefined *unaff_x26;
  undefined *unaff_x27;
  undefined *unaff_x28;
  undefined8 unaff_x29;
  undefined1 auVar29 [16];
  undefined1 auVar30 [16];
  code *pcStack_150;
  code *apcStack_130 [2];
  undefined *puStack_120;
  undefined *puStack_118;
  undefined1 auStack_110 [16];
  code *pcStack_100;
  undefined *puStack_d8;
  code *apcStack_c0 [2];
  undefined *puStack_b0;
  undefined *puStack_a8;
  undefined *puStack_a0;
  long lStack_98;
  code *pcStack_90;
  undefined1 auStack_84 [4];
  undefined8 uStack_80;
  ulong uStack_78;
  undefined *puStack_70;
  long lStack_68;
  code *pcStack_60;
  undefined1 auStack_54 [4];
  undefined8 uStack_50;
  ulong uStack_48;
  undefined *puStack_40;
  long lStack_38;
  undefined1 auStack_24 [4];
  
  puVar25 = PTR_DAT_087949e8;
  puVar18 = PTR_DAT_087949e0;
  if ((bRam0000000008d6d4a8 & 1) == 0) {
    func_0x03b38a70(PTR_DAT_087a6ec0);
    func_0x03b38a70(PTR_DAT_08794a00);
    func_0x03b38a70(PTR_DAT_087949e0);
    func_0x03b38a70(PTR_DAT_087949e8);
    func_0x03b38a70(PTR_DAT_087a7848);
    func_0x03b38a70(PTR_DAT_087a7850);
    bRam0000000008d6d4a8 = 1;
  }
  param_1 = param_1 & 1;
  lVar15 = func_0x03b38d08(*(undefined8 *)puVar25);
  func_0x066f6910(lVar15,*(undefined8 *)puVar18);
  auStack_24[0] = (undefined1)param_1;
  uVar16 = func_0x03b38bf4(*(undefined8 *)(PTR_DAT_08794570 + 0x28),auStack_24);
  puVar21 = PTR_DAT_087a7850;
  puVar25 = PTR_DAT_087a6ec0;
  if (lVar15 != 0) {
    func_0x066f76a8(lVar15,*(undefined8 *)PTR_DAT_087a7848,uVar16,*(undefined8 *)PTR_DAT_08794a00);
    if (*(int *)(*(long *)puVar25 + 0xe4) == 0) {
      func_0x03b38bec();
    }
    il2cpp_Analytics__AdjustProductEvent(*(undefined8 *)puVar21,lVar15,0);
    return;
  }
  uVar10 = func_0x03b38d18();
  puVar21 = PTR_DAT_087949e8;
  puVar25 = PTR_DAT_087949e0;
  pcStack_60 = il2cpp_Analytics__HudVisibleToggled;
  uStack_50 = 0x8d6d000;
  puStack_40 = puVar18;
  uStack_48 = (ulong)param_1;
  lStack_38 = lVar15;
  if ((bRam0000000008d6d4a9 & 1) == 0) {
    func_0x03b38a70(PTR_DAT_087a6ec0);
    func_0x03b38a70(PTR_DAT_08794a00);
    func_0x03b38a70(PTR_DAT_087949e0);
    func_0x03b38a70(PTR_DAT_087949e8);
    func_0x03b38a70(PTR_DAT_087a7848);
    func_0x03b38a70(PTR_DAT_087a7858);
    bRam0000000008d6d4a9 = 1;
  }
  uVar10 = uVar10 & 1;
  lVar15 = func_0x03b38d08(*(undefined8 *)puVar21);
  func_0x066f6910(lVar15,*(undefined8 *)puVar25);
  auStack_54[0] = (undefined1)uVar10;
  uVar16 = func_0x03b38bf4(*(undefined8 *)(PTR_DAT_08794570 + 0x28),auStack_54);
  puVar21 = PTR_DAT_087a7858;
  puVar18 = PTR_DAT_087a6ec0;
  if (lVar15 != 0) {
    func_0x066f76a8(lVar15,*(undefined8 *)PTR_DAT_087a7848,uVar16,*(undefined8 *)PTR_DAT_08794a00);
    if (*(int *)(*(long *)puVar18 + 0xe4) == 0) {
      func_0x03b38bec();
    }
    il2cpp_Analytics__AdjustProductEvent(*(undefined8 *)puVar21,lVar15,0);
    return;
  }
  uVar11 = func_0x03b38d18();
  puVar21 = PTR_DAT_087949e8;
  puVar18 = PTR_DAT_087949e0;
  pcStack_90 = il2cpp_Analytics__FirstPersonCameraToggled;
  uStack_80 = 0x8d6d000;
  puStack_70 = puVar25;
  uStack_78 = (ulong)uVar10;
  lStack_68 = lVar15;
  if ((bRam0000000008d6d4aa & 1) == 0) {
    func_0x03b38a70(PTR_DAT_087a6ec0);
    func_0x03b38a70(PTR_DAT_08794a00);
    func_0x03b38a70(PTR_DAT_087949e0);
    func_0x03b38a70(PTR_DAT_087949e8);
    func_0x03b38a70(PTR_DAT_087a7860);
    func_0x03b38a70(PTR_DAT_087a7848);
    bRam0000000008d6d4aa = 1;
  }
  uVar11 = uVar11 & 1;
  lVar15 = func_0x03b38d08(*(undefined8 *)puVar21);
  func_0x066f6910(lVar15,*(undefined8 *)puVar18);
  auStack_84[0] = (undefined1)uVar11;
  uVar16 = func_0x03b38bf4(*(undefined8 *)(PTR_DAT_08794570 + 0x28),auStack_84);
  puVar21 = PTR_DAT_087a7860;
  puVar25 = PTR_DAT_087a6ec0;
  if (lVar15 != 0) {
    func_0x066f76a8(lVar15,*(undefined8 *)PTR_DAT_087a7848,uVar16,*(undefined8 *)PTR_DAT_08794a00);
    if (*(int *)(*(long *)puVar25 + 0xe4) == 0) {
      func_0x03b38bec();
    }
    il2cpp_Analytics__AdjustProductEvent(*(undefined8 *)puVar21,lVar15,0);
    return;
  }
  uVar17 = func_0x03b38d18();
  puVar25 = PTR_DAT_087949e8;
  puVar21 = PTR_DAT_087949e0;
  apcStack_c0[0] = il2cpp_Analytics__TowerEnter;
  puStack_b0 = (undefined *)0x8d6d000;
  puStack_a0 = puVar18;
  puStack_a8 = (undefined *)(ulong)uVar11;
  lStack_98 = lVar15;
  if ((bRam0000000008d6d4ab & 1) == 0) {
    func_0x03b38a70(PTR_DAT_087a6ec0);
    func_0x03b38a70(PTR_DAT_08794a00);
    func_0x03b38a70(PTR_DAT_087949e0);
    func_0x03b38a70(PTR_DAT_087949e8);
    func_0x03b38a70(PTR_DAT_087a7868);
    func_0x03b38a70(PTR_DAT_087a70b8);
    bRam0000000008d6d4ab = 1;
  }
  puVar18 = (undefined *)func_0x03b38d08(*(undefined8 *)puVar25);
  func_0x066f6910(puVar18,*(undefined8 *)puVar21);
  puVar28 = PTR_DAT_087a7868;
  puVar21 = PTR_DAT_087a6ec0;
  if (puVar18 == (undefined *)0x0) {
    auVar29 = func_0x03b38d18();
    puVar28 = PTR_DAT_087949e8;
    puVar21 = PTR_DAT_087949e0;
    pcStack_100 = il2cpp_Analytics__TowerExit;
    puStack_d8 = (undefined *)0x8d6d000;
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
    puVar18 = (undefined *)func_0x03b38d08(*(undefined8 *)puVar28);
    func_0x066f6910(puVar18,*(undefined8 *)puVar21);
    puVar14 = PTR_DAT_087a7878;
    puVar3 = PTR_DAT_087a7870;
    puVar4 = PTR_DAT_087a6ec0;
    puVar21 = PTR_DAT_08794a00;
    if (puVar18 == (undefined *)0x0) {
      uVar17 = func_0x03b38d18();
      puVar25 = PTR_DAT_087949e8;
      puVar21 = PTR_DAT_087949e0;
      apcStack_130[0] = il2cpp_Analytics__InteractionActionsInvoke;
      puStack_120 = (undefined *)0x8d6d000;
      puStack_d8 = (undefined *)0x8d6d000;
      puStack_118 = puVar18;
      auStack_110 = auVar29;
      if ((bRam0000000008d6d4ad & 1) == 0) {
        func_0x03b38a70(PTR_DAT_087a6ec0);
        func_0x03b38a70(PTR_DAT_08794a00);
        func_0x03b38a70(PTR_DAT_087949e0);
        func_0x03b38a70(PTR_DAT_087949e8);
        func_0x03b38a70(PTR_DAT_087960a8);
        func_0x03b38a70(PTR_DAT_087a7880);
        bRam0000000008d6d4ad = 1;
      }
      puVar18 = (undefined *)func_0x03b38d08(*(undefined8 *)puVar25);
      func_0x066f6910(puVar18,*(undefined8 *)puVar21);
      puVar4 = PTR_DAT_087a7880;
      puVar21 = PTR_DAT_087a6ec0;
      if (puVar18 == (undefined *)0x0) {
        func_0x03b38d18();
        puVar18 = PTR_DAT_087a6ec0;
        pcStack_150 = il2cpp_Analytics__SurfingEnter;
        if ((bRam0000000008d6d4ae & 1) == 0) {
          func_0x03b38a70(PTR_DAT_087a6ec0);
          func_0x03b38a70(PTR_DAT_087a7888);
          bRam0000000008d6d4ae = 1;
        }
        puVar21 = PTR_DAT_087a7888;
        if (*(int *)(*(long *)puVar18 + 0xe4) == 0) {
          func_0x03b38bec();
        }
        uVar16 = *(undefined8 *)puVar21;
        puVar18 = (undefined *)0x0;
        puVar21 = (undefined *)0x0;
        ppcVar7 = apcStack_130;
        auVar30._8_8_ = 0;
        auVar30._0_8_ = uVar17;
        auVar29 = auVar30 << 0x40;
      }
      else {
        param_4 = *(undefined8 *)PTR_DAT_08794a00;
        func_0x066f76a8(puVar18,*(undefined8 *)PTR_DAT_087960a8,uVar17);
        if (*(int *)(*(long *)puVar21 + 0xe4) == 0) {
          func_0x03b38bec();
        }
        uVar16 = *(undefined8 *)puVar4;
        puVar21 = (undefined *)0x0;
        ppcVar7 = &pcStack_100;
        puStack_d8 = puStack_118;
        puVar25 = puStack_120;
        pcStack_150 = apcStack_130[0];
        auVar29 = auStack_110;
      }
    }
    else {
      func_0x066f76a8(puVar18,*(undefined8 *)PTR_DAT_087a70b8,auVar29._0_8_,
                      *(undefined8 *)PTR_DAT_08794a00);
      param_4 = *(undefined8 *)puVar21;
      func_0x066f76a8(puVar18,*(undefined8 *)puVar14,auVar29._8_8_);
      if (*(int *)(*(long *)puVar4 + 0xe4) == 0) {
        func_0x03b38bec();
      }
      uVar16 = *(undefined8 *)puVar3;
      puVar21 = (undefined *)0x0;
      ppcVar7 = apcStack_c0;
      auVar2._8_8_ = 0;
      auVar2._0_8_ = uVar17;
      puVar28 = unaff_x23;
      pcStack_150 = pcStack_100;
      auVar29 = auVar2 << 0x40;
    }
  }
  else {
    param_4 = *(undefined8 *)PTR_DAT_08794a00;
    func_0x066f76a8(puVar18,*(undefined8 *)PTR_DAT_087a70b8,uVar17);
    if (*(int *)(*(long *)puVar21 + 0xe4) == 0) {
      func_0x03b38bec();
    }
    auVar29._8_8_ = lStack_98;
    auVar29._0_8_ = puStack_a0;
    uVar16 = *(undefined8 *)puVar28;
    puVar21 = (undefined *)0x0;
    ppcVar7 = &pcStack_90;
    puStack_d8 = puStack_a8;
    puVar25 = puStack_b0;
    puVar28 = unaff_x23;
    pcStack_150 = apcStack_c0[0];
  }
code_r0x03ecbb44:
  puVar4 = PTR_DAT_087a6ec0;
  *(code **)((long)ppcVar7 + -0x60) = pcStack_150;
  *(undefined **)((long)ppcVar7 + -0x50) = unaff_x28;
  *(undefined **)((long)ppcVar7 + -0x48) = unaff_x27;
  *(undefined **)((long)ppcVar7 + -0x40) = unaff_x26;
  *(undefined8 *)((long)ppcVar7 + -0x38) = unaff_x25;
  *(long **)((long)ppcVar7 + -0x30) = unaff_x24;
  *(undefined **)((long)ppcVar7 + -0x28) = puVar28;
  *(undefined **)((long)ppcVar7 + -0x20) = puVar25;
  *(undefined **)((long)ppcVar7 + -0x18) = puStack_d8;
  *(undefined1 (*) [16])((long)ppcVar7 + -0x10) = auVar29;
  plVar26 = (long *)0x8d6d000;
  puStack_d8 = puVar21;
  uVar22 = param_4;
  uVar17 = param_5;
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
    uVar22 = param_4;
    uVar17 = param_5;
  }
  if (*(int *)(*(long *)puVar4 + 0xe4) == 0) {
    func_0x03b38bec();
  }
  if (cRam0000000008d6d55e == '\0') {
    func_0x03b38a70(PTR_DAT_087a6ec0);
    cRam0000000008d6d55e = '\x01';
  }
  lVar15 = *(long *)puVar4;
  if (*(int *)(lVar15 + 0xe4) == 0) {
    func_0x03b38bec();
    lVar15 = *(long *)puVar4;
  }
  if (**(long **)(lVar15 + 0xb8) == 0) {
    uVar20 = *(undefined8 *)PTR_DAT_087a7048;
    uVar13 = func_0x07ffaf68(*(undefined8 *)PTR_DAT_087a7050,uVar16,uVar20,0);
    puVar18 = PTR_DAT_08794310;
    uVar16 = *(undefined8 *)((long)ppcVar7 + -0x20);
    uVar22 = *(undefined8 *)((long)ppcVar7 + -0x28);
    *(undefined8 *)((long)ppcVar7 + -0x20) = *(undefined8 *)((long)ppcVar7 + -0x60);
    *(undefined8 *)((long)ppcVar7 + -0x18) = *(undefined8 *)((long)ppcVar7 + -0x18);
    *(undefined8 *)((long)ppcVar7 + -0x10) = *(undefined8 *)((long)ppcVar7 + -0x10);
    *(undefined8 *)((long)ppcVar7 + -8) = *(undefined8 *)((long)ppcVar7 + -8);
    if ((bRam0000000008d6c43c & 1) == 0) {
      func_0x03b38a70(PTR_DAT_08794310,0);
      bRam0000000008d6c43c = 1;
    }
    if (*(int *)(*(long *)puVar18 + 0xe4) == 0) {
      func_0x03b38bec();
    }
    puVar18 = PTR_DAT_08794310;
    uVar19 = 0;
    *(undefined8 *)((long)ppcVar7 + -0x20) = *(undefined8 *)((long)ppcVar7 + -0x20);
    *(undefined8 *)((long)ppcVar7 + -0x18) = *(undefined8 *)((long)ppcVar7 + -0x18);
    *(undefined8 *)((long)ppcVar7 + -0x10) = *(undefined8 *)((long)ppcVar7 + -0x10);
    *(undefined8 *)((long)ppcVar7 + -8) = *(undefined8 *)((long)ppcVar7 + -8);
    if ((bRam0000000008d816d5 & 1) == 0) {
      func_0x03b38a70(PTR_DAT_08794310,0);
      func_0x03b38a70(PTR_DAT_08799b20);
      bRam0000000008d816d5 = 1;
      uVar19 = extraout_x1;
    }
    if (*(int *)(*(long *)puVar18 + 0xe4) == 0) {
      func_0x03b38bec();
      uVar19 = extraout_x1_00;
    }
    if (cRam0000000008d6bada == '\0') {
      func_0x03b38a70(PTR_DAT_08794310,uVar19);
      cRam0000000008d6bada = '\x01';
    }
    lVar15 = *(long *)puVar18;
    if (*(int *)(lVar15 + 0xe4) == 0) {
      func_0x03b38bec();
      lVar15 = *(long *)puVar18;
    }
    plVar26 = *(long **)(*(long *)(lVar15 + 0xb8) + 8);
    if (plVar26 != (long *)0x0) {
      lVar15 = *plVar26;
      uVar17 = (ulong)*(ushort *)(lVar15 + 0x12e);
      if (uVar17 == 0) goto LAB_07b19e34;
      piVar24 = (int *)(*(long *)(lVar15 + 0xb0) + 8);
      goto LAB_07b19e1c;
    }
    auVar29 = func_0x03b38d18();
    puVar18 = PTR_DAT_08794310;
    *(undefined1 **)((long)ppcVar7 + -0x50) = &il2cpp_UnityEngine_Debug__LogError;
    *(undefined8 *)((long)ppcVar7 + -0x40) = uVar16;
    *(undefined8 *)((long)ppcVar7 + -0x38) = 0x8d6b000;
    *(undefined8 *)((long)ppcVar7 + -0x30) = 0;
    *(undefined8 *)((long)ppcVar7 + -0x28) = uVar13;
    if ((bRam0000000008d816d6 & 1) == 0) {
      func_0x03b38a70(PTR_DAT_08794310);
      func_0x03b38a70(PTR_DAT_08799b20);
      bRam0000000008d816d6 = 1;
    }
    if (*(int *)(*(long *)puVar18 + 0xe4) == 0) {
      func_0x03b38bec();
    }
    if (cRam0000000008d6bada == '\0') {
      func_0x03b38a70(PTR_DAT_08794310);
      cRam0000000008d6bada = '\x01';
    }
    lVar15 = *(long *)puVar18;
    if (*(int *)(lVar15 + 0xe4) == 0) {
      func_0x03b38bec();
      lVar15 = *(long *)puVar18;
    }
    plVar26 = *(long **)(*(long *)(lVar15 + 0xb8) + 8);
    if (plVar26 != (long *)0x0) {
      lVar15 = *plVar26;
      uVar17 = (ulong)*(ushort *)(lVar15 + 0x12e);
      if (uVar17 == 0) goto LAB_07b19f44;
      piVar24 = (int *)(*(long *)(lVar15 + 0xb0) + 8);
      goto LAB_07b19f2c;
    }
    auVar30 = func_0x03b38d18();
    puVar18 = PTR_DAT_08794310;
    *(undefined1 **)((long)ppcVar7 + -0x80) = &il2cpp_UnityEngine_Debug__LogErrorFormat;
    *(undefined8 *)((long)ppcVar7 + -0x70) = 0x8d6b000;
    *(undefined8 *)((long)ppcVar7 + -0x68) = 0;
    *(undefined1 (*) [16])((long)ppcVar7 + -0x60) = auVar29;
    if ((bRam0000000008d816d7 & 1) == 0) {
      func_0x03b38a70(PTR_DAT_08794310);
      func_0x03b38a70(PTR_DAT_08799b20);
      bRam0000000008d816d7 = 1;
    }
    if (*(int *)(*(long *)puVar18 + 0xe4) == 0) {
      func_0x03b38bec();
    }
    if (cRam0000000008d6bada == '\0') {
      func_0x03b38a70(PTR_DAT_08794310);
      cRam0000000008d6bada = '\x01';
    }
    lVar15 = *(long *)puVar18;
    if (*(int *)(lVar15 + 0xe4) == 0) {
      func_0x03b38bec();
      lVar15 = *(long *)puVar18;
    }
    plVar26 = *(long **)(*(long *)(lVar15 + 0xb8) + 8);
    if (plVar26 != (long *)0x0) {
      lVar15 = *plVar26;
      uVar17 = (ulong)*(ushort *)(lVar15 + 0x12e);
      if (uVar17 == 0) goto LAB_07b1a05c;
      piVar24 = (int *)(*(long *)(lVar15 + 0xb0) + 8);
      goto LAB_07b1a044;
    }
    auVar29 = func_0x03b38d18();
    puVar18 = PTR_DAT_08794310;
    *(undefined1 **)((long)ppcVar7 + -0xb0) = &il2cpp_UnityEngine_Debug__LogErrorFormat;
    *(undefined8 *)((long)ppcVar7 + -0xa8) = uVar22;
    *(undefined8 *)((long)ppcVar7 + -0xa0) = 0x8d6b000;
    *(undefined8 *)((long)ppcVar7 + -0x98) = 0;
    *(undefined1 (*) [16])((long)ppcVar7 + -0x90) = auVar30;
    uVar16 = uVar20;
    if ((bRam0000000008d816d8 & 1) == 0) {
      func_0x03b38a70(PTR_DAT_08794310);
      func_0x03b38a70(PTR_DAT_08799d60);
      bRam0000000008d816d8 = 1;
    }
    if (*(int *)(*(long *)puVar18 + 0xe4) == 0) {
      func_0x03b38bec();
    }
    if (cRam0000000008d6bada == '\0') {
      func_0x03b38a70(PTR_DAT_08794310);
      cRam0000000008d6bada = '\x01';
    }
    lVar15 = *(long *)puVar18;
    if (*(int *)(lVar15 + 0xe4) == 0) {
      func_0x03b38bec();
      lVar15 = *(long *)puVar18;
    }
    plVar26 = *(long **)(*(long *)(lVar15 + 0xb8) + 8);
    if (plVar26 != (long *)0x0) {
      lVar15 = *plVar26;
      uVar17 = (ulong)*(ushort *)(lVar15 + 0x12e);
      if (uVar17 == 0) goto LAB_07b1a178;
      piVar24 = (int *)(*(long *)(lVar15 + 0xb0) + 8);
      goto LAB_07b1a160;
    }
    auVar30 = func_0x03b38d18();
    puVar18 = PTR_DAT_08794310;
    *(undefined1 **)((long)ppcVar7 + -0xe0) = &il2cpp_UnityEngine_Debug__LogWarning;
    *(undefined8 *)((long)ppcVar7 + -0xd0) = 0;
    *(undefined1 (*) [16])((long)ppcVar7 + -200) = auVar29;
    *(undefined8 *)((long)ppcVar7 + -0xb8) = uVar20;
    if ((bRam0000000008d816dc & 1) == 0) {
      func_0x03b38a70(PTR_DAT_08794310);
      func_0x03b38a70(PTR_DAT_08799b20);
      bRam0000000008d816dc = 1;
    }
    if (*(int *)(*(long *)puVar18 + 0xe4) == 0) {
      func_0x03b38bec();
    }
    if (cRam0000000008d6bada == '\0') {
      func_0x03b38a70(PTR_DAT_08794310);
      cRam0000000008d6bada = '\x01';
    }
    lVar15 = *(long *)puVar18;
    if (*(int *)(lVar15 + 0xe4) == 0) {
      func_0x03b38bec();
      lVar15 = *(long *)puVar18;
    }
    plVar26 = *(long **)(*(long *)(lVar15 + 0xb8) + 8);
    if (plVar26 != (long *)0x0) {
      lVar15 = *plVar26;
      uVar17 = (ulong)*(ushort *)(lVar15 + 0x12e);
      if (uVar17 == 0) goto LAB_07b1a290;
      piVar24 = (int *)(*(long *)(lVar15 + 0xb0) + 8);
      goto LAB_07b1a278;
    }
    auVar29 = func_0x03b38d18();
    puVar18 = PTR_DAT_08794310;
    *(undefined1 **)((long)ppcVar7 + -0x110) = &il2cpp_UnityEngine_Debug__LogWarningFormat;
    *(undefined8 *)((long)ppcVar7 + -0x100) = 0x8d6b000;
    *(undefined8 *)((long)ppcVar7 + -0xf8) = 0;
    *(undefined1 (*) [16])((long)ppcVar7 + -0xf0) = auVar30;
    if ((bRam0000000008d816dd & 1) == 0) {
      func_0x03b38a70(PTR_DAT_08794310);
      func_0x03b38a70(PTR_DAT_08799b20);
      bRam0000000008d816dd = 1;
    }
    if (*(int *)(*(long *)puVar18 + 0xe4) == 0) {
      func_0x03b38bec();
    }
    if (cRam0000000008d6bada == '\0') {
      func_0x03b38a70(PTR_DAT_08794310);
      cRam0000000008d6bada = '\x01';
    }
    lVar15 = *(long *)puVar18;
    if (*(int *)(lVar15 + 0xe4) == 0) {
      func_0x03b38bec();
      lVar15 = *(long *)puVar18;
    }
    plVar26 = *(long **)(*(long *)(lVar15 + 0xb8) + 8);
    if (plVar26 != (long *)0x0) {
      lVar15 = *plVar26;
      uVar17 = (ulong)*(ushort *)(lVar15 + 0x12e);
      if (uVar17 == 0) goto LAB_07b1a3a8;
      piVar24 = (int *)(*(long *)(lVar15 + 0xb0) + 8);
      goto LAB_07b1a390;
    }
    auVar30 = func_0x03b38d18();
    puVar18 = PTR_DAT_08794310;
    *(undefined1 **)((long)ppcVar7 + -0x140) = &il2cpp_UnityEngine_Debug__LogWarningFormat;
    *(undefined8 *)((long)ppcVar7 + -0x138) = 0x8d6b000;
    *(undefined8 *)((long)ppcVar7 + -0x130) = 0x8d6b000;
    *(undefined8 *)((long)ppcVar7 + -0x128) = 0;
    *(undefined1 (*) [16])((long)ppcVar7 + -0x120) = auVar29;
    uVar22 = uVar16;
    if ((bRam0000000008d816de & 1) == 0) {
      func_0x03b38a70(PTR_DAT_08794310);
      func_0x03b38a70(PTR_DAT_08799d60);
      bRam0000000008d816de = 1;
    }
    if (*(int *)(*(long *)puVar18 + 0xe4) == 0) {
      func_0x03b38bec();
    }
    if (cRam0000000008d6bada == '\0') {
      func_0x03b38a70(PTR_DAT_08794310);
      cRam0000000008d6bada = '\x01';
    }
    lVar15 = *(long *)puVar18;
    if (*(int *)(lVar15 + 0xe4) == 0) {
      func_0x03b38bec();
      lVar15 = *(long *)puVar18;
    }
    plVar26 = *(long **)(*(long *)(lVar15 + 0xb8) + 8);
    if (plVar26 != (long *)0x0) {
      lVar15 = *plVar26;
      uVar17 = (ulong)*(ushort *)(lVar15 + 0x12e);
      if (uVar17 == 0) goto LAB_07b1a4c4;
      piVar24 = (int *)(*(long *)(lVar15 + 0xb0) + 8);
      goto LAB_07b1a4ac;
    }
    uVar17 = func_0x03b38d18();
    *(undefined1 **)((long)ppcVar7 + -0x160) = &il2cpp_UnityEngine_Debug__Assert;
    *(long *)((long)ppcVar7 + -0x150) = auVar30._8_8_;
    *(undefined8 *)((long)ppcVar7 + -0x148) = uVar16;
    if ((bRam0000000008d816df & 1) == 0) {
      func_0x03b38a70(PTR_DAT_08794310);
      func_0x03b38a70(PTR_DAT_08799b20);
      func_0x03b38a70(PTR_DAT_0883c4d8);
      bRam0000000008d816df = 1;
    }
    puVar18 = PTR_DAT_08794310;
    if ((uVar17 & 1) != 0) {
      return;
    }
    if (*(int *)(*(long *)PTR_DAT_08794310 + 0xe4) == 0) {
      func_0x03b38bec();
    }
    if (cRam0000000008d6bada == '\0') {
      func_0x03b38a70(PTR_DAT_08794310);
      cRam0000000008d6bada = '\x01';
    }
    lVar15 = *(long *)puVar18;
    if (*(int *)(lVar15 + 0xe4) == 0) {
      func_0x03b38bec();
      lVar15 = *(long *)puVar18;
    }
    plVar26 = *(long **)(*(long *)(lVar15 + 0xb8) + 8);
    if (plVar26 != (long *)0x0) {
      lVar15 = *plVar26;
      uVar17 = (ulong)*(ushort *)(lVar15 + 0x12e);
      uVar16 = *(undefined8 *)PTR_DAT_0883c4d8;
      if (uVar17 == 0) goto LAB_07b1a5fc;
      piVar24 = (int *)(*(long *)(lVar15 + 0xb0) + 8);
      goto LAB_07b1a5e4;
    }
    auVar29 = func_0x03b38d18();
    *(undefined1 **)((long)ppcVar7 + -0x180) = &il2cpp_UnityEngine_Debug__Assert;
    *(long *)((long)ppcVar7 + -0x178) = auVar30._0_8_;
    *(undefined8 *)((long)ppcVar7 + -0x170) = 0x8d6b000;
    *(undefined8 *)((long)ppcVar7 + -0x168) = 0;
    if ((bRam0000000008d816e0 & 1) == 0) {
      func_0x03b38a70(PTR_DAT_08794310);
      func_0x03b38a70(PTR_DAT_08799b20);
      bRam0000000008d816e0 = 1;
    }
    puVar18 = PTR_DAT_08794310;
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
    lVar15 = *(long *)puVar18;
    if (*(int *)(lVar15 + 0xe4) == 0) {
      func_0x03b38bec();
      lVar15 = *(long *)puVar18;
    }
    plVar26 = *(long **)(*(long *)(lVar15 + 0xb8) + 8);
    if (plVar26 != (long *)0x0) {
      lVar15 = *plVar26;
      uVar17 = (ulong)*(ushort *)(lVar15 + 0x12e);
      if (uVar17 == 0) goto LAB_07b1a718;
      piVar24 = (int *)(*(long *)(lVar15 + 0xb0) + 8);
      goto LAB_07b1a700;
    }
    auVar30 = func_0x03b38d18();
    *(undefined1 **)((long)ppcVar7 + -0x1b0) = &il2cpp_UnityEngine_Debug__AssertFormat;
    *(undefined8 *)((long)ppcVar7 + -0x1a0) = 0;
    *(undefined8 *)((long)ppcVar7 + -0x198) = 0x8d6b000;
    *(undefined8 *)((long)ppcVar7 + -400) = 0;
    *(long *)((long)ppcVar7 + -0x188) = auVar29._8_8_;
    if ((bRam0000000008d816e1 & 1) == 0) {
      func_0x03b38a70(PTR_DAT_08794310);
      func_0x03b38a70(PTR_DAT_08799b20);
      bRam0000000008d816e1 = 1;
    }
    puVar18 = PTR_DAT_08794310;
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
    lVar15 = *(long *)puVar18;
    if (*(int *)(lVar15 + 0xe4) == 0) {
      func_0x03b38bec();
      lVar15 = *(long *)puVar18;
    }
    plVar26 = *(long **)(*(long *)(lVar15 + 0xb8) + 8);
    if (plVar26 != (long *)0x0) {
      lVar15 = *plVar26;
      uVar17 = (ulong)*(ushort *)(lVar15 + 0x12e);
      if (uVar17 == 0) goto LAB_07b1a840;
      piVar24 = (int *)(*(long *)(lVar15 + 0xb0) + 8);
      goto LAB_07b1a828;
    }
    uVar16 = func_0x03b38d18();
    puVar18 = PTR_DAT_08794310;
    *(undefined1 **)((long)ppcVar7 + -0x1d0) = &il2cpp_UnityEngine_Debug__LogAssertion;
    *(undefined8 *)((long)ppcVar7 + -0x1c8) = 0;
    *(long *)((long)ppcVar7 + -0x1c0) = auVar30._8_8_;
    *(undefined8 *)((long)ppcVar7 + -0x1b8) = uVar22;
    if ((bRam0000000008d816e2 & 1) == 0) {
      func_0x03b38a70(PTR_DAT_08794310);
      func_0x03b38a70(PTR_DAT_08799b20);
      bRam0000000008d816e2 = 1;
    }
    if (*(int *)(*(long *)puVar18 + 0xe4) == 0) {
      func_0x03b38bec();
    }
    if (cRam0000000008d6bada == '\0') {
      func_0x03b38a70(PTR_DAT_08794310);
      cRam0000000008d6bada = '\x01';
    }
    lVar15 = *(long *)puVar18;
    if (*(int *)(lVar15 + 0xe4) == 0) {
      func_0x03b38bec();
      lVar15 = *(long *)puVar18;
    }
    plVar26 = *(long **)(*(long *)(lVar15 + 0xb8) + 8);
    if (plVar26 != (long *)0x0) {
      lVar15 = *plVar26;
      uVar17 = (ulong)*(ushort *)(lVar15 + 0x12e);
      if (uVar17 == 0) goto LAB_07b1a950;
      piVar24 = (int *)(*(long *)(lVar15 + 0xb0) + 8);
      goto LAB_07b1a938;
    }
    auVar29 = func_0x03b38d18();
    puVar18 = PTR_DAT_08794310;
    *(undefined1 **)((long)ppcVar7 + -0x200) = &il2cpp_UnityEngine_Debug__LogAssertionFormat;
    *(undefined8 *)((long)ppcVar7 + -0x1f0) = 0x8d6b000;
    *(undefined8 *)((long)ppcVar7 + -0x1e8) = 0x8d6b000;
    *(undefined8 *)((long)ppcVar7 + -0x1e0) = 0;
    *(undefined8 *)((long)ppcVar7 + -0x1d8) = uVar16;
    if ((bRam0000000008d816e3 & 1) == 0) {
      func_0x03b38a70(PTR_DAT_08794310);
      func_0x03b38a70(PTR_DAT_08799b20);
      bRam0000000008d816e3 = 1;
    }
    if (*(int *)(*(long *)puVar18 + 0xe4) == 0) {
      func_0x03b38bec();
    }
    if (cRam0000000008d6bada == '\0') {
      func_0x03b38a70(PTR_DAT_08794310);
      cRam0000000008d6bada = '\x01';
    }
    lVar15 = *(long *)puVar18;
    if (*(int *)(lVar15 + 0xe4) == 0) {
      func_0x03b38bec();
      lVar15 = *(long *)puVar18;
    }
    plVar26 = *(long **)(*(long *)(lVar15 + 0xb8) + 8);
    if (plVar26 == (long *)0x0) {
      func_0x03b38d18();
      *(undefined1 **)((long)ppcVar7 + -0x210) = &il2cpp_UnityEngine_Debug__get_isDebugBuild;
      *(long *)((long)ppcVar7 + -0x208) = auVar29._8_8_;
      if (pcRam0000000008d816e8 == (code *)0x0) {
        pcRam0000000008d816e8 = (code *)func_0x03b38a34(&UNK_0196d288);
      }
                    /* WARNING: Could not recover jumptable at 0x07b1aacc. Too many branches */
                    /* WARNING: Treating indirect jump as call */
      (*pcRam0000000008d816e8)();
      return;
    }
    lVar15 = *plVar26;
    uVar17 = (ulong)*(ushort *)(lVar15 + 0x12e);
    if (uVar17 == 0) goto LAB_07b1aa60;
    piVar24 = (int *)(*(long *)(lVar15 + 0xb0) + 8);
    goto LAB_07b1aa48;
  }
  if (*(int *)(lVar15 + 0xe4) == 0) {
    func_0x03b38bec();
  }
  if (cRam0000000008d6d55e == '\0') {
    func_0x03b38a70(PTR_DAT_087a6ec0);
    cRam0000000008d6d55e = '\x01';
  }
  lVar15 = *(long *)puVar4;
  if (*(int *)(lVar15 + 0xe4) == 0) {
    func_0x03b38bec();
    lVar15 = *(long *)puVar4;
  }
  puVar25 = PTR_DAT_087a14a0;
  if (**(long **)(lVar15 + 0xb8) != 0) {
    plVar27 = *(long **)(**(long **)(lVar15 + 0xb8) + 0x10);
    plVar26 = (long *)0x0;
    if (plVar27 != (long *)0x0) {
      lVar15 = *plVar27;
      uVar23 = (ulong)*(ushort *)(lVar15 + 0x12e);
      if (uVar23 != 0) {
        piVar24 = (int *)(*(long *)(lVar15 + 0xb0) + 8);
        do {
          if (*(long *)(piVar24 + -2) == *(long *)PTR_DAT_087a14a0) {
            puVar12 = (undefined8 *)(lVar15 + (long)(*piVar24 + 4) * 0x10 + 0x138);
            goto LAB_03ecbdc8;
          }
          uVar23 = uVar23 - 1;
          piVar24 = piVar24 + 4;
        } while (uVar23 != 0);
      }
      puStack_d8 = (undefined *)0x4;
      puVar12 = (undefined8 *)func_0x03b70e70(plVar27);
LAB_03ecbdc8:
      uVar10 = (*(code *)*puVar12)(plVar27,puVar12[1]);
      plVar26 = (long *)(ulong)uVar10;
      if (cRam0000000008d6d55e == '\0') {
        func_0x03b38a70(PTR_DAT_087a6ec0);
        cRam0000000008d6d55e = '\x01';
      }
      lVar15 = *(long *)puVar4;
      if (*(int *)(lVar15 + 0xe4) == 0) {
        func_0x03b38bec();
        lVar15 = *(long *)puVar4;
      }
      unaff_x27 = puVar25;
      if (**(long **)(lVar15 + 0xb8) != 0) {
        plVar27 = *(long **)(**(long **)(lVar15 + 0xb8) + 0x80);
        puVar28 = (undefined *)0x0;
        if (plVar27 != (long *)0x0) {
          lVar15 = *plVar27;
          uVar23 = (ulong)*(ushort *)(lVar15 + 0x12e);
          if (uVar23 != 0) {
            piVar24 = (int *)(*(long *)(lVar15 + 0xb0) + 8);
            do {
              if (*(long *)(piVar24 + -2) == *(long *)PTR_DAT_087a7020) {
                puVar12 = (undefined8 *)(lVar15 + (long)*piVar24 * 0x10 + 0x138);
                goto LAB_03ecbe70;
              }
              uVar23 = uVar23 - 1;
              piVar24 = piVar24 + 4;
            } while (uVar23 != 0);
          }
          puVar12 = (undefined8 *)func_0x03b70e70(plVar27,*(long *)PTR_DAT_087a7020,0);
LAB_03ecbe70:
          puStack_d8 = (undefined *)puVar12[1];
          uVar11 = (*(code *)*puVar12)(plVar27,uVar16);
          puVar28 = (undefined *)(ulong)uVar11;
          if (cRam0000000008d6d55e == '\0') {
            func_0x03b38a70(PTR_DAT_087a6ec0);
            cRam0000000008d6d55e = '\x01';
          }
          lVar15 = *(long *)puVar4;
          if (*(int *)(lVar15 + 0xe4) == 0) {
            func_0x03b38bec();
            lVar15 = *(long *)puVar4;
          }
          puVar3 = PTR_DAT_087a7000;
          if (**(long **)(lVar15 + 0xb8) != 0) {
            unaff_x24 = (long *)il2cpp_Analytics__get_EventsWhitelist();
            uVar13 = func_0x03d8829c(uVar16,0);
            puStack_d8 = *(undefined **)puVar3;
            uVar23 = func_0x04a30fe4(unaff_x24,uVar13);
            unaff_x28 = puVar3;
            if ((uVar23 & 1) == 0) {
              if (*(int *)(*(long *)puVar4 + 0xe4) == 0) {
                func_0x03b38bec();
              }
              if (cRam0000000008d6d55e == '\0') {
                func_0x03b38a70(PTR_DAT_087a6ec0);
                cRam0000000008d6d55e = '\x01';
              }
              lVar15 = *(long *)puVar4;
              if (*(int *)(lVar15 + 0xe4) == 0) {
                func_0x03b38bec();
                lVar15 = *(long *)puVar4;
              }
              if ((**(long **)(lVar15 + 0xb8) == 0) ||
                 (unaff_x24 = *(long **)(**(long **)(lVar15 + 0xb8) + 200), unaff_x24 == (long *)0x0
                 )) goto LAB_03ecc454;
              lVar15 = *unaff_x24;
              uVar23 = (ulong)*(ushort *)(lVar15 + 0x12e);
              if (uVar23 != 0) {
                piVar24 = (int *)(*(long *)(lVar15 + 0xb0) + 8);
                do {
                  if (*(long *)(piVar24 + -2) == *(long *)PTR_DAT_087a7010) {
                    puVar12 = (undefined8 *)(lVar15 + (long)(*piVar24 + 2) * 0x10 + 0x138);
                    goto LAB_03ecbfa4;
                  }
                  uVar23 = uVar23 - 1;
                  piVar24 = piVar24 + 4;
                } while (uVar23 != 0);
              }
              puStack_d8 = (undefined *)0x2;
              puVar12 = (undefined8 *)func_0x03b70e70(unaff_x24);
LAB_03ecbfa4:
              uVar8 = (*(code *)*puVar12)(unaff_x24,puVar12[1]);
            }
            else {
              uVar8 = 1;
            }
            if (((uVar10 | uVar11 ^ 0xffffffff) & 1) == 0) {
              return;
            }
            if (((uVar8 | uVar10 ^ 1) & 1) == 0) {
              return;
            }
            if (puVar18 == (undefined *)0x0) {
              puVar18 = (undefined *)func_0x03b38d08(*(undefined8 *)PTR_DAT_087949e8);
              func_0x066f6910(puVar18,*(undefined8 *)PTR_DAT_087949e0);
            }
            if (*(int *)(*(long *)puVar4 + 0xe4) == 0) {
              func_0x03b38bec();
            }
            if (cRam0000000008d6d55e == '\0') {
              func_0x03b38a70(PTR_DAT_087a6ec0);
              cRam0000000008d6d55e = '\x01';
            }
            lVar15 = *(long *)puVar4;
            if (*(int *)(lVar15 + 0xe4) == 0) {
              func_0x03b38bec();
              lVar15 = *(long *)puVar4;
            }
            if ((**(long **)(lVar15 + 0xb8) != 0) &&
               (plVar26 = *(long **)(**(long **)(lVar15 + 0xb8) + 0x88), plVar26 != (long *)0x0)) {
              lVar15 = *plVar26;
              uVar23 = (ulong)*(ushort *)(lVar15 + 0x12e);
              if (uVar23 != 0) {
                piVar24 = (int *)(*(long *)(lVar15 + 0xb0) + 8);
                do {
                  if (*(long *)(piVar24 + -2) == *(long *)PTR_DAT_087a7028) {
                    puVar12 = (undefined8 *)(lVar15 + (long)*piVar24 * 0x10 + 0x138);
                    goto LAB_03ecc094;
                  }
                  uVar23 = uVar23 - 1;
                  piVar24 = piVar24 + 4;
                } while (uVar23 != 0);
              }
              puStack_d8 = (undefined *)0x0;
              puVar12 = (undefined8 *)func_0x03b70e70(plVar26);
LAB_03ecc094:
              uVar13 = (*(code *)*puVar12)(plVar26,puVar12[1]);
              uVar9 = func_0x03d97850(uVar13,0);
              *(undefined4 *)((long)ppcVar7 + -0x54) = uVar9;
              puVar14 = (undefined *)
                        func_0x03b38bf4(*(undefined8 *)(PTR_DAT_08794570 + 0x48),
                                        (undefined1 *)((long)ppcVar7 + -0x54));
              puVar3 = PTR_DAT_08799a00;
              if (puVar18 != (undefined *)0x0) {
                uVar22 = *(undefined8 *)PTR_DAT_08799a00;
                func_0x066f7694(puVar18,*(undefined8 *)PTR_DAT_087a7068);
                puStack_d8 = puVar14;
                if (cRam0000000008d6d55e == '\0') {
                  func_0x03b38a70(PTR_DAT_087a6ec0);
                  cRam0000000008d6d55e = '\x01';
                  puStack_d8 = puVar14;
                }
                lVar15 = *(long *)puVar4;
                if (*(int *)(lVar15 + 0xe4) == 0) {
                  func_0x03b38bec();
                  lVar15 = *(long *)puVar4;
                }
                puVar28 = puVar3;
                if ((**(long **)(lVar15 + 0xb8) != 0) &&
                   (plVar26 = *(long **)(**(long **)(lVar15 + 0xb8) + 0x90), plVar26 != (long *)0x0)
                   ) {
                  lVar15 = *plVar26;
                  uVar23 = (ulong)*(ushort *)(lVar15 + 0x12e);
                  if (uVar23 != 0) {
                    piVar24 = (int *)(*(long *)(lVar15 + 0xb0) + 8);
                    do {
                      if (*(long *)(piVar24 + -2) == *(long *)PTR_DAT_087a7018) {
                        puVar12 = (undefined8 *)(lVar15 + (long)(*piVar24 + 2) * 0x10 + 0x138);
                        goto LAB_03ecc188;
                      }
                      uVar23 = uVar23 - 1;
                      piVar24 = piVar24 + 4;
                    } while (uVar23 != 0);
                  }
                  puVar12 = (undefined8 *)func_0x03b70e70(plVar26,*(long *)PTR_DAT_087a7018,2);
LAB_03ecc188:
                  puStack_d8 = (undefined *)(*(code *)*puVar12)(plVar26,puVar12[1]);
                  uVar22 = *(undefined8 *)puVar3;
                  func_0x066f7694(puVar18,*(undefined8 *)PTR_DAT_087a7060);
                  if (cRam0000000008d6d55e == '\0') {
                    func_0x03b38a70(PTR_DAT_087a6ec0);
                    cRam0000000008d6d55e = '\x01';
                  }
                  lVar15 = *(long *)puVar4;
                  if (*(int *)(lVar15 + 0xe4) == 0) {
                    func_0x03b38bec();
                    lVar15 = *(long *)puVar4;
                  }
                  if (**(long **)(lVar15 + 0xb8) != 0) {
                    plVar27 = *(long **)(**(long **)(lVar15 + 0xb8) + 0x98);
                    plVar26 = (long *)0x0;
                    if (plVar27 != (long *)0x0) {
                      lVar15 = *plVar27;
                      uVar23 = (ulong)*(ushort *)(lVar15 + 0x12e);
                      if (uVar23 != 0) {
                        piVar24 = (int *)(*(long *)(lVar15 + 0xb0) + 8);
                        do {
                          if (*(long *)(piVar24 + -2) == *(long *)PTR_DAT_087a7008) {
                            puVar12 = (undefined8 *)(lVar15 + (long)(*piVar24 + 1) * 0x10 + 0x138);
                            goto LAB_03ecc24c;
                          }
                          uVar23 = uVar23 - 1;
                          piVar24 = piVar24 + 4;
                        } while (uVar23 != 0);
                      }
                      puStack_d8 = (undefined *)0x1;
                      puVar12 = (undefined8 *)func_0x03b70e70(plVar27);
LAB_03ecc24c:
                      puVar14 = (undefined *)(*(code *)*puVar12)(plVar27,puVar12[1]);
                      uVar23 = func_0x07ffa468(puVar14,0);
                      if ((uVar23 & 1) == 0) {
                        uVar22 = *(undefined8 *)puVar3;
                        func_0x066f7694(puVar18,*(undefined8 *)PTR_DAT_087a7038);
                        puStack_d8 = puVar14;
                      }
                      plVar26 = (long *)func_0x03b38d08(*(undefined8 *)PTR_DAT_087949e8);
                      func_0x066f6910(plVar26,*(undefined8 *)PTR_DAT_087949e0);
                      puVar3 = PTR_DAT_08794a00;
                      if (plVar26 != (long *)0x0) {
                        func_0x066f76a8(plVar26,*(undefined8 *)PTR_DAT_087a7070,uVar16,
                                        *(undefined8 *)PTR_DAT_08794a00);
                        if (*(int *)(*(long *)puVar4 + 0xe4) == 0) {
                          func_0x03b38bec();
                        }
                        uVar22 = il2cpp_Analytics__CreateAdjustProductEventData(puVar18);
                        puStack_d8 = (undefined *)func_0x077a2174(uVar22,0);
                        uVar22 = *(undefined8 *)puVar3;
                        func_0x066f76a8(plVar26,*(undefined8 *)PTR_DAT_087a7030);
                        if (cRam0000000008d6d55e == '\0') {
                          func_0x03b38a70(PTR_DAT_087a6ec0);
                          cRam0000000008d6d55e = '\x01';
                        }
                        lVar15 = *(long *)puVar4;
                        if (*(int *)(lVar15 + 0xe4) == 0) {
                          func_0x03b38bec();
                          lVar15 = *(long *)puVar4;
                        }
                        puVar28 = puVar3;
                        if (**(long **)(lVar15 + 0xb8) != 0) {
                          plVar27 = *(long **)(**(long **)(lVar15 + 0xb8) + 0x10);
                          puVar18 = (undefined *)0x0;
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
  puVar3 = PTR_DAT_087949e0;
  puVar25 = auVar29._8_8_;
  plVar27 = auVar29._0_8_;
  *(undefined8 *)((long)ppcVar7 + -0xc0) = unaff_x29;
  *(code **)((long)ppcVar7 + -0xb8) = il2cpp_Analytics__InAppPurchaseContentApplied;
  *(undefined **)((long)ppcVar7 + -0xb0) = unaff_x28;
  *(undefined **)((long)ppcVar7 + -0xa8) = unaff_x27;
  *(undefined8 *)((long)ppcVar7 + -0xa0) = 0x8d6d000;
  *(undefined **)((long)ppcVar7 + -0x98) = puVar4;
  *(long **)((long)ppcVar7 + -0x90) = unaff_x24;
  *(undefined **)((long)ppcVar7 + -0x88) = puVar28;
  *(long **)((long)ppcVar7 + -0x80) = plVar26;
  *(undefined **)((long)ppcVar7 + -0x78) = puVar18;
  *(undefined **)((long)ppcVar7 + -0x70) = puVar21;
  *(undefined8 *)((long)ppcVar7 + -0x68) = uVar16;
  unaff_x25 = 0x8d6d000;
  param_4 = uVar22;
  param_5 = uVar17;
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
  func_0x066f6910(puVar28,*(undefined8 *)puVar3);
  if ((plVar27 == (long *)0x0) ||
     (uVar16 = (**(code **)(*plVar27 + 0x168))(plVar27,*(undefined8 *)(*plVar27 + 0x170)),
     puVar5 = PTR_DAT_087a7078, puVar14 = PTR_DAT_087a6fe8, puVar3 = PTR_DAT_087a6fd8,
     puVar4 = PTR_DAT_087a6f90, puVar21 = PTR_DAT_087a6ec0, puVar18 = PTR_DAT_08794a00,
     puVar28 == (undefined *)0x0)) {
    func_0x03b38d18();
    puVar18 = PTR_DAT_087a6ec0;
    puVar6 = (undefined8 *)((long)ppcVar7 + -0xe0);
    *(code **)((long)ppcVar7 + -0xe0) = il2cpp_Analytics__InAppPurchaseRestored;
    *(undefined8 *)((long)ppcVar7 + -0xd0) = uVar22;
    *(ulong *)((long)ppcVar7 + -200) = uVar17 & 0xffffffff;
    if ((bRam0000000008d6d44b & 1) == 0) {
      func_0x03b38a70(PTR_DAT_087a6ec0);
      func_0x03b38a70(PTR_DAT_087a7080);
      bRam0000000008d6d44b = 1;
    }
    puVar21 = PTR_DAT_087a7080;
    if (*(int *)(*(long *)puVar18 + 0xe4) == 0) {
      func_0x03b38bec();
    }
    uVar16 = *(undefined8 *)puVar21;
    pauVar1 = (undefined1 (*) [16])((long)ppcVar7 + -0xd0);
    puVar18 = (undefined *)0x0;
    puVar21 = (undefined *)0x0;
    ppcVar7 = (code **)((long)ppcVar7 + -0xc0);
    pcStack_150 = (code *)*puVar6;
    unaff_x24 = plVar27;
    auVar29 = *pauVar1;
  }
  else {
    func_0x066f76a8(puVar28,*(undefined8 *)PTR_DAT_087a6f88,uVar16,*(undefined8 *)PTR_DAT_08794a00);
    func_0x066f76a8(puVar28,*(undefined8 *)puVar14,puVar25,*(undefined8 *)puVar18);
    func_0x066f76a8(puVar28,*(undefined8 *)puVar4,puStack_d8,*(undefined8 *)puVar18);
    param_4 = *(undefined8 *)puVar18;
    func_0x066f76a8(puVar28,*(undefined8 *)puVar3,uVar22);
    if (*(int *)(*(long *)puVar21 + 0xe4) == 0) {
      func_0x03b38bec();
    }
    uVar16 = *(undefined8 *)puVar5;
    puVar21 = (undefined *)(ulong)((uint)uVar17 & 1);
    pauVar1 = (undefined1 (*) [16])((long)ppcVar7 + -0x70);
    puVar25 = *(undefined **)((long)ppcVar7 + -0x80);
    puStack_d8 = *(undefined **)((long)ppcVar7 + -0x78);
    plVar26 = (long *)((long)ppcVar7 + -0x90);
    puVar12 = (undefined8 *)((long)ppcVar7 + -0x88);
    unaff_x26 = *(undefined **)((long)ppcVar7 + -0xa0);
    unaff_x25 = *(undefined8 *)((long)ppcVar7 + -0x98);
    unaff_x28 = *(undefined **)((long)ppcVar7 + -0xb0);
    unaff_x27 = *(undefined **)((long)ppcVar7 + -0xa8);
    unaff_x29 = *(undefined8 *)((long)ppcVar7 + -0xc0);
    pcStack_150 = *(code **)((long)ppcVar7 + -0xb8);
    ppcVar7 = (code **)((long)ppcVar7 + -0x60);
    puVar18 = puVar28;
    puVar28 = (undefined *)*puVar12;
    unaff_x24 = (long *)*plVar26;
    auVar29 = *pauVar1;
  }
  goto code_r0x03ecbb44;
  while( true ) {
    uVar17 = uVar17 - 1;
    piVar24 = piVar24 + 4;
    if (uVar17 == 0) break;
LAB_07b19e1c:
    if (*(long *)(piVar24 + -2) == *(long *)PTR_DAT_08799b20) {
      puVar12 = (undefined8 *)(lVar15 + (long)(*piVar24 + 7) * 0x10 + 0x138);
      goto LAB_07b19e54;
    }
  }
LAB_07b19e34:
  puVar12 = (undefined8 *)func_0x03b70e70(plVar26,*(long *)PTR_DAT_08799b20,7);
LAB_07b19e54:
                    /* WARNING: Could not recover jumptable at 0x07b19e6c. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)*puVar12)(plVar26,0,uVar13,puVar12[1]);
  return;
  while( true ) {
    uVar17 = uVar17 - 1;
    piVar24 = piVar24 + 4;
    if (uVar17 == 0) break;
LAB_07b19f2c:
    if (*(long *)(piVar24 + -2) == *(long *)PTR_DAT_08799b20) {
      puVar12 = (undefined8 *)(lVar15 + (long)(*piVar24 + 8) * 0x10 + 0x138);
      goto LAB_07b19f64;
    }
  }
LAB_07b19f44:
  puVar12 = (undefined8 *)func_0x03b70e70(plVar26,*(long *)PTR_DAT_08799b20,8);
LAB_07b19f64:
                    /* WARNING: Could not recover jumptable at 0x07b19f84. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)*puVar12)(plVar26,0,auVar29._0_8_,auVar29._8_8_,puVar12[1]);
  return;
  while( true ) {
    uVar17 = uVar17 - 1;
    piVar24 = piVar24 + 4;
    if (uVar17 == 0) break;
LAB_07b1a044:
    if (*(long *)(piVar24 + -2) == *(long *)PTR_DAT_08799b20) {
      puVar12 = (undefined8 *)(lVar15 + (long)(*piVar24 + 0xe) * 0x10 + 0x138);
      goto LAB_07b1a07c;
    }
  }
LAB_07b1a05c:
  puVar12 = (undefined8 *)func_0x03b70e70(plVar26,*(long *)PTR_DAT_08799b20,0xe);
LAB_07b1a07c:
                    /* WARNING: Could not recover jumptable at 0x07b1a09c. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)*puVar12)(plVar26,0,auVar30._0_8_,auVar30._8_8_,puVar12[1]);
  return;
  while( true ) {
    uVar17 = uVar17 - 1;
    piVar24 = piVar24 + 4;
    if (uVar17 == 0) break;
LAB_07b1a160:
    if (*(long *)(piVar24 + -2) == *(long *)PTR_DAT_08799d60) {
      puVar12 = (undefined8 *)(lVar15 + (long)*piVar24 * 0x10 + 0x138);
      goto LAB_07b1a194;
    }
  }
LAB_07b1a178:
  puVar12 = (undefined8 *)func_0x03b70e70(plVar26,*(long *)PTR_DAT_08799d60,0);
LAB_07b1a194:
                    /* WARNING: Could not recover jumptable at 0x07b1a1b8. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)*puVar12)(plVar26,0,auVar29._0_8_,auVar29._8_8_,uVar20,puVar12[1]);
  return;
  while( true ) {
    uVar17 = uVar17 - 1;
    piVar24 = piVar24 + 4;
    if (uVar17 == 0) break;
LAB_07b1a278:
    if (*(long *)(piVar24 + -2) == *(long *)PTR_DAT_08799b20) {
      puVar12 = (undefined8 *)(lVar15 + (long)(*piVar24 + 8) * 0x10 + 0x138);
      goto LAB_07b1a2b0;
    }
  }
LAB_07b1a290:
  puVar12 = (undefined8 *)func_0x03b70e70(plVar26,*(long *)PTR_DAT_08799b20,8);
LAB_07b1a2b0:
                    /* WARNING: Could not recover jumptable at 0x07b1a2d0. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)*puVar12)(plVar26,2,auVar30._0_8_,auVar30._8_8_,puVar12[1]);
  return;
  while( true ) {
    uVar17 = uVar17 - 1;
    piVar24 = piVar24 + 4;
    if (uVar17 == 0) break;
LAB_07b1a390:
    if (*(long *)(piVar24 + -2) == *(long *)PTR_DAT_08799b20) {
      puVar12 = (undefined8 *)(lVar15 + (long)(*piVar24 + 0xe) * 0x10 + 0x138);
      goto LAB_07b1a3c8;
    }
  }
LAB_07b1a3a8:
  puVar12 = (undefined8 *)func_0x03b70e70(plVar26,*(long *)PTR_DAT_08799b20,0xe);
LAB_07b1a3c8:
                    /* WARNING: Could not recover jumptable at 0x07b1a3e8. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)*puVar12)(plVar26,2,auVar29._0_8_,auVar29._8_8_,puVar12[1]);
  return;
  while( true ) {
    uVar17 = uVar17 - 1;
    piVar24 = piVar24 + 4;
    if (uVar17 == 0) break;
LAB_07b1a4ac:
    if (*(long *)(piVar24 + -2) == *(long *)PTR_DAT_08799d60) {
      puVar12 = (undefined8 *)(lVar15 + (long)*piVar24 * 0x10 + 0x138);
      goto LAB_07b1a4e0;
    }
  }
LAB_07b1a4c4:
  puVar12 = (undefined8 *)func_0x03b70e70(plVar26,*(long *)PTR_DAT_08799d60,0);
LAB_07b1a4e0:
                    /* WARNING: Could not recover jumptable at 0x07b1a504. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)*puVar12)(plVar26,2,auVar30._0_8_,auVar30._8_8_,uVar16,puVar12[1]);
  return;
  while( true ) {
    uVar17 = uVar17 - 1;
    piVar24 = piVar24 + 4;
    if (uVar17 == 0) break;
LAB_07b1a5e4:
    if (*(long *)(piVar24 + -2) == *(long *)PTR_DAT_08799b20) {
      puVar12 = (undefined8 *)(lVar15 + (long)(*piVar24 + 7) * 0x10 + 0x138);
      goto LAB_07b1a61c;
    }
  }
LAB_07b1a5fc:
  puVar12 = (undefined8 *)func_0x03b70e70(plVar26,*(long *)PTR_DAT_08799b20,7);
LAB_07b1a61c:
                    /* WARNING: Could not recover jumptable at 0x07b1a634. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)*puVar12)(plVar26,1,uVar16,puVar12[1]);
  return;
  while( true ) {
    uVar17 = uVar17 - 1;
    piVar24 = piVar24 + 4;
    if (uVar17 == 0) break;
LAB_07b1a700:
    if (*(long *)(piVar24 + -2) == *(long *)PTR_DAT_08799b20) {
      puVar12 = (undefined8 *)(lVar15 + (long)(*piVar24 + 7) * 0x10 + 0x138);
      goto LAB_07b1a738;
    }
  }
LAB_07b1a718:
  puVar12 = (undefined8 *)func_0x03b70e70(plVar26,*(long *)PTR_DAT_08799b20,7);
LAB_07b1a738:
                    /* WARNING: Could not recover jumptable at 0x07b1a750. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)*puVar12)(plVar26,1,auVar29._8_8_,puVar12[1]);
  return;
  while( true ) {
    uVar17 = uVar17 - 1;
    piVar24 = piVar24 + 4;
    if (uVar17 == 0) break;
LAB_07b1a828:
    if (*(long *)(piVar24 + -2) == *(long *)PTR_DAT_08799b20) {
      puVar12 = (undefined8 *)(lVar15 + (long)(*piVar24 + 0xe) * 0x10 + 0x138);
      goto LAB_07b1a860;
    }
  }
LAB_07b1a840:
  puVar12 = (undefined8 *)func_0x03b70e70(plVar26,*(long *)PTR_DAT_08799b20,0xe);
LAB_07b1a860:
                    /* WARNING: Could not recover jumptable at 0x07b1a880. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)*puVar12)(plVar26,1,auVar30._8_8_,uVar22,puVar12[1]);
  return;
  while( true ) {
    uVar17 = uVar17 - 1;
    piVar24 = piVar24 + 4;
    if (uVar17 == 0) break;
LAB_07b1a938:
    if (*(long *)(piVar24 + -2) == *(long *)PTR_DAT_08799b20) {
      puVar12 = (undefined8 *)(lVar15 + (long)(*piVar24 + 7) * 0x10 + 0x138);
      goto LAB_07b1a970;
    }
  }
LAB_07b1a950:
  puVar12 = (undefined8 *)func_0x03b70e70(plVar26,*(long *)PTR_DAT_08799b20,7);
LAB_07b1a970:
                    /* WARNING: Could not recover jumptable at 0x07b1a988. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)*puVar12)(plVar26,1,uVar16,puVar12[1]);
  return;
  while( true ) {
    uVar17 = uVar17 - 1;
    piVar24 = piVar24 + 4;
    if (uVar17 == 0) break;
LAB_07b1aa48:
    if (*(long *)(piVar24 + -2) == *(long *)PTR_DAT_08799b20) {
      puVar12 = (undefined8 *)(lVar15 + (long)(*piVar24 + 0xe) * 0x10 + 0x138);
      goto LAB_07b1aa80;
    }
  }
LAB_07b1aa60:
  puVar12 = (undefined8 *)func_0x03b70e70(plVar26,*(long *)PTR_DAT_08799b20,0xe);
LAB_07b1aa80:
                    /* WARNING: Could not recover jumptable at 0x07b1aaa0. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)*puVar12)(plVar26,1,auVar29._0_8_,auVar29._8_8_,puVar12[1]);
  return;
code_r0x03ecc350:
  lVar15 = *plVar27;
  uVar17 = (ulong)*(ushort *)(lVar15 + 0x12e);
  if (uVar17 != 0) {
    piVar24 = (int *)(*(long *)(lVar15 + 0xb0) + 8);
    do {
      if (*(long *)(piVar24 + -2) == *(long *)puVar25) {
        puVar12 = (undefined8 *)(lVar15 + (long)(*piVar24 + 8) * 0x10 + 0x138);
        goto LAB_03ecc3a0;
      }
      uVar17 = uVar17 - 1;
      piVar24 = piVar24 + 4;
    } while (uVar17 != 0);
  }
  puVar12 = (undefined8 *)func_0x03b70e70(plVar27,*(long *)puVar25,8);
LAB_03ecc3a0:
  uVar17 = (*(code *)*puVar12)(plVar27,puVar12[1]);
  if ((uVar17 & 1) != 0) {
    lVar15 = *(long *)puVar4;
    if (*(int *)(lVar15 + 0xe4) == 0) {
      func_0x03b38bec();
      lVar15 = *(long *)puVar4;
    }
    func_0x066f76a8(plVar26,*(undefined8 *)PTR_DAT_087a7058,
                    *(undefined8 *)(*(long *)(lVar15 + 0xb8) + 8),*(undefined8 *)puVar3);
  }
  if ((int)puVar21 == 0) {
    if (*(int *)(*(long *)PTR_DAT_087a6ff8 + 0xe4) == 0) {
      func_0x03b38bec();
    }
    func_0x045176a0(plVar26,0);
  }
  if (*(int *)(*(long *)puVar4 + 0xe4) == 0) {
    func_0x03b38bec();
  }
  il2cpp_Analytics__AdjustDebugEvent(*(undefined8 *)PTR_DAT_087a7040,uVar16,puVar21,plVar26);
  return;
}


