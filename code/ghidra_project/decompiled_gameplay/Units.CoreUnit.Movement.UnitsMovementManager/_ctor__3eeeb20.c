// Units.CoreUnit.Movement.UnitsMovementManager::.ctor
// ELF VA: 0x3eeeb20  (Ghidra address 0x3feeb20, image base 0x100000)
// exported by scripts/ghidra/ExportGameplayDecomp.java (Ghidra headless)

/* WARNING: Possible PIC construction at 0x03feeb90: Changing call to branch */
/* WARNING: Possible PIC construction at 0x03feebb4: Changing call to branch */
/* WARNING: Removing unreachable block (ram,0x03feeb94) */
/* WARNING: Removing unreachable block (ram,0x03feebb8) */

void il2cpp_Units_CoreUnit_Movement_UnitsMovementManager___ctor(long param_1)

{
  undefined *puVar1;
  undefined *puVar2;
  undefined8 uVar3;
  undefined8 *puVar4;
  
  puVar2 = PTR_DAT_087a8708;
  puVar1 = PTR_DAT_087a8700;
  if ((bRam0000000008d6dcbd & 1) == 0) {
    func_0x03b38a70(PTR_DAT_087a8708);
    func_0x03b38a70(PTR_DAT_087a8700);
    bRam0000000008d6dcbd = 1;
  }
  uVar3 = func_0x03b38d08(*(undefined8 *)puVar1);
  func_0x05479f9c(uVar3,*(undefined8 *)puVar2);
  puVar4 = (undefined8 *)(param_1 + 0x20);
  *puVar4 = uVar3;
  if (iRam0000000008fa0450 != 0) {
    func_0x03c271b0(1L << ((ulong)puVar4 >> 0xc & 0x3f),
                    ((ulong)puVar4 >> 0x12 & 0x7fff) * 8 + 0x8dd4428);
  }
  return;
}


