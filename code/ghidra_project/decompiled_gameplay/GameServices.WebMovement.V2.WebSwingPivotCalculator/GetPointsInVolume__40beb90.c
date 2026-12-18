// GameServices.WebMovement.V2.WebSwingPivotCalculator::GetPointsInVolume
// ELF VA: 0x40beb90  (Ghidra address 0x41beb90, image base 0x100000)
// exported by scripts/ghidra/ExportGameplayDecomp.java (Ghidra headless)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

ulong il2cpp_GameServices_WebMovement_V2_WebSwingPivotCalculator__GetPointsInVolume
                (float param_1,ulong param_2,ulong param_3,float param_4,long param_5,long param_6,
                undefined8 *param_7,undefined8 *param_8)

{
  undefined *puVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  int iVar6;
  ulong uVar7;
  undefined8 *puVar8;
  ulong uVar9;
  ulong uVar10;
  undefined8 uVar11;
  undefined8 uVar12;
  ulong uVar13;
  long extraout_x1;
  float *extraout_x1_00;
  float *extraout_x1_01;
  ulong uVar14;
  long lVar15;
  ulong uVar16;
  ulong uVar17;
  long lVar18;
  long lVar19;
  int *piVar20;
  long *plVar21;
  long lVar22;
  ulong uVar23;
  ulong unaff_x23;
  uint uVar24;
  undefined4 *unaff_x24;
  undefined4 *puVar25;
  undefined *unaff_x25;
  undefined *puVar26;
  int iVar27;
  float fVar28;
  undefined4 extraout_s0;
  float extraout_s0_00;
  float extraout_s0_01;
  ulong extraout_d0;
  ulong extraout_d0_00;
  ulong extraout_d0_01;
  undefined4 uVar29;
  undefined4 uVar30;
  float fVar31;
  ulong unaff_d8;
  float fVar32;
  ulong unaff_d9;
  float fVar33;
  ulong unaff_d10;
  float fVar34;
  float fVar35;
  ulong uVar36;
  float fVar37;
  ulong unaff_d13;
  float fVar38;
  float fVar39;
  undefined1 auVar40 [16];
  undefined1 auVar41 [12];
  undefined8 uStack_2e0;
  undefined8 uStack_2d8;
  undefined8 uStack_2d0;
  undefined8 uStack_2c8;
  undefined8 uStack_2c0;
  undefined8 uStack_2b8;
  undefined8 uStack_2b0;
  undefined8 uStack_2a8;
  undefined4 uStack_29c;
  undefined4 uStack_298;
  undefined4 uStack_294;
  undefined4 uStack_290;
  undefined4 uStack_28c;
  undefined4 uStack_288;
  undefined4 uStack_284;
  undefined8 uStack_280;
  undefined8 uStack_278;
  undefined8 uStack_270;
  undefined8 uStack_268;
  undefined8 uStack_260;
  undefined8 uStack_258;
  undefined8 uStack_250;
  undefined8 uStack_248;
  undefined8 uStack_240;
  undefined8 uStack_238;
  undefined8 uStack_230;
  undefined8 uStack_228;
  undefined8 uStack_220;
  undefined8 uStack_218;
  undefined8 uStack_210;
  undefined8 uStack_208;
  undefined8 uStack_200;
  undefined8 uStack_1f8;
  undefined8 uStack_1f0;
  undefined8 uStack_1e8;
  undefined8 uStack_1e0;
  undefined8 uStack_1d8;
  undefined8 uStack_1d0;
  undefined8 uStack_1c8;
  long lStack_1c0;
  undefined8 *puStack_1b8;
  undefined8 uStack_1b0;
  undefined8 uStack_1a8;
  undefined8 uStack_1a0;
  ulong uStack_198;
  ulong uStack_190;
  ulong uStack_188;
  ulong uStack_180;
  ulong uStack_178;
  ulong uStack_170;
  ulong uStack_168;
  undefined8 uStack_110;
  float fStack_108;
  ulong uStack_100;
  ulong uStack_f8;
  ulong uStack_f0;
  ulong uStack_e8;
  code *pcStack_e0;
  undefined *puStack_d8;
  undefined4 *puStack_d0;
  ulong uStack_c8;
  long lStack_c0;
  long *plStack_b8;
  long lStack_b0;
  long lStack_a8;
  float fStack_94;
  
  uVar10 = (ulong)(uint)param_4;
  plVar21 = (long *)0x8d6e000;
  fVar35 = (float)param_2;
  uVar17 = param_2;
  uVar13 = param_3;
  fStack_94 = param_1;
  if ((bRam0000000008d6e9a3 & 1) == 0) {
    func_0x03b38a70(PTR_DAT_087b6210);
    func_0x03b38a70(PTR_DAT_08796ca8);
    bRam0000000008d6e9a3 = 1;
  }
  fVar28 = (float)il2cpp_GameServices_WebMovement_V2_WebSwingPivotCalculator__GetMinPivotDistance
                            (param_5);
  uVar7 = il2cpp_GameServices_WebMovement_V2_WebSwingPivotCalculator__GetMaxPivotDistance
                    (uVar10,param_5);
  puVar25 = (undefined4 *)PTR_DAT_087b6210;
  puVar26 = PTR_DAT_08796ca8;
  lVar22 = *(long *)(param_5 + 0x48);
  if (lVar22 != 0) {
    if (0 < (int)*(ulong *)(lVar22 + 0x18)) {
      fVar34 = (float)extraout_d0;
      uVar10 = extraout_d0 & 0xffffffff;
      unaff_x23 = 0;
      uVar14 = *(ulong *)(lVar22 + 0x18) & 0xffffffff;
      do {
        if (uVar14 <= unaff_x23) goto code_r0x041beec0;
        plVar21 = *(long **)(param_5 + 0x30);
        unaff_x24 = puVar25;
        unaff_x25 = puVar26;
        if (plVar21 == (long *)0x0) goto code_r0x041beebc;
        lVar19 = lVar22 + unaff_x23 * 0xc;
        lVar15 = *plVar21;
        uVar17 = (ulong)*(ushort *)(lVar15 + 0x12e);
        fVar31 = *(float *)(lVar19 + 0x20);
        unaff_d8 = (ulong)(uint)fVar31;
        fVar32 = *(float *)(lVar19 + 0x24);
        unaff_d9 = (ulong)(uint)fVar32;
        fVar33 = *(float *)(lVar19 + 0x28);
        unaff_d10 = (ulong)(uint)fVar33;
        if (uVar17 != 0) {
          piVar20 = (int *)(*(long *)(lVar15 + 0xb0) + 8);
          do {
            if (*(long *)(piVar20 + -2) == *(long *)puVar25) {
              puVar8 = (undefined8 *)(lVar15 + (long)*piVar20 * 0x10 + 0x138);
              goto code_r0x041becac;
            }
            uVar17 = uVar17 - 1;
            piVar20 = piVar20 + 4;
          } while (uVar17 != 0);
        }
        param_7 = (undefined8 *)0x0;
        puVar8 = (undefined8 *)func_0x03b70e70(plVar21);
code_r0x041becac:
        fVar39 = fStack_94 + fVar28 * fVar31;
        fVar38 = fVar35 + fVar28 * fVar32;
        fVar37 = (float)param_3 + fVar28 * fVar33;
        unaff_d13 = (ulong)(uint)fVar37;
        uVar17 = (ulong)(uint)fVar38;
        uVar13 = (ulong)(uint)fVar37;
        param_4 = fVar35;
        uVar7 = (*(code *)*puVar8)(fVar39,plVar21,puVar8[1]);
        if ((uVar7 & 1) != 0) {
          uVar17 = param_2 & 0xffffffff;
          uVar13 = param_3 & 0xffffffff;
          param_4 = fVar39;
          uVar7 = il2cpp_GameServices_WebMovement_V2_WebSwingPivotCalculator__IsVisibleFrom
                            (fStack_94,param_5);
          if ((uVar7 & 1) != 0) {
            if (param_6 == 0) goto code_r0x041beebc;
            lVar15 = *(long *)(param_6 + 0x10);
            lVar19 = *(long *)puVar26;
            *(int *)(param_6 + 0x1c) = *(int *)(param_6 + 0x1c) + 1;
            if (lVar15 == 0) goto code_r0x041beebc;
            uVar24 = *(uint *)(param_6 + 0x18);
            if (uVar24 < *(uint *)(lVar15 + 0x18)) {
              lVar15 = lVar15 + (long)(int)uVar24 * 0xc;
              *(uint *)(param_6 + 0x18) = uVar24 + 1;
              *(float *)(lVar15 + 0x20) = fVar39;
              *(float *)(lVar15 + 0x24) = fVar38;
              *(float *)(lVar15 + 0x28) = fVar37;
            }
            else {
              uVar17 = (ulong)(uint)fVar38;
              uVar13 = (ulong)(uint)fVar37;
              func_0x05513f44(fVar39,param_6,
                              *(undefined8 *)(*(long *)(*(long *)(lVar19 + 0x20) + 0xc0) + 0x70));
            }
          }
        }
        plVar21 = *(long **)(param_5 + 0x30);
        if (plVar21 == (long *)0x0) goto code_r0x041beebc;
        lVar15 = *plVar21;
        uVar17 = (ulong)*(ushort *)(lVar15 + 0x12e);
        if (uVar17 != 0) {
          piVar20 = (int *)(*(long *)(lVar15 + 0xb0) + 8);
          do {
            if (*(long *)(piVar20 + -2) == *(long *)puVar25) {
              puVar8 = (undefined8 *)(lVar15 + (long)*piVar20 * 0x10 + 0x138);
              goto code_r0x041bedc0;
            }
            uVar17 = uVar17 - 1;
            piVar20 = piVar20 + 4;
          } while (uVar17 != 0);
        }
        param_7 = (undefined8 *)0x0;
        puVar8 = (undefined8 *)func_0x03b70e70(plVar21);
code_r0x041bedc0:
        fVar37 = fStack_94 + fVar34 * fVar31;
        fVar32 = fVar35 + fVar34 * fVar32;
        fVar31 = (float)param_3 + fVar34 * fVar33;
        unaff_d13 = (ulong)(uint)fVar31;
        uVar17 = (ulong)(uint)fVar32;
        uVar13 = (ulong)(uint)fVar31;
        param_4 = fVar35;
        uVar7 = (*(code *)*puVar8)(fVar37,plVar21,puVar8[1]);
        if ((uVar7 & 1) != 0) {
          uVar17 = param_2 & 0xffffffff;
          uVar13 = param_3 & 0xffffffff;
          param_4 = fVar37;
          uVar7 = il2cpp_GameServices_WebMovement_V2_WebSwingPivotCalculator__IsVisibleFrom
                            (fStack_94,param_5);
          if ((uVar7 & 1) != 0) {
            if (param_6 == 0) goto code_r0x041beebc;
            lVar15 = *(long *)(param_6 + 0x10);
            lVar19 = *(long *)puVar26;
            *(int *)(param_6 + 0x1c) = *(int *)(param_6 + 0x1c) + 1;
            if (lVar15 == 0) goto code_r0x041beebc;
            uVar24 = *(uint *)(param_6 + 0x18);
            if (uVar24 < *(uint *)(lVar15 + 0x18)) {
              lVar15 = lVar15 + (long)(int)uVar24 * 0xc;
              *(uint *)(param_6 + 0x18) = uVar24 + 1;
              *(float *)(lVar15 + 0x20) = fVar37;
              *(float *)(lVar15 + 0x24) = fVar32;
              *(float *)(lVar15 + 0x28) = fVar31;
            }
            else {
              uVar17 = (ulong)(uint)fVar32;
              uVar13 = (ulong)(uint)fVar31;
              uVar7 = func_0x05513f44(fVar37,param_6,
                                      *(undefined8 *)
                                       (*(long *)(*(long *)(lVar19 + 0x20) + 0xc0) + 0x70));
            }
          }
        }
        uVar14 = (ulong)*(uint *)(lVar22 + 0x18);
        unaff_x23 = unaff_x23 + 1;
      } while ((long)unaff_x23 < (long)(int)*(uint *)(lVar22 + 0x18));
    }
    return uVar7;
  }
code_r0x041beebc:
  puVar26 = unaff_x25;
  puVar25 = unaff_x24;
  func_0x03b38d18();
code_r0x041beec0:
  lVar15 = func_0x03b38d20();
  pcStack_e0 = il2cpp_GameServices_WebMovement_V2_WebSwingPivotCalculator__GetPointsOnEnvironment;
  uVar36 = (ulong)(uint)param_4;
  uVar7 = uVar13 & 0xffffffff;
  uVar17 = uVar17 & 0xffffffff;
  uVar14 = extraout_d0_00 & 0xffffffff;
  uStack_100 = (ulong)(uint)fVar28;
  uStack_f8 = unaff_d10;
  uStack_f0 = unaff_d9;
  uStack_e8 = unaff_d8;
  puStack_d8 = puVar26;
  puStack_d0 = puVar25;
  uStack_c8 = unaff_x23;
  lStack_c0 = lVar22;
  plStack_b8 = plVar21;
  lStack_b0 = param_5;
  lStack_a8 = param_6;
  if ((bRam0000000008d6e9a2 & 1) == 0) {
    func_0x03b38a70(PTR_DAT_08796ca8);
    bRam0000000008d6e9a2 = 1;
  }
  fStack_108 = 0.0;
  uStack_110 = 0;
  uVar9 = il2cpp_GameServices_WebMovement_V2_WebSwingPivotCalculator__GetMaxPivotDistance
                    (uVar36,lVar15);
  puVar26 = PTR_DAT_08796ca8;
  lVar22 = *(long *)(lVar15 + 0x48);
  fVar35 = (float)uVar13;
  if (lVar22 != 0) {
    if (0 < (int)*(ulong *)(lVar22 + 0x18)) {
      uVar36 = extraout_d0_01 & 0xffffffff;
      uVar23 = 0;
      uVar16 = *(ulong *)(lVar22 + 0x18) & 0xffffffff;
      puVar25 = (undefined4 *)(lVar22 + 0x28);
      do {
        fVar35 = (float)uVar13;
        if (uVar16 <= uVar23) goto code_r0x041bf024;
        uVar13 = uVar7;
        uVar9 = il2cpp_GameServices_WebMovement_V2_WebSwingPivotCalculator__TryGetHitPointBySphereCast
                          (uVar14,uVar17,uVar7,puVar25[-2],puVar25[-1],*puVar25,(int)extraout_d0_01,
                           lVar15,&uStack_110);
        if ((uVar9 & 1) != 0) {
          fVar35 = (float)uVar13;
          if (extraout_x1 == 0) goto code_r0x041bf020;
          lVar19 = *(long *)(extraout_x1 + 0x10);
          uVar13 = (ulong)(uint)fStack_108;
          lVar18 = *(long *)puVar26;
          *(int *)(extraout_x1 + 0x1c) = *(int *)(extraout_x1 + 0x1c) + 1;
          fVar35 = fStack_108;
          if (lVar19 == 0) goto code_r0x041bf020;
          uVar24 = *(uint *)(extraout_x1 + 0x18);
          if (uVar24 < *(uint *)(lVar19 + 0x18)) {
            lVar19 = lVar19 + (long)(int)uVar24 * 0xc;
            *(uint *)(extraout_x1 + 0x18) = uVar24 + 1;
            *(undefined4 *)(lVar19 + 0x20) = (undefined4)uStack_110;
            *(undefined4 *)(lVar19 + 0x24) = uStack_110._4_4_;
            *(float *)(lVar19 + 0x28) = fStack_108;
          }
          else {
            uVar9 = func_0x05513f44(extraout_x1,
                                    *(undefined8 *)
                                     (*(long *)(*(long *)(lVar18 + 0x20) + 0xc0) + 0x70));
          }
        }
        uVar16 = (ulong)*(uint *)(lVar22 + 0x18);
        uVar23 = uVar23 + 1;
        puVar25 = puVar25 + 3;
      } while ((long)uVar23 < (long)(int)*(uint *)(lVar22 + 0x18));
    }
    return uVar9;
  }
code_r0x041bf020:
  func_0x03b38d18();
code_r0x041bf024:
  uVar24 = (uint)puVar25;
  auVar40 = func_0x03b38d20();
  uVar12 = auVar40._0_8_;
  uStack_190 = unaff_d13;
  uStack_188 = uVar10;
  uStack_180 = uVar36;
  uStack_178 = uVar14;
  uStack_170 = uVar17;
  uStack_168 = uVar7;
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
  puVar26 = PTR_DAT_087abe78;
  uStack_1a8 = 0;
  uStack_1b0 = 0;
  uStack_198 = 0;
  uStack_1a0 = 0;
  if (auVar40._8_8_ != 0) {
    func_0x05514a7c(&uStack_1b0,auVar40._8_8_,*(undefined8 *)PTR_DAT_087abe90);
    uVar24 = 0;
    lStack_1c0 = 0;
    iVar27 = 0;
    puStack_1b8 = &uStack_1b0;
    while (uVar10 = func_0x068f76c8(&uStack_1b0,*(undefined8 *)puVar1), uVar13 = uStack_198,
          uVar17 = uStack_1a0, (uVar10 & 1) != 0) {
      uStack_1f8 = param_7[1];
      uStack_200 = *param_7;
      uStack_1e8 = param_7[3];
      uStack_1f0 = param_7[2];
      uVar2 = (undefined4)uStack_1a0;
      uVar3 = uStack_1a0._4_4_;
      uVar4 = (undefined4)uStack_198;
      uStack_1d8 = param_7[5];
      uStack_1e0 = param_7[4];
      uStack_1c8 = param_7[7];
      uStack_1d0 = param_7[6];
      uVar10 = il2cpp_GameServices_WebMovement_V2_WebSwingPivotCalculator__IsValidCandidate
                         (uStack_1a0 & 0xffffffff,uStack_1a0._4_4_,uStack_198 & 0xffffffff,uVar12,
                          &uStack_200);
      if ((uVar10 & 1) != 0) {
        uStack_238 = param_7[1];
        uStack_240 = *param_7;
        uStack_228 = param_7[3];
        uStack_230 = param_7[2];
        uStack_218 = param_7[5];
        uStack_220 = param_7[4];
        uStack_208 = param_7[7];
        uStack_210 = param_7[6];
        uVar29 = uVar3;
        uVar30 = uVar4;
        uVar11 = il2cpp_GameServices_WebMovement_V2_WebSwingPivotCalculator__CalculatePendulumPointFromRawPoint
                           (uVar17 & 0xffffffff,uVar12,&uStack_240);
        uStack_278 = param_7[1];
        uStack_280 = *param_7;
        uStack_268 = param_7[3];
        uStack_270 = param_7[2];
        uStack_258 = param_7[5];
        uStack_260 = param_7[4];
        uStack_248 = param_7[7];
        uStack_250 = param_7[6];
        uVar5 = il2cpp_GameServices_WebMovement_V2_WebSwingPivotCalculator__CalculateHandFor
                          (uVar17 & 0xffffffff,uVar3,uVar13 & 0xffffffff,uVar11,&uStack_280);
        uStack_2d8 = param_7[1];
        uStack_2e0 = *param_7;
        uStack_2c8 = param_7[3];
        uStack_2d0 = param_7[2];
        uStack_290 = uVar2;
        uStack_2b8 = param_7[5];
        uStack_2c0 = param_7[4];
        uStack_2a8 = param_7[7];
        uStack_2b0 = param_7[6];
        uStack_28c = uVar3;
        uStack_288 = uVar4;
        uStack_29c = extraout_s0;
        uStack_298 = uVar29;
        uStack_294 = uVar30;
        uStack_284 = uVar5;
        iVar6 = il2cpp_GameServices_WebMovement_V2_WebSwingPivotCalculator__CalculateScoreFor
                          (uVar12,&uStack_29c,&uStack_2e0);
        if ((uVar24 & iVar6 < iVar27) == 0) {
          uVar24 = 1;
          *(undefined4 *)param_8 = extraout_s0;
          *(undefined4 *)((long)param_8 + 4) = uVar29;
          *(undefined4 *)(param_8 + 1) = uVar30;
          *(undefined4 *)((long)param_8 + 0xc) = uVar2;
          *(undefined4 *)(param_8 + 2) = uVar3;
          *(undefined4 *)((long)param_8 + 0x14) = uVar4;
          *(undefined4 *)(param_8 + 3) = uVar5;
          iVar27 = iVar6;
        }
      }
    }
    func_0x068f76c4(&uStack_1b0,*(undefined8 *)puVar26);
code_r0x041bf1fc:
    return (ulong)(uVar24 & 1);
  }
  auVar41 = func_0x03b38d18();
  uVar12 = auVar41._0_8_;
  if (auVar41._8_4_ == 1) {
    plVar21 = (long *)func_0x0825eb20(uVar12);
    lVar22 = *plVar21;
    lStack_1c0 = lVar22;
    func_0x0825eb30();
    func_0x068f76c4(puStack_1b8,uRam0000000008d6e000);
    if (lVar22 == 0) goto code_r0x041bf1fc;
    uVar12 = func_0x03b38d10(lVar22);
  }
  func_0x0369e76c(&lStack_1c0);
  func_0x03c2743c(uVar12);
  uVar13 = func_0x03690690();
  uVar17 = uVar13;
  if ((bRam0000000008d6e99e & 1) == 0) {
    uVar17 = func_0x03b38a70(PTR_DAT_087b62c8);
    bRam0000000008d6e99e = 1;
  }
  fVar31 = extraout_x1_00[6];
  fVar34 = extraout_x1_00[8];
  fVar28 = fVar31 * fVar31 + fVar34 * fVar34;
  if (_UNK_01963174 <= fVar28) {
    if (cRam0000000008d6b4b6 == '\0') {
      func_0x03b38a70(PTR_DAT_08795070);
      cRam0000000008d6b4b6 = '\x01';
    }
    puVar26 = PTR_DAT_08795070;
    if (*(int *)(*(long *)PTR_DAT_08795070 + 0xe4) == 0) {
      func_0x03b38bec();
    }
    fVar28 = SQRT(fVar28);
    fVar33 = 0.0;
    fVar37 = 0.0;
    fVar32 = 0.0;
    if (_UNK_019636bc < fVar28) {
      fVar32 = fVar31 / fVar28;
      fVar33 = 0.0 / fVar28;
      fVar37 = fVar34 / fVar28;
    }
    fVar34 = *extraout_x1_00;
    fVar31 = extraout_x1_00[2];
    fVar38 = fVar37 * (fVar35 - fVar31) + fVar33 * 0.0 + fVar32 * (extraout_s0_00 - fVar34);
    fVar28 = fVar37 * fVar38;
    if (cRam0000000008d6b4b6 == '\0') {
      func_0x03b38a70(PTR_DAT_08795070);
      cRam0000000008d6b4b6 = '\x01';
    }
    uVar17 = *(ulong *)puVar26;
    fVar34 = (extraout_s0_00 - fVar34) - fVar32 * fVar38;
    fVar32 = 0.0 - fVar33 * fVar38;
    fVar28 = (fVar35 - fVar31) - fVar28;
    if (*(int *)(uVar17 + 0xe4) == 0) {
      uVar17 = func_0x03b38bec();
    }
    fVar28 = fVar28 * fVar28;
    if (_UNK_01963684 <= SQRT(fVar28 + fVar34 * fVar34 + fVar32 * fVar32)) {
      plVar21 = *(long **)(uVar13 + 0x28);
      if (plVar21 == (long *)0x0) {
        uVar12 = func_0x03b38d18();
        fVar35 = extraout_x1_01[1];
        if (fVar28 <= fVar35) {
          uVar17 = 0;
        }
        else {
          fVar34 = *extraout_x1_01;
          fVar31 = extraout_x1_01[2];
          if (cRam0000000008d6b4d6 == '\0') {
            func_0x03b38a70(PTR_DAT_08795070);
            cRam0000000008d6b4d6 = '\x01';
          }
          if (*(int *)(*(long *)PTR_DAT_08795070 + 0xe4) == 0) {
            func_0x03b38bec();
          }
          fVar35 = fVar35 - fVar28;
          fVar28 = (float)il2cpp_GameServices_WebMovement_V2_WebSwingPivotCalculator__GetMinPivotDistance
                                    (uVar12);
          uVar17 = (ulong)(fVar28 <=
                          SQRT((fVar31 - fVar37) * (fVar31 - fVar37) +
                               (fVar34 - extraout_s0_01) * (fVar34 - extraout_s0_01) +
                               fVar35 * fVar35) + _UNK_01963460);
        }
        return uVar17;
      }
      lVar22 = *plVar21;
      uVar17 = (ulong)*(ushort *)(lVar22 + 0x12e);
      if (uVar17 != 0) {
        piVar20 = (int *)(*(long *)(lVar22 + 0xb0) + 8);
        do {
          if (*(long *)(piVar20 + -2) == *(long *)PTR_DAT_087b62c8) {
            puVar8 = (undefined8 *)(lVar22 + (long)(*piVar20 + 8) * 0x10 + 0x138);
            goto code_r0x041bf460;
          }
          uVar17 = uVar17 - 1;
          piVar20 = piVar20 + 4;
        } while (uVar17 != 0);
      }
      puVar8 = (undefined8 *)func_0x03b70e70(plVar21,*(long *)PTR_DAT_087b62c8,8);
code_r0x041bf460:
      uVar17 = (*(code *)*puVar8)(plVar21,puVar8[1]);
    }
  }
  return uVar17;
}


