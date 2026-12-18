// Units.CoreUnit.Animator.UnitAnimatorController::RaiseAnimationEvent
// ELF VA: 0x3f7b3dc  (Ghidra address 0x407b3dc, image base 0x100000)
// exported by scripts/ghidra/ExportGameplayDecomp.java (Ghidra headless)

void il2cpp_Units_CoreUnit_Animator_UnitAnimatorController__RaiseAnimationEvent
               (long param_1,undefined8 param_2)

{
  long lVar1;
  
  lVar1 = *(long *)(param_1 + 0x98);
  if (lVar1 == 0) {
    return;
  }
                    /* WARNING: Could not recover jumptable at 0x0407b3f0. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (**(code **)(lVar1 + 0x18))(*(undefined8 *)(lVar1 + 0x40),param_2,*(undefined8 *)(lVar1 + 0x28));
  return;
}


