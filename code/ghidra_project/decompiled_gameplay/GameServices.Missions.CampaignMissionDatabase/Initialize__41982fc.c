// GameServices.Missions.CampaignMissionDatabase::Initialize
// ELF VA: 0x41982fc  (Ghidra address 0x42982fc, image base 0x100000)
// exported by scripts/ghidra/ExportGameplayDecomp.java (Ghidra headless)

/* WARNING: Possible PIC construction at 0x04298358: Changing call to branch */
/* WARNING: Possible PIC construction at 0x04298384: Changing call to branch */
/* WARNING: Possible PIC construction at 0x0429839c: Changing call to branch */
/* WARNING: Possible PIC construction at 0x042983c0: Changing call to branch */
/* WARNING: Removing unreachable block (ram,0x042983a0) */
/* WARNING: Removing unreachable block (ram,0x042983a4) */
/* WARNING: Removing unreachable block (ram,0x04298388) */
/* WARNING: Removing unreachable block (ram,0x0429835c) */
/* WARNING: Removing unreachable block (ram,0x042983e4) */
/* WARNING: Removing unreachable block (ram,0x04298360) */
/* WARNING: Removing unreachable block (ram,0x042983c4) */
/* WARNING: Removing unreachable block (ram,0x03b38a1c) */
/* WARNING: Removing unreachable block (ram,0x03b39e74) */
/* WARNING: Removing unreachable block (ram,0x03bac41c) */
/* WARNING: Removing unreachable block (ram,0x03bac428) */
/* WARNING: Removing unreachable block (ram,0x03bac458) */

void il2cpp_GameServices_Missions_CampaignMissionDatabase__Initialize(void)

{
  undefined *puVar1;
  
  puVar1 = PTR_DAT_087bbe50;
  if ((bRam0000000008d6efbc & 1) == 0) {
    func_0x03b38a70(PTR_DAT_087bbe50);
    bRam0000000008d6efbc = 1;
  }
  func_0x03b38d08(*(undefined8 *)puVar1);
  return;
}


