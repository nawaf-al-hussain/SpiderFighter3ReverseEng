// Units.CoreUnit.Animator.UnitAnimatorController::get_FootPosition
// ELF VA: 0x3f799d0  (Ghidra address 0x40799d0, image base 0x100000)
// exported by scripts/ghidra/ExportGameplayDecomp.java (Ghidra headless)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined8
il2cpp_Units_CoreUnit_Animator_UnitAnimatorController__get_FootPosition(undefined8 param_1)

{
  long lVar1;
  undefined8 uVar2;
  
  lVar1 = il2cpp_Units_CoreUnit_Animator_UnitAnimatorController__get_AnimatorRootTransform();
  if (lVar1 != 0) {
    func_0x07b9da24(lVar1,0);
    if (cRam0000000008d6b4b7 == '\0') {
      func_0x03b38a70(PTR_DAT_08795068);
      cRam0000000008d6b4b7 = '\x01';
    }
    lVar1 = il2cpp_Units_CoreUnit_Animator_UnitAnimatorController__get_AnimatorRootTransform
                      (param_1);
    if (lVar1 != 0) {
      uVar2 = func_0x07b9e804(0x3e051eb83e051eb8,_UNK_0196353c,lVar1,0);
      return uVar2;
    }
  }
  lVar1 = func_0x03b38d18();
  return *(undefined8 *)(lVar1 + 0x80);
}


