// Analytics::ScreenOpenedRevive
// ELF VA: 0x3dd7958  (Ghidra address 0x3ed7958, image base 0x100000)
// exported by scripts/ghidra/ExportGameplayDecomp.java (Ghidra headless)

void il2cpp_Analytics__ScreenOpenedRevive
               (undefined8 param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4,
               ulong param_5)

{
  undefined1 (*pauVar1) [16];
  undefined1 auVar2 [16];
  undefined *puVar3;
  undefined *puVar4;
  undefined *puVar5;
  undefined8 *puVar6;
  code **ppcVar7;
  uint uVar8;
  uint uVar9;
  uint uVar10;
  undefined4 uVar11;
  long lVar12;
  undefined8 *puVar13;
  undefined8 uVar14;
  undefined *puVar15;
  undefined *puVar16;
  undefined8 uVar17;
  undefined8 uVar18;
  undefined8 extraout_x1;
  undefined8 extraout_x1_00;
  undefined8 uVar19;
  undefined *puVar20;
  undefined8 uVar21;
  ulong uVar22;
  ulong uVar23;
  int *piVar24;
  undefined8 unaff_x19;
  undefined8 unaff_x20;
  undefined *unaff_x21;
  long *plVar25;
  long *plVar26;
  undefined *unaff_x22;
  undefined *puVar27;
  undefined *unaff_x23;
  long *unaff_x24;
  undefined8 unaff_x25;
  undefined *unaff_x26;
  undefined *unaff_x27;
  undefined *unaff_x28;
  undefined8 unaff_x29;
  code *unaff_x30;
  undefined1 auVar28 [16];
  undefined1 auVar29 [16];
  code *pcStack_180;
  code *apcStack_160 [2];
  undefined *puStack_150;
  undefined *puStack_148;
  undefined1 auStack_140 [16];
  code *pcStack_130;
  undefined *puStack_108;
  code *apcStack_f0 [2];
  undefined *puStack_e0;
  undefined *puStack_d8;
  undefined *puStack_d0;
  long lStack_c8;
  code *pcStack_c0;
  undefined1 auStack_b4 [4];
  undefined8 uStack_b0;
  ulong uStack_a8;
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
  undefined *puStack_50;
  undefined8 uStack_48;
  undefined *puStack_40;
  undefined8 uStack_38;
  
  puVar20 = PTR_DAT_087949e8;
  puVar27 = PTR_DAT_087949e0;
  auVar28._8_8_ = unaff_x19;
  auVar28._0_8_ = unaff_x20;
  if ((bRam0000000008d6d4a7 & 1) == 0) {
    func_0x03b38a70(PTR_DAT_087a6ec0);
    func_0x03b38a70(PTR_DAT_08794a00);
    func_0x03b38a70(PTR_DAT_087949e0);
    func_0x03b38a70(PTR_DAT_087949e8);
    func_0x03b38a70(PTR_DAT_087a7840);
    func_0x03b38a70(PTR_DAT_087a7248);
    bRam0000000008d6d4a7 = 1;
  }
  puVar16 = (undefined *)func_0x03b38d08(*(undefined8 *)puVar20);
  func_0x066f6910(puVar16,*(undefined8 *)puVar27);
  puVar3 = PTR_DAT_087a7840;
  puVar4 = PTR_DAT_087a6ec0;
  puVar27 = unaff_x23;
  if (puVar16 == (undefined *)0x0) {
    uVar8 = func_0x03b38d18();
    puVar3 = PTR_DAT_087949e8;
    puVar4 = PTR_DAT_087949e0;
    pcStack_60 = il2cpp_Analytics__HeroesPartyToggled;
    puStack_50 = puVar20;
    uStack_48 = 0x8d6d000;
    puStack_40 = puVar16;
    uStack_38 = param_1;
    if ((bRam0000000008d6d4a8 & 1) == 0) {
      func_0x03b38a70(PTR_DAT_087a6ec0);
      func_0x03b38a70(PTR_DAT_08794a00);
      func_0x03b38a70(PTR_DAT_087949e0);
      func_0x03b38a70(PTR_DAT_087949e8);
      func_0x03b38a70(PTR_DAT_087a7848);
      func_0x03b38a70(PTR_DAT_087a7850);
      bRam0000000008d6d4a8 = 1;
    }
    uVar8 = uVar8 & 1;
    lVar12 = func_0x03b38d08(*(undefined8 *)puVar3);
    func_0x066f6910(lVar12,*(undefined8 *)puVar4);
    auStack_54[0] = (undefined1)uVar8;
    uVar17 = func_0x03b38bf4(*(undefined8 *)(PTR_DAT_08794570 + 0x28),auStack_54);
    puVar16 = PTR_DAT_087a7850;
    puVar20 = PTR_DAT_087a6ec0;
    if (lVar12 != 0) {
      func_0x066f76a8(lVar12,*(undefined8 *)PTR_DAT_087a7848,uVar17,*(undefined8 *)PTR_DAT_08794a00)
      ;
      if (*(int *)(*(long *)puVar20 + 0xe4) == 0) {
        func_0x03b38bec();
      }
      il2cpp_Analytics__AdjustProductEvent(*(undefined8 *)puVar16,lVar12,0);
      return;
    }
    uVar9 = func_0x03b38d18();
    puVar16 = PTR_DAT_087949e8;
    puVar20 = PTR_DAT_087949e0;
    pcStack_90 = il2cpp_Analytics__HudVisibleToggled;
    uStack_80 = 0x8d6d000;
    puStack_70 = puVar4;
    uStack_78 = (ulong)uVar8;
    lStack_68 = lVar12;
    if ((bRam0000000008d6d4a9 & 1) == 0) {
      func_0x03b38a70(PTR_DAT_087a6ec0);
      func_0x03b38a70(PTR_DAT_08794a00);
      func_0x03b38a70(PTR_DAT_087949e0);
      func_0x03b38a70(PTR_DAT_087949e8);
      func_0x03b38a70(PTR_DAT_087a7848);
      func_0x03b38a70(PTR_DAT_087a7858);
      bRam0000000008d6d4a9 = 1;
    }
    uVar9 = uVar9 & 1;
    lVar12 = func_0x03b38d08(*(undefined8 *)puVar16);
    func_0x066f6910(lVar12,*(undefined8 *)puVar20);
    auStack_84[0] = (undefined1)uVar9;
    uVar17 = func_0x03b38bf4(*(undefined8 *)(PTR_DAT_08794570 + 0x28),auStack_84);
    puVar4 = PTR_DAT_087a7858;
    puVar16 = PTR_DAT_087a6ec0;
    if (lVar12 != 0) {
      func_0x066f76a8(lVar12,*(undefined8 *)PTR_DAT_087a7848,uVar17,*(undefined8 *)PTR_DAT_08794a00)
      ;
      if (*(int *)(*(long *)puVar16 + 0xe4) == 0) {
        func_0x03b38bec();
      }
      il2cpp_Analytics__AdjustProductEvent(*(undefined8 *)puVar4,lVar12,0);
      return;
    }
    uVar8 = func_0x03b38d18();
    puVar4 = PTR_DAT_087949e8;
    puVar16 = PTR_DAT_087949e0;
    pcStack_c0 = il2cpp_Analytics__FirstPersonCameraToggled;
    uStack_b0 = 0x8d6d000;
    puStack_a0 = puVar20;
    uStack_a8 = (ulong)uVar9;
    lStack_98 = lVar12;
    if ((bRam0000000008d6d4aa & 1) == 0) {
      func_0x03b38a70(PTR_DAT_087a6ec0);
      func_0x03b38a70(PTR_DAT_08794a00);
      func_0x03b38a70(PTR_DAT_087949e0);
      func_0x03b38a70(PTR_DAT_087949e8);
      func_0x03b38a70(PTR_DAT_087a7860);
      func_0x03b38a70(PTR_DAT_087a7848);
      bRam0000000008d6d4aa = 1;
    }
    uVar8 = uVar8 & 1;
    lVar12 = func_0x03b38d08(*(undefined8 *)puVar4);
    func_0x066f6910(lVar12,*(undefined8 *)puVar16);
    auStack_b4[0] = (undefined1)uVar8;
    uVar17 = func_0x03b38bf4(*(undefined8 *)(PTR_DAT_08794570 + 0x28),auStack_b4);
    puVar4 = PTR_DAT_087a7860;
    puVar20 = PTR_DAT_087a6ec0;
    if (lVar12 != 0) {
      func_0x066f76a8(lVar12,*(undefined8 *)PTR_DAT_087a7848,uVar17,*(undefined8 *)PTR_DAT_08794a00)
      ;
      if (*(int *)(*(long *)puVar20 + 0xe4) == 0) {
        func_0x03b38bec();
      }
      il2cpp_Analytics__AdjustProductEvent(*(undefined8 *)puVar4,lVar12,0);
      return;
    }
    uVar23 = func_0x03b38d18();
    unaff_x22 = PTR_DAT_087949e8;
    puVar20 = PTR_DAT_087949e0;
    apcStack_f0[0] = il2cpp_Analytics__TowerEnter;
    puStack_e0 = (undefined *)0x8d6d000;
    puStack_d0 = puVar16;
    puStack_d8 = (undefined *)(ulong)uVar8;
    lStack_c8 = lVar12;
    if ((bRam0000000008d6d4ab & 1) == 0) {
      func_0x03b38a70(PTR_DAT_087a6ec0);
      func_0x03b38a70(PTR_DAT_08794a00);
      func_0x03b38a70(PTR_DAT_087949e0);
      func_0x03b38a70(PTR_DAT_087949e8);
      func_0x03b38a70(PTR_DAT_087a7868);
      func_0x03b38a70(PTR_DAT_087a70b8);
      bRam0000000008d6d4ab = 1;
    }
    puVar16 = (undefined *)func_0x03b38d08(*(undefined8 *)unaff_x22);
    func_0x066f6910(puVar16,*(undefined8 *)puVar20);
    puVar4 = PTR_DAT_087a7868;
    puVar20 = PTR_DAT_087a6ec0;
    if (puVar16 == (undefined *)0x0) {
      auVar28 = func_0x03b38d18();
      puVar27 = PTR_DAT_087949e8;
      puVar20 = PTR_DAT_087949e0;
      pcStack_130 = il2cpp_Analytics__TowerExit;
      puStack_108 = (undefined *)0x8d6d000;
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
      puVar16 = (undefined *)func_0x03b38d08(*(undefined8 *)puVar27);
      func_0x066f6910(puVar16,*(undefined8 *)puVar20);
      puVar5 = PTR_DAT_087a7878;
      puVar3 = PTR_DAT_087a7870;
      puVar4 = PTR_DAT_087a6ec0;
      puVar20 = PTR_DAT_08794a00;
      if (puVar16 == (undefined *)0x0) {
        uVar23 = func_0x03b38d18();
        unaff_x22 = PTR_DAT_087949e8;
        puVar20 = PTR_DAT_087949e0;
        apcStack_160[0] = il2cpp_Analytics__InteractionActionsInvoke;
        puStack_150 = (undefined *)0x8d6d000;
        unaff_x21 = (undefined *)0x8d6d000;
        puStack_148 = puVar16;
        auStack_140 = auVar28;
        if ((bRam0000000008d6d4ad & 1) == 0) {
          func_0x03b38a70(PTR_DAT_087a6ec0);
          func_0x03b38a70(PTR_DAT_08794a00);
          func_0x03b38a70(PTR_DAT_087949e0);
          func_0x03b38a70(PTR_DAT_087949e8);
          func_0x03b38a70(PTR_DAT_087960a8);
          func_0x03b38a70(PTR_DAT_087a7880);
          bRam0000000008d6d4ad = 1;
        }
        puVar16 = (undefined *)func_0x03b38d08(*(undefined8 *)unaff_x22);
        func_0x066f6910(puVar16,*(undefined8 *)puVar20);
        puVar4 = PTR_DAT_087a7880;
        puVar20 = PTR_DAT_087a6ec0;
        if (puVar16 == (undefined *)0x0) {
          func_0x03b38d18();
          puVar20 = PTR_DAT_087a6ec0;
          pcStack_180 = il2cpp_Analytics__SurfingEnter;
          if ((bRam0000000008d6d4ae & 1) == 0) {
            func_0x03b38a70(PTR_DAT_087a6ec0);
            func_0x03b38a70(PTR_DAT_087a7888);
            bRam0000000008d6d4ae = 1;
          }
          puVar16 = PTR_DAT_087a7888;
          if (*(int *)(*(long *)puVar20 + 0xe4) == 0) {
            func_0x03b38bec();
          }
          uVar17 = *(undefined8 *)puVar16;
          puVar16 = (undefined *)0x0;
          puVar20 = (undefined *)0x0;
          ppcVar7 = apcStack_160;
          auVar29._8_8_ = 0;
          auVar29._0_8_ = uVar23;
          auVar28 = auVar29 << 0x40;
          unaff_x30 = pcStack_180;
        }
        else {
          param_4 = *(undefined8 *)PTR_DAT_08794a00;
          func_0x066f76a8(puVar16,*(undefined8 *)PTR_DAT_087960a8,uVar23);
          if (*(int *)(*(long *)puVar20 + 0xe4) == 0) {
            func_0x03b38bec();
          }
          uVar17 = *(undefined8 *)puVar4;
          puVar20 = (undefined *)0x0;
          ppcVar7 = &pcStack_130;
          unaff_x21 = puStack_148;
          unaff_x22 = puStack_150;
          unaff_x30 = apcStack_160[0];
          auVar28 = auStack_140;
        }
      }
      else {
        func_0x066f76a8(puVar16,*(undefined8 *)PTR_DAT_087a70b8,auVar28._0_8_,
                        *(undefined8 *)PTR_DAT_08794a00);
        param_4 = *(undefined8 *)puVar20;
        func_0x066f76a8(puVar16,*(undefined8 *)puVar5,auVar28._8_8_);
        if (*(int *)(*(long *)puVar4 + 0xe4) == 0) {
          func_0x03b38bec();
        }
        uVar17 = *(undefined8 *)puVar3;
        puVar20 = (undefined *)0x0;
        ppcVar7 = apcStack_f0;
        auVar2._8_8_ = 0;
        auVar2._0_8_ = uVar23;
        unaff_x21 = puStack_108;
        puVar27 = unaff_x23;
        unaff_x30 = pcStack_130;
        auVar28 = auVar2 << 0x40;
      }
    }
    else {
      param_4 = *(undefined8 *)PTR_DAT_08794a00;
      func_0x066f76a8(puVar16,*(undefined8 *)PTR_DAT_087a70b8,uVar23);
      if (*(int *)(*(long *)puVar20 + 0xe4) == 0) {
        func_0x03b38bec();
      }
      auVar28._8_8_ = lStack_c8;
      auVar28._0_8_ = puStack_d0;
      uVar17 = *(undefined8 *)puVar4;
      puVar20 = (undefined *)0x0;
      ppcVar7 = &pcStack_c0;
      unaff_x21 = puStack_d8;
      unaff_x22 = puStack_e0;
      unaff_x30 = apcStack_f0[0];
    }
  }
  else {
    param_4 = *(undefined8 *)PTR_DAT_08794a00;
    func_0x066f76a8(puVar16,*(undefined8 *)PTR_DAT_087a7248,param_1);
    if (*(int *)(*(long *)puVar4 + 0xe4) == 0) {
      func_0x03b38bec();
    }
    uVar17 = *(undefined8 *)puVar3;
    puVar20 = (undefined *)0x0;
    ppcVar7 = (code **)register0x00000008;
  }
code_r0x03ecbb44:
  puVar4 = PTR_DAT_087a6ec0;
  *(code **)((long)ppcVar7 + -0x60) = unaff_x30;
  *(undefined **)((long)ppcVar7 + -0x50) = unaff_x28;
  *(undefined **)((long)ppcVar7 + -0x48) = unaff_x27;
  *(undefined **)((long)ppcVar7 + -0x40) = unaff_x26;
  *(undefined8 *)((long)ppcVar7 + -0x38) = unaff_x25;
  *(long **)((long)ppcVar7 + -0x30) = unaff_x24;
  *(undefined **)((long)ppcVar7 + -0x28) = puVar27;
  *(undefined **)((long)ppcVar7 + -0x20) = unaff_x22;
  *(undefined **)((long)ppcVar7 + -0x18) = unaff_x21;
  *(undefined1 (*) [16])((long)ppcVar7 + -0x10) = auVar28;
  plVar25 = (long *)0x8d6d000;
  unaff_x21 = puVar20;
  uVar21 = param_4;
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
    uVar21 = param_4;
    uVar23 = param_5;
  }
  if (*(int *)(*(long *)puVar4 + 0xe4) == 0) {
    func_0x03b38bec();
  }
  if (cRam0000000008d6d55e == '\0') {
    func_0x03b38a70(PTR_DAT_087a6ec0);
    cRam0000000008d6d55e = '\x01';
  }
  lVar12 = *(long *)puVar4;
  if (*(int *)(lVar12 + 0xe4) == 0) {
    func_0x03b38bec();
    lVar12 = *(long *)puVar4;
  }
  if (**(long **)(lVar12 + 0xb8) == 0) {
    uVar19 = *(undefined8 *)PTR_DAT_087a7048;
    uVar14 = func_0x07ffaf68(*(undefined8 *)PTR_DAT_087a7050,uVar17,uVar19,0);
    puVar27 = PTR_DAT_08794310;
    uVar17 = *(undefined8 *)((long)ppcVar7 + -0x20);
    uVar21 = *(undefined8 *)((long)ppcVar7 + -0x28);
    *(undefined8 *)((long)ppcVar7 + -0x20) = *(undefined8 *)((long)ppcVar7 + -0x60);
    *(undefined8 *)((long)ppcVar7 + -0x18) = *(undefined8 *)((long)ppcVar7 + -0x18);
    *(undefined8 *)((long)ppcVar7 + -0x10) = *(undefined8 *)((long)ppcVar7 + -0x10);
    *(undefined8 *)((long)ppcVar7 + -8) = *(undefined8 *)((long)ppcVar7 + -8);
    if ((bRam0000000008d6c43c & 1) == 0) {
      func_0x03b38a70(PTR_DAT_08794310,0);
      bRam0000000008d6c43c = 1;
    }
    if (*(int *)(*(long *)puVar27 + 0xe4) == 0) {
      func_0x03b38bec();
    }
    puVar27 = PTR_DAT_08794310;
    uVar18 = 0;
    *(undefined8 *)((long)ppcVar7 + -0x20) = *(undefined8 *)((long)ppcVar7 + -0x20);
    *(undefined8 *)((long)ppcVar7 + -0x18) = *(undefined8 *)((long)ppcVar7 + -0x18);
    *(undefined8 *)((long)ppcVar7 + -0x10) = *(undefined8 *)((long)ppcVar7 + -0x10);
    *(undefined8 *)((long)ppcVar7 + -8) = *(undefined8 *)((long)ppcVar7 + -8);
    if ((bRam0000000008d816d5 & 1) == 0) {
      func_0x03b38a70(PTR_DAT_08794310,0);
      func_0x03b38a70(PTR_DAT_08799b20);
      bRam0000000008d816d5 = 1;
      uVar18 = extraout_x1;
    }
    if (*(int *)(*(long *)puVar27 + 0xe4) == 0) {
      func_0x03b38bec();
      uVar18 = extraout_x1_00;
    }
    if (cRam0000000008d6bada == '\0') {
      func_0x03b38a70(PTR_DAT_08794310,uVar18);
      cRam0000000008d6bada = '\x01';
    }
    lVar12 = *(long *)puVar27;
    if (*(int *)(lVar12 + 0xe4) == 0) {
      func_0x03b38bec();
      lVar12 = *(long *)puVar27;
    }
    plVar25 = *(long **)(*(long *)(lVar12 + 0xb8) + 8);
    if (plVar25 != (long *)0x0) {
      lVar12 = *plVar25;
      uVar23 = (ulong)*(ushort *)(lVar12 + 0x12e);
      if (uVar23 == 0) goto LAB_07b19e34;
      piVar24 = (int *)(*(long *)(lVar12 + 0xb0) + 8);
      goto LAB_07b19e1c;
    }
    auVar28 = func_0x03b38d18();
    puVar27 = PTR_DAT_08794310;
    *(undefined1 **)((long)ppcVar7 + -0x50) = &il2cpp_UnityEngine_Debug__LogError;
    *(undefined8 *)((long)ppcVar7 + -0x40) = uVar17;
    *(undefined8 *)((long)ppcVar7 + -0x38) = 0x8d6b000;
    *(undefined8 *)((long)ppcVar7 + -0x30) = 0;
    *(undefined8 *)((long)ppcVar7 + -0x28) = uVar14;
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
    lVar12 = *(long *)puVar27;
    if (*(int *)(lVar12 + 0xe4) == 0) {
      func_0x03b38bec();
      lVar12 = *(long *)puVar27;
    }
    plVar25 = *(long **)(*(long *)(lVar12 + 0xb8) + 8);
    if (plVar25 != (long *)0x0) {
      lVar12 = *plVar25;
      uVar23 = (ulong)*(ushort *)(lVar12 + 0x12e);
      if (uVar23 == 0) goto LAB_07b19f44;
      piVar24 = (int *)(*(long *)(lVar12 + 0xb0) + 8);
      goto LAB_07b19f2c;
    }
    auVar29 = func_0x03b38d18();
    puVar27 = PTR_DAT_08794310;
    *(undefined1 **)((long)ppcVar7 + -0x80) = &il2cpp_UnityEngine_Debug__LogErrorFormat;
    *(undefined8 *)((long)ppcVar7 + -0x70) = 0x8d6b000;
    *(undefined8 *)((long)ppcVar7 + -0x68) = 0;
    *(undefined1 (*) [16])((long)ppcVar7 + -0x60) = auVar28;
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
    lVar12 = *(long *)puVar27;
    if (*(int *)(lVar12 + 0xe4) == 0) {
      func_0x03b38bec();
      lVar12 = *(long *)puVar27;
    }
    plVar25 = *(long **)(*(long *)(lVar12 + 0xb8) + 8);
    if (plVar25 != (long *)0x0) {
      lVar12 = *plVar25;
      uVar23 = (ulong)*(ushort *)(lVar12 + 0x12e);
      if (uVar23 == 0) goto LAB_07b1a05c;
      piVar24 = (int *)(*(long *)(lVar12 + 0xb0) + 8);
      goto LAB_07b1a044;
    }
    auVar28 = func_0x03b38d18();
    puVar27 = PTR_DAT_08794310;
    *(undefined1 **)((long)ppcVar7 + -0xb0) = &il2cpp_UnityEngine_Debug__LogErrorFormat;
    *(undefined8 *)((long)ppcVar7 + -0xa8) = uVar21;
    *(undefined8 *)((long)ppcVar7 + -0xa0) = 0x8d6b000;
    *(undefined8 *)((long)ppcVar7 + -0x98) = 0;
    *(undefined1 (*) [16])((long)ppcVar7 + -0x90) = auVar29;
    uVar17 = uVar19;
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
    lVar12 = *(long *)puVar27;
    if (*(int *)(lVar12 + 0xe4) == 0) {
      func_0x03b38bec();
      lVar12 = *(long *)puVar27;
    }
    plVar25 = *(long **)(*(long *)(lVar12 + 0xb8) + 8);
    if (plVar25 != (long *)0x0) {
      lVar12 = *plVar25;
      uVar23 = (ulong)*(ushort *)(lVar12 + 0x12e);
      if (uVar23 == 0) goto LAB_07b1a178;
      piVar24 = (int *)(*(long *)(lVar12 + 0xb0) + 8);
      goto LAB_07b1a160;
    }
    auVar29 = func_0x03b38d18();
    puVar27 = PTR_DAT_08794310;
    *(undefined1 **)((long)ppcVar7 + -0xe0) = &il2cpp_UnityEngine_Debug__LogWarning;
    *(undefined8 *)((long)ppcVar7 + -0xd0) = 0;
    *(undefined1 (*) [16])((long)ppcVar7 + -200) = auVar28;
    *(undefined8 *)((long)ppcVar7 + -0xb8) = uVar19;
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
    lVar12 = *(long *)puVar27;
    if (*(int *)(lVar12 + 0xe4) == 0) {
      func_0x03b38bec();
      lVar12 = *(long *)puVar27;
    }
    plVar25 = *(long **)(*(long *)(lVar12 + 0xb8) + 8);
    if (plVar25 != (long *)0x0) {
      lVar12 = *plVar25;
      uVar23 = (ulong)*(ushort *)(lVar12 + 0x12e);
      if (uVar23 == 0) goto LAB_07b1a290;
      piVar24 = (int *)(*(long *)(lVar12 + 0xb0) + 8);
      goto LAB_07b1a278;
    }
    auVar28 = func_0x03b38d18();
    puVar27 = PTR_DAT_08794310;
    *(undefined1 **)((long)ppcVar7 + -0x110) = &il2cpp_UnityEngine_Debug__LogWarningFormat;
    *(undefined8 *)((long)ppcVar7 + -0x100) = 0x8d6b000;
    *(undefined8 *)((long)ppcVar7 + -0xf8) = 0;
    *(undefined1 (*) [16])((long)ppcVar7 + -0xf0) = auVar29;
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
    lVar12 = *(long *)puVar27;
    if (*(int *)(lVar12 + 0xe4) == 0) {
      func_0x03b38bec();
      lVar12 = *(long *)puVar27;
    }
    plVar25 = *(long **)(*(long *)(lVar12 + 0xb8) + 8);
    if (plVar25 != (long *)0x0) {
      lVar12 = *plVar25;
      uVar23 = (ulong)*(ushort *)(lVar12 + 0x12e);
      if (uVar23 == 0) goto LAB_07b1a3a8;
      piVar24 = (int *)(*(long *)(lVar12 + 0xb0) + 8);
      goto LAB_07b1a390;
    }
    auVar29 = func_0x03b38d18();
    puVar27 = PTR_DAT_08794310;
    *(undefined1 **)((long)ppcVar7 + -0x140) = &il2cpp_UnityEngine_Debug__LogWarningFormat;
    *(undefined8 *)((long)ppcVar7 + -0x138) = 0x8d6b000;
    *(undefined8 *)((long)ppcVar7 + -0x130) = 0x8d6b000;
    *(undefined8 *)((long)ppcVar7 + -0x128) = 0;
    *(undefined1 (*) [16])((long)ppcVar7 + -0x120) = auVar28;
    uVar21 = uVar17;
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
    lVar12 = *(long *)puVar27;
    if (*(int *)(lVar12 + 0xe4) == 0) {
      func_0x03b38bec();
      lVar12 = *(long *)puVar27;
    }
    plVar25 = *(long **)(*(long *)(lVar12 + 0xb8) + 8);
    if (plVar25 != (long *)0x0) {
      lVar12 = *plVar25;
      uVar23 = (ulong)*(ushort *)(lVar12 + 0x12e);
      if (uVar23 == 0) goto LAB_07b1a4c4;
      piVar24 = (int *)(*(long *)(lVar12 + 0xb0) + 8);
      goto LAB_07b1a4ac;
    }
    uVar23 = func_0x03b38d18();
    *(undefined1 **)((long)ppcVar7 + -0x160) = &il2cpp_UnityEngine_Debug__Assert;
    *(long *)((long)ppcVar7 + -0x150) = auVar29._8_8_;
    *(undefined8 *)((long)ppcVar7 + -0x148) = uVar17;
    if ((bRam0000000008d816df & 1) == 0) {
      func_0x03b38a70(PTR_DAT_08794310);
      func_0x03b38a70(PTR_DAT_08799b20);
      func_0x03b38a70(PTR_DAT_0883c4d8);
      bRam0000000008d816df = 1;
    }
    puVar27 = PTR_DAT_08794310;
    if ((uVar23 & 1) != 0) {
      return;
    }
    if (*(int *)(*(long *)PTR_DAT_08794310 + 0xe4) == 0) {
      func_0x03b38bec();
    }
    if (cRam0000000008d6bada == '\0') {
      func_0x03b38a70(PTR_DAT_08794310);
      cRam0000000008d6bada = '\x01';
    }
    lVar12 = *(long *)puVar27;
    if (*(int *)(lVar12 + 0xe4) == 0) {
      func_0x03b38bec();
      lVar12 = *(long *)puVar27;
    }
    plVar25 = *(long **)(*(long *)(lVar12 + 0xb8) + 8);
    if (plVar25 != (long *)0x0) {
      lVar12 = *plVar25;
      uVar23 = (ulong)*(ushort *)(lVar12 + 0x12e);
      uVar17 = *(undefined8 *)PTR_DAT_0883c4d8;
      if (uVar23 == 0) goto LAB_07b1a5fc;
      piVar24 = (int *)(*(long *)(lVar12 + 0xb0) + 8);
      goto LAB_07b1a5e4;
    }
    auVar28 = func_0x03b38d18();
    *(undefined1 **)((long)ppcVar7 + -0x180) = &il2cpp_UnityEngine_Debug__Assert;
    *(long *)((long)ppcVar7 + -0x178) = auVar29._0_8_;
    *(undefined8 *)((long)ppcVar7 + -0x170) = 0x8d6b000;
    *(undefined8 *)((long)ppcVar7 + -0x168) = 0;
    if ((bRam0000000008d816e0 & 1) == 0) {
      func_0x03b38a70(PTR_DAT_08794310);
      func_0x03b38a70(PTR_DAT_08799b20);
      bRam0000000008d816e0 = 1;
    }
    puVar27 = PTR_DAT_08794310;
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
    lVar12 = *(long *)puVar27;
    if (*(int *)(lVar12 + 0xe4) == 0) {
      func_0x03b38bec();
      lVar12 = *(long *)puVar27;
    }
    plVar25 = *(long **)(*(long *)(lVar12 + 0xb8) + 8);
    if (plVar25 != (long *)0x0) {
      lVar12 = *plVar25;
      uVar23 = (ulong)*(ushort *)(lVar12 + 0x12e);
      if (uVar23 == 0) goto LAB_07b1a718;
      piVar24 = (int *)(*(long *)(lVar12 + 0xb0) + 8);
      goto LAB_07b1a700;
    }
    auVar29 = func_0x03b38d18();
    *(undefined1 **)((long)ppcVar7 + -0x1b0) = &il2cpp_UnityEngine_Debug__AssertFormat;
    *(undefined8 *)((long)ppcVar7 + -0x1a0) = 0;
    *(undefined8 *)((long)ppcVar7 + -0x198) = 0x8d6b000;
    *(undefined8 *)((long)ppcVar7 + -400) = 0;
    *(long *)((long)ppcVar7 + -0x188) = auVar28._8_8_;
    if ((bRam0000000008d816e1 & 1) == 0) {
      func_0x03b38a70(PTR_DAT_08794310);
      func_0x03b38a70(PTR_DAT_08799b20);
      bRam0000000008d816e1 = 1;
    }
    puVar27 = PTR_DAT_08794310;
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
    lVar12 = *(long *)puVar27;
    if (*(int *)(lVar12 + 0xe4) == 0) {
      func_0x03b38bec();
      lVar12 = *(long *)puVar27;
    }
    plVar25 = *(long **)(*(long *)(lVar12 + 0xb8) + 8);
    if (plVar25 != (long *)0x0) {
      lVar12 = *plVar25;
      uVar23 = (ulong)*(ushort *)(lVar12 + 0x12e);
      if (uVar23 == 0) goto LAB_07b1a840;
      piVar24 = (int *)(*(long *)(lVar12 + 0xb0) + 8);
      goto LAB_07b1a828;
    }
    uVar17 = func_0x03b38d18();
    puVar27 = PTR_DAT_08794310;
    *(undefined1 **)((long)ppcVar7 + -0x1d0) = &il2cpp_UnityEngine_Debug__LogAssertion;
    *(undefined8 *)((long)ppcVar7 + -0x1c8) = 0;
    *(long *)((long)ppcVar7 + -0x1c0) = auVar29._8_8_;
    *(undefined8 *)((long)ppcVar7 + -0x1b8) = uVar21;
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
    lVar12 = *(long *)puVar27;
    if (*(int *)(lVar12 + 0xe4) == 0) {
      func_0x03b38bec();
      lVar12 = *(long *)puVar27;
    }
    plVar25 = *(long **)(*(long *)(lVar12 + 0xb8) + 8);
    if (plVar25 != (long *)0x0) {
      lVar12 = *plVar25;
      uVar23 = (ulong)*(ushort *)(lVar12 + 0x12e);
      if (uVar23 == 0) goto LAB_07b1a950;
      piVar24 = (int *)(*(long *)(lVar12 + 0xb0) + 8);
      goto LAB_07b1a938;
    }
    auVar28 = func_0x03b38d18();
    puVar27 = PTR_DAT_08794310;
    *(undefined1 **)((long)ppcVar7 + -0x200) = &il2cpp_UnityEngine_Debug__LogAssertionFormat;
    *(undefined8 *)((long)ppcVar7 + -0x1f0) = 0x8d6b000;
    *(undefined8 *)((long)ppcVar7 + -0x1e8) = 0x8d6b000;
    *(undefined8 *)((long)ppcVar7 + -0x1e0) = 0;
    *(undefined8 *)((long)ppcVar7 + -0x1d8) = uVar17;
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
    lVar12 = *(long *)puVar27;
    if (*(int *)(lVar12 + 0xe4) == 0) {
      func_0x03b38bec();
      lVar12 = *(long *)puVar27;
    }
    plVar25 = *(long **)(*(long *)(lVar12 + 0xb8) + 8);
    if (plVar25 == (long *)0x0) {
      func_0x03b38d18();
      *(undefined1 **)((long)ppcVar7 + -0x210) = &il2cpp_UnityEngine_Debug__get_isDebugBuild;
      *(long *)((long)ppcVar7 + -0x208) = auVar28._8_8_;
      if (pcRam0000000008d816e8 == (code *)0x0) {
        pcRam0000000008d816e8 = (code *)func_0x03b38a34(&UNK_0196d288);
      }
                    /* WARNING: Could not recover jumptable at 0x07b1aacc. Too many branches */
                    /* WARNING: Treating indirect jump as call */
      (*pcRam0000000008d816e8)();
      return;
    }
    lVar12 = *plVar25;
    uVar23 = (ulong)*(ushort *)(lVar12 + 0x12e);
    if (uVar23 == 0) goto LAB_07b1aa60;
    piVar24 = (int *)(*(long *)(lVar12 + 0xb0) + 8);
    goto LAB_07b1aa48;
  }
  if (*(int *)(lVar12 + 0xe4) == 0) {
    func_0x03b38bec();
  }
  if (cRam0000000008d6d55e == '\0') {
    func_0x03b38a70(PTR_DAT_087a6ec0);
    cRam0000000008d6d55e = '\x01';
  }
  lVar12 = *(long *)puVar4;
  if (*(int *)(lVar12 + 0xe4) == 0) {
    func_0x03b38bec();
    lVar12 = *(long *)puVar4;
  }
  puVar3 = PTR_DAT_087a14a0;
  if (**(long **)(lVar12 + 0xb8) != 0) {
    plVar26 = *(long **)(**(long **)(lVar12 + 0xb8) + 0x10);
    plVar25 = (long *)0x0;
    if (plVar26 != (long *)0x0) {
      lVar12 = *plVar26;
      uVar22 = (ulong)*(ushort *)(lVar12 + 0x12e);
      if (uVar22 != 0) {
        piVar24 = (int *)(*(long *)(lVar12 + 0xb0) + 8);
        do {
          if (*(long *)(piVar24 + -2) == *(long *)PTR_DAT_087a14a0) {
            puVar13 = (undefined8 *)(lVar12 + (long)(*piVar24 + 4) * 0x10 + 0x138);
            goto LAB_03ecbdc8;
          }
          uVar22 = uVar22 - 1;
          piVar24 = piVar24 + 4;
        } while (uVar22 != 0);
      }
      unaff_x21 = (undefined *)0x4;
      puVar13 = (undefined8 *)func_0x03b70e70(plVar26);
LAB_03ecbdc8:
      uVar8 = (*(code *)*puVar13)(plVar26,puVar13[1]);
      plVar25 = (long *)(ulong)uVar8;
      if (cRam0000000008d6d55e == '\0') {
        func_0x03b38a70(PTR_DAT_087a6ec0);
        cRam0000000008d6d55e = '\x01';
      }
      lVar12 = *(long *)puVar4;
      if (*(int *)(lVar12 + 0xe4) == 0) {
        func_0x03b38bec();
        lVar12 = *(long *)puVar4;
      }
      unaff_x27 = puVar3;
      if (**(long **)(lVar12 + 0xb8) != 0) {
        plVar26 = *(long **)(**(long **)(lVar12 + 0xb8) + 0x80);
        puVar27 = (undefined *)0x0;
        if (plVar26 != (long *)0x0) {
          lVar12 = *plVar26;
          uVar22 = (ulong)*(ushort *)(lVar12 + 0x12e);
          if (uVar22 != 0) {
            piVar24 = (int *)(*(long *)(lVar12 + 0xb0) + 8);
            do {
              if (*(long *)(piVar24 + -2) == *(long *)PTR_DAT_087a7020) {
                puVar13 = (undefined8 *)(lVar12 + (long)*piVar24 * 0x10 + 0x138);
                goto LAB_03ecbe70;
              }
              uVar22 = uVar22 - 1;
              piVar24 = piVar24 + 4;
            } while (uVar22 != 0);
          }
          puVar13 = (undefined8 *)func_0x03b70e70(plVar26,*(long *)PTR_DAT_087a7020,0);
LAB_03ecbe70:
          unaff_x21 = (undefined *)puVar13[1];
          uVar9 = (*(code *)*puVar13)(plVar26,uVar17);
          puVar27 = (undefined *)(ulong)uVar9;
          if (cRam0000000008d6d55e == '\0') {
            func_0x03b38a70(PTR_DAT_087a6ec0);
            cRam0000000008d6d55e = '\x01';
          }
          lVar12 = *(long *)puVar4;
          if (*(int *)(lVar12 + 0xe4) == 0) {
            func_0x03b38bec();
            lVar12 = *(long *)puVar4;
          }
          puVar5 = PTR_DAT_087a7000;
          if (**(long **)(lVar12 + 0xb8) != 0) {
            unaff_x24 = (long *)il2cpp_Analytics__get_EventsWhitelist();
            uVar14 = func_0x03d8829c(uVar17,0);
            unaff_x21 = *(undefined **)puVar5;
            uVar22 = func_0x04a30fe4(unaff_x24,uVar14);
            unaff_x28 = puVar5;
            if ((uVar22 & 1) == 0) {
              if (*(int *)(*(long *)puVar4 + 0xe4) == 0) {
                func_0x03b38bec();
              }
              if (cRam0000000008d6d55e == '\0') {
                func_0x03b38a70(PTR_DAT_087a6ec0);
                cRam0000000008d6d55e = '\x01';
              }
              lVar12 = *(long *)puVar4;
              if (*(int *)(lVar12 + 0xe4) == 0) {
                func_0x03b38bec();
                lVar12 = *(long *)puVar4;
              }
              if ((**(long **)(lVar12 + 0xb8) == 0) ||
                 (unaff_x24 = *(long **)(**(long **)(lVar12 + 0xb8) + 200), unaff_x24 == (long *)0x0
                 )) goto LAB_03ecc454;
              lVar12 = *unaff_x24;
              uVar22 = (ulong)*(ushort *)(lVar12 + 0x12e);
              if (uVar22 != 0) {
                piVar24 = (int *)(*(long *)(lVar12 + 0xb0) + 8);
                do {
                  if (*(long *)(piVar24 + -2) == *(long *)PTR_DAT_087a7010) {
                    puVar13 = (undefined8 *)(lVar12 + (long)(*piVar24 + 2) * 0x10 + 0x138);
                    goto LAB_03ecbfa4;
                  }
                  uVar22 = uVar22 - 1;
                  piVar24 = piVar24 + 4;
                } while (uVar22 != 0);
              }
              unaff_x21 = (undefined *)0x2;
              puVar13 = (undefined8 *)func_0x03b70e70(unaff_x24);
LAB_03ecbfa4:
              uVar10 = (*(code *)*puVar13)(unaff_x24,puVar13[1]);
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
            if (puVar16 == (undefined *)0x0) {
              puVar16 = (undefined *)func_0x03b38d08(*(undefined8 *)PTR_DAT_087949e8);
              func_0x066f6910(puVar16,*(undefined8 *)PTR_DAT_087949e0);
            }
            if (*(int *)(*(long *)puVar4 + 0xe4) == 0) {
              func_0x03b38bec();
            }
            if (cRam0000000008d6d55e == '\0') {
              func_0x03b38a70(PTR_DAT_087a6ec0);
              cRam0000000008d6d55e = '\x01';
            }
            lVar12 = *(long *)puVar4;
            if (*(int *)(lVar12 + 0xe4) == 0) {
              func_0x03b38bec();
              lVar12 = *(long *)puVar4;
            }
            if ((**(long **)(lVar12 + 0xb8) != 0) &&
               (plVar25 = *(long **)(**(long **)(lVar12 + 0xb8) + 0x88), plVar25 != (long *)0x0)) {
              lVar12 = *plVar25;
              uVar22 = (ulong)*(ushort *)(lVar12 + 0x12e);
              if (uVar22 != 0) {
                piVar24 = (int *)(*(long *)(lVar12 + 0xb0) + 8);
                do {
                  if (*(long *)(piVar24 + -2) == *(long *)PTR_DAT_087a7028) {
                    puVar13 = (undefined8 *)(lVar12 + (long)*piVar24 * 0x10 + 0x138);
                    goto LAB_03ecc094;
                  }
                  uVar22 = uVar22 - 1;
                  piVar24 = piVar24 + 4;
                } while (uVar22 != 0);
              }
              unaff_x21 = (undefined *)0x0;
              puVar13 = (undefined8 *)func_0x03b70e70(plVar25);
LAB_03ecc094:
              uVar14 = (*(code *)*puVar13)(plVar25,puVar13[1]);
              uVar11 = func_0x03d97850(uVar14,0);
              *(undefined4 *)((long)ppcVar7 + -0x54) = uVar11;
              puVar15 = (undefined *)
                        func_0x03b38bf4(*(undefined8 *)(PTR_DAT_08794570 + 0x48),
                                        (undefined1 *)((long)ppcVar7 + -0x54));
              puVar5 = PTR_DAT_08799a00;
              if (puVar16 != (undefined *)0x0) {
                uVar21 = *(undefined8 *)PTR_DAT_08799a00;
                func_0x066f7694(puVar16,*(undefined8 *)PTR_DAT_087a7068);
                unaff_x21 = puVar15;
                if (cRam0000000008d6d55e == '\0') {
                  func_0x03b38a70(PTR_DAT_087a6ec0);
                  cRam0000000008d6d55e = '\x01';
                  unaff_x21 = puVar15;
                }
                lVar12 = *(long *)puVar4;
                if (*(int *)(lVar12 + 0xe4) == 0) {
                  func_0x03b38bec();
                  lVar12 = *(long *)puVar4;
                }
                puVar27 = puVar5;
                if ((**(long **)(lVar12 + 0xb8) != 0) &&
                   (plVar25 = *(long **)(**(long **)(lVar12 + 0xb8) + 0x90), plVar25 != (long *)0x0)
                   ) {
                  lVar12 = *plVar25;
                  uVar22 = (ulong)*(ushort *)(lVar12 + 0x12e);
                  if (uVar22 != 0) {
                    piVar24 = (int *)(*(long *)(lVar12 + 0xb0) + 8);
                    do {
                      if (*(long *)(piVar24 + -2) == *(long *)PTR_DAT_087a7018) {
                        puVar13 = (undefined8 *)(lVar12 + (long)(*piVar24 + 2) * 0x10 + 0x138);
                        goto LAB_03ecc188;
                      }
                      uVar22 = uVar22 - 1;
                      piVar24 = piVar24 + 4;
                    } while (uVar22 != 0);
                  }
                  puVar13 = (undefined8 *)func_0x03b70e70(plVar25,*(long *)PTR_DAT_087a7018,2);
LAB_03ecc188:
                  unaff_x21 = (undefined *)(*(code *)*puVar13)(plVar25,puVar13[1]);
                  uVar21 = *(undefined8 *)puVar5;
                  func_0x066f7694(puVar16,*(undefined8 *)PTR_DAT_087a7060);
                  if (cRam0000000008d6d55e == '\0') {
                    func_0x03b38a70(PTR_DAT_087a6ec0);
                    cRam0000000008d6d55e = '\x01';
                  }
                  lVar12 = *(long *)puVar4;
                  if (*(int *)(lVar12 + 0xe4) == 0) {
                    func_0x03b38bec();
                    lVar12 = *(long *)puVar4;
                  }
                  if (**(long **)(lVar12 + 0xb8) != 0) {
                    plVar26 = *(long **)(**(long **)(lVar12 + 0xb8) + 0x98);
                    plVar25 = (long *)0x0;
                    if (plVar26 != (long *)0x0) {
                      lVar12 = *plVar26;
                      uVar22 = (ulong)*(ushort *)(lVar12 + 0x12e);
                      if (uVar22 != 0) {
                        piVar24 = (int *)(*(long *)(lVar12 + 0xb0) + 8);
                        do {
                          if (*(long *)(piVar24 + -2) == *(long *)PTR_DAT_087a7008) {
                            puVar13 = (undefined8 *)(lVar12 + (long)(*piVar24 + 1) * 0x10 + 0x138);
                            goto LAB_03ecc24c;
                          }
                          uVar22 = uVar22 - 1;
                          piVar24 = piVar24 + 4;
                        } while (uVar22 != 0);
                      }
                      unaff_x21 = (undefined *)0x1;
                      puVar13 = (undefined8 *)func_0x03b70e70(plVar26);
LAB_03ecc24c:
                      puVar15 = (undefined *)(*(code *)*puVar13)(plVar26,puVar13[1]);
                      uVar22 = func_0x07ffa468(puVar15,0);
                      if ((uVar22 & 1) == 0) {
                        uVar21 = *(undefined8 *)puVar5;
                        func_0x066f7694(puVar16,*(undefined8 *)PTR_DAT_087a7038);
                        unaff_x21 = puVar15;
                      }
                      plVar25 = (long *)func_0x03b38d08(*(undefined8 *)PTR_DAT_087949e8);
                      func_0x066f6910(plVar25,*(undefined8 *)PTR_DAT_087949e0);
                      puVar5 = PTR_DAT_08794a00;
                      if (plVar25 != (long *)0x0) {
                        func_0x066f76a8(plVar25,*(undefined8 *)PTR_DAT_087a7070,uVar17,
                                        *(undefined8 *)PTR_DAT_08794a00);
                        if (*(int *)(*(long *)puVar4 + 0xe4) == 0) {
                          func_0x03b38bec();
                        }
                        uVar21 = il2cpp_Analytics__CreateAdjustProductEventData(puVar16);
                        unaff_x21 = (undefined *)func_0x077a2174(uVar21,0);
                        uVar21 = *(undefined8 *)puVar5;
                        func_0x066f76a8(plVar25,*(undefined8 *)PTR_DAT_087a7030);
                        if (cRam0000000008d6d55e == '\0') {
                          func_0x03b38a70(PTR_DAT_087a6ec0);
                          cRam0000000008d6d55e = '\x01';
                        }
                        lVar12 = *(long *)puVar4;
                        if (*(int *)(lVar12 + 0xe4) == 0) {
                          func_0x03b38bec();
                          lVar12 = *(long *)puVar4;
                        }
                        puVar27 = puVar5;
                        if (**(long **)(lVar12 + 0xb8) != 0) {
                          plVar26 = *(long **)(**(long **)(lVar12 + 0xb8) + 0x10);
                          puVar16 = (undefined *)0x0;
                          if (plVar26 != (long *)0x0) goto code_r0x03ecc350;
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
  auVar28 = func_0x03b38d18();
  unaff_x26 = PTR_DAT_087949e8;
  puVar3 = PTR_DAT_087949e0;
  unaff_x22 = auVar28._8_8_;
  plVar26 = auVar28._0_8_;
  *(undefined8 *)((long)ppcVar7 + -0xc0) = unaff_x29;
  *(code **)((long)ppcVar7 + -0xb8) = il2cpp_Analytics__InAppPurchaseContentApplied;
  *(undefined **)((long)ppcVar7 + -0xb0) = unaff_x28;
  *(undefined **)((long)ppcVar7 + -0xa8) = unaff_x27;
  *(undefined8 *)((long)ppcVar7 + -0xa0) = 0x8d6d000;
  *(undefined **)((long)ppcVar7 + -0x98) = puVar4;
  *(long **)((long)ppcVar7 + -0x90) = unaff_x24;
  *(undefined **)((long)ppcVar7 + -0x88) = puVar27;
  *(long **)((long)ppcVar7 + -0x80) = plVar25;
  *(undefined **)((long)ppcVar7 + -0x78) = puVar16;
  *(undefined **)((long)ppcVar7 + -0x70) = puVar20;
  *(undefined8 *)((long)ppcVar7 + -0x68) = uVar17;
  unaff_x25 = 0x8d6d000;
  param_4 = uVar21;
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
  puVar27 = (undefined *)func_0x03b38d08(*(undefined8 *)unaff_x26);
  func_0x066f6910(puVar27,*(undefined8 *)puVar3);
  if ((plVar26 == (long *)0x0) ||
     (uVar17 = (**(code **)(*plVar26 + 0x168))(plVar26,*(undefined8 *)(*plVar26 + 0x170)),
     puVar15 = PTR_DAT_087a7078, puVar5 = PTR_DAT_087a6fe8, puVar3 = PTR_DAT_087a6fd8,
     puVar4 = PTR_DAT_087a6f90, puVar16 = PTR_DAT_087a6ec0, puVar20 = PTR_DAT_08794a00,
     puVar27 == (undefined *)0x0)) {
    func_0x03b38d18();
    puVar20 = PTR_DAT_087a6ec0;
    puVar6 = (undefined8 *)((long)ppcVar7 + -0xe0);
    *(code **)((long)ppcVar7 + -0xe0) = il2cpp_Analytics__InAppPurchaseRestored;
    *(undefined8 *)((long)ppcVar7 + -0xd0) = uVar21;
    *(ulong *)((long)ppcVar7 + -200) = uVar23 & 0xffffffff;
    if ((bRam0000000008d6d44b & 1) == 0) {
      func_0x03b38a70(PTR_DAT_087a6ec0);
      func_0x03b38a70(PTR_DAT_087a7080);
      bRam0000000008d6d44b = 1;
    }
    puVar16 = PTR_DAT_087a7080;
    if (*(int *)(*(long *)puVar20 + 0xe4) == 0) {
      func_0x03b38bec();
    }
    uVar17 = *(undefined8 *)puVar16;
    pauVar1 = (undefined1 (*) [16])((long)ppcVar7 + -0xd0);
    puVar16 = (undefined *)0x0;
    puVar20 = (undefined *)0x0;
    ppcVar7 = (code **)((long)ppcVar7 + -0xc0);
    unaff_x30 = (code *)*puVar6;
    unaff_x24 = plVar26;
    auVar28 = *pauVar1;
  }
  else {
    func_0x066f76a8(puVar27,*(undefined8 *)PTR_DAT_087a6f88,uVar17,*(undefined8 *)PTR_DAT_08794a00);
    func_0x066f76a8(puVar27,*(undefined8 *)puVar5,unaff_x22,*(undefined8 *)puVar20);
    func_0x066f76a8(puVar27,*(undefined8 *)puVar4,unaff_x21,*(undefined8 *)puVar20);
    param_4 = *(undefined8 *)puVar20;
    func_0x066f76a8(puVar27,*(undefined8 *)puVar3,uVar21);
    if (*(int *)(*(long *)puVar16 + 0xe4) == 0) {
      func_0x03b38bec();
    }
    uVar17 = *(undefined8 *)puVar15;
    puVar20 = (undefined *)(ulong)((uint)uVar23 & 1);
    pauVar1 = (undefined1 (*) [16])((long)ppcVar7 + -0x70);
    unaff_x22 = *(undefined **)((long)ppcVar7 + -0x80);
    unaff_x21 = *(undefined **)((long)ppcVar7 + -0x78);
    plVar25 = (long *)((long)ppcVar7 + -0x90);
    puVar13 = (undefined8 *)((long)ppcVar7 + -0x88);
    unaff_x26 = *(undefined **)((long)ppcVar7 + -0xa0);
    unaff_x25 = *(undefined8 *)((long)ppcVar7 + -0x98);
    unaff_x28 = *(undefined **)((long)ppcVar7 + -0xb0);
    unaff_x27 = *(undefined **)((long)ppcVar7 + -0xa8);
    unaff_x29 = *(undefined8 *)((long)ppcVar7 + -0xc0);
    unaff_x30 = *(code **)((long)ppcVar7 + -0xb8);
    ppcVar7 = (code **)((long)ppcVar7 + -0x60);
    puVar16 = puVar27;
    puVar27 = (undefined *)*puVar13;
    unaff_x24 = (long *)*plVar25;
    auVar28 = *pauVar1;
  }
  goto code_r0x03ecbb44;
  while( true ) {
    uVar23 = uVar23 - 1;
    piVar24 = piVar24 + 4;
    if (uVar23 == 0) break;
LAB_07b19e1c:
    if (*(long *)(piVar24 + -2) == *(long *)PTR_DAT_08799b20) {
      puVar13 = (undefined8 *)(lVar12 + (long)(*piVar24 + 7) * 0x10 + 0x138);
      goto LAB_07b19e54;
    }
  }
LAB_07b19e34:
  puVar13 = (undefined8 *)func_0x03b70e70(plVar25,*(long *)PTR_DAT_08799b20,7);
LAB_07b19e54:
                    /* WARNING: Could not recover jumptable at 0x07b19e6c. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)*puVar13)(plVar25,0,uVar14,puVar13[1]);
  return;
  while( true ) {
    uVar23 = uVar23 - 1;
    piVar24 = piVar24 + 4;
    if (uVar23 == 0) break;
LAB_07b19f2c:
    if (*(long *)(piVar24 + -2) == *(long *)PTR_DAT_08799b20) {
      puVar13 = (undefined8 *)(lVar12 + (long)(*piVar24 + 8) * 0x10 + 0x138);
      goto LAB_07b19f64;
    }
  }
LAB_07b19f44:
  puVar13 = (undefined8 *)func_0x03b70e70(plVar25,*(long *)PTR_DAT_08799b20,8);
LAB_07b19f64:
                    /* WARNING: Could not recover jumptable at 0x07b19f84. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)*puVar13)(plVar25,0,auVar28._0_8_,auVar28._8_8_,puVar13[1]);
  return;
  while( true ) {
    uVar23 = uVar23 - 1;
    piVar24 = piVar24 + 4;
    if (uVar23 == 0) break;
LAB_07b1a044:
    if (*(long *)(piVar24 + -2) == *(long *)PTR_DAT_08799b20) {
      puVar13 = (undefined8 *)(lVar12 + (long)(*piVar24 + 0xe) * 0x10 + 0x138);
      goto LAB_07b1a07c;
    }
  }
LAB_07b1a05c:
  puVar13 = (undefined8 *)func_0x03b70e70(plVar25,*(long *)PTR_DAT_08799b20,0xe);
LAB_07b1a07c:
                    /* WARNING: Could not recover jumptable at 0x07b1a09c. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)*puVar13)(plVar25,0,auVar29._0_8_,auVar29._8_8_,puVar13[1]);
  return;
  while( true ) {
    uVar23 = uVar23 - 1;
    piVar24 = piVar24 + 4;
    if (uVar23 == 0) break;
LAB_07b1a160:
    if (*(long *)(piVar24 + -2) == *(long *)PTR_DAT_08799d60) {
      puVar13 = (undefined8 *)(lVar12 + (long)*piVar24 * 0x10 + 0x138);
      goto LAB_07b1a194;
    }
  }
LAB_07b1a178:
  puVar13 = (undefined8 *)func_0x03b70e70(plVar25,*(long *)PTR_DAT_08799d60,0);
LAB_07b1a194:
                    /* WARNING: Could not recover jumptable at 0x07b1a1b8. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)*puVar13)(plVar25,0,auVar28._0_8_,auVar28._8_8_,uVar19,puVar13[1]);
  return;
  while( true ) {
    uVar23 = uVar23 - 1;
    piVar24 = piVar24 + 4;
    if (uVar23 == 0) break;
LAB_07b1a278:
    if (*(long *)(piVar24 + -2) == *(long *)PTR_DAT_08799b20) {
      puVar13 = (undefined8 *)(lVar12 + (long)(*piVar24 + 8) * 0x10 + 0x138);
      goto LAB_07b1a2b0;
    }
  }
LAB_07b1a290:
  puVar13 = (undefined8 *)func_0x03b70e70(plVar25,*(long *)PTR_DAT_08799b20,8);
LAB_07b1a2b0:
                    /* WARNING: Could not recover jumptable at 0x07b1a2d0. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)*puVar13)(plVar25,2,auVar29._0_8_,auVar29._8_8_,puVar13[1]);
  return;
  while( true ) {
    uVar23 = uVar23 - 1;
    piVar24 = piVar24 + 4;
    if (uVar23 == 0) break;
LAB_07b1a390:
    if (*(long *)(piVar24 + -2) == *(long *)PTR_DAT_08799b20) {
      puVar13 = (undefined8 *)(lVar12 + (long)(*piVar24 + 0xe) * 0x10 + 0x138);
      goto LAB_07b1a3c8;
    }
  }
LAB_07b1a3a8:
  puVar13 = (undefined8 *)func_0x03b70e70(plVar25,*(long *)PTR_DAT_08799b20,0xe);
LAB_07b1a3c8:
                    /* WARNING: Could not recover jumptable at 0x07b1a3e8. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)*puVar13)(plVar25,2,auVar28._0_8_,auVar28._8_8_,puVar13[1]);
  return;
  while( true ) {
    uVar23 = uVar23 - 1;
    piVar24 = piVar24 + 4;
    if (uVar23 == 0) break;
LAB_07b1a4ac:
    if (*(long *)(piVar24 + -2) == *(long *)PTR_DAT_08799d60) {
      puVar13 = (undefined8 *)(lVar12 + (long)*piVar24 * 0x10 + 0x138);
      goto LAB_07b1a4e0;
    }
  }
LAB_07b1a4c4:
  puVar13 = (undefined8 *)func_0x03b70e70(plVar25,*(long *)PTR_DAT_08799d60,0);
LAB_07b1a4e0:
                    /* WARNING: Could not recover jumptable at 0x07b1a504. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)*puVar13)(plVar25,2,auVar29._0_8_,auVar29._8_8_,uVar17,puVar13[1]);
  return;
  while( true ) {
    uVar23 = uVar23 - 1;
    piVar24 = piVar24 + 4;
    if (uVar23 == 0) break;
LAB_07b1a5e4:
    if (*(long *)(piVar24 + -2) == *(long *)PTR_DAT_08799b20) {
      puVar13 = (undefined8 *)(lVar12 + (long)(*piVar24 + 7) * 0x10 + 0x138);
      goto LAB_07b1a61c;
    }
  }
LAB_07b1a5fc:
  puVar13 = (undefined8 *)func_0x03b70e70(plVar25,*(long *)PTR_DAT_08799b20,7);
LAB_07b1a61c:
                    /* WARNING: Could not recover jumptable at 0x07b1a634. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)*puVar13)(plVar25,1,uVar17,puVar13[1]);
  return;
  while( true ) {
    uVar23 = uVar23 - 1;
    piVar24 = piVar24 + 4;
    if (uVar23 == 0) break;
LAB_07b1a700:
    if (*(long *)(piVar24 + -2) == *(long *)PTR_DAT_08799b20) {
      puVar13 = (undefined8 *)(lVar12 + (long)(*piVar24 + 7) * 0x10 + 0x138);
      goto LAB_07b1a738;
    }
  }
LAB_07b1a718:
  puVar13 = (undefined8 *)func_0x03b70e70(plVar25,*(long *)PTR_DAT_08799b20,7);
LAB_07b1a738:
                    /* WARNING: Could not recover jumptable at 0x07b1a750. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)*puVar13)(plVar25,1,auVar28._8_8_,puVar13[1]);
  return;
  while( true ) {
    uVar23 = uVar23 - 1;
    piVar24 = piVar24 + 4;
    if (uVar23 == 0) break;
LAB_07b1a828:
    if (*(long *)(piVar24 + -2) == *(long *)PTR_DAT_08799b20) {
      puVar13 = (undefined8 *)(lVar12 + (long)(*piVar24 + 0xe) * 0x10 + 0x138);
      goto LAB_07b1a860;
    }
  }
LAB_07b1a840:
  puVar13 = (undefined8 *)func_0x03b70e70(plVar25,*(long *)PTR_DAT_08799b20,0xe);
LAB_07b1a860:
                    /* WARNING: Could not recover jumptable at 0x07b1a880. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)*puVar13)(plVar25,1,auVar29._8_8_,uVar21,puVar13[1]);
  return;
  while( true ) {
    uVar23 = uVar23 - 1;
    piVar24 = piVar24 + 4;
    if (uVar23 == 0) break;
LAB_07b1a938:
    if (*(long *)(piVar24 + -2) == *(long *)PTR_DAT_08799b20) {
      puVar13 = (undefined8 *)(lVar12 + (long)(*piVar24 + 7) * 0x10 + 0x138);
      goto LAB_07b1a970;
    }
  }
LAB_07b1a950:
  puVar13 = (undefined8 *)func_0x03b70e70(plVar25,*(long *)PTR_DAT_08799b20,7);
LAB_07b1a970:
                    /* WARNING: Could not recover jumptable at 0x07b1a988. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)*puVar13)(plVar25,1,uVar17,puVar13[1]);
  return;
  while( true ) {
    uVar23 = uVar23 - 1;
    piVar24 = piVar24 + 4;
    if (uVar23 == 0) break;
LAB_07b1aa48:
    if (*(long *)(piVar24 + -2) == *(long *)PTR_DAT_08799b20) {
      puVar13 = (undefined8 *)(lVar12 + (long)(*piVar24 + 0xe) * 0x10 + 0x138);
      goto LAB_07b1aa80;
    }
  }
LAB_07b1aa60:
  puVar13 = (undefined8 *)func_0x03b70e70(plVar25,*(long *)PTR_DAT_08799b20,0xe);
LAB_07b1aa80:
                    /* WARNING: Could not recover jumptable at 0x07b1aaa0. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)*puVar13)(plVar25,1,auVar28._0_8_,auVar28._8_8_,puVar13[1]);
  return;
code_r0x03ecc350:
  lVar12 = *plVar26;
  uVar23 = (ulong)*(ushort *)(lVar12 + 0x12e);
  if (uVar23 != 0) {
    piVar24 = (int *)(*(long *)(lVar12 + 0xb0) + 8);
    do {
      if (*(long *)(piVar24 + -2) == *(long *)puVar3) {
        puVar13 = (undefined8 *)(lVar12 + (long)(*piVar24 + 8) * 0x10 + 0x138);
        goto LAB_03ecc3a0;
      }
      uVar23 = uVar23 - 1;
      piVar24 = piVar24 + 4;
    } while (uVar23 != 0);
  }
  puVar13 = (undefined8 *)func_0x03b70e70(plVar26,*(long *)puVar3,8);
LAB_03ecc3a0:
  uVar23 = (*(code *)*puVar13)(plVar26,puVar13[1]);
  if ((uVar23 & 1) != 0) {
    lVar12 = *(long *)puVar4;
    if (*(int *)(lVar12 + 0xe4) == 0) {
      func_0x03b38bec();
      lVar12 = *(long *)puVar4;
    }
    func_0x066f76a8(plVar25,*(undefined8 *)PTR_DAT_087a7058,
                    *(undefined8 *)(*(long *)(lVar12 + 0xb8) + 8),*(undefined8 *)puVar5);
  }
  if ((int)puVar20 == 0) {
    if (*(int *)(*(long *)PTR_DAT_087a6ff8 + 0xe4) == 0) {
      func_0x03b38bec();
    }
    func_0x045176a0(plVar25,0);
  }
  if (*(int *)(*(long *)puVar4 + 0xe4) == 0) {
    func_0x03b38bec();
  }
  il2cpp_Analytics__AdjustDebugEvent(*(undefined8 *)PTR_DAT_087a7040,uVar17,puVar20,plVar25);
  return;
}


