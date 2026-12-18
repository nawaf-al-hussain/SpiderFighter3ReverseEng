// GameServices.WebMovement.V2.WebSwingPivotCalculator::CalculateWorldInputDirection
// ELF VA: 0x40be5b8  (Ghidra address 0x41be5b8, image base 0x100000)
// exported by scripts/ghidra/ExportGameplayDecomp.java (Ghidra headless)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void il2cpp_GameServices_WebMovement_V2_WebSwingPivotCalculator__CalculateWorldInputDirection
               (undefined4 param_1,float param_2,float param_3,float param_4,float param_5)

{
  float fVar1;
  undefined *puVar2;
  undefined *puVar3;
  ulong uVar4;
  float fVar5;
  float fVar6;
  float fVar7;
  float fVar8;
  undefined8 uVar9;
  float fVar10;
  float fVar11;
  float fVar12;
  float fStack_90;
  float fStack_80;
  undefined4 uStack_58;
  float fStack_54;
  
  uStack_58 = param_1;
  fStack_54 = param_2;
  fStack_90 = param_2;
  fStack_80 = (float)func_0x07b7a9a4(&uStack_58,0);
  uVar4 = func_0x03df7df0(0);
  if ((uVar4 & 1) != 0) {
    if (cRam0000000008d6c54c == '\0') {
      func_0x03b38a70(PTR_DAT_08795320);
      cRam0000000008d6c54c = '\x01';
    }
    fStack_80 = *(float *)(*(long *)(*(long *)PTR_DAT_08795320 + 0xb8) + 0x10);
    fStack_90 = *(float *)(*(long *)(*(long *)PTR_DAT_08795320 + 0xb8) + 0x14);
  }
  if (cRam0000000008d6b4b5 == '\0') {
    func_0x03b38a70(PTR_DAT_08795068);
    cRam0000000008d6b4b5 = '\x01';
  }
  if (cRam0000000008d6b4b6 == '\0') {
    func_0x03b38a70(PTR_DAT_08795070);
    cRam0000000008d6b4b6 = '\x01';
  }
  puVar3 = PTR_DAT_08795070;
  if (*(int *)(*(long *)PTR_DAT_08795070 + 0xe4) == 0) {
    func_0x03b38bec();
  }
  puVar2 = PTR_DAT_08795068;
  fVar1 = _UNK_019636bc;
  fVar5 = SQRT(param_5 * param_5 + param_3 * param_3 + param_4 * param_4);
  if (fVar5 <= _UNK_019636bc) {
    param_5 = (*(float **)(*(long *)PTR_DAT_08795068 + 0xb8))[2];
    param_3 = **(float **)(*(long *)PTR_DAT_08795068 + 0xb8);
  }
  else {
    param_3 = param_3 / fVar5;
    param_5 = param_5 / fVar5;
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
  fVar5 = SQRT(param_5 * param_5 + param_3 * param_3);
  if (fVar5 <= fVar1) {
    param_5 = *(float *)(*(undefined8 **)(*(long *)puVar2 + 0xb8) + 1);
    uVar9 = **(undefined8 **)(*(long *)puVar2 + 0xb8);
  }
  else {
    uVar9 = CONCAT44(0.0 / fVar5,param_3 / fVar5);
    param_5 = param_5 / fVar5;
  }
  if (cRam0000000008d6b4b7 == '\0') {
    func_0x03b38a70(PTR_DAT_08795068);
    cRam0000000008d6b4b7 = '\x01';
  }
  fVar7 = (float)uVar9;
  fVar5 = (float)((ulong)uVar9 >> 0x20);
  uVar9 = *(undefined8 *)(*(long *)(*(long *)puVar2 + 0xb8) + 0x1c);
  fVar6 = *(float *)(*(long *)(*(long *)puVar2 + 0xb8) + 0x18);
  fVar12 = (float)((ulong)uVar9 >> 0x20);
  fVar8 = (float)uVar9;
  if (cRam0000000008d6b4b5 == '\0') {
    func_0x03b38a70(PTR_DAT_08795068);
    cRam0000000008d6b4b5 = '\x01';
  }
  uVar9 = NEON_rev64(CONCAT44(fVar5 * fVar12,param_5 * fVar6),4);
  if (cRam0000000008d6b4b6 == '\0') {
    func_0x03b38a70(PTR_DAT_08795070);
    cRam0000000008d6b4b6 = '\x01';
  }
  fVar10 = param_5 * fVar8 - (float)uVar9;
  fVar11 = fVar7 * fVar12 - (float)((ulong)uVar9 >> 0x20);
  fVar12 = fVar6 * fVar5 - fVar7 * fVar8;
  if (*(int *)(*(long *)puVar3 + 0xe4) == 0) {
    func_0x03b38bec();
  }
  fVar6 = SQRT(fVar12 * fVar12 + fVar10 * fVar10 + fVar11 * fVar11);
  if (fVar6 <= fVar1) {
    fVar12 = *(float *)(*(undefined8 **)(*(long *)puVar2 + 0xb8) + 1);
    uVar9 = **(undefined8 **)(*(long *)puVar2 + 0xb8);
  }
  else {
    uVar9 = CONCAT44(fVar11 / fVar6,fVar10 / fVar6);
    fVar12 = fVar12 / fVar6;
  }
  if (cRam0000000008d6b4b5 == '\0') {
    func_0x03b38a70(PTR_DAT_08795068);
    cRam0000000008d6b4b5 = '\x01';
  }
  if (cRam0000000008d6b4b6 == '\0') {
    func_0x03b38a70(PTR_DAT_08795070);
    cRam0000000008d6b4b6 = '\x01';
  }
  fVar7 = fVar7 * fStack_90 + (float)uVar9 * fStack_80;
  fVar6 = fVar5 * fStack_90 + (float)((ulong)uVar9 >> 0x20) * fStack_80;
  fVar5 = fStack_90 * param_5 + fStack_80 * fVar12;
  if (*(int *)(*(long *)puVar3 + 0xe4) == 0) {
    func_0x03b38bec();
  }
  if (SQRT(fVar5 * fVar5 + fVar6 * fVar6 + fVar7 * fVar7) <= fVar1) {
    uVar9 = *(undefined8 *)puVar2;
  }
  return;
}


