// Utility.CheatMenuPresenter::OnDestroy
// ELF VA: 0x3de2828  (Ghidra address 0x3ee2828, image base 0x100000)
// exported by scripts/ghidra/ExportGameplayDecomp.java (Ghidra headless)

long il2cpp_Utility_CheatMenuPresenter__OnDestroy(long param_1)

{
  undefined *puVar1;
  undefined *puVar2;
  bool bVar3;
  undefined8 *puVar4;
  undefined8 uVar5;
  long lVar6;
  long *plVar7;
  long lVar8;
  long lVar9;
  ulong uVar10;
  int *piVar11;
  long *plVar12;
  undefined1 auVar13 [16];
  
  if ((bRam0000000008d6d52b & 1) == 0) {
    func_0x03b38a70(PTR_DAT_087a7e58);
    func_0x03b38a70(PTR_DAT_087a7e60);
    func_0x03b38a70(PTR_DAT_087a7e68);
    bRam0000000008d6d52b = 1;
  }
  puVar2 = PTR_DAT_087a7e68;
  puVar1 = PTR_DAT_087a7e58;
  plVar12 = *(long **)(param_1 + 0x68);
  if (plVar12 != (long *)0x0) {
    lVar9 = *plVar12;
    uVar10 = (ulong)*(ushort *)(lVar9 + 0x12e);
    if (uVar10 != 0) {
      piVar11 = (int *)(*(long *)(lVar9 + 0xb0) + 8);
      do {
        if (*(long *)(piVar11 + -2) == *(long *)PTR_DAT_087a7e60) {
          puVar4 = (undefined8 *)(lVar9 + (long)*piVar11 * 0x10 + 0x138);
          goto LAB_03ee28dc;
        }
        uVar10 = uVar10 - 1;
        piVar11 = piVar11 + 4;
      } while (uVar10 != 0);
    }
    puVar4 = (undefined8 *)func_0x03b70e70(plVar12,*(long *)PTR_DAT_087a7e60,0);
LAB_03ee28dc:
    lVar9 = (*(code *)*puVar4)(plVar12,puVar4[1]);
    uVar5 = func_0x03b38d08(*(undefined8 *)puVar2);
    func_0x044ffc4c(uVar5,param_1,*(undefined8 *)puVar1,0);
    if (lVar9 != 0) {
      if ((bRam0000000008d704b6 & 1) == 0) {
        func_0x03b38a70(PTR_DAT_087a7e68,uVar5,0);
        bRam0000000008d704b6 = 1;
      }
      puVar1 = PTR_DAT_087a7e68;
      lVar8 = *(long *)(lVar9 + 0x18);
      while ((plVar12 = (long *)func_0x081bdab0(lVar8,uVar5,0), plVar12 == (long *)0x0 ||
             (*plVar12 == *(long *)puVar1))) {
        lVar6 = func_0x03b70694((long *)(lVar9 + 0x18),plVar12,lVar8);
        bVar3 = lVar6 == lVar8;
        lVar8 = lVar6;
        if (bVar3) {
          return lVar6;
        }
      }
      auVar13 = func_0x03b39098(plVar12);
      if ((bRam0000000008d704b8 & 1) == 0) {
        func_0x03b38a70(PTR_DAT_087949b0);
        bRam0000000008d704b8 = 1;
      }
      puVar1 = PTR_DAT_087949b0;
      plVar12 = (long *)(auVar13._0_8_ + 0x20);
      lVar9 = *plVar12;
      while ((plVar7 = (long *)func_0x081bdab0(lVar9,auVar13._8_8_,0), plVar7 == (long *)0x0 ||
             (*plVar7 == *(long *)puVar1))) {
        lVar8 = func_0x03b70694(plVar12,plVar7,lVar9);
        bVar3 = lVar8 == lVar9;
        lVar9 = lVar8;
        if (bVar3) {
          return lVar8;
        }
      }
      lVar9 = func_0x03b39098(plVar7);
      return lVar9;
    }
  }
  lVar9 = func_0x03b38d18();
  puVar1 = PTR_DAT_08794270;
  if ((bRam0000000008d83ee5 & 1) == 0) {
    func_0x03b38a70(PTR_DAT_08794270,0);
    bRam0000000008d83ee5 = 1;
  }
  if (*(int *)(*(long *)puVar1 + 0xe4) == 0) {
    func_0x03b38bec();
  }
  return lVar9;
}


