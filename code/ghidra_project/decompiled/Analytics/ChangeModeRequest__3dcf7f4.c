// Analytics::ChangeModeRequest
// ELF VA: 0x3dcf7f4  (Ghidra address 0x3ecf7f4, image base 0x100000)
// exported by scripts/ghidra/ExportGameplayDecomp.java (Ghidra headless)

void il2cpp_Analytics__ChangeModeRequest
               (long *param_1,ulong param_2,ulong param_3,ulong param_4,ulong param_5)

{
  undefined8 *puVar1;
  undefined *puVar2;
  undefined *puVar3;
  undefined *puVar4;
  undefined *puVar5;
  undefined *puVar6;
  undefined8 *puVar7;
  code **ppcVar8;
  byte bVar9;
  uint uVar10;
  uint uVar11;
  uint uVar12;
  undefined4 uVar13;
  int iVar14;
  long lVar15;
  undefined8 *puVar16;
  undefined8 uVar17;
  undefined8 uVar18;
  undefined *puVar19;
  undefined *puVar20;
  undefined8 uVar21;
  long lVar22;
  undefined8 uVar23;
  undefined8 extraout_x1;
  undefined *extraout_x1_00;
  undefined8 extraout_x1_01;
  undefined8 extraout_x1_02;
  undefined8 uVar24;
  undefined *puVar25;
  ulong uVar26;
  ulong uVar27;
  ulong uVar28;
  ulong uVar29;
  int *piVar30;
  ulong unaff_x19;
  long *unaff_x20;
  undefined *unaff_x21;
  long *plVar31;
  long *plVar32;
  undefined *unaff_x22;
  undefined *puVar33;
  undefined *unaff_x23;
  long *unaff_x24;
  undefined *unaff_x25;
  undefined *unaff_x26;
  undefined *unaff_x27;
  undefined *unaff_x28;
  undefined8 unaff_x29;
  code *unaff_x30;
  undefined4 extraout_s0;
  float fVar34;
  double dVar35;
  double dVar36;
  undefined1 auVar37 [12];
  undefined1 auVar38 [16];
  undefined1 auVar39 [16];
  code *pcStack_320;
  undefined1 auStack_300 [8];
  byte abStack_2f8 [4];
  undefined4 uStack_2f4;
  uint uStack_2f0;
  undefined4 uStack_2ec;
  undefined4 uStack_2e8;
  undefined4 uStack_2e4;
  byte abStack_264 [4];
  undefined *puStack_260;
  undefined8 uStack_258;
  ulong uStack_250;
  undefined8 uStack_248;
  code *pcStack_240;
  undefined *puStack_238;
  long *plStack_230;
  undefined *puStack_228;
  undefined *puStack_220;
  undefined *puStack_218;
  long *plStack_210;
  ulong uStack_208;
  undefined1 auStack_200 [8];
  undefined4 uStack_1f8;
  undefined4 uStack_1f4;
  undefined4 uStack_1e8;
  uint uStack_1e4;
  undefined4 uStack_17c;
  undefined4 uStack_178;
  undefined4 uStack_174;
  undefined4 uStack_104;
  code *pcStack_d0;
  undefined *puStack_b8;
  code *pcStack_a0;
  uint uStack_94;
  undefined *puStack_90;
  undefined8 uStack_88;
  undefined *puStack_80;
  undefined8 uStack_78;
  code *pcStack_70;
  undefined *puStack_60;
  undefined *puStack_58;
  long *plStack_50;
  undefined8 uStack_48;
  
  puVar33 = PTR_DAT_087949e8;
  puVar25 = PTR_DAT_087949e0;
  if ((bRam0000000008d6d45f & 1) == 0) {
    func_0x03b38a70(PTR_DAT_087a6ec0);
    func_0x03b38a70(PTR_DAT_08794a00);
    func_0x03b38a70(PTR_DAT_087949e0);
    func_0x03b38a70(PTR_DAT_087949e8);
    func_0x03b38a70(PTR_DAT_087a7268);
    func_0x03b38a70(PTR_DAT_087a70b8);
    func_0x03b38a70(PTR_DAT_087a7270);
    bRam0000000008d6d45f = 1;
  }
  puVar20 = (undefined *)func_0x03b38d08(*(undefined8 *)puVar33);
  func_0x066f6910(puVar20,*(undefined8 *)puVar25);
  if ((param_1 != (long *)0x0) &&
     (uVar21 = (**(code **)(*param_1 + 0x168))(param_1,*(undefined8 *)(*param_1 + 0x170)),
     puVar4 = PTR_DAT_087a7268, puVar2 = PTR_DAT_087a70b8, puVar3 = PTR_DAT_087a6ec0,
     puVar25 = PTR_DAT_08794a00, puVar20 != (undefined *)0x0)) {
    func_0x066f76a8(puVar20,*(undefined8 *)PTR_DAT_087a7270,uVar21,*(undefined8 *)PTR_DAT_08794a00);
    uVar27 = *(ulong *)puVar25;
    func_0x066f76a8(puVar20,*(undefined8 *)puVar2,param_2);
    if (*(int *)(*(long *)puVar3 + 0xe4) == 0) {
      func_0x03b38bec();
    }
    uVar21 = *(undefined8 *)puVar4;
    puVar25 = (undefined *)0x0;
    ppcVar8 = (code **)register0x00000008;
    puVar33 = unaff_x23;
    goto code_r0x03ecbb44;
  }
  uVar21 = func_0x03b38d18();
  puVar3 = PTR_DAT_087949e8;
  puVar25 = PTR_DAT_087949e0;
  pcStack_70 = il2cpp_Analytics__IOModeDeath;
  puStack_60 = (undefined *)0x8d6d000;
  puStack_58 = puVar20;
  plStack_50 = param_1;
  uStack_48 = param_2;
  if ((bRam0000000008d6d460 & 1) == 0) {
    func_0x03b38a70(PTR_DAT_087a6ec0);
    func_0x03b38a70(PTR_DAT_08794a00);
    func_0x03b38a70(PTR_DAT_087949e0);
    func_0x03b38a70(PTR_DAT_087949e8);
    func_0x03b38a70(PTR_DAT_087a7278);
    func_0x03b38a70(PTR_DAT_087a70f8);
    bRam0000000008d6d460 = 1;
  }
  puVar20 = (undefined *)func_0x03b38d08(*(undefined8 *)puVar3);
  func_0x066f6910(puVar20,*(undefined8 *)puVar25);
  puVar2 = PTR_DAT_087a7278;
  puVar25 = PTR_DAT_087a6ec0;
  if (puVar20 != (undefined *)0x0) {
    uVar27 = *(ulong *)PTR_DAT_08794a00;
    func_0x066f76a8(puVar20,*(undefined8 *)PTR_DAT_087a70f8,uVar21);
    if (*(int *)(*(long *)puVar25 + 0xe4) == 0) {
      func_0x03b38bec();
    }
    uVar21 = *(undefined8 *)puVar2;
    puVar25 = (undefined *)0x0;
    ppcVar8 = (code **)((long)register0x00000008 + -0x40);
    unaff_x19 = uStack_48;
    unaff_x20 = plStack_50;
    unaff_x21 = puStack_58;
    unaff_x22 = puStack_60;
    unaff_x30 = pcStack_70;
    goto code_r0x03ecbb44;
  }
  uVar10 = func_0x03b38d18();
  unaff_x22 = PTR_DAT_087949e8;
  puVar25 = PTR_DAT_087949e0;
  pcStack_a0 = il2cpp_Analytics__IOModeLevelUp;
  puStack_90 = puVar3;
  uStack_88 = 0x8d6d000;
  unaff_x19 = (ulong)uVar10;
  puStack_80 = puVar20;
  uStack_78 = uVar21;
  if ((bRam0000000008d6d461 & 1) == 0) {
    func_0x03b38a70(PTR_DAT_087a6ec0);
    func_0x03b38a70(PTR_DAT_08794a00);
    func_0x03b38a70(PTR_DAT_087949e0);
    func_0x03b38a70(PTR_DAT_087949e8);
    func_0x03b38a70(PTR_DAT_087a7280);
    func_0x03b38a70(PTR_DAT_087a7288);
    bRam0000000008d6d461 = 1;
  }
  lVar15 = func_0x03b38d08(*(undefined8 *)unaff_x22);
  func_0x066f6910(lVar15,*(undefined8 *)puVar25);
  uStack_94 = uVar10;
  uVar21 = func_0x03b38bf4(*(undefined8 *)(PTR_DAT_08794570 + 0x48),&uStack_94);
  puVar20 = PTR_DAT_087a7280;
  puVar25 = PTR_DAT_087a6ec0;
  if (lVar15 != 0) {
    func_0x066f76a8(lVar15,*(undefined8 *)PTR_DAT_087a7288,uVar21,*(undefined8 *)PTR_DAT_08794a00);
    if (*(int *)(*(long *)puVar25 + 0xe4) == 0) {
      func_0x03b38bec();
    }
    il2cpp_Analytics__AdjustProductEvent(*(undefined8 *)puVar20,lVar15,0);
    return;
  }
  lVar15 = func_0x03b38d18();
  pcStack_d0 = il2cpp_Analytics__HeroUnlocked;
  puStack_b8 = (undefined *)0x8d6d000;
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
  if (lVar15 != 0) {
    uVar21 = *(undefined8 *)(lVar15 + 0x10);
    lVar22 = *(long *)PTR_DAT_0879ce80;
    if (*(int *)(lVar22 + 0xe4) == 0) {
      func_0x03b38bec();
      lVar22 = *(long *)puVar25;
    }
    puVar3 = PTR_DAT_087a6ec0;
    param_3 = 0;
    uVar27 = func_0x03d8a3fc(uVar21,*(undefined8 *)(*(long *)(lVar22 + 0xb8) + 8));
    if ((uVar27 & 1) != 0) {
      if (*(int *)(*(long *)puVar3 + 0xe4) == 0) {
        func_0x03b38bec();
      }
      if (cRam0000000008d6d55e == '\0') {
        func_0x03b38a70(PTR_DAT_087a6ec0);
        cRam0000000008d6d55e = '\x01';
      }
      lVar22 = *(long *)puVar3;
      if (*(int *)(lVar22 + 0xe4) == 0) {
        func_0x03b38bec();
        lVar22 = *(long *)puVar3;
      }
      if ((**(long **)(lVar22 + 0xb8) == 0) ||
         (plVar31 = *(long **)(**(long **)(lVar22 + 0xb8) + 0x20), plVar31 == (long *)0x0))
      goto LAB_03ecfe9c;
      lVar22 = *plVar31;
      uVar27 = (ulong)*(ushort *)(lVar22 + 0x12e);
      if (uVar27 != 0) {
        piVar30 = (int *)(*(long *)(lVar22 + 0xb0) + 8);
        do {
          if (*(long *)(piVar30 + -2) == *(long *)PTR_DAT_087a6f78) {
            puVar16 = (undefined8 *)(lVar22 + (long)(*piVar30 + 8) * 0x10 + 0x138);
            goto LAB_03ecfcc4;
          }
          uVar27 = uVar27 - 1;
          piVar30 = piVar30 + 4;
        } while (uVar27 != 0);
      }
      puVar16 = (undefined8 *)func_0x03b70e70(plVar31,*(long *)PTR_DAT_087a6f78,8);
LAB_03ecfcc4:
      uVar21 = (*(code *)*puVar16)(plVar31,puVar16[1]);
      if (*(int *)(*(long *)PTR_DAT_087a6ff8 + 0xe4) == 0) {
        func_0x03b38bec(*(long *)PTR_DAT_087a6ff8);
      }
      func_0x04517730(uVar21,0,0);
    }
    lVar22 = *(long *)puVar25;
    uVar21 = *(undefined8 *)(lVar15 + 0x10);
    if (*(int *)(lVar22 + 0xe4) == 0) {
      func_0x03b38bec();
      lVar22 = *(long *)puVar25;
    }
    param_3 = 0;
    uVar27 = func_0x03d8a3fc(uVar21,*(undefined8 *)(*(long *)(lVar22 + 0xb8) + 0x30));
    if ((uVar27 & 1) != 0) {
      if (*(int *)(*(long *)puVar3 + 0xe4) == 0) {
        func_0x03b38bec();
      }
      if (cRam0000000008d6d55e == '\0') {
        func_0x03b38a70(PTR_DAT_087a6ec0);
        cRam0000000008d6d55e = '\x01';
      }
      lVar22 = *(long *)puVar3;
      if (*(int *)(lVar22 + 0xe4) == 0) {
        func_0x03b38bec();
        lVar22 = *(long *)puVar3;
      }
      if ((**(long **)(lVar22 + 0xb8) == 0) ||
         (plVar31 = *(long **)(**(long **)(lVar22 + 0xb8) + 0x20), plVar31 == (long *)0x0))
      goto LAB_03ecfe9c;
      lVar22 = *plVar31;
      uVar27 = (ulong)*(ushort *)(lVar22 + 0x12e);
      if (uVar27 != 0) {
        piVar30 = (int *)(*(long *)(lVar22 + 0xb0) + 8);
        do {
          if (*(long *)(piVar30 + -2) == *(long *)PTR_DAT_087a6f78) {
            puVar16 = (undefined8 *)(lVar22 + (long)(*piVar30 + 0xb) * 0x10 + 0x138);
            goto LAB_03ecfde0;
          }
          uVar27 = uVar27 - 1;
          piVar30 = piVar30 + 4;
        } while (uVar27 != 0);
      }
      puVar16 = (undefined8 *)func_0x03b70e70(plVar31,*(long *)PTR_DAT_087a6f78,0xb);
LAB_03ecfde0:
      uVar21 = (*(code *)*puVar16)(plVar31,puVar16[1]);
      if (*(int *)(*(long *)PTR_DAT_087a6ff8 + 0xe4) == 0) {
        func_0x03b38bec(*(long *)PTR_DAT_087a6ff8);
      }
      param_3 = 0;
      func_0x04517730(uVar21,0);
    }
    puVar25 = PTR_DAT_087949e0;
    puVar20 = (undefined *)func_0x03b38d08(*(undefined8 *)PTR_DAT_087949e8);
    func_0x066f6910(puVar20,*(undefined8 *)puVar25);
    puVar25 = PTR_DAT_087a7290;
    if (puVar20 != (undefined *)0x0) {
      uVar27 = *(ulong *)PTR_DAT_08794a00;
      func_0x066f76a8(puVar20,*(undefined8 *)PTR_DAT_087a7248,*(undefined8 *)(lVar15 + 0x10));
      if (*(int *)(*(long *)puVar3 + 0xe4) == 0) {
        func_0x03b38bec();
      }
      uVar21 = *(undefined8 *)puVar25;
      puVar25 = (undefined *)0x0;
      ppcVar8 = &pcStack_a0;
      unaff_x20 = (long *)0x0;
      unaff_x21 = puStack_b8;
      unaff_x30 = pcStack_d0;
      goto code_r0x03ecbb44;
    }
  }
LAB_03ecfe9c:
  auVar37 = func_0x03b38d18();
  puVar25 = PTR_DAT_087949e8;
  puVar33 = PTR_DAT_087949e0;
  uVar27 = param_3;
  if ((bRam0000000008d6d463 & 1) == 0) {
    func_0x03b38a70(PTR_DAT_087a6ec0);
    func_0x03b38a70(PTR_DAT_08794a00);
    func_0x03b38a70(PTR_DAT_087949e0);
    func_0x03b38a70(PTR_DAT_087949e8);
    func_0x03b38a70(PTR_DAT_087a7298);
    func_0x03b38a70(PTR_DAT_087a72a0);
    bRam0000000008d6d463 = 1;
  }
  lVar15 = func_0x03b38d08(*(undefined8 *)puVar25);
  func_0x066f6910(lVar15,*(undefined8 *)puVar33);
  uStack_104 = auVar37._8_4_;
  uVar21 = func_0x03b38bf4(*(undefined8 *)(PTR_DAT_08794570 + 0x48),&uStack_104);
  puVar20 = PTR_DAT_087a7298;
  puVar25 = PTR_DAT_087a6ec0;
  puVar33 = PTR_DAT_08794a00;
  if (lVar15 != 0) {
    func_0x066f76a8(lVar15,*(undefined8 *)PTR_DAT_087a72a0,uVar21,*(undefined8 *)PTR_DAT_08794a00);
    func_0x066f76a8(lVar15,*(undefined8 *)puVar20,param_3,*(undefined8 *)puVar33);
    if (*(int *)(*(long *)puVar25 + 0xe4) == 0) {
      func_0x03b38bec();
    }
    il2cpp_Analytics__AdjustProductEvent(auVar37._0_8_,lVar15,0);
    return;
  }
  uVar13 = func_0x03b38d18();
  puVar33 = PTR_DAT_087a6ec0;
  uVar26 = uVar27;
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
  lVar15 = *(long *)puVar33;
  if (*(int *)(lVar15 + 0xe4) == 0) {
    func_0x03b38bec();
    lVar15 = *(long *)puVar33;
  }
  puVar25 = PTR_DAT_087a0638;
  if ((**(long **)(lVar15 + 0xb8) != 0) &&
     (plVar31 = *(long **)(**(long **)(lVar15 + 0xb8) + 0x68), plVar31 != (long *)0x0)) {
    lVar15 = *plVar31;
    uVar29 = (ulong)*(ushort *)(lVar15 + 0x12e);
    if (uVar29 != 0) {
      piVar30 = (int *)(*(long *)(lVar15 + 0xb0) + 8);
      do {
        if (*(long *)(piVar30 + -2) == *(long *)PTR_DAT_087a0638) {
          puVar16 = (undefined8 *)(lVar15 + (long)(*piVar30 + 3) * 0x10 + 0x138);
          goto LAB_03ed0148;
        }
        uVar29 = uVar29 - 1;
        piVar30 = piVar30 + 4;
      } while (uVar29 != 0);
    }
    uVar26 = 3;
    puVar16 = (undefined8 *)func_0x03b70e70(plVar31);
LAB_03ed0148:
    lVar15 = (*(code *)*puVar16)(plVar31,puVar16[1]);
    unaff_x26 = puVar25;
    if (lVar15 != 0) {
      uVar21 = *(undefined8 *)(lVar15 + 0xd8);
      lVar15 = func_0x03b38d08(*(undefined8 *)PTR_DAT_087a7230);
      uVar26 = 0;
      func_0x03e37474(lVar15,uVar21);
      puVar20 = PTR_DAT_087a72a8;
      if (lVar15 != 0) {
        uVar26 = 0;
        iVar14 = func_0x03e37574(lVar15,*(undefined8 *)PTR_DAT_087a72a8);
        unaff_x27 = puVar20;
        if (iVar14 == 0) {
          if (*(int *)(*(long *)puVar33 + 0xe4) == 0) {
            func_0x03b38bec();
          }
          if (cRam0000000008d6d55e == '\0') {
            func_0x03b38a70(PTR_DAT_087a6ec0);
            cRam0000000008d6d55e = '\x01';
          }
          lVar22 = *(long *)puVar33;
          if (*(int *)(lVar22 + 0xe4) == 0) {
            func_0x03b38bec();
            lVar22 = *(long *)puVar33;
          }
          if ((**(long **)(lVar22 + 0xb8) != 0) &&
             (plVar31 = *(long **)(**(long **)(lVar22 + 0xb8) + 0x20), plVar31 != (long *)0x0)) {
            lVar22 = *plVar31;
            uVar26 = (ulong)*(ushort *)(lVar22 + 0x12e);
            if (uVar26 != 0) {
              piVar30 = (int *)(*(long *)(lVar22 + 0xb0) + 8);
              do {
                if (*(long *)(piVar30 + -2) == *(long *)PTR_DAT_087a6f78) {
                  puVar16 = (undefined8 *)(lVar22 + (long)(*piVar30 + 10) * 0x10 + 0x138);
                  goto LAB_03ed024c;
                }
                uVar26 = uVar26 - 1;
                piVar30 = piVar30 + 4;
              } while (uVar26 != 0);
            }
            puVar16 = (undefined8 *)func_0x03b70e70(plVar31,*(long *)PTR_DAT_087a6f78,10);
LAB_03ed024c:
            uVar21 = (*(code *)*puVar16)(plVar31,puVar16[1]);
            if (*(int *)(*(long *)PTR_DAT_087a6ff8 + 0xe4) == 0) {
              func_0x03b38bec(*(long *)PTR_DAT_087a6ff8);
            }
            func_0x04517730(uVar21,0,0);
            uVar26 = 0;
            func_0x03e374a4(lVar15,*(undefined8 *)puVar20);
            if ((**(long **)(*(long *)puVar33 + 0xb8) != 0) &&
               (plVar31 = *(long **)(**(long **)(*(long *)puVar33 + 0xb8) + 0x68),
               plVar31 != (long *)0x0)) {
              lVar15 = *plVar31;
              uVar29 = (ulong)*(ushort *)(lVar15 + 0x12e);
              if (uVar29 != 0) {
                piVar30 = (int *)(*(long *)(lVar15 + 0xb0) + 8);
                do {
                  if (*(long *)(piVar30 + -2) == *(long *)puVar25) {
                    puVar16 = (undefined8 *)(lVar15 + (long)(*piVar30 + 5) * 0x10 + 0x138);
                    goto LAB_03ed0300;
                  }
                  uVar29 = uVar29 - 1;
                  piVar30 = piVar30 + 4;
                } while (uVar29 != 0);
              }
              uVar26 = 5;
              puVar16 = (undefined8 *)func_0x03b70e70(plVar31);
LAB_03ed0300:
              (*(code *)*puVar16)(plVar31,puVar16[1]);
              goto LAB_03ed030c;
            }
          }
        }
        else {
LAB_03ed030c:
          puVar25 = PTR_DAT_087949e0;
          lVar15 = func_0x03b38d08(*(undefined8 *)PTR_DAT_087949e8);
          func_0x066f6910(lVar15,*(undefined8 *)puVar25);
          puVar25 = PTR_DAT_08794570;
          uStack_174 = uVar13;
          uVar21 = func_0x03b38bf4(*(undefined8 *)(PTR_DAT_08794570 + 0x48),&uStack_174);
          puVar19 = PTR_DAT_087a72c0;
          puVar4 = PTR_DAT_087a72b8;
          puVar2 = PTR_DAT_087a72b0;
          puVar3 = PTR_DAT_087a7298;
          puVar20 = PTR_DAT_08794a00;
          if (lVar15 != 0) {
            func_0x066f76a8(lVar15,*(undefined8 *)PTR_DAT_087a72a0,uVar21,
                            *(undefined8 *)PTR_DAT_08794a00);
            func_0x066f76a8(lVar15,*(undefined8 *)puVar3,extraout_x1,*(undefined8 *)puVar20);
            uStack_178 = (undefined4)param_4;
            uVar21 = func_0x03b38bf4(*(undefined8 *)(puVar25 + 0x48),&uStack_178);
            func_0x066f76a8(lVar15,*(undefined8 *)puVar4,uVar21,*(undefined8 *)puVar20);
            uStack_17c = (undefined4)uVar27;
            uVar21 = func_0x03b38bf4(*(undefined8 *)(puVar25 + 0x48),&uStack_17c);
            func_0x066f76a8(lVar15,*(undefined8 *)puVar2,uVar21,*(undefined8 *)puVar20);
            if (*(int *)(*(long *)puVar33 + 0xe4) == 0) {
              func_0x03b38bec();
            }
            il2cpp_Analytics__AdjustProductEvent(*(undefined8 *)puVar19,lVar15,0);
            return;
          }
        }
      }
    }
  }
  uVar10 = func_0x03b38d18();
  unaff_x25 = PTR_DAT_087949e8;
  puVar33 = PTR_DAT_087949e0;
  uVar29 = uVar26;
  uVar27 = uVar28;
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
  plVar31 = (long *)func_0x03b38d08(*(undefined8 *)unaff_x25);
  func_0x066f6910(plVar31,*(undefined8 *)puVar33);
  puVar33 = PTR_DAT_08794570;
  uStack_1e4 = uVar10;
  uVar21 = func_0x03b38bf4(*(undefined8 *)(PTR_DAT_08794570 + 0x48),&uStack_1e4);
  puVar19 = PTR_DAT_087a72c8;
  puVar4 = PTR_DAT_087a72b8;
  puVar2 = PTR_DAT_087a72b0;
  puVar3 = PTR_DAT_087a7298;
  puVar20 = PTR_DAT_087a6ec0;
  puVar25 = PTR_DAT_08794a00;
  if (plVar31 != (long *)0x0) {
    func_0x066f76a8(plVar31,*(undefined8 *)PTR_DAT_087a72a0,uVar21,*(undefined8 *)PTR_DAT_08794a00);
    func_0x066f76a8(plVar31,*(undefined8 *)puVar3,extraout_x1_00,*(undefined8 *)puVar25);
    uStack_1e8 = (undefined4)uVar28;
    uVar21 = func_0x03b38bf4(*(undefined8 *)(puVar33 + 0x48),&uStack_1e8);
    func_0x066f76a8(plVar31,*(undefined8 *)puVar4,uVar21,*(undefined8 *)puVar25);
    uStack_1f4 = (undefined4)uVar26;
    uVar21 = func_0x03b38bf4(*(undefined8 *)(puVar33 + 0x48),&uStack_1f4);
    func_0x066f76a8(plVar31,*(undefined8 *)puVar2,uVar21,*(undefined8 *)puVar25);
    uStack_1f8 = extraout_s0;
    uVar21 = func_0x03b38bf4(*(undefined8 *)(puVar33 + 0x78),&uStack_1f8);
    func_0x066f76a8(plVar31,*(undefined8 *)puVar19,uVar21,*(undefined8 *)puVar25);
    if (*(int *)(*(long *)puVar20 + 0xe4) == 0) {
      func_0x03b38bec();
    }
    il2cpp_Analytics__AdjustProductEvent(*(undefined8 *)PTR_DAT_087a72d0,plVar31,0);
    return;
  }
  auVar38 = func_0x03b38d18();
  puVar20 = PTR_DAT_087949e8;
  puVar25 = PTR_DAT_087949e0;
  uVar21 = auVar38._0_8_;
  pcStack_240 = il2cpp_Analytics__LocationLootBoxAction;
  puStack_238 = unaff_x25;
  plStack_230 = (long *)puVar33;
  puStack_228 = (undefined *)(ulong)uVar10;
  puStack_220 = extraout_x1_00;
  puStack_218 = (undefined *)(uVar28 & 0xffffffff);
  plStack_210 = plVar31;
  uStack_208 = uVar26 & 0xffffffff;
  if ((bRam0000000008d6d466 & 1) == 0) {
    func_0x03b38a70(PTR_DAT_087a6ec0);
    func_0x03b38a70(PTR_DAT_08794a00);
    func_0x03b38a70(PTR_DAT_087949e0);
    func_0x03b38a70(PTR_DAT_087949e8);
    func_0x03b38a70(PTR_DAT_087a7298);
    func_0x03b38a70(PTR_DAT_087a72a0);
    bRam0000000008d6d466 = 1;
  }
  puVar20 = (undefined *)func_0x03b38d08(*(undefined8 *)puVar20);
  func_0x066f6910(puVar20,*(undefined8 *)puVar25);
  puVar3 = PTR_DAT_087a7298;
  puVar25 = PTR_DAT_087a6ec0;
  puVar33 = PTR_DAT_08794a00;
  if (puVar20 != (undefined *)0x0) {
    func_0x066f76a8(puVar20,*(undefined8 *)PTR_DAT_087a72a0,auVar38._8_8_,
                    *(undefined8 *)PTR_DAT_08794a00);
    uVar27 = *(ulong *)puVar33;
    func_0x066f76a8(puVar20,*(undefined8 *)puVar3,uVar29);
    if (*(int *)(*(long *)puVar25 + 0xe4) == 0) {
      func_0x03b38bec();
    }
    puVar25 = (undefined *)0x0;
    ppcVar8 = (code **)auStack_200;
    unaff_x19 = uStack_208;
    unaff_x20 = plStack_210;
    unaff_x21 = puStack_218;
    unaff_x22 = puStack_220;
    puVar33 = puStack_228;
    unaff_x24 = plStack_230;
    unaff_x25 = puStack_238;
    unaff_x30 = pcStack_240;
    goto code_r0x03ecbb44;
  }
  bVar9 = func_0x03b38d18();
  puVar25 = PTR_DAT_087949e8;
  puVar33 = PTR_DAT_087949e0;
  puStack_260 = puVar20;
  uStack_250 = uVar29;
  if ((bRam0000000008d6d467 & 1) == 0) {
    uStack_258 = auVar38._8_8_;
    uStack_248 = uVar21;
    func_0x03b38a70(PTR_DAT_087a6ec0);
    func_0x03b38a70(PTR_DAT_08794a00);
    func_0x03b38a70(PTR_DAT_087949e0);
    func_0x03b38a70(PTR_DAT_087949e8);
    func_0x03b38a70(PTR_DAT_087a72d8);
    func_0x03b38a70(PTR_DAT_087a72e0);
    auVar38._8_8_ = uStack_258;
    auVar38._0_8_ = uStack_248;
    bRam0000000008d6d467 = 1;
  }
  uStack_258 = auVar38._8_8_;
  uStack_248 = auVar38._0_8_;
  lVar15 = func_0x03b38d08(*(undefined8 *)puVar25);
  func_0x066f6910(lVar15,*(undefined8 *)puVar33);
  abStack_264[0] = bVar9 & 1;
  uVar21 = func_0x03b38bf4(*(undefined8 *)(PTR_DAT_08794570 + 0x28),abStack_264);
  puVar25 = PTR_DAT_087a72e0;
  puVar33 = PTR_DAT_087a6ec0;
  if (lVar15 != 0) {
    func_0x066f76a8(lVar15,*(undefined8 *)PTR_DAT_087a72d8,uVar21,*(undefined8 *)PTR_DAT_08794a00);
    if (*(int *)(*(long *)puVar33 + 0xe4) == 0) {
      func_0x03b38bec();
    }
    il2cpp_Analytics__AdjustProductEvent(*(undefined8 *)puVar25,lVar15,0);
    return;
  }
  uVar26 = func_0x03b38d18();
  unaff_x19 = uVar26 & 0xffffffff;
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
  fVar34 = (float)func_0x07b95a68(0);
  if (cRam0000000008d6bda8 == '\0') {
    func_0x03b38a70(PTR_DAT_08795070);
    cRam0000000008d6bda8 = '\x01';
  }
  if (*(int *)(*(long *)PTR_DAT_08795070 + 0xe4) == 0) {
    func_0x03b38bec();
  }
  unaff_x24 = (long *)PTR_DAT_087949e8;
  unaff_x21 = PTR_DAT_087949e0;
  dVar36 = (double)(fVar34 * 1000.0);
  dVar35 = (double)func_0x0825ebe0(dVar36,&uStack_2e8);
  if (0.0 <= fVar34 * 1000.0) {
    if (dVar35 == 0.5) {
      dVar35 = 1.0;
      goto LAB_03ed09ec;
    }
    dVar36 = (double)(long)(dVar36 + 0.5);
  }
  else if (dVar35 == -0.5) {
    dVar35 = -1.0;
LAB_03ed09ec:
    dVar36 = (double)CONCAT44(uStack_2e4,uStack_2e8);
    if (((long)dVar36 & 1U) != 0) {
      dVar36 = dVar36 + dVar35;
    }
  }
  else {
    dVar36 = (double)(long)(dVar36 + -0.5);
  }
  unaff_x20 = (long *)func_0x03b38d08(*unaff_x24);
  func_0x066f6910(unaff_x20,*(undefined8 *)unaff_x21);
  uStack_2e8 = func_0x07b23d20(0);
  puVar33 = PTR_DAT_08794570;
  uVar21 = func_0x03b38bf4(*(undefined8 *)(PTR_DAT_08794570 + 0x48),&uStack_2e8);
  puVar20 = PTR_DAT_087a7310;
  puVar25 = PTR_DAT_08794a00;
  unaff_x22 = (undefined *)0x8d6d000;
  if (unaff_x20 != (long *)0x0) {
    uVar10 = 0x80000000;
    if (dVar36 != INFINITY) {
      uVar10 = (int)dVar36;
    }
    unaff_x26 = (undefined *)(ulong)uVar10;
    func_0x066f76a8(unaff_x20,*(undefined8 *)PTR_DAT_087a72f8,uVar21,*(undefined8 *)PTR_DAT_08794a00
                   );
    uStack_2ec = func_0x07b23d48(0);
    uVar21 = func_0x03b38bf4(*(undefined8 *)(puVar33 + 0x48),&uStack_2ec);
    uVar27 = *(ulong *)puVar25;
    func_0x066f76a8(unaff_x20,*(undefined8 *)puVar20,uVar21);
    lVar15 = func_0x03b38d08(*unaff_x24);
    func_0x066f6910(lVar15,*(undefined8 *)unaff_x21);
    uStack_2f0 = uVar10;
    uVar21 = func_0x03b38bf4(*(undefined8 *)(puVar33 + 0x48),&uStack_2f0);
    puVar6 = PTR_DAT_087a7308;
    puVar5 = PTR_DAT_087a7300;
    puVar19 = PTR_DAT_087a72f0;
    puVar4 = PTR_DAT_087a72e8;
    puVar2 = PTR_DAT_087a70c0;
    puVar3 = PTR_DAT_087a6ec0;
    unaff_x21 = (undefined *)0x0;
    unaff_x22 = puVar25;
    unaff_x25 = puVar20;
    if (lVar15 != 0) {
      func_0x066f76a8(lVar15,*(undefined8 *)PTR_DAT_087a2d40,uVar21,*(undefined8 *)puVar25);
      uStack_2f4 = func_0x07b97e50(0);
      uVar21 = func_0x03b38bf4(*(undefined8 *)(puVar33 + 0x48),&uStack_2f4);
      func_0x066f76a8(lVar15,*(undefined8 *)puVar2,uVar21,*(undefined8 *)puVar25);
      func_0x066f76a8(lVar15,*(undefined8 *)puVar5,unaff_x20,*(undefined8 *)puVar25);
      abStack_2f8[0] = (byte)uVar26 & 1;
      uVar21 = func_0x03b38bf4(*(undefined8 *)(puVar33 + 0x28),abStack_2f8);
      func_0x066f76a8(lVar15,*(undefined8 *)puVar4,uVar21,*(undefined8 *)puVar25);
      uVar21 = func_0x07b97ea0(0);
      func_0x066f76a8(lVar15,*(undefined8 *)puVar6,uVar21,*(undefined8 *)puVar25);
      if (*(int *)(*(long *)puVar3 + 0xe4) == 0) {
        func_0x03b38bec();
      }
      il2cpp_Analytics__AdjustProductEvent(*(undefined8 *)puVar19,lVar15,0);
      return;
    }
  }
  func_0x03b38d18();
  puVar25 = PTR_DAT_087a6ec0;
  pcStack_320 = il2cpp_Analytics__NetworkConnectionErrorPopupShown;
  if ((bRam0000000008d6d469 & 1) == 0) {
    func_0x03b38a70(PTR_DAT_087a6ec0);
    func_0x03b38a70(PTR_DAT_087a7318);
    bRam0000000008d6d469 = 1;
  }
  puVar20 = PTR_DAT_087a7318;
  if (*(int *)(*(long *)puVar25 + 0xe4) == 0) {
    func_0x03b38bec();
  }
  uVar21 = *(undefined8 *)puVar20;
  puVar20 = (undefined *)0x0;
  puVar25 = (undefined *)0x0;
  ppcVar8 = (code **)auStack_300;
  unaff_x30 = pcStack_320;
code_r0x03ecbb44:
  puVar3 = PTR_DAT_087a6ec0;
  *(code **)((long)ppcVar8 + -0x60) = unaff_x30;
  *(undefined **)((long)ppcVar8 + -0x50) = unaff_x28;
  *(undefined **)((long)ppcVar8 + -0x48) = unaff_x27;
  *(undefined **)((long)ppcVar8 + -0x40) = unaff_x26;
  *(undefined **)((long)ppcVar8 + -0x38) = unaff_x25;
  *(long **)((long)ppcVar8 + -0x30) = unaff_x24;
  *(undefined **)((long)ppcVar8 + -0x28) = puVar33;
  *(undefined **)((long)ppcVar8 + -0x20) = unaff_x22;
  *(undefined **)((long)ppcVar8 + -0x18) = unaff_x21;
  *(long **)((long)ppcVar8 + -0x10) = unaff_x20;
  *(ulong *)((long)ppcVar8 + -8) = unaff_x19;
  plVar31 = (long *)0x8d6d000;
  unaff_x21 = puVar25;
  uVar26 = uVar27;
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
    uVar26 = uVar27;
    uVar28 = param_5;
  }
  if (*(int *)(*(long *)puVar3 + 0xe4) == 0) {
    func_0x03b38bec();
  }
  if (cRam0000000008d6d55e == '\0') {
    func_0x03b38a70(PTR_DAT_087a6ec0);
    cRam0000000008d6d55e = '\x01';
  }
  lVar15 = *(long *)puVar3;
  if (*(int *)(lVar15 + 0xe4) == 0) {
    func_0x03b38bec();
    lVar15 = *(long *)puVar3;
  }
  if (**(long **)(lVar15 + 0xb8) == 0) {
    uVar24 = *(undefined8 *)PTR_DAT_087a7048;
    uVar17 = func_0x07ffaf68(*(undefined8 *)PTR_DAT_087a7050,uVar21,uVar24,0);
    puVar33 = PTR_DAT_08794310;
    uVar21 = *(undefined8 *)((long)ppcVar8 + -0x20);
    uVar18 = *(undefined8 *)((long)ppcVar8 + -0x28);
    *(undefined8 *)((long)ppcVar8 + -0x20) = *(undefined8 *)((long)ppcVar8 + -0x60);
    *(undefined8 *)((long)ppcVar8 + -0x18) = *(undefined8 *)((long)ppcVar8 + -0x18);
    *(undefined8 *)((long)ppcVar8 + -0x10) = *(undefined8 *)((long)ppcVar8 + -0x10);
    *(undefined8 *)((long)ppcVar8 + -8) = *(undefined8 *)((long)ppcVar8 + -8);
    if ((bRam0000000008d6c43c & 1) == 0) {
      func_0x03b38a70(PTR_DAT_08794310,0);
      bRam0000000008d6c43c = 1;
    }
    if (*(int *)(*(long *)puVar33 + 0xe4) == 0) {
      func_0x03b38bec();
    }
    puVar33 = PTR_DAT_08794310;
    uVar23 = 0;
    *(undefined8 *)((long)ppcVar8 + -0x20) = *(undefined8 *)((long)ppcVar8 + -0x20);
    *(undefined8 *)((long)ppcVar8 + -0x18) = *(undefined8 *)((long)ppcVar8 + -0x18);
    *(undefined8 *)((long)ppcVar8 + -0x10) = *(undefined8 *)((long)ppcVar8 + -0x10);
    *(undefined8 *)((long)ppcVar8 + -8) = *(undefined8 *)((long)ppcVar8 + -8);
    if ((bRam0000000008d816d5 & 1) == 0) {
      func_0x03b38a70(PTR_DAT_08794310,0);
      func_0x03b38a70(PTR_DAT_08799b20);
      bRam0000000008d816d5 = 1;
      uVar23 = extraout_x1_01;
    }
    if (*(int *)(*(long *)puVar33 + 0xe4) == 0) {
      func_0x03b38bec();
      uVar23 = extraout_x1_02;
    }
    if (cRam0000000008d6bada == '\0') {
      func_0x03b38a70(PTR_DAT_08794310,uVar23);
      cRam0000000008d6bada = '\x01';
    }
    lVar15 = *(long *)puVar33;
    if (*(int *)(lVar15 + 0xe4) == 0) {
      func_0x03b38bec();
      lVar15 = *(long *)puVar33;
    }
    plVar31 = *(long **)(*(long *)(lVar15 + 0xb8) + 8);
    if (plVar31 != (long *)0x0) {
      lVar15 = *plVar31;
      uVar27 = (ulong)*(ushort *)(lVar15 + 0x12e);
      if (uVar27 == 0) goto LAB_07b19e34;
      piVar30 = (int *)(*(long *)(lVar15 + 0xb0) + 8);
      goto LAB_07b19e1c;
    }
    auVar38 = func_0x03b38d18();
    puVar33 = PTR_DAT_08794310;
    *(undefined1 **)((long)ppcVar8 + -0x50) = &il2cpp_UnityEngine_Debug__LogError;
    *(undefined8 *)((long)ppcVar8 + -0x40) = uVar21;
    *(undefined8 *)((long)ppcVar8 + -0x38) = 0x8d6b000;
    *(undefined8 *)((long)ppcVar8 + -0x30) = 0;
    *(undefined8 *)((long)ppcVar8 + -0x28) = uVar17;
    if ((bRam0000000008d816d6 & 1) == 0) {
      func_0x03b38a70(PTR_DAT_08794310);
      func_0x03b38a70(PTR_DAT_08799b20);
      bRam0000000008d816d6 = 1;
    }
    if (*(int *)(*(long *)puVar33 + 0xe4) == 0) {
      func_0x03b38bec();
    }
    if (cRam0000000008d6bada == '\0') {
      func_0x03b38a70(PTR_DAT_08794310);
      cRam0000000008d6bada = '\x01';
    }
    lVar15 = *(long *)puVar33;
    if (*(int *)(lVar15 + 0xe4) == 0) {
      func_0x03b38bec();
      lVar15 = *(long *)puVar33;
    }
    plVar31 = *(long **)(*(long *)(lVar15 + 0xb8) + 8);
    if (plVar31 != (long *)0x0) {
      lVar15 = *plVar31;
      uVar27 = (ulong)*(ushort *)(lVar15 + 0x12e);
      if (uVar27 == 0) goto LAB_07b19f44;
      piVar30 = (int *)(*(long *)(lVar15 + 0xb0) + 8);
      goto LAB_07b19f2c;
    }
    auVar39 = func_0x03b38d18();
    puVar33 = PTR_DAT_08794310;
    *(undefined1 **)((long)ppcVar8 + -0x80) = &il2cpp_UnityEngine_Debug__LogErrorFormat;
    *(undefined8 *)((long)ppcVar8 + -0x70) = 0x8d6b000;
    *(undefined8 *)((long)ppcVar8 + -0x68) = 0;
    *(undefined1 (*) [16])((long)ppcVar8 + -0x60) = auVar38;
    if ((bRam0000000008d816d7 & 1) == 0) {
      func_0x03b38a70(PTR_DAT_08794310);
      func_0x03b38a70(PTR_DAT_08799b20);
      bRam0000000008d816d7 = 1;
    }
    if (*(int *)(*(long *)puVar33 + 0xe4) == 0) {
      func_0x03b38bec();
    }
    if (cRam0000000008d6bada == '\0') {
      func_0x03b38a70(PTR_DAT_08794310);
      cRam0000000008d6bada = '\x01';
    }
    lVar15 = *(long *)puVar33;
    if (*(int *)(lVar15 + 0xe4) == 0) {
      func_0x03b38bec();
      lVar15 = *(long *)puVar33;
    }
    plVar31 = *(long **)(*(long *)(lVar15 + 0xb8) + 8);
    if (plVar31 != (long *)0x0) {
      lVar15 = *plVar31;
      uVar27 = (ulong)*(ushort *)(lVar15 + 0x12e);
      if (uVar27 == 0) goto LAB_07b1a05c;
      piVar30 = (int *)(*(long *)(lVar15 + 0xb0) + 8);
      goto LAB_07b1a044;
    }
    auVar38 = func_0x03b38d18();
    puVar33 = PTR_DAT_08794310;
    *(undefined1 **)((long)ppcVar8 + -0xb0) = &il2cpp_UnityEngine_Debug__LogErrorFormat;
    *(undefined8 *)((long)ppcVar8 + -0xa8) = uVar18;
    *(undefined8 *)((long)ppcVar8 + -0xa0) = 0x8d6b000;
    *(undefined8 *)((long)ppcVar8 + -0x98) = 0;
    *(undefined1 (*) [16])((long)ppcVar8 + -0x90) = auVar39;
    uVar21 = uVar24;
    if ((bRam0000000008d816d8 & 1) == 0) {
      func_0x03b38a70(PTR_DAT_08794310);
      func_0x03b38a70(PTR_DAT_08799d60);
      bRam0000000008d816d8 = 1;
    }
    if (*(int *)(*(long *)puVar33 + 0xe4) == 0) {
      func_0x03b38bec();
    }
    if (cRam0000000008d6bada == '\0') {
      func_0x03b38a70(PTR_DAT_08794310);
      cRam0000000008d6bada = '\x01';
    }
    lVar15 = *(long *)puVar33;
    if (*(int *)(lVar15 + 0xe4) == 0) {
      func_0x03b38bec();
      lVar15 = *(long *)puVar33;
    }
    plVar31 = *(long **)(*(long *)(lVar15 + 0xb8) + 8);
    if (plVar31 != (long *)0x0) {
      lVar15 = *plVar31;
      uVar27 = (ulong)*(ushort *)(lVar15 + 0x12e);
      if (uVar27 == 0) goto LAB_07b1a178;
      piVar30 = (int *)(*(long *)(lVar15 + 0xb0) + 8);
      goto LAB_07b1a160;
    }
    auVar39 = func_0x03b38d18();
    puVar33 = PTR_DAT_08794310;
    *(undefined1 **)((long)ppcVar8 + -0xe0) = &il2cpp_UnityEngine_Debug__LogWarning;
    *(undefined8 *)((long)ppcVar8 + -0xd0) = 0;
    *(undefined1 (*) [16])((long)ppcVar8 + -200) = auVar38;
    *(undefined8 *)((long)ppcVar8 + -0xb8) = uVar24;
    if ((bRam0000000008d816dc & 1) == 0) {
      func_0x03b38a70(PTR_DAT_08794310);
      func_0x03b38a70(PTR_DAT_08799b20);
      bRam0000000008d816dc = 1;
    }
    if (*(int *)(*(long *)puVar33 + 0xe4) == 0) {
      func_0x03b38bec();
    }
    if (cRam0000000008d6bada == '\0') {
      func_0x03b38a70(PTR_DAT_08794310);
      cRam0000000008d6bada = '\x01';
    }
    lVar15 = *(long *)puVar33;
    if (*(int *)(lVar15 + 0xe4) == 0) {
      func_0x03b38bec();
      lVar15 = *(long *)puVar33;
    }
    plVar31 = *(long **)(*(long *)(lVar15 + 0xb8) + 8);
    if (plVar31 != (long *)0x0) {
      lVar15 = *plVar31;
      uVar27 = (ulong)*(ushort *)(lVar15 + 0x12e);
      if (uVar27 == 0) goto LAB_07b1a290;
      piVar30 = (int *)(*(long *)(lVar15 + 0xb0) + 8);
      goto LAB_07b1a278;
    }
    auVar38 = func_0x03b38d18();
    puVar33 = PTR_DAT_08794310;
    *(undefined1 **)((long)ppcVar8 + -0x110) = &il2cpp_UnityEngine_Debug__LogWarningFormat;
    *(undefined8 *)((long)ppcVar8 + -0x100) = 0x8d6b000;
    *(undefined8 *)((long)ppcVar8 + -0xf8) = 0;
    *(undefined1 (*) [16])((long)ppcVar8 + -0xf0) = auVar39;
    if ((bRam0000000008d816dd & 1) == 0) {
      func_0x03b38a70(PTR_DAT_08794310);
      func_0x03b38a70(PTR_DAT_08799b20);
      bRam0000000008d816dd = 1;
    }
    if (*(int *)(*(long *)puVar33 + 0xe4) == 0) {
      func_0x03b38bec();
    }
    if (cRam0000000008d6bada == '\0') {
      func_0x03b38a70(PTR_DAT_08794310);
      cRam0000000008d6bada = '\x01';
    }
    lVar15 = *(long *)puVar33;
    if (*(int *)(lVar15 + 0xe4) == 0) {
      func_0x03b38bec();
      lVar15 = *(long *)puVar33;
    }
    plVar31 = *(long **)(*(long *)(lVar15 + 0xb8) + 8);
    if (plVar31 != (long *)0x0) {
      lVar15 = *plVar31;
      uVar27 = (ulong)*(ushort *)(lVar15 + 0x12e);
      if (uVar27 == 0) goto LAB_07b1a3a8;
      piVar30 = (int *)(*(long *)(lVar15 + 0xb0) + 8);
      goto LAB_07b1a390;
    }
    auVar39 = func_0x03b38d18();
    puVar33 = PTR_DAT_08794310;
    *(undefined1 **)((long)ppcVar8 + -0x140) = &il2cpp_UnityEngine_Debug__LogWarningFormat;
    *(undefined8 *)((long)ppcVar8 + -0x138) = 0x8d6b000;
    *(undefined8 *)((long)ppcVar8 + -0x130) = 0x8d6b000;
    *(undefined8 *)((long)ppcVar8 + -0x128) = 0;
    *(undefined1 (*) [16])((long)ppcVar8 + -0x120) = auVar38;
    uVar18 = uVar21;
    if ((bRam0000000008d816de & 1) == 0) {
      func_0x03b38a70(PTR_DAT_08794310);
      func_0x03b38a70(PTR_DAT_08799d60);
      bRam0000000008d816de = 1;
    }
    if (*(int *)(*(long *)puVar33 + 0xe4) == 0) {
      func_0x03b38bec();
    }
    if (cRam0000000008d6bada == '\0') {
      func_0x03b38a70(PTR_DAT_08794310);
      cRam0000000008d6bada = '\x01';
    }
    lVar15 = *(long *)puVar33;
    if (*(int *)(lVar15 + 0xe4) == 0) {
      func_0x03b38bec();
      lVar15 = *(long *)puVar33;
    }
    plVar31 = *(long **)(*(long *)(lVar15 + 0xb8) + 8);
    if (plVar31 != (long *)0x0) {
      lVar15 = *plVar31;
      uVar27 = (ulong)*(ushort *)(lVar15 + 0x12e);
      if (uVar27 == 0) goto LAB_07b1a4c4;
      piVar30 = (int *)(*(long *)(lVar15 + 0xb0) + 8);
      goto LAB_07b1a4ac;
    }
    uVar27 = func_0x03b38d18();
    *(undefined1 **)((long)ppcVar8 + -0x160) = &il2cpp_UnityEngine_Debug__Assert;
    *(long *)((long)ppcVar8 + -0x150) = auVar39._8_8_;
    *(undefined8 *)((long)ppcVar8 + -0x148) = uVar21;
    if ((bRam0000000008d816df & 1) == 0) {
      func_0x03b38a70(PTR_DAT_08794310);
      func_0x03b38a70(PTR_DAT_08799b20);
      func_0x03b38a70(PTR_DAT_0883c4d8);
      bRam0000000008d816df = 1;
    }
    puVar33 = PTR_DAT_08794310;
    if ((uVar27 & 1) != 0) {
      return;
    }
    if (*(int *)(*(long *)PTR_DAT_08794310 + 0xe4) == 0) {
      func_0x03b38bec();
    }
    if (cRam0000000008d6bada == '\0') {
      func_0x03b38a70(PTR_DAT_08794310);
      cRam0000000008d6bada = '\x01';
    }
    lVar15 = *(long *)puVar33;
    if (*(int *)(lVar15 + 0xe4) == 0) {
      func_0x03b38bec();
      lVar15 = *(long *)puVar33;
    }
    plVar31 = *(long **)(*(long *)(lVar15 + 0xb8) + 8);
    if (plVar31 != (long *)0x0) {
      lVar15 = *plVar31;
      uVar27 = (ulong)*(ushort *)(lVar15 + 0x12e);
      uVar21 = *(undefined8 *)PTR_DAT_0883c4d8;
      if (uVar27 == 0) goto LAB_07b1a5fc;
      piVar30 = (int *)(*(long *)(lVar15 + 0xb0) + 8);
      goto LAB_07b1a5e4;
    }
    auVar38 = func_0x03b38d18();
    *(undefined1 **)((long)ppcVar8 + -0x180) = &il2cpp_UnityEngine_Debug__Assert;
    *(long *)((long)ppcVar8 + -0x178) = auVar39._0_8_;
    *(undefined8 *)((long)ppcVar8 + -0x170) = 0x8d6b000;
    *(undefined8 *)((long)ppcVar8 + -0x168) = 0;
    if ((bRam0000000008d816e0 & 1) == 0) {
      func_0x03b38a70(PTR_DAT_08794310);
      func_0x03b38a70(PTR_DAT_08799b20);
      bRam0000000008d816e0 = 1;
    }
    puVar33 = PTR_DAT_08794310;
    if ((auVar38._0_8_ & 1) != 0) {
      return;
    }
    if (*(int *)(*(long *)PTR_DAT_08794310 + 0xe4) == 0) {
      func_0x03b38bec();
    }
    if (cRam0000000008d6bada == '\0') {
      func_0x03b38a70(PTR_DAT_08794310);
      cRam0000000008d6bada = '\x01';
    }
    lVar15 = *(long *)puVar33;
    if (*(int *)(lVar15 + 0xe4) == 0) {
      func_0x03b38bec();
      lVar15 = *(long *)puVar33;
    }
    plVar31 = *(long **)(*(long *)(lVar15 + 0xb8) + 8);
    if (plVar31 != (long *)0x0) {
      lVar15 = *plVar31;
      uVar27 = (ulong)*(ushort *)(lVar15 + 0x12e);
      if (uVar27 == 0) goto LAB_07b1a718;
      piVar30 = (int *)(*(long *)(lVar15 + 0xb0) + 8);
      goto LAB_07b1a700;
    }
    auVar39 = func_0x03b38d18();
    *(undefined1 **)((long)ppcVar8 + -0x1b0) = &il2cpp_UnityEngine_Debug__AssertFormat;
    *(undefined8 *)((long)ppcVar8 + -0x1a0) = 0;
    *(undefined8 *)((long)ppcVar8 + -0x198) = 0x8d6b000;
    *(undefined8 *)((long)ppcVar8 + -400) = 0;
    *(long *)((long)ppcVar8 + -0x188) = auVar38._8_8_;
    if ((bRam0000000008d816e1 & 1) == 0) {
      func_0x03b38a70(PTR_DAT_08794310);
      func_0x03b38a70(PTR_DAT_08799b20);
      bRam0000000008d816e1 = 1;
    }
    puVar33 = PTR_DAT_08794310;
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
    lVar15 = *(long *)puVar33;
    if (*(int *)(lVar15 + 0xe4) == 0) {
      func_0x03b38bec();
      lVar15 = *(long *)puVar33;
    }
    plVar31 = *(long **)(*(long *)(lVar15 + 0xb8) + 8);
    if (plVar31 != (long *)0x0) {
      lVar15 = *plVar31;
      uVar27 = (ulong)*(ushort *)(lVar15 + 0x12e);
      if (uVar27 == 0) goto LAB_07b1a840;
      piVar30 = (int *)(*(long *)(lVar15 + 0xb0) + 8);
      goto LAB_07b1a828;
    }
    uVar21 = func_0x03b38d18();
    puVar33 = PTR_DAT_08794310;
    *(undefined1 **)((long)ppcVar8 + -0x1d0) = &il2cpp_UnityEngine_Debug__LogAssertion;
    *(undefined8 *)((long)ppcVar8 + -0x1c8) = 0;
    *(long *)((long)ppcVar8 + -0x1c0) = auVar39._8_8_;
    *(undefined8 *)((long)ppcVar8 + -0x1b8) = uVar18;
    if ((bRam0000000008d816e2 & 1) == 0) {
      func_0x03b38a70(PTR_DAT_08794310);
      func_0x03b38a70(PTR_DAT_08799b20);
      bRam0000000008d816e2 = 1;
    }
    if (*(int *)(*(long *)puVar33 + 0xe4) == 0) {
      func_0x03b38bec();
    }
    if (cRam0000000008d6bada == '\0') {
      func_0x03b38a70(PTR_DAT_08794310);
      cRam0000000008d6bada = '\x01';
    }
    lVar15 = *(long *)puVar33;
    if (*(int *)(lVar15 + 0xe4) == 0) {
      func_0x03b38bec();
      lVar15 = *(long *)puVar33;
    }
    plVar31 = *(long **)(*(long *)(lVar15 + 0xb8) + 8);
    if (plVar31 != (long *)0x0) {
      lVar15 = *plVar31;
      uVar27 = (ulong)*(ushort *)(lVar15 + 0x12e);
      if (uVar27 == 0) goto LAB_07b1a950;
      piVar30 = (int *)(*(long *)(lVar15 + 0xb0) + 8);
      goto LAB_07b1a938;
    }
    auVar38 = func_0x03b38d18();
    puVar33 = PTR_DAT_08794310;
    *(undefined1 **)((long)ppcVar8 + -0x200) = &il2cpp_UnityEngine_Debug__LogAssertionFormat;
    *(undefined8 *)((long)ppcVar8 + -0x1f0) = 0x8d6b000;
    *(undefined8 *)((long)ppcVar8 + -0x1e8) = 0x8d6b000;
    *(undefined8 *)((long)ppcVar8 + -0x1e0) = 0;
    *(undefined8 *)((long)ppcVar8 + -0x1d8) = uVar21;
    if ((bRam0000000008d816e3 & 1) == 0) {
      func_0x03b38a70(PTR_DAT_08794310);
      func_0x03b38a70(PTR_DAT_08799b20);
      bRam0000000008d816e3 = 1;
    }
    if (*(int *)(*(long *)puVar33 + 0xe4) == 0) {
      func_0x03b38bec();
    }
    if (cRam0000000008d6bada == '\0') {
      func_0x03b38a70(PTR_DAT_08794310);
      cRam0000000008d6bada = '\x01';
    }
    lVar15 = *(long *)puVar33;
    if (*(int *)(lVar15 + 0xe4) == 0) {
      func_0x03b38bec();
      lVar15 = *(long *)puVar33;
    }
    plVar31 = *(long **)(*(long *)(lVar15 + 0xb8) + 8);
    if (plVar31 == (long *)0x0) {
      func_0x03b38d18();
      *(undefined1 **)((long)ppcVar8 + -0x210) = &il2cpp_UnityEngine_Debug__get_isDebugBuild;
      *(long *)((long)ppcVar8 + -0x208) = auVar38._8_8_;
      if (pcRam0000000008d816e8 == (code *)0x0) {
        pcRam0000000008d816e8 = (code *)func_0x03b38a34(&UNK_0196d288);
      }
                    /* WARNING: Could not recover jumptable at 0x07b1aacc. Too many branches */
                    /* WARNING: Treating indirect jump as call */
      (*pcRam0000000008d816e8)();
      return;
    }
    lVar15 = *plVar31;
    uVar27 = (ulong)*(ushort *)(lVar15 + 0x12e);
    if (uVar27 == 0) goto LAB_07b1aa60;
    piVar30 = (int *)(*(long *)(lVar15 + 0xb0) + 8);
    goto LAB_07b1aa48;
  }
  if (*(int *)(lVar15 + 0xe4) == 0) {
    func_0x03b38bec();
  }
  if (cRam0000000008d6d55e == '\0') {
    func_0x03b38a70(PTR_DAT_087a6ec0);
    cRam0000000008d6d55e = '\x01';
  }
  lVar15 = *(long *)puVar3;
  if (*(int *)(lVar15 + 0xe4) == 0) {
    func_0x03b38bec();
    lVar15 = *(long *)puVar3;
  }
  puVar2 = PTR_DAT_087a14a0;
  if (**(long **)(lVar15 + 0xb8) != 0) {
    plVar32 = *(long **)(**(long **)(lVar15 + 0xb8) + 0x10);
    plVar31 = (long *)0x0;
    if (plVar32 != (long *)0x0) {
      lVar15 = *plVar32;
      uVar27 = (ulong)*(ushort *)(lVar15 + 0x12e);
      if (uVar27 != 0) {
        piVar30 = (int *)(*(long *)(lVar15 + 0xb0) + 8);
        do {
          if (*(long *)(piVar30 + -2) == *(long *)PTR_DAT_087a14a0) {
            puVar16 = (undefined8 *)(lVar15 + (long)(*piVar30 + 4) * 0x10 + 0x138);
            goto LAB_03ecbdc8;
          }
          uVar27 = uVar27 - 1;
          piVar30 = piVar30 + 4;
        } while (uVar27 != 0);
      }
      unaff_x21 = (undefined *)0x4;
      puVar16 = (undefined8 *)func_0x03b70e70(plVar32);
LAB_03ecbdc8:
      uVar10 = (*(code *)*puVar16)(plVar32,puVar16[1]);
      plVar31 = (long *)(ulong)uVar10;
      if (cRam0000000008d6d55e == '\0') {
        func_0x03b38a70(PTR_DAT_087a6ec0);
        cRam0000000008d6d55e = '\x01';
      }
      lVar15 = *(long *)puVar3;
      if (*(int *)(lVar15 + 0xe4) == 0) {
        func_0x03b38bec();
        lVar15 = *(long *)puVar3;
      }
      unaff_x27 = puVar2;
      if (**(long **)(lVar15 + 0xb8) != 0) {
        plVar32 = *(long **)(**(long **)(lVar15 + 0xb8) + 0x80);
        puVar33 = (undefined *)0x0;
        if (plVar32 != (long *)0x0) {
          lVar15 = *plVar32;
          uVar27 = (ulong)*(ushort *)(lVar15 + 0x12e);
          if (uVar27 != 0) {
            piVar30 = (int *)(*(long *)(lVar15 + 0xb0) + 8);
            do {
              if (*(long *)(piVar30 + -2) == *(long *)PTR_DAT_087a7020) {
                puVar16 = (undefined8 *)(lVar15 + (long)*piVar30 * 0x10 + 0x138);
                goto LAB_03ecbe70;
              }
              uVar27 = uVar27 - 1;
              piVar30 = piVar30 + 4;
            } while (uVar27 != 0);
          }
          puVar16 = (undefined8 *)func_0x03b70e70(plVar32,*(long *)PTR_DAT_087a7020,0);
LAB_03ecbe70:
          unaff_x21 = (undefined *)puVar16[1];
          uVar11 = (*(code *)*puVar16)(plVar32,uVar21);
          puVar33 = (undefined *)(ulong)uVar11;
          if (cRam0000000008d6d55e == '\0') {
            func_0x03b38a70(PTR_DAT_087a6ec0);
            cRam0000000008d6d55e = '\x01';
          }
          lVar15 = *(long *)puVar3;
          if (*(int *)(lVar15 + 0xe4) == 0) {
            func_0x03b38bec();
            lVar15 = *(long *)puVar3;
          }
          puVar4 = PTR_DAT_087a7000;
          if (**(long **)(lVar15 + 0xb8) != 0) {
            unaff_x24 = (long *)il2cpp_Analytics__get_EventsWhitelist();
            uVar18 = func_0x03d8829c(uVar21,0);
            unaff_x21 = *(undefined **)puVar4;
            uVar27 = func_0x04a30fe4(unaff_x24,uVar18);
            unaff_x28 = puVar4;
            if ((uVar27 & 1) == 0) {
              if (*(int *)(*(long *)puVar3 + 0xe4) == 0) {
                func_0x03b38bec();
              }
              if (cRam0000000008d6d55e == '\0') {
                func_0x03b38a70(PTR_DAT_087a6ec0);
                cRam0000000008d6d55e = '\x01';
              }
              lVar15 = *(long *)puVar3;
              if (*(int *)(lVar15 + 0xe4) == 0) {
                func_0x03b38bec();
                lVar15 = *(long *)puVar3;
              }
              if ((**(long **)(lVar15 + 0xb8) == 0) ||
                 (unaff_x24 = *(long **)(**(long **)(lVar15 + 0xb8) + 200), unaff_x24 == (long *)0x0
                 )) goto LAB_03ecc454;
              lVar15 = *unaff_x24;
              uVar27 = (ulong)*(ushort *)(lVar15 + 0x12e);
              if (uVar27 != 0) {
                piVar30 = (int *)(*(long *)(lVar15 + 0xb0) + 8);
                do {
                  if (*(long *)(piVar30 + -2) == *(long *)PTR_DAT_087a7010) {
                    puVar16 = (undefined8 *)(lVar15 + (long)(*piVar30 + 2) * 0x10 + 0x138);
                    goto LAB_03ecbfa4;
                  }
                  uVar27 = uVar27 - 1;
                  piVar30 = piVar30 + 4;
                } while (uVar27 != 0);
              }
              unaff_x21 = (undefined *)0x2;
              puVar16 = (undefined8 *)func_0x03b70e70(unaff_x24);
LAB_03ecbfa4:
              uVar12 = (*(code *)*puVar16)(unaff_x24,puVar16[1]);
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
            if (puVar20 == (undefined *)0x0) {
              puVar20 = (undefined *)func_0x03b38d08(*(undefined8 *)PTR_DAT_087949e8);
              func_0x066f6910(puVar20,*(undefined8 *)PTR_DAT_087949e0);
            }
            if (*(int *)(*(long *)puVar3 + 0xe4) == 0) {
              func_0x03b38bec();
            }
            if (cRam0000000008d6d55e == '\0') {
              func_0x03b38a70(PTR_DAT_087a6ec0);
              cRam0000000008d6d55e = '\x01';
            }
            lVar15 = *(long *)puVar3;
            if (*(int *)(lVar15 + 0xe4) == 0) {
              func_0x03b38bec();
              lVar15 = *(long *)puVar3;
            }
            if ((**(long **)(lVar15 + 0xb8) != 0) &&
               (plVar31 = *(long **)(**(long **)(lVar15 + 0xb8) + 0x88), plVar31 != (long *)0x0)) {
              lVar15 = *plVar31;
              uVar27 = (ulong)*(ushort *)(lVar15 + 0x12e);
              if (uVar27 != 0) {
                piVar30 = (int *)(*(long *)(lVar15 + 0xb0) + 8);
                do {
                  if (*(long *)(piVar30 + -2) == *(long *)PTR_DAT_087a7028) {
                    puVar16 = (undefined8 *)(lVar15 + (long)*piVar30 * 0x10 + 0x138);
                    goto LAB_03ecc094;
                  }
                  uVar27 = uVar27 - 1;
                  piVar30 = piVar30 + 4;
                } while (uVar27 != 0);
              }
              unaff_x21 = (undefined *)0x0;
              puVar16 = (undefined8 *)func_0x03b70e70(plVar31);
LAB_03ecc094:
              uVar18 = (*(code *)*puVar16)(plVar31,puVar16[1]);
              uVar13 = func_0x03d97850(uVar18,0);
              *(undefined4 *)((long)ppcVar8 + -0x54) = uVar13;
              puVar19 = (undefined *)
                        func_0x03b38bf4(*(undefined8 *)(PTR_DAT_08794570 + 0x48),
                                        (undefined1 *)((long)ppcVar8 + -0x54));
              puVar4 = PTR_DAT_08799a00;
              if (puVar20 != (undefined *)0x0) {
                uVar26 = *(ulong *)PTR_DAT_08799a00;
                func_0x066f7694(puVar20,*(undefined8 *)PTR_DAT_087a7068);
                unaff_x21 = puVar19;
                if (cRam0000000008d6d55e == '\0') {
                  func_0x03b38a70(PTR_DAT_087a6ec0);
                  cRam0000000008d6d55e = '\x01';
                  unaff_x21 = puVar19;
                }
                lVar15 = *(long *)puVar3;
                if (*(int *)(lVar15 + 0xe4) == 0) {
                  func_0x03b38bec();
                  lVar15 = *(long *)puVar3;
                }
                puVar33 = puVar4;
                if ((**(long **)(lVar15 + 0xb8) != 0) &&
                   (plVar31 = *(long **)(**(long **)(lVar15 + 0xb8) + 0x90), plVar31 != (long *)0x0)
                   ) {
                  lVar15 = *plVar31;
                  uVar27 = (ulong)*(ushort *)(lVar15 + 0x12e);
                  if (uVar27 != 0) {
                    piVar30 = (int *)(*(long *)(lVar15 + 0xb0) + 8);
                    do {
                      if (*(long *)(piVar30 + -2) == *(long *)PTR_DAT_087a7018) {
                        puVar16 = (undefined8 *)(lVar15 + (long)(*piVar30 + 2) * 0x10 + 0x138);
                        goto LAB_03ecc188;
                      }
                      uVar27 = uVar27 - 1;
                      piVar30 = piVar30 + 4;
                    } while (uVar27 != 0);
                  }
                  puVar16 = (undefined8 *)func_0x03b70e70(plVar31,*(long *)PTR_DAT_087a7018,2);
LAB_03ecc188:
                  unaff_x21 = (undefined *)(*(code *)*puVar16)(plVar31,puVar16[1]);
                  uVar26 = *(ulong *)puVar4;
                  func_0x066f7694(puVar20,*(undefined8 *)PTR_DAT_087a7060);
                  if (cRam0000000008d6d55e == '\0') {
                    func_0x03b38a70(PTR_DAT_087a6ec0);
                    cRam0000000008d6d55e = '\x01';
                  }
                  lVar15 = *(long *)puVar3;
                  if (*(int *)(lVar15 + 0xe4) == 0) {
                    func_0x03b38bec();
                    lVar15 = *(long *)puVar3;
                  }
                  if (**(long **)(lVar15 + 0xb8) != 0) {
                    plVar32 = *(long **)(**(long **)(lVar15 + 0xb8) + 0x98);
                    plVar31 = (long *)0x0;
                    if (plVar32 != (long *)0x0) {
                      lVar15 = *plVar32;
                      uVar27 = (ulong)*(ushort *)(lVar15 + 0x12e);
                      if (uVar27 != 0) {
                        piVar30 = (int *)(*(long *)(lVar15 + 0xb0) + 8);
                        do {
                          if (*(long *)(piVar30 + -2) == *(long *)PTR_DAT_087a7008) {
                            puVar16 = (undefined8 *)(lVar15 + (long)(*piVar30 + 1) * 0x10 + 0x138);
                            goto LAB_03ecc24c;
                          }
                          uVar27 = uVar27 - 1;
                          piVar30 = piVar30 + 4;
                        } while (uVar27 != 0);
                      }
                      unaff_x21 = (undefined *)0x1;
                      puVar16 = (undefined8 *)func_0x03b70e70(plVar32);
LAB_03ecc24c:
                      puVar19 = (undefined *)(*(code *)*puVar16)(plVar32,puVar16[1]);
                      uVar27 = func_0x07ffa468(puVar19,0);
                      if ((uVar27 & 1) == 0) {
                        uVar26 = *(ulong *)puVar4;
                        func_0x066f7694(puVar20,*(undefined8 *)PTR_DAT_087a7038);
                        unaff_x21 = puVar19;
                      }
                      plVar31 = (long *)func_0x03b38d08(*(undefined8 *)PTR_DAT_087949e8);
                      func_0x066f6910(plVar31,*(undefined8 *)PTR_DAT_087949e0);
                      puVar4 = PTR_DAT_08794a00;
                      if (plVar31 != (long *)0x0) {
                        func_0x066f76a8(plVar31,*(undefined8 *)PTR_DAT_087a7070,uVar21,
                                        *(undefined8 *)PTR_DAT_08794a00);
                        if (*(int *)(*(long *)puVar3 + 0xe4) == 0) {
                          func_0x03b38bec();
                        }
                        uVar18 = il2cpp_Analytics__CreateAdjustProductEventData(puVar20);
                        unaff_x21 = (undefined *)func_0x077a2174(uVar18,0);
                        uVar26 = *(ulong *)puVar4;
                        func_0x066f76a8(plVar31,*(undefined8 *)PTR_DAT_087a7030);
                        if (cRam0000000008d6d55e == '\0') {
                          func_0x03b38a70(PTR_DAT_087a6ec0);
                          cRam0000000008d6d55e = '\x01';
                        }
                        lVar15 = *(long *)puVar3;
                        if (*(int *)(lVar15 + 0xe4) == 0) {
                          func_0x03b38bec();
                          lVar15 = *(long *)puVar3;
                        }
                        puVar33 = puVar4;
                        if (**(long **)(lVar15 + 0xb8) != 0) {
                          plVar32 = *(long **)(**(long **)(lVar15 + 0xb8) + 0x10);
                          puVar20 = (undefined *)0x0;
                          if (plVar32 != (long *)0x0) goto code_r0x03ecc350;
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
  auVar38 = func_0x03b38d18();
  unaff_x26 = PTR_DAT_087949e8;
  puVar2 = PTR_DAT_087949e0;
  unaff_x22 = auVar38._8_8_;
  plVar32 = auVar38._0_8_;
  *(undefined8 *)((long)ppcVar8 + -0xc0) = unaff_x29;
  *(code **)((long)ppcVar8 + -0xb8) = il2cpp_Analytics__InAppPurchaseContentApplied;
  *(undefined **)((long)ppcVar8 + -0xb0) = unaff_x28;
  *(undefined **)((long)ppcVar8 + -0xa8) = unaff_x27;
  *(undefined8 *)((long)ppcVar8 + -0xa0) = 0x8d6d000;
  *(undefined **)((long)ppcVar8 + -0x98) = puVar3;
  *(long **)((long)ppcVar8 + -0x90) = unaff_x24;
  *(undefined **)((long)ppcVar8 + -0x88) = puVar33;
  *(long **)((long)ppcVar8 + -0x80) = plVar31;
  *(undefined **)((long)ppcVar8 + -0x78) = puVar20;
  *(undefined **)((long)ppcVar8 + -0x70) = puVar25;
  *(undefined8 *)((long)ppcVar8 + -0x68) = uVar21;
  unaff_x25 = (undefined *)0x8d6d000;
  uVar27 = uVar26;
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
  puVar33 = (undefined *)func_0x03b38d08(*(undefined8 *)unaff_x26);
  func_0x066f6910(puVar33,*(undefined8 *)puVar2);
  if ((plVar32 == (long *)0x0) ||
     (uVar21 = (**(code **)(*plVar32 + 0x168))(plVar32,*(undefined8 *)(*plVar32 + 0x170)),
     puVar19 = PTR_DAT_087a7078, puVar4 = PTR_DAT_087a6fe8, puVar2 = PTR_DAT_087a6fd8,
     puVar3 = PTR_DAT_087a6f90, puVar20 = PTR_DAT_087a6ec0, puVar25 = PTR_DAT_08794a00,
     puVar33 == (undefined *)0x0)) {
    func_0x03b38d18();
    puVar25 = PTR_DAT_087a6ec0;
    puVar7 = (undefined8 *)((long)ppcVar8 + -0xe0);
    *(code **)((long)ppcVar8 + -0xe0) = il2cpp_Analytics__InAppPurchaseRestored;
    *(ulong *)((long)ppcVar8 + -0xd0) = uVar26;
    *(ulong *)((long)ppcVar8 + -200) = uVar28 & 0xffffffff;
    if ((bRam0000000008d6d44b & 1) == 0) {
      func_0x03b38a70(PTR_DAT_087a6ec0);
      func_0x03b38a70(PTR_DAT_087a7080);
      bRam0000000008d6d44b = 1;
    }
    puVar20 = PTR_DAT_087a7080;
    if (*(int *)(*(long *)puVar25 + 0xe4) == 0) {
      func_0x03b38bec();
    }
    uVar21 = *(undefined8 *)puVar20;
    unaff_x20 = *(long **)((long)ppcVar8 + -0xd0);
    unaff_x19 = *(ulong *)((long)ppcVar8 + -200);
    puVar20 = (undefined *)0x0;
    puVar25 = (undefined *)0x0;
    ppcVar8 = (code **)((long)ppcVar8 + -0xc0);
    unaff_x30 = (code *)*puVar7;
    unaff_x24 = plVar32;
  }
  else {
    func_0x066f76a8(puVar33,*(undefined8 *)PTR_DAT_087a6f88,uVar21,*(undefined8 *)PTR_DAT_08794a00);
    func_0x066f76a8(puVar33,*(undefined8 *)puVar4,unaff_x22,*(undefined8 *)puVar25);
    func_0x066f76a8(puVar33,*(undefined8 *)puVar3,unaff_x21,*(undefined8 *)puVar25);
    uVar27 = *(ulong *)puVar25;
    func_0x066f76a8(puVar33,*(undefined8 *)puVar2,uVar26);
    if (*(int *)(*(long *)puVar20 + 0xe4) == 0) {
      func_0x03b38bec();
    }
    uVar21 = *(undefined8 *)puVar19;
    puVar25 = (undefined *)(ulong)((uint)uVar28 & 1);
    unaff_x20 = *(long **)((long)ppcVar8 + -0x70);
    unaff_x19 = *(ulong *)((long)ppcVar8 + -0x68);
    unaff_x22 = *(undefined **)((long)ppcVar8 + -0x80);
    unaff_x21 = *(undefined **)((long)ppcVar8 + -0x78);
    puVar16 = (undefined8 *)((long)ppcVar8 + -0x90);
    puVar1 = (undefined8 *)((long)ppcVar8 + -0x88);
    unaff_x26 = *(undefined **)((long)ppcVar8 + -0xa0);
    unaff_x25 = *(undefined **)((long)ppcVar8 + -0x98);
    unaff_x28 = *(undefined **)((long)ppcVar8 + -0xb0);
    unaff_x27 = *(undefined **)((long)ppcVar8 + -0xa8);
    unaff_x29 = *(undefined8 *)((long)ppcVar8 + -0xc0);
    unaff_x30 = *(code **)((long)ppcVar8 + -0xb8);
    ppcVar8 = (code **)((long)ppcVar8 + -0x60);
    puVar20 = puVar33;
    puVar33 = (undefined *)*puVar1;
    unaff_x24 = (long *)*puVar16;
  }
  goto code_r0x03ecbb44;
  while( true ) {
    uVar27 = uVar27 - 1;
    piVar30 = piVar30 + 4;
    if (uVar27 == 0) break;
LAB_07b19e1c:
    if (*(long *)(piVar30 + -2) == *(long *)PTR_DAT_08799b20) {
      puVar16 = (undefined8 *)(lVar15 + (long)(*piVar30 + 7) * 0x10 + 0x138);
      goto LAB_07b19e54;
    }
  }
LAB_07b19e34:
  puVar16 = (undefined8 *)func_0x03b70e70(plVar31,*(long *)PTR_DAT_08799b20,7);
LAB_07b19e54:
                    /* WARNING: Could not recover jumptable at 0x07b19e6c. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)*puVar16)(plVar31,0,uVar17,puVar16[1]);
  return;
  while( true ) {
    uVar27 = uVar27 - 1;
    piVar30 = piVar30 + 4;
    if (uVar27 == 0) break;
LAB_07b19f2c:
    if (*(long *)(piVar30 + -2) == *(long *)PTR_DAT_08799b20) {
      puVar16 = (undefined8 *)(lVar15 + (long)(*piVar30 + 8) * 0x10 + 0x138);
      goto LAB_07b19f64;
    }
  }
LAB_07b19f44:
  puVar16 = (undefined8 *)func_0x03b70e70(plVar31,*(long *)PTR_DAT_08799b20,8);
LAB_07b19f64:
                    /* WARNING: Could not recover jumptable at 0x07b19f84. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)*puVar16)(plVar31,0,auVar38._0_8_,auVar38._8_8_,puVar16[1]);
  return;
  while( true ) {
    uVar27 = uVar27 - 1;
    piVar30 = piVar30 + 4;
    if (uVar27 == 0) break;
LAB_07b1a044:
    if (*(long *)(piVar30 + -2) == *(long *)PTR_DAT_08799b20) {
      puVar16 = (undefined8 *)(lVar15 + (long)(*piVar30 + 0xe) * 0x10 + 0x138);
      goto LAB_07b1a07c;
    }
  }
LAB_07b1a05c:
  puVar16 = (undefined8 *)func_0x03b70e70(plVar31,*(long *)PTR_DAT_08799b20,0xe);
LAB_07b1a07c:
                    /* WARNING: Could not recover jumptable at 0x07b1a09c. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)*puVar16)(plVar31,0,auVar39._0_8_,auVar39._8_8_,puVar16[1]);
  return;
  while( true ) {
    uVar27 = uVar27 - 1;
    piVar30 = piVar30 + 4;
    if (uVar27 == 0) break;
LAB_07b1a160:
    if (*(long *)(piVar30 + -2) == *(long *)PTR_DAT_08799d60) {
      puVar16 = (undefined8 *)(lVar15 + (long)*piVar30 * 0x10 + 0x138);
      goto LAB_07b1a194;
    }
  }
LAB_07b1a178:
  puVar16 = (undefined8 *)func_0x03b70e70(plVar31,*(long *)PTR_DAT_08799d60,0);
LAB_07b1a194:
                    /* WARNING: Could not recover jumptable at 0x07b1a1b8. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)*puVar16)(plVar31,0,auVar38._0_8_,auVar38._8_8_,uVar24,puVar16[1]);
  return;
  while( true ) {
    uVar27 = uVar27 - 1;
    piVar30 = piVar30 + 4;
    if (uVar27 == 0) break;
LAB_07b1a278:
    if (*(long *)(piVar30 + -2) == *(long *)PTR_DAT_08799b20) {
      puVar16 = (undefined8 *)(lVar15 + (long)(*piVar30 + 8) * 0x10 + 0x138);
      goto LAB_07b1a2b0;
    }
  }
LAB_07b1a290:
  puVar16 = (undefined8 *)func_0x03b70e70(plVar31,*(long *)PTR_DAT_08799b20,8);
LAB_07b1a2b0:
                    /* WARNING: Could not recover jumptable at 0x07b1a2d0. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)*puVar16)(plVar31,2,auVar39._0_8_,auVar39._8_8_,puVar16[1]);
  return;
  while( true ) {
    uVar27 = uVar27 - 1;
    piVar30 = piVar30 + 4;
    if (uVar27 == 0) break;
LAB_07b1a390:
    if (*(long *)(piVar30 + -2) == *(long *)PTR_DAT_08799b20) {
      puVar16 = (undefined8 *)(lVar15 + (long)(*piVar30 + 0xe) * 0x10 + 0x138);
      goto LAB_07b1a3c8;
    }
  }
LAB_07b1a3a8:
  puVar16 = (undefined8 *)func_0x03b70e70(plVar31,*(long *)PTR_DAT_08799b20,0xe);
LAB_07b1a3c8:
                    /* WARNING: Could not recover jumptable at 0x07b1a3e8. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)*puVar16)(plVar31,2,auVar38._0_8_,auVar38._8_8_,puVar16[1]);
  return;
  while( true ) {
    uVar27 = uVar27 - 1;
    piVar30 = piVar30 + 4;
    if (uVar27 == 0) break;
LAB_07b1a4ac:
    if (*(long *)(piVar30 + -2) == *(long *)PTR_DAT_08799d60) {
      puVar16 = (undefined8 *)(lVar15 + (long)*piVar30 * 0x10 + 0x138);
      goto LAB_07b1a4e0;
    }
  }
LAB_07b1a4c4:
  puVar16 = (undefined8 *)func_0x03b70e70(plVar31,*(long *)PTR_DAT_08799d60,0);
LAB_07b1a4e0:
                    /* WARNING: Could not recover jumptable at 0x07b1a504. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)*puVar16)(plVar31,2,auVar39._0_8_,auVar39._8_8_,uVar21,puVar16[1]);
  return;
  while( true ) {
    uVar27 = uVar27 - 1;
    piVar30 = piVar30 + 4;
    if (uVar27 == 0) break;
LAB_07b1a5e4:
    if (*(long *)(piVar30 + -2) == *(long *)PTR_DAT_08799b20) {
      puVar16 = (undefined8 *)(lVar15 + (long)(*piVar30 + 7) * 0x10 + 0x138);
      goto LAB_07b1a61c;
    }
  }
LAB_07b1a5fc:
  puVar16 = (undefined8 *)func_0x03b70e70(plVar31,*(long *)PTR_DAT_08799b20,7);
LAB_07b1a61c:
                    /* WARNING: Could not recover jumptable at 0x07b1a634. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)*puVar16)(plVar31,1,uVar21,puVar16[1]);
  return;
  while( true ) {
    uVar27 = uVar27 - 1;
    piVar30 = piVar30 + 4;
    if (uVar27 == 0) break;
LAB_07b1a700:
    if (*(long *)(piVar30 + -2) == *(long *)PTR_DAT_08799b20) {
      puVar16 = (undefined8 *)(lVar15 + (long)(*piVar30 + 7) * 0x10 + 0x138);
      goto LAB_07b1a738;
    }
  }
LAB_07b1a718:
  puVar16 = (undefined8 *)func_0x03b70e70(plVar31,*(long *)PTR_DAT_08799b20,7);
LAB_07b1a738:
                    /* WARNING: Could not recover jumptable at 0x07b1a750. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)*puVar16)(plVar31,1,auVar38._8_8_,puVar16[1]);
  return;
  while( true ) {
    uVar27 = uVar27 - 1;
    piVar30 = piVar30 + 4;
    if (uVar27 == 0) break;
LAB_07b1a828:
    if (*(long *)(piVar30 + -2) == *(long *)PTR_DAT_08799b20) {
      puVar16 = (undefined8 *)(lVar15 + (long)(*piVar30 + 0xe) * 0x10 + 0x138);
      goto LAB_07b1a860;
    }
  }
LAB_07b1a840:
  puVar16 = (undefined8 *)func_0x03b70e70(plVar31,*(long *)PTR_DAT_08799b20,0xe);
LAB_07b1a860:
                    /* WARNING: Could not recover jumptable at 0x07b1a880. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)*puVar16)(plVar31,1,auVar39._8_8_,uVar18,puVar16[1]);
  return;
  while( true ) {
    uVar27 = uVar27 - 1;
    piVar30 = piVar30 + 4;
    if (uVar27 == 0) break;
LAB_07b1a938:
    if (*(long *)(piVar30 + -2) == *(long *)PTR_DAT_08799b20) {
      puVar16 = (undefined8 *)(lVar15 + (long)(*piVar30 + 7) * 0x10 + 0x138);
      goto LAB_07b1a970;
    }
  }
LAB_07b1a950:
  puVar16 = (undefined8 *)func_0x03b70e70(plVar31,*(long *)PTR_DAT_08799b20,7);
LAB_07b1a970:
                    /* WARNING: Could not recover jumptable at 0x07b1a988. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)*puVar16)(plVar31,1,uVar21,puVar16[1]);
  return;
  while( true ) {
    uVar27 = uVar27 - 1;
    piVar30 = piVar30 + 4;
    if (uVar27 == 0) break;
LAB_07b1aa48:
    if (*(long *)(piVar30 + -2) == *(long *)PTR_DAT_08799b20) {
      puVar16 = (undefined8 *)(lVar15 + (long)(*piVar30 + 0xe) * 0x10 + 0x138);
      goto LAB_07b1aa80;
    }
  }
LAB_07b1aa60:
  puVar16 = (undefined8 *)func_0x03b70e70(plVar31,*(long *)PTR_DAT_08799b20,0xe);
LAB_07b1aa80:
                    /* WARNING: Could not recover jumptable at 0x07b1aaa0. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)*puVar16)(plVar31,1,auVar38._0_8_,auVar38._8_8_,puVar16[1]);
  return;
code_r0x03ecc350:
  lVar15 = *plVar32;
  uVar27 = (ulong)*(ushort *)(lVar15 + 0x12e);
  if (uVar27 != 0) {
    piVar30 = (int *)(*(long *)(lVar15 + 0xb0) + 8);
    do {
      if (*(long *)(piVar30 + -2) == *(long *)puVar2) {
        puVar16 = (undefined8 *)(lVar15 + (long)(*piVar30 + 8) * 0x10 + 0x138);
        goto LAB_03ecc3a0;
      }
      uVar27 = uVar27 - 1;
      piVar30 = piVar30 + 4;
    } while (uVar27 != 0);
  }
  puVar16 = (undefined8 *)func_0x03b70e70(plVar32,*(long *)puVar2,8);
LAB_03ecc3a0:
  uVar27 = (*(code *)*puVar16)(plVar32,puVar16[1]);
  if ((uVar27 & 1) != 0) {
    lVar15 = *(long *)puVar3;
    if (*(int *)(lVar15 + 0xe4) == 0) {
      func_0x03b38bec();
      lVar15 = *(long *)puVar3;
    }
    func_0x066f76a8(plVar31,*(undefined8 *)PTR_DAT_087a7058,
                    *(undefined8 *)(*(long *)(lVar15 + 0xb8) + 8),*(undefined8 *)puVar4);
  }
  if ((int)puVar25 == 0) {
    if (*(int *)(*(long *)PTR_DAT_087a6ff8 + 0xe4) == 0) {
      func_0x03b38bec();
    }
    func_0x045176a0(plVar31,0);
  }
  if (*(int *)(*(long *)puVar3 + 0xe4) == 0) {
    func_0x03b38bec();
  }
  il2cpp_Analytics__AdjustDebugEvent(*(undefined8 *)PTR_DAT_087a7040,uVar21,puVar25,plVar31);
  return;
}


