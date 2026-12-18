// GameServices.Missions.CampaignMissionDatabase::GetSceneId
// ELF VA: 0x4198a54  (Ghidra address 0x4298a54, image base 0x100000)
// exported by scripts/ghidra/ExportGameplayDecomp.java (Ghidra headless)

/* WARNING: Possible PIC construction at 0x04298ac4: Changing call to branch */
/* WARNING: Removing unreachable block (ram,0x04298ac8) */
/* WARNING: Removing unreachable block (ram,0x04298ad8) */
/* WARNING: Removing unreachable block (ram,0x04298b54) */
/* WARNING: Removing unreachable block (ram,0x04298b40) */

void il2cpp_GameServices_Missions_CampaignMissionDatabase__GetSceneId(void)

{
  undefined *puVar1;
  
  puVar1 = PTR_DAT_087bbed8;
  if ((bRam0000000008d6efbf & 1) == 0) {
    func_0x03b38a70(PTR_DAT_087bbee0);
    func_0x03b38a70(PTR_DAT_087bbee8);
    func_0x03b38a70(PTR_DAT_087bbef0);
    func_0x03b38a70(PTR_DAT_087bbed8);
    bRam0000000008d6efbf = 1;
  }
  func_0x03b38d08(*(undefined8 *)puVar1);
  return;
}


