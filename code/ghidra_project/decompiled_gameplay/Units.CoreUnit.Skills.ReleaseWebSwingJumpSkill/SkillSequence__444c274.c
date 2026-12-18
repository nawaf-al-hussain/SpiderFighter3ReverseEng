// Units.CoreUnit.Skills.ReleaseWebSwingJumpSkill::SkillSequence
// ELF VA: 0x444c274  (Ghidra address 0x454c274, image base 0x100000)
// exported by scripts/ghidra/ExportGameplayDecomp.java (Ghidra headless)

long il2cpp_Units_CoreUnit_Skills_ReleaseWebSwingJumpSkill__SkillSequence(undefined8 param_1)

{
  undefined *puVar1;
  long lVar2;
  
  puVar1 = PTR_DAT_087cd018;
  if ((bRam0000000008d70734 & 1) == 0) {
    func_0x03b38a70(PTR_DAT_087cd018);
    bRam0000000008d70734 = 1;
  }
  lVar2 = func_0x03b38d08(*(undefined8 *)puVar1);
  func_0x081ba04c(lVar2,0);
  *(undefined4 *)(lVar2 + 0x10) = 0;
  *(undefined8 *)(lVar2 + 0x20) = param_1;
  func_0x03b38a1c((undefined8 *)(lVar2 + 0x20),param_1);
  return lVar2;
}


