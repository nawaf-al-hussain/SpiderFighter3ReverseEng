// GameServices.CampaignMissionService::.ctor
// ELF VA: 0x40a8330  (Ghidra address 0x41a8330, image base 0x100000)
// exported by scripts/ghidra/ExportGameplayDecomp.java (Ghidra headless)

/* WARNING: Possible PIC construction at 0x041a83cc: Changing call to branch */
/* WARNING: Possible PIC construction at 0x041a83e8: Changing call to branch */
/* WARNING: Possible PIC construction at 0x041a8408: Changing call to branch */
/* WARNING: Possible PIC construction at 0x041a8428: Changing call to branch */
/* WARNING: Possible PIC construction at 0x041a8448: Changing call to branch */
/* WARNING: Possible PIC construction at 0x041a8468: Changing call to branch */
/* WARNING: Possible PIC construction at 0x041a8488: Changing call to branch */
/* WARNING: Possible PIC construction at 0x041a84a8: Changing call to branch */
/* WARNING: Removing unreachable block (ram,0x041a848c) */
/* WARNING: Removing unreachable block (ram,0x041a846c) */
/* WARNING: Removing unreachable block (ram,0x041a844c) */
/* WARNING: Removing unreachable block (ram,0x041a842c) */
/* WARNING: Removing unreachable block (ram,0x041a840c) */
/* WARNING: Removing unreachable block (ram,0x041a83ec) */
/* WARNING: Removing unreachable block (ram,0x041a83d0) */
/* WARNING: Removing unreachable block (ram,0x041a84ac) */

void il2cpp_GameServices_CampaignMissionService___ctor(long param_1)

{
  undefined *puVar1;
  undefined8 uVar2;
  undefined8 *puVar3;
  
  puVar1 = PTR_DAT_087b5de0;
  if ((bRam0000000008d6e925 & 1) == 0) {
    func_0x03b38a70(PTR_DAT_087b5de0);
    bRam0000000008d6e925 = 1;
  }
  uVar2 = func_0x03b38d08(*(undefined8 *)puVar1);
  func_0x03eef9e8(uVar2,0);
  puVar3 = (undefined8 *)(param_1 + 0x80);
  *puVar3 = uVar2;
  if (iRam0000000008fa0450 != 0) {
    func_0x03c271b0(1L << ((ulong)puVar3 >> 0xc & 0x3f),
                    ((ulong)puVar3 >> 0x12 & 0x7fff) * 8 + 0x8dd4428);
  }
  return;
}


