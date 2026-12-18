// Utility.CheatMenuPresenter::Construct
// ELF VA: 0x3de24f0  (Ghidra address 0x3ee24f0, image base 0x100000)
// exported by scripts/ghidra/ExportGameplayDecomp.java (Ghidra headless)

undefined * il2cpp_Utility_CheatMenuPresenter__Construct(long param_1,long param_2,ulong param_3)

{
  code **ppcVar1;
  bool bVar2;
  undefined8 *puVar3;
  undefined8 *puVar4;
  undefined8 uVar5;
  undefined *puVar6;
  undefined *puVar7;
  undefined *puVar8;
  long lVar9;
  long lVar10;
  ulong uVar11;
  int *piVar12;
  long *plVar13;
  long *plVar14;
  undefined *unaff_x22;
  undefined1 auVar15 [16];
  undefined1 auVar16 [16];
  code *pcStack_90;
  undefined *puStack_80;
  code *apcStack_60 [2];
  undefined *puStack_50;
  long *plStack_48;
  undefined8 uStack_40;
  code *pcStack_38;
  
  if ((bRam0000000008d6d529 & 1) == 0) {
    func_0x03b38a70(PTR_DAT_087a7e58);
    func_0x03b38a70(PTR_DAT_087a7e60);
    func_0x03b38a70(PTR_DAT_087a7e68);
    bRam0000000008d6d529 = 1;
  }
  plVar14 = (long *)(param_1 + 0x68);
  *plVar14 = param_2;
  func_0x03b38a1c(plVar14,param_2);
  puVar6 = PTR_DAT_087a7e68;
  puVar8 = PTR_DAT_087a7e58;
  plVar13 = (long *)*plVar14;
  if (plVar13 != (long *)0x0) {
    lVar9 = *plVar13;
    uVar11 = (ulong)*(ushort *)(lVar9 + 0x12e);
    if (uVar11 != 0) {
      piVar12 = (int *)(*(long *)(lVar9 + 0xb0) + 8);
      do {
        if (*(long *)(piVar12 + -2) == *(long *)PTR_DAT_087a7e60) {
          puVar3 = (undefined8 *)(lVar9 + (long)*piVar12 * 0x10 + 0x138);
          goto LAB_03ee25bc;
        }
        uVar11 = uVar11 - 1;
        piVar12 = piVar12 + 4;
      } while (uVar11 != 0);
    }
    puVar3 = (undefined8 *)func_0x03b70e70(plVar13,*(long *)PTR_DAT_087a7e60,0);
LAB_03ee25bc:
    lVar9 = (*(code *)*puVar3)(plVar13,puVar3[1]);
    plVar14 = (long *)func_0x03b38d08(*(undefined8 *)puVar6);
    param_3 = *(ulong *)puVar8;
    func_0x044ffc4c(plVar14,param_1,param_3,0);
    unaff_x22 = puVar6;
    if (lVar9 != 0) {
      ppcVar1 = apcStack_60 + 6;
      if ((bRam0000000008d704b5 & 1) == 0) {
        func_0x03b38a70(PTR_DAT_087a7e68,plVar14,0);
        bRam0000000008d704b5 = 1;
      }
      puStack_80 = PTR_DAT_087a7e68;
      puVar3 = (undefined8 *)(lVar9 + 0x18);
      puVar8 = (undefined *)*puVar3;
      while ((plVar13 = (long *)func_0x081bd8c4(puVar8,plVar14,0), plVar13 == (long *)0x0 ||
             (*plVar13 == *(long *)puStack_80))) {
        puVar6 = (undefined *)func_0x03b70694(puVar3,plVar13,puVar8);
        bVar2 = puVar6 == puVar8;
        puVar8 = puVar6;
        if (bVar2) {
          return puVar6;
        }
      }
      pcStack_90 = (code *)&il2cpp_Project_Scripts_Input_InputStates__remove_OnSetState;
      auVar15 = func_0x03b39098(plVar13);
      goto il2cpp_Project_Scripts_Input_InputStates__remove_OnSetState;
    }
  }
  auVar15 = func_0x03b38d18();
  apcStack_60[0] = il2cpp_Utility_CheatMenuPresenter__InputEvent;
  puStack_50 = unaff_x22;
  plStack_48 = plVar14;
  uStack_40 = 0;
  pcStack_38 = (code *)param_1;
  if ((bRam0000000008d6d52a & 1) == 0) {
    func_0x03b38a70(PTR_DAT_087a7e70);
    func_0x03b38a70(PTR_DAT_087a7e78);
    bRam0000000008d6d52a = 1;
  }
  puVar6 = (undefined *)func_0x07ff94f0(auVar15._8_8_,*(undefined8 *)(auVar15._0_8_ + 0x60),0);
  puVar8 = PTR_DAT_087a7e78;
  if (((int)param_3 != 1) || (((ulong)puVar6 & 1) != 0)) {
    return puVar6;
  }
  if (*(int *)(*(long *)PTR_DAT_087a7e78 + 0xe4) == 0) {
    func_0x03b38bec();
  }
  plVar13 = (long *)func_0x0703214c(0);
  puVar6 = PTR_DAT_087a7e70;
  plVar14 = (long *)(param_3 & 0xffffffff);
  puVar3 = auVar15._8_8_;
  if (plVar13 != (long *)0x0) {
    lVar9 = *plVar13;
    uVar11 = (ulong)*(ushort *)(lVar9 + 0x12e);
    if (uVar11 != 0) {
      piVar12 = (int *)(*(long *)(lVar9 + 0xb0) + 8);
      do {
        if (*(long *)(piVar12 + -2) == *(long *)PTR_DAT_087a7e70) {
          puVar3 = (undefined8 *)(lVar9 + (long)(*piVar12 + 1) * 0x10 + 0x138);
          goto LAB_03ee2700;
        }
        uVar11 = uVar11 - 1;
        piVar12 = piVar12 + 4;
      } while (uVar11 != 0);
    }
    puVar3 = (undefined8 *)func_0x03b70e70(plVar13,*(long *)PTR_DAT_087a7e70,1);
LAB_03ee2700:
    uVar11 = (*(code *)*puVar3)(plVar13,puVar3[1]);
    plVar14 = plVar13;
    puVar3 = (undefined8 *)puVar6;
    if ((uVar11 & 1) == 0) {
      if (*(int *)(*(long *)puVar8 + 0xe4) == 0) {
        func_0x03b38bec();
      }
      plVar13 = (long *)func_0x0703214c(0);
      if (plVar13 != (long *)0x0) {
        lVar9 = *plVar13;
        uVar11 = (ulong)*(ushort *)(lVar9 + 0x12e);
        if (uVar11 != 0) {
          piVar12 = (int *)(*(long *)(lVar9 + 0xb0) + 8);
          do {
            if (*(long *)(piVar12 + -2) == *(long *)puVar6) {
              puVar3 = (undefined8 *)(lVar9 + (long)(*piVar12 + 0xc) * 0x10 + 0x138);
              goto LAB_03ee2804;
            }
            uVar11 = uVar11 - 1;
            piVar12 = piVar12 + 4;
          } while (uVar11 != 0);
        }
        puVar3 = (undefined8 *)func_0x03b70e70(plVar13,*(long *)puVar6,0xc);
LAB_03ee2804:
                    /* WARNING: Could not recover jumptable at 0x03ee2820. Too many branches */
                    /* WARNING: Treating indirect jump as call */
        puVar8 = (undefined *)(*(code *)*puVar3)(plVar13,1,1,puVar3[1]);
        return puVar8;
      }
    }
    else {
      if (*(int *)(*(long *)puVar8 + 0xe4) == 0) {
        func_0x03b38bec();
      }
      plVar13 = (long *)func_0x0703214c(0);
      if (plVar13 != (long *)0x0) {
        lVar9 = *plVar13;
        uVar11 = (ulong)*(ushort *)(lVar9 + 0x12e);
        if (uVar11 != 0) {
          piVar12 = (int *)(*(long *)(lVar9 + 0xb0) + 8);
          do {
            if (*(long *)(piVar12 + -2) == *(long *)puVar6) {
              puVar3 = (undefined8 *)(lVar9 + (long)(*piVar12 + 0xd) * 0x10 + 0x138);
              goto LAB_03ee27dc;
            }
            uVar11 = uVar11 - 1;
            piVar12 = piVar12 + 4;
          } while (uVar11 != 0);
        }
        puVar3 = (undefined8 *)func_0x03b70e70(plVar13,*(long *)puVar6,0xd);
LAB_03ee27dc:
                    /* WARNING: Could not recover jumptable at 0x03ee27f0. Too many branches */
                    /* WARNING: Treating indirect jump as call */
        puVar8 = (undefined *)(*(code *)*puVar3)(plVar13,puVar3[1]);
        return puVar8;
      }
    }
  }
  lVar9 = func_0x03b38d18();
  pcStack_90 = il2cpp_Utility_CheatMenuPresenter__OnDestroy;
  puStack_80 = (undefined *)0x8d6d000;
  if ((bRam0000000008d6d52b & 1) == 0) {
    func_0x03b38a70(PTR_DAT_087a7e58);
    func_0x03b38a70(PTR_DAT_087a7e60);
    func_0x03b38a70(PTR_DAT_087a7e68);
    bRam0000000008d6d52b = 1;
  }
  puVar7 = PTR_DAT_087a7e68;
  puVar6 = PTR_DAT_087a7e58;
  plVar13 = *(long **)(lVar9 + 0x68);
  if (plVar13 != (long *)0x0) {
    lVar10 = *plVar13;
    uVar11 = (ulong)*(ushort *)(lVar10 + 0x12e);
    if (uVar11 != 0) {
      piVar12 = (int *)(*(long *)(lVar10 + 0xb0) + 8);
      do {
        if (*(long *)(piVar12 + -2) == *(long *)PTR_DAT_087a7e60) {
          puVar4 = (undefined8 *)(lVar10 + (long)*piVar12 * 0x10 + 0x138);
          goto LAB_03ee28dc;
        }
        uVar11 = uVar11 - 1;
        piVar12 = piVar12 + 4;
      } while (uVar11 != 0);
    }
    puVar4 = (undefined8 *)func_0x03b70e70(plVar13,*(long *)PTR_DAT_087a7e60,0);
LAB_03ee28dc:
    lVar10 = (*(code *)*puVar4)(plVar13,puVar4[1]);
    uVar5 = func_0x03b38d08(*(undefined8 *)puVar7);
    auVar15._8_8_ = uVar5;
    auVar15._0_8_ = lVar10;
    func_0x044ffc4c(uVar5,lVar9,*(undefined8 *)puVar6,0);
    if (lVar10 != 0) {
      ppcVar1 = apcStack_60;
il2cpp_Project_Scripts_Input_InputStates__remove_OnSetState:
      *(code **)((long)ppcVar1 + -0x30) = pcStack_90;
      *(undefined **)((long)ppcVar1 + -0x20) = puStack_80;
      *(undefined **)((long)ppcVar1 + -0x18) = puVar8;
      *(undefined8 **)((long)ppcVar1 + -0x10) = puVar3;
      *(long **)((long)ppcVar1 + -8) = plVar14;
      if ((bRam0000000008d704b6 & 1) == 0) {
        func_0x03b38a70(PTR_DAT_087a7e68);
        bRam0000000008d704b6 = 1;
      }
      puVar8 = PTR_DAT_087a7e68;
      plVar14 = (long *)(auVar15._0_8_ + 0x18);
      puVar6 = (undefined *)*plVar14;
      while ((plVar13 = (long *)func_0x081bdab0(puVar6,auVar15._8_8_,0), plVar13 == (long *)0x0 ||
             (*plVar13 == *(long *)puVar8))) {
        puVar7 = (undefined *)func_0x03b70694(plVar14,plVar13,puVar6);
        bVar2 = puVar7 == puVar6;
        puVar6 = puVar7;
        if (bVar2) {
          return puVar7;
        }
      }
      auVar16 = func_0x03b39098(plVar13);
      *(undefined1 **)((long)ppcVar1 + -0x60) =
           &il2cpp_Project_Scripts_Input_InputStates__remove_OnAddState;
      *(undefined **)((long)ppcVar1 + -0x50) = puVar8;
      *(undefined **)((long)ppcVar1 + -0x48) = puVar6;
      *(long **)((long)ppcVar1 + -0x40) = plVar14;
      *(long *)((long)ppcVar1 + -0x38) = auVar15._8_8_;
      if ((bRam0000000008d704b8 & 1) == 0) {
        func_0x03b38a70(PTR_DAT_087949b0);
        bRam0000000008d704b8 = 1;
      }
      puVar8 = PTR_DAT_087949b0;
      plVar14 = (long *)(auVar16._0_8_ + 0x20);
      puVar6 = (undefined *)*plVar14;
      while ((plVar13 = (long *)func_0x081bdab0(puVar6,auVar16._8_8_,0), plVar13 == (long *)0x0 ||
             (*plVar13 == *(long *)puVar8))) {
        puVar7 = (undefined *)func_0x03b70694(plVar14,plVar13,puVar6);
        bVar2 = puVar7 == puVar6;
        puVar6 = puVar7;
        if (bVar2) {
          return puVar7;
        }
      }
      puVar8 = (undefined *)func_0x03b39098(plVar13);
      return puVar8;
    }
  }
  puVar6 = (undefined *)func_0x03b38d18();
  puVar8 = PTR_DAT_08794270;
  if ((bRam0000000008d83ee5 & 1) == 0) {
    func_0x03b38a70(PTR_DAT_08794270,0);
    bRam0000000008d83ee5 = 1;
  }
  if (*(int *)(*(long *)puVar8 + 0xe4) == 0) {
    func_0x03b38bec();
  }
  return puVar6;
}


