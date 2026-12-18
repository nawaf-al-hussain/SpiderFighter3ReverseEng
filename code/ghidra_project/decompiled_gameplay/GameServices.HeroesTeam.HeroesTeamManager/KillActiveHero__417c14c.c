// GameServices.HeroesTeam.HeroesTeamManager::KillActiveHero
// ELF VA: 0x417c14c  (Ghidra address 0x427c14c, image base 0x100000)
// exported by scripts/ghidra/ExportGameplayDecomp.java (Ghidra headless)

/* WARNING: Possible PIC construction at 0x0427c1d8: Changing call to branch */
/* WARNING: Removing unreachable block (ram,0x0427c1dc) */
/* WARNING: Removing unreachable block (ram,0x0427c1e0) */
/* WARNING: Removing unreachable block (ram,0x0427c288) */
/* WARNING: Removing unreachable block (ram,0x0427c23c) */
/* WARNING: Removing unreachable block (ram,0x0427c258) */
/* WARNING: Removing unreachable block (ram,0x0427c260) */
/* WARNING: Removing unreachable block (ram,0x0427c29c) */
/* WARNING: Removing unreachable block (ram,0x0427c26c) */
/* WARNING: Removing unreachable block (ram,0x0427c278) */
/* WARNING: Removing unreachable block (ram,0x0427c2ac) */
/* WARNING: Removing unreachable block (ram,0x0427c334) */
/* WARNING: Removing unreachable block (ram,0x0427c2bc) */
/* WARNING: Removing unreachable block (ram,0x0427c2d8) */
/* WARNING: Removing unreachable block (ram,0x0427c2e0) */
/* WARNING: Removing unreachable block (ram,0x0427c308) */
/* WARNING: Removing unreachable block (ram,0x0427c2ec) */
/* WARNING: Removing unreachable block (ram,0x0427c2f8) */
/* WARNING: Removing unreachable block (ram,0x0427c318) */

void il2cpp_GameServices_HeroesTeam_HeroesTeamManager__KillActiveHero(void)

{
  undefined *puVar1;
  
  puVar1 = PTR_DAT_087bb580;
  if ((bRam0000000008d6eed8 & 1) == 0) {
    func_0x03b38a70(PTR_DAT_087bb500);
    func_0x03b38a70(PTR_DAT_087a99c0);
    func_0x03b38a70(PTR_DAT_087a8b08);
    func_0x03b38a70(PTR_DAT_087a75f8);
    func_0x03b38a70(PTR_DAT_087bb588);
    func_0x03b38a70(PTR_DAT_087bb580);
    bRam0000000008d6eed8 = 1;
  }
  func_0x03b38d08(*(undefined8 *)puVar1);
  return;
}


