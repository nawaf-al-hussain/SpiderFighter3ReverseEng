// GameServices.CampaignMissionController::.ctor
// ELF VA: 0x408ee78  (Ghidra address 0x418ee78, image base 0x100000)
// exported by scripts/ghidra/ExportGameplayDecomp.java (Ghidra headless)

/* WARNING: Possible PIC construction at 0x0418ef2c: Changing call to branch */
/* WARNING: Possible PIC construction at 0x0418ef4c: Changing call to branch */
/* WARNING: Possible PIC construction at 0x0418ef6c: Changing call to branch */
/* WARNING: Possible PIC construction at 0x0418ef8c: Changing call to branch */
/* WARNING: Possible PIC construction at 0x0418efac: Changing call to branch */
/* WARNING: Possible PIC construction at 0x0418efcc: Changing call to branch */
/* WARNING: Removing unreachable block (ram,0x0418efb0) */
/* WARNING: Removing unreachable block (ram,0x0418ef90) */
/* WARNING: Removing unreachable block (ram,0x0418ef70) */
/* WARNING: Removing unreachable block (ram,0x0418ef50) */
/* WARNING: Removing unreachable block (ram,0x0418ef30) */
/* WARNING: Removing unreachable block (ram,0x0418efd0) */

void il2cpp_GameServices_CampaignMissionController___ctor(long param_1,undefined8 param_2)

{
  undefined *puVar1;
  undefined8 uVar2;
  undefined8 *puVar3;
  
  puVar1 = PTR_DAT_08799210;
  if ((bRam0000000008d6e887 & 1) == 0) {
    func_0x03b38a70(PTR_DAT_08799210);
    bRam0000000008d6e887 = 1;
  }
  if (*(int *)(*(long *)puVar1 + 0xe4) == 0) {
    func_0x03b38bec();
  }
  uVar2 = func_0x0818f1fc(0x3ff0000000000000,0);
  *(undefined8 *)(param_1 + 0x10) = uVar2;
  *(undefined1 *)(param_1 + 0x79) = 1;
  func_0x081ba04c(param_1,0);
  puVar3 = (undefined8 *)(param_1 + 0x18);
  *puVar3 = param_2;
  if (iRam0000000008fa0450 != 0) {
    func_0x03c271b0(1L << ((ulong)puVar3 >> 0xc & 0x3f),
                    ((ulong)puVar3 >> 0x12 & 0x7fff) * 8 + 0x8dd4428);
  }
  return;
}


