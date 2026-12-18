// Features.CloudSave.CloudSaveManager::.ctor
// ELF VA: 0x43101cc  (Ghidra address 0x44101cc, image base 0x100000)
// exported by scripts/ghidra/ExportGameplayDecomp.java (Ghidra headless)

/* WARNING: Possible PIC construction at 0x04410240: Changing call to branch */
/* WARNING: Possible PIC construction at 0x04410264: Changing call to branch */
/* WARNING: Possible PIC construction at 0x04410284: Changing call to branch */
/* WARNING: Removing unreachable block (ram,0x04410268) */
/* WARNING: Removing unreachable block (ram,0x04410244) */
/* WARNING: Removing unreachable block (ram,0x04410288) */

void il2cpp_Features_CloudSave_CloudSaveManager___ctor(long param_1)

{
  undefined *puVar1;
  undefined8 uVar2;
  undefined8 *puVar3;
  
  puVar1 = PTR_DAT_087c5238;
  if ((bRam0000000008d6fcc0 & 1) == 0) {
    func_0x03b38a70(PTR_DAT_087c5238);
    bRam0000000008d6fcc0 = 1;
  }
  uVar2 = func_0x03b38d08(*(undefined8 *)puVar1);
  func_0x03e7a948(uVar2,0);
  puVar3 = (undefined8 *)(param_1 + 0x18);
  *puVar3 = uVar2;
  if (iRam0000000008fa0450 != 0) {
    func_0x03c271b0(1L << ((ulong)puVar3 >> 0xc & 0x3f),
                    ((ulong)puVar3 >> 0x12 & 0x7fff) * 8 + 0x8dd4428);
  }
  return;
}


