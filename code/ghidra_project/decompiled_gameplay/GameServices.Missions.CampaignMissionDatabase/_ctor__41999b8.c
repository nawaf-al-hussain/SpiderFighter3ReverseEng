// GameServices.Missions.CampaignMissionDatabase::.ctor
// ELF VA: 0x41999b8  (Ghidra address 0x42999b8, image base 0x100000)
// exported by scripts/ghidra/ExportGameplayDecomp.java (Ghidra headless)

void il2cpp_GameServices_Missions_CampaignMissionDatabase___ctor(undefined8 param_1)

{
  undefined *puVar1;
  
  puVar1 = PTR_DAT_08794270;
  if ((bRam0000000008d8419c & 1) == 0) {
    func_0x03b38a70(PTR_DAT_08794270,0);
    bRam0000000008d8419c = 1;
  }
  if (*(int *)(*(long *)puVar1 + 0xe4) == 0) {
    func_0x03b38bec();
  }
  func_0x081ba04c(param_1,0);
  if (pcRam0000000008d841a0 == (code *)0x0) {
    pcRam0000000008d841a0 = (code *)func_0x03b38a34(&UNK_01991063);
  }
                    /* WARNING: Could not recover jumptable at 0x07b8f7bc. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*pcRam0000000008d841a0)(param_1);
  return;
}


