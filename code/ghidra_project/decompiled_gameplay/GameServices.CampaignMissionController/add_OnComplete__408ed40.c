// GameServices.CampaignMissionController::add_OnComplete
// ELF VA: 0x408ed40  (Ghidra address 0x418ed40, image base 0x100000)
// exported by scripts/ghidra/ExportGameplayDecomp.java (Ghidra headless)

/* WARNING: Possible PIC construction at 0x0418ef2c: Changing call to branch */
/* WARNING: Possible PIC construction at 0x0418ef4c: Changing call to branch */
/* WARNING: Possible PIC construction at 0x0418ef6c: Changing call to branch */
/* WARNING: Possible PIC construction at 0x0418ef8c: Changing call to branch */
/* WARNING: Possible PIC construction at 0x0418efac: Changing call to branch */
/* WARNING: Possible PIC construction at 0x0418efcc: Changing call to branch */
/* WARNING: Removing unreachable block (ram,0x0418efb0) */
/* WARNING: Removing unreachable block (ram,0x0418ef90) */
/* WARNING: Removing unreachable block (ram,0x0418ef70) */
/* WARNING: Removing unreachable block (ram,0x0418ef50) */
/* WARNING: Removing unreachable block (ram,0x0418ef30) */
/* WARNING: Removing unreachable block (ram,0x0418efd0) */

void il2cpp_GameServices_CampaignMissionController__add_OnComplete(long param_1,undefined8 param_2)

{
  undefined *puVar1;
  bool bVar2;
  long *plVar3;
  long lVar4;
  long *plVar5;
  undefined8 uVar6;
  undefined8 *puVar7;
  long lVar8;
  undefined1 auVar9 [16];
  
  if ((bRam0000000008d6e885 & 1) == 0) {
    func_0x03b38a70(PTR_DAT_087949b0);
    bRam0000000008d6e885 = 1;
  }
  puVar1 = PTR_DAT_087949b0;
  lVar8 = *(long *)(param_1 + 0x80);
  while ((plVar3 = (long *)func_0x081bd8c4(lVar8,param_2,0), plVar3 == (long *)0x0 ||
         (*plVar3 == *(long *)puVar1))) {
    lVar4 = func_0x03b70694((long *)(param_1 + 0x80),plVar3,lVar8);
    bVar2 = lVar4 == lVar8;
    lVar8 = lVar4;
    if (bVar2) {
      return;
    }
  }
  auVar9 = func_0x03b39098(plVar3);
  if ((bRam0000000008d6e886 & 1) == 0) {
    func_0x03b38a70(PTR_DAT_087949b0);
    bRam0000000008d6e886 = 1;
  }
  puVar1 = PTR_DAT_087949b0;
  plVar3 = (long *)(auVar9._0_8_ + 0x80);
  lVar8 = *plVar3;
  while ((plVar5 = (long *)func_0x081bdab0(lVar8,auVar9._8_8_,0), plVar5 == (long *)0x0 ||
         (*plVar5 == *(long *)puVar1))) {
    lVar4 = func_0x03b70694(plVar3,plVar5,lVar8);
    bVar2 = lVar4 == lVar8;
    lVar8 = lVar4;
    if (bVar2) {
      return;
    }
  }
  auVar9 = func_0x03b39098(plVar5);
  puVar1 = PTR_DAT_08799210;
  lVar8 = auVar9._0_8_;
  if ((bRam0000000008d6e887 & 1) == 0) {
    func_0x03b38a70(PTR_DAT_08799210);
    bRam0000000008d6e887 = 1;
  }
  if (*(int *)(*(long *)puVar1 + 0xe4) == 0) {
    func_0x03b38bec();
  }
  uVar6 = func_0x0818f1fc(0x3ff0000000000000,0);
  *(undefined8 *)(lVar8 + 0x10) = uVar6;
  *(undefined1 *)(lVar8 + 0x79) = 1;
  func_0x081ba04c(lVar8,0);
  puVar7 = (undefined8 *)(lVar8 + 0x18);
  *puVar7 = auVar9._8_8_;
  if (iRam0000000008fa0450 != 0) {
    func_0x03c271b0(1L << ((ulong)puVar7 >> 0xc & 0x3f),
                    ((ulong)puVar7 >> 0x12 & 0x7fff) * 8 + 0x8dd4428);
  }
  return;
}


