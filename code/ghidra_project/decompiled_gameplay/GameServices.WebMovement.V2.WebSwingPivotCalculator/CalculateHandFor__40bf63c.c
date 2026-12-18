// GameServices.WebMovement.V2.WebSwingPivotCalculator::CalculateHandFor
// ELF VA: 0x40bf63c  (Ghidra address 0x41bf63c, image base 0x100000)
// exported by scripts/ghidra/ExportGameplayDecomp.java (Ghidra headless)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

bool il2cpp_GameServices_WebMovement_V2_WebSwingPivotCalculator__CalculateHandFor
               (float param_1,float param_2,float param_3,undefined8 param_4,float *param_5)

{
  undefined *puVar1;
  undefined *puVar2;
  float fVar3;
  undefined8 uVar4;
  float fVar5;
  float fVar6;
  float fVar7;
  
  fVar5 = *param_5;
  fVar6 = param_5[1];
  fVar7 = param_5[2];
  if (cRam0000000008d6b4b5 == '\0') {
    func_0x03b38a70(PTR_DAT_08795068);
    cRam0000000008d6b4b5 = '\x01';
  }
  if (cRam0000000008d6b4b6 == '\0') {
    func_0x03b38a70(PTR_DAT_08795070);
    cRam0000000008d6b4b6 = '\x01';
  }
  puVar2 = PTR_DAT_08795070;
  param_1 = param_1 - fVar5;
  param_3 = param_3 - fVar7;
  if (*(int *)(*(long *)PTR_DAT_08795070 + 0xe4) == 0) {
    func_0x03b38bec();
  }
  puVar1 = PTR_DAT_08795068;
  fVar5 = _UNK_019636bc;
  fVar6 = SQRT(param_1 * param_1 + (param_2 - fVar6) * (param_2 - fVar6) + param_3 * param_3);
  if (fVar6 <= _UNK_019636bc) {
    param_3 = (*(float **)(*(long *)PTR_DAT_08795068 + 0xb8))[2];
    param_1 = **(float **)(*(long *)PTR_DAT_08795068 + 0xb8);
  }
  else {
    param_1 = param_1 / fVar6;
    param_3 = param_3 / fVar6;
  }
  uVar4 = *(undefined8 *)(param_5 + 6);
  fVar6 = param_5[8];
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
  fVar7 = (float)uVar4;
  fVar3 = (float)((ulong)uVar4 >> 0x20);
  fVar3 = SQRT(fVar7 * fVar7 + fVar3 * fVar3 + fVar6 * fVar6);
  if (fVar3 <= fVar5) {
    fVar6 = (*(float **)(*(long *)puVar1 + 0xb8))[2];
    fVar7 = **(float **)(*(long *)puVar1 + 0xb8);
  }
  else {
    fVar7 = fVar7 / fVar3;
    fVar6 = fVar6 / fVar3;
  }
  return 0.0 <= param_1 * fVar6 - param_3 * fVar7;
}


