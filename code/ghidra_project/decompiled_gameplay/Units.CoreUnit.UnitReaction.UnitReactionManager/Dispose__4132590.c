// Units.CoreUnit.UnitReaction.UnitReactionManager::Dispose
// ELF VA: 0x4132590  (Ghidra address 0x4232590, image base 0x100000)
// exported by scripts/ghidra/ExportGameplayDecomp.java (Ghidra headless)

undefined8 * il2cpp_Units_CoreUnit_UnitReaction_UnitReactionManager__Dispose(long param_1)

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
  long *plVar12;
  undefined8 uVar13;
  ulong uVar14;
  int *piVar15;
  undefined8 *puVar16;
  undefined8 uVar17;
  undefined1 auVar18 [12];
  long lStack_98;
  undefined8 *puStack_90;
  undefined8 uStack_88;
  undefined8 uStack_80;
  long *plStack_78;
  code *pcStack_70;
  undefined8 uStack_68;
  long lStack_60;
  undefined8 *puStack_58;
  undefined8 *puStack_50;
  undefined8 uStack_48;
  
  puVar2 = PTR_DAT_087b8870;
  puVar1 = PTR_DAT_087a8ad0;
  if ((bRam0000000008d6ece7 & 1) == 0) {
    func_0x03b38a70(PTR_DAT_087a8ad0);
    func_0x03b38a70(PTR_DAT_087b8870);
    bRam0000000008d6ece7 = 1;
  }
  uVar13 = func_0x03b38d08(*(undefined8 *)puVar1);
  func_0x068cf124(uVar13,param_1,*(undefined8 *)puVar2,0);
  if ((bRam0000000008d6ecda & 1) == 0) {
    func_0x03b38a70(PTR_DAT_087a8ad0);
    bRam0000000008d6ecda = 1;
  }
  puVar1 = PTR_DAT_087a8ad0;
  puVar16 = (undefined8 *)(param_1 + 0x10);
  puVar11 = (undefined8 *)*puVar16;
  do {
    lVar8 = func_0x081bdab0(puVar11,uVar13,0);
    if (lVar8 == 0) {
      lVar9 = 0;
    }
    else {
      uVar17 = *(undefined8 *)puVar1;
      lVar9 = func_0x03b38bf0(lVar8,uVar17);
      if (lVar9 == 0) {
        lVar9 = func_0x03b39098(lVar8,uVar17);
        pcStack_70 = il2cpp_Units_CoreUnit_UnitReaction_UnitReactionManager__get_HasActive;
        uStack_68 = uVar17;
        lStack_60 = lVar8;
        puStack_58 = puVar11;
        puStack_50 = puVar16;
        uStack_48 = uVar13;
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
        uStack_88 = 0;
        uStack_80 = 0;
        plStack_78 = (long *)0x0;
        if (*(long *)(lVar9 + 0x28) == 0) goto LAB_042316cc;
        func_0x0547b2a8(&uStack_88,*(long *)(lVar9 + 0x28),*(undefined8 *)PTR_DAT_087b8818);
        lStack_98 = 0;
        puStack_90 = &uStack_88;
        break;
      }
    }
    puVar10 = (undefined8 *)func_0x03b70694(puVar16,lVar9,puVar11);
    bVar4 = puVar10 == puVar11;
    puVar11 = puVar10;
    if (bVar4) {
      return puVar10;
    }
  } while( true );
  do {
    uVar5 = func_0x068bbed8(&uStack_88,*(undefined8 *)puVar3);
    plVar12 = plStack_78;
    if ((uVar5 & 1) == 0) break;
    if (plStack_78 == (long *)0x0) {
      func_0x03b38d18();
      puVar11 = (undefined8 *)puVar2;
LAB_042316cc:
      auVar18 = func_0x03b38d18();
      uVar13 = auVar18._0_8_;
      if (auVar18._8_4_ != 1) {
LAB_04231714:
        func_0x036a4fc0(&lStack_98);
        func_0x03c2743c(uVar13);
        uVar13 = func_0x03690690();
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
        puVar11[5] = uVar13;
        func_0x03b38a1c(puVar11 + 5,uVar13);
        return puVar11;
      }
      plVar12 = (long *)func_0x0825eb20(uVar13);
      lVar8 = *plVar12;
      lStack_98 = lVar8;
      func_0x0825eb30();
      func_0x068bbed4(puStack_90,*puVar11);
      uVar5 = 0;
      if (lVar8 != 0) {
        uVar13 = func_0x03b38d10(lVar8);
        goto LAB_04231714;
      }
      goto LAB_042316b0;
    }
    lVar8 = *plStack_78;
    uVar14 = (ulong)*(ushort *)(lVar8 + 0x12e);
    if (uVar14 != 0) {
      piVar15 = (int *)(*(long *)(lVar8 + 0xb0) + 8);
      do {
        if (*(long *)(piVar15 + -2) == *(long *)puVar1) {
          puVar11 = (undefined8 *)(lVar8 + (long)*piVar15 * 0x10 + 0x138);
          goto LAB_04231690;
        }
        uVar14 = uVar14 - 1;
        piVar15 = piVar15 + 4;
      } while (uVar14 != 0);
    }
    puVar11 = (undefined8 *)func_0x03b70e70(plStack_78,*(long *)puVar1,0);
LAB_04231690:
    iVar6 = (*(code *)*puVar11)(plVar12,puVar11[1]);
  } while (iVar6 != 3);
  func_0x068bbed4(&uStack_88,*(undefined8 *)puVar2);
LAB_042316b0:
  return (undefined8 *)(ulong)(uVar5 & 1);
}


