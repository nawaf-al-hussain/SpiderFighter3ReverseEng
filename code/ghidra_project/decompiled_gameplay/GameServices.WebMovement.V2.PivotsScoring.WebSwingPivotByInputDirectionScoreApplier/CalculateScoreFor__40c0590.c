// GameServices.WebMovement.V2.PivotsScoring.WebSwingPivotByInputDirectionScoreApplier::CalculateScoreFor
// ELF VA: 0x40c0590  (Ghidra address 0x41c0590, image base 0x100000)
// exported by scripts/ghidra/ExportGameplayDecomp.java (Ghidra headless)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

ulong il2cpp_GameServices_WebMovement_V2_PivotsScoring_WebSwingPivotByInputDirectionScoreApplier__CalculateScoreFor
                (long param_1,long param_2,float *param_3)

{
  uint uVar1;
  float fVar2;
  undefined *puVar3;
  undefined8 *puVar4;
  float *pfVar5;
  long lVar6;
  ulong uVar7;
  int *piVar8;
  long *plVar9;
  float fVar10;
  undefined8 uVar11;
  float fVar12;
  float fVar13;
  float fVar14;
  float fVar15;
  float fVar16;
  undefined8 uVar17;
  float fVar18;
  undefined1 auVar19 [16];
  
  pfVar5 = param_3;
  if ((bRam0000000008d6e9ab & 1) == 0) {
    func_0x03b38a70(PTR_DAT_087b62c8);
    bRam0000000008d6e9ab = 1;
  }
  fVar13 = *(float *)(param_2 + 0xc);
  fVar14 = *(float *)(param_2 + 0x14);
  fVar15 = *param_3;
  fVar18 = param_3[2];
  if (cRam0000000008d6b4b6 == '\0') {
    func_0x03b38a70(PTR_DAT_08795070);
    cRam0000000008d6b4b6 = '\x01';
  }
  fVar13 = fVar13 - fVar15;
  fVar14 = fVar14 - fVar18;
  if (*(int *)(*(long *)PTR_DAT_08795070 + 0xe4) == 0) {
    func_0x03b38bec();
  }
  fVar15 = SQRT(fVar13 * fVar13 + fVar14 * fVar14);
  if (fVar15 <= _UNK_019636bc) {
    fVar13 = 0.0;
    fVar15 = 0.0;
    fVar14 = 0.0;
  }
  else {
    fVar14 = fVar14 / fVar15;
    fVar13 = fVar13 / fVar15;
    fVar15 = 0.0 / fVar15;
  }
  plVar9 = *(long **)(param_1 + 0x10);
  if (plVar9 != (long *)0x0) {
    lVar6 = *plVar9;
    uVar17 = *(undefined8 *)(param_3 + 9);
    fVar18 = param_3[0xb];
    uVar7 = (ulong)*(ushort *)(lVar6 + 0x12e);
    if (uVar7 != 0) {
      piVar8 = (int *)(*(long *)(lVar6 + 0xb0) + 8);
      do {
        if (*(long *)(piVar8 + -2) == *(long *)PTR_DAT_087b62c8) {
          puVar4 = (undefined8 *)(lVar6 + (long)(*piVar8 + 10) * 0x10 + 0x138);
          goto LAB_041c06d4;
        }
        uVar7 = uVar7 - 1;
        piVar8 = piVar8 + 4;
      } while (uVar7 != 0);
    }
    puVar4 = (undefined8 *)func_0x03b70e70(plVar9,*(long *)PTR_DAT_087b62c8,10);
LAB_041c06d4:
    fVar10 = (float)(*(code *)*puVar4)(plVar9,puVar4[1]);
    fVar10 = (fVar14 * fVar18 + fVar13 * (float)uVar17 + fVar15 * (float)((ulong)uVar17 >> 0x20)) *
             fVar10;
    uVar1 = 0x80000000;
    if (fVar10 != INFINITY) {
      uVar1 = (int)fVar10;
    }
    return (ulong)uVar1;
  }
  auVar19 = func_0x03b38d18();
  if ((bRam0000000008d6e9ac & 1) == 0) {
    func_0x03b38a70(PTR_DAT_087b62c8);
    bRam0000000008d6e9ac = 1;
  }
  plVar9 = *(long **)(auVar19._0_8_ + 0x10);
  if (plVar9 == (long *)0x0) {
    uVar7 = func_0x03b38d18();
    return uVar7;
  }
  lVar6 = *plVar9;
  uVar7 = (ulong)*(ushort *)(lVar6 + 0x12e);
  if (uVar7 != 0) {
    piVar8 = (int *)(*(long *)(lVar6 + 0xb0) + 8);
    do {
      if (*(long *)(piVar8 + -2) == *(long *)PTR_DAT_087b62c8) {
        puVar4 = (undefined8 *)(lVar6 + (long)(*piVar8 + 0xb) * 0x10 + 0x138);
        goto LAB_041c07d4;
      }
      uVar7 = uVar7 - 1;
      piVar8 = piVar8 + 4;
    } while (uVar7 != 0);
  }
  puVar4 = (undefined8 *)func_0x03b70e70(plVar9,*(long *)PTR_DAT_087b62c8,0xb);
LAB_041c07d4:
  fVar13 = (float)(*(code *)*puVar4)(plVar9,puVar4[1]);
  if (0.0 < fVar13) {
    fVar15 = pfVar5[0xc];
    fVar14 = pfVar5[0xe];
    if (cRam0000000008d6b4b6 == '\0') {
      func_0x03b38a70(PTR_DAT_08795070);
      cRam0000000008d6b4b6 = '\x01';
    }
    puVar3 = PTR_DAT_08795070;
    if (*(int *)(*(long *)PTR_DAT_08795070 + 0xe4) == 0) {
      func_0x03b38bec();
    }
    fVar18 = SQRT(fVar15 * fVar15 + fVar14 * fVar14);
    if (_UNK_019636f8 <= fVar18) {
      fVar12 = *(float *)(auVar19._8_8_ + 0xc) - *pfVar5;
      fVar16 = *(float *)(auVar19._8_8_ + 0x14) - pfVar5[2];
      fVar10 = fVar12 * fVar12 + fVar16 * fVar16;
      if (_UNK_01963174 <= fVar10) {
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
        fVar10 = SQRT(fVar10);
        if (fVar10 <= _UNK_019636bc) {
          fVar16 = *(float *)(*(undefined8 **)(*(long *)PTR_DAT_08795068 + 0xb8) + 1);
          uVar17 = **(undefined8 **)(*(long *)PTR_DAT_08795068 + 0xb8);
        }
        else {
          fVar16 = fVar16 / fVar10;
          uVar17 = CONCAT44(0.0 / fVar10,fVar12 / fVar10);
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
        if (fVar18 <= fVar2) {
          fVar14 = *(float *)(*(undefined8 **)(*(long *)PTR_DAT_08795068 + 0xb8) + 1);
          uVar11 = **(undefined8 **)(*(long *)PTR_DAT_08795068 + 0xb8);
        }
        else {
          uVar11 = CONCAT44(0.0 / fVar18,fVar15 / fVar18);
          fVar14 = fVar14 / fVar18;
        }
        fVar15 = fVar16 * fVar14 +
                 (float)uVar17 * (float)uVar11 +
                 (float)((ulong)uVar17 >> 0x20) * (float)((ulong)uVar11 >> 0x20);
        fVar14 = 0.0;
        if (0.0 <= fVar15) {
          fVar14 = fVar15;
        }
        uVar1 = 0x80000000;
        if (fVar13 * fVar14 != INFINITY) {
          uVar1 = (int)(fVar13 * fVar14);
        }
        return (ulong)uVar1;
      }
    }
  }
  return 0;
}


