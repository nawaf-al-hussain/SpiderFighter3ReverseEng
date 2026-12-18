// GameServices.WebMovement.V2.WebSwingPivotCalculator::GetPointsOnEnvironment
// ELF VA: 0x40beec4  (Ghidra address 0x41beec4, image base 0x100000)
// exported by scripts/ghidra/ExportGameplayDecomp.java (Ghidra headless)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

ulong il2cpp_GameServices_WebMovement_V2_WebSwingPivotCalculator__GetPointsOnEnvironment
                (undefined4 param_1,undefined4 param_2,ulong param_3,undefined4 param_4,long param_5
                ,long param_6,undefined8 *param_7,undefined8 *param_8)

{
  undefined *puVar1;
  undefined *puVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  undefined4 uVar6;
  int iVar7;
  ulong uVar8;
  undefined8 uVar9;
  long *plVar10;
  undefined8 uVar11;
  ulong uVar12;
  undefined8 *puVar13;
  float *extraout_x1;
  float *extraout_x1_00;
  ulong uVar14;
  long lVar15;
  long lVar16;
  int *piVar17;
  long lVar18;
  ulong uVar19;
  uint uVar20;
  undefined4 *unaff_x24;
  int iVar21;
  undefined4 extraout_s0;
  undefined4 extraout_s0_00;
  float extraout_s0_01;
  float fVar22;
  float extraout_s0_02;
  undefined4 uVar23;
  float fVar24;
  undefined4 uVar25;
  float fVar26;
  float fVar27;
  float fVar28;
  float fVar29;
  float fVar30;
  float fVar31;
  undefined1 auVar32 [16];
  undefined1 auVar33 [12];
  undefined8 uStack_240;
  undefined8 uStack_238;
  undefined8 uStack_230;
  undefined8 uStack_228;
  undefined8 uStack_220;
  undefined8 uStack_218;
  undefined8 uStack_210;
  undefined8 uStack_208;
  undefined4 uStack_1fc;
  undefined4 uStack_1f8;
  undefined4 uStack_1f4;
  undefined4 uStack_1f0;
  undefined4 uStack_1ec;
  undefined4 uStack_1e8;
  undefined4 uStack_1e4;
  undefined8 uStack_1e0;
  undefined8 uStack_1d8;
  undefined8 uStack_1d0;
  undefined8 uStack_1c8;
  undefined8 uStack_1c0;
  undefined8 uStack_1b8;
  undefined8 uStack_1b0;
  undefined8 uStack_1a8;
  undefined8 uStack_1a0;
  undefined8 uStack_198;
  undefined8 uStack_190;
  undefined8 uStack_188;
  undefined8 uStack_180;
  undefined8 uStack_178;
  undefined8 uStack_170;
  undefined8 uStack_168;
  undefined8 uStack_160;
  undefined8 uStack_158;
  undefined8 uStack_150;
  undefined8 uStack_148;
  undefined8 uStack_140;
  undefined8 uStack_138;
  undefined8 uStack_130;
  undefined8 uStack_128;
  long lStack_120;
  undefined8 *puStack_118;
  undefined8 uStack_110;
  undefined8 uStack_108;
  undefined8 uStack_100;
  ulong uStack_f8;
  undefined8 uStack_70;
  float fStack_68;
  
  uVar12 = param_3 & 0xffffffff;
  if ((bRam0000000008d6e9a2 & 1) == 0) {
    func_0x03b38a70(PTR_DAT_08796ca8);
    bRam0000000008d6e9a2 = 1;
  }
  fStack_68 = 0.0;
  uStack_70 = 0;
  uVar8 = il2cpp_GameServices_WebMovement_V2_WebSwingPivotCalculator__GetMaxPivotDistance
                    (param_4,param_5);
  puVar1 = PTR_DAT_08796ca8;
  lVar18 = *(long *)(param_5 + 0x48);
  fVar29 = (float)param_3;
  if (lVar18 != 0) {
    if (0 < (int)*(ulong *)(lVar18 + 0x18)) {
      uVar19 = 0;
      uVar14 = *(ulong *)(lVar18 + 0x18) & 0xffffffff;
      unaff_x24 = (undefined4 *)(lVar18 + 0x28);
      do {
        fVar29 = (float)param_3;
        if (uVar14 <= uVar19) goto code_r0x041bf024;
        param_3 = uVar12;
        uVar8 = il2cpp_GameServices_WebMovement_V2_WebSwingPivotCalculator__TryGetHitPointBySphereCast
                          (param_1,param_2,uVar12,unaff_x24[-2],unaff_x24[-1],*unaff_x24,extraout_s0
                           ,param_5,&uStack_70);
        if ((uVar8 & 1) != 0) {
          fVar29 = (float)param_3;
          if (param_6 == 0) goto code_r0x041bf020;
          lVar15 = *(long *)(param_6 + 0x10);
          param_3 = (ulong)(uint)fStack_68;
          lVar16 = *(long *)puVar1;
          *(int *)(param_6 + 0x1c) = *(int *)(param_6 + 0x1c) + 1;
          fVar29 = fStack_68;
          if (lVar15 == 0) goto code_r0x041bf020;
          uVar20 = *(uint *)(param_6 + 0x18);
          if (uVar20 < *(uint *)(lVar15 + 0x18)) {
            lVar15 = lVar15 + (long)(int)uVar20 * 0xc;
            *(uint *)(param_6 + 0x18) = uVar20 + 1;
            *(undefined4 *)(lVar15 + 0x20) = (undefined4)uStack_70;
            *(undefined4 *)(lVar15 + 0x24) = uStack_70._4_4_;
            *(float *)(lVar15 + 0x28) = fStack_68;
          }
          else {
            uVar8 = func_0x05513f44(param_6,*(undefined8 *)
                                             (*(long *)(*(long *)(lVar16 + 0x20) + 0xc0) + 0x70));
          }
        }
        uVar14 = (ulong)*(uint *)(lVar18 + 0x18);
        uVar19 = uVar19 + 1;
        unaff_x24 = unaff_x24 + 3;
      } while ((long)uVar19 < (long)(int)*(uint *)(lVar18 + 0x18));
    }
    return uVar8;
  }
code_r0x041bf020:
  func_0x03b38d18();
code_r0x041bf024:
  uVar20 = (uint)unaff_x24;
  auVar32 = func_0x03b38d20();
  uVar11 = auVar32._0_8_;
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
  puVar2 = PTR_DAT_087abe80;
  puVar1 = PTR_DAT_087abe78;
  uStack_108 = 0;
  uStack_110 = 0;
  uStack_f8 = 0;
  uStack_100 = 0;
  if (auVar32._8_8_ != 0) {
    func_0x05514a7c(&uStack_110,auVar32._8_8_,*(undefined8 *)PTR_DAT_087abe90);
    uVar20 = 0;
    lStack_120 = 0;
    iVar21 = 0;
    puStack_118 = &uStack_110;
    while (uVar19 = func_0x068f76c8(&uStack_110,*(undefined8 *)puVar2), uVar8 = uStack_f8,
          uVar12 = uStack_100, (uVar19 & 1) != 0) {
      uStack_158 = param_7[1];
      uStack_160 = *param_7;
      uStack_148 = param_7[3];
      uStack_150 = param_7[2];
      uVar3 = (undefined4)uStack_100;
      uVar4 = uStack_100._4_4_;
      uVar5 = (undefined4)uStack_f8;
      uStack_138 = param_7[5];
      uStack_140 = param_7[4];
      uStack_128 = param_7[7];
      uStack_130 = param_7[6];
      uVar19 = il2cpp_GameServices_WebMovement_V2_WebSwingPivotCalculator__IsValidCandidate
                         (uStack_100 & 0xffffffff,uStack_100._4_4_,uStack_f8 & 0xffffffff,uVar11,
                          &uStack_160);
      if ((uVar19 & 1) != 0) {
        uStack_198 = param_7[1];
        uStack_1a0 = *param_7;
        uStack_188 = param_7[3];
        uStack_190 = param_7[2];
        uStack_178 = param_7[5];
        uStack_180 = param_7[4];
        uStack_168 = param_7[7];
        uStack_170 = param_7[6];
        uVar23 = uVar4;
        uVar25 = uVar5;
        uVar9 = il2cpp_GameServices_WebMovement_V2_WebSwingPivotCalculator__CalculatePendulumPointFromRawPoint
                          (uVar12 & 0xffffffff,uVar11,&uStack_1a0);
        uStack_1d8 = param_7[1];
        uStack_1e0 = *param_7;
        uStack_1c8 = param_7[3];
        uStack_1d0 = param_7[2];
        uStack_1b8 = param_7[5];
        uStack_1c0 = param_7[4];
        uStack_1a8 = param_7[7];
        uStack_1b0 = param_7[6];
        uVar6 = il2cpp_GameServices_WebMovement_V2_WebSwingPivotCalculator__CalculateHandFor
                          (uVar12 & 0xffffffff,uVar4,uVar8 & 0xffffffff,uVar9,&uStack_1e0);
        uStack_238 = param_7[1];
        uStack_240 = *param_7;
        uStack_228 = param_7[3];
        uStack_230 = param_7[2];
        uStack_1f0 = uVar3;
        uStack_218 = param_7[5];
        uStack_220 = param_7[4];
        uStack_208 = param_7[7];
        uStack_210 = param_7[6];
        uStack_1ec = uVar4;
        uStack_1e8 = uVar5;
        uStack_1fc = extraout_s0_00;
        uStack_1f8 = uVar23;
        uStack_1f4 = uVar25;
        uStack_1e4 = uVar6;
        iVar7 = il2cpp_GameServices_WebMovement_V2_WebSwingPivotCalculator__CalculateScoreFor
                          (uVar11,&uStack_1fc,&uStack_240);
        if ((uVar20 & iVar7 < iVar21) == 0) {
          uVar20 = 1;
          *(undefined4 *)param_8 = extraout_s0_00;
          *(undefined4 *)((long)param_8 + 4) = uVar23;
          *(undefined4 *)(param_8 + 1) = uVar25;
          *(undefined4 *)((long)param_8 + 0xc) = uVar3;
          *(undefined4 *)(param_8 + 2) = uVar4;
          *(undefined4 *)((long)param_8 + 0x14) = uVar5;
          *(undefined4 *)(param_8 + 3) = uVar6;
          iVar21 = iVar7;
        }
      }
    }
    func_0x068f76c4(&uStack_110,*(undefined8 *)puVar1);
code_r0x041bf1fc:
    return (ulong)(uVar20 & 1);
  }
  auVar33 = func_0x03b38d18();
  uVar11 = auVar33._0_8_;
  if (auVar33._8_4_ == 1) {
    plVar10 = (long *)func_0x0825eb20(uVar11);
    lVar18 = *plVar10;
    lStack_120 = lVar18;
    func_0x0825eb30();
    func_0x068f76c4(puStack_118,uRam0000000008d6e000);
    if (lVar18 == 0) goto code_r0x041bf1fc;
    uVar11 = func_0x03b38d10(lVar18);
  }
  func_0x0369e76c(&lStack_120);
  func_0x03c2743c(uVar11);
  uVar8 = func_0x03690690();
  uVar12 = uVar8;
  if ((bRam0000000008d6e99e & 1) == 0) {
    uVar12 = func_0x03b38a70(PTR_DAT_087b62c8);
    bRam0000000008d6e99e = 1;
  }
  fVar31 = extraout_x1[6];
  fVar28 = extraout_x1[8];
  fVar30 = fVar31 * fVar31 + fVar28 * fVar28;
  if (_UNK_01963174 <= fVar30) {
    if (cRam0000000008d6b4b6 == '\0') {
      func_0x03b38a70(PTR_DAT_08795070);
      cRam0000000008d6b4b6 = '\x01';
    }
    puVar1 = PTR_DAT_08795070;
    if (*(int *)(*(long *)PTR_DAT_08795070 + 0xe4) == 0) {
      func_0x03b38bec();
    }
    fVar30 = SQRT(fVar30);
    fVar24 = 0.0;
    fVar26 = 0.0;
    fVar22 = 0.0;
    if (_UNK_019636bc < fVar30) {
      fVar22 = fVar31 / fVar30;
      fVar24 = 0.0 / fVar30;
      fVar26 = fVar28 / fVar30;
    }
    fVar28 = *extraout_x1;
    fVar31 = extraout_x1[2];
    fVar27 = fVar26 * (fVar29 - fVar31) + fVar24 * 0.0 + fVar22 * (extraout_s0_01 - fVar28);
    fVar30 = fVar26 * fVar27;
    if (cRam0000000008d6b4b6 == '\0') {
      func_0x03b38a70(PTR_DAT_08795070);
      cRam0000000008d6b4b6 = '\x01';
    }
    uVar12 = *(ulong *)puVar1;
    fVar28 = (extraout_s0_01 - fVar28) - fVar22 * fVar27;
    fVar22 = 0.0 - fVar24 * fVar27;
    fVar30 = (fVar29 - fVar31) - fVar30;
    if (*(int *)(uVar12 + 0xe4) == 0) {
      uVar12 = func_0x03b38bec();
    }
    fVar30 = fVar30 * fVar30;
    if (_UNK_01963684 <= SQRT(fVar30 + fVar28 * fVar28 + fVar22 * fVar22)) {
      plVar10 = *(long **)(uVar8 + 0x28);
      if (plVar10 == (long *)0x0) {
        uVar11 = func_0x03b38d18();
        fVar29 = extraout_x1_00[1];
        if (fVar30 <= fVar29) {
          uVar12 = 0;
        }
        else {
          fVar28 = *extraout_x1_00;
          fVar31 = extraout_x1_00[2];
          if (cRam0000000008d6b4d6 == '\0') {
            func_0x03b38a70(PTR_DAT_08795070);
            cRam0000000008d6b4d6 = '\x01';
          }
          if (*(int *)(*(long *)PTR_DAT_08795070 + 0xe4) == 0) {
            func_0x03b38bec();
          }
          fVar29 = fVar29 - fVar30;
          fVar30 = (float)il2cpp_GameServices_WebMovement_V2_WebSwingPivotCalculator__GetMinPivotDistance
                                    (uVar11);
          uVar12 = (ulong)(fVar30 <=
                          SQRT((fVar31 - fVar26) * (fVar31 - fVar26) +
                               (fVar28 - extraout_s0_02) * (fVar28 - extraout_s0_02) +
                               fVar29 * fVar29) + _UNK_01963460);
        }
        return uVar12;
      }
      lVar18 = *plVar10;
      uVar12 = (ulong)*(ushort *)(lVar18 + 0x12e);
      if (uVar12 != 0) {
        piVar17 = (int *)(*(long *)(lVar18 + 0xb0) + 8);
        do {
          if (*(long *)(piVar17 + -2) == *(long *)PTR_DAT_087b62c8) {
            puVar13 = (undefined8 *)(lVar18 + (long)(*piVar17 + 8) * 0x10 + 0x138);
            goto code_r0x041bf460;
          }
          uVar12 = uVar12 - 1;
          piVar17 = piVar17 + 4;
        } while (uVar12 != 0);
      }
      puVar13 = (undefined8 *)func_0x03b70e70(plVar10,*(long *)PTR_DAT_087b62c8,8);
code_r0x041bf460:
      uVar12 = (*(code *)*puVar13)(plVar10,puVar13[1]);
    }
  }
  return uVar12;
}


