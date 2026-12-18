// Analytics::HeroesScreenOpened
// ELF VA: 0x3dd1d44  (Ghidra address 0x3ed1d44, image base 0x100000)
// exported by scripts/ghidra/ExportGameplayDecomp.java (Ghidra headless)

void il2cpp_Analytics__HeroesScreenOpened
               (ulong param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4,ulong param_5
               )

{
  ulong *puVar1;
  undefined *puVar2;
  undefined *puVar3;
  undefined *puVar4;
  undefined8 *puVar5;
  code **ppcVar6;
  uint uVar7;
  uint uVar8;
  uint uVar9;
  undefined4 uVar10;
  long lVar11;
  undefined8 *puVar12;
  undefined8 uVar13;
  undefined *puVar14;
  undefined *puVar15;
  undefined8 uVar16;
  undefined8 uVar17;
  undefined8 extraout_x1;
  undefined8 extraout_x1_00;
  undefined8 uVar18;
  undefined *puVar19;
  undefined8 uVar20;
  ulong uVar21;
  ulong uVar22;
  int *piVar23;
  ulong unaff_x19;
  undefined8 unaff_x20;
  undefined *unaff_x21;
  long *plVar24;
  long *plVar25;
  undefined *unaff_x22;
  undefined *unaff_x23;
  long *unaff_x24;
  undefined8 unaff_x25;
  undefined *unaff_x26;
  undefined *unaff_x27;
  undefined *unaff_x28;
  undefined8 unaff_x29;
  code *unaff_x30;
  undefined1 auVar26 [16];
  undefined1 auVar27 [16];
  code *pcStack_200;
  undefined1 auStack_1e0 [8];
  byte abStack_1d8 [4];
  undefined4 uStack_1d4;
  code *pcStack_1d0;
  code *pcStack_190;
  undefined1 auStack_160 [8];
  undefined4 uStack_158;
  undefined4 uStack_154;
  code *pcStack_150;
  code *pcStack_110;
  undefined *puStack_100;
  code *pcStack_e0;
  undefined *puStack_b8;
  code *apcStack_a0 [2];
  undefined *puStack_90;
  undefined *puStack_88;
  undefined1 auStack_80 [16];
  code *pcStack_70;
  undefined *puStack_48;
  undefined1 auStack_40 [16];
  
  puStack_100 = PTR_DAT_087949e8;
  puVar19 = PTR_DAT_087949e0;
  if ((bRam0000000008d6d473 & 1) == 0) {
    func_0x03b38a70(PTR_DAT_087a6ec0);
    func_0x03b38a70(PTR_DAT_08794a00);
    func_0x03b38a70(PTR_DAT_087949e0);
    func_0x03b38a70(PTR_DAT_087949e8);
    func_0x03b38a70(PTR_DAT_087a70b8);
    func_0x03b38a70(PTR_DAT_087a7388);
    bRam0000000008d6d473 = 1;
  }
  puVar15 = (undefined *)func_0x03b38d08(*(undefined8 *)puStack_100);
  func_0x066f6910(puVar15,*(undefined8 *)puVar19);
  puVar3 = PTR_DAT_087a7388;
  puVar19 = PTR_DAT_087a6ec0;
  if (puVar15 == (undefined *)0x0) {
    auVar26 = func_0x03b38d18();
    puVar3 = PTR_DAT_087949e8;
    puVar19 = PTR_DAT_087949e0;
    pcStack_70 = il2cpp_Analytics__SkinAvailable;
    puStack_48 = (undefined *)0x8d6d000;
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
    puVar15 = (undefined *)func_0x03b38d08(*(undefined8 *)puVar3);
    func_0x066f6910(puVar15,*(undefined8 *)puVar19);
    puVar14 = PTR_DAT_087a7398;
    puVar4 = PTR_DAT_087a7390;
    puVar2 = PTR_DAT_087a6ec0;
    puVar19 = PTR_DAT_08794a00;
    if (puVar15 == (undefined *)0x0) {
      uVar22 = func_0x03b38d18();
      puStack_100 = PTR_DAT_087949e8;
      puVar19 = PTR_DAT_087949e0;
      apcStack_a0[0] = il2cpp_Analytics__SkinScreenOpened;
      puStack_90 = (undefined *)0x8d6d000;
      puStack_88 = puVar15;
      auStack_80 = auVar26;
      if ((bRam0000000008d6d475 & 1) == 0) {
        func_0x03b38a70(PTR_DAT_087a6ec0);
        func_0x03b38a70(PTR_DAT_08794a00);
        func_0x03b38a70(PTR_DAT_087949e0);
        func_0x03b38a70(PTR_DAT_087949e8);
        func_0x03b38a70(PTR_DAT_087a73a0);
        func_0x03b38a70(PTR_DAT_087a73a8);
        bRam0000000008d6d475 = 1;
      }
      puVar15 = (undefined *)func_0x03b38d08(*(undefined8 *)puStack_100);
      func_0x066f6910(puVar15,*(undefined8 *)puVar19);
      puVar2 = PTR_DAT_087a73a8;
      puVar19 = PTR_DAT_087a6ec0;
      if (puVar15 == (undefined *)0x0) {
        auVar26 = func_0x03b38d18();
        unaff_x23 = PTR_DAT_087949e8;
        puVar19 = PTR_DAT_087949e0;
        unaff_x20 = auVar26._8_8_;
        param_1 = auVar26._0_8_;
        pcStack_e0 = il2cpp_Analytics__SkinUnlocked;
        puStack_b8 = (undefined *)0x8d6d000;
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
        puVar15 = (undefined *)func_0x03b38d08(*(undefined8 *)unaff_x23);
        func_0x066f6910(puVar15,*(undefined8 *)puVar19);
        puVar14 = PTR_DAT_087a7390;
        puVar4 = PTR_DAT_087a6ec0;
        puVar2 = PTR_DAT_0879d400;
        puVar19 = PTR_DAT_08794a00;
        if (puVar15 == (undefined *)0x0) {
          uVar16 = func_0x03b38d18();
          puVar15 = PTR_DAT_087949e8;
          puVar19 = PTR_DAT_087949e0;
          pcStack_110 = il2cpp_Analytics__DecalAvailable;
          puStack_100 = (undefined *)0x8d6d000;
          if ((bRam0000000008d6d477 & 1) == 0) {
            func_0x03b38a70(PTR_DAT_087a6ec0);
            func_0x03b38a70(PTR_DAT_08794a00);
            func_0x03b38a70(PTR_DAT_087949e0);
            func_0x03b38a70(PTR_DAT_087949e8);
            func_0x03b38a70(PTR_DAT_087a73b0);
            func_0x03b38a70(PTR_DAT_087a73b8);
            bRam0000000008d6d477 = 1;
          }
          puVar15 = (undefined *)func_0x03b38d08(*(undefined8 *)puVar15);
          func_0x066f6910(puVar15,*(undefined8 *)puVar19);
          puVar3 = PTR_DAT_087a73b8;
          puVar19 = PTR_DAT_087a6ec0;
          if (puVar15 == (undefined *)0x0) {
            auVar26 = func_0x03b38d18();
            unaff_x23 = PTR_DAT_087949e8;
            puVar19 = PTR_DAT_087949e0;
            pcStack_150 = il2cpp_Analytics__SendInGameTrackingEvent;
            param_1 = auVar26._8_8_ & 0xffffffff;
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
            lVar11 = func_0x03b38d08(*(undefined8 *)unaff_x23);
            func_0x066f6910(lVar11,*(undefined8 *)puVar19);
            puStack_100 = PTR_DAT_08794570;
            uStack_154 = auVar26._0_4_;
            uVar16 = func_0x03b38bf4(*(undefined8 *)(PTR_DAT_08794570 + 0x48),&uStack_154);
            puVar2 = PTR_DAT_087a73d0;
            puVar3 = PTR_DAT_087a73c8;
            puVar15 = PTR_DAT_087a6ec0;
            puVar19 = PTR_DAT_08794a00;
            if (lVar11 != 0) {
              func_0x066f76a8(lVar11,*(undefined8 *)PTR_DAT_087a73c0,uVar16,
                              *(undefined8 *)PTR_DAT_08794a00);
              uStack_158 = auVar26._8_4_;
              uVar16 = func_0x03b38bf4(*(undefined8 *)(puStack_100 + 0x48),&uStack_158);
              func_0x066f76a8(lVar11,*(undefined8 *)puVar2,uVar16,*(undefined8 *)puVar19);
              if (*(int *)(*(long *)puVar15 + 0xe4) == 0) {
                func_0x03b38bec();
              }
              il2cpp_Analytics__AdjustProductEvent(*(undefined8 *)puVar3,lVar11,0);
              return;
            }
            uVar16 = func_0x03b38d18();
            puVar15 = PTR_DAT_087949e8;
            puVar19 = PTR_DAT_087949e0;
            pcStack_190 = il2cpp_Analytics__SendPortalEntered;
            if ((bRam0000000008d6d479 & 1) == 0) {
              func_0x03b38a70(PTR_DAT_087a6ec0);
              func_0x03b38a70(PTR_DAT_08794a00);
              func_0x03b38a70(PTR_DAT_087949e0);
              func_0x03b38a70(PTR_DAT_087949e8);
              func_0x03b38a70(PTR_DAT_087a73d8);
              func_0x03b38a70(PTR_DAT_087a73e0);
              bRam0000000008d6d479 = 1;
            }
            puVar15 = (undefined *)func_0x03b38d08(*(undefined8 *)puVar15);
            func_0x066f6910(puVar15,*(undefined8 *)puVar19);
            puVar3 = PTR_DAT_087a73e0;
            puVar19 = PTR_DAT_087a6ec0;
            if (puVar15 == (undefined *)0x0) {
              auVar26 = func_0x03b38d18();
              unaff_x23 = PTR_DAT_087949e8;
              puVar19 = PTR_DAT_087949e0;
              pcStack_1d0 = il2cpp_Analytics__SendSwingButtonPressed;
              param_1 = auVar26._8_8_ & 0xffffffff;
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
              lVar11 = func_0x03b38d08(*(undefined8 *)unaff_x23);
              func_0x066f6910(lVar11,*(undefined8 *)puVar19);
              puStack_100 = PTR_DAT_08794570;
              uStack_1d4 = auVar26._0_4_;
              uVar16 = func_0x03b38bf4(*(undefined8 *)(PTR_DAT_08794570 + 0x48),&uStack_1d4);
              puVar2 = PTR_DAT_087a73f0;
              puVar3 = PTR_DAT_087a73e8;
              puVar15 = PTR_DAT_087a6ec0;
              puVar19 = PTR_DAT_08794a00;
              if (lVar11 != 0) {
                func_0x066f76a8(lVar11,*(undefined8 *)PTR_DAT_087a2d40,uVar16,
                                *(undefined8 *)PTR_DAT_08794a00);
                abStack_1d8[0] = auVar26[8] & 1;
                uVar16 = func_0x03b38bf4(*(undefined8 *)(puStack_100 + 0x28),abStack_1d8);
                func_0x066f76a8(lVar11,*(undefined8 *)puVar2,uVar16,*(undefined8 *)puVar19);
                if (*(int *)(*(long *)puVar15 + 0xe4) == 0) {
                  func_0x03b38bec();
                }
                il2cpp_Analytics__AdjustProductEvent(*(undefined8 *)puVar3,lVar11,0);
                return;
              }
              func_0x03b38d18();
              puVar19 = PTR_DAT_087a6ec0;
              pcStack_200 = il2cpp_Analytics__SendSwinged;
              if ((bRam0000000008d6d47b & 1) == 0) {
                func_0x03b38a70(PTR_DAT_087a6ec0);
                func_0x03b38a70(PTR_DAT_087a73f8);
                bRam0000000008d6d47b = 1;
              }
              puVar15 = PTR_DAT_087a73f8;
              if (*(int *)(*(long *)puVar19 + 0xe4) == 0) {
                func_0x03b38bec();
              }
              uVar16 = *(undefined8 *)puVar15;
              puVar15 = (undefined *)0x0;
              puVar19 = (undefined *)0x0;
              ppcVar6 = (code **)auStack_1e0;
              unaff_x20 = 0;
              unaff_x30 = pcStack_200;
            }
            else {
              param_4 = *(undefined8 *)PTR_DAT_08794a00;
              func_0x066f76a8(puVar15,*(undefined8 *)PTR_DAT_087a73d8,uVar16);
              if (*(int *)(*(long *)puVar19 + 0xe4) == 0) {
                func_0x03b38bec();
              }
              uVar16 = *(undefined8 *)puVar3;
              puVar19 = (undefined *)0x0;
              ppcVar6 = (code **)auStack_160;
              unaff_x20 = 0;
              unaff_x30 = pcStack_190;
            }
          }
          else {
            param_4 = *(undefined8 *)PTR_DAT_08794a00;
            func_0x066f76a8(puVar15,*(undefined8 *)PTR_DAT_087a73b0,uVar16);
            if (*(int *)(*(long *)puVar19 + 0xe4) == 0) {
              func_0x03b38bec();
            }
            uVar16 = *(undefined8 *)puVar3;
            puVar19 = (undefined *)0x0;
            ppcVar6 = &pcStack_e0;
            unaff_x21 = (undefined *)0x0;
            unaff_x30 = pcStack_110;
          }
        }
        else {
          func_0x066f76a8(puVar15,*(undefined8 *)PTR_DAT_087a73a0,unaff_x20,
                          *(undefined8 *)PTR_DAT_08794a00);
          param_4 = *(undefined8 *)puVar19;
          func_0x066f76a8(puVar15,*(undefined8 *)puVar14,param_1);
          if (*(int *)(*(long *)puVar4 + 0xe4) == 0) {
            func_0x03b38bec();
          }
          uVar16 = *(undefined8 *)puVar2;
          puVar19 = (undefined *)0x0;
          ppcVar6 = apcStack_a0;
          unaff_x20 = 0;
          param_1 = uVar22;
          unaff_x21 = puStack_b8;
          unaff_x23 = puVar3;
          unaff_x30 = pcStack_e0;
        }
      }
      else {
        param_4 = *(undefined8 *)PTR_DAT_08794a00;
        func_0x066f76a8(puVar15,*(undefined8 *)PTR_DAT_087a73a0,uVar22);
        if (*(int *)(*(long *)puVar19 + 0xe4) == 0) {
          func_0x03b38bec();
        }
        uVar16 = *(undefined8 *)puVar2;
        puVar19 = (undefined *)0x0;
        ppcVar6 = &pcStack_70;
        param_1 = auStack_80._8_8_;
        unaff_x20 = auStack_80._0_8_;
        unaff_x21 = puStack_88;
        puStack_100 = puStack_90;
        unaff_x23 = puVar3;
        unaff_x30 = apcStack_a0[0];
      }
    }
    else {
      func_0x066f76a8(puVar15,*(undefined8 *)PTR_DAT_087a73a0,auVar26._0_8_,
                      *(undefined8 *)PTR_DAT_08794a00);
      param_4 = *(undefined8 *)puVar19;
      func_0x066f76a8(puVar15,*(undefined8 *)puVar4,auVar26._8_8_);
      if (*(int *)(*(long *)puVar2 + 0xe4) == 0) {
        func_0x03b38bec();
      }
      uVar16 = *(undefined8 *)puVar14;
      puVar19 = (undefined *)0x0;
      ppcVar6 = (code **)(auStack_40 + 0x10);
      unaff_x20 = 0;
      unaff_x21 = puStack_48;
      unaff_x30 = pcStack_70;
    }
  }
  else {
    param_4 = *(undefined8 *)PTR_DAT_08794a00;
    func_0x066f76a8(puVar15,*(undefined8 *)PTR_DAT_087a70b8,param_1);
    if (*(int *)(*(long *)puVar19 + 0xe4) == 0) {
      func_0x03b38bec();
    }
    uVar16 = *(undefined8 *)puVar3;
    puVar19 = (undefined *)0x0;
    ppcVar6 = (code **)register0x00000008;
    param_1 = unaff_x19;
    puStack_100 = unaff_x22;
  }
code_r0x03ecbb44:
  puVar3 = PTR_DAT_087a6ec0;
  *(code **)((long)ppcVar6 + -0x60) = unaff_x30;
  *(undefined **)((long)ppcVar6 + -0x50) = unaff_x28;
  *(undefined **)((long)ppcVar6 + -0x48) = unaff_x27;
  *(undefined **)((long)ppcVar6 + -0x40) = unaff_x26;
  *(undefined8 *)((long)ppcVar6 + -0x38) = unaff_x25;
  *(long **)((long)ppcVar6 + -0x30) = unaff_x24;
  *(undefined **)((long)ppcVar6 + -0x28) = unaff_x23;
  *(undefined **)((long)ppcVar6 + -0x20) = puStack_100;
  *(undefined **)((long)ppcVar6 + -0x18) = unaff_x21;
  *(undefined8 *)((long)ppcVar6 + -0x10) = unaff_x20;
  *(ulong *)((long)ppcVar6 + -8) = param_1;
  plVar24 = (long *)0x8d6d000;
  unaff_x21 = puVar19;
  uVar20 = param_4;
  uVar22 = param_5;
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
    uVar20 = param_4;
    uVar22 = param_5;
  }
  if (*(int *)(*(long *)puVar3 + 0xe4) == 0) {
    func_0x03b38bec();
  }
  if (cRam0000000008d6d55e == '\0') {
    func_0x03b38a70(PTR_DAT_087a6ec0);
    cRam0000000008d6d55e = '\x01';
  }
  lVar11 = *(long *)puVar3;
  if (*(int *)(lVar11 + 0xe4) == 0) {
    func_0x03b38bec();
    lVar11 = *(long *)puVar3;
  }
  if (**(long **)(lVar11 + 0xb8) == 0) {
    uVar18 = *(undefined8 *)PTR_DAT_087a7048;
    uVar13 = func_0x07ffaf68(*(undefined8 *)PTR_DAT_087a7050,uVar16,uVar18,0);
    puVar19 = PTR_DAT_08794310;
    uVar16 = *(undefined8 *)((long)ppcVar6 + -0x20);
    uVar20 = *(undefined8 *)((long)ppcVar6 + -0x28);
    *(undefined8 *)((long)ppcVar6 + -0x20) = *(undefined8 *)((long)ppcVar6 + -0x60);
    *(undefined8 *)((long)ppcVar6 + -0x18) = *(undefined8 *)((long)ppcVar6 + -0x18);
    *(undefined8 *)((long)ppcVar6 + -0x10) = *(undefined8 *)((long)ppcVar6 + -0x10);
    *(undefined8 *)((long)ppcVar6 + -8) = *(undefined8 *)((long)ppcVar6 + -8);
    if ((bRam0000000008d6c43c & 1) == 0) {
      func_0x03b38a70(PTR_DAT_08794310,0);
      bRam0000000008d6c43c = 1;
    }
    if (*(int *)(*(long *)puVar19 + 0xe4) == 0) {
      func_0x03b38bec();
    }
    puVar19 = PTR_DAT_08794310;
    uVar17 = 0;
    *(undefined8 *)((long)ppcVar6 + -0x20) = *(undefined8 *)((long)ppcVar6 + -0x20);
    *(undefined8 *)((long)ppcVar6 + -0x18) = *(undefined8 *)((long)ppcVar6 + -0x18);
    *(undefined8 *)((long)ppcVar6 + -0x10) = *(undefined8 *)((long)ppcVar6 + -0x10);
    *(undefined8 *)((long)ppcVar6 + -8) = *(undefined8 *)((long)ppcVar6 + -8);
    if ((bRam0000000008d816d5 & 1) == 0) {
      func_0x03b38a70(PTR_DAT_08794310,0);
      func_0x03b38a70(PTR_DAT_08799b20);
      bRam0000000008d816d5 = 1;
      uVar17 = extraout_x1;
    }
    if (*(int *)(*(long *)puVar19 + 0xe4) == 0) {
      func_0x03b38bec();
      uVar17 = extraout_x1_00;
    }
    if (cRam0000000008d6bada == '\0') {
      func_0x03b38a70(PTR_DAT_08794310,uVar17);
      cRam0000000008d6bada = '\x01';
    }
    lVar11 = *(long *)puVar19;
    if (*(int *)(lVar11 + 0xe4) == 0) {
      func_0x03b38bec();
      lVar11 = *(long *)puVar19;
    }
    plVar24 = *(long **)(*(long *)(lVar11 + 0xb8) + 8);
    if (plVar24 != (long *)0x0) {
      lVar11 = *plVar24;
      uVar22 = (ulong)*(ushort *)(lVar11 + 0x12e);
      if (uVar22 == 0) goto LAB_07b19e34;
      piVar23 = (int *)(*(long *)(lVar11 + 0xb0) + 8);
      goto LAB_07b19e1c;
    }
    auVar26 = func_0x03b38d18();
    puVar19 = PTR_DAT_08794310;
    *(undefined1 **)((long)ppcVar6 + -0x50) = &il2cpp_UnityEngine_Debug__LogError;
    *(undefined8 *)((long)ppcVar6 + -0x40) = uVar16;
    *(undefined8 *)((long)ppcVar6 + -0x38) = 0x8d6b000;
    *(undefined8 *)((long)ppcVar6 + -0x30) = 0;
    *(undefined8 *)((long)ppcVar6 + -0x28) = uVar13;
    if ((bRam0000000008d816d6 & 1) == 0) {
      func_0x03b38a70(PTR_DAT_08794310);
      func_0x03b38a70(PTR_DAT_08799b20);
      bRam0000000008d816d6 = 1;
    }
    if (*(int *)(*(long *)puVar19 + 0xe4) == 0) {
      func_0x03b38bec();
    }
    if (cRam0000000008d6bada == '\0') {
      func_0x03b38a70(PTR_DAT_08794310);
      cRam0000000008d6bada = '\x01';
    }
    lVar11 = *(long *)puVar19;
    if (*(int *)(lVar11 + 0xe4) == 0) {
      func_0x03b38bec();
      lVar11 = *(long *)puVar19;
    }
    plVar24 = *(long **)(*(long *)(lVar11 + 0xb8) + 8);
    if (plVar24 != (long *)0x0) {
      lVar11 = *plVar24;
      uVar22 = (ulong)*(ushort *)(lVar11 + 0x12e);
      if (uVar22 == 0) goto LAB_07b19f44;
      piVar23 = (int *)(*(long *)(lVar11 + 0xb0) + 8);
      goto LAB_07b19f2c;
    }
    auVar27 = func_0x03b38d18();
    puVar19 = PTR_DAT_08794310;
    *(undefined1 **)((long)ppcVar6 + -0x80) = &il2cpp_UnityEngine_Debug__LogErrorFormat;
    *(undefined8 *)((long)ppcVar6 + -0x70) = 0x8d6b000;
    *(undefined8 *)((long)ppcVar6 + -0x68) = 0;
    *(undefined1 (*) [16])((long)ppcVar6 + -0x60) = auVar26;
    if ((bRam0000000008d816d7 & 1) == 0) {
      func_0x03b38a70(PTR_DAT_08794310);
      func_0x03b38a70(PTR_DAT_08799b20);
      bRam0000000008d816d7 = 1;
    }
    if (*(int *)(*(long *)puVar19 + 0xe4) == 0) {
      func_0x03b38bec();
    }
    if (cRam0000000008d6bada == '\0') {
      func_0x03b38a70(PTR_DAT_08794310);
      cRam0000000008d6bada = '\x01';
    }
    lVar11 = *(long *)puVar19;
    if (*(int *)(lVar11 + 0xe4) == 0) {
      func_0x03b38bec();
      lVar11 = *(long *)puVar19;
    }
    plVar24 = *(long **)(*(long *)(lVar11 + 0xb8) + 8);
    if (plVar24 != (long *)0x0) {
      lVar11 = *plVar24;
      uVar22 = (ulong)*(ushort *)(lVar11 + 0x12e);
      if (uVar22 == 0) goto LAB_07b1a05c;
      piVar23 = (int *)(*(long *)(lVar11 + 0xb0) + 8);
      goto LAB_07b1a044;
    }
    auVar26 = func_0x03b38d18();
    puVar19 = PTR_DAT_08794310;
    *(undefined1 **)((long)ppcVar6 + -0xb0) = &il2cpp_UnityEngine_Debug__LogErrorFormat;
    *(undefined8 *)((long)ppcVar6 + -0xa8) = uVar20;
    *(undefined8 *)((long)ppcVar6 + -0xa0) = 0x8d6b000;
    *(undefined8 *)((long)ppcVar6 + -0x98) = 0;
    *(undefined1 (*) [16])((long)ppcVar6 + -0x90) = auVar27;
    uVar16 = uVar18;
    if ((bRam0000000008d816d8 & 1) == 0) {
      func_0x03b38a70(PTR_DAT_08794310);
      func_0x03b38a70(PTR_DAT_08799d60);
      bRam0000000008d816d8 = 1;
    }
    if (*(int *)(*(long *)puVar19 + 0xe4) == 0) {
      func_0x03b38bec();
    }
    if (cRam0000000008d6bada == '\0') {
      func_0x03b38a70(PTR_DAT_08794310);
      cRam0000000008d6bada = '\x01';
    }
    lVar11 = *(long *)puVar19;
    if (*(int *)(lVar11 + 0xe4) == 0) {
      func_0x03b38bec();
      lVar11 = *(long *)puVar19;
    }
    plVar24 = *(long **)(*(long *)(lVar11 + 0xb8) + 8);
    if (plVar24 != (long *)0x0) {
      lVar11 = *plVar24;
      uVar22 = (ulong)*(ushort *)(lVar11 + 0x12e);
      if (uVar22 == 0) goto LAB_07b1a178;
      piVar23 = (int *)(*(long *)(lVar11 + 0xb0) + 8);
      goto LAB_07b1a160;
    }
    auVar27 = func_0x03b38d18();
    puVar19 = PTR_DAT_08794310;
    *(undefined1 **)((long)ppcVar6 + -0xe0) = &il2cpp_UnityEngine_Debug__LogWarning;
    *(undefined8 *)((long)ppcVar6 + -0xd0) = 0;
    *(undefined1 (*) [16])((long)ppcVar6 + -200) = auVar26;
    *(undefined8 *)((long)ppcVar6 + -0xb8) = uVar18;
    if ((bRam0000000008d816dc & 1) == 0) {
      func_0x03b38a70(PTR_DAT_08794310);
      func_0x03b38a70(PTR_DAT_08799b20);
      bRam0000000008d816dc = 1;
    }
    if (*(int *)(*(long *)puVar19 + 0xe4) == 0) {
      func_0x03b38bec();
    }
    if (cRam0000000008d6bada == '\0') {
      func_0x03b38a70(PTR_DAT_08794310);
      cRam0000000008d6bada = '\x01';
    }
    lVar11 = *(long *)puVar19;
    if (*(int *)(lVar11 + 0xe4) == 0) {
      func_0x03b38bec();
      lVar11 = *(long *)puVar19;
    }
    plVar24 = *(long **)(*(long *)(lVar11 + 0xb8) + 8);
    if (plVar24 != (long *)0x0) {
      lVar11 = *plVar24;
      uVar22 = (ulong)*(ushort *)(lVar11 + 0x12e);
      if (uVar22 == 0) goto LAB_07b1a290;
      piVar23 = (int *)(*(long *)(lVar11 + 0xb0) + 8);
      goto LAB_07b1a278;
    }
    auVar26 = func_0x03b38d18();
    puVar19 = PTR_DAT_08794310;
    *(undefined1 **)((long)ppcVar6 + -0x110) = &il2cpp_UnityEngine_Debug__LogWarningFormat;
    *(undefined8 *)((long)ppcVar6 + -0x100) = 0x8d6b000;
    *(undefined8 *)((long)ppcVar6 + -0xf8) = 0;
    *(undefined1 (*) [16])((long)ppcVar6 + -0xf0) = auVar27;
    if ((bRam0000000008d816dd & 1) == 0) {
      func_0x03b38a70(PTR_DAT_08794310);
      func_0x03b38a70(PTR_DAT_08799b20);
      bRam0000000008d816dd = 1;
    }
    if (*(int *)(*(long *)puVar19 + 0xe4) == 0) {
      func_0x03b38bec();
    }
    if (cRam0000000008d6bada == '\0') {
      func_0x03b38a70(PTR_DAT_08794310);
      cRam0000000008d6bada = '\x01';
    }
    lVar11 = *(long *)puVar19;
    if (*(int *)(lVar11 + 0xe4) == 0) {
      func_0x03b38bec();
      lVar11 = *(long *)puVar19;
    }
    plVar24 = *(long **)(*(long *)(lVar11 + 0xb8) + 8);
    if (plVar24 != (long *)0x0) {
      lVar11 = *plVar24;
      uVar22 = (ulong)*(ushort *)(lVar11 + 0x12e);
      if (uVar22 == 0) goto LAB_07b1a3a8;
      piVar23 = (int *)(*(long *)(lVar11 + 0xb0) + 8);
      goto LAB_07b1a390;
    }
    auVar27 = func_0x03b38d18();
    puVar19 = PTR_DAT_08794310;
    *(undefined1 **)((long)ppcVar6 + -0x140) = &il2cpp_UnityEngine_Debug__LogWarningFormat;
    *(undefined8 *)((long)ppcVar6 + -0x138) = 0x8d6b000;
    *(undefined8 *)((long)ppcVar6 + -0x130) = 0x8d6b000;
    *(undefined8 *)((long)ppcVar6 + -0x128) = 0;
    *(undefined1 (*) [16])((long)ppcVar6 + -0x120) = auVar26;
    uVar20 = uVar16;
    if ((bRam0000000008d816de & 1) == 0) {
      func_0x03b38a70(PTR_DAT_08794310);
      func_0x03b38a70(PTR_DAT_08799d60);
      bRam0000000008d816de = 1;
    }
    if (*(int *)(*(long *)puVar19 + 0xe4) == 0) {
      func_0x03b38bec();
    }
    if (cRam0000000008d6bada == '\0') {
      func_0x03b38a70(PTR_DAT_08794310);
      cRam0000000008d6bada = '\x01';
    }
    lVar11 = *(long *)puVar19;
    if (*(int *)(lVar11 + 0xe4) == 0) {
      func_0x03b38bec();
      lVar11 = *(long *)puVar19;
    }
    plVar24 = *(long **)(*(long *)(lVar11 + 0xb8) + 8);
    if (plVar24 != (long *)0x0) {
      lVar11 = *plVar24;
      uVar22 = (ulong)*(ushort *)(lVar11 + 0x12e);
      if (uVar22 == 0) goto LAB_07b1a4c4;
      piVar23 = (int *)(*(long *)(lVar11 + 0xb0) + 8);
      goto LAB_07b1a4ac;
    }
    uVar22 = func_0x03b38d18();
    *(undefined1 **)((long)ppcVar6 + -0x160) = &il2cpp_UnityEngine_Debug__Assert;
    *(long *)((long)ppcVar6 + -0x150) = auVar27._8_8_;
    *(undefined8 *)((long)ppcVar6 + -0x148) = uVar16;
    if ((bRam0000000008d816df & 1) == 0) {
      func_0x03b38a70(PTR_DAT_08794310);
      func_0x03b38a70(PTR_DAT_08799b20);
      func_0x03b38a70(PTR_DAT_0883c4d8);
      bRam0000000008d816df = 1;
    }
    puVar19 = PTR_DAT_08794310;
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
    lVar11 = *(long *)puVar19;
    if (*(int *)(lVar11 + 0xe4) == 0) {
      func_0x03b38bec();
      lVar11 = *(long *)puVar19;
    }
    plVar24 = *(long **)(*(long *)(lVar11 + 0xb8) + 8);
    if (plVar24 != (long *)0x0) {
      lVar11 = *plVar24;
      uVar22 = (ulong)*(ushort *)(lVar11 + 0x12e);
      uVar16 = *(undefined8 *)PTR_DAT_0883c4d8;
      if (uVar22 == 0) goto LAB_07b1a5fc;
      piVar23 = (int *)(*(long *)(lVar11 + 0xb0) + 8);
      goto LAB_07b1a5e4;
    }
    auVar26 = func_0x03b38d18();
    *(undefined1 **)((long)ppcVar6 + -0x180) = &il2cpp_UnityEngine_Debug__Assert;
    *(long *)((long)ppcVar6 + -0x178) = auVar27._0_8_;
    *(undefined8 *)((long)ppcVar6 + -0x170) = 0x8d6b000;
    *(undefined8 *)((long)ppcVar6 + -0x168) = 0;
    if ((bRam0000000008d816e0 & 1) == 0) {
      func_0x03b38a70(PTR_DAT_08794310);
      func_0x03b38a70(PTR_DAT_08799b20);
      bRam0000000008d816e0 = 1;
    }
    puVar19 = PTR_DAT_08794310;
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
    lVar11 = *(long *)puVar19;
    if (*(int *)(lVar11 + 0xe4) == 0) {
      func_0x03b38bec();
      lVar11 = *(long *)puVar19;
    }
    plVar24 = *(long **)(*(long *)(lVar11 + 0xb8) + 8);
    if (plVar24 != (long *)0x0) {
      lVar11 = *plVar24;
      uVar22 = (ulong)*(ushort *)(lVar11 + 0x12e);
      if (uVar22 == 0) goto LAB_07b1a718;
      piVar23 = (int *)(*(long *)(lVar11 + 0xb0) + 8);
      goto LAB_07b1a700;
    }
    auVar27 = func_0x03b38d18();
    *(undefined1 **)((long)ppcVar6 + -0x1b0) = &il2cpp_UnityEngine_Debug__AssertFormat;
    *(undefined8 *)((long)ppcVar6 + -0x1a0) = 0;
    *(undefined8 *)((long)ppcVar6 + -0x198) = 0x8d6b000;
    *(undefined8 *)((long)ppcVar6 + -400) = 0;
    *(long *)((long)ppcVar6 + -0x188) = auVar26._8_8_;
    if ((bRam0000000008d816e1 & 1) == 0) {
      func_0x03b38a70(PTR_DAT_08794310);
      func_0x03b38a70(PTR_DAT_08799b20);
      bRam0000000008d816e1 = 1;
    }
    puVar19 = PTR_DAT_08794310;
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
    lVar11 = *(long *)puVar19;
    if (*(int *)(lVar11 + 0xe4) == 0) {
      func_0x03b38bec();
      lVar11 = *(long *)puVar19;
    }
    plVar24 = *(long **)(*(long *)(lVar11 + 0xb8) + 8);
    if (plVar24 != (long *)0x0) {
      lVar11 = *plVar24;
      uVar22 = (ulong)*(ushort *)(lVar11 + 0x12e);
      if (uVar22 == 0) goto LAB_07b1a840;
      piVar23 = (int *)(*(long *)(lVar11 + 0xb0) + 8);
      goto LAB_07b1a828;
    }
    uVar16 = func_0x03b38d18();
    puVar19 = PTR_DAT_08794310;
    *(undefined1 **)((long)ppcVar6 + -0x1d0) = &il2cpp_UnityEngine_Debug__LogAssertion;
    *(undefined8 *)((long)ppcVar6 + -0x1c8) = 0;
    *(long *)((long)ppcVar6 + -0x1c0) = auVar27._8_8_;
    *(undefined8 *)((long)ppcVar6 + -0x1b8) = uVar20;
    if ((bRam0000000008d816e2 & 1) == 0) {
      func_0x03b38a70(PTR_DAT_08794310);
      func_0x03b38a70(PTR_DAT_08799b20);
      bRam0000000008d816e2 = 1;
    }
    if (*(int *)(*(long *)puVar19 + 0xe4) == 0) {
      func_0x03b38bec();
    }
    if (cRam0000000008d6bada == '\0') {
      func_0x03b38a70(PTR_DAT_08794310);
      cRam0000000008d6bada = '\x01';
    }
    lVar11 = *(long *)puVar19;
    if (*(int *)(lVar11 + 0xe4) == 0) {
      func_0x03b38bec();
      lVar11 = *(long *)puVar19;
    }
    plVar24 = *(long **)(*(long *)(lVar11 + 0xb8) + 8);
    if (plVar24 != (long *)0x0) {
      lVar11 = *plVar24;
      uVar22 = (ulong)*(ushort *)(lVar11 + 0x12e);
      if (uVar22 == 0) goto LAB_07b1a950;
      piVar23 = (int *)(*(long *)(lVar11 + 0xb0) + 8);
      goto LAB_07b1a938;
    }
    auVar26 = func_0x03b38d18();
    puVar19 = PTR_DAT_08794310;
    *(undefined1 **)((long)ppcVar6 + -0x200) = &il2cpp_UnityEngine_Debug__LogAssertionFormat;
    *(undefined8 *)((long)ppcVar6 + -0x1f0) = 0x8d6b000;
    *(undefined8 *)((long)ppcVar6 + -0x1e8) = 0x8d6b000;
    *(undefined8 *)((long)ppcVar6 + -0x1e0) = 0;
    *(undefined8 *)((long)ppcVar6 + -0x1d8) = uVar16;
    if ((bRam0000000008d816e3 & 1) == 0) {
      func_0x03b38a70(PTR_DAT_08794310);
      func_0x03b38a70(PTR_DAT_08799b20);
      bRam0000000008d816e3 = 1;
    }
    if (*(int *)(*(long *)puVar19 + 0xe4) == 0) {
      func_0x03b38bec();
    }
    if (cRam0000000008d6bada == '\0') {
      func_0x03b38a70(PTR_DAT_08794310);
      cRam0000000008d6bada = '\x01';
    }
    lVar11 = *(long *)puVar19;
    if (*(int *)(lVar11 + 0xe4) == 0) {
      func_0x03b38bec();
      lVar11 = *(long *)puVar19;
    }
    plVar24 = *(long **)(*(long *)(lVar11 + 0xb8) + 8);
    if (plVar24 == (long *)0x0) {
      func_0x03b38d18();
      *(undefined1 **)((long)ppcVar6 + -0x210) = &il2cpp_UnityEngine_Debug__get_isDebugBuild;
      *(long *)((long)ppcVar6 + -0x208) = auVar26._8_8_;
      if (pcRam0000000008d816e8 == (code *)0x0) {
        pcRam0000000008d816e8 = (code *)func_0x03b38a34(&UNK_0196d288);
      }
                    /* WARNING: Could not recover jumptable at 0x07b1aacc. Too many branches */
                    /* WARNING: Treating indirect jump as call */
      (*pcRam0000000008d816e8)();
      return;
    }
    lVar11 = *plVar24;
    uVar22 = (ulong)*(ushort *)(lVar11 + 0x12e);
    if (uVar22 == 0) goto LAB_07b1aa60;
    piVar23 = (int *)(*(long *)(lVar11 + 0xb0) + 8);
    goto LAB_07b1aa48;
  }
  if (*(int *)(lVar11 + 0xe4) == 0) {
    func_0x03b38bec();
  }
  if (cRam0000000008d6d55e == '\0') {
    func_0x03b38a70(PTR_DAT_087a6ec0);
    cRam0000000008d6d55e = '\x01';
  }
  lVar11 = *(long *)puVar3;
  if (*(int *)(lVar11 + 0xe4) == 0) {
    func_0x03b38bec();
    lVar11 = *(long *)puVar3;
  }
  puVar2 = PTR_DAT_087a14a0;
  if (**(long **)(lVar11 + 0xb8) != 0) {
    plVar25 = *(long **)(**(long **)(lVar11 + 0xb8) + 0x10);
    plVar24 = (long *)0x0;
    if (plVar25 != (long *)0x0) {
      lVar11 = *plVar25;
      uVar21 = (ulong)*(ushort *)(lVar11 + 0x12e);
      if (uVar21 != 0) {
        piVar23 = (int *)(*(long *)(lVar11 + 0xb0) + 8);
        do {
          if (*(long *)(piVar23 + -2) == *(long *)PTR_DAT_087a14a0) {
            puVar12 = (undefined8 *)(lVar11 + (long)(*piVar23 + 4) * 0x10 + 0x138);
            goto LAB_03ecbdc8;
          }
          uVar21 = uVar21 - 1;
          piVar23 = piVar23 + 4;
        } while (uVar21 != 0);
      }
      unaff_x21 = (undefined *)0x4;
      puVar12 = (undefined8 *)func_0x03b70e70(plVar25);
LAB_03ecbdc8:
      uVar7 = (*(code *)*puVar12)(plVar25,puVar12[1]);
      plVar24 = (long *)(ulong)uVar7;
      if (cRam0000000008d6d55e == '\0') {
        func_0x03b38a70(PTR_DAT_087a6ec0);
        cRam0000000008d6d55e = '\x01';
      }
      lVar11 = *(long *)puVar3;
      if (*(int *)(lVar11 + 0xe4) == 0) {
        func_0x03b38bec();
        lVar11 = *(long *)puVar3;
      }
      unaff_x27 = puVar2;
      if (**(long **)(lVar11 + 0xb8) != 0) {
        plVar25 = *(long **)(**(long **)(lVar11 + 0xb8) + 0x80);
        unaff_x23 = (undefined *)0x0;
        if (plVar25 != (long *)0x0) {
          lVar11 = *plVar25;
          uVar21 = (ulong)*(ushort *)(lVar11 + 0x12e);
          if (uVar21 != 0) {
            piVar23 = (int *)(*(long *)(lVar11 + 0xb0) + 8);
            do {
              if (*(long *)(piVar23 + -2) == *(long *)PTR_DAT_087a7020) {
                puVar12 = (undefined8 *)(lVar11 + (long)*piVar23 * 0x10 + 0x138);
                goto LAB_03ecbe70;
              }
              uVar21 = uVar21 - 1;
              piVar23 = piVar23 + 4;
            } while (uVar21 != 0);
          }
          puVar12 = (undefined8 *)func_0x03b70e70(plVar25,*(long *)PTR_DAT_087a7020,0);
LAB_03ecbe70:
          unaff_x21 = (undefined *)puVar12[1];
          uVar8 = (*(code *)*puVar12)(plVar25,uVar16);
          unaff_x23 = (undefined *)(ulong)uVar8;
          if (cRam0000000008d6d55e == '\0') {
            func_0x03b38a70(PTR_DAT_087a6ec0);
            cRam0000000008d6d55e = '\x01';
          }
          lVar11 = *(long *)puVar3;
          if (*(int *)(lVar11 + 0xe4) == 0) {
            func_0x03b38bec();
            lVar11 = *(long *)puVar3;
          }
          puVar4 = PTR_DAT_087a7000;
          if (**(long **)(lVar11 + 0xb8) != 0) {
            unaff_x24 = (long *)il2cpp_Analytics__get_EventsWhitelist();
            uVar13 = func_0x03d8829c(uVar16,0);
            unaff_x21 = *(undefined **)puVar4;
            uVar21 = func_0x04a30fe4(unaff_x24,uVar13);
            unaff_x28 = puVar4;
            if ((uVar21 & 1) == 0) {
              if (*(int *)(*(long *)puVar3 + 0xe4) == 0) {
                func_0x03b38bec();
              }
              if (cRam0000000008d6d55e == '\0') {
                func_0x03b38a70(PTR_DAT_087a6ec0);
                cRam0000000008d6d55e = '\x01';
              }
              lVar11 = *(long *)puVar3;
              if (*(int *)(lVar11 + 0xe4) == 0) {
                func_0x03b38bec();
                lVar11 = *(long *)puVar3;
              }
              if ((**(long **)(lVar11 + 0xb8) == 0) ||
                 (unaff_x24 = *(long **)(**(long **)(lVar11 + 0xb8) + 200), unaff_x24 == (long *)0x0
                 )) goto LAB_03ecc454;
              lVar11 = *unaff_x24;
              uVar21 = (ulong)*(ushort *)(lVar11 + 0x12e);
              if (uVar21 != 0) {
                piVar23 = (int *)(*(long *)(lVar11 + 0xb0) + 8);
                do {
                  if (*(long *)(piVar23 + -2) == *(long *)PTR_DAT_087a7010) {
                    puVar12 = (undefined8 *)(lVar11 + (long)(*piVar23 + 2) * 0x10 + 0x138);
                    goto LAB_03ecbfa4;
                  }
                  uVar21 = uVar21 - 1;
                  piVar23 = piVar23 + 4;
                } while (uVar21 != 0);
              }
              unaff_x21 = (undefined *)0x2;
              puVar12 = (undefined8 *)func_0x03b70e70(unaff_x24);
LAB_03ecbfa4:
              uVar9 = (*(code *)*puVar12)(unaff_x24,puVar12[1]);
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
            if (puVar15 == (undefined *)0x0) {
              puVar15 = (undefined *)func_0x03b38d08(*(undefined8 *)PTR_DAT_087949e8);
              func_0x066f6910(puVar15,*(undefined8 *)PTR_DAT_087949e0);
            }
            if (*(int *)(*(long *)puVar3 + 0xe4) == 0) {
              func_0x03b38bec();
            }
            if (cRam0000000008d6d55e == '\0') {
              func_0x03b38a70(PTR_DAT_087a6ec0);
              cRam0000000008d6d55e = '\x01';
            }
            lVar11 = *(long *)puVar3;
            if (*(int *)(lVar11 + 0xe4) == 0) {
              func_0x03b38bec();
              lVar11 = *(long *)puVar3;
            }
            if ((**(long **)(lVar11 + 0xb8) != 0) &&
               (plVar24 = *(long **)(**(long **)(lVar11 + 0xb8) + 0x88), plVar24 != (long *)0x0)) {
              lVar11 = *plVar24;
              uVar21 = (ulong)*(ushort *)(lVar11 + 0x12e);
              if (uVar21 != 0) {
                piVar23 = (int *)(*(long *)(lVar11 + 0xb0) + 8);
                do {
                  if (*(long *)(piVar23 + -2) == *(long *)PTR_DAT_087a7028) {
                    puVar12 = (undefined8 *)(lVar11 + (long)*piVar23 * 0x10 + 0x138);
                    goto LAB_03ecc094;
                  }
                  uVar21 = uVar21 - 1;
                  piVar23 = piVar23 + 4;
                } while (uVar21 != 0);
              }
              unaff_x21 = (undefined *)0x0;
              puVar12 = (undefined8 *)func_0x03b70e70(plVar24);
LAB_03ecc094:
              uVar13 = (*(code *)*puVar12)(plVar24,puVar12[1]);
              uVar10 = func_0x03d97850(uVar13,0);
              *(undefined4 *)((long)ppcVar6 + -0x54) = uVar10;
              puVar14 = (undefined *)
                        func_0x03b38bf4(*(undefined8 *)(PTR_DAT_08794570 + 0x48),
                                        (undefined1 *)((long)ppcVar6 + -0x54));
              puVar4 = PTR_DAT_08799a00;
              if (puVar15 != (undefined *)0x0) {
                uVar20 = *(undefined8 *)PTR_DAT_08799a00;
                func_0x066f7694(puVar15,*(undefined8 *)PTR_DAT_087a7068);
                unaff_x21 = puVar14;
                if (cRam0000000008d6d55e == '\0') {
                  func_0x03b38a70(PTR_DAT_087a6ec0);
                  cRam0000000008d6d55e = '\x01';
                  unaff_x21 = puVar14;
                }
                lVar11 = *(long *)puVar3;
                if (*(int *)(lVar11 + 0xe4) == 0) {
                  func_0x03b38bec();
                  lVar11 = *(long *)puVar3;
                }
                unaff_x23 = puVar4;
                if ((**(long **)(lVar11 + 0xb8) != 0) &&
                   (plVar24 = *(long **)(**(long **)(lVar11 + 0xb8) + 0x90), plVar24 != (long *)0x0)
                   ) {
                  lVar11 = *plVar24;
                  uVar21 = (ulong)*(ushort *)(lVar11 + 0x12e);
                  if (uVar21 != 0) {
                    piVar23 = (int *)(*(long *)(lVar11 + 0xb0) + 8);
                    do {
                      if (*(long *)(piVar23 + -2) == *(long *)PTR_DAT_087a7018) {
                        puVar12 = (undefined8 *)(lVar11 + (long)(*piVar23 + 2) * 0x10 + 0x138);
                        goto LAB_03ecc188;
                      }
                      uVar21 = uVar21 - 1;
                      piVar23 = piVar23 + 4;
                    } while (uVar21 != 0);
                  }
                  puVar12 = (undefined8 *)func_0x03b70e70(plVar24,*(long *)PTR_DAT_087a7018,2);
LAB_03ecc188:
                  unaff_x21 = (undefined *)(*(code *)*puVar12)(plVar24,puVar12[1]);
                  uVar20 = *(undefined8 *)puVar4;
                  func_0x066f7694(puVar15,*(undefined8 *)PTR_DAT_087a7060);
                  if (cRam0000000008d6d55e == '\0') {
                    func_0x03b38a70(PTR_DAT_087a6ec0);
                    cRam0000000008d6d55e = '\x01';
                  }
                  lVar11 = *(long *)puVar3;
                  if (*(int *)(lVar11 + 0xe4) == 0) {
                    func_0x03b38bec();
                    lVar11 = *(long *)puVar3;
                  }
                  if (**(long **)(lVar11 + 0xb8) != 0) {
                    plVar25 = *(long **)(**(long **)(lVar11 + 0xb8) + 0x98);
                    plVar24 = (long *)0x0;
                    if (plVar25 != (long *)0x0) {
                      lVar11 = *plVar25;
                      uVar21 = (ulong)*(ushort *)(lVar11 + 0x12e);
                      if (uVar21 != 0) {
                        piVar23 = (int *)(*(long *)(lVar11 + 0xb0) + 8);
                        do {
                          if (*(long *)(piVar23 + -2) == *(long *)PTR_DAT_087a7008) {
                            puVar12 = (undefined8 *)(lVar11 + (long)(*piVar23 + 1) * 0x10 + 0x138);
                            goto LAB_03ecc24c;
                          }
                          uVar21 = uVar21 - 1;
                          piVar23 = piVar23 + 4;
                        } while (uVar21 != 0);
                      }
                      unaff_x21 = (undefined *)0x1;
                      puVar12 = (undefined8 *)func_0x03b70e70(plVar25);
LAB_03ecc24c:
                      puVar14 = (undefined *)(*(code *)*puVar12)(plVar25,puVar12[1]);
                      uVar21 = func_0x07ffa468(puVar14,0);
                      if ((uVar21 & 1) == 0) {
                        uVar20 = *(undefined8 *)puVar4;
                        func_0x066f7694(puVar15,*(undefined8 *)PTR_DAT_087a7038);
                        unaff_x21 = puVar14;
                      }
                      plVar24 = (long *)func_0x03b38d08(*(undefined8 *)PTR_DAT_087949e8);
                      func_0x066f6910(plVar24,*(undefined8 *)PTR_DAT_087949e0);
                      puVar4 = PTR_DAT_08794a00;
                      if (plVar24 != (long *)0x0) {
                        func_0x066f76a8(plVar24,*(undefined8 *)PTR_DAT_087a7070,uVar16,
                                        *(undefined8 *)PTR_DAT_08794a00);
                        if (*(int *)(*(long *)puVar3 + 0xe4) == 0) {
                          func_0x03b38bec();
                        }
                        uVar20 = il2cpp_Analytics__CreateAdjustProductEventData(puVar15);
                        unaff_x21 = (undefined *)func_0x077a2174(uVar20,0);
                        uVar20 = *(undefined8 *)puVar4;
                        func_0x066f76a8(plVar24,*(undefined8 *)PTR_DAT_087a7030);
                        if (cRam0000000008d6d55e == '\0') {
                          func_0x03b38a70(PTR_DAT_087a6ec0);
                          cRam0000000008d6d55e = '\x01';
                        }
                        lVar11 = *(long *)puVar3;
                        if (*(int *)(lVar11 + 0xe4) == 0) {
                          func_0x03b38bec();
                          lVar11 = *(long *)puVar3;
                        }
                        unaff_x23 = puVar4;
                        if (**(long **)(lVar11 + 0xb8) != 0) {
                          plVar25 = *(long **)(**(long **)(lVar11 + 0xb8) + 0x10);
                          puVar15 = (undefined *)0x0;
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
  auVar26 = func_0x03b38d18();
  unaff_x26 = PTR_DAT_087949e8;
  puVar2 = PTR_DAT_087949e0;
  puStack_100 = auVar26._8_8_;
  plVar25 = auVar26._0_8_;
  *(undefined8 *)((long)ppcVar6 + -0xc0) = unaff_x29;
  *(code **)((long)ppcVar6 + -0xb8) = il2cpp_Analytics__InAppPurchaseContentApplied;
  *(undefined **)((long)ppcVar6 + -0xb0) = unaff_x28;
  *(undefined **)((long)ppcVar6 + -0xa8) = unaff_x27;
  *(undefined8 *)((long)ppcVar6 + -0xa0) = 0x8d6d000;
  *(undefined **)((long)ppcVar6 + -0x98) = puVar3;
  *(long **)((long)ppcVar6 + -0x90) = unaff_x24;
  *(undefined **)((long)ppcVar6 + -0x88) = unaff_x23;
  *(long **)((long)ppcVar6 + -0x80) = plVar24;
  *(undefined **)((long)ppcVar6 + -0x78) = puVar15;
  *(undefined **)((long)ppcVar6 + -0x70) = puVar19;
  *(undefined8 *)((long)ppcVar6 + -0x68) = uVar16;
  unaff_x25 = 0x8d6d000;
  param_4 = uVar20;
  param_5 = uVar22;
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
  func_0x066f6910(unaff_x23,*(undefined8 *)puVar2);
  if ((plVar25 == (long *)0x0) ||
     (uVar16 = (**(code **)(*plVar25 + 0x168))(plVar25,*(undefined8 *)(*plVar25 + 0x170)),
     puVar14 = PTR_DAT_087a7078, puVar4 = PTR_DAT_087a6fe8, puVar2 = PTR_DAT_087a6fd8,
     puVar3 = PTR_DAT_087a6f90, puVar15 = PTR_DAT_087a6ec0, puVar19 = PTR_DAT_08794a00,
     unaff_x23 == (undefined *)0x0)) {
    func_0x03b38d18();
    puVar19 = PTR_DAT_087a6ec0;
    puVar5 = (undefined8 *)((long)ppcVar6 + -0xe0);
    *(code **)((long)ppcVar6 + -0xe0) = il2cpp_Analytics__InAppPurchaseRestored;
    *(undefined8 *)((long)ppcVar6 + -0xd0) = uVar20;
    *(ulong *)((long)ppcVar6 + -200) = uVar22 & 0xffffffff;
    if ((bRam0000000008d6d44b & 1) == 0) {
      func_0x03b38a70(PTR_DAT_087a6ec0);
      func_0x03b38a70(PTR_DAT_087a7080);
      bRam0000000008d6d44b = 1;
    }
    puVar15 = PTR_DAT_087a7080;
    if (*(int *)(*(long *)puVar19 + 0xe4) == 0) {
      func_0x03b38bec();
    }
    uVar16 = *(undefined8 *)puVar15;
    unaff_x20 = *(undefined8 *)((long)ppcVar6 + -0xd0);
    puVar1 = (ulong *)((long)ppcVar6 + -200);
    puVar15 = (undefined *)0x0;
    puVar19 = (undefined *)0x0;
    ppcVar6 = (code **)((long)ppcVar6 + -0xc0);
    unaff_x30 = (code *)*puVar5;
    param_1 = *puVar1;
    unaff_x24 = plVar25;
  }
  else {
    func_0x066f76a8(unaff_x23,*(undefined8 *)PTR_DAT_087a6f88,uVar16,*(undefined8 *)PTR_DAT_08794a00
                   );
    func_0x066f76a8(unaff_x23,*(undefined8 *)puVar4,puStack_100,*(undefined8 *)puVar19);
    func_0x066f76a8(unaff_x23,*(undefined8 *)puVar3,unaff_x21,*(undefined8 *)puVar19);
    param_4 = *(undefined8 *)puVar19;
    func_0x066f76a8(unaff_x23,*(undefined8 *)puVar2,uVar20);
    if (*(int *)(*(long *)puVar15 + 0xe4) == 0) {
      func_0x03b38bec();
    }
    uVar16 = *(undefined8 *)puVar14;
    puVar19 = (undefined *)(ulong)((uint)uVar22 & 1);
    unaff_x20 = *(undefined8 *)((long)ppcVar6 + -0x70);
    puVar1 = (ulong *)((long)ppcVar6 + -0x68);
    puStack_100 = *(undefined **)((long)ppcVar6 + -0x80);
    unaff_x21 = *(undefined **)((long)ppcVar6 + -0x78);
    plVar24 = (long *)((long)ppcVar6 + -0x90);
    puVar12 = (undefined8 *)((long)ppcVar6 + -0x88);
    unaff_x26 = *(undefined **)((long)ppcVar6 + -0xa0);
    unaff_x25 = *(undefined8 *)((long)ppcVar6 + -0x98);
    unaff_x28 = *(undefined **)((long)ppcVar6 + -0xb0);
    unaff_x27 = *(undefined **)((long)ppcVar6 + -0xa8);
    unaff_x29 = *(undefined8 *)((long)ppcVar6 + -0xc0);
    unaff_x30 = *(code **)((long)ppcVar6 + -0xb8);
    ppcVar6 = (code **)((long)ppcVar6 + -0x60);
    puVar15 = unaff_x23;
    param_1 = *puVar1;
    unaff_x23 = (undefined *)*puVar12;
    unaff_x24 = (long *)*plVar24;
  }
  goto code_r0x03ecbb44;
  while( true ) {
    uVar22 = uVar22 - 1;
    piVar23 = piVar23 + 4;
    if (uVar22 == 0) break;
LAB_07b19e1c:
    if (*(long *)(piVar23 + -2) == *(long *)PTR_DAT_08799b20) {
      puVar12 = (undefined8 *)(lVar11 + (long)(*piVar23 + 7) * 0x10 + 0x138);
      goto LAB_07b19e54;
    }
  }
LAB_07b19e34:
  puVar12 = (undefined8 *)func_0x03b70e70(plVar24,*(long *)PTR_DAT_08799b20,7);
LAB_07b19e54:
                    /* WARNING: Could not recover jumptable at 0x07b19e6c. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)*puVar12)(plVar24,0,uVar13,puVar12[1]);
  return;
  while( true ) {
    uVar22 = uVar22 - 1;
    piVar23 = piVar23 + 4;
    if (uVar22 == 0) break;
LAB_07b19f2c:
    if (*(long *)(piVar23 + -2) == *(long *)PTR_DAT_08799b20) {
      puVar12 = (undefined8 *)(lVar11 + (long)(*piVar23 + 8) * 0x10 + 0x138);
      goto LAB_07b19f64;
    }
  }
LAB_07b19f44:
  puVar12 = (undefined8 *)func_0x03b70e70(plVar24,*(long *)PTR_DAT_08799b20,8);
LAB_07b19f64:
                    /* WARNING: Could not recover jumptable at 0x07b19f84. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)*puVar12)(plVar24,0,auVar26._0_8_,auVar26._8_8_,puVar12[1]);
  return;
  while( true ) {
    uVar22 = uVar22 - 1;
    piVar23 = piVar23 + 4;
    if (uVar22 == 0) break;
LAB_07b1a044:
    if (*(long *)(piVar23 + -2) == *(long *)PTR_DAT_08799b20) {
      puVar12 = (undefined8 *)(lVar11 + (long)(*piVar23 + 0xe) * 0x10 + 0x138);
      goto LAB_07b1a07c;
    }
  }
LAB_07b1a05c:
  puVar12 = (undefined8 *)func_0x03b70e70(plVar24,*(long *)PTR_DAT_08799b20,0xe);
LAB_07b1a07c:
                    /* WARNING: Could not recover jumptable at 0x07b1a09c. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)*puVar12)(plVar24,0,auVar27._0_8_,auVar27._8_8_,puVar12[1]);
  return;
  while( true ) {
    uVar22 = uVar22 - 1;
    piVar23 = piVar23 + 4;
    if (uVar22 == 0) break;
LAB_07b1a160:
    if (*(long *)(piVar23 + -2) == *(long *)PTR_DAT_08799d60) {
      puVar12 = (undefined8 *)(lVar11 + (long)*piVar23 * 0x10 + 0x138);
      goto LAB_07b1a194;
    }
  }
LAB_07b1a178:
  puVar12 = (undefined8 *)func_0x03b70e70(plVar24,*(long *)PTR_DAT_08799d60,0);
LAB_07b1a194:
                    /* WARNING: Could not recover jumptable at 0x07b1a1b8. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)*puVar12)(plVar24,0,auVar26._0_8_,auVar26._8_8_,uVar18,puVar12[1]);
  return;
  while( true ) {
    uVar22 = uVar22 - 1;
    piVar23 = piVar23 + 4;
    if (uVar22 == 0) break;
LAB_07b1a278:
    if (*(long *)(piVar23 + -2) == *(long *)PTR_DAT_08799b20) {
      puVar12 = (undefined8 *)(lVar11 + (long)(*piVar23 + 8) * 0x10 + 0x138);
      goto LAB_07b1a2b0;
    }
  }
LAB_07b1a290:
  puVar12 = (undefined8 *)func_0x03b70e70(plVar24,*(long *)PTR_DAT_08799b20,8);
LAB_07b1a2b0:
                    /* WARNING: Could not recover jumptable at 0x07b1a2d0. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)*puVar12)(plVar24,2,auVar27._0_8_,auVar27._8_8_,puVar12[1]);
  return;
  while( true ) {
    uVar22 = uVar22 - 1;
    piVar23 = piVar23 + 4;
    if (uVar22 == 0) break;
LAB_07b1a390:
    if (*(long *)(piVar23 + -2) == *(long *)PTR_DAT_08799b20) {
      puVar12 = (undefined8 *)(lVar11 + (long)(*piVar23 + 0xe) * 0x10 + 0x138);
      goto LAB_07b1a3c8;
    }
  }
LAB_07b1a3a8:
  puVar12 = (undefined8 *)func_0x03b70e70(plVar24,*(long *)PTR_DAT_08799b20,0xe);
LAB_07b1a3c8:
                    /* WARNING: Could not recover jumptable at 0x07b1a3e8. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)*puVar12)(plVar24,2,auVar26._0_8_,auVar26._8_8_,puVar12[1]);
  return;
  while( true ) {
    uVar22 = uVar22 - 1;
    piVar23 = piVar23 + 4;
    if (uVar22 == 0) break;
LAB_07b1a4ac:
    if (*(long *)(piVar23 + -2) == *(long *)PTR_DAT_08799d60) {
      puVar12 = (undefined8 *)(lVar11 + (long)*piVar23 * 0x10 + 0x138);
      goto LAB_07b1a4e0;
    }
  }
LAB_07b1a4c4:
  puVar12 = (undefined8 *)func_0x03b70e70(plVar24,*(long *)PTR_DAT_08799d60,0);
LAB_07b1a4e0:
                    /* WARNING: Could not recover jumptable at 0x07b1a504. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)*puVar12)(plVar24,2,auVar27._0_8_,auVar27._8_8_,uVar16,puVar12[1]);
  return;
  while( true ) {
    uVar22 = uVar22 - 1;
    piVar23 = piVar23 + 4;
    if (uVar22 == 0) break;
LAB_07b1a5e4:
    if (*(long *)(piVar23 + -2) == *(long *)PTR_DAT_08799b20) {
      puVar12 = (undefined8 *)(lVar11 + (long)(*piVar23 + 7) * 0x10 + 0x138);
      goto LAB_07b1a61c;
    }
  }
LAB_07b1a5fc:
  puVar12 = (undefined8 *)func_0x03b70e70(plVar24,*(long *)PTR_DAT_08799b20,7);
LAB_07b1a61c:
                    /* WARNING: Could not recover jumptable at 0x07b1a634. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)*puVar12)(plVar24,1,uVar16,puVar12[1]);
  return;
  while( true ) {
    uVar22 = uVar22 - 1;
    piVar23 = piVar23 + 4;
    if (uVar22 == 0) break;
LAB_07b1a700:
    if (*(long *)(piVar23 + -2) == *(long *)PTR_DAT_08799b20) {
      puVar12 = (undefined8 *)(lVar11 + (long)(*piVar23 + 7) * 0x10 + 0x138);
      goto LAB_07b1a738;
    }
  }
LAB_07b1a718:
  puVar12 = (undefined8 *)func_0x03b70e70(plVar24,*(long *)PTR_DAT_08799b20,7);
LAB_07b1a738:
                    /* WARNING: Could not recover jumptable at 0x07b1a750. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)*puVar12)(plVar24,1,auVar26._8_8_,puVar12[1]);
  return;
  while( true ) {
    uVar22 = uVar22 - 1;
    piVar23 = piVar23 + 4;
    if (uVar22 == 0) break;
LAB_07b1a828:
    if (*(long *)(piVar23 + -2) == *(long *)PTR_DAT_08799b20) {
      puVar12 = (undefined8 *)(lVar11 + (long)(*piVar23 + 0xe) * 0x10 + 0x138);
      goto LAB_07b1a860;
    }
  }
LAB_07b1a840:
  puVar12 = (undefined8 *)func_0x03b70e70(plVar24,*(long *)PTR_DAT_08799b20,0xe);
LAB_07b1a860:
                    /* WARNING: Could not recover jumptable at 0x07b1a880. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)*puVar12)(plVar24,1,auVar27._8_8_,uVar20,puVar12[1]);
  return;
  while( true ) {
    uVar22 = uVar22 - 1;
    piVar23 = piVar23 + 4;
    if (uVar22 == 0) break;
LAB_07b1a938:
    if (*(long *)(piVar23 + -2) == *(long *)PTR_DAT_08799b20) {
      puVar12 = (undefined8 *)(lVar11 + (long)(*piVar23 + 7) * 0x10 + 0x138);
      goto LAB_07b1a970;
    }
  }
LAB_07b1a950:
  puVar12 = (undefined8 *)func_0x03b70e70(plVar24,*(long *)PTR_DAT_08799b20,7);
LAB_07b1a970:
                    /* WARNING: Could not recover jumptable at 0x07b1a988. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)*puVar12)(plVar24,1,uVar16,puVar12[1]);
  return;
  while( true ) {
    uVar22 = uVar22 - 1;
    piVar23 = piVar23 + 4;
    if (uVar22 == 0) break;
LAB_07b1aa48:
    if (*(long *)(piVar23 + -2) == *(long *)PTR_DAT_08799b20) {
      puVar12 = (undefined8 *)(lVar11 + (long)(*piVar23 + 0xe) * 0x10 + 0x138);
      goto LAB_07b1aa80;
    }
  }
LAB_07b1aa60:
  puVar12 = (undefined8 *)func_0x03b70e70(plVar24,*(long *)PTR_DAT_08799b20,0xe);
LAB_07b1aa80:
                    /* WARNING: Could not recover jumptable at 0x07b1aaa0. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)*puVar12)(plVar24,1,auVar26._0_8_,auVar26._8_8_,puVar12[1]);
  return;
code_r0x03ecc350:
  lVar11 = *plVar25;
  uVar22 = (ulong)*(ushort *)(lVar11 + 0x12e);
  if (uVar22 != 0) {
    piVar23 = (int *)(*(long *)(lVar11 + 0xb0) + 8);
    do {
      if (*(long *)(piVar23 + -2) == *(long *)puVar2) {
        puVar12 = (undefined8 *)(lVar11 + (long)(*piVar23 + 8) * 0x10 + 0x138);
        goto LAB_03ecc3a0;
      }
      uVar22 = uVar22 - 1;
      piVar23 = piVar23 + 4;
    } while (uVar22 != 0);
  }
  puVar12 = (undefined8 *)func_0x03b70e70(plVar25,*(long *)puVar2,8);
LAB_03ecc3a0:
  uVar22 = (*(code *)*puVar12)(plVar25,puVar12[1]);
  if ((uVar22 & 1) != 0) {
    lVar11 = *(long *)puVar3;
    if (*(int *)(lVar11 + 0xe4) == 0) {
      func_0x03b38bec();
      lVar11 = *(long *)puVar3;
    }
    func_0x066f76a8(plVar24,*(undefined8 *)PTR_DAT_087a7058,
                    *(undefined8 *)(*(long *)(lVar11 + 0xb8) + 8),*(undefined8 *)puVar4);
  }
  if ((int)puVar19 == 0) {
    if (*(int *)(*(long *)PTR_DAT_087a6ff8 + 0xe4) == 0) {
      func_0x03b38bec();
    }
    func_0x045176a0(plVar24,0);
  }
  if (*(int *)(*(long *)puVar3 + 0xe4) == 0) {
    func_0x03b38bec();
  }
  il2cpp_Analytics__AdjustDebugEvent(*(undefined8 *)PTR_DAT_087a7040,uVar16,puVar19,plVar24);
  return;
}


