// GameServices.WebMovement.V2.PivotsScoring.WebSwingPivotByVelocityScoreApplier::CalculateScoreFor
// ELF VA: 0x40c072c  (Ghidra address 0x41c072c, image base 0x100000)
// exported by scripts/ghidra/ExportGameplayDecomp.java (Ghidra headless)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

ulong il2cpp_GameServices_WebMovement_V2_PivotsScoring_WebSwingPivotByVelocityScoreApplier__CalculateScoreFor
                (long param_1,long param_2,float *param_3)

{
  uint uVar1;
  float fVar2;
  undefined *puVar3;
  undefined8 *puVar4;
  long lVar5;
  ulong uVar6;
  int *piVar7;
  long *plVar8;
  float fVar9;
  undefined8 uVar10;
  float fVar11;
  float fVar12;
  float fVar13;
  float fVar14;
  float fVar15;
  float fVar16;
  undefined8 uVar17;
  
  if ((bRam0000000008d6e9ac & 1) == 0) {
    func_0x03b38a70(PTR_DAT_087b62c8);
    bRam0000000008d6e9ac = 1;
  }
  plVar8 = *(long **)(param_1 + 0x10);
  if (plVar8 == (long *)0x0) {
    uVar6 = func_0x03b38d18();
    return uVar6;
  }
  lVar5 = *plVar8;
  uVar6 = (ulong)*(ushort *)(lVar5 + 0x12e);
  if (uVar6 != 0) {
    piVar7 = (int *)(*(long *)(lVar5 + 0xb0) + 8);
    do {
      if (*(long *)(piVar7 + -2) == *(long *)PTR_DAT_087b62c8) {
        puVar4 = (undefined8 *)(lVar5 + (long)(*piVar7 + 0xb) * 0x10 + 0x138);
        goto LAB_041c07d4;
      }
      uVar6 = uVar6 - 1;
      piVar7 = piVar7 + 4;
    } while (uVar6 != 0);
  }
  puVar4 = (undefined8 *)func_0x03b70e70(plVar8,*(long *)PTR_DAT_087b62c8,0xb);
LAB_041c07d4:
  fVar9 = (float)(*(code *)*puVar4)(plVar8,puVar4[1]);
  if (0.0 < fVar9) {
    fVar12 = param_3[0xc];
    fVar14 = param_3[0xe];
    if (cRam0000000008d6b4b6 == '\0') {
      func_0x03b38a70(PTR_DAT_08795070);
      cRam0000000008d6b4b6 = '\x01';
    }
    puVar3 = PTR_DAT_08795070;
    if (*(int *)(*(long *)PTR_DAT_08795070 + 0xe4) == 0) {
      func_0x03b38bec();
    }
    fVar13 = SQRT(fVar12 * fVar12 + fVar14 * fVar14);
    if (_UNK_019636f8 <= fVar13) {
      fVar11 = *(float *)(param_2 + 0xc) - *param_3;
      fVar15 = *(float *)(param_2 + 0x14) - param_3[2];
      fVar16 = fVar11 * fVar11 + fVar15 * fVar15;
      if (_UNK_01963174 <= fVar16) {
        if (cRam0000000008d6b4b5 == '\0') {
          func_0x03b38a70(PTR_DAT_08795068);
          cRam0000000008d6b4b5 = '\x01';
        }
        if (cRam0000000008d6b4b6 == '\0') {
          func_0x03b38a70(PTR_DAT_08795070);
          cRam0000000008d6b4b6 = '\x01';
        }
        if (*(int *)(*(long *)puVar3 + 0xe4) == 0) {
          func_0x03b38bec();
        }
        fVar2 = _UNK_019636bc;
        fVar16 = SQRT(fVar16);
        if (fVar16 <= _UNK_019636bc) {
          fVar15 = *(float *)(*(undefined8 **)(*(long *)PTR_DAT_08795068 + 0xb8) + 1);
          uVar17 = **(undefined8 **)(*(long *)PTR_DAT_08795068 + 0xb8);
        }
        else {
          fVar15 = fVar15 / fVar16;
          uVar17 = CONCAT44(0.0 / fVar16,fVar11 / fVar16);
        }
        if (cRam0000000008d6b4b5 == '\0') {
          func_0x03b38a70(PTR_DAT_08795068);
          cRam0000000008d6b4b5 = '\x01';
        }
        if (cRam0000000008d6b4b6 == '\0') {
          func_0x03b38a70(PTR_DAT_08795070);
          cRam0000000008d6b4b6 = '\x01';
        }
        if (*(int *)(*(long *)puVar3 + 0xe4) == 0) {
          func_0x03b38bec();
        }
        if (fVar13 <= fVar2) {
          fVar14 = *(float *)(*(undefined8 **)(*(long *)PTR_DAT_08795068 + 0xb8) + 1);
          uVar10 = **(undefined8 **)(*(long *)PTR_DAT_08795068 + 0xb8);
        }
        else {
          uVar10 = CONCAT44(0.0 / fVar13,fVar12 / fVar13);
          fVar14 = fVar14 / fVar13;
        }
        fVar12 = fVar15 * fVar14 +
                 (float)uVar17 * (float)uVar10 +
                 (float)((ulong)uVar17 >> 0x20) * (float)((ulong)uVar10 >> 0x20);
        fVar14 = 0.0;
        if (0.0 <= fVar12) {
          fVar14 = fVar12;
        }
        uVar1 = 0x80000000;
        if (fVar9 * fVar14 != INFINITY) {
          uVar1 = (int)(fVar9 * fVar14);
        }
        return (ulong)uVar1;
      }
    }
  }
  return 0;
}


