// GameServices.WebMovement.V2.WebSwingPivotCalculator::IsValidCandidate
// ELF VA: 0x40bf4c8  (Ghidra address 0x41bf4c8, image base 0x100000)
// exported by scripts/ghidra/ExportGameplayDecomp.java (Ghidra headless)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

bool il2cpp_GameServices_WebMovement_V2_WebSwingPivotCalculator__IsValidCandidate
               (float param_1,float param_2,float param_3,undefined8 param_4,float *param_5)

{
  bool bVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  float fVar5;
  
  fVar3 = param_5[1];
  if (param_2 <= fVar3) {
    bVar1 = false;
  }
  else {
    fVar4 = *param_5;
    fVar5 = param_5[2];
    if (cRam0000000008d6b4d6 == '\0') {
      func_0x03b38a70(PTR_DAT_08795070);
      cRam0000000008d6b4d6 = '\x01';
    }
    if (*(int *)(*(long *)PTR_DAT_08795070 + 0xe4) == 0) {
      func_0x03b38bec();
    }
    fVar3 = fVar3 - param_2;
    fVar2 = (float)il2cpp_GameServices_WebMovement_V2_WebSwingPivotCalculator__GetMinPivotDistance
                             (param_4);
    bVar1 = fVar2 <= SQRT((fVar5 - param_3) * (fVar5 - param_3) +
                          (fVar4 - param_1) * (fVar4 - param_1) + fVar3 * fVar3) + _UNK_01963460;
  }
  return bVar1;
}


