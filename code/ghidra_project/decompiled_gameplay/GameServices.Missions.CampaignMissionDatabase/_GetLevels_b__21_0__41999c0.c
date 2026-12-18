// GameServices.Missions.CampaignMissionDatabase::<GetLevels>b__21_0
// ELF VA: 0x41999c0  (Ghidra address 0x42999c0, image base 0x100000)
// exported by scripts/ghidra/ExportGameplayDecomp.java (Ghidra headless)

void il2cpp_GameServices_Missions_CampaignMissionDatabase___GetLevels_b__21_0
               (long param_1,long param_2)

{
  undefined *puVar1;
  long lVar2;
  ulong uVar3;
  int *piVar4;
  long *plVar5;
  undefined8 uVar6;
  long lVar7;
  
  if ((bRam0000000008d6efc8 & 1) == 0) {
    func_0x03b38a70(PTR_DAT_087a12a8);
    bRam0000000008d6efc8 = 1;
  }
  if ((param_2 == 0) || (plVar5 = *(long **)(param_1 + 0x70), plVar5 == (long *)0x0)) {
    func_0x03b38d18();
    puVar1 = PTR_DAT_087bbeb8;
    if ((bRam0000000008d6efc9 & 1) == 0) {
      func_0x03b38a70(PTR_DAT_087bbeb8);
      bRam0000000008d6efc9 = 1;
    }
    uVar6 = func_0x03b38d08(*(undefined8 *)puVar1);
    func_0x081ba04c(uVar6,0);
    **(undefined8 **)(*(long *)puVar1 + 0xb8) = uVar6;
    if (iRam0000000008fa0450 != 0) {
      func_0x03c271b0(1L << (*(ulong *)(*(long *)puVar1 + 0xb8) >> 0xc & 0x3f),
                      (*(ulong *)(*(long *)puVar1 + 0xb8) >> 0x12 & 0x7fff) * 8 + 0x8dd4428);
    }
    return;
  }
  lVar2 = *plVar5;
  uVar6 = *(undefined8 *)(param_2 + 0x10);
  lVar7 = *(long *)PTR_DAT_087a12a8;
  uVar3 = (ulong)*(ushort *)(lVar2 + 0x12e);
  if (uVar3 != 0) {
    piVar4 = (int *)(*(long *)(lVar2 + 0xb0) + 8);
    do {
      if (*(long *)(piVar4 + -2) == *(long *)(lVar7 + 0x20)) {
        lVar2 = lVar2 + (long)(int)(*piVar4 + (uint)*(ushort *)(lVar7 + 0x50)) * 0x10 + 0x138;
        goto LAB_04299a5c;
      }
      uVar3 = uVar3 - 1;
      piVar4 = piVar4 + 4;
    } while (uVar3 != 0);
  }
  lVar2 = func_0x03b70e70(plVar5);
LAB_04299a5c:
  lVar2 = func_0x03b38be8(*(undefined8 *)(lVar2 + 8),lVar7);
                    /* WARNING: Could not recover jumptable at 0x04299a80. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (**(code **)(lVar2 + 8))(plVar5,uVar6,lVar2);
  return;
}


