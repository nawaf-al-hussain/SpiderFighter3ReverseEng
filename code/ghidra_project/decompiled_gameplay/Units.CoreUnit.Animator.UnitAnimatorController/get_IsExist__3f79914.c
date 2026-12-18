// Units.CoreUnit.Animator.UnitAnimatorController::get_IsExist
// ELF VA: 0x3f79914  (Ghidra address 0x4079914, image base 0x100000)
// exported by scripts/ghidra/ExportGameplayDecomp.java (Ghidra headless)

uint il2cpp_Units_CoreUnit_Animator_UnitAnimatorController__get_IsExist(undefined8 param_1)

{
  undefined *puVar1;
  uint uVar2;
  
  puVar1 = PTR_DAT_08794270;
  if ((bRam0000000008d6dfae & 1) == 0) {
    func_0x03b38a70(PTR_DAT_08794270);
    bRam0000000008d6dfae = 1;
  }
  if (*(int *)(*(long *)puVar1 + 0xe4) == 0) {
    func_0x03b38bec();
  }
  puVar1 = PTR_DAT_08794270;
  if ((bRam0000000008d84270 & 1) == 0) {
    func_0x03b38a70(PTR_DAT_08794270,0,0);
    bRam0000000008d84270 = 1;
  }
  if (*(int *)(*(long *)puVar1 + 0xe4) == 0) {
    func_0x03b38bec();
  }
  uVar2 = func_0x07b9226c(param_1,0);
  return (uVar2 ^ 0xffffffff) & 1;
}


