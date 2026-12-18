// GameServices.WebMovement.V2.WebSwingPivotCalculator::CalculateGroundY
// ELF VA: 0x40be97c  (Ghidra address 0x41be97c, image base 0x100000)
// exported by scripts/ghidra/ExportGameplayDecomp.java (Ghidra headless)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

ulong il2cpp_GameServices_WebMovement_V2_WebSwingPivotCalculator__CalculateGroundY
                (uint param_1,ulong param_2,ulong param_3,float param_4,long param_5,
                undefined8 param_6,undefined8 *param_7,undefined8 *param_8)

{
  undefined *puVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  int iVar4;
  undefined8 *puVar5;
  ulong uVar6;
  ulong uVar7;
  undefined8 uVar8;
  undefined8 uVar9;
  long extraout_x1;
  long extraout_x1_00;
  float *extraout_x1_01;
  float *extraout_x1_02;
  long lVar10;
  ulong uVar11;
  long lVar12;
  ulong uVar13;
  ulong uVar14;
  long lVar15;
  int *piVar16;
  long *plVar17;
  long lVar18;
  ulong uVar19;
  ulong unaff_x23;
  uint uVar20;
  undefined4 *unaff_x24;
  undefined4 *puVar21;
  undefined *unaff_x25;
  undefined *puVar22;
  int iVar23;
  float extraout_s0;
  float extraout_s0_00;
  float fVar24;
  undefined4 extraout_s0_01;
  float extraout_s0_02;
  float extraout_s0_03;
  ulong extraout_d0;
  ulong extraout_d0_00;
  ulong extraout_d0_01;
  undefined4 uVar25;
  ulong uVar26;
  float fVar27;
  float fVar28;
  float fVar29;
  undefined4 uVar30;
  float fVar31;
  float fVar32;
  ulong uVar33;
  undefined4 uVar34;
  ulong uVar35;
  undefined4 uVar36;
  float fVar37;
  ulong unaff_d13;
  float fVar38;
  float fVar39;
  undefined1 auVar40 [16];
  undefined1 auVar41 [12];
  undefined8 uStack_360;
  undefined8 uStack_358;
  undefined8 uStack_350;
  undefined8 uStack_348;
  undefined8 uStack_340;
  undefined8 uStack_338;
  undefined8 uStack_330;
  undefined8 uStack_328;
  undefined4 uStack_31c;
  undefined4 uStack_318;
  undefined4 uStack_314;
  undefined4 uStack_310;
  undefined4 uStack_30c;
  undefined4 uStack_308;
  undefined4 uStack_304;
  undefined8 uStack_300;
  undefined8 uStack_2f8;
  undefined8 uStack_2f0;
  undefined8 uStack_2e8;
  undefined8 uStack_2e0;
  undefined8 uStack_2d8;
  undefined8 uStack_2d0;
  undefined8 uStack_2c8;
  undefined8 uStack_2c0;
  undefined8 uStack_2b8;
  undefined8 uStack_2b0;
  undefined8 uStack_2a8;
  undefined8 uStack_2a0;
  undefined8 uStack_298;
  undefined8 uStack_290;
  undefined8 uStack_288;
  undefined8 uStack_280;
  undefined8 uStack_278;
  undefined8 uStack_270;
  undefined8 uStack_268;
  undefined8 uStack_260;
  undefined8 uStack_258;
  undefined8 uStack_250;
  undefined8 uStack_248;
  long lStack_240;
  undefined8 *puStack_238;
  undefined8 uStack_230;
  undefined8 uStack_228;
  undefined8 uStack_220;
  ulong uStack_218;
  ulong uStack_210;
  ulong uStack_208;
  ulong uStack_200;
  ulong uStack_1f8;
  ulong uStack_1f0;
  ulong uStack_1e8;
  undefined8 uStack_190;
  float fStack_188;
  ulong uStack_180;
  ulong uStack_178;
  ulong uStack_170;
  ulong uStack_168;
  code *pcStack_160;
  undefined *puStack_158;
  undefined4 *puStack_150;
  ulong uStack_148;
  long lStack_140;
  long *plStack_138;
  long lStack_130;
  long lStack_128;
  float fStack_114;
  undefined8 uStack_80;
  undefined8 uStack_78;
  undefined8 uStack_70;
  undefined4 uStack_68;
  undefined4 uStack_64;
  undefined4 uStack_60;
  undefined8 uStack_5c;
  
  uVar6 = param_3 & 0xffffffff;
  uVar19 = param_2 & 0xffffffff;
  uVar13 = (ulong)param_1;
  if ((bRam0000000008d6e99d & 1) == 0) {
    func_0x03b38a70(PTR_DAT_087b62c8);
    func_0x03b38a70(PTR_DAT_087960b0);
    bRam0000000008d6e99d = 1;
  }
  puVar22 = PTR_DAT_087b62c8;
  plVar17 = *(long **)(param_5 + 0x28);
  uStack_5c = 0;
  uStack_60 = 0;
  uStack_78 = 0;
  uStack_80 = 0;
  uStack_68 = 0;
  uStack_64 = 0;
  uStack_70 = 0;
  if (plVar17 != (long *)0x0) {
    lVar10 = *plVar17;
    uVar14 = (ulong)*(ushort *)(lVar10 + 0x12e);
    if (uVar14 != 0) {
      piVar16 = (int *)(*(long *)(lVar10 + 0xb0) + 8);
      do {
        if (*(long *)(piVar16 + -2) == *(long *)PTR_DAT_087b62c8) {
          puVar5 = (undefined8 *)(lVar10 + (long)(*piVar16 + 0xc) * 0x10 + 0x138);
          goto code_r0x041bea3c;
        }
        uVar14 = uVar14 - 1;
        piVar16 = piVar16 + 4;
      } while (uVar14 != 0);
    }
    param_7 = (undefined8 *)0xc;
    puVar5 = (undefined8 *)func_0x03b70e70(plVar17);
code_r0x041bea3c:
    uVar14 = (*(code *)*puVar5)(plVar17,puVar5[1]);
    if (extraout_s0 <= 0.0) {
      return uVar14;
    }
    plVar17 = *(long **)(param_5 + 0x28);
    if (plVar17 != (long *)0x0) {
      lVar10 = *plVar17;
      uVar14 = (ulong)*(ushort *)(lVar10 + 0x12e);
      if (uVar14 != 0) {
        piVar16 = (int *)(*(long *)(lVar10 + 0xb0) + 8);
        do {
          if (*(long *)(piVar16 + -2) == *(long *)puVar22) {
            puVar5 = (undefined8 *)(lVar10 + (long)(*piVar16 + 7) * 0x10 + 0x138);
            goto code_r0x041beaa8;
          }
          uVar14 = uVar14 - 1;
          piVar16 = piVar16 + 4;
        } while (uVar14 != 0);
      }
      puVar5 = (undefined8 *)func_0x03b70e70(plVar17,*(long *)puVar22,7);
code_r0x041beaa8:
      uVar2 = (*(code *)*puVar5)(plVar17,puVar5[1]);
      if (cRam0000000008d6bda3 == '\0') {
        func_0x03b38a70(PTR_DAT_08795068);
        cRam0000000008d6bda3 = '\x01';
      }
      lVar10 = *(long *)(*(long *)PTR_DAT_08795068 + 0xb8);
      uVar30 = *(undefined4 *)(lVar10 + 0x24);
      uVar34 = *(undefined4 *)(lVar10 + 0x28);
      uVar36 = *(undefined4 *)(lVar10 + 0x2c);
      uVar2 = func_0x07b8d420(uVar2,0);
      if (*(int *)(*(long *)PTR_DAT_087960b0 + 0xe4) == 0) {
        func_0x03b38bec(*(long *)PTR_DAT_087960b0);
      }
      uVar6 = func_0x07c3b00c(uVar13,uVar19,uVar6,uVar30,uVar34,uVar36,0x43480000,&uStack_80,uVar2,1
                              ,0);
      if ((uVar6 & 1) == 0) {
        return uVar6;
      }
      uVar6 = func_0x07c431e4(&uStack_80,0);
      return uVar6;
    }
  }
  lVar10 = func_0x03b38d18();
  uVar35 = (ulong)(uint)param_4;
  plVar17 = (long *)0x8d6e000;
  fVar32 = (float)param_2;
  uVar14 = param_2;
  uVar26 = param_3;
  fStack_114 = extraout_s0_00;
  if ((bRam0000000008d6e9a3 & 1) == 0) {
    func_0x03b38a70(PTR_DAT_087b6210);
    func_0x03b38a70(PTR_DAT_08796ca8);
    bRam0000000008d6e9a3 = 1;
  }
  fVar24 = (float)il2cpp_GameServices_WebMovement_V2_WebSwingPivotCalculator__GetMinPivotDistance
                            (lVar10);
  uVar7 = il2cpp_GameServices_WebMovement_V2_WebSwingPivotCalculator__GetMaxPivotDistance
                    (uVar35,lVar10);
  puVar21 = (undefined4 *)PTR_DAT_087b6210;
  puVar22 = PTR_DAT_08796ca8;
  lVar18 = *(long *)(lVar10 + 0x48);
  if (lVar18 != 0) {
    if (0 < (int)*(ulong *)(lVar18 + 0x18)) {
      fVar31 = (float)extraout_d0;
      uVar35 = extraout_d0 & 0xffffffff;
      unaff_x23 = 0;
      uVar11 = *(ulong *)(lVar18 + 0x18) & 0xffffffff;
      do {
        if (uVar11 <= unaff_x23) goto code_r0x041beec0;
        plVar17 = *(long **)(lVar10 + 0x30);
        unaff_x24 = puVar21;
        unaff_x25 = puVar22;
        if (plVar17 == (long *)0x0) goto code_r0x041beebc;
        lVar15 = lVar18 + unaff_x23 * 0xc;
        lVar12 = *plVar17;
        uVar14 = (ulong)*(ushort *)(lVar12 + 0x12e);
        fVar27 = *(float *)(lVar15 + 0x20);
        uVar6 = (ulong)(uint)fVar27;
        fVar28 = *(float *)(lVar15 + 0x24);
        uVar19 = (ulong)(uint)fVar28;
        fVar29 = *(float *)(lVar15 + 0x28);
        uVar13 = (ulong)(uint)fVar29;
        if (uVar14 != 0) {
          piVar16 = (int *)(*(long *)(lVar12 + 0xb0) + 8);
          do {
            if (*(long *)(piVar16 + -2) == *(long *)puVar21) {
              puVar5 = (undefined8 *)(lVar12 + (long)*piVar16 * 0x10 + 0x138);
              goto code_r0x041becac;
            }
            uVar14 = uVar14 - 1;
            piVar16 = piVar16 + 4;
          } while (uVar14 != 0);
        }
        param_7 = (undefined8 *)0x0;
        puVar5 = (undefined8 *)func_0x03b70e70(plVar17);
code_r0x041becac:
        fVar39 = fStack_114 + fVar24 * fVar27;
        fVar38 = fVar32 + fVar24 * fVar28;
        fVar37 = (float)param_3 + fVar24 * fVar29;
        unaff_d13 = (ulong)(uint)fVar37;
        uVar14 = (ulong)(uint)fVar38;
        uVar26 = (ulong)(uint)fVar37;
        param_4 = fVar32;
        uVar7 = (*(code *)*puVar5)(fVar39,plVar17,puVar5[1]);
        if ((uVar7 & 1) != 0) {
          uVar14 = param_2 & 0xffffffff;
          uVar26 = param_3 & 0xffffffff;
          param_4 = fVar39;
          uVar7 = il2cpp_GameServices_WebMovement_V2_WebSwingPivotCalculator__IsVisibleFrom
                            (fStack_114,lVar10);
          if ((uVar7 & 1) != 0) {
            if (extraout_x1 == 0) goto code_r0x041beebc;
            lVar12 = *(long *)(extraout_x1 + 0x10);
            lVar15 = *(long *)puVar22;
            *(int *)(extraout_x1 + 0x1c) = *(int *)(extraout_x1 + 0x1c) + 1;
            if (lVar12 == 0) goto code_r0x041beebc;
            uVar20 = *(uint *)(extraout_x1 + 0x18);
            if (uVar20 < *(uint *)(lVar12 + 0x18)) {
              lVar12 = lVar12 + (long)(int)uVar20 * 0xc;
              *(uint *)(extraout_x1 + 0x18) = uVar20 + 1;
              *(float *)(lVar12 + 0x20) = fVar39;
              *(float *)(lVar12 + 0x24) = fVar38;
              *(float *)(lVar12 + 0x28) = fVar37;
            }
            else {
              uVar14 = (ulong)(uint)fVar38;
              uVar26 = (ulong)(uint)fVar37;
              func_0x05513f44(fVar39,extraout_x1,
                              *(undefined8 *)(*(long *)(*(long *)(lVar15 + 0x20) + 0xc0) + 0x70));
            }
          }
        }
        plVar17 = *(long **)(lVar10 + 0x30);
        if (plVar17 == (long *)0x0) goto code_r0x041beebc;
        lVar12 = *plVar17;
        uVar14 = (ulong)*(ushort *)(lVar12 + 0x12e);
        if (uVar14 != 0) {
          piVar16 = (int *)(*(long *)(lVar12 + 0xb0) + 8);
          do {
            if (*(long *)(piVar16 + -2) == *(long *)puVar21) {
              puVar5 = (undefined8 *)(lVar12 + (long)*piVar16 * 0x10 + 0x138);
              goto code_r0x041bedc0;
            }
            uVar14 = uVar14 - 1;
            piVar16 = piVar16 + 4;
          } while (uVar14 != 0);
        }
        param_7 = (undefined8 *)0x0;
        puVar5 = (undefined8 *)func_0x03b70e70(plVar17);
code_r0x041bedc0:
        fVar37 = fStack_114 + fVar31 * fVar27;
        fVar28 = fVar32 + fVar31 * fVar28;
        fVar27 = (float)param_3 + fVar31 * fVar29;
        unaff_d13 = (ulong)(uint)fVar27;
        uVar14 = (ulong)(uint)fVar28;
        uVar26 = (ulong)(uint)fVar27;
        param_4 = fVar32;
        uVar7 = (*(code *)*puVar5)(fVar37,plVar17,puVar5[1]);
        if ((uVar7 & 1) != 0) {
          uVar14 = param_2 & 0xffffffff;
          uVar26 = param_3 & 0xffffffff;
          param_4 = fVar37;
          uVar7 = il2cpp_GameServices_WebMovement_V2_WebSwingPivotCalculator__IsVisibleFrom
                            (fStack_114,lVar10);
          if ((uVar7 & 1) != 0) {
            if (extraout_x1 == 0) goto code_r0x041beebc;
            lVar12 = *(long *)(extraout_x1 + 0x10);
            lVar15 = *(long *)puVar22;
            *(int *)(extraout_x1 + 0x1c) = *(int *)(extraout_x1 + 0x1c) + 1;
            if (lVar12 == 0) goto code_r0x041beebc;
            uVar20 = *(uint *)(extraout_x1 + 0x18);
            if (uVar20 < *(uint *)(lVar12 + 0x18)) {
              lVar12 = lVar12 + (long)(int)uVar20 * 0xc;
              *(uint *)(extraout_x1 + 0x18) = uVar20 + 1;
              *(float *)(lVar12 + 0x20) = fVar37;
              *(float *)(lVar12 + 0x24) = fVar28;
              *(float *)(lVar12 + 0x28) = fVar27;
            }
            else {
              uVar14 = (ulong)(uint)fVar28;
              uVar26 = (ulong)(uint)fVar27;
              uVar7 = func_0x05513f44(fVar37,extraout_x1,
                                      *(undefined8 *)
                                       (*(long *)(*(long *)(lVar15 + 0x20) + 0xc0) + 0x70));
            }
          }
        }
        uVar11 = (ulong)*(uint *)(lVar18 + 0x18);
        unaff_x23 = unaff_x23 + 1;
      } while ((long)unaff_x23 < (long)(int)*(uint *)(lVar18 + 0x18));
    }
    return uVar7;
  }
code_r0x041beebc:
  puVar22 = unaff_x25;
  puVar21 = unaff_x24;
  func_0x03b38d18();
code_r0x041beec0:
  lVar12 = func_0x03b38d20();
  pcStack_160 = il2cpp_GameServices_WebMovement_V2_WebSwingPivotCalculator__GetPointsOnEnvironment;
  uVar33 = (ulong)(uint)param_4;
  uVar7 = uVar26 & 0xffffffff;
  uVar14 = uVar14 & 0xffffffff;
  uVar11 = extraout_d0_00 & 0xffffffff;
  uStack_180 = (ulong)(uint)fVar24;
  uStack_178 = uVar13;
  uStack_170 = uVar19;
  uStack_168 = uVar6;
  puStack_158 = puVar22;
  puStack_150 = puVar21;
  uStack_148 = unaff_x23;
  lStack_140 = lVar18;
  plStack_138 = plVar17;
  lStack_130 = lVar10;
  lStack_128 = extraout_x1;
  if ((bRam0000000008d6e9a2 & 1) == 0) {
    func_0x03b38a70(PTR_DAT_08796ca8);
    bRam0000000008d6e9a2 = 1;
  }
  fStack_188 = 0.0;
  uStack_190 = 0;
  uVar6 = il2cpp_GameServices_WebMovement_V2_WebSwingPivotCalculator__GetMaxPivotDistance
                    (uVar33,lVar12);
  puVar22 = PTR_DAT_08796ca8;
  lVar10 = *(long *)(lVar12 + 0x48);
  fVar32 = (float)uVar26;
  if (lVar10 != 0) {
    if (0 < (int)*(ulong *)(lVar10 + 0x18)) {
      uVar33 = extraout_d0_01 & 0xffffffff;
      uVar19 = 0;
      uVar13 = *(ulong *)(lVar10 + 0x18) & 0xffffffff;
      puVar21 = (undefined4 *)(lVar10 + 0x28);
      do {
        fVar32 = (float)uVar26;
        if (uVar13 <= uVar19) goto code_r0x041bf024;
        uVar26 = uVar7;
        uVar6 = il2cpp_GameServices_WebMovement_V2_WebSwingPivotCalculator__TryGetHitPointBySphereCast
                          (uVar11,uVar14,uVar7,puVar21[-2],puVar21[-1],*puVar21,(int)extraout_d0_01,
                           lVar12,&uStack_190);
        if ((uVar6 & 1) != 0) {
          fVar32 = (float)uVar26;
          if (extraout_x1_00 == 0) goto code_r0x041bf020;
          lVar18 = *(long *)(extraout_x1_00 + 0x10);
          uVar26 = (ulong)(uint)fStack_188;
          lVar15 = *(long *)puVar22;
          *(int *)(extraout_x1_00 + 0x1c) = *(int *)(extraout_x1_00 + 0x1c) + 1;
          fVar32 = fStack_188;
          if (lVar18 == 0) goto code_r0x041bf020;
          uVar20 = *(uint *)(extraout_x1_00 + 0x18);
          if (uVar20 < *(uint *)(lVar18 + 0x18)) {
            lVar18 = lVar18 + (long)(int)uVar20 * 0xc;
            *(uint *)(extraout_x1_00 + 0x18) = uVar20 + 1;
            *(undefined4 *)(lVar18 + 0x20) = (undefined4)uStack_190;
            *(undefined4 *)(lVar18 + 0x24) = uStack_190._4_4_;
            *(float *)(lVar18 + 0x28) = fStack_188;
          }
          else {
            uVar6 = func_0x05513f44(extraout_x1_00,
                                    *(undefined8 *)
                                     (*(long *)(*(long *)(lVar15 + 0x20) + 0xc0) + 0x70));
          }
        }
        uVar13 = (ulong)*(uint *)(lVar10 + 0x18);
        uVar19 = uVar19 + 1;
        puVar21 = puVar21 + 3;
      } while ((long)uVar19 < (long)(int)*(uint *)(lVar10 + 0x18));
    }
    return uVar6;
  }
code_r0x041bf020:
  func_0x03b38d18();
code_r0x041bf024:
  uVar20 = (uint)puVar21;
  auVar40 = func_0x03b38d20();
  uVar9 = auVar40._0_8_;
  uStack_210 = unaff_d13;
  uStack_208 = uVar35;
  uStack_200 = uVar33;
  uStack_1f8 = uVar11;
  uStack_1f0 = uVar14;
  uStack_1e8 = uVar7;
  if ((bRam0000000008d6e99f & 1) == 0) {
    func_0x03b38a70(PTR_DAT_087abe78);
    func_0x03b38a70(PTR_DAT_087abe80);
    func_0x03b38a70(PTR_DAT_087abe88);
    func_0x03b38a70(PTR_DAT_087abe90);
    bRam0000000008d6e99f = 1;
  }
  param_8[1] = 0;
  param_8[2] = 0;
  *param_8 = 0;
  *(undefined4 *)(param_8 + 3) = 0;
  puVar1 = PTR_DAT_087abe80;
  puVar22 = PTR_DAT_087abe78;
  uStack_228 = 0;
  uStack_230 = 0;
  uStack_218 = 0;
  uStack_220 = 0;
  if (auVar40._8_8_ != 0) {
    func_0x05514a7c(&uStack_230,auVar40._8_8_,*(undefined8 *)PTR_DAT_087abe90);
    uVar20 = 0;
    lStack_240 = 0;
    iVar23 = 0;
    puStack_238 = &uStack_230;
    while (uVar13 = func_0x068f76c8(&uStack_230,*(undefined8 *)puVar1), uVar19 = uStack_218,
          uVar6 = uStack_220, (uVar13 & 1) != 0) {
      uStack_278 = param_7[1];
      uStack_280 = *param_7;
      uStack_268 = param_7[3];
      uStack_270 = param_7[2];
      uVar2 = (undefined4)uStack_220;
      uVar30 = uStack_220._4_4_;
      uVar34 = (undefined4)uStack_218;
      uStack_258 = param_7[5];
      uStack_260 = param_7[4];
      uStack_248 = param_7[7];
      uStack_250 = param_7[6];
      uVar13 = il2cpp_GameServices_WebMovement_V2_WebSwingPivotCalculator__IsValidCandidate
                         (uStack_220 & 0xffffffff,uStack_220._4_4_,uStack_218 & 0xffffffff,uVar9,
                          &uStack_280);
      if ((uVar13 & 1) != 0) {
        uStack_2b8 = param_7[1];
        uStack_2c0 = *param_7;
        uStack_2a8 = param_7[3];
        uStack_2b0 = param_7[2];
        uStack_298 = param_7[5];
        uStack_2a0 = param_7[4];
        uStack_288 = param_7[7];
        uStack_290 = param_7[6];
        uVar36 = uVar30;
        uVar25 = uVar34;
        uVar8 = il2cpp_GameServices_WebMovement_V2_WebSwingPivotCalculator__CalculatePendulumPointFromRawPoint
                          (uVar6 & 0xffffffff,uVar9,&uStack_2c0);
        uStack_2f8 = param_7[1];
        uStack_300 = *param_7;
        uStack_2e8 = param_7[3];
        uStack_2f0 = param_7[2];
        uStack_2d8 = param_7[5];
        uStack_2e0 = param_7[4];
        uStack_2c8 = param_7[7];
        uStack_2d0 = param_7[6];
        uVar3 = il2cpp_GameServices_WebMovement_V2_WebSwingPivotCalculator__CalculateHandFor
                          (uVar6 & 0xffffffff,uVar30,uVar19 & 0xffffffff,uVar8,&uStack_300);
        uStack_358 = param_7[1];
        uStack_360 = *param_7;
        uStack_348 = param_7[3];
        uStack_350 = param_7[2];
        uStack_310 = uVar2;
        uStack_338 = param_7[5];
        uStack_340 = param_7[4];
        uStack_328 = param_7[7];
        uStack_330 = param_7[6];
        uStack_30c = uVar30;
        uStack_308 = uVar34;
        uStack_31c = extraout_s0_01;
        uStack_318 = uVar36;
        uStack_314 = uVar25;
        uStack_304 = uVar3;
        iVar4 = il2cpp_GameServices_WebMovement_V2_WebSwingPivotCalculator__CalculateScoreFor
                          (uVar9,&uStack_31c,&uStack_360);
        if ((uVar20 & iVar4 < iVar23) == 0) {
          uVar20 = 1;
          *(undefined4 *)param_8 = extraout_s0_01;
          *(undefined4 *)((long)param_8 + 4) = uVar36;
          *(undefined4 *)(param_8 + 1) = uVar25;
          *(undefined4 *)((long)param_8 + 0xc) = uVar2;
          *(undefined4 *)(param_8 + 2) = uVar30;
          *(undefined4 *)((long)param_8 + 0x14) = uVar34;
          *(undefined4 *)(param_8 + 3) = uVar3;
          iVar23 = iVar4;
        }
      }
    }
    func_0x068f76c4(&uStack_230,*(undefined8 *)puVar22);
code_r0x041bf1fc:
    return (ulong)(uVar20 & 1);
  }
  auVar41 = func_0x03b38d18();
  uVar9 = auVar41._0_8_;
  if (auVar41._8_4_ == 1) {
    plVar17 = (long *)func_0x0825eb20(uVar9);
    lVar10 = *plVar17;
    lStack_240 = lVar10;
    func_0x0825eb30();
    func_0x068f76c4(puStack_238,uRam0000000008d6e000);
    if (lVar10 == 0) goto code_r0x041bf1fc;
    uVar9 = func_0x03b38d10(lVar10);
  }
  func_0x0369e76c(&lStack_240);
  func_0x03c2743c(uVar9);
  uVar19 = func_0x03690690();
  uVar6 = uVar19;
  if ((bRam0000000008d6e99e & 1) == 0) {
    uVar6 = func_0x03b38a70(PTR_DAT_087b62c8);
    bRam0000000008d6e99e = 1;
  }
  fVar27 = extraout_x1_01[6];
  fVar31 = extraout_x1_01[8];
  fVar24 = fVar27 * fVar27 + fVar31 * fVar31;
  if (_UNK_01963174 <= fVar24) {
    if (cRam0000000008d6b4b6 == '\0') {
      func_0x03b38a70(PTR_DAT_08795070);
      cRam0000000008d6b4b6 = '\x01';
    }
    puVar22 = PTR_DAT_08795070;
    if (*(int *)(*(long *)PTR_DAT_08795070 + 0xe4) == 0) {
      func_0x03b38bec();
    }
    fVar24 = SQRT(fVar24);
    fVar29 = 0.0;
    fVar37 = 0.0;
    fVar28 = 0.0;
    if (_UNK_019636bc < fVar24) {
      fVar28 = fVar27 / fVar24;
      fVar29 = 0.0 / fVar24;
      fVar37 = fVar31 / fVar24;
    }
    fVar31 = *extraout_x1_01;
    fVar27 = extraout_x1_01[2];
    fVar38 = fVar37 * (fVar32 - fVar27) + fVar29 * 0.0 + fVar28 * (extraout_s0_02 - fVar31);
    fVar24 = fVar37 * fVar38;
    if (cRam0000000008d6b4b6 == '\0') {
      func_0x03b38a70(PTR_DAT_08795070);
      cRam0000000008d6b4b6 = '\x01';
    }
    uVar6 = *(ulong *)puVar22;
    fVar31 = (extraout_s0_02 - fVar31) - fVar28 * fVar38;
    fVar28 = 0.0 - fVar29 * fVar38;
    fVar24 = (fVar32 - fVar27) - fVar24;
    if (*(int *)(uVar6 + 0xe4) == 0) {
      uVar6 = func_0x03b38bec();
    }
    fVar24 = fVar24 * fVar24;
    if (_UNK_01963684 <= SQRT(fVar24 + fVar31 * fVar31 + fVar28 * fVar28)) {
      plVar17 = *(long **)(uVar19 + 0x28);
      if (plVar17 == (long *)0x0) {
        uVar9 = func_0x03b38d18();
        fVar32 = extraout_x1_02[1];
        if (fVar24 <= fVar32) {
          uVar6 = 0;
        }
        else {
          fVar31 = *extraout_x1_02;
          fVar27 = extraout_x1_02[2];
          if (cRam0000000008d6b4d6 == '\0') {
            func_0x03b38a70(PTR_DAT_08795070);
            cRam0000000008d6b4d6 = '\x01';
          }
          if (*(int *)(*(long *)PTR_DAT_08795070 + 0xe4) == 0) {
            func_0x03b38bec();
          }
          fVar32 = fVar32 - fVar24;
          fVar24 = (float)il2cpp_GameServices_WebMovement_V2_WebSwingPivotCalculator__GetMinPivotDistance
                                    (uVar9);
          uVar6 = (ulong)(fVar24 <=
                         SQRT((fVar27 - fVar37) * (fVar27 - fVar37) +
                              (fVar31 - extraout_s0_03) * (fVar31 - extraout_s0_03) +
                              fVar32 * fVar32) + _UNK_01963460);
        }
        return uVar6;
      }
      lVar10 = *plVar17;
      uVar6 = (ulong)*(ushort *)(lVar10 + 0x12e);
      if (uVar6 != 0) {
        piVar16 = (int *)(*(long *)(lVar10 + 0xb0) + 8);
        do {
          if (*(long *)(piVar16 + -2) == *(long *)PTR_DAT_087b62c8) {
            puVar5 = (undefined8 *)(lVar10 + (long)(*piVar16 + 8) * 0x10 + 0x138);
            goto code_r0x041bf460;
          }
          uVar6 = uVar6 - 1;
          piVar16 = piVar16 + 4;
        } while (uVar6 != 0);
      }
      puVar5 = (undefined8 *)func_0x03b70e70(plVar17,*(long *)PTR_DAT_087b62c8,8);
code_r0x041bf460:
      uVar6 = (*(code *)*puVar5)(plVar17,puVar5[1]);
    }
  }
  return uVar6;
}


