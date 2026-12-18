// GameServices.HeroesTeam.HeroesTeamManager::SpawnTeamOnPlayerLandedRoutine
// ELF VA: 0x417a0d4  (Ghidra address 0x427a0d4, image base 0x100000)
// exported by scripts/ghidra/ExportGameplayDecomp.java (Ghidra headless)

void il2cpp_GameServices_HeroesTeam_HeroesTeamManager__SpawnTeamOnPlayerLandedRoutine
               (undefined8 param_1,undefined8 param_2)

{
  undefined *puVar1;
  undefined8 uStack_70;
  undefined8 uStack_68;
  undefined8 uStack_60;
  undefined8 uStack_58;
  undefined8 uStack_50;
  undefined8 uStack_48;
  undefined8 uStack_40;
  undefined8 uStack_38;
  
  puVar1 = PTR_DAT_087bb4d8;
  if ((bRam0000000008d6eecd & 1) == 0) {
    func_0x03b38a70(PTR_DAT_087bb4d8);
    bRam0000000008d6eecd = 1;
  }
  uStack_68 = 0;
  uStack_70 = 0;
  uStack_58 = 0;
  uStack_60 = 0;
  uStack_48 = 0;
  uStack_50 = 0;
  uStack_38 = 0;
  uStack_40 = 0;
  func_0x03b38a1c((ulong)&uStack_70 | 8,0);
  uStack_50 = param_1;
  func_0x03b38a1c(&uStack_50,param_1);
  uStack_58 = param_2;
  func_0x03b38a1c(&uStack_58,0);
  uStack_70 = CONCAT44(uStack_70._4_4_,0xffffffff);
  if (*(long *)(*(long *)puVar1 + 0x38) == 0) {
    func_0x03b70b90();
  }
  func_0x0427c898(&uStack_70);
  func_0x03df8ae0((ulong)&uStack_70 | 8,0);
  return;
}


