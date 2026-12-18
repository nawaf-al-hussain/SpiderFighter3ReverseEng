// GameServices.Missions.CampaignMissionDatabase::get_Chains
// ELF VA: 0x4198a28  (Ghidra address 0x4298a28, image base 0x100000)
// exported by scripts/ghidra/ExportGameplayDecomp.java (Ghidra headless)

/* WARNING: Possible PIC construction at 0x04298ac4: Changing call to branch */
/* WARNING: Removing unreachable block (ram,0x04298ac8) */
/* WARNING: Removing unreachable block (ram,0x04298ad8) */
/* WARNING: Removing unreachable block (ram,0x04298b54) */
/* WARNING: Removing unreachable block (ram,0x04298b40) */

undefined1  [16]
il2cpp_GameServices_Missions_CampaignMissionDatabase__get_Chains(long param_1,undefined8 param_2)

{
  undefined *puVar1;
  long lVar2;
  undefined1 auVar3 [16];
  undefined1 auVar4 [16];
  
  if (*(char *)(param_1 + 0x60) == '\0') {
    lVar2 = *(long *)(param_1 + 0x58);
  }
  else {
    lVar2 = *(long *)(param_1 + 0x68);
  }
  if (lVar2 != 0) {
    auVar3._0_8_ = *(undefined8 *)(lVar2 + 0x10);
    auVar3._8_8_ = param_2;
    return auVar3;
  }
  func_0x03b38d18();
  puVar1 = PTR_DAT_087bbed8;
  if ((bRam0000000008d6efbf & 1) == 0) {
    func_0x03b38a70(PTR_DAT_087bbee0);
    func_0x03b38a70(PTR_DAT_087bbee8);
    func_0x03b38a70(PTR_DAT_087bbef0);
    func_0x03b38a70(PTR_DAT_087bbed8);
    bRam0000000008d6efbf = 1;
  }
  auVar4._0_8_ = func_0x03b38d08(*(undefined8 *)puVar1);
  auVar4._8_8_ = 0;
  return auVar4;
}


