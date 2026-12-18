// GameServices.HeroesTeam.HeroesTeamManager::Enable
// ELF VA: 0x4178dbc  (Ghidra address 0x4278dbc, image base 0x100000)
// exported by scripts/ghidra/ExportGameplayDecomp.java (Ghidra headless)

void il2cpp_GameServices_HeroesTeam_HeroesTeamManager__Enable(long param_1)

{
  uint uVar1;
  undefined *puVar2;
  undefined *puVar3;
  undefined *puVar4;
  undefined *puVar5;
  undefined *puVar6;
  undefined8 uVar7;
  undefined8 *puVar8;
  undefined8 uVar9;
  long lVar10;
  ulong uVar11;
  int *piVar12;
  long unaff_x19;
  undefined8 unaff_x20;
  long *plVar13;
  undefined8 unaff_x21;
  code *unaff_x30;
  undefined1 auVar14 [16];
  code *pcStack_60;
  undefined1 auStack_58 [24];
  
  puVar3 = PTR_DAT_087bb450;
  puVar2 = PTR_DAT_087b5548;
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
  uVar7 = func_0x03b38d08(*(undefined8 *)puVar2);
  func_0x067ae0e4(uVar7,param_1,*(undefined8 *)puVar3,0);
  if (plVar13 != (long *)0x0) {
    lVar10 = *plVar13;
    uVar11 = (ulong)*(ushort *)(lVar10 + 0x12e);
    if (uVar11 != 0) {
      piVar12 = (int *)(*(long *)(lVar10 + 0xb0) + 8);
      do {
        if (*(long *)(piVar12 + -2) == *(long *)PTR_DAT_087b4d30) {
          puVar8 = (undefined8 *)(lVar10 + (long)(*piVar12 + 1) * 0x10 + 0x138);
          goto LAB_04278efc;
        }
        uVar11 = uVar11 - 1;
        piVar12 = piVar12 + 4;
      } while (uVar11 != 0);
    }
    puVar8 = (undefined8 *)func_0x03b70e70(plVar13,*(long *)PTR_DAT_087b4d30,1);
LAB_04278efc:
    (*(code *)*puVar8)(plVar13,uVar7,puVar8[1]);
    puVar6 = PTR_DAT_087bb460;
    puVar5 = PTR_DAT_087bb458;
    puVar4 = PTR_DAT_087a85c8;
    puVar3 = PTR_DAT_087a14e8;
    puVar2 = PTR_DAT_0879d4b8;
    plVar13 = *(long **)(param_1 + 0x28);
    if (plVar13 != (long *)0x0) {
      lVar10 = *plVar13;
      uVar11 = (ulong)*(ushort *)(lVar10 + 0x12e);
      if (uVar11 != 0) {
        piVar12 = (int *)(*(long *)(lVar10 + 0xb0) + 8);
        do {
          if (*(long *)(piVar12 + -2) == *(long *)PTR_DAT_087a7488) {
            puVar8 = (undefined8 *)(lVar10 + (long)*piVar12 * 0x10 + 0x138);
            goto LAB_04278f90;
          }
          uVar11 = uVar11 - 1;
          piVar12 = piVar12 + 4;
        } while (uVar11 != 0);
      }
      puVar8 = (undefined8 *)func_0x03b70e70(plVar13,*(long *)PTR_DAT_087a7488,0);
LAB_04278f90:
      uVar7 = (*(code *)*puVar8)(plVar13,puVar8[1]);
      uVar9 = func_0x03b38d08(*(undefined8 *)puVar2);
      func_0x066cf658(uVar9,param_1,*(undefined8 *)puVar5,0);
      uVar7 = func_0x04b5c41c(uVar7,uVar9,*(undefined8 *)puVar3);
      *(undefined8 *)(param_1 + 0x90) = uVar7;
      func_0x03b38a1c();
      plVar13 = *(long **)(param_1 + 0x10);
      uVar7 = func_0x03b38d08(*(undefined8 *)puVar4);
      func_0x067ae0e4(uVar7,param_1,*(undefined8 *)puVar6,0);
      puVar2 = PTR_DAT_087a7528;
      if (plVar13 != (long *)0x0) {
        lVar10 = *plVar13;
        uVar11 = (ulong)*(ushort *)(lVar10 + 0x12e);
        if (uVar11 != 0) {
          piVar12 = (int *)(*(long *)(lVar10 + 0xb0) + 8);
          do {
            if (*(long *)(piVar12 + -2) == *(long *)PTR_DAT_087a75e8) {
              puVar8 = (undefined8 *)(lVar10 + (long)*piVar12 * 0x10 + 0x138);
              goto code_r0x04279060;
            }
            uVar11 = uVar11 - 1;
            piVar12 = piVar12 + 4;
          } while (uVar11 != 0);
        }
        puVar8 = (undefined8 *)func_0x03b70e70(plVar13,*(long *)PTR_DAT_087a75e8,0);
code_r0x04279060:
        (*(code *)*puVar8)(plVar13,uVar7,puVar8[1]);
        uVar7 = *(undefined8 *)puVar2;
        uVar9 = 1;
        param_1 = unaff_x19;
        goto il2cpp_PlayerPrefsUtility__SetBool;
      }
    }
  }
  unaff_x21 = uVar7;
  unaff_x20 = 0;
  uVar7 = func_0x03b38d18();
  puVar2 = PTR_DAT_087a7528;
  pcStack_60 = il2cpp_GameServices_HeroesTeam_HeroesTeamManager__Disable;
  if ((bRam0000000008d6eec7 & 1) == 0) {
    func_0x03b38a70(PTR_DAT_087a7528);
    bRam0000000008d6eec7 = 1;
  }
  il2cpp_GameServices_HeroesTeam_HeroesTeamManager__Unsubscribe(uVar7);
  il2cpp_GameServices_HeroesTeam_HeroesTeamManager__DestroyAll(uVar7);
  uVar7 = *(undefined8 *)puVar2;
  uVar9 = 0;
  register0x00000008 = (BADSPACEBASE *)(auStack_58 + 0x18);
  unaff_x30 = pcStack_60;
il2cpp_PlayerPrefsUtility__SetBool:
  *(code **)((long)register0x00000008 + -0x10) = unaff_x30;
  *(long *)((long)register0x00000008 + -8) = param_1;
  uVar11 = func_0x07b7ee2c(uVar7,uVar9,0);
  if ((uVar11 & 1) != 0) {
    return;
  }
  func_0x03b38a84(PTR_DAT_0883d860);
  uVar7 = func_0x03b38d08();
  uVar9 = func_0x03b38a84(PTR_DAT_0883d868);
  func_0x07b7edc4(uVar7,uVar9);
  uVar9 = func_0x03b38a84(PTR_DAT_0883d870);
  auVar14 = func_0x03b38bdc(uVar7,uVar9);
  lVar10 = auVar14._0_8_;
  *(undefined8 *)((long)register0x00000008 + -0x30) = 0x7b7f494;
  *(undefined8 *)((long)register0x00000008 + -0x28) = unaff_x21;
  *(undefined8 *)((long)register0x00000008 + -0x20) = unaff_x20;
  *(undefined8 *)((long)register0x00000008 + -0x18) = uVar7;
  if ((bRam0000000008d83cac & 1) == 0) {
    func_0x03b38a70(PTR_DAT_0883b240);
    func_0x03b38a70(PTR_DAT_08804040);
    bRam0000000008d83cac = 1;
  }
  *(undefined8 *)((long)register0x00000008 + -0x50) = 0;
  *(undefined8 *)((long)register0x00000008 + -0x48) = 0;
  *(undefined8 *)((long)register0x00000008 + -0x60) = 0;
  *(undefined8 *)((long)register0x00000008 + -0x58) = 0;
  if (lVar10 == 0) {
    *(undefined8 *)((long)register0x00000008 + -0x60) = 0;
    *(undefined8 *)((long)register0x00000008 + -0x58) = 0;
  }
  else if (*(int *)(lVar10 + 0x10) == 0) {
    uVar7 = func_0x081d19b0(1,0);
    uVar7 = func_0x081d19b8(uVar7,0);
    *(undefined8 *)((long)register0x00000008 + -0x40) = 0;
    *(undefined8 *)((long)register0x00000008 + -0x38) = 0;
    func_0x07b91080((undefined1 *)((long)register0x00000008 + -0x40),uVar7,0,0);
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
    uVar7 = func_0x07ff7d50(lVar10,0);
    uVar1 = *(uint *)(lVar10 + 0x10);
    uVar9 = *(undefined8 *)PTR_DAT_0883b240;
    *(undefined8 *)((long)register0x00000008 + -0x50) = uVar7;
    *(ulong *)((long)register0x00000008 + -0x48) = (ulong)uVar1;
    uVar7 = func_0x05be2ca4((undefined1 *)((long)register0x00000008 + -0x50),uVar9);
    func_0x07b91080((undefined1 *)((long)register0x00000008 + -0x60),uVar7,
                    *(undefined4 *)((long)register0x00000008 + -0x48),0);
  }
  if (pcRam0000000008d83ce0 == (code *)0x0) {
    pcRam0000000008d83ce0 = (code *)func_0x03b38a34(&UNK_0198a002);
  }
  (*pcRam0000000008d83ce0)
            ((undefined1 *)((long)register0x00000008 + -0x60),auVar14._8_8_ & 0xffffffff);
  return;
}


