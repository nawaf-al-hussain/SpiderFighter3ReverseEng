// GameServices.WebMovement.V2.PivotsScoring.WebSwingPivotByArcClearanceScoreApplier::CalculateScoreFor
// ELF VA: 0x40c0218  (Ghidra address 0x41c0218, image base 0x100000)
// exported by scripts/ghidra/ExportGameplayDecomp.java (Ghidra headless)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

ulong il2cpp_GameServices_WebMovement_V2_PivotsScoring_WebSwingPivotByArcClearanceScoreApplier__CalculateScoreFor
                (long param_1,undefined8 *param_2,float *param_3)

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
  undefined8 uVar15;
  float fVar16;
  float fVar17;
  undefined8 uVar18;
  float fVar19;
  undefined1 auVar20 [16];
  
  pfVar5 = param_3;
  if ((bRam0000000008d6e9a9 & 1) == 0) {
    func_0x03b38a70(PTR_DAT_087b62c8);
    bRam0000000008d6e9a9 = 1;
  }
  puVar3 = PTR_DAT_087b62c8;
  plVar10 = *(long **)(param_1 + 0x10);
  if (plVar10 != (long *)0x0) {
    lVar7 = *plVar10;
    uVar8 = (ulong)*(ushort *)(lVar7 + 0x12e);
    if (uVar8 != 0) {
      piVar9 = (int *)(*(long *)(lVar7 + 0xb0) + 8);
      do {
        if (*(long *)(piVar9 + -2) == *(long *)PTR_DAT_087b62c8) {
          puVar4 = (undefined8 *)(lVar7 + (long)(*piVar9 + 0xc) * 0x10 + 0x138);
          goto LAB_041c02c0;
        }
        uVar8 = uVar8 - 1;
        piVar9 = piVar9 + 4;
      } while (uVar8 != 0);
    }
    pfVar5 = (float *)0xc;
    puVar4 = (undefined8 *)func_0x03b70e70(plVar10);
LAB_041c02c0:
    fVar11 = (float)(*(code *)*puVar4)(plVar10,puVar4[1]);
    plVar10 = *(long **)(param_1 + 0x10);
    if (plVar10 != (long *)0x0) {
      lVar7 = *plVar10;
      uVar8 = (ulong)*(ushort *)(lVar7 + 0x12e);
      if (uVar8 != 0) {
        piVar9 = (int *)(*(long *)(lVar7 + 0xb0) + 8);
        do {
          if (*(long *)(piVar9 + -2) == *(long *)puVar3) {
            puVar4 = (undefined8 *)(lVar7 + (long)(*piVar9 + 0xd) * 0x10 + 0x138);
            goto LAB_041c0328;
          }
          uVar8 = uVar8 - 1;
          piVar9 = piVar9 + 4;
        } while (uVar8 != 0);
      }
      puVar4 = (undefined8 *)func_0x03b70e70(plVar10,*(long *)puVar3,0xd);
LAB_041c0328:
      fVar12 = (float)(*(code *)*puVar4)(plVar10,puVar4[1]);
      uVar8 = 0;
      if ((0.0 < fVar11) && (0.0 < fVar12)) {
        if ((uint)ABS(param_3[0xf]) < 0x7f800001) {
          fVar16 = *(float *)(param_2 + 1);
          uVar15 = *param_2;
          uVar18 = *(undefined8 *)(param_3 + 3);
          fVar19 = param_3[5];
          if (cRam0000000008d6b4d6 == '\0') {
            func_0x03b38a70(PTR_DAT_08795070);
            cRam0000000008d6b4d6 = '\x01';
          }
          if (*(int *)(*(long *)PTR_DAT_08795070 + 0xe4) == 0) {
            func_0x03b38bec();
          }
          fVar13 = (float)uVar15 - (float)uVar18;
          fVar17 = (float)((ulong)uVar15 >> 0x20);
          fVar14 = fVar17 - (float)((ulong)uVar18 >> 0x20);
          fVar12 = ((fVar17 - SQRT((fVar16 - fVar19) * (fVar16 - fVar19) +
                                   fVar13 * fVar13 + fVar14 * fVar14)) - param_3[0xf]) / fVar12;
          fVar16 = 1.0;
          if (fVar12 <= 1.0) {
            fVar16 = fVar12;
          }
          fVar19 = 0.0;
          if (0.0 <= fVar12) {
            fVar19 = fVar16;
          }
          uVar1 = 0x80000000;
          if (fVar11 * fVar19 != INFINITY) {
            uVar1 = (int)(fVar11 * fVar19);
          }
          uVar8 = (ulong)uVar1;
        }
        else {
          uVar8 = 0;
        }
      }
      return uVar8;
    }
  }
  auVar20 = func_0x03b38d18();
  pfVar6 = pfVar5;
  if ((bRam0000000008d6e9aa & 1) == 0) {
    func_0x03b38a70(PTR_DAT_087b62c8);
    bRam0000000008d6e9aa = 1;
  }
  fVar11 = *(float *)(auVar20._8_8_ + 0x14);
  uVar15 = *(undefined8 *)(auVar20._8_8_ + 0xc);
  uVar18 = *(undefined8 *)pfVar5;
  fVar12 = pfVar5[2];
  if (cRam0000000008d6b4d6 == '\0') {
    func_0x03b38a70(PTR_DAT_08795070);
    cRam0000000008d6b4d6 = '\x01';
  }
  if (*(int *)(*(long *)PTR_DAT_08795070 + 0xe4) == 0) {
    func_0x03b38bec();
  }
  plVar10 = *(long **)(auVar20._0_8_ + 0x10);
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
    fVar16 = (float)uVar15 - (float)uVar18;
    fVar19 = (float)((ulong)uVar15 >> 0x20) - (float)((ulong)uVar18 >> 0x20);
    fVar11 = fVar11 - fVar12;
    fVar12 = (float)(*(code *)*puVar4)(plVar10,puVar4[1]);
    fVar12 = SQRT(fVar11 * fVar11 + fVar16 * fVar16 + fVar19 * fVar19) * fVar12;
    uVar1 = 0x80000000;
    if (fVar12 != INFINITY) {
      uVar1 = (int)fVar12;
    }
    return (ulong)uVar1;
  }
  auVar20 = func_0x03b38d18();
  pfVar5 = pfVar6;
  if ((bRam0000000008d6e9ab & 1) == 0) {
    func_0x03b38a70(PTR_DAT_087b62c8);
    bRam0000000008d6e9ab = 1;
  }
  fVar11 = *(float *)(auVar20._8_8_ + 0xc);
  fVar12 = *(float *)(auVar20._8_8_ + 0x14);
  fVar16 = *pfVar6;
  fVar19 = pfVar6[2];
  if (cRam0000000008d6b4b6 == '\0') {
    func_0x03b38a70(PTR_DAT_08795070);
    cRam0000000008d6b4b6 = '\x01';
  }
  fVar11 = fVar11 - fVar16;
  fVar12 = fVar12 - fVar19;
  if (*(int *)(*(long *)PTR_DAT_08795070 + 0xe4) == 0) {
    func_0x03b38bec();
  }
  fVar16 = SQRT(fVar11 * fVar11 + fVar12 * fVar12);
  if (fVar16 <= _UNK_019636bc) {
    fVar11 = 0.0;
    fVar16 = 0.0;
    fVar12 = 0.0;
  }
  else {
    fVar12 = fVar12 / fVar16;
    fVar11 = fVar11 / fVar16;
    fVar16 = 0.0 / fVar16;
  }
  plVar10 = *(long **)(auVar20._0_8_ + 0x10);
  if (plVar10 != (long *)0x0) {
    lVar7 = *plVar10;
    uVar15 = *(undefined8 *)(pfVar6 + 9);
    fVar19 = pfVar6[0xb];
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
    fVar13 = (float)(*(code *)*puVar4)(plVar10,puVar4[1]);
    fVar13 = (fVar12 * fVar19 + fVar11 * (float)uVar15 + fVar16 * (float)((ulong)uVar15 >> 0x20)) *
             fVar13;
    uVar1 = 0x80000000;
    if (fVar13 != INFINITY) {
      uVar1 = (int)fVar13;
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
  fVar11 = (float)(*(code *)*puVar4)(plVar10,puVar4[1]);
  if (0.0 < fVar11) {
    fVar16 = pfVar5[0xc];
    fVar12 = pfVar5[0xe];
    if (cRam0000000008d6b4b6 == '\0') {
      func_0x03b38a70(PTR_DAT_08795070);
      cRam0000000008d6b4b6 = '\x01';
    }
    puVar3 = PTR_DAT_08795070;
    if (*(int *)(*(long *)PTR_DAT_08795070 + 0xe4) == 0) {
      func_0x03b38bec();
    }
    fVar19 = SQRT(fVar16 * fVar16 + fVar12 * fVar12);
    if (_UNK_019636f8 <= fVar19) {
      fVar14 = *(float *)(auVar20._8_8_ + 0xc) - *pfVar5;
      fVar17 = *(float *)(auVar20._8_8_ + 0x14) - pfVar5[2];
      fVar13 = fVar14 * fVar14 + fVar17 * fVar17;
      if (_UNK_01963174 <= fVar13) {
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
        fVar13 = SQRT(fVar13);
        if (fVar13 <= _UNK_019636bc) {
          fVar17 = *(float *)(*(undefined8 **)(*(long *)PTR_DAT_08795068 + 0xb8) + 1);
          uVar15 = **(undefined8 **)(*(long *)PTR_DAT_08795068 + 0xb8);
        }
        else {
          fVar17 = fVar17 / fVar13;
          uVar15 = CONCAT44(0.0 / fVar13,fVar14 / fVar13);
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
        if (fVar19 <= fVar2) {
          fVar12 = *(float *)(*(undefined8 **)(*(long *)PTR_DAT_08795068 + 0xb8) + 1);
          uVar18 = **(undefined8 **)(*(long *)PTR_DAT_08795068 + 0xb8);
        }
        else {
          uVar18 = CONCAT44(0.0 / fVar19,fVar16 / fVar19);
          fVar12 = fVar12 / fVar19;
        }
        fVar16 = fVar17 * fVar12 +
                 (float)uVar15 * (float)uVar18 +
                 (float)((ulong)uVar15 >> 0x20) * (float)((ulong)uVar18 >> 0x20);
        fVar12 = 0.0;
        if (0.0 <= fVar16) {
          fVar12 = fVar16;
        }
        uVar1 = 0x80000000;
        if (fVar11 * fVar12 != INFINITY) {
          uVar1 = (int)(fVar11 * fVar12);
        }
        return (ulong)uVar1;
      }
    }
  }
  return 0;
}


