// Units.CoreUnit.Animator.UnitAnimatorController::UnitReactionStateChanged
// ELF VA: 0x3f7a69c  (Ghidra address 0x407a69c, image base 0x100000)
// exported by scripts/ghidra/ExportGameplayDecomp.java (Ghidra headless)

void il2cpp_Units_CoreUnit_Animator_UnitAnimatorController__UnitReactionStateChanged(long param_1)

{
  undefined8 *puVar1;
  long lVar2;
  ulong uVar3;
  int *piVar4;
  long *plVar5;
  
  if ((bRam0000000008d6dfb2 & 1) == 0) {
    func_0x03b38a70(PTR_DAT_087a8838);
    bRam0000000008d6dfb2 = 1;
  }
  plVar5 = *(long **)(param_1 + 0xa0);
  if (plVar5 == (long *)0x0) {
    return;
  }
  lVar2 = *plVar5;
  uVar3 = (ulong)*(ushort *)(lVar2 + 0x12e);
  if (uVar3 != 0) {
    piVar4 = (int *)(*(long *)(lVar2 + 0xb0) + 8);
    do {
      if (*(long *)(piVar4 + -2) == *(long *)PTR_DAT_087a8838) {
        puVar1 = (undefined8 *)(lVar2 + (long)(*piVar4 + 0xb) * 0x10 + 0x138);
        goto LAB_0407a734;
      }
      uVar3 = uVar3 - 1;
      piVar4 = piVar4 + 4;
    } while (uVar3 != 0);
  }
  puVar1 = (undefined8 *)func_0x03b70e70(plVar5,*(long *)PTR_DAT_087a8838,0xb);
LAB_0407a734:
                    /* WARNING: Could not recover jumptable at 0x0407a744. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)*puVar1)(plVar5,puVar1[1]);
  return;
}


