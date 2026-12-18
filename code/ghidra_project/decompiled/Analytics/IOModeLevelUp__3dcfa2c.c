// Analytics::IOModeLevelUp
// ELF VA: 0x3dcfa2c  (Ghidra address 0x3ecfa2c, image base 0x100000)
// exported by scripts/ghidra/ExportGameplayDecomp.java (Ghidra headless)

void il2cpp_Analytics__IOModeLevelUp
               (uint param_1,undefined8 param_2,ulong param_3,ulong param_4,ulong param_5)

{
  ulong *puVar1;
  undefined *puVar2;
  undefined *puVar3;
  undefined *puVar4;
  undefined *puVar5;
  undefined *puVar6;
  undefined *puVar7;
  undefined8 *puVar8;
  undefined1 *puVar9;
  byte bVar10;
  uint uVar11;
  uint uVar12;
  uint uVar13;
  undefined4 uVar14;
  undefined8 uVar16;
  long *plVar17;
  undefined8 uVar18;
  undefined *puVar19;
  int iVar15;
  long lVar20;
  undefined8 uVar21;
  long lVar22;
  ulong uVar23;
  undefined8 *puVar24;
  undefined *puVar25;
  ulong uVar26;
  undefined8 uVar27;
  undefined8 extraout_x1;
  undefined8 extraout_x1_00;
  undefined8 extraout_x1_01;
  undefined8 extraout_x1_02;
  undefined8 uVar28;
  undefined *puVar29;
  ulong uVar30;
  ulong uVar31;
  int *piVar32;
  long *plVar33;
  long *plVar34;
  undefined *puVar35;
  undefined *unaff_x23;
  undefined8 unaff_x24;
  undefined *unaff_x25;
  undefined *unaff_x26;
  undefined *unaff_x27;
  undefined *unaff_x28;
  undefined8 unaff_x29;
  undefined4 extraout_s0;
  float fVar36;
  double dVar37;
  double dVar38;
  undefined1 auVar39 [12];
  undefined1 auVar40 [16];
  undefined1 auVar41 [16];
  code *pcStack_2b0;
  undefined1 auStack_290 [8];
  byte abStack_288 [4];
  undefined4 uStack_284;
  uint uStack_280;
  undefined4 uStack_27c;
  undefined4 uStack_278;
  undefined4 uStack_274;
  byte abStack_1f4 [4];
  undefined *puStack_1f0;
  undefined8 uStack_1e8;
  ulong uStack_1e0;
  undefined8 uStack_1d8;
  code *pcStack_1d0;
  undefined *puStack_1c8;
  undefined *puStack_1c0;
  undefined *puStack_1b8;
  undefined8 uStack_1b0;
  undefined *puStack_1a8;
  long lStack_1a0;
  ulong uStack_198;
  undefined1 auStack_190 [8];
  undefined4 uStack_188;
  undefined4 uStack_184;
  undefined4 uStack_178;
  uint uStack_174;
  undefined4 uStack_10c;
  undefined4 uStack_108;
  undefined4 uStack_104;
  undefined4 uStack_94;
  code *pcStack_60;
  undefined *puStack_48;
  undefined1 auStack_40 [16];
  uint uStack_24;
  
  puVar29 = PTR_DAT_087949e8;
  puVar25 = PTR_DAT_087949e0;
  auVar40._8_8_ = PTR_DAT_087949e8;
  auVar40._0_8_ = unaff_x24;
  if ((bRam0000000008d6d461 & 1) == 0) {
    func_0x03b38a70(PTR_DAT_087a6ec0);
    func_0x03b38a70(PTR_DAT_08794a00);
    func_0x03b38a70(PTR_DAT_087949e0);
    func_0x03b38a70(PTR_DAT_087949e8);
    func_0x03b38a70(PTR_DAT_087a7280);
    func_0x03b38a70(PTR_DAT_087a7288);
    bRam0000000008d6d461 = 1;
  }
  lVar20 = func_0x03b38d08(*(undefined8 *)puVar29);
  func_0x066f6910(lVar20,*(undefined8 *)puVar25);
  uStack_24 = param_1;
  uVar21 = func_0x03b38bf4(*(undefined8 *)(PTR_DAT_08794570 + 0x48),&uStack_24);
  puVar29 = PTR_DAT_087a7280;
  puVar25 = PTR_DAT_087a6ec0;
  if (lVar20 != 0) {
    func_0x066f76a8(lVar20,*(undefined8 *)PTR_DAT_087a7288,uVar21,*(undefined8 *)PTR_DAT_08794a00);
    if (*(int *)(*(long *)puVar25 + 0xe4) == 0) {
      func_0x03b38bec();
    }
    il2cpp_Analytics__AdjustProductEvent(*(undefined8 *)puVar29,lVar20,0);
    return;
  }
  lVar20 = func_0x03b38d18();
  pcStack_60 = il2cpp_Analytics__HeroUnlocked;
  puStack_48 = (undefined *)0x8d6d000;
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
  puVar25 = PTR_DAT_0879ce80;
  if (lVar20 != 0) {
    uVar21 = *(undefined8 *)(lVar20 + 0x10);
    lVar22 = *(long *)PTR_DAT_0879ce80;
    if (*(int *)(lVar22 + 0xe4) == 0) {
      func_0x03b38bec();
      lVar22 = *(long *)puVar25;
    }
    puVar29 = PTR_DAT_087a6ec0;
    param_3 = 0;
    uVar23 = func_0x03d8a3fc(uVar21,*(undefined8 *)(*(long *)(lVar22 + 0xb8) + 8));
    if ((uVar23 & 1) != 0) {
      if (*(int *)(*(long *)puVar29 + 0xe4) == 0) {
        func_0x03b38bec();
      }
      if (cRam0000000008d6d55e == '\0') {
        func_0x03b38a70(PTR_DAT_087a6ec0);
        cRam0000000008d6d55e = '\x01';
      }
      lVar22 = *(long *)puVar29;
      if (*(int *)(lVar22 + 0xe4) == 0) {
        func_0x03b38bec();
        lVar22 = *(long *)puVar29;
      }
      if ((**(long **)(lVar22 + 0xb8) == 0) ||
         (plVar33 = *(long **)(**(long **)(lVar22 + 0xb8) + 0x20), plVar33 == (long *)0x0))
      goto LAB_03ecfe9c;
      lVar22 = *plVar33;
      uVar23 = (ulong)*(ushort *)(lVar22 + 0x12e);
      if (uVar23 != 0) {
        piVar32 = (int *)(*(long *)(lVar22 + 0xb0) + 8);
        do {
          if (*(long *)(piVar32 + -2) == *(long *)PTR_DAT_087a6f78) {
            puVar24 = (undefined8 *)(lVar22 + (long)(*piVar32 + 8) * 0x10 + 0x138);
            goto LAB_03ecfcc4;
          }
          uVar23 = uVar23 - 1;
          piVar32 = piVar32 + 4;
        } while (uVar23 != 0);
      }
      puVar24 = (undefined8 *)func_0x03b70e70(plVar33,*(long *)PTR_DAT_087a6f78,8);
LAB_03ecfcc4:
      uVar21 = (*(code *)*puVar24)(plVar33,puVar24[1]);
      if (*(int *)(*(long *)PTR_DAT_087a6ff8 + 0xe4) == 0) {
        func_0x03b38bec(*(long *)PTR_DAT_087a6ff8);
      }
      func_0x04517730(uVar21,0,0);
    }
    lVar22 = *(long *)puVar25;
    uVar21 = *(undefined8 *)(lVar20 + 0x10);
    if (*(int *)(lVar22 + 0xe4) == 0) {
      func_0x03b38bec();
      lVar22 = *(long *)puVar25;
    }
    param_3 = 0;
    uVar23 = func_0x03d8a3fc(uVar21,*(undefined8 *)(*(long *)(lVar22 + 0xb8) + 0x30));
    if ((uVar23 & 1) != 0) {
      if (*(int *)(*(long *)puVar29 + 0xe4) == 0) {
        func_0x03b38bec();
      }
      if (cRam0000000008d6d55e == '\0') {
        func_0x03b38a70(PTR_DAT_087a6ec0);
        cRam0000000008d6d55e = '\x01';
      }
      lVar22 = *(long *)puVar29;
      if (*(int *)(lVar22 + 0xe4) == 0) {
        func_0x03b38bec();
        lVar22 = *(long *)puVar29;
      }
      if ((**(long **)(lVar22 + 0xb8) == 0) ||
         (plVar33 = *(long **)(**(long **)(lVar22 + 0xb8) + 0x20), plVar33 == (long *)0x0))
      goto LAB_03ecfe9c;
      lVar22 = *plVar33;
      uVar23 = (ulong)*(ushort *)(lVar22 + 0x12e);
      if (uVar23 != 0) {
        piVar32 = (int *)(*(long *)(lVar22 + 0xb0) + 8);
        do {
          if (*(long *)(piVar32 + -2) == *(long *)PTR_DAT_087a6f78) {
            puVar24 = (undefined8 *)(lVar22 + (long)(*piVar32 + 0xb) * 0x10 + 0x138);
            goto LAB_03ecfde0;
          }
          uVar23 = uVar23 - 1;
          piVar32 = piVar32 + 4;
        } while (uVar23 != 0);
      }
      puVar24 = (undefined8 *)func_0x03b70e70(plVar33,*(long *)PTR_DAT_087a6f78,0xb);
LAB_03ecfde0:
      uVar21 = (*(code *)*puVar24)(plVar33,puVar24[1]);
      if (*(int *)(*(long *)PTR_DAT_087a6ff8 + 0xe4) == 0) {
        func_0x03b38bec(*(long *)PTR_DAT_087a6ff8);
      }
      param_3 = 0;
      func_0x04517730(uVar21,0);
    }
    puVar2 = PTR_DAT_087949e0;
    puVar25 = (undefined *)func_0x03b38d08(*(undefined8 *)PTR_DAT_087949e8);
    func_0x066f6910(puVar25,*(undefined8 *)puVar2);
    puVar2 = PTR_DAT_087a7290;
    if (puVar25 != (undefined *)0x0) {
      uVar23 = *(ulong *)PTR_DAT_08794a00;
      func_0x066f76a8(puVar25,*(undefined8 *)PTR_DAT_087a7248,*(undefined8 *)(lVar20 + 0x10));
      if (*(int *)(*(long *)puVar29 + 0xe4) == 0) {
        func_0x03b38bec();
      }
      uVar21 = *(undefined8 *)puVar2;
      puVar29 = (undefined *)0x0;
      puVar9 = auStack_40 + 0x10;
      uVar30 = (ulong)param_1;
      lVar20 = 0;
      goto code_r0x03ecbb44;
    }
  }
LAB_03ecfe9c:
  auVar39 = func_0x03b38d18();
  puVar29 = PTR_DAT_087949e8;
  puVar25 = PTR_DAT_087949e0;
  uVar23 = param_3;
  if ((bRam0000000008d6d463 & 1) == 0) {
    func_0x03b38a70(PTR_DAT_087a6ec0);
    func_0x03b38a70(PTR_DAT_08794a00);
    func_0x03b38a70(PTR_DAT_087949e0);
    func_0x03b38a70(PTR_DAT_087949e8);
    func_0x03b38a70(PTR_DAT_087a7298);
    func_0x03b38a70(PTR_DAT_087a72a0);
    bRam0000000008d6d463 = 1;
  }
  lVar20 = func_0x03b38d08(*(undefined8 *)puVar29);
  func_0x066f6910(lVar20,*(undefined8 *)puVar25);
  uStack_94 = auVar39._8_4_;
  uVar21 = func_0x03b38bf4(*(undefined8 *)(PTR_DAT_08794570 + 0x48),&uStack_94);
  puVar2 = PTR_DAT_087a7298;
  puVar29 = PTR_DAT_087a6ec0;
  puVar25 = PTR_DAT_08794a00;
  if (lVar20 != 0) {
    func_0x066f76a8(lVar20,*(undefined8 *)PTR_DAT_087a72a0,uVar21,*(undefined8 *)PTR_DAT_08794a00);
    func_0x066f76a8(lVar20,*(undefined8 *)puVar2,param_3,*(undefined8 *)puVar25);
    if (*(int *)(*(long *)puVar29 + 0xe4) == 0) {
      func_0x03b38bec();
    }
    il2cpp_Analytics__AdjustProductEvent(auVar39._0_8_,lVar20,0);
    return;
  }
  uVar14 = func_0x03b38d18();
  puVar25 = PTR_DAT_087a6ec0;
  uVar30 = uVar23;
  uVar26 = param_4;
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
  lVar20 = *(long *)puVar25;
  if (*(int *)(lVar20 + 0xe4) == 0) {
    func_0x03b38bec();
    lVar20 = *(long *)puVar25;
  }
  puVar29 = PTR_DAT_087a0638;
  if ((**(long **)(lVar20 + 0xb8) != 0) &&
     (plVar33 = *(long **)(**(long **)(lVar20 + 0xb8) + 0x68), plVar33 != (long *)0x0)) {
    lVar20 = *plVar33;
    uVar31 = (ulong)*(ushort *)(lVar20 + 0x12e);
    if (uVar31 != 0) {
      piVar32 = (int *)(*(long *)(lVar20 + 0xb0) + 8);
      do {
        if (*(long *)(piVar32 + -2) == *(long *)PTR_DAT_087a0638) {
          puVar24 = (undefined8 *)(lVar20 + (long)(*piVar32 + 3) * 0x10 + 0x138);
          goto LAB_03ed0148;
        }
        uVar31 = uVar31 - 1;
        piVar32 = piVar32 + 4;
      } while (uVar31 != 0);
    }
    uVar30 = 3;
    puVar24 = (undefined8 *)func_0x03b70e70(plVar33);
LAB_03ed0148:
    lVar20 = (*(code *)*puVar24)(plVar33,puVar24[1]);
    unaff_x26 = puVar29;
    if (lVar20 != 0) {
      uVar21 = *(undefined8 *)(lVar20 + 0xd8);
      lVar20 = func_0x03b38d08(*(undefined8 *)PTR_DAT_087a7230);
      uVar30 = 0;
      func_0x03e37474(lVar20,uVar21);
      puVar2 = PTR_DAT_087a72a8;
      if (lVar20 != 0) {
        uVar30 = 0;
        iVar15 = func_0x03e37574(lVar20,*(undefined8 *)PTR_DAT_087a72a8);
        unaff_x27 = puVar2;
        if (iVar15 == 0) {
          if (*(int *)(*(long *)puVar25 + 0xe4) == 0) {
            func_0x03b38bec();
          }
          if (cRam0000000008d6d55e == '\0') {
            func_0x03b38a70(PTR_DAT_087a6ec0);
            cRam0000000008d6d55e = '\x01';
          }
          lVar22 = *(long *)puVar25;
          if (*(int *)(lVar22 + 0xe4) == 0) {
            func_0x03b38bec();
            lVar22 = *(long *)puVar25;
          }
          if ((**(long **)(lVar22 + 0xb8) != 0) &&
             (plVar33 = *(long **)(**(long **)(lVar22 + 0xb8) + 0x20), plVar33 != (long *)0x0)) {
            lVar22 = *plVar33;
            uVar30 = (ulong)*(ushort *)(lVar22 + 0x12e);
            if (uVar30 != 0) {
              piVar32 = (int *)(*(long *)(lVar22 + 0xb0) + 8);
              do {
                if (*(long *)(piVar32 + -2) == *(long *)PTR_DAT_087a6f78) {
                  puVar24 = (undefined8 *)(lVar22 + (long)(*piVar32 + 10) * 0x10 + 0x138);
                  goto LAB_03ed024c;
                }
                uVar30 = uVar30 - 1;
                piVar32 = piVar32 + 4;
              } while (uVar30 != 0);
            }
            puVar24 = (undefined8 *)func_0x03b70e70(plVar33,*(long *)PTR_DAT_087a6f78,10);
LAB_03ed024c:
            uVar21 = (*(code *)*puVar24)(plVar33,puVar24[1]);
            if (*(int *)(*(long *)PTR_DAT_087a6ff8 + 0xe4) == 0) {
              func_0x03b38bec(*(long *)PTR_DAT_087a6ff8);
            }
            func_0x04517730(uVar21,0,0);
            uVar30 = 0;
            func_0x03e374a4(lVar20,*(undefined8 *)puVar2);
            if ((**(long **)(*(long *)puVar25 + 0xb8) != 0) &&
               (plVar33 = *(long **)(**(long **)(*(long *)puVar25 + 0xb8) + 0x68),
               plVar33 != (long *)0x0)) {
              lVar20 = *plVar33;
              uVar31 = (ulong)*(ushort *)(lVar20 + 0x12e);
              if (uVar31 != 0) {
                piVar32 = (int *)(*(long *)(lVar20 + 0xb0) + 8);
                do {
                  if (*(long *)(piVar32 + -2) == *(long *)puVar29) {
                    puVar24 = (undefined8 *)(lVar20 + (long)(*piVar32 + 5) * 0x10 + 0x138);
                    goto LAB_03ed0300;
                  }
                  uVar31 = uVar31 - 1;
                  piVar32 = piVar32 + 4;
                } while (uVar31 != 0);
              }
              uVar30 = 5;
              puVar24 = (undefined8 *)func_0x03b70e70(plVar33);
LAB_03ed0300:
              (*(code *)*puVar24)(plVar33,puVar24[1]);
              goto LAB_03ed030c;
            }
          }
        }
        else {
LAB_03ed030c:
          puVar29 = PTR_DAT_087949e0;
          lVar20 = func_0x03b38d08(*(undefined8 *)PTR_DAT_087949e8);
          func_0x066f6910(lVar20,*(undefined8 *)puVar29);
          puVar29 = PTR_DAT_08794570;
          uStack_104 = uVar14;
          uVar21 = func_0x03b38bf4(*(undefined8 *)(PTR_DAT_08794570 + 0x48),&uStack_104);
          puVar4 = PTR_DAT_087a72c0;
          puVar19 = PTR_DAT_087a72b8;
          puVar3 = PTR_DAT_087a72b0;
          puVar35 = PTR_DAT_087a7298;
          puVar2 = PTR_DAT_08794a00;
          if (lVar20 != 0) {
            func_0x066f76a8(lVar20,*(undefined8 *)PTR_DAT_087a72a0,uVar21,
                            *(undefined8 *)PTR_DAT_08794a00);
            func_0x066f76a8(lVar20,*(undefined8 *)puVar35,extraout_x1,*(undefined8 *)puVar2);
            uStack_108 = (undefined4)param_4;
            uVar21 = func_0x03b38bf4(*(undefined8 *)(puVar29 + 0x48),&uStack_108);
            func_0x066f76a8(lVar20,*(undefined8 *)puVar19,uVar21,*(undefined8 *)puVar2);
            uStack_10c = (undefined4)uVar23;
            uVar21 = func_0x03b38bf4(*(undefined8 *)(puVar29 + 0x48),&uStack_10c);
            func_0x066f76a8(lVar20,*(undefined8 *)puVar3,uVar21,*(undefined8 *)puVar2);
            if (*(int *)(*(long *)puVar25 + 0xe4) == 0) {
              func_0x03b38bec();
            }
            il2cpp_Analytics__AdjustProductEvent(*(undefined8 *)puVar4,lVar20,0);
            return;
          }
        }
      }
    }
  }
  uVar11 = func_0x03b38d18();
  unaff_x25 = PTR_DAT_087949e8;
  puVar25 = PTR_DAT_087949e0;
  uVar31 = uVar30;
  uVar23 = uVar26;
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
  lVar20 = func_0x03b38d08(*(undefined8 *)unaff_x25);
  func_0x066f6910(lVar20,*(undefined8 *)puVar25);
  puVar25 = PTR_DAT_08794570;
  uStack_174 = uVar11;
  uVar21 = func_0x03b38bf4(*(undefined8 *)(PTR_DAT_08794570 + 0x48),&uStack_174);
  puVar4 = PTR_DAT_087a72c8;
  puVar19 = PTR_DAT_087a72b8;
  puVar3 = PTR_DAT_087a72b0;
  puVar35 = PTR_DAT_087a7298;
  puVar2 = PTR_DAT_087a6ec0;
  puVar29 = PTR_DAT_08794a00;
  if (lVar20 != 0) {
    func_0x066f76a8(lVar20,*(undefined8 *)PTR_DAT_087a72a0,uVar21,*(undefined8 *)PTR_DAT_08794a00);
    func_0x066f76a8(lVar20,*(undefined8 *)puVar35,extraout_x1_00,*(undefined8 *)puVar29);
    uStack_178 = (undefined4)uVar26;
    uVar21 = func_0x03b38bf4(*(undefined8 *)(puVar25 + 0x48),&uStack_178);
    func_0x066f76a8(lVar20,*(undefined8 *)puVar19,uVar21,*(undefined8 *)puVar29);
    uStack_184 = (undefined4)uVar30;
    uVar21 = func_0x03b38bf4(*(undefined8 *)(puVar25 + 0x48),&uStack_184);
    func_0x066f76a8(lVar20,*(undefined8 *)puVar3,uVar21,*(undefined8 *)puVar29);
    uStack_188 = extraout_s0;
    uVar21 = func_0x03b38bf4(*(undefined8 *)(puVar25 + 0x78),&uStack_188);
    func_0x066f76a8(lVar20,*(undefined8 *)puVar4,uVar21,*(undefined8 *)puVar29);
    if (*(int *)(*(long *)puVar2 + 0xe4) == 0) {
      func_0x03b38bec();
    }
    il2cpp_Analytics__AdjustProductEvent(*(undefined8 *)PTR_DAT_087a72d0,lVar20,0);
    return;
  }
  auVar41 = func_0x03b38d18();
  puVar2 = PTR_DAT_087949e8;
  puVar29 = PTR_DAT_087949e0;
  uVar21 = auVar41._0_8_;
  pcStack_1d0 = il2cpp_Analytics__LocationLootBoxAction;
  puStack_1c8 = unaff_x25;
  puStack_1c0 = puVar25;
  puStack_1b8 = (undefined *)(ulong)uVar11;
  uStack_1b0 = extraout_x1_00;
  puStack_1a8 = (undefined *)(uVar26 & 0xffffffff);
  lStack_1a0 = lVar20;
  uStack_198 = uVar30 & 0xffffffff;
  if ((bRam0000000008d6d466 & 1) == 0) {
    func_0x03b38a70(PTR_DAT_087a6ec0);
    func_0x03b38a70(PTR_DAT_08794a00);
    func_0x03b38a70(PTR_DAT_087949e0);
    func_0x03b38a70(PTR_DAT_087949e8);
    func_0x03b38a70(PTR_DAT_087a7298);
    func_0x03b38a70(PTR_DAT_087a72a0);
    bRam0000000008d6d466 = 1;
  }
  puVar25 = (undefined *)func_0x03b38d08(*(undefined8 *)puVar2);
  func_0x066f6910(puVar25,*(undefined8 *)puVar29);
  puVar35 = PTR_DAT_087a7298;
  puVar2 = PTR_DAT_087a6ec0;
  puVar29 = PTR_DAT_08794a00;
  if (puVar25 != (undefined *)0x0) {
    func_0x066f76a8(puVar25,*(undefined8 *)PTR_DAT_087a72a0,auVar41._8_8_,
                    *(undefined8 *)PTR_DAT_08794a00);
    uVar23 = *(ulong *)puVar29;
    func_0x066f76a8(puVar25,*(undefined8 *)puVar35,uVar31);
    if (*(int *)(*(long *)puVar2 + 0xe4) == 0) {
      func_0x03b38bec();
    }
    auVar40._8_8_ = uStack_1b0;
    auVar40._0_8_ = puStack_1c0;
    puVar29 = (undefined *)0x0;
    puVar9 = auStack_190;
    uVar30 = uStack_198;
    lVar20 = lStack_1a0;
    puStack_48 = puStack_1a8;
    unaff_x23 = puStack_1b8;
    unaff_x25 = puStack_1c8;
    pcStack_60 = pcStack_1d0;
    goto code_r0x03ecbb44;
  }
  bVar10 = func_0x03b38d18();
  puVar2 = PTR_DAT_087949e8;
  puVar29 = PTR_DAT_087949e0;
  puStack_1f0 = puVar25;
  uStack_1e0 = uVar31;
  if ((bRam0000000008d6d467 & 1) == 0) {
    uStack_1e8 = auVar41._8_8_;
    uStack_1d8 = uVar21;
    func_0x03b38a70(PTR_DAT_087a6ec0);
    func_0x03b38a70(PTR_DAT_08794a00);
    func_0x03b38a70(PTR_DAT_087949e0);
    func_0x03b38a70(PTR_DAT_087949e8);
    func_0x03b38a70(PTR_DAT_087a72d8);
    func_0x03b38a70(PTR_DAT_087a72e0);
    auVar41._8_8_ = uStack_1e8;
    auVar41._0_8_ = uStack_1d8;
    bRam0000000008d6d467 = 1;
  }
  uStack_1e8 = auVar41._8_8_;
  uStack_1d8 = auVar41._0_8_;
  lVar20 = func_0x03b38d08(*(undefined8 *)puVar2);
  func_0x066f6910(lVar20,*(undefined8 *)puVar29);
  abStack_1f4[0] = bVar10 & 1;
  uVar21 = func_0x03b38bf4(*(undefined8 *)(PTR_DAT_08794570 + 0x28),abStack_1f4);
  puVar29 = PTR_DAT_087a72e0;
  puVar25 = PTR_DAT_087a6ec0;
  if (lVar20 != 0) {
    func_0x066f76a8(lVar20,*(undefined8 *)PTR_DAT_087a72d8,uVar21,*(undefined8 *)PTR_DAT_08794a00);
    if (*(int *)(*(long *)puVar25 + 0xe4) == 0) {
      func_0x03b38bec();
    }
    il2cpp_Analytics__AdjustProductEvent(*(undefined8 *)puVar29,lVar20,0);
    return;
  }
  uVar26 = func_0x03b38d18();
  uVar30 = uVar26 & 0xffffffff;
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
  fVar36 = (float)func_0x07b95a68(0);
  if (cRam0000000008d6bda8 == '\0') {
    func_0x03b38a70(PTR_DAT_08795070);
    cRam0000000008d6bda8 = '\x01';
  }
  if (*(int *)(*(long *)PTR_DAT_08795070 + 0xe4) == 0) {
    func_0x03b38bec();
  }
  puVar25 = PTR_DAT_087949e8;
  puStack_48 = PTR_DAT_087949e0;
  dVar38 = (double)(fVar36 * 1000.0);
  dVar37 = (double)func_0x0825ebe0(dVar38,&uStack_278);
  if (0.0 <= fVar36 * 1000.0) {
    if (dVar37 == 0.5) {
      dVar37 = 1.0;
      goto LAB_03ed09ec;
    }
    dVar38 = (double)(long)(dVar38 + 0.5);
  }
  else if (dVar37 == -0.5) {
    dVar37 = -1.0;
LAB_03ed09ec:
    dVar38 = (double)CONCAT44(uStack_274,uStack_278);
    if (((long)dVar38 & 1U) != 0) {
      dVar38 = dVar38 + dVar37;
    }
  }
  else {
    dVar38 = (double)(long)(dVar38 + -0.5);
  }
  lVar20 = func_0x03b38d08(*(undefined8 *)puVar25);
  func_0x066f6910(lVar20,*(undefined8 *)puStack_48);
  uStack_278 = func_0x07b23d20(0);
  unaff_x23 = PTR_DAT_08794570;
  uVar21 = func_0x03b38bf4(*(undefined8 *)(PTR_DAT_08794570 + 0x48),&uStack_278);
  puVar2 = PTR_DAT_087a7310;
  puVar29 = PTR_DAT_08794a00;
  puVar35 = (undefined *)0x8d6d000;
  if (lVar20 != 0) {
    uVar11 = 0x80000000;
    if (dVar38 != INFINITY) {
      uVar11 = (int)dVar38;
    }
    unaff_x26 = (undefined *)(ulong)uVar11;
    func_0x066f76a8(lVar20,*(undefined8 *)PTR_DAT_087a72f8,uVar21,*(undefined8 *)PTR_DAT_08794a00);
    uStack_27c = func_0x07b23d48(0);
    uVar21 = func_0x03b38bf4(*(undefined8 *)(unaff_x23 + 0x48),&uStack_27c);
    uVar23 = *(ulong *)puVar29;
    func_0x066f76a8(lVar20,*(undefined8 *)puVar2,uVar21);
    lVar22 = func_0x03b38d08(*(undefined8 *)puVar25);
    func_0x066f6910(lVar22,*(undefined8 *)puStack_48);
    uStack_280 = uVar11;
    uVar21 = func_0x03b38bf4(*(undefined8 *)(unaff_x23 + 0x48),&uStack_280);
    puVar7 = PTR_DAT_087a7308;
    puVar6 = PTR_DAT_087a7300;
    puVar5 = PTR_DAT_087a72f0;
    puVar4 = PTR_DAT_087a72e8;
    puVar19 = PTR_DAT_087a70c0;
    puVar3 = PTR_DAT_087a6ec0;
    puStack_48 = (undefined *)0x0;
    puVar35 = puVar29;
    unaff_x25 = puVar2;
    if (lVar22 != 0) {
      func_0x066f76a8(lVar22,*(undefined8 *)PTR_DAT_087a2d40,uVar21,*(undefined8 *)puVar29);
      uStack_284 = func_0x07b97e50(0);
      uVar21 = func_0x03b38bf4(*(undefined8 *)(unaff_x23 + 0x48),&uStack_284);
      func_0x066f76a8(lVar22,*(undefined8 *)puVar19,uVar21,*(undefined8 *)puVar29);
      func_0x066f76a8(lVar22,*(undefined8 *)puVar6,lVar20,*(undefined8 *)puVar29);
      abStack_288[0] = (byte)uVar26 & 1;
      uVar21 = func_0x03b38bf4(*(undefined8 *)(unaff_x23 + 0x28),abStack_288);
      func_0x066f76a8(lVar22,*(undefined8 *)puVar4,uVar21,*(undefined8 *)puVar29);
      uVar21 = func_0x07b97ea0(0);
      func_0x066f76a8(lVar22,*(undefined8 *)puVar7,uVar21,*(undefined8 *)puVar29);
      if (*(int *)(*(long *)puVar3 + 0xe4) == 0) {
        func_0x03b38bec();
      }
      il2cpp_Analytics__AdjustProductEvent(*(undefined8 *)puVar5,lVar22,0);
      return;
    }
  }
  auVar40._8_8_ = puVar35;
  auVar40._0_8_ = puVar25;
  func_0x03b38d18();
  puVar25 = PTR_DAT_087a6ec0;
  pcStack_2b0 = il2cpp_Analytics__NetworkConnectionErrorPopupShown;
  if ((bRam0000000008d6d469 & 1) == 0) {
    func_0x03b38a70(PTR_DAT_087a6ec0);
    func_0x03b38a70(PTR_DAT_087a7318);
    bRam0000000008d6d469 = 1;
  }
  puVar29 = PTR_DAT_087a7318;
  if (*(int *)(*(long *)puVar25 + 0xe4) == 0) {
    func_0x03b38bec();
  }
  uVar21 = *(undefined8 *)puVar29;
  puVar25 = (undefined *)0x0;
  puVar29 = (undefined *)0x0;
  puVar9 = auStack_290;
  pcStack_60 = pcStack_2b0;
code_r0x03ecbb44:
  puVar2 = PTR_DAT_087a6ec0;
  plVar17 = auVar40._0_8_;
  *(code **)(puVar9 + -0x60) = pcStack_60;
  *(undefined **)(puVar9 + -0x50) = unaff_x28;
  *(undefined **)(puVar9 + -0x48) = unaff_x27;
  *(undefined **)(puVar9 + -0x40) = unaff_x26;
  *(undefined **)(puVar9 + -0x38) = unaff_x25;
  *(long **)(puVar9 + -0x30) = plVar17;
  *(undefined **)(puVar9 + -0x28) = unaff_x23;
  *(long *)(puVar9 + -0x20) = auVar40._8_8_;
  *(undefined **)(puVar9 + -0x18) = puStack_48;
  *(long *)(puVar9 + -0x10) = lVar20;
  *(ulong *)(puVar9 + -8) = uVar30;
  plVar33 = (long *)0x8d6d000;
  puStack_48 = puVar29;
  uVar30 = uVar23;
  uVar26 = param_5;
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
    uVar30 = uVar23;
    uVar26 = param_5;
  }
  if (*(int *)(*(long *)puVar2 + 0xe4) == 0) {
    func_0x03b38bec();
  }
  if (cRam0000000008d6d55e == '\0') {
    func_0x03b38a70(PTR_DAT_087a6ec0);
    cRam0000000008d6d55e = '\x01';
  }
  lVar20 = *(long *)puVar2;
  if (*(int *)(lVar20 + 0xe4) == 0) {
    func_0x03b38bec();
    lVar20 = *(long *)puVar2;
  }
  if (**(long **)(lVar20 + 0xb8) == 0) {
    uVar28 = *(undefined8 *)PTR_DAT_087a7048;
    uVar16 = func_0x07ffaf68(*(undefined8 *)PTR_DAT_087a7050,uVar21,uVar28,0);
    puVar25 = PTR_DAT_08794310;
    uVar21 = *(undefined8 *)(puVar9 + -0x20);
    uVar18 = *(undefined8 *)(puVar9 + -0x28);
    *(undefined8 *)(puVar9 + -0x20) = *(undefined8 *)(puVar9 + -0x60);
    *(undefined8 *)(puVar9 + -0x18) = *(undefined8 *)(puVar9 + -0x18);
    *(undefined8 *)(puVar9 + -0x10) = *(undefined8 *)(puVar9 + -0x10);
    *(undefined8 *)(puVar9 + -8) = *(undefined8 *)(puVar9 + -8);
    if ((bRam0000000008d6c43c & 1) == 0) {
      func_0x03b38a70(PTR_DAT_08794310,0);
      bRam0000000008d6c43c = 1;
    }
    if (*(int *)(*(long *)puVar25 + 0xe4) == 0) {
      func_0x03b38bec();
    }
    puVar25 = PTR_DAT_08794310;
    uVar27 = 0;
    *(undefined8 *)(puVar9 + -0x20) = *(undefined8 *)(puVar9 + -0x20);
    *(undefined8 *)(puVar9 + -0x18) = *(undefined8 *)(puVar9 + -0x18);
    *(undefined8 *)(puVar9 + -0x10) = *(undefined8 *)(puVar9 + -0x10);
    *(undefined8 *)(puVar9 + -8) = *(undefined8 *)(puVar9 + -8);
    if ((bRam0000000008d816d5 & 1) == 0) {
      func_0x03b38a70(PTR_DAT_08794310,0);
      func_0x03b38a70(PTR_DAT_08799b20);
      bRam0000000008d816d5 = 1;
      uVar27 = extraout_x1_01;
    }
    if (*(int *)(*(long *)puVar25 + 0xe4) == 0) {
      func_0x03b38bec();
      uVar27 = extraout_x1_02;
    }
    if (cRam0000000008d6bada == '\0') {
      func_0x03b38a70(PTR_DAT_08794310,uVar27);
      cRam0000000008d6bada = '\x01';
    }
    lVar20 = *(long *)puVar25;
    if (*(int *)(lVar20 + 0xe4) == 0) {
      func_0x03b38bec();
      lVar20 = *(long *)puVar25;
    }
    plVar33 = *(long **)(*(long *)(lVar20 + 0xb8) + 8);
    if (plVar33 != (long *)0x0) {
      lVar20 = *plVar33;
      uVar23 = (ulong)*(ushort *)(lVar20 + 0x12e);
      if (uVar23 == 0) goto LAB_07b19e34;
      piVar32 = (int *)(*(long *)(lVar20 + 0xb0) + 8);
      goto LAB_07b19e1c;
    }
    auVar40 = func_0x03b38d18();
    puVar25 = PTR_DAT_08794310;
    *(undefined1 **)(puVar9 + -0x50) = &il2cpp_UnityEngine_Debug__LogError;
    *(undefined8 *)(puVar9 + -0x40) = uVar21;
    *(undefined8 *)(puVar9 + -0x38) = 0x8d6b000;
    *(undefined8 *)(puVar9 + -0x30) = 0;
    *(undefined8 *)(puVar9 + -0x28) = uVar16;
    if ((bRam0000000008d816d6 & 1) == 0) {
      func_0x03b38a70(PTR_DAT_08794310);
      func_0x03b38a70(PTR_DAT_08799b20);
      bRam0000000008d816d6 = 1;
    }
    if (*(int *)(*(long *)puVar25 + 0xe4) == 0) {
      func_0x03b38bec();
    }
    if (cRam0000000008d6bada == '\0') {
      func_0x03b38a70(PTR_DAT_08794310);
      cRam0000000008d6bada = '\x01';
    }
    lVar20 = *(long *)puVar25;
    if (*(int *)(lVar20 + 0xe4) == 0) {
      func_0x03b38bec();
      lVar20 = *(long *)puVar25;
    }
    plVar33 = *(long **)(*(long *)(lVar20 + 0xb8) + 8);
    if (plVar33 != (long *)0x0) {
      lVar20 = *plVar33;
      uVar23 = (ulong)*(ushort *)(lVar20 + 0x12e);
      if (uVar23 == 0) goto LAB_07b19f44;
      piVar32 = (int *)(*(long *)(lVar20 + 0xb0) + 8);
      goto LAB_07b19f2c;
    }
    auVar41 = func_0x03b38d18();
    puVar25 = PTR_DAT_08794310;
    *(undefined1 **)(puVar9 + -0x80) = &il2cpp_UnityEngine_Debug__LogErrorFormat;
    *(undefined8 *)(puVar9 + -0x70) = 0x8d6b000;
    *(undefined8 *)(puVar9 + -0x68) = 0;
    *(undefined1 (*) [16])(puVar9 + -0x60) = auVar40;
    if ((bRam0000000008d816d7 & 1) == 0) {
      func_0x03b38a70(PTR_DAT_08794310);
      func_0x03b38a70(PTR_DAT_08799b20);
      bRam0000000008d816d7 = 1;
    }
    if (*(int *)(*(long *)puVar25 + 0xe4) == 0) {
      func_0x03b38bec();
    }
    if (cRam0000000008d6bada == '\0') {
      func_0x03b38a70(PTR_DAT_08794310);
      cRam0000000008d6bada = '\x01';
    }
    lVar20 = *(long *)puVar25;
    if (*(int *)(lVar20 + 0xe4) == 0) {
      func_0x03b38bec();
      lVar20 = *(long *)puVar25;
    }
    plVar33 = *(long **)(*(long *)(lVar20 + 0xb8) + 8);
    if (plVar33 != (long *)0x0) {
      lVar20 = *plVar33;
      uVar23 = (ulong)*(ushort *)(lVar20 + 0x12e);
      if (uVar23 == 0) goto LAB_07b1a05c;
      piVar32 = (int *)(*(long *)(lVar20 + 0xb0) + 8);
      goto LAB_07b1a044;
    }
    auVar40 = func_0x03b38d18();
    puVar25 = PTR_DAT_08794310;
    *(undefined1 **)(puVar9 + -0xb0) = &il2cpp_UnityEngine_Debug__LogErrorFormat;
    *(undefined8 *)(puVar9 + -0xa8) = uVar18;
    *(undefined8 *)(puVar9 + -0xa0) = 0x8d6b000;
    *(undefined8 *)(puVar9 + -0x98) = 0;
    *(undefined1 (*) [16])(puVar9 + -0x90) = auVar41;
    uVar21 = uVar28;
    if ((bRam0000000008d816d8 & 1) == 0) {
      func_0x03b38a70(PTR_DAT_08794310);
      func_0x03b38a70(PTR_DAT_08799d60);
      bRam0000000008d816d8 = 1;
    }
    if (*(int *)(*(long *)puVar25 + 0xe4) == 0) {
      func_0x03b38bec();
    }
    if (cRam0000000008d6bada == '\0') {
      func_0x03b38a70(PTR_DAT_08794310);
      cRam0000000008d6bada = '\x01';
    }
    lVar20 = *(long *)puVar25;
    if (*(int *)(lVar20 + 0xe4) == 0) {
      func_0x03b38bec();
      lVar20 = *(long *)puVar25;
    }
    plVar33 = *(long **)(*(long *)(lVar20 + 0xb8) + 8);
    if (plVar33 != (long *)0x0) {
      lVar20 = *plVar33;
      uVar23 = (ulong)*(ushort *)(lVar20 + 0x12e);
      if (uVar23 == 0) goto LAB_07b1a178;
      piVar32 = (int *)(*(long *)(lVar20 + 0xb0) + 8);
      goto LAB_07b1a160;
    }
    auVar41 = func_0x03b38d18();
    puVar25 = PTR_DAT_08794310;
    *(undefined1 **)(puVar9 + -0xe0) = &il2cpp_UnityEngine_Debug__LogWarning;
    *(undefined8 *)(puVar9 + -0xd0) = 0;
    *(undefined1 (*) [16])(puVar9 + -200) = auVar40;
    *(undefined8 *)(puVar9 + -0xb8) = uVar28;
    if ((bRam0000000008d816dc & 1) == 0) {
      func_0x03b38a70(PTR_DAT_08794310);
      func_0x03b38a70(PTR_DAT_08799b20);
      bRam0000000008d816dc = 1;
    }
    if (*(int *)(*(long *)puVar25 + 0xe4) == 0) {
      func_0x03b38bec();
    }
    if (cRam0000000008d6bada == '\0') {
      func_0x03b38a70(PTR_DAT_08794310);
      cRam0000000008d6bada = '\x01';
    }
    lVar20 = *(long *)puVar25;
    if (*(int *)(lVar20 + 0xe4) == 0) {
      func_0x03b38bec();
      lVar20 = *(long *)puVar25;
    }
    plVar33 = *(long **)(*(long *)(lVar20 + 0xb8) + 8);
    if (plVar33 != (long *)0x0) {
      lVar20 = *plVar33;
      uVar23 = (ulong)*(ushort *)(lVar20 + 0x12e);
      if (uVar23 == 0) goto LAB_07b1a290;
      piVar32 = (int *)(*(long *)(lVar20 + 0xb0) + 8);
      goto LAB_07b1a278;
    }
    auVar40 = func_0x03b38d18();
    puVar25 = PTR_DAT_08794310;
    *(undefined1 **)(puVar9 + -0x110) = &il2cpp_UnityEngine_Debug__LogWarningFormat;
    *(undefined8 *)(puVar9 + -0x100) = 0x8d6b000;
    *(undefined8 *)(puVar9 + -0xf8) = 0;
    *(undefined1 (*) [16])(puVar9 + -0xf0) = auVar41;
    if ((bRam0000000008d816dd & 1) == 0) {
      func_0x03b38a70(PTR_DAT_08794310);
      func_0x03b38a70(PTR_DAT_08799b20);
      bRam0000000008d816dd = 1;
    }
    if (*(int *)(*(long *)puVar25 + 0xe4) == 0) {
      func_0x03b38bec();
    }
    if (cRam0000000008d6bada == '\0') {
      func_0x03b38a70(PTR_DAT_08794310);
      cRam0000000008d6bada = '\x01';
    }
    lVar20 = *(long *)puVar25;
    if (*(int *)(lVar20 + 0xe4) == 0) {
      func_0x03b38bec();
      lVar20 = *(long *)puVar25;
    }
    plVar33 = *(long **)(*(long *)(lVar20 + 0xb8) + 8);
    if (plVar33 != (long *)0x0) {
      lVar20 = *plVar33;
      uVar23 = (ulong)*(ushort *)(lVar20 + 0x12e);
      if (uVar23 == 0) goto LAB_07b1a3a8;
      piVar32 = (int *)(*(long *)(lVar20 + 0xb0) + 8);
      goto LAB_07b1a390;
    }
    auVar41 = func_0x03b38d18();
    puVar25 = PTR_DAT_08794310;
    *(undefined1 **)(puVar9 + -0x140) = &il2cpp_UnityEngine_Debug__LogWarningFormat;
    *(undefined8 *)(puVar9 + -0x138) = 0x8d6b000;
    *(undefined8 *)(puVar9 + -0x130) = 0x8d6b000;
    *(undefined8 *)(puVar9 + -0x128) = 0;
    *(undefined1 (*) [16])(puVar9 + -0x120) = auVar40;
    uVar18 = uVar21;
    if ((bRam0000000008d816de & 1) == 0) {
      func_0x03b38a70(PTR_DAT_08794310);
      func_0x03b38a70(PTR_DAT_08799d60);
      bRam0000000008d816de = 1;
    }
    if (*(int *)(*(long *)puVar25 + 0xe4) == 0) {
      func_0x03b38bec();
    }
    if (cRam0000000008d6bada == '\0') {
      func_0x03b38a70(PTR_DAT_08794310);
      cRam0000000008d6bada = '\x01';
    }
    lVar20 = *(long *)puVar25;
    if (*(int *)(lVar20 + 0xe4) == 0) {
      func_0x03b38bec();
      lVar20 = *(long *)puVar25;
    }
    plVar33 = *(long **)(*(long *)(lVar20 + 0xb8) + 8);
    if (plVar33 != (long *)0x0) {
      lVar20 = *plVar33;
      uVar23 = (ulong)*(ushort *)(lVar20 + 0x12e);
      if (uVar23 == 0) goto LAB_07b1a4c4;
      piVar32 = (int *)(*(long *)(lVar20 + 0xb0) + 8);
      goto LAB_07b1a4ac;
    }
    uVar23 = func_0x03b38d18();
    *(undefined1 **)(puVar9 + -0x160) = &il2cpp_UnityEngine_Debug__Assert;
    *(long *)(puVar9 + -0x150) = auVar41._8_8_;
    *(undefined8 *)(puVar9 + -0x148) = uVar21;
    if ((bRam0000000008d816df & 1) == 0) {
      func_0x03b38a70(PTR_DAT_08794310);
      func_0x03b38a70(PTR_DAT_08799b20);
      func_0x03b38a70(PTR_DAT_0883c4d8);
      bRam0000000008d816df = 1;
    }
    puVar25 = PTR_DAT_08794310;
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
    lVar20 = *(long *)puVar25;
    if (*(int *)(lVar20 + 0xe4) == 0) {
      func_0x03b38bec();
      lVar20 = *(long *)puVar25;
    }
    plVar33 = *(long **)(*(long *)(lVar20 + 0xb8) + 8);
    if (plVar33 != (long *)0x0) {
      lVar20 = *plVar33;
      uVar23 = (ulong)*(ushort *)(lVar20 + 0x12e);
      uVar21 = *(undefined8 *)PTR_DAT_0883c4d8;
      if (uVar23 == 0) goto LAB_07b1a5fc;
      piVar32 = (int *)(*(long *)(lVar20 + 0xb0) + 8);
      goto LAB_07b1a5e4;
    }
    auVar40 = func_0x03b38d18();
    *(undefined1 **)(puVar9 + -0x180) = &il2cpp_UnityEngine_Debug__Assert;
    *(long *)(puVar9 + -0x178) = auVar41._0_8_;
    *(undefined8 *)(puVar9 + -0x170) = 0x8d6b000;
    *(undefined8 *)(puVar9 + -0x168) = 0;
    if ((bRam0000000008d816e0 & 1) == 0) {
      func_0x03b38a70(PTR_DAT_08794310);
      func_0x03b38a70(PTR_DAT_08799b20);
      bRam0000000008d816e0 = 1;
    }
    puVar25 = PTR_DAT_08794310;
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
    lVar20 = *(long *)puVar25;
    if (*(int *)(lVar20 + 0xe4) == 0) {
      func_0x03b38bec();
      lVar20 = *(long *)puVar25;
    }
    plVar33 = *(long **)(*(long *)(lVar20 + 0xb8) + 8);
    if (plVar33 != (long *)0x0) {
      lVar20 = *plVar33;
      uVar23 = (ulong)*(ushort *)(lVar20 + 0x12e);
      if (uVar23 == 0) goto LAB_07b1a718;
      piVar32 = (int *)(*(long *)(lVar20 + 0xb0) + 8);
      goto LAB_07b1a700;
    }
    auVar41 = func_0x03b38d18();
    *(undefined1 **)(puVar9 + -0x1b0) = &il2cpp_UnityEngine_Debug__AssertFormat;
    *(undefined8 *)(puVar9 + -0x1a0) = 0;
    *(undefined8 *)(puVar9 + -0x198) = 0x8d6b000;
    *(undefined8 *)(puVar9 + -400) = 0;
    *(long *)(puVar9 + -0x188) = auVar40._8_8_;
    if ((bRam0000000008d816e1 & 1) == 0) {
      func_0x03b38a70(PTR_DAT_08794310);
      func_0x03b38a70(PTR_DAT_08799b20);
      bRam0000000008d816e1 = 1;
    }
    puVar25 = PTR_DAT_08794310;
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
    lVar20 = *(long *)puVar25;
    if (*(int *)(lVar20 + 0xe4) == 0) {
      func_0x03b38bec();
      lVar20 = *(long *)puVar25;
    }
    plVar33 = *(long **)(*(long *)(lVar20 + 0xb8) + 8);
    if (plVar33 != (long *)0x0) {
      lVar20 = *plVar33;
      uVar23 = (ulong)*(ushort *)(lVar20 + 0x12e);
      if (uVar23 == 0) goto LAB_07b1a840;
      piVar32 = (int *)(*(long *)(lVar20 + 0xb0) + 8);
      goto LAB_07b1a828;
    }
    uVar21 = func_0x03b38d18();
    puVar25 = PTR_DAT_08794310;
    *(undefined1 **)(puVar9 + -0x1d0) = &il2cpp_UnityEngine_Debug__LogAssertion;
    *(undefined8 *)(puVar9 + -0x1c8) = 0;
    *(long *)(puVar9 + -0x1c0) = auVar41._8_8_;
    *(undefined8 *)(puVar9 + -0x1b8) = uVar18;
    if ((bRam0000000008d816e2 & 1) == 0) {
      func_0x03b38a70(PTR_DAT_08794310);
      func_0x03b38a70(PTR_DAT_08799b20);
      bRam0000000008d816e2 = 1;
    }
    if (*(int *)(*(long *)puVar25 + 0xe4) == 0) {
      func_0x03b38bec();
    }
    if (cRam0000000008d6bada == '\0') {
      func_0x03b38a70(PTR_DAT_08794310);
      cRam0000000008d6bada = '\x01';
    }
    lVar20 = *(long *)puVar25;
    if (*(int *)(lVar20 + 0xe4) == 0) {
      func_0x03b38bec();
      lVar20 = *(long *)puVar25;
    }
    plVar33 = *(long **)(*(long *)(lVar20 + 0xb8) + 8);
    if (plVar33 != (long *)0x0) {
      lVar20 = *plVar33;
      uVar23 = (ulong)*(ushort *)(lVar20 + 0x12e);
      if (uVar23 == 0) goto LAB_07b1a950;
      piVar32 = (int *)(*(long *)(lVar20 + 0xb0) + 8);
      goto LAB_07b1a938;
    }
    auVar40 = func_0x03b38d18();
    puVar25 = PTR_DAT_08794310;
    *(undefined1 **)(puVar9 + -0x200) = &il2cpp_UnityEngine_Debug__LogAssertionFormat;
    *(undefined8 *)(puVar9 + -0x1f0) = 0x8d6b000;
    *(undefined8 *)(puVar9 + -0x1e8) = 0x8d6b000;
    *(undefined8 *)(puVar9 + -0x1e0) = 0;
    *(undefined8 *)(puVar9 + -0x1d8) = uVar21;
    if ((bRam0000000008d816e3 & 1) == 0) {
      func_0x03b38a70(PTR_DAT_08794310);
      func_0x03b38a70(PTR_DAT_08799b20);
      bRam0000000008d816e3 = 1;
    }
    if (*(int *)(*(long *)puVar25 + 0xe4) == 0) {
      func_0x03b38bec();
    }
    if (cRam0000000008d6bada == '\0') {
      func_0x03b38a70(PTR_DAT_08794310);
      cRam0000000008d6bada = '\x01';
    }
    lVar20 = *(long *)puVar25;
    if (*(int *)(lVar20 + 0xe4) == 0) {
      func_0x03b38bec();
      lVar20 = *(long *)puVar25;
    }
    plVar33 = *(long **)(*(long *)(lVar20 + 0xb8) + 8);
    if (plVar33 == (long *)0x0) {
      func_0x03b38d18();
      *(undefined1 **)(puVar9 + -0x210) = &il2cpp_UnityEngine_Debug__get_isDebugBuild;
      *(long *)(puVar9 + -0x208) = auVar40._8_8_;
      if (pcRam0000000008d816e8 == (code *)0x0) {
        pcRam0000000008d816e8 = (code *)func_0x03b38a34(&UNK_0196d288);
      }
                    /* WARNING: Could not recover jumptable at 0x07b1aacc. Too many branches */
                    /* WARNING: Treating indirect jump as call */
      (*pcRam0000000008d816e8)();
      return;
    }
    lVar20 = *plVar33;
    uVar23 = (ulong)*(ushort *)(lVar20 + 0x12e);
    if (uVar23 == 0) goto LAB_07b1aa60;
    piVar32 = (int *)(*(long *)(lVar20 + 0xb0) + 8);
    goto LAB_07b1aa48;
  }
  if (*(int *)(lVar20 + 0xe4) == 0) {
    func_0x03b38bec();
  }
  if (cRam0000000008d6d55e == '\0') {
    func_0x03b38a70(PTR_DAT_087a6ec0);
    cRam0000000008d6d55e = '\x01';
  }
  lVar20 = *(long *)puVar2;
  if (*(int *)(lVar20 + 0xe4) == 0) {
    func_0x03b38bec();
    lVar20 = *(long *)puVar2;
  }
  puVar35 = PTR_DAT_087a14a0;
  if (**(long **)(lVar20 + 0xb8) != 0) {
    plVar34 = *(long **)(**(long **)(lVar20 + 0xb8) + 0x10);
    plVar33 = (long *)0x0;
    if (plVar34 != (long *)0x0) {
      lVar20 = *plVar34;
      uVar23 = (ulong)*(ushort *)(lVar20 + 0x12e);
      if (uVar23 != 0) {
        piVar32 = (int *)(*(long *)(lVar20 + 0xb0) + 8);
        do {
          if (*(long *)(piVar32 + -2) == *(long *)PTR_DAT_087a14a0) {
            puVar24 = (undefined8 *)(lVar20 + (long)(*piVar32 + 4) * 0x10 + 0x138);
            goto LAB_03ecbdc8;
          }
          uVar23 = uVar23 - 1;
          piVar32 = piVar32 + 4;
        } while (uVar23 != 0);
      }
      puStack_48 = (undefined *)0x4;
      puVar24 = (undefined8 *)func_0x03b70e70(plVar34);
LAB_03ecbdc8:
      uVar11 = (*(code *)*puVar24)(plVar34,puVar24[1]);
      plVar33 = (long *)(ulong)uVar11;
      if (cRam0000000008d6d55e == '\0') {
        func_0x03b38a70(PTR_DAT_087a6ec0);
        cRam0000000008d6d55e = '\x01';
      }
      lVar20 = *(long *)puVar2;
      if (*(int *)(lVar20 + 0xe4) == 0) {
        func_0x03b38bec();
        lVar20 = *(long *)puVar2;
      }
      unaff_x27 = puVar35;
      if (**(long **)(lVar20 + 0xb8) != 0) {
        plVar34 = *(long **)(**(long **)(lVar20 + 0xb8) + 0x80);
        unaff_x23 = (undefined *)0x0;
        if (plVar34 != (long *)0x0) {
          lVar20 = *plVar34;
          uVar23 = (ulong)*(ushort *)(lVar20 + 0x12e);
          if (uVar23 != 0) {
            piVar32 = (int *)(*(long *)(lVar20 + 0xb0) + 8);
            do {
              if (*(long *)(piVar32 + -2) == *(long *)PTR_DAT_087a7020) {
                puVar24 = (undefined8 *)(lVar20 + (long)*piVar32 * 0x10 + 0x138);
                goto LAB_03ecbe70;
              }
              uVar23 = uVar23 - 1;
              piVar32 = piVar32 + 4;
            } while (uVar23 != 0);
          }
          puVar24 = (undefined8 *)func_0x03b70e70(plVar34,*(long *)PTR_DAT_087a7020,0);
LAB_03ecbe70:
          puStack_48 = (undefined *)puVar24[1];
          uVar12 = (*(code *)*puVar24)(plVar34,uVar21);
          unaff_x23 = (undefined *)(ulong)uVar12;
          if (cRam0000000008d6d55e == '\0') {
            func_0x03b38a70(PTR_DAT_087a6ec0);
            cRam0000000008d6d55e = '\x01';
          }
          lVar20 = *(long *)puVar2;
          if (*(int *)(lVar20 + 0xe4) == 0) {
            func_0x03b38bec();
            lVar20 = *(long *)puVar2;
          }
          puVar3 = PTR_DAT_087a7000;
          if (**(long **)(lVar20 + 0xb8) != 0) {
            plVar17 = (long *)il2cpp_Analytics__get_EventsWhitelist();
            uVar18 = func_0x03d8829c(uVar21,0);
            puStack_48 = *(undefined **)puVar3;
            uVar23 = func_0x04a30fe4(plVar17,uVar18);
            unaff_x28 = puVar3;
            if ((uVar23 & 1) == 0) {
              if (*(int *)(*(long *)puVar2 + 0xe4) == 0) {
                func_0x03b38bec();
              }
              if (cRam0000000008d6d55e == '\0') {
                func_0x03b38a70(PTR_DAT_087a6ec0);
                cRam0000000008d6d55e = '\x01';
              }
              lVar20 = *(long *)puVar2;
              if (*(int *)(lVar20 + 0xe4) == 0) {
                func_0x03b38bec();
                lVar20 = *(long *)puVar2;
              }
              if ((**(long **)(lVar20 + 0xb8) == 0) ||
                 (plVar17 = *(long **)(**(long **)(lVar20 + 0xb8) + 200), plVar17 == (long *)0x0))
              goto LAB_03ecc454;
              lVar20 = *plVar17;
              uVar23 = (ulong)*(ushort *)(lVar20 + 0x12e);
              if (uVar23 != 0) {
                piVar32 = (int *)(*(long *)(lVar20 + 0xb0) + 8);
                do {
                  if (*(long *)(piVar32 + -2) == *(long *)PTR_DAT_087a7010) {
                    puVar24 = (undefined8 *)(lVar20 + (long)(*piVar32 + 2) * 0x10 + 0x138);
                    goto LAB_03ecbfa4;
                  }
                  uVar23 = uVar23 - 1;
                  piVar32 = piVar32 + 4;
                } while (uVar23 != 0);
              }
              puStack_48 = (undefined *)0x2;
              puVar24 = (undefined8 *)func_0x03b70e70(plVar17);
LAB_03ecbfa4:
              uVar13 = (*(code *)*puVar24)(plVar17,puVar24[1]);
            }
            else {
              uVar13 = 1;
            }
            if (((uVar11 | uVar12 ^ 0xffffffff) & 1) == 0) {
              return;
            }
            if (((uVar13 | uVar11 ^ 1) & 1) == 0) {
              return;
            }
            if (puVar25 == (undefined *)0x0) {
              puVar25 = (undefined *)func_0x03b38d08(*(undefined8 *)PTR_DAT_087949e8);
              func_0x066f6910(puVar25,*(undefined8 *)PTR_DAT_087949e0);
            }
            if (*(int *)(*(long *)puVar2 + 0xe4) == 0) {
              func_0x03b38bec();
            }
            if (cRam0000000008d6d55e == '\0') {
              func_0x03b38a70(PTR_DAT_087a6ec0);
              cRam0000000008d6d55e = '\x01';
            }
            lVar20 = *(long *)puVar2;
            if (*(int *)(lVar20 + 0xe4) == 0) {
              func_0x03b38bec();
              lVar20 = *(long *)puVar2;
            }
            if ((**(long **)(lVar20 + 0xb8) != 0) &&
               (plVar33 = *(long **)(**(long **)(lVar20 + 0xb8) + 0x88), plVar33 != (long *)0x0)) {
              lVar20 = *plVar33;
              uVar23 = (ulong)*(ushort *)(lVar20 + 0x12e);
              if (uVar23 != 0) {
                piVar32 = (int *)(*(long *)(lVar20 + 0xb0) + 8);
                do {
                  if (*(long *)(piVar32 + -2) == *(long *)PTR_DAT_087a7028) {
                    puVar24 = (undefined8 *)(lVar20 + (long)*piVar32 * 0x10 + 0x138);
                    goto LAB_03ecc094;
                  }
                  uVar23 = uVar23 - 1;
                  piVar32 = piVar32 + 4;
                } while (uVar23 != 0);
              }
              puStack_48 = (undefined *)0x0;
              puVar24 = (undefined8 *)func_0x03b70e70(plVar33);
LAB_03ecc094:
              uVar18 = (*(code *)*puVar24)(plVar33,puVar24[1]);
              uVar14 = func_0x03d97850(uVar18,0);
              *(undefined4 *)(puVar9 + -0x54) = uVar14;
              puVar19 = (undefined *)
                        func_0x03b38bf4(*(undefined8 *)(PTR_DAT_08794570 + 0x48),puVar9 + -0x54);
              puVar3 = PTR_DAT_08799a00;
              if (puVar25 != (undefined *)0x0) {
                uVar30 = *(ulong *)PTR_DAT_08799a00;
                func_0x066f7694(puVar25,*(undefined8 *)PTR_DAT_087a7068);
                puStack_48 = puVar19;
                if (cRam0000000008d6d55e == '\0') {
                  func_0x03b38a70(PTR_DAT_087a6ec0);
                  cRam0000000008d6d55e = '\x01';
                  puStack_48 = puVar19;
                }
                lVar20 = *(long *)puVar2;
                if (*(int *)(lVar20 + 0xe4) == 0) {
                  func_0x03b38bec();
                  lVar20 = *(long *)puVar2;
                }
                unaff_x23 = puVar3;
                if ((**(long **)(lVar20 + 0xb8) != 0) &&
                   (plVar33 = *(long **)(**(long **)(lVar20 + 0xb8) + 0x90), plVar33 != (long *)0x0)
                   ) {
                  lVar20 = *plVar33;
                  uVar23 = (ulong)*(ushort *)(lVar20 + 0x12e);
                  if (uVar23 != 0) {
                    piVar32 = (int *)(*(long *)(lVar20 + 0xb0) + 8);
                    do {
                      if (*(long *)(piVar32 + -2) == *(long *)PTR_DAT_087a7018) {
                        puVar24 = (undefined8 *)(lVar20 + (long)(*piVar32 + 2) * 0x10 + 0x138);
                        goto LAB_03ecc188;
                      }
                      uVar23 = uVar23 - 1;
                      piVar32 = piVar32 + 4;
                    } while (uVar23 != 0);
                  }
                  puVar24 = (undefined8 *)func_0x03b70e70(plVar33,*(long *)PTR_DAT_087a7018,2);
LAB_03ecc188:
                  puStack_48 = (undefined *)(*(code *)*puVar24)(plVar33,puVar24[1]);
                  uVar30 = *(ulong *)puVar3;
                  func_0x066f7694(puVar25,*(undefined8 *)PTR_DAT_087a7060);
                  if (cRam0000000008d6d55e == '\0') {
                    func_0x03b38a70(PTR_DAT_087a6ec0);
                    cRam0000000008d6d55e = '\x01';
                  }
                  lVar20 = *(long *)puVar2;
                  if (*(int *)(lVar20 + 0xe4) == 0) {
                    func_0x03b38bec();
                    lVar20 = *(long *)puVar2;
                  }
                  if (**(long **)(lVar20 + 0xb8) != 0) {
                    plVar34 = *(long **)(**(long **)(lVar20 + 0xb8) + 0x98);
                    plVar33 = (long *)0x0;
                    if (plVar34 != (long *)0x0) {
                      lVar20 = *plVar34;
                      uVar23 = (ulong)*(ushort *)(lVar20 + 0x12e);
                      if (uVar23 != 0) {
                        piVar32 = (int *)(*(long *)(lVar20 + 0xb0) + 8);
                        do {
                          if (*(long *)(piVar32 + -2) == *(long *)PTR_DAT_087a7008) {
                            puVar24 = (undefined8 *)(lVar20 + (long)(*piVar32 + 1) * 0x10 + 0x138);
                            goto LAB_03ecc24c;
                          }
                          uVar23 = uVar23 - 1;
                          piVar32 = piVar32 + 4;
                        } while (uVar23 != 0);
                      }
                      puStack_48 = (undefined *)0x1;
                      puVar24 = (undefined8 *)func_0x03b70e70(plVar34);
LAB_03ecc24c:
                      puVar19 = (undefined *)(*(code *)*puVar24)(plVar34,puVar24[1]);
                      uVar23 = func_0x07ffa468(puVar19,0);
                      if ((uVar23 & 1) == 0) {
                        uVar30 = *(ulong *)puVar3;
                        func_0x066f7694(puVar25,*(undefined8 *)PTR_DAT_087a7038);
                        puStack_48 = puVar19;
                      }
                      plVar33 = (long *)func_0x03b38d08(*(undefined8 *)PTR_DAT_087949e8);
                      func_0x066f6910(plVar33,*(undefined8 *)PTR_DAT_087949e0);
                      puVar3 = PTR_DAT_08794a00;
                      if (plVar33 != (long *)0x0) {
                        func_0x066f76a8(plVar33,*(undefined8 *)PTR_DAT_087a7070,uVar21,
                                        *(undefined8 *)PTR_DAT_08794a00);
                        if (*(int *)(*(long *)puVar2 + 0xe4) == 0) {
                          func_0x03b38bec();
                        }
                        uVar18 = il2cpp_Analytics__CreateAdjustProductEventData(puVar25);
                        puStack_48 = (undefined *)func_0x077a2174(uVar18,0);
                        uVar30 = *(ulong *)puVar3;
                        func_0x066f76a8(plVar33,*(undefined8 *)PTR_DAT_087a7030);
                        if (cRam0000000008d6d55e == '\0') {
                          func_0x03b38a70(PTR_DAT_087a6ec0);
                          cRam0000000008d6d55e = '\x01';
                        }
                        lVar20 = *(long *)puVar2;
                        if (*(int *)(lVar20 + 0xe4) == 0) {
                          func_0x03b38bec();
                          lVar20 = *(long *)puVar2;
                        }
                        unaff_x23 = puVar3;
                        if (**(long **)(lVar20 + 0xb8) != 0) {
                          plVar34 = *(long **)(**(long **)(lVar20 + 0xb8) + 0x10);
                          puVar25 = (undefined *)0x0;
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
  auVar40 = func_0x03b38d18();
  unaff_x26 = PTR_DAT_087949e8;
  puVar35 = PTR_DAT_087949e0;
  plVar34 = auVar40._0_8_;
  *(undefined8 *)(puVar9 + -0xc0) = unaff_x29;
  *(code **)(puVar9 + -0xb8) = il2cpp_Analytics__InAppPurchaseContentApplied;
  *(undefined **)(puVar9 + -0xb0) = unaff_x28;
  *(undefined **)(puVar9 + -0xa8) = unaff_x27;
  *(undefined8 *)(puVar9 + -0xa0) = 0x8d6d000;
  *(undefined **)(puVar9 + -0x98) = puVar2;
  *(long **)(puVar9 + -0x90) = plVar17;
  *(undefined **)(puVar9 + -0x88) = unaff_x23;
  *(long **)(puVar9 + -0x80) = plVar33;
  *(undefined **)(puVar9 + -0x78) = puVar25;
  *(undefined **)(puVar9 + -0x70) = puVar29;
  *(undefined8 *)(puVar9 + -0x68) = uVar21;
  unaff_x25 = (undefined *)0x8d6d000;
  uVar23 = uVar30;
  param_5 = uVar26;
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
  func_0x066f6910(unaff_x23,*(undefined8 *)puVar35);
  if ((plVar34 == (long *)0x0) ||
     (uVar21 = (**(code **)(*plVar34 + 0x168))(plVar34,*(undefined8 *)(*plVar34 + 0x170)),
     puVar19 = PTR_DAT_087a7078, puVar3 = PTR_DAT_087a6fe8, puVar35 = PTR_DAT_087a6fd8,
     puVar2 = PTR_DAT_087a6f90, puVar29 = PTR_DAT_087a6ec0, puVar25 = PTR_DAT_08794a00,
     unaff_x23 == (undefined *)0x0)) {
    func_0x03b38d18();
    puVar25 = PTR_DAT_087a6ec0;
    puVar8 = (undefined8 *)(puVar9 + -0xe0);
    *(code **)(puVar9 + -0xe0) = il2cpp_Analytics__InAppPurchaseRestored;
    *(ulong *)(puVar9 + -0xd0) = uVar30;
    *(ulong *)(puVar9 + -200) = uVar26 & 0xffffffff;
    if ((bRam0000000008d6d44b & 1) == 0) {
      func_0x03b38a70(PTR_DAT_087a6ec0);
      func_0x03b38a70(PTR_DAT_087a7080);
      bRam0000000008d6d44b = 1;
    }
    puVar29 = PTR_DAT_087a7080;
    if (*(int *)(*(long *)puVar25 + 0xe4) == 0) {
      func_0x03b38bec();
    }
    uVar21 = *(undefined8 *)puVar29;
    plVar33 = (long *)(puVar9 + -0xd0);
    puVar1 = (ulong *)(puVar9 + -200);
    puVar25 = (undefined *)0x0;
    puVar29 = (undefined *)0x0;
    puVar9 = puVar9 + -0xc0;
    pcStack_60 = (code *)*puVar8;
    uVar30 = *puVar1;
    lVar20 = *plVar33;
  }
  else {
    func_0x066f76a8(unaff_x23,*(undefined8 *)PTR_DAT_087a6f88,uVar21,*(undefined8 *)PTR_DAT_08794a00
                   );
    func_0x066f76a8(unaff_x23,*(undefined8 *)puVar3,auVar40._8_8_,*(undefined8 *)puVar25);
    func_0x066f76a8(unaff_x23,*(undefined8 *)puVar2,puStack_48,*(undefined8 *)puVar25);
    uVar23 = *(ulong *)puVar25;
    func_0x066f76a8(unaff_x23,*(undefined8 *)puVar35,uVar30);
    if (*(int *)(*(long *)puVar29 + 0xe4) == 0) {
      func_0x03b38bec();
    }
    uVar21 = *(undefined8 *)puVar19;
    puVar29 = (undefined *)(ulong)((uint)uVar26 & 1);
    plVar33 = (long *)(puVar9 + -0x70);
    puVar1 = (ulong *)(puVar9 + -0x68);
    puStack_48 = *(undefined **)(puVar9 + -0x78);
    auVar40._8_8_ = *(undefined8 *)(puVar9 + -0x80);
    auVar40._0_8_ = *(undefined8 *)(puVar9 + -0x90);
    puVar24 = (undefined8 *)(puVar9 + -0x88);
    unaff_x26 = *(undefined **)(puVar9 + -0xa0);
    unaff_x25 = *(undefined **)(puVar9 + -0x98);
    unaff_x28 = *(undefined **)(puVar9 + -0xb0);
    unaff_x27 = *(undefined **)(puVar9 + -0xa8);
    unaff_x29 = *(undefined8 *)(puVar9 + -0xc0);
    pcStack_60 = *(code **)(puVar9 + -0xb8);
    puVar9 = puVar9 + -0x60;
    puVar25 = unaff_x23;
    uVar30 = *puVar1;
    lVar20 = *plVar33;
    unaff_x23 = (undefined *)*puVar24;
  }
  goto code_r0x03ecbb44;
  while( true ) {
    uVar23 = uVar23 - 1;
    piVar32 = piVar32 + 4;
    if (uVar23 == 0) break;
LAB_07b19e1c:
    if (*(long *)(piVar32 + -2) == *(long *)PTR_DAT_08799b20) {
      puVar24 = (undefined8 *)(lVar20 + (long)(*piVar32 + 7) * 0x10 + 0x138);
      goto LAB_07b19e54;
    }
  }
LAB_07b19e34:
  puVar24 = (undefined8 *)func_0x03b70e70(plVar33,*(long *)PTR_DAT_08799b20,7);
LAB_07b19e54:
                    /* WARNING: Could not recover jumptable at 0x07b19e6c. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)*puVar24)(plVar33,0,uVar16,puVar24[1]);
  return;
  while( true ) {
    uVar23 = uVar23 - 1;
    piVar32 = piVar32 + 4;
    if (uVar23 == 0) break;
LAB_07b19f2c:
    if (*(long *)(piVar32 + -2) == *(long *)PTR_DAT_08799b20) {
      puVar24 = (undefined8 *)(lVar20 + (long)(*piVar32 + 8) * 0x10 + 0x138);
      goto LAB_07b19f64;
    }
  }
LAB_07b19f44:
  puVar24 = (undefined8 *)func_0x03b70e70(plVar33,*(long *)PTR_DAT_08799b20,8);
LAB_07b19f64:
                    /* WARNING: Could not recover jumptable at 0x07b19f84. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)*puVar24)(plVar33,0,auVar40._0_8_,auVar40._8_8_,puVar24[1]);
  return;
  while( true ) {
    uVar23 = uVar23 - 1;
    piVar32 = piVar32 + 4;
    if (uVar23 == 0) break;
LAB_07b1a044:
    if (*(long *)(piVar32 + -2) == *(long *)PTR_DAT_08799b20) {
      puVar24 = (undefined8 *)(lVar20 + (long)(*piVar32 + 0xe) * 0x10 + 0x138);
      goto LAB_07b1a07c;
    }
  }
LAB_07b1a05c:
  puVar24 = (undefined8 *)func_0x03b70e70(plVar33,*(long *)PTR_DAT_08799b20,0xe);
LAB_07b1a07c:
                    /* WARNING: Could not recover jumptable at 0x07b1a09c. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)*puVar24)(plVar33,0,auVar41._0_8_,auVar41._8_8_,puVar24[1]);
  return;
  while( true ) {
    uVar23 = uVar23 - 1;
    piVar32 = piVar32 + 4;
    if (uVar23 == 0) break;
LAB_07b1a160:
    if (*(long *)(piVar32 + -2) == *(long *)PTR_DAT_08799d60) {
      puVar24 = (undefined8 *)(lVar20 + (long)*piVar32 * 0x10 + 0x138);
      goto LAB_07b1a194;
    }
  }
LAB_07b1a178:
  puVar24 = (undefined8 *)func_0x03b70e70(plVar33,*(long *)PTR_DAT_08799d60,0);
LAB_07b1a194:
                    /* WARNING: Could not recover jumptable at 0x07b1a1b8. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)*puVar24)(plVar33,0,auVar40._0_8_,auVar40._8_8_,uVar28,puVar24[1]);
  return;
  while( true ) {
    uVar23 = uVar23 - 1;
    piVar32 = piVar32 + 4;
    if (uVar23 == 0) break;
LAB_07b1a278:
    if (*(long *)(piVar32 + -2) == *(long *)PTR_DAT_08799b20) {
      puVar24 = (undefined8 *)(lVar20 + (long)(*piVar32 + 8) * 0x10 + 0x138);
      goto LAB_07b1a2b0;
    }
  }
LAB_07b1a290:
  puVar24 = (undefined8 *)func_0x03b70e70(plVar33,*(long *)PTR_DAT_08799b20,8);
LAB_07b1a2b0:
                    /* WARNING: Could not recover jumptable at 0x07b1a2d0. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)*puVar24)(plVar33,2,auVar41._0_8_,auVar41._8_8_,puVar24[1]);
  return;
  while( true ) {
    uVar23 = uVar23 - 1;
    piVar32 = piVar32 + 4;
    if (uVar23 == 0) break;
LAB_07b1a390:
    if (*(long *)(piVar32 + -2) == *(long *)PTR_DAT_08799b20) {
      puVar24 = (undefined8 *)(lVar20 + (long)(*piVar32 + 0xe) * 0x10 + 0x138);
      goto LAB_07b1a3c8;
    }
  }
LAB_07b1a3a8:
  puVar24 = (undefined8 *)func_0x03b70e70(plVar33,*(long *)PTR_DAT_08799b20,0xe);
LAB_07b1a3c8:
                    /* WARNING: Could not recover jumptable at 0x07b1a3e8. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)*puVar24)(plVar33,2,auVar40._0_8_,auVar40._8_8_,puVar24[1]);
  return;
  while( true ) {
    uVar23 = uVar23 - 1;
    piVar32 = piVar32 + 4;
    if (uVar23 == 0) break;
LAB_07b1a4ac:
    if (*(long *)(piVar32 + -2) == *(long *)PTR_DAT_08799d60) {
      puVar24 = (undefined8 *)(lVar20 + (long)*piVar32 * 0x10 + 0x138);
      goto LAB_07b1a4e0;
    }
  }
LAB_07b1a4c4:
  puVar24 = (undefined8 *)func_0x03b70e70(plVar33,*(long *)PTR_DAT_08799d60,0);
LAB_07b1a4e0:
                    /* WARNING: Could not recover jumptable at 0x07b1a504. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)*puVar24)(plVar33,2,auVar41._0_8_,auVar41._8_8_,uVar21,puVar24[1]);
  return;
  while( true ) {
    uVar23 = uVar23 - 1;
    piVar32 = piVar32 + 4;
    if (uVar23 == 0) break;
LAB_07b1a5e4:
    if (*(long *)(piVar32 + -2) == *(long *)PTR_DAT_08799b20) {
      puVar24 = (undefined8 *)(lVar20 + (long)(*piVar32 + 7) * 0x10 + 0x138);
      goto LAB_07b1a61c;
    }
  }
LAB_07b1a5fc:
  puVar24 = (undefined8 *)func_0x03b70e70(plVar33,*(long *)PTR_DAT_08799b20,7);
LAB_07b1a61c:
                    /* WARNING: Could not recover jumptable at 0x07b1a634. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)*puVar24)(plVar33,1,uVar21,puVar24[1]);
  return;
  while( true ) {
    uVar23 = uVar23 - 1;
    piVar32 = piVar32 + 4;
    if (uVar23 == 0) break;
LAB_07b1a700:
    if (*(long *)(piVar32 + -2) == *(long *)PTR_DAT_08799b20) {
      puVar24 = (undefined8 *)(lVar20 + (long)(*piVar32 + 7) * 0x10 + 0x138);
      goto LAB_07b1a738;
    }
  }
LAB_07b1a718:
  puVar24 = (undefined8 *)func_0x03b70e70(plVar33,*(long *)PTR_DAT_08799b20,7);
LAB_07b1a738:
                    /* WARNING: Could not recover jumptable at 0x07b1a750. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)*puVar24)(plVar33,1,auVar40._8_8_,puVar24[1]);
  return;
  while( true ) {
    uVar23 = uVar23 - 1;
    piVar32 = piVar32 + 4;
    if (uVar23 == 0) break;
LAB_07b1a828:
    if (*(long *)(piVar32 + -2) == *(long *)PTR_DAT_08799b20) {
      puVar24 = (undefined8 *)(lVar20 + (long)(*piVar32 + 0xe) * 0x10 + 0x138);
      goto LAB_07b1a860;
    }
  }
LAB_07b1a840:
  puVar24 = (undefined8 *)func_0x03b70e70(plVar33,*(long *)PTR_DAT_08799b20,0xe);
LAB_07b1a860:
                    /* WARNING: Could not recover jumptable at 0x07b1a880. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)*puVar24)(plVar33,1,auVar41._8_8_,uVar18,puVar24[1]);
  return;
  while( true ) {
    uVar23 = uVar23 - 1;
    piVar32 = piVar32 + 4;
    if (uVar23 == 0) break;
LAB_07b1a938:
    if (*(long *)(piVar32 + -2) == *(long *)PTR_DAT_08799b20) {
      puVar24 = (undefined8 *)(lVar20 + (long)(*piVar32 + 7) * 0x10 + 0x138);
      goto LAB_07b1a970;
    }
  }
LAB_07b1a950:
  puVar24 = (undefined8 *)func_0x03b70e70(plVar33,*(long *)PTR_DAT_08799b20,7);
LAB_07b1a970:
                    /* WARNING: Could not recover jumptable at 0x07b1a988. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)*puVar24)(plVar33,1,uVar21,puVar24[1]);
  return;
  while( true ) {
    uVar23 = uVar23 - 1;
    piVar32 = piVar32 + 4;
    if (uVar23 == 0) break;
LAB_07b1aa48:
    if (*(long *)(piVar32 + -2) == *(long *)PTR_DAT_08799b20) {
      puVar24 = (undefined8 *)(lVar20 + (long)(*piVar32 + 0xe) * 0x10 + 0x138);
      goto LAB_07b1aa80;
    }
  }
LAB_07b1aa60:
  puVar24 = (undefined8 *)func_0x03b70e70(plVar33,*(long *)PTR_DAT_08799b20,0xe);
LAB_07b1aa80:
                    /* WARNING: Could not recover jumptable at 0x07b1aaa0. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)*puVar24)(plVar33,1,auVar40._0_8_,auVar40._8_8_,puVar24[1]);
  return;
code_r0x03ecc350:
  lVar20 = *plVar34;
  uVar23 = (ulong)*(ushort *)(lVar20 + 0x12e);
  if (uVar23 != 0) {
    piVar32 = (int *)(*(long *)(lVar20 + 0xb0) + 8);
    do {
      if (*(long *)(piVar32 + -2) == *(long *)puVar35) {
        puVar24 = (undefined8 *)(lVar20 + (long)(*piVar32 + 8) * 0x10 + 0x138);
        goto LAB_03ecc3a0;
      }
      uVar23 = uVar23 - 1;
      piVar32 = piVar32 + 4;
    } while (uVar23 != 0);
  }
  puVar24 = (undefined8 *)func_0x03b70e70(plVar34,*(long *)puVar35,8);
LAB_03ecc3a0:
  uVar23 = (*(code *)*puVar24)(plVar34,puVar24[1]);
  if ((uVar23 & 1) != 0) {
    lVar20 = *(long *)puVar2;
    if (*(int *)(lVar20 + 0xe4) == 0) {
      func_0x03b38bec();
      lVar20 = *(long *)puVar2;
    }
    func_0x066f76a8(plVar33,*(undefined8 *)PTR_DAT_087a7058,
                    *(undefined8 *)(*(long *)(lVar20 + 0xb8) + 8),*(undefined8 *)puVar3);
  }
  if ((int)puVar29 == 0) {
    if (*(int *)(*(long *)PTR_DAT_087a6ff8 + 0xe4) == 0) {
      func_0x03b38bec();
    }
    func_0x045176a0(plVar33,0);
  }
  if (*(int *)(*(long *)puVar2 + 0xe4) == 0) {
    func_0x03b38bec();
  }
  il2cpp_Analytics__AdjustDebugEvent(*(undefined8 *)PTR_DAT_087a7040,uVar21,puVar29,plVar33);
  return;
}


