// Analytics::SkinAvailable
// ELF VA: 0x3dd1e3c  (Ghidra address 0x3ed1e3c, image base 0x100000)
// exported by scripts/ghidra/ExportGameplayDecomp.java (Ghidra headless)

void il2cpp_Analytics__SkinAvailable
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
  long *plVar23;
  long *plVar24;
  undefined *unaff_x22;
  undefined *unaff_x23;
  long *unaff_x24;
  undefined8 unaff_x25;
  undefined *unaff_x26;
  undefined *unaff_x27;
  undefined *unaff_x28;
  undefined8 unaff_x29;
  code *unaff_x30;
  undefined1 auVar25 [16];
  undefined1 auVar26 [16];
  code *pcStack_1d0;
  undefined1 auStack_1b0 [8];
  byte abStack_1a8 [4];
  undefined4 uStack_1a4;
  code *pcStack_1a0;
  code *pcStack_160;
  undefined1 auStack_130 [8];
  undefined4 uStack_128;
  undefined4 uStack_124;
  code *pcStack_120;
  code *pcStack_e0;
  undefined *puStack_d0;
  code *pcStack_b0;
  undefined *puStack_88;
  code *apcStack_70 [2];
  undefined *puStack_60;
  undefined *puStack_58;
  undefined8 uStack_50;
  code *pcStack_48;
  
  puVar2 = PTR_DAT_087949e8;
  puVar18 = PTR_DAT_087949e0;
  auVar25._8_8_ = unaff_x20;
  auVar25._0_8_ = unaff_x19;
  if ((bRam0000000008d6d474 & 1) == 0) {
    func_0x03b38a70(PTR_DAT_087a6ec0);
    func_0x03b38a70(PTR_DAT_08794a00);
    func_0x03b38a70(PTR_DAT_087949e0);
    func_0x03b38a70(PTR_DAT_087949e8);
    func_0x03b38a70(PTR_DAT_087a7390);
    func_0x03b38a70(PTR_DAT_087a7398);
    func_0x03b38a70(PTR_DAT_087a73a0);
    bRam0000000008d6d474 = 1;
  }
  puVar14 = (undefined *)func_0x03b38d08(*(undefined8 *)puVar2);
  func_0x066f6910(puVar14,*(undefined8 *)puVar18);
  puVar13 = PTR_DAT_087a7398;
  puVar3 = PTR_DAT_087a7390;
  puVar1 = PTR_DAT_087a6ec0;
  puVar18 = PTR_DAT_08794a00;
  if (puVar14 == (undefined *)0x0) {
    uVar21 = func_0x03b38d18();
    unaff_x22 = PTR_DAT_087949e8;
    puVar18 = PTR_DAT_087949e0;
    apcStack_70[0] = il2cpp_Analytics__SkinScreenOpened;
    puStack_60 = (undefined *)0x8d6d000;
    puStack_58 = puVar14;
    uStack_50 = param_1;
    pcStack_48 = (code *)param_2;
    if ((bRam0000000008d6d475 & 1) == 0) {
      func_0x03b38a70(PTR_DAT_087a6ec0);
      func_0x03b38a70(PTR_DAT_08794a00);
      func_0x03b38a70(PTR_DAT_087949e0);
      func_0x03b38a70(PTR_DAT_087949e8);
      func_0x03b38a70(PTR_DAT_087a73a0);
      func_0x03b38a70(PTR_DAT_087a73a8);
      bRam0000000008d6d475 = 1;
    }
    puVar14 = (undefined *)func_0x03b38d08(*(undefined8 *)unaff_x22);
    func_0x066f6910(puVar14,*(undefined8 *)puVar18);
    puVar1 = PTR_DAT_087a73a8;
    puVar18 = PTR_DAT_087a6ec0;
    if (puVar14 == (undefined *)0x0) {
      auVar25 = func_0x03b38d18();
      unaff_x23 = PTR_DAT_087949e8;
      puVar18 = PTR_DAT_087949e0;
      pcStack_b0 = il2cpp_Analytics__SkinUnlocked;
      puStack_88 = (undefined *)0x8d6d000;
      if ((bRam0000000008d6d476 & 1) == 0) {
        func_0x03b38a70(PTR_DAT_087a6ec0);
        func_0x03b38a70(PTR_DAT_08794a00);
        func_0x03b38a70(PTR_DAT_087949e0);
        func_0x03b38a70(PTR_DAT_087949e8);
        func_0x03b38a70(PTR_DAT_087a7390);
        func_0x03b38a70(PTR_DAT_087a73a0);
        func_0x03b38a70(PTR_DAT_0879d400);
        bRam0000000008d6d476 = 1;
      }
      puVar14 = (undefined *)func_0x03b38d08(*(undefined8 *)unaff_x23);
      func_0x066f6910(puVar14,*(undefined8 *)puVar18);
      puVar13 = PTR_DAT_087a7390;
      puVar3 = PTR_DAT_087a6ec0;
      puVar1 = PTR_DAT_0879d400;
      puVar18 = PTR_DAT_08794a00;
      if (puVar14 == (undefined *)0x0) {
        uVar15 = func_0x03b38d18();
        puVar2 = PTR_DAT_087949e8;
        puVar18 = PTR_DAT_087949e0;
        pcStack_e0 = il2cpp_Analytics__DecalAvailable;
        puStack_d0 = (undefined *)0x8d6d000;
        if ((bRam0000000008d6d477 & 1) == 0) {
          func_0x03b38a70(PTR_DAT_087a6ec0);
          func_0x03b38a70(PTR_DAT_08794a00);
          func_0x03b38a70(PTR_DAT_087949e0);
          func_0x03b38a70(PTR_DAT_087949e8);
          func_0x03b38a70(PTR_DAT_087a73b0);
          func_0x03b38a70(PTR_DAT_087a73b8);
          bRam0000000008d6d477 = 1;
        }
        puVar14 = (undefined *)func_0x03b38d08(*(undefined8 *)puVar2);
        func_0x066f6910(puVar14,*(undefined8 *)puVar18);
        puVar2 = PTR_DAT_087a73b8;
        puVar18 = PTR_DAT_087a6ec0;
        if (puVar14 == (undefined *)0x0) {
          auVar26 = func_0x03b38d18();
          unaff_x23 = PTR_DAT_087949e8;
          puVar18 = PTR_DAT_087949e0;
          pcStack_120 = il2cpp_Analytics__SendInGameTrackingEvent;
          unaff_x21 = (undefined *)(auVar26._0_8_ & 0xffffffff);
          if ((bRam0000000008d6d478 & 1) == 0) {
            func_0x03b38a70(PTR_DAT_087a6ec0);
            func_0x03b38a70(PTR_DAT_08794a00);
            func_0x03b38a70(PTR_DAT_087949e0);
            func_0x03b38a70(PTR_DAT_087949e8);
            func_0x03b38a70(PTR_DAT_087a73c0);
            func_0x03b38a70(PTR_DAT_087a73c8);
            func_0x03b38a70(PTR_DAT_087a73d0);
            bRam0000000008d6d478 = 1;
          }
          lVar10 = func_0x03b38d08(*(undefined8 *)unaff_x23);
          func_0x066f6910(lVar10,*(undefined8 *)puVar18);
          unaff_x22 = PTR_DAT_08794570;
          uStack_124 = auVar26._0_4_;
          uVar15 = func_0x03b38bf4(*(undefined8 *)(PTR_DAT_08794570 + 0x48),&uStack_124);
          puVar1 = PTR_DAT_087a73d0;
          puVar14 = PTR_DAT_087a73c8;
          puVar2 = PTR_DAT_087a6ec0;
          puVar18 = PTR_DAT_08794a00;
          if (lVar10 != 0) {
            func_0x066f76a8(lVar10,*(undefined8 *)PTR_DAT_087a73c0,uVar15,
                            *(undefined8 *)PTR_DAT_08794a00);
            uStack_128 = auVar26._8_4_;
            uVar15 = func_0x03b38bf4(*(undefined8 *)(unaff_x22 + 0x48),&uStack_128);
            func_0x066f76a8(lVar10,*(undefined8 *)puVar1,uVar15,*(undefined8 *)puVar18);
            if (*(int *)(*(long *)puVar2 + 0xe4) == 0) {
              func_0x03b38bec();
            }
            il2cpp_Analytics__AdjustProductEvent(*(undefined8 *)puVar14,lVar10,0);
            return;
          }
          uVar15 = func_0x03b38d18();
          puVar2 = PTR_DAT_087949e8;
          puVar18 = PTR_DAT_087949e0;
          pcStack_160 = il2cpp_Analytics__SendPortalEntered;
          if ((bRam0000000008d6d479 & 1) == 0) {
            func_0x03b38a70(PTR_DAT_087a6ec0);
            func_0x03b38a70(PTR_DAT_08794a00);
            func_0x03b38a70(PTR_DAT_087949e0);
            func_0x03b38a70(PTR_DAT_087949e8);
            func_0x03b38a70(PTR_DAT_087a73d8);
            func_0x03b38a70(PTR_DAT_087a73e0);
            bRam0000000008d6d479 = 1;
          }
          puVar14 = (undefined *)func_0x03b38d08(*(undefined8 *)puVar2);
          func_0x066f6910(puVar14,*(undefined8 *)puVar18);
          puVar2 = PTR_DAT_087a73e0;
          puVar18 = PTR_DAT_087a6ec0;
          if (puVar14 == (undefined *)0x0) {
            auVar26 = func_0x03b38d18();
            unaff_x23 = PTR_DAT_087949e8;
            puVar18 = PTR_DAT_087949e0;
            pcStack_1a0 = il2cpp_Analytics__SendSwingButtonPressed;
            unaff_x21 = (undefined *)(auVar26._0_8_ & 0xffffffff);
            if ((bRam0000000008d6d47a & 1) == 0) {
              func_0x03b38a70(PTR_DAT_087a6ec0);
              func_0x03b38a70(PTR_DAT_08794a00);
              func_0x03b38a70(PTR_DAT_087949e0);
              func_0x03b38a70(PTR_DAT_087949e8);
              func_0x03b38a70(PTR_DAT_087a73e8);
              func_0x03b38a70(PTR_DAT_087a2d40);
              func_0x03b38a70(PTR_DAT_087a73f0);
              bRam0000000008d6d47a = 1;
            }
            lVar10 = func_0x03b38d08(*(undefined8 *)unaff_x23);
            func_0x066f6910(lVar10,*(undefined8 *)puVar18);
            unaff_x22 = PTR_DAT_08794570;
            uStack_1a4 = auVar26._0_4_;
            uVar15 = func_0x03b38bf4(*(undefined8 *)(PTR_DAT_08794570 + 0x48),&uStack_1a4);
            puVar1 = PTR_DAT_087a73f0;
            puVar14 = PTR_DAT_087a73e8;
            puVar2 = PTR_DAT_087a6ec0;
            puVar18 = PTR_DAT_08794a00;
            if (lVar10 != 0) {
              func_0x066f76a8(lVar10,*(undefined8 *)PTR_DAT_087a2d40,uVar15,
                              *(undefined8 *)PTR_DAT_08794a00);
              abStack_1a8[0] = auVar26[8] & 1;
              uVar15 = func_0x03b38bf4(*(undefined8 *)(unaff_x22 + 0x28),abStack_1a8);
              func_0x066f76a8(lVar10,*(undefined8 *)puVar1,uVar15,*(undefined8 *)puVar18);
              if (*(int *)(*(long *)puVar2 + 0xe4) == 0) {
                func_0x03b38bec();
              }
              il2cpp_Analytics__AdjustProductEvent(*(undefined8 *)puVar14,lVar10,0);
              return;
            }
            func_0x03b38d18();
            puVar18 = PTR_DAT_087a6ec0;
            pcStack_1d0 = il2cpp_Analytics__SendSwinged;
            if ((bRam0000000008d6d47b & 1) == 0) {
              func_0x03b38a70(PTR_DAT_087a6ec0);
              func_0x03b38a70(PTR_DAT_087a73f8);
              bRam0000000008d6d47b = 1;
            }
            puVar2 = PTR_DAT_087a73f8;
            if (*(int *)(*(long *)puVar18 + 0xe4) == 0) {
              func_0x03b38bec();
            }
            uVar15 = *(undefined8 *)puVar2;
            puVar14 = (undefined *)0x0;
            puVar18 = (undefined *)0x0;
            ppcVar5 = (code **)auStack_1b0;
            auVar25._8_8_ = 0;
            auVar25._0_8_ = auVar26._8_8_ & 0xffffffff;
            unaff_x30 = pcStack_1d0;
          }
          else {
            param_4 = *(undefined8 *)PTR_DAT_08794a00;
            func_0x066f76a8(puVar14,*(undefined8 *)PTR_DAT_087a73d8,uVar15);
            if (*(int *)(*(long *)puVar18 + 0xe4) == 0) {
              func_0x03b38bec();
            }
            uVar15 = *(undefined8 *)puVar2;
            puVar18 = (undefined *)0x0;
            ppcVar5 = (code **)auStack_130;
            auVar25._8_8_ = 0;
            auVar25._0_8_ = auVar26._8_8_ & 0xffffffff;
            unaff_x30 = pcStack_160;
          }
        }
        else {
          param_4 = *(undefined8 *)PTR_DAT_08794a00;
          func_0x066f76a8(puVar14,*(undefined8 *)PTR_DAT_087a73b0,uVar15);
          if (*(int *)(*(long *)puVar18 + 0xe4) == 0) {
            func_0x03b38bec();
          }
          uVar15 = *(undefined8 *)puVar2;
          puVar18 = (undefined *)0x0;
          ppcVar5 = &pcStack_b0;
          unaff_x21 = (undefined *)0x0;
          unaff_x22 = puStack_d0;
          unaff_x30 = pcStack_e0;
        }
      }
      else {
        func_0x066f76a8(puVar14,*(undefined8 *)PTR_DAT_087a73a0,auVar25._8_8_,
                        *(undefined8 *)PTR_DAT_08794a00);
        param_4 = *(undefined8 *)puVar18;
        func_0x066f76a8(puVar14,*(undefined8 *)puVar13,auVar25._0_8_);
        if (*(int *)(*(long *)puVar3 + 0xe4) == 0) {
          func_0x03b38bec();
        }
        uVar15 = *(undefined8 *)puVar1;
        puVar18 = (undefined *)0x0;
        ppcVar5 = apcStack_70;
        auVar25._8_8_ = 0;
        auVar25._0_8_ = uVar21;
        unaff_x21 = puStack_88;
        unaff_x23 = puVar2;
        unaff_x30 = pcStack_b0;
      }
    }
    else {
      param_4 = *(undefined8 *)PTR_DAT_08794a00;
      func_0x066f76a8(puVar14,*(undefined8 *)PTR_DAT_087a73a0,uVar21);
      if (*(int *)(*(long *)puVar18 + 0xe4) == 0) {
        func_0x03b38bec();
      }
      auVar25._8_8_ = uStack_50;
      auVar25._0_8_ = pcStack_48;
      uVar15 = *(undefined8 *)puVar1;
      puVar18 = (undefined *)0x0;
      ppcVar5 = apcStack_70 + 6;
      unaff_x21 = puStack_58;
      unaff_x22 = puStack_60;
      unaff_x23 = puVar2;
      unaff_x30 = apcStack_70[0];
    }
  }
  else {
    func_0x066f76a8(puVar14,*(undefined8 *)PTR_DAT_087a73a0,param_1,*(undefined8 *)PTR_DAT_08794a00)
    ;
    param_4 = *(undefined8 *)puVar18;
    func_0x066f76a8(puVar14,*(undefined8 *)puVar3,param_2);
    if (*(int *)(*(long *)puVar1 + 0xe4) == 0) {
      func_0x03b38bec();
    }
    uVar15 = *(undefined8 *)puVar13;
    puVar18 = (undefined *)0x0;
    ppcVar5 = (code **)register0x00000008;
  }
code_r0x03ecbb44:
  puVar2 = PTR_DAT_087a6ec0;
  *(code **)((long)ppcVar5 + -0x60) = unaff_x30;
  *(undefined **)((long)ppcVar5 + -0x50) = unaff_x28;
  *(undefined **)((long)ppcVar5 + -0x48) = unaff_x27;
  *(undefined **)((long)ppcVar5 + -0x40) = unaff_x26;
  *(undefined8 *)((long)ppcVar5 + -0x38) = unaff_x25;
  *(long **)((long)ppcVar5 + -0x30) = unaff_x24;
  *(undefined **)((long)ppcVar5 + -0x28) = unaff_x23;
  *(undefined **)((long)ppcVar5 + -0x20) = unaff_x22;
  *(undefined **)((long)ppcVar5 + -0x18) = unaff_x21;
  *(long *)((long)ppcVar5 + -0x10) = auVar25._8_8_;
  *(long *)((long)ppcVar5 + -8) = auVar25._0_8_;
  plVar23 = (long *)0x8d6d000;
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
    puVar18 = PTR_DAT_08794310;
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
    if (*(int *)(*(long *)puVar18 + 0xe4) == 0) {
      func_0x03b38bec();
    }
    puVar18 = PTR_DAT_08794310;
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
    if (*(int *)(*(long *)puVar18 + 0xe4) == 0) {
      func_0x03b38bec();
      uVar16 = extraout_x1_00;
    }
    if (cRam0000000008d6bada == '\0') {
      func_0x03b38a70(PTR_DAT_08794310,uVar16);
      cRam0000000008d6bada = '\x01';
    }
    lVar10 = *(long *)puVar18;
    if (*(int *)(lVar10 + 0xe4) == 0) {
      func_0x03b38bec();
      lVar10 = *(long *)puVar18;
    }
    plVar23 = *(long **)(*(long *)(lVar10 + 0xb8) + 8);
    if (plVar23 != (long *)0x0) {
      lVar10 = *plVar23;
      uVar21 = (ulong)*(ushort *)(lVar10 + 0x12e);
      if (uVar21 == 0) goto LAB_07b19e34;
      piVar22 = (int *)(*(long *)(lVar10 + 0xb0) + 8);
      goto LAB_07b19e1c;
    }
    auVar25 = func_0x03b38d18();
    puVar18 = PTR_DAT_08794310;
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
    if (*(int *)(*(long *)puVar18 + 0xe4) == 0) {
      func_0x03b38bec();
    }
    if (cRam0000000008d6bada == '\0') {
      func_0x03b38a70(PTR_DAT_08794310);
      cRam0000000008d6bada = '\x01';
    }
    lVar10 = *(long *)puVar18;
    if (*(int *)(lVar10 + 0xe4) == 0) {
      func_0x03b38bec();
      lVar10 = *(long *)puVar18;
    }
    plVar23 = *(long **)(*(long *)(lVar10 + 0xb8) + 8);
    if (plVar23 != (long *)0x0) {
      lVar10 = *plVar23;
      uVar21 = (ulong)*(ushort *)(lVar10 + 0x12e);
      if (uVar21 == 0) goto LAB_07b19f44;
      piVar22 = (int *)(*(long *)(lVar10 + 0xb0) + 8);
      goto LAB_07b19f2c;
    }
    auVar26 = func_0x03b38d18();
    puVar18 = PTR_DAT_08794310;
    *(undefined1 **)((long)ppcVar5 + -0x80) = &il2cpp_UnityEngine_Debug__LogErrorFormat;
    *(undefined8 *)((long)ppcVar5 + -0x70) = 0x8d6b000;
    *(undefined8 *)((long)ppcVar5 + -0x68) = 0;
    *(undefined1 (*) [16])((long)ppcVar5 + -0x60) = auVar25;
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
    lVar10 = *(long *)puVar18;
    if (*(int *)(lVar10 + 0xe4) == 0) {
      func_0x03b38bec();
      lVar10 = *(long *)puVar18;
    }
    plVar23 = *(long **)(*(long *)(lVar10 + 0xb8) + 8);
    if (plVar23 != (long *)0x0) {
      lVar10 = *plVar23;
      uVar21 = (ulong)*(ushort *)(lVar10 + 0x12e);
      if (uVar21 == 0) goto LAB_07b1a05c;
      piVar22 = (int *)(*(long *)(lVar10 + 0xb0) + 8);
      goto LAB_07b1a044;
    }
    auVar25 = func_0x03b38d18();
    puVar18 = PTR_DAT_08794310;
    *(undefined1 **)((long)ppcVar5 + -0xb0) = &il2cpp_UnityEngine_Debug__LogErrorFormat;
    *(undefined8 *)((long)ppcVar5 + -0xa8) = uVar19;
    *(undefined8 *)((long)ppcVar5 + -0xa0) = 0x8d6b000;
    *(undefined8 *)((long)ppcVar5 + -0x98) = 0;
    *(undefined1 (*) [16])((long)ppcVar5 + -0x90) = auVar26;
    uVar15 = uVar17;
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
    lVar10 = *(long *)puVar18;
    if (*(int *)(lVar10 + 0xe4) == 0) {
      func_0x03b38bec();
      lVar10 = *(long *)puVar18;
    }
    plVar23 = *(long **)(*(long *)(lVar10 + 0xb8) + 8);
    if (plVar23 != (long *)0x0) {
      lVar10 = *plVar23;
      uVar21 = (ulong)*(ushort *)(lVar10 + 0x12e);
      if (uVar21 == 0) goto LAB_07b1a178;
      piVar22 = (int *)(*(long *)(lVar10 + 0xb0) + 8);
      goto LAB_07b1a160;
    }
    auVar26 = func_0x03b38d18();
    puVar18 = PTR_DAT_08794310;
    *(undefined1 **)((long)ppcVar5 + -0xe0) = &il2cpp_UnityEngine_Debug__LogWarning;
    *(undefined8 *)((long)ppcVar5 + -0xd0) = 0;
    *(undefined1 (*) [16])((long)ppcVar5 + -200) = auVar25;
    *(undefined8 *)((long)ppcVar5 + -0xb8) = uVar17;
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
    lVar10 = *(long *)puVar18;
    if (*(int *)(lVar10 + 0xe4) == 0) {
      func_0x03b38bec();
      lVar10 = *(long *)puVar18;
    }
    plVar23 = *(long **)(*(long *)(lVar10 + 0xb8) + 8);
    if (plVar23 != (long *)0x0) {
      lVar10 = *plVar23;
      uVar21 = (ulong)*(ushort *)(lVar10 + 0x12e);
      if (uVar21 == 0) goto LAB_07b1a290;
      piVar22 = (int *)(*(long *)(lVar10 + 0xb0) + 8);
      goto LAB_07b1a278;
    }
    auVar25 = func_0x03b38d18();
    puVar18 = PTR_DAT_08794310;
    *(undefined1 **)((long)ppcVar5 + -0x110) = &il2cpp_UnityEngine_Debug__LogWarningFormat;
    *(undefined8 *)((long)ppcVar5 + -0x100) = 0x8d6b000;
    *(undefined8 *)((long)ppcVar5 + -0xf8) = 0;
    *(undefined1 (*) [16])((long)ppcVar5 + -0xf0) = auVar26;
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
    lVar10 = *(long *)puVar18;
    if (*(int *)(lVar10 + 0xe4) == 0) {
      func_0x03b38bec();
      lVar10 = *(long *)puVar18;
    }
    plVar23 = *(long **)(*(long *)(lVar10 + 0xb8) + 8);
    if (plVar23 != (long *)0x0) {
      lVar10 = *plVar23;
      uVar21 = (ulong)*(ushort *)(lVar10 + 0x12e);
      if (uVar21 == 0) goto LAB_07b1a3a8;
      piVar22 = (int *)(*(long *)(lVar10 + 0xb0) + 8);
      goto LAB_07b1a390;
    }
    auVar26 = func_0x03b38d18();
    puVar18 = PTR_DAT_08794310;
    *(undefined1 **)((long)ppcVar5 + -0x140) = &il2cpp_UnityEngine_Debug__LogWarningFormat;
    *(undefined8 *)((long)ppcVar5 + -0x138) = 0x8d6b000;
    *(undefined8 *)((long)ppcVar5 + -0x130) = 0x8d6b000;
    *(undefined8 *)((long)ppcVar5 + -0x128) = 0;
    *(undefined1 (*) [16])((long)ppcVar5 + -0x120) = auVar25;
    uVar19 = uVar15;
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
    lVar10 = *(long *)puVar18;
    if (*(int *)(lVar10 + 0xe4) == 0) {
      func_0x03b38bec();
      lVar10 = *(long *)puVar18;
    }
    plVar23 = *(long **)(*(long *)(lVar10 + 0xb8) + 8);
    if (plVar23 != (long *)0x0) {
      lVar10 = *plVar23;
      uVar21 = (ulong)*(ushort *)(lVar10 + 0x12e);
      if (uVar21 == 0) goto LAB_07b1a4c4;
      piVar22 = (int *)(*(long *)(lVar10 + 0xb0) + 8);
      goto LAB_07b1a4ac;
    }
    uVar21 = func_0x03b38d18();
    *(undefined1 **)((long)ppcVar5 + -0x160) = &il2cpp_UnityEngine_Debug__Assert;
    *(long *)((long)ppcVar5 + -0x150) = auVar26._8_8_;
    *(undefined8 *)((long)ppcVar5 + -0x148) = uVar15;
    if ((bRam0000000008d816df & 1) == 0) {
      func_0x03b38a70(PTR_DAT_08794310);
      func_0x03b38a70(PTR_DAT_08799b20);
      func_0x03b38a70(PTR_DAT_0883c4d8);
      bRam0000000008d816df = 1;
    }
    puVar18 = PTR_DAT_08794310;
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
    lVar10 = *(long *)puVar18;
    if (*(int *)(lVar10 + 0xe4) == 0) {
      func_0x03b38bec();
      lVar10 = *(long *)puVar18;
    }
    plVar23 = *(long **)(*(long *)(lVar10 + 0xb8) + 8);
    if (plVar23 != (long *)0x0) {
      lVar10 = *plVar23;
      uVar21 = (ulong)*(ushort *)(lVar10 + 0x12e);
      uVar15 = *(undefined8 *)PTR_DAT_0883c4d8;
      if (uVar21 == 0) goto LAB_07b1a5fc;
      piVar22 = (int *)(*(long *)(lVar10 + 0xb0) + 8);
      goto LAB_07b1a5e4;
    }
    auVar25 = func_0x03b38d18();
    *(undefined1 **)((long)ppcVar5 + -0x180) = &il2cpp_UnityEngine_Debug__Assert;
    *(long *)((long)ppcVar5 + -0x178) = auVar26._0_8_;
    *(undefined8 *)((long)ppcVar5 + -0x170) = 0x8d6b000;
    *(undefined8 *)((long)ppcVar5 + -0x168) = 0;
    if ((bRam0000000008d816e0 & 1) == 0) {
      func_0x03b38a70(PTR_DAT_08794310);
      func_0x03b38a70(PTR_DAT_08799b20);
      bRam0000000008d816e0 = 1;
    }
    puVar18 = PTR_DAT_08794310;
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
    lVar10 = *(long *)puVar18;
    if (*(int *)(lVar10 + 0xe4) == 0) {
      func_0x03b38bec();
      lVar10 = *(long *)puVar18;
    }
    plVar23 = *(long **)(*(long *)(lVar10 + 0xb8) + 8);
    if (plVar23 != (long *)0x0) {
      lVar10 = *plVar23;
      uVar21 = (ulong)*(ushort *)(lVar10 + 0x12e);
      if (uVar21 == 0) goto LAB_07b1a718;
      piVar22 = (int *)(*(long *)(lVar10 + 0xb0) + 8);
      goto LAB_07b1a700;
    }
    auVar26 = func_0x03b38d18();
    *(undefined1 **)((long)ppcVar5 + -0x1b0) = &il2cpp_UnityEngine_Debug__AssertFormat;
    *(undefined8 *)((long)ppcVar5 + -0x1a0) = 0;
    *(undefined8 *)((long)ppcVar5 + -0x198) = 0x8d6b000;
    *(undefined8 *)((long)ppcVar5 + -400) = 0;
    *(long *)((long)ppcVar5 + -0x188) = auVar25._8_8_;
    if ((bRam0000000008d816e1 & 1) == 0) {
      func_0x03b38a70(PTR_DAT_08794310);
      func_0x03b38a70(PTR_DAT_08799b20);
      bRam0000000008d816e1 = 1;
    }
    puVar18 = PTR_DAT_08794310;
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
    lVar10 = *(long *)puVar18;
    if (*(int *)(lVar10 + 0xe4) == 0) {
      func_0x03b38bec();
      lVar10 = *(long *)puVar18;
    }
    plVar23 = *(long **)(*(long *)(lVar10 + 0xb8) + 8);
    if (plVar23 != (long *)0x0) {
      lVar10 = *plVar23;
      uVar21 = (ulong)*(ushort *)(lVar10 + 0x12e);
      if (uVar21 == 0) goto LAB_07b1a840;
      piVar22 = (int *)(*(long *)(lVar10 + 0xb0) + 8);
      goto LAB_07b1a828;
    }
    uVar15 = func_0x03b38d18();
    puVar18 = PTR_DAT_08794310;
    *(undefined1 **)((long)ppcVar5 + -0x1d0) = &il2cpp_UnityEngine_Debug__LogAssertion;
    *(undefined8 *)((long)ppcVar5 + -0x1c8) = 0;
    *(long *)((long)ppcVar5 + -0x1c0) = auVar26._8_8_;
    *(undefined8 *)((long)ppcVar5 + -0x1b8) = uVar19;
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
    lVar10 = *(long *)puVar18;
    if (*(int *)(lVar10 + 0xe4) == 0) {
      func_0x03b38bec();
      lVar10 = *(long *)puVar18;
    }
    plVar23 = *(long **)(*(long *)(lVar10 + 0xb8) + 8);
    if (plVar23 != (long *)0x0) {
      lVar10 = *plVar23;
      uVar21 = (ulong)*(ushort *)(lVar10 + 0x12e);
      if (uVar21 == 0) goto LAB_07b1a950;
      piVar22 = (int *)(*(long *)(lVar10 + 0xb0) + 8);
      goto LAB_07b1a938;
    }
    auVar25 = func_0x03b38d18();
    puVar18 = PTR_DAT_08794310;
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
    if (*(int *)(*(long *)puVar18 + 0xe4) == 0) {
      func_0x03b38bec();
    }
    if (cRam0000000008d6bada == '\0') {
      func_0x03b38a70(PTR_DAT_08794310);
      cRam0000000008d6bada = '\x01';
    }
    lVar10 = *(long *)puVar18;
    if (*(int *)(lVar10 + 0xe4) == 0) {
      func_0x03b38bec();
      lVar10 = *(long *)puVar18;
    }
    plVar23 = *(long **)(*(long *)(lVar10 + 0xb8) + 8);
    if (plVar23 == (long *)0x0) {
      func_0x03b38d18();
      *(undefined1 **)((long)ppcVar5 + -0x210) = &il2cpp_UnityEngine_Debug__get_isDebugBuild;
      *(long *)((long)ppcVar5 + -0x208) = auVar25._8_8_;
      if (pcRam0000000008d816e8 == (code *)0x0) {
        pcRam0000000008d816e8 = (code *)func_0x03b38a34(&UNK_0196d288);
      }
                    /* WARNING: Could not recover jumptable at 0x07b1aacc. Too many branches */
                    /* WARNING: Treating indirect jump as call */
      (*pcRam0000000008d816e8)();
      return;
    }
    lVar10 = *plVar23;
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
  puVar1 = PTR_DAT_087a14a0;
  if (**(long **)(lVar10 + 0xb8) != 0) {
    plVar24 = *(long **)(**(long **)(lVar10 + 0xb8) + 0x10);
    plVar23 = (long *)0x0;
    if (plVar24 != (long *)0x0) {
      lVar10 = *plVar24;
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
      puVar11 = (undefined8 *)func_0x03b70e70(plVar24);
LAB_03ecbdc8:
      uVar6 = (*(code *)*puVar11)(plVar24,puVar11[1]);
      plVar23 = (long *)(ulong)uVar6;
      if (cRam0000000008d6d55e == '\0') {
        func_0x03b38a70(PTR_DAT_087a6ec0);
        cRam0000000008d6d55e = '\x01';
      }
      lVar10 = *(long *)puVar2;
      if (*(int *)(lVar10 + 0xe4) == 0) {
        func_0x03b38bec();
        lVar10 = *(long *)puVar2;
      }
      unaff_x27 = puVar1;
      if (**(long **)(lVar10 + 0xb8) != 0) {
        plVar24 = *(long **)(**(long **)(lVar10 + 0xb8) + 0x80);
        unaff_x23 = (undefined *)0x0;
        if (plVar24 != (long *)0x0) {
          lVar10 = *plVar24;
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
          puVar11 = (undefined8 *)func_0x03b70e70(plVar24,*(long *)PTR_DAT_087a7020,0);
LAB_03ecbe70:
          unaff_x21 = (undefined *)puVar11[1];
          uVar7 = (*(code *)*puVar11)(plVar24,uVar15);
          unaff_x23 = (undefined *)(ulong)uVar7;
          if (cRam0000000008d6d55e == '\0') {
            func_0x03b38a70(PTR_DAT_087a6ec0);
            cRam0000000008d6d55e = '\x01';
          }
          lVar10 = *(long *)puVar2;
          if (*(int *)(lVar10 + 0xe4) == 0) {
            func_0x03b38bec();
            lVar10 = *(long *)puVar2;
          }
          puVar3 = PTR_DAT_087a7000;
          if (**(long **)(lVar10 + 0xb8) != 0) {
            unaff_x24 = (long *)il2cpp_Analytics__get_EventsWhitelist();
            uVar12 = func_0x03d8829c(uVar15,0);
            unaff_x21 = *(undefined **)puVar3;
            uVar20 = func_0x04a30fe4(unaff_x24,uVar12);
            unaff_x28 = puVar3;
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
               (plVar23 = *(long **)(**(long **)(lVar10 + 0xb8) + 0x88), plVar23 != (long *)0x0)) {
              lVar10 = *plVar23;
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
              puVar11 = (undefined8 *)func_0x03b70e70(plVar23);
LAB_03ecc094:
              uVar12 = (*(code *)*puVar11)(plVar23,puVar11[1]);
              uVar9 = func_0x03d97850(uVar12,0);
              *(undefined4 *)((long)ppcVar5 + -0x54) = uVar9;
              puVar13 = (undefined *)
                        func_0x03b38bf4(*(undefined8 *)(PTR_DAT_08794570 + 0x48),
                                        (undefined1 *)((long)ppcVar5 + -0x54));
              puVar3 = PTR_DAT_08799a00;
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
                unaff_x23 = puVar3;
                if ((**(long **)(lVar10 + 0xb8) != 0) &&
                   (plVar23 = *(long **)(**(long **)(lVar10 + 0xb8) + 0x90), plVar23 != (long *)0x0)
                   ) {
                  lVar10 = *plVar23;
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
                  puVar11 = (undefined8 *)func_0x03b70e70(plVar23,*(long *)PTR_DAT_087a7018,2);
LAB_03ecc188:
                  unaff_x21 = (undefined *)(*(code *)*puVar11)(plVar23,puVar11[1]);
                  uVar19 = *(undefined8 *)puVar3;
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
                    plVar24 = *(long **)(**(long **)(lVar10 + 0xb8) + 0x98);
                    plVar23 = (long *)0x0;
                    if (plVar24 != (long *)0x0) {
                      lVar10 = *plVar24;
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
                      puVar11 = (undefined8 *)func_0x03b70e70(plVar24);
LAB_03ecc24c:
                      puVar13 = (undefined *)(*(code *)*puVar11)(plVar24,puVar11[1]);
                      uVar20 = func_0x07ffa468(puVar13,0);
                      if ((uVar20 & 1) == 0) {
                        uVar19 = *(undefined8 *)puVar3;
                        func_0x066f7694(puVar14,*(undefined8 *)PTR_DAT_087a7038);
                        unaff_x21 = puVar13;
                      }
                      plVar23 = (long *)func_0x03b38d08(*(undefined8 *)PTR_DAT_087949e8);
                      func_0x066f6910(plVar23,*(undefined8 *)PTR_DAT_087949e0);
                      puVar3 = PTR_DAT_08794a00;
                      if (plVar23 != (long *)0x0) {
                        func_0x066f76a8(plVar23,*(undefined8 *)PTR_DAT_087a7070,uVar15,
                                        *(undefined8 *)PTR_DAT_08794a00);
                        if (*(int *)(*(long *)puVar2 + 0xe4) == 0) {
                          func_0x03b38bec();
                        }
                        uVar19 = il2cpp_Analytics__CreateAdjustProductEventData(puVar14);
                        unaff_x21 = (undefined *)func_0x077a2174(uVar19,0);
                        uVar19 = *(undefined8 *)puVar3;
                        func_0x066f76a8(plVar23,*(undefined8 *)PTR_DAT_087a7030);
                        if (cRam0000000008d6d55e == '\0') {
                          func_0x03b38a70(PTR_DAT_087a6ec0);
                          cRam0000000008d6d55e = '\x01';
                        }
                        lVar10 = *(long *)puVar2;
                        if (*(int *)(lVar10 + 0xe4) == 0) {
                          func_0x03b38bec();
                          lVar10 = *(long *)puVar2;
                        }
                        unaff_x23 = puVar3;
                        if (**(long **)(lVar10 + 0xb8) != 0) {
                          plVar24 = *(long **)(**(long **)(lVar10 + 0xb8) + 0x10);
                          puVar14 = (undefined *)0x0;
                          if (plVar24 != (long *)0x0) goto code_r0x03ecc350;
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
  auVar25 = func_0x03b38d18();
  unaff_x26 = PTR_DAT_087949e8;
  puVar1 = PTR_DAT_087949e0;
  unaff_x22 = auVar25._8_8_;
  plVar24 = auVar25._0_8_;
  *(undefined8 *)((long)ppcVar5 + -0xc0) = unaff_x29;
  *(code **)((long)ppcVar5 + -0xb8) = il2cpp_Analytics__InAppPurchaseContentApplied;
  *(undefined **)((long)ppcVar5 + -0xb0) = unaff_x28;
  *(undefined **)((long)ppcVar5 + -0xa8) = unaff_x27;
  *(undefined8 *)((long)ppcVar5 + -0xa0) = 0x8d6d000;
  *(undefined **)((long)ppcVar5 + -0x98) = puVar2;
  *(long **)((long)ppcVar5 + -0x90) = unaff_x24;
  *(undefined **)((long)ppcVar5 + -0x88) = unaff_x23;
  *(long **)((long)ppcVar5 + -0x80) = plVar23;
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
  unaff_x23 = (undefined *)func_0x03b38d08(*(undefined8 *)unaff_x26);
  func_0x066f6910(unaff_x23,*(undefined8 *)puVar1);
  if ((plVar24 == (long *)0x0) ||
     (uVar15 = (**(code **)(*plVar24 + 0x168))(plVar24,*(undefined8 *)(*plVar24 + 0x170)),
     puVar13 = PTR_DAT_087a7078, puVar3 = PTR_DAT_087a6fe8, puVar1 = PTR_DAT_087a6fd8,
     puVar14 = PTR_DAT_087a6f90, puVar2 = PTR_DAT_087a6ec0, puVar18 = PTR_DAT_08794a00,
     unaff_x23 == (undefined *)0x0)) {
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
    puVar2 = PTR_DAT_087a7080;
    if (*(int *)(*(long *)puVar18 + 0xe4) == 0) {
      func_0x03b38bec();
    }
    uVar15 = *(undefined8 *)puVar2;
    auVar25._8_8_ = *(undefined8 *)((long)ppcVar5 + -0xd0);
    auVar25._0_8_ = *(undefined8 *)((long)ppcVar5 + -200);
    puVar14 = (undefined *)0x0;
    puVar18 = (undefined *)0x0;
    ppcVar5 = (code **)((long)ppcVar5 + -0xc0);
    unaff_x30 = (code *)*puVar4;
    unaff_x24 = plVar24;
  }
  else {
    func_0x066f76a8(unaff_x23,*(undefined8 *)PTR_DAT_087a6f88,uVar15,*(undefined8 *)PTR_DAT_08794a00
                   );
    func_0x066f76a8(unaff_x23,*(undefined8 *)puVar3,unaff_x22,*(undefined8 *)puVar18);
    func_0x066f76a8(unaff_x23,*(undefined8 *)puVar14,unaff_x21,*(undefined8 *)puVar18);
    param_4 = *(undefined8 *)puVar18;
    func_0x066f76a8(unaff_x23,*(undefined8 *)puVar1,uVar19);
    if (*(int *)(*(long *)puVar2 + 0xe4) == 0) {
      func_0x03b38bec();
    }
    uVar15 = *(undefined8 *)puVar13;
    puVar18 = (undefined *)(ulong)((uint)uVar21 & 1);
    auVar25._8_8_ = *(undefined8 *)((long)ppcVar5 + -0x70);
    auVar25._0_8_ = *(undefined8 *)((long)ppcVar5 + -0x68);
    unaff_x22 = *(undefined **)((long)ppcVar5 + -0x80);
    unaff_x21 = *(undefined **)((long)ppcVar5 + -0x78);
    plVar23 = (long *)((long)ppcVar5 + -0x90);
    puVar11 = (undefined8 *)((long)ppcVar5 + -0x88);
    unaff_x26 = *(undefined **)((long)ppcVar5 + -0xa0);
    unaff_x25 = *(undefined8 *)((long)ppcVar5 + -0x98);
    unaff_x28 = *(undefined **)((long)ppcVar5 + -0xb0);
    unaff_x27 = *(undefined **)((long)ppcVar5 + -0xa8);
    unaff_x29 = *(undefined8 *)((long)ppcVar5 + -0xc0);
    unaff_x30 = *(code **)((long)ppcVar5 + -0xb8);
    ppcVar5 = (code **)((long)ppcVar5 + -0x60);
    puVar14 = unaff_x23;
    unaff_x23 = (undefined *)*puVar11;
    unaff_x24 = (long *)*plVar23;
  }
  goto code_r0x03ecbb44;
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
  puVar11 = (undefined8 *)func_0x03b70e70(plVar23,*(long *)PTR_DAT_08799b20,7);
LAB_07b19e54:
                    /* WARNING: Could not recover jumptable at 0x07b19e6c. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)*puVar11)(plVar23,0,uVar12,puVar11[1]);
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
  puVar11 = (undefined8 *)func_0x03b70e70(plVar23,*(long *)PTR_DAT_08799b20,8);
LAB_07b19f64:
                    /* WARNING: Could not recover jumptable at 0x07b19f84. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)*puVar11)(plVar23,0,auVar25._0_8_,auVar25._8_8_,puVar11[1]);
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
  puVar11 = (undefined8 *)func_0x03b70e70(plVar23,*(long *)PTR_DAT_08799b20,0xe);
LAB_07b1a07c:
                    /* WARNING: Could not recover jumptable at 0x07b1a09c. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)*puVar11)(plVar23,0,auVar26._0_8_,auVar26._8_8_,puVar11[1]);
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
  puVar11 = (undefined8 *)func_0x03b70e70(plVar23,*(long *)PTR_DAT_08799d60,0);
LAB_07b1a194:
                    /* WARNING: Could not recover jumptable at 0x07b1a1b8. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)*puVar11)(plVar23,0,auVar25._0_8_,auVar25._8_8_,uVar17,puVar11[1]);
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
  puVar11 = (undefined8 *)func_0x03b70e70(plVar23,*(long *)PTR_DAT_08799b20,8);
LAB_07b1a2b0:
                    /* WARNING: Could not recover jumptable at 0x07b1a2d0. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)*puVar11)(plVar23,2,auVar26._0_8_,auVar26._8_8_,puVar11[1]);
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
  puVar11 = (undefined8 *)func_0x03b70e70(plVar23,*(long *)PTR_DAT_08799b20,0xe);
LAB_07b1a3c8:
                    /* WARNING: Could not recover jumptable at 0x07b1a3e8. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)*puVar11)(plVar23,2,auVar25._0_8_,auVar25._8_8_,puVar11[1]);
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
  puVar11 = (undefined8 *)func_0x03b70e70(plVar23,*(long *)PTR_DAT_08799d60,0);
LAB_07b1a4e0:
                    /* WARNING: Could not recover jumptable at 0x07b1a504. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)*puVar11)(plVar23,2,auVar26._0_8_,auVar26._8_8_,uVar15,puVar11[1]);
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
  puVar11 = (undefined8 *)func_0x03b70e70(plVar23,*(long *)PTR_DAT_08799b20,7);
LAB_07b1a61c:
                    /* WARNING: Could not recover jumptable at 0x07b1a634. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)*puVar11)(plVar23,1,uVar15,puVar11[1]);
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
  puVar11 = (undefined8 *)func_0x03b70e70(plVar23,*(long *)PTR_DAT_08799b20,7);
LAB_07b1a738:
                    /* WARNING: Could not recover jumptable at 0x07b1a750. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)*puVar11)(plVar23,1,auVar25._8_8_,puVar11[1]);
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
  puVar11 = (undefined8 *)func_0x03b70e70(plVar23,*(long *)PTR_DAT_08799b20,0xe);
LAB_07b1a860:
                    /* WARNING: Could not recover jumptable at 0x07b1a880. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)*puVar11)(plVar23,1,auVar26._8_8_,uVar19,puVar11[1]);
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
  puVar11 = (undefined8 *)func_0x03b70e70(plVar23,*(long *)PTR_DAT_08799b20,7);
LAB_07b1a970:
                    /* WARNING: Could not recover jumptable at 0x07b1a988. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)*puVar11)(plVar23,1,uVar15,puVar11[1]);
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
  puVar11 = (undefined8 *)func_0x03b70e70(plVar23,*(long *)PTR_DAT_08799b20,0xe);
LAB_07b1aa80:
                    /* WARNING: Could not recover jumptable at 0x07b1aaa0. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)*puVar11)(plVar23,1,auVar25._0_8_,auVar25._8_8_,puVar11[1]);
  return;
code_r0x03ecc350:
  lVar10 = *plVar24;
  uVar21 = (ulong)*(ushort *)(lVar10 + 0x12e);
  if (uVar21 != 0) {
    piVar22 = (int *)(*(long *)(lVar10 + 0xb0) + 8);
    do {
      if (*(long *)(piVar22 + -2) == *(long *)puVar1) {
        puVar11 = (undefined8 *)(lVar10 + (long)(*piVar22 + 8) * 0x10 + 0x138);
        goto LAB_03ecc3a0;
      }
      uVar21 = uVar21 - 1;
      piVar22 = piVar22 + 4;
    } while (uVar21 != 0);
  }
  puVar11 = (undefined8 *)func_0x03b70e70(plVar24,*(long *)puVar1,8);
LAB_03ecc3a0:
  uVar21 = (*(code *)*puVar11)(plVar24,puVar11[1]);
  if ((uVar21 & 1) != 0) {
    lVar10 = *(long *)puVar2;
    if (*(int *)(lVar10 + 0xe4) == 0) {
      func_0x03b38bec();
      lVar10 = *(long *)puVar2;
    }
    func_0x066f76a8(plVar23,*(undefined8 *)PTR_DAT_087a7058,
                    *(undefined8 *)(*(long *)(lVar10 + 0xb8) + 8),*(undefined8 *)puVar3);
  }
  if ((int)puVar18 == 0) {
    if (*(int *)(*(long *)PTR_DAT_087a6ff8 + 0xe4) == 0) {
      func_0x03b38bec();
    }
    func_0x045176a0(plVar23,0);
  }
  if (*(int *)(*(long *)puVar2 + 0xe4) == 0) {
    func_0x03b38bec();
  }
  il2cpp_Analytics__AdjustDebugEvent(*(undefined8 *)PTR_DAT_087a7040,uVar15,puVar18,plVar23);
  return;
}


