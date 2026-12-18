// GameServices.CampaignMissionController::Restart
// ELF VA: 0x408f4cc  (Ghidra address 0x418f4cc, image base 0x100000)
// exported by scripts/ghidra/ExportGameplayDecomp.java (Ghidra headless)

void il2cpp_GameServices_CampaignMissionController__Restart(long param_1)

{
  undefined8 *puVar1;
  long lVar2;
  ulong uVar3;
  int *piVar4;
  long *plVar5;
  
  if ((bRam0000000008d6e88b & 1) == 0) {
    func_0x03b38a70(PTR_DAT_087b54b0);
    func_0x03b38a70(PTR_DAT_087b2b28);
    bRam0000000008d6e88b = 1;
  }
  plVar5 = *(long **)(param_1 + 0x38);
  if (plVar5 != (long *)0x0) {
    lVar2 = *plVar5;
    uVar3 = (ulong)*(ushort *)(lVar2 + 0x12e);
    if (uVar3 != 0) {
      piVar4 = (int *)(*(long *)(lVar2 + 0xb0) + 8);
      do {
        if (*(long *)(piVar4 + -2) == *(long *)PTR_DAT_087b54b0) {
          puVar1 = (undefined8 *)(lVar2 + (long)(*piVar4 + 1) * 0x10 + 0x138);
          goto code_r0x0418f564;
        }
        uVar3 = uVar3 - 1;
        piVar4 = piVar4 + 4;
      } while (uVar3 != 0);
    }
    puVar1 = (undefined8 *)func_0x03b70e70(plVar5,*(long *)PTR_DAT_087b54b0,1);
code_r0x0418f564:
    (*(code *)*puVar1)(plVar5,puVar1[1]);
    plVar5 = *(long **)(param_1 + 0x28);
    if (plVar5 != (long *)0x0) {
      lVar2 = *plVar5;
      uVar3 = (ulong)*(ushort *)(lVar2 + 0x12e);
      if (uVar3 != 0) {
        piVar4 = (int *)(*(long *)(lVar2 + 0xb0) + 8);
        do {
          if (*(long *)(piVar4 + -2) == *(long *)PTR_DAT_087b2b28) {
            puVar1 = (undefined8 *)(lVar2 + (long)(*piVar4 + 3) * 0x10 + 0x138);
            goto code_r0x0418f5d0;
          }
          uVar3 = uVar3 - 1;
          piVar4 = piVar4 + 4;
        } while (uVar3 != 0);
      }
      puVar1 = (undefined8 *)func_0x03b70e70(plVar5,*(long *)PTR_DAT_087b2b28,3);
code_r0x0418f5d0:
                    /* WARNING: Could not recover jumptable at 0x0418f5e0. Too many branches */
                    /* WARNING: Treating indirect jump as call */
      (*(code *)*puVar1)(plVar5,puVar1[1]);
      return;
    }
  }
  lVar2 = func_0x03b38d18();
  *(undefined1 *)(lVar2 + 0x78) = 0;
  return;
}


