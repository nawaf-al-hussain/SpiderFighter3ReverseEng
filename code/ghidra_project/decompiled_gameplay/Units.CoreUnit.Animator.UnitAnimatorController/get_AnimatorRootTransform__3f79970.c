// Units.CoreUnit.Animator.UnitAnimatorController::get_AnimatorRootTransform
// ELF VA: 0x3f79970  (Ghidra address 0x4079970, image base 0x100000)
// exported by scripts/ghidra/ExportGameplayDecomp.java (Ghidra headless)

undefined8
il2cpp_Units_CoreUnit_Animator_UnitAnimatorController__get_AnimatorRootTransform(long param_1)

{
  undefined8 uVar1;
  ulong uVar2;
  
  if (*(char *)(param_1 + 0x78) == '\0') {
    uVar1 = func_0x07b868bc(param_1,0);
    *(undefined8 *)(param_1 + 0x70) = uVar1;
    func_0x03b38a1c((undefined8 *)(param_1 + 0x70),uVar1);
    *(undefined1 *)(param_1 + 0x78) = 1;
  }
  uVar2 = il2cpp_Units_CoreUnit_Animator_UnitAnimatorController__get_IsExist(param_1);
  if ((uVar2 & 1) == 0) {
    uVar1 = 0;
  }
  else {
    uVar1 = *(undefined8 *)(param_1 + 0x70);
  }
  return uVar1;
}


