// Units.CoreUnit.Animator.UnitAnimatorController::SetStyles
// ELF VA: 0x3f7a4e4  (Ghidra address 0x407a4e4, image base 0x100000)
// exported by scripts/ghidra/ExportGameplayDecomp.java (Ghidra headless)

long il2cpp_Units_CoreUnit_Animator_UnitAnimatorController__SetStyles
               (long param_1,long param_2,uint param_3)

{
  undefined *puVar1;
  bool bVar2;
  long lVar3;
  long lVar4;
  long lVar5;
  undefined8 *puVar6;
  undefined8 uVar7;
  undefined8 uVar8;
  ulong uVar9;
  int *piVar10;
  long *plVar11;
  undefined1 auVar12 [16];
  
  if ((bRam0000000008d6dfb1 & 1) == 0) {
    func_0x03b38a70(PTR_DAT_087a8f58);
    func_0x03b38a70(PTR_DAT_087a8838);
    bRam0000000008d6dfb1 = 1;
  }
  if (param_2 != 0) {
    if (*(int *)(param_2 + 0x20) == 0) {
      plVar11 = (long *)(param_1 + 0x90);
    }
    else {
      if (*(int *)(param_2 + 0x20) != 1)
      goto il2cpp_Units_CoreUnit_Animator_UnitAnimatorController__add_AnimationEvent;
      plVar11 = (long *)(param_1 + 0x88);
    }
    *plVar11 = param_2;
    lVar5 = func_0x03b38a1c(plVar11,param_2);
    plVar11 = *(long **)(param_1 + 0xa0);
    if (plVar11 == (long *)0x0) {
      return lVar5;
    }
    lVar5 = *plVar11;
    uVar9 = (ulong)*(ushort *)(lVar5 + 0x12e);
    if (uVar9 != 0) {
      piVar10 = (int *)(*(long *)(lVar5 + 0xb0) + 8);
      do {
        if (*(long *)(piVar10 + -2) == *(long *)PTR_DAT_087a8838) {
          puVar6 = (undefined8 *)(lVar5 + (long)(*piVar10 + 3) * 0x10 + 0x138);
          goto LAB_0407a5c4;
        }
        uVar9 = uVar9 - 1;
        piVar10 = piVar10 + 4;
      } while (uVar9 != 0);
    }
    puVar6 = (undefined8 *)func_0x03b70e70(plVar11,*(long *)PTR_DAT_087a8838,3);
LAB_0407a5c4:
    plVar11 = (long *)(*(code *)*puVar6)(plVar11,puVar6[1]);
    uVar7 = il2cpp_Units_CoreUnit_Animator_UnitAnimatorController__get_Style(param_1);
    if (plVar11 != (long *)0x0) {
      lVar5 = *plVar11;
      uVar9 = (ulong)*(ushort *)(lVar5 + 0x12e);
      if (uVar9 != 0) {
        piVar10 = (int *)(*(long *)(lVar5 + 0xb0) + 8);
        do {
          if (*(long *)(piVar10 + -2) == *(long *)PTR_DAT_087a8f58) {
            puVar6 = (undefined8 *)(lVar5 + (long)(*piVar10 + 0x21) * 0x10 + 0x138);
            goto LAB_0407a63c;
          }
          uVar9 = uVar9 - 1;
          piVar10 = piVar10 + 4;
        } while (uVar9 != 0);
      }
      puVar6 = (undefined8 *)func_0x03b70e70(plVar11,*(long *)PTR_DAT_087a8f58,0x21);
LAB_0407a63c:
                    /* WARNING: Could not recover jumptable at 0x0407a658. Too many branches */
                    /* WARNING: Treating indirect jump as call */
      lVar5 = (*(code *)*puVar6)(plVar11,uVar7,param_3 & 1,puVar6[1]);
      return lVar5;
    }
  }
  func_0x03b38d18();
il2cpp_Units_CoreUnit_Animator_UnitAnimatorController__add_AnimationEvent:
  func_0x03b38a84(PTR_DAT_08796d28);
  uVar7 = func_0x03b38d08();
  func_0x080e9430(uVar7,0);
  uVar8 = func_0x03b38a84(PTR_DAT_087af250);
  auVar12 = func_0x03b38bdc(uVar7,uVar8);
  if ((bRam0000000008d6dfac & 1) == 0) {
    func_0x03b38a70(PTR_DAT_08794290);
    bRam0000000008d6dfac = 1;
  }
  puVar1 = PTR_DAT_08794290;
  plVar11 = (long *)(auVar12._0_8_ + 0x98);
  lVar5 = *plVar11;
  do {
    lVar3 = func_0x081bd8c4(lVar5,auVar12._8_8_,0);
    if (lVar3 == 0) {
      lVar4 = 0;
    }
    else {
      uVar7 = *(undefined8 *)puVar1;
      lVar4 = func_0x03b38bf0(lVar3,uVar7);
      if (lVar4 == 0) {
        auVar12 = func_0x03b39098(lVar3,uVar7);
        if ((bRam0000000008d6dfad & 1) == 0) {
          func_0x03b38a70(PTR_DAT_08794290);
          bRam0000000008d6dfad = 1;
        }
        puVar1 = PTR_DAT_08794290;
        plVar11 = (long *)(auVar12._0_8_ + 0x98);
        lVar5 = *plVar11;
        do {
          lVar3 = func_0x081bdab0(lVar5,auVar12._8_8_,0);
          if (lVar3 == 0) {
            lVar4 = 0;
          }
          else {
            uVar7 = *(undefined8 *)puVar1;
            lVar4 = func_0x03b38bf0(lVar3,uVar7);
            if (lVar4 == 0) {
              lVar5 = func_0x03b39098(lVar3,uVar7);
              return *(long *)(lVar5 + 0xa0);
            }
          }
          lVar3 = func_0x03b70694(plVar11,lVar4,lVar5);
          bVar2 = lVar3 != lVar5;
          lVar5 = lVar3;
        } while (bVar2);
        return lVar3;
      }
    }
    lVar3 = func_0x03b70694(plVar11,lVar4,lVar5);
    bVar2 = lVar3 == lVar5;
    lVar5 = lVar3;
    if (bVar2) {
      return lVar3;
    }
  } while( true );
}


