// GameServices.WebMovement.V2.WebSwingPivotCalculator::CalculatePendulumPointFromRawPoint
// ELF VA: 0x40bf28c  (Ghidra address 0x41bf28c, image base 0x100000)
// exported by scripts/ghidra/ExportGameplayDecomp.java (Ghidra headless)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

ulong il2cpp_GameServices_WebMovement_V2_WebSwingPivotCalculator__CalculatePendulumPointFromRawPoint
                (float param_1,undefined1 param_2 [16],float param_3,ulong param_4,float *param_5)

{
  undefined *puVar1;
  ulong uVar2;
  undefined8 *puVar3;
  undefined8 uVar4;
  float *extraout_x1;
  long lVar5;
  int *piVar6;
  long *plVar7;
  float fVar8;
  float extraout_s0;
  float fVar9;
  float fVar10;
  float fVar11;
  float fVar12;
  float fVar13;
  float fVar14;
  
  uVar2 = param_4;
  if ((bRam0000000008d6e99e & 1) == 0) {
    uVar2 = func_0x03b38a70(PTR_DAT_087b62c8);
    bRam0000000008d6e99e = 1;
  }
  fVar14 = param_5[6];
  fVar12 = param_5[8];
  fVar13 = fVar14 * fVar14 + fVar12 * fVar12;
  if (_UNK_01963174 <= fVar13) {
    if (cRam0000000008d6b4b6 == '\0') {
      func_0x03b38a70(PTR_DAT_08795070);
      cRam0000000008d6b4b6 = '\x01';
    }
    puVar1 = PTR_DAT_08795070;
    if (*(int *)(*(long *)PTR_DAT_08795070 + 0xe4) == 0) {
      func_0x03b38bec();
    }
    fVar13 = SQRT(fVar13);
    fVar9 = 0.0;
    fVar10 = 0.0;
    fVar8 = 0.0;
    if (_UNK_019636bc < fVar13) {
      fVar8 = fVar14 / fVar13;
      fVar9 = 0.0 / fVar13;
      fVar10 = fVar12 / fVar13;
    }
    fVar12 = *param_5;
    fVar14 = param_5[2];
    fVar11 = fVar10 * (param_3 - fVar14) + fVar9 * 0.0 + fVar8 * (param_1 - fVar12);
    fVar13 = fVar10 * fVar11;
    if (cRam0000000008d6b4b6 == '\0') {
      func_0x03b38a70(PTR_DAT_08795070);
      cRam0000000008d6b4b6 = '\x01';
    }
    uVar2 = *(ulong *)puVar1;
    fVar12 = (param_1 - fVar12) - fVar8 * fVar11;
    fVar8 = 0.0 - fVar9 * fVar11;
    fVar13 = (param_3 - fVar14) - fVar13;
    if (*(int *)(uVar2 + 0xe4) == 0) {
      uVar2 = func_0x03b38bec();
    }
    fVar13 = fVar13 * fVar13;
    if (_UNK_01963684 <= SQRT(fVar13 + fVar12 * fVar12 + fVar8 * fVar8)) {
      plVar7 = *(long **)(param_4 + 0x28);
      if (plVar7 == (long *)0x0) {
        uVar4 = func_0x03b38d18();
        fVar12 = extraout_x1[1];
        if (fVar13 <= fVar12) {
          uVar2 = 0;
        }
        else {
          fVar14 = *extraout_x1;
          fVar8 = extraout_x1[2];
          if (cRam0000000008d6b4d6 == '\0') {
            func_0x03b38a70(PTR_DAT_08795070);
            cRam0000000008d6b4d6 = '\x01';
          }
          if (*(int *)(*(long *)PTR_DAT_08795070 + 0xe4) == 0) {
            func_0x03b38bec();
          }
          fVar12 = fVar12 - fVar13;
          fVar13 = (float)il2cpp_GameServices_WebMovement_V2_WebSwingPivotCalculator__GetMinPivotDistance
                                    (uVar4);
          uVar2 = (ulong)(fVar13 <=
                         SQRT((fVar8 - fVar10) * (fVar8 - fVar10) +
                              (fVar14 - extraout_s0) * (fVar14 - extraout_s0) + fVar12 * fVar12) +
                         _UNK_01963460);
        }
        return uVar2;
      }
      lVar5 = *plVar7;
      uVar2 = (ulong)*(ushort *)(lVar5 + 0x12e);
      if (uVar2 != 0) {
        piVar6 = (int *)(*(long *)(lVar5 + 0xb0) + 8);
        do {
          if (*(long *)(piVar6 + -2) == *(long *)PTR_DAT_087b62c8) {
            puVar3 = (undefined8 *)(lVar5 + (long)(*piVar6 + 8) * 0x10 + 0x138);
            goto code_r0x041bf460;
          }
          uVar2 = uVar2 - 1;
          piVar6 = piVar6 + 4;
        } while (uVar2 != 0);
      }
      puVar3 = (undefined8 *)func_0x03b70e70(plVar7,*(long *)PTR_DAT_087b62c8,8);
code_r0x041bf460:
      uVar2 = (*(code *)*puVar3)(plVar7,puVar3[1]);
    }
  }
  return uVar2;
}


