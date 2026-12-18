// Analytics::AdjustInAppEvent
// ELF VA: 0x3dcb074  (Ghidra address 0x3ecb074, image base 0x100000)
// exported by scripts/ghidra/ExportGameplayDecomp.java (Ghidra headless)

void il2cpp_Analytics__AdjustInAppEvent
               (undefined8 param_1,long *param_2,long *param_3,long *param_4,long *param_5,
               long *param_6,ulong param_7)

{
  byte bVar1;
  undefined *puVar2;
  undefined *puVar3;
  undefined *puVar4;
  undefined *puVar5;
  undefined *puVar6;
  undefined *puVar7;
  undefined8 *puVar8;
  undefined1 *puVar9;
  uint uVar10;
  uint uVar11;
  uint uVar12;
  undefined4 uVar13;
  undefined8 *puVar14;
  undefined8 uVar15;
  long *plVar16;
  long *plVar17;
  long *plVar18;
  long *plVar19;
  undefined *puVar20;
  long lVar21;
  undefined8 uVar22;
  undefined8 uVar23;
  undefined8 uVar24;
  undefined8 extraout_x1;
  undefined8 extraout_x1_00;
  long *plVar25;
  long *plVar26;
  undefined8 uVar27;
  long *plVar28;
  long *plVar29;
  long lVar30;
  ulong uVar31;
  ulong uVar32;
  int *piVar33;
  undefined *unaff_x19;
  long *plVar34;
  long *plVar35;
  ulong unaff_x26;
  undefined *puVar36;
  long *unaff_x27;
  undefined *puVar37;
  undefined *puVar38;
  undefined *puVar39;
  code *pcVar40;
  undefined1 auVar41 [12];
  undefined1 auVar42 [16];
  undefined1 auVar43 [16];
  undefined1 auStack_130 [12];
  byte abStack_124 [4];
  undefined *puStack_120;
  code *pcStack_118;
  undefined *puStack_110;
  long *plStack_108;
  ulong uStack_100;
  long *plStack_f8;
  long *plStack_f0;
  long *plStack_e8;
  long *plStack_e0;
  long *plStack_d8;
  long *plStack_d0;
  undefined *puStack_c8;
  uint uStack_bc;
  undefined8 uStack_b8;
  long alStack_b0 [2];
  long *plStack_a0;
  undefined8 uStack_98;
  undefined8 uStack_90;
  long *plStack_88;
  long *plStack_80;
  long lStack_78;
  
  puVar38 = (undefined *)tpidr_el0;
  plVar35 = (long *)0x8d6d000;
  lStack_78 = *(long *)(puVar38 + 0x28);
  puVar39 = (undefined *)(param_7 & 0xffffffff);
  plVar25 = param_4;
  plVar26 = param_5;
  plVar29 = param_6;
  uVar32 = param_7;
  if ((bRam0000000008d6d4bc & 1) == 0) {
    func_0x03b38a70(PTR_DAT_087a6f68);
    func_0x03b38a70(PTR_DAT_087a6f70);
    func_0x03b38a70(PTR_DAT_087a6ec0);
    func_0x03b38a70(PTR_DAT_0879ad88);
    func_0x03b38a70(PTR_DAT_08794a00);
    func_0x03b38a70(PTR_DAT_08794b78);
    func_0x03b38a70(PTR_DAT_08799da8);
    func_0x03b38a70(PTR_DAT_087949e8);
    func_0x03b38a70(PTR_DAT_08794b80);
    func_0x03b38a70(PTR_DAT_08794b88);
    func_0x03b38a70(PTR_DAT_08794b90);
    func_0x03b38a70(PTR_DAT_087a6f78);
    func_0x03b38a70(PTR_DAT_087a6f80);
    func_0x03b38a70(PTR_DAT_08794b98);
    func_0x03b38a70(PTR_DAT_08794ba0);
    func_0x03b38a70(PTR_DAT_087a6f88);
    func_0x03b38a70(PTR_DAT_087a6f90);
    func_0x03b38a70(PTR_DAT_0879fbd8);
    func_0x03b38a70(PTR_DAT_087a6f98);
    func_0x03b38a70(PTR_DAT_087a6fa0);
    func_0x03b38a70(PTR_DAT_087a6fa8);
    func_0x03b38a70(PTR_DAT_087a6fb0);
    func_0x03b38a70(PTR_DAT_087a6fb8);
    func_0x03b38a70(PTR_DAT_087a6fc0);
    func_0x03b38a70(PTR_DAT_087a6fc8);
    func_0x03b38a70(PTR_DAT_087a6fd0);
    func_0x03b38a70(PTR_DAT_087a6fd8);
    bRam0000000008d6d4bc = 1;
  }
  plVar18 = (long *)PTR_DAT_087a6ec0;
  uStack_90 = 0;
  alStack_b0[1] = 0;
  alStack_b0[0] = 0;
  uStack_98 = 0;
  plStack_a0 = (long *)0x0;
  plVar28 = param_3;
  if ((param_3 == (long *)0x0) || (param_3[2] == 0)) goto LAB_03ecb86c;
  if (*(int *)(param_3[2] + 0x20) == 2) {
    if (param_4 == (long *)0x0) {
LAB_03ecb86c:
      plVar34 = plVar28;
      plVar18 = unaff_x27;
      if (*(long *)(puVar38 + 0x28) != lStack_78) goto LAB_03ecb93c;
      func_0x03b38d18();
      plVar17 = param_6;
LAB_03ecb880:
      param_6 = plVar17;
      if (*(long *)(puVar38 + 0x28) != lStack_78) goto LAB_03ecb93c;
      func_0x03b39098();
LAB_03ecb894:
      param_6 = plVar17;
      if (*(long *)(puVar38 + 0x28) != lStack_78) goto LAB_03ecb93c;
      func_0x03b39098(plVar17);
LAB_03ecb8ac:
      if (*(long *)(puVar38 + 0x28) != lStack_78) goto LAB_03ecb93c;
      auVar41 = func_0x03b39098(param_4);
      param_4 = auVar41._0_8_;
      if (auVar41._8_4_ == 1) {
        puVar14 = (undefined8 *)func_0x0825eb20(param_4);
        param_4 = (long *)*puVar14;
        plStack_88 = param_4;
        func_0x0825eb30();
        func_0x06952088(plStack_80,*(undefined8 *)PTR_DAT_08794b80);
        plVar16 = param_5;
        puVar36 = puVar39;
        if (param_4 == (long *)0x0) goto LAB_03ecb7f4;
        if (*(long *)(puVar38 + 0x28) != lStack_78) goto LAB_03ecb93c;
        param_4 = (long *)func_0x03b38d10(param_4);
      }
      func_0x03690794(&plStack_88);
      if (*(long *)(puVar38 + 0x28) == lStack_78) {
        func_0x03c2743c(param_4);
      }
      goto LAB_03ecb93c;
    }
    lVar30 = *param_4;
    uVar31 = (ulong)*(ushort *)(lVar30 + 0x12e);
    if (uVar31 != 0) {
      piVar33 = (int *)(*(long *)(lVar30 + 0xb0) + 8);
      do {
        if (*(long *)(piVar33 + -2) == *(long *)PTR_DAT_087a6f80) {
          puVar14 = (undefined8 *)(lVar30 + (long)(*piVar33 + 2) * 0x10 + 0x138);
          goto LAB_03ecb33c;
        }
        uVar31 = uVar31 - 1;
        piVar33 = piVar33 + 4;
      } while (uVar31 != 0);
    }
    plVar25 = (long *)0x2;
    puVar14 = (undefined8 *)func_0x03b70e70(param_4);
LAB_03ecb33c:
    uVar15 = (*(code *)*puVar14)(param_4,puVar14[1]);
    plVar16 = (long *)func_0x077a217c(uVar15,0);
    puVar36 = PTR_DAT_08799da8;
    puVar37 = PTR_DAT_087949e8;
    if (plVar16 == (long *)0x0) goto LAB_03ecb86c;
    uStack_bc = (uint)param_7;
    bVar1 = *(byte *)(*(long *)PTR_DAT_087949e8 + 0x130);
    unaff_x19 = puVar37;
    plVar34 = param_3;
    plVar17 = param_6;
    plVar18 = unaff_x27;
    if ((*(byte *)(*plVar16 + 0x130) < bVar1) ||
       (*(long *)(*(long *)(*plVar16 + 200) + (ulong)bVar1 * 8 + -8) != *(long *)PTR_DAT_087949e8))
    goto LAB_03ecb880;
    plVar25 = *(long **)PTR_DAT_08799da8;
    plVar16 = (long *)func_0x066f7628(plVar16,*(undefined8 *)PTR_DAT_087a6fb0);
    plVar35 = (long *)PTR_DAT_08794570;
    puVar39 = puVar36;
    if ((plVar16 != (long *)0x0) && (*plVar16 != *(long *)(PTR_DAT_08794570 + 0x90)))
    goto LAB_03ecb880;
    plVar17 = (long *)func_0x077a217c(plVar16,0);
    if (plVar17 == (long *)0x0) goto LAB_03ecb86c;
    bVar1 = *(byte *)(*(long *)puVar37 + 0x130);
    if ((*(byte *)(*plVar17 + 0x130) < bVar1) ||
       (*(long *)(*(long *)(*plVar17 + 200) + (ulong)bVar1 * 8 + -8) != *(long *)puVar37))
    goto LAB_03ecb894;
    plVar25 = *(long **)puVar36;
    plVar16 = (long *)func_0x066f7628(plVar17,*(undefined8 *)PTR_DAT_087a6fa8);
    if ((plVar16 != (long *)0x0) && (*plVar16 != *(long *)((long)plVar35 + 0x90)))
    goto LAB_03ecb880;
    param_4 = (long *)func_0x077a217c(plVar16,0);
    param_6 = plVar17;
    if (param_4 != (long *)0x0) {
      bVar1 = *(byte *)(*(long *)puVar37 + 0x130);
      if ((bVar1 <= *(byte *)(*param_4 + 0x130)) &&
         (*(long *)(*(long *)(*param_4 + 200) + (ulong)bVar1 * 8 + -8) == *(long *)puVar37))
      goto LAB_03ecb468;
      goto LAB_03ecb8ac;
    }
LAB_03ecb468:
    lVar30 = param_3[3];
    if (lVar30 == 0) goto LAB_03ecb86c;
    param_5 = *(long **)(lVar30 + 0x30);
    param_2 = *(long **)(lVar30 + 0x38);
    plStack_88 = (long *)0x0;
    plStack_80 = (long *)0x0;
    func_0x081d270c(&plStack_88,1000000,0);
    if (*(int *)(*(long *)PTR_DAT_0879ad88 + 0xe4) == 0) {
      func_0x03b38bec();
    }
    plVar29 = (long *)0x0;
    plVar26 = plStack_80;
    auVar42 = func_0x081d7340(param_5,param_2,plStack_88);
    uStack_b8 = func_0x081d6fd0(auVar42._0_8_,auVar42._8_8_,0);
    uVar15 = func_0x03b38bf4(*(undefined8 *)((long)plVar35 + 0x68),&uStack_b8);
    unaff_x19 = PTR_DAT_0879fbd8;
    plVar25 = (long *)0x0;
    plVar16 = (long *)func_0x07feb4dc(*(undefined8 *)PTR_DAT_0879fbd8,uVar15);
    if (((param_3[3] == 0) || (param_3[2] == 0)) || (param_4 == (long *)0x0)) goto LAB_03ecb86c;
    plVar34 = *(long **)(param_3[3] + 0x28);
    param_2 = *(long **)(param_3[2] + 0x18);
    uVar15 = func_0x066f7628(param_4,*(undefined8 *)PTR_DAT_087a6f98,*(undefined8 *)puVar36);
    plVar35 = (long *)func_0x07feb4dc(*(undefined8 *)unaff_x19,uVar15,0);
    uVar15 = func_0x066f7628(plVar17,*(undefined8 *)PTR_DAT_087a6fd0,*(undefined8 *)puVar36);
    unaff_x26 = func_0x07feb4dc(*(undefined8 *)unaff_x19,uVar15,0);
    uVar15 = func_0x066f7628(param_4,*(undefined8 *)PTR_DAT_087a6fa0,*(undefined8 *)puVar36);
    plVar18 = (long *)func_0x07feb4dc(*(undefined8 *)unaff_x19,uVar15,0);
    param_6 = (long *)func_0x03b38d08(*(undefined8 *)PTR_DAT_087a6f70);
    plVar26 = param_2;
    plVar29 = plVar35;
    uVar32 = unaff_x26;
    func_0x03c3ea90(param_6,plVar16,plVar34);
    uVar15 = func_0x066f7628(param_4,*(undefined8 *)PTR_DAT_087a6fb8,*(undefined8 *)puVar36);
    plVar25 = (long *)0x0;
    lVar30 = func_0x07feb4dc(*(undefined8 *)unaff_x19,uVar15);
    plVar28 = plVar34;
    param_5 = plVar16;
    unaff_x27 = plVar18;
    if (param_6 == (long *)0x0) goto LAB_03ecb86c;
    param_6[10] = lVar30;
    func_0x03b38a1c();
    if ((uStack_bc & 1) == 0) {
      func_0x03c31384(param_6,0);
    }
  }
  else {
    if (*(int *)(*(long *)PTR_DAT_087a6ec0 + 0xe4) == 0) {
      func_0x03b38bec();
    }
    unaff_x19 = (undefined *)0x8d6d000;
    if (cRam0000000008d6d55e == '\0') {
      func_0x03b38a70(PTR_DAT_087a6ec0);
      cRam0000000008d6d55e = '\x01';
    }
    lVar30 = *plVar18;
    if (*(int *)(lVar30 + 0xe4) == 0) {
      func_0x03b38bec();
      lVar30 = *plVar18;
    }
    unaff_x27 = plVar18;
    if (**(long **)(lVar30 + 0xb8) == 0) goto LAB_03ecb86c;
    plVar34 = *(long **)(**(long **)(lVar30 + 0xb8) + 0x20);
    plVar35 = (long *)0x0;
    if (plVar34 == (long *)0x0) goto LAB_03ecb86c;
    lVar30 = *plVar34;
    uVar31 = (ulong)*(ushort *)(lVar30 + 0x12e);
    if (uVar31 != 0) {
      piVar33 = (int *)(*(long *)(lVar30 + 0xb0) + 8);
      do {
        if (*(long *)(piVar33 + -2) == *(long *)PTR_DAT_087a6f78) {
          puVar14 = (undefined8 *)(lVar30 + (long)(*piVar33 + 1) * 0x10 + 0x138);
          goto LAB_03ecb640;
        }
        uVar31 = uVar31 - 1;
        piVar33 = piVar33 + 4;
      } while (uVar31 != 0);
    }
    puVar14 = (undefined8 *)func_0x03b70e70(plVar34,*(long *)PTR_DAT_087a6f78,1);
LAB_03ecb640:
    unaff_x26 = (*(code *)*puVar14)(plVar34,puVar14[1]);
    plVar35 = (long *)func_0x03b38d08(*(undefined8 *)PTR_DAT_087a6f68);
    plVar25 = (long *)0x0;
    func_0x03c3daf0(plVar35,unaff_x26);
    if (plVar35 == (long *)0x0) goto LAB_03ecb86c;
    plVar25 = (long *)0x0;
    func_0x03c3db20(param_1,plVar35,param_2);
    if (param_4 == (long *)0x0) goto LAB_03ecb86c;
    lVar30 = *param_4;
    uVar31 = (ulong)*(ushort *)(lVar30 + 0x12e);
    if (uVar31 != 0) {
      piVar33 = (int *)(*(long *)(lVar30 + 0xb0) + 8);
      do {
        if (*(long *)(piVar33 + -2) == *(long *)PTR_DAT_087a6f80) {
          puVar14 = (undefined8 *)(lVar30 + (long)(*piVar33 + 3) * 0x10 + 0x138);
          goto LAB_03ecb6e8;
        }
        uVar31 = uVar31 - 1;
        piVar33 = piVar33 + 4;
      } while (uVar31 != 0);
    }
    plVar25 = (long *)0x3;
    puVar14 = (undefined8 *)func_0x03b70e70(param_4);
LAB_03ecb6e8:
    lVar30 = (*(code *)*puVar14)(param_4,puVar14[1]);
    plVar35[0xb] = lVar30;
    func_0x03b38a1c();
    plVar34 = (long *)il2cpp_Analytics__CreateAdjustProductEventData(0);
    puVar36 = PTR_DAT_08794a00;
    if ((param_3[2] == 0) || (plVar28 = plVar34, plVar34 == (long *)0x0)) goto LAB_03ecb86c;
    func_0x066f76a8(plVar34,*(undefined8 *)PTR_DAT_087a6f88,*(undefined8 *)(param_3[2] + 0x18),
                    *(undefined8 *)PTR_DAT_08794a00);
    func_0x066f76a8(plVar34,*(undefined8 *)PTR_DAT_087a6f90,param_5,*(undefined8 *)puVar36);
    func_0x066f76a8(plVar34,*(undefined8 *)PTR_DAT_087a6fd8,param_6,*(undefined8 *)puVar36);
    func_0x066f7adc(alStack_b0,plVar34,*(undefined8 *)PTR_DAT_08794b78);
    param_6 = (long *)PTR_DAT_0879fbd8;
    unaff_x19 = PTR_DAT_08794b88;
    plStack_88 = (long *)0x0;
    param_4 = alStack_b0;
    plStack_80 = alStack_b0;
    while (uVar31 = func_0x06951f68(alStack_b0,*(undefined8 *)unaff_x19), plVar26 = plStack_a0,
          (uVar31 & 1) != 0) {
      uVar15 = func_0x07feb4dc(*param_6,uStack_98,0);
      func_0x03c3dbac(plVar35,plVar26,uVar15,0);
      param_4 = plVar26;
    }
    func_0x06952088(alStack_b0,*(undefined8 *)PTR_DAT_08794b80);
    plVar16 = param_5;
    puVar36 = puVar39;
LAB_03ecb7f4:
    if (((ulong)puVar36 & 1) == 0) {
      func_0x03c2e030(plVar35,0);
    }
    if (*(int *)(*plVar18 + 0xe4) == 0) {
      func_0x03b38bec();
    }
    plVar25 = (long *)(ulong)((uint)puVar36 & 1);
    plVar26 = plVar34;
    il2cpp_Analytics__AdjustDebugEvent
              (*(undefined8 *)PTR_DAT_087a6fc0,*(undefined8 *)PTR_DAT_087a6fc8);
  }
  param_5 = plVar16;
  puVar39 = puVar36;
  if (*(long *)(puVar38 + 0x28) == lStack_78) {
    return;
  }
LAB_03ecb93c:
  func_0x0825ec60();
  auVar42 = func_0x03690690();
  puVar37 = PTR_DAT_087949e8;
  puVar2 = PTR_DAT_087949e0;
  plVar19 = auVar42._0_8_;
  pcStack_118 = il2cpp_Analytics__InAppPurchaseProcessed;
  puVar36 = (undefined *)0x8d6d000;
  uVar31 = uVar32 & 0xffffffff;
  plVar28 = plVar25;
  plVar16 = plVar26;
  plVar17 = plVar29;
  puStack_120 = puVar39;
  puStack_110 = puVar38;
  plStack_108 = plVar18;
  uStack_100 = unaff_x26;
  plStack_f8 = plVar35;
  plStack_f0 = param_2;
  plStack_e8 = param_5;
  plStack_e0 = param_6;
  plStack_d8 = param_4;
  plStack_d0 = plVar34;
  puStack_c8 = unaff_x19;
  if ((bRam0000000008d6d449 & 1) == 0) {
    func_0x03b38a70(PTR_DAT_087a6ec0);
    func_0x03b38a70(PTR_DAT_08794a00);
    func_0x03b38a70(PTR_DAT_087949e0);
    func_0x03b38a70(PTR_DAT_087949e8);
    func_0x03b38a70(PTR_DAT_087a6f88);
    func_0x03b38a70(PTR_DAT_087a6fe0);
    func_0x03b38a70(PTR_DAT_087a6f90);
    func_0x03b38a70(PTR_DAT_087a6fe8);
    func_0x03b38a70(PTR_DAT_087a6fd8);
    func_0x03b38a70(PTR_DAT_087a6ff0);
    bRam0000000008d6d449 = 1;
  }
  puVar20 = (undefined *)func_0x03b38d08(*(undefined8 *)puVar37);
  func_0x066f6910(puVar20,*(undefined8 *)puVar2);
  if ((plVar19 != (long *)0x0) &&
     (uVar15 = (**(code **)(*plVar19 + 0x168))(plVar19,*(undefined8 *)(*plVar19 + 0x170)),
     puVar6 = PTR_DAT_087a6fe8, puVar5 = PTR_DAT_087a6fe0, puVar4 = PTR_DAT_087a6fd8,
     puVar3 = PTR_DAT_087a6f90, puVar2 = PTR_DAT_08794a00, puVar20 != (undefined *)0x0)) {
    func_0x066f76a8(puVar20,*(undefined8 *)PTR_DAT_087a6f88,uVar15,*(undefined8 *)PTR_DAT_08794a00);
    func_0x066f76a8(puVar20,*(undefined8 *)puVar6,auVar42._8_8_,*(undefined8 *)puVar2);
    abStack_124[0] = (byte)plVar25 & 1;
    uVar15 = func_0x03b38bf4(*(undefined8 *)(PTR_DAT_08794570 + 0x28),abStack_124);
    func_0x066f76a8(puVar20,*(undefined8 *)puVar5,uVar15,*(undefined8 *)puVar2);
    func_0x066f76a8(puVar20,*(undefined8 *)puVar3,plVar26,*(undefined8 *)puVar2);
    func_0x066f76a8(puVar20,*(undefined8 *)puVar4,plVar29,*(undefined8 *)puVar2);
    if (*(int *)(*(long *)PTR_DAT_087a6ec0 + 0xe4) == 0) {
      func_0x03b38bec();
    }
    il2cpp_Analytics__AdjustProductEvent(*(undefined8 *)PTR_DAT_087a6ff0,puVar20,(uint)uVar32 & 1);
    return;
  }
  pcVar40 = il2cpp_Analytics__AdjustProductEvent;
  auVar43 = func_0x03b38d18();
  puVar9 = auStack_130;
  plVar35 = (long *)((ulong)plVar25 & 0xffffffff);
code_r0x03ecbb44:
  puVar2 = PTR_DAT_087a6ec0;
  lVar30 = auVar43._8_8_;
  uVar15 = auVar43._0_8_;
  *(code **)(puVar9 + -0x60) = pcVar40;
  *(undefined **)(puVar9 + -0x50) = puVar38;
  *(undefined **)(puVar9 + -0x48) = puVar37;
  *(undefined **)(puVar9 + -0x40) = puVar36;
  *(long *)(puVar9 + -0x38) = auVar42._0_8_;
  *(long **)(puVar9 + -0x30) = plVar35;
  *(undefined **)(puVar9 + -0x28) = puVar20;
  *(long *)(puVar9 + -0x20) = auVar42._8_8_;
  *(long **)(puVar9 + -0x18) = plVar26;
  *(long **)(puVar9 + -0x10) = plVar29;
  *(ulong *)(puVar9 + -8) = uVar31;
  plVar29 = (long *)0x8d6d000;
  plVar26 = plVar28;
  plVar25 = plVar16;
  plVar18 = plVar17;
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
    plVar25 = plVar16;
    plVar18 = plVar17;
  }
  if (*(int *)(*(long *)puVar2 + 0xe4) == 0) {
    func_0x03b38bec();
  }
  if (cRam0000000008d6d55e == '\0') {
    func_0x03b38a70(PTR_DAT_087a6ec0);
    cRam0000000008d6d55e = '\x01';
  }
  lVar21 = *(long *)puVar2;
  if (*(int *)(lVar21 + 0xe4) == 0) {
    func_0x03b38bec();
    lVar21 = *(long *)puVar2;
  }
  if (**(long **)(lVar21 + 0xb8) == 0) {
    uVar27 = *(undefined8 *)PTR_DAT_087a7048;
    uVar22 = func_0x07ffaf68(*(undefined8 *)PTR_DAT_087a7050,uVar15,uVar27,0);
    puVar38 = PTR_DAT_08794310;
    uVar15 = *(undefined8 *)(puVar9 + -0x20);
    uVar23 = *(undefined8 *)(puVar9 + -0x28);
    *(undefined8 *)(puVar9 + -0x20) = *(undefined8 *)(puVar9 + -0x60);
    *(undefined8 *)(puVar9 + -0x18) = *(undefined8 *)(puVar9 + -0x18);
    *(undefined8 *)(puVar9 + -0x10) = *(undefined8 *)(puVar9 + -0x10);
    *(undefined8 *)(puVar9 + -8) = *(undefined8 *)(puVar9 + -8);
    if ((bRam0000000008d6c43c & 1) == 0) {
      func_0x03b38a70(PTR_DAT_08794310,0);
      bRam0000000008d6c43c = 1;
    }
    if (*(int *)(*(long *)puVar38 + 0xe4) == 0) {
      func_0x03b38bec();
    }
    puVar38 = PTR_DAT_08794310;
    uVar24 = 0;
    *(undefined8 *)(puVar9 + -0x20) = *(undefined8 *)(puVar9 + -0x20);
    *(undefined8 *)(puVar9 + -0x18) = *(undefined8 *)(puVar9 + -0x18);
    *(undefined8 *)(puVar9 + -0x10) = *(undefined8 *)(puVar9 + -0x10);
    *(undefined8 *)(puVar9 + -8) = *(undefined8 *)(puVar9 + -8);
    if ((bRam0000000008d816d5 & 1) == 0) {
      func_0x03b38a70(PTR_DAT_08794310,0);
      func_0x03b38a70(PTR_DAT_08799b20);
      bRam0000000008d816d5 = 1;
      uVar24 = extraout_x1;
    }
    if (*(int *)(*(long *)puVar38 + 0xe4) == 0) {
      func_0x03b38bec();
      uVar24 = extraout_x1_00;
    }
    if (cRam0000000008d6bada == '\0') {
      func_0x03b38a70(PTR_DAT_08794310,uVar24);
      cRam0000000008d6bada = '\x01';
    }
    lVar30 = *(long *)puVar38;
    if (*(int *)(lVar30 + 0xe4) == 0) {
      func_0x03b38bec();
      lVar30 = *(long *)puVar38;
    }
    plVar29 = *(long **)(*(long *)(lVar30 + 0xb8) + 8);
    if (plVar29 != (long *)0x0) {
      lVar30 = *plVar29;
      uVar32 = (ulong)*(ushort *)(lVar30 + 0x12e);
      if (uVar32 == 0) goto LAB_07b19e34;
      piVar33 = (int *)(*(long *)(lVar30 + 0xb0) + 8);
      goto LAB_07b19e1c;
    }
    auVar42 = func_0x03b38d18();
    puVar38 = PTR_DAT_08794310;
    *(undefined1 **)(puVar9 + -0x50) = &il2cpp_UnityEngine_Debug__LogError;
    *(undefined8 *)(puVar9 + -0x40) = uVar15;
    *(undefined8 *)(puVar9 + -0x38) = 0x8d6b000;
    *(undefined8 *)(puVar9 + -0x30) = 0;
    *(undefined8 *)(puVar9 + -0x28) = uVar22;
    if ((bRam0000000008d816d6 & 1) == 0) {
      func_0x03b38a70(PTR_DAT_08794310);
      func_0x03b38a70(PTR_DAT_08799b20);
      bRam0000000008d816d6 = 1;
    }
    if (*(int *)(*(long *)puVar38 + 0xe4) == 0) {
      func_0x03b38bec();
    }
    if (cRam0000000008d6bada == '\0') {
      func_0x03b38a70(PTR_DAT_08794310);
      cRam0000000008d6bada = '\x01';
    }
    lVar30 = *(long *)puVar38;
    if (*(int *)(lVar30 + 0xe4) == 0) {
      func_0x03b38bec();
      lVar30 = *(long *)puVar38;
    }
    plVar29 = *(long **)(*(long *)(lVar30 + 0xb8) + 8);
    if (plVar29 != (long *)0x0) {
      lVar30 = *plVar29;
      uVar32 = (ulong)*(ushort *)(lVar30 + 0x12e);
      if (uVar32 == 0) goto LAB_07b19f44;
      piVar33 = (int *)(*(long *)(lVar30 + 0xb0) + 8);
      goto LAB_07b19f2c;
    }
    auVar43 = func_0x03b38d18();
    puVar38 = PTR_DAT_08794310;
    *(undefined1 **)(puVar9 + -0x80) = &il2cpp_UnityEngine_Debug__LogErrorFormat;
    *(undefined8 *)(puVar9 + -0x70) = 0x8d6b000;
    *(undefined8 *)(puVar9 + -0x68) = 0;
    *(undefined1 (*) [16])(puVar9 + -0x60) = auVar42;
    if ((bRam0000000008d816d7 & 1) == 0) {
      func_0x03b38a70(PTR_DAT_08794310);
      func_0x03b38a70(PTR_DAT_08799b20);
      bRam0000000008d816d7 = 1;
    }
    if (*(int *)(*(long *)puVar38 + 0xe4) == 0) {
      func_0x03b38bec();
    }
    if (cRam0000000008d6bada == '\0') {
      func_0x03b38a70(PTR_DAT_08794310);
      cRam0000000008d6bada = '\x01';
    }
    lVar30 = *(long *)puVar38;
    if (*(int *)(lVar30 + 0xe4) == 0) {
      func_0x03b38bec();
      lVar30 = *(long *)puVar38;
    }
    plVar29 = *(long **)(*(long *)(lVar30 + 0xb8) + 8);
    if (plVar29 != (long *)0x0) {
      lVar30 = *plVar29;
      uVar32 = (ulong)*(ushort *)(lVar30 + 0x12e);
      if (uVar32 == 0) goto LAB_07b1a05c;
      piVar33 = (int *)(*(long *)(lVar30 + 0xb0) + 8);
      goto LAB_07b1a044;
    }
    auVar42 = func_0x03b38d18();
    puVar38 = PTR_DAT_08794310;
    *(undefined1 **)(puVar9 + -0xb0) = &il2cpp_UnityEngine_Debug__LogErrorFormat;
    *(undefined8 *)(puVar9 + -0xa8) = uVar23;
    *(undefined8 *)(puVar9 + -0xa0) = 0x8d6b000;
    *(undefined8 *)(puVar9 + -0x98) = 0;
    *(undefined1 (*) [16])(puVar9 + -0x90) = auVar43;
    uVar15 = uVar27;
    if ((bRam0000000008d816d8 & 1) == 0) {
      func_0x03b38a70(PTR_DAT_08794310);
      func_0x03b38a70(PTR_DAT_08799d60);
      bRam0000000008d816d8 = 1;
    }
    if (*(int *)(*(long *)puVar38 + 0xe4) == 0) {
      func_0x03b38bec();
    }
    if (cRam0000000008d6bada == '\0') {
      func_0x03b38a70(PTR_DAT_08794310);
      cRam0000000008d6bada = '\x01';
    }
    lVar30 = *(long *)puVar38;
    if (*(int *)(lVar30 + 0xe4) == 0) {
      func_0x03b38bec();
      lVar30 = *(long *)puVar38;
    }
    plVar29 = *(long **)(*(long *)(lVar30 + 0xb8) + 8);
    if (plVar29 != (long *)0x0) {
      lVar30 = *plVar29;
      uVar32 = (ulong)*(ushort *)(lVar30 + 0x12e);
      if (uVar32 == 0) goto LAB_07b1a178;
      piVar33 = (int *)(*(long *)(lVar30 + 0xb0) + 8);
      goto LAB_07b1a160;
    }
    auVar43 = func_0x03b38d18();
    puVar38 = PTR_DAT_08794310;
    *(undefined1 **)(puVar9 + -0xe0) = &il2cpp_UnityEngine_Debug__LogWarning;
    *(undefined8 *)(puVar9 + -0xd0) = 0;
    *(undefined1 (*) [16])(puVar9 + -200) = auVar42;
    *(undefined8 *)(puVar9 + -0xb8) = uVar27;
    if ((bRam0000000008d816dc & 1) == 0) {
      func_0x03b38a70(PTR_DAT_08794310);
      func_0x03b38a70(PTR_DAT_08799b20);
      bRam0000000008d816dc = 1;
    }
    if (*(int *)(*(long *)puVar38 + 0xe4) == 0) {
      func_0x03b38bec();
    }
    if (cRam0000000008d6bada == '\0') {
      func_0x03b38a70(PTR_DAT_08794310);
      cRam0000000008d6bada = '\x01';
    }
    lVar30 = *(long *)puVar38;
    if (*(int *)(lVar30 + 0xe4) == 0) {
      func_0x03b38bec();
      lVar30 = *(long *)puVar38;
    }
    plVar29 = *(long **)(*(long *)(lVar30 + 0xb8) + 8);
    if (plVar29 != (long *)0x0) {
      lVar30 = *plVar29;
      uVar32 = (ulong)*(ushort *)(lVar30 + 0x12e);
      if (uVar32 == 0) goto LAB_07b1a290;
      piVar33 = (int *)(*(long *)(lVar30 + 0xb0) + 8);
      goto LAB_07b1a278;
    }
    auVar42 = func_0x03b38d18();
    puVar38 = PTR_DAT_08794310;
    *(undefined1 **)(puVar9 + -0x110) = &il2cpp_UnityEngine_Debug__LogWarningFormat;
    *(undefined8 *)(puVar9 + -0x100) = 0x8d6b000;
    *(undefined8 *)(puVar9 + -0xf8) = 0;
    *(undefined1 (*) [16])(puVar9 + -0xf0) = auVar43;
    if ((bRam0000000008d816dd & 1) == 0) {
      func_0x03b38a70(PTR_DAT_08794310);
      func_0x03b38a70(PTR_DAT_08799b20);
      bRam0000000008d816dd = 1;
    }
    if (*(int *)(*(long *)puVar38 + 0xe4) == 0) {
      func_0x03b38bec();
    }
    if (cRam0000000008d6bada == '\0') {
      func_0x03b38a70(PTR_DAT_08794310);
      cRam0000000008d6bada = '\x01';
    }
    lVar30 = *(long *)puVar38;
    if (*(int *)(lVar30 + 0xe4) == 0) {
      func_0x03b38bec();
      lVar30 = *(long *)puVar38;
    }
    plVar29 = *(long **)(*(long *)(lVar30 + 0xb8) + 8);
    if (plVar29 != (long *)0x0) {
      lVar30 = *plVar29;
      uVar32 = (ulong)*(ushort *)(lVar30 + 0x12e);
      if (uVar32 == 0) goto LAB_07b1a3a8;
      piVar33 = (int *)(*(long *)(lVar30 + 0xb0) + 8);
      goto LAB_07b1a390;
    }
    auVar43 = func_0x03b38d18();
    puVar38 = PTR_DAT_08794310;
    *(undefined1 **)(puVar9 + -0x140) = &il2cpp_UnityEngine_Debug__LogWarningFormat;
    *(undefined8 *)(puVar9 + -0x138) = 0x8d6b000;
    *(undefined8 *)(puVar9 + -0x130) = 0x8d6b000;
    *(undefined8 *)(puVar9 + -0x128) = 0;
    *(undefined1 (*) [16])(puVar9 + -0x120) = auVar42;
    uVar23 = uVar15;
    if ((bRam0000000008d816de & 1) == 0) {
      func_0x03b38a70(PTR_DAT_08794310);
      func_0x03b38a70(PTR_DAT_08799d60);
      bRam0000000008d816de = 1;
    }
    if (*(int *)(*(long *)puVar38 + 0xe4) == 0) {
      func_0x03b38bec();
    }
    if (cRam0000000008d6bada == '\0') {
      func_0x03b38a70(PTR_DAT_08794310);
      cRam0000000008d6bada = '\x01';
    }
    lVar30 = *(long *)puVar38;
    if (*(int *)(lVar30 + 0xe4) == 0) {
      func_0x03b38bec();
      lVar30 = *(long *)puVar38;
    }
    plVar29 = *(long **)(*(long *)(lVar30 + 0xb8) + 8);
    if (plVar29 != (long *)0x0) {
      lVar30 = *plVar29;
      uVar32 = (ulong)*(ushort *)(lVar30 + 0x12e);
      if (uVar32 == 0) goto LAB_07b1a4c4;
      piVar33 = (int *)(*(long *)(lVar30 + 0xb0) + 8);
      goto LAB_07b1a4ac;
    }
    uVar32 = func_0x03b38d18();
    *(undefined1 **)(puVar9 + -0x160) = &il2cpp_UnityEngine_Debug__Assert;
    *(long *)(puVar9 + -0x150) = auVar43._8_8_;
    *(undefined8 *)(puVar9 + -0x148) = uVar15;
    if ((bRam0000000008d816df & 1) == 0) {
      func_0x03b38a70(PTR_DAT_08794310);
      func_0x03b38a70(PTR_DAT_08799b20);
      func_0x03b38a70(PTR_DAT_0883c4d8);
      bRam0000000008d816df = 1;
    }
    puVar38 = PTR_DAT_08794310;
    if ((uVar32 & 1) != 0) {
      return;
    }
    if (*(int *)(*(long *)PTR_DAT_08794310 + 0xe4) == 0) {
      func_0x03b38bec();
    }
    if (cRam0000000008d6bada == '\0') {
      func_0x03b38a70(PTR_DAT_08794310);
      cRam0000000008d6bada = '\x01';
    }
    lVar30 = *(long *)puVar38;
    if (*(int *)(lVar30 + 0xe4) == 0) {
      func_0x03b38bec();
      lVar30 = *(long *)puVar38;
    }
    plVar29 = *(long **)(*(long *)(lVar30 + 0xb8) + 8);
    if (plVar29 != (long *)0x0) {
      lVar30 = *plVar29;
      uVar32 = (ulong)*(ushort *)(lVar30 + 0x12e);
      uVar15 = *(undefined8 *)PTR_DAT_0883c4d8;
      if (uVar32 == 0) goto LAB_07b1a5fc;
      piVar33 = (int *)(*(long *)(lVar30 + 0xb0) + 8);
      goto LAB_07b1a5e4;
    }
    auVar42 = func_0x03b38d18();
    *(undefined1 **)(puVar9 + -0x180) = &il2cpp_UnityEngine_Debug__Assert;
    *(long *)(puVar9 + -0x178) = auVar43._0_8_;
    *(undefined8 *)(puVar9 + -0x170) = 0x8d6b000;
    *(undefined8 *)(puVar9 + -0x168) = 0;
    if ((bRam0000000008d816e0 & 1) == 0) {
      func_0x03b38a70(PTR_DAT_08794310);
      func_0x03b38a70(PTR_DAT_08799b20);
      bRam0000000008d816e0 = 1;
    }
    puVar38 = PTR_DAT_08794310;
    if ((auVar42._0_8_ & 1) != 0) {
      return;
    }
    if (*(int *)(*(long *)PTR_DAT_08794310 + 0xe4) == 0) {
      func_0x03b38bec();
    }
    if (cRam0000000008d6bada == '\0') {
      func_0x03b38a70(PTR_DAT_08794310);
      cRam0000000008d6bada = '\x01';
    }
    lVar30 = *(long *)puVar38;
    if (*(int *)(lVar30 + 0xe4) == 0) {
      func_0x03b38bec();
      lVar30 = *(long *)puVar38;
    }
    plVar29 = *(long **)(*(long *)(lVar30 + 0xb8) + 8);
    if (plVar29 != (long *)0x0) {
      lVar30 = *plVar29;
      uVar32 = (ulong)*(ushort *)(lVar30 + 0x12e);
      if (uVar32 == 0) goto LAB_07b1a718;
      piVar33 = (int *)(*(long *)(lVar30 + 0xb0) + 8);
      goto LAB_07b1a700;
    }
    auVar43 = func_0x03b38d18();
    *(undefined1 **)(puVar9 + -0x1b0) = &il2cpp_UnityEngine_Debug__AssertFormat;
    *(undefined8 *)(puVar9 + -0x1a0) = 0;
    *(undefined8 *)(puVar9 + -0x198) = 0x8d6b000;
    *(undefined8 *)(puVar9 + -400) = 0;
    *(long *)(puVar9 + -0x188) = auVar42._8_8_;
    if ((bRam0000000008d816e1 & 1) == 0) {
      func_0x03b38a70(PTR_DAT_08794310);
      func_0x03b38a70(PTR_DAT_08799b20);
      bRam0000000008d816e1 = 1;
    }
    puVar38 = PTR_DAT_08794310;
    if ((auVar43._0_8_ & 1) != 0) {
      return;
    }
    if (*(int *)(*(long *)PTR_DAT_08794310 + 0xe4) == 0) {
      func_0x03b38bec();
    }
    if (cRam0000000008d6bada == '\0') {
      func_0x03b38a70(PTR_DAT_08794310);
      cRam0000000008d6bada = '\x01';
    }
    lVar30 = *(long *)puVar38;
    if (*(int *)(lVar30 + 0xe4) == 0) {
      func_0x03b38bec();
      lVar30 = *(long *)puVar38;
    }
    plVar29 = *(long **)(*(long *)(lVar30 + 0xb8) + 8);
    if (plVar29 != (long *)0x0) {
      lVar30 = *plVar29;
      uVar32 = (ulong)*(ushort *)(lVar30 + 0x12e);
      if (uVar32 == 0) goto LAB_07b1a840;
      piVar33 = (int *)(*(long *)(lVar30 + 0xb0) + 8);
      goto LAB_07b1a828;
    }
    uVar15 = func_0x03b38d18();
    puVar38 = PTR_DAT_08794310;
    *(undefined1 **)(puVar9 + -0x1d0) = &il2cpp_UnityEngine_Debug__LogAssertion;
    *(undefined8 *)(puVar9 + -0x1c8) = 0;
    *(long *)(puVar9 + -0x1c0) = auVar43._8_8_;
    *(undefined8 *)(puVar9 + -0x1b8) = uVar23;
    if ((bRam0000000008d816e2 & 1) == 0) {
      func_0x03b38a70(PTR_DAT_08794310);
      func_0x03b38a70(PTR_DAT_08799b20);
      bRam0000000008d816e2 = 1;
    }
    if (*(int *)(*(long *)puVar38 + 0xe4) == 0) {
      func_0x03b38bec();
    }
    if (cRam0000000008d6bada == '\0') {
      func_0x03b38a70(PTR_DAT_08794310);
      cRam0000000008d6bada = '\x01';
    }
    lVar30 = *(long *)puVar38;
    if (*(int *)(lVar30 + 0xe4) == 0) {
      func_0x03b38bec();
      lVar30 = *(long *)puVar38;
    }
    plVar29 = *(long **)(*(long *)(lVar30 + 0xb8) + 8);
    if (plVar29 != (long *)0x0) {
      lVar30 = *plVar29;
      uVar32 = (ulong)*(ushort *)(lVar30 + 0x12e);
      if (uVar32 == 0) goto LAB_07b1a950;
      piVar33 = (int *)(*(long *)(lVar30 + 0xb0) + 8);
      goto LAB_07b1a938;
    }
    auVar42 = func_0x03b38d18();
    puVar38 = PTR_DAT_08794310;
    *(undefined1 **)(puVar9 + -0x200) = &il2cpp_UnityEngine_Debug__LogAssertionFormat;
    *(undefined8 *)(puVar9 + -0x1f0) = 0x8d6b000;
    *(undefined8 *)(puVar9 + -0x1e8) = 0x8d6b000;
    *(undefined8 *)(puVar9 + -0x1e0) = 0;
    *(undefined8 *)(puVar9 + -0x1d8) = uVar15;
    if ((bRam0000000008d816e3 & 1) == 0) {
      func_0x03b38a70(PTR_DAT_08794310);
      func_0x03b38a70(PTR_DAT_08799b20);
      bRam0000000008d816e3 = 1;
    }
    if (*(int *)(*(long *)puVar38 + 0xe4) == 0) {
      func_0x03b38bec();
    }
    if (cRam0000000008d6bada == '\0') {
      func_0x03b38a70(PTR_DAT_08794310);
      cRam0000000008d6bada = '\x01';
    }
    lVar30 = *(long *)puVar38;
    if (*(int *)(lVar30 + 0xe4) == 0) {
      func_0x03b38bec();
      lVar30 = *(long *)puVar38;
    }
    plVar29 = *(long **)(*(long *)(lVar30 + 0xb8) + 8);
    if (plVar29 == (long *)0x0) {
      func_0x03b38d18();
      *(undefined1 **)(puVar9 + -0x210) = &il2cpp_UnityEngine_Debug__get_isDebugBuild;
      *(long *)(puVar9 + -0x208) = auVar42._8_8_;
      if (pcRam0000000008d816e8 == (code *)0x0) {
        pcRam0000000008d816e8 = (code *)func_0x03b38a34(&UNK_0196d288);
      }
                    /* WARNING: Could not recover jumptable at 0x07b1aacc. Too many branches */
                    /* WARNING: Treating indirect jump as call */
      (*pcRam0000000008d816e8)();
      return;
    }
    lVar30 = *plVar29;
    uVar32 = (ulong)*(ushort *)(lVar30 + 0x12e);
    if (uVar32 == 0) goto LAB_07b1aa60;
    piVar33 = (int *)(*(long *)(lVar30 + 0xb0) + 8);
    goto LAB_07b1aa48;
  }
  if (*(int *)(lVar21 + 0xe4) == 0) {
    func_0x03b38bec();
  }
  if (cRam0000000008d6d55e == '\0') {
    func_0x03b38a70(PTR_DAT_087a6ec0);
    cRam0000000008d6d55e = '\x01';
  }
  lVar21 = *(long *)puVar2;
  if (*(int *)(lVar21 + 0xe4) == 0) {
    func_0x03b38bec();
    lVar21 = *(long *)puVar2;
  }
  puVar36 = PTR_DAT_087a14a0;
  if (**(long **)(lVar21 + 0xb8) != 0) {
    plVar34 = *(long **)(**(long **)(lVar21 + 0xb8) + 0x10);
    plVar29 = (long *)0x0;
    if (plVar34 != (long *)0x0) {
      lVar21 = *plVar34;
      uVar32 = (ulong)*(ushort *)(lVar21 + 0x12e);
      if (uVar32 != 0) {
        piVar33 = (int *)(*(long *)(lVar21 + 0xb0) + 8);
        do {
          if (*(long *)(piVar33 + -2) == *(long *)PTR_DAT_087a14a0) {
            puVar14 = (undefined8 *)(lVar21 + (long)(*piVar33 + 4) * 0x10 + 0x138);
            goto LAB_03ecbdc8;
          }
          uVar32 = uVar32 - 1;
          piVar33 = piVar33 + 4;
        } while (uVar32 != 0);
      }
      plVar26 = (long *)0x4;
      puVar14 = (undefined8 *)func_0x03b70e70(plVar34);
LAB_03ecbdc8:
      uVar10 = (*(code *)*puVar14)(plVar34,puVar14[1]);
      plVar29 = (long *)(ulong)uVar10;
      if (cRam0000000008d6d55e == '\0') {
        func_0x03b38a70(PTR_DAT_087a6ec0);
        cRam0000000008d6d55e = '\x01';
      }
      lVar21 = *(long *)puVar2;
      if (*(int *)(lVar21 + 0xe4) == 0) {
        func_0x03b38bec();
        lVar21 = *(long *)puVar2;
      }
      puVar37 = puVar36;
      if (**(long **)(lVar21 + 0xb8) != 0) {
        plVar34 = *(long **)(**(long **)(lVar21 + 0xb8) + 0x80);
        puVar20 = (undefined *)0x0;
        if (plVar34 != (long *)0x0) {
          lVar21 = *plVar34;
          uVar32 = (ulong)*(ushort *)(lVar21 + 0x12e);
          if (uVar32 != 0) {
            piVar33 = (int *)(*(long *)(lVar21 + 0xb0) + 8);
            do {
              if (*(long *)(piVar33 + -2) == *(long *)PTR_DAT_087a7020) {
                puVar14 = (undefined8 *)(lVar21 + (long)*piVar33 * 0x10 + 0x138);
                goto LAB_03ecbe70;
              }
              uVar32 = uVar32 - 1;
              piVar33 = piVar33 + 4;
            } while (uVar32 != 0);
          }
          puVar14 = (undefined8 *)func_0x03b70e70(plVar34,*(long *)PTR_DAT_087a7020,0);
LAB_03ecbe70:
          plVar26 = (long *)puVar14[1];
          uVar11 = (*(code *)*puVar14)(plVar34,uVar15);
          puVar20 = (undefined *)(ulong)uVar11;
          if (cRam0000000008d6d55e == '\0') {
            func_0x03b38a70(PTR_DAT_087a6ec0);
            cRam0000000008d6d55e = '\x01';
          }
          lVar21 = *(long *)puVar2;
          if (*(int *)(lVar21 + 0xe4) == 0) {
            func_0x03b38bec();
            lVar21 = *(long *)puVar2;
          }
          puVar3 = PTR_DAT_087a7000;
          if (**(long **)(lVar21 + 0xb8) != 0) {
            plVar35 = (long *)il2cpp_Analytics__get_EventsWhitelist();
            uVar23 = func_0x03d8829c(uVar15,0);
            plVar26 = *(long **)puVar3;
            uVar32 = func_0x04a30fe4(plVar35,uVar23);
            puVar38 = puVar3;
            if ((uVar32 & 1) == 0) {
              if (*(int *)(*(long *)puVar2 + 0xe4) == 0) {
                func_0x03b38bec();
              }
              if (cRam0000000008d6d55e == '\0') {
                func_0x03b38a70(PTR_DAT_087a6ec0);
                cRam0000000008d6d55e = '\x01';
              }
              lVar21 = *(long *)puVar2;
              if (*(int *)(lVar21 + 0xe4) == 0) {
                func_0x03b38bec();
                lVar21 = *(long *)puVar2;
              }
              if ((**(long **)(lVar21 + 0xb8) == 0) ||
                 (plVar35 = *(long **)(**(long **)(lVar21 + 0xb8) + 200), plVar35 == (long *)0x0))
              goto LAB_03ecc454;
              lVar21 = *plVar35;
              uVar32 = (ulong)*(ushort *)(lVar21 + 0x12e);
              if (uVar32 != 0) {
                piVar33 = (int *)(*(long *)(lVar21 + 0xb0) + 8);
                do {
                  if (*(long *)(piVar33 + -2) == *(long *)PTR_DAT_087a7010) {
                    puVar14 = (undefined8 *)(lVar21 + (long)(*piVar33 + 2) * 0x10 + 0x138);
                    goto LAB_03ecbfa4;
                  }
                  uVar32 = uVar32 - 1;
                  piVar33 = piVar33 + 4;
                } while (uVar32 != 0);
              }
              plVar26 = (long *)0x2;
              puVar14 = (undefined8 *)func_0x03b70e70(plVar35);
LAB_03ecbfa4:
              uVar12 = (*(code *)*puVar14)(plVar35,puVar14[1]);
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
            if (lVar30 == 0) {
              lVar30 = func_0x03b38d08(*(undefined8 *)PTR_DAT_087949e8);
              func_0x066f6910(lVar30,*(undefined8 *)PTR_DAT_087949e0);
            }
            if (*(int *)(*(long *)puVar2 + 0xe4) == 0) {
              func_0x03b38bec();
            }
            if (cRam0000000008d6d55e == '\0') {
              func_0x03b38a70(PTR_DAT_087a6ec0);
              cRam0000000008d6d55e = '\x01';
            }
            lVar21 = *(long *)puVar2;
            if (*(int *)(lVar21 + 0xe4) == 0) {
              func_0x03b38bec();
              lVar21 = *(long *)puVar2;
            }
            if ((**(long **)(lVar21 + 0xb8) != 0) &&
               (plVar29 = *(long **)(**(long **)(lVar21 + 0xb8) + 0x88), plVar29 != (long *)0x0)) {
              lVar21 = *plVar29;
              uVar32 = (ulong)*(ushort *)(lVar21 + 0x12e);
              if (uVar32 != 0) {
                piVar33 = (int *)(*(long *)(lVar21 + 0xb0) + 8);
                do {
                  if (*(long *)(piVar33 + -2) == *(long *)PTR_DAT_087a7028) {
                    puVar14 = (undefined8 *)(lVar21 + (long)*piVar33 * 0x10 + 0x138);
                    goto LAB_03ecc094;
                  }
                  uVar32 = uVar32 - 1;
                  piVar33 = piVar33 + 4;
                } while (uVar32 != 0);
              }
              plVar26 = (long *)0x0;
              puVar14 = (undefined8 *)func_0x03b70e70(plVar29);
LAB_03ecc094:
              uVar23 = (*(code *)*puVar14)(plVar29,puVar14[1]);
              uVar13 = func_0x03d97850(uVar23,0);
              *(undefined4 *)(puVar9 + -0x54) = uVar13;
              plVar34 = (long *)func_0x03b38bf4(*(undefined8 *)(PTR_DAT_08794570 + 0x48),
                                                puVar9 + -0x54);
              puVar3 = PTR_DAT_08799a00;
              if (lVar30 != 0) {
                plVar25 = *(long **)PTR_DAT_08799a00;
                func_0x066f7694(lVar30,*(undefined8 *)PTR_DAT_087a7068);
                plVar26 = plVar34;
                if (cRam0000000008d6d55e == '\0') {
                  func_0x03b38a70(PTR_DAT_087a6ec0);
                  cRam0000000008d6d55e = '\x01';
                  plVar26 = plVar34;
                }
                lVar21 = *(long *)puVar2;
                if (*(int *)(lVar21 + 0xe4) == 0) {
                  func_0x03b38bec();
                  lVar21 = *(long *)puVar2;
                }
                puVar20 = puVar3;
                if ((**(long **)(lVar21 + 0xb8) != 0) &&
                   (plVar29 = *(long **)(**(long **)(lVar21 + 0xb8) + 0x90), plVar29 != (long *)0x0)
                   ) {
                  lVar21 = *plVar29;
                  uVar32 = (ulong)*(ushort *)(lVar21 + 0x12e);
                  if (uVar32 != 0) {
                    piVar33 = (int *)(*(long *)(lVar21 + 0xb0) + 8);
                    do {
                      if (*(long *)(piVar33 + -2) == *(long *)PTR_DAT_087a7018) {
                        puVar14 = (undefined8 *)(lVar21 + (long)(*piVar33 + 2) * 0x10 + 0x138);
                        goto LAB_03ecc188;
                      }
                      uVar32 = uVar32 - 1;
                      piVar33 = piVar33 + 4;
                    } while (uVar32 != 0);
                  }
                  puVar14 = (undefined8 *)func_0x03b70e70(plVar29,*(long *)PTR_DAT_087a7018,2);
LAB_03ecc188:
                  plVar26 = (long *)(*(code *)*puVar14)(plVar29,puVar14[1]);
                  plVar25 = *(long **)puVar3;
                  func_0x066f7694(lVar30,*(undefined8 *)PTR_DAT_087a7060);
                  if (cRam0000000008d6d55e == '\0') {
                    func_0x03b38a70(PTR_DAT_087a6ec0);
                    cRam0000000008d6d55e = '\x01';
                  }
                  lVar21 = *(long *)puVar2;
                  if (*(int *)(lVar21 + 0xe4) == 0) {
                    func_0x03b38bec();
                    lVar21 = *(long *)puVar2;
                  }
                  if (**(long **)(lVar21 + 0xb8) != 0) {
                    plVar34 = *(long **)(**(long **)(lVar21 + 0xb8) + 0x98);
                    plVar29 = (long *)0x0;
                    if (plVar34 != (long *)0x0) {
                      lVar21 = *plVar34;
                      uVar32 = (ulong)*(ushort *)(lVar21 + 0x12e);
                      if (uVar32 != 0) {
                        piVar33 = (int *)(*(long *)(lVar21 + 0xb0) + 8);
                        do {
                          if (*(long *)(piVar33 + -2) == *(long *)PTR_DAT_087a7008) {
                            puVar14 = (undefined8 *)(lVar21 + (long)(*piVar33 + 1) * 0x10 + 0x138);
                            goto LAB_03ecc24c;
                          }
                          uVar32 = uVar32 - 1;
                          piVar33 = piVar33 + 4;
                        } while (uVar32 != 0);
                      }
                      plVar26 = (long *)0x1;
                      puVar14 = (undefined8 *)func_0x03b70e70(plVar34);
LAB_03ecc24c:
                      plVar29 = (long *)(*(code *)*puVar14)(plVar34,puVar14[1]);
                      uVar32 = func_0x07ffa468(plVar29,0);
                      if ((uVar32 & 1) == 0) {
                        plVar25 = *(long **)puVar3;
                        func_0x066f7694(lVar30,*(undefined8 *)PTR_DAT_087a7038);
                        plVar26 = plVar29;
                      }
                      plVar29 = (long *)func_0x03b38d08(*(undefined8 *)PTR_DAT_087949e8);
                      func_0x066f6910(plVar29,*(undefined8 *)PTR_DAT_087949e0);
                      puVar3 = PTR_DAT_08794a00;
                      if (plVar29 != (long *)0x0) {
                        func_0x066f76a8(plVar29,*(undefined8 *)PTR_DAT_087a7070,uVar15,
                                        *(undefined8 *)PTR_DAT_08794a00);
                        if (*(int *)(*(long *)puVar2 + 0xe4) == 0) {
                          func_0x03b38bec();
                        }
                        uVar23 = il2cpp_Analytics__CreateAdjustProductEventData(lVar30);
                        plVar26 = (long *)func_0x077a2174(uVar23,0);
                        plVar25 = *(long **)puVar3;
                        func_0x066f76a8(plVar29,*(undefined8 *)PTR_DAT_087a7030);
                        if (cRam0000000008d6d55e == '\0') {
                          func_0x03b38a70(PTR_DAT_087a6ec0);
                          cRam0000000008d6d55e = '\x01';
                        }
                        lVar21 = *(long *)puVar2;
                        if (*(int *)(lVar21 + 0xe4) == 0) {
                          func_0x03b38bec();
                          lVar21 = *(long *)puVar2;
                        }
                        puVar20 = puVar3;
                        if (**(long **)(lVar21 + 0xb8) != 0) {
                          plVar34 = *(long **)(**(long **)(lVar21 + 0xb8) + 0x10);
                          lVar30 = 0;
                          if (plVar34 != (long *)0x0) goto code_r0x03ecc350;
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
  auVar43 = func_0x03b38d18();
  puVar36 = PTR_DAT_087949e8;
  puVar3 = PTR_DAT_087949e0;
  plVar34 = auVar43._0_8_;
  *(undefined **)(puVar9 + -0xc0) = puVar39;
  *(code **)(puVar9 + -0xb8) = il2cpp_Analytics__InAppPurchaseContentApplied;
  *(undefined **)(puVar9 + -0xb0) = puVar38;
  *(undefined **)(puVar9 + -0xa8) = puVar37;
  *(undefined8 *)(puVar9 + -0xa0) = 0x8d6d000;
  *(undefined **)(puVar9 + -0x98) = puVar2;
  *(long **)(puVar9 + -0x90) = plVar35;
  *(undefined **)(puVar9 + -0x88) = puVar20;
  *(long **)(puVar9 + -0x80) = plVar29;
  *(long *)(puVar9 + -0x78) = lVar30;
  *(ulong *)(puVar9 + -0x70) = (ulong)plVar28 & 0xffffffff;
  *(undefined8 *)(puVar9 + -0x68) = uVar15;
  auVar42._8_8_ = auVar43._8_8_;
  auVar42._0_8_ = 0x8d6d000;
  plVar16 = plVar25;
  plVar17 = plVar18;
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
  puVar20 = (undefined *)func_0x03b38d08(*(undefined8 *)puVar36);
  func_0x066f6910(puVar20,*(undefined8 *)puVar3);
  if ((plVar34 == (long *)0x0) ||
     (uVar15 = (**(code **)(*plVar34 + 0x168))(plVar34,*(undefined8 *)(*plVar34 + 0x170)),
     puVar7 = PTR_DAT_087a7078, puVar6 = PTR_DAT_087a6fe8, puVar5 = PTR_DAT_087a6fd8,
     puVar4 = PTR_DAT_087a6f90, puVar3 = PTR_DAT_087a6ec0, puVar2 = PTR_DAT_08794a00,
     puVar20 == (undefined *)0x0)) {
    func_0x03b38d18();
    puVar2 = PTR_DAT_087a6ec0;
    puVar8 = (undefined8 *)(puVar9 + -0xe0);
    *(code **)(puVar9 + -0xe0) = il2cpp_Analytics__InAppPurchaseRestored;
    *(long **)(puVar9 + -0xd0) = plVar25;
    *(ulong *)(puVar9 + -200) = (ulong)plVar18 & 0xffffffff;
    if ((bRam0000000008d6d44b & 1) == 0) {
      func_0x03b38a70(PTR_DAT_087a6ec0);
      func_0x03b38a70(PTR_DAT_087a7080);
      bRam0000000008d6d44b = 1;
    }
    puVar3 = PTR_DAT_087a7080;
    if (*(int *)(*(long *)puVar2 + 0xe4) == 0) {
      func_0x03b38bec();
    }
    plVar29 = *(long **)(puVar9 + -0xd0);
    uVar31 = *(ulong *)(puVar9 + -200);
    auVar43._8_8_ = 0;
    auVar43._0_8_ = *(ulong *)puVar3;
    plVar28 = (long *)0x0;
    puVar9 = puVar9 + -0xc0;
    pcVar40 = (code *)*puVar8;
    plVar35 = plVar34;
  }
  else {
    func_0x066f76a8(puVar20,*(undefined8 *)PTR_DAT_087a6f88,uVar15,*(undefined8 *)PTR_DAT_08794a00);
    func_0x066f76a8(puVar20,*(undefined8 *)puVar6,auVar43._8_8_,*(undefined8 *)puVar2);
    func_0x066f76a8(puVar20,*(undefined8 *)puVar4,plVar26,*(undefined8 *)puVar2);
    plVar16 = *(long **)puVar2;
    func_0x066f76a8(puVar20,*(undefined8 *)puVar5,plVar25);
    if (*(int *)(*(long *)puVar3 + 0xe4) == 0) {
      func_0x03b38bec();
    }
    auVar43._8_8_ = puVar20;
    auVar43._0_8_ = *(undefined8 *)puVar7;
    plVar28 = (long *)(ulong)((uint)plVar18 & 1);
    plVar29 = *(long **)(puVar9 + -0x70);
    uVar31 = *(ulong *)(puVar9 + -0x68);
    plVar26 = *(long **)(puVar9 + -0x78);
    plVar35 = (long *)(puVar9 + -0x90);
    puVar20 = *(undefined **)(puVar9 + -0x88);
    puVar36 = *(undefined **)(puVar9 + -0xa0);
    auVar42._8_8_ = *(undefined8 *)(puVar9 + -0x80);
    auVar42._0_8_ = *(undefined8 *)(puVar9 + -0x98);
    puVar38 = *(undefined **)(puVar9 + -0xb0);
    puVar37 = *(undefined **)(puVar9 + -0xa8);
    puVar39 = *(undefined **)(puVar9 + -0xc0);
    pcVar40 = *(code **)(puVar9 + -0xb8);
    puVar9 = puVar9 + -0x60;
    plVar35 = (long *)*plVar35;
  }
  goto code_r0x03ecbb44;
  while( true ) {
    uVar32 = uVar32 - 1;
    piVar33 = piVar33 + 4;
    if (uVar32 == 0) break;
LAB_07b19e1c:
    if (*(long *)(piVar33 + -2) == *(long *)PTR_DAT_08799b20) {
      puVar14 = (undefined8 *)(lVar30 + (long)(*piVar33 + 7) * 0x10 + 0x138);
      goto LAB_07b19e54;
    }
  }
LAB_07b19e34:
  puVar14 = (undefined8 *)func_0x03b70e70(plVar29,*(long *)PTR_DAT_08799b20,7);
LAB_07b19e54:
                    /* WARNING: Could not recover jumptable at 0x07b19e6c. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)*puVar14)(plVar29,0,uVar22,puVar14[1]);
  return;
  while( true ) {
    uVar32 = uVar32 - 1;
    piVar33 = piVar33 + 4;
    if (uVar32 == 0) break;
LAB_07b19f2c:
    if (*(long *)(piVar33 + -2) == *(long *)PTR_DAT_08799b20) {
      puVar14 = (undefined8 *)(lVar30 + (long)(*piVar33 + 8) * 0x10 + 0x138);
      goto LAB_07b19f64;
    }
  }
LAB_07b19f44:
  puVar14 = (undefined8 *)func_0x03b70e70(plVar29,*(long *)PTR_DAT_08799b20,8);
LAB_07b19f64:
                    /* WARNING: Could not recover jumptable at 0x07b19f84. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)*puVar14)(plVar29,0,auVar42._0_8_,auVar42._8_8_,puVar14[1]);
  return;
  while( true ) {
    uVar32 = uVar32 - 1;
    piVar33 = piVar33 + 4;
    if (uVar32 == 0) break;
LAB_07b1a044:
    if (*(long *)(piVar33 + -2) == *(long *)PTR_DAT_08799b20) {
      puVar14 = (undefined8 *)(lVar30 + (long)(*piVar33 + 0xe) * 0x10 + 0x138);
      goto LAB_07b1a07c;
    }
  }
LAB_07b1a05c:
  puVar14 = (undefined8 *)func_0x03b70e70(plVar29,*(long *)PTR_DAT_08799b20,0xe);
LAB_07b1a07c:
                    /* WARNING: Could not recover jumptable at 0x07b1a09c. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)*puVar14)(plVar29,0,auVar43._0_8_,auVar43._8_8_,puVar14[1]);
  return;
  while( true ) {
    uVar32 = uVar32 - 1;
    piVar33 = piVar33 + 4;
    if (uVar32 == 0) break;
LAB_07b1a160:
    if (*(long *)(piVar33 + -2) == *(long *)PTR_DAT_08799d60) {
      puVar14 = (undefined8 *)(lVar30 + (long)*piVar33 * 0x10 + 0x138);
      goto LAB_07b1a194;
    }
  }
LAB_07b1a178:
  puVar14 = (undefined8 *)func_0x03b70e70(plVar29,*(long *)PTR_DAT_08799d60,0);
LAB_07b1a194:
                    /* WARNING: Could not recover jumptable at 0x07b1a1b8. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)*puVar14)(plVar29,0,auVar42._0_8_,auVar42._8_8_,uVar27,puVar14[1]);
  return;
  while( true ) {
    uVar32 = uVar32 - 1;
    piVar33 = piVar33 + 4;
    if (uVar32 == 0) break;
LAB_07b1a278:
    if (*(long *)(piVar33 + -2) == *(long *)PTR_DAT_08799b20) {
      puVar14 = (undefined8 *)(lVar30 + (long)(*piVar33 + 8) * 0x10 + 0x138);
      goto LAB_07b1a2b0;
    }
  }
LAB_07b1a290:
  puVar14 = (undefined8 *)func_0x03b70e70(plVar29,*(long *)PTR_DAT_08799b20,8);
LAB_07b1a2b0:
                    /* WARNING: Could not recover jumptable at 0x07b1a2d0. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)*puVar14)(plVar29,2,auVar43._0_8_,auVar43._8_8_,puVar14[1]);
  return;
  while( true ) {
    uVar32 = uVar32 - 1;
    piVar33 = piVar33 + 4;
    if (uVar32 == 0) break;
LAB_07b1a390:
    if (*(long *)(piVar33 + -2) == *(long *)PTR_DAT_08799b20) {
      puVar14 = (undefined8 *)(lVar30 + (long)(*piVar33 + 0xe) * 0x10 + 0x138);
      goto LAB_07b1a3c8;
    }
  }
LAB_07b1a3a8:
  puVar14 = (undefined8 *)func_0x03b70e70(plVar29,*(long *)PTR_DAT_08799b20,0xe);
LAB_07b1a3c8:
                    /* WARNING: Could not recover jumptable at 0x07b1a3e8. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)*puVar14)(plVar29,2,auVar42._0_8_,auVar42._8_8_,puVar14[1]);
  return;
  while( true ) {
    uVar32 = uVar32 - 1;
    piVar33 = piVar33 + 4;
    if (uVar32 == 0) break;
LAB_07b1a4ac:
    if (*(long *)(piVar33 + -2) == *(long *)PTR_DAT_08799d60) {
      puVar14 = (undefined8 *)(lVar30 + (long)*piVar33 * 0x10 + 0x138);
      goto LAB_07b1a4e0;
    }
  }
LAB_07b1a4c4:
  puVar14 = (undefined8 *)func_0x03b70e70(plVar29,*(long *)PTR_DAT_08799d60,0);
LAB_07b1a4e0:
                    /* WARNING: Could not recover jumptable at 0x07b1a504. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)*puVar14)(plVar29,2,auVar43._0_8_,auVar43._8_8_,uVar15,puVar14[1]);
  return;
  while( true ) {
    uVar32 = uVar32 - 1;
    piVar33 = piVar33 + 4;
    if (uVar32 == 0) break;
LAB_07b1a5e4:
    if (*(long *)(piVar33 + -2) == *(long *)PTR_DAT_08799b20) {
      puVar14 = (undefined8 *)(lVar30 + (long)(*piVar33 + 7) * 0x10 + 0x138);
      goto LAB_07b1a61c;
    }
  }
LAB_07b1a5fc:
  puVar14 = (undefined8 *)func_0x03b70e70(plVar29,*(long *)PTR_DAT_08799b20,7);
LAB_07b1a61c:
                    /* WARNING: Could not recover jumptable at 0x07b1a634. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)*puVar14)(plVar29,1,uVar15,puVar14[1]);
  return;
  while( true ) {
    uVar32 = uVar32 - 1;
    piVar33 = piVar33 + 4;
    if (uVar32 == 0) break;
LAB_07b1a700:
    if (*(long *)(piVar33 + -2) == *(long *)PTR_DAT_08799b20) {
      puVar14 = (undefined8 *)(lVar30 + (long)(*piVar33 + 7) * 0x10 + 0x138);
      goto LAB_07b1a738;
    }
  }
LAB_07b1a718:
  puVar14 = (undefined8 *)func_0x03b70e70(plVar29,*(long *)PTR_DAT_08799b20,7);
LAB_07b1a738:
                    /* WARNING: Could not recover jumptable at 0x07b1a750. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)*puVar14)(plVar29,1,auVar42._8_8_,puVar14[1]);
  return;
  while( true ) {
    uVar32 = uVar32 - 1;
    piVar33 = piVar33 + 4;
    if (uVar32 == 0) break;
LAB_07b1a828:
    if (*(long *)(piVar33 + -2) == *(long *)PTR_DAT_08799b20) {
      puVar14 = (undefined8 *)(lVar30 + (long)(*piVar33 + 0xe) * 0x10 + 0x138);
      goto LAB_07b1a860;
    }
  }
LAB_07b1a840:
  puVar14 = (undefined8 *)func_0x03b70e70(plVar29,*(long *)PTR_DAT_08799b20,0xe);
LAB_07b1a860:
                    /* WARNING: Could not recover jumptable at 0x07b1a880. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)*puVar14)(plVar29,1,auVar43._8_8_,uVar23,puVar14[1]);
  return;
  while( true ) {
    uVar32 = uVar32 - 1;
    piVar33 = piVar33 + 4;
    if (uVar32 == 0) break;
LAB_07b1a938:
    if (*(long *)(piVar33 + -2) == *(long *)PTR_DAT_08799b20) {
      puVar14 = (undefined8 *)(lVar30 + (long)(*piVar33 + 7) * 0x10 + 0x138);
      goto LAB_07b1a970;
    }
  }
LAB_07b1a950:
  puVar14 = (undefined8 *)func_0x03b70e70(plVar29,*(long *)PTR_DAT_08799b20,7);
LAB_07b1a970:
                    /* WARNING: Could not recover jumptable at 0x07b1a988. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)*puVar14)(plVar29,1,uVar15,puVar14[1]);
  return;
  while( true ) {
    uVar32 = uVar32 - 1;
    piVar33 = piVar33 + 4;
    if (uVar32 == 0) break;
LAB_07b1aa48:
    if (*(long *)(piVar33 + -2) == *(long *)PTR_DAT_08799b20) {
      puVar14 = (undefined8 *)(lVar30 + (long)(*piVar33 + 0xe) * 0x10 + 0x138);
      goto LAB_07b1aa80;
    }
  }
LAB_07b1aa60:
  puVar14 = (undefined8 *)func_0x03b70e70(plVar29,*(long *)PTR_DAT_08799b20,0xe);
LAB_07b1aa80:
                    /* WARNING: Could not recover jumptable at 0x07b1aaa0. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)*puVar14)(plVar29,1,auVar42._0_8_,auVar42._8_8_,puVar14[1]);
  return;
code_r0x03ecc350:
  lVar30 = *plVar34;
  uVar32 = (ulong)*(ushort *)(lVar30 + 0x12e);
  if (uVar32 != 0) {
    piVar33 = (int *)(*(long *)(lVar30 + 0xb0) + 8);
    do {
      if (*(long *)(piVar33 + -2) == *(long *)puVar36) {
        puVar14 = (undefined8 *)(lVar30 + (long)(*piVar33 + 8) * 0x10 + 0x138);
        goto LAB_03ecc3a0;
      }
      uVar32 = uVar32 - 1;
      piVar33 = piVar33 + 4;
    } while (uVar32 != 0);
  }
  puVar14 = (undefined8 *)func_0x03b70e70(plVar34,*(long *)puVar36,8);
LAB_03ecc3a0:
  uVar32 = (*(code *)*puVar14)(plVar34,puVar14[1]);
  if ((uVar32 & 1) != 0) {
    lVar30 = *(long *)puVar2;
    if (*(int *)(lVar30 + 0xe4) == 0) {
      func_0x03b38bec();
      lVar30 = *(long *)puVar2;
    }
    func_0x066f76a8(plVar29,*(undefined8 *)PTR_DAT_087a7058,
                    *(undefined8 *)(*(long *)(lVar30 + 0xb8) + 8),*(undefined8 *)puVar3);
  }
  if (((ulong)plVar28 & 1) == 0) {
    if (*(int *)(*(long *)PTR_DAT_087a6ff8 + 0xe4) == 0) {
      func_0x03b38bec();
    }
    func_0x045176a0(plVar29,0);
  }
  if (*(int *)(*(long *)puVar2 + 0xe4) == 0) {
    func_0x03b38bec();
  }
  il2cpp_Analytics__AdjustDebugEvent
            (*(undefined8 *)PTR_DAT_087a7040,uVar15,(uint)plVar28 & 1,plVar29);
  return;
}


