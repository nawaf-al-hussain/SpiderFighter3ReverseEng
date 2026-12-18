// GameServices.HeroesTeam.HeroesTeamManager::set_IsEnabled
// ELF VA: 0x4178d20  (Ghidra address 0x4278d20, image base 0x100000)
// exported by scripts/ghidra/ExportGameplayDecomp.java (Ghidra headless)

void il2cpp_GameServices_HeroesTeam_HeroesTeamManager__set_IsEnabled(long param_1,byte param_2)

{
  uint uVar1;
  undefined *puVar2;
  undefined *puVar3;
  undefined *puVar4;
  undefined *puVar5;
  undefined *puVar6;
  ulong uVar7;
  undefined8 uVar8;
  undefined8 *puVar9;
  undefined8 uVar10;
  long lVar11;
  int *piVar12;
  long unaff_x19;
  undefined8 unaff_x20;
  long *plVar13;
  undefined8 unaff_x21;
  code *unaff_x30;
  undefined1 auVar14 [16];
  code *pcStack_40;
  
  if (*(byte *)(param_1 + 0xa0) == (param_2 & 1)) {
    return;
  }
  *(byte *)(param_1 + 0xa0) = param_2 & 1;
  uVar7 = il2cpp_GameServices_HeroesTeam_HeroesTeamManager__get_IsBlocked();
  puVar3 = PTR_DAT_087bb450;
  puVar2 = PTR_DAT_087b5548;
  if ((uVar7 & 1) != 0) {
    return;
  }
  if (*(char *)(param_1 + 0xa0) == '\0') {
    lVar11 = param_1;
  }
  else {
    pcStack_40 = unaff_x30;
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
    il2cpp_GameServices_HeroesTeam_HeroesTeamManager__Unsubscribe(param_1);
    plVar13 = *(long **)(param_1 + 0x30);
    uVar8 = func_0x03b38d08(*(undefined8 *)puVar2);
    func_0x067ae0e4(uVar8,param_1,*(undefined8 *)puVar3,0);
    if (plVar13 != (long *)0x0) {
      lVar11 = *plVar13;
      uVar7 = (ulong)*(ushort *)(lVar11 + 0x12e);
      if (uVar7 != 0) {
        piVar12 = (int *)(*(long *)(lVar11 + 0xb0) + 8);
        do {
          if (*(long *)(piVar12 + -2) == *(long *)PTR_DAT_087b4d30) {
            puVar9 = (undefined8 *)(lVar11 + (long)(*piVar12 + 1) * 0x10 + 0x138);
            goto LAB_04278efc;
          }
          uVar7 = uVar7 - 1;
          piVar12 = piVar12 + 4;
        } while (uVar7 != 0);
      }
      puVar9 = (undefined8 *)func_0x03b70e70(plVar13,*(long *)PTR_DAT_087b4d30,1);
LAB_04278efc:
      (*(code *)*puVar9)(plVar13,uVar8,puVar9[1]);
      puVar6 = PTR_DAT_087bb460;
      puVar5 = PTR_DAT_087bb458;
      puVar4 = PTR_DAT_087a85c8;
      puVar3 = PTR_DAT_087a14e8;
      puVar2 = PTR_DAT_0879d4b8;
      plVar13 = *(long **)(param_1 + 0x28);
      if (plVar13 != (long *)0x0) {
        lVar11 = *plVar13;
        uVar7 = (ulong)*(ushort *)(lVar11 + 0x12e);
        if (uVar7 != 0) {
          piVar12 = (int *)(*(long *)(lVar11 + 0xb0) + 8);
          do {
            if (*(long *)(piVar12 + -2) == *(long *)PTR_DAT_087a7488) {
              puVar9 = (undefined8 *)(lVar11 + (long)*piVar12 * 0x10 + 0x138);
              goto LAB_04278f90;
            }
            uVar7 = uVar7 - 1;
            piVar12 = piVar12 + 4;
          } while (uVar7 != 0);
        }
        puVar9 = (undefined8 *)func_0x03b70e70(plVar13,*(long *)PTR_DAT_087a7488,0);
LAB_04278f90:
        uVar8 = (*(code *)*puVar9)(plVar13,puVar9[1]);
        uVar10 = func_0x03b38d08(*(undefined8 *)puVar2);
        func_0x066cf658(uVar10,param_1,*(undefined8 *)puVar5,0);
        uVar8 = func_0x04b5c41c(uVar8,uVar10,*(undefined8 *)puVar3);
        *(undefined8 *)(param_1 + 0x90) = uVar8;
        func_0x03b38a1c();
        plVar13 = *(long **)(param_1 + 0x10);
        uVar8 = func_0x03b38d08(*(undefined8 *)puVar4);
        func_0x067ae0e4(uVar8,param_1,*(undefined8 *)puVar6,0);
        puVar2 = PTR_DAT_087a7528;
        if (plVar13 != (long *)0x0) {
          lVar11 = *plVar13;
          uVar7 = (ulong)*(ushort *)(lVar11 + 0x12e);
          if (uVar7 != 0) {
            piVar12 = (int *)(*(long *)(lVar11 + 0xb0) + 8);
            do {
              if (*(long *)(piVar12 + -2) == *(long *)PTR_DAT_087a75e8) {
                puVar9 = (undefined8 *)(lVar11 + (long)*piVar12 * 0x10 + 0x138);
                goto code_r0x04279060;
              }
              uVar7 = uVar7 - 1;
              piVar12 = piVar12 + 4;
            } while (uVar7 != 0);
          }
          puVar9 = (undefined8 *)func_0x03b70e70(plVar13,*(long *)PTR_DAT_087a75e8,0);
code_r0x04279060:
          (*(code *)*puVar9)(plVar13,uVar8,puVar9[1]);
          uVar8 = *(undefined8 *)puVar2;
          uVar10 = 1;
          goto il2cpp_PlayerPrefsUtility__SetBool;
        }
      }
    }
    unaff_x20 = 0;
    unaff_x30 = il2cpp_GameServices_HeroesTeam_HeroesTeamManager__Disable;
    lVar11 = func_0x03b38d18();
    register0x00000008 = (BADSPACEBASE *)&pcStack_40;
    unaff_x19 = param_1;
    unaff_x21 = uVar8;
  }
  puVar2 = PTR_DAT_087a7528;
  *(code **)((long)register0x00000008 + -0x20) = unaff_x30;
  *(undefined8 *)((long)register0x00000008 + -0x18) = unaff_x21;
  *(undefined8 *)((long)register0x00000008 + -0x10) = unaff_x20;
  *(long *)((long)register0x00000008 + -8) = unaff_x19;
  if ((bRam0000000008d6eec7 & 1) == 0) {
    func_0x03b38a70(PTR_DAT_087a7528);
    bRam0000000008d6eec7 = 1;
  }
  il2cpp_GameServices_HeroesTeam_HeroesTeamManager__Unsubscribe(lVar11);
  il2cpp_GameServices_HeroesTeam_HeroesTeamManager__DestroyAll(lVar11);
  uVar8 = *(undefined8 *)puVar2;
  unaff_x20 = *(undefined8 *)((long)register0x00000008 + -0x10);
  unaff_x19 = *(long *)((long)register0x00000008 + -8);
  uVar10 = 0;
  pcStack_40 = *(code **)((long)register0x00000008 + -0x20);
  unaff_x21 = *(undefined8 *)((long)register0x00000008 + -0x18);
il2cpp_PlayerPrefsUtility__SetBool:
  *(code **)((long)register0x00000008 + -0x10) = pcStack_40;
  *(long *)((long)register0x00000008 + -8) = unaff_x19;
  uVar7 = func_0x07b7ee2c(uVar8,uVar10,0);
  if ((uVar7 & 1) != 0) {
    return;
  }
  func_0x03b38a84(PTR_DAT_0883d860);
  uVar8 = func_0x03b38d08();
  uVar10 = func_0x03b38a84(PTR_DAT_0883d868);
  func_0x07b7edc4(uVar8,uVar10);
  uVar10 = func_0x03b38a84(PTR_DAT_0883d870);
  auVar14 = func_0x03b38bdc(uVar8,uVar10);
  lVar11 = auVar14._0_8_;
  *(undefined8 *)((long)register0x00000008 + -0x30) = 0x7b7f494;
  *(undefined8 *)((long)register0x00000008 + -0x28) = unaff_x21;
  *(undefined8 *)((long)register0x00000008 + -0x20) = unaff_x20;
  *(undefined8 *)((long)register0x00000008 + -0x18) = uVar8;
  if ((bRam0000000008d83cac & 1) == 0) {
    func_0x03b38a70(PTR_DAT_0883b240);
    func_0x03b38a70(PTR_DAT_08804040);
    bRam0000000008d83cac = 1;
  }
  *(undefined8 *)((long)register0x00000008 + -0x50) = 0;
  *(undefined8 *)((long)register0x00000008 + -0x48) = 0;
  *(undefined8 *)((long)register0x00000008 + -0x60) = 0;
  *(undefined8 *)((long)register0x00000008 + -0x58) = 0;
  if (lVar11 == 0) {
    *(undefined8 *)((long)register0x00000008 + -0x60) = 0;
    *(undefined8 *)((long)register0x00000008 + -0x58) = 0;
  }
  else if (*(int *)(lVar11 + 0x10) == 0) {
    uVar8 = func_0x081d19b0(1,0);
    uVar8 = func_0x081d19b8(uVar8,0);
    *(undefined8 *)((long)register0x00000008 + -0x40) = 0;
    *(undefined8 *)((long)register0x00000008 + -0x38) = 0;
    func_0x07b91080((undefined1 *)((long)register0x00000008 + -0x40),uVar8,0,0);
    *(undefined8 *)((long)register0x00000008 + -0x58) =
         *(undefined8 *)((long)register0x00000008 + -0x38);
    *(undefined8 *)((long)register0x00000008 + -0x60) =
         *(undefined8 *)((long)register0x00000008 + -0x40);
  }
  else {
    if (cRam0000000008d79d14 == '\0') {
      func_0x03b38a70(PTR_DAT_087d2308);
      cRam0000000008d79d14 = '\x01';
    }
    uVar8 = func_0x07ff7d50(lVar11,0);
    uVar1 = *(uint *)(lVar11 + 0x10);
    uVar10 = *(undefined8 *)PTR_DAT_0883b240;
    *(undefined8 *)((long)register0x00000008 + -0x50) = uVar8;
    *(ulong *)((long)register0x00000008 + -0x48) = (ulong)uVar1;
    uVar8 = func_0x05be2ca4((undefined1 *)((long)register0x00000008 + -0x50),uVar10);
    func_0x07b91080((undefined1 *)((long)register0x00000008 + -0x60),uVar8,
                    *(undefined4 *)((long)register0x00000008 + -0x48),0);
  }
  if (pcRam0000000008d83ce0 == (code *)0x0) {
    pcRam0000000008d83ce0 = (code *)func_0x03b38a34(&UNK_0198a002);
  }
  (*pcRam0000000008d83ce0)
            ((undefined1 *)((long)register0x00000008 + -0x60),auVar14._8_8_ & 0xffffffff);
  return;
}


