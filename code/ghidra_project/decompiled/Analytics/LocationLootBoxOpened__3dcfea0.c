// Analytics::LocationLootBoxOpened
// ELF VA: 0x3dcfea0  (Ghidra address 0x3ecfea0, image base 0x100000)
// exported by scripts/ghidra/ExportGameplayDecomp.java (Ghidra headless)

void il2cpp_Analytics__LocationLootBoxOpened
               (undefined8 param_1,undefined4 param_2,ulong param_3,ulong param_4,ulong param_5)

{
  undefined *puVar1;
  undefined *puVar2;
  undefined *puVar3;
  undefined *puVar4;
  undefined *puVar5;
  undefined *puVar6;
  undefined8 *puVar7;
  undefined1 *puVar8;
  byte bVar9;
  uint uVar10;
  uint uVar11;
  undefined8 uVar15;
  long *plVar16;
  undefined8 uVar17;
  undefined *puVar18;
  undefined4 uVar12;
  int iVar13;
  uint uVar14;
  long lVar19;
  undefined8 uVar20;
  undefined8 *puVar21;
  long lVar22;
  undefined *puVar23;
  undefined8 uVar24;
  undefined8 extraout_x1;
  undefined8 extraout_x1_00;
  undefined8 extraout_x1_01;
  undefined8 extraout_x1_02;
  undefined *puVar25;
  undefined8 uVar26;
  ulong uVar27;
  undefined *puVar28;
  ulong uVar29;
  ulong uVar30;
  ulong uVar31;
  int *piVar32;
  long *plVar33;
  undefined *puVar34;
  undefined *puVar35;
  long *plVar36;
  undefined *puVar37;
  undefined *unaff_x26;
  undefined *unaff_x27;
  undefined *unaff_x28;
  undefined8 unaff_x29;
  undefined4 extraout_s0;
  float fVar38;
  double dVar39;
  double dVar40;
  undefined1 auVar41 [16];
  undefined1 auVar42 [16];
  code *pcStack_250;
  undefined1 auStack_230 [8];
  byte abStack_228 [4];
  undefined4 uStack_224;
  uint uStack_220;
  undefined4 uStack_21c;
  undefined4 uStack_218;
  undefined4 uStack_214;
  byte abStack_194 [4];
  undefined *puStack_190;
  undefined8 uStack_188;
  ulong uStack_180;
  undefined8 uStack_178;
  code *pcStack_170;
  undefined *puStack_168;
  undefined *puStack_160;
  undefined *puStack_158;
  undefined8 uStack_150;
  undefined *puStack_148;
  long lStack_140;
  ulong uStack_138;
  undefined1 auStack_130 [8];
  undefined4 uStack_128;
  undefined4 uStack_124;
  undefined4 uStack_118;
  uint uStack_114;
  undefined4 uStack_ac;
  undefined4 uStack_a8;
  undefined4 uStack_a4;
  undefined4 uStack_34;
  
  puVar23 = PTR_DAT_087949e8;
  puVar37 = PTR_DAT_087949e0;
  uVar29 = param_3;
  if ((bRam0000000008d6d463 & 1) == 0) {
    func_0x03b38a70(PTR_DAT_087a6ec0);
    func_0x03b38a70(PTR_DAT_08794a00);
    func_0x03b38a70(PTR_DAT_087949e0);
    func_0x03b38a70(PTR_DAT_087949e8);
    func_0x03b38a70(PTR_DAT_087a7298);
    func_0x03b38a70(PTR_DAT_087a72a0);
    bRam0000000008d6d463 = 1;
  }
  lVar19 = func_0x03b38d08(*(undefined8 *)puVar23);
  func_0x066f6910(lVar19,*(undefined8 *)puVar37);
  uStack_34 = param_2;
  uVar20 = func_0x03b38bf4(*(undefined8 *)(PTR_DAT_08794570 + 0x48),&uStack_34);
  puVar25 = PTR_DAT_087a7298;
  puVar23 = PTR_DAT_087a6ec0;
  puVar37 = PTR_DAT_08794a00;
  if (lVar19 != 0) {
    func_0x066f76a8(lVar19,*(undefined8 *)PTR_DAT_087a72a0,uVar20,*(undefined8 *)PTR_DAT_08794a00);
    func_0x066f76a8(lVar19,*(undefined8 *)puVar25,param_3,*(undefined8 *)puVar37);
    if (*(int *)(*(long *)puVar23 + 0xe4) == 0) {
      func_0x03b38bec();
    }
    il2cpp_Analytics__AdjustProductEvent(param_1,lVar19,0);
    return;
  }
  uVar12 = func_0x03b38d18();
  puVar37 = PTR_DAT_087a6ec0;
  uVar27 = uVar29;
  uVar30 = param_4;
  if ((bRam0000000008d6d464 & 1) == 0) {
    func_0x03b38a70(PTR_DAT_087a6ff8);
    func_0x03b38a70(PTR_DAT_087a7230);
    func_0x03b38a70(PTR_DAT_087a6ec0);
    func_0x03b38a70(PTR_DAT_08794a00);
    func_0x03b38a70(PTR_DAT_087949e0);
    func_0x03b38a70(PTR_DAT_087949e8);
    func_0x03b38a70(PTR_DAT_087a6f78);
    func_0x03b38a70(PTR_DAT_087a0638);
    func_0x03b38a70(PTR_DAT_087a72a8);
    func_0x03b38a70(PTR_DAT_087a72b0);
    func_0x03b38a70(PTR_DAT_087a72b8);
    func_0x03b38a70(PTR_DAT_087a72c0);
    func_0x03b38a70(PTR_DAT_087a7298);
    func_0x03b38a70(PTR_DAT_087a72a0);
    bRam0000000008d6d464 = 1;
  }
  lVar19 = *(long *)puVar37;
  if (*(int *)(lVar19 + 0xe4) == 0) {
    func_0x03b38bec();
    lVar19 = *(long *)puVar37;
  }
  puVar23 = PTR_DAT_087a0638;
  if ((**(long **)(lVar19 + 0xb8) != 0) &&
     (plVar36 = *(long **)(**(long **)(lVar19 + 0xb8) + 0x68), plVar36 != (long *)0x0)) {
    lVar19 = *plVar36;
    uVar31 = (ulong)*(ushort *)(lVar19 + 0x12e);
    if (uVar31 != 0) {
      piVar32 = (int *)(*(long *)(lVar19 + 0xb0) + 8);
      do {
        if (*(long *)(piVar32 + -2) == *(long *)PTR_DAT_087a0638) {
          puVar21 = (undefined8 *)(lVar19 + (long)(*piVar32 + 3) * 0x10 + 0x138);
          goto LAB_03ed0148;
        }
        uVar31 = uVar31 - 1;
        piVar32 = piVar32 + 4;
      } while (uVar31 != 0);
    }
    uVar27 = 3;
    puVar21 = (undefined8 *)func_0x03b70e70(plVar36);
LAB_03ed0148:
    lVar19 = (*(code *)*puVar21)(plVar36,puVar21[1]);
    unaff_x26 = puVar23;
    if (lVar19 != 0) {
      uVar20 = *(undefined8 *)(lVar19 + 0xd8);
      lVar19 = func_0x03b38d08(*(undefined8 *)PTR_DAT_087a7230);
      uVar27 = 0;
      func_0x03e37474(lVar19,uVar20);
      puVar25 = PTR_DAT_087a72a8;
      if (lVar19 != 0) {
        uVar27 = 0;
        iVar13 = func_0x03e37574(lVar19,*(undefined8 *)PTR_DAT_087a72a8);
        unaff_x27 = puVar25;
        if (iVar13 == 0) {
          if (*(int *)(*(long *)puVar37 + 0xe4) == 0) {
            func_0x03b38bec();
          }
          if (cRam0000000008d6d55e == '\0') {
            func_0x03b38a70(PTR_DAT_087a6ec0);
            cRam0000000008d6d55e = '\x01';
          }
          lVar22 = *(long *)puVar37;
          if (*(int *)(lVar22 + 0xe4) == 0) {
            func_0x03b38bec();
            lVar22 = *(long *)puVar37;
          }
          if ((**(long **)(lVar22 + 0xb8) != 0) &&
             (plVar36 = *(long **)(**(long **)(lVar22 + 0xb8) + 0x20), plVar36 != (long *)0x0)) {
            lVar22 = *plVar36;
            uVar27 = (ulong)*(ushort *)(lVar22 + 0x12e);
            if (uVar27 != 0) {
              piVar32 = (int *)(*(long *)(lVar22 + 0xb0) + 8);
              do {
                if (*(long *)(piVar32 + -2) == *(long *)PTR_DAT_087a6f78) {
                  puVar21 = (undefined8 *)(lVar22 + (long)(*piVar32 + 10) * 0x10 + 0x138);
                  goto LAB_03ed024c;
                }
                uVar27 = uVar27 - 1;
                piVar32 = piVar32 + 4;
              } while (uVar27 != 0);
            }
            puVar21 = (undefined8 *)func_0x03b70e70(plVar36,*(long *)PTR_DAT_087a6f78,10);
LAB_03ed024c:
            uVar20 = (*(code *)*puVar21)(plVar36,puVar21[1]);
            if (*(int *)(*(long *)PTR_DAT_087a6ff8 + 0xe4) == 0) {
              func_0x03b38bec(*(long *)PTR_DAT_087a6ff8);
            }
            func_0x04517730(uVar20,0,0);
            uVar27 = 0;
            func_0x03e374a4(lVar19,*(undefined8 *)puVar25);
            if ((**(long **)(*(long *)puVar37 + 0xb8) != 0) &&
               (plVar36 = *(long **)(**(long **)(*(long *)puVar37 + 0xb8) + 0x68),
               plVar36 != (long *)0x0)) {
              lVar19 = *plVar36;
              uVar31 = (ulong)*(ushort *)(lVar19 + 0x12e);
              if (uVar31 != 0) {
                piVar32 = (int *)(*(long *)(lVar19 + 0xb0) + 8);
                do {
                  if (*(long *)(piVar32 + -2) == *(long *)puVar23) {
                    puVar21 = (undefined8 *)(lVar19 + (long)(*piVar32 + 5) * 0x10 + 0x138);
                    goto LAB_03ed0300;
                  }
                  uVar31 = uVar31 - 1;
                  piVar32 = piVar32 + 4;
                } while (uVar31 != 0);
              }
              uVar27 = 5;
              puVar21 = (undefined8 *)func_0x03b70e70(plVar36);
LAB_03ed0300:
              (*(code *)*puVar21)(plVar36,puVar21[1]);
              goto LAB_03ed030c;
            }
          }
        }
        else {
LAB_03ed030c:
          puVar23 = PTR_DAT_087949e0;
          lVar19 = func_0x03b38d08(*(undefined8 *)PTR_DAT_087949e8);
          func_0x066f6910(lVar19,*(undefined8 *)puVar23);
          puVar23 = PTR_DAT_08794570;
          uStack_a4 = uVar12;
          uVar20 = func_0x03b38bf4(*(undefined8 *)(PTR_DAT_08794570 + 0x48),&uStack_a4);
          puVar34 = PTR_DAT_087a72c0;
          puVar1 = PTR_DAT_087a72b8;
          puVar28 = PTR_DAT_087a72b0;
          puVar35 = PTR_DAT_087a7298;
          puVar25 = PTR_DAT_08794a00;
          if (lVar19 != 0) {
            func_0x066f76a8(lVar19,*(undefined8 *)PTR_DAT_087a72a0,uVar20,
                            *(undefined8 *)PTR_DAT_08794a00);
            func_0x066f76a8(lVar19,*(undefined8 *)puVar35,extraout_x1,*(undefined8 *)puVar25);
            uStack_a8 = (undefined4)param_4;
            uVar20 = func_0x03b38bf4(*(undefined8 *)(puVar23 + 0x48),&uStack_a8);
            func_0x066f76a8(lVar19,*(undefined8 *)puVar1,uVar20,*(undefined8 *)puVar25);
            uStack_ac = (undefined4)uVar29;
            uVar20 = func_0x03b38bf4(*(undefined8 *)(puVar23 + 0x48),&uStack_ac);
            func_0x066f76a8(lVar19,*(undefined8 *)puVar28,uVar20,*(undefined8 *)puVar25);
            if (*(int *)(*(long *)puVar37 + 0xe4) == 0) {
              func_0x03b38bec();
            }
            il2cpp_Analytics__AdjustProductEvent(*(undefined8 *)puVar34,lVar19,0);
            return;
          }
        }
      }
    }
  }
  uVar14 = func_0x03b38d18();
  puVar37 = PTR_DAT_087949e8;
  puVar23 = PTR_DAT_087949e0;
  uVar29 = uVar27;
  uVar31 = uVar30;
  if ((bRam0000000008d6d465 & 1) == 0) {
    func_0x03b38a70(PTR_DAT_087a6ec0);
    func_0x03b38a70(PTR_DAT_08794a00);
    func_0x03b38a70(PTR_DAT_087949e0);
    func_0x03b38a70(PTR_DAT_087949e8);
    func_0x03b38a70(PTR_DAT_087a72c8);
    func_0x03b38a70(PTR_DAT_087a72b0);
    func_0x03b38a70(PTR_DAT_087a72d0);
    func_0x03b38a70(PTR_DAT_087a72b8);
    func_0x03b38a70(PTR_DAT_087a7298);
    func_0x03b38a70(PTR_DAT_087a72a0);
    bRam0000000008d6d465 = 1;
  }
  lVar19 = func_0x03b38d08(*(undefined8 *)puVar37);
  func_0x066f6910(lVar19,*(undefined8 *)puVar23);
  puVar23 = PTR_DAT_08794570;
  uStack_114 = uVar14;
  uVar20 = func_0x03b38bf4(*(undefined8 *)(PTR_DAT_08794570 + 0x48),&uStack_114);
  puVar18 = PTR_DAT_087a72c8;
  puVar34 = PTR_DAT_087a72b8;
  puVar1 = PTR_DAT_087a72b0;
  puVar28 = PTR_DAT_087a7298;
  puVar35 = PTR_DAT_087a6ec0;
  puVar25 = PTR_DAT_08794a00;
  if (lVar19 != 0) {
    func_0x066f76a8(lVar19,*(undefined8 *)PTR_DAT_087a72a0,uVar20,*(undefined8 *)PTR_DAT_08794a00);
    func_0x066f76a8(lVar19,*(undefined8 *)puVar28,extraout_x1_00,*(undefined8 *)puVar25);
    uStack_118 = (undefined4)uVar30;
    uVar20 = func_0x03b38bf4(*(undefined8 *)(puVar23 + 0x48),&uStack_118);
    func_0x066f76a8(lVar19,*(undefined8 *)puVar34,uVar20,*(undefined8 *)puVar25);
    uStack_124 = (undefined4)uVar27;
    uVar20 = func_0x03b38bf4(*(undefined8 *)(puVar23 + 0x48),&uStack_124);
    func_0x066f76a8(lVar19,*(undefined8 *)puVar1,uVar20,*(undefined8 *)puVar25);
    uStack_128 = extraout_s0;
    uVar20 = func_0x03b38bf4(*(undefined8 *)(puVar23 + 0x78),&uStack_128);
    func_0x066f76a8(lVar19,*(undefined8 *)puVar18,uVar20,*(undefined8 *)puVar25);
    if (*(int *)(*(long *)puVar35 + 0xe4) == 0) {
      func_0x03b38bec();
    }
    il2cpp_Analytics__AdjustProductEvent(*(undefined8 *)PTR_DAT_087a72d0,lVar19,0);
    return;
  }
  auVar42 = func_0x03b38d18();
  puVar35 = PTR_DAT_087949e8;
  puVar25 = PTR_DAT_087949e0;
  uVar20 = auVar42._0_8_;
  pcStack_170 = il2cpp_Analytics__LocationLootBoxAction;
  puStack_168 = puVar37;
  puStack_160 = puVar23;
  puStack_158 = (undefined *)(ulong)uVar14;
  uStack_150 = extraout_x1_00;
  puStack_148 = (undefined *)(uVar30 & 0xffffffff);
  lStack_140 = lVar19;
  uStack_138 = uVar27 & 0xffffffff;
  if ((bRam0000000008d6d466 & 1) == 0) {
    func_0x03b38a70(PTR_DAT_087a6ec0);
    func_0x03b38a70(PTR_DAT_08794a00);
    func_0x03b38a70(PTR_DAT_087949e0);
    func_0x03b38a70(PTR_DAT_087949e8);
    func_0x03b38a70(PTR_DAT_087a7298);
    func_0x03b38a70(PTR_DAT_087a72a0);
    bRam0000000008d6d466 = 1;
  }
  puVar23 = (undefined *)func_0x03b38d08(*(undefined8 *)puVar35);
  func_0x066f6910(puVar23,*(undefined8 *)puVar25);
  puVar28 = PTR_DAT_087a7298;
  puVar35 = PTR_DAT_087a6ec0;
  puVar25 = PTR_DAT_08794a00;
  if (puVar23 != (undefined *)0x0) {
    func_0x066f76a8(puVar23,*(undefined8 *)PTR_DAT_087a72a0,auVar42._8_8_,
                    *(undefined8 *)PTR_DAT_08794a00);
    uVar31 = *(ulong *)puVar25;
    func_0x066f76a8(puVar23,*(undefined8 *)puVar28,uVar29);
    if (*(int *)(*(long *)puVar35 + 0xe4) == 0) {
      func_0x03b38bec();
    }
    auVar41._8_8_ = uStack_150;
    auVar41._0_8_ = puStack_160;
    puVar28 = (undefined *)0x0;
    puVar8 = auStack_130;
    uVar29 = uStack_138;
    lVar19 = lStack_140;
    puVar25 = puStack_148;
    puVar35 = puStack_158;
    puVar37 = puStack_168;
    pcStack_250 = pcStack_170;
    goto code_r0x03ecbb44;
  }
  bVar9 = func_0x03b38d18();
  puVar35 = PTR_DAT_087949e8;
  puVar25 = PTR_DAT_087949e0;
  puStack_190 = puVar23;
  uStack_180 = uVar29;
  if ((bRam0000000008d6d467 & 1) == 0) {
    uStack_188 = auVar42._8_8_;
    uStack_178 = uVar20;
    func_0x03b38a70(PTR_DAT_087a6ec0);
    func_0x03b38a70(PTR_DAT_08794a00);
    func_0x03b38a70(PTR_DAT_087949e0);
    func_0x03b38a70(PTR_DAT_087949e8);
    func_0x03b38a70(PTR_DAT_087a72d8);
    func_0x03b38a70(PTR_DAT_087a72e0);
    auVar42._8_8_ = uStack_188;
    auVar42._0_8_ = uStack_178;
    bRam0000000008d6d467 = 1;
  }
  uStack_188 = auVar42._8_8_;
  uStack_178 = auVar42._0_8_;
  lVar19 = func_0x03b38d08(*(undefined8 *)puVar35);
  func_0x066f6910(lVar19,*(undefined8 *)puVar25);
  abStack_194[0] = bVar9 & 1;
  uVar20 = func_0x03b38bf4(*(undefined8 *)(PTR_DAT_08794570 + 0x28),abStack_194);
  puVar25 = PTR_DAT_087a72e0;
  puVar23 = PTR_DAT_087a6ec0;
  if (lVar19 != 0) {
    func_0x066f76a8(lVar19,*(undefined8 *)PTR_DAT_087a72d8,uVar20,*(undefined8 *)PTR_DAT_08794a00);
    if (*(int *)(*(long *)puVar23 + 0xe4) == 0) {
      func_0x03b38bec();
    }
    il2cpp_Analytics__AdjustProductEvent(*(undefined8 *)puVar25,lVar19,0);
    return;
  }
  uVar27 = func_0x03b38d18();
  uVar29 = uVar27 & 0xffffffff;
  if ((bRam0000000008d6d468 & 1) == 0) {
    func_0x03b38a70(PTR_DAT_087a6ec0);
    func_0x03b38a70(PTR_DAT_08794a00);
    func_0x03b38a70(PTR_DAT_087949e0);
    func_0x03b38a70(PTR_DAT_087949e8);
    func_0x03b38a70(PTR_DAT_087a72e8);
    func_0x03b38a70(PTR_DAT_087a2d40);
    func_0x03b38a70(PTR_DAT_087a72f0);
    func_0x03b38a70(PTR_DAT_087a70c0);
    func_0x03b38a70(PTR_DAT_087a72f8);
    func_0x03b38a70(PTR_DAT_087a7300);
    func_0x03b38a70(PTR_DAT_087a7308);
    func_0x03b38a70(PTR_DAT_087a7310);
    bRam0000000008d6d468 = 1;
  }
  fVar38 = (float)func_0x07b95a68(0);
  if (cRam0000000008d6bda8 == '\0') {
    func_0x03b38a70(PTR_DAT_08795070);
    cRam0000000008d6bda8 = '\x01';
  }
  if (*(int *)(*(long *)PTR_DAT_08795070 + 0xe4) == 0) {
    func_0x03b38bec();
  }
  puVar23 = PTR_DAT_087949e8;
  puVar25 = PTR_DAT_087949e0;
  dVar40 = (double)(fVar38 * 1000.0);
  dVar39 = (double)func_0x0825ebe0(dVar40,&uStack_218);
  if (0.0 <= fVar38 * 1000.0) {
    if (dVar39 == 0.5) {
      dVar39 = 1.0;
      goto LAB_03ed09ec;
    }
    dVar40 = (double)(long)(dVar40 + 0.5);
  }
  else if (dVar39 == -0.5) {
    dVar39 = -1.0;
LAB_03ed09ec:
    dVar40 = (double)CONCAT44(uStack_214,uStack_218);
    if (((long)dVar40 & 1U) != 0) {
      dVar40 = dVar40 + dVar39;
    }
  }
  else {
    dVar40 = (double)(long)(dVar40 + -0.5);
  }
  lVar19 = func_0x03b38d08(*(undefined8 *)puVar23);
  func_0x066f6910(lVar19,*(undefined8 *)puVar25);
  uStack_218 = func_0x07b23d20(0);
  puVar35 = PTR_DAT_08794570;
  uVar20 = func_0x03b38bf4(*(undefined8 *)(PTR_DAT_08794570 + 0x48),&uStack_218);
  puVar1 = PTR_DAT_087a7310;
  puVar28 = PTR_DAT_08794a00;
  puVar34 = (undefined *)0x8d6d000;
  if (lVar19 != 0) {
    uVar14 = 0x80000000;
    if (dVar40 != INFINITY) {
      uVar14 = (int)dVar40;
    }
    unaff_x26 = (undefined *)(ulong)uVar14;
    func_0x066f76a8(lVar19,*(undefined8 *)PTR_DAT_087a72f8,uVar20,*(undefined8 *)PTR_DAT_08794a00);
    uStack_21c = func_0x07b23d48(0);
    uVar20 = func_0x03b38bf4(*(undefined8 *)(puVar35 + 0x48),&uStack_21c);
    uVar31 = *(ulong *)puVar28;
    func_0x066f76a8(lVar19,*(undefined8 *)puVar1,uVar20);
    lVar22 = func_0x03b38d08(*(undefined8 *)puVar23);
    func_0x066f6910(lVar22,*(undefined8 *)puVar25);
    uStack_220 = uVar14;
    uVar20 = func_0x03b38bf4(*(undefined8 *)(puVar35 + 0x48),&uStack_220);
    puVar6 = PTR_DAT_087a7308;
    puVar5 = PTR_DAT_087a7300;
    puVar4 = PTR_DAT_087a72f0;
    puVar3 = PTR_DAT_087a72e8;
    puVar2 = PTR_DAT_087a70c0;
    puVar18 = PTR_DAT_087a6ec0;
    puVar25 = (undefined *)0x0;
    puVar34 = puVar28;
    puVar37 = puVar1;
    if (lVar22 != 0) {
      func_0x066f76a8(lVar22,*(undefined8 *)PTR_DAT_087a2d40,uVar20,*(undefined8 *)puVar28);
      uStack_224 = func_0x07b97e50(0);
      uVar20 = func_0x03b38bf4(*(undefined8 *)(puVar35 + 0x48),&uStack_224);
      func_0x066f76a8(lVar22,*(undefined8 *)puVar2,uVar20,*(undefined8 *)puVar28);
      func_0x066f76a8(lVar22,*(undefined8 *)puVar5,lVar19,*(undefined8 *)puVar28);
      abStack_228[0] = (byte)uVar27 & 1;
      uVar20 = func_0x03b38bf4(*(undefined8 *)(puVar35 + 0x28),abStack_228);
      func_0x066f76a8(lVar22,*(undefined8 *)puVar3,uVar20,*(undefined8 *)puVar28);
      uVar20 = func_0x07b97ea0(0);
      func_0x066f76a8(lVar22,*(undefined8 *)puVar6,uVar20,*(undefined8 *)puVar28);
      if (*(int *)(*(long *)puVar18 + 0xe4) == 0) {
        func_0x03b38bec();
      }
      il2cpp_Analytics__AdjustProductEvent(*(undefined8 *)puVar4,lVar22,0);
      return;
    }
  }
  auVar41._8_8_ = puVar34;
  auVar41._0_8_ = puVar23;
  func_0x03b38d18();
  puVar23 = PTR_DAT_087a6ec0;
  pcStack_250 = il2cpp_Analytics__NetworkConnectionErrorPopupShown;
  if ((bRam0000000008d6d469 & 1) == 0) {
    func_0x03b38a70(PTR_DAT_087a6ec0);
    func_0x03b38a70(PTR_DAT_087a7318);
    bRam0000000008d6d469 = 1;
  }
  puVar28 = PTR_DAT_087a7318;
  if (*(int *)(*(long *)puVar23 + 0xe4) == 0) {
    func_0x03b38bec();
  }
  uVar20 = *(undefined8 *)puVar28;
  puVar23 = (undefined *)0x0;
  puVar28 = (undefined *)0x0;
  puVar8 = auStack_230;
code_r0x03ecbb44:
  puVar1 = PTR_DAT_087a6ec0;
  plVar16 = auVar41._0_8_;
  *(code **)(puVar8 + -0x60) = pcStack_250;
  *(undefined **)(puVar8 + -0x50) = unaff_x28;
  *(undefined **)(puVar8 + -0x48) = unaff_x27;
  *(undefined **)(puVar8 + -0x40) = unaff_x26;
  *(undefined **)(puVar8 + -0x38) = puVar37;
  *(long **)(puVar8 + -0x30) = plVar16;
  *(undefined **)(puVar8 + -0x28) = puVar35;
  *(long *)(puVar8 + -0x20) = auVar41._8_8_;
  *(undefined **)(puVar8 + -0x18) = puVar25;
  *(long *)(puVar8 + -0x10) = lVar19;
  *(ulong *)(puVar8 + -8) = uVar29;
  plVar36 = (long *)0x8d6d000;
  puVar25 = puVar28;
  uVar29 = uVar31;
  uVar27 = param_5;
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
    uVar29 = uVar31;
    uVar27 = param_5;
  }
  if (*(int *)(*(long *)puVar1 + 0xe4) == 0) {
    func_0x03b38bec();
  }
  if (cRam0000000008d6d55e == '\0') {
    func_0x03b38a70(PTR_DAT_087a6ec0);
    cRam0000000008d6d55e = '\x01';
  }
  lVar19 = *(long *)puVar1;
  if (*(int *)(lVar19 + 0xe4) == 0) {
    func_0x03b38bec();
    lVar19 = *(long *)puVar1;
  }
  if (**(long **)(lVar19 + 0xb8) == 0) {
    uVar26 = *(undefined8 *)PTR_DAT_087a7048;
    uVar15 = func_0x07ffaf68(*(undefined8 *)PTR_DAT_087a7050,uVar20,uVar26,0);
    puVar37 = PTR_DAT_08794310;
    uVar20 = *(undefined8 *)(puVar8 + -0x20);
    uVar17 = *(undefined8 *)(puVar8 + -0x28);
    *(undefined8 *)(puVar8 + -0x20) = *(undefined8 *)(puVar8 + -0x60);
    *(undefined8 *)(puVar8 + -0x18) = *(undefined8 *)(puVar8 + -0x18);
    *(undefined8 *)(puVar8 + -0x10) = *(undefined8 *)(puVar8 + -0x10);
    *(undefined8 *)(puVar8 + -8) = *(undefined8 *)(puVar8 + -8);
    if ((bRam0000000008d6c43c & 1) == 0) {
      func_0x03b38a70(PTR_DAT_08794310,0);
      bRam0000000008d6c43c = 1;
    }
    if (*(int *)(*(long *)puVar37 + 0xe4) == 0) {
      func_0x03b38bec();
    }
    puVar37 = PTR_DAT_08794310;
    uVar24 = 0;
    *(undefined8 *)(puVar8 + -0x20) = *(undefined8 *)(puVar8 + -0x20);
    *(undefined8 *)(puVar8 + -0x18) = *(undefined8 *)(puVar8 + -0x18);
    *(undefined8 *)(puVar8 + -0x10) = *(undefined8 *)(puVar8 + -0x10);
    *(undefined8 *)(puVar8 + -8) = *(undefined8 *)(puVar8 + -8);
    if ((bRam0000000008d816d5 & 1) == 0) {
      func_0x03b38a70(PTR_DAT_08794310,0);
      func_0x03b38a70(PTR_DAT_08799b20);
      bRam0000000008d816d5 = 1;
      uVar24 = extraout_x1_01;
    }
    if (*(int *)(*(long *)puVar37 + 0xe4) == 0) {
      func_0x03b38bec();
      uVar24 = extraout_x1_02;
    }
    if (cRam0000000008d6bada == '\0') {
      func_0x03b38a70(PTR_DAT_08794310,uVar24);
      cRam0000000008d6bada = '\x01';
    }
    lVar19 = *(long *)puVar37;
    if (*(int *)(lVar19 + 0xe4) == 0) {
      func_0x03b38bec();
      lVar19 = *(long *)puVar37;
    }
    plVar36 = *(long **)(*(long *)(lVar19 + 0xb8) + 8);
    if (plVar36 != (long *)0x0) {
      lVar19 = *plVar36;
      uVar29 = (ulong)*(ushort *)(lVar19 + 0x12e);
      if (uVar29 == 0) goto LAB_07b19e34;
      piVar32 = (int *)(*(long *)(lVar19 + 0xb0) + 8);
      goto LAB_07b19e1c;
    }
    auVar42 = func_0x03b38d18();
    puVar37 = PTR_DAT_08794310;
    *(undefined1 **)(puVar8 + -0x50) = &il2cpp_UnityEngine_Debug__LogError;
    *(undefined8 *)(puVar8 + -0x40) = uVar20;
    *(undefined8 *)(puVar8 + -0x38) = 0x8d6b000;
    *(undefined8 *)(puVar8 + -0x30) = 0;
    *(undefined8 *)(puVar8 + -0x28) = uVar15;
    if ((bRam0000000008d816d6 & 1) == 0) {
      func_0x03b38a70(PTR_DAT_08794310);
      func_0x03b38a70(PTR_DAT_08799b20);
      bRam0000000008d816d6 = 1;
    }
    if (*(int *)(*(long *)puVar37 + 0xe4) == 0) {
      func_0x03b38bec();
    }
    if (cRam0000000008d6bada == '\0') {
      func_0x03b38a70(PTR_DAT_08794310);
      cRam0000000008d6bada = '\x01';
    }
    lVar19 = *(long *)puVar37;
    if (*(int *)(lVar19 + 0xe4) == 0) {
      func_0x03b38bec();
      lVar19 = *(long *)puVar37;
    }
    plVar36 = *(long **)(*(long *)(lVar19 + 0xb8) + 8);
    if (plVar36 != (long *)0x0) {
      lVar19 = *plVar36;
      uVar29 = (ulong)*(ushort *)(lVar19 + 0x12e);
      if (uVar29 == 0) goto LAB_07b19f44;
      piVar32 = (int *)(*(long *)(lVar19 + 0xb0) + 8);
      goto LAB_07b19f2c;
    }
    auVar41 = func_0x03b38d18();
    puVar37 = PTR_DAT_08794310;
    *(undefined1 **)(puVar8 + -0x80) = &il2cpp_UnityEngine_Debug__LogErrorFormat;
    *(undefined8 *)(puVar8 + -0x70) = 0x8d6b000;
    *(undefined8 *)(puVar8 + -0x68) = 0;
    *(undefined1 (*) [16])(puVar8 + -0x60) = auVar42;
    if ((bRam0000000008d816d7 & 1) == 0) {
      func_0x03b38a70(PTR_DAT_08794310);
      func_0x03b38a70(PTR_DAT_08799b20);
      bRam0000000008d816d7 = 1;
    }
    if (*(int *)(*(long *)puVar37 + 0xe4) == 0) {
      func_0x03b38bec();
    }
    if (cRam0000000008d6bada == '\0') {
      func_0x03b38a70(PTR_DAT_08794310);
      cRam0000000008d6bada = '\x01';
    }
    lVar19 = *(long *)puVar37;
    if (*(int *)(lVar19 + 0xe4) == 0) {
      func_0x03b38bec();
      lVar19 = *(long *)puVar37;
    }
    plVar36 = *(long **)(*(long *)(lVar19 + 0xb8) + 8);
    if (plVar36 != (long *)0x0) {
      lVar19 = *plVar36;
      uVar29 = (ulong)*(ushort *)(lVar19 + 0x12e);
      if (uVar29 == 0) goto LAB_07b1a05c;
      piVar32 = (int *)(*(long *)(lVar19 + 0xb0) + 8);
      goto LAB_07b1a044;
    }
    auVar42 = func_0x03b38d18();
    puVar37 = PTR_DAT_08794310;
    *(undefined1 **)(puVar8 + -0xb0) = &il2cpp_UnityEngine_Debug__LogErrorFormat;
    *(undefined8 *)(puVar8 + -0xa8) = uVar17;
    *(undefined8 *)(puVar8 + -0xa0) = 0x8d6b000;
    *(undefined8 *)(puVar8 + -0x98) = 0;
    *(undefined1 (*) [16])(puVar8 + -0x90) = auVar41;
    uVar20 = uVar26;
    if ((bRam0000000008d816d8 & 1) == 0) {
      func_0x03b38a70(PTR_DAT_08794310);
      func_0x03b38a70(PTR_DAT_08799d60);
      bRam0000000008d816d8 = 1;
    }
    if (*(int *)(*(long *)puVar37 + 0xe4) == 0) {
      func_0x03b38bec();
    }
    if (cRam0000000008d6bada == '\0') {
      func_0x03b38a70(PTR_DAT_08794310);
      cRam0000000008d6bada = '\x01';
    }
    lVar19 = *(long *)puVar37;
    if (*(int *)(lVar19 + 0xe4) == 0) {
      func_0x03b38bec();
      lVar19 = *(long *)puVar37;
    }
    plVar36 = *(long **)(*(long *)(lVar19 + 0xb8) + 8);
    if (plVar36 != (long *)0x0) {
      lVar19 = *plVar36;
      uVar29 = (ulong)*(ushort *)(lVar19 + 0x12e);
      if (uVar29 == 0) goto LAB_07b1a178;
      piVar32 = (int *)(*(long *)(lVar19 + 0xb0) + 8);
      goto LAB_07b1a160;
    }
    auVar41 = func_0x03b38d18();
    puVar37 = PTR_DAT_08794310;
    *(undefined1 **)(puVar8 + -0xe0) = &il2cpp_UnityEngine_Debug__LogWarning;
    *(undefined8 *)(puVar8 + -0xd0) = 0;
    *(undefined1 (*) [16])(puVar8 + -200) = auVar42;
    *(undefined8 *)(puVar8 + -0xb8) = uVar26;
    if ((bRam0000000008d816dc & 1) == 0) {
      func_0x03b38a70(PTR_DAT_08794310);
      func_0x03b38a70(PTR_DAT_08799b20);
      bRam0000000008d816dc = 1;
    }
    if (*(int *)(*(long *)puVar37 + 0xe4) == 0) {
      func_0x03b38bec();
    }
    if (cRam0000000008d6bada == '\0') {
      func_0x03b38a70(PTR_DAT_08794310);
      cRam0000000008d6bada = '\x01';
    }
    lVar19 = *(long *)puVar37;
    if (*(int *)(lVar19 + 0xe4) == 0) {
      func_0x03b38bec();
      lVar19 = *(long *)puVar37;
    }
    plVar36 = *(long **)(*(long *)(lVar19 + 0xb8) + 8);
    if (plVar36 != (long *)0x0) {
      lVar19 = *plVar36;
      uVar29 = (ulong)*(ushort *)(lVar19 + 0x12e);
      if (uVar29 == 0) goto LAB_07b1a290;
      piVar32 = (int *)(*(long *)(lVar19 + 0xb0) + 8);
      goto LAB_07b1a278;
    }
    auVar42 = func_0x03b38d18();
    puVar37 = PTR_DAT_08794310;
    *(undefined1 **)(puVar8 + -0x110) = &il2cpp_UnityEngine_Debug__LogWarningFormat;
    *(undefined8 *)(puVar8 + -0x100) = 0x8d6b000;
    *(undefined8 *)(puVar8 + -0xf8) = 0;
    *(undefined1 (*) [16])(puVar8 + -0xf0) = auVar41;
    if ((bRam0000000008d816dd & 1) == 0) {
      func_0x03b38a70(PTR_DAT_08794310);
      func_0x03b38a70(PTR_DAT_08799b20);
      bRam0000000008d816dd = 1;
    }
    if (*(int *)(*(long *)puVar37 + 0xe4) == 0) {
      func_0x03b38bec();
    }
    if (cRam0000000008d6bada == '\0') {
      func_0x03b38a70(PTR_DAT_08794310);
      cRam0000000008d6bada = '\x01';
    }
    lVar19 = *(long *)puVar37;
    if (*(int *)(lVar19 + 0xe4) == 0) {
      func_0x03b38bec();
      lVar19 = *(long *)puVar37;
    }
    plVar36 = *(long **)(*(long *)(lVar19 + 0xb8) + 8);
    if (plVar36 != (long *)0x0) {
      lVar19 = *plVar36;
      uVar29 = (ulong)*(ushort *)(lVar19 + 0x12e);
      if (uVar29 == 0) goto LAB_07b1a3a8;
      piVar32 = (int *)(*(long *)(lVar19 + 0xb0) + 8);
      goto LAB_07b1a390;
    }
    auVar41 = func_0x03b38d18();
    puVar37 = PTR_DAT_08794310;
    *(undefined1 **)(puVar8 + -0x140) = &il2cpp_UnityEngine_Debug__LogWarningFormat;
    *(undefined8 *)(puVar8 + -0x138) = 0x8d6b000;
    *(undefined8 *)(puVar8 + -0x130) = 0x8d6b000;
    *(undefined8 *)(puVar8 + -0x128) = 0;
    *(undefined1 (*) [16])(puVar8 + -0x120) = auVar42;
    uVar17 = uVar20;
    if ((bRam0000000008d816de & 1) == 0) {
      func_0x03b38a70(PTR_DAT_08794310);
      func_0x03b38a70(PTR_DAT_08799d60);
      bRam0000000008d816de = 1;
    }
    if (*(int *)(*(long *)puVar37 + 0xe4) == 0) {
      func_0x03b38bec();
    }
    if (cRam0000000008d6bada == '\0') {
      func_0x03b38a70(PTR_DAT_08794310);
      cRam0000000008d6bada = '\x01';
    }
    lVar19 = *(long *)puVar37;
    if (*(int *)(lVar19 + 0xe4) == 0) {
      func_0x03b38bec();
      lVar19 = *(long *)puVar37;
    }
    plVar36 = *(long **)(*(long *)(lVar19 + 0xb8) + 8);
    if (plVar36 != (long *)0x0) {
      lVar19 = *plVar36;
      uVar29 = (ulong)*(ushort *)(lVar19 + 0x12e);
      if (uVar29 == 0) goto LAB_07b1a4c4;
      piVar32 = (int *)(*(long *)(lVar19 + 0xb0) + 8);
      goto LAB_07b1a4ac;
    }
    uVar29 = func_0x03b38d18();
    *(undefined1 **)(puVar8 + -0x160) = &il2cpp_UnityEngine_Debug__Assert;
    *(long *)(puVar8 + -0x150) = auVar41._8_8_;
    *(undefined8 *)(puVar8 + -0x148) = uVar20;
    if ((bRam0000000008d816df & 1) == 0) {
      func_0x03b38a70(PTR_DAT_08794310);
      func_0x03b38a70(PTR_DAT_08799b20);
      func_0x03b38a70(PTR_DAT_0883c4d8);
      bRam0000000008d816df = 1;
    }
    puVar37 = PTR_DAT_08794310;
    if ((uVar29 & 1) != 0) {
      return;
    }
    if (*(int *)(*(long *)PTR_DAT_08794310 + 0xe4) == 0) {
      func_0x03b38bec();
    }
    if (cRam0000000008d6bada == '\0') {
      func_0x03b38a70(PTR_DAT_08794310);
      cRam0000000008d6bada = '\x01';
    }
    lVar19 = *(long *)puVar37;
    if (*(int *)(lVar19 + 0xe4) == 0) {
      func_0x03b38bec();
      lVar19 = *(long *)puVar37;
    }
    plVar36 = *(long **)(*(long *)(lVar19 + 0xb8) + 8);
    if (plVar36 != (long *)0x0) {
      lVar19 = *plVar36;
      uVar29 = (ulong)*(ushort *)(lVar19 + 0x12e);
      uVar20 = *(undefined8 *)PTR_DAT_0883c4d8;
      if (uVar29 == 0) goto LAB_07b1a5fc;
      piVar32 = (int *)(*(long *)(lVar19 + 0xb0) + 8);
      goto LAB_07b1a5e4;
    }
    auVar42 = func_0x03b38d18();
    *(undefined1 **)(puVar8 + -0x180) = &il2cpp_UnityEngine_Debug__Assert;
    *(long *)(puVar8 + -0x178) = auVar41._0_8_;
    *(undefined8 *)(puVar8 + -0x170) = 0x8d6b000;
    *(undefined8 *)(puVar8 + -0x168) = 0;
    if ((bRam0000000008d816e0 & 1) == 0) {
      func_0x03b38a70(PTR_DAT_08794310);
      func_0x03b38a70(PTR_DAT_08799b20);
      bRam0000000008d816e0 = 1;
    }
    puVar37 = PTR_DAT_08794310;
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
    lVar19 = *(long *)puVar37;
    if (*(int *)(lVar19 + 0xe4) == 0) {
      func_0x03b38bec();
      lVar19 = *(long *)puVar37;
    }
    plVar36 = *(long **)(*(long *)(lVar19 + 0xb8) + 8);
    if (plVar36 != (long *)0x0) {
      lVar19 = *plVar36;
      uVar29 = (ulong)*(ushort *)(lVar19 + 0x12e);
      if (uVar29 == 0) goto LAB_07b1a718;
      piVar32 = (int *)(*(long *)(lVar19 + 0xb0) + 8);
      goto LAB_07b1a700;
    }
    auVar41 = func_0x03b38d18();
    *(undefined1 **)(puVar8 + -0x1b0) = &il2cpp_UnityEngine_Debug__AssertFormat;
    *(undefined8 *)(puVar8 + -0x1a0) = 0;
    *(undefined8 *)(puVar8 + -0x198) = 0x8d6b000;
    *(undefined8 *)(puVar8 + -400) = 0;
    *(long *)(puVar8 + -0x188) = auVar42._8_8_;
    if ((bRam0000000008d816e1 & 1) == 0) {
      func_0x03b38a70(PTR_DAT_08794310);
      func_0x03b38a70(PTR_DAT_08799b20);
      bRam0000000008d816e1 = 1;
    }
    puVar37 = PTR_DAT_08794310;
    if ((auVar41._0_8_ & 1) != 0) {
      return;
    }
    if (*(int *)(*(long *)PTR_DAT_08794310 + 0xe4) == 0) {
      func_0x03b38bec();
    }
    if (cRam0000000008d6bada == '\0') {
      func_0x03b38a70(PTR_DAT_08794310);
      cRam0000000008d6bada = '\x01';
    }
    lVar19 = *(long *)puVar37;
    if (*(int *)(lVar19 + 0xe4) == 0) {
      func_0x03b38bec();
      lVar19 = *(long *)puVar37;
    }
    plVar36 = *(long **)(*(long *)(lVar19 + 0xb8) + 8);
    if (plVar36 != (long *)0x0) {
      lVar19 = *plVar36;
      uVar29 = (ulong)*(ushort *)(lVar19 + 0x12e);
      if (uVar29 == 0) goto LAB_07b1a840;
      piVar32 = (int *)(*(long *)(lVar19 + 0xb0) + 8);
      goto LAB_07b1a828;
    }
    uVar20 = func_0x03b38d18();
    puVar37 = PTR_DAT_08794310;
    *(undefined1 **)(puVar8 + -0x1d0) = &il2cpp_UnityEngine_Debug__LogAssertion;
    *(undefined8 *)(puVar8 + -0x1c8) = 0;
    *(long *)(puVar8 + -0x1c0) = auVar41._8_8_;
    *(undefined8 *)(puVar8 + -0x1b8) = uVar17;
    if ((bRam0000000008d816e2 & 1) == 0) {
      func_0x03b38a70(PTR_DAT_08794310);
      func_0x03b38a70(PTR_DAT_08799b20);
      bRam0000000008d816e2 = 1;
    }
    if (*(int *)(*(long *)puVar37 + 0xe4) == 0) {
      func_0x03b38bec();
    }
    if (cRam0000000008d6bada == '\0') {
      func_0x03b38a70(PTR_DAT_08794310);
      cRam0000000008d6bada = '\x01';
    }
    lVar19 = *(long *)puVar37;
    if (*(int *)(lVar19 + 0xe4) == 0) {
      func_0x03b38bec();
      lVar19 = *(long *)puVar37;
    }
    plVar36 = *(long **)(*(long *)(lVar19 + 0xb8) + 8);
    if (plVar36 != (long *)0x0) {
      lVar19 = *plVar36;
      uVar29 = (ulong)*(ushort *)(lVar19 + 0x12e);
      if (uVar29 == 0) goto LAB_07b1a950;
      piVar32 = (int *)(*(long *)(lVar19 + 0xb0) + 8);
      goto LAB_07b1a938;
    }
    auVar42 = func_0x03b38d18();
    puVar37 = PTR_DAT_08794310;
    *(undefined1 **)(puVar8 + -0x200) = &il2cpp_UnityEngine_Debug__LogAssertionFormat;
    *(undefined8 *)(puVar8 + -0x1f0) = 0x8d6b000;
    *(undefined8 *)(puVar8 + -0x1e8) = 0x8d6b000;
    *(undefined8 *)(puVar8 + -0x1e0) = 0;
    *(undefined8 *)(puVar8 + -0x1d8) = uVar20;
    if ((bRam0000000008d816e3 & 1) == 0) {
      func_0x03b38a70(PTR_DAT_08794310);
      func_0x03b38a70(PTR_DAT_08799b20);
      bRam0000000008d816e3 = 1;
    }
    if (*(int *)(*(long *)puVar37 + 0xe4) == 0) {
      func_0x03b38bec();
    }
    if (cRam0000000008d6bada == '\0') {
      func_0x03b38a70(PTR_DAT_08794310);
      cRam0000000008d6bada = '\x01';
    }
    lVar19 = *(long *)puVar37;
    if (*(int *)(lVar19 + 0xe4) == 0) {
      func_0x03b38bec();
      lVar19 = *(long *)puVar37;
    }
    plVar36 = *(long **)(*(long *)(lVar19 + 0xb8) + 8);
    if (plVar36 == (long *)0x0) {
      func_0x03b38d18();
      *(undefined1 **)(puVar8 + -0x210) = &il2cpp_UnityEngine_Debug__get_isDebugBuild;
      *(long *)(puVar8 + -0x208) = auVar42._8_8_;
      if (pcRam0000000008d816e8 == (code *)0x0) {
        pcRam0000000008d816e8 = (code *)func_0x03b38a34(&UNK_0196d288);
      }
                    /* WARNING: Could not recover jumptable at 0x07b1aacc. Too many branches */
                    /* WARNING: Treating indirect jump as call */
      (*pcRam0000000008d816e8)();
      return;
    }
    lVar19 = *plVar36;
    uVar29 = (ulong)*(ushort *)(lVar19 + 0x12e);
    if (uVar29 == 0) goto LAB_07b1aa60;
    piVar32 = (int *)(*(long *)(lVar19 + 0xb0) + 8);
    goto LAB_07b1aa48;
  }
  if (*(int *)(lVar19 + 0xe4) == 0) {
    func_0x03b38bec();
  }
  if (cRam0000000008d6d55e == '\0') {
    func_0x03b38a70(PTR_DAT_087a6ec0);
    cRam0000000008d6d55e = '\x01';
  }
  lVar19 = *(long *)puVar1;
  if (*(int *)(lVar19 + 0xe4) == 0) {
    func_0x03b38bec();
    lVar19 = *(long *)puVar1;
  }
  puVar37 = PTR_DAT_087a14a0;
  if (**(long **)(lVar19 + 0xb8) != 0) {
    plVar33 = *(long **)(**(long **)(lVar19 + 0xb8) + 0x10);
    plVar36 = (long *)0x0;
    if (plVar33 != (long *)0x0) {
      lVar19 = *plVar33;
      uVar30 = (ulong)*(ushort *)(lVar19 + 0x12e);
      if (uVar30 != 0) {
        piVar32 = (int *)(*(long *)(lVar19 + 0xb0) + 8);
        do {
          if (*(long *)(piVar32 + -2) == *(long *)PTR_DAT_087a14a0) {
            puVar21 = (undefined8 *)(lVar19 + (long)(*piVar32 + 4) * 0x10 + 0x138);
            goto LAB_03ecbdc8;
          }
          uVar30 = uVar30 - 1;
          piVar32 = piVar32 + 4;
        } while (uVar30 != 0);
      }
      puVar25 = (undefined *)0x4;
      puVar21 = (undefined8 *)func_0x03b70e70(plVar33);
LAB_03ecbdc8:
      uVar14 = (*(code *)*puVar21)(plVar33,puVar21[1]);
      plVar36 = (long *)(ulong)uVar14;
      if (cRam0000000008d6d55e == '\0') {
        func_0x03b38a70(PTR_DAT_087a6ec0);
        cRam0000000008d6d55e = '\x01';
      }
      lVar19 = *(long *)puVar1;
      if (*(int *)(lVar19 + 0xe4) == 0) {
        func_0x03b38bec();
        lVar19 = *(long *)puVar1;
      }
      unaff_x27 = puVar37;
      if (**(long **)(lVar19 + 0xb8) != 0) {
        plVar33 = *(long **)(**(long **)(lVar19 + 0xb8) + 0x80);
        puVar35 = (undefined *)0x0;
        if (plVar33 != (long *)0x0) {
          lVar19 = *plVar33;
          uVar30 = (ulong)*(ushort *)(lVar19 + 0x12e);
          if (uVar30 != 0) {
            piVar32 = (int *)(*(long *)(lVar19 + 0xb0) + 8);
            do {
              if (*(long *)(piVar32 + -2) == *(long *)PTR_DAT_087a7020) {
                puVar21 = (undefined8 *)(lVar19 + (long)*piVar32 * 0x10 + 0x138);
                goto LAB_03ecbe70;
              }
              uVar30 = uVar30 - 1;
              piVar32 = piVar32 + 4;
            } while (uVar30 != 0);
          }
          puVar21 = (undefined8 *)func_0x03b70e70(plVar33,*(long *)PTR_DAT_087a7020,0);
LAB_03ecbe70:
          puVar25 = (undefined *)puVar21[1];
          uVar10 = (*(code *)*puVar21)(plVar33,uVar20);
          puVar35 = (undefined *)(ulong)uVar10;
          if (cRam0000000008d6d55e == '\0') {
            func_0x03b38a70(PTR_DAT_087a6ec0);
            cRam0000000008d6d55e = '\x01';
          }
          lVar19 = *(long *)puVar1;
          if (*(int *)(lVar19 + 0xe4) == 0) {
            func_0x03b38bec();
            lVar19 = *(long *)puVar1;
          }
          puVar34 = PTR_DAT_087a7000;
          if (**(long **)(lVar19 + 0xb8) != 0) {
            plVar16 = (long *)il2cpp_Analytics__get_EventsWhitelist();
            uVar17 = func_0x03d8829c(uVar20,0);
            puVar25 = *(undefined **)puVar34;
            uVar30 = func_0x04a30fe4(plVar16,uVar17);
            unaff_x28 = puVar34;
            if ((uVar30 & 1) == 0) {
              if (*(int *)(*(long *)puVar1 + 0xe4) == 0) {
                func_0x03b38bec();
              }
              if (cRam0000000008d6d55e == '\0') {
                func_0x03b38a70(PTR_DAT_087a6ec0);
                cRam0000000008d6d55e = '\x01';
              }
              lVar19 = *(long *)puVar1;
              if (*(int *)(lVar19 + 0xe4) == 0) {
                func_0x03b38bec();
                lVar19 = *(long *)puVar1;
              }
              if ((**(long **)(lVar19 + 0xb8) == 0) ||
                 (plVar16 = *(long **)(**(long **)(lVar19 + 0xb8) + 200), plVar16 == (long *)0x0))
              goto LAB_03ecc454;
              lVar19 = *plVar16;
              uVar30 = (ulong)*(ushort *)(lVar19 + 0x12e);
              if (uVar30 != 0) {
                piVar32 = (int *)(*(long *)(lVar19 + 0xb0) + 8);
                do {
                  if (*(long *)(piVar32 + -2) == *(long *)PTR_DAT_087a7010) {
                    puVar21 = (undefined8 *)(lVar19 + (long)(*piVar32 + 2) * 0x10 + 0x138);
                    goto LAB_03ecbfa4;
                  }
                  uVar30 = uVar30 - 1;
                  piVar32 = piVar32 + 4;
                } while (uVar30 != 0);
              }
              puVar25 = (undefined *)0x2;
              puVar21 = (undefined8 *)func_0x03b70e70(plVar16);
LAB_03ecbfa4:
              uVar11 = (*(code *)*puVar21)(plVar16,puVar21[1]);
            }
            else {
              uVar11 = 1;
            }
            if (((uVar14 | uVar10 ^ 0xffffffff) & 1) == 0) {
              return;
            }
            if (((uVar11 | uVar14 ^ 1) & 1) == 0) {
              return;
            }
            if (puVar23 == (undefined *)0x0) {
              puVar23 = (undefined *)func_0x03b38d08(*(undefined8 *)PTR_DAT_087949e8);
              func_0x066f6910(puVar23,*(undefined8 *)PTR_DAT_087949e0);
            }
            if (*(int *)(*(long *)puVar1 + 0xe4) == 0) {
              func_0x03b38bec();
            }
            if (cRam0000000008d6d55e == '\0') {
              func_0x03b38a70(PTR_DAT_087a6ec0);
              cRam0000000008d6d55e = '\x01';
            }
            lVar19 = *(long *)puVar1;
            if (*(int *)(lVar19 + 0xe4) == 0) {
              func_0x03b38bec();
              lVar19 = *(long *)puVar1;
            }
            if ((**(long **)(lVar19 + 0xb8) != 0) &&
               (plVar36 = *(long **)(**(long **)(lVar19 + 0xb8) + 0x88), plVar36 != (long *)0x0)) {
              lVar19 = *plVar36;
              uVar30 = (ulong)*(ushort *)(lVar19 + 0x12e);
              if (uVar30 != 0) {
                piVar32 = (int *)(*(long *)(lVar19 + 0xb0) + 8);
                do {
                  if (*(long *)(piVar32 + -2) == *(long *)PTR_DAT_087a7028) {
                    puVar21 = (undefined8 *)(lVar19 + (long)*piVar32 * 0x10 + 0x138);
                    goto LAB_03ecc094;
                  }
                  uVar30 = uVar30 - 1;
                  piVar32 = piVar32 + 4;
                } while (uVar30 != 0);
              }
              puVar25 = (undefined *)0x0;
              puVar21 = (undefined8 *)func_0x03b70e70(plVar36);
LAB_03ecc094:
              uVar17 = (*(code *)*puVar21)(plVar36,puVar21[1]);
              uVar12 = func_0x03d97850(uVar17,0);
              *(undefined4 *)(puVar8 + -0x54) = uVar12;
              puVar18 = (undefined *)
                        func_0x03b38bf4(*(undefined8 *)(PTR_DAT_08794570 + 0x48),puVar8 + -0x54);
              puVar34 = PTR_DAT_08799a00;
              if (puVar23 != (undefined *)0x0) {
                uVar29 = *(ulong *)PTR_DAT_08799a00;
                func_0x066f7694(puVar23,*(undefined8 *)PTR_DAT_087a7068);
                puVar25 = puVar18;
                if (cRam0000000008d6d55e == '\0') {
                  func_0x03b38a70(PTR_DAT_087a6ec0);
                  cRam0000000008d6d55e = '\x01';
                  puVar25 = puVar18;
                }
                lVar19 = *(long *)puVar1;
                if (*(int *)(lVar19 + 0xe4) == 0) {
                  func_0x03b38bec();
                  lVar19 = *(long *)puVar1;
                }
                puVar35 = puVar34;
                if ((**(long **)(lVar19 + 0xb8) != 0) &&
                   (plVar36 = *(long **)(**(long **)(lVar19 + 0xb8) + 0x90), plVar36 != (long *)0x0)
                   ) {
                  lVar19 = *plVar36;
                  uVar29 = (ulong)*(ushort *)(lVar19 + 0x12e);
                  if (uVar29 != 0) {
                    piVar32 = (int *)(*(long *)(lVar19 + 0xb0) + 8);
                    do {
                      if (*(long *)(piVar32 + -2) == *(long *)PTR_DAT_087a7018) {
                        puVar21 = (undefined8 *)(lVar19 + (long)(*piVar32 + 2) * 0x10 + 0x138);
                        goto LAB_03ecc188;
                      }
                      uVar29 = uVar29 - 1;
                      piVar32 = piVar32 + 4;
                    } while (uVar29 != 0);
                  }
                  puVar21 = (undefined8 *)func_0x03b70e70(plVar36,*(long *)PTR_DAT_087a7018,2);
LAB_03ecc188:
                  puVar25 = (undefined *)(*(code *)*puVar21)(plVar36,puVar21[1]);
                  uVar29 = *(ulong *)puVar34;
                  func_0x066f7694(puVar23,*(undefined8 *)PTR_DAT_087a7060);
                  if (cRam0000000008d6d55e == '\0') {
                    func_0x03b38a70(PTR_DAT_087a6ec0);
                    cRam0000000008d6d55e = '\x01';
                  }
                  lVar19 = *(long *)puVar1;
                  if (*(int *)(lVar19 + 0xe4) == 0) {
                    func_0x03b38bec();
                    lVar19 = *(long *)puVar1;
                  }
                  if (**(long **)(lVar19 + 0xb8) != 0) {
                    plVar33 = *(long **)(**(long **)(lVar19 + 0xb8) + 0x98);
                    plVar36 = (long *)0x0;
                    if (plVar33 != (long *)0x0) {
                      lVar19 = *plVar33;
                      uVar30 = (ulong)*(ushort *)(lVar19 + 0x12e);
                      if (uVar30 != 0) {
                        piVar32 = (int *)(*(long *)(lVar19 + 0xb0) + 8);
                        do {
                          if (*(long *)(piVar32 + -2) == *(long *)PTR_DAT_087a7008) {
                            puVar21 = (undefined8 *)(lVar19 + (long)(*piVar32 + 1) * 0x10 + 0x138);
                            goto LAB_03ecc24c;
                          }
                          uVar30 = uVar30 - 1;
                          piVar32 = piVar32 + 4;
                        } while (uVar30 != 0);
                      }
                      puVar25 = (undefined *)0x1;
                      puVar21 = (undefined8 *)func_0x03b70e70(plVar33);
LAB_03ecc24c:
                      puVar18 = (undefined *)(*(code *)*puVar21)(plVar33,puVar21[1]);
                      uVar30 = func_0x07ffa468(puVar18,0);
                      if ((uVar30 & 1) == 0) {
                        uVar29 = *(ulong *)puVar34;
                        func_0x066f7694(puVar23,*(undefined8 *)PTR_DAT_087a7038);
                        puVar25 = puVar18;
                      }
                      plVar36 = (long *)func_0x03b38d08(*(undefined8 *)PTR_DAT_087949e8);
                      func_0x066f6910(plVar36,*(undefined8 *)PTR_DAT_087949e0);
                      puVar34 = PTR_DAT_08794a00;
                      if (plVar36 != (long *)0x0) {
                        func_0x066f76a8(plVar36,*(undefined8 *)PTR_DAT_087a7070,uVar20,
                                        *(undefined8 *)PTR_DAT_08794a00);
                        if (*(int *)(*(long *)puVar1 + 0xe4) == 0) {
                          func_0x03b38bec();
                        }
                        uVar17 = il2cpp_Analytics__CreateAdjustProductEventData(puVar23);
                        puVar25 = (undefined *)func_0x077a2174(uVar17,0);
                        uVar29 = *(ulong *)puVar34;
                        func_0x066f76a8(plVar36,*(undefined8 *)PTR_DAT_087a7030);
                        if (cRam0000000008d6d55e == '\0') {
                          func_0x03b38a70(PTR_DAT_087a6ec0);
                          cRam0000000008d6d55e = '\x01';
                        }
                        lVar19 = *(long *)puVar1;
                        if (*(int *)(lVar19 + 0xe4) == 0) {
                          func_0x03b38bec();
                          lVar19 = *(long *)puVar1;
                        }
                        puVar35 = puVar34;
                        if (**(long **)(lVar19 + 0xb8) != 0) {
                          plVar33 = *(long **)(**(long **)(lVar19 + 0xb8) + 0x10);
                          puVar23 = (undefined *)0x0;
                          if (plVar33 != (long *)0x0) goto code_r0x03ecc350;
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
  auVar41 = func_0x03b38d18();
  unaff_x26 = PTR_DAT_087949e8;
  puVar34 = PTR_DAT_087949e0;
  plVar33 = auVar41._0_8_;
  *(undefined8 *)(puVar8 + -0xc0) = unaff_x29;
  *(code **)(puVar8 + -0xb8) = il2cpp_Analytics__InAppPurchaseContentApplied;
  *(undefined **)(puVar8 + -0xb0) = unaff_x28;
  *(undefined **)(puVar8 + -0xa8) = unaff_x27;
  *(undefined8 *)(puVar8 + -0xa0) = 0x8d6d000;
  *(undefined **)(puVar8 + -0x98) = puVar1;
  *(long **)(puVar8 + -0x90) = plVar16;
  *(undefined **)(puVar8 + -0x88) = puVar35;
  *(long **)(puVar8 + -0x80) = plVar36;
  *(undefined **)(puVar8 + -0x78) = puVar23;
  *(undefined **)(puVar8 + -0x70) = puVar28;
  *(undefined8 *)(puVar8 + -0x68) = uVar20;
  puVar37 = (undefined *)0x8d6d000;
  uVar31 = uVar29;
  param_5 = uVar27;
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
  puVar35 = (undefined *)func_0x03b38d08(*(undefined8 *)unaff_x26);
  func_0x066f6910(puVar35,*(undefined8 *)puVar34);
  if ((plVar33 == (long *)0x0) ||
     (uVar20 = (**(code **)(*plVar33 + 0x168))(plVar33,*(undefined8 *)(*plVar33 + 0x170)),
     puVar2 = PTR_DAT_087a7078, puVar18 = PTR_DAT_087a6fe8, puVar34 = PTR_DAT_087a6fd8,
     puVar1 = PTR_DAT_087a6f90, puVar28 = PTR_DAT_087a6ec0, puVar23 = PTR_DAT_08794a00,
     puVar35 == (undefined *)0x0)) {
    func_0x03b38d18();
    puVar23 = PTR_DAT_087a6ec0;
    puVar7 = (undefined8 *)(puVar8 + -0xe0);
    *(code **)(puVar8 + -0xe0) = il2cpp_Analytics__InAppPurchaseRestored;
    *(ulong *)(puVar8 + -0xd0) = uVar29;
    *(ulong *)(puVar8 + -200) = uVar27 & 0xffffffff;
    if ((bRam0000000008d6d44b & 1) == 0) {
      func_0x03b38a70(PTR_DAT_087a6ec0);
      func_0x03b38a70(PTR_DAT_087a7080);
      bRam0000000008d6d44b = 1;
    }
    puVar28 = PTR_DAT_087a7080;
    if (*(int *)(*(long *)puVar23 + 0xe4) == 0) {
      func_0x03b38bec();
    }
    uVar20 = *(undefined8 *)puVar28;
    lVar19 = *(long *)(puVar8 + -0xd0);
    uVar29 = *(ulong *)(puVar8 + -200);
    puVar23 = (undefined *)0x0;
    puVar28 = (undefined *)0x0;
    puVar8 = puVar8 + -0xc0;
    pcStack_250 = (code *)*puVar7;
  }
  else {
    func_0x066f76a8(puVar35,*(undefined8 *)PTR_DAT_087a6f88,uVar20,*(undefined8 *)PTR_DAT_08794a00);
    func_0x066f76a8(puVar35,*(undefined8 *)puVar18,auVar41._8_8_,*(undefined8 *)puVar23);
    func_0x066f76a8(puVar35,*(undefined8 *)puVar1,puVar25,*(undefined8 *)puVar23);
    uVar31 = *(ulong *)puVar23;
    func_0x066f76a8(puVar35,*(undefined8 *)puVar34,uVar29);
    if (*(int *)(*(long *)puVar28 + 0xe4) == 0) {
      func_0x03b38bec();
    }
    uVar20 = *(undefined8 *)puVar2;
    puVar28 = (undefined *)(ulong)((uint)uVar27 & 1);
    lVar19 = *(long *)(puVar8 + -0x70);
    uVar29 = *(ulong *)(puVar8 + -0x68);
    puVar25 = *(undefined **)(puVar8 + -0x78);
    auVar41._8_8_ = *(undefined8 *)(puVar8 + -0x80);
    auVar41._0_8_ = *(undefined8 *)(puVar8 + -0x90);
    puVar21 = (undefined8 *)(puVar8 + -0x88);
    unaff_x26 = *(undefined **)(puVar8 + -0xa0);
    puVar37 = *(undefined **)(puVar8 + -0x98);
    unaff_x28 = *(undefined **)(puVar8 + -0xb0);
    unaff_x27 = *(undefined **)(puVar8 + -0xa8);
    unaff_x29 = *(undefined8 *)(puVar8 + -0xc0);
    pcStack_250 = *(code **)(puVar8 + -0xb8);
    puVar8 = puVar8 + -0x60;
    puVar23 = puVar35;
    puVar35 = (undefined *)*puVar21;
  }
  goto code_r0x03ecbb44;
  while( true ) {
    uVar29 = uVar29 - 1;
    piVar32 = piVar32 + 4;
    if (uVar29 == 0) break;
LAB_07b19e1c:
    if (*(long *)(piVar32 + -2) == *(long *)PTR_DAT_08799b20) {
      puVar21 = (undefined8 *)(lVar19 + (long)(*piVar32 + 7) * 0x10 + 0x138);
      goto LAB_07b19e54;
    }
  }
LAB_07b19e34:
  puVar21 = (undefined8 *)func_0x03b70e70(plVar36,*(long *)PTR_DAT_08799b20,7);
LAB_07b19e54:
                    /* WARNING: Could not recover jumptable at 0x07b19e6c. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)*puVar21)(plVar36,0,uVar15,puVar21[1]);
  return;
  while( true ) {
    uVar29 = uVar29 - 1;
    piVar32 = piVar32 + 4;
    if (uVar29 == 0) break;
LAB_07b19f2c:
    if (*(long *)(piVar32 + -2) == *(long *)PTR_DAT_08799b20) {
      puVar21 = (undefined8 *)(lVar19 + (long)(*piVar32 + 8) * 0x10 + 0x138);
      goto LAB_07b19f64;
    }
  }
LAB_07b19f44:
  puVar21 = (undefined8 *)func_0x03b70e70(plVar36,*(long *)PTR_DAT_08799b20,8);
LAB_07b19f64:
                    /* WARNING: Could not recover jumptable at 0x07b19f84. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)*puVar21)(plVar36,0,auVar42._0_8_,auVar42._8_8_,puVar21[1]);
  return;
  while( true ) {
    uVar29 = uVar29 - 1;
    piVar32 = piVar32 + 4;
    if (uVar29 == 0) break;
LAB_07b1a044:
    if (*(long *)(piVar32 + -2) == *(long *)PTR_DAT_08799b20) {
      puVar21 = (undefined8 *)(lVar19 + (long)(*piVar32 + 0xe) * 0x10 + 0x138);
      goto LAB_07b1a07c;
    }
  }
LAB_07b1a05c:
  puVar21 = (undefined8 *)func_0x03b70e70(plVar36,*(long *)PTR_DAT_08799b20,0xe);
LAB_07b1a07c:
                    /* WARNING: Could not recover jumptable at 0x07b1a09c. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)*puVar21)(plVar36,0,auVar41._0_8_,auVar41._8_8_,puVar21[1]);
  return;
  while( true ) {
    uVar29 = uVar29 - 1;
    piVar32 = piVar32 + 4;
    if (uVar29 == 0) break;
LAB_07b1a160:
    if (*(long *)(piVar32 + -2) == *(long *)PTR_DAT_08799d60) {
      puVar21 = (undefined8 *)(lVar19 + (long)*piVar32 * 0x10 + 0x138);
      goto LAB_07b1a194;
    }
  }
LAB_07b1a178:
  puVar21 = (undefined8 *)func_0x03b70e70(plVar36,*(long *)PTR_DAT_08799d60,0);
LAB_07b1a194:
                    /* WARNING: Could not recover jumptable at 0x07b1a1b8. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)*puVar21)(plVar36,0,auVar42._0_8_,auVar42._8_8_,uVar26,puVar21[1]);
  return;
  while( true ) {
    uVar29 = uVar29 - 1;
    piVar32 = piVar32 + 4;
    if (uVar29 == 0) break;
LAB_07b1a278:
    if (*(long *)(piVar32 + -2) == *(long *)PTR_DAT_08799b20) {
      puVar21 = (undefined8 *)(lVar19 + (long)(*piVar32 + 8) * 0x10 + 0x138);
      goto LAB_07b1a2b0;
    }
  }
LAB_07b1a290:
  puVar21 = (undefined8 *)func_0x03b70e70(plVar36,*(long *)PTR_DAT_08799b20,8);
LAB_07b1a2b0:
                    /* WARNING: Could not recover jumptable at 0x07b1a2d0. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)*puVar21)(plVar36,2,auVar41._0_8_,auVar41._8_8_,puVar21[1]);
  return;
  while( true ) {
    uVar29 = uVar29 - 1;
    piVar32 = piVar32 + 4;
    if (uVar29 == 0) break;
LAB_07b1a390:
    if (*(long *)(piVar32 + -2) == *(long *)PTR_DAT_08799b20) {
      puVar21 = (undefined8 *)(lVar19 + (long)(*piVar32 + 0xe) * 0x10 + 0x138);
      goto LAB_07b1a3c8;
    }
  }
LAB_07b1a3a8:
  puVar21 = (undefined8 *)func_0x03b70e70(plVar36,*(long *)PTR_DAT_08799b20,0xe);
LAB_07b1a3c8:
                    /* WARNING: Could not recover jumptable at 0x07b1a3e8. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)*puVar21)(plVar36,2,auVar42._0_8_,auVar42._8_8_,puVar21[1]);
  return;
  while( true ) {
    uVar29 = uVar29 - 1;
    piVar32 = piVar32 + 4;
    if (uVar29 == 0) break;
LAB_07b1a4ac:
    if (*(long *)(piVar32 + -2) == *(long *)PTR_DAT_08799d60) {
      puVar21 = (undefined8 *)(lVar19 + (long)*piVar32 * 0x10 + 0x138);
      goto LAB_07b1a4e0;
    }
  }
LAB_07b1a4c4:
  puVar21 = (undefined8 *)func_0x03b70e70(plVar36,*(long *)PTR_DAT_08799d60,0);
LAB_07b1a4e0:
                    /* WARNING: Could not recover jumptable at 0x07b1a504. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)*puVar21)(plVar36,2,auVar41._0_8_,auVar41._8_8_,uVar20,puVar21[1]);
  return;
  while( true ) {
    uVar29 = uVar29 - 1;
    piVar32 = piVar32 + 4;
    if (uVar29 == 0) break;
LAB_07b1a5e4:
    if (*(long *)(piVar32 + -2) == *(long *)PTR_DAT_08799b20) {
      puVar21 = (undefined8 *)(lVar19 + (long)(*piVar32 + 7) * 0x10 + 0x138);
      goto LAB_07b1a61c;
    }
  }
LAB_07b1a5fc:
  puVar21 = (undefined8 *)func_0x03b70e70(plVar36,*(long *)PTR_DAT_08799b20,7);
LAB_07b1a61c:
                    /* WARNING: Could not recover jumptable at 0x07b1a634. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)*puVar21)(plVar36,1,uVar20,puVar21[1]);
  return;
  while( true ) {
    uVar29 = uVar29 - 1;
    piVar32 = piVar32 + 4;
    if (uVar29 == 0) break;
LAB_07b1a700:
    if (*(long *)(piVar32 + -2) == *(long *)PTR_DAT_08799b20) {
      puVar21 = (undefined8 *)(lVar19 + (long)(*piVar32 + 7) * 0x10 + 0x138);
      goto LAB_07b1a738;
    }
  }
LAB_07b1a718:
  puVar21 = (undefined8 *)func_0x03b70e70(plVar36,*(long *)PTR_DAT_08799b20,7);
LAB_07b1a738:
                    /* WARNING: Could not recover jumptable at 0x07b1a750. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)*puVar21)(plVar36,1,auVar42._8_8_,puVar21[1]);
  return;
  while( true ) {
    uVar29 = uVar29 - 1;
    piVar32 = piVar32 + 4;
    if (uVar29 == 0) break;
LAB_07b1a828:
    if (*(long *)(piVar32 + -2) == *(long *)PTR_DAT_08799b20) {
      puVar21 = (undefined8 *)(lVar19 + (long)(*piVar32 + 0xe) * 0x10 + 0x138);
      goto LAB_07b1a860;
    }
  }
LAB_07b1a840:
  puVar21 = (undefined8 *)func_0x03b70e70(plVar36,*(long *)PTR_DAT_08799b20,0xe);
LAB_07b1a860:
                    /* WARNING: Could not recover jumptable at 0x07b1a880. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)*puVar21)(plVar36,1,auVar41._8_8_,uVar17,puVar21[1]);
  return;
  while( true ) {
    uVar29 = uVar29 - 1;
    piVar32 = piVar32 + 4;
    if (uVar29 == 0) break;
LAB_07b1a938:
    if (*(long *)(piVar32 + -2) == *(long *)PTR_DAT_08799b20) {
      puVar21 = (undefined8 *)(lVar19 + (long)(*piVar32 + 7) * 0x10 + 0x138);
      goto LAB_07b1a970;
    }
  }
LAB_07b1a950:
  puVar21 = (undefined8 *)func_0x03b70e70(plVar36,*(long *)PTR_DAT_08799b20,7);
LAB_07b1a970:
                    /* WARNING: Could not recover jumptable at 0x07b1a988. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)*puVar21)(plVar36,1,uVar20,puVar21[1]);
  return;
  while( true ) {
    uVar29 = uVar29 - 1;
    piVar32 = piVar32 + 4;
    if (uVar29 == 0) break;
LAB_07b1aa48:
    if (*(long *)(piVar32 + -2) == *(long *)PTR_DAT_08799b20) {
      puVar21 = (undefined8 *)(lVar19 + (long)(*piVar32 + 0xe) * 0x10 + 0x138);
      goto LAB_07b1aa80;
    }
  }
LAB_07b1aa60:
  puVar21 = (undefined8 *)func_0x03b70e70(plVar36,*(long *)PTR_DAT_08799b20,0xe);
LAB_07b1aa80:
                    /* WARNING: Could not recover jumptable at 0x07b1aaa0. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)*puVar21)(plVar36,1,auVar42._0_8_,auVar42._8_8_,puVar21[1]);
  return;
code_r0x03ecc350:
  lVar19 = *plVar33;
  uVar29 = (ulong)*(ushort *)(lVar19 + 0x12e);
  if (uVar29 != 0) {
    piVar32 = (int *)(*(long *)(lVar19 + 0xb0) + 8);
    do {
      if (*(long *)(piVar32 + -2) == *(long *)puVar37) {
        puVar21 = (undefined8 *)(lVar19 + (long)(*piVar32 + 8) * 0x10 + 0x138);
        goto LAB_03ecc3a0;
      }
      uVar29 = uVar29 - 1;
      piVar32 = piVar32 + 4;
    } while (uVar29 != 0);
  }
  puVar21 = (undefined8 *)func_0x03b70e70(plVar33,*(long *)puVar37,8);
LAB_03ecc3a0:
  uVar29 = (*(code *)*puVar21)(plVar33,puVar21[1]);
  if ((uVar29 & 1) != 0) {
    lVar19 = *(long *)puVar1;
    if (*(int *)(lVar19 + 0xe4) == 0) {
      func_0x03b38bec();
      lVar19 = *(long *)puVar1;
    }
    func_0x066f76a8(plVar36,*(undefined8 *)PTR_DAT_087a7058,
                    *(undefined8 *)(*(long *)(lVar19 + 0xb8) + 8),*(undefined8 *)puVar34);
  }
  if ((int)puVar28 == 0) {
    if (*(int *)(*(long *)PTR_DAT_087a6ff8 + 0xe4) == 0) {
      func_0x03b38bec();
    }
    func_0x045176a0(plVar36,0);
  }
  if (*(int *)(*(long *)puVar1 + 0xe4) == 0) {
    func_0x03b38bec();
  }
  il2cpp_Analytics__AdjustDebugEvent(*(undefined8 *)PTR_DAT_087a7040,uVar20,puVar28,plVar36);
  return;
}


