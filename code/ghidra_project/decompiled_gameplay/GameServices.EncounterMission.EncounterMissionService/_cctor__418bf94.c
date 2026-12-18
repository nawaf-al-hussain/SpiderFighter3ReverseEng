// GameServices.EncounterMission.EncounterMissionService::.cctor
// ELF VA: 0x418bf94  (Ghidra address 0x428bf94, image base 0x100000)
// exported by scripts/ghidra/ExportGameplayDecomp.java (Ghidra headless)

void il2cpp_GameServices_EncounterMission_EncounterMissionService___cctor(void)

{
  undefined *puVar1;
  undefined *puVar2;
  undefined8 uVar3;
  
  puVar1 = PTR_DAT_08799210;
  if ((bRam0000000008d6ef7d & 1) == 0) {
    func_0x03b38a70(PTR_DAT_087bbb30);
    func_0x03b38a70(PTR_DAT_08799210);
    bRam0000000008d6ef7d = 1;
  }
  puVar2 = PTR_DAT_087bbb30;
  if (*(int *)(*(long *)puVar1 + 0xe4) == 0) {
    func_0x03b38bec();
  }
  uVar3 = func_0x0818f1fc(0x4014000000000000,0);
  **(undefined8 **)(*(long *)puVar2 + 0xb8) = uVar3;
  uVar3 = func_0x0818f1fc(0x3ff0000000000000,0);
  *(undefined8 *)(*(long *)(*(long *)puVar2 + 0xb8) + 8) = uVar3;
  return;
}


