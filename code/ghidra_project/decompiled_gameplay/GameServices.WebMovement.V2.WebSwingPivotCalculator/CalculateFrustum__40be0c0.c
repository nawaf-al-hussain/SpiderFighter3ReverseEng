// GameServices.WebMovement.V2.WebSwingPivotCalculator::CalculateFrustum
// ELF VA: 0x40be0c0  (Ghidra address 0x41be0c0, image base 0x100000)
// exported by scripts/ghidra/ExportGameplayDecomp.java (Ghidra headless)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void il2cpp_GameServices_WebMovement_V2_WebSwingPivotCalculator__CalculateFrustum
               (undefined8 *param_1,uint param_2,undefined8 param_3,ulong param_4,undefined8 param_5
               ,ulong param_6,undefined4 param_7,uint param_8,long param_9)

{
  undefined4 *puVar1;
  uint uVar2;
  undefined4 uVar3;
  float fVar4;
  undefined *puVar5;
  undefined *puVar6;
  uint uVar7;
  undefined8 *puVar8;
  long lVar9;
  ulong uVar10;
  ulong uVar11;
  int *piVar12;
  long *plVar13;
  long *plVar14;
  undefined *unaff_x22;
  long *unaff_x23;
  float fVar15;
  float fVar16;
  undefined4 uVar17;
  undefined4 uVar18;
  undefined4 uVar19;
  undefined4 uVar20;
  float fVar21;
  undefined4 uVar22;
  undefined4 uVar23;
  undefined8 uVar24;
  undefined4 uVar25;
  undefined4 uVar26;
  float fVar27;
  float fVar28;
  float fVar29;
  float fVar30;
  float fVar31;
  ulong uVar32;
  ulong uVar33;
  undefined1 auVar34 [16];
  float fStack_170;
  float fStack_160;
  undefined4 uStack_138;
  float fStack_134;
  ulong uStack_130;
  ulong uStack_128;
  ulong uStack_120;
  ulong uStack_118;
  code *pcStack_110;
  long *plStack_108;
  undefined *puStack_100;
  long *plStack_f8;
  long *plStack_f0;
  undefined8 uStack_e8;
  ulong uStack_e0;
  code *pcStack_d8;
  undefined8 uStack_80;
  undefined4 uStack_78;
  
  uVar11 = (ulong)param_8;
  uVar20 = (undefined4)param_6;
  uVar32 = param_6 & 0xffffffff;
  uVar33 = param_4 & 0xffffffff;
  uVar24 = param_5;
  if ((bRam0000000008d6e9a5 & 1) == 0) {
    func_0x03b38a70(PTR_DAT_087b62c8);
    bRam0000000008d6e9a5 = 1;
  }
  puVar5 = PTR_DAT_087b62c8;
  plVar13 = *(long **)(param_9 + 0x28);
  if (plVar13 != (long *)0x0) {
    lVar9 = *plVar13;
    uVar10 = (ulong)*(ushort *)(lVar9 + 0x12e);
    if (uVar10 != 0) {
      piVar12 = (int *)(*(long *)(lVar9 + 0xb0) + 8);
      do {
        if (*(long *)(piVar12 + -2) == *(long *)PTR_DAT_087b62c8) {
          puVar8 = (undefined8 *)(lVar9 + (long)*piVar12 * 0x10 + 0x138);
          goto code_r0x041be180;
        }
        uVar10 = uVar10 - 1;
        piVar12 = piVar12 + 4;
      } while (uVar10 != 0);
    }
    puVar8 = (undefined8 *)func_0x03b70e70(plVar13,*(long *)PTR_DAT_087b62c8,0);
code_r0x041be180:
    lVar9 = (*(code *)*puVar8)(plVar13,puVar8[1]);
    unaff_x22 = puVar5;
    if (lVar9 != 0) {
      fVar15 = (float)func_0x07b07d80(uVar11,lVar9,0);
      plVar13 = *(long **)(param_9 + 0x28);
      if (plVar13 != (long *)0x0) {
        uVar11 = (ulong)(uint)fVar15;
        lVar9 = *plVar13;
        uVar10 = (ulong)*(ushort *)(lVar9 + 0x12e);
        if (uVar10 != 0) {
          piVar12 = (int *)(*(long *)(lVar9 + 0xb0) + 8);
          do {
            if (*(long *)(piVar12 + -2) == *(long *)puVar5) {
              puVar8 = (undefined8 *)(lVar9 + (long)(*piVar12 + 1) * 0x10 + 0x138);
              goto code_r0x041be1f8;
            }
            uVar10 = uVar10 - 1;
            piVar12 = piVar12 + 4;
          } while (uVar10 != 0);
        }
        puVar8 = (undefined8 *)func_0x03b70e70(plVar13,*(long *)puVar5,1);
code_r0x041be1f8:
        fVar16 = (float)(*(code *)*puVar8)(plVar13,puVar8[1]);
        uVar22 = (undefined4)param_3;
        uVar25 = (undefined4)param_4;
        plVar13 = *(long **)(param_9 + 0x28);
        if (plVar13 != (long *)0x0) {
          lVar9 = *plVar13;
          uVar11 = (ulong)*(ushort *)(lVar9 + 0x12e);
          if (uVar11 != 0) {
            piVar12 = (int *)(*(long *)(lVar9 + 0xb0) + 8);
            do {
              if (*(long *)(piVar12 + -2) == *(long *)puVar5) {
                puVar8 = (undefined8 *)(lVar9 + (long)(*piVar12 + 2) * 0x10 + 0x138);
                goto code_r0x041be260;
              }
              uVar11 = uVar11 - 1;
              piVar12 = piVar12 + 4;
            } while (uVar11 != 0);
          }
          puVar8 = (undefined8 *)func_0x03b70e70(plVar13,*(long *)puVar5,2);
code_r0x041be260:
          uVar17 = (*(code *)*puVar8)(plVar13,puVar8[1]);
          uVar3 = (undefined4)param_5;
          uStack_80 = CONCAT44(uVar20,uVar3);
          uStack_78 = param_7;
          func_0x07b7843c(-fVar15,&uStack_80,0);
          uVar18 = func_0x07b7873c(0);
          if (cRam0000000008d6b4b7 == '\0') {
            func_0x03b38a70(PTR_DAT_08795068);
            cRam0000000008d6b4b7 = '\x01';
          }
          puVar5 = PTR_DAT_08795068;
          uVar24 = *(undefined8 *)(*(long *)(*(long *)PTR_DAT_08795068 + 0xb8) + 0x18);
          uStack_78 = *(undefined4 *)(*(long *)(*(long *)PTR_DAT_08795068 + 0xb8) + 0x20);
          uStack_80 = uVar24;
          uVar26 = uStack_78;
          func_0x07b7843c(-fVar16,&uStack_80,0);
          uVar23 = (undefined4)uVar24;
          func_0x07b7873c(0);
          uStack_80 = CONCAT44(uVar20,uVar3);
          uStack_78 = param_7;
          func_0x07b7843c(uVar17,&uStack_80,0);
          uVar19 = func_0x07b7873c(0);
          if (cRam0000000008d6b4b7 == '\0') {
            func_0x03b38a70(PTR_DAT_08795068);
            cRam0000000008d6b4b7 = '\x01';
          }
          uStack_80 = *(undefined8 *)(*(long *)(*(long *)puVar5 + 0xb8) + 0x18);
          uStack_78 = *(undefined4 *)(*(long *)(*(long *)puVar5 + 0xb8) + 0x20);
          func_0x07b7843c(fVar16,&uStack_80,0);
          func_0x07b7873c(0);
          uStack_80 = CONCAT44(uVar20,uVar3);
          uStack_78 = param_7;
          func_0x07b7843c(uVar17,&uStack_80,0);
          func_0x07b7873c(0);
          *(undefined4 *)(param_1 + 4) = 0;
          param_1[1] = 0;
          *param_1 = 0;
          param_1[3] = 0;
          param_1[2] = 0;
          func_0x041bd224(uVar18,uVar22,uVar25,uVar19,uVar23,uVar26,param_1);
          return;
        }
      }
    }
  }
  auVar34 = func_0x03b38d18();
  plVar13 = auVar34._0_8_;
  pcStack_d8 = il2cpp_GameServices_WebMovement_V2_WebSwingPivotCalculator__FillDirectionsBuffer;
  uStack_e0 = uVar11;
  if ((bRam0000000008d6e9a6 & 1) == 0) {
    func_0x03b38a70(PTR_DAT_087b62c8);
    func_0x03b38a70(PTR_DAT_08795ee8);
    bRam0000000008d6e9a6 = 1;
  }
  fStack_134 = (float)param_3;
  fVar15 = (float)param_4;
  fVar21 = (float)uVar24;
  fVar16 = (float)param_6;
  plVar14 = (long *)plVar13[5];
  if (plVar14 != (long *)0x0) {
    lVar9 = *plVar14;
    uVar10 = (ulong)*(ushort *)(lVar9 + 0x12e);
    if (uVar10 != 0) {
      piVar12 = (int *)(*(long *)(lVar9 + 0xb0) + 8);
      do {
        if (*(long *)(piVar12 + -2) == *(long *)PTR_DAT_087b62c8) {
          puVar8 = (undefined8 *)(lVar9 + (long)(*piVar12 + 5) * 0x10 + 0x138);
          goto code_r0x041be4e8;
        }
        uVar10 = uVar10 - 1;
        piVar12 = piVar12 + 4;
      } while (uVar10 != 0);
    }
    puVar8 = (undefined8 *)func_0x03b70e70(plVar14,*(long *)PTR_DAT_087b62c8,5);
code_r0x041be4e8:
    uVar7 = (*(code *)*puVar8)(plVar14,puVar8[1]);
    fStack_134 = (float)param_3;
    fVar15 = (float)param_4;
    fVar21 = (float)uVar24;
    fVar16 = (float)param_6;
    plVar13 = plVar13 + 9;
    if (*plVar13 != 0) {
      uVar2 = uVar7 & ((int)uVar7 >> 0x1f ^ 0xffffffffU);
      plVar14 = (long *)(ulong)uVar2;
      if (uVar2 != *(uint *)(*plVar13 + 0x18)) {
        lVar9 = func_0x03b38b5c(*(undefined8 *)PTR_DAT_08795ee8,uVar2);
        *plVar13 = lVar9;
        func_0x03b38a1c(plVar13,lVar9);
      }
      if (0 < (int)uVar7) {
        unaff_x23 = (long *)0x0;
        if ((int)uVar7 < 3) {
          uVar7 = 2;
        }
        unaff_x22 = (undefined *)0x20;
        uVar11 = (ulong)(uint)(float)(int)(uVar7 - 1);
        do {
          lVar9 = *plVar13;
          uVar20 = func_0x041bd474((float)(int)unaff_x23 / (float)(int)(uVar7 - 1),auVar34._8_8_);
          fStack_134 = (float)param_3;
          fVar15 = (float)param_4;
          fVar21 = (float)uVar24;
          fVar16 = (float)param_6;
          if (lVar9 == 0) goto code_r0x041be5b0;
          if ((long *)(ulong)*(uint *)(lVar9 + 0x18) <= unaff_x23) goto code_r0x041be5b4;
          unaff_x23 = (long *)((long)unaff_x23 + 1);
          puVar1 = (undefined4 *)(unaff_x22 + lVar9);
          unaff_x22 = unaff_x22 + 0xc;
          *puVar1 = uVar20;
          puVar1[1] = fStack_134;
          puVar1[2] = fVar15;
        } while (plVar14 != unaff_x23);
      }
      return;
    }
  }
code_r0x041be5b0:
  func_0x03b38d18();
code_r0x041be5b4:
  uStack_138 = func_0x03b38d20();
  pcStack_110 = 
  il2cpp_GameServices_WebMovement_V2_WebSwingPivotCalculator__CalculateWorldInputDirection;
  uStack_130 = uVar33;
  uStack_128 = uVar32;
  uStack_120 = (ulong)param_2;
  uStack_118 = uVar11;
  plStack_108 = unaff_x23;
  puStack_100 = unaff_x22;
  plStack_f8 = plVar14;
  plStack_f0 = plVar13;
  uStack_e8 = auVar34._8_8_;
  fStack_170 = fStack_134;
  fStack_160 = (float)func_0x07b7a9a4(&uStack_138,0);
  uVar11 = func_0x03df7df0(0);
  if ((uVar11 & 1) != 0) {
    if (cRam0000000008d6c54c == '\0') {
      func_0x03b38a70(PTR_DAT_08795320);
      cRam0000000008d6c54c = '\x01';
    }
    fStack_160 = *(float *)(*(long *)(*(long *)PTR_DAT_08795320 + 0xb8) + 0x10);
    fStack_170 = *(float *)(*(long *)(*(long *)PTR_DAT_08795320 + 0xb8) + 0x14);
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
  puVar6 = PTR_DAT_08795068;
  fVar4 = _UNK_019636bc;
  fVar21 = SQRT(fVar16 * fVar16 + fVar15 * fVar15 + fVar21 * fVar21);
  if (fVar21 <= _UNK_019636bc) {
    fVar16 = (*(float **)(*(long *)PTR_DAT_08795068 + 0xb8))[2];
    fVar15 = **(float **)(*(long *)PTR_DAT_08795068 + 0xb8);
  }
  else {
    fVar15 = fVar15 / fVar21;
    fVar16 = fVar16 / fVar21;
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
  fVar21 = SQRT(fVar16 * fVar16 + fVar15 * fVar15);
  if (fVar21 <= fVar4) {
    fVar16 = *(float *)(*(undefined8 **)(*(long *)puVar6 + 0xb8) + 1);
    uVar24 = **(undefined8 **)(*(long *)puVar6 + 0xb8);
  }
  else {
    uVar24 = CONCAT44(0.0 / fVar21,fVar15 / fVar21);
    fVar16 = fVar16 / fVar21;
  }
  if (cRam0000000008d6b4b7 == '\0') {
    func_0x03b38a70(PTR_DAT_08795068);
    cRam0000000008d6b4b7 = '\x01';
  }
  fVar28 = (float)uVar24;
  fVar15 = (float)((ulong)uVar24 >> 0x20);
  uVar24 = *(undefined8 *)(*(long *)(*(long *)puVar6 + 0xb8) + 0x1c);
  fVar27 = *(float *)(*(long *)(*(long *)puVar6 + 0xb8) + 0x18);
  fVar21 = (float)((ulong)uVar24 >> 0x20);
  fVar29 = (float)uVar24;
  if (cRam0000000008d6b4b5 == '\0') {
    func_0x03b38a70(PTR_DAT_08795068);
    cRam0000000008d6b4b5 = '\x01';
  }
  uVar24 = NEON_rev64(CONCAT44(fVar15 * fVar21,fVar16 * fVar27),4);
  if (cRam0000000008d6b4b6 == '\0') {
    func_0x03b38a70(PTR_DAT_08795070);
    cRam0000000008d6b4b6 = '\x01';
  }
  fVar30 = fVar16 * fVar29 - (float)uVar24;
  fVar31 = fVar28 * fVar21 - (float)((ulong)uVar24 >> 0x20);
  fVar21 = fVar27 * fVar15 - fVar28 * fVar29;
  if (*(int *)(*(long *)puVar5 + 0xe4) == 0) {
    func_0x03b38bec();
  }
  fVar27 = SQRT(fVar21 * fVar21 + fVar30 * fVar30 + fVar31 * fVar31);
  if (fVar27 <= fVar4) {
    fVar21 = *(float *)(*(undefined8 **)(*(long *)puVar6 + 0xb8) + 1);
    uVar24 = **(undefined8 **)(*(long *)puVar6 + 0xb8);
  }
  else {
    uVar24 = CONCAT44(fVar31 / fVar27,fVar30 / fVar27);
    fVar21 = fVar21 / fVar27;
  }
  if (cRam0000000008d6b4b5 == '\0') {
    func_0x03b38a70(PTR_DAT_08795068);
    cRam0000000008d6b4b5 = '\x01';
  }
  if (cRam0000000008d6b4b6 == '\0') {
    func_0x03b38a70(PTR_DAT_08795070);
    cRam0000000008d6b4b6 = '\x01';
  }
  fVar28 = fVar28 * fStack_170 + (float)uVar24 * fStack_160;
  fVar27 = fVar15 * fStack_170 + (float)((ulong)uVar24 >> 0x20) * fStack_160;
  fVar15 = fStack_170 * fVar16 + fStack_160 * fVar21;
  if (*(int *)(*(long *)puVar5 + 0xe4) == 0) {
    func_0x03b38bec();
  }
  if (SQRT(fVar15 * fVar15 + fVar27 * fVar27 + fVar28 * fVar28) <= fVar4) {
    uVar24 = *(undefined8 *)puVar6;
  }
  return;
}


