// Units.CoreUnit.Movement.UnitsMovementManager::GetUnits
// ELF VA: 0x3eefba0  (Ghidra address 0x3fefba0, image base 0x100000)
// exported by scripts/ghidra/ExportGameplayDecomp.java (Ghidra headless)

undefined8 il2cpp_Units_CoreUnit_Movement_UnitsMovementManager__GetUnits(long param_1,int param_2)

{
  long lVar1;
  
  lVar1 = 0x28;
  if (param_2 != 2) {
    lVar1 = 0x20;
  }
  return *(undefined8 *)(param_1 + lVar1);
}


