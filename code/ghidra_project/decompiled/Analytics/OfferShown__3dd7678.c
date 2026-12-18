// Analytics::OfferShown
// ELF VA: 0x3dd7678  (Ghidra address 0x3ed7678, image base 0x100000)
// exported by scripts/ghidra/ExportGameplayDecomp.java (Ghidra headless)

void il2cpp_Analytics__OfferShown
               (undefined8 param_1,undefined4 param_2,undefined8 param_3,undefined8 param_4,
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
  undefined8 *puVar12;
  undefined8 uVar13;
  long lVar14;
  undefined8 uVar15;
  undefined *puVar16;
  undefined8 uVar17;
  undefined *puVar18;
  undefined8 uVar19;
  undefined8 extraout_x1;
  undefined8 extraout_x1_00;
  undefined8 uVar20;
  undefined *puVar21;
  ulong uVar22;
  int *piVar23;
  ulong uVar24;
  undefined *puVar25;
  long *plVar26;
  long *plVar27;
  undefined *puVar28;
  long *unaff_x24;
  undefined8 unaff_x25;
  undefined *unaff_x26;
  undefined *unaff_x27;
  undefined *unaff_x28;
  undefined8 unaff_x29;
  undefined1 auVar29 [16];
  undefined1 auVar30 [16];
  code *pcStack_260;
  code *apcStack_240 [2];
  undefined *puStack_230;
  undefined *puStack_228;
  undefined1 auStack_220 [16];
  code *pcStack_210;
  undefined *puStack_1e8;
  code *apcStack_1d0 [2];
  undefined *puStack_1c0;
  undefined *puStack_1b8;
  undefined *puStack_1b0;
  long lStack_1a8;
  code *pcStack_1a0;
  undefined1 auStack_194 [4];
  undefined8 uStack_190;
  ulong uStack_188;
  undefined *puStack_180;
  long lStack_178;
  code *pcStack_170;
  undefined1 auStack_164 [4];
  undefined8 uStack_160;
  ulong uStack_158;
  undefined *puStack_150;
  long lStack_148;
  code *pcStack_140;
  undefined1 auStack_134 [4];
  undefined *puStack_130;
  undefined8 uStack_128;
  undefined *puStack_120;
  undefined8 uStack_118;
  code *pcStack_110;
  undefined *puStack_100;
  undefined *puStack_f8;
  undefined8 uStack_f0;
  ulong uStack_e8;
  undefined1 auStack_e0 [8];
  undefined8 uStack_d8;
  undefined8 uStack_d0;
  undefined4 uStack_c8;
  code *pcStack_c0;
  undefined8 uStack_68;
  undefined8 uStack_60;
  undefined4 uStack_58;
  
  puVar4 = PTR_DAT_087949e8;
  puVar28 = PTR_DAT_087949e0;
  if ((bRam0000000008d6d4a5 & 1) == 0) {
    func_0x03b38a70(PTR_DAT_087a6ec0);
    func_0x03b38a70(PTR_DAT_08794a00);
    func_0x03b38a70(PTR_DAT_087949e0);
    func_0x03b38a70(PTR_DAT_087949e8);
    func_0x03b38a70(PTR_DAT_087a7828);
    func_0x03b38a70(PTR_DAT_087a7830);
    func_0x03b38a70(PTR_DAT_087a7410);
    func_0x03b38a70(PTR_DAT_087a70f8);
    bRam0000000008d6d4a5 = 1;
  }
  lVar14 = func_0x03b38d08(*(undefined8 *)puVar4);
  func_0x066f6910(lVar14,*(undefined8 *)puVar28);
  puVar21 = PTR_DAT_087a7830;
  puVar18 = PTR_DAT_087a7828;
  puVar25 = PTR_DAT_087a70f8;
  puVar4 = PTR_DAT_087a6ec0;
  puVar28 = PTR_DAT_08794a00;
  if (lVar14 != 0) {
    func_0x066f76a8(lVar14,*(undefined8 *)PTR_DAT_087a7410,param_1,*(undefined8 *)PTR_DAT_08794a00);
    uStack_68 = *(undefined8 *)puVar18;
    uStack_60 = 0xffffffffffffffff;
    uStack_58 = param_2;
    uVar15 = func_0x081ade54(&uStack_68,0);
    func_0x066f76a8(lVar14,*(undefined8 *)puVar25,uVar15,*(undefined8 *)puVar28);
    if (*(int *)(*(long *)puVar4 + 0xe4) == 0) {
      func_0x03b38bec();
    }
    il2cpp_Analytics__AdjustProductEvent(*(undefined8 *)puVar21,lVar14,0);
    return;
  }
  auVar29 = func_0x03b38d18();
  puVar4 = PTR_DAT_087949e8;
  puVar28 = PTR_DAT_087949e0;
  uVar15 = auVar29._0_8_;
  pcStack_c0 = il2cpp_Analytics__OfferClosed;
  uVar24 = auVar29._8_8_ & 0xffffffff;
  if ((bRam0000000008d6d4a6 & 1) == 0) {
    func_0x03b38a70(PTR_DAT_087a6ec0);
    func_0x03b38a70(PTR_DAT_08794a00);
    func_0x03b38a70(PTR_DAT_087949e0);
    func_0x03b38a70(PTR_DAT_087949e8);
    func_0x03b38a70(PTR_DAT_087a7828);
    func_0x03b38a70(PTR_DAT_087a7410);
    func_0x03b38a70(PTR_DAT_087a7838);
    func_0x03b38a70(PTR_DAT_087a70f8);
    bRam0000000008d6d4a6 = 1;
  }
  puVar16 = (undefined *)func_0x03b38d08(*(undefined8 *)puVar4);
  func_0x066f6910(puVar16,*(undefined8 *)puVar28);
  puVar3 = PTR_DAT_087a7838;
  puVar21 = PTR_DAT_087a7828;
  puVar18 = PTR_DAT_087a70f8;
  puVar25 = PTR_DAT_087a6ec0;
  puVar28 = PTR_DAT_08794a00;
  if (puVar16 != (undefined *)0x0) {
    func_0x066f76a8(puVar16,*(undefined8 *)PTR_DAT_087a7410,uVar15,*(undefined8 *)PTR_DAT_08794a00);
    uStack_d8 = *(undefined8 *)puVar21;
    uStack_c8 = auVar29._8_4_;
    uStack_d0 = 0xffffffffffffffff;
    uVar15 = func_0x081ade54(&uStack_d8,0);
    func_0x066f76a8(puVar16,*(undefined8 *)puVar18,uVar15,*(undefined8 *)puVar28);
    if (*(int *)(*(long *)puVar25 + 0xe4) == 0) {
      func_0x03b38bec();
    }
    il2cpp_Analytics__AdjustProductEvent(*(undefined8 *)puVar3,puVar16,0);
    return;
  }
  uVar17 = func_0x03b38d18();
  puVar25 = PTR_DAT_087949e8;
  puVar28 = PTR_DAT_087949e0;
  pcStack_110 = il2cpp_Analytics__ScreenOpenedRevive;
  puStack_100 = (undefined *)0x8d6d000;
  puStack_f8 = puVar16;
  uStack_f0 = uVar15;
  uStack_e8 = uVar24;
  if ((bRam0000000008d6d4a7 & 1) == 0) {
    func_0x03b38a70(PTR_DAT_087a6ec0);
    func_0x03b38a70(PTR_DAT_08794a00);
    func_0x03b38a70(PTR_DAT_087949e0);
    func_0x03b38a70(PTR_DAT_087949e8);
    func_0x03b38a70(PTR_DAT_087a7840);
    func_0x03b38a70(PTR_DAT_087a7248);
    bRam0000000008d6d4a7 = 1;
  }
  puVar18 = (undefined *)func_0x03b38d08(*(undefined8 *)puVar25);
  func_0x066f6910(puVar18,*(undefined8 *)puVar28);
  puVar3 = PTR_DAT_087a7840;
  puVar21 = PTR_DAT_087a6ec0;
  puVar28 = puVar4;
  if (puVar18 == (undefined *)0x0) {
    uVar8 = func_0x03b38d18();
    puVar3 = PTR_DAT_087949e8;
    puVar21 = PTR_DAT_087949e0;
    pcStack_140 = il2cpp_Analytics__HeroesPartyToggled;
    puStack_130 = puVar25;
    uStack_128 = 0x8d6d000;
    puStack_120 = puVar18;
    uStack_118 = uVar17;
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
    lVar14 = func_0x03b38d08(*(undefined8 *)puVar3);
    func_0x066f6910(lVar14,*(undefined8 *)puVar21);
    auStack_134[0] = (undefined1)uVar8;
    uVar15 = func_0x03b38bf4(*(undefined8 *)(PTR_DAT_08794570 + 0x28),auStack_134);
    puVar18 = PTR_DAT_087a7850;
    puVar25 = PTR_DAT_087a6ec0;
    if (lVar14 != 0) {
      func_0x066f76a8(lVar14,*(undefined8 *)PTR_DAT_087a7848,uVar15,*(undefined8 *)PTR_DAT_08794a00)
      ;
      if (*(int *)(*(long *)puVar25 + 0xe4) == 0) {
        func_0x03b38bec();
      }
      il2cpp_Analytics__AdjustProductEvent(*(undefined8 *)puVar18,lVar14,0);
      return;
    }
    uVar9 = func_0x03b38d18();
    puVar18 = PTR_DAT_087949e8;
    puVar25 = PTR_DAT_087949e0;
    pcStack_170 = il2cpp_Analytics__HudVisibleToggled;
    uStack_160 = 0x8d6d000;
    puStack_150 = puVar21;
    uStack_158 = (ulong)uVar8;
    lStack_148 = lVar14;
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
    lVar14 = func_0x03b38d08(*(undefined8 *)puVar18);
    func_0x066f6910(lVar14,*(undefined8 *)puVar25);
    auStack_164[0] = (undefined1)uVar9;
    uVar15 = func_0x03b38bf4(*(undefined8 *)(PTR_DAT_08794570 + 0x28),auStack_164);
    puVar21 = PTR_DAT_087a7858;
    puVar18 = PTR_DAT_087a6ec0;
    if (lVar14 != 0) {
      func_0x066f76a8(lVar14,*(undefined8 *)PTR_DAT_087a7848,uVar15,*(undefined8 *)PTR_DAT_08794a00)
      ;
      if (*(int *)(*(long *)puVar18 + 0xe4) == 0) {
        func_0x03b38bec();
      }
      il2cpp_Analytics__AdjustProductEvent(*(undefined8 *)puVar21,lVar14,0);
      return;
    }
    uVar8 = func_0x03b38d18();
    puVar21 = PTR_DAT_087949e8;
    puVar18 = PTR_DAT_087949e0;
    pcStack_1a0 = il2cpp_Analytics__FirstPersonCameraToggled;
    uStack_190 = 0x8d6d000;
    puStack_180 = puVar25;
    uStack_188 = (ulong)uVar9;
    lStack_178 = lVar14;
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
    lVar14 = func_0x03b38d08(*(undefined8 *)puVar21);
    func_0x066f6910(lVar14,*(undefined8 *)puVar18);
    auStack_194[0] = (undefined1)uVar8;
    uVar15 = func_0x03b38bf4(*(undefined8 *)(PTR_DAT_08794570 + 0x28),auStack_194);
    puVar21 = PTR_DAT_087a7860;
    puVar25 = PTR_DAT_087a6ec0;
    if (lVar14 != 0) {
      func_0x066f76a8(lVar14,*(undefined8 *)PTR_DAT_087a7848,uVar15,*(undefined8 *)PTR_DAT_08794a00)
      ;
      if (*(int *)(*(long *)puVar25 + 0xe4) == 0) {
        func_0x03b38bec();
      }
      il2cpp_Analytics__AdjustProductEvent(*(undefined8 *)puVar21,lVar14,0);
      return;
    }
    uVar24 = func_0x03b38d18();
    puVar25 = PTR_DAT_087949e8;
    puVar21 = PTR_DAT_087949e0;
    apcStack_1d0[0] = il2cpp_Analytics__TowerEnter;
    puStack_1c0 = (undefined *)0x8d6d000;
    puStack_1b0 = puVar18;
    puStack_1b8 = (undefined *)(ulong)uVar8;
    lStack_1a8 = lVar14;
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
    puVar3 = PTR_DAT_087a7868;
    puVar21 = PTR_DAT_087a6ec0;
    if (puVar18 == (undefined *)0x0) {
      auVar29 = func_0x03b38d18();
      puVar28 = PTR_DAT_087949e8;
      puVar21 = PTR_DAT_087949e0;
      pcStack_210 = il2cpp_Analytics__TowerExit;
      puStack_1e8 = (undefined *)0x8d6d000;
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
      puVar5 = PTR_DAT_087a7878;
      puVar16 = PTR_DAT_087a7870;
      puVar3 = PTR_DAT_087a6ec0;
      puVar21 = PTR_DAT_08794a00;
      if (puVar18 == (undefined *)0x0) {
        uVar24 = func_0x03b38d18();
        puVar25 = PTR_DAT_087949e8;
        puVar4 = PTR_DAT_087949e0;
        apcStack_240[0] = il2cpp_Analytics__InteractionActionsInvoke;
        puStack_230 = (undefined *)0x8d6d000;
        puStack_1e8 = (undefined *)0x8d6d000;
        puStack_228 = puVar18;
        auStack_220 = auVar29;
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
        func_0x066f6910(puVar18,*(undefined8 *)puVar4);
        puVar21 = PTR_DAT_087a7880;
        puVar4 = PTR_DAT_087a6ec0;
        if (puVar18 == (undefined *)0x0) {
          func_0x03b38d18();
          puVar4 = PTR_DAT_087a6ec0;
          pcStack_260 = il2cpp_Analytics__SurfingEnter;
          if ((bRam0000000008d6d4ae & 1) == 0) {
            func_0x03b38a70(PTR_DAT_087a6ec0);
            func_0x03b38a70(PTR_DAT_087a7888);
            bRam0000000008d6d4ae = 1;
          }
          puVar18 = PTR_DAT_087a7888;
          if (*(int *)(*(long *)puVar4 + 0xe4) == 0) {
            func_0x03b38bec();
          }
          uVar15 = *(undefined8 *)puVar18;
          puVar18 = (undefined *)0x0;
          puVar21 = (undefined *)0x0;
          ppcVar7 = apcStack_240;
          auVar30._8_8_ = 0;
          auVar30._0_8_ = uVar24;
          auVar29 = auVar30 << 0x40;
        }
        else {
          param_4 = *(undefined8 *)PTR_DAT_08794a00;
          func_0x066f76a8(puVar18,*(undefined8 *)PTR_DAT_087960a8,uVar24);
          if (*(int *)(*(long *)puVar4 + 0xe4) == 0) {
            func_0x03b38bec();
          }
          uVar15 = *(undefined8 *)puVar21;
          puVar21 = (undefined *)0x0;
          ppcVar7 = &pcStack_210;
          puStack_1e8 = puStack_228;
          puVar25 = puStack_230;
          pcStack_260 = apcStack_240[0];
          auVar29 = auStack_220;
        }
      }
      else {
        func_0x066f76a8(puVar18,*(undefined8 *)PTR_DAT_087a70b8,auVar29._0_8_,
                        *(undefined8 *)PTR_DAT_08794a00);
        param_4 = *(undefined8 *)puVar21;
        func_0x066f76a8(puVar18,*(undefined8 *)puVar5,auVar29._8_8_);
        if (*(int *)(*(long *)puVar3 + 0xe4) == 0) {
          func_0x03b38bec();
        }
        uVar15 = *(undefined8 *)puVar16;
        puVar21 = (undefined *)0x0;
        ppcVar7 = apcStack_1d0;
        auVar2._8_8_ = 0;
        auVar2._0_8_ = uVar24;
        puVar28 = puVar4;
        pcStack_260 = pcStack_210;
        auVar29 = auVar2 << 0x40;
      }
    }
    else {
      param_4 = *(undefined8 *)PTR_DAT_08794a00;
      func_0x066f76a8(puVar18,*(undefined8 *)PTR_DAT_087a70b8,uVar24);
      if (*(int *)(*(long *)puVar21 + 0xe4) == 0) {
        func_0x03b38bec();
      }
      auVar29._8_8_ = lStack_1a8;
      auVar29._0_8_ = puStack_1b0;
      uVar15 = *(undefined8 *)puVar3;
      puVar21 = (undefined *)0x0;
      ppcVar7 = &pcStack_1a0;
      puStack_1e8 = puStack_1b8;
      puVar25 = puStack_1c0;
      pcStack_260 = apcStack_1d0[0];
    }
  }
  else {
    param_4 = *(undefined8 *)PTR_DAT_08794a00;
    func_0x066f76a8(puVar18,*(undefined8 *)PTR_DAT_087a7248,uVar17);
    if (*(int *)(*(long *)puVar21 + 0xe4) == 0) {
      func_0x03b38bec();
    }
    auVar29._8_8_ = uStack_e8;
    auVar29._0_8_ = uStack_f0;
    uVar15 = *(undefined8 *)puVar3;
    puVar21 = (undefined *)0x0;
    ppcVar7 = (code **)auStack_e0;
    puStack_1e8 = puStack_f8;
    puVar25 = puStack_100;
    pcStack_260 = pcStack_110;
  }
code_r0x03ecbb44:
  puVar4 = PTR_DAT_087a6ec0;
  *(code **)((long)ppcVar7 + -0x60) = pcStack_260;
  *(undefined **)((long)ppcVar7 + -0x50) = unaff_x28;
  *(undefined **)((long)ppcVar7 + -0x48) = unaff_x27;
  *(undefined **)((long)ppcVar7 + -0x40) = unaff_x26;
  *(undefined8 *)((long)ppcVar7 + -0x38) = unaff_x25;
  *(long **)((long)ppcVar7 + -0x30) = unaff_x24;
  *(undefined **)((long)ppcVar7 + -0x28) = puVar28;
  *(undefined **)((long)ppcVar7 + -0x20) = puVar25;
  *(undefined **)((long)ppcVar7 + -0x18) = puStack_1e8;
  *(undefined1 (*) [16])((long)ppcVar7 + -0x10) = auVar29;
  plVar26 = (long *)0x8d6d000;
  puStack_1e8 = puVar21;
  uVar17 = param_4;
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
    uVar17 = param_4;
    uVar24 = param_5;
  }
  if (*(int *)(*(long *)puVar4 + 0xe4) == 0) {
    func_0x03b38bec();
  }
  if (cRam0000000008d6d55e == '\0') {
    func_0x03b38a70(PTR_DAT_087a6ec0);
    cRam0000000008d6d55e = '\x01';
  }
  lVar14 = *(long *)puVar4;
  if (*(int *)(lVar14 + 0xe4) == 0) {
    func_0x03b38bec();
    lVar14 = *(long *)puVar4;
  }
  if (**(long **)(lVar14 + 0xb8) == 0) {
    uVar20 = *(undefined8 *)PTR_DAT_087a7048;
    uVar13 = func_0x07ffaf68(*(undefined8 *)PTR_DAT_087a7050,uVar15,uVar20,0);
    puVar28 = PTR_DAT_08794310;
    uVar15 = *(undefined8 *)((long)ppcVar7 + -0x20);
    uVar17 = *(undefined8 *)((long)ppcVar7 + -0x28);
    *(undefined8 *)((long)ppcVar7 + -0x20) = *(undefined8 *)((long)ppcVar7 + -0x60);
    *(undefined8 *)((long)ppcVar7 + -0x18) = *(undefined8 *)((long)ppcVar7 + -0x18);
    *(undefined8 *)((long)ppcVar7 + -0x10) = *(undefined8 *)((long)ppcVar7 + -0x10);
    *(undefined8 *)((long)ppcVar7 + -8) = *(undefined8 *)((long)ppcVar7 + -8);
    if ((bRam0000000008d6c43c & 1) == 0) {
      func_0x03b38a70(PTR_DAT_08794310,0);
      bRam0000000008d6c43c = 1;
    }
    if (*(int *)(*(long *)puVar28 + 0xe4) == 0) {
      func_0x03b38bec();
    }
    puVar28 = PTR_DAT_08794310;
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
    if (*(int *)(*(long *)puVar28 + 0xe4) == 0) {
      func_0x03b38bec();
      uVar19 = extraout_x1_00;
    }
    if (cRam0000000008d6bada == '\0') {
      func_0x03b38a70(PTR_DAT_08794310,uVar19);
      cRam0000000008d6bada = '\x01';
    }
    lVar14 = *(long *)puVar28;
    if (*(int *)(lVar14 + 0xe4) == 0) {
      func_0x03b38bec();
      lVar14 = *(long *)puVar28;
    }
    plVar26 = *(long **)(*(long *)(lVar14 + 0xb8) + 8);
    if (plVar26 != (long *)0x0) {
      lVar14 = *plVar26;
      uVar24 = (ulong)*(ushort *)(lVar14 + 0x12e);
      if (uVar24 == 0) goto LAB_07b19e34;
      piVar23 = (int *)(*(long *)(lVar14 + 0xb0) + 8);
      goto LAB_07b19e1c;
    }
    auVar29 = func_0x03b38d18();
    puVar28 = PTR_DAT_08794310;
    *(undefined1 **)((long)ppcVar7 + -0x50) = &il2cpp_UnityEngine_Debug__LogError;
    *(undefined8 *)((long)ppcVar7 + -0x40) = uVar15;
    *(undefined8 *)((long)ppcVar7 + -0x38) = 0x8d6b000;
    *(undefined8 *)((long)ppcVar7 + -0x30) = 0;
    *(undefined8 *)((long)ppcVar7 + -0x28) = uVar13;
    if ((bRam0000000008d816d6 & 1) == 0) {
      func_0x03b38a70(PTR_DAT_08794310);
      func_0x03b38a70(PTR_DAT_08799b20);
      bRam0000000008d816d6 = 1;
    }
    if (*(int *)(*(long *)puVar28 + 0xe4) == 0) {
      func_0x03b38bec();
    }
    if (cRam0000000008d6bada == '\0') {
      func_0x03b38a70(PTR_DAT_08794310);
      cRam0000000008d6bada = '\x01';
    }
    lVar14 = *(long *)puVar28;
    if (*(int *)(lVar14 + 0xe4) == 0) {
      func_0x03b38bec();
      lVar14 = *(long *)puVar28;
    }
    plVar26 = *(long **)(*(long *)(lVar14 + 0xb8) + 8);
    if (plVar26 != (long *)0x0) {
      lVar14 = *plVar26;
      uVar24 = (ulong)*(ushort *)(lVar14 + 0x12e);
      if (uVar24 == 0) goto LAB_07b19f44;
      piVar23 = (int *)(*(long *)(lVar14 + 0xb0) + 8);
      goto LAB_07b19f2c;
    }
    auVar30 = func_0x03b38d18();
    puVar28 = PTR_DAT_08794310;
    *(undefined1 **)((long)ppcVar7 + -0x80) = &il2cpp_UnityEngine_Debug__LogErrorFormat;
    *(undefined8 *)((long)ppcVar7 + -0x70) = 0x8d6b000;
    *(undefined8 *)((long)ppcVar7 + -0x68) = 0;
    *(undefined1 (*) [16])((long)ppcVar7 + -0x60) = auVar29;
    if ((bRam0000000008d816d7 & 1) == 0) {
      func_0x03b38a70(PTR_DAT_08794310);
      func_0x03b38a70(PTR_DAT_08799b20);
      bRam0000000008d816d7 = 1;
    }
    if (*(int *)(*(long *)puVar28 + 0xe4) == 0) {
      func_0x03b38bec();
    }
    if (cRam0000000008d6bada == '\0') {
      func_0x03b38a70(PTR_DAT_08794310);
      cRam0000000008d6bada = '\x01';
    }
    lVar14 = *(long *)puVar28;
    if (*(int *)(lVar14 + 0xe4) == 0) {
      func_0x03b38bec();
      lVar14 = *(long *)puVar28;
    }
    plVar26 = *(long **)(*(long *)(lVar14 + 0xb8) + 8);
    if (plVar26 != (long *)0x0) {
      lVar14 = *plVar26;
      uVar24 = (ulong)*(ushort *)(lVar14 + 0x12e);
      if (uVar24 == 0) goto LAB_07b1a05c;
      piVar23 = (int *)(*(long *)(lVar14 + 0xb0) + 8);
      goto LAB_07b1a044;
    }
    auVar29 = func_0x03b38d18();
    puVar28 = PTR_DAT_08794310;
    *(undefined1 **)((long)ppcVar7 + -0xb0) = &il2cpp_UnityEngine_Debug__LogErrorFormat;
    *(undefined8 *)((long)ppcVar7 + -0xa8) = uVar17;
    *(undefined8 *)((long)ppcVar7 + -0xa0) = 0x8d6b000;
    *(undefined8 *)((long)ppcVar7 + -0x98) = 0;
    *(undefined1 (*) [16])((long)ppcVar7 + -0x90) = auVar30;
    uVar15 = uVar20;
    if ((bRam0000000008d816d8 & 1) == 0) {
      func_0x03b38a70(PTR_DAT_08794310);
      func_0x03b38a70(PTR_DAT_08799d60);
      bRam0000000008d816d8 = 1;
    }
    if (*(int *)(*(long *)puVar28 + 0xe4) == 0) {
      func_0x03b38bec();
    }
    if (cRam0000000008d6bada == '\0') {
      func_0x03b38a70(PTR_DAT_08794310);
      cRam0000000008d6bada = '\x01';
    }
    lVar14 = *(long *)puVar28;
    if (*(int *)(lVar14 + 0xe4) == 0) {
      func_0x03b38bec();
      lVar14 = *(long *)puVar28;
    }
    plVar26 = *(long **)(*(long *)(lVar14 + 0xb8) + 8);
    if (plVar26 != (long *)0x0) {
      lVar14 = *plVar26;
      uVar24 = (ulong)*(ushort *)(lVar14 + 0x12e);
      if (uVar24 == 0) goto LAB_07b1a178;
      piVar23 = (int *)(*(long *)(lVar14 + 0xb0) + 8);
      goto LAB_07b1a160;
    }
    auVar30 = func_0x03b38d18();
    puVar28 = PTR_DAT_08794310;
    *(undefined1 **)((long)ppcVar7 + -0xe0) = &il2cpp_UnityEngine_Debug__LogWarning;
    *(undefined8 *)((long)ppcVar7 + -0xd0) = 0;
    *(undefined1 (*) [16])((long)ppcVar7 + -200) = auVar29;
    *(undefined8 *)((long)ppcVar7 + -0xb8) = uVar20;
    if ((bRam0000000008d816dc & 1) == 0) {
      func_0x03b38a70(PTR_DAT_08794310);
      func_0x03b38a70(PTR_DAT_08799b20);
      bRam0000000008d816dc = 1;
    }
    if (*(int *)(*(long *)puVar28 + 0xe4) == 0) {
      func_0x03b38bec();
    }
    if (cRam0000000008d6bada == '\0') {
      func_0x03b38a70(PTR_DAT_08794310);
      cRam0000000008d6bada = '\x01';
    }
    lVar14 = *(long *)puVar28;
    if (*(int *)(lVar14 + 0xe4) == 0) {
      func_0x03b38bec();
      lVar14 = *(long *)puVar28;
    }
    plVar26 = *(long **)(*(long *)(lVar14 + 0xb8) + 8);
    if (plVar26 != (long *)0x0) {
      lVar14 = *plVar26;
      uVar24 = (ulong)*(ushort *)(lVar14 + 0x12e);
      if (uVar24 == 0) goto LAB_07b1a290;
      piVar23 = (int *)(*(long *)(lVar14 + 0xb0) + 8);
      goto LAB_07b1a278;
    }
    auVar29 = func_0x03b38d18();
    puVar28 = PTR_DAT_08794310;
    *(undefined1 **)((long)ppcVar7 + -0x110) = &il2cpp_UnityEngine_Debug__LogWarningFormat;
    *(undefined8 *)((long)ppcVar7 + -0x100) = 0x8d6b000;
    *(undefined8 *)((long)ppcVar7 + -0xf8) = 0;
    *(undefined1 (*) [16])((long)ppcVar7 + -0xf0) = auVar30;
    if ((bRam0000000008d816dd & 1) == 0) {
      func_0x03b38a70(PTR_DAT_08794310);
      func_0x03b38a70(PTR_DAT_08799b20);
      bRam0000000008d816dd = 1;
    }
    if (*(int *)(*(long *)puVar28 + 0xe4) == 0) {
      func_0x03b38bec();
    }
    if (cRam0000000008d6bada == '\0') {
      func_0x03b38a70(PTR_DAT_08794310);
      cRam0000000008d6bada = '\x01';
    }
    lVar14 = *(long *)puVar28;
    if (*(int *)(lVar14 + 0xe4) == 0) {
      func_0x03b38bec();
      lVar14 = *(long *)puVar28;
    }
    plVar26 = *(long **)(*(long *)(lVar14 + 0xb8) + 8);
    if (plVar26 != (long *)0x0) {
      lVar14 = *plVar26;
      uVar24 = (ulong)*(ushort *)(lVar14 + 0x12e);
      if (uVar24 == 0) goto LAB_07b1a3a8;
      piVar23 = (int *)(*(long *)(lVar14 + 0xb0) + 8);
      goto LAB_07b1a390;
    }
    auVar30 = func_0x03b38d18();
    puVar28 = PTR_DAT_08794310;
    *(undefined1 **)((long)ppcVar7 + -0x140) = &il2cpp_UnityEngine_Debug__LogWarningFormat;
    *(undefined8 *)((long)ppcVar7 + -0x138) = 0x8d6b000;
    *(undefined8 *)((long)ppcVar7 + -0x130) = 0x8d6b000;
    *(undefined8 *)((long)ppcVar7 + -0x128) = 0;
    *(undefined1 (*) [16])((long)ppcVar7 + -0x120) = auVar29;
    uVar17 = uVar15;
    if ((bRam0000000008d816de & 1) == 0) {
      func_0x03b38a70(PTR_DAT_08794310);
      func_0x03b38a70(PTR_DAT_08799d60);
      bRam0000000008d816de = 1;
    }
    if (*(int *)(*(long *)puVar28 + 0xe4) == 0) {
      func_0x03b38bec();
    }
    if (cRam0000000008d6bada == '\0') {
      func_0x03b38a70(PTR_DAT_08794310);
      cRam0000000008d6bada = '\x01';
    }
    lVar14 = *(long *)puVar28;
    if (*(int *)(lVar14 + 0xe4) == 0) {
      func_0x03b38bec();
      lVar14 = *(long *)puVar28;
    }
    plVar26 = *(long **)(*(long *)(lVar14 + 0xb8) + 8);
    if (plVar26 != (long *)0x0) {
      lVar14 = *plVar26;
      uVar24 = (ulong)*(ushort *)(lVar14 + 0x12e);
      if (uVar24 == 0) goto LAB_07b1a4c4;
      piVar23 = (int *)(*(long *)(lVar14 + 0xb0) + 8);
      goto LAB_07b1a4ac;
    }
    uVar24 = func_0x03b38d18();
    *(undefined1 **)((long)ppcVar7 + -0x160) = &il2cpp_UnityEngine_Debug__Assert;
    *(long *)((long)ppcVar7 + -0x150) = auVar30._8_8_;
    *(undefined8 *)((long)ppcVar7 + -0x148) = uVar15;
    if ((bRam0000000008d816df & 1) == 0) {
      func_0x03b38a70(PTR_DAT_08794310);
      func_0x03b38a70(PTR_DAT_08799b20);
      func_0x03b38a70(PTR_DAT_0883c4d8);
      bRam0000000008d816df = 1;
    }
    puVar28 = PTR_DAT_08794310;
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
    lVar14 = *(long *)puVar28;
    if (*(int *)(lVar14 + 0xe4) == 0) {
      func_0x03b38bec();
      lVar14 = *(long *)puVar28;
    }
    plVar26 = *(long **)(*(long *)(lVar14 + 0xb8) + 8);
    if (plVar26 != (long *)0x0) {
      lVar14 = *plVar26;
      uVar24 = (ulong)*(ushort *)(lVar14 + 0x12e);
      uVar15 = *(undefined8 *)PTR_DAT_0883c4d8;
      if (uVar24 == 0) goto LAB_07b1a5fc;
      piVar23 = (int *)(*(long *)(lVar14 + 0xb0) + 8);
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
    puVar28 = PTR_DAT_08794310;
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
    lVar14 = *(long *)puVar28;
    if (*(int *)(lVar14 + 0xe4) == 0) {
      func_0x03b38bec();
      lVar14 = *(long *)puVar28;
    }
    plVar26 = *(long **)(*(long *)(lVar14 + 0xb8) + 8);
    if (plVar26 != (long *)0x0) {
      lVar14 = *plVar26;
      uVar24 = (ulong)*(ushort *)(lVar14 + 0x12e);
      if (uVar24 == 0) goto LAB_07b1a718;
      piVar23 = (int *)(*(long *)(lVar14 + 0xb0) + 8);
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
    puVar28 = PTR_DAT_08794310;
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
    lVar14 = *(long *)puVar28;
    if (*(int *)(lVar14 + 0xe4) == 0) {
      func_0x03b38bec();
      lVar14 = *(long *)puVar28;
    }
    plVar26 = *(long **)(*(long *)(lVar14 + 0xb8) + 8);
    if (plVar26 != (long *)0x0) {
      lVar14 = *plVar26;
      uVar24 = (ulong)*(ushort *)(lVar14 + 0x12e);
      if (uVar24 == 0) goto LAB_07b1a840;
      piVar23 = (int *)(*(long *)(lVar14 + 0xb0) + 8);
      goto LAB_07b1a828;
    }
    uVar15 = func_0x03b38d18();
    puVar28 = PTR_DAT_08794310;
    *(undefined1 **)((long)ppcVar7 + -0x1d0) = &il2cpp_UnityEngine_Debug__LogAssertion;
    *(undefined8 *)((long)ppcVar7 + -0x1c8) = 0;
    *(long *)((long)ppcVar7 + -0x1c0) = auVar30._8_8_;
    *(undefined8 *)((long)ppcVar7 + -0x1b8) = uVar17;
    if ((bRam0000000008d816e2 & 1) == 0) {
      func_0x03b38a70(PTR_DAT_08794310);
      func_0x03b38a70(PTR_DAT_08799b20);
      bRam0000000008d816e2 = 1;
    }
    if (*(int *)(*(long *)puVar28 + 0xe4) == 0) {
      func_0x03b38bec();
    }
    if (cRam0000000008d6bada == '\0') {
      func_0x03b38a70(PTR_DAT_08794310);
      cRam0000000008d6bada = '\x01';
    }
    lVar14 = *(long *)puVar28;
    if (*(int *)(lVar14 + 0xe4) == 0) {
      func_0x03b38bec();
      lVar14 = *(long *)puVar28;
    }
    plVar26 = *(long **)(*(long *)(lVar14 + 0xb8) + 8);
    if (plVar26 != (long *)0x0) {
      lVar14 = *plVar26;
      uVar24 = (ulong)*(ushort *)(lVar14 + 0x12e);
      if (uVar24 == 0) goto LAB_07b1a950;
      piVar23 = (int *)(*(long *)(lVar14 + 0xb0) + 8);
      goto LAB_07b1a938;
    }
    auVar29 = func_0x03b38d18();
    puVar28 = PTR_DAT_08794310;
    *(undefined1 **)((long)ppcVar7 + -0x200) = &il2cpp_UnityEngine_Debug__LogAssertionFormat;
    *(undefined8 *)((long)ppcVar7 + -0x1f0) = 0x8d6b000;
    *(undefined8 *)((long)ppcVar7 + -0x1e8) = 0x8d6b000;
    *(undefined8 *)((long)ppcVar7 + -0x1e0) = 0;
    *(undefined8 *)((long)ppcVar7 + -0x1d8) = uVar15;
    if ((bRam0000000008d816e3 & 1) == 0) {
      func_0x03b38a70(PTR_DAT_08794310);
      func_0x03b38a70(PTR_DAT_08799b20);
      bRam0000000008d816e3 = 1;
    }
    if (*(int *)(*(long *)puVar28 + 0xe4) == 0) {
      func_0x03b38bec();
    }
    if (cRam0000000008d6bada == '\0') {
      func_0x03b38a70(PTR_DAT_08794310);
      cRam0000000008d6bada = '\x01';
    }
    lVar14 = *(long *)puVar28;
    if (*(int *)(lVar14 + 0xe4) == 0) {
      func_0x03b38bec();
      lVar14 = *(long *)puVar28;
    }
    plVar26 = *(long **)(*(long *)(lVar14 + 0xb8) + 8);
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
    lVar14 = *plVar26;
    uVar24 = (ulong)*(ushort *)(lVar14 + 0x12e);
    if (uVar24 == 0) goto LAB_07b1aa60;
    piVar23 = (int *)(*(long *)(lVar14 + 0xb0) + 8);
    goto LAB_07b1aa48;
  }
  if (*(int *)(lVar14 + 0xe4) == 0) {
    func_0x03b38bec();
  }
  if (cRam0000000008d6d55e == '\0') {
    func_0x03b38a70(PTR_DAT_087a6ec0);
    cRam0000000008d6d55e = '\x01';
  }
  lVar14 = *(long *)puVar4;
  if (*(int *)(lVar14 + 0xe4) == 0) {
    func_0x03b38bec();
    lVar14 = *(long *)puVar4;
  }
  puVar25 = PTR_DAT_087a14a0;
  if (**(long **)(lVar14 + 0xb8) != 0) {
    plVar27 = *(long **)(**(long **)(lVar14 + 0xb8) + 0x10);
    plVar26 = (long *)0x0;
    if (plVar27 != (long *)0x0) {
      lVar14 = *plVar27;
      uVar22 = (ulong)*(ushort *)(lVar14 + 0x12e);
      if (uVar22 != 0) {
        piVar23 = (int *)(*(long *)(lVar14 + 0xb0) + 8);
        do {
          if (*(long *)(piVar23 + -2) == *(long *)PTR_DAT_087a14a0) {
            puVar12 = (undefined8 *)(lVar14 + (long)(*piVar23 + 4) * 0x10 + 0x138);
            goto LAB_03ecbdc8;
          }
          uVar22 = uVar22 - 1;
          piVar23 = piVar23 + 4;
        } while (uVar22 != 0);
      }
      puStack_1e8 = (undefined *)0x4;
      puVar12 = (undefined8 *)func_0x03b70e70(plVar27);
LAB_03ecbdc8:
      uVar8 = (*(code *)*puVar12)(plVar27,puVar12[1]);
      plVar26 = (long *)(ulong)uVar8;
      if (cRam0000000008d6d55e == '\0') {
        func_0x03b38a70(PTR_DAT_087a6ec0);
        cRam0000000008d6d55e = '\x01';
      }
      lVar14 = *(long *)puVar4;
      if (*(int *)(lVar14 + 0xe4) == 0) {
        func_0x03b38bec();
        lVar14 = *(long *)puVar4;
      }
      unaff_x27 = puVar25;
      if (**(long **)(lVar14 + 0xb8) != 0) {
        plVar27 = *(long **)(**(long **)(lVar14 + 0xb8) + 0x80);
        puVar28 = (undefined *)0x0;
        if (plVar27 != (long *)0x0) {
          lVar14 = *plVar27;
          uVar22 = (ulong)*(ushort *)(lVar14 + 0x12e);
          if (uVar22 != 0) {
            piVar23 = (int *)(*(long *)(lVar14 + 0xb0) + 8);
            do {
              if (*(long *)(piVar23 + -2) == *(long *)PTR_DAT_087a7020) {
                puVar12 = (undefined8 *)(lVar14 + (long)*piVar23 * 0x10 + 0x138);
                goto LAB_03ecbe70;
              }
              uVar22 = uVar22 - 1;
              piVar23 = piVar23 + 4;
            } while (uVar22 != 0);
          }
          puVar12 = (undefined8 *)func_0x03b70e70(plVar27,*(long *)PTR_DAT_087a7020,0);
LAB_03ecbe70:
          puStack_1e8 = (undefined *)puVar12[1];
          uVar9 = (*(code *)*puVar12)(plVar27,uVar15);
          puVar28 = (undefined *)(ulong)uVar9;
          if (cRam0000000008d6d55e == '\0') {
            func_0x03b38a70(PTR_DAT_087a6ec0);
            cRam0000000008d6d55e = '\x01';
          }
          lVar14 = *(long *)puVar4;
          if (*(int *)(lVar14 + 0xe4) == 0) {
            func_0x03b38bec();
            lVar14 = *(long *)puVar4;
          }
          puVar3 = PTR_DAT_087a7000;
          if (**(long **)(lVar14 + 0xb8) != 0) {
            unaff_x24 = (long *)il2cpp_Analytics__get_EventsWhitelist();
            uVar13 = func_0x03d8829c(uVar15,0);
            puStack_1e8 = *(undefined **)puVar3;
            uVar22 = func_0x04a30fe4(unaff_x24,uVar13);
            unaff_x28 = puVar3;
            if ((uVar22 & 1) == 0) {
              if (*(int *)(*(long *)puVar4 + 0xe4) == 0) {
                func_0x03b38bec();
              }
              if (cRam0000000008d6d55e == '\0') {
                func_0x03b38a70(PTR_DAT_087a6ec0);
                cRam0000000008d6d55e = '\x01';
              }
              lVar14 = *(long *)puVar4;
              if (*(int *)(lVar14 + 0xe4) == 0) {
                func_0x03b38bec();
                lVar14 = *(long *)puVar4;
              }
              if ((**(long **)(lVar14 + 0xb8) == 0) ||
                 (unaff_x24 = *(long **)(**(long **)(lVar14 + 0xb8) + 200), unaff_x24 == (long *)0x0
                 )) goto LAB_03ecc454;
              lVar14 = *unaff_x24;
              uVar22 = (ulong)*(ushort *)(lVar14 + 0x12e);
              if (uVar22 != 0) {
                piVar23 = (int *)(*(long *)(lVar14 + 0xb0) + 8);
                do {
                  if (*(long *)(piVar23 + -2) == *(long *)PTR_DAT_087a7010) {
                    puVar12 = (undefined8 *)(lVar14 + (long)(*piVar23 + 2) * 0x10 + 0x138);
                    goto LAB_03ecbfa4;
                  }
                  uVar22 = uVar22 - 1;
                  piVar23 = piVar23 + 4;
                } while (uVar22 != 0);
              }
              puStack_1e8 = (undefined *)0x2;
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
            lVar14 = *(long *)puVar4;
            if (*(int *)(lVar14 + 0xe4) == 0) {
              func_0x03b38bec();
              lVar14 = *(long *)puVar4;
            }
            if ((**(long **)(lVar14 + 0xb8) != 0) &&
               (plVar26 = *(long **)(**(long **)(lVar14 + 0xb8) + 0x88), plVar26 != (long *)0x0)) {
              lVar14 = *plVar26;
              uVar22 = (ulong)*(ushort *)(lVar14 + 0x12e);
              if (uVar22 != 0) {
                piVar23 = (int *)(*(long *)(lVar14 + 0xb0) + 8);
                do {
                  if (*(long *)(piVar23 + -2) == *(long *)PTR_DAT_087a7028) {
                    puVar12 = (undefined8 *)(lVar14 + (long)*piVar23 * 0x10 + 0x138);
                    goto LAB_03ecc094;
                  }
                  uVar22 = uVar22 - 1;
                  piVar23 = piVar23 + 4;
                } while (uVar22 != 0);
              }
              puStack_1e8 = (undefined *)0x0;
              puVar12 = (undefined8 *)func_0x03b70e70(plVar26);
LAB_03ecc094:
              uVar13 = (*(code *)*puVar12)(plVar26,puVar12[1]);
              uVar11 = func_0x03d97850(uVar13,0);
              *(undefined4 *)((long)ppcVar7 + -0x54) = uVar11;
              puVar16 = (undefined *)
                        func_0x03b38bf4(*(undefined8 *)(PTR_DAT_08794570 + 0x48),
                                        (undefined1 *)((long)ppcVar7 + -0x54));
              puVar3 = PTR_DAT_08799a00;
              if (puVar18 != (undefined *)0x0) {
                uVar17 = *(undefined8 *)PTR_DAT_08799a00;
                func_0x066f7694(puVar18,*(undefined8 *)PTR_DAT_087a7068);
                puStack_1e8 = puVar16;
                if (cRam0000000008d6d55e == '\0') {
                  func_0x03b38a70(PTR_DAT_087a6ec0);
                  cRam0000000008d6d55e = '\x01';
                  puStack_1e8 = puVar16;
                }
                lVar14 = *(long *)puVar4;
                if (*(int *)(lVar14 + 0xe4) == 0) {
                  func_0x03b38bec();
                  lVar14 = *(long *)puVar4;
                }
                puVar28 = puVar3;
                if ((**(long **)(lVar14 + 0xb8) != 0) &&
                   (plVar26 = *(long **)(**(long **)(lVar14 + 0xb8) + 0x90), plVar26 != (long *)0x0)
                   ) {
                  lVar14 = *plVar26;
                  uVar22 = (ulong)*(ushort *)(lVar14 + 0x12e);
                  if (uVar22 != 0) {
                    piVar23 = (int *)(*(long *)(lVar14 + 0xb0) + 8);
                    do {
                      if (*(long *)(piVar23 + -2) == *(long *)PTR_DAT_087a7018) {
                        puVar12 = (undefined8 *)(lVar14 + (long)(*piVar23 + 2) * 0x10 + 0x138);
                        goto LAB_03ecc188;
                      }
                      uVar22 = uVar22 - 1;
                      piVar23 = piVar23 + 4;
                    } while (uVar22 != 0);
                  }
                  puVar12 = (undefined8 *)func_0x03b70e70(plVar26,*(long *)PTR_DAT_087a7018,2);
LAB_03ecc188:
                  puStack_1e8 = (undefined *)(*(code *)*puVar12)(plVar26,puVar12[1]);
                  uVar17 = *(undefined8 *)puVar3;
                  func_0x066f7694(puVar18,*(undefined8 *)PTR_DAT_087a7060);
                  if (cRam0000000008d6d55e == '\0') {
                    func_0x03b38a70(PTR_DAT_087a6ec0);
                    cRam0000000008d6d55e = '\x01';
                  }
                  lVar14 = *(long *)puVar4;
                  if (*(int *)(lVar14 + 0xe4) == 0) {
                    func_0x03b38bec();
                    lVar14 = *(long *)puVar4;
                  }
                  if (**(long **)(lVar14 + 0xb8) != 0) {
                    plVar27 = *(long **)(**(long **)(lVar14 + 0xb8) + 0x98);
                    plVar26 = (long *)0x0;
                    if (plVar27 != (long *)0x0) {
                      lVar14 = *plVar27;
                      uVar22 = (ulong)*(ushort *)(lVar14 + 0x12e);
                      if (uVar22 != 0) {
                        piVar23 = (int *)(*(long *)(lVar14 + 0xb0) + 8);
                        do {
                          if (*(long *)(piVar23 + -2) == *(long *)PTR_DAT_087a7008) {
                            puVar12 = (undefined8 *)(lVar14 + (long)(*piVar23 + 1) * 0x10 + 0x138);
                            goto LAB_03ecc24c;
                          }
                          uVar22 = uVar22 - 1;
                          piVar23 = piVar23 + 4;
                        } while (uVar22 != 0);
                      }
                      puStack_1e8 = (undefined *)0x1;
                      puVar12 = (undefined8 *)func_0x03b70e70(plVar27);
LAB_03ecc24c:
                      puVar16 = (undefined *)(*(code *)*puVar12)(plVar27,puVar12[1]);
                      uVar22 = func_0x07ffa468(puVar16,0);
                      if ((uVar22 & 1) == 0) {
                        uVar17 = *(undefined8 *)puVar3;
                        func_0x066f7694(puVar18,*(undefined8 *)PTR_DAT_087a7038);
                        puStack_1e8 = puVar16;
                      }
                      plVar26 = (long *)func_0x03b38d08(*(undefined8 *)PTR_DAT_087949e8);
                      func_0x066f6910(plVar26,*(undefined8 *)PTR_DAT_087949e0);
                      puVar3 = PTR_DAT_08794a00;
                      if (plVar26 != (long *)0x0) {
                        func_0x066f76a8(plVar26,*(undefined8 *)PTR_DAT_087a7070,uVar15,
                                        *(undefined8 *)PTR_DAT_08794a00);
                        if (*(int *)(*(long *)puVar4 + 0xe4) == 0) {
                          func_0x03b38bec();
                        }
                        uVar17 = il2cpp_Analytics__CreateAdjustProductEventData(puVar18);
                        puStack_1e8 = (undefined *)func_0x077a2174(uVar17,0);
                        uVar17 = *(undefined8 *)puVar3;
                        func_0x066f76a8(plVar26,*(undefined8 *)PTR_DAT_087a7030);
                        if (cRam0000000008d6d55e == '\0') {
                          func_0x03b38a70(PTR_DAT_087a6ec0);
                          cRam0000000008d6d55e = '\x01';
                        }
                        lVar14 = *(long *)puVar4;
                        if (*(int *)(lVar14 + 0xe4) == 0) {
                          func_0x03b38bec();
                          lVar14 = *(long *)puVar4;
                        }
                        puVar28 = puVar3;
                        if (**(long **)(lVar14 + 0xb8) != 0) {
                          plVar27 = *(long **)(**(long **)(lVar14 + 0xb8) + 0x10);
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
  *(undefined8 *)((long)ppcVar7 + -0x68) = uVar15;
  unaff_x25 = 0x8d6d000;
  param_4 = uVar17;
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
  puVar28 = (undefined *)func_0x03b38d08(*(undefined8 *)unaff_x26);
  func_0x066f6910(puVar28,*(undefined8 *)puVar3);
  if (plVar27 == (long *)0x0) {
LAB_03ecc600:
    func_0x03b38d18();
    puVar4 = PTR_DAT_087a6ec0;
    puVar6 = (undefined8 *)((long)ppcVar7 + -0xe0);
    *(code **)((long)ppcVar7 + -0xe0) = il2cpp_Analytics__InAppPurchaseRestored;
    *(undefined8 *)((long)ppcVar7 + -0xd0) = uVar17;
    *(ulong *)((long)ppcVar7 + -200) = uVar24 & 0xffffffff;
    if ((bRam0000000008d6d44b & 1) == 0) {
      func_0x03b38a70(PTR_DAT_087a6ec0);
      func_0x03b38a70(PTR_DAT_087a7080);
      bRam0000000008d6d44b = 1;
    }
    puVar18 = PTR_DAT_087a7080;
    if (*(int *)(*(long *)puVar4 + 0xe4) == 0) {
      func_0x03b38bec();
    }
    uVar15 = *(undefined8 *)puVar18;
    pauVar1 = (undefined1 (*) [16])((long)ppcVar7 + -0xd0);
    puVar18 = (undefined *)0x0;
    puVar21 = (undefined *)0x0;
    ppcVar7 = (code **)((long)ppcVar7 + -0xc0);
    pcStack_260 = (code *)*puVar6;
    unaff_x24 = plVar27;
    auVar29 = *pauVar1;
  }
  else {
    uVar15 = (**(code **)(*plVar27 + 0x168))(plVar27,*(undefined8 *)(*plVar27 + 0x170));
    puVar5 = PTR_DAT_087a7078;
    puVar16 = PTR_DAT_087a6fe8;
    puVar3 = PTR_DAT_087a6fd8;
    puVar21 = PTR_DAT_087a6f90;
    puVar18 = PTR_DAT_087a6ec0;
    puVar4 = PTR_DAT_08794a00;
    if (puVar28 == (undefined *)0x0) goto LAB_03ecc600;
    func_0x066f76a8(puVar28,*(undefined8 *)PTR_DAT_087a6f88,uVar15,*(undefined8 *)PTR_DAT_08794a00);
    func_0x066f76a8(puVar28,*(undefined8 *)puVar16,puVar25,*(undefined8 *)puVar4);
    func_0x066f76a8(puVar28,*(undefined8 *)puVar21,puStack_1e8,*(undefined8 *)puVar4);
    param_4 = *(undefined8 *)puVar4;
    func_0x066f76a8(puVar28,*(undefined8 *)puVar3,uVar17);
    if (*(int *)(*(long *)puVar18 + 0xe4) == 0) {
      func_0x03b38bec();
    }
    uVar15 = *(undefined8 *)puVar5;
    puVar21 = (undefined *)(ulong)((uint)uVar24 & 1);
    pauVar1 = (undefined1 (*) [16])((long)ppcVar7 + -0x70);
    puVar25 = *(undefined **)((long)ppcVar7 + -0x80);
    puStack_1e8 = *(undefined **)((long)ppcVar7 + -0x78);
    plVar26 = (long *)((long)ppcVar7 + -0x90);
    puVar12 = (undefined8 *)((long)ppcVar7 + -0x88);
    unaff_x26 = *(undefined **)((long)ppcVar7 + -0xa0);
    unaff_x25 = *(undefined8 *)((long)ppcVar7 + -0x98);
    unaff_x28 = *(undefined **)((long)ppcVar7 + -0xb0);
    unaff_x27 = *(undefined **)((long)ppcVar7 + -0xa8);
    unaff_x29 = *(undefined8 *)((long)ppcVar7 + -0xc0);
    pcStack_260 = *(code **)((long)ppcVar7 + -0xb8);
    ppcVar7 = (code **)((long)ppcVar7 + -0x60);
    puVar18 = puVar28;
    puVar28 = (undefined *)*puVar12;
    unaff_x24 = (long *)*plVar26;
    auVar29 = *pauVar1;
  }
  goto code_r0x03ecbb44;
  while( true ) {
    uVar24 = uVar24 - 1;
    piVar23 = piVar23 + 4;
    if (uVar24 == 0) break;
LAB_07b19e1c:
    if (*(long *)(piVar23 + -2) == *(long *)PTR_DAT_08799b20) {
      puVar12 = (undefined8 *)(lVar14 + (long)(*piVar23 + 7) * 0x10 + 0x138);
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
    uVar24 = uVar24 - 1;
    piVar23 = piVar23 + 4;
    if (uVar24 == 0) break;
LAB_07b19f2c:
    if (*(long *)(piVar23 + -2) == *(long *)PTR_DAT_08799b20) {
      puVar12 = (undefined8 *)(lVar14 + (long)(*piVar23 + 8) * 0x10 + 0x138);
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
    uVar24 = uVar24 - 1;
    piVar23 = piVar23 + 4;
    if (uVar24 == 0) break;
LAB_07b1a044:
    if (*(long *)(piVar23 + -2) == *(long *)PTR_DAT_08799b20) {
      puVar12 = (undefined8 *)(lVar14 + (long)(*piVar23 + 0xe) * 0x10 + 0x138);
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
    uVar24 = uVar24 - 1;
    piVar23 = piVar23 + 4;
    if (uVar24 == 0) break;
LAB_07b1a160:
    if (*(long *)(piVar23 + -2) == *(long *)PTR_DAT_08799d60) {
      puVar12 = (undefined8 *)(lVar14 + (long)*piVar23 * 0x10 + 0x138);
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
    uVar24 = uVar24 - 1;
    piVar23 = piVar23 + 4;
    if (uVar24 == 0) break;
LAB_07b1a278:
    if (*(long *)(piVar23 + -2) == *(long *)PTR_DAT_08799b20) {
      puVar12 = (undefined8 *)(lVar14 + (long)(*piVar23 + 8) * 0x10 + 0x138);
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
    uVar24 = uVar24 - 1;
    piVar23 = piVar23 + 4;
    if (uVar24 == 0) break;
LAB_07b1a390:
    if (*(long *)(piVar23 + -2) == *(long *)PTR_DAT_08799b20) {
      puVar12 = (undefined8 *)(lVar14 + (long)(*piVar23 + 0xe) * 0x10 + 0x138);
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
    uVar24 = uVar24 - 1;
    piVar23 = piVar23 + 4;
    if (uVar24 == 0) break;
LAB_07b1a4ac:
    if (*(long *)(piVar23 + -2) == *(long *)PTR_DAT_08799d60) {
      puVar12 = (undefined8 *)(lVar14 + (long)*piVar23 * 0x10 + 0x138);
      goto LAB_07b1a4e0;
    }
  }
LAB_07b1a4c4:
  puVar12 = (undefined8 *)func_0x03b70e70(plVar26,*(long *)PTR_DAT_08799d60,0);
LAB_07b1a4e0:
                    /* WARNING: Could not recover jumptable at 0x07b1a504. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)*puVar12)(plVar26,2,auVar30._0_8_,auVar30._8_8_,uVar15,puVar12[1]);
  return;
  while( true ) {
    uVar24 = uVar24 - 1;
    piVar23 = piVar23 + 4;
    if (uVar24 == 0) break;
LAB_07b1a5e4:
    if (*(long *)(piVar23 + -2) == *(long *)PTR_DAT_08799b20) {
      puVar12 = (undefined8 *)(lVar14 + (long)(*piVar23 + 7) * 0x10 + 0x138);
      goto LAB_07b1a61c;
    }
  }
LAB_07b1a5fc:
  puVar12 = (undefined8 *)func_0x03b70e70(plVar26,*(long *)PTR_DAT_08799b20,7);
LAB_07b1a61c:
                    /* WARNING: Could not recover jumptable at 0x07b1a634. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)*puVar12)(plVar26,1,uVar15,puVar12[1]);
  return;
  while( true ) {
    uVar24 = uVar24 - 1;
    piVar23 = piVar23 + 4;
    if (uVar24 == 0) break;
LAB_07b1a700:
    if (*(long *)(piVar23 + -2) == *(long *)PTR_DAT_08799b20) {
      puVar12 = (undefined8 *)(lVar14 + (long)(*piVar23 + 7) * 0x10 + 0x138);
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
    uVar24 = uVar24 - 1;
    piVar23 = piVar23 + 4;
    if (uVar24 == 0) break;
LAB_07b1a828:
    if (*(long *)(piVar23 + -2) == *(long *)PTR_DAT_08799b20) {
      puVar12 = (undefined8 *)(lVar14 + (long)(*piVar23 + 0xe) * 0x10 + 0x138);
      goto LAB_07b1a860;
    }
  }
LAB_07b1a840:
  puVar12 = (undefined8 *)func_0x03b70e70(plVar26,*(long *)PTR_DAT_08799b20,0xe);
LAB_07b1a860:
                    /* WARNING: Could not recover jumptable at 0x07b1a880. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)*puVar12)(plVar26,1,auVar30._8_8_,uVar17,puVar12[1]);
  return;
  while( true ) {
    uVar24 = uVar24 - 1;
    piVar23 = piVar23 + 4;
    if (uVar24 == 0) break;
LAB_07b1a938:
    if (*(long *)(piVar23 + -2) == *(long *)PTR_DAT_08799b20) {
      puVar12 = (undefined8 *)(lVar14 + (long)(*piVar23 + 7) * 0x10 + 0x138);
      goto LAB_07b1a970;
    }
  }
LAB_07b1a950:
  puVar12 = (undefined8 *)func_0x03b70e70(plVar26,*(long *)PTR_DAT_08799b20,7);
LAB_07b1a970:
                    /* WARNING: Could not recover jumptable at 0x07b1a988. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)*puVar12)(plVar26,1,uVar15,puVar12[1]);
  return;
  while( true ) {
    uVar24 = uVar24 - 1;
    piVar23 = piVar23 + 4;
    if (uVar24 == 0) break;
LAB_07b1aa48:
    if (*(long *)(piVar23 + -2) == *(long *)PTR_DAT_08799b20) {
      puVar12 = (undefined8 *)(lVar14 + (long)(*piVar23 + 0xe) * 0x10 + 0x138);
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
  lVar14 = *plVar27;
  uVar24 = (ulong)*(ushort *)(lVar14 + 0x12e);
  if (uVar24 != 0) {
    piVar23 = (int *)(*(long *)(lVar14 + 0xb0) + 8);
    do {
      if (*(long *)(piVar23 + -2) == *(long *)puVar25) {
        puVar12 = (undefined8 *)(lVar14 + (long)(*piVar23 + 8) * 0x10 + 0x138);
        goto LAB_03ecc3a0;
      }
      uVar24 = uVar24 - 1;
      piVar23 = piVar23 + 4;
    } while (uVar24 != 0);
  }
  puVar12 = (undefined8 *)func_0x03b70e70(plVar27,*(long *)puVar25,8);
LAB_03ecc3a0:
  uVar24 = (*(code *)*puVar12)(plVar27,puVar12[1]);
  if ((uVar24 & 1) != 0) {
    lVar14 = *(long *)puVar4;
    if (*(int *)(lVar14 + 0xe4) == 0) {
      func_0x03b38bec();
      lVar14 = *(long *)puVar4;
    }
    func_0x066f76a8(plVar26,*(undefined8 *)PTR_DAT_087a7058,
                    *(undefined8 *)(*(long *)(lVar14 + 0xb8) + 8),*(undefined8 *)puVar3);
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
  il2cpp_Analytics__AdjustDebugEvent(*(undefined8 *)PTR_DAT_087a7040,uVar15,puVar21,plVar26);
  return;
}


