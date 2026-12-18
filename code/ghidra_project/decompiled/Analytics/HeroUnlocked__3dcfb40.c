// Analytics::HeroUnlocked
// ELF VA: 0x3dcfb40  (Ghidra address 0x3ecfb40, image base 0x100000)
// exported by scripts/ghidra/ExportGameplayDecomp.java (Ghidra headless)

void il2cpp_Analytics__HeroUnlocked
               (long param_1,undefined8 param_2,ulong param_3,ulong param_4,ulong param_5)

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
  uint uVar12;
  undefined4 uVar13;
  undefined8 uVar15;
  long *plVar16;
  undefined8 uVar17;
  undefined *puVar18;
  int iVar14;
  long lVar19;
  ulong uVar20;
  undefined8 *puVar21;
  undefined *puVar22;
  long lVar23;
  undefined8 uVar24;
  undefined8 extraout_x1;
  undefined8 extraout_x1_00;
  undefined8 extraout_x1_01;
  undefined8 extraout_x1_02;
  undefined8 uVar25;
  undefined *puVar26;
  ulong uVar27;
  ulong uVar28;
  ulong uVar29;
  int *piVar30;
  ulong unaff_x19;
  long unaff_x20;
  undefined8 uVar31;
  long *plVar32;
  undefined *unaff_x21;
  long *plVar33;
  undefined8 unaff_x22;
  undefined *puVar34;
  undefined *unaff_x23;
  undefined8 unaff_x24;
  undefined *unaff_x25;
  undefined *unaff_x26;
  undefined *unaff_x27;
  undefined *unaff_x28;
  undefined8 unaff_x29;
  code *unaff_x30;
  undefined4 extraout_s0;
  float fVar35;
  double dVar36;
  double dVar37;
  undefined1 auVar38 [12];
  undefined1 auVar39 [16];
  undefined1 auVar40 [16];
  code *pcStack_280;
  undefined1 auStack_260 [8];
  byte abStack_258 [4];
  undefined4 uStack_254;
  uint uStack_250;
  undefined4 uStack_24c;
  undefined4 uStack_248;
  undefined4 uStack_244;
  byte abStack_1c4 [4];
  undefined *puStack_1c0;
  undefined8 uStack_1b8;
  ulong uStack_1b0;
  undefined8 uStack_1a8;
  code *pcStack_1a0;
  undefined *puStack_198;
  undefined *puStack_190;
  undefined *puStack_188;
  undefined8 uStack_180;
  undefined *puStack_178;
  long lStack_170;
  ulong uStack_168;
  undefined1 auStack_160 [8];
  undefined4 uStack_158;
  undefined4 uStack_154;
  undefined4 uStack_148;
  uint uStack_144;
  undefined4 uStack_dc;
  undefined4 uStack_d8;
  undefined4 uStack_d4;
  undefined4 uStack_64;
  
  auVar39._8_8_ = unaff_x22;
  auVar39._0_8_ = unaff_x24;
  if ((bRam0000000008d6d462 & 1) == 0) {
    func_0x03b38a70(PTR_DAT_087a6ff8);
    func_0x03b38a70(PTR_DAT_087a6ec0);
    func_0x03b38a70(PTR_DAT_0879ce80);
    func_0x03b38a70(PTR_DAT_08794a00);
    func_0x03b38a70(PTR_DAT_087949e0);
    func_0x03b38a70(PTR_DAT_087949e8);
    func_0x03b38a70(PTR_DAT_087a6f78);
    func_0x03b38a70(PTR_DAT_087a7248);
    func_0x03b38a70(PTR_DAT_087a7290);
    bRam0000000008d6d462 = 1;
  }
  puVar22 = PTR_DAT_0879ce80;
  if (param_1 != 0) {
    uVar31 = *(undefined8 *)(param_1 + 0x10);
    lVar19 = *(long *)PTR_DAT_0879ce80;
    if (*(int *)(lVar19 + 0xe4) == 0) {
      func_0x03b38bec();
      lVar19 = *(long *)puVar22;
    }
    puVar26 = PTR_DAT_087a6ec0;
    param_3 = 0;
    uVar20 = func_0x03d8a3fc(uVar31,*(undefined8 *)(*(long *)(lVar19 + 0xb8) + 8));
    if ((uVar20 & 1) != 0) {
      if (*(int *)(*(long *)puVar26 + 0xe4) == 0) {
        func_0x03b38bec();
      }
      if (cRam0000000008d6d55e == '\0') {
        func_0x03b38a70(PTR_DAT_087a6ec0);
        cRam0000000008d6d55e = '\x01';
      }
      lVar19 = *(long *)puVar26;
      if (*(int *)(lVar19 + 0xe4) == 0) {
        func_0x03b38bec();
        lVar19 = *(long *)puVar26;
      }
      if ((**(long **)(lVar19 + 0xb8) == 0) ||
         (plVar32 = *(long **)(**(long **)(lVar19 + 0xb8) + 0x20), plVar32 == (long *)0x0))
      goto LAB_03ecfe9c;
      lVar19 = *plVar32;
      uVar20 = (ulong)*(ushort *)(lVar19 + 0x12e);
      if (uVar20 != 0) {
        piVar30 = (int *)(*(long *)(lVar19 + 0xb0) + 8);
        do {
          if (*(long *)(piVar30 + -2) == *(long *)PTR_DAT_087a6f78) {
            puVar21 = (undefined8 *)(lVar19 + (long)(*piVar30 + 8) * 0x10 + 0x138);
            goto LAB_03ecfcc4;
          }
          uVar20 = uVar20 - 1;
          piVar30 = piVar30 + 4;
        } while (uVar20 != 0);
      }
      puVar21 = (undefined8 *)func_0x03b70e70(plVar32,*(long *)PTR_DAT_087a6f78,8);
LAB_03ecfcc4:
      uVar31 = (*(code *)*puVar21)(plVar32,puVar21[1]);
      if (*(int *)(*(long *)PTR_DAT_087a6ff8 + 0xe4) == 0) {
        func_0x03b38bec(*(long *)PTR_DAT_087a6ff8);
      }
      func_0x04517730(uVar31,0,0);
    }
    lVar19 = *(long *)puVar22;
    uVar31 = *(undefined8 *)(param_1 + 0x10);
    if (*(int *)(lVar19 + 0xe4) == 0) {
      func_0x03b38bec();
      lVar19 = *(long *)puVar22;
    }
    param_3 = 0;
    uVar20 = func_0x03d8a3fc(uVar31,*(undefined8 *)(*(long *)(lVar19 + 0xb8) + 0x30));
    if ((uVar20 & 1) != 0) {
      if (*(int *)(*(long *)puVar26 + 0xe4) == 0) {
        func_0x03b38bec();
      }
      if (cRam0000000008d6d55e == '\0') {
        func_0x03b38a70(PTR_DAT_087a6ec0);
        cRam0000000008d6d55e = '\x01';
      }
      lVar19 = *(long *)puVar26;
      if (*(int *)(lVar19 + 0xe4) == 0) {
        func_0x03b38bec();
        lVar19 = *(long *)puVar26;
      }
      if ((**(long **)(lVar19 + 0xb8) == 0) ||
         (plVar32 = *(long **)(**(long **)(lVar19 + 0xb8) + 0x20), plVar32 == (long *)0x0))
      goto LAB_03ecfe9c;
      lVar19 = *plVar32;
      uVar20 = (ulong)*(ushort *)(lVar19 + 0x12e);
      if (uVar20 != 0) {
        piVar30 = (int *)(*(long *)(lVar19 + 0xb0) + 8);
        do {
          if (*(long *)(piVar30 + -2) == *(long *)PTR_DAT_087a6f78) {
            puVar21 = (undefined8 *)(lVar19 + (long)(*piVar30 + 0xb) * 0x10 + 0x138);
            goto LAB_03ecfde0;
          }
          uVar20 = uVar20 - 1;
          piVar30 = piVar30 + 4;
        } while (uVar20 != 0);
      }
      puVar21 = (undefined8 *)func_0x03b70e70(plVar32,*(long *)PTR_DAT_087a6f78,0xb);
LAB_03ecfde0:
      uVar31 = (*(code *)*puVar21)(plVar32,puVar21[1]);
      if (*(int *)(*(long *)PTR_DAT_087a6ff8 + 0xe4) == 0) {
        func_0x03b38bec(*(long *)PTR_DAT_087a6ff8);
      }
      param_3 = 0;
      func_0x04517730(uVar31,0);
    }
    puVar1 = PTR_DAT_087949e0;
    puVar22 = (undefined *)func_0x03b38d08(*(undefined8 *)PTR_DAT_087949e8);
    func_0x066f6910(puVar22,*(undefined8 *)puVar1);
    puVar1 = PTR_DAT_087a7290;
    if (puVar22 != (undefined *)0x0) {
      uVar20 = *(ulong *)PTR_DAT_08794a00;
      func_0x066f76a8(puVar22,*(undefined8 *)PTR_DAT_087a7248,*(undefined8 *)(param_1 + 0x10));
      if (*(int *)(*(long *)puVar26 + 0xe4) == 0) {
        func_0x03b38bec();
      }
      uVar31 = *(undefined8 *)puVar1;
      puVar26 = (undefined *)0x0;
      puVar8 = (undefined1 *)register0x00000008;
      goto code_r0x03ecbb44;
    }
  }
LAB_03ecfe9c:
  auVar38 = func_0x03b38d18();
  puVar26 = PTR_DAT_087949e8;
  puVar22 = PTR_DAT_087949e0;
  uVar20 = param_3;
  if ((bRam0000000008d6d463 & 1) == 0) {
    func_0x03b38a70(PTR_DAT_087a6ec0);
    func_0x03b38a70(PTR_DAT_08794a00);
    func_0x03b38a70(PTR_DAT_087949e0);
    func_0x03b38a70(PTR_DAT_087949e8);
    func_0x03b38a70(PTR_DAT_087a7298);
    func_0x03b38a70(PTR_DAT_087a72a0);
    bRam0000000008d6d463 = 1;
  }
  lVar19 = func_0x03b38d08(*(undefined8 *)puVar26);
  func_0x066f6910(lVar19,*(undefined8 *)puVar22);
  uStack_64 = auVar38._8_4_;
  uVar31 = func_0x03b38bf4(*(undefined8 *)(PTR_DAT_08794570 + 0x48),&uStack_64);
  puVar1 = PTR_DAT_087a7298;
  puVar26 = PTR_DAT_087a6ec0;
  puVar22 = PTR_DAT_08794a00;
  if (lVar19 != 0) {
    func_0x066f76a8(lVar19,*(undefined8 *)PTR_DAT_087a72a0,uVar31,*(undefined8 *)PTR_DAT_08794a00);
    func_0x066f76a8(lVar19,*(undefined8 *)puVar1,param_3,*(undefined8 *)puVar22);
    if (*(int *)(*(long *)puVar26 + 0xe4) == 0) {
      func_0x03b38bec();
    }
    il2cpp_Analytics__AdjustProductEvent(auVar38._0_8_,lVar19,0);
    return;
  }
  uVar13 = func_0x03b38d18();
  puVar22 = PTR_DAT_087a6ec0;
  uVar27 = uVar20;
  uVar28 = param_4;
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
  lVar19 = *(long *)puVar22;
  if (*(int *)(lVar19 + 0xe4) == 0) {
    func_0x03b38bec();
    lVar19 = *(long *)puVar22;
  }
  puVar26 = PTR_DAT_087a0638;
  if ((**(long **)(lVar19 + 0xb8) != 0) &&
     (plVar32 = *(long **)(**(long **)(lVar19 + 0xb8) + 0x68), plVar32 != (long *)0x0)) {
    lVar19 = *plVar32;
    uVar29 = (ulong)*(ushort *)(lVar19 + 0x12e);
    if (uVar29 != 0) {
      piVar30 = (int *)(*(long *)(lVar19 + 0xb0) + 8);
      do {
        if (*(long *)(piVar30 + -2) == *(long *)PTR_DAT_087a0638) {
          puVar21 = (undefined8 *)(lVar19 + (long)(*piVar30 + 3) * 0x10 + 0x138);
          goto LAB_03ed0148;
        }
        uVar29 = uVar29 - 1;
        piVar30 = piVar30 + 4;
      } while (uVar29 != 0);
    }
    uVar27 = 3;
    puVar21 = (undefined8 *)func_0x03b70e70(plVar32);
LAB_03ed0148:
    lVar19 = (*(code *)*puVar21)(plVar32,puVar21[1]);
    unaff_x26 = puVar26;
    if (lVar19 != 0) {
      uVar31 = *(undefined8 *)(lVar19 + 0xd8);
      lVar19 = func_0x03b38d08(*(undefined8 *)PTR_DAT_087a7230);
      uVar27 = 0;
      func_0x03e37474(lVar19,uVar31);
      puVar1 = PTR_DAT_087a72a8;
      if (lVar19 != 0) {
        uVar27 = 0;
        iVar14 = func_0x03e37574(lVar19,*(undefined8 *)PTR_DAT_087a72a8);
        unaff_x27 = puVar1;
        if (iVar14 == 0) {
          if (*(int *)(*(long *)puVar22 + 0xe4) == 0) {
            func_0x03b38bec();
          }
          if (cRam0000000008d6d55e == '\0') {
            func_0x03b38a70(PTR_DAT_087a6ec0);
            cRam0000000008d6d55e = '\x01';
          }
          lVar23 = *(long *)puVar22;
          if (*(int *)(lVar23 + 0xe4) == 0) {
            func_0x03b38bec();
            lVar23 = *(long *)puVar22;
          }
          if ((**(long **)(lVar23 + 0xb8) != 0) &&
             (plVar32 = *(long **)(**(long **)(lVar23 + 0xb8) + 0x20), plVar32 != (long *)0x0)) {
            lVar23 = *plVar32;
            uVar27 = (ulong)*(ushort *)(lVar23 + 0x12e);
            if (uVar27 != 0) {
              piVar30 = (int *)(*(long *)(lVar23 + 0xb0) + 8);
              do {
                if (*(long *)(piVar30 + -2) == *(long *)PTR_DAT_087a6f78) {
                  puVar21 = (undefined8 *)(lVar23 + (long)(*piVar30 + 10) * 0x10 + 0x138);
                  goto LAB_03ed024c;
                }
                uVar27 = uVar27 - 1;
                piVar30 = piVar30 + 4;
              } while (uVar27 != 0);
            }
            puVar21 = (undefined8 *)func_0x03b70e70(plVar32,*(long *)PTR_DAT_087a6f78,10);
LAB_03ed024c:
            uVar31 = (*(code *)*puVar21)(plVar32,puVar21[1]);
            if (*(int *)(*(long *)PTR_DAT_087a6ff8 + 0xe4) == 0) {
              func_0x03b38bec(*(long *)PTR_DAT_087a6ff8);
            }
            func_0x04517730(uVar31,0,0);
            uVar27 = 0;
            func_0x03e374a4(lVar19,*(undefined8 *)puVar1);
            if ((**(long **)(*(long *)puVar22 + 0xb8) != 0) &&
               (plVar32 = *(long **)(**(long **)(*(long *)puVar22 + 0xb8) + 0x68),
               plVar32 != (long *)0x0)) {
              lVar19 = *plVar32;
              uVar29 = (ulong)*(ushort *)(lVar19 + 0x12e);
              if (uVar29 != 0) {
                piVar30 = (int *)(*(long *)(lVar19 + 0xb0) + 8);
                do {
                  if (*(long *)(piVar30 + -2) == *(long *)puVar26) {
                    puVar21 = (undefined8 *)(lVar19 + (long)(*piVar30 + 5) * 0x10 + 0x138);
                    goto LAB_03ed0300;
                  }
                  uVar29 = uVar29 - 1;
                  piVar30 = piVar30 + 4;
                } while (uVar29 != 0);
              }
              uVar27 = 5;
              puVar21 = (undefined8 *)func_0x03b70e70(plVar32);
LAB_03ed0300:
              (*(code *)*puVar21)(plVar32,puVar21[1]);
              goto LAB_03ed030c;
            }
          }
        }
        else {
LAB_03ed030c:
          puVar26 = PTR_DAT_087949e0;
          lVar19 = func_0x03b38d08(*(undefined8 *)PTR_DAT_087949e8);
          func_0x066f6910(lVar19,*(undefined8 *)puVar26);
          puVar26 = PTR_DAT_08794570;
          uStack_d4 = uVar13;
          uVar31 = func_0x03b38bf4(*(undefined8 *)(PTR_DAT_08794570 + 0x48),&uStack_d4);
          puVar3 = PTR_DAT_087a72c0;
          puVar18 = PTR_DAT_087a72b8;
          puVar2 = PTR_DAT_087a72b0;
          puVar34 = PTR_DAT_087a7298;
          puVar1 = PTR_DAT_08794a00;
          if (lVar19 != 0) {
            func_0x066f76a8(lVar19,*(undefined8 *)PTR_DAT_087a72a0,uVar31,
                            *(undefined8 *)PTR_DAT_08794a00);
            func_0x066f76a8(lVar19,*(undefined8 *)puVar34,extraout_x1,*(undefined8 *)puVar1);
            uStack_d8 = (undefined4)param_4;
            uVar31 = func_0x03b38bf4(*(undefined8 *)(puVar26 + 0x48),&uStack_d8);
            func_0x066f76a8(lVar19,*(undefined8 *)puVar18,uVar31,*(undefined8 *)puVar1);
            uStack_dc = (undefined4)uVar20;
            uVar31 = func_0x03b38bf4(*(undefined8 *)(puVar26 + 0x48),&uStack_dc);
            func_0x066f76a8(lVar19,*(undefined8 *)puVar2,uVar31,*(undefined8 *)puVar1);
            if (*(int *)(*(long *)puVar22 + 0xe4) == 0) {
              func_0x03b38bec();
            }
            il2cpp_Analytics__AdjustProductEvent(*(undefined8 *)puVar3,lVar19,0);
            return;
          }
        }
      }
    }
  }
  uVar10 = func_0x03b38d18();
  unaff_x25 = PTR_DAT_087949e8;
  puVar22 = PTR_DAT_087949e0;
  uVar29 = uVar27;
  uVar20 = uVar28;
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
  lVar19 = func_0x03b38d08(*(undefined8 *)unaff_x25);
  func_0x066f6910(lVar19,*(undefined8 *)puVar22);
  puVar22 = PTR_DAT_08794570;
  uStack_144 = uVar10;
  uVar31 = func_0x03b38bf4(*(undefined8 *)(PTR_DAT_08794570 + 0x48),&uStack_144);
  puVar3 = PTR_DAT_087a72c8;
  puVar18 = PTR_DAT_087a72b8;
  puVar2 = PTR_DAT_087a72b0;
  puVar34 = PTR_DAT_087a7298;
  puVar1 = PTR_DAT_087a6ec0;
  puVar26 = PTR_DAT_08794a00;
  if (lVar19 != 0) {
    func_0x066f76a8(lVar19,*(undefined8 *)PTR_DAT_087a72a0,uVar31,*(undefined8 *)PTR_DAT_08794a00);
    func_0x066f76a8(lVar19,*(undefined8 *)puVar34,extraout_x1_00,*(undefined8 *)puVar26);
    uStack_148 = (undefined4)uVar28;
    uVar31 = func_0x03b38bf4(*(undefined8 *)(puVar22 + 0x48),&uStack_148);
    func_0x066f76a8(lVar19,*(undefined8 *)puVar18,uVar31,*(undefined8 *)puVar26);
    uStack_154 = (undefined4)uVar27;
    uVar31 = func_0x03b38bf4(*(undefined8 *)(puVar22 + 0x48),&uStack_154);
    func_0x066f76a8(lVar19,*(undefined8 *)puVar2,uVar31,*(undefined8 *)puVar26);
    uStack_158 = extraout_s0;
    uVar31 = func_0x03b38bf4(*(undefined8 *)(puVar22 + 0x78),&uStack_158);
    func_0x066f76a8(lVar19,*(undefined8 *)puVar3,uVar31,*(undefined8 *)puVar26);
    if (*(int *)(*(long *)puVar1 + 0xe4) == 0) {
      func_0x03b38bec();
    }
    il2cpp_Analytics__AdjustProductEvent(*(undefined8 *)PTR_DAT_087a72d0,lVar19,0);
    return;
  }
  auVar40 = func_0x03b38d18();
  puVar1 = PTR_DAT_087949e8;
  puVar26 = PTR_DAT_087949e0;
  uVar31 = auVar40._0_8_;
  pcStack_1a0 = il2cpp_Analytics__LocationLootBoxAction;
  puStack_198 = unaff_x25;
  puStack_190 = puVar22;
  puStack_188 = (undefined *)(ulong)uVar10;
  uStack_180 = extraout_x1_00;
  puStack_178 = (undefined *)(uVar28 & 0xffffffff);
  lStack_170 = lVar19;
  uStack_168 = uVar27 & 0xffffffff;
  if ((bRam0000000008d6d466 & 1) == 0) {
    func_0x03b38a70(PTR_DAT_087a6ec0);
    func_0x03b38a70(PTR_DAT_08794a00);
    func_0x03b38a70(PTR_DAT_087949e0);
    func_0x03b38a70(PTR_DAT_087949e8);
    func_0x03b38a70(PTR_DAT_087a7298);
    func_0x03b38a70(PTR_DAT_087a72a0);
    bRam0000000008d6d466 = 1;
  }
  puVar22 = (undefined *)func_0x03b38d08(*(undefined8 *)puVar1);
  func_0x066f6910(puVar22,*(undefined8 *)puVar26);
  puVar34 = PTR_DAT_087a7298;
  puVar1 = PTR_DAT_087a6ec0;
  puVar26 = PTR_DAT_08794a00;
  if (puVar22 != (undefined *)0x0) {
    func_0x066f76a8(puVar22,*(undefined8 *)PTR_DAT_087a72a0,auVar40._8_8_,
                    *(undefined8 *)PTR_DAT_08794a00);
    uVar20 = *(ulong *)puVar26;
    func_0x066f76a8(puVar22,*(undefined8 *)puVar34,uVar29);
    if (*(int *)(*(long *)puVar1 + 0xe4) == 0) {
      func_0x03b38bec();
    }
    auVar39._8_8_ = uStack_180;
    auVar39._0_8_ = puStack_190;
    puVar26 = (undefined *)0x0;
    puVar8 = auStack_160;
    unaff_x19 = uStack_168;
    unaff_x20 = lStack_170;
    unaff_x21 = puStack_178;
    unaff_x23 = puStack_188;
    unaff_x25 = puStack_198;
    unaff_x30 = pcStack_1a0;
    goto code_r0x03ecbb44;
  }
  bVar9 = func_0x03b38d18();
  puVar1 = PTR_DAT_087949e8;
  puVar26 = PTR_DAT_087949e0;
  puStack_1c0 = puVar22;
  uStack_1b0 = uVar29;
  if ((bRam0000000008d6d467 & 1) == 0) {
    uStack_1b8 = auVar40._8_8_;
    uStack_1a8 = uVar31;
    func_0x03b38a70(PTR_DAT_087a6ec0);
    func_0x03b38a70(PTR_DAT_08794a00);
    func_0x03b38a70(PTR_DAT_087949e0);
    func_0x03b38a70(PTR_DAT_087949e8);
    func_0x03b38a70(PTR_DAT_087a72d8);
    func_0x03b38a70(PTR_DAT_087a72e0);
    auVar40._8_8_ = uStack_1b8;
    auVar40._0_8_ = uStack_1a8;
    bRam0000000008d6d467 = 1;
  }
  uStack_1b8 = auVar40._8_8_;
  uStack_1a8 = auVar40._0_8_;
  lVar19 = func_0x03b38d08(*(undefined8 *)puVar1);
  func_0x066f6910(lVar19,*(undefined8 *)puVar26);
  abStack_1c4[0] = bVar9 & 1;
  uVar31 = func_0x03b38bf4(*(undefined8 *)(PTR_DAT_08794570 + 0x28),abStack_1c4);
  puVar26 = PTR_DAT_087a72e0;
  puVar22 = PTR_DAT_087a6ec0;
  if (lVar19 != 0) {
    func_0x066f76a8(lVar19,*(undefined8 *)PTR_DAT_087a72d8,uVar31,*(undefined8 *)PTR_DAT_08794a00);
    if (*(int *)(*(long *)puVar22 + 0xe4) == 0) {
      func_0x03b38bec();
    }
    il2cpp_Analytics__AdjustProductEvent(*(undefined8 *)puVar26,lVar19,0);
    return;
  }
  uVar27 = func_0x03b38d18();
  unaff_x19 = uVar27 & 0xffffffff;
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
  fVar35 = (float)func_0x07b95a68(0);
  if (cRam0000000008d6bda8 == '\0') {
    func_0x03b38a70(PTR_DAT_08795070);
    cRam0000000008d6bda8 = '\x01';
  }
  if (*(int *)(*(long *)PTR_DAT_08795070 + 0xe4) == 0) {
    func_0x03b38bec();
  }
  puVar22 = PTR_DAT_087949e8;
  unaff_x21 = PTR_DAT_087949e0;
  dVar37 = (double)(fVar35 * 1000.0);
  dVar36 = (double)func_0x0825ebe0(dVar37,&uStack_248);
  if (0.0 <= fVar35 * 1000.0) {
    if (dVar36 == 0.5) {
      dVar36 = 1.0;
      goto LAB_03ed09ec;
    }
    dVar37 = (double)(long)(dVar37 + 0.5);
  }
  else if (dVar36 == -0.5) {
    dVar36 = -1.0;
LAB_03ed09ec:
    dVar37 = (double)CONCAT44(uStack_244,uStack_248);
    if (((long)dVar37 & 1U) != 0) {
      dVar37 = dVar37 + dVar36;
    }
  }
  else {
    dVar37 = (double)(long)(dVar37 + -0.5);
  }
  unaff_x20 = func_0x03b38d08(*(undefined8 *)puVar22);
  func_0x066f6910(unaff_x20,*(undefined8 *)unaff_x21);
  uStack_248 = func_0x07b23d20(0);
  unaff_x23 = PTR_DAT_08794570;
  uVar31 = func_0x03b38bf4(*(undefined8 *)(PTR_DAT_08794570 + 0x48),&uStack_248);
  puVar1 = PTR_DAT_087a7310;
  puVar26 = PTR_DAT_08794a00;
  puVar34 = (undefined *)0x8d6d000;
  if (unaff_x20 != 0) {
    uVar10 = 0x80000000;
    if (dVar37 != INFINITY) {
      uVar10 = (int)dVar37;
    }
    unaff_x26 = (undefined *)(ulong)uVar10;
    func_0x066f76a8(unaff_x20,*(undefined8 *)PTR_DAT_087a72f8,uVar31,*(undefined8 *)PTR_DAT_08794a00
                   );
    uStack_24c = func_0x07b23d48(0);
    uVar31 = func_0x03b38bf4(*(undefined8 *)(unaff_x23 + 0x48),&uStack_24c);
    uVar20 = *(ulong *)puVar26;
    func_0x066f76a8(unaff_x20,*(undefined8 *)puVar1,uVar31);
    lVar19 = func_0x03b38d08(*(undefined8 *)puVar22);
    func_0x066f6910(lVar19,*(undefined8 *)unaff_x21);
    uStack_250 = uVar10;
    uVar31 = func_0x03b38bf4(*(undefined8 *)(unaff_x23 + 0x48),&uStack_250);
    puVar6 = PTR_DAT_087a7308;
    puVar5 = PTR_DAT_087a7300;
    puVar4 = PTR_DAT_087a72f0;
    puVar3 = PTR_DAT_087a72e8;
    puVar18 = PTR_DAT_087a70c0;
    puVar2 = PTR_DAT_087a6ec0;
    unaff_x21 = (undefined *)0x0;
    puVar34 = puVar26;
    unaff_x25 = puVar1;
    if (lVar19 != 0) {
      func_0x066f76a8(lVar19,*(undefined8 *)PTR_DAT_087a2d40,uVar31,*(undefined8 *)puVar26);
      uStack_254 = func_0x07b97e50(0);
      uVar31 = func_0x03b38bf4(*(undefined8 *)(unaff_x23 + 0x48),&uStack_254);
      func_0x066f76a8(lVar19,*(undefined8 *)puVar18,uVar31,*(undefined8 *)puVar26);
      func_0x066f76a8(lVar19,*(undefined8 *)puVar5,unaff_x20,*(undefined8 *)puVar26);
      abStack_258[0] = (byte)uVar27 & 1;
      uVar31 = func_0x03b38bf4(*(undefined8 *)(unaff_x23 + 0x28),abStack_258);
      func_0x066f76a8(lVar19,*(undefined8 *)puVar3,uVar31,*(undefined8 *)puVar26);
      uVar31 = func_0x07b97ea0(0);
      func_0x066f76a8(lVar19,*(undefined8 *)puVar6,uVar31,*(undefined8 *)puVar26);
      if (*(int *)(*(long *)puVar2 + 0xe4) == 0) {
        func_0x03b38bec();
      }
      il2cpp_Analytics__AdjustProductEvent(*(undefined8 *)puVar4,lVar19,0);
      return;
    }
  }
  auVar39._8_8_ = puVar34;
  auVar39._0_8_ = puVar22;
  func_0x03b38d18();
  puVar22 = PTR_DAT_087a6ec0;
  pcStack_280 = il2cpp_Analytics__NetworkConnectionErrorPopupShown;
  if ((bRam0000000008d6d469 & 1) == 0) {
    func_0x03b38a70(PTR_DAT_087a6ec0);
    func_0x03b38a70(PTR_DAT_087a7318);
    bRam0000000008d6d469 = 1;
  }
  puVar26 = PTR_DAT_087a7318;
  if (*(int *)(*(long *)puVar22 + 0xe4) == 0) {
    func_0x03b38bec();
  }
  uVar31 = *(undefined8 *)puVar26;
  puVar22 = (undefined *)0x0;
  puVar26 = (undefined *)0x0;
  puVar8 = auStack_260;
  unaff_x30 = pcStack_280;
code_r0x03ecbb44:
  puVar1 = PTR_DAT_087a6ec0;
  plVar16 = auVar39._0_8_;
  *(code **)(puVar8 + -0x60) = unaff_x30;
  *(undefined **)(puVar8 + -0x50) = unaff_x28;
  *(undefined **)(puVar8 + -0x48) = unaff_x27;
  *(undefined **)(puVar8 + -0x40) = unaff_x26;
  *(undefined **)(puVar8 + -0x38) = unaff_x25;
  *(long **)(puVar8 + -0x30) = plVar16;
  *(undefined **)(puVar8 + -0x28) = unaff_x23;
  *(long *)(puVar8 + -0x20) = auVar39._8_8_;
  *(undefined **)(puVar8 + -0x18) = unaff_x21;
  *(long *)(puVar8 + -0x10) = unaff_x20;
  *(ulong *)(puVar8 + -8) = unaff_x19;
  plVar32 = (long *)0x8d6d000;
  unaff_x21 = puVar26;
  uVar27 = uVar20;
  uVar28 = param_5;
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
    uVar27 = uVar20;
    uVar28 = param_5;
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
    uVar25 = *(undefined8 *)PTR_DAT_087a7048;
    uVar15 = func_0x07ffaf68(*(undefined8 *)PTR_DAT_087a7050,uVar31,uVar25,0);
    puVar22 = PTR_DAT_08794310;
    uVar31 = *(undefined8 *)(puVar8 + -0x20);
    uVar17 = *(undefined8 *)(puVar8 + -0x28);
    *(undefined8 *)(puVar8 + -0x20) = *(undefined8 *)(puVar8 + -0x60);
    *(undefined8 *)(puVar8 + -0x18) = *(undefined8 *)(puVar8 + -0x18);
    *(undefined8 *)(puVar8 + -0x10) = *(undefined8 *)(puVar8 + -0x10);
    *(undefined8 *)(puVar8 + -8) = *(undefined8 *)(puVar8 + -8);
    if ((bRam0000000008d6c43c & 1) == 0) {
      func_0x03b38a70(PTR_DAT_08794310,0);
      bRam0000000008d6c43c = 1;
    }
    if (*(int *)(*(long *)puVar22 + 0xe4) == 0) {
      func_0x03b38bec();
    }
    puVar22 = PTR_DAT_08794310;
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
    if (*(int *)(*(long *)puVar22 + 0xe4) == 0) {
      func_0x03b38bec();
      uVar24 = extraout_x1_02;
    }
    if (cRam0000000008d6bada == '\0') {
      func_0x03b38a70(PTR_DAT_08794310,uVar24);
      cRam0000000008d6bada = '\x01';
    }
    lVar19 = *(long *)puVar22;
    if (*(int *)(lVar19 + 0xe4) == 0) {
      func_0x03b38bec();
      lVar19 = *(long *)puVar22;
    }
    plVar32 = *(long **)(*(long *)(lVar19 + 0xb8) + 8);
    if (plVar32 != (long *)0x0) {
      lVar19 = *plVar32;
      uVar20 = (ulong)*(ushort *)(lVar19 + 0x12e);
      if (uVar20 == 0) goto LAB_07b19e34;
      piVar30 = (int *)(*(long *)(lVar19 + 0xb0) + 8);
      goto LAB_07b19e1c;
    }
    auVar39 = func_0x03b38d18();
    puVar22 = PTR_DAT_08794310;
    *(undefined1 **)(puVar8 + -0x50) = &il2cpp_UnityEngine_Debug__LogError;
    *(undefined8 *)(puVar8 + -0x40) = uVar31;
    *(undefined8 *)(puVar8 + -0x38) = 0x8d6b000;
    *(undefined8 *)(puVar8 + -0x30) = 0;
    *(undefined8 *)(puVar8 + -0x28) = uVar15;
    if ((bRam0000000008d816d6 & 1) == 0) {
      func_0x03b38a70(PTR_DAT_08794310);
      func_0x03b38a70(PTR_DAT_08799b20);
      bRam0000000008d816d6 = 1;
    }
    if (*(int *)(*(long *)puVar22 + 0xe4) == 0) {
      func_0x03b38bec();
    }
    if (cRam0000000008d6bada == '\0') {
      func_0x03b38a70(PTR_DAT_08794310);
      cRam0000000008d6bada = '\x01';
    }
    lVar19 = *(long *)puVar22;
    if (*(int *)(lVar19 + 0xe4) == 0) {
      func_0x03b38bec();
      lVar19 = *(long *)puVar22;
    }
    plVar32 = *(long **)(*(long *)(lVar19 + 0xb8) + 8);
    if (plVar32 != (long *)0x0) {
      lVar19 = *plVar32;
      uVar20 = (ulong)*(ushort *)(lVar19 + 0x12e);
      if (uVar20 == 0) goto LAB_07b19f44;
      piVar30 = (int *)(*(long *)(lVar19 + 0xb0) + 8);
      goto LAB_07b19f2c;
    }
    auVar40 = func_0x03b38d18();
    puVar22 = PTR_DAT_08794310;
    *(undefined1 **)(puVar8 + -0x80) = &il2cpp_UnityEngine_Debug__LogErrorFormat;
    *(undefined8 *)(puVar8 + -0x70) = 0x8d6b000;
    *(undefined8 *)(puVar8 + -0x68) = 0;
    *(undefined1 (*) [16])(puVar8 + -0x60) = auVar39;
    if ((bRam0000000008d816d7 & 1) == 0) {
      func_0x03b38a70(PTR_DAT_08794310);
      func_0x03b38a70(PTR_DAT_08799b20);
      bRam0000000008d816d7 = 1;
    }
    if (*(int *)(*(long *)puVar22 + 0xe4) == 0) {
      func_0x03b38bec();
    }
    if (cRam0000000008d6bada == '\0') {
      func_0x03b38a70(PTR_DAT_08794310);
      cRam0000000008d6bada = '\x01';
    }
    lVar19 = *(long *)puVar22;
    if (*(int *)(lVar19 + 0xe4) == 0) {
      func_0x03b38bec();
      lVar19 = *(long *)puVar22;
    }
    plVar32 = *(long **)(*(long *)(lVar19 + 0xb8) + 8);
    if (plVar32 != (long *)0x0) {
      lVar19 = *plVar32;
      uVar20 = (ulong)*(ushort *)(lVar19 + 0x12e);
      if (uVar20 == 0) goto LAB_07b1a05c;
      piVar30 = (int *)(*(long *)(lVar19 + 0xb0) + 8);
      goto LAB_07b1a044;
    }
    auVar39 = func_0x03b38d18();
    puVar22 = PTR_DAT_08794310;
    *(undefined1 **)(puVar8 + -0xb0) = &il2cpp_UnityEngine_Debug__LogErrorFormat;
    *(undefined8 *)(puVar8 + -0xa8) = uVar17;
    *(undefined8 *)(puVar8 + -0xa0) = 0x8d6b000;
    *(undefined8 *)(puVar8 + -0x98) = 0;
    *(undefined1 (*) [16])(puVar8 + -0x90) = auVar40;
    uVar31 = uVar25;
    if ((bRam0000000008d816d8 & 1) == 0) {
      func_0x03b38a70(PTR_DAT_08794310);
      func_0x03b38a70(PTR_DAT_08799d60);
      bRam0000000008d816d8 = 1;
    }
    if (*(int *)(*(long *)puVar22 + 0xe4) == 0) {
      func_0x03b38bec();
    }
    if (cRam0000000008d6bada == '\0') {
      func_0x03b38a70(PTR_DAT_08794310);
      cRam0000000008d6bada = '\x01';
    }
    lVar19 = *(long *)puVar22;
    if (*(int *)(lVar19 + 0xe4) == 0) {
      func_0x03b38bec();
      lVar19 = *(long *)puVar22;
    }
    plVar32 = *(long **)(*(long *)(lVar19 + 0xb8) + 8);
    if (plVar32 != (long *)0x0) {
      lVar19 = *plVar32;
      uVar20 = (ulong)*(ushort *)(lVar19 + 0x12e);
      if (uVar20 == 0) goto LAB_07b1a178;
      piVar30 = (int *)(*(long *)(lVar19 + 0xb0) + 8);
      goto LAB_07b1a160;
    }
    auVar40 = func_0x03b38d18();
    puVar22 = PTR_DAT_08794310;
    *(undefined1 **)(puVar8 + -0xe0) = &il2cpp_UnityEngine_Debug__LogWarning;
    *(undefined8 *)(puVar8 + -0xd0) = 0;
    *(undefined1 (*) [16])(puVar8 + -200) = auVar39;
    *(undefined8 *)(puVar8 + -0xb8) = uVar25;
    if ((bRam0000000008d816dc & 1) == 0) {
      func_0x03b38a70(PTR_DAT_08794310);
      func_0x03b38a70(PTR_DAT_08799b20);
      bRam0000000008d816dc = 1;
    }
    if (*(int *)(*(long *)puVar22 + 0xe4) == 0) {
      func_0x03b38bec();
    }
    if (cRam0000000008d6bada == '\0') {
      func_0x03b38a70(PTR_DAT_08794310);
      cRam0000000008d6bada = '\x01';
    }
    lVar19 = *(long *)puVar22;
    if (*(int *)(lVar19 + 0xe4) == 0) {
      func_0x03b38bec();
      lVar19 = *(long *)puVar22;
    }
    plVar32 = *(long **)(*(long *)(lVar19 + 0xb8) + 8);
    if (plVar32 != (long *)0x0) {
      lVar19 = *plVar32;
      uVar20 = (ulong)*(ushort *)(lVar19 + 0x12e);
      if (uVar20 == 0) goto LAB_07b1a290;
      piVar30 = (int *)(*(long *)(lVar19 + 0xb0) + 8);
      goto LAB_07b1a278;
    }
    auVar39 = func_0x03b38d18();
    puVar22 = PTR_DAT_08794310;
    *(undefined1 **)(puVar8 + -0x110) = &il2cpp_UnityEngine_Debug__LogWarningFormat;
    *(undefined8 *)(puVar8 + -0x100) = 0x8d6b000;
    *(undefined8 *)(puVar8 + -0xf8) = 0;
    *(undefined1 (*) [16])(puVar8 + -0xf0) = auVar40;
    if ((bRam0000000008d816dd & 1) == 0) {
      func_0x03b38a70(PTR_DAT_08794310);
      func_0x03b38a70(PTR_DAT_08799b20);
      bRam0000000008d816dd = 1;
    }
    if (*(int *)(*(long *)puVar22 + 0xe4) == 0) {
      func_0x03b38bec();
    }
    if (cRam0000000008d6bada == '\0') {
      func_0x03b38a70(PTR_DAT_08794310);
      cRam0000000008d6bada = '\x01';
    }
    lVar19 = *(long *)puVar22;
    if (*(int *)(lVar19 + 0xe4) == 0) {
      func_0x03b38bec();
      lVar19 = *(long *)puVar22;
    }
    plVar32 = *(long **)(*(long *)(lVar19 + 0xb8) + 8);
    if (plVar32 != (long *)0x0) {
      lVar19 = *plVar32;
      uVar20 = (ulong)*(ushort *)(lVar19 + 0x12e);
      if (uVar20 == 0) goto LAB_07b1a3a8;
      piVar30 = (int *)(*(long *)(lVar19 + 0xb0) + 8);
      goto LAB_07b1a390;
    }
    auVar40 = func_0x03b38d18();
    puVar22 = PTR_DAT_08794310;
    *(undefined1 **)(puVar8 + -0x140) = &il2cpp_UnityEngine_Debug__LogWarningFormat;
    *(undefined8 *)(puVar8 + -0x138) = 0x8d6b000;
    *(undefined8 *)(puVar8 + -0x130) = 0x8d6b000;
    *(undefined8 *)(puVar8 + -0x128) = 0;
    *(undefined1 (*) [16])(puVar8 + -0x120) = auVar39;
    uVar17 = uVar31;
    if ((bRam0000000008d816de & 1) == 0) {
      func_0x03b38a70(PTR_DAT_08794310);
      func_0x03b38a70(PTR_DAT_08799d60);
      bRam0000000008d816de = 1;
    }
    if (*(int *)(*(long *)puVar22 + 0xe4) == 0) {
      func_0x03b38bec();
    }
    if (cRam0000000008d6bada == '\0') {
      func_0x03b38a70(PTR_DAT_08794310);
      cRam0000000008d6bada = '\x01';
    }
    lVar19 = *(long *)puVar22;
    if (*(int *)(lVar19 + 0xe4) == 0) {
      func_0x03b38bec();
      lVar19 = *(long *)puVar22;
    }
    plVar32 = *(long **)(*(long *)(lVar19 + 0xb8) + 8);
    if (plVar32 != (long *)0x0) {
      lVar19 = *plVar32;
      uVar20 = (ulong)*(ushort *)(lVar19 + 0x12e);
      if (uVar20 == 0) goto LAB_07b1a4c4;
      piVar30 = (int *)(*(long *)(lVar19 + 0xb0) + 8);
      goto LAB_07b1a4ac;
    }
    uVar20 = func_0x03b38d18();
    *(undefined1 **)(puVar8 + -0x160) = &il2cpp_UnityEngine_Debug__Assert;
    *(long *)(puVar8 + -0x150) = auVar40._8_8_;
    *(undefined8 *)(puVar8 + -0x148) = uVar31;
    if ((bRam0000000008d816df & 1) == 0) {
      func_0x03b38a70(PTR_DAT_08794310);
      func_0x03b38a70(PTR_DAT_08799b20);
      func_0x03b38a70(PTR_DAT_0883c4d8);
      bRam0000000008d816df = 1;
    }
    puVar22 = PTR_DAT_08794310;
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
    lVar19 = *(long *)puVar22;
    if (*(int *)(lVar19 + 0xe4) == 0) {
      func_0x03b38bec();
      lVar19 = *(long *)puVar22;
    }
    plVar32 = *(long **)(*(long *)(lVar19 + 0xb8) + 8);
    if (plVar32 != (long *)0x0) {
      lVar19 = *plVar32;
      uVar20 = (ulong)*(ushort *)(lVar19 + 0x12e);
      uVar31 = *(undefined8 *)PTR_DAT_0883c4d8;
      if (uVar20 == 0) goto LAB_07b1a5fc;
      piVar30 = (int *)(*(long *)(lVar19 + 0xb0) + 8);
      goto LAB_07b1a5e4;
    }
    auVar39 = func_0x03b38d18();
    *(undefined1 **)(puVar8 + -0x180) = &il2cpp_UnityEngine_Debug__Assert;
    *(long *)(puVar8 + -0x178) = auVar40._0_8_;
    *(undefined8 *)(puVar8 + -0x170) = 0x8d6b000;
    *(undefined8 *)(puVar8 + -0x168) = 0;
    if ((bRam0000000008d816e0 & 1) == 0) {
      func_0x03b38a70(PTR_DAT_08794310);
      func_0x03b38a70(PTR_DAT_08799b20);
      bRam0000000008d816e0 = 1;
    }
    puVar22 = PTR_DAT_08794310;
    if ((auVar39._0_8_ & 1) != 0) {
      return;
    }
    if (*(int *)(*(long *)PTR_DAT_08794310 + 0xe4) == 0) {
      func_0x03b38bec();
    }
    if (cRam0000000008d6bada == '\0') {
      func_0x03b38a70(PTR_DAT_08794310);
      cRam0000000008d6bada = '\x01';
    }
    lVar19 = *(long *)puVar22;
    if (*(int *)(lVar19 + 0xe4) == 0) {
      func_0x03b38bec();
      lVar19 = *(long *)puVar22;
    }
    plVar32 = *(long **)(*(long *)(lVar19 + 0xb8) + 8);
    if (plVar32 != (long *)0x0) {
      lVar19 = *plVar32;
      uVar20 = (ulong)*(ushort *)(lVar19 + 0x12e);
      if (uVar20 == 0) goto LAB_07b1a718;
      piVar30 = (int *)(*(long *)(lVar19 + 0xb0) + 8);
      goto LAB_07b1a700;
    }
    auVar40 = func_0x03b38d18();
    *(undefined1 **)(puVar8 + -0x1b0) = &il2cpp_UnityEngine_Debug__AssertFormat;
    *(undefined8 *)(puVar8 + -0x1a0) = 0;
    *(undefined8 *)(puVar8 + -0x198) = 0x8d6b000;
    *(undefined8 *)(puVar8 + -400) = 0;
    *(long *)(puVar8 + -0x188) = auVar39._8_8_;
    if ((bRam0000000008d816e1 & 1) == 0) {
      func_0x03b38a70(PTR_DAT_08794310);
      func_0x03b38a70(PTR_DAT_08799b20);
      bRam0000000008d816e1 = 1;
    }
    puVar22 = PTR_DAT_08794310;
    if ((auVar40._0_8_ & 1) != 0) {
      return;
    }
    if (*(int *)(*(long *)PTR_DAT_08794310 + 0xe4) == 0) {
      func_0x03b38bec();
    }
    if (cRam0000000008d6bada == '\0') {
      func_0x03b38a70(PTR_DAT_08794310);
      cRam0000000008d6bada = '\x01';
    }
    lVar19 = *(long *)puVar22;
    if (*(int *)(lVar19 + 0xe4) == 0) {
      func_0x03b38bec();
      lVar19 = *(long *)puVar22;
    }
    plVar32 = *(long **)(*(long *)(lVar19 + 0xb8) + 8);
    if (plVar32 != (long *)0x0) {
      lVar19 = *plVar32;
      uVar20 = (ulong)*(ushort *)(lVar19 + 0x12e);
      if (uVar20 == 0) goto LAB_07b1a840;
      piVar30 = (int *)(*(long *)(lVar19 + 0xb0) + 8);
      goto LAB_07b1a828;
    }
    uVar31 = func_0x03b38d18();
    puVar22 = PTR_DAT_08794310;
    *(undefined1 **)(puVar8 + -0x1d0) = &il2cpp_UnityEngine_Debug__LogAssertion;
    *(undefined8 *)(puVar8 + -0x1c8) = 0;
    *(long *)(puVar8 + -0x1c0) = auVar40._8_8_;
    *(undefined8 *)(puVar8 + -0x1b8) = uVar17;
    if ((bRam0000000008d816e2 & 1) == 0) {
      func_0x03b38a70(PTR_DAT_08794310);
      func_0x03b38a70(PTR_DAT_08799b20);
      bRam0000000008d816e2 = 1;
    }
    if (*(int *)(*(long *)puVar22 + 0xe4) == 0) {
      func_0x03b38bec();
    }
    if (cRam0000000008d6bada == '\0') {
      func_0x03b38a70(PTR_DAT_08794310);
      cRam0000000008d6bada = '\x01';
    }
    lVar19 = *(long *)puVar22;
    if (*(int *)(lVar19 + 0xe4) == 0) {
      func_0x03b38bec();
      lVar19 = *(long *)puVar22;
    }
    plVar32 = *(long **)(*(long *)(lVar19 + 0xb8) + 8);
    if (plVar32 != (long *)0x0) {
      lVar19 = *plVar32;
      uVar20 = (ulong)*(ushort *)(lVar19 + 0x12e);
      if (uVar20 == 0) goto LAB_07b1a950;
      piVar30 = (int *)(*(long *)(lVar19 + 0xb0) + 8);
      goto LAB_07b1a938;
    }
    auVar39 = func_0x03b38d18();
    puVar22 = PTR_DAT_08794310;
    *(undefined1 **)(puVar8 + -0x200) = &il2cpp_UnityEngine_Debug__LogAssertionFormat;
    *(undefined8 *)(puVar8 + -0x1f0) = 0x8d6b000;
    *(undefined8 *)(puVar8 + -0x1e8) = 0x8d6b000;
    *(undefined8 *)(puVar8 + -0x1e0) = 0;
    *(undefined8 *)(puVar8 + -0x1d8) = uVar31;
    if ((bRam0000000008d816e3 & 1) == 0) {
      func_0x03b38a70(PTR_DAT_08794310);
      func_0x03b38a70(PTR_DAT_08799b20);
      bRam0000000008d816e3 = 1;
    }
    if (*(int *)(*(long *)puVar22 + 0xe4) == 0) {
      func_0x03b38bec();
    }
    if (cRam0000000008d6bada == '\0') {
      func_0x03b38a70(PTR_DAT_08794310);
      cRam0000000008d6bada = '\x01';
    }
    lVar19 = *(long *)puVar22;
    if (*(int *)(lVar19 + 0xe4) == 0) {
      func_0x03b38bec();
      lVar19 = *(long *)puVar22;
    }
    plVar32 = *(long **)(*(long *)(lVar19 + 0xb8) + 8);
    if (plVar32 == (long *)0x0) {
      func_0x03b38d18();
      *(undefined1 **)(puVar8 + -0x210) = &il2cpp_UnityEngine_Debug__get_isDebugBuild;
      *(long *)(puVar8 + -0x208) = auVar39._8_8_;
      if (pcRam0000000008d816e8 == (code *)0x0) {
        pcRam0000000008d816e8 = (code *)func_0x03b38a34(&UNK_0196d288);
      }
                    /* WARNING: Could not recover jumptable at 0x07b1aacc. Too many branches */
                    /* WARNING: Treating indirect jump as call */
      (*pcRam0000000008d816e8)();
      return;
    }
    lVar19 = *plVar32;
    uVar20 = (ulong)*(ushort *)(lVar19 + 0x12e);
    if (uVar20 == 0) goto LAB_07b1aa60;
    piVar30 = (int *)(*(long *)(lVar19 + 0xb0) + 8);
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
  puVar34 = PTR_DAT_087a14a0;
  if (**(long **)(lVar19 + 0xb8) != 0) {
    plVar33 = *(long **)(**(long **)(lVar19 + 0xb8) + 0x10);
    plVar32 = (long *)0x0;
    if (plVar33 != (long *)0x0) {
      lVar19 = *plVar33;
      uVar20 = (ulong)*(ushort *)(lVar19 + 0x12e);
      if (uVar20 != 0) {
        piVar30 = (int *)(*(long *)(lVar19 + 0xb0) + 8);
        do {
          if (*(long *)(piVar30 + -2) == *(long *)PTR_DAT_087a14a0) {
            puVar21 = (undefined8 *)(lVar19 + (long)(*piVar30 + 4) * 0x10 + 0x138);
            goto LAB_03ecbdc8;
          }
          uVar20 = uVar20 - 1;
          piVar30 = piVar30 + 4;
        } while (uVar20 != 0);
      }
      unaff_x21 = (undefined *)0x4;
      puVar21 = (undefined8 *)func_0x03b70e70(plVar33);
LAB_03ecbdc8:
      uVar10 = (*(code *)*puVar21)(plVar33,puVar21[1]);
      plVar32 = (long *)(ulong)uVar10;
      if (cRam0000000008d6d55e == '\0') {
        func_0x03b38a70(PTR_DAT_087a6ec0);
        cRam0000000008d6d55e = '\x01';
      }
      lVar19 = *(long *)puVar1;
      if (*(int *)(lVar19 + 0xe4) == 0) {
        func_0x03b38bec();
        lVar19 = *(long *)puVar1;
      }
      unaff_x27 = puVar34;
      if (**(long **)(lVar19 + 0xb8) != 0) {
        plVar33 = *(long **)(**(long **)(lVar19 + 0xb8) + 0x80);
        unaff_x23 = (undefined *)0x0;
        if (plVar33 != (long *)0x0) {
          lVar19 = *plVar33;
          uVar20 = (ulong)*(ushort *)(lVar19 + 0x12e);
          if (uVar20 != 0) {
            piVar30 = (int *)(*(long *)(lVar19 + 0xb0) + 8);
            do {
              if (*(long *)(piVar30 + -2) == *(long *)PTR_DAT_087a7020) {
                puVar21 = (undefined8 *)(lVar19 + (long)*piVar30 * 0x10 + 0x138);
                goto LAB_03ecbe70;
              }
              uVar20 = uVar20 - 1;
              piVar30 = piVar30 + 4;
            } while (uVar20 != 0);
          }
          puVar21 = (undefined8 *)func_0x03b70e70(plVar33,*(long *)PTR_DAT_087a7020,0);
LAB_03ecbe70:
          unaff_x21 = (undefined *)puVar21[1];
          uVar11 = (*(code *)*puVar21)(plVar33,uVar31);
          unaff_x23 = (undefined *)(ulong)uVar11;
          if (cRam0000000008d6d55e == '\0') {
            func_0x03b38a70(PTR_DAT_087a6ec0);
            cRam0000000008d6d55e = '\x01';
          }
          lVar19 = *(long *)puVar1;
          if (*(int *)(lVar19 + 0xe4) == 0) {
            func_0x03b38bec();
            lVar19 = *(long *)puVar1;
          }
          puVar2 = PTR_DAT_087a7000;
          if (**(long **)(lVar19 + 0xb8) != 0) {
            plVar16 = (long *)il2cpp_Analytics__get_EventsWhitelist();
            uVar17 = func_0x03d8829c(uVar31,0);
            unaff_x21 = *(undefined **)puVar2;
            uVar20 = func_0x04a30fe4(plVar16,uVar17);
            unaff_x28 = puVar2;
            if ((uVar20 & 1) == 0) {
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
              uVar20 = (ulong)*(ushort *)(lVar19 + 0x12e);
              if (uVar20 != 0) {
                piVar30 = (int *)(*(long *)(lVar19 + 0xb0) + 8);
                do {
                  if (*(long *)(piVar30 + -2) == *(long *)PTR_DAT_087a7010) {
                    puVar21 = (undefined8 *)(lVar19 + (long)(*piVar30 + 2) * 0x10 + 0x138);
                    goto LAB_03ecbfa4;
                  }
                  uVar20 = uVar20 - 1;
                  piVar30 = piVar30 + 4;
                } while (uVar20 != 0);
              }
              unaff_x21 = (undefined *)0x2;
              puVar21 = (undefined8 *)func_0x03b70e70(plVar16);
LAB_03ecbfa4:
              uVar12 = (*(code *)*puVar21)(plVar16,puVar21[1]);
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
            if (puVar22 == (undefined *)0x0) {
              puVar22 = (undefined *)func_0x03b38d08(*(undefined8 *)PTR_DAT_087949e8);
              func_0x066f6910(puVar22,*(undefined8 *)PTR_DAT_087949e0);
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
               (plVar32 = *(long **)(**(long **)(lVar19 + 0xb8) + 0x88), plVar32 != (long *)0x0)) {
              lVar19 = *plVar32;
              uVar20 = (ulong)*(ushort *)(lVar19 + 0x12e);
              if (uVar20 != 0) {
                piVar30 = (int *)(*(long *)(lVar19 + 0xb0) + 8);
                do {
                  if (*(long *)(piVar30 + -2) == *(long *)PTR_DAT_087a7028) {
                    puVar21 = (undefined8 *)(lVar19 + (long)*piVar30 * 0x10 + 0x138);
                    goto LAB_03ecc094;
                  }
                  uVar20 = uVar20 - 1;
                  piVar30 = piVar30 + 4;
                } while (uVar20 != 0);
              }
              unaff_x21 = (undefined *)0x0;
              puVar21 = (undefined8 *)func_0x03b70e70(plVar32);
LAB_03ecc094:
              uVar17 = (*(code *)*puVar21)(plVar32,puVar21[1]);
              uVar13 = func_0x03d97850(uVar17,0);
              *(undefined4 *)(puVar8 + -0x54) = uVar13;
              puVar18 = (undefined *)
                        func_0x03b38bf4(*(undefined8 *)(PTR_DAT_08794570 + 0x48),puVar8 + -0x54);
              puVar2 = PTR_DAT_08799a00;
              if (puVar22 != (undefined *)0x0) {
                uVar27 = *(ulong *)PTR_DAT_08799a00;
                func_0x066f7694(puVar22,*(undefined8 *)PTR_DAT_087a7068);
                unaff_x21 = puVar18;
                if (cRam0000000008d6d55e == '\0') {
                  func_0x03b38a70(PTR_DAT_087a6ec0);
                  cRam0000000008d6d55e = '\x01';
                  unaff_x21 = puVar18;
                }
                lVar19 = *(long *)puVar1;
                if (*(int *)(lVar19 + 0xe4) == 0) {
                  func_0x03b38bec();
                  lVar19 = *(long *)puVar1;
                }
                unaff_x23 = puVar2;
                if ((**(long **)(lVar19 + 0xb8) != 0) &&
                   (plVar32 = *(long **)(**(long **)(lVar19 + 0xb8) + 0x90), plVar32 != (long *)0x0)
                   ) {
                  lVar19 = *plVar32;
                  uVar20 = (ulong)*(ushort *)(lVar19 + 0x12e);
                  if (uVar20 != 0) {
                    piVar30 = (int *)(*(long *)(lVar19 + 0xb0) + 8);
                    do {
                      if (*(long *)(piVar30 + -2) == *(long *)PTR_DAT_087a7018) {
                        puVar21 = (undefined8 *)(lVar19 + (long)(*piVar30 + 2) * 0x10 + 0x138);
                        goto LAB_03ecc188;
                      }
                      uVar20 = uVar20 - 1;
                      piVar30 = piVar30 + 4;
                    } while (uVar20 != 0);
                  }
                  puVar21 = (undefined8 *)func_0x03b70e70(plVar32,*(long *)PTR_DAT_087a7018,2);
LAB_03ecc188:
                  unaff_x21 = (undefined *)(*(code *)*puVar21)(plVar32,puVar21[1]);
                  uVar27 = *(ulong *)puVar2;
                  func_0x066f7694(puVar22,*(undefined8 *)PTR_DAT_087a7060);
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
                    plVar32 = (long *)0x0;
                    if (plVar33 != (long *)0x0) {
                      lVar19 = *plVar33;
                      uVar20 = (ulong)*(ushort *)(lVar19 + 0x12e);
                      if (uVar20 != 0) {
                        piVar30 = (int *)(*(long *)(lVar19 + 0xb0) + 8);
                        do {
                          if (*(long *)(piVar30 + -2) == *(long *)PTR_DAT_087a7008) {
                            puVar21 = (undefined8 *)(lVar19 + (long)(*piVar30 + 1) * 0x10 + 0x138);
                            goto LAB_03ecc24c;
                          }
                          uVar20 = uVar20 - 1;
                          piVar30 = piVar30 + 4;
                        } while (uVar20 != 0);
                      }
                      unaff_x21 = (undefined *)0x1;
                      puVar21 = (undefined8 *)func_0x03b70e70(plVar33);
LAB_03ecc24c:
                      puVar18 = (undefined *)(*(code *)*puVar21)(plVar33,puVar21[1]);
                      uVar20 = func_0x07ffa468(puVar18,0);
                      if ((uVar20 & 1) == 0) {
                        uVar27 = *(ulong *)puVar2;
                        func_0x066f7694(puVar22,*(undefined8 *)PTR_DAT_087a7038);
                        unaff_x21 = puVar18;
                      }
                      plVar32 = (long *)func_0x03b38d08(*(undefined8 *)PTR_DAT_087949e8);
                      func_0x066f6910(plVar32,*(undefined8 *)PTR_DAT_087949e0);
                      puVar2 = PTR_DAT_08794a00;
                      if (plVar32 != (long *)0x0) {
                        func_0x066f76a8(plVar32,*(undefined8 *)PTR_DAT_087a7070,uVar31,
                                        *(undefined8 *)PTR_DAT_08794a00);
                        if (*(int *)(*(long *)puVar1 + 0xe4) == 0) {
                          func_0x03b38bec();
                        }
                        uVar17 = il2cpp_Analytics__CreateAdjustProductEventData(puVar22);
                        unaff_x21 = (undefined *)func_0x077a2174(uVar17,0);
                        uVar27 = *(ulong *)puVar2;
                        func_0x066f76a8(plVar32,*(undefined8 *)PTR_DAT_087a7030);
                        if (cRam0000000008d6d55e == '\0') {
                          func_0x03b38a70(PTR_DAT_087a6ec0);
                          cRam0000000008d6d55e = '\x01';
                        }
                        lVar19 = *(long *)puVar1;
                        if (*(int *)(lVar19 + 0xe4) == 0) {
                          func_0x03b38bec();
                          lVar19 = *(long *)puVar1;
                        }
                        unaff_x23 = puVar2;
                        if (**(long **)(lVar19 + 0xb8) != 0) {
                          plVar33 = *(long **)(**(long **)(lVar19 + 0xb8) + 0x10);
                          puVar22 = (undefined *)0x0;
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
  auVar39 = func_0x03b38d18();
  unaff_x26 = PTR_DAT_087949e8;
  puVar34 = PTR_DAT_087949e0;
  plVar33 = auVar39._0_8_;
  *(undefined8 *)(puVar8 + -0xc0) = unaff_x29;
  *(code **)(puVar8 + -0xb8) = il2cpp_Analytics__InAppPurchaseContentApplied;
  *(undefined **)(puVar8 + -0xb0) = unaff_x28;
  *(undefined **)(puVar8 + -0xa8) = unaff_x27;
  *(undefined8 *)(puVar8 + -0xa0) = 0x8d6d000;
  *(undefined **)(puVar8 + -0x98) = puVar1;
  *(long **)(puVar8 + -0x90) = plVar16;
  *(undefined **)(puVar8 + -0x88) = unaff_x23;
  *(long **)(puVar8 + -0x80) = plVar32;
  *(undefined **)(puVar8 + -0x78) = puVar22;
  *(undefined **)(puVar8 + -0x70) = puVar26;
  *(undefined8 *)(puVar8 + -0x68) = uVar31;
  unaff_x25 = (undefined *)0x8d6d000;
  uVar20 = uVar27;
  param_5 = uVar28;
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
  func_0x066f6910(unaff_x23,*(undefined8 *)puVar34);
  if ((plVar33 == (long *)0x0) ||
     (uVar31 = (**(code **)(*plVar33 + 0x168))(plVar33,*(undefined8 *)(*plVar33 + 0x170)),
     puVar18 = PTR_DAT_087a7078, puVar2 = PTR_DAT_087a6fe8, puVar34 = PTR_DAT_087a6fd8,
     puVar1 = PTR_DAT_087a6f90, puVar26 = PTR_DAT_087a6ec0, puVar22 = PTR_DAT_08794a00,
     unaff_x23 == (undefined *)0x0)) {
    func_0x03b38d18();
    puVar22 = PTR_DAT_087a6ec0;
    puVar7 = (undefined8 *)(puVar8 + -0xe0);
    *(code **)(puVar8 + -0xe0) = il2cpp_Analytics__InAppPurchaseRestored;
    *(ulong *)(puVar8 + -0xd0) = uVar27;
    *(ulong *)(puVar8 + -200) = uVar28 & 0xffffffff;
    if ((bRam0000000008d6d44b & 1) == 0) {
      func_0x03b38a70(PTR_DAT_087a6ec0);
      func_0x03b38a70(PTR_DAT_087a7080);
      bRam0000000008d6d44b = 1;
    }
    puVar26 = PTR_DAT_087a7080;
    if (*(int *)(*(long *)puVar22 + 0xe4) == 0) {
      func_0x03b38bec();
    }
    uVar31 = *(undefined8 *)puVar26;
    unaff_x20 = *(long *)(puVar8 + -0xd0);
    unaff_x19 = *(ulong *)(puVar8 + -200);
    puVar22 = (undefined *)0x0;
    puVar26 = (undefined *)0x0;
    puVar8 = puVar8 + -0xc0;
    unaff_x30 = (code *)*puVar7;
  }
  else {
    func_0x066f76a8(unaff_x23,*(undefined8 *)PTR_DAT_087a6f88,uVar31,*(undefined8 *)PTR_DAT_08794a00
                   );
    func_0x066f76a8(unaff_x23,*(undefined8 *)puVar2,auVar39._8_8_,*(undefined8 *)puVar22);
    func_0x066f76a8(unaff_x23,*(undefined8 *)puVar1,unaff_x21,*(undefined8 *)puVar22);
    uVar20 = *(ulong *)puVar22;
    func_0x066f76a8(unaff_x23,*(undefined8 *)puVar34,uVar27);
    if (*(int *)(*(long *)puVar26 + 0xe4) == 0) {
      func_0x03b38bec();
    }
    uVar31 = *(undefined8 *)puVar18;
    puVar26 = (undefined *)(ulong)((uint)uVar28 & 1);
    unaff_x20 = *(long *)(puVar8 + -0x70);
    unaff_x19 = *(ulong *)(puVar8 + -0x68);
    unaff_x21 = *(undefined **)(puVar8 + -0x78);
    auVar39._8_8_ = *(undefined8 *)(puVar8 + -0x80);
    auVar39._0_8_ = *(undefined8 *)(puVar8 + -0x90);
    puVar21 = (undefined8 *)(puVar8 + -0x88);
    unaff_x26 = *(undefined **)(puVar8 + -0xa0);
    unaff_x25 = *(undefined **)(puVar8 + -0x98);
    unaff_x28 = *(undefined **)(puVar8 + -0xb0);
    unaff_x27 = *(undefined **)(puVar8 + -0xa8);
    unaff_x29 = *(undefined8 *)(puVar8 + -0xc0);
    unaff_x30 = *(code **)(puVar8 + -0xb8);
    puVar8 = puVar8 + -0x60;
    puVar22 = unaff_x23;
    unaff_x23 = (undefined *)*puVar21;
  }
  goto code_r0x03ecbb44;
  while( true ) {
    uVar20 = uVar20 - 1;
    piVar30 = piVar30 + 4;
    if (uVar20 == 0) break;
LAB_07b19e1c:
    if (*(long *)(piVar30 + -2) == *(long *)PTR_DAT_08799b20) {
      puVar21 = (undefined8 *)(lVar19 + (long)(*piVar30 + 7) * 0x10 + 0x138);
      goto LAB_07b19e54;
    }
  }
LAB_07b19e34:
  puVar21 = (undefined8 *)func_0x03b70e70(plVar32,*(long *)PTR_DAT_08799b20,7);
LAB_07b19e54:
                    /* WARNING: Could not recover jumptable at 0x07b19e6c. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)*puVar21)(plVar32,0,uVar15,puVar21[1]);
  return;
  while( true ) {
    uVar20 = uVar20 - 1;
    piVar30 = piVar30 + 4;
    if (uVar20 == 0) break;
LAB_07b19f2c:
    if (*(long *)(piVar30 + -2) == *(long *)PTR_DAT_08799b20) {
      puVar21 = (undefined8 *)(lVar19 + (long)(*piVar30 + 8) * 0x10 + 0x138);
      goto LAB_07b19f64;
    }
  }
LAB_07b19f44:
  puVar21 = (undefined8 *)func_0x03b70e70(plVar32,*(long *)PTR_DAT_08799b20,8);
LAB_07b19f64:
                    /* WARNING: Could not recover jumptable at 0x07b19f84. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)*puVar21)(plVar32,0,auVar39._0_8_,auVar39._8_8_,puVar21[1]);
  return;
  while( true ) {
    uVar20 = uVar20 - 1;
    piVar30 = piVar30 + 4;
    if (uVar20 == 0) break;
LAB_07b1a044:
    if (*(long *)(piVar30 + -2) == *(long *)PTR_DAT_08799b20) {
      puVar21 = (undefined8 *)(lVar19 + (long)(*piVar30 + 0xe) * 0x10 + 0x138);
      goto LAB_07b1a07c;
    }
  }
LAB_07b1a05c:
  puVar21 = (undefined8 *)func_0x03b70e70(plVar32,*(long *)PTR_DAT_08799b20,0xe);
LAB_07b1a07c:
                    /* WARNING: Could not recover jumptable at 0x07b1a09c. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)*puVar21)(plVar32,0,auVar40._0_8_,auVar40._8_8_,puVar21[1]);
  return;
  while( true ) {
    uVar20 = uVar20 - 1;
    piVar30 = piVar30 + 4;
    if (uVar20 == 0) break;
LAB_07b1a160:
    if (*(long *)(piVar30 + -2) == *(long *)PTR_DAT_08799d60) {
      puVar21 = (undefined8 *)(lVar19 + (long)*piVar30 * 0x10 + 0x138);
      goto LAB_07b1a194;
    }
  }
LAB_07b1a178:
  puVar21 = (undefined8 *)func_0x03b70e70(plVar32,*(long *)PTR_DAT_08799d60,0);
LAB_07b1a194:
                    /* WARNING: Could not recover jumptable at 0x07b1a1b8. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)*puVar21)(plVar32,0,auVar39._0_8_,auVar39._8_8_,uVar25,puVar21[1]);
  return;
  while( true ) {
    uVar20 = uVar20 - 1;
    piVar30 = piVar30 + 4;
    if (uVar20 == 0) break;
LAB_07b1a278:
    if (*(long *)(piVar30 + -2) == *(long *)PTR_DAT_08799b20) {
      puVar21 = (undefined8 *)(lVar19 + (long)(*piVar30 + 8) * 0x10 + 0x138);
      goto LAB_07b1a2b0;
    }
  }
LAB_07b1a290:
  puVar21 = (undefined8 *)func_0x03b70e70(plVar32,*(long *)PTR_DAT_08799b20,8);
LAB_07b1a2b0:
                    /* WARNING: Could not recover jumptable at 0x07b1a2d0. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)*puVar21)(plVar32,2,auVar40._0_8_,auVar40._8_8_,puVar21[1]);
  return;
  while( true ) {
    uVar20 = uVar20 - 1;
    piVar30 = piVar30 + 4;
    if (uVar20 == 0) break;
LAB_07b1a390:
    if (*(long *)(piVar30 + -2) == *(long *)PTR_DAT_08799b20) {
      puVar21 = (undefined8 *)(lVar19 + (long)(*piVar30 + 0xe) * 0x10 + 0x138);
      goto LAB_07b1a3c8;
    }
  }
LAB_07b1a3a8:
  puVar21 = (undefined8 *)func_0x03b70e70(plVar32,*(long *)PTR_DAT_08799b20,0xe);
LAB_07b1a3c8:
                    /* WARNING: Could not recover jumptable at 0x07b1a3e8. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)*puVar21)(plVar32,2,auVar39._0_8_,auVar39._8_8_,puVar21[1]);
  return;
  while( true ) {
    uVar20 = uVar20 - 1;
    piVar30 = piVar30 + 4;
    if (uVar20 == 0) break;
LAB_07b1a4ac:
    if (*(long *)(piVar30 + -2) == *(long *)PTR_DAT_08799d60) {
      puVar21 = (undefined8 *)(lVar19 + (long)*piVar30 * 0x10 + 0x138);
      goto LAB_07b1a4e0;
    }
  }
LAB_07b1a4c4:
  puVar21 = (undefined8 *)func_0x03b70e70(plVar32,*(long *)PTR_DAT_08799d60,0);
LAB_07b1a4e0:
                    /* WARNING: Could not recover jumptable at 0x07b1a504. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)*puVar21)(plVar32,2,auVar40._0_8_,auVar40._8_8_,uVar31,puVar21[1]);
  return;
  while( true ) {
    uVar20 = uVar20 - 1;
    piVar30 = piVar30 + 4;
    if (uVar20 == 0) break;
LAB_07b1a5e4:
    if (*(long *)(piVar30 + -2) == *(long *)PTR_DAT_08799b20) {
      puVar21 = (undefined8 *)(lVar19 + (long)(*piVar30 + 7) * 0x10 + 0x138);
      goto LAB_07b1a61c;
    }
  }
LAB_07b1a5fc:
  puVar21 = (undefined8 *)func_0x03b70e70(plVar32,*(long *)PTR_DAT_08799b20,7);
LAB_07b1a61c:
                    /* WARNING: Could not recover jumptable at 0x07b1a634. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)*puVar21)(plVar32,1,uVar31,puVar21[1]);
  return;
  while( true ) {
    uVar20 = uVar20 - 1;
    piVar30 = piVar30 + 4;
    if (uVar20 == 0) break;
LAB_07b1a700:
    if (*(long *)(piVar30 + -2) == *(long *)PTR_DAT_08799b20) {
      puVar21 = (undefined8 *)(lVar19 + (long)(*piVar30 + 7) * 0x10 + 0x138);
      goto LAB_07b1a738;
    }
  }
LAB_07b1a718:
  puVar21 = (undefined8 *)func_0x03b70e70(plVar32,*(long *)PTR_DAT_08799b20,7);
LAB_07b1a738:
                    /* WARNING: Could not recover jumptable at 0x07b1a750. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)*puVar21)(plVar32,1,auVar39._8_8_,puVar21[1]);
  return;
  while( true ) {
    uVar20 = uVar20 - 1;
    piVar30 = piVar30 + 4;
    if (uVar20 == 0) break;
LAB_07b1a828:
    if (*(long *)(piVar30 + -2) == *(long *)PTR_DAT_08799b20) {
      puVar21 = (undefined8 *)(lVar19 + (long)(*piVar30 + 0xe) * 0x10 + 0x138);
      goto LAB_07b1a860;
    }
  }
LAB_07b1a840:
  puVar21 = (undefined8 *)func_0x03b70e70(plVar32,*(long *)PTR_DAT_08799b20,0xe);
LAB_07b1a860:
                    /* WARNING: Could not recover jumptable at 0x07b1a880. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)*puVar21)(plVar32,1,auVar40._8_8_,uVar17,puVar21[1]);
  return;
  while( true ) {
    uVar20 = uVar20 - 1;
    piVar30 = piVar30 + 4;
    if (uVar20 == 0) break;
LAB_07b1a938:
    if (*(long *)(piVar30 + -2) == *(long *)PTR_DAT_08799b20) {
      puVar21 = (undefined8 *)(lVar19 + (long)(*piVar30 + 7) * 0x10 + 0x138);
      goto LAB_07b1a970;
    }
  }
LAB_07b1a950:
  puVar21 = (undefined8 *)func_0x03b70e70(plVar32,*(long *)PTR_DAT_08799b20,7);
LAB_07b1a970:
                    /* WARNING: Could not recover jumptable at 0x07b1a988. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)*puVar21)(plVar32,1,uVar31,puVar21[1]);
  return;
  while( true ) {
    uVar20 = uVar20 - 1;
    piVar30 = piVar30 + 4;
    if (uVar20 == 0) break;
LAB_07b1aa48:
    if (*(long *)(piVar30 + -2) == *(long *)PTR_DAT_08799b20) {
      puVar21 = (undefined8 *)(lVar19 + (long)(*piVar30 + 0xe) * 0x10 + 0x138);
      goto LAB_07b1aa80;
    }
  }
LAB_07b1aa60:
  puVar21 = (undefined8 *)func_0x03b70e70(plVar32,*(long *)PTR_DAT_08799b20,0xe);
LAB_07b1aa80:
                    /* WARNING: Could not recover jumptable at 0x07b1aaa0. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)*puVar21)(plVar32,1,auVar39._0_8_,auVar39._8_8_,puVar21[1]);
  return;
code_r0x03ecc350:
  lVar19 = *plVar33;
  uVar20 = (ulong)*(ushort *)(lVar19 + 0x12e);
  if (uVar20 != 0) {
    piVar30 = (int *)(*(long *)(lVar19 + 0xb0) + 8);
    do {
      if (*(long *)(piVar30 + -2) == *(long *)puVar34) {
        puVar21 = (undefined8 *)(lVar19 + (long)(*piVar30 + 8) * 0x10 + 0x138);
        goto LAB_03ecc3a0;
      }
      uVar20 = uVar20 - 1;
      piVar30 = piVar30 + 4;
    } while (uVar20 != 0);
  }
  puVar21 = (undefined8 *)func_0x03b70e70(plVar33,*(long *)puVar34,8);
LAB_03ecc3a0:
  uVar20 = (*(code *)*puVar21)(plVar33,puVar21[1]);
  if ((uVar20 & 1) != 0) {
    lVar19 = *(long *)puVar1;
    if (*(int *)(lVar19 + 0xe4) == 0) {
      func_0x03b38bec();
      lVar19 = *(long *)puVar1;
    }
    func_0x066f76a8(plVar32,*(undefined8 *)PTR_DAT_087a7058,
                    *(undefined8 *)(*(long *)(lVar19 + 0xb8) + 8),*(undefined8 *)puVar2);
  }
  if ((int)puVar26 == 0) {
    if (*(int *)(*(long *)PTR_DAT_087a6ff8 + 0xe4) == 0) {
      func_0x03b38bec();
    }
    func_0x045176a0(plVar32,0);
  }
  if (*(int *)(*(long *)puVar1 + 0xe4) == 0) {
    func_0x03b38bec();
  }
  il2cpp_Analytics__AdjustDebugEvent(*(undefined8 *)PTR_DAT_087a7040,uVar31,puVar26,plVar32);
  return;
}


