// Units.CoreUnit.Skills.ReleaseWebSwingJumpSkill::.ctor
// ELF VA: 0x444c0c8  (Ghidra address 0x454c0c8, image base 0x100000)
// exported by scripts/ghidra/ExportGameplayDecomp.java (Ghidra headless)

/* WARNING: Possible PIC construction at 0x0454c148: Changing call to branch */
/* WARNING: Removing unreachable block (ram,0x0454c14c) */

void il2cpp_Units_CoreUnit_Skills_ReleaseWebSwingJumpSkill___ctor
               (long param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4,
               undefined8 param_5,undefined8 param_6)

{
  undefined *puVar1;
  undefined8 *puVar2;
  
  puVar1 = PTR_DAT_087cd008;
  if ((bRam0000000008d70731 & 1) == 0) {
    func_0x03b38a70(PTR_DAT_087cd008);
    bRam0000000008d70731 = 1;
  }
  func_0x066ba338(param_1,param_2,param_3,param_4,param_5,*(undefined8 *)puVar1);
  puVar2 = (undefined8 *)(param_1 + 0xb0);
  *puVar2 = param_6;
  if (iRam0000000008fa0450 != 0) {
    func_0x03c271b0(1L << ((ulong)puVar2 >> 0xc & 0x3f),
                    ((ulong)puVar2 >> 0x12 & 0x7fff) * 8 + 0x8dd4428);
  }
  return;
}


