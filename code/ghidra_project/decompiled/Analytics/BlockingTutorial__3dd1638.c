// Analytics::BlockingTutorial
// ELF VA: 0x3dd1638  (Ghidra address 0x3ed1638, image base 0x100000)
// exported by scripts/ghidra/ExportGameplayDecomp.java (Ghidra headless)

long * il2cpp_Analytics__BlockingTutorial
                 (uint param_1,uint param_2,undefined8 param_3,undefined8 param_4,ulong param_5)

{
  undefined1 (*pauVar1) [16];
  int iVar2;
  undefined8 *puVar3;
  undefined8 *puVar4;
  undefined1 auVar5 [16];
  undefined *puVar6;
  undefined *puVar7;
  undefined *puVar8;
  undefined *puVar9;
  undefined *puVar10;
  undefined *puVar11;
  undefined8 *puVar12;
  code **ppcVar13;
  byte *pbVar14;
  byte bVar15;
  uint uVar16;
  uint uVar17;
  undefined4 uVar18;
  long *plVar19;
  undefined8 uVar20;
  long *plVar21;
  long lVar22;
  undefined8 uVar23;
  long lVar24;
  undefined8 *puVar25;
  undefined8 uVar26;
  undefined8 extraout_x1;
  undefined8 extraout_x1_00;
  long *plVar27;
  undefined8 uVar28;
  long *plVar29;
  undefined8 uVar30;
  ulong uVar31;
  int *piVar32;
  ulong unaff_x19;
  ulong uVar33;
  ulong unaff_x20;
  long *unaff_x21;
  long *plVar34;
  long *plVar35;
  undefined8 *unaff_x22;
  undefined8 *puVar36;
  long *unaff_x23;
  long *unaff_x24;
  undefined *unaff_x25;
  undefined *unaff_x26;
  undefined *unaff_x27;
  undefined *unaff_x28;
  undefined8 unaff_x29;
  code *unaff_x30;
  float fVar37;
  undefined1 auVar38 [12];
  undefined1 auVar39 [16];
  undefined1 auVar40 [16];
  code *pcStack_2f0;
  undefined1 auStack_2d0 [8];
  byte abStack_2c8 [4];
  undefined4 uStack_2c4;
  code *pcStack_2c0;
  undefined *puStack_2b8;
  long *plStack_2b0;
  undefined *puStack_2a8;
  undefined *puStack_2a0;
  undefined8 uStack_298;
  long *plStack_290;
  undefined8 uStack_288;
  code *pcStack_280;
  undefined8 *puStack_270;
  long *plStack_268;
  long lStack_260;
  ulong uStack_258;
  undefined1 auStack_250 [8];
  undefined4 uStack_248;
  undefined4 uStack_244;
  code *pcStack_240;
  undefined *puStack_238;
  long *plStack_230;
  undefined *puStack_228;
  undefined *puStack_220;
  undefined8 uStack_218;
  long *plStack_210;
  undefined8 uStack_208;
  code *pcStack_200;
  undefined8 *puStack_1f0;
  long *plStack_1e8;
  undefined8 uStack_1e0;
  undefined8 uStack_1d8;
  code *pcStack_1d0;
  undefined *puStack_1c8;
  long *plStack_1c0;
  long *plStack_1b8;
  undefined8 *puStack_1b0;
  long *plStack_1a8;
  long *plStack_1a0;
  undefined8 uStack_198;
  code *apcStack_190 [2];
  undefined8 *puStack_180;
  long *plStack_178;
  undefined1 auStack_170 [16];
  code *pcStack_160;
  undefined *puStack_158;
  long *plStack_150;
  long *plStack_148;
  undefined8 *puStack_140;
  long *plStack_138;
  long *plStack_130;
  undefined8 uStack_128;
  code *apcStack_120 [2];
  undefined8 *puStack_110;
  long *plStack_108;
  undefined8 uStack_100;
  long *plStack_f8;
  long lStack_f0;
  undefined8 *puStack_e8;
  undefined8 uStack_e0;
  undefined8 uStack_d8;
  undefined8 uStack_d0;
  undefined8 uStack_c8;
  undefined8 uStack_c0;
  byte abStack_54 [4];
  undefined *puStack_50;
  undefined8 uStack_48;
  long lStack_40;
  undefined8 uStack_38;
  uint uStack_24;
  
  plVar27 = (long *)PTR_DAT_087a6ec0;
  pbVar14 = abStack_54 + 0x24;
  puVar36 = (undefined8 *)0x8d6d000;
  uVar33 = (ulong)param_2;
  if ((bRam0000000008d6d46e & 1) == 0) {
    func_0x03b38a70(PTR_DAT_087a6ec0);
    bRam0000000008d6d46e = 1;
  }
  if ((param_1 & 1) == 0) {
    if (*(int *)(*plVar27 + 0xe4) == 0) {
      func_0x03b38bec();
    }
    if (cRam0000000008d6d55e == '\0') {
      func_0x03b38a70(PTR_DAT_087a6ec0);
      cRam0000000008d6d55e = '\x01';
    }
    lVar22 = *plVar27;
    if (*(int *)(lVar22 + 0xe4) == 0) {
      func_0x03b38bec();
      lVar22 = *plVar27;
    }
    puVar7 = PTR_DAT_087949e8;
    puVar6 = PTR_DAT_087949e0;
    uVar31 = 0x8d6d000;
    if (**(long **)(lVar22 + 0xb8) != 0) {
      if ((bRam0000000008d6d470 & 1) == 0) {
        func_0x03b38a70(PTR_DAT_087a6ec0);
        func_0x03b38a70(PTR_DAT_08794a00);
        func_0x03b38a70(PTR_DAT_087949e0);
        func_0x03b38a70(PTR_DAT_087949e8);
        func_0x03b38a70(PTR_DAT_087a2d40);
        func_0x03b38a70(PTR_DAT_087a7358);
        bRam0000000008d6d470 = 1;
      }
      lVar22 = func_0x03b38d08(*(undefined8 *)puVar7);
      func_0x066f6910(lVar22,*(undefined8 *)puVar6);
      uStack_24 = param_2;
      uVar23 = func_0x03b38bf4(*(undefined8 *)(PTR_DAT_08794570 + 0x48),&uStack_24);
      puVar8 = PTR_DAT_087a7358;
      puVar6 = PTR_DAT_087a6ec0;
      if (lVar22 != 0) {
        func_0x066f76a8(lVar22,*(undefined8 *)PTR_DAT_087a2d40,uVar23,
                        *(undefined8 *)PTR_DAT_08794a00);
        if (*(int *)(*(long *)puVar6 + 0xe4) == 0) {
          func_0x03b38bec();
        }
        plVar27 = (long *)il2cpp_Analytics__AdjustProductEvent(*(undefined8 *)puVar8,lVar22,0);
        return plVar27;
      }
      bVar15 = func_0x03b38d18();
      puVar8 = PTR_DAT_087949e8;
      puVar6 = PTR_DAT_087949e0;
      puStack_50 = puVar7;
      uStack_48 = 0x8d6d000;
      puVar36 = (undefined8 *)0x8d6d000;
      lStack_40 = lVar22;
      uStack_38 = uVar33;
      if ((bRam0000000008d6d471 & 1) == 0) {
        func_0x03b38a70(PTR_DAT_087a6ec0);
        func_0x03b38a70(PTR_DAT_08794a00);
        func_0x03b38a70(PTR_DAT_087949e0);
        func_0x03b38a70(PTR_DAT_087949e8);
        func_0x03b38a70(PTR_DAT_087a7360);
        func_0x03b38a70(PTR_DAT_087a7368);
        bRam0000000008d6d471 = 1;
      }
      lVar22 = func_0x03b38d08(*(undefined8 *)puVar8);
      func_0x066f6910(lVar22,*(undefined8 *)puVar6);
      abStack_54[0] = bVar15 & 1;
      uVar23 = func_0x03b38bf4(*(undefined8 *)(PTR_DAT_08794570 + 0x28),abStack_54);
      puVar7 = PTR_DAT_087a7360;
      puVar6 = PTR_DAT_087a6ec0;
      if (lVar22 != 0) {
        func_0x066f76a8(lVar22,*(undefined8 *)PTR_DAT_087a7368,uVar23,
                        *(undefined8 *)PTR_DAT_08794a00);
        if (*(int *)(*(long *)puVar6 + 0xe4) == 0) {
          func_0x03b38bec();
        }
        plVar27 = (long *)il2cpp_Analytics__AdjustProductEvent(*(undefined8 *)puVar7,lVar22,0);
        return plVar27;
      }
      lVar22 = func_0x03b38d18();
      plVar27 = (long *)PTR_DAT_087a6ec0;
      if ((bRam0000000008d6d4bd & 1) == 0) {
        func_0x03b38a70(PTR_DAT_087a6ec0);
        func_0x03b38a70(PTR_DAT_08794a00);
        func_0x03b38a70(PTR_DAT_08794b78);
        func_0x03b38a70(PTR_DAT_087a7370);
        func_0x03b38a70(PTR_DAT_08794b80);
        func_0x03b38a70(PTR_DAT_08794b88);
        func_0x03b38a70(PTR_DAT_08794b90);
        func_0x03b38a70(PTR_DAT_087a7168);
        func_0x03b38a70(PTR_DAT_08794b98);
        func_0x03b38a70(PTR_DAT_08794ba0);
        func_0x03b38a70(PTR_DAT_087a7378);
        func_0x03b38a70(PTR_DAT_087a7380);
        bRam0000000008d6d4bd = 1;
      }
      uStack_c0 = 0;
      uStack_d8 = 0;
      uStack_e0 = 0;
      uStack_c8 = 0;
      uStack_d0 = 0;
      if (*(int *)(*plVar27 + 0xe4) == 0) {
        func_0x03b38bec();
      }
      plVar21 = (long *)0x8d6d000;
      if (cRam0000000008d6d55e == '\0') {
        func_0x03b38a70(PTR_DAT_087a6ec0);
        cRam0000000008d6d55e = '\x01';
      }
      lVar24 = *plVar27;
      if (*(int *)(lVar24 + 0xe4) == 0) {
        func_0x03b38bec();
        lVar24 = *plVar27;
      }
      if ((**(long **)(lVar24 + 0xb8) != 0) &&
         (plVar27 = *(long **)(**(long **)(lVar24 + 0xb8) + 0x28), plVar27 != (long *)0x0)) {
        lVar24 = *plVar27;
        uVar33 = (ulong)*(ushort *)(lVar24 + 0x12e);
        if (uVar33 != 0) {
          piVar32 = (int *)(*(long *)(lVar24 + 0xb0) + 8);
          do {
            if (*(long *)(piVar32 + -2) == *(long *)PTR_DAT_087a7168) {
              puVar25 = (undefined8 *)(lVar24 + (long)(*piVar32 + 2) * 0x10 + 0x138);
              goto LAB_03ed1b58;
            }
            uVar33 = uVar33 - 1;
            piVar32 = piVar32 + 4;
          } while (uVar33 != 0);
        }
        puVar25 = (undefined8 *)func_0x03b70e70(plVar27,*(long *)PTR_DAT_087a7168,2);
LAB_03ed1b58:
        plVar29 = (long *)(*(code *)*puVar25)(plVar27,puVar25[1]);
        puVar11 = PTR_DAT_087a7380;
        puVar10 = PTR_DAT_087a7378;
        puVar9 = PTR_DAT_087a7370;
        puVar8 = PTR_DAT_08794b88;
        puVar7 = PTR_DAT_08794b80;
        puVar6 = PTR_DAT_08794a00;
        if (lVar22 != 0) {
          func_0x066f7adc(&uStack_e0,lVar22,*(undefined8 *)PTR_DAT_08794b78);
          lStack_f0 = 0;
          puStack_e8 = &uStack_e0;
          while( true ) {
            uVar33 = func_0x06951f68(&uStack_e0,*(undefined8 *)puVar8);
            unaff_x26 = puVar9;
            unaff_x23 = (long *)puVar10;
            plVar27 = plVar29;
            plVar21 = (long *)puVar11;
            puVar36 = (undefined8 *)puVar6;
            unaff_x24 = (long *)puVar7;
            unaff_x25 = puVar8;
            if ((uVar33 & 1) == 0) {
              func_0x06952088(&uStack_e0,*(undefined8 *)puVar7);
              goto LAB_03ed1bf0;
            }
            if (plVar29 == (long *)0x0) break;
            param_4 = *(undefined8 *)puVar9;
            func_0x066f9288(plVar29,uStack_d0,uStack_c8);
          }
          func_0x03b38d18();
        }
      }
      while( true ) {
        auVar38 = func_0x03b38d18();
        uStack_100 = auVar38._0_8_;
        if (auVar38._8_4_ != 1) break;
        plVar29 = (long *)func_0x0825eb20(uStack_100);
        lVar22 = *plVar29;
        lStack_f0 = lVar22;
        func_0x0825eb30();
        func_0x06952088(puStack_e8,*unaff_x24);
        if (lVar22 != 0) {
          uStack_100 = func_0x03b38d10(lVar22);
          break;
        }
LAB_03ed1bf0:
        if (*(int *)(*unaff_x23 + 0xe4) == 0) {
          func_0x03b38bec();
        }
        if (cRam0000000008d6d55f == '\0') {
          func_0x03b38a70(PTR_DAT_087a7378);
          cRam0000000008d6d55f = '\x01';
        }
        lVar22 = *unaff_x23;
        if (*(int *)(lVar22 + 0xe4) == 0) {
          func_0x03b38bec();
          lVar22 = *unaff_x23;
        }
        fVar37 = **(float **)(lVar22 + 0xb8);
        if (cRam0000000008d6b5a9 == '\0') {
          func_0x03b38a70(PTR_DAT_08795070);
          cRam0000000008d6b5a9 = '\x01';
        }
        if (*(int *)(*(long *)PTR_DAT_08795070 + 0xe4) == 0) {
          func_0x03b38bec();
        }
        iVar2 = -0x80000000;
        if ((float)(int)fVar37 != INFINITY) {
          iVar2 = (int)fVar37;
        }
        lStack_f0 = CONCAT44(lStack_f0._4_4_,iVar2);
        uVar23 = func_0x03b38bf4(*(undefined8 *)(PTR_DAT_08794570 + 0x48),&lStack_f0);
        if (plVar27 != (long *)0x0) {
          func_0x066f76a8(plVar27,*plVar21,uVar23,*puVar36);
          return plVar27;
        }
      }
      func_0x03690794(&lStack_f0);
      func_0x03c2743c(uStack_100);
      uVar23 = func_0x03690690();
      puVar7 = PTR_DAT_087949e8;
      puVar6 = PTR_DAT_087949e0;
      apcStack_120[0] = il2cpp_Analytics__HeroesScreenOpened;
      puStack_110 = puVar36;
      plStack_108 = plVar21;
      plStack_f8 = plVar27;
      if ((bRam0000000008d6d473 & 1) == 0) {
        func_0x03b38a70(PTR_DAT_087a6ec0);
        func_0x03b38a70(PTR_DAT_08794a00);
        func_0x03b38a70(PTR_DAT_087949e0);
        func_0x03b38a70(PTR_DAT_087949e8);
        func_0x03b38a70(PTR_DAT_087a70b8);
        func_0x03b38a70(PTR_DAT_087a7388);
        bRam0000000008d6d473 = 1;
      }
      plVar21 = (long *)func_0x03b38d08(*(undefined8 *)puVar7);
      func_0x066f6910(plVar21,*(undefined8 *)puVar6);
      puVar8 = PTR_DAT_087a7388;
      puVar6 = PTR_DAT_087a6ec0;
      if (plVar21 == (long *)0x0) {
        auVar39 = func_0x03b38d18();
        puVar8 = PTR_DAT_087949e8;
        puVar6 = PTR_DAT_087949e0;
        pcStack_160 = il2cpp_Analytics__SkinAvailable;
        puStack_140 = (undefined8 *)puVar7;
        plStack_138 = (long *)0x8d6d000;
        puStack_158 = unaff_x25;
        plStack_150 = unaff_x24;
        plStack_148 = unaff_x23;
        plStack_130 = plVar21;
        uStack_128 = uVar23;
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
        plVar21 = (long *)func_0x03b38d08(*(undefined8 *)puVar8);
        func_0x066f6910(plVar21,*(undefined8 *)puVar6);
        puVar10 = PTR_DAT_087a7398;
        puVar9 = PTR_DAT_087a7390;
        puVar7 = PTR_DAT_087a6ec0;
        puVar6 = PTR_DAT_08794a00;
        if (plVar21 == (long *)0x0) {
          uVar23 = func_0x03b38d18();
          puVar7 = PTR_DAT_087949e8;
          puVar6 = PTR_DAT_087949e0;
          apcStack_190[0] = il2cpp_Analytics__SkinScreenOpened;
          puStack_180 = (undefined8 *)0x8d6d000;
          plStack_178 = plVar21;
          auStack_170 = auVar39;
          if ((bRam0000000008d6d475 & 1) == 0) {
            func_0x03b38a70(PTR_DAT_087a6ec0);
            func_0x03b38a70(PTR_DAT_08794a00);
            func_0x03b38a70(PTR_DAT_087949e0);
            func_0x03b38a70(PTR_DAT_087949e8);
            func_0x03b38a70(PTR_DAT_087a73a0);
            func_0x03b38a70(PTR_DAT_087a73a8);
            bRam0000000008d6d475 = 1;
          }
          plVar21 = (long *)func_0x03b38d08(*(undefined8 *)puVar7);
          func_0x066f6910(plVar21,*(undefined8 *)puVar6);
          puVar9 = PTR_DAT_087a73a8;
          puVar6 = PTR_DAT_087a6ec0;
          if (plVar21 == (long *)0x0) {
            auVar39 = func_0x03b38d18();
            unaff_x23 = (long *)PTR_DAT_087949e8;
            puVar6 = PTR_DAT_087949e0;
            pcStack_1d0 = il2cpp_Analytics__SkinUnlocked;
            plStack_1b8 = (long *)puVar8;
            puStack_1b0 = (undefined8 *)puVar7;
            plStack_1a8 = (long *)0x8d6d000;
            puStack_1c8 = unaff_x25;
            plStack_1c0 = unaff_x24;
            plStack_1a0 = plVar21;
            uStack_198 = uVar23;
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
            plVar21 = (long *)func_0x03b38d08(*unaff_x23);
            func_0x066f6910(plVar21,*(undefined8 *)puVar6);
            puVar9 = PTR_DAT_087a7390;
            puVar8 = PTR_DAT_087a6ec0;
            puVar7 = PTR_DAT_0879d400;
            puVar6 = PTR_DAT_08794a00;
            if (plVar21 == (long *)0x0) {
              uVar23 = func_0x03b38d18();
              puVar7 = PTR_DAT_087949e8;
              puVar6 = PTR_DAT_087949e0;
              pcStack_200 = il2cpp_Analytics__DecalAvailable;
              puStack_1f0 = (undefined8 *)0x8d6d000;
              plStack_1e8 = plVar21;
              if ((bRam0000000008d6d477 & 1) == 0) {
                uStack_1e0 = auVar39._8_8_;
                uStack_1d8 = auVar39._0_8_;
                func_0x03b38a70(PTR_DAT_087a6ec0);
                func_0x03b38a70(PTR_DAT_08794a00);
                func_0x03b38a70(PTR_DAT_087949e0);
                func_0x03b38a70(PTR_DAT_087949e8);
                func_0x03b38a70(PTR_DAT_087a73b0);
                func_0x03b38a70(PTR_DAT_087a73b8);
                auVar39._8_8_ = uStack_1e0;
                auVar39._0_8_ = uStack_1d8;
                bRam0000000008d6d477 = 1;
              }
              uStack_1e0 = auVar39._8_8_;
              uStack_1d8 = auVar39._0_8_;
              plVar21 = (long *)func_0x03b38d08(*(undefined8 *)puVar7);
              func_0x066f6910(plVar21,*(undefined8 *)puVar6);
              puVar8 = PTR_DAT_087a73b8;
              puVar6 = PTR_DAT_087a6ec0;
              if (plVar21 == (long *)0x0) {
                auVar39 = func_0x03b38d18();
                puVar8 = PTR_DAT_087949e8;
                puVar6 = PTR_DAT_087949e0;
                pcStack_240 = il2cpp_Analytics__SendInGameTrackingEvent;
                puStack_228 = (undefined *)unaff_x23;
                puStack_220 = puVar7;
                uStack_218 = 0x8d6d000;
                uVar33 = auVar39._8_8_ & 0xffffffff;
                plVar27 = (long *)(auVar39._0_8_ & 0xffffffff);
                puStack_238 = unaff_x25;
                plStack_230 = unaff_x24;
                plStack_210 = plVar21;
                uStack_208 = uVar23;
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
                lVar22 = func_0x03b38d08(*(undefined8 *)puVar8);
                func_0x066f6910(lVar22,*(undefined8 *)puVar6);
                puVar6 = PTR_DAT_08794570;
                uStack_244 = auVar39._0_4_;
                uVar23 = func_0x03b38bf4(*(undefined8 *)(PTR_DAT_08794570 + 0x48),&uStack_244);
                puVar11 = PTR_DAT_087a73d0;
                puVar10 = PTR_DAT_087a73c8;
                puVar9 = PTR_DAT_087a6ec0;
                puVar7 = PTR_DAT_08794a00;
                if (lVar22 != 0) {
                  func_0x066f76a8(lVar22,*(undefined8 *)PTR_DAT_087a73c0,uVar23,
                                  *(undefined8 *)PTR_DAT_08794a00);
                  uStack_248 = auVar39._8_4_;
                  uVar23 = func_0x03b38bf4(*(undefined8 *)(puVar6 + 0x48),&uStack_248);
                  func_0x066f76a8(lVar22,*(undefined8 *)puVar11,uVar23,*(undefined8 *)puVar7);
                  if (*(int *)(*(long *)puVar9 + 0xe4) == 0) {
                    func_0x03b38bec();
                  }
                  plVar27 = (long *)il2cpp_Analytics__AdjustProductEvent
                                              (*(undefined8 *)puVar10,lVar22,0);
                  return plVar27;
                }
                uVar23 = func_0x03b38d18();
                puVar9 = PTR_DAT_087949e8;
                puVar7 = PTR_DAT_087949e0;
                pcStack_280 = il2cpp_Analytics__SendPortalEntered;
                puStack_270 = (undefined8 *)puVar6;
                plStack_268 = plVar27;
                lStack_260 = lVar22;
                uStack_258 = uVar33;
                if ((bRam0000000008d6d479 & 1) == 0) {
                  func_0x03b38a70(PTR_DAT_087a6ec0);
                  func_0x03b38a70(PTR_DAT_08794a00);
                  func_0x03b38a70(PTR_DAT_087949e0);
                  func_0x03b38a70(PTR_DAT_087949e8);
                  func_0x03b38a70(PTR_DAT_087a73d8);
                  func_0x03b38a70(PTR_DAT_087a73e0);
                  bRam0000000008d6d479 = 1;
                }
                plVar21 = (long *)func_0x03b38d08(*(undefined8 *)puVar9);
                func_0x066f6910(plVar21,*(undefined8 *)puVar7);
                puVar7 = PTR_DAT_087a73e0;
                puVar6 = PTR_DAT_087a6ec0;
                if (plVar21 == (long *)0x0) {
                  auVar39 = func_0x03b38d18();
                  unaff_x23 = (long *)PTR_DAT_087949e8;
                  puVar6 = PTR_DAT_087949e0;
                  pcStack_2c0 = il2cpp_Analytics__SendSwingButtonPressed;
                  puStack_2a8 = puVar8;
                  puStack_2a0 = puVar9;
                  uStack_298 = 0x8d6d000;
                  plVar27 = (long *)(auVar39._0_8_ & 0xffffffff);
                  puStack_2b8 = unaff_x25;
                  plStack_2b0 = unaff_x24;
                  plStack_290 = plVar21;
                  uStack_288 = uVar23;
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
                  lVar22 = func_0x03b38d08(*unaff_x23);
                  func_0x066f6910(lVar22,*(undefined8 *)puVar6);
                  puVar36 = (undefined8 *)PTR_DAT_08794570;
                  uStack_2c4 = auVar39._0_4_;
                  uVar23 = func_0x03b38bf4(*(undefined8 *)(PTR_DAT_08794570 + 0x48),&uStack_2c4);
                  puVar9 = PTR_DAT_087a73f0;
                  puVar8 = PTR_DAT_087a73e8;
                  puVar7 = PTR_DAT_087a6ec0;
                  puVar6 = PTR_DAT_08794a00;
                  if (lVar22 != 0) {
                    func_0x066f76a8(lVar22,*(undefined8 *)PTR_DAT_087a2d40,uVar23,
                                    *(undefined8 *)PTR_DAT_08794a00);
                    abStack_2c8[0] = auVar39[8] & 1;
                    uVar23 = func_0x03b38bf4(*(undefined8 *)((long)puVar36 + 0x28),abStack_2c8);
                    func_0x066f76a8(lVar22,*(undefined8 *)puVar9,uVar23,*(undefined8 *)puVar6);
                    if (*(int *)(*(long *)puVar7 + 0xe4) == 0) {
                      func_0x03b38bec();
                    }
                    plVar27 = (long *)il2cpp_Analytics__AdjustProductEvent
                                                (*(undefined8 *)puVar8,lVar22,0);
                    return plVar27;
                  }
                  func_0x03b38d18();
                  puVar6 = PTR_DAT_087a6ec0;
                  pcStack_2f0 = il2cpp_Analytics__SendSwinged;
                  if ((bRam0000000008d6d47b & 1) == 0) {
                    func_0x03b38a70(PTR_DAT_087a6ec0);
                    func_0x03b38a70(PTR_DAT_087a73f8);
                    bRam0000000008d6d47b = 1;
                  }
                  puVar7 = PTR_DAT_087a73f8;
                  if (*(int *)(*(long *)puVar6 + 0xe4) == 0) {
                    func_0x03b38bec();
                  }
                  uVar23 = *(undefined8 *)puVar7;
                  plVar21 = (long *)0x0;
                  plVar29 = (long *)0x0;
                  ppcVar13 = (code **)auStack_2d0;
                  auVar5._8_8_ = 0;
                  auVar5._0_8_ = auVar39._8_8_ & 0xffffffff;
                  auVar40 = auVar5 << 0x40;
                }
                else {
                  param_4 = *(undefined8 *)PTR_DAT_08794a00;
                  func_0x066f76a8(plVar21,*(undefined8 *)PTR_DAT_087a73d8,uVar23);
                  if (*(int *)(*(long *)puVar6 + 0xe4) == 0) {
                    func_0x03b38bec();
                  }
                  auVar40._8_8_ = uStack_258;
                  auVar40._0_8_ = lStack_260;
                  uVar23 = *(undefined8 *)puVar7;
                  plVar29 = (long *)0x0;
                  ppcVar13 = (code **)auStack_250;
                  plVar27 = plStack_268;
                  puVar36 = puStack_270;
                  unaff_x23 = (long *)puVar8;
                  pcStack_2f0 = pcStack_280;
                }
              }
              else {
                param_4 = *(undefined8 *)PTR_DAT_08794a00;
                func_0x066f76a8(plVar21,*(undefined8 *)PTR_DAT_087a73b0,uVar23);
                if (*(int *)(*(long *)puVar6 + 0xe4) == 0) {
                  func_0x03b38bec();
                }
                auVar40._8_8_ = uStack_1d8;
                auVar40._0_8_ = uStack_1e0;
                uVar23 = *(undefined8 *)puVar8;
                plVar29 = (long *)0x0;
                ppcVar13 = &pcStack_1d0;
                plVar27 = plStack_1e8;
                puVar36 = puStack_1f0;
                pcStack_2f0 = pcStack_200;
              }
            }
            else {
              func_0x066f76a8(plVar21,*(undefined8 *)PTR_DAT_087a73a0,auVar39._8_8_,
                              *(undefined8 *)PTR_DAT_08794a00);
              param_4 = *(undefined8 *)puVar6;
              func_0x066f76a8(plVar21,*(undefined8 *)puVar9,auVar39._0_8_);
              if (*(int *)(*(long *)puVar8 + 0xe4) == 0) {
                func_0x03b38bec();
              }
              auVar40._8_8_ = uStack_198;
              auVar40._0_8_ = plStack_1a0;
              uVar23 = *(undefined8 *)puVar7;
              plVar29 = (long *)0x0;
              ppcVar13 = apcStack_190;
              plVar27 = plStack_1a8;
              puVar36 = puStack_1b0;
              unaff_x23 = plStack_1b8;
              unaff_x24 = plStack_1c0;
              unaff_x25 = puStack_1c8;
              pcStack_2f0 = pcStack_1d0;
            }
          }
          else {
            param_4 = *(undefined8 *)PTR_DAT_08794a00;
            func_0x066f76a8(plVar21,*(undefined8 *)PTR_DAT_087a73a0,uVar23);
            if (*(int *)(*(long *)puVar6 + 0xe4) == 0) {
              func_0x03b38bec();
            }
            uVar23 = *(undefined8 *)puVar9;
            plVar29 = (long *)0x0;
            ppcVar13 = &pcStack_160;
            plVar27 = plStack_178;
            puVar36 = puStack_180;
            unaff_x23 = (long *)puVar8;
            pcStack_2f0 = apcStack_190[0];
            auVar40 = auStack_170;
          }
        }
        else {
          func_0x066f76a8(plVar21,*(undefined8 *)PTR_DAT_087a73a0,auVar39._0_8_,
                          *(undefined8 *)PTR_DAT_08794a00);
          param_4 = *(undefined8 *)puVar6;
          func_0x066f76a8(plVar21,*(undefined8 *)puVar9,auVar39._8_8_);
          if (*(int *)(*(long *)puVar7 + 0xe4) == 0) {
            func_0x03b38bec();
          }
          auVar40._8_8_ = uStack_128;
          auVar40._0_8_ = plStack_130;
          uVar23 = *(undefined8 *)puVar10;
          plVar29 = (long *)0x0;
          ppcVar13 = apcStack_120;
          plVar27 = plStack_138;
          puVar36 = puStack_140;
          unaff_x23 = plStack_148;
          unaff_x24 = plStack_150;
          unaff_x25 = puStack_158;
          pcStack_2f0 = pcStack_160;
        }
      }
      else {
        param_4 = *(undefined8 *)PTR_DAT_08794a00;
        func_0x066f76a8(plVar21,*(undefined8 *)PTR_DAT_087a70b8,uVar23);
        if (*(int *)(*(long *)puVar6 + 0xe4) == 0) {
          func_0x03b38bec();
        }
        auVar40._8_8_ = plStack_f8;
        auVar40._0_8_ = uStack_100;
        uVar23 = *(undefined8 *)puVar8;
        plVar29 = (long *)0x0;
        ppcVar13 = (code **)&lStack_f0;
        plVar27 = plStack_108;
        puVar36 = puStack_110;
        pcStack_2f0 = apcStack_120[0];
      }
      goto code_r0x03ecbb44;
    }
LAB_03ed1734:
    unaff_x20 = uVar31;
    unaff_x19 = uVar33;
    unaff_x30 = il2cpp_Analytics__BlockingTutorialStarted;
    func_0x03b38d18();
  }
  else {
    if (*(int *)(*plVar27 + 0xe4) == 0) {
      func_0x03b38bec();
    }
    if (cRam0000000008d6d55e == '\0') {
      func_0x03b38a70(PTR_DAT_087a6ec0);
      cRam0000000008d6d55e = '\x01';
    }
    lVar22 = *plVar27;
    if (*(int *)(lVar22 + 0xe4) == 0) {
      func_0x03b38bec();
      lVar22 = *plVar27;
    }
    uVar33 = 0x8d6d000;
    uVar31 = (ulong)param_1;
    if (**(long **)(lVar22 + 0xb8) == 0) goto LAB_03ed1734;
    pbVar14 = (byte *)register0x00000008;
    plVar27 = unaff_x21;
    puVar36 = unaff_x22;
  }
  puVar6 = PTR_DAT_087a6ec0;
  *(code **)(pbVar14 + -0x20) = unaff_x30;
  *(ulong *)(pbVar14 + -0x10) = unaff_x20;
  *(ulong *)(pbVar14 + -8) = unaff_x19;
  if ((bRam0000000008d6d46f & 1) == 0) {
    func_0x03b38a70(PTR_DAT_087a6ec0);
    func_0x03b38a70(PTR_DAT_087a7350);
    bRam0000000008d6d46f = 1;
  }
  puVar7 = PTR_DAT_087a7350;
  if (*(int *)(*(long *)puVar6 + 0xe4) == 0) {
    func_0x03b38bec();
  }
  uVar23 = *(undefined8 *)puVar7;
  plVar29 = (long *)0x0;
  ppcVar13 = (code **)pbVar14;
  plVar21 = (long *)0x0;
  pcStack_2f0 = *(code **)(pbVar14 + -0x20);
  auVar40 = *(undefined1 (*) [16])(pbVar14 + -0x10);
code_r0x03ecbb44:
  puVar6 = PTR_DAT_087a6ec0;
  *(code **)((long)ppcVar13 + -0x60) = pcStack_2f0;
  *(undefined **)((long)ppcVar13 + -0x50) = unaff_x28;
  *(undefined **)((long)ppcVar13 + -0x48) = unaff_x27;
  *(undefined **)((long)ppcVar13 + -0x40) = unaff_x26;
  *(undefined **)((long)ppcVar13 + -0x38) = unaff_x25;
  *(long **)((long)ppcVar13 + -0x30) = unaff_x24;
  *(long **)((long)ppcVar13 + -0x28) = unaff_x23;
  *(undefined8 **)((long)ppcVar13 + -0x20) = puVar36;
  *(long **)((long)ppcVar13 + -0x18) = plVar27;
  *(undefined1 (*) [16])((long)ppcVar13 + -0x10) = auVar40;
  plVar34 = (long *)0x8d6d000;
  plVar27 = plVar29;
  uVar30 = param_4;
  uVar33 = param_5;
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
    uVar30 = param_4;
    uVar33 = param_5;
  }
  if (*(int *)(*(long *)puVar6 + 0xe4) == 0) {
    func_0x03b38bec();
  }
  if (cRam0000000008d6d55e == '\0') {
    func_0x03b38a70(PTR_DAT_087a6ec0);
    cRam0000000008d6d55e = '\x01';
  }
  lVar22 = *(long *)puVar6;
  if (*(int *)(lVar22 + 0xe4) == 0) {
    func_0x03b38bec();
    lVar22 = *(long *)puVar6;
  }
  if (**(long **)(lVar22 + 0xb8) == 0) {
    uVar28 = *(undefined8 *)PTR_DAT_087a7048;
    uVar20 = func_0x07ffaf68(*(undefined8 *)PTR_DAT_087a7050,uVar23,uVar28,0);
    puVar6 = PTR_DAT_08794310;
    uVar23 = *(undefined8 *)((long)ppcVar13 + -0x20);
    uVar30 = *(undefined8 *)((long)ppcVar13 + -0x28);
    *(undefined8 *)((long)ppcVar13 + -0x20) = *(undefined8 *)((long)ppcVar13 + -0x60);
    *(undefined8 *)((long)ppcVar13 + -0x18) = *(undefined8 *)((long)ppcVar13 + -0x18);
    *(undefined8 *)((long)ppcVar13 + -0x10) = *(undefined8 *)((long)ppcVar13 + -0x10);
    *(undefined8 *)((long)ppcVar13 + -8) = *(undefined8 *)((long)ppcVar13 + -8);
    if ((bRam0000000008d6c43c & 1) == 0) {
      func_0x03b38a70(PTR_DAT_08794310,0);
      bRam0000000008d6c43c = 1;
    }
    if (*(int *)(*(long *)puVar6 + 0xe4) == 0) {
      func_0x03b38bec();
    }
    puVar6 = PTR_DAT_08794310;
    uVar26 = 0;
    *(undefined8 *)((long)ppcVar13 + -0x20) = *(undefined8 *)((long)ppcVar13 + -0x20);
    *(undefined8 *)((long)ppcVar13 + -0x18) = *(undefined8 *)((long)ppcVar13 + -0x18);
    *(undefined8 *)((long)ppcVar13 + -0x10) = *(undefined8 *)((long)ppcVar13 + -0x10);
    *(undefined8 *)((long)ppcVar13 + -8) = *(undefined8 *)((long)ppcVar13 + -8);
    if ((bRam0000000008d816d5 & 1) == 0) {
      func_0x03b38a70(PTR_DAT_08794310,0);
      func_0x03b38a70(PTR_DAT_08799b20);
      bRam0000000008d816d5 = 1;
      uVar26 = extraout_x1;
    }
    if (*(int *)(*(long *)puVar6 + 0xe4) == 0) {
      func_0x03b38bec();
      uVar26 = extraout_x1_00;
    }
    if (cRam0000000008d6bada == '\0') {
      func_0x03b38a70(PTR_DAT_08794310,uVar26);
      cRam0000000008d6bada = '\x01';
    }
    lVar22 = *(long *)puVar6;
    if (*(int *)(lVar22 + 0xe4) == 0) {
      func_0x03b38bec();
      lVar22 = *(long *)puVar6;
    }
    plVar27 = *(long **)(*(long *)(lVar22 + 0xb8) + 8);
    if (plVar27 != (long *)0x0) {
      lVar22 = *plVar27;
      uVar33 = (ulong)*(ushort *)(lVar22 + 0x12e);
      if (uVar33 == 0) goto LAB_07b19e34;
      piVar32 = (int *)(*(long *)(lVar22 + 0xb0) + 8);
      goto LAB_07b19e1c;
    }
    auVar39 = func_0x03b38d18();
    puVar6 = PTR_DAT_08794310;
    *(undefined1 **)((long)ppcVar13 + -0x50) = &il2cpp_UnityEngine_Debug__LogError;
    *(undefined8 *)((long)ppcVar13 + -0x40) = uVar23;
    *(undefined8 *)((long)ppcVar13 + -0x38) = 0x8d6b000;
    *(undefined8 *)((long)ppcVar13 + -0x30) = 0;
    *(undefined8 *)((long)ppcVar13 + -0x28) = uVar20;
    if ((bRam0000000008d816d6 & 1) == 0) {
      func_0x03b38a70(PTR_DAT_08794310);
      func_0x03b38a70(PTR_DAT_08799b20);
      bRam0000000008d816d6 = 1;
    }
    if (*(int *)(*(long *)puVar6 + 0xe4) == 0) {
      func_0x03b38bec();
    }
    if (cRam0000000008d6bada == '\0') {
      func_0x03b38a70(PTR_DAT_08794310);
      cRam0000000008d6bada = '\x01';
    }
    lVar22 = *(long *)puVar6;
    if (*(int *)(lVar22 + 0xe4) == 0) {
      func_0x03b38bec();
      lVar22 = *(long *)puVar6;
    }
    plVar27 = *(long **)(*(long *)(lVar22 + 0xb8) + 8);
    if (plVar27 != (long *)0x0) {
      lVar22 = *plVar27;
      uVar33 = (ulong)*(ushort *)(lVar22 + 0x12e);
      if (uVar33 == 0) goto LAB_07b19f44;
      piVar32 = (int *)(*(long *)(lVar22 + 0xb0) + 8);
      goto LAB_07b19f2c;
    }
    auVar40 = func_0x03b38d18();
    puVar6 = PTR_DAT_08794310;
    *(undefined1 **)((long)ppcVar13 + -0x80) = &il2cpp_UnityEngine_Debug__LogErrorFormat;
    *(undefined8 *)((long)ppcVar13 + -0x70) = 0x8d6b000;
    *(undefined8 *)((long)ppcVar13 + -0x68) = 0;
    *(undefined1 (*) [16])((long)ppcVar13 + -0x60) = auVar39;
    if ((bRam0000000008d816d7 & 1) == 0) {
      func_0x03b38a70(PTR_DAT_08794310);
      func_0x03b38a70(PTR_DAT_08799b20);
      bRam0000000008d816d7 = 1;
    }
    if (*(int *)(*(long *)puVar6 + 0xe4) == 0) {
      func_0x03b38bec();
    }
    if (cRam0000000008d6bada == '\0') {
      func_0x03b38a70(PTR_DAT_08794310);
      cRam0000000008d6bada = '\x01';
    }
    lVar22 = *(long *)puVar6;
    if (*(int *)(lVar22 + 0xe4) == 0) {
      func_0x03b38bec();
      lVar22 = *(long *)puVar6;
    }
    plVar27 = *(long **)(*(long *)(lVar22 + 0xb8) + 8);
    if (plVar27 != (long *)0x0) {
      lVar22 = *plVar27;
      uVar33 = (ulong)*(ushort *)(lVar22 + 0x12e);
      if (uVar33 == 0) goto LAB_07b1a05c;
      piVar32 = (int *)(*(long *)(lVar22 + 0xb0) + 8);
      goto LAB_07b1a044;
    }
    auVar39 = func_0x03b38d18();
    puVar6 = PTR_DAT_08794310;
    *(undefined1 **)((long)ppcVar13 + -0xb0) = &il2cpp_UnityEngine_Debug__LogErrorFormat;
    *(undefined8 *)((long)ppcVar13 + -0xa8) = uVar30;
    *(undefined8 *)((long)ppcVar13 + -0xa0) = 0x8d6b000;
    *(undefined8 *)((long)ppcVar13 + -0x98) = 0;
    *(undefined1 (*) [16])((long)ppcVar13 + -0x90) = auVar40;
    uVar23 = uVar28;
    if ((bRam0000000008d816d8 & 1) == 0) {
      func_0x03b38a70(PTR_DAT_08794310);
      func_0x03b38a70(PTR_DAT_08799d60);
      bRam0000000008d816d8 = 1;
    }
    if (*(int *)(*(long *)puVar6 + 0xe4) == 0) {
      func_0x03b38bec();
    }
    if (cRam0000000008d6bada == '\0') {
      func_0x03b38a70(PTR_DAT_08794310);
      cRam0000000008d6bada = '\x01';
    }
    lVar22 = *(long *)puVar6;
    if (*(int *)(lVar22 + 0xe4) == 0) {
      func_0x03b38bec();
      lVar22 = *(long *)puVar6;
    }
    plVar27 = *(long **)(*(long *)(lVar22 + 0xb8) + 8);
    if (plVar27 != (long *)0x0) {
      lVar22 = *plVar27;
      uVar33 = (ulong)*(ushort *)(lVar22 + 0x12e);
      if (uVar33 == 0) goto LAB_07b1a178;
      piVar32 = (int *)(*(long *)(lVar22 + 0xb0) + 8);
      goto LAB_07b1a160;
    }
    auVar40 = func_0x03b38d18();
    puVar6 = PTR_DAT_08794310;
    *(undefined1 **)((long)ppcVar13 + -0xe0) = &il2cpp_UnityEngine_Debug__LogWarning;
    *(undefined8 *)((long)ppcVar13 + -0xd0) = 0;
    *(undefined1 (*) [16])((long)ppcVar13 + -200) = auVar39;
    *(undefined8 *)((long)ppcVar13 + -0xb8) = uVar28;
    if ((bRam0000000008d816dc & 1) == 0) {
      func_0x03b38a70(PTR_DAT_08794310);
      func_0x03b38a70(PTR_DAT_08799b20);
      bRam0000000008d816dc = 1;
    }
    if (*(int *)(*(long *)puVar6 + 0xe4) == 0) {
      func_0x03b38bec();
    }
    if (cRam0000000008d6bada == '\0') {
      func_0x03b38a70(PTR_DAT_08794310);
      cRam0000000008d6bada = '\x01';
    }
    lVar22 = *(long *)puVar6;
    if (*(int *)(lVar22 + 0xe4) == 0) {
      func_0x03b38bec();
      lVar22 = *(long *)puVar6;
    }
    plVar27 = *(long **)(*(long *)(lVar22 + 0xb8) + 8);
    if (plVar27 != (long *)0x0) {
      lVar22 = *plVar27;
      uVar33 = (ulong)*(ushort *)(lVar22 + 0x12e);
      if (uVar33 == 0) goto LAB_07b1a290;
      piVar32 = (int *)(*(long *)(lVar22 + 0xb0) + 8);
      goto LAB_07b1a278;
    }
    auVar39 = func_0x03b38d18();
    puVar6 = PTR_DAT_08794310;
    *(undefined1 **)((long)ppcVar13 + -0x110) = &il2cpp_UnityEngine_Debug__LogWarningFormat;
    *(undefined8 *)((long)ppcVar13 + -0x100) = 0x8d6b000;
    *(undefined8 *)((long)ppcVar13 + -0xf8) = 0;
    *(undefined1 (*) [16])((long)ppcVar13 + -0xf0) = auVar40;
    if ((bRam0000000008d816dd & 1) == 0) {
      func_0x03b38a70(PTR_DAT_08794310);
      func_0x03b38a70(PTR_DAT_08799b20);
      bRam0000000008d816dd = 1;
    }
    if (*(int *)(*(long *)puVar6 + 0xe4) == 0) {
      func_0x03b38bec();
    }
    if (cRam0000000008d6bada == '\0') {
      func_0x03b38a70(PTR_DAT_08794310);
      cRam0000000008d6bada = '\x01';
    }
    lVar22 = *(long *)puVar6;
    if (*(int *)(lVar22 + 0xe4) == 0) {
      func_0x03b38bec();
      lVar22 = *(long *)puVar6;
    }
    plVar27 = *(long **)(*(long *)(lVar22 + 0xb8) + 8);
    if (plVar27 != (long *)0x0) {
      lVar22 = *plVar27;
      uVar33 = (ulong)*(ushort *)(lVar22 + 0x12e);
      if (uVar33 == 0) goto LAB_07b1a3a8;
      piVar32 = (int *)(*(long *)(lVar22 + 0xb0) + 8);
      goto LAB_07b1a390;
    }
    auVar40 = func_0x03b38d18();
    puVar6 = PTR_DAT_08794310;
    *(undefined1 **)((long)ppcVar13 + -0x140) = &il2cpp_UnityEngine_Debug__LogWarningFormat;
    *(undefined8 *)((long)ppcVar13 + -0x138) = 0x8d6b000;
    *(undefined8 *)((long)ppcVar13 + -0x130) = 0x8d6b000;
    *(undefined8 *)((long)ppcVar13 + -0x128) = 0;
    *(undefined1 (*) [16])((long)ppcVar13 + -0x120) = auVar39;
    uVar30 = uVar23;
    if ((bRam0000000008d816de & 1) == 0) {
      func_0x03b38a70(PTR_DAT_08794310);
      func_0x03b38a70(PTR_DAT_08799d60);
      bRam0000000008d816de = 1;
    }
    if (*(int *)(*(long *)puVar6 + 0xe4) == 0) {
      func_0x03b38bec();
    }
    if (cRam0000000008d6bada == '\0') {
      func_0x03b38a70(PTR_DAT_08794310);
      cRam0000000008d6bada = '\x01';
    }
    lVar22 = *(long *)puVar6;
    if (*(int *)(lVar22 + 0xe4) == 0) {
      func_0x03b38bec();
      lVar22 = *(long *)puVar6;
    }
    plVar27 = *(long **)(*(long *)(lVar22 + 0xb8) + 8);
    if (plVar27 != (long *)0x0) {
      lVar22 = *plVar27;
      uVar33 = (ulong)*(ushort *)(lVar22 + 0x12e);
      if (uVar33 == 0) goto LAB_07b1a4c4;
      piVar32 = (int *)(*(long *)(lVar22 + 0xb0) + 8);
      goto LAB_07b1a4ac;
    }
    plVar21 = (long *)func_0x03b38d18();
    *(undefined1 **)((long)ppcVar13 + -0x160) = &il2cpp_UnityEngine_Debug__Assert;
    *(long *)((long)ppcVar13 + -0x150) = auVar40._8_8_;
    *(undefined8 *)((long)ppcVar13 + -0x148) = uVar23;
    plVar27 = plVar21;
    if ((bRam0000000008d816df & 1) == 0) {
      func_0x03b38a70(PTR_DAT_08794310);
      func_0x03b38a70(PTR_DAT_08799b20);
      plVar27 = (long *)func_0x03b38a70(PTR_DAT_0883c4d8);
      bRam0000000008d816df = 1;
    }
    puVar6 = PTR_DAT_08794310;
    if (((ulong)plVar21 & 1) != 0) {
      return plVar27;
    }
    if (*(int *)(*(long *)PTR_DAT_08794310 + 0xe4) == 0) {
      func_0x03b38bec();
    }
    if (cRam0000000008d6bada == '\0') {
      func_0x03b38a70(PTR_DAT_08794310);
      cRam0000000008d6bada = '\x01';
    }
    lVar22 = *(long *)puVar6;
    if (*(int *)(lVar22 + 0xe4) == 0) {
      func_0x03b38bec();
      lVar22 = *(long *)puVar6;
    }
    plVar27 = *(long **)(*(long *)(lVar22 + 0xb8) + 8);
    if (plVar27 != (long *)0x0) {
      lVar22 = *plVar27;
      uVar33 = (ulong)*(ushort *)(lVar22 + 0x12e);
      uVar23 = *(undefined8 *)PTR_DAT_0883c4d8;
      if (uVar33 == 0) goto LAB_07b1a5fc;
      piVar32 = (int *)(*(long *)(lVar22 + 0xb0) + 8);
      goto LAB_07b1a5e4;
    }
    auVar39 = func_0x03b38d18();
    *(undefined1 **)((long)ppcVar13 + -0x180) = &il2cpp_UnityEngine_Debug__Assert;
    *(long *)((long)ppcVar13 + -0x178) = auVar40._0_8_;
    *(undefined8 *)((long)ppcVar13 + -0x170) = 0x8d6b000;
    *(undefined8 *)((long)ppcVar13 + -0x168) = 0;
    plVar27 = auVar39._0_8_;
    if ((bRam0000000008d816e0 & 1) == 0) {
      func_0x03b38a70(PTR_DAT_08794310);
      plVar27 = (long *)func_0x03b38a70(PTR_DAT_08799b20);
      bRam0000000008d816e0 = 1;
    }
    puVar6 = PTR_DAT_08794310;
    if (((ulong)auVar39._0_8_ & 1) != 0) {
      return plVar27;
    }
    if (*(int *)(*(long *)PTR_DAT_08794310 + 0xe4) == 0) {
      func_0x03b38bec();
    }
    if (cRam0000000008d6bada == '\0') {
      func_0x03b38a70(PTR_DAT_08794310);
      cRam0000000008d6bada = '\x01';
    }
    lVar22 = *(long *)puVar6;
    if (*(int *)(lVar22 + 0xe4) == 0) {
      func_0x03b38bec();
      lVar22 = *(long *)puVar6;
    }
    plVar27 = *(long **)(*(long *)(lVar22 + 0xb8) + 8);
    if (plVar27 != (long *)0x0) {
      lVar22 = *plVar27;
      uVar33 = (ulong)*(ushort *)(lVar22 + 0x12e);
      if (uVar33 == 0) goto LAB_07b1a718;
      piVar32 = (int *)(*(long *)(lVar22 + 0xb0) + 8);
      goto LAB_07b1a700;
    }
    auVar40 = func_0x03b38d18();
    *(undefined1 **)((long)ppcVar13 + -0x1b0) = &il2cpp_UnityEngine_Debug__AssertFormat;
    *(undefined8 *)((long)ppcVar13 + -0x1a0) = 0;
    *(undefined8 *)((long)ppcVar13 + -0x198) = 0x8d6b000;
    *(undefined8 *)((long)ppcVar13 + -400) = 0;
    *(long *)((long)ppcVar13 + -0x188) = auVar39._8_8_;
    plVar27 = auVar40._0_8_;
    if ((bRam0000000008d816e1 & 1) == 0) {
      func_0x03b38a70(PTR_DAT_08794310);
      plVar27 = (long *)func_0x03b38a70(PTR_DAT_08799b20);
      bRam0000000008d816e1 = 1;
    }
    puVar6 = PTR_DAT_08794310;
    if (((ulong)auVar40._0_8_ & 1) != 0) {
      return plVar27;
    }
    if (*(int *)(*(long *)PTR_DAT_08794310 + 0xe4) == 0) {
      func_0x03b38bec();
    }
    if (cRam0000000008d6bada == '\0') {
      func_0x03b38a70(PTR_DAT_08794310);
      cRam0000000008d6bada = '\x01';
    }
    lVar22 = *(long *)puVar6;
    if (*(int *)(lVar22 + 0xe4) == 0) {
      func_0x03b38bec();
      lVar22 = *(long *)puVar6;
    }
    plVar27 = *(long **)(*(long *)(lVar22 + 0xb8) + 8);
    if (plVar27 != (long *)0x0) {
      lVar22 = *plVar27;
      uVar33 = (ulong)*(ushort *)(lVar22 + 0x12e);
      if (uVar33 == 0) goto LAB_07b1a840;
      piVar32 = (int *)(*(long *)(lVar22 + 0xb0) + 8);
      goto LAB_07b1a828;
    }
    uVar23 = func_0x03b38d18();
    puVar6 = PTR_DAT_08794310;
    *(undefined1 **)((long)ppcVar13 + -0x1d0) = &il2cpp_UnityEngine_Debug__LogAssertion;
    *(undefined8 *)((long)ppcVar13 + -0x1c8) = 0;
    *(long *)((long)ppcVar13 + -0x1c0) = auVar40._8_8_;
    *(undefined8 *)((long)ppcVar13 + -0x1b8) = uVar30;
    if ((bRam0000000008d816e2 & 1) == 0) {
      func_0x03b38a70(PTR_DAT_08794310);
      func_0x03b38a70(PTR_DAT_08799b20);
      bRam0000000008d816e2 = 1;
    }
    if (*(int *)(*(long *)puVar6 + 0xe4) == 0) {
      func_0x03b38bec();
    }
    if (cRam0000000008d6bada == '\0') {
      func_0x03b38a70(PTR_DAT_08794310);
      cRam0000000008d6bada = '\x01';
    }
    lVar22 = *(long *)puVar6;
    if (*(int *)(lVar22 + 0xe4) == 0) {
      func_0x03b38bec();
      lVar22 = *(long *)puVar6;
    }
    plVar27 = *(long **)(*(long *)(lVar22 + 0xb8) + 8);
    if (plVar27 != (long *)0x0) {
      lVar22 = *plVar27;
      uVar33 = (ulong)*(ushort *)(lVar22 + 0x12e);
      if (uVar33 == 0) goto LAB_07b1a950;
      piVar32 = (int *)(*(long *)(lVar22 + 0xb0) + 8);
      goto LAB_07b1a938;
    }
    auVar39 = func_0x03b38d18();
    puVar6 = PTR_DAT_08794310;
    *(undefined1 **)((long)ppcVar13 + -0x200) = &il2cpp_UnityEngine_Debug__LogAssertionFormat;
    *(undefined8 *)((long)ppcVar13 + -0x1f0) = 0x8d6b000;
    *(undefined8 *)((long)ppcVar13 + -0x1e8) = 0x8d6b000;
    *(undefined8 *)((long)ppcVar13 + -0x1e0) = 0;
    *(undefined8 *)((long)ppcVar13 + -0x1d8) = uVar23;
    if ((bRam0000000008d816e3 & 1) == 0) {
      func_0x03b38a70(PTR_DAT_08794310);
      func_0x03b38a70(PTR_DAT_08799b20);
      bRam0000000008d816e3 = 1;
    }
    if (*(int *)(*(long *)puVar6 + 0xe4) == 0) {
      func_0x03b38bec();
    }
    if (cRam0000000008d6bada == '\0') {
      func_0x03b38a70(PTR_DAT_08794310);
      cRam0000000008d6bada = '\x01';
    }
    lVar22 = *(long *)puVar6;
    if (*(int *)(lVar22 + 0xe4) == 0) {
      func_0x03b38bec();
      lVar22 = *(long *)puVar6;
    }
    plVar27 = *(long **)(*(long *)(lVar22 + 0xb8) + 8);
    if (plVar27 == (long *)0x0) {
      func_0x03b38d18();
      *(undefined1 **)((long)ppcVar13 + -0x210) = &il2cpp_UnityEngine_Debug__get_isDebugBuild;
      *(long *)((long)ppcVar13 + -0x208) = auVar39._8_8_;
      if (pcRam0000000008d816e8 == (code *)0x0) {
        pcRam0000000008d816e8 = (code *)func_0x03b38a34(&UNK_0196d288);
      }
                    /* WARNING: Could not recover jumptable at 0x07b1aacc. Too many branches */
                    /* WARNING: Treating indirect jump as call */
      plVar27 = (long *)(*pcRam0000000008d816e8)();
      return plVar27;
    }
    lVar22 = *plVar27;
    uVar33 = (ulong)*(ushort *)(lVar22 + 0x12e);
    if (uVar33 == 0) goto LAB_07b1aa60;
    piVar32 = (int *)(*(long *)(lVar22 + 0xb0) + 8);
    goto LAB_07b1aa48;
  }
  if (*(int *)(lVar22 + 0xe4) == 0) {
    func_0x03b38bec();
  }
  if (cRam0000000008d6d55e == '\0') {
    func_0x03b38a70(PTR_DAT_087a6ec0);
    cRam0000000008d6d55e = '\x01';
  }
  lVar22 = *(long *)puVar6;
  if (*(int *)(lVar22 + 0xe4) == 0) {
    func_0x03b38bec();
    lVar22 = *(long *)puVar6;
  }
  puVar7 = PTR_DAT_087a14a0;
  plVar19 = unaff_x24;
  if (**(long **)(lVar22 + 0xb8) != 0) {
    plVar35 = *(long **)(**(long **)(lVar22 + 0xb8) + 0x10);
    plVar34 = (long *)0x0;
    if (plVar35 != (long *)0x0) {
      lVar22 = *plVar35;
      uVar31 = (ulong)*(ushort *)(lVar22 + 0x12e);
      if (uVar31 != 0) {
        piVar32 = (int *)(*(long *)(lVar22 + 0xb0) + 8);
        do {
          if (*(long *)(piVar32 + -2) == *(long *)PTR_DAT_087a14a0) {
            puVar36 = (undefined8 *)(lVar22 + (long)(*piVar32 + 4) * 0x10 + 0x138);
            goto LAB_03ecbdc8;
          }
          uVar31 = uVar31 - 1;
          piVar32 = piVar32 + 4;
        } while (uVar31 != 0);
      }
      plVar27 = (long *)0x4;
      puVar36 = (undefined8 *)func_0x03b70e70(plVar35);
LAB_03ecbdc8:
      uVar16 = (*(code *)*puVar36)(plVar35,puVar36[1]);
      plVar34 = (long *)(ulong)uVar16;
      if (cRam0000000008d6d55e == '\0') {
        func_0x03b38a70(PTR_DAT_087a6ec0);
        cRam0000000008d6d55e = '\x01';
      }
      lVar22 = *(long *)puVar6;
      if (*(int *)(lVar22 + 0xe4) == 0) {
        func_0x03b38bec();
        lVar22 = *(long *)puVar6;
      }
      unaff_x27 = puVar7;
      if (**(long **)(lVar22 + 0xb8) != 0) {
        plVar35 = *(long **)(**(long **)(lVar22 + 0xb8) + 0x80);
        unaff_x23 = (long *)0x0;
        if (plVar35 != (long *)0x0) {
          lVar22 = *plVar35;
          uVar31 = (ulong)*(ushort *)(lVar22 + 0x12e);
          if (uVar31 != 0) {
            piVar32 = (int *)(*(long *)(lVar22 + 0xb0) + 8);
            do {
              if (*(long *)(piVar32 + -2) == *(long *)PTR_DAT_087a7020) {
                puVar36 = (undefined8 *)(lVar22 + (long)*piVar32 * 0x10 + 0x138);
                goto LAB_03ecbe70;
              }
              uVar31 = uVar31 - 1;
              piVar32 = piVar32 + 4;
            } while (uVar31 != 0);
          }
          puVar36 = (undefined8 *)func_0x03b70e70(plVar35,*(long *)PTR_DAT_087a7020,0);
LAB_03ecbe70:
          plVar27 = (long *)puVar36[1];
          uVar17 = (*(code *)*puVar36)(plVar35,uVar23);
          unaff_x23 = (long *)(ulong)uVar17;
          if (cRam0000000008d6d55e == '\0') {
            func_0x03b38a70(PTR_DAT_087a6ec0);
            cRam0000000008d6d55e = '\x01';
          }
          lVar22 = *(long *)puVar6;
          if (*(int *)(lVar22 + 0xe4) == 0) {
            func_0x03b38bec();
            lVar22 = *(long *)puVar6;
          }
          puVar8 = PTR_DAT_087a7000;
          if (**(long **)(lVar22 + 0xb8) != 0) {
            plVar19 = (long *)il2cpp_Analytics__get_EventsWhitelist();
            uVar20 = func_0x03d8829c(uVar23,0);
            plVar27 = *(long **)puVar8;
            uVar31 = func_0x04a30fe4(plVar19,uVar20);
            unaff_x28 = puVar8;
            if ((uVar31 & 1) == 0) {
              if (*(int *)(*(long *)puVar6 + 0xe4) == 0) {
                func_0x03b38bec();
              }
              if (cRam0000000008d6d55e == '\0') {
                func_0x03b38a70(PTR_DAT_087a6ec0);
                cRam0000000008d6d55e = '\x01';
              }
              lVar22 = *(long *)puVar6;
              if (*(int *)(lVar22 + 0xe4) == 0) {
                func_0x03b38bec();
                lVar22 = *(long *)puVar6;
              }
              if ((**(long **)(lVar22 + 0xb8) == 0) ||
                 (plVar19 = *(long **)(**(long **)(lVar22 + 0xb8) + 200), plVar19 == (long *)0x0))
              goto LAB_03ecc454;
              lVar22 = *plVar19;
              uVar31 = (ulong)*(ushort *)(lVar22 + 0x12e);
              if (uVar31 != 0) {
                piVar32 = (int *)(*(long *)(lVar22 + 0xb0) + 8);
                do {
                  if (*(long *)(piVar32 + -2) == *(long *)PTR_DAT_087a7010) {
                    puVar36 = (undefined8 *)(lVar22 + (long)(*piVar32 + 2) * 0x10 + 0x138);
                    goto LAB_03ecbfa4;
                  }
                  uVar31 = uVar31 - 1;
                  piVar32 = piVar32 + 4;
                } while (uVar31 != 0);
              }
              plVar27 = (long *)0x2;
              puVar36 = (undefined8 *)func_0x03b70e70(plVar19);
LAB_03ecbfa4:
              plVar35 = (long *)(*(code *)*puVar36)(plVar19,puVar36[1]);
            }
            else {
              plVar35 = (long *)0x1;
            }
            if (((uVar16 | uVar17 ^ 0xffffffff) & 1) == 0) {
              return plVar35;
            }
            if ((((uint)plVar35 | uVar16 ^ 1) & 1) == 0) {
              return plVar35;
            }
            if (plVar21 == (long *)0x0) {
              plVar21 = (long *)func_0x03b38d08(*(undefined8 *)PTR_DAT_087949e8);
              func_0x066f6910(plVar21,*(undefined8 *)PTR_DAT_087949e0);
            }
            if (*(int *)(*(long *)puVar6 + 0xe4) == 0) {
              func_0x03b38bec();
            }
            if (cRam0000000008d6d55e == '\0') {
              func_0x03b38a70(PTR_DAT_087a6ec0);
              cRam0000000008d6d55e = '\x01';
            }
            lVar22 = *(long *)puVar6;
            if (*(int *)(lVar22 + 0xe4) == 0) {
              func_0x03b38bec();
              lVar22 = *(long *)puVar6;
            }
            if ((**(long **)(lVar22 + 0xb8) != 0) &&
               (plVar34 = *(long **)(**(long **)(lVar22 + 0xb8) + 0x88), plVar34 != (long *)0x0)) {
              lVar22 = *plVar34;
              uVar31 = (ulong)*(ushort *)(lVar22 + 0x12e);
              if (uVar31 != 0) {
                piVar32 = (int *)(*(long *)(lVar22 + 0xb0) + 8);
                do {
                  if (*(long *)(piVar32 + -2) == *(long *)PTR_DAT_087a7028) {
                    puVar36 = (undefined8 *)(lVar22 + (long)*piVar32 * 0x10 + 0x138);
                    goto LAB_03ecc094;
                  }
                  uVar31 = uVar31 - 1;
                  piVar32 = piVar32 + 4;
                } while (uVar31 != 0);
              }
              plVar27 = (long *)0x0;
              puVar36 = (undefined8 *)func_0x03b70e70(plVar34);
LAB_03ecc094:
              uVar20 = (*(code *)*puVar36)(plVar34,puVar36[1]);
              uVar18 = func_0x03d97850(uVar20,0);
              *(undefined4 *)((long)ppcVar13 + -0x54) = uVar18;
              plVar35 = (long *)func_0x03b38bf4(*(undefined8 *)(PTR_DAT_08794570 + 0x48),
                                                (undefined1 *)((long)ppcVar13 + -0x54));
              puVar8 = PTR_DAT_08799a00;
              if (plVar21 != (long *)0x0) {
                uVar30 = *(undefined8 *)PTR_DAT_08799a00;
                func_0x066f7694(plVar21,*(undefined8 *)PTR_DAT_087a7068);
                plVar27 = plVar35;
                if (cRam0000000008d6d55e == '\0') {
                  func_0x03b38a70(PTR_DAT_087a6ec0);
                  cRam0000000008d6d55e = '\x01';
                  plVar27 = plVar35;
                }
                lVar22 = *(long *)puVar6;
                if (*(int *)(lVar22 + 0xe4) == 0) {
                  func_0x03b38bec();
                  lVar22 = *(long *)puVar6;
                }
                unaff_x23 = (long *)puVar8;
                if ((**(long **)(lVar22 + 0xb8) != 0) &&
                   (plVar34 = *(long **)(**(long **)(lVar22 + 0xb8) + 0x90), plVar34 != (long *)0x0)
                   ) {
                  lVar22 = *plVar34;
                  uVar31 = (ulong)*(ushort *)(lVar22 + 0x12e);
                  if (uVar31 != 0) {
                    piVar32 = (int *)(*(long *)(lVar22 + 0xb0) + 8);
                    do {
                      if (*(long *)(piVar32 + -2) == *(long *)PTR_DAT_087a7018) {
                        puVar36 = (undefined8 *)(lVar22 + (long)(*piVar32 + 2) * 0x10 + 0x138);
                        goto LAB_03ecc188;
                      }
                      uVar31 = uVar31 - 1;
                      piVar32 = piVar32 + 4;
                    } while (uVar31 != 0);
                  }
                  puVar36 = (undefined8 *)func_0x03b70e70(plVar34,*(long *)PTR_DAT_087a7018,2);
LAB_03ecc188:
                  plVar27 = (long *)(*(code *)*puVar36)(plVar34,puVar36[1]);
                  uVar30 = *(undefined8 *)puVar8;
                  func_0x066f7694(plVar21,*(undefined8 *)PTR_DAT_087a7060);
                  if (cRam0000000008d6d55e == '\0') {
                    func_0x03b38a70(PTR_DAT_087a6ec0);
                    cRam0000000008d6d55e = '\x01';
                  }
                  lVar22 = *(long *)puVar6;
                  if (*(int *)(lVar22 + 0xe4) == 0) {
                    func_0x03b38bec();
                    lVar22 = *(long *)puVar6;
                  }
                  if (**(long **)(lVar22 + 0xb8) != 0) {
                    plVar35 = *(long **)(**(long **)(lVar22 + 0xb8) + 0x98);
                    plVar34 = (long *)0x0;
                    if (plVar35 != (long *)0x0) {
                      lVar22 = *plVar35;
                      uVar31 = (ulong)*(ushort *)(lVar22 + 0x12e);
                      if (uVar31 != 0) {
                        piVar32 = (int *)(*(long *)(lVar22 + 0xb0) + 8);
                        do {
                          if (*(long *)(piVar32 + -2) == *(long *)PTR_DAT_087a7008) {
                            puVar36 = (undefined8 *)(lVar22 + (long)(*piVar32 + 1) * 0x10 + 0x138);
                            goto LAB_03ecc24c;
                          }
                          uVar31 = uVar31 - 1;
                          piVar32 = piVar32 + 4;
                        } while (uVar31 != 0);
                      }
                      plVar27 = (long *)0x1;
                      puVar36 = (undefined8 *)func_0x03b70e70(plVar35);
LAB_03ecc24c:
                      plVar34 = (long *)(*(code *)*puVar36)(plVar35,puVar36[1]);
                      uVar31 = func_0x07ffa468(plVar34,0);
                      if ((uVar31 & 1) == 0) {
                        uVar30 = *(undefined8 *)puVar8;
                        func_0x066f7694(plVar21,*(undefined8 *)PTR_DAT_087a7038);
                        plVar27 = plVar34;
                      }
                      plVar34 = (long *)func_0x03b38d08(*(undefined8 *)PTR_DAT_087949e8);
                      func_0x066f6910(plVar34,*(undefined8 *)PTR_DAT_087949e0);
                      puVar8 = PTR_DAT_08794a00;
                      if (plVar34 != (long *)0x0) {
                        func_0x066f76a8(plVar34,*(undefined8 *)PTR_DAT_087a7070,uVar23,
                                        *(undefined8 *)PTR_DAT_08794a00);
                        if (*(int *)(*(long *)puVar6 + 0xe4) == 0) {
                          func_0x03b38bec();
                        }
                        uVar30 = il2cpp_Analytics__CreateAdjustProductEventData(plVar21);
                        plVar27 = (long *)func_0x077a2174(uVar30,0);
                        uVar30 = *(undefined8 *)puVar8;
                        func_0x066f76a8(plVar34,*(undefined8 *)PTR_DAT_087a7030);
                        if (cRam0000000008d6d55e == '\0') {
                          func_0x03b38a70(PTR_DAT_087a6ec0);
                          cRam0000000008d6d55e = '\x01';
                        }
                        lVar22 = *(long *)puVar6;
                        if (*(int *)(lVar22 + 0xe4) == 0) {
                          func_0x03b38bec();
                          lVar22 = *(long *)puVar6;
                        }
                        unaff_x23 = (long *)puVar8;
                        if (**(long **)(lVar22 + 0xb8) != 0) {
                          plVar35 = *(long **)(**(long **)(lVar22 + 0xb8) + 0x10);
                          plVar21 = (long *)0x0;
                          if (plVar35 != (long *)0x0) goto code_r0x03ecc350;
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
  puVar7 = PTR_DAT_087949e0;
  unaff_x24 = auVar39._0_8_;
  *(undefined8 *)((long)ppcVar13 + -0xc0) = unaff_x29;
  *(code **)((long)ppcVar13 + -0xb8) = il2cpp_Analytics__InAppPurchaseContentApplied;
  *(undefined **)((long)ppcVar13 + -0xb0) = unaff_x28;
  *(undefined **)((long)ppcVar13 + -0xa8) = unaff_x27;
  *(undefined8 *)((long)ppcVar13 + -0xa0) = 0x8d6d000;
  *(undefined **)((long)ppcVar13 + -0x98) = puVar6;
  *(long **)((long)ppcVar13 + -0x90) = plVar19;
  *(long **)((long)ppcVar13 + -0x88) = unaff_x23;
  *(long **)((long)ppcVar13 + -0x80) = plVar34;
  *(long **)((long)ppcVar13 + -0x78) = plVar21;
  *(long **)((long)ppcVar13 + -0x70) = plVar29;
  *(undefined8 *)((long)ppcVar13 + -0x68) = uVar23;
  unaff_x25 = (undefined *)0x8d6d000;
  param_4 = uVar30;
  param_5 = uVar33;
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
  unaff_x23 = (long *)func_0x03b38d08(*(undefined8 *)unaff_x26);
  func_0x066f6910(unaff_x23,*(undefined8 *)puVar7);
  if (unaff_x24 == (long *)0x0) {
LAB_03ecc600:
    func_0x03b38d18();
    puVar6 = PTR_DAT_087a6ec0;
    puVar12 = (undefined8 *)((long)ppcVar13 + -0xe0);
    *(code **)((long)ppcVar13 + -0xe0) = il2cpp_Analytics__InAppPurchaseRestored;
    *(undefined8 *)((long)ppcVar13 + -0xd0) = uVar30;
    *(ulong *)((long)ppcVar13 + -200) = uVar33 & 0xffffffff;
    if ((bRam0000000008d6d44b & 1) == 0) {
      func_0x03b38a70(PTR_DAT_087a6ec0);
      func_0x03b38a70(PTR_DAT_087a7080);
      bRam0000000008d6d44b = 1;
    }
    puVar7 = PTR_DAT_087a7080;
    if (*(int *)(*(long *)puVar6 + 0xe4) == 0) {
      func_0x03b38bec();
    }
    uVar23 = *(undefined8 *)puVar7;
    pauVar1 = (undefined1 (*) [16])((long)ppcVar13 + -0xd0);
    plVar21 = (long *)0x0;
    plVar29 = (long *)0x0;
    ppcVar13 = (code **)((long)ppcVar13 + -0xc0);
    puVar36 = auVar39._8_8_;
    pcStack_2f0 = (code *)*puVar12;
    auVar40 = *pauVar1;
  }
  else {
    uVar23 = (**(code **)(*unaff_x24 + 0x168))(unaff_x24,*(undefined8 *)(*unaff_x24 + 0x170));
    puVar11 = PTR_DAT_087a7078;
    puVar10 = PTR_DAT_087a6fe8;
    puVar9 = PTR_DAT_087a6fd8;
    puVar8 = PTR_DAT_087a6f90;
    puVar7 = PTR_DAT_087a6ec0;
    puVar6 = PTR_DAT_08794a00;
    if (unaff_x23 == (long *)0x0) goto LAB_03ecc600;
    func_0x066f76a8(unaff_x23,*(undefined8 *)PTR_DAT_087a6f88,uVar23,*(undefined8 *)PTR_DAT_08794a00
                   );
    func_0x066f76a8(unaff_x23,*(undefined8 *)puVar10,auVar39._8_8_,*(undefined8 *)puVar6);
    func_0x066f76a8(unaff_x23,*(undefined8 *)puVar8,plVar27,*(undefined8 *)puVar6);
    param_4 = *(undefined8 *)puVar6;
    func_0x066f76a8(unaff_x23,*(undefined8 *)puVar9,uVar30);
    if (*(int *)(*(long *)puVar7 + 0xe4) == 0) {
      func_0x03b38bec();
    }
    uVar23 = *(undefined8 *)puVar11;
    plVar29 = (long *)(ulong)((uint)uVar33 & 1);
    pauVar1 = (undefined1 (*) [16])((long)ppcVar13 + -0x70);
    puVar36 = (undefined8 *)((long)ppcVar13 + -0x80);
    puVar25 = (undefined8 *)((long)ppcVar13 + -0x78);
    unaff_x24 = *(long **)((long)ppcVar13 + -0x90);
    puVar3 = (undefined8 *)((long)ppcVar13 + -0x88);
    unaff_x26 = *(undefined **)((long)ppcVar13 + -0xa0);
    unaff_x25 = *(undefined **)((long)ppcVar13 + -0x98);
    unaff_x28 = *(undefined **)((long)ppcVar13 + -0xb0);
    unaff_x27 = *(undefined **)((long)ppcVar13 + -0xa8);
    unaff_x29 = *(undefined8 *)((long)ppcVar13 + -0xc0);
    puVar4 = (undefined8 *)((long)ppcVar13 + -0xb8);
    ppcVar13 = (code **)((long)ppcVar13 + -0x60);
    plVar21 = unaff_x23;
    plVar27 = (long *)*puVar25;
    puVar36 = (undefined8 *)*puVar36;
    unaff_x23 = (long *)*puVar3;
    pcStack_2f0 = (code *)*puVar4;
    auVar40 = *pauVar1;
  }
  goto code_r0x03ecbb44;
  while( true ) {
    uVar33 = uVar33 - 1;
    piVar32 = piVar32 + 4;
    if (uVar33 == 0) break;
LAB_07b19e1c:
    if (*(long *)(piVar32 + -2) == *(long *)PTR_DAT_08799b20) {
      puVar36 = (undefined8 *)(lVar22 + (long)(*piVar32 + 7) * 0x10 + 0x138);
      goto LAB_07b19e54;
    }
  }
LAB_07b19e34:
  puVar36 = (undefined8 *)func_0x03b70e70(plVar27,*(long *)PTR_DAT_08799b20,7);
LAB_07b19e54:
                    /* WARNING: Could not recover jumptable at 0x07b19e6c. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  plVar27 = (long *)(*(code *)*puVar36)(plVar27,0,uVar20,puVar36[1]);
  return plVar27;
  while( true ) {
    uVar33 = uVar33 - 1;
    piVar32 = piVar32 + 4;
    if (uVar33 == 0) break;
LAB_07b19f2c:
    if (*(long *)(piVar32 + -2) == *(long *)PTR_DAT_08799b20) {
      puVar36 = (undefined8 *)(lVar22 + (long)(*piVar32 + 8) * 0x10 + 0x138);
      goto LAB_07b19f64;
    }
  }
LAB_07b19f44:
  puVar36 = (undefined8 *)func_0x03b70e70(plVar27,*(long *)PTR_DAT_08799b20,8);
LAB_07b19f64:
                    /* WARNING: Could not recover jumptable at 0x07b19f84. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  plVar27 = (long *)(*(code *)*puVar36)(plVar27,0,auVar39._0_8_,auVar39._8_8_,puVar36[1]);
  return plVar27;
  while( true ) {
    uVar33 = uVar33 - 1;
    piVar32 = piVar32 + 4;
    if (uVar33 == 0) break;
LAB_07b1a044:
    if (*(long *)(piVar32 + -2) == *(long *)PTR_DAT_08799b20) {
      puVar36 = (undefined8 *)(lVar22 + (long)(*piVar32 + 0xe) * 0x10 + 0x138);
      goto LAB_07b1a07c;
    }
  }
LAB_07b1a05c:
  puVar36 = (undefined8 *)func_0x03b70e70(plVar27,*(long *)PTR_DAT_08799b20,0xe);
LAB_07b1a07c:
                    /* WARNING: Could not recover jumptable at 0x07b1a09c. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  plVar27 = (long *)(*(code *)*puVar36)(plVar27,0,auVar40._0_8_,auVar40._8_8_,puVar36[1]);
  return plVar27;
  while( true ) {
    uVar33 = uVar33 - 1;
    piVar32 = piVar32 + 4;
    if (uVar33 == 0) break;
LAB_07b1a160:
    if (*(long *)(piVar32 + -2) == *(long *)PTR_DAT_08799d60) {
      puVar36 = (undefined8 *)(lVar22 + (long)*piVar32 * 0x10 + 0x138);
      goto LAB_07b1a194;
    }
  }
LAB_07b1a178:
  puVar36 = (undefined8 *)func_0x03b70e70(plVar27,*(long *)PTR_DAT_08799d60,0);
LAB_07b1a194:
                    /* WARNING: Could not recover jumptable at 0x07b1a1b8. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  plVar27 = (long *)(*(code *)*puVar36)(plVar27,0,auVar39._0_8_,auVar39._8_8_,uVar28,puVar36[1]);
  return plVar27;
  while( true ) {
    uVar33 = uVar33 - 1;
    piVar32 = piVar32 + 4;
    if (uVar33 == 0) break;
LAB_07b1a278:
    if (*(long *)(piVar32 + -2) == *(long *)PTR_DAT_08799b20) {
      puVar36 = (undefined8 *)(lVar22 + (long)(*piVar32 + 8) * 0x10 + 0x138);
      goto LAB_07b1a2b0;
    }
  }
LAB_07b1a290:
  puVar36 = (undefined8 *)func_0x03b70e70(plVar27,*(long *)PTR_DAT_08799b20,8);
LAB_07b1a2b0:
                    /* WARNING: Could not recover jumptable at 0x07b1a2d0. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  plVar27 = (long *)(*(code *)*puVar36)(plVar27,2,auVar40._0_8_,auVar40._8_8_,puVar36[1]);
  return plVar27;
  while( true ) {
    uVar33 = uVar33 - 1;
    piVar32 = piVar32 + 4;
    if (uVar33 == 0) break;
LAB_07b1a390:
    if (*(long *)(piVar32 + -2) == *(long *)PTR_DAT_08799b20) {
      puVar36 = (undefined8 *)(lVar22 + (long)(*piVar32 + 0xe) * 0x10 + 0x138);
      goto LAB_07b1a3c8;
    }
  }
LAB_07b1a3a8:
  puVar36 = (undefined8 *)func_0x03b70e70(plVar27,*(long *)PTR_DAT_08799b20,0xe);
LAB_07b1a3c8:
                    /* WARNING: Could not recover jumptable at 0x07b1a3e8. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  plVar27 = (long *)(*(code *)*puVar36)(plVar27,2,auVar39._0_8_,auVar39._8_8_,puVar36[1]);
  return plVar27;
  while( true ) {
    uVar33 = uVar33 - 1;
    piVar32 = piVar32 + 4;
    if (uVar33 == 0) break;
LAB_07b1a4ac:
    if (*(long *)(piVar32 + -2) == *(long *)PTR_DAT_08799d60) {
      puVar36 = (undefined8 *)(lVar22 + (long)*piVar32 * 0x10 + 0x138);
      goto LAB_07b1a4e0;
    }
  }
LAB_07b1a4c4:
  puVar36 = (undefined8 *)func_0x03b70e70(plVar27,*(long *)PTR_DAT_08799d60,0);
LAB_07b1a4e0:
                    /* WARNING: Could not recover jumptable at 0x07b1a504. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  plVar27 = (long *)(*(code *)*puVar36)(plVar27,2,auVar40._0_8_,auVar40._8_8_,uVar23,puVar36[1]);
  return plVar27;
  while( true ) {
    uVar33 = uVar33 - 1;
    piVar32 = piVar32 + 4;
    if (uVar33 == 0) break;
LAB_07b1a5e4:
    if (*(long *)(piVar32 + -2) == *(long *)PTR_DAT_08799b20) {
      puVar36 = (undefined8 *)(lVar22 + (long)(*piVar32 + 7) * 0x10 + 0x138);
      goto LAB_07b1a61c;
    }
  }
LAB_07b1a5fc:
  puVar36 = (undefined8 *)func_0x03b70e70(plVar27,*(long *)PTR_DAT_08799b20,7);
LAB_07b1a61c:
                    /* WARNING: Could not recover jumptable at 0x07b1a634. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  plVar27 = (long *)(*(code *)*puVar36)(plVar27,1,uVar23,puVar36[1]);
  return plVar27;
  while( true ) {
    uVar33 = uVar33 - 1;
    piVar32 = piVar32 + 4;
    if (uVar33 == 0) break;
LAB_07b1a700:
    if (*(long *)(piVar32 + -2) == *(long *)PTR_DAT_08799b20) {
      puVar36 = (undefined8 *)(lVar22 + (long)(*piVar32 + 7) * 0x10 + 0x138);
      goto LAB_07b1a738;
    }
  }
LAB_07b1a718:
  puVar36 = (undefined8 *)func_0x03b70e70(plVar27,*(long *)PTR_DAT_08799b20,7);
LAB_07b1a738:
                    /* WARNING: Could not recover jumptable at 0x07b1a750. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  plVar27 = (long *)(*(code *)*puVar36)(plVar27,1,auVar39._8_8_,puVar36[1]);
  return plVar27;
  while( true ) {
    uVar33 = uVar33 - 1;
    piVar32 = piVar32 + 4;
    if (uVar33 == 0) break;
LAB_07b1a828:
    if (*(long *)(piVar32 + -2) == *(long *)PTR_DAT_08799b20) {
      puVar36 = (undefined8 *)(lVar22 + (long)(*piVar32 + 0xe) * 0x10 + 0x138);
      goto LAB_07b1a860;
    }
  }
LAB_07b1a840:
  puVar36 = (undefined8 *)func_0x03b70e70(plVar27,*(long *)PTR_DAT_08799b20,0xe);
LAB_07b1a860:
                    /* WARNING: Could not recover jumptable at 0x07b1a880. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  plVar27 = (long *)(*(code *)*puVar36)(plVar27,1,auVar40._8_8_,uVar30,puVar36[1]);
  return plVar27;
  while( true ) {
    uVar33 = uVar33 - 1;
    piVar32 = piVar32 + 4;
    if (uVar33 == 0) break;
LAB_07b1a938:
    if (*(long *)(piVar32 + -2) == *(long *)PTR_DAT_08799b20) {
      puVar36 = (undefined8 *)(lVar22 + (long)(*piVar32 + 7) * 0x10 + 0x138);
      goto LAB_07b1a970;
    }
  }
LAB_07b1a950:
  puVar36 = (undefined8 *)func_0x03b70e70(plVar27,*(long *)PTR_DAT_08799b20,7);
LAB_07b1a970:
                    /* WARNING: Could not recover jumptable at 0x07b1a988. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  plVar27 = (long *)(*(code *)*puVar36)(plVar27,1,uVar23,puVar36[1]);
  return plVar27;
  while( true ) {
    uVar33 = uVar33 - 1;
    piVar32 = piVar32 + 4;
    if (uVar33 == 0) break;
LAB_07b1aa48:
    if (*(long *)(piVar32 + -2) == *(long *)PTR_DAT_08799b20) {
      puVar36 = (undefined8 *)(lVar22 + (long)(*piVar32 + 0xe) * 0x10 + 0x138);
      goto LAB_07b1aa80;
    }
  }
LAB_07b1aa60:
  puVar36 = (undefined8 *)func_0x03b70e70(plVar27,*(long *)PTR_DAT_08799b20,0xe);
LAB_07b1aa80:
                    /* WARNING: Could not recover jumptable at 0x07b1aaa0. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  plVar27 = (long *)(*(code *)*puVar36)(plVar27,1,auVar39._0_8_,auVar39._8_8_,puVar36[1]);
  return plVar27;
code_r0x03ecc350:
  lVar22 = *plVar35;
  uVar33 = (ulong)*(ushort *)(lVar22 + 0x12e);
  if (uVar33 != 0) {
    piVar32 = (int *)(*(long *)(lVar22 + 0xb0) + 8);
    do {
      if (*(long *)(piVar32 + -2) == *(long *)puVar7) {
        puVar36 = (undefined8 *)(lVar22 + (long)(*piVar32 + 8) * 0x10 + 0x138);
        goto LAB_03ecc3a0;
      }
      uVar33 = uVar33 - 1;
      piVar32 = piVar32 + 4;
    } while (uVar33 != 0);
  }
  puVar36 = (undefined8 *)func_0x03b70e70(plVar35,*(long *)puVar7,8);
LAB_03ecc3a0:
  uVar33 = (*(code *)*puVar36)(plVar35,puVar36[1]);
  if ((uVar33 & 1) != 0) {
    lVar22 = *(long *)puVar6;
    if (*(int *)(lVar22 + 0xe4) == 0) {
      func_0x03b38bec();
      lVar22 = *(long *)puVar6;
    }
    func_0x066f76a8(plVar34,*(undefined8 *)PTR_DAT_087a7058,
                    *(undefined8 *)(*(long *)(lVar22 + 0xb8) + 8),*(undefined8 *)puVar8);
  }
  if ((int)plVar29 == 0) {
    if (*(int *)(*(long *)PTR_DAT_087a6ff8 + 0xe4) == 0) {
      func_0x03b38bec();
    }
    func_0x045176a0(plVar34,0);
  }
  if (*(int *)(*(long *)puVar6 + 0xe4) == 0) {
    func_0x03b38bec();
  }
  plVar27 = (long *)il2cpp_Analytics__AdjustDebugEvent
                              (*(undefined8 *)PTR_DAT_087a7040,uVar23,plVar29,plVar34);
  return plVar27;
}


