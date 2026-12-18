// GameServices.WebMovement.V2.WebSwingPivotCalculator::TryGetBestPivot
// ELF VA: 0x40bf028  (Ghidra address 0x41bf028, image base 0x100000)
// exported by scripts/ghidra/ExportGameplayDecomp.java (Ghidra headless)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

ulong il2cpp_GameServices_WebMovement_V2_WebSwingPivotCalculator__TryGetBestPivot
                (undefined1 param_1 [16],undefined1 param_2 [16],float param_3,undefined8 param_4,
                long param_5,undefined8 *param_6,undefined8 *param_7)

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
  ulong uVar11;
  ulong uVar12;
  undefined8 *puVar13;
  float *extraout_x1;
  float *extraout_x1_00;
  int *piVar14;
  long lVar15;
  uint unaff_w24;
  int iVar16;
  undefined4 extraout_s0;
  float extraout_s0_00;
  float fVar17;
  float extraout_s0_01;
  undefined4 uVar18;
  float fVar19;
  undefined4 uVar20;
  float fVar21;
  float fVar22;
  float fVar23;
  float fVar24;
  float fVar25;
  undefined1 auVar26 [12];
  undefined8 uStack_1d0;
  undefined8 uStack_1c8;
  undefined8 uStack_1c0;
  undefined8 uStack_1b8;
  undefined8 uStack_1b0;
  undefined8 uStack_1a8;
  undefined8 uStack_1a0;
  undefined8 uStack_198;
  undefined4 uStack_18c;
  undefined4 uStack_188;
  undefined4 uStack_184;
  undefined4 uStack_180;
  undefined4 uStack_17c;
  undefined4 uStack_178;
  undefined4 uStack_174;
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
  undefined8 uStack_120;
  undefined8 uStack_118;
  undefined8 uStack_110;
  undefined8 uStack_108;
  undefined8 uStack_100;
  undefined8 uStack_f8;
  undefined8 uStack_f0;
  undefined8 uStack_e8;
  undefined8 uStack_e0;
  undefined8 uStack_d8;
  undefined8 uStack_d0;
  undefined8 uStack_c8;
  undefined8 uStack_c0;
  undefined8 uStack_b8;
  long lStack_b0;
  undefined8 *puStack_a8;
  undefined8 uStack_a0;
  undefined8 uStack_98;
  undefined8 uStack_90;
  ulong uStack_88;
  
  if ((bRam0000000008d6e99f & 1) == 0) {
    func_0x03b38a70(PTR_DAT_087abe78);
    func_0x03b38a70(PTR_DAT_087abe80);
    func_0x03b38a70(PTR_DAT_087abe88);
    func_0x03b38a70(PTR_DAT_087abe90);
    bRam0000000008d6e99f = 1;
  }
  param_7[1] = 0;
  param_7[2] = 0;
  *param_7 = 0;
  *(undefined4 *)(param_7 + 3) = 0;
  puVar2 = PTR_DAT_087abe80;
  puVar1 = PTR_DAT_087abe78;
  uStack_98 = 0;
  uStack_a0 = 0;
  uStack_88 = 0;
  uStack_90 = 0;
  if (param_5 != 0) {
    func_0x05514a7c(&uStack_a0,param_5,*(undefined8 *)PTR_DAT_087abe90);
    unaff_w24 = 0;
    lStack_b0 = 0;
    iVar16 = 0;
    puStack_a8 = &uStack_a0;
    while (uVar8 = func_0x068f76c8(&uStack_a0,*(undefined8 *)puVar2), uVar11 = uStack_88,
          uVar12 = uStack_90, (uVar8 & 1) != 0) {
      uStack_e8 = param_6[1];
      uStack_f0 = *param_6;
      uStack_d8 = param_6[3];
      uStack_e0 = param_6[2];
      uVar3 = (undefined4)uStack_90;
      uVar4 = uStack_90._4_4_;
      uVar5 = (undefined4)uStack_88;
      uStack_c8 = param_6[5];
      uStack_d0 = param_6[4];
      uStack_b8 = param_6[7];
      uStack_c0 = param_6[6];
      uVar8 = il2cpp_GameServices_WebMovement_V2_WebSwingPivotCalculator__IsValidCandidate
                        (uStack_90 & 0xffffffff,uStack_90._4_4_,uStack_88 & 0xffffffff,param_4,
                         &uStack_f0);
      if ((uVar8 & 1) != 0) {
        uStack_128 = param_6[1];
        uStack_130 = *param_6;
        uStack_118 = param_6[3];
        uStack_120 = param_6[2];
        uStack_108 = param_6[5];
        uStack_110 = param_6[4];
        uStack_f8 = param_6[7];
        uStack_100 = param_6[6];
        uVar18 = uVar4;
        uVar20 = uVar5;
        uVar9 = il2cpp_GameServices_WebMovement_V2_WebSwingPivotCalculator__CalculatePendulumPointFromRawPoint
                          (uVar12 & 0xffffffff,param_4,&uStack_130);
        uStack_168 = param_6[1];
        uStack_170 = *param_6;
        uStack_158 = param_6[3];
        uStack_160 = param_6[2];
        uStack_148 = param_6[5];
        uStack_150 = param_6[4];
        uStack_138 = param_6[7];
        uStack_140 = param_6[6];
        uVar6 = il2cpp_GameServices_WebMovement_V2_WebSwingPivotCalculator__CalculateHandFor
                          (uVar12 & 0xffffffff,uVar4,uVar11 & 0xffffffff,uVar9,&uStack_170);
        uStack_1c8 = param_6[1];
        uStack_1d0 = *param_6;
        uStack_1b8 = param_6[3];
        uStack_1c0 = param_6[2];
        uStack_180 = uVar3;
        uStack_1a8 = param_6[5];
        uStack_1b0 = param_6[4];
        uStack_198 = param_6[7];
        uStack_1a0 = param_6[6];
        uStack_17c = uVar4;
        uStack_178 = uVar5;
        uStack_18c = extraout_s0;
        uStack_188 = uVar18;
        uStack_184 = uVar20;
        uStack_174 = uVar6;
        iVar7 = il2cpp_GameServices_WebMovement_V2_WebSwingPivotCalculator__CalculateScoreFor
                          (param_4,&uStack_18c,&uStack_1d0);
        if ((unaff_w24 & iVar7 < iVar16) == 0) {
          unaff_w24 = 1;
          *(undefined4 *)param_7 = extraout_s0;
          *(undefined4 *)((long)param_7 + 4) = uVar18;
          *(undefined4 *)(param_7 + 1) = uVar20;
          *(undefined4 *)((long)param_7 + 0xc) = uVar3;
          *(undefined4 *)(param_7 + 2) = uVar4;
          *(undefined4 *)((long)param_7 + 0x14) = uVar5;
          *(undefined4 *)(param_7 + 3) = uVar6;
          iVar16 = iVar7;
        }
      }
    }
    func_0x068f76c4(&uStack_a0,*(undefined8 *)puVar1);
code_r0x041bf1fc:
    return (ulong)(unaff_w24 & 1);
  }
  auVar26 = func_0x03b38d18();
  uVar9 = auVar26._0_8_;
  if (auVar26._8_4_ == 1) {
    plVar10 = (long *)func_0x0825eb20(uVar9);
    lVar15 = *plVar10;
    lStack_b0 = lVar15;
    func_0x0825eb30();
    func_0x068f76c4(puStack_a8,uRam0000000008d6e000);
    if (lVar15 == 0) goto code_r0x041bf1fc;
    uVar9 = func_0x03b38d10(lVar15);
  }
  func_0x0369e76c(&lStack_b0);
  func_0x03c2743c(uVar9);
  uVar11 = func_0x03690690();
  uVar12 = uVar11;
  if ((bRam0000000008d6e99e & 1) == 0) {
    uVar12 = func_0x03b38a70(PTR_DAT_087b62c8);
    bRam0000000008d6e99e = 1;
  }
  fVar25 = extraout_x1[6];
  fVar23 = extraout_x1[8];
  fVar24 = fVar25 * fVar25 + fVar23 * fVar23;
  if (_UNK_01963174 <= fVar24) {
    if (cRam0000000008d6b4b6 == '\0') {
      func_0x03b38a70(PTR_DAT_08795070);
      cRam0000000008d6b4b6 = '\x01';
    }
    puVar1 = PTR_DAT_08795070;
    if (*(int *)(*(long *)PTR_DAT_08795070 + 0xe4) == 0) {
      func_0x03b38bec();
    }
    fVar24 = SQRT(fVar24);
    fVar19 = 0.0;
    fVar21 = 0.0;
    fVar17 = 0.0;
    if (_UNK_019636bc < fVar24) {
      fVar17 = fVar25 / fVar24;
      fVar19 = 0.0 / fVar24;
      fVar21 = fVar23 / fVar24;
    }
    fVar23 = *extraout_x1;
    fVar25 = extraout_x1[2];
    fVar22 = fVar21 * (param_3 - fVar25) + fVar19 * 0.0 + fVar17 * (extraout_s0_00 - fVar23);
    fVar24 = fVar21 * fVar22;
    if (cRam0000000008d6b4b6 == '\0') {
      func_0x03b38a70(PTR_DAT_08795070);
      cRam0000000008d6b4b6 = '\x01';
    }
    uVar12 = *(ulong *)puVar1;
    fVar23 = (extraout_s0_00 - fVar23) - fVar17 * fVar22;
    fVar17 = 0.0 - fVar19 * fVar22;
    fVar24 = (param_3 - fVar25) - fVar24;
    if (*(int *)(uVar12 + 0xe4) == 0) {
      uVar12 = func_0x03b38bec();
    }
    fVar24 = fVar24 * fVar24;
    if (_UNK_01963684 <= SQRT(fVar24 + fVar23 * fVar23 + fVar17 * fVar17)) {
      plVar10 = *(long **)(uVar11 + 0x28);
      if (plVar10 == (long *)0x0) {
        uVar9 = func_0x03b38d18();
        fVar23 = extraout_x1_00[1];
        if (fVar24 <= fVar23) {
          uVar12 = 0;
        }
        else {
          fVar25 = *extraout_x1_00;
          fVar17 = extraout_x1_00[2];
          if (cRam0000000008d6b4d6 == '\0') {
            func_0x03b38a70(PTR_DAT_08795070);
            cRam0000000008d6b4d6 = '\x01';
          }
          if (*(int *)(*(long *)PTR_DAT_08795070 + 0xe4) == 0) {
            func_0x03b38bec();
          }
          fVar23 = fVar23 - fVar24;
          fVar24 = (float)il2cpp_GameServices_WebMovement_V2_WebSwingPivotCalculator__GetMinPivotDistance
                                    (uVar9);
          uVar12 = (ulong)(fVar24 <=
                          SQRT((fVar17 - fVar21) * (fVar17 - fVar21) +
                               (fVar25 - extraout_s0_01) * (fVar25 - extraout_s0_01) +
                               fVar23 * fVar23) + _UNK_01963460);
        }
        return uVar12;
      }
      lVar15 = *plVar10;
      uVar12 = (ulong)*(ushort *)(lVar15 + 0x12e);
      if (uVar12 != 0) {
        piVar14 = (int *)(*(long *)(lVar15 + 0xb0) + 8);
        do {
          if (*(long *)(piVar14 + -2) == *(long *)PTR_DAT_087b62c8) {
            puVar13 = (undefined8 *)(lVar15 + (long)(*piVar14 + 8) * 0x10 + 0x138);
            goto code_r0x041bf460;
          }
          uVar12 = uVar12 - 1;
          piVar14 = piVar14 + 4;
        } while (uVar12 != 0);
      }
      puVar13 = (undefined8 *)func_0x03b70e70(plVar10,*(long *)PTR_DAT_087b62c8,8);
code_r0x041bf460:
      uVar12 = (*(code *)*puVar13)(plVar10,puVar13[1]);
    }
  }
  return uVar12;
}


