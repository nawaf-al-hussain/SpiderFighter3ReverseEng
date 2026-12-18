// GameServices.WebMovement.V2.PivotsScoring.WebSwingPivotByDistanceScoreApplier::CalculateScoreFor
// ELF VA: 0x40c0448  (Ghidra address 0x41c0448, image base 0x100000)
// exported by scripts/ghidra/ExportGameplayDecomp.java (Ghidra headless)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

ulong il2cpp_GameServices_WebMovement_V2_PivotsScoring_WebSwingPivotByDistanceScoreApplier__CalculateScoreFor
                (long param_1,long param_2,float *param_3)

{
  uint uVar1;
  float fVar2;
  undefined *puVar3;
  undefined8 *puVar4;
  float *pfVar5;
  float *pfVar6;
  long lVar7;
  ulong uVar8;
  int *piVar9;
  long *plVar10;
  float fVar11;
  float fVar12;
  float fVar13;
  float fVar14;
  float fVar15;
  undefined8 uVar16;
  float fVar17;
  undefined8 uVar18;
  float fVar19;
  undefined1 auVar20 [16];
  
  pfVar5 = param_3;
  if ((bRam0000000008d6e9aa & 1) == 0) {
    func_0x03b38a70(PTR_DAT_087b62c8);
    bRam0000000008d6e9aa = 1;
  }
  fVar15 = *(float *)(param_2 + 0x14);
  uVar16 = *(undefined8 *)(param_2 + 0xc);
  uVar18 = *(undefined8 *)param_3;
  fVar19 = param_3[2];
  if (cRam0000000008d6b4d6 == '\0') {
    func_0x03b38a70(PTR_DAT_08795070);
    cRam0000000008d6b4d6 = '\x01';
  }
  if (*(int *)(*(long *)PTR_DAT_08795070 + 0xe4) == 0) {
    func_0x03b38bec();
  }
  plVar10 = *(long **)(param_1 + 0x10);
  if (plVar10 != (long *)0x0) {
    lVar7 = *plVar10;
    uVar8 = (ulong)*(ushort *)(lVar7 + 0x12e);
    if (uVar8 != 0) {
      piVar9 = (int *)(*(long *)(lVar7 + 0xb0) + 8);
      do {
        if (*(long *)(piVar9 + -2) == *(long *)PTR_DAT_087b62c8) {
          puVar4 = (undefined8 *)(lVar7 + (long)(*piVar9 + 9) * 0x10 + 0x138);
          goto LAB_041c0530;
        }
        uVar8 = uVar8 - 1;
        piVar9 = piVar9 + 4;
      } while (uVar8 != 0);
    }
    puVar4 = (undefined8 *)func_0x03b70e70(plVar10,*(long *)PTR_DAT_087b62c8,9);
LAB_041c0530:
    fVar11 = (float)uVar16 - (float)uVar18;
    fVar13 = (float)((ulong)uVar16 >> 0x20) - (float)((ulong)uVar18 >> 0x20);
    fVar15 = fVar15 - fVar19;
    fVar19 = (float)(*(code *)*puVar4)(plVar10,puVar4[1]);
    fVar19 = SQRT(fVar15 * fVar15 + fVar11 * fVar11 + fVar13 * fVar13) * fVar19;
    uVar1 = 0x80000000;
    if (fVar19 != INFINITY) {
      uVar1 = (int)fVar19;
    }
    return (ulong)uVar1;
  }
  auVar20 = func_0x03b38d18();
  pfVar6 = pfVar5;
  if ((bRam0000000008d6e9ab & 1) == 0) {
    func_0x03b38a70(PTR_DAT_087b62c8);
    bRam0000000008d6e9ab = 1;
  }
  fVar15 = *(float *)(auVar20._8_8_ + 0xc);
  fVar19 = *(float *)(auVar20._8_8_ + 0x14);
  fVar11 = *pfVar5;
  fVar13 = pfVar5[2];
  if (cRam0000000008d6b4b6 == '\0') {
    func_0x03b38a70(PTR_DAT_08795070);
    cRam0000000008d6b4b6 = '\x01';
  }
  fVar15 = fVar15 - fVar11;
  fVar19 = fVar19 - fVar13;
  if (*(int *)(*(long *)PTR_DAT_08795070 + 0xe4) == 0) {
    func_0x03b38bec();
  }
  fVar11 = SQRT(fVar15 * fVar15 + fVar19 * fVar19);
  if (fVar11 <= _UNK_019636bc) {
    fVar15 = 0.0;
    fVar11 = 0.0;
    fVar19 = 0.0;
  }
  else {
    fVar19 = fVar19 / fVar11;
    fVar15 = fVar15 / fVar11;
    fVar11 = 0.0 / fVar11;
  }
  plVar10 = *(long **)(auVar20._0_8_ + 0x10);
  if (plVar10 != (long *)0x0) {
    lVar7 = *plVar10;
    uVar16 = *(undefined8 *)(pfVar5 + 9);
    fVar13 = pfVar5[0xb];
    uVar8 = (ulong)*(ushort *)(lVar7 + 0x12e);
    if (uVar8 != 0) {
      piVar9 = (int *)(*(long *)(lVar7 + 0xb0) + 8);
      do {
        if (*(long *)(piVar9 + -2) == *(long *)PTR_DAT_087b62c8) {
          puVar4 = (undefined8 *)(lVar7 + (long)(*piVar9 + 10) * 0x10 + 0x138);
          goto LAB_041c06d4;
        }
        uVar8 = uVar8 - 1;
        piVar9 = piVar9 + 4;
      } while (uVar8 != 0);
    }
    puVar4 = (undefined8 *)func_0x03b70e70(plVar10,*(long *)PTR_DAT_087b62c8,10);
LAB_041c06d4:
    fVar12 = (float)(*(code *)*puVar4)(plVar10,puVar4[1]);
    fVar12 = (fVar19 * fVar13 + fVar15 * (float)uVar16 + fVar11 * (float)((ulong)uVar16 >> 0x20)) *
             fVar12;
    uVar1 = 0x80000000;
    if (fVar12 != INFINITY) {
      uVar1 = (int)fVar12;
    }
    return (ulong)uVar1;
  }
  auVar20 = func_0x03b38d18();
  if ((bRam0000000008d6e9ac & 1) == 0) {
    func_0x03b38a70(PTR_DAT_087b62c8);
    bRam0000000008d6e9ac = 1;
  }
  plVar10 = *(long **)(auVar20._0_8_ + 0x10);
  if (plVar10 == (long *)0x0) {
    uVar8 = func_0x03b38d18();
    return uVar8;
  }
  lVar7 = *plVar10;
  uVar8 = (ulong)*(ushort *)(lVar7 + 0x12e);
  if (uVar8 != 0) {
    piVar9 = (int *)(*(long *)(lVar7 + 0xb0) + 8);
    do {
      if (*(long *)(piVar9 + -2) == *(long *)PTR_DAT_087b62c8) {
        puVar4 = (undefined8 *)(lVar7 + (long)(*piVar9 + 0xb) * 0x10 + 0x138);
        goto LAB_041c07d4;
      }
      uVar8 = uVar8 - 1;
      piVar9 = piVar9 + 4;
    } while (uVar8 != 0);
  }
  puVar4 = (undefined8 *)func_0x03b70e70(plVar10,*(long *)PTR_DAT_087b62c8,0xb);
LAB_041c07d4:
  fVar15 = (float)(*(code *)*puVar4)(plVar10,puVar4[1]);
  if (0.0 < fVar15) {
    fVar11 = pfVar6[0xc];
    fVar19 = pfVar6[0xe];
    if (cRam0000000008d6b4b6 == '\0') {
      func_0x03b38a70(PTR_DAT_08795070);
      cRam0000000008d6b4b6 = '\x01';
    }
    puVar3 = PTR_DAT_08795070;
    if (*(int *)(*(long *)PTR_DAT_08795070 + 0xe4) == 0) {
      func_0x03b38bec();
    }
    fVar13 = SQRT(fVar11 * fVar11 + fVar19 * fVar19);
    if (_UNK_019636f8 <= fVar13) {
      fVar14 = *(float *)(auVar20._8_8_ + 0xc) - *pfVar6;
      fVar17 = *(float *)(auVar20._8_8_ + 0x14) - pfVar6[2];
      fVar12 = fVar14 * fVar14 + fVar17 * fVar17;
      if (_UNK_01963174 <= fVar12) {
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
        fVar12 = SQRT(fVar12);
        if (fVar12 <= _UNK_019636bc) {
          fVar17 = *(float *)(*(undefined8 **)(*(long *)PTR_DAT_08795068 + 0xb8) + 1);
          uVar16 = **(undefined8 **)(*(long *)PTR_DAT_08795068 + 0xb8);
        }
        else {
          fVar17 = fVar17 / fVar12;
          uVar16 = CONCAT44(0.0 / fVar12,fVar14 / fVar12);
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
          fVar19 = *(float *)(*(undefined8 **)(*(long *)PTR_DAT_08795068 + 0xb8) + 1);
          uVar18 = **(undefined8 **)(*(long *)PTR_DAT_08795068 + 0xb8);
        }
        else {
          uVar18 = CONCAT44(0.0 / fVar13,fVar11 / fVar13);
          fVar19 = fVar19 / fVar13;
        }
        fVar11 = fVar17 * fVar19 +
                 (float)uVar16 * (float)uVar18 +
                 (float)((ulong)uVar16 >> 0x20) * (float)((ulong)uVar18 >> 0x20);
        fVar19 = 0.0;
        if (0.0 <= fVar11) {
          fVar19 = fVar11;
        }
        uVar1 = 0x80000000;
        if (fVar15 * fVar19 != INFINITY) {
          uVar1 = (int)(fVar15 * fVar19);
        }
        return (ulong)uVar1;
      }
    }
  }
  return 0;
}


