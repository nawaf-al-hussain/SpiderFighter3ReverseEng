// GameServices.WebMovement.V2.WebSwingPivotCalculatorConfig::OnValidate
// ELF VA: 0x40c016c  (Ghidra address 0x41c016c, image base 0x100000)
// exported by scripts/ghidra/ExportGameplayDecomp.java (Ghidra headless)

void il2cpp_GameServices_WebMovement_V2_WebSwingPivotCalculatorConfig__OnValidate(long param_1)

{
  float fVar1;
  int iVar2;
  float fVar3;
  
  iVar2 = *(int *)(param_1 + 0x40);
  if (iVar2 < 3) {
    iVar2 = 2;
  }
  *(int *)(param_1 + 0x40) = iVar2;
  fVar3 = 0.0;
  if (0.0 <= *(float *)(param_1 + 0x60)) {
    fVar3 = *(float *)(param_1 + 0x60);
  }
  fVar1 = *(float *)(param_1 + 0x2c);
  if (*(float *)(param_1 + 0x2c) <= *(float *)(param_1 + 0x30)) {
    fVar1 = *(float *)(param_1 + 0x30);
  }
  *(float *)(param_1 + 0x60) = fVar3;
  *(float *)(param_1 + 0x30) = fVar1;
  return;
}


