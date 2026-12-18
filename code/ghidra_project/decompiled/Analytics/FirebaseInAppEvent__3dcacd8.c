// Analytics::FirebaseInAppEvent
// ELF VA: 0x3dcacd8  (Ghidra address 0x3ecacd8, image base 0x100000)
// exported by scripts/ghidra/ExportGameplayDecomp.java (Ghidra headless)

void il2cpp_Analytics__FirebaseInAppEvent
               (undefined8 param_1,long *param_2,long param_3,long *param_4,long *param_5,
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
  long lVar14;
  long lVar15;
  undefined8 *puVar16;
  long *plVar17;
  undefined8 uVar18;
  long *plVar19;
  long *plVar20;
  long *plVar21;
  long *plVar22;
  undefined8 uVar23;
  undefined8 uVar24;
  long *extraout_x1;
  undefined8 extraout_x1_00;
  undefined8 extraout_x1_01;
  long *plVar25;
  long *plVar26;
  long *plVar27;
  undefined8 uVar28;
  long *plVar29;
  ulong uVar30;
  ulong uVar31;
  int *piVar32;
  undefined *puVar33;
  long *plVar34;
  undefined8 uVar35;
  long *plVar36;
  long unaff_x25;
  long *plVar37;
  ulong unaff_x26;
  undefined *puVar38;
  undefined *puVar39;
  undefined *unaff_x28;
  undefined *puVar40;
  undefined *unaff_x29;
  undefined *puVar41;
  code *pcVar42;
  undefined8 extraout_d0;
  undefined1 auVar43 [12];
  undefined1 auVar44 [16];
  undefined1 auVar45 [16];
  undefined1 auStack_1a0 [12];
  byte abStack_194 [4];
  undefined *puStack_190;
  code *pcStack_188;
  undefined *puStack_180;
  long *plStack_178;
  ulong uStack_170;
  long *plStack_168;
  long *plStack_160;
  long *plStack_158;
  long *plStack_150;
  long *plStack_148;
  long *plStack_140;
  undefined *puStack_138;
  uint uStack_12c;
  undefined8 uStack_128;
  long alStack_120 [2];
  long *plStack_110;
  undefined8 uStack_108;
  undefined8 uStack_100;
  long *plStack_f8;
  long *plStack_f0;
  long lStack_e8;
  undefined8 uStack_e0;
  undefined *puStack_d0;
  code *pcStack_c8;
  undefined *puStack_c0;
  undefined *puStack_b8;
  ulong uStack_b0;
  long lStack_a8;
  long *plStack_a0;
  undefined8 uStack_98;
  long lStack_90;
  long *plStack_88;
  long lStack_80;
  undefined *puStack_78;
  undefined8 uStack_68;
  
  plVar29 = (long *)PTR_DAT_087a6ec0;
  plVar17 = (long *)PTR_DAT_087949e8;
  puVar40 = PTR_DAT_087949e0;
  puVar33 = (undefined *)((ulong)param_4 & 0xffffffff);
  plVar25 = param_4;
  if ((bRam0000000008d6d4bb & 1) == 0) {
    func_0x03b38a70(PTR_DAT_087a6ec0);
    func_0x03b38a70(PTR_DAT_08794a00);
    func_0x03b38a70(PTR_DAT_087949e0);
    func_0x03b38a70(PTR_DAT_087949e8);
    func_0x03b38a70(PTR_DAT_0879fbc0);
    func_0x03b38a70(PTR_DAT_087a6f58);
    func_0x03b38a70(PTR_DAT_0879fbc8);
    func_0x03b38a70(PTR_DAT_0879fbd0);
    func_0x03b38a70(PTR_DAT_087a6f60);
    bRam0000000008d6d4bb = 1;
  }
  lVar14 = func_0x03b38d08(*plVar17);
  func_0x066f6910(lVar14,*(undefined8 *)puVar40);
  if (*(int *)(*plVar29 + 0xe4) == 0) {
    func_0x03b38bec();
  }
  uVar35 = 0x8d6d000;
  if (cRam0000000008d6d55e == '\0') {
    func_0x03b38a70(PTR_DAT_087a6ec0);
    cRam0000000008d6d55e = '\x01';
  }
  lVar15 = *plVar29;
  if (*(int *)(lVar15 + 0xe4) == 0) {
    func_0x03b38bec();
    lVar15 = *plVar29;
  }
  if (**(long **)(lVar15 + 0xb8) == 0) {
LAB_03ecb060:
    func_0x03b38d18();
LAB_03ecb064:
    func_0x03b38d20();
  }
  else {
    plVar36 = *(long **)(**(long **)(lVar15 + 0xb8) + 0x58);
    uVar35 = 0;
    if (plVar36 == (long *)0x0) goto LAB_03ecb060;
    lVar15 = *plVar36;
    uVar30 = (ulong)*(ushort *)(lVar15 + 0x12e);
    if (uVar30 != 0) {
      piVar32 = (int *)(*(long *)(lVar15 + 0xb0) + 8);
      do {
        if (*(long *)(piVar32 + -2) == *(long *)PTR_DAT_087a6f58) {
          puVar16 = (undefined8 *)(lVar15 + (long)*piVar32 * 0x10 + 0x138);
          goto LAB_03ecae5c;
        }
        uVar30 = uVar30 - 1;
        piVar32 = piVar32 + 4;
      } while (uVar30 != 0);
    }
    plVar25 = (long *)0x0;
    puVar16 = (undefined8 *)func_0x03b70e70(plVar36);
LAB_03ecae5c:
    unaff_x28 = PTR_DAT_0879fbc0;
    uVar30 = (*(code *)*puVar16)(plVar36,puVar16[1]);
    if ((uVar30 & 1) == 0) {
LAB_03ecaf7c:
      lVar15 = *(long *)unaff_x28;
      if (*(int *)(lVar15 + 0xe4) == 0) {
        func_0x03b38bec();
        lVar15 = *(long *)unaff_x28;
      }
      uVar35 = *(undefined8 *)(*(long *)(lVar15 + 0xb8) + 0x2a0);
      uStack_68 = param_1;
      uVar18 = func_0x03b38bf4(*(undefined8 *)(PTR_DAT_08794570 + 0x80),&uStack_68);
      puVar40 = PTR_DAT_08794a00;
      if (lVar14 != 0) {
        func_0x066f76a8(lVar14,uVar35,uVar18,*(undefined8 *)PTR_DAT_08794a00);
        param_5 = *(long **)puVar40;
        plVar25 = param_2;
        func_0x066f76a8(lVar14,*(undefined8 *)(*(long *)(*(long *)unaff_x28 + 0xb8) + 0x1a0));
        plVar17 = (long *)puVar40;
        if ((param_3 != 0) && (*(long *)(param_3 + 0x10) != 0)) {
          func_0x066f76a8(lVar14,*(undefined8 *)PTR_DAT_087a6f60,
                          *(undefined8 *)(*(long *)(param_3 + 0x10) + 0x10),*(undefined8 *)puVar40);
          uVar35 = *(undefined8 *)(*(long *)(*(long *)unaff_x28 + 0xb8) + 0x80);
          if (*(int *)(*plVar29 + 0xe4) == 0) {
            func_0x03b38bec();
          }
          il2cpp_Analytics__SendFirebaseEvent(uVar35,(uint)param_4 & 1,lVar14);
          return;
        }
      }
      goto LAB_03ecb060;
    }
    lVar15 = *(long *)unaff_x28;
    if (*(int *)(lVar15 + 0xe4) == 0) {
      func_0x03b38bec();
      lVar15 = *(long *)unaff_x28;
    }
    uVar35 = *(undefined8 *)(*(long *)(lVar15 + 0xb8) + 0x80);
    plVar17 = (long *)func_0x03b38b5c(*(undefined8 *)PTR_DAT_0879fbc8,2);
    unaff_x29 = PTR_DAT_0879fbd0;
    unaff_x26 = *(ulong *)(*(long *)(*(long *)unaff_x28 + 0xb8) + 0x2a0);
    unaff_x25 = func_0x03b38d08(*(undefined8 *)PTR_DAT_0879fbd0);
    plVar25 = (long *)0x0;
    func_0x03ea4748(param_1,unaff_x25,unaff_x26);
    if (plVar17 == (long *)0x0) goto LAB_03ecb060;
    if ((unaff_x25 == 0) ||
       (lVar15 = func_0x03b38bf0(unaff_x25,*(undefined8 *)(*plVar17 + 0x40)), lVar15 != 0)) {
      if ((int)plVar17[3] != 0) {
        plVar17[4] = unaff_x25;
        func_0x03b38a1c(plVar17 + 4,unaff_x25);
        unaff_x26 = *(ulong *)(*(long *)(*(long *)unaff_x28 + 0xb8) + 0x1a0);
        unaff_x25 = func_0x03b38d08(*(undefined8 *)unaff_x29);
        param_5 = (long *)0x0;
        plVar25 = param_2;
        func_0x03ea469c(unaff_x25,unaff_x26);
        if ((unaff_x25 != 0) &&
           (lVar15 = func_0x03b38bf0(unaff_x25,*(undefined8 *)(*plVar17 + 0x40)), lVar15 == 0))
        goto LAB_03ecb068;
        if ((*(uint *)(plVar17 + 3) & 0xfffffffe) != 0) {
          plVar17[5] = unaff_x25;
          func_0x03b38a1c(plVar17 + 5,unaff_x25);
          plVar25 = (long *)0x0;
          func_0x03ea30f4(uVar35,plVar17);
          goto LAB_03ecaf7c;
        }
      }
      goto LAB_03ecb064;
    }
  }
LAB_03ecb068:
  uVar18 = func_0x03b38d3c();
  plVar19 = (long *)func_0x03b38bdc(uVar18,0);
  pcStack_c8 = il2cpp_Analytics__AdjustInAppEvent;
  puStack_b8 = (undefined *)plVar29;
  puVar40 = (undefined *)tpidr_el0;
  plVar37 = (long *)0x8d6d000;
  lStack_e8 = *(long *)(puVar40 + 0x28);
  puVar41 = (undefined *)(param_7 & 0xffffffff);
  plVar26 = plVar25;
  plVar27 = param_5;
  plVar36 = param_6;
  uVar30 = param_7;
  uStack_e0 = param_1;
  puStack_d0 = unaff_x29;
  puStack_c0 = unaff_x28;
  uStack_b0 = unaff_x26;
  lStack_a8 = unaff_x25;
  plStack_a0 = plVar17;
  uStack_98 = uVar35;
  lStack_90 = lVar14;
  plStack_88 = param_2;
  lStack_80 = param_3;
  puStack_78 = puVar33;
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
  plVar17 = (long *)PTR_DAT_087a6ec0;
  uStack_100 = 0;
  alStack_120[1] = 0;
  alStack_120[0] = 0;
  uStack_108 = 0;
  plStack_110 = (long *)0x0;
  plVar21 = extraout_x1;
  if ((extraout_x1 == (long *)0x0) || (plVar21 = extraout_x1, extraout_x1[2] == 0))
  goto LAB_03ecb86c;
  if (*(int *)(extraout_x1[2] + 0x20) == 2) {
    plVar21 = extraout_x1;
    if (plVar25 == (long *)0x0) {
LAB_03ecb86c:
      plVar34 = plVar21;
      plVar17 = plVar29;
      if (*(long *)(puVar40 + 0x28) != lStack_e8) goto LAB_03ecb93c;
      func_0x03b38d18();
      plVar22 = param_6;
LAB_03ecb880:
      param_6 = plVar22;
      if (*(long *)(puVar40 + 0x28) != lStack_e8) goto LAB_03ecb93c;
      func_0x03b39098();
LAB_03ecb894:
      param_6 = plVar22;
      if (*(long *)(puVar40 + 0x28) != lStack_e8) goto LAB_03ecb93c;
      func_0x03b39098(plVar22);
LAB_03ecb8ac:
      if (*(long *)(puVar40 + 0x28) != lStack_e8) goto LAB_03ecb93c;
      auVar43 = func_0x03b39098(plVar25);
      plVar25 = auVar43._0_8_;
      if (auVar43._8_4_ == 1) {
        puVar16 = (undefined8 *)func_0x0825eb20(plVar25);
        plVar25 = (long *)*puVar16;
        plStack_f8 = plVar25;
        func_0x0825eb30();
        func_0x06952088(plStack_f0,*(undefined8 *)PTR_DAT_08794b80);
        plVar20 = param_5;
        puVar38 = puVar41;
        if (plVar25 == (long *)0x0) goto LAB_03ecb7f4;
        if (*(long *)(puVar40 + 0x28) != lStack_e8) goto LAB_03ecb93c;
        plVar25 = (long *)func_0x03b38d10(plVar25);
      }
      func_0x03690794(&plStack_f8);
      if (*(long *)(puVar40 + 0x28) == lStack_e8) {
        func_0x03c2743c(plVar25);
      }
      goto LAB_03ecb93c;
    }
    lVar14 = *plVar25;
    uVar31 = (ulong)*(ushort *)(lVar14 + 0x12e);
    if (uVar31 != 0) {
      piVar32 = (int *)(*(long *)(lVar14 + 0xb0) + 8);
      do {
        if (*(long *)(piVar32 + -2) == *(long *)PTR_DAT_087a6f80) {
          puVar16 = (undefined8 *)(lVar14 + (long)(*piVar32 + 2) * 0x10 + 0x138);
          goto LAB_03ecb33c;
        }
        uVar31 = uVar31 - 1;
        piVar32 = piVar32 + 4;
      } while (uVar31 != 0);
    }
    plVar26 = (long *)0x2;
    puVar16 = (undefined8 *)func_0x03b70e70(plVar25);
LAB_03ecb33c:
    uVar35 = (*(code *)*puVar16)(plVar25,puVar16[1]);
    plVar20 = (long *)func_0x077a217c(uVar35,0);
    puVar38 = PTR_DAT_08799da8;
    puVar39 = PTR_DAT_087949e8;
    plVar21 = extraout_x1;
    if (plVar20 == (long *)0x0) goto LAB_03ecb86c;
    uStack_12c = (uint)param_7;
    bVar1 = *(byte *)(*(long *)PTR_DAT_087949e8 + 0x130);
    puVar33 = puVar39;
    plVar34 = extraout_x1;
    plVar22 = param_6;
    plVar17 = plVar29;
    if ((*(byte *)(*plVar20 + 0x130) < bVar1) ||
       (plVar34 = extraout_x1,
       *(long *)(*(long *)(*plVar20 + 200) + (ulong)bVar1 * 8 + -8) != *(long *)PTR_DAT_087949e8))
    goto LAB_03ecb880;
    plVar26 = *(long **)PTR_DAT_08799da8;
    plVar21 = (long *)func_0x066f7628(plVar20,*(undefined8 *)PTR_DAT_087a6fb0);
    plVar37 = (long *)PTR_DAT_08794570;
    puVar41 = puVar38;
    if ((plVar21 != (long *)0x0) &&
       (plVar34 = extraout_x1, *plVar21 != *(long *)(PTR_DAT_08794570 + 0x90))) goto LAB_03ecb880;
    plVar22 = (long *)func_0x077a217c(plVar21,0);
    plVar21 = extraout_x1;
    if (plVar22 == (long *)0x0) goto LAB_03ecb86c;
    bVar1 = *(byte *)(*(long *)puVar39 + 0x130);
    plVar34 = extraout_x1;
    if ((*(byte *)(*plVar22 + 0x130) < bVar1) ||
       (*(long *)(*(long *)(*plVar22 + 200) + (ulong)bVar1 * 8 + -8) != *(long *)puVar39))
    goto LAB_03ecb894;
    plVar26 = *(long **)puVar38;
    plVar21 = (long *)func_0x066f7628(plVar22,*(undefined8 *)PTR_DAT_087a6fa8);
    if ((plVar21 != (long *)0x0) && (*plVar21 != *(long *)((long)plVar37 + 0x90)))
    goto LAB_03ecb880;
    plVar25 = (long *)func_0x077a217c(plVar21,0);
    param_6 = plVar22;
    if (plVar25 != (long *)0x0) {
      bVar1 = *(byte *)(*(long *)puVar39 + 0x130);
      if ((bVar1 <= *(byte *)(*plVar25 + 0x130)) &&
         (*(long *)(*(long *)(*plVar25 + 200) + (ulong)bVar1 * 8 + -8) == *(long *)puVar39))
      goto LAB_03ecb468;
      goto LAB_03ecb8ac;
    }
LAB_03ecb468:
    lVar14 = extraout_x1[3];
    plVar21 = extraout_x1;
    if (lVar14 == 0) goto LAB_03ecb86c;
    param_5 = *(long **)(lVar14 + 0x30);
    plVar19 = *(long **)(lVar14 + 0x38);
    plStack_f8 = (long *)0x0;
    plStack_f0 = (long *)0x0;
    func_0x081d270c(&plStack_f8,1000000,0);
    if (*(int *)(*(long *)PTR_DAT_0879ad88 + 0xe4) == 0) {
      func_0x03b38bec();
    }
    plVar36 = (long *)0x0;
    plVar27 = plStack_f0;
    auVar44 = func_0x081d7340(param_5,plVar19,plStack_f8);
    uStack_128 = func_0x081d6fd0(auVar44._0_8_,auVar44._8_8_,0);
    uVar35 = func_0x03b38bf4(*(undefined8 *)((long)plVar37 + 0x68),&uStack_128);
    puVar33 = PTR_DAT_0879fbd8;
    plVar26 = (long *)0x0;
    plVar20 = (long *)func_0x07feb4dc(*(undefined8 *)PTR_DAT_0879fbd8,uVar35);
    plVar21 = extraout_x1;
    if (((extraout_x1[3] == 0) || (plVar21 = extraout_x1, extraout_x1[2] == 0)) ||
       (plVar21 = extraout_x1, plVar25 == (long *)0x0)) goto LAB_03ecb86c;
    plVar34 = *(long **)(extraout_x1[3] + 0x28);
    plVar19 = *(long **)(extraout_x1[2] + 0x18);
    uVar35 = func_0x066f7628(plVar25,*(undefined8 *)PTR_DAT_087a6f98,*(undefined8 *)puVar38);
    plVar37 = (long *)func_0x07feb4dc(*(undefined8 *)puVar33,uVar35,0);
    uVar35 = func_0x066f7628(plVar22,*(undefined8 *)PTR_DAT_087a6fd0,*(undefined8 *)puVar38);
    unaff_x26 = func_0x07feb4dc(*(undefined8 *)puVar33,uVar35,0);
    uVar35 = func_0x066f7628(plVar25,*(undefined8 *)PTR_DAT_087a6fa0,*(undefined8 *)puVar38);
    plVar17 = (long *)func_0x07feb4dc(*(undefined8 *)puVar33,uVar35,0);
    param_6 = (long *)func_0x03b38d08(*(undefined8 *)PTR_DAT_087a6f70);
    plVar27 = plVar19;
    plVar36 = plVar37;
    uVar30 = unaff_x26;
    func_0x03c3ea90(param_6,plVar20,plVar34);
    uVar35 = func_0x066f7628(plVar25,*(undefined8 *)PTR_DAT_087a6fb8,*(undefined8 *)puVar38);
    plVar26 = (long *)0x0;
    lVar14 = func_0x07feb4dc(*(undefined8 *)puVar33,uVar35);
    plVar21 = plVar34;
    param_5 = plVar20;
    plVar29 = plVar17;
    if (param_6 == (long *)0x0) goto LAB_03ecb86c;
    param_6[10] = lVar14;
    func_0x03b38a1c();
    if ((uStack_12c & 1) == 0) {
      func_0x03c31384(param_6,0);
    }
  }
  else {
    if (*(int *)(*(long *)PTR_DAT_087a6ec0 + 0xe4) == 0) {
      func_0x03b38bec();
    }
    puVar33 = (undefined *)0x8d6d000;
    if (cRam0000000008d6d55e == '\0') {
      func_0x03b38a70(PTR_DAT_087a6ec0);
      cRam0000000008d6d55e = '\x01';
    }
    lVar14 = *plVar17;
    if (*(int *)(lVar14 + 0xe4) == 0) {
      func_0x03b38bec();
      lVar14 = *plVar17;
    }
    plVar21 = extraout_x1;
    plVar29 = plVar17;
    if (**(long **)(lVar14 + 0xb8) == 0) goto LAB_03ecb86c;
    plVar34 = *(long **)(**(long **)(lVar14 + 0xb8) + 0x20);
    plVar37 = (long *)0x0;
    plVar21 = extraout_x1;
    if (plVar34 == (long *)0x0) goto LAB_03ecb86c;
    lVar14 = *plVar34;
    uVar31 = (ulong)*(ushort *)(lVar14 + 0x12e);
    if (uVar31 != 0) {
      piVar32 = (int *)(*(long *)(lVar14 + 0xb0) + 8);
      do {
        if (*(long *)(piVar32 + -2) == *(long *)PTR_DAT_087a6f78) {
          puVar16 = (undefined8 *)(lVar14 + (long)(*piVar32 + 1) * 0x10 + 0x138);
          goto LAB_03ecb640;
        }
        uVar31 = uVar31 - 1;
        piVar32 = piVar32 + 4;
      } while (uVar31 != 0);
    }
    puVar16 = (undefined8 *)func_0x03b70e70(plVar34,*(long *)PTR_DAT_087a6f78,1);
LAB_03ecb640:
    unaff_x26 = (*(code *)*puVar16)(plVar34,puVar16[1]);
    plVar37 = (long *)func_0x03b38d08(*(undefined8 *)PTR_DAT_087a6f68);
    plVar26 = (long *)0x0;
    func_0x03c3daf0(plVar37,unaff_x26);
    plVar21 = extraout_x1;
    if (plVar37 == (long *)0x0) goto LAB_03ecb86c;
    plVar26 = (long *)0x0;
    func_0x03c3db20(extraout_d0,plVar37,plVar19);
    plVar21 = extraout_x1;
    if (plVar25 == (long *)0x0) goto LAB_03ecb86c;
    lVar14 = *plVar25;
    uVar31 = (ulong)*(ushort *)(lVar14 + 0x12e);
    if (uVar31 != 0) {
      piVar32 = (int *)(*(long *)(lVar14 + 0xb0) + 8);
      do {
        if (*(long *)(piVar32 + -2) == *(long *)PTR_DAT_087a6f80) {
          puVar16 = (undefined8 *)(lVar14 + (long)(*piVar32 + 3) * 0x10 + 0x138);
          goto LAB_03ecb6e8;
        }
        uVar31 = uVar31 - 1;
        piVar32 = piVar32 + 4;
      } while (uVar31 != 0);
    }
    plVar26 = (long *)0x3;
    puVar16 = (undefined8 *)func_0x03b70e70(plVar25);
LAB_03ecb6e8:
    lVar14 = (*(code *)*puVar16)(plVar25,puVar16[1]);
    plVar37[0xb] = lVar14;
    func_0x03b38a1c();
    plVar34 = (long *)il2cpp_Analytics__CreateAdjustProductEventData(0);
    puVar38 = PTR_DAT_08794a00;
    plVar21 = extraout_x1;
    if ((extraout_x1[2] == 0) || (plVar21 = plVar34, plVar34 == (long *)0x0)) goto LAB_03ecb86c;
    func_0x066f76a8(plVar34,*(undefined8 *)PTR_DAT_087a6f88,*(undefined8 *)(extraout_x1[2] + 0x18),
                    *(undefined8 *)PTR_DAT_08794a00);
    func_0x066f76a8(plVar34,*(undefined8 *)PTR_DAT_087a6f90,param_5,*(undefined8 *)puVar38);
    func_0x066f76a8(plVar34,*(undefined8 *)PTR_DAT_087a6fd8,param_6,*(undefined8 *)puVar38);
    func_0x066f7adc(alStack_120,plVar34,*(undefined8 *)PTR_DAT_08794b78);
    param_6 = (long *)PTR_DAT_0879fbd8;
    puVar33 = PTR_DAT_08794b88;
    plStack_f8 = (long *)0x0;
    plVar25 = alStack_120;
    plStack_f0 = alStack_120;
    while (uVar31 = func_0x06951f68(alStack_120,*(undefined8 *)puVar33), plVar29 = plStack_110,
          (uVar31 & 1) != 0) {
      uVar35 = func_0x07feb4dc(*param_6,uStack_108,0);
      func_0x03c3dbac(plVar37,plVar29,uVar35,0);
      plVar25 = plVar29;
    }
    func_0x06952088(alStack_120,*(undefined8 *)PTR_DAT_08794b80);
    plVar20 = param_5;
    puVar38 = puVar41;
LAB_03ecb7f4:
    if (((ulong)puVar38 & 1) == 0) {
      func_0x03c2e030(plVar37,0);
    }
    if (*(int *)(*plVar17 + 0xe4) == 0) {
      func_0x03b38bec();
    }
    plVar26 = (long *)(ulong)((uint)puVar38 & 1);
    plVar27 = plVar34;
    il2cpp_Analytics__AdjustDebugEvent
              (*(undefined8 *)PTR_DAT_087a6fc0,*(undefined8 *)PTR_DAT_087a6fc8);
  }
  param_5 = plVar20;
  puVar41 = puVar38;
  if (*(long *)(puVar40 + 0x28) == lStack_e8) {
    return;
  }
LAB_03ecb93c:
  func_0x0825ec60();
  auVar44 = func_0x03690690();
  puVar39 = PTR_DAT_087949e8;
  puVar2 = PTR_DAT_087949e0;
  plVar22 = auVar44._0_8_;
  pcStack_188 = il2cpp_Analytics__InAppPurchaseProcessed;
  puVar38 = (undefined *)0x8d6d000;
  uVar31 = uVar30 & 0xffffffff;
  plVar29 = plVar26;
  plVar21 = plVar27;
  plVar20 = plVar36;
  puStack_190 = puVar41;
  puStack_180 = puVar40;
  plStack_178 = plVar17;
  uStack_170 = unaff_x26;
  plStack_168 = plVar37;
  plStack_160 = plVar19;
  plStack_158 = param_5;
  plStack_150 = param_6;
  plStack_148 = plVar25;
  plStack_140 = plVar34;
  puStack_138 = puVar33;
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
  puVar33 = (undefined *)func_0x03b38d08(*(undefined8 *)puVar39);
  func_0x066f6910(puVar33,*(undefined8 *)puVar2);
  if ((plVar22 != (long *)0x0) &&
     (uVar35 = (**(code **)(*plVar22 + 0x168))(plVar22,*(undefined8 *)(*plVar22 + 0x170)),
     puVar6 = PTR_DAT_087a6fe8, puVar5 = PTR_DAT_087a6fe0, puVar4 = PTR_DAT_087a6fd8,
     puVar3 = PTR_DAT_087a6f90, puVar2 = PTR_DAT_08794a00, puVar33 != (undefined *)0x0)) {
    func_0x066f76a8(puVar33,*(undefined8 *)PTR_DAT_087a6f88,uVar35,*(undefined8 *)PTR_DAT_08794a00);
    func_0x066f76a8(puVar33,*(undefined8 *)puVar6,auVar44._8_8_,*(undefined8 *)puVar2);
    abStack_194[0] = (byte)plVar26 & 1;
    uVar35 = func_0x03b38bf4(*(undefined8 *)(PTR_DAT_08794570 + 0x28),abStack_194);
    func_0x066f76a8(puVar33,*(undefined8 *)puVar5,uVar35,*(undefined8 *)puVar2);
    func_0x066f76a8(puVar33,*(undefined8 *)puVar3,plVar27,*(undefined8 *)puVar2);
    func_0x066f76a8(puVar33,*(undefined8 *)puVar4,plVar36,*(undefined8 *)puVar2);
    if (*(int *)(*(long *)PTR_DAT_087a6ec0 + 0xe4) == 0) {
      func_0x03b38bec();
    }
    il2cpp_Analytics__AdjustProductEvent(*(undefined8 *)PTR_DAT_087a6ff0,puVar33,(uint)uVar30 & 1);
    return;
  }
  pcVar42 = il2cpp_Analytics__AdjustProductEvent;
  auVar45 = func_0x03b38d18();
  puVar9 = auStack_1a0;
  plVar17 = (long *)((ulong)plVar26 & 0xffffffff);
code_r0x03ecbb44:
  puVar2 = PTR_DAT_087a6ec0;
  lVar14 = auVar45._8_8_;
  uVar35 = auVar45._0_8_;
  *(code **)(puVar9 + -0x60) = pcVar42;
  *(undefined **)(puVar9 + -0x50) = puVar40;
  *(undefined **)(puVar9 + -0x48) = puVar39;
  *(undefined **)(puVar9 + -0x40) = puVar38;
  *(long *)(puVar9 + -0x38) = auVar44._0_8_;
  *(long **)(puVar9 + -0x30) = plVar17;
  *(undefined **)(puVar9 + -0x28) = puVar33;
  *(long *)(puVar9 + -0x20) = auVar44._8_8_;
  *(long **)(puVar9 + -0x18) = plVar27;
  *(long **)(puVar9 + -0x10) = plVar36;
  *(ulong *)(puVar9 + -8) = uVar31;
  plVar25 = (long *)0x8d6d000;
  plVar27 = plVar29;
  plVar36 = plVar21;
  plVar19 = plVar20;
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
    plVar36 = plVar21;
    plVar19 = plVar20;
  }
  if (*(int *)(*(long *)puVar2 + 0xe4) == 0) {
    func_0x03b38bec();
  }
  if (cRam0000000008d6d55e == '\0') {
    func_0x03b38a70(PTR_DAT_087a6ec0);
    cRam0000000008d6d55e = '\x01';
  }
  lVar15 = *(long *)puVar2;
  if (*(int *)(lVar15 + 0xe4) == 0) {
    func_0x03b38bec();
    lVar15 = *(long *)puVar2;
  }
  if (**(long **)(lVar15 + 0xb8) == 0) {
    uVar28 = *(undefined8 *)PTR_DAT_087a7048;
    uVar23 = func_0x07ffaf68(*(undefined8 *)PTR_DAT_087a7050,uVar35,uVar28,0);
    puVar40 = PTR_DAT_08794310;
    uVar35 = *(undefined8 *)(puVar9 + -0x20);
    uVar18 = *(undefined8 *)(puVar9 + -0x28);
    *(undefined8 *)(puVar9 + -0x20) = *(undefined8 *)(puVar9 + -0x60);
    *(undefined8 *)(puVar9 + -0x18) = *(undefined8 *)(puVar9 + -0x18);
    *(undefined8 *)(puVar9 + -0x10) = *(undefined8 *)(puVar9 + -0x10);
    *(undefined8 *)(puVar9 + -8) = *(undefined8 *)(puVar9 + -8);
    if ((bRam0000000008d6c43c & 1) == 0) {
      func_0x03b38a70(PTR_DAT_08794310,0);
      bRam0000000008d6c43c = 1;
    }
    if (*(int *)(*(long *)puVar40 + 0xe4) == 0) {
      func_0x03b38bec();
    }
    puVar40 = PTR_DAT_08794310;
    uVar24 = 0;
    *(undefined8 *)(puVar9 + -0x20) = *(undefined8 *)(puVar9 + -0x20);
    *(undefined8 *)(puVar9 + -0x18) = *(undefined8 *)(puVar9 + -0x18);
    *(undefined8 *)(puVar9 + -0x10) = *(undefined8 *)(puVar9 + -0x10);
    *(undefined8 *)(puVar9 + -8) = *(undefined8 *)(puVar9 + -8);
    if ((bRam0000000008d816d5 & 1) == 0) {
      func_0x03b38a70(PTR_DAT_08794310,0);
      func_0x03b38a70(PTR_DAT_08799b20);
      bRam0000000008d816d5 = 1;
      uVar24 = extraout_x1_00;
    }
    if (*(int *)(*(long *)puVar40 + 0xe4) == 0) {
      func_0x03b38bec();
      uVar24 = extraout_x1_01;
    }
    if (cRam0000000008d6bada == '\0') {
      func_0x03b38a70(PTR_DAT_08794310,uVar24);
      cRam0000000008d6bada = '\x01';
    }
    lVar14 = *(long *)puVar40;
    if (*(int *)(lVar14 + 0xe4) == 0) {
      func_0x03b38bec();
      lVar14 = *(long *)puVar40;
    }
    plVar17 = *(long **)(*(long *)(lVar14 + 0xb8) + 8);
    if (plVar17 != (long *)0x0) {
      lVar14 = *plVar17;
      uVar30 = (ulong)*(ushort *)(lVar14 + 0x12e);
      if (uVar30 == 0) goto LAB_07b19e34;
      piVar32 = (int *)(*(long *)(lVar14 + 0xb0) + 8);
      goto LAB_07b19e1c;
    }
    auVar44 = func_0x03b38d18();
    puVar40 = PTR_DAT_08794310;
    *(undefined1 **)(puVar9 + -0x50) = &il2cpp_UnityEngine_Debug__LogError;
    *(undefined8 *)(puVar9 + -0x40) = uVar35;
    *(undefined8 *)(puVar9 + -0x38) = 0x8d6b000;
    *(undefined8 *)(puVar9 + -0x30) = 0;
    *(undefined8 *)(puVar9 + -0x28) = uVar23;
    if ((bRam0000000008d816d6 & 1) == 0) {
      func_0x03b38a70(PTR_DAT_08794310);
      func_0x03b38a70(PTR_DAT_08799b20);
      bRam0000000008d816d6 = 1;
    }
    if (*(int *)(*(long *)puVar40 + 0xe4) == 0) {
      func_0x03b38bec();
    }
    if (cRam0000000008d6bada == '\0') {
      func_0x03b38a70(PTR_DAT_08794310);
      cRam0000000008d6bada = '\x01';
    }
    lVar14 = *(long *)puVar40;
    if (*(int *)(lVar14 + 0xe4) == 0) {
      func_0x03b38bec();
      lVar14 = *(long *)puVar40;
    }
    plVar17 = *(long **)(*(long *)(lVar14 + 0xb8) + 8);
    if (plVar17 != (long *)0x0) {
      lVar14 = *plVar17;
      uVar30 = (ulong)*(ushort *)(lVar14 + 0x12e);
      if (uVar30 == 0) goto LAB_07b19f44;
      piVar32 = (int *)(*(long *)(lVar14 + 0xb0) + 8);
      goto LAB_07b19f2c;
    }
    auVar45 = func_0x03b38d18();
    puVar40 = PTR_DAT_08794310;
    *(undefined1 **)(puVar9 + -0x80) = &il2cpp_UnityEngine_Debug__LogErrorFormat;
    *(undefined8 *)(puVar9 + -0x70) = 0x8d6b000;
    *(undefined8 *)(puVar9 + -0x68) = 0;
    *(undefined1 (*) [16])(puVar9 + -0x60) = auVar44;
    if ((bRam0000000008d816d7 & 1) == 0) {
      func_0x03b38a70(PTR_DAT_08794310);
      func_0x03b38a70(PTR_DAT_08799b20);
      bRam0000000008d816d7 = 1;
    }
    if (*(int *)(*(long *)puVar40 + 0xe4) == 0) {
      func_0x03b38bec();
    }
    if (cRam0000000008d6bada == '\0') {
      func_0x03b38a70(PTR_DAT_08794310);
      cRam0000000008d6bada = '\x01';
    }
    lVar14 = *(long *)puVar40;
    if (*(int *)(lVar14 + 0xe4) == 0) {
      func_0x03b38bec();
      lVar14 = *(long *)puVar40;
    }
    plVar17 = *(long **)(*(long *)(lVar14 + 0xb8) + 8);
    if (plVar17 != (long *)0x0) {
      lVar14 = *plVar17;
      uVar30 = (ulong)*(ushort *)(lVar14 + 0x12e);
      if (uVar30 == 0) goto LAB_07b1a05c;
      piVar32 = (int *)(*(long *)(lVar14 + 0xb0) + 8);
      goto LAB_07b1a044;
    }
    auVar44 = func_0x03b38d18();
    puVar40 = PTR_DAT_08794310;
    *(undefined1 **)(puVar9 + -0xb0) = &il2cpp_UnityEngine_Debug__LogErrorFormat;
    *(undefined8 *)(puVar9 + -0xa8) = uVar18;
    *(undefined8 *)(puVar9 + -0xa0) = 0x8d6b000;
    *(undefined8 *)(puVar9 + -0x98) = 0;
    *(undefined1 (*) [16])(puVar9 + -0x90) = auVar45;
    uVar35 = uVar28;
    if ((bRam0000000008d816d8 & 1) == 0) {
      func_0x03b38a70(PTR_DAT_08794310);
      func_0x03b38a70(PTR_DAT_08799d60);
      bRam0000000008d816d8 = 1;
    }
    if (*(int *)(*(long *)puVar40 + 0xe4) == 0) {
      func_0x03b38bec();
    }
    if (cRam0000000008d6bada == '\0') {
      func_0x03b38a70(PTR_DAT_08794310);
      cRam0000000008d6bada = '\x01';
    }
    lVar14 = *(long *)puVar40;
    if (*(int *)(lVar14 + 0xe4) == 0) {
      func_0x03b38bec();
      lVar14 = *(long *)puVar40;
    }
    plVar17 = *(long **)(*(long *)(lVar14 + 0xb8) + 8);
    if (plVar17 != (long *)0x0) {
      lVar14 = *plVar17;
      uVar30 = (ulong)*(ushort *)(lVar14 + 0x12e);
      if (uVar30 == 0) goto LAB_07b1a178;
      piVar32 = (int *)(*(long *)(lVar14 + 0xb0) + 8);
      goto LAB_07b1a160;
    }
    auVar45 = func_0x03b38d18();
    puVar40 = PTR_DAT_08794310;
    *(undefined1 **)(puVar9 + -0xe0) = &il2cpp_UnityEngine_Debug__LogWarning;
    *(undefined8 *)(puVar9 + -0xd0) = 0;
    *(undefined1 (*) [16])(puVar9 + -200) = auVar44;
    *(undefined8 *)(puVar9 + -0xb8) = uVar28;
    if ((bRam0000000008d816dc & 1) == 0) {
      func_0x03b38a70(PTR_DAT_08794310);
      func_0x03b38a70(PTR_DAT_08799b20);
      bRam0000000008d816dc = 1;
    }
    if (*(int *)(*(long *)puVar40 + 0xe4) == 0) {
      func_0x03b38bec();
    }
    if (cRam0000000008d6bada == '\0') {
      func_0x03b38a70(PTR_DAT_08794310);
      cRam0000000008d6bada = '\x01';
    }
    lVar14 = *(long *)puVar40;
    if (*(int *)(lVar14 + 0xe4) == 0) {
      func_0x03b38bec();
      lVar14 = *(long *)puVar40;
    }
    plVar17 = *(long **)(*(long *)(lVar14 + 0xb8) + 8);
    if (plVar17 != (long *)0x0) {
      lVar14 = *plVar17;
      uVar30 = (ulong)*(ushort *)(lVar14 + 0x12e);
      if (uVar30 == 0) goto LAB_07b1a290;
      piVar32 = (int *)(*(long *)(lVar14 + 0xb0) + 8);
      goto LAB_07b1a278;
    }
    auVar44 = func_0x03b38d18();
    puVar40 = PTR_DAT_08794310;
    *(undefined1 **)(puVar9 + -0x110) = &il2cpp_UnityEngine_Debug__LogWarningFormat;
    *(undefined8 *)(puVar9 + -0x100) = 0x8d6b000;
    *(undefined8 *)(puVar9 + -0xf8) = 0;
    *(undefined1 (*) [16])(puVar9 + -0xf0) = auVar45;
    if ((bRam0000000008d816dd & 1) == 0) {
      func_0x03b38a70(PTR_DAT_08794310);
      func_0x03b38a70(PTR_DAT_08799b20);
      bRam0000000008d816dd = 1;
    }
    if (*(int *)(*(long *)puVar40 + 0xe4) == 0) {
      func_0x03b38bec();
    }
    if (cRam0000000008d6bada == '\0') {
      func_0x03b38a70(PTR_DAT_08794310);
      cRam0000000008d6bada = '\x01';
    }
    lVar14 = *(long *)puVar40;
    if (*(int *)(lVar14 + 0xe4) == 0) {
      func_0x03b38bec();
      lVar14 = *(long *)puVar40;
    }
    plVar17 = *(long **)(*(long *)(lVar14 + 0xb8) + 8);
    if (plVar17 != (long *)0x0) {
      lVar14 = *plVar17;
      uVar30 = (ulong)*(ushort *)(lVar14 + 0x12e);
      if (uVar30 == 0) goto LAB_07b1a3a8;
      piVar32 = (int *)(*(long *)(lVar14 + 0xb0) + 8);
      goto LAB_07b1a390;
    }
    auVar45 = func_0x03b38d18();
    puVar40 = PTR_DAT_08794310;
    *(undefined1 **)(puVar9 + -0x140) = &il2cpp_UnityEngine_Debug__LogWarningFormat;
    *(undefined8 *)(puVar9 + -0x138) = 0x8d6b000;
    *(undefined8 *)(puVar9 + -0x130) = 0x8d6b000;
    *(undefined8 *)(puVar9 + -0x128) = 0;
    *(undefined1 (*) [16])(puVar9 + -0x120) = auVar44;
    uVar18 = uVar35;
    if ((bRam0000000008d816de & 1) == 0) {
      func_0x03b38a70(PTR_DAT_08794310);
      func_0x03b38a70(PTR_DAT_08799d60);
      bRam0000000008d816de = 1;
    }
    if (*(int *)(*(long *)puVar40 + 0xe4) == 0) {
      func_0x03b38bec();
    }
    if (cRam0000000008d6bada == '\0') {
      func_0x03b38a70(PTR_DAT_08794310);
      cRam0000000008d6bada = '\x01';
    }
    lVar14 = *(long *)puVar40;
    if (*(int *)(lVar14 + 0xe4) == 0) {
      func_0x03b38bec();
      lVar14 = *(long *)puVar40;
    }
    plVar17 = *(long **)(*(long *)(lVar14 + 0xb8) + 8);
    if (plVar17 != (long *)0x0) {
      lVar14 = *plVar17;
      uVar30 = (ulong)*(ushort *)(lVar14 + 0x12e);
      if (uVar30 == 0) goto LAB_07b1a4c4;
      piVar32 = (int *)(*(long *)(lVar14 + 0xb0) + 8);
      goto LAB_07b1a4ac;
    }
    uVar30 = func_0x03b38d18();
    *(undefined1 **)(puVar9 + -0x160) = &il2cpp_UnityEngine_Debug__Assert;
    *(long *)(puVar9 + -0x150) = auVar45._8_8_;
    *(undefined8 *)(puVar9 + -0x148) = uVar35;
    if ((bRam0000000008d816df & 1) == 0) {
      func_0x03b38a70(PTR_DAT_08794310);
      func_0x03b38a70(PTR_DAT_08799b20);
      func_0x03b38a70(PTR_DAT_0883c4d8);
      bRam0000000008d816df = 1;
    }
    puVar40 = PTR_DAT_08794310;
    if ((uVar30 & 1) != 0) {
      return;
    }
    if (*(int *)(*(long *)PTR_DAT_08794310 + 0xe4) == 0) {
      func_0x03b38bec();
    }
    if (cRam0000000008d6bada == '\0') {
      func_0x03b38a70(PTR_DAT_08794310);
      cRam0000000008d6bada = '\x01';
    }
    lVar14 = *(long *)puVar40;
    if (*(int *)(lVar14 + 0xe4) == 0) {
      func_0x03b38bec();
      lVar14 = *(long *)puVar40;
    }
    plVar17 = *(long **)(*(long *)(lVar14 + 0xb8) + 8);
    if (plVar17 != (long *)0x0) {
      lVar14 = *plVar17;
      uVar30 = (ulong)*(ushort *)(lVar14 + 0x12e);
      uVar35 = *(undefined8 *)PTR_DAT_0883c4d8;
      if (uVar30 == 0) goto LAB_07b1a5fc;
      piVar32 = (int *)(*(long *)(lVar14 + 0xb0) + 8);
      goto LAB_07b1a5e4;
    }
    auVar44 = func_0x03b38d18();
    *(undefined1 **)(puVar9 + -0x180) = &il2cpp_UnityEngine_Debug__Assert;
    *(long *)(puVar9 + -0x178) = auVar45._0_8_;
    *(undefined8 *)(puVar9 + -0x170) = 0x8d6b000;
    *(undefined8 *)(puVar9 + -0x168) = 0;
    if ((bRam0000000008d816e0 & 1) == 0) {
      func_0x03b38a70(PTR_DAT_08794310);
      func_0x03b38a70(PTR_DAT_08799b20);
      bRam0000000008d816e0 = 1;
    }
    puVar40 = PTR_DAT_08794310;
    if ((auVar44._0_8_ & 1) != 0) {
      return;
    }
    if (*(int *)(*(long *)PTR_DAT_08794310 + 0xe4) == 0) {
      func_0x03b38bec();
    }
    if (cRam0000000008d6bada == '\0') {
      func_0x03b38a70(PTR_DAT_08794310);
      cRam0000000008d6bada = '\x01';
    }
    lVar14 = *(long *)puVar40;
    if (*(int *)(lVar14 + 0xe4) == 0) {
      func_0x03b38bec();
      lVar14 = *(long *)puVar40;
    }
    plVar17 = *(long **)(*(long *)(lVar14 + 0xb8) + 8);
    if (plVar17 != (long *)0x0) {
      lVar14 = *plVar17;
      uVar30 = (ulong)*(ushort *)(lVar14 + 0x12e);
      if (uVar30 == 0) goto LAB_07b1a718;
      piVar32 = (int *)(*(long *)(lVar14 + 0xb0) + 8);
      goto LAB_07b1a700;
    }
    auVar45 = func_0x03b38d18();
    *(undefined1 **)(puVar9 + -0x1b0) = &il2cpp_UnityEngine_Debug__AssertFormat;
    *(undefined8 *)(puVar9 + -0x1a0) = 0;
    *(undefined8 *)(puVar9 + -0x198) = 0x8d6b000;
    *(undefined8 *)(puVar9 + -400) = 0;
    *(long *)(puVar9 + -0x188) = auVar44._8_8_;
    if ((bRam0000000008d816e1 & 1) == 0) {
      func_0x03b38a70(PTR_DAT_08794310);
      func_0x03b38a70(PTR_DAT_08799b20);
      bRam0000000008d816e1 = 1;
    }
    puVar40 = PTR_DAT_08794310;
    if ((auVar45._0_8_ & 1) != 0) {
      return;
    }
    if (*(int *)(*(long *)PTR_DAT_08794310 + 0xe4) == 0) {
      func_0x03b38bec();
    }
    if (cRam0000000008d6bada == '\0') {
      func_0x03b38a70(PTR_DAT_08794310);
      cRam0000000008d6bada = '\x01';
    }
    lVar14 = *(long *)puVar40;
    if (*(int *)(lVar14 + 0xe4) == 0) {
      func_0x03b38bec();
      lVar14 = *(long *)puVar40;
    }
    plVar17 = *(long **)(*(long *)(lVar14 + 0xb8) + 8);
    if (plVar17 != (long *)0x0) {
      lVar14 = *plVar17;
      uVar30 = (ulong)*(ushort *)(lVar14 + 0x12e);
      if (uVar30 == 0) goto LAB_07b1a840;
      piVar32 = (int *)(*(long *)(lVar14 + 0xb0) + 8);
      goto LAB_07b1a828;
    }
    uVar35 = func_0x03b38d18();
    puVar40 = PTR_DAT_08794310;
    *(undefined1 **)(puVar9 + -0x1d0) = &il2cpp_UnityEngine_Debug__LogAssertion;
    *(undefined8 *)(puVar9 + -0x1c8) = 0;
    *(long *)(puVar9 + -0x1c0) = auVar45._8_8_;
    *(undefined8 *)(puVar9 + -0x1b8) = uVar18;
    if ((bRam0000000008d816e2 & 1) == 0) {
      func_0x03b38a70(PTR_DAT_08794310);
      func_0x03b38a70(PTR_DAT_08799b20);
      bRam0000000008d816e2 = 1;
    }
    if (*(int *)(*(long *)puVar40 + 0xe4) == 0) {
      func_0x03b38bec();
    }
    if (cRam0000000008d6bada == '\0') {
      func_0x03b38a70(PTR_DAT_08794310);
      cRam0000000008d6bada = '\x01';
    }
    lVar14 = *(long *)puVar40;
    if (*(int *)(lVar14 + 0xe4) == 0) {
      func_0x03b38bec();
      lVar14 = *(long *)puVar40;
    }
    plVar17 = *(long **)(*(long *)(lVar14 + 0xb8) + 8);
    if (plVar17 != (long *)0x0) {
      lVar14 = *plVar17;
      uVar30 = (ulong)*(ushort *)(lVar14 + 0x12e);
      if (uVar30 == 0) goto LAB_07b1a950;
      piVar32 = (int *)(*(long *)(lVar14 + 0xb0) + 8);
      goto LAB_07b1a938;
    }
    auVar44 = func_0x03b38d18();
    puVar40 = PTR_DAT_08794310;
    *(undefined1 **)(puVar9 + -0x200) = &il2cpp_UnityEngine_Debug__LogAssertionFormat;
    *(undefined8 *)(puVar9 + -0x1f0) = 0x8d6b000;
    *(undefined8 *)(puVar9 + -0x1e8) = 0x8d6b000;
    *(undefined8 *)(puVar9 + -0x1e0) = 0;
    *(undefined8 *)(puVar9 + -0x1d8) = uVar35;
    if ((bRam0000000008d816e3 & 1) == 0) {
      func_0x03b38a70(PTR_DAT_08794310);
      func_0x03b38a70(PTR_DAT_08799b20);
      bRam0000000008d816e3 = 1;
    }
    if (*(int *)(*(long *)puVar40 + 0xe4) == 0) {
      func_0x03b38bec();
    }
    if (cRam0000000008d6bada == '\0') {
      func_0x03b38a70(PTR_DAT_08794310);
      cRam0000000008d6bada = '\x01';
    }
    lVar14 = *(long *)puVar40;
    if (*(int *)(lVar14 + 0xe4) == 0) {
      func_0x03b38bec();
      lVar14 = *(long *)puVar40;
    }
    plVar17 = *(long **)(*(long *)(lVar14 + 0xb8) + 8);
    if (plVar17 == (long *)0x0) {
      func_0x03b38d18();
      *(undefined1 **)(puVar9 + -0x210) = &il2cpp_UnityEngine_Debug__get_isDebugBuild;
      *(long *)(puVar9 + -0x208) = auVar44._8_8_;
      if (pcRam0000000008d816e8 == (code *)0x0) {
        pcRam0000000008d816e8 = (code *)func_0x03b38a34(&UNK_0196d288);
      }
                    /* WARNING: Could not recover jumptable at 0x07b1aacc. Too many branches */
                    /* WARNING: Treating indirect jump as call */
      (*pcRam0000000008d816e8)();
      return;
    }
    lVar14 = *plVar17;
    uVar30 = (ulong)*(ushort *)(lVar14 + 0x12e);
    if (uVar30 == 0) goto LAB_07b1aa60;
    piVar32 = (int *)(*(long *)(lVar14 + 0xb0) + 8);
    goto LAB_07b1aa48;
  }
  if (*(int *)(lVar15 + 0xe4) == 0) {
    func_0x03b38bec();
  }
  if (cRam0000000008d6d55e == '\0') {
    func_0x03b38a70(PTR_DAT_087a6ec0);
    cRam0000000008d6d55e = '\x01';
  }
  lVar15 = *(long *)puVar2;
  if (*(int *)(lVar15 + 0xe4) == 0) {
    func_0x03b38bec();
    lVar15 = *(long *)puVar2;
  }
  puVar38 = PTR_DAT_087a14a0;
  if (**(long **)(lVar15 + 0xb8) != 0) {
    plVar37 = *(long **)(**(long **)(lVar15 + 0xb8) + 0x10);
    plVar25 = (long *)0x0;
    if (plVar37 != (long *)0x0) {
      lVar15 = *plVar37;
      uVar30 = (ulong)*(ushort *)(lVar15 + 0x12e);
      if (uVar30 != 0) {
        piVar32 = (int *)(*(long *)(lVar15 + 0xb0) + 8);
        do {
          if (*(long *)(piVar32 + -2) == *(long *)PTR_DAT_087a14a0) {
            puVar16 = (undefined8 *)(lVar15 + (long)(*piVar32 + 4) * 0x10 + 0x138);
            goto LAB_03ecbdc8;
          }
          uVar30 = uVar30 - 1;
          piVar32 = piVar32 + 4;
        } while (uVar30 != 0);
      }
      plVar27 = (long *)0x4;
      puVar16 = (undefined8 *)func_0x03b70e70(plVar37);
LAB_03ecbdc8:
      uVar10 = (*(code *)*puVar16)(plVar37,puVar16[1]);
      plVar25 = (long *)(ulong)uVar10;
      if (cRam0000000008d6d55e == '\0') {
        func_0x03b38a70(PTR_DAT_087a6ec0);
        cRam0000000008d6d55e = '\x01';
      }
      lVar15 = *(long *)puVar2;
      if (*(int *)(lVar15 + 0xe4) == 0) {
        func_0x03b38bec();
        lVar15 = *(long *)puVar2;
      }
      puVar39 = puVar38;
      if (**(long **)(lVar15 + 0xb8) != 0) {
        plVar37 = *(long **)(**(long **)(lVar15 + 0xb8) + 0x80);
        puVar33 = (undefined *)0x0;
        if (plVar37 != (long *)0x0) {
          lVar15 = *plVar37;
          uVar30 = (ulong)*(ushort *)(lVar15 + 0x12e);
          if (uVar30 != 0) {
            piVar32 = (int *)(*(long *)(lVar15 + 0xb0) + 8);
            do {
              if (*(long *)(piVar32 + -2) == *(long *)PTR_DAT_087a7020) {
                puVar16 = (undefined8 *)(lVar15 + (long)*piVar32 * 0x10 + 0x138);
                goto LAB_03ecbe70;
              }
              uVar30 = uVar30 - 1;
              piVar32 = piVar32 + 4;
            } while (uVar30 != 0);
          }
          puVar16 = (undefined8 *)func_0x03b70e70(plVar37,*(long *)PTR_DAT_087a7020,0);
LAB_03ecbe70:
          plVar27 = (long *)puVar16[1];
          uVar11 = (*(code *)*puVar16)(plVar37,uVar35);
          puVar33 = (undefined *)(ulong)uVar11;
          if (cRam0000000008d6d55e == '\0') {
            func_0x03b38a70(PTR_DAT_087a6ec0);
            cRam0000000008d6d55e = '\x01';
          }
          lVar15 = *(long *)puVar2;
          if (*(int *)(lVar15 + 0xe4) == 0) {
            func_0x03b38bec();
            lVar15 = *(long *)puVar2;
          }
          puVar3 = PTR_DAT_087a7000;
          if (**(long **)(lVar15 + 0xb8) != 0) {
            plVar17 = (long *)il2cpp_Analytics__get_EventsWhitelist();
            uVar18 = func_0x03d8829c(uVar35,0);
            plVar27 = *(long **)puVar3;
            uVar30 = func_0x04a30fe4(plVar17,uVar18);
            puVar40 = puVar3;
            if ((uVar30 & 1) == 0) {
              if (*(int *)(*(long *)puVar2 + 0xe4) == 0) {
                func_0x03b38bec();
              }
              if (cRam0000000008d6d55e == '\0') {
                func_0x03b38a70(PTR_DAT_087a6ec0);
                cRam0000000008d6d55e = '\x01';
              }
              lVar15 = *(long *)puVar2;
              if (*(int *)(lVar15 + 0xe4) == 0) {
                func_0x03b38bec();
                lVar15 = *(long *)puVar2;
              }
              if ((**(long **)(lVar15 + 0xb8) == 0) ||
                 (plVar17 = *(long **)(**(long **)(lVar15 + 0xb8) + 200), plVar17 == (long *)0x0))
              goto LAB_03ecc454;
              lVar15 = *plVar17;
              uVar30 = (ulong)*(ushort *)(lVar15 + 0x12e);
              if (uVar30 != 0) {
                piVar32 = (int *)(*(long *)(lVar15 + 0xb0) + 8);
                do {
                  if (*(long *)(piVar32 + -2) == *(long *)PTR_DAT_087a7010) {
                    puVar16 = (undefined8 *)(lVar15 + (long)(*piVar32 + 2) * 0x10 + 0x138);
                    goto LAB_03ecbfa4;
                  }
                  uVar30 = uVar30 - 1;
                  piVar32 = piVar32 + 4;
                } while (uVar30 != 0);
              }
              plVar27 = (long *)0x2;
              puVar16 = (undefined8 *)func_0x03b70e70(plVar17);
LAB_03ecbfa4:
              uVar12 = (*(code *)*puVar16)(plVar17,puVar16[1]);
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
            if (lVar14 == 0) {
              lVar14 = func_0x03b38d08(*(undefined8 *)PTR_DAT_087949e8);
              func_0x066f6910(lVar14,*(undefined8 *)PTR_DAT_087949e0);
            }
            if (*(int *)(*(long *)puVar2 + 0xe4) == 0) {
              func_0x03b38bec();
            }
            if (cRam0000000008d6d55e == '\0') {
              func_0x03b38a70(PTR_DAT_087a6ec0);
              cRam0000000008d6d55e = '\x01';
            }
            lVar15 = *(long *)puVar2;
            if (*(int *)(lVar15 + 0xe4) == 0) {
              func_0x03b38bec();
              lVar15 = *(long *)puVar2;
            }
            if ((**(long **)(lVar15 + 0xb8) != 0) &&
               (plVar25 = *(long **)(**(long **)(lVar15 + 0xb8) + 0x88), plVar25 != (long *)0x0)) {
              lVar15 = *plVar25;
              uVar30 = (ulong)*(ushort *)(lVar15 + 0x12e);
              if (uVar30 != 0) {
                piVar32 = (int *)(*(long *)(lVar15 + 0xb0) + 8);
                do {
                  if (*(long *)(piVar32 + -2) == *(long *)PTR_DAT_087a7028) {
                    puVar16 = (undefined8 *)(lVar15 + (long)*piVar32 * 0x10 + 0x138);
                    goto LAB_03ecc094;
                  }
                  uVar30 = uVar30 - 1;
                  piVar32 = piVar32 + 4;
                } while (uVar30 != 0);
              }
              plVar27 = (long *)0x0;
              puVar16 = (undefined8 *)func_0x03b70e70(plVar25);
LAB_03ecc094:
              uVar18 = (*(code *)*puVar16)(plVar25,puVar16[1]);
              uVar13 = func_0x03d97850(uVar18,0);
              *(undefined4 *)(puVar9 + -0x54) = uVar13;
              plVar37 = (long *)func_0x03b38bf4(*(undefined8 *)(PTR_DAT_08794570 + 0x48),
                                                puVar9 + -0x54);
              puVar3 = PTR_DAT_08799a00;
              if (lVar14 != 0) {
                plVar36 = *(long **)PTR_DAT_08799a00;
                func_0x066f7694(lVar14,*(undefined8 *)PTR_DAT_087a7068);
                plVar27 = plVar37;
                if (cRam0000000008d6d55e == '\0') {
                  func_0x03b38a70(PTR_DAT_087a6ec0);
                  cRam0000000008d6d55e = '\x01';
                  plVar27 = plVar37;
                }
                lVar15 = *(long *)puVar2;
                if (*(int *)(lVar15 + 0xe4) == 0) {
                  func_0x03b38bec();
                  lVar15 = *(long *)puVar2;
                }
                puVar33 = puVar3;
                if ((**(long **)(lVar15 + 0xb8) != 0) &&
                   (plVar25 = *(long **)(**(long **)(lVar15 + 0xb8) + 0x90), plVar25 != (long *)0x0)
                   ) {
                  lVar15 = *plVar25;
                  uVar30 = (ulong)*(ushort *)(lVar15 + 0x12e);
                  if (uVar30 != 0) {
                    piVar32 = (int *)(*(long *)(lVar15 + 0xb0) + 8);
                    do {
                      if (*(long *)(piVar32 + -2) == *(long *)PTR_DAT_087a7018) {
                        puVar16 = (undefined8 *)(lVar15 + (long)(*piVar32 + 2) * 0x10 + 0x138);
                        goto LAB_03ecc188;
                      }
                      uVar30 = uVar30 - 1;
                      piVar32 = piVar32 + 4;
                    } while (uVar30 != 0);
                  }
                  puVar16 = (undefined8 *)func_0x03b70e70(plVar25,*(long *)PTR_DAT_087a7018,2);
LAB_03ecc188:
                  plVar27 = (long *)(*(code *)*puVar16)(plVar25,puVar16[1]);
                  plVar36 = *(long **)puVar3;
                  func_0x066f7694(lVar14,*(undefined8 *)PTR_DAT_087a7060);
                  if (cRam0000000008d6d55e == '\0') {
                    func_0x03b38a70(PTR_DAT_087a6ec0);
                    cRam0000000008d6d55e = '\x01';
                  }
                  lVar15 = *(long *)puVar2;
                  if (*(int *)(lVar15 + 0xe4) == 0) {
                    func_0x03b38bec();
                    lVar15 = *(long *)puVar2;
                  }
                  if (**(long **)(lVar15 + 0xb8) != 0) {
                    plVar37 = *(long **)(**(long **)(lVar15 + 0xb8) + 0x98);
                    plVar25 = (long *)0x0;
                    if (plVar37 != (long *)0x0) {
                      lVar15 = *plVar37;
                      uVar30 = (ulong)*(ushort *)(lVar15 + 0x12e);
                      if (uVar30 != 0) {
                        piVar32 = (int *)(*(long *)(lVar15 + 0xb0) + 8);
                        do {
                          if (*(long *)(piVar32 + -2) == *(long *)PTR_DAT_087a7008) {
                            puVar16 = (undefined8 *)(lVar15 + (long)(*piVar32 + 1) * 0x10 + 0x138);
                            goto LAB_03ecc24c;
                          }
                          uVar30 = uVar30 - 1;
                          piVar32 = piVar32 + 4;
                        } while (uVar30 != 0);
                      }
                      plVar27 = (long *)0x1;
                      puVar16 = (undefined8 *)func_0x03b70e70(plVar37);
LAB_03ecc24c:
                      plVar25 = (long *)(*(code *)*puVar16)(plVar37,puVar16[1]);
                      uVar30 = func_0x07ffa468(plVar25,0);
                      if ((uVar30 & 1) == 0) {
                        plVar36 = *(long **)puVar3;
                        func_0x066f7694(lVar14,*(undefined8 *)PTR_DAT_087a7038);
                        plVar27 = plVar25;
                      }
                      plVar25 = (long *)func_0x03b38d08(*(undefined8 *)PTR_DAT_087949e8);
                      func_0x066f6910(plVar25,*(undefined8 *)PTR_DAT_087949e0);
                      puVar3 = PTR_DAT_08794a00;
                      if (plVar25 != (long *)0x0) {
                        func_0x066f76a8(plVar25,*(undefined8 *)PTR_DAT_087a7070,uVar35,
                                        *(undefined8 *)PTR_DAT_08794a00);
                        if (*(int *)(*(long *)puVar2 + 0xe4) == 0) {
                          func_0x03b38bec();
                        }
                        uVar18 = il2cpp_Analytics__CreateAdjustProductEventData(lVar14);
                        plVar27 = (long *)func_0x077a2174(uVar18,0);
                        plVar36 = *(long **)puVar3;
                        func_0x066f76a8(plVar25,*(undefined8 *)PTR_DAT_087a7030);
                        if (cRam0000000008d6d55e == '\0') {
                          func_0x03b38a70(PTR_DAT_087a6ec0);
                          cRam0000000008d6d55e = '\x01';
                        }
                        lVar15 = *(long *)puVar2;
                        if (*(int *)(lVar15 + 0xe4) == 0) {
                          func_0x03b38bec();
                          lVar15 = *(long *)puVar2;
                        }
                        puVar33 = puVar3;
                        if (**(long **)(lVar15 + 0xb8) != 0) {
                          plVar37 = *(long **)(**(long **)(lVar15 + 0xb8) + 0x10);
                          lVar14 = 0;
                          if (plVar37 != (long *)0x0) goto code_r0x03ecc350;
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
  auVar45 = func_0x03b38d18();
  puVar38 = PTR_DAT_087949e8;
  puVar3 = PTR_DAT_087949e0;
  plVar37 = auVar45._0_8_;
  *(undefined **)(puVar9 + -0xc0) = puVar41;
  *(code **)(puVar9 + -0xb8) = il2cpp_Analytics__InAppPurchaseContentApplied;
  *(undefined **)(puVar9 + -0xb0) = puVar40;
  *(undefined **)(puVar9 + -0xa8) = puVar39;
  *(undefined8 *)(puVar9 + -0xa0) = 0x8d6d000;
  *(undefined **)(puVar9 + -0x98) = puVar2;
  *(long **)(puVar9 + -0x90) = plVar17;
  *(undefined **)(puVar9 + -0x88) = puVar33;
  *(long **)(puVar9 + -0x80) = plVar25;
  *(long *)(puVar9 + -0x78) = lVar14;
  *(ulong *)(puVar9 + -0x70) = (ulong)plVar29 & 0xffffffff;
  *(undefined8 *)(puVar9 + -0x68) = uVar35;
  auVar44._8_8_ = auVar45._8_8_;
  auVar44._0_8_ = 0x8d6d000;
  plVar21 = plVar36;
  plVar20 = plVar19;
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
  puVar33 = (undefined *)func_0x03b38d08(*(undefined8 *)puVar38);
  func_0x066f6910(puVar33,*(undefined8 *)puVar3);
  if ((plVar37 == (long *)0x0) ||
     (uVar35 = (**(code **)(*plVar37 + 0x168))(plVar37,*(undefined8 *)(*plVar37 + 0x170)),
     puVar7 = PTR_DAT_087a7078, puVar6 = PTR_DAT_087a6fe8, puVar5 = PTR_DAT_087a6fd8,
     puVar4 = PTR_DAT_087a6f90, puVar3 = PTR_DAT_087a6ec0, puVar2 = PTR_DAT_08794a00,
     puVar33 == (undefined *)0x0)) {
    func_0x03b38d18();
    puVar2 = PTR_DAT_087a6ec0;
    puVar8 = (undefined8 *)(puVar9 + -0xe0);
    *(code **)(puVar9 + -0xe0) = il2cpp_Analytics__InAppPurchaseRestored;
    *(long **)(puVar9 + -0xd0) = plVar36;
    *(ulong *)(puVar9 + -200) = (ulong)plVar19 & 0xffffffff;
    if ((bRam0000000008d6d44b & 1) == 0) {
      func_0x03b38a70(PTR_DAT_087a6ec0);
      func_0x03b38a70(PTR_DAT_087a7080);
      bRam0000000008d6d44b = 1;
    }
    puVar3 = PTR_DAT_087a7080;
    if (*(int *)(*(long *)puVar2 + 0xe4) == 0) {
      func_0x03b38bec();
    }
    plVar36 = *(long **)(puVar9 + -0xd0);
    uVar31 = *(ulong *)(puVar9 + -200);
    auVar45._8_8_ = 0;
    auVar45._0_8_ = *(ulong *)puVar3;
    plVar29 = (long *)0x0;
    puVar9 = puVar9 + -0xc0;
    pcVar42 = (code *)*puVar8;
    plVar17 = plVar37;
  }
  else {
    func_0x066f76a8(puVar33,*(undefined8 *)PTR_DAT_087a6f88,uVar35,*(undefined8 *)PTR_DAT_08794a00);
    func_0x066f76a8(puVar33,*(undefined8 *)puVar6,auVar45._8_8_,*(undefined8 *)puVar2);
    func_0x066f76a8(puVar33,*(undefined8 *)puVar4,plVar27,*(undefined8 *)puVar2);
    plVar21 = *(long **)puVar2;
    func_0x066f76a8(puVar33,*(undefined8 *)puVar5,plVar36);
    if (*(int *)(*(long *)puVar3 + 0xe4) == 0) {
      func_0x03b38bec();
    }
    auVar45._8_8_ = puVar33;
    auVar45._0_8_ = *(undefined8 *)puVar7;
    plVar29 = (long *)(ulong)((uint)plVar19 & 1);
    plVar36 = *(long **)(puVar9 + -0x70);
    uVar31 = *(ulong *)(puVar9 + -0x68);
    plVar27 = *(long **)(puVar9 + -0x78);
    plVar17 = (long *)(puVar9 + -0x90);
    puVar33 = *(undefined **)(puVar9 + -0x88);
    puVar38 = *(undefined **)(puVar9 + -0xa0);
    auVar44._8_8_ = *(undefined8 *)(puVar9 + -0x80);
    auVar44._0_8_ = *(undefined8 *)(puVar9 + -0x98);
    puVar40 = *(undefined **)(puVar9 + -0xb0);
    puVar39 = *(undefined **)(puVar9 + -0xa8);
    puVar41 = *(undefined **)(puVar9 + -0xc0);
    pcVar42 = *(code **)(puVar9 + -0xb8);
    puVar9 = puVar9 + -0x60;
    plVar17 = (long *)*plVar17;
  }
  goto code_r0x03ecbb44;
  while( true ) {
    uVar30 = uVar30 - 1;
    piVar32 = piVar32 + 4;
    if (uVar30 == 0) break;
LAB_07b19e1c:
    if (*(long *)(piVar32 + -2) == *(long *)PTR_DAT_08799b20) {
      puVar16 = (undefined8 *)(lVar14 + (long)(*piVar32 + 7) * 0x10 + 0x138);
      goto LAB_07b19e54;
    }
  }
LAB_07b19e34:
  puVar16 = (undefined8 *)func_0x03b70e70(plVar17,*(long *)PTR_DAT_08799b20,7);
LAB_07b19e54:
                    /* WARNING: Could not recover jumptable at 0x07b19e6c. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)*puVar16)(plVar17,0,uVar23,puVar16[1]);
  return;
  while( true ) {
    uVar30 = uVar30 - 1;
    piVar32 = piVar32 + 4;
    if (uVar30 == 0) break;
LAB_07b19f2c:
    if (*(long *)(piVar32 + -2) == *(long *)PTR_DAT_08799b20) {
      puVar16 = (undefined8 *)(lVar14 + (long)(*piVar32 + 8) * 0x10 + 0x138);
      goto LAB_07b19f64;
    }
  }
LAB_07b19f44:
  puVar16 = (undefined8 *)func_0x03b70e70(plVar17,*(long *)PTR_DAT_08799b20,8);
LAB_07b19f64:
                    /* WARNING: Could not recover jumptable at 0x07b19f84. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)*puVar16)(plVar17,0,auVar44._0_8_,auVar44._8_8_,puVar16[1]);
  return;
  while( true ) {
    uVar30 = uVar30 - 1;
    piVar32 = piVar32 + 4;
    if (uVar30 == 0) break;
LAB_07b1a044:
    if (*(long *)(piVar32 + -2) == *(long *)PTR_DAT_08799b20) {
      puVar16 = (undefined8 *)(lVar14 + (long)(*piVar32 + 0xe) * 0x10 + 0x138);
      goto LAB_07b1a07c;
    }
  }
LAB_07b1a05c:
  puVar16 = (undefined8 *)func_0x03b70e70(plVar17,*(long *)PTR_DAT_08799b20,0xe);
LAB_07b1a07c:
                    /* WARNING: Could not recover jumptable at 0x07b1a09c. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)*puVar16)(plVar17,0,auVar45._0_8_,auVar45._8_8_,puVar16[1]);
  return;
  while( true ) {
    uVar30 = uVar30 - 1;
    piVar32 = piVar32 + 4;
    if (uVar30 == 0) break;
LAB_07b1a160:
    if (*(long *)(piVar32 + -2) == *(long *)PTR_DAT_08799d60) {
      puVar16 = (undefined8 *)(lVar14 + (long)*piVar32 * 0x10 + 0x138);
      goto LAB_07b1a194;
    }
  }
LAB_07b1a178:
  puVar16 = (undefined8 *)func_0x03b70e70(plVar17,*(long *)PTR_DAT_08799d60,0);
LAB_07b1a194:
                    /* WARNING: Could not recover jumptable at 0x07b1a1b8. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)*puVar16)(plVar17,0,auVar44._0_8_,auVar44._8_8_,uVar28,puVar16[1]);
  return;
  while( true ) {
    uVar30 = uVar30 - 1;
    piVar32 = piVar32 + 4;
    if (uVar30 == 0) break;
LAB_07b1a278:
    if (*(long *)(piVar32 + -2) == *(long *)PTR_DAT_08799b20) {
      puVar16 = (undefined8 *)(lVar14 + (long)(*piVar32 + 8) * 0x10 + 0x138);
      goto LAB_07b1a2b0;
    }
  }
LAB_07b1a290:
  puVar16 = (undefined8 *)func_0x03b70e70(plVar17,*(long *)PTR_DAT_08799b20,8);
LAB_07b1a2b0:
                    /* WARNING: Could not recover jumptable at 0x07b1a2d0. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)*puVar16)(plVar17,2,auVar45._0_8_,auVar45._8_8_,puVar16[1]);
  return;
  while( true ) {
    uVar30 = uVar30 - 1;
    piVar32 = piVar32 + 4;
    if (uVar30 == 0) break;
LAB_07b1a390:
    if (*(long *)(piVar32 + -2) == *(long *)PTR_DAT_08799b20) {
      puVar16 = (undefined8 *)(lVar14 + (long)(*piVar32 + 0xe) * 0x10 + 0x138);
      goto LAB_07b1a3c8;
    }
  }
LAB_07b1a3a8:
  puVar16 = (undefined8 *)func_0x03b70e70(plVar17,*(long *)PTR_DAT_08799b20,0xe);
LAB_07b1a3c8:
                    /* WARNING: Could not recover jumptable at 0x07b1a3e8. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)*puVar16)(plVar17,2,auVar44._0_8_,auVar44._8_8_,puVar16[1]);
  return;
  while( true ) {
    uVar30 = uVar30 - 1;
    piVar32 = piVar32 + 4;
    if (uVar30 == 0) break;
LAB_07b1a4ac:
    if (*(long *)(piVar32 + -2) == *(long *)PTR_DAT_08799d60) {
      puVar16 = (undefined8 *)(lVar14 + (long)*piVar32 * 0x10 + 0x138);
      goto LAB_07b1a4e0;
    }
  }
LAB_07b1a4c4:
  puVar16 = (undefined8 *)func_0x03b70e70(plVar17,*(long *)PTR_DAT_08799d60,0);
LAB_07b1a4e0:
                    /* WARNING: Could not recover jumptable at 0x07b1a504. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)*puVar16)(plVar17,2,auVar45._0_8_,auVar45._8_8_,uVar35,puVar16[1]);
  return;
  while( true ) {
    uVar30 = uVar30 - 1;
    piVar32 = piVar32 + 4;
    if (uVar30 == 0) break;
LAB_07b1a5e4:
    if (*(long *)(piVar32 + -2) == *(long *)PTR_DAT_08799b20) {
      puVar16 = (undefined8 *)(lVar14 + (long)(*piVar32 + 7) * 0x10 + 0x138);
      goto LAB_07b1a61c;
    }
  }
LAB_07b1a5fc:
  puVar16 = (undefined8 *)func_0x03b70e70(plVar17,*(long *)PTR_DAT_08799b20,7);
LAB_07b1a61c:
                    /* WARNING: Could not recover jumptable at 0x07b1a634. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)*puVar16)(plVar17,1,uVar35,puVar16[1]);
  return;
  while( true ) {
    uVar30 = uVar30 - 1;
    piVar32 = piVar32 + 4;
    if (uVar30 == 0) break;
LAB_07b1a700:
    if (*(long *)(piVar32 + -2) == *(long *)PTR_DAT_08799b20) {
      puVar16 = (undefined8 *)(lVar14 + (long)(*piVar32 + 7) * 0x10 + 0x138);
      goto LAB_07b1a738;
    }
  }
LAB_07b1a718:
  puVar16 = (undefined8 *)func_0x03b70e70(plVar17,*(long *)PTR_DAT_08799b20,7);
LAB_07b1a738:
                    /* WARNING: Could not recover jumptable at 0x07b1a750. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)*puVar16)(plVar17,1,auVar44._8_8_,puVar16[1]);
  return;
  while( true ) {
    uVar30 = uVar30 - 1;
    piVar32 = piVar32 + 4;
    if (uVar30 == 0) break;
LAB_07b1a828:
    if (*(long *)(piVar32 + -2) == *(long *)PTR_DAT_08799b20) {
      puVar16 = (undefined8 *)(lVar14 + (long)(*piVar32 + 0xe) * 0x10 + 0x138);
      goto LAB_07b1a860;
    }
  }
LAB_07b1a840:
  puVar16 = (undefined8 *)func_0x03b70e70(plVar17,*(long *)PTR_DAT_08799b20,0xe);
LAB_07b1a860:
                    /* WARNING: Could not recover jumptable at 0x07b1a880. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)*puVar16)(plVar17,1,auVar45._8_8_,uVar18,puVar16[1]);
  return;
  while( true ) {
    uVar30 = uVar30 - 1;
    piVar32 = piVar32 + 4;
    if (uVar30 == 0) break;
LAB_07b1a938:
    if (*(long *)(piVar32 + -2) == *(long *)PTR_DAT_08799b20) {
      puVar16 = (undefined8 *)(lVar14 + (long)(*piVar32 + 7) * 0x10 + 0x138);
      goto LAB_07b1a970;
    }
  }
LAB_07b1a950:
  puVar16 = (undefined8 *)func_0x03b70e70(plVar17,*(long *)PTR_DAT_08799b20,7);
LAB_07b1a970:
                    /* WARNING: Could not recover jumptable at 0x07b1a988. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)*puVar16)(plVar17,1,uVar35,puVar16[1]);
  return;
  while( true ) {
    uVar30 = uVar30 - 1;
    piVar32 = piVar32 + 4;
    if (uVar30 == 0) break;
LAB_07b1aa48:
    if (*(long *)(piVar32 + -2) == *(long *)PTR_DAT_08799b20) {
      puVar16 = (undefined8 *)(lVar14 + (long)(*piVar32 + 0xe) * 0x10 + 0x138);
      goto LAB_07b1aa80;
    }
  }
LAB_07b1aa60:
  puVar16 = (undefined8 *)func_0x03b70e70(plVar17,*(long *)PTR_DAT_08799b20,0xe);
LAB_07b1aa80:
                    /* WARNING: Could not recover jumptable at 0x07b1aaa0. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)*puVar16)(plVar17,1,auVar44._0_8_,auVar44._8_8_,puVar16[1]);
  return;
code_r0x03ecc350:
  lVar14 = *plVar37;
  uVar30 = (ulong)*(ushort *)(lVar14 + 0x12e);
  if (uVar30 != 0) {
    piVar32 = (int *)(*(long *)(lVar14 + 0xb0) + 8);
    do {
      if (*(long *)(piVar32 + -2) == *(long *)puVar38) {
        puVar16 = (undefined8 *)(lVar14 + (long)(*piVar32 + 8) * 0x10 + 0x138);
        goto LAB_03ecc3a0;
      }
      uVar30 = uVar30 - 1;
      piVar32 = piVar32 + 4;
    } while (uVar30 != 0);
  }
  puVar16 = (undefined8 *)func_0x03b70e70(plVar37,*(long *)puVar38,8);
LAB_03ecc3a0:
  uVar30 = (*(code *)*puVar16)(plVar37,puVar16[1]);
  if ((uVar30 & 1) != 0) {
    lVar14 = *(long *)puVar2;
    if (*(int *)(lVar14 + 0xe4) == 0) {
      func_0x03b38bec();
      lVar14 = *(long *)puVar2;
    }
    func_0x066f76a8(plVar25,*(undefined8 *)PTR_DAT_087a7058,
                    *(undefined8 *)(*(long *)(lVar14 + 0xb8) + 8),*(undefined8 *)puVar3);
  }
  if (((ulong)plVar29 & 1) == 0) {
    if (*(int *)(*(long *)PTR_DAT_087a6ff8 + 0xe4) == 0) {
      func_0x03b38bec();
    }
    func_0x045176a0(plVar25,0);
  }
  if (*(int *)(*(long *)puVar2 + 0xe4) == 0) {
    func_0x03b38bec();
  }
  il2cpp_Analytics__AdjustDebugEvent
            (*(undefined8 *)PTR_DAT_087a7040,uVar35,(uint)plVar29 & 1,plVar25);
  return;
}


