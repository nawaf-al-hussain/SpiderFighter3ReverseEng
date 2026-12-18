// GameServices.HeroesTeam.HeroesTeamManager::get_IsBlocked
// ELF VA: 0x4178d6c  (Ghidra address 0x4278d6c, image base 0x100000)
// exported by scripts/ghidra/ExportGameplayDecomp.java (Ghidra headless)

ulong il2cpp_GameServices_HeroesTeam_HeroesTeamManager__get_IsBlocked(long param_1)

{
  uint uVar1;
  undefined *puVar2;
  undefined *puVar3;
  undefined *puVar4;
  undefined *puVar5;
  undefined *puVar6;
  code **ppcVar7;
  long lVar8;
  undefined8 uVar9;
  undefined8 *puVar10;
  undefined8 uVar11;
  long lVar12;
  ulong uVar13;
  int *piVar14;
  long *plVar15;
  undefined8 unaff_x21;
  undefined1 auVar16 [16];
  code *pcStack_80;
  code *pcStack_60;
  undefined8 uStack_30;
  undefined1 auStack_28 [8];
  
  if ((bRam0000000008d6eec3 & 1) == 0) {
    func_0x03b38a70(PTR_DAT_087a18d0);
    bRam0000000008d6eec3 = 1;
  }
  if (*(long *)(param_1 + 0x68) != 0) {
    return (ulong)(0 < *(int *)(*(long *)(param_1 + 0x68) + 0x20));
  }
  lVar8 = func_0x03b38d18();
  puVar3 = PTR_DAT_087bb450;
  puVar2 = PTR_DAT_087b5548;
  pcStack_60 = il2cpp_GameServices_HeroesTeam_HeroesTeamManager__Enable;
  uStack_30 = 0x8d6e000;
  if ((bRam0000000008d6eec6 & 1) == 0) {
    func_0x03b38a70(PTR_DAT_0879d4b8);
    func_0x03b38a70(PTR_DAT_087b5548);
    func_0x03b38a70(PTR_DAT_087a85c8);
    func_0x03b38a70(PTR_DAT_087bb458);
    func_0x03b38a70(PTR_DAT_087bb450);
    func_0x03b38a70(PTR_DAT_087bb460);
    func_0x03b38a70(PTR_DAT_087b4d30);
    func_0x03b38a70(PTR_DAT_087a7488);
    func_0x03b38a70(PTR_DAT_087a75e8);
    func_0x03b38a70(PTR_DAT_087a14e8);
    func_0x03b38a70(PTR_DAT_087a7528);
    bRam0000000008d6eec6 = 1;
  }
  il2cpp_GameServices_HeroesTeam_HeroesTeamManager__Unsubscribe(lVar8);
  plVar15 = *(long **)(lVar8 + 0x30);
  uVar9 = func_0x03b38d08(*(undefined8 *)puVar2);
  func_0x067ae0e4(uVar9,lVar8,*(undefined8 *)puVar3,0);
  if (plVar15 != (long *)0x0) {
    lVar12 = *plVar15;
    uVar13 = (ulong)*(ushort *)(lVar12 + 0x12e);
    if (uVar13 != 0) {
      piVar14 = (int *)(*(long *)(lVar12 + 0xb0) + 8);
      do {
        if (*(long *)(piVar14 + -2) == *(long *)PTR_DAT_087b4d30) {
          puVar10 = (undefined8 *)(lVar12 + (long)(*piVar14 + 1) * 0x10 + 0x138);
          goto LAB_04278efc;
        }
        uVar13 = uVar13 - 1;
        piVar14 = piVar14 + 4;
      } while (uVar13 != 0);
    }
    puVar10 = (undefined8 *)func_0x03b70e70(plVar15,*(long *)PTR_DAT_087b4d30,1);
LAB_04278efc:
    (*(code *)*puVar10)(plVar15,uVar9,puVar10[1]);
    puVar6 = PTR_DAT_087bb460;
    puVar5 = PTR_DAT_087bb458;
    puVar4 = PTR_DAT_087a85c8;
    puVar3 = PTR_DAT_087a14e8;
    puVar2 = PTR_DAT_0879d4b8;
    plVar15 = *(long **)(lVar8 + 0x28);
    if (plVar15 != (long *)0x0) {
      lVar12 = *plVar15;
      uVar13 = (ulong)*(ushort *)(lVar12 + 0x12e);
      if (uVar13 != 0) {
        piVar14 = (int *)(*(long *)(lVar12 + 0xb0) + 8);
        do {
          if (*(long *)(piVar14 + -2) == *(long *)PTR_DAT_087a7488) {
            puVar10 = (undefined8 *)(lVar12 + (long)*piVar14 * 0x10 + 0x138);
            goto LAB_04278f90;
          }
          uVar13 = uVar13 - 1;
          piVar14 = piVar14 + 4;
        } while (uVar13 != 0);
      }
      puVar10 = (undefined8 *)func_0x03b70e70(plVar15,*(long *)PTR_DAT_087a7488,0);
LAB_04278f90:
      uVar9 = (*(code *)*puVar10)(plVar15,puVar10[1]);
      uVar11 = func_0x03b38d08(*(undefined8 *)puVar2);
      func_0x066cf658(uVar11,lVar8,*(undefined8 *)puVar5,0);
      uVar9 = func_0x04b5c41c(uVar9,uVar11,*(undefined8 *)puVar3);
      *(undefined8 *)(lVar8 + 0x90) = uVar9;
      func_0x03b38a1c();
      plVar15 = *(long **)(lVar8 + 0x10);
      uVar9 = func_0x03b38d08(*(undefined8 *)puVar4);
      func_0x067ae0e4(uVar9,lVar8,*(undefined8 *)puVar6,0);
      puVar2 = PTR_DAT_087a7528;
      if (plVar15 != (long *)0x0) {
        lVar8 = *plVar15;
        uVar13 = (ulong)*(ushort *)(lVar8 + 0x12e);
        if (uVar13 != 0) {
          piVar14 = (int *)(*(long *)(lVar8 + 0xb0) + 8);
          do {
            if (*(long *)(piVar14 + -2) == *(long *)PTR_DAT_087a75e8) {
              puVar10 = (undefined8 *)(lVar8 + (long)*piVar14 * 0x10 + 0x138);
              goto code_r0x04279060;
            }
            uVar13 = uVar13 - 1;
            piVar14 = piVar14 + 4;
          } while (uVar13 != 0);
        }
        puVar10 = (undefined8 *)func_0x03b70e70(plVar15,*(long *)PTR_DAT_087a75e8,0);
code_r0x04279060:
        (*(code *)*puVar10)(plVar15,uVar9,puVar10[1]);
        uVar9 = *(undefined8 *)puVar2;
        uVar11 = 1;
        ppcVar7 = (code **)(auStack_28 + 8);
        lVar8 = param_1;
        pcStack_80 = pcStack_60;
        goto il2cpp_PlayerPrefsUtility__SetBool;
      }
    }
  }
  unaff_x21 = uVar9;
  uStack_30 = 0;
  uVar9 = func_0x03b38d18();
  puVar2 = PTR_DAT_087a7528;
  pcStack_80 = il2cpp_GameServices_HeroesTeam_HeroesTeamManager__Disable;
  if ((bRam0000000008d6eec7 & 1) == 0) {
    func_0x03b38a70(PTR_DAT_087a7528);
    bRam0000000008d6eec7 = 1;
  }
  il2cpp_GameServices_HeroesTeam_HeroesTeamManager__Unsubscribe(uVar9);
  il2cpp_GameServices_HeroesTeam_HeroesTeamManager__DestroyAll(uVar9);
  uVar9 = *(undefined8 *)puVar2;
  uVar11 = 0;
  ppcVar7 = &pcStack_60;
il2cpp_PlayerPrefsUtility__SetBool:
  *(code **)((long)ppcVar7 + -0x10) = pcStack_80;
  *(long *)((long)ppcVar7 + -8) = lVar8;
  uVar13 = func_0x07b7ee2c(uVar9,uVar11,0);
  if ((uVar13 & 1) != 0) {
    return uVar13;
  }
  func_0x03b38a84(PTR_DAT_0883d860);
  uVar9 = func_0x03b38d08();
  uVar11 = func_0x03b38a84(PTR_DAT_0883d868);
  func_0x07b7edc4(uVar9,uVar11);
  uVar11 = func_0x03b38a84(PTR_DAT_0883d870);
  auVar16 = func_0x03b38bdc(uVar9,uVar11);
  lVar8 = auVar16._0_8_;
  *(undefined8 *)((long)ppcVar7 + -0x30) = 0x7b7f494;
  *(undefined8 *)((long)ppcVar7 + -0x28) = unaff_x21;
  *(undefined8 *)((long)ppcVar7 + -0x20) = uStack_30;
  *(undefined8 *)((long)ppcVar7 + -0x18) = uVar9;
  if ((bRam0000000008d83cac & 1) == 0) {
    func_0x03b38a70(PTR_DAT_0883b240);
    func_0x03b38a70(PTR_DAT_08804040);
    bRam0000000008d83cac = 1;
  }
  *(undefined8 *)((long)ppcVar7 + -0x50) = 0;
  *(undefined8 *)((long)ppcVar7 + -0x48) = 0;
  *(undefined8 *)((long)ppcVar7 + -0x60) = 0;
  *(undefined8 *)((long)ppcVar7 + -0x58) = 0;
  if (lVar8 == 0) {
    *(undefined8 *)((long)ppcVar7 + -0x60) = 0;
    *(undefined8 *)((long)ppcVar7 + -0x58) = 0;
  }
  else if (*(int *)(lVar8 + 0x10) == 0) {
    uVar9 = func_0x081d19b0(1,0);
    uVar9 = func_0x081d19b8(uVar9,0);
    *(undefined8 *)((long)ppcVar7 + -0x40) = 0;
    *(undefined8 *)((long)ppcVar7 + -0x38) = 0;
    func_0x07b91080((undefined1 *)((long)ppcVar7 + -0x40),uVar9,0,0);
    *(undefined8 *)((long)ppcVar7 + -0x58) = *(undefined8 *)((long)ppcVar7 + -0x38);
    *(undefined8 *)((long)ppcVar7 + -0x60) = *(undefined8 *)((long)ppcVar7 + -0x40);
  }
  else {
    if (cRam0000000008d79d14 == '\0') {
      func_0x03b38a70(PTR_DAT_087d2308);
      cRam0000000008d79d14 = '\x01';
    }
    uVar9 = func_0x07ff7d50(lVar8,0);
    uVar1 = *(uint *)(lVar8 + 0x10);
    uVar11 = *(undefined8 *)PTR_DAT_0883b240;
    *(undefined8 *)((long)ppcVar7 + -0x50) = uVar9;
    *(ulong *)((long)ppcVar7 + -0x48) = (ulong)uVar1;
    uVar9 = func_0x05be2ca4((undefined1 *)((long)ppcVar7 + -0x50),uVar11);
    func_0x07b91080((undefined1 *)((long)ppcVar7 + -0x60),uVar9,
                    *(undefined4 *)((long)ppcVar7 + -0x48),0);
  }
  if (pcRam0000000008d83ce0 == (code *)0x0) {
    pcRam0000000008d83ce0 = (code *)func_0x03b38a34(&UNK_0198a002);
  }
  uVar13 = (*pcRam0000000008d83ce0)
                     ((undefined1 *)((long)ppcVar7 + -0x60),auVar16._8_8_ & 0xffffffff);
  return uVar13;
}


