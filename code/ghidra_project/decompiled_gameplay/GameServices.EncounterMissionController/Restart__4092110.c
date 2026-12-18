// GameServices.EncounterMissionController::Restart
// ELF VA: 0x4092110  (Ghidra address 0x4192110, image base 0x100000)
// exported by scripts/ghidra/ExportGameplayDecomp.java (Ghidra headless)

void il2cpp_GameServices_EncounterMissionController__Restart(long param_1,undefined4 param_2)

{
  undefined8 *puVar1;
  long lVar2;
  ulong uVar3;
  int *piVar4;
  long *plVar5;
  
  if ((bRam0000000008d6e89c & 1) == 0) {
    func_0x03b38a70(PTR_DAT_087a7e88);
    bRam0000000008d6e89c = 1;
  }
  plVar5 = *(long **)(param_1 + 0x20);
  if (plVar5 == (long *)0x0) {
    lVar2 = func_0x03b38d18();
    *(undefined1 *)(lVar2 + 0x40) = 0;
    return;
  }
  lVar2 = *plVar5;
  uVar3 = (ulong)*(ushort *)(lVar2 + 0x12e);
  if (uVar3 != 0) {
    piVar4 = (int *)(*(long *)(lVar2 + 0xb0) + 8);
    do {
      if (*(long *)(piVar4 + -2) == *(long *)PTR_DAT_087a7e88) {
        puVar1 = (undefined8 *)(lVar2 + (long)(*piVar4 + 5) * 0x10 + 0x138);
        goto LAB_041921a0;
      }
      uVar3 = uVar3 - 1;
      piVar4 = piVar4 + 4;
    } while (uVar3 != 0);
  }
  puVar1 = (undefined8 *)func_0x03b70e70(plVar5,*(long *)PTR_DAT_087a7e88,5);
LAB_041921a0:
                    /* WARNING: Could not recover jumptable at 0x041921b4. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)*puVar1)(plVar5,param_2,puVar1[1]);
  return;
}


