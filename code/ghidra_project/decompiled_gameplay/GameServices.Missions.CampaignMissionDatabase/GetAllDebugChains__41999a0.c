// GameServices.Missions.CampaignMissionDatabase::GetAllDebugChains
// ELF VA: 0x41999a0  (Ghidra address 0x42999a0, image base 0x100000)
// exported by scripts/ghidra/ExportGameplayDecomp.java (Ghidra headless)

undefined8 il2cpp_GameServices_Missions_CampaignMissionDatabase__GetAllDebugChains(long param_1)

{
  undefined *puVar1;
  undefined8 uVar2;
  
  if (*(long *)(param_1 + 0x68) != 0) {
    return *(undefined8 *)(*(long *)(param_1 + 0x68) + 0x10);
  }
  uVar2 = func_0x03b38d18();
  puVar1 = PTR_DAT_08794270;
  if ((bRam0000000008d8419c & 1) == 0) {
    func_0x03b38a70(PTR_DAT_08794270,0);
    bRam0000000008d8419c = 1;
  }
  if (*(int *)(*(long *)puVar1 + 0xe4) == 0) {
    func_0x03b38bec();
  }
  func_0x081ba04c(uVar2,0);
  if (pcRam0000000008d841a0 == (code *)0x0) {
    pcRam0000000008d841a0 = (code *)func_0x03b38a34(&UNK_01991063);
  }
                    /* WARNING: Could not recover jumptable at 0x07b8f7bc. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  uVar2 = (*pcRam0000000008d841a0)(uVar2);
  return uVar2;
}


