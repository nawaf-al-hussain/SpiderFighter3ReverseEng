// GameServices.EncounterMissionController::Start
// ELF VA: 0x4092030  (Ghidra address 0x4192030, image base 0x100000)
// exported by scripts/ghidra/ExportGameplayDecomp.java (Ghidra headless)

undefined1  [16] il2cpp_GameServices_EncounterMissionController__Start(long param_1)

{
  undefined *puVar1;
  undefined8 *puVar2;
  long lVar3;
  ulong uVar4;
  int *piVar5;
  long *plVar6;
  undefined1 auVar7 [16];
  
  if ((bRam0000000008d6e89b & 1) == 0) {
    func_0x03b38a70(PTR_DAT_087a7e88);
    func_0x03b38a70(PTR_DAT_0879fa18);
    bRam0000000008d6e89b = 1;
  }
  plVar6 = *(long **)(param_1 + 0x20);
  *(undefined1 *)(param_1 + 0x40) = 1;
  puVar1 = PTR_DAT_0879fa18;
  if (plVar6 == (long *)0x0) {
    auVar7 = func_0x03b38d18();
    if ((bRam0000000008d6e89c & 1) == 0) {
      func_0x03b38a70(PTR_DAT_087a7e88);
      bRam0000000008d6e89c = 1;
    }
    plVar6 = *(long **)(auVar7._0_8_ + 0x20);
    if (plVar6 == (long *)0x0) {
      auVar7 = func_0x03b38d18();
      *(undefined1 *)(auVar7._0_8_ + 0x40) = 0;
      return auVar7;
    }
    lVar3 = *plVar6;
    uVar4 = (ulong)*(ushort *)(lVar3 + 0x12e);
    if (uVar4 != 0) {
      piVar5 = (int *)(*(long *)(lVar3 + 0xb0) + 8);
      do {
        if (*(long *)(piVar5 + -2) == *(long *)PTR_DAT_087a7e88) {
          puVar2 = (undefined8 *)(lVar3 + (long)(*piVar5 + 5) * 0x10 + 0x138);
          goto LAB_041921a0;
        }
        uVar4 = uVar4 - 1;
        piVar5 = piVar5 + 4;
      } while (uVar4 != 0);
    }
    puVar2 = (undefined8 *)func_0x03b70e70(plVar6,*(long *)PTR_DAT_087a7e88,5);
LAB_041921a0:
                    /* WARNING: Could not recover jumptable at 0x041921b4. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    auVar7 = (*(code *)*puVar2)(plVar6,auVar7._8_8_ & 0xffffffff,puVar2[1]);
    return auVar7;
  }
  lVar3 = *plVar6;
  uVar4 = (ulong)*(ushort *)(lVar3 + 0x12e);
  if (uVar4 != 0) {
    piVar5 = (int *)(*(long *)(lVar3 + 0xb0) + 8);
    do {
      if (*(long *)(piVar5 + -2) == *(long *)PTR_DAT_087a7e88) {
        puVar2 = (undefined8 *)(lVar3 + (long)(*piVar5 + 2) * 0x10 + 0x138);
        goto LAB_041920d8;
      }
      uVar4 = uVar4 - 1;
      piVar5 = piVar5 + 4;
    } while (uVar4 != 0);
  }
  puVar2 = (undefined8 *)func_0x03b70e70(plVar6,*(long *)PTR_DAT_087a7e88,2);
LAB_041920d8:
  (*(code *)*puVar2)(plVar6,puVar2[1]);
  lVar3 = *(long *)puVar1;
  if (*(int *)(lVar3 + 0xe4) == 0) {
    func_0x03b38bec();
    lVar3 = *(long *)puVar1;
  }
  return *(undefined1 (*) [16])(*(long *)(lVar3 + 0xb8) + 0x10);
}


