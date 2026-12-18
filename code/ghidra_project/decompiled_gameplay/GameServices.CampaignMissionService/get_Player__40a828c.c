// GameServices.CampaignMissionService::get_Player
// ELF VA: 0x40a828c  (Ghidra address 0x41a828c, image base 0x100000)
// exported by scripts/ghidra/ExportGameplayDecomp.java (Ghidra headless)

/* WARNING: Possible PIC construction at 0x041a83cc: Changing call to branch */
/* WARNING: Possible PIC construction at 0x041a83e8: Changing call to branch */
/* WARNING: Possible PIC construction at 0x041a8408: Changing call to branch */
/* WARNING: Possible PIC construction at 0x041a8428: Changing call to branch */
/* WARNING: Possible PIC construction at 0x041a8448: Changing call to branch */
/* WARNING: Possible PIC construction at 0x041a8468: Changing call to branch */
/* WARNING: Possible PIC construction at 0x041a8488: Changing call to branch */
/* WARNING: Possible PIC construction at 0x041a84a8: Changing call to branch */
/* WARNING: Removing unreachable block (ram,0x041a848c) */
/* WARNING: Removing unreachable block (ram,0x041a846c) */
/* WARNING: Removing unreachable block (ram,0x041a844c) */
/* WARNING: Removing unreachable block (ram,0x041a842c) */
/* WARNING: Removing unreachable block (ram,0x041a840c) */
/* WARNING: Removing unreachable block (ram,0x041a83ec) */
/* WARNING: Removing unreachable block (ram,0x041a83d0) */
/* WARNING: Removing unreachable block (ram,0x041a84ac) */

void il2cpp_GameServices_CampaignMissionService__get_Player(long param_1)

{
  undefined *puVar1;
  undefined8 *puVar2;
  undefined8 uVar3;
  long lVar4;
  ulong uVar5;
  int *piVar6;
  long *plVar7;
  
  if ((bRam0000000008d6e924 & 1) == 0) {
    func_0x03b38a70(PTR_DAT_087a75e8);
    bRam0000000008d6e924 = 1;
  }
  plVar7 = *(long **)(param_1 + 0x30);
  if (plVar7 == (long *)0x0) {
    lVar4 = func_0x03b38d18();
    puVar1 = PTR_DAT_087b5de0;
    if ((bRam0000000008d6e925 & 1) == 0) {
      func_0x03b38a70(PTR_DAT_087b5de0);
      bRam0000000008d6e925 = 1;
    }
    uVar3 = func_0x03b38d08(*(undefined8 *)puVar1);
    func_0x03eef9e8(uVar3,0);
    puVar2 = (undefined8 *)(lVar4 + 0x80);
    *puVar2 = uVar3;
    if (iRam0000000008fa0450 != 0) {
      func_0x03c271b0(1L << ((ulong)puVar2 >> 0xc & 0x3f),
                      ((ulong)puVar2 >> 0x12 & 0x7fff) * 8 + 0x8dd4428);
    }
    return;
  }
  lVar4 = *plVar7;
  uVar5 = (ulong)*(ushort *)(lVar4 + 0x12e);
  if (uVar5 != 0) {
    piVar6 = (int *)(*(long *)(lVar4 + 0xb0) + 8);
    do {
      if (*(long *)(piVar6 + -2) == *(long *)PTR_DAT_087a75e8) {
        puVar2 = (undefined8 *)(lVar4 + (long)(*piVar6 + 4) * 0x10 + 0x138);
        goto LAB_041a8318;
      }
      uVar5 = uVar5 - 1;
      piVar6 = piVar6 + 4;
    } while (uVar5 != 0);
  }
  puVar2 = (undefined8 *)func_0x03b70e70(plVar7,*(long *)PTR_DAT_087a75e8,4);
LAB_041a8318:
                    /* WARNING: Could not recover jumptable at 0x041a8328. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)*puVar2)(plVar7,puVar2[1]);
  return;
}


