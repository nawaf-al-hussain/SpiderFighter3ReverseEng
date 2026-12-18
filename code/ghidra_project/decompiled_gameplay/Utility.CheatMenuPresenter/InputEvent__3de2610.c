// Utility.CheatMenuPresenter::InputEvent
// ELF VA: 0x3de2610  (Ghidra address 0x3ee2610, image base 0x100000)
// exported by scripts/ghidra/ExportGameplayDecomp.java (Ghidra headless)

ulong il2cpp_Utility_CheatMenuPresenter__InputEvent(long param_1,undefined8 param_2,int param_3)

{
  undefined *puVar1;
  undefined *puVar2;
  bool bVar3;
  ulong uVar4;
  long *plVar5;
  undefined8 *puVar6;
  undefined8 uVar7;
  ulong uVar8;
  long lVar9;
  long lVar10;
  int *piVar11;
  ulong *puVar12;
  undefined1 auVar13 [16];
  
  if ((bRam0000000008d6d52a & 1) == 0) {
    func_0x03b38a70(PTR_DAT_087a7e70);
    func_0x03b38a70(PTR_DAT_087a7e78);
    bRam0000000008d6d52a = 1;
  }
  uVar4 = func_0x07ff94f0(param_2,*(undefined8 *)(param_1 + 0x60),0);
  puVar1 = PTR_DAT_087a7e78;
  if ((param_3 != 1) || ((uVar4 & 1) != 0)) {
    return uVar4;
  }
  if (*(int *)(*(long *)PTR_DAT_087a7e78 + 0xe4) == 0) {
    func_0x03b38bec();
  }
  plVar5 = (long *)func_0x0703214c(0);
  puVar2 = PTR_DAT_087a7e70;
  if (plVar5 != (long *)0x0) {
    lVar9 = *plVar5;
    uVar4 = (ulong)*(ushort *)(lVar9 + 0x12e);
    if (uVar4 != 0) {
      piVar11 = (int *)(*(long *)(lVar9 + 0xb0) + 8);
      do {
        if (*(long *)(piVar11 + -2) == *(long *)PTR_DAT_087a7e70) {
          puVar6 = (undefined8 *)(lVar9 + (long)(*piVar11 + 1) * 0x10 + 0x138);
          goto LAB_03ee2700;
        }
        uVar4 = uVar4 - 1;
        piVar11 = piVar11 + 4;
      } while (uVar4 != 0);
    }
    puVar6 = (undefined8 *)func_0x03b70e70(plVar5,*(long *)PTR_DAT_087a7e70,1);
LAB_03ee2700:
    uVar4 = (*(code *)*puVar6)(plVar5,puVar6[1]);
    if ((uVar4 & 1) == 0) {
      if (*(int *)(*(long *)puVar1 + 0xe4) == 0) {
        func_0x03b38bec();
      }
      plVar5 = (long *)func_0x0703214c(0);
      if (plVar5 != (long *)0x0) {
        lVar10 = *plVar5;
        lVar9 = *(long *)puVar2;
        uVar4 = (ulong)*(ushort *)(lVar10 + 0x12e);
        if (uVar4 != 0) {
          piVar11 = (int *)(*(long *)(lVar10 + 0xb0) + 8);
          do {
            if (*(long *)(piVar11 + -2) == lVar9) {
              puVar6 = (undefined8 *)(lVar10 + (long)(*piVar11 + 0xc) * 0x10 + 0x138);
              goto LAB_03ee2804;
            }
            uVar4 = uVar4 - 1;
            piVar11 = piVar11 + 4;
          } while (uVar4 != 0);
        }
        puVar6 = (undefined8 *)func_0x03b70e70(plVar5,lVar9,0xc);
LAB_03ee2804:
                    /* WARNING: Could not recover jumptable at 0x03ee2820. Too many branches */
                    /* WARNING: Treating indirect jump as call */
        uVar4 = (*(code *)*puVar6)(plVar5,1,1,puVar6[1]);
        return uVar4;
      }
    }
    else {
      if (*(int *)(*(long *)puVar1 + 0xe4) == 0) {
        func_0x03b38bec();
      }
      plVar5 = (long *)func_0x0703214c(0);
      if (plVar5 != (long *)0x0) {
        lVar10 = *plVar5;
        lVar9 = *(long *)puVar2;
        uVar4 = (ulong)*(ushort *)(lVar10 + 0x12e);
        if (uVar4 != 0) {
          piVar11 = (int *)(*(long *)(lVar10 + 0xb0) + 8);
          do {
            if (*(long *)(piVar11 + -2) == lVar9) {
              puVar6 = (undefined8 *)(lVar10 + (long)(*piVar11 + 0xd) * 0x10 + 0x138);
              goto LAB_03ee27dc;
            }
            uVar4 = uVar4 - 1;
            piVar11 = piVar11 + 4;
          } while (uVar4 != 0);
        }
        puVar6 = (undefined8 *)func_0x03b70e70(plVar5,lVar9,0xd);
LAB_03ee27dc:
                    /* WARNING: Could not recover jumptable at 0x03ee27f0. Too many branches */
                    /* WARNING: Treating indirect jump as call */
        uVar4 = (*(code *)*puVar6)(plVar5,puVar6[1]);
        return uVar4;
      }
    }
  }
  lVar9 = func_0x03b38d18();
  if ((bRam0000000008d6d52b & 1) == 0) {
    func_0x03b38a70(PTR_DAT_087a7e58);
    func_0x03b38a70(PTR_DAT_087a7e60);
    func_0x03b38a70(PTR_DAT_087a7e68);
    bRam0000000008d6d52b = 1;
  }
  puVar2 = PTR_DAT_087a7e68;
  puVar1 = PTR_DAT_087a7e58;
  plVar5 = *(long **)(lVar9 + 0x68);
  if (plVar5 != (long *)0x0) {
    lVar10 = *plVar5;
    uVar4 = (ulong)*(ushort *)(lVar10 + 0x12e);
    if (uVar4 != 0) {
      piVar11 = (int *)(*(long *)(lVar10 + 0xb0) + 8);
      do {
        if (*(long *)(piVar11 + -2) == *(long *)PTR_DAT_087a7e60) {
          puVar6 = (undefined8 *)(lVar10 + (long)*piVar11 * 0x10 + 0x138);
          goto LAB_03ee28dc;
        }
        uVar4 = uVar4 - 1;
        piVar11 = piVar11 + 4;
      } while (uVar4 != 0);
    }
    puVar6 = (undefined8 *)func_0x03b70e70(plVar5,*(long *)PTR_DAT_087a7e60,0);
LAB_03ee28dc:
    lVar10 = (*(code *)*puVar6)(plVar5,puVar6[1]);
    uVar7 = func_0x03b38d08(*(undefined8 *)puVar2);
    func_0x044ffc4c(uVar7,lVar9,*(undefined8 *)puVar1,0);
    if (lVar10 != 0) {
      if ((bRam0000000008d704b6 & 1) == 0) {
        func_0x03b38a70(PTR_DAT_087a7e68,uVar7,0);
        bRam0000000008d704b6 = 1;
      }
      puVar1 = PTR_DAT_087a7e68;
      uVar4 = *(ulong *)(lVar10 + 0x18);
      while ((plVar5 = (long *)func_0x081bdab0(uVar4,uVar7,0), plVar5 == (long *)0x0 ||
             (*plVar5 == *(long *)puVar1))) {
        uVar8 = func_0x03b70694((ulong *)(lVar10 + 0x18),plVar5,uVar4);
        bVar3 = uVar8 == uVar4;
        uVar4 = uVar8;
        if (bVar3) {
          return uVar8;
        }
      }
      auVar13 = func_0x03b39098(plVar5);
      if ((bRam0000000008d704b8 & 1) == 0) {
        func_0x03b38a70(PTR_DAT_087949b0);
        bRam0000000008d704b8 = 1;
      }
      puVar1 = PTR_DAT_087949b0;
      puVar12 = (ulong *)(auVar13._0_8_ + 0x20);
      uVar4 = *puVar12;
      while ((plVar5 = (long *)func_0x081bdab0(uVar4,auVar13._8_8_,0), plVar5 == (long *)0x0 ||
             (*plVar5 == *(long *)puVar1))) {
        uVar8 = func_0x03b70694(puVar12,plVar5,uVar4);
        bVar3 = uVar8 == uVar4;
        uVar4 = uVar8;
        if (bVar3) {
          return uVar8;
        }
      }
      uVar4 = func_0x03b39098(plVar5);
      return uVar4;
    }
  }
  uVar4 = func_0x03b38d18();
  puVar1 = PTR_DAT_08794270;
  if ((bRam0000000008d83ee5 & 1) == 0) {
    func_0x03b38a70(PTR_DAT_08794270,0);
    bRam0000000008d83ee5 = 1;
  }
  if (*(int *)(*(long *)puVar1 + 0xe4) == 0) {
    func_0x03b38bec();
  }
  return uVar4;
}


