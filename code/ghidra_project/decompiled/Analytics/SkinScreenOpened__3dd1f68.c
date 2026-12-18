// Analytics::SkinScreenOpened
// ELF VA: 0x3dd1f68  (Ghidra address 0x3ed1f68, image base 0x100000)
// exported by scripts/ghidra/ExportGameplayDecomp.java (Ghidra headless)

void il2cpp_Analytics__SkinScreenOpened
               (ulong param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4,ulong param_5
               )

{
  ulong *puVar1;
  undefined *puVar2;
  undefined *puVar3;
  undefined *puVar4;
  undefined *puVar5;
  undefined *puVar6;
  undefined8 *puVar7;
  code **ppcVar8;
  uint uVar9;
  uint uVar10;
  uint uVar11;
  undefined4 uVar12;
  long lVar13;
  undefined8 *puVar14;
  undefined8 uVar15;
  ulong uVar16;
  undefined *puVar17;
  undefined8 uVar18;
  undefined8 uVar19;
  undefined8 extraout_x1;
  undefined8 extraout_x1_00;
  undefined8 uVar20;
  ulong uVar21;
  undefined8 uVar22;
  ulong uVar23;
  ulong uVar24;
  int *piVar25;
  ulong unaff_x19;
  undefined8 unaff_x20;
  ulong unaff_x21;
  long *plVar26;
  long *plVar27;
  undefined *unaff_x22;
  undefined *puVar28;
  undefined *unaff_x23;
  long *unaff_x24;
  undefined8 unaff_x25;
  undefined *unaff_x26;
  undefined *unaff_x27;
  undefined *unaff_x28;
  undefined8 unaff_x29;
  code *unaff_x30;
  undefined1 auVar29 [16];
  undefined1 auVar30 [16];
  code *pcStack_190;
  undefined1 auStack_170 [8];
  byte abStack_168 [4];
  undefined4 uStack_164;
  code *pcStack_160;
  code *pcStack_120;
  undefined1 auStack_f0 [8];
  undefined4 uStack_e8;
  undefined4 uStack_e4;
  code *pcStack_e0;
  code *pcStack_a0;
  undefined *puStack_90;
  code *pcStack_70;
  ulong uStack_48;
  undefined1 auStack_40 [16];
  
  puStack_90 = PTR_DAT_087949e8;
  puVar2 = PTR_DAT_087949e0;
  if ((bRam0000000008d6d475 & 1) == 0) {
    func_0x03b38a70(PTR_DAT_087a6ec0);
    func_0x03b38a70(PTR_DAT_08794a00);
    func_0x03b38a70(PTR_DAT_087949e0);
    func_0x03b38a70(PTR_DAT_087949e8);
    func_0x03b38a70(PTR_DAT_087a73a0);
    func_0x03b38a70(PTR_DAT_087a73a8);
    bRam0000000008d6d475 = 1;
  }
  puVar17 = (undefined *)func_0x03b38d08(*(undefined8 *)puStack_90);
  func_0x066f6910(puVar17,*(undefined8 *)puVar2);
  puVar28 = PTR_DAT_087a73a8;
  puVar2 = PTR_DAT_087a6ec0;
  if (puVar17 == (undefined *)0x0) {
    auVar29 = func_0x03b38d18();
    puVar28 = PTR_DAT_087949e8;
    puVar2 = PTR_DAT_087949e0;
    unaff_x20 = auVar29._8_8_;
    unaff_x19 = auVar29._0_8_;
    pcStack_70 = il2cpp_Analytics__SkinUnlocked;
    uStack_48 = 0x8d6d000;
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
    puVar17 = (undefined *)func_0x03b38d08(*(undefined8 *)puVar28);
    func_0x066f6910(puVar17,*(undefined8 *)puVar2);
    puVar5 = PTR_DAT_087a7390;
    puVar4 = PTR_DAT_087a6ec0;
    puVar3 = PTR_DAT_0879d400;
    puVar2 = PTR_DAT_08794a00;
    if (puVar17 == (undefined *)0x0) {
      uVar18 = func_0x03b38d18();
      puVar17 = PTR_DAT_087949e8;
      puVar2 = PTR_DAT_087949e0;
      pcStack_a0 = il2cpp_Analytics__DecalAvailable;
      puStack_90 = (undefined *)0x8d6d000;
      if ((bRam0000000008d6d477 & 1) == 0) {
        func_0x03b38a70(PTR_DAT_087a6ec0);
        func_0x03b38a70(PTR_DAT_08794a00);
        func_0x03b38a70(PTR_DAT_087949e0);
        func_0x03b38a70(PTR_DAT_087949e8);
        func_0x03b38a70(PTR_DAT_087a73b0);
        func_0x03b38a70(PTR_DAT_087a73b8);
        bRam0000000008d6d477 = 1;
      }
      puVar17 = (undefined *)func_0x03b38d08(*(undefined8 *)puVar17);
      func_0x066f6910(puVar17,*(undefined8 *)puVar2);
      puVar3 = PTR_DAT_087a73b8;
      puVar2 = PTR_DAT_087a6ec0;
      if (puVar17 == (undefined *)0x0) {
        auVar29 = func_0x03b38d18();
        puVar28 = PTR_DAT_087949e8;
        puVar2 = PTR_DAT_087949e0;
        pcStack_e0 = il2cpp_Analytics__SendInGameTrackingEvent;
        unaff_x19 = auVar29._8_8_ & 0xffffffff;
        unaff_x21 = auVar29._0_8_ & 0xffffffff;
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
        lVar13 = func_0x03b38d08(*(undefined8 *)puVar28);
        func_0x066f6910(lVar13,*(undefined8 *)puVar2);
        puStack_90 = PTR_DAT_08794570;
        uStack_e4 = auVar29._0_4_;
        uVar18 = func_0x03b38bf4(*(undefined8 *)(PTR_DAT_08794570 + 0x48),&uStack_e4);
        puVar4 = PTR_DAT_087a73d0;
        puVar3 = PTR_DAT_087a73c8;
        puVar17 = PTR_DAT_087a6ec0;
        puVar2 = PTR_DAT_08794a00;
        if (lVar13 != 0) {
          func_0x066f76a8(lVar13,*(undefined8 *)PTR_DAT_087a73c0,uVar18,
                          *(undefined8 *)PTR_DAT_08794a00);
          uStack_e8 = auVar29._8_4_;
          uVar18 = func_0x03b38bf4(*(undefined8 *)(puStack_90 + 0x48),&uStack_e8);
          func_0x066f76a8(lVar13,*(undefined8 *)puVar4,uVar18,*(undefined8 *)puVar2);
          if (*(int *)(*(long *)puVar17 + 0xe4) == 0) {
            func_0x03b38bec();
          }
          il2cpp_Analytics__AdjustProductEvent(*(undefined8 *)puVar3,lVar13,0);
          return;
        }
        uVar18 = func_0x03b38d18();
        puVar17 = PTR_DAT_087949e8;
        puVar2 = PTR_DAT_087949e0;
        pcStack_120 = il2cpp_Analytics__SendPortalEntered;
        if ((bRam0000000008d6d479 & 1) == 0) {
          func_0x03b38a70(PTR_DAT_087a6ec0);
          func_0x03b38a70(PTR_DAT_08794a00);
          func_0x03b38a70(PTR_DAT_087949e0);
          func_0x03b38a70(PTR_DAT_087949e8);
          func_0x03b38a70(PTR_DAT_087a73d8);
          func_0x03b38a70(PTR_DAT_087a73e0);
          bRam0000000008d6d479 = 1;
        }
        puVar17 = (undefined *)func_0x03b38d08(*(undefined8 *)puVar17);
        func_0x066f6910(puVar17,*(undefined8 *)puVar2);
        puVar3 = PTR_DAT_087a73e0;
        puVar2 = PTR_DAT_087a6ec0;
        if (puVar17 == (undefined *)0x0) {
          auVar29 = func_0x03b38d18();
          puVar28 = PTR_DAT_087949e8;
          puVar2 = PTR_DAT_087949e0;
          pcStack_160 = il2cpp_Analytics__SendSwingButtonPressed;
          unaff_x19 = auVar29._8_8_ & 0xffffffff;
          unaff_x21 = auVar29._0_8_ & 0xffffffff;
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
          lVar13 = func_0x03b38d08(*(undefined8 *)puVar28);
          func_0x066f6910(lVar13,*(undefined8 *)puVar2);
          puStack_90 = PTR_DAT_08794570;
          uStack_164 = auVar29._0_4_;
          uVar18 = func_0x03b38bf4(*(undefined8 *)(PTR_DAT_08794570 + 0x48),&uStack_164);
          puVar4 = PTR_DAT_087a73f0;
          puVar3 = PTR_DAT_087a73e8;
          puVar17 = PTR_DAT_087a6ec0;
          puVar2 = PTR_DAT_08794a00;
          if (lVar13 != 0) {
            func_0x066f76a8(lVar13,*(undefined8 *)PTR_DAT_087a2d40,uVar18,
                            *(undefined8 *)PTR_DAT_08794a00);
            abStack_168[0] = auVar29[8] & 1;
            uVar18 = func_0x03b38bf4(*(undefined8 *)(puStack_90 + 0x28),abStack_168);
            func_0x066f76a8(lVar13,*(undefined8 *)puVar4,uVar18,*(undefined8 *)puVar2);
            if (*(int *)(*(long *)puVar17 + 0xe4) == 0) {
              func_0x03b38bec();
            }
            il2cpp_Analytics__AdjustProductEvent(*(undefined8 *)puVar3,lVar13,0);
            return;
          }
          func_0x03b38d18();
          puVar2 = PTR_DAT_087a6ec0;
          pcStack_190 = il2cpp_Analytics__SendSwinged;
          if ((bRam0000000008d6d47b & 1) == 0) {
            func_0x03b38a70(PTR_DAT_087a6ec0);
            func_0x03b38a70(PTR_DAT_087a73f8);
            bRam0000000008d6d47b = 1;
          }
          puVar17 = PTR_DAT_087a73f8;
          if (*(int *)(*(long *)puVar2 + 0xe4) == 0) {
            func_0x03b38bec();
          }
          uVar18 = *(undefined8 *)puVar17;
          puVar17 = (undefined *)0x0;
          uVar21 = 0;
          ppcVar8 = (code **)auStack_170;
          unaff_x20 = 0;
          unaff_x30 = pcStack_190;
        }
        else {
          param_4 = *(undefined8 *)PTR_DAT_08794a00;
          func_0x066f76a8(puVar17,*(undefined8 *)PTR_DAT_087a73d8,uVar18);
          if (*(int *)(*(long *)puVar2 + 0xe4) == 0) {
            func_0x03b38bec();
          }
          uVar18 = *(undefined8 *)puVar3;
          uVar21 = 0;
          ppcVar8 = (code **)auStack_f0;
          unaff_x20 = 0;
          unaff_x30 = pcStack_120;
        }
      }
      else {
        param_4 = *(undefined8 *)PTR_DAT_08794a00;
        func_0x066f76a8(puVar17,*(undefined8 *)PTR_DAT_087a73b0,uVar18);
        if (*(int *)(*(long *)puVar2 + 0xe4) == 0) {
          func_0x03b38bec();
        }
        uVar18 = *(undefined8 *)puVar3;
        uVar21 = 0;
        ppcVar8 = &pcStack_70;
        unaff_x21 = 0;
        unaff_x30 = pcStack_a0;
      }
    }
    else {
      func_0x066f76a8(puVar17,*(undefined8 *)PTR_DAT_087a73a0,unaff_x20,
                      *(undefined8 *)PTR_DAT_08794a00);
      param_4 = *(undefined8 *)puVar2;
      func_0x066f76a8(puVar17,*(undefined8 *)puVar5,unaff_x19);
      if (*(int *)(*(long *)puVar4 + 0xe4) == 0) {
        func_0x03b38bec();
      }
      uVar18 = *(undefined8 *)puVar3;
      uVar21 = 0;
      ppcVar8 = (code **)(auStack_40 + 0x10);
      unaff_x20 = 0;
      unaff_x19 = param_1;
      unaff_x21 = uStack_48;
      puVar28 = unaff_x23;
      unaff_x30 = pcStack_70;
    }
  }
  else {
    param_4 = *(undefined8 *)PTR_DAT_08794a00;
    func_0x066f76a8(puVar17,*(undefined8 *)PTR_DAT_087a73a0,param_1);
    if (*(int *)(*(long *)puVar2 + 0xe4) == 0) {
      func_0x03b38bec();
    }
    uVar18 = *(undefined8 *)puVar28;
    uVar21 = 0;
    ppcVar8 = (code **)register0x00000008;
    puStack_90 = unaff_x22;
    puVar28 = unaff_x23;
  }
code_r0x03ecbb44:
  puVar2 = PTR_DAT_087a6ec0;
  *(code **)((long)ppcVar8 + -0x60) = unaff_x30;
  *(undefined **)((long)ppcVar8 + -0x50) = unaff_x28;
  *(undefined **)((long)ppcVar8 + -0x48) = unaff_x27;
  *(undefined **)((long)ppcVar8 + -0x40) = unaff_x26;
  *(undefined8 *)((long)ppcVar8 + -0x38) = unaff_x25;
  *(long **)((long)ppcVar8 + -0x30) = unaff_x24;
  *(undefined **)((long)ppcVar8 + -0x28) = puVar28;
  *(undefined **)((long)ppcVar8 + -0x20) = puStack_90;
  *(ulong *)((long)ppcVar8 + -0x18) = unaff_x21;
  *(undefined8 *)((long)ppcVar8 + -0x10) = unaff_x20;
  *(ulong *)((long)ppcVar8 + -8) = unaff_x19;
  plVar26 = (long *)0x8d6d000;
  unaff_x21 = uVar21;
  uVar22 = param_4;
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
    uVar22 = param_4;
    uVar24 = param_5;
  }
  if (*(int *)(*(long *)puVar2 + 0xe4) == 0) {
    func_0x03b38bec();
  }
  if (cRam0000000008d6d55e == '\0') {
    func_0x03b38a70(PTR_DAT_087a6ec0);
    cRam0000000008d6d55e = '\x01';
  }
  lVar13 = *(long *)puVar2;
  if (*(int *)(lVar13 + 0xe4) == 0) {
    func_0x03b38bec();
    lVar13 = *(long *)puVar2;
  }
  if (**(long **)(lVar13 + 0xb8) == 0) {
    uVar20 = *(undefined8 *)PTR_DAT_087a7048;
    uVar15 = func_0x07ffaf68(*(undefined8 *)PTR_DAT_087a7050,uVar18,uVar20,0);
    puVar2 = PTR_DAT_08794310;
    uVar18 = *(undefined8 *)((long)ppcVar8 + -0x20);
    uVar22 = *(undefined8 *)((long)ppcVar8 + -0x28);
    *(undefined8 *)((long)ppcVar8 + -0x20) = *(undefined8 *)((long)ppcVar8 + -0x60);
    *(undefined8 *)((long)ppcVar8 + -0x18) = *(undefined8 *)((long)ppcVar8 + -0x18);
    *(undefined8 *)((long)ppcVar8 + -0x10) = *(undefined8 *)((long)ppcVar8 + -0x10);
    *(undefined8 *)((long)ppcVar8 + -8) = *(undefined8 *)((long)ppcVar8 + -8);
    if ((bRam0000000008d6c43c & 1) == 0) {
      func_0x03b38a70(PTR_DAT_08794310,0);
      bRam0000000008d6c43c = 1;
    }
    if (*(int *)(*(long *)puVar2 + 0xe4) == 0) {
      func_0x03b38bec();
    }
    puVar2 = PTR_DAT_08794310;
    uVar19 = 0;
    *(undefined8 *)((long)ppcVar8 + -0x20) = *(undefined8 *)((long)ppcVar8 + -0x20);
    *(undefined8 *)((long)ppcVar8 + -0x18) = *(undefined8 *)((long)ppcVar8 + -0x18);
    *(undefined8 *)((long)ppcVar8 + -0x10) = *(undefined8 *)((long)ppcVar8 + -0x10);
    *(undefined8 *)((long)ppcVar8 + -8) = *(undefined8 *)((long)ppcVar8 + -8);
    if ((bRam0000000008d816d5 & 1) == 0) {
      func_0x03b38a70(PTR_DAT_08794310,0);
      func_0x03b38a70(PTR_DAT_08799b20);
      bRam0000000008d816d5 = 1;
      uVar19 = extraout_x1;
    }
    if (*(int *)(*(long *)puVar2 + 0xe4) == 0) {
      func_0x03b38bec();
      uVar19 = extraout_x1_00;
    }
    if (cRam0000000008d6bada == '\0') {
      func_0x03b38a70(PTR_DAT_08794310,uVar19);
      cRam0000000008d6bada = '\x01';
    }
    lVar13 = *(long *)puVar2;
    if (*(int *)(lVar13 + 0xe4) == 0) {
      func_0x03b38bec();
      lVar13 = *(long *)puVar2;
    }
    plVar26 = *(long **)(*(long *)(lVar13 + 0xb8) + 8);
    if (plVar26 != (long *)0x0) {
      lVar13 = *plVar26;
      uVar21 = (ulong)*(ushort *)(lVar13 + 0x12e);
      if (uVar21 == 0) goto LAB_07b19e34;
      piVar25 = (int *)(*(long *)(lVar13 + 0xb0) + 8);
      goto LAB_07b19e1c;
    }
    auVar29 = func_0x03b38d18();
    puVar2 = PTR_DAT_08794310;
    *(undefined1 **)((long)ppcVar8 + -0x50) = &il2cpp_UnityEngine_Debug__LogError;
    *(undefined8 *)((long)ppcVar8 + -0x40) = uVar18;
    *(undefined8 *)((long)ppcVar8 + -0x38) = 0x8d6b000;
    *(undefined8 *)((long)ppcVar8 + -0x30) = 0;
    *(undefined8 *)((long)ppcVar8 + -0x28) = uVar15;
    if ((bRam0000000008d816d6 & 1) == 0) {
      func_0x03b38a70(PTR_DAT_08794310);
      func_0x03b38a70(PTR_DAT_08799b20);
      bRam0000000008d816d6 = 1;
    }
    if (*(int *)(*(long *)puVar2 + 0xe4) == 0) {
      func_0x03b38bec();
    }
    if (cRam0000000008d6bada == '\0') {
      func_0x03b38a70(PTR_DAT_08794310);
      cRam0000000008d6bada = '\x01';
    }
    lVar13 = *(long *)puVar2;
    if (*(int *)(lVar13 + 0xe4) == 0) {
      func_0x03b38bec();
      lVar13 = *(long *)puVar2;
    }
    plVar26 = *(long **)(*(long *)(lVar13 + 0xb8) + 8);
    if (plVar26 != (long *)0x0) {
      lVar13 = *plVar26;
      uVar21 = (ulong)*(ushort *)(lVar13 + 0x12e);
      if (uVar21 == 0) goto LAB_07b19f44;
      piVar25 = (int *)(*(long *)(lVar13 + 0xb0) + 8);
      goto LAB_07b19f2c;
    }
    auVar30 = func_0x03b38d18();
    puVar2 = PTR_DAT_08794310;
    *(undefined1 **)((long)ppcVar8 + -0x80) = &il2cpp_UnityEngine_Debug__LogErrorFormat;
    *(undefined8 *)((long)ppcVar8 + -0x70) = 0x8d6b000;
    *(undefined8 *)((long)ppcVar8 + -0x68) = 0;
    *(undefined1 (*) [16])((long)ppcVar8 + -0x60) = auVar29;
    if ((bRam0000000008d816d7 & 1) == 0) {
      func_0x03b38a70(PTR_DAT_08794310);
      func_0x03b38a70(PTR_DAT_08799b20);
      bRam0000000008d816d7 = 1;
    }
    if (*(int *)(*(long *)puVar2 + 0xe4) == 0) {
      func_0x03b38bec();
    }
    if (cRam0000000008d6bada == '\0') {
      func_0x03b38a70(PTR_DAT_08794310);
      cRam0000000008d6bada = '\x01';
    }
    lVar13 = *(long *)puVar2;
    if (*(int *)(lVar13 + 0xe4) == 0) {
      func_0x03b38bec();
      lVar13 = *(long *)puVar2;
    }
    plVar26 = *(long **)(*(long *)(lVar13 + 0xb8) + 8);
    if (plVar26 != (long *)0x0) {
      lVar13 = *plVar26;
      uVar21 = (ulong)*(ushort *)(lVar13 + 0x12e);
      if (uVar21 == 0) goto LAB_07b1a05c;
      piVar25 = (int *)(*(long *)(lVar13 + 0xb0) + 8);
      goto LAB_07b1a044;
    }
    auVar29 = func_0x03b38d18();
    puVar2 = PTR_DAT_08794310;
    *(undefined1 **)((long)ppcVar8 + -0xb0) = &il2cpp_UnityEngine_Debug__LogErrorFormat;
    *(undefined8 *)((long)ppcVar8 + -0xa8) = uVar22;
    *(undefined8 *)((long)ppcVar8 + -0xa0) = 0x8d6b000;
    *(undefined8 *)((long)ppcVar8 + -0x98) = 0;
    *(undefined1 (*) [16])((long)ppcVar8 + -0x90) = auVar30;
    uVar18 = uVar20;
    if ((bRam0000000008d816d8 & 1) == 0) {
      func_0x03b38a70(PTR_DAT_08794310);
      func_0x03b38a70(PTR_DAT_08799d60);
      bRam0000000008d816d8 = 1;
    }
    if (*(int *)(*(long *)puVar2 + 0xe4) == 0) {
      func_0x03b38bec();
    }
    if (cRam0000000008d6bada == '\0') {
      func_0x03b38a70(PTR_DAT_08794310);
      cRam0000000008d6bada = '\x01';
    }
    lVar13 = *(long *)puVar2;
    if (*(int *)(lVar13 + 0xe4) == 0) {
      func_0x03b38bec();
      lVar13 = *(long *)puVar2;
    }
    plVar26 = *(long **)(*(long *)(lVar13 + 0xb8) + 8);
    if (plVar26 != (long *)0x0) {
      lVar13 = *plVar26;
      uVar21 = (ulong)*(ushort *)(lVar13 + 0x12e);
      if (uVar21 == 0) goto LAB_07b1a178;
      piVar25 = (int *)(*(long *)(lVar13 + 0xb0) + 8);
      goto LAB_07b1a160;
    }
    auVar30 = func_0x03b38d18();
    puVar2 = PTR_DAT_08794310;
    *(undefined1 **)((long)ppcVar8 + -0xe0) = &il2cpp_UnityEngine_Debug__LogWarning;
    *(undefined8 *)((long)ppcVar8 + -0xd0) = 0;
    *(undefined1 (*) [16])((long)ppcVar8 + -200) = auVar29;
    *(undefined8 *)((long)ppcVar8 + -0xb8) = uVar20;
    if ((bRam0000000008d816dc & 1) == 0) {
      func_0x03b38a70(PTR_DAT_08794310);
      func_0x03b38a70(PTR_DAT_08799b20);
      bRam0000000008d816dc = 1;
    }
    if (*(int *)(*(long *)puVar2 + 0xe4) == 0) {
      func_0x03b38bec();
    }
    if (cRam0000000008d6bada == '\0') {
      func_0x03b38a70(PTR_DAT_08794310);
      cRam0000000008d6bada = '\x01';
    }
    lVar13 = *(long *)puVar2;
    if (*(int *)(lVar13 + 0xe4) == 0) {
      func_0x03b38bec();
      lVar13 = *(long *)puVar2;
    }
    plVar26 = *(long **)(*(long *)(lVar13 + 0xb8) + 8);
    if (plVar26 != (long *)0x0) {
      lVar13 = *plVar26;
      uVar21 = (ulong)*(ushort *)(lVar13 + 0x12e);
      if (uVar21 == 0) goto LAB_07b1a290;
      piVar25 = (int *)(*(long *)(lVar13 + 0xb0) + 8);
      goto LAB_07b1a278;
    }
    auVar29 = func_0x03b38d18();
    puVar2 = PTR_DAT_08794310;
    *(undefined1 **)((long)ppcVar8 + -0x110) = &il2cpp_UnityEngine_Debug__LogWarningFormat;
    *(undefined8 *)((long)ppcVar8 + -0x100) = 0x8d6b000;
    *(undefined8 *)((long)ppcVar8 + -0xf8) = 0;
    *(undefined1 (*) [16])((long)ppcVar8 + -0xf0) = auVar30;
    if ((bRam0000000008d816dd & 1) == 0) {
      func_0x03b38a70(PTR_DAT_08794310);
      func_0x03b38a70(PTR_DAT_08799b20);
      bRam0000000008d816dd = 1;
    }
    if (*(int *)(*(long *)puVar2 + 0xe4) == 0) {
      func_0x03b38bec();
    }
    if (cRam0000000008d6bada == '\0') {
      func_0x03b38a70(PTR_DAT_08794310);
      cRam0000000008d6bada = '\x01';
    }
    lVar13 = *(long *)puVar2;
    if (*(int *)(lVar13 + 0xe4) == 0) {
      func_0x03b38bec();
      lVar13 = *(long *)puVar2;
    }
    plVar26 = *(long **)(*(long *)(lVar13 + 0xb8) + 8);
    if (plVar26 != (long *)0x0) {
      lVar13 = *plVar26;
      uVar21 = (ulong)*(ushort *)(lVar13 + 0x12e);
      if (uVar21 == 0) goto LAB_07b1a3a8;
      piVar25 = (int *)(*(long *)(lVar13 + 0xb0) + 8);
      goto LAB_07b1a390;
    }
    auVar30 = func_0x03b38d18();
    puVar2 = PTR_DAT_08794310;
    *(undefined1 **)((long)ppcVar8 + -0x140) = &il2cpp_UnityEngine_Debug__LogWarningFormat;
    *(undefined8 *)((long)ppcVar8 + -0x138) = 0x8d6b000;
    *(undefined8 *)((long)ppcVar8 + -0x130) = 0x8d6b000;
    *(undefined8 *)((long)ppcVar8 + -0x128) = 0;
    *(undefined1 (*) [16])((long)ppcVar8 + -0x120) = auVar29;
    uVar22 = uVar18;
    if ((bRam0000000008d816de & 1) == 0) {
      func_0x03b38a70(PTR_DAT_08794310);
      func_0x03b38a70(PTR_DAT_08799d60);
      bRam0000000008d816de = 1;
    }
    if (*(int *)(*(long *)puVar2 + 0xe4) == 0) {
      func_0x03b38bec();
    }
    if (cRam0000000008d6bada == '\0') {
      func_0x03b38a70(PTR_DAT_08794310);
      cRam0000000008d6bada = '\x01';
    }
    lVar13 = *(long *)puVar2;
    if (*(int *)(lVar13 + 0xe4) == 0) {
      func_0x03b38bec();
      lVar13 = *(long *)puVar2;
    }
    plVar26 = *(long **)(*(long *)(lVar13 + 0xb8) + 8);
    if (plVar26 != (long *)0x0) {
      lVar13 = *plVar26;
      uVar21 = (ulong)*(ushort *)(lVar13 + 0x12e);
      if (uVar21 == 0) goto LAB_07b1a4c4;
      piVar25 = (int *)(*(long *)(lVar13 + 0xb0) + 8);
      goto LAB_07b1a4ac;
    }
    uVar21 = func_0x03b38d18();
    *(undefined1 **)((long)ppcVar8 + -0x160) = &il2cpp_UnityEngine_Debug__Assert;
    *(long *)((long)ppcVar8 + -0x150) = auVar30._8_8_;
    *(undefined8 *)((long)ppcVar8 + -0x148) = uVar18;
    if ((bRam0000000008d816df & 1) == 0) {
      func_0x03b38a70(PTR_DAT_08794310);
      func_0x03b38a70(PTR_DAT_08799b20);
      func_0x03b38a70(PTR_DAT_0883c4d8);
      bRam0000000008d816df = 1;
    }
    puVar2 = PTR_DAT_08794310;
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
    lVar13 = *(long *)puVar2;
    if (*(int *)(lVar13 + 0xe4) == 0) {
      func_0x03b38bec();
      lVar13 = *(long *)puVar2;
    }
    plVar26 = *(long **)(*(long *)(lVar13 + 0xb8) + 8);
    if (plVar26 != (long *)0x0) {
      lVar13 = *plVar26;
      uVar21 = (ulong)*(ushort *)(lVar13 + 0x12e);
      uVar18 = *(undefined8 *)PTR_DAT_0883c4d8;
      if (uVar21 == 0) goto LAB_07b1a5fc;
      piVar25 = (int *)(*(long *)(lVar13 + 0xb0) + 8);
      goto LAB_07b1a5e4;
    }
    auVar29 = func_0x03b38d18();
    *(undefined1 **)((long)ppcVar8 + -0x180) = &il2cpp_UnityEngine_Debug__Assert;
    *(long *)((long)ppcVar8 + -0x178) = auVar30._0_8_;
    *(undefined8 *)((long)ppcVar8 + -0x170) = 0x8d6b000;
    *(undefined8 *)((long)ppcVar8 + -0x168) = 0;
    if ((bRam0000000008d816e0 & 1) == 0) {
      func_0x03b38a70(PTR_DAT_08794310);
      func_0x03b38a70(PTR_DAT_08799b20);
      bRam0000000008d816e0 = 1;
    }
    puVar2 = PTR_DAT_08794310;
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
    lVar13 = *(long *)puVar2;
    if (*(int *)(lVar13 + 0xe4) == 0) {
      func_0x03b38bec();
      lVar13 = *(long *)puVar2;
    }
    plVar26 = *(long **)(*(long *)(lVar13 + 0xb8) + 8);
    if (plVar26 != (long *)0x0) {
      lVar13 = *plVar26;
      uVar21 = (ulong)*(ushort *)(lVar13 + 0x12e);
      if (uVar21 == 0) goto LAB_07b1a718;
      piVar25 = (int *)(*(long *)(lVar13 + 0xb0) + 8);
      goto LAB_07b1a700;
    }
    auVar30 = func_0x03b38d18();
    *(undefined1 **)((long)ppcVar8 + -0x1b0) = &il2cpp_UnityEngine_Debug__AssertFormat;
    *(undefined8 *)((long)ppcVar8 + -0x1a0) = 0;
    *(undefined8 *)((long)ppcVar8 + -0x198) = 0x8d6b000;
    *(undefined8 *)((long)ppcVar8 + -400) = 0;
    *(long *)((long)ppcVar8 + -0x188) = auVar29._8_8_;
    if ((bRam0000000008d816e1 & 1) == 0) {
      func_0x03b38a70(PTR_DAT_08794310);
      func_0x03b38a70(PTR_DAT_08799b20);
      bRam0000000008d816e1 = 1;
    }
    puVar2 = PTR_DAT_08794310;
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
    lVar13 = *(long *)puVar2;
    if (*(int *)(lVar13 + 0xe4) == 0) {
      func_0x03b38bec();
      lVar13 = *(long *)puVar2;
    }
    plVar26 = *(long **)(*(long *)(lVar13 + 0xb8) + 8);
    if (plVar26 != (long *)0x0) {
      lVar13 = *plVar26;
      uVar21 = (ulong)*(ushort *)(lVar13 + 0x12e);
      if (uVar21 == 0) goto LAB_07b1a840;
      piVar25 = (int *)(*(long *)(lVar13 + 0xb0) + 8);
      goto LAB_07b1a828;
    }
    uVar18 = func_0x03b38d18();
    puVar2 = PTR_DAT_08794310;
    *(undefined1 **)((long)ppcVar8 + -0x1d0) = &il2cpp_UnityEngine_Debug__LogAssertion;
    *(undefined8 *)((long)ppcVar8 + -0x1c8) = 0;
    *(long *)((long)ppcVar8 + -0x1c0) = auVar30._8_8_;
    *(undefined8 *)((long)ppcVar8 + -0x1b8) = uVar22;
    if ((bRam0000000008d816e2 & 1) == 0) {
      func_0x03b38a70(PTR_DAT_08794310);
      func_0x03b38a70(PTR_DAT_08799b20);
      bRam0000000008d816e2 = 1;
    }
    if (*(int *)(*(long *)puVar2 + 0xe4) == 0) {
      func_0x03b38bec();
    }
    if (cRam0000000008d6bada == '\0') {
      func_0x03b38a70(PTR_DAT_08794310);
      cRam0000000008d6bada = '\x01';
    }
    lVar13 = *(long *)puVar2;
    if (*(int *)(lVar13 + 0xe4) == 0) {
      func_0x03b38bec();
      lVar13 = *(long *)puVar2;
    }
    plVar26 = *(long **)(*(long *)(lVar13 + 0xb8) + 8);
    if (plVar26 != (long *)0x0) {
      lVar13 = *plVar26;
      uVar21 = (ulong)*(ushort *)(lVar13 + 0x12e);
      if (uVar21 == 0) goto LAB_07b1a950;
      piVar25 = (int *)(*(long *)(lVar13 + 0xb0) + 8);
      goto LAB_07b1a938;
    }
    auVar29 = func_0x03b38d18();
    puVar2 = PTR_DAT_08794310;
    *(undefined1 **)((long)ppcVar8 + -0x200) = &il2cpp_UnityEngine_Debug__LogAssertionFormat;
    *(undefined8 *)((long)ppcVar8 + -0x1f0) = 0x8d6b000;
    *(undefined8 *)((long)ppcVar8 + -0x1e8) = 0x8d6b000;
    *(undefined8 *)((long)ppcVar8 + -0x1e0) = 0;
    *(undefined8 *)((long)ppcVar8 + -0x1d8) = uVar18;
    if ((bRam0000000008d816e3 & 1) == 0) {
      func_0x03b38a70(PTR_DAT_08794310);
      func_0x03b38a70(PTR_DAT_08799b20);
      bRam0000000008d816e3 = 1;
    }
    if (*(int *)(*(long *)puVar2 + 0xe4) == 0) {
      func_0x03b38bec();
    }
    if (cRam0000000008d6bada == '\0') {
      func_0x03b38a70(PTR_DAT_08794310);
      cRam0000000008d6bada = '\x01';
    }
    lVar13 = *(long *)puVar2;
    if (*(int *)(lVar13 + 0xe4) == 0) {
      func_0x03b38bec();
      lVar13 = *(long *)puVar2;
    }
    plVar26 = *(long **)(*(long *)(lVar13 + 0xb8) + 8);
    if (plVar26 == (long *)0x0) {
      func_0x03b38d18();
      *(undefined1 **)((long)ppcVar8 + -0x210) = &il2cpp_UnityEngine_Debug__get_isDebugBuild;
      *(long *)((long)ppcVar8 + -0x208) = auVar29._8_8_;
      if (pcRam0000000008d816e8 == (code *)0x0) {
        pcRam0000000008d816e8 = (code *)func_0x03b38a34(&UNK_0196d288);
      }
                    /* WARNING: Could not recover jumptable at 0x07b1aacc. Too many branches */
                    /* WARNING: Treating indirect jump as call */
      (*pcRam0000000008d816e8)();
      return;
    }
    lVar13 = *plVar26;
    uVar21 = (ulong)*(ushort *)(lVar13 + 0x12e);
    if (uVar21 == 0) goto LAB_07b1aa60;
    piVar25 = (int *)(*(long *)(lVar13 + 0xb0) + 8);
    goto LAB_07b1aa48;
  }
  if (*(int *)(lVar13 + 0xe4) == 0) {
    func_0x03b38bec();
  }
  if (cRam0000000008d6d55e == '\0') {
    func_0x03b38a70(PTR_DAT_087a6ec0);
    cRam0000000008d6d55e = '\x01';
  }
  lVar13 = *(long *)puVar2;
  if (*(int *)(lVar13 + 0xe4) == 0) {
    func_0x03b38bec();
    lVar13 = *(long *)puVar2;
  }
  puVar3 = PTR_DAT_087a14a0;
  if (**(long **)(lVar13 + 0xb8) != 0) {
    plVar27 = *(long **)(**(long **)(lVar13 + 0xb8) + 0x10);
    plVar26 = (long *)0x0;
    if (plVar27 != (long *)0x0) {
      lVar13 = *plVar27;
      uVar23 = (ulong)*(ushort *)(lVar13 + 0x12e);
      if (uVar23 != 0) {
        piVar25 = (int *)(*(long *)(lVar13 + 0xb0) + 8);
        do {
          if (*(long *)(piVar25 + -2) == *(long *)PTR_DAT_087a14a0) {
            puVar14 = (undefined8 *)(lVar13 + (long)(*piVar25 + 4) * 0x10 + 0x138);
            goto LAB_03ecbdc8;
          }
          uVar23 = uVar23 - 1;
          piVar25 = piVar25 + 4;
        } while (uVar23 != 0);
      }
      unaff_x21 = 4;
      puVar14 = (undefined8 *)func_0x03b70e70(plVar27);
LAB_03ecbdc8:
      uVar9 = (*(code *)*puVar14)(plVar27,puVar14[1]);
      plVar26 = (long *)(ulong)uVar9;
      if (cRam0000000008d6d55e == '\0') {
        func_0x03b38a70(PTR_DAT_087a6ec0);
        cRam0000000008d6d55e = '\x01';
      }
      lVar13 = *(long *)puVar2;
      if (*(int *)(lVar13 + 0xe4) == 0) {
        func_0x03b38bec();
        lVar13 = *(long *)puVar2;
      }
      unaff_x27 = puVar3;
      if (**(long **)(lVar13 + 0xb8) != 0) {
        plVar27 = *(long **)(**(long **)(lVar13 + 0xb8) + 0x80);
        puVar28 = (undefined *)0x0;
        if (plVar27 != (long *)0x0) {
          lVar13 = *plVar27;
          uVar23 = (ulong)*(ushort *)(lVar13 + 0x12e);
          if (uVar23 != 0) {
            piVar25 = (int *)(*(long *)(lVar13 + 0xb0) + 8);
            do {
              if (*(long *)(piVar25 + -2) == *(long *)PTR_DAT_087a7020) {
                puVar14 = (undefined8 *)(lVar13 + (long)*piVar25 * 0x10 + 0x138);
                goto LAB_03ecbe70;
              }
              uVar23 = uVar23 - 1;
              piVar25 = piVar25 + 4;
            } while (uVar23 != 0);
          }
          puVar14 = (undefined8 *)func_0x03b70e70(plVar27,*(long *)PTR_DAT_087a7020,0);
LAB_03ecbe70:
          unaff_x21 = puVar14[1];
          uVar10 = (*(code *)*puVar14)(plVar27,uVar18);
          puVar28 = (undefined *)(ulong)uVar10;
          if (cRam0000000008d6d55e == '\0') {
            func_0x03b38a70(PTR_DAT_087a6ec0);
            cRam0000000008d6d55e = '\x01';
          }
          lVar13 = *(long *)puVar2;
          if (*(int *)(lVar13 + 0xe4) == 0) {
            func_0x03b38bec();
            lVar13 = *(long *)puVar2;
          }
          puVar4 = PTR_DAT_087a7000;
          if (**(long **)(lVar13 + 0xb8) != 0) {
            unaff_x24 = (long *)il2cpp_Analytics__get_EventsWhitelist();
            uVar15 = func_0x03d8829c(uVar18,0);
            unaff_x21 = *(ulong *)puVar4;
            uVar23 = func_0x04a30fe4(unaff_x24,uVar15);
            unaff_x28 = puVar4;
            if ((uVar23 & 1) == 0) {
              if (*(int *)(*(long *)puVar2 + 0xe4) == 0) {
                func_0x03b38bec();
              }
              if (cRam0000000008d6d55e == '\0') {
                func_0x03b38a70(PTR_DAT_087a6ec0);
                cRam0000000008d6d55e = '\x01';
              }
              lVar13 = *(long *)puVar2;
              if (*(int *)(lVar13 + 0xe4) == 0) {
                func_0x03b38bec();
                lVar13 = *(long *)puVar2;
              }
              if ((**(long **)(lVar13 + 0xb8) == 0) ||
                 (unaff_x24 = *(long **)(**(long **)(lVar13 + 0xb8) + 200), unaff_x24 == (long *)0x0
                 )) goto LAB_03ecc454;
              lVar13 = *unaff_x24;
              uVar23 = (ulong)*(ushort *)(lVar13 + 0x12e);
              if (uVar23 != 0) {
                piVar25 = (int *)(*(long *)(lVar13 + 0xb0) + 8);
                do {
                  if (*(long *)(piVar25 + -2) == *(long *)PTR_DAT_087a7010) {
                    puVar14 = (undefined8 *)(lVar13 + (long)(*piVar25 + 2) * 0x10 + 0x138);
                    goto LAB_03ecbfa4;
                  }
                  uVar23 = uVar23 - 1;
                  piVar25 = piVar25 + 4;
                } while (uVar23 != 0);
              }
              unaff_x21 = 2;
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
            if (puVar17 == (undefined *)0x0) {
              puVar17 = (undefined *)func_0x03b38d08(*(undefined8 *)PTR_DAT_087949e8);
              func_0x066f6910(puVar17,*(undefined8 *)PTR_DAT_087949e0);
            }
            if (*(int *)(*(long *)puVar2 + 0xe4) == 0) {
              func_0x03b38bec();
            }
            if (cRam0000000008d6d55e == '\0') {
              func_0x03b38a70(PTR_DAT_087a6ec0);
              cRam0000000008d6d55e = '\x01';
            }
            lVar13 = *(long *)puVar2;
            if (*(int *)(lVar13 + 0xe4) == 0) {
              func_0x03b38bec();
              lVar13 = *(long *)puVar2;
            }
            if ((**(long **)(lVar13 + 0xb8) != 0) &&
               (plVar26 = *(long **)(**(long **)(lVar13 + 0xb8) + 0x88), plVar26 != (long *)0x0)) {
              lVar13 = *plVar26;
              uVar23 = (ulong)*(ushort *)(lVar13 + 0x12e);
              if (uVar23 != 0) {
                piVar25 = (int *)(*(long *)(lVar13 + 0xb0) + 8);
                do {
                  if (*(long *)(piVar25 + -2) == *(long *)PTR_DAT_087a7028) {
                    puVar14 = (undefined8 *)(lVar13 + (long)*piVar25 * 0x10 + 0x138);
                    goto LAB_03ecc094;
                  }
                  uVar23 = uVar23 - 1;
                  piVar25 = piVar25 + 4;
                } while (uVar23 != 0);
              }
              unaff_x21 = 0;
              puVar14 = (undefined8 *)func_0x03b70e70(plVar26);
LAB_03ecc094:
              uVar15 = (*(code *)*puVar14)(plVar26,puVar14[1]);
              uVar12 = func_0x03d97850(uVar15,0);
              *(undefined4 *)((long)ppcVar8 + -0x54) = uVar12;
              uVar23 = func_0x03b38bf4(*(undefined8 *)(PTR_DAT_08794570 + 0x48),
                                       (undefined1 *)((long)ppcVar8 + -0x54));
              puVar4 = PTR_DAT_08799a00;
              if (puVar17 != (undefined *)0x0) {
                uVar22 = *(undefined8 *)PTR_DAT_08799a00;
                func_0x066f7694(puVar17,*(undefined8 *)PTR_DAT_087a7068);
                unaff_x21 = uVar23;
                if (cRam0000000008d6d55e == '\0') {
                  func_0x03b38a70(PTR_DAT_087a6ec0);
                  cRam0000000008d6d55e = '\x01';
                  unaff_x21 = uVar23;
                }
                lVar13 = *(long *)puVar2;
                if (*(int *)(lVar13 + 0xe4) == 0) {
                  func_0x03b38bec();
                  lVar13 = *(long *)puVar2;
                }
                puVar28 = puVar4;
                if ((**(long **)(lVar13 + 0xb8) != 0) &&
                   (plVar26 = *(long **)(**(long **)(lVar13 + 0xb8) + 0x90), plVar26 != (long *)0x0)
                   ) {
                  lVar13 = *plVar26;
                  uVar23 = (ulong)*(ushort *)(lVar13 + 0x12e);
                  if (uVar23 != 0) {
                    piVar25 = (int *)(*(long *)(lVar13 + 0xb0) + 8);
                    do {
                      if (*(long *)(piVar25 + -2) == *(long *)PTR_DAT_087a7018) {
                        puVar14 = (undefined8 *)(lVar13 + (long)(*piVar25 + 2) * 0x10 + 0x138);
                        goto LAB_03ecc188;
                      }
                      uVar23 = uVar23 - 1;
                      piVar25 = piVar25 + 4;
                    } while (uVar23 != 0);
                  }
                  puVar14 = (undefined8 *)func_0x03b70e70(plVar26,*(long *)PTR_DAT_087a7018,2);
LAB_03ecc188:
                  unaff_x21 = (*(code *)*puVar14)(plVar26,puVar14[1]);
                  uVar22 = *(undefined8 *)puVar4;
                  func_0x066f7694(puVar17,*(undefined8 *)PTR_DAT_087a7060);
                  if (cRam0000000008d6d55e == '\0') {
                    func_0x03b38a70(PTR_DAT_087a6ec0);
                    cRam0000000008d6d55e = '\x01';
                  }
                  lVar13 = *(long *)puVar2;
                  if (*(int *)(lVar13 + 0xe4) == 0) {
                    func_0x03b38bec();
                    lVar13 = *(long *)puVar2;
                  }
                  if (**(long **)(lVar13 + 0xb8) != 0) {
                    plVar27 = *(long **)(**(long **)(lVar13 + 0xb8) + 0x98);
                    plVar26 = (long *)0x0;
                    if (plVar27 != (long *)0x0) {
                      lVar13 = *plVar27;
                      uVar23 = (ulong)*(ushort *)(lVar13 + 0x12e);
                      if (uVar23 != 0) {
                        piVar25 = (int *)(*(long *)(lVar13 + 0xb0) + 8);
                        do {
                          if (*(long *)(piVar25 + -2) == *(long *)PTR_DAT_087a7008) {
                            puVar14 = (undefined8 *)(lVar13 + (long)(*piVar25 + 1) * 0x10 + 0x138);
                            goto LAB_03ecc24c;
                          }
                          uVar23 = uVar23 - 1;
                          piVar25 = piVar25 + 4;
                        } while (uVar23 != 0);
                      }
                      unaff_x21 = 1;
                      puVar14 = (undefined8 *)func_0x03b70e70(plVar27);
LAB_03ecc24c:
                      uVar23 = (*(code *)*puVar14)(plVar27,puVar14[1]);
                      uVar16 = func_0x07ffa468(uVar23,0);
                      if ((uVar16 & 1) == 0) {
                        uVar22 = *(undefined8 *)puVar4;
                        func_0x066f7694(puVar17,*(undefined8 *)PTR_DAT_087a7038);
                        unaff_x21 = uVar23;
                      }
                      plVar26 = (long *)func_0x03b38d08(*(undefined8 *)PTR_DAT_087949e8);
                      func_0x066f6910(plVar26,*(undefined8 *)PTR_DAT_087949e0);
                      puVar4 = PTR_DAT_08794a00;
                      if (plVar26 != (long *)0x0) {
                        func_0x066f76a8(plVar26,*(undefined8 *)PTR_DAT_087a7070,uVar18,
                                        *(undefined8 *)PTR_DAT_08794a00);
                        if (*(int *)(*(long *)puVar2 + 0xe4) == 0) {
                          func_0x03b38bec();
                        }
                        uVar22 = il2cpp_Analytics__CreateAdjustProductEventData(puVar17);
                        unaff_x21 = func_0x077a2174(uVar22,0);
                        uVar22 = *(undefined8 *)puVar4;
                        func_0x066f76a8(plVar26,*(undefined8 *)PTR_DAT_087a7030);
                        if (cRam0000000008d6d55e == '\0') {
                          func_0x03b38a70(PTR_DAT_087a6ec0);
                          cRam0000000008d6d55e = '\x01';
                        }
                        lVar13 = *(long *)puVar2;
                        if (*(int *)(lVar13 + 0xe4) == 0) {
                          func_0x03b38bec();
                          lVar13 = *(long *)puVar2;
                        }
                        puVar28 = puVar4;
                        if (**(long **)(lVar13 + 0xb8) != 0) {
                          plVar27 = *(long **)(**(long **)(lVar13 + 0xb8) + 0x10);
                          puVar17 = (undefined *)0x0;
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
  puStack_90 = auVar29._8_8_;
  plVar27 = auVar29._0_8_;
  *(undefined8 *)((long)ppcVar8 + -0xc0) = unaff_x29;
  *(code **)((long)ppcVar8 + -0xb8) = il2cpp_Analytics__InAppPurchaseContentApplied;
  *(undefined **)((long)ppcVar8 + -0xb0) = unaff_x28;
  *(undefined **)((long)ppcVar8 + -0xa8) = unaff_x27;
  *(undefined8 *)((long)ppcVar8 + -0xa0) = 0x8d6d000;
  *(undefined **)((long)ppcVar8 + -0x98) = puVar2;
  *(long **)((long)ppcVar8 + -0x90) = unaff_x24;
  *(undefined **)((long)ppcVar8 + -0x88) = puVar28;
  *(long **)((long)ppcVar8 + -0x80) = plVar26;
  *(undefined **)((long)ppcVar8 + -0x78) = puVar17;
  *(ulong *)((long)ppcVar8 + -0x70) = uVar21;
  *(undefined8 *)((long)ppcVar8 + -0x68) = uVar18;
  unaff_x25 = 0x8d6d000;
  param_4 = uVar22;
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
  if ((plVar27 == (long *)0x0) ||
     (uVar18 = (**(code **)(*plVar27 + 0x168))(plVar27,*(undefined8 *)(*plVar27 + 0x170)),
     puVar6 = PTR_DAT_087a7078, puVar5 = PTR_DAT_087a6fe8, puVar4 = PTR_DAT_087a6fd8,
     puVar3 = PTR_DAT_087a6f90, puVar17 = PTR_DAT_087a6ec0, puVar2 = PTR_DAT_08794a00,
     puVar28 == (undefined *)0x0)) {
    func_0x03b38d18();
    puVar2 = PTR_DAT_087a6ec0;
    puVar7 = (undefined8 *)((long)ppcVar8 + -0xe0);
    *(code **)((long)ppcVar8 + -0xe0) = il2cpp_Analytics__InAppPurchaseRestored;
    *(undefined8 *)((long)ppcVar8 + -0xd0) = uVar22;
    *(ulong *)((long)ppcVar8 + -200) = uVar24 & 0xffffffff;
    if ((bRam0000000008d6d44b & 1) == 0) {
      func_0x03b38a70(PTR_DAT_087a6ec0);
      func_0x03b38a70(PTR_DAT_087a7080);
      bRam0000000008d6d44b = 1;
    }
    puVar17 = PTR_DAT_087a7080;
    if (*(int *)(*(long *)puVar2 + 0xe4) == 0) {
      func_0x03b38bec();
    }
    uVar18 = *(undefined8 *)puVar17;
    unaff_x20 = *(undefined8 *)((long)ppcVar8 + -0xd0);
    puVar1 = (ulong *)((long)ppcVar8 + -200);
    puVar17 = (undefined *)0x0;
    uVar21 = 0;
    ppcVar8 = (code **)((long)ppcVar8 + -0xc0);
    unaff_x30 = (code *)*puVar7;
    unaff_x19 = *puVar1;
    unaff_x24 = plVar27;
  }
  else {
    func_0x066f76a8(puVar28,*(undefined8 *)PTR_DAT_087a6f88,uVar18,*(undefined8 *)PTR_DAT_08794a00);
    func_0x066f76a8(puVar28,*(undefined8 *)puVar5,puStack_90,*(undefined8 *)puVar2);
    func_0x066f76a8(puVar28,*(undefined8 *)puVar3,unaff_x21,*(undefined8 *)puVar2);
    param_4 = *(undefined8 *)puVar2;
    func_0x066f76a8(puVar28,*(undefined8 *)puVar4,uVar22);
    if (*(int *)(*(long *)puVar17 + 0xe4) == 0) {
      func_0x03b38bec();
    }
    uVar18 = *(undefined8 *)puVar6;
    uVar21 = (ulong)((uint)uVar24 & 1);
    unaff_x20 = *(undefined8 *)((long)ppcVar8 + -0x70);
    puVar1 = (ulong *)((long)ppcVar8 + -0x68);
    puStack_90 = *(undefined **)((long)ppcVar8 + -0x80);
    unaff_x21 = *(ulong *)((long)ppcVar8 + -0x78);
    plVar26 = (long *)((long)ppcVar8 + -0x90);
    puVar14 = (undefined8 *)((long)ppcVar8 + -0x88);
    unaff_x26 = *(undefined **)((long)ppcVar8 + -0xa0);
    unaff_x25 = *(undefined8 *)((long)ppcVar8 + -0x98);
    unaff_x28 = *(undefined **)((long)ppcVar8 + -0xb0);
    unaff_x27 = *(undefined **)((long)ppcVar8 + -0xa8);
    unaff_x29 = *(undefined8 *)((long)ppcVar8 + -0xc0);
    unaff_x30 = *(code **)((long)ppcVar8 + -0xb8);
    ppcVar8 = (code **)((long)ppcVar8 + -0x60);
    puVar17 = puVar28;
    unaff_x19 = *puVar1;
    puVar28 = (undefined *)*puVar14;
    unaff_x24 = (long *)*plVar26;
  }
  goto code_r0x03ecbb44;
  while( true ) {
    uVar21 = uVar21 - 1;
    piVar25 = piVar25 + 4;
    if (uVar21 == 0) break;
LAB_07b19e1c:
    if (*(long *)(piVar25 + -2) == *(long *)PTR_DAT_08799b20) {
      puVar14 = (undefined8 *)(lVar13 + (long)(*piVar25 + 7) * 0x10 + 0x138);
      goto LAB_07b19e54;
    }
  }
LAB_07b19e34:
  puVar14 = (undefined8 *)func_0x03b70e70(plVar26,*(long *)PTR_DAT_08799b20,7);
LAB_07b19e54:
                    /* WARNING: Could not recover jumptable at 0x07b19e6c. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)*puVar14)(plVar26,0,uVar15,puVar14[1]);
  return;
  while( true ) {
    uVar21 = uVar21 - 1;
    piVar25 = piVar25 + 4;
    if (uVar21 == 0) break;
LAB_07b19f2c:
    if (*(long *)(piVar25 + -2) == *(long *)PTR_DAT_08799b20) {
      puVar14 = (undefined8 *)(lVar13 + (long)(*piVar25 + 8) * 0x10 + 0x138);
      goto LAB_07b19f64;
    }
  }
LAB_07b19f44:
  puVar14 = (undefined8 *)func_0x03b70e70(plVar26,*(long *)PTR_DAT_08799b20,8);
LAB_07b19f64:
                    /* WARNING: Could not recover jumptable at 0x07b19f84. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)*puVar14)(plVar26,0,auVar29._0_8_,auVar29._8_8_,puVar14[1]);
  return;
  while( true ) {
    uVar21 = uVar21 - 1;
    piVar25 = piVar25 + 4;
    if (uVar21 == 0) break;
LAB_07b1a044:
    if (*(long *)(piVar25 + -2) == *(long *)PTR_DAT_08799b20) {
      puVar14 = (undefined8 *)(lVar13 + (long)(*piVar25 + 0xe) * 0x10 + 0x138);
      goto LAB_07b1a07c;
    }
  }
LAB_07b1a05c:
  puVar14 = (undefined8 *)func_0x03b70e70(plVar26,*(long *)PTR_DAT_08799b20,0xe);
LAB_07b1a07c:
                    /* WARNING: Could not recover jumptable at 0x07b1a09c. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)*puVar14)(plVar26,0,auVar30._0_8_,auVar30._8_8_,puVar14[1]);
  return;
  while( true ) {
    uVar21 = uVar21 - 1;
    piVar25 = piVar25 + 4;
    if (uVar21 == 0) break;
LAB_07b1a160:
    if (*(long *)(piVar25 + -2) == *(long *)PTR_DAT_08799d60) {
      puVar14 = (undefined8 *)(lVar13 + (long)*piVar25 * 0x10 + 0x138);
      goto LAB_07b1a194;
    }
  }
LAB_07b1a178:
  puVar14 = (undefined8 *)func_0x03b70e70(plVar26,*(long *)PTR_DAT_08799d60,0);
LAB_07b1a194:
                    /* WARNING: Could not recover jumptable at 0x07b1a1b8. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)*puVar14)(plVar26,0,auVar29._0_8_,auVar29._8_8_,uVar20,puVar14[1]);
  return;
  while( true ) {
    uVar21 = uVar21 - 1;
    piVar25 = piVar25 + 4;
    if (uVar21 == 0) break;
LAB_07b1a278:
    if (*(long *)(piVar25 + -2) == *(long *)PTR_DAT_08799b20) {
      puVar14 = (undefined8 *)(lVar13 + (long)(*piVar25 + 8) * 0x10 + 0x138);
      goto LAB_07b1a2b0;
    }
  }
LAB_07b1a290:
  puVar14 = (undefined8 *)func_0x03b70e70(plVar26,*(long *)PTR_DAT_08799b20,8);
LAB_07b1a2b0:
                    /* WARNING: Could not recover jumptable at 0x07b1a2d0. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)*puVar14)(plVar26,2,auVar30._0_8_,auVar30._8_8_,puVar14[1]);
  return;
  while( true ) {
    uVar21 = uVar21 - 1;
    piVar25 = piVar25 + 4;
    if (uVar21 == 0) break;
LAB_07b1a390:
    if (*(long *)(piVar25 + -2) == *(long *)PTR_DAT_08799b20) {
      puVar14 = (undefined8 *)(lVar13 + (long)(*piVar25 + 0xe) * 0x10 + 0x138);
      goto LAB_07b1a3c8;
    }
  }
LAB_07b1a3a8:
  puVar14 = (undefined8 *)func_0x03b70e70(plVar26,*(long *)PTR_DAT_08799b20,0xe);
LAB_07b1a3c8:
                    /* WARNING: Could not recover jumptable at 0x07b1a3e8. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)*puVar14)(plVar26,2,auVar29._0_8_,auVar29._8_8_,puVar14[1]);
  return;
  while( true ) {
    uVar21 = uVar21 - 1;
    piVar25 = piVar25 + 4;
    if (uVar21 == 0) break;
LAB_07b1a4ac:
    if (*(long *)(piVar25 + -2) == *(long *)PTR_DAT_08799d60) {
      puVar14 = (undefined8 *)(lVar13 + (long)*piVar25 * 0x10 + 0x138);
      goto LAB_07b1a4e0;
    }
  }
LAB_07b1a4c4:
  puVar14 = (undefined8 *)func_0x03b70e70(plVar26,*(long *)PTR_DAT_08799d60,0);
LAB_07b1a4e0:
                    /* WARNING: Could not recover jumptable at 0x07b1a504. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)*puVar14)(plVar26,2,auVar30._0_8_,auVar30._8_8_,uVar18,puVar14[1]);
  return;
  while( true ) {
    uVar21 = uVar21 - 1;
    piVar25 = piVar25 + 4;
    if (uVar21 == 0) break;
LAB_07b1a5e4:
    if (*(long *)(piVar25 + -2) == *(long *)PTR_DAT_08799b20) {
      puVar14 = (undefined8 *)(lVar13 + (long)(*piVar25 + 7) * 0x10 + 0x138);
      goto LAB_07b1a61c;
    }
  }
LAB_07b1a5fc:
  puVar14 = (undefined8 *)func_0x03b70e70(plVar26,*(long *)PTR_DAT_08799b20,7);
LAB_07b1a61c:
                    /* WARNING: Could not recover jumptable at 0x07b1a634. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)*puVar14)(plVar26,1,uVar18,puVar14[1]);
  return;
  while( true ) {
    uVar21 = uVar21 - 1;
    piVar25 = piVar25 + 4;
    if (uVar21 == 0) break;
LAB_07b1a700:
    if (*(long *)(piVar25 + -2) == *(long *)PTR_DAT_08799b20) {
      puVar14 = (undefined8 *)(lVar13 + (long)(*piVar25 + 7) * 0x10 + 0x138);
      goto LAB_07b1a738;
    }
  }
LAB_07b1a718:
  puVar14 = (undefined8 *)func_0x03b70e70(plVar26,*(long *)PTR_DAT_08799b20,7);
LAB_07b1a738:
                    /* WARNING: Could not recover jumptable at 0x07b1a750. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)*puVar14)(plVar26,1,auVar29._8_8_,puVar14[1]);
  return;
  while( true ) {
    uVar21 = uVar21 - 1;
    piVar25 = piVar25 + 4;
    if (uVar21 == 0) break;
LAB_07b1a828:
    if (*(long *)(piVar25 + -2) == *(long *)PTR_DAT_08799b20) {
      puVar14 = (undefined8 *)(lVar13 + (long)(*piVar25 + 0xe) * 0x10 + 0x138);
      goto LAB_07b1a860;
    }
  }
LAB_07b1a840:
  puVar14 = (undefined8 *)func_0x03b70e70(plVar26,*(long *)PTR_DAT_08799b20,0xe);
LAB_07b1a860:
                    /* WARNING: Could not recover jumptable at 0x07b1a880. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)*puVar14)(plVar26,1,auVar30._8_8_,uVar22,puVar14[1]);
  return;
  while( true ) {
    uVar21 = uVar21 - 1;
    piVar25 = piVar25 + 4;
    if (uVar21 == 0) break;
LAB_07b1a938:
    if (*(long *)(piVar25 + -2) == *(long *)PTR_DAT_08799b20) {
      puVar14 = (undefined8 *)(lVar13 + (long)(*piVar25 + 7) * 0x10 + 0x138);
      goto LAB_07b1a970;
    }
  }
LAB_07b1a950:
  puVar14 = (undefined8 *)func_0x03b70e70(plVar26,*(long *)PTR_DAT_08799b20,7);
LAB_07b1a970:
                    /* WARNING: Could not recover jumptable at 0x07b1a988. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)*puVar14)(plVar26,1,uVar18,puVar14[1]);
  return;
  while( true ) {
    uVar21 = uVar21 - 1;
    piVar25 = piVar25 + 4;
    if (uVar21 == 0) break;
LAB_07b1aa48:
    if (*(long *)(piVar25 + -2) == *(long *)PTR_DAT_08799b20) {
      puVar14 = (undefined8 *)(lVar13 + (long)(*piVar25 + 0xe) * 0x10 + 0x138);
      goto LAB_07b1aa80;
    }
  }
LAB_07b1aa60:
  puVar14 = (undefined8 *)func_0x03b70e70(plVar26,*(long *)PTR_DAT_08799b20,0xe);
LAB_07b1aa80:
                    /* WARNING: Could not recover jumptable at 0x07b1aaa0. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)*puVar14)(plVar26,1,auVar29._0_8_,auVar29._8_8_,puVar14[1]);
  return;
code_r0x03ecc350:
  lVar13 = *plVar27;
  uVar24 = (ulong)*(ushort *)(lVar13 + 0x12e);
  if (uVar24 != 0) {
    piVar25 = (int *)(*(long *)(lVar13 + 0xb0) + 8);
    do {
      if (*(long *)(piVar25 + -2) == *(long *)puVar3) {
        puVar14 = (undefined8 *)(lVar13 + (long)(*piVar25 + 8) * 0x10 + 0x138);
        goto LAB_03ecc3a0;
      }
      uVar24 = uVar24 - 1;
      piVar25 = piVar25 + 4;
    } while (uVar24 != 0);
  }
  puVar14 = (undefined8 *)func_0x03b70e70(plVar27,*(long *)puVar3,8);
LAB_03ecc3a0:
  uVar24 = (*(code *)*puVar14)(plVar27,puVar14[1]);
  if ((uVar24 & 1) != 0) {
    lVar13 = *(long *)puVar2;
    if (*(int *)(lVar13 + 0xe4) == 0) {
      func_0x03b38bec();
      lVar13 = *(long *)puVar2;
    }
    func_0x066f76a8(plVar26,*(undefined8 *)PTR_DAT_087a7058,
                    *(undefined8 *)(*(long *)(lVar13 + 0xb8) + 8),*(undefined8 *)puVar4);
  }
  if ((int)uVar21 == 0) {
    if (*(int *)(*(long *)PTR_DAT_087a6ff8 + 0xe4) == 0) {
      func_0x03b38bec();
    }
    func_0x045176a0(plVar26,0);
  }
  if (*(int *)(*(long *)puVar2 + 0xe4) == 0) {
    func_0x03b38bec();
  }
  il2cpp_Analytics__AdjustDebugEvent(*(undefined8 *)PTR_DAT_087a7040,uVar18,uVar21,plVar26);
  return;
}


