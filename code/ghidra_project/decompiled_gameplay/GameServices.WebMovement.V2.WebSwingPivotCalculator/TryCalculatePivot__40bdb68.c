// GameServices.WebMovement.V2.WebSwingPivotCalculator::TryCalculatePivot
// ELF VA: 0x40bdb68  (Ghidra address 0x41bdb68, image base 0x100000)
// exported by scripts/ghidra/ExportGameplayDecomp.java (Ghidra headless)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

ulong il2cpp_GameServices_WebMovement_V2_WebSwingPivotCalculator__TryCalculatePivot
                (undefined1 param_1 [16],ulong param_2,ulong param_3,ulong param_4,ulong param_5,
                float param_6,uint param_7,long param_8,long *param_9,undefined8 param_10)

{
  undefined4 *puVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  undefined *puVar4;
  undefined *puVar5;
  uint uVar6;
  undefined8 *puVar7;
  long *plVar8;
  long lVar9;
  undefined8 *extraout_x8;
  ulong uVar10;
  ulong uVar11;
  ulong uVar12;
  long lVar13;
  int *piVar14;
  long *plVar15;
  long *plVar16;
  long *unaff_x23;
  undefined8 unaff_x24;
  float fVar17;
  float fVar18;
  float fVar19;
  float fVar20;
  uint uVar21;
  float fVar22;
  undefined4 extraout_s0;
  float fVar23;
  ulong extraout_d0;
  float fVar24;
  undefined4 uVar25;
  undefined4 uVar26;
  undefined8 uVar27;
  undefined4 uVar28;
  undefined4 uVar29;
  ulong unaff_d8;
  float fVar30;
  ulong unaff_d9;
  float fVar31;
  float fVar32;
  ulong unaff_d10;
  ulong uVar33;
  ulong unaff_d11;
  ulong uVar34;
  ulong unaff_d12;
  ulong unaff_d13;
  float fVar35;
  float fVar36;
  ulong unaff_d14;
  ulong unaff_d15;
  undefined1 auVar37 [16];
  float fStack_2c0;
  float fStack_2b0;
  undefined4 uStack_288;
  float fStack_284;
  ulong uStack_280;
  ulong uStack_278;
  ulong uStack_270;
  ulong uStack_268;
  code *pcStack_260;
  long *plStack_258;
  long *plStack_250;
  long *plStack_248;
  long *plStack_240;
  undefined8 uStack_238;
  ulong uStack_230;
  code *pcStack_228;
  undefined8 uStack_220;
  long *plStack_218;
  long *plStack_210;
  long *plStack_208;
  long lStack_200;
  undefined4 uStack_1f0;
  undefined4 uStack_1ec;
  undefined4 uStack_1e8;
  undefined4 uStack_1e4;
  undefined4 uStack_1e0;
  undefined4 uStack_1dc;
  undefined4 uStack_1d8;
  undefined4 uStack_1d4;
  undefined8 uStack_1d0;
  float fStack_1c8;
  ulong uStack_1c0;
  ulong uStack_1b8;
  ulong uStack_1b0;
  ulong uStack_1a8;
  ulong uStack_1a0;
  ulong uStack_198;
  ulong uStack_190;
  ulong uStack_188;
  code *pcStack_180;
  undefined4 uStack_178;
  undefined4 uStack_174;
  long *plStack_170;
  long *plStack_168;
  long lStack_160;
  undefined8 uStack_158;
  uint uStack_148;
  undefined4 uStack_144;
  float fStack_140;
  uint uStack_13c;
  undefined4 uStack_138;
  float fStack_134;
  float fStack_130;
  float fStack_12c;
  float fStack_128;
  undefined4 uStack_124;
  uint uStack_120;
  float fStack_11c;
  float fStack_118;
  undefined4 uStack_114;
  float fStack_110;
  undefined4 uStack_10c;
  uint uStack_108;
  undefined4 uStack_104;
  float fStack_100;
  float fStack_fc;
  float fStack_f8;
  uint uStack_f4;
  undefined8 uStack_f0;
  undefined8 uStack_e8;
  undefined8 uStack_e0;
  undefined8 uStack_d8;
  undefined4 uStack_d0;
  undefined8 uStack_c0;
  undefined8 uStack_b8;
  undefined8 uStack_b0;
  undefined8 uStack_a8;
  undefined4 uStack_a0;
  
  if ((bRam0000000008d6e99c & 1) == 0) {
    func_0x03b38a70(PTR_DAT_087a7fe8);
    func_0x03b38a70(PTR_DAT_087a9be8);
    func_0x03b38a70(PTR_DAT_087a75f0);
    func_0x03b38a70(PTR_DAT_08796268);
    bRam0000000008d6e99c = 1;
  }
  puVar5 = PTR_DAT_087a75f0;
  uStack_a0 = 0;
  uStack_b8 = 0;
  uStack_c0 = 0;
  uStack_a8 = 0;
  uStack_b0 = 0;
  plVar16 = (long *)0x8d6e000;
  if (param_9 != (long *)0x0) {
    lVar9 = *param_9;
    uVar10 = (ulong)*(ushort *)(lVar9 + 0x12e);
    if (uVar10 != 0) {
      piVar14 = (int *)(*(long *)(lVar9 + 0xb0) + 8);
      do {
        if (*(long *)(piVar14 + -2) == *(long *)PTR_DAT_087a75f0) {
          puVar7 = (undefined8 *)(lVar9 + (long)(*piVar14 + 0x15) * 0x10 + 0x138);
          goto code_r0x041bdc48;
        }
        uVar10 = uVar10 - 1;
        piVar14 = piVar14 + 4;
      } while (uVar10 != 0);
    }
    puVar7 = (undefined8 *)func_0x03b70e70(param_9,*(long *)PTR_DAT_087a75f0,0x15);
code_r0x041bdc48:
    fVar17 = (float)(*(code *)*puVar7)(param_9,puVar7[1]);
    unaff_d15 = (ulong)(uint)fVar17;
    fVar22 = (float)param_2;
    fVar23 = (float)param_3;
    if (cRam0000000008d6b4b6 == '\0') {
      func_0x03b38a70(PTR_DAT_08795070);
      cRam0000000008d6b4b6 = '\x01';
    }
    if (*(int *)(*(long *)PTR_DAT_08795070 + 0xe4) == 0) {
      func_0x03b38bec();
    }
    lVar9 = *param_9;
    uVar10 = (ulong)*(ushort *)(lVar9 + 0x12e);
    if (uVar10 != 0) {
      piVar14 = (int *)(*(long *)(lVar9 + 0xb0) + 8);
      do {
        if (*(long *)(piVar14 + -2) == *(long *)puVar5) {
          puVar7 = (undefined8 *)(lVar9 + (long)(*piVar14 + 0xe) * 0x10 + 0x138);
          goto code_r0x041bdce8;
        }
        uVar10 = uVar10 - 1;
        piVar14 = piVar14 + 4;
      } while (uVar10 != 0);
    }
    puVar7 = (undefined8 *)func_0x03b70e70(param_9,*(long *)puVar5,0xe);
code_r0x041bdce8:
    fVar18 = (float)(*(code *)*puVar7)(param_9,puVar7[1]);
    unaff_d11 = (ulong)(uint)fVar18;
    fVar32 = (float)param_2;
    unaff_d12 = param_2 & 0xffffffff;
    lVar9 = *param_9;
    fVar36 = (float)param_3;
    unaff_d13 = param_3 & 0xffffffff;
    uVar10 = (ulong)*(ushort *)(lVar9 + 0x12e);
    if (uVar10 != 0) {
      piVar14 = (int *)(*(long *)(lVar9 + 0xb0) + 8);
      do {
        if (*(long *)(piVar14 + -2) == *(long *)puVar5) {
          puVar7 = (undefined8 *)(lVar9 + (long)(*piVar14 + 0x14) * 0x10 + 0x138);
          goto code_r0x041bdd50;
        }
        uVar10 = uVar10 - 1;
        piVar14 = piVar14 + 4;
      } while (uVar10 != 0);
    }
    puVar7 = (undefined8 *)func_0x03b70e70(param_9,*(long *)puVar5,0x14);
code_r0x041bdd50:
    fVar19 = (float)(*(code *)*puVar7)(param_9,puVar7[1]);
    unaff_d8 = (ulong)(uint)fVar19;
    unaff_x24 = 0x8d6b000;
    if (cRam0000000008d6b4b7 == '\0') {
      func_0x03b38a70(PTR_DAT_08795068);
      cRam0000000008d6b4b7 = '\x01';
    }
    puVar4 = PTR_DAT_08795068;
    plVar16 = *(long **)(param_8 + 0x38);
    unaff_x23 = (long *)puVar5;
    if (plVar16 != (long *)0x0) {
      lVar9 = *plVar16;
      lVar13 = *(long *)(*(long *)PTR_DAT_08795068 + 0xb8);
      uVar10 = (ulong)*(ushort *)(lVar9 + 0x12e);
      fVar31 = *(float *)(lVar13 + 0x18);
      unaff_d10 = (ulong)(uint)fVar31;
      fVar35 = *(float *)(lVar13 + 0x1c);
      unaff_d14 = (ulong)(uint)fVar35;
      fVar30 = *(float *)(lVar13 + 0x20);
      unaff_d9 = (ulong)(uint)fVar30;
      if (uVar10 != 0) {
        piVar14 = (int *)(*(long *)(lVar9 + 0xb0) + 8);
        do {
          if (*(long *)(piVar14 + -2) == *(long *)PTR_DAT_087a7fe8) {
            puVar7 = (undefined8 *)(lVar9 + (long)(*piVar14 + 4) * 0x10 + 0x138);
            goto code_r0x041bddf8;
          }
          uVar10 = uVar10 - 1;
          piVar14 = piVar14 + 4;
        } while (uVar10 != 0);
      }
      puVar7 = (undefined8 *)func_0x03b70e70(plVar16,*(long *)PTR_DAT_087a7fe8,4);
code_r0x041bddf8:
      plVar8 = (long *)(*(code *)*puVar7)(plVar16,puVar7[1]);
      if (plVar8 != (long *)0x0) {
        fVar24 = fVar22 * fVar22;
        lVar9 = *plVar8;
        uVar10 = (ulong)*(ushort *)(lVar9 + 0x12e);
        fVar20 = fVar17 * fVar17 + fVar24;
        fStack_134 = fVar17;
        if (uVar10 != 0) {
          piVar14 = (int *)(*(long *)(lVar9 + 0xb0) + 8);
          do {
            if (*(long *)(piVar14 + -2) == *(long *)PTR_DAT_087a9be8) {
              puVar7 = (undefined8 *)(lVar9 + (long)(*piVar14 + 6) * 0x10 + 0x138);
              goto code_r0x041bde90;
            }
            uVar10 = uVar10 - 1;
            piVar14 = piVar14 + 4;
          } while (uVar10 != 0);
        }
        puVar7 = (undefined8 *)func_0x03b70e70(plVar8,*(long *)PTR_DAT_087a9be8,6);
code_r0x041bde90:
        fVar20 = SQRT(fVar23 * fVar23 + fVar20);
        fVar18 = fVar18 + fVar19 * fVar31;
        unaff_d9 = (ulong)(uint)fVar18;
        fVar32 = fVar32 + fVar19 * fVar35;
        unaff_d10 = (ulong)(uint)fVar32;
        fVar36 = fVar36 + fVar19 * fVar30;
        unaff_d14 = (ulong)(uint)fVar36;
        uVar10 = (*(code *)*puVar7)(plVar8,puVar7[1]);
        fVar17 = (float)uVar10;
        unaff_d11 = uVar10 & 0xffffffff;
        unaff_d12 = (ulong)(uint)fVar24;
        if (cRam0000000008d6b4b7 == '\0') {
          func_0x03b38a70(PTR_DAT_08795068);
          cRam0000000008d6b4b7 = '\x01';
        }
        lVar9 = *(long *)(*(long *)puVar4 + 0xb8);
        fVar19 = fVar24;
        il2cpp_GameServices_WebMovement_V2_WebSwingPivotCalculator__CalculateFrustum
                  (&uStack_c0,uVar10 & 0xffffffff,0,fVar24,
                   -(*(float *)(lVar9 + 0x20) * 0.0 - fVar24 * *(float *)(lVar9 + 0x1c)),
                   -(fVar24 * *(float *)(lVar9 + 0x18) - fVar17 * *(float *)(lVar9 + 0x20)),
                   -(fVar17 * *(float *)(lVar9 + 0x1c) - *(float *)(lVar9 + 0x18) * 0.0),fVar20,
                   param_8);
        uStack_e8 = uStack_b8;
        uStack_f0 = uStack_c0;
        uStack_d8 = uStack_a8;
        uStack_e0 = uStack_b0;
        uStack_d0 = uStack_a0;
        uVar27 = uStack_b0;
        il2cpp_GameServices_WebMovement_V2_WebSwingPivotCalculator__FillDirectionsBuffer
                  (param_8,&uStack_f0);
        uVar21 = (uint)uVar27;
        lVar9 = *param_9;
        uVar11 = (ulong)*(ushort *)(lVar9 + 0x12e);
        if (uVar11 != 0) {
          piVar14 = (int *)(*(long *)(lVar9 + 0xb0) + 8);
          do {
            if (*(long *)(piVar14 + -2) == *(long *)puVar5) {
              puVar7 = (undefined8 *)(lVar9 + (long)(*piVar14 + 0xe) * 0x10 + 0x138);
              goto code_r0x041bdfa4;
            }
            uVar11 = uVar11 - 1;
            piVar14 = piVar14 + 4;
          } while (uVar11 != 0);
        }
        puVar7 = (undefined8 *)func_0x03b70e70(param_9,*(long *)puVar5,0xe);
code_r0x041bdfa4:
        unaff_d8 = (ulong)(uint)fVar20;
        uStack_138 = (*(code *)*puVar7)(param_9,puVar7[1]);
        fStack_140 = fVar19;
        uStack_13c = uVar21;
        il2cpp_GameServices_WebMovement_V2_WebSwingPivotCalculator__get_StickDirection(param_8);
        uVar10 = uVar10 & 0xffffffff;
        param_5 = (ulong)(uint)fVar24;
        uStack_144 = il2cpp_GameServices_WebMovement_V2_WebSwingPivotCalculator__CalculateWorldInputDirection
                               ();
        unaff_d13 = uVar10 & 0xffffffff;
        uStack_148 = uVar21;
        uVar21 = il2cpp_GameServices_WebMovement_V2_WebSwingPivotCalculator__CalculateGroundY
                           (fVar18,fVar32,fVar36,param_8);
        unaff_d15 = (ulong)uVar21;
        il2cpp_GameServices_WebMovement_V2_WebSwingPivotCalculator__GetPointsInVolume
                  (fVar18,fVar32,fVar36,fVar20,param_8,*(undefined8 *)(param_8 + 0x18));
        param_2 = (ulong)(uint)fVar32;
        param_3 = (ulong)(uint)fVar36;
        param_4 = (ulong)(uint)fVar20;
        il2cpp_GameServices_WebMovement_V2_WebSwingPivotCalculator__GetPointsOnEnvironment
                  (fVar18,param_8,*(undefined8 *)(param_8 + 0x18));
        uStack_124 = uStack_138;
        uStack_114 = 0;
        uStack_10c = uStack_144;
        uStack_120 = uStack_13c;
        fStack_11c = fStack_140;
        uStack_108 = uStack_148;
        fStack_100 = fStack_134;
        fStack_130 = fVar18;
        fStack_12c = fVar32;
        fStack_128 = fVar36;
        fStack_118 = fVar17;
        fStack_110 = fVar24;
        uStack_104 = (int)uVar10;
        fStack_fc = fVar22;
        fStack_f8 = fVar23;
        uStack_f4 = uVar21;
        param_7 = uStack_13c;
        param_6 = fStack_134;
        uVar21 = il2cpp_GameServices_WebMovement_V2_WebSwingPivotCalculator__TryGetBestPivot
                           (param_8,*(undefined8 *)(param_8 + 0x18),&fStack_130,param_10);
        lVar9 = *(long *)(param_8 + 0x18);
        plVar16 = plVar8;
        if (lVar9 != 0) {
          *(undefined4 *)(lVar9 + 0x18) = 0;
          *(int *)(lVar9 + 0x1c) = *(int *)(lVar9 + 0x1c) + 1;
          return (ulong)(uVar21 & 1);
        }
      }
    }
  }
  lVar9 = func_0x03b38d18();
  pcStack_180 = il2cpp_GameServices_WebMovement_V2_WebSwingPivotCalculator__CalculateFrustum;
  uVar11 = (ulong)param_7;
  uVar2 = (undefined4)param_5;
  uVar33 = param_5 & 0xffffffff;
  uVar29 = (undefined4)param_3;
  uVar34 = param_3 & 0xffffffff;
  uVar26 = (undefined4)param_2;
  uVar10 = param_4;
  uStack_1c0 = unaff_d15;
  uStack_1b8 = unaff_d14;
  uStack_1b0 = unaff_d13;
  uStack_1a8 = unaff_d12;
  uStack_1a0 = unaff_d11;
  uStack_198 = unaff_d10;
  uStack_190 = unaff_d9;
  uStack_188 = unaff_d8;
  plStack_170 = plVar16;
  plStack_168 = param_9;
  lStack_160 = param_8;
  uStack_158 = param_10;
  if ((bRam0000000008d6e9a5 & 1) == 0) {
    func_0x03b38a70(PTR_DAT_087b62c8);
    bRam0000000008d6e9a5 = 1;
  }
  puVar5 = PTR_DAT_087b62c8;
  plVar8 = *(long **)(lVar9 + 0x28);
  if (plVar8 != (long *)0x0) {
    lVar13 = *plVar8;
    uVar12 = (ulong)*(ushort *)(lVar13 + 0x12e);
    if (uVar12 != 0) {
      piVar14 = (int *)(*(long *)(lVar13 + 0xb0) + 8);
      do {
        if (*(long *)(piVar14 + -2) == *(long *)PTR_DAT_087b62c8) {
          puVar7 = (undefined8 *)(lVar13 + (long)*piVar14 * 0x10 + 0x138);
          goto code_r0x041be180;
        }
        uVar12 = uVar12 - 1;
        piVar14 = piVar14 + 4;
      } while (uVar12 != 0);
    }
    puVar7 = (undefined8 *)func_0x03b70e70(plVar8,*(long *)PTR_DAT_087b62c8,0);
code_r0x041be180:
    lVar13 = (*(code *)*puVar7)(plVar8,puVar7[1]);
    plVar16 = (long *)puVar5;
    if (lVar13 != 0) {
      fVar17 = (float)func_0x07b07d80(uVar11,lVar13,0);
      plVar8 = *(long **)(lVar9 + 0x28);
      if (plVar8 != (long *)0x0) {
        uVar11 = (ulong)(uint)fVar17;
        lVar13 = *plVar8;
        uVar12 = (ulong)*(ushort *)(lVar13 + 0x12e);
        if (uVar12 != 0) {
          piVar14 = (int *)(*(long *)(lVar13 + 0xb0) + 8);
          do {
            if (*(long *)(piVar14 + -2) == *(long *)puVar5) {
              puVar7 = (undefined8 *)(lVar13 + (long)(*piVar14 + 1) * 0x10 + 0x138);
              goto code_r0x041be1f8;
            }
            uVar12 = uVar12 - 1;
            piVar14 = piVar14 + 4;
          } while (uVar12 != 0);
        }
        puVar7 = (undefined8 *)func_0x03b70e70(plVar8,*(long *)puVar5,1);
code_r0x041be1f8:
        fVar22 = (float)(*(code *)*puVar7)(plVar8,puVar7[1]);
        uVar25 = (undefined4)param_2;
        uVar28 = (undefined4)param_3;
        plVar15 = *(long **)(lVar9 + 0x28);
        lVar9 = 0;
        if (plVar15 != (long *)0x0) {
          lVar9 = *plVar15;
          uVar10 = (ulong)*(ushort *)(lVar9 + 0x12e);
          if (uVar10 != 0) {
            piVar14 = (int *)(*(long *)(lVar9 + 0xb0) + 8);
            do {
              if (*(long *)(piVar14 + -2) == *(long *)puVar5) {
                puVar7 = (undefined8 *)(lVar9 + (long)(*piVar14 + 2) * 0x10 + 0x138);
                goto code_r0x041be260;
              }
              uVar10 = uVar10 - 1;
              piVar14 = piVar14 + 4;
            } while (uVar10 != 0);
          }
          puVar7 = (undefined8 *)func_0x03b70e70(plVar15,*(long *)puVar5,2);
code_r0x041be260:
          uStack_174 = (*(code *)*puVar7)(plVar15,puVar7[1]);
          uVar3 = (undefined4)param_4;
          uStack_1d0 = CONCAT44(uVar2,uVar3);
          fStack_1c8 = param_6;
          func_0x07b7843c(-fVar17,&uStack_1d0,0);
          uStack_178 = func_0x07b7873c(0);
          uStack_1d8 = uVar28;
          uStack_1d4 = uVar25;
          if (cRam0000000008d6b4b7 == '\0') {
            func_0x03b38a70(PTR_DAT_08795068);
            cRam0000000008d6b4b7 = '\x01';
          }
          puVar5 = PTR_DAT_08795068;
          uVar27 = *(undefined8 *)(*(long *)(*(long *)PTR_DAT_08795068 + 0xb8) + 0x18);
          fStack_1c8 = *(float *)(*(long *)(*(long *)PTR_DAT_08795068 + 0xb8) + 0x20);
          uStack_1d0 = uVar27;
          uVar25 = fStack_1c8;
          func_0x07b7843c(-fVar22,&uStack_1d0,0);
          uVar28 = (undefined4)uVar27;
          func_0x07b7873c(0);
          uStack_1d0 = CONCAT44(uVar2,uVar3);
          uStack_1e4 = uVar26;
          uStack_1e0 = uVar29;
          fStack_1c8 = param_6;
          func_0x07b7843c(uStack_174,&uStack_1d0,0);
          uStack_1dc = func_0x07b7873c(0);
          uVar29 = uVar25;
          if (cRam0000000008d6b4b7 == '\0') {
            func_0x03b38a70(PTR_DAT_08795068);
            cRam0000000008d6b4b7 = '\x01';
          }
          uStack_1d0 = *(undefined8 *)(*(long *)(*(long *)puVar5 + 0xb8) + 0x18);
          fStack_1c8 = *(float *)(*(long *)(*(long *)puVar5 + 0xb8) + 0x20);
          uVar26 = fStack_1c8;
          func_0x07b7843c(fVar22,&uStack_1d0,0);
          func_0x07b7873c(0);
          uStack_1d0 = CONCAT44(uVar2,uVar3);
          fStack_1c8 = param_6;
          func_0x07b7843c(uStack_174,&uStack_1d0,0);
          uStack_1f0 = func_0x07b7873c(0);
          *(undefined4 *)(extraout_x8 + 4) = 0;
          extraout_x8[1] = 0;
          *extraout_x8 = 0;
          extraout_x8[3] = 0;
          extraout_x8[2] = 0;
          uStack_1ec = uVar26;
          uStack_1e8 = uVar29;
          uVar10 = func_0x041bd224(uStack_178,uStack_1d4,uStack_1d8,uStack_1dc,uVar28,uVar25,
                                   extraout_x8);
          return uVar10;
        }
      }
    }
  }
  auVar37 = func_0x03b38d18();
  plVar15 = auVar37._0_8_;
  pcStack_228 = il2cpp_GameServices_WebMovement_V2_WebSwingPivotCalculator__FillDirectionsBuffer;
  uStack_230 = uVar11;
  uStack_220 = unaff_x24;
  plStack_218 = unaff_x23;
  plStack_210 = plVar16;
  plStack_208 = plVar8;
  lStack_200 = lVar9;
  if ((bRam0000000008d6e9a6 & 1) == 0) {
    func_0x03b38a70(PTR_DAT_087b62c8);
    func_0x03b38a70(PTR_DAT_08795ee8);
    bRam0000000008d6e9a6 = 1;
  }
  fStack_284 = (float)param_2;
  fVar17 = (float)param_3;
  fVar23 = (float)uVar10;
  fVar22 = (float)param_5;
  plVar8 = (long *)plVar15[5];
  if (plVar8 != (long *)0x0) {
    lVar9 = *plVar8;
    uVar12 = (ulong)*(ushort *)(lVar9 + 0x12e);
    if (uVar12 != 0) {
      piVar14 = (int *)(*(long *)(lVar9 + 0xb0) + 8);
      do {
        if (*(long *)(piVar14 + -2) == *(long *)PTR_DAT_087b62c8) {
          puVar7 = (undefined8 *)(lVar9 + (long)(*piVar14 + 5) * 0x10 + 0x138);
          goto code_r0x041be4e8;
        }
        uVar12 = uVar12 - 1;
        piVar14 = piVar14 + 4;
      } while (uVar12 != 0);
    }
    puVar7 = (undefined8 *)func_0x03b70e70(plVar8,*(long *)PTR_DAT_087b62c8,5);
code_r0x041be4e8:
    uVar12 = (*(code *)*puVar7)(plVar8,puVar7[1]);
    fStack_284 = (float)param_2;
    fVar17 = (float)param_3;
    fVar23 = (float)uVar10;
    fVar22 = (float)param_5;
    plVar15 = plVar15 + 9;
    if (*plVar15 != 0) {
      uVar6 = (uint)uVar12;
      uVar21 = uVar6 & ((int)uVar6 >> 0x1f ^ 0xffffffffU);
      plVar8 = (long *)(ulong)uVar21;
      if (uVar21 != *(uint *)(*plVar15 + 0x18)) {
        lVar9 = func_0x03b38b5c(*(undefined8 *)PTR_DAT_08795ee8,uVar21);
        *plVar15 = lVar9;
        uVar12 = func_0x03b38a1c(plVar15,lVar9);
      }
      if (0 < (int)uVar6) {
        unaff_x23 = (long *)0x0;
        if ((int)uVar6 < 3) {
          uVar6 = 2;
        }
        plVar16 = (long *)0x20;
        uVar11 = (ulong)(uint)(float)(int)(uVar6 - 1);
        do {
          lVar9 = *plVar15;
          uVar12 = func_0x041bd474((float)(int)unaff_x23 / (float)(int)(uVar6 - 1),auVar37._8_8_);
          fStack_284 = (float)param_2;
          fVar17 = (float)param_3;
          fVar23 = (float)uVar10;
          fVar22 = (float)param_5;
          if (lVar9 == 0) goto code_r0x041be5b0;
          if ((long *)(ulong)*(uint *)(lVar9 + 0x18) <= unaff_x23) goto code_r0x041be5b4;
          unaff_x23 = (long *)((long)unaff_x23 + 1);
          puVar1 = (undefined4 *)(lVar9 + (long)plVar16);
          plVar16 = (long *)((long)plVar16 + 0xc);
          *puVar1 = extraout_s0;
          puVar1[1] = fStack_284;
          puVar1[2] = fVar17;
        } while (plVar8 != unaff_x23);
      }
      return uVar12;
    }
  }
code_r0x041be5b0:
  func_0x03b38d18();
code_r0x041be5b4:
  uStack_288 = func_0x03b38d20();
  pcStack_260 = 
  il2cpp_GameServices_WebMovement_V2_WebSwingPivotCalculator__CalculateWorldInputDirection;
  uStack_280 = uVar34;
  uStack_278 = uVar33;
  uStack_270 = extraout_d0 & 0xffffffff;
  uStack_268 = uVar11;
  plStack_258 = unaff_x23;
  plStack_250 = plVar16;
  plStack_248 = plVar8;
  plStack_240 = plVar15;
  uStack_238 = auVar37._8_8_;
  fStack_2c0 = fStack_284;
  fStack_2b0 = (float)func_0x07b7a9a4(&uStack_288,0);
  uVar10 = func_0x03df7df0(0);
  if ((uVar10 & 1) != 0) {
    if (cRam0000000008d6c54c == '\0') {
      func_0x03b38a70(PTR_DAT_08795320);
      cRam0000000008d6c54c = '\x01';
    }
    fStack_2b0 = *(float *)(*(long *)(*(long *)PTR_DAT_08795320 + 0xb8) + 0x10);
    fStack_2c0 = *(float *)(*(long *)(*(long *)PTR_DAT_08795320 + 0xb8) + 0x14);
  }
  if (cRam0000000008d6b4b5 == '\0') {
    func_0x03b38a70(PTR_DAT_08795068);
    cRam0000000008d6b4b5 = '\x01';
  }
  if (cRam0000000008d6b4b6 == '\0') {
    func_0x03b38a70(PTR_DAT_08795070);
    cRam0000000008d6b4b6 = '\x01';
  }
  puVar5 = PTR_DAT_08795070;
  if (*(int *)(*(long *)PTR_DAT_08795070 + 0xe4) == 0) {
    func_0x03b38bec();
  }
  puVar4 = PTR_DAT_08795068;
  fVar32 = _UNK_019636bc;
  fVar23 = SQRT(fVar22 * fVar22 + fVar17 * fVar17 + fVar23 * fVar23);
  if (fVar23 <= _UNK_019636bc) {
    fVar22 = (*(float **)(*(long *)PTR_DAT_08795068 + 0xb8))[2];
    fVar17 = **(float **)(*(long *)PTR_DAT_08795068 + 0xb8);
  }
  else {
    fVar17 = fVar17 / fVar23;
    fVar22 = fVar22 / fVar23;
  }
  if (cRam0000000008d6b4b5 == '\0') {
    func_0x03b38a70(PTR_DAT_08795068);
    cRam0000000008d6b4b5 = '\x01';
  }
  if (cRam0000000008d6b4b6 == '\0') {
    func_0x03b38a70(PTR_DAT_08795070);
    cRam0000000008d6b4b6 = '\x01';
  }
  if (*(int *)(*(long *)puVar5 + 0xe4) == 0) {
    func_0x03b38bec();
  }
  fVar23 = SQRT(fVar22 * fVar22 + fVar17 * fVar17);
  if (fVar23 <= fVar32) {
    fVar22 = *(float *)(*(undefined8 **)(*(long *)puVar4 + 0xb8) + 1);
    uVar27 = **(undefined8 **)(*(long *)puVar4 + 0xb8);
  }
  else {
    uVar27 = CONCAT44(0.0 / fVar23,fVar17 / fVar23);
    fVar22 = fVar22 / fVar23;
  }
  if (cRam0000000008d6b4b7 == '\0') {
    func_0x03b38a70(PTR_DAT_08795068);
    cRam0000000008d6b4b7 = '\x01';
  }
  fVar36 = (float)uVar27;
  fVar17 = (float)((ulong)uVar27 >> 0x20);
  uVar27 = *(undefined8 *)(*(long *)(*(long *)puVar4 + 0xb8) + 0x1c);
  fVar18 = *(float *)(*(long *)(*(long *)puVar4 + 0xb8) + 0x18);
  fVar23 = (float)((ulong)uVar27 >> 0x20);
  fVar19 = (float)uVar27;
  if (cRam0000000008d6b4b5 == '\0') {
    func_0x03b38a70(PTR_DAT_08795068);
    cRam0000000008d6b4b5 = '\x01';
  }
  uVar27 = NEON_rev64(CONCAT44(fVar17 * fVar23,fVar22 * fVar18),4);
  if (cRam0000000008d6b4b6 == '\0') {
    func_0x03b38a70(PTR_DAT_08795070);
    cRam0000000008d6b4b6 = '\x01';
  }
  fVar30 = fVar22 * fVar19 - (float)uVar27;
  fVar31 = fVar36 * fVar23 - (float)((ulong)uVar27 >> 0x20);
  fVar23 = fVar18 * fVar17 - fVar36 * fVar19;
  if (*(int *)(*(long *)puVar5 + 0xe4) == 0) {
    func_0x03b38bec();
  }
  fVar18 = SQRT(fVar23 * fVar23 + fVar30 * fVar30 + fVar31 * fVar31);
  if (fVar18 <= fVar32) {
    fVar23 = *(float *)(*(undefined8 **)(*(long *)puVar4 + 0xb8) + 1);
    uVar27 = **(undefined8 **)(*(long *)puVar4 + 0xb8);
  }
  else {
    uVar27 = CONCAT44(fVar31 / fVar18,fVar30 / fVar18);
    fVar23 = fVar23 / fVar18;
  }
  if (cRam0000000008d6b4b5 == '\0') {
    func_0x03b38a70(PTR_DAT_08795068);
    cRam0000000008d6b4b5 = '\x01';
  }
  if (cRam0000000008d6b4b6 == '\0') {
    func_0x03b38a70(PTR_DAT_08795070);
    cRam0000000008d6b4b6 = '\x01';
  }
  uVar10 = *(ulong *)puVar5;
  fVar36 = fVar36 * fStack_2c0 + (float)uVar27 * fStack_2b0;
  fVar18 = fVar17 * fStack_2c0 + (float)((ulong)uVar27 >> 0x20) * fStack_2b0;
  fVar17 = fStack_2c0 * fVar22 + fStack_2b0 * fVar23;
  if (*(int *)(uVar10 + 0xe4) == 0) {
    uVar10 = func_0x03b38bec();
  }
  if (SQRT(fVar17 * fVar17 + fVar18 * fVar18 + fVar36 * fVar36) <= fVar32) {
    uVar27 = *(undefined8 *)puVar4;
  }
  return uVar10;
}


