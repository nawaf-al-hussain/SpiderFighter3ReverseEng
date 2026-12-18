// Units.CoreUnit.UnitReaction.UnitReactionManager::get_ActiveReactions
// ELF VA: 0x4131728  (Ghidra address 0x4231728, image base 0x100000)
// exported by scripts/ghidra/ExportGameplayDecomp.java (Ghidra headless)

long il2cpp_Units_CoreUnit_UnitReaction_UnitReactionManager__get_ActiveReactions(undefined8 param_1)

{
  undefined *puVar1;
  undefined4 uVar2;
  long lVar3;
  
  puVar1 = PTR_DAT_087b8820;
  if ((bRam0000000008d6ecdc & 1) == 0) {
    func_0x03b38a70(PTR_DAT_087b8820);
    bRam0000000008d6ecdc = 1;
  }
  lVar3 = func_0x03b38d08(*(undefined8 *)puVar1);
  func_0x081ba04c(lVar3,0);
  *(undefined4 *)(lVar3 + 0x10) = 0xfffffffe;
  uVar2 = func_0x081bdff0(0);
  *(undefined4 *)(lVar3 + 0x20) = uVar2;
  *(undefined8 *)(lVar3 + 0x28) = param_1;
  func_0x03b38a1c((undefined8 *)(lVar3 + 0x28),param_1);
  return lVar3;
}


