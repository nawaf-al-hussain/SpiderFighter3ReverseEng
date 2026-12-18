// GameServices.EncounterMission.EncounterMissionService::.ctor
// ELF VA: 0x418a71c  (Ghidra address 0x428a71c, image base 0x100000)
// exported by scripts/ghidra/ExportGameplayDecomp.java (Ghidra headless)

/* WARNING: Possible PIC construction at 0x0428a7c4: Changing call to branch */
/* WARNING: Possible PIC construction at 0x0428a7e0: Changing call to branch */
/* WARNING: Possible PIC construction at 0x0428a800: Changing call to branch */
/* WARNING: Possible PIC construction at 0x0428a820: Changing call to branch */
/* WARNING: Possible PIC construction at 0x0428a840: Changing call to branch */
/* WARNING: Possible PIC construction at 0x0428a860: Changing call to branch */
/* WARNING: Possible PIC construction at 0x0428a880: Changing call to branch */
/* WARNING: Possible PIC construction at 0x0428a8a0: Changing call to branch */
/* WARNING: Possible PIC construction at 0x0428a8c0: Changing call to branch */
/* WARNING: Removing unreachable block (ram,0x0428a8a4) */
/* WARNING: Removing unreachable block (ram,0x0428a884) */
/* WARNING: Removing unreachable block (ram,0x0428a864) */
/* WARNING: Removing unreachable block (ram,0x0428a844) */
/* WARNING: Removing unreachable block (ram,0x0428a824) */
/* WARNING: Removing unreachable block (ram,0x0428a804) */
/* WARNING: Removing unreachable block (ram,0x0428a7e4) */
/* WARNING: Removing unreachable block (ram,0x0428a7c8) */
/* WARNING: Removing unreachable block (ram,0x0428a8c4) */

void il2cpp_GameServices_EncounterMission_EncounterMissionService___ctor(long param_1)

{
  undefined *puVar1;
  undefined8 uVar2;
  undefined8 *puVar3;
  
  puVar1 = PTR_DAT_087b5de0;
  if ((bRam0000000008d6ef6c & 1) == 0) {
    func_0x03b38a70(PTR_DAT_087b5de0);
    bRam0000000008d6ef6c = 1;
  }
  uVar2 = func_0x03b38d08(*(undefined8 *)puVar1);
  func_0x03eef9e8(uVar2,0);
  puVar3 = (undefined8 *)(param_1 + 0x98);
  *puVar3 = uVar2;
  if (iRam0000000008fa0450 != 0) {
    func_0x03c271b0(1L << ((ulong)puVar3 >> 0xc & 0x3f),
                    ((ulong)puVar3 >> 0x12 & 0x7fff) * 8 + 0x8dd4428);
  }
  return;
}


