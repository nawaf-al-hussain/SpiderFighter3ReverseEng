// GameServices.WebMovement.V2.WebSwingPivotCalculator::GetMinPivotDistance
// ELF VA: 0x40bf598  (Ghidra address 0x41bf598, image base 0x100000)
// exported by scripts/ghidra/ExportGameplayDecomp.java (Ghidra headless)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

ulong il2cpp_GameServices_WebMovement_V2_WebSwingPivotCalculator__GetMinPivotDistance
                (undefined1 param_1 [16],float param_2,float param_3,long param_4)

{
  undefined *puVar1;
  undefined *puVar2;
  undefined8 *puVar3;
  float *extraout_x1;
  long lVar4;
  ulong uVar5;
  int *piVar6;
  long *plVar7;
  float fVar8;
  float fVar9;
  undefined8 uVar10;
  float fVar11;
  float fVar12;
  float fVar13;
  
  if ((bRam0000000008d6e9a7 & 1) == 0) {
    func_0x03b38a70(PTR_DAT_087b62c8);
    bRam0000000008d6e9a7 = 1;
  }
  plVar7 = *(long **)(param_4 + 0x28);
  if (plVar7 == (long *)0x0) {
    fVar8 = (float)func_0x03b38d18();
    fVar11 = *extraout_x1;
    fVar12 = extraout_x1[1];
    fVar13 = extraout_x1[2];
    if (cRam0000000008d6b4b5 == '\0') {
      func_0x03b38a70(PTR_DAT_08795068);
      cRam0000000008d6b4b5 = '\x01';
    }
    if (cRam0000000008d6b4b6 == '\0') {
      func_0x03b38a70(PTR_DAT_08795070);
      cRam0000000008d6b4b6 = '\x01';
    }
    puVar2 = PTR_DAT_08795070;
    fVar8 = fVar8 - fVar11;
    param_3 = param_3 - fVar13;
    if (*(int *)(*(long *)PTR_DAT_08795070 + 0xe4) == 0) {
      func_0x03b38bec();
    }
    puVar1 = PTR_DAT_08795068;
    fVar11 = _UNK_019636bc;
    fVar12 = SQRT(fVar8 * fVar8 + (param_2 - fVar12) * (param_2 - fVar12) + param_3 * param_3);
    if (fVar12 <= _UNK_019636bc) {
      param_3 = (*(float **)(*(long *)PTR_DAT_08795068 + 0xb8))[2];
      fVar8 = **(float **)(*(long *)PTR_DAT_08795068 + 0xb8);
    }
    else {
      fVar8 = fVar8 / fVar12;
      param_3 = param_3 / fVar12;
    }
    uVar10 = *(undefined8 *)(extraout_x1 + 6);
    fVar12 = extraout_x1[8];
    if (cRam0000000008d6b4b5 == '\0') {
      func_0x03b38a70(PTR_DAT_08795068);
      cRam0000000008d6b4b5 = '\x01';
    }
    if (cRam0000000008d6b4b6 == '\0') {
      func_0x03b38a70(PTR_DAT_08795070);
      cRam0000000008d6b4b6 = '\x01';
    }
    if (*(int *)(*(long *)puVar2 + 0xe4) == 0) {
      func_0x03b38bec();
    }
    fVar13 = (float)uVar10;
    fVar9 = (float)((ulong)uVar10 >> 0x20);
    fVar9 = SQRT(fVar13 * fVar13 + fVar9 * fVar9 + fVar12 * fVar12);
    if (fVar9 <= fVar11) {
      fVar12 = (*(float **)(*(long *)puVar1 + 0xb8))[2];
      fVar13 = **(float **)(*(long *)puVar1 + 0xb8);
    }
    else {
      fVar13 = fVar13 / fVar9;
      fVar12 = fVar12 / fVar9;
    }
    return (ulong)(0.0 <= fVar8 * fVar12 - param_3 * fVar13);
  }
  lVar4 = *plVar7;
  uVar5 = (ulong)*(ushort *)(lVar4 + 0x12e);
  if (uVar5 != 0) {
    piVar6 = (int *)(*(long *)(lVar4 + 0xb0) + 8);
    do {
      if (*(long *)(piVar6 + -2) == *(long *)PTR_DAT_087b62c8) {
        puVar3 = (undefined8 *)(lVar4 + (long)(*piVar6 + 3) * 0x10 + 0x138);
        goto LAB_041bf624;
      }
      uVar5 = uVar5 - 1;
      piVar6 = piVar6 + 4;
    } while (uVar5 != 0);
  }
  puVar3 = (undefined8 *)func_0x03b70e70(plVar7,*(long *)PTR_DAT_087b62c8,3);
LAB_041bf624:
                    /* WARNING: Could not recover jumptable at 0x041bf634. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  uVar5 = (*(code *)*puVar3)(plVar7,puVar3[1]);
  return uVar5;
}


