// GameServices.WebMovement.V2.WebSwingPivotCalculatorConfig::.ctor
// ELF VA: 0x40c01a8  (Ghidra address 0x41c01a8, image base 0x100000)
// exported by scripts/ghidra/ExportGameplayDecomp.java (Ghidra headless)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void il2cpp_GameServices_WebMovement_V2_WebSwingPivotCalculatorConfig___ctor(long param_1)

{
  undefined8 uVar1;
  undefined *puVar2;
  
  *(undefined4 *)(param_1 + 0x18) = 0x42340000;
  *(undefined4 *)(param_1 + 0x28) = 0x41a00000;
  *(undefined8 *)(param_1 + 0x40) = 0x4000000000000014;
  uVar1 = _UNK_01964b70;
  *(undefined4 *)(param_1 + 0x4c) = 0x40a00000;
  *(undefined4 *)(param_1 + 0x60) = 0x40400000;
  *(undefined8 *)(param_1 + 0x2c) = uVar1;
  puVar2 = PTR_DAT_08794270;
  if ((bRam0000000008d8419c & 1) == 0) {
    func_0x03b38a70(PTR_DAT_08794270,0);
    bRam0000000008d8419c = 1;
  }
  if (*(int *)(*(long *)puVar2 + 0xe4) == 0) {
    func_0x03b38bec();
  }
  func_0x081ba04c(param_1,0);
  if (pcRam0000000008d841a0 == (code *)0x0) {
    pcRam0000000008d841a0 = (code *)func_0x03b38a34(&UNK_01991063);
  }
                    /* WARNING: Could not recover jumptable at 0x07b8f7bc. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*pcRam0000000008d841a0)(param_1);
  return;
}


