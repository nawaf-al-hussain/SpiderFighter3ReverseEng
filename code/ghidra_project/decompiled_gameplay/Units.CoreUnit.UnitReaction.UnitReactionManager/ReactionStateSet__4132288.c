// Units.CoreUnit.UnitReaction.UnitReactionManager::ReactionStateSet
// ELF VA: 0x4132288  (Ghidra address 0x4232288, image base 0x100000)
// exported by scripts/ghidra/ExportGameplayDecomp.java (Ghidra headless)

void il2cpp_Units_CoreUnit_UnitReaction_UnitReactionManager__ReactionStateSet
               (long param_1,undefined8 param_2,int param_3)

{
  if (param_3 == 2) {
    *(int *)(param_1 + 0x18) = *(int *)(param_1 + 0x18) + -1;
    il2cpp_Units_CoreUnit_UnitReaction_UnitReactionManager__TryStartNextQueueReaction(param_1);
  }
  else if (param_3 == 1) {
    *(int *)(param_1 + 0x18) = *(int *)(param_1 + 0x18) + -1;
    il2cpp_Units_CoreUnit_UnitReaction_UnitReactionManager__ClearQueue(param_1);
  }
  if (*(int *)(param_1 + 0x18) < 0) {
    *(undefined4 *)(param_1 + 0x18) = 0;
  }
  return;
}


