// GameServices.EncounterMissionController::.ctor
// ELF VA: 0x40919e0  (Ghidra address 0x41919e0, image base 0x100000)
// exported by scripts/ghidra/ExportGameplayDecomp.java (Ghidra headless)

/* WARNING: Possible PIC construction at 0x04191a64: Changing call to branch */
/* WARNING: Possible PIC construction at 0x04191a84: Changing call to branch */
/* WARNING: Removing unreachable block (ram,0x04191a68) */
/* WARNING: Removing unreachable block (ram,0x04191a88) */

void il2cpp_GameServices_EncounterMissionController___ctor(long param_1,undefined8 param_2)

{
  undefined *puVar1;
  undefined8 uVar2;
  undefined8 *puVar3;
  
  puVar1 = PTR_DAT_08799210;
  if ((bRam0000000008d6e898 & 1) == 0) {
    func_0x03b38a70(PTR_DAT_08799210);
    bRam0000000008d6e898 = 1;
  }
  if (*(int *)(*(long *)puVar1 + 0xe4) == 0) {
    func_0x03b38bec();
  }
  uVar2 = func_0x0818f1fc(0x3ff0000000000000,0);
  *(undefined8 *)(param_1 + 0x10) = uVar2;
  func_0x081ba04c(param_1,0);
  puVar3 = (undefined8 *)(param_1 + 0x18);
  *puVar3 = param_2;
  if (iRam0000000008fa0450 != 0) {
    func_0x03c271b0(1L << ((ulong)puVar3 >> 0xc & 0x3f),
                    ((ulong)puVar3 >> 0x12 & 0x7fff) * 8 + 0x8dd4428);
  }
  return;
}


