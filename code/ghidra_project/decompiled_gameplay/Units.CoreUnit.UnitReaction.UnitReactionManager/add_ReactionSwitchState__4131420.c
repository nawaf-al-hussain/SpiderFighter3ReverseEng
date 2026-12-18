// Units.CoreUnit.UnitReaction.UnitReactionManager::add_ReactionSwitchState
// ELF VA: 0x4131420  (Ghidra address 0x4231420, image base 0x100000)
// exported by scripts/ghidra/ExportGameplayDecomp.java (Ghidra headless)

undefined8 *
il2cpp_Units_CoreUnit_UnitReaction_UnitReactionManager__add_ReactionSwitchState
          (long param_1,undefined8 param_2)

{
  undefined *puVar1;
  undefined *puVar2;
  undefined *puVar3;
  bool bVar4;
  uint uVar5;
  int iVar6;
  undefined4 uVar7;
  long lVar8;
  long lVar9;
  undefined8 *puVar10;
  undefined8 *puVar11;
  undefined8 uVar12;
  ulong uVar13;
  int *piVar14;
  long *plVar15;
  undefined8 *puVar16;
  undefined8 uVar17;
  undefined1 auVar18 [16];
  undefined1 auVar19 [12];
  long lStack_d8;
  undefined8 *puStack_d0;
  undefined8 uStack_c8;
  undefined8 uStack_c0;
  long *plStack_b8;
  code *pcStack_b0;
  undefined8 uStack_a8;
  long lStack_a0;
  undefined8 *puStack_98;
  undefined8 *puStack_90;
  undefined8 uStack_88;
  code *pcStack_80;
  undefined *puStack_70;
  undefined8 uStack_68;
  long lStack_60;
  undefined8 *puStack_58;
  long *plStack_50;
  undefined8 uStack_48;
  
  if ((bRam0000000008d6ecd9 & 1) == 0) {
    func_0x03b38a70(PTR_DAT_087a8ad0);
    bRam0000000008d6ecd9 = 1;
  }
  puVar1 = PTR_DAT_087a8ad0;
  plVar15 = (long *)(param_1 + 0x10);
  puVar11 = (undefined8 *)*plVar15;
  do {
    lVar8 = func_0x081bd8c4(puVar11,param_2,0);
    if (lVar8 == 0) {
      lVar9 = 0;
    }
    else {
      uVar17 = *(undefined8 *)puVar1;
      lVar9 = func_0x03b38bf0(lVar8,uVar17);
      if (lVar9 == 0) {
        auVar18 = func_0x03b39098(lVar8,uVar17);
        uVar12 = auVar18._8_8_;
        pcStack_80 = 
        il2cpp_Units_CoreUnit_UnitReaction_UnitReactionManager__remove_ReactionSwitchState;
        puStack_70 = puVar1;
        uStack_68 = uVar17;
        lStack_60 = lVar8;
        puStack_58 = puVar11;
        plStack_50 = plVar15;
        uStack_48 = param_2;
        if ((bRam0000000008d6ecda & 1) == 0) {
          func_0x03b38a70(PTR_DAT_087a8ad0);
          bRam0000000008d6ecda = 1;
        }
        puVar1 = PTR_DAT_087a8ad0;
        puVar16 = (undefined8 *)(auVar18._0_8_ + 0x10);
        puVar11 = (undefined8 *)*puVar16;
        break;
      }
    }
    puVar16 = (undefined8 *)func_0x03b70694(plVar15,lVar9,puVar11);
    bVar4 = puVar16 == puVar11;
    puVar11 = puVar16;
    if (bVar4) {
      return puVar16;
    }
  } while( true );
LAB_04231514:
  lVar8 = func_0x081bdab0(puVar11,uVar12,0);
  if (lVar8 == 0) {
    lVar9 = 0;
  }
  else {
    uVar17 = *(undefined8 *)puVar1;
    lVar9 = func_0x03b38bf0(lVar8,uVar17);
    if (lVar9 == 0) {
      lVar9 = func_0x03b39098(lVar8,uVar17);
      pcStack_b0 = il2cpp_Units_CoreUnit_UnitReaction_UnitReactionManager__get_HasActive;
      uStack_a8 = uVar17;
      lStack_a0 = lVar8;
      puStack_98 = puVar11;
      puStack_90 = puVar16;
      uStack_88 = uVar12;
      if ((bRam0000000008d6ecdb & 1) == 0) {
        func_0x03b38a70(PTR_DAT_087b8800);
        func_0x03b38a70(PTR_DAT_087b8808);
        func_0x03b38a70(PTR_DAT_087b8810);
        func_0x03b38a70(PTR_DAT_087ad528);
        func_0x03b38a70(PTR_DAT_087b8818);
        bRam0000000008d6ecdb = 1;
      }
      puVar3 = PTR_DAT_087b8808;
      puVar2 = PTR_DAT_087b8800;
      puVar1 = PTR_DAT_087ad528;
      uStack_c8 = 0;
      uStack_c0 = 0;
      plStack_b8 = (long *)0x0;
      if (*(long *)(lVar9 + 0x28) == 0) goto LAB_042316cc;
      func_0x0547b2a8(&uStack_c8,*(long *)(lVar9 + 0x28),*(undefined8 *)PTR_DAT_087b8818);
      lStack_d8 = 0;
      puStack_d0 = &uStack_c8;
      goto LAB_04231628;
    }
  }
  puVar10 = (undefined8 *)func_0x03b70694(puVar16,lVar9,puVar11);
  bVar4 = puVar10 == puVar11;
  puVar11 = puVar10;
  if (bVar4) {
    return puVar10;
  }
  goto LAB_04231514;
LAB_04231628:
  do {
    uVar5 = func_0x068bbed8(&uStack_c8,*(undefined8 *)puVar3);
    plVar15 = plStack_b8;
    if ((uVar5 & 1) == 0) break;
    if (plStack_b8 == (long *)0x0) {
      func_0x03b38d18();
      puVar11 = (undefined8 *)puVar2;
LAB_042316cc:
      auVar19 = func_0x03b38d18();
      uVar17 = auVar19._0_8_;
      if (auVar19._8_4_ != 1) {
LAB_04231714:
        func_0x036a4fc0(&lStack_d8);
        func_0x03c2743c(uVar17);
        uVar17 = func_0x03690690();
        puVar1 = PTR_DAT_087b8820;
        if ((bRam0000000008d6ecdc & 1) == 0) {
          func_0x03b38a70(PTR_DAT_087b8820);
          bRam0000000008d6ecdc = 1;
        }
        puVar11 = (undefined8 *)func_0x03b38d08(*(undefined8 *)puVar1);
        func_0x081ba04c(puVar11,0);
        *(undefined4 *)(puVar11 + 2) = 0xfffffffe;
        uVar7 = func_0x081bdff0(0);
        *(undefined4 *)(puVar11 + 4) = uVar7;
        puVar11[5] = uVar17;
        func_0x03b38a1c(puVar11 + 5,uVar17);
        return puVar11;
      }
      plVar15 = (long *)func_0x0825eb20(uVar17);
      lVar8 = *plVar15;
      lStack_d8 = lVar8;
      func_0x0825eb30();
      func_0x068bbed4(puStack_d0,*puVar11);
      uVar5 = 0;
      if (lVar8 != 0) {
        uVar17 = func_0x03b38d10(lVar8);
        goto LAB_04231714;
      }
      goto LAB_042316b0;
    }
    lVar8 = *plStack_b8;
    uVar13 = (ulong)*(ushort *)(lVar8 + 0x12e);
    if (uVar13 != 0) {
      piVar14 = (int *)(*(long *)(lVar8 + 0xb0) + 8);
      do {
        if (*(long *)(piVar14 + -2) == *(long *)puVar1) {
          puVar11 = (undefined8 *)(lVar8 + (long)*piVar14 * 0x10 + 0x138);
          goto LAB_04231690;
        }
        uVar13 = uVar13 - 1;
        piVar14 = piVar14 + 4;
      } while (uVar13 != 0);
    }
    puVar11 = (undefined8 *)func_0x03b70e70(plStack_b8,*(long *)puVar1,0);
LAB_04231690:
    iVar6 = (*(code *)*puVar11)(plVar15,puVar11[1]);
  } while (iVar6 != 3);
  func_0x068bbed4(&uStack_c8,*(undefined8 *)puVar2);
LAB_042316b0:
  return (undefined8 *)(ulong)(uVar5 & 1);
}


