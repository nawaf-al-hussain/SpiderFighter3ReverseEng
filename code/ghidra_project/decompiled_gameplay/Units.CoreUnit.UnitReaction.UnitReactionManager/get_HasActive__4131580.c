// Units.CoreUnit.UnitReaction.UnitReactionManager::get_HasActive
// ELF VA: 0x4131580  (Ghidra address 0x4231580, image base 0x100000)
// exported by scripts/ghidra/ExportGameplayDecomp.java (Ghidra headless)

ulong il2cpp_Units_CoreUnit_UnitReaction_UnitReactionManager__get_HasActive(long param_1)

{
  undefined *puVar1;
  undefined *puVar2;
  undefined *puVar3;
  uint uVar4;
  int iVar5;
  undefined4 uVar6;
  undefined8 *puVar7;
  long *plVar8;
  undefined8 uVar9;
  long lVar10;
  ulong uVar11;
  int *piVar12;
  undefined8 *unaff_x21;
  undefined1 auVar13 [12];
  long lStack_58;
  undefined8 *puStack_50;
  undefined8 uStack_48;
  undefined8 uStack_40;
  long *plStack_38;
  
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
  uStack_48 = 0;
  uStack_40 = 0;
  plStack_38 = (long *)0x0;
  if (*(long *)(param_1 + 0x28) == 0) {
LAB_042316cc:
    auVar13 = func_0x03b38d18();
    uVar9 = auVar13._0_8_;
    if (auVar13._8_4_ == 1) {
      plVar8 = (long *)func_0x0825eb20(uVar9);
      lVar10 = *plVar8;
      lStack_58 = lVar10;
      func_0x0825eb30();
      func_0x068bbed4(puStack_50,*unaff_x21);
      uVar4 = 0;
      if (lVar10 == 0) goto LAB_042316b0;
      uVar9 = func_0x03b38d10(lVar10);
    }
    func_0x036a4fc0(&lStack_58);
    func_0x03c2743c(uVar9);
    uVar9 = func_0x03690690();
    puVar1 = PTR_DAT_087b8820;
    if ((bRam0000000008d6ecdc & 1) == 0) {
      func_0x03b38a70(PTR_DAT_087b8820);
      bRam0000000008d6ecdc = 1;
    }
    uVar11 = func_0x03b38d08(*(undefined8 *)puVar1);
    func_0x081ba04c(uVar11,0);
    *(undefined4 *)(uVar11 + 0x10) = 0xfffffffe;
    uVar6 = func_0x081bdff0(0);
    *(undefined4 *)(uVar11 + 0x20) = uVar6;
    *(undefined8 *)(uVar11 + 0x28) = uVar9;
    func_0x03b38a1c((undefined8 *)(uVar11 + 0x28),uVar9);
    return uVar11;
  }
  func_0x0547b2a8(&uStack_48,*(long *)(param_1 + 0x28),*(undefined8 *)PTR_DAT_087b8818);
  lStack_58 = 0;
  puStack_50 = &uStack_48;
  do {
    uVar4 = func_0x068bbed8(&uStack_48,*(undefined8 *)puVar3);
    plVar8 = plStack_38;
    if ((uVar4 & 1) == 0) break;
    if (plStack_38 == (long *)0x0) {
      func_0x03b38d18();
      unaff_x21 = (undefined8 *)puVar2;
      goto LAB_042316cc;
    }
    lVar10 = *plStack_38;
    uVar11 = (ulong)*(ushort *)(lVar10 + 0x12e);
    if (uVar11 != 0) {
      piVar12 = (int *)(*(long *)(lVar10 + 0xb0) + 8);
      do {
        if (*(long *)(piVar12 + -2) == *(long *)puVar1) {
          puVar7 = (undefined8 *)(lVar10 + (long)*piVar12 * 0x10 + 0x138);
          goto LAB_04231690;
        }
        uVar11 = uVar11 - 1;
        piVar12 = piVar12 + 4;
      } while (uVar11 != 0);
    }
    puVar7 = (undefined8 *)func_0x03b70e70(plStack_38,*(long *)puVar1,0);
LAB_04231690:
    iVar5 = (*(code *)*puVar7)(plVar8,puVar7[1]);
  } while (iVar5 != 3);
  func_0x068bbed4(&uStack_48,*(undefined8 *)puVar2);
LAB_042316b0:
  return (ulong)(uVar4 & 1);
}


