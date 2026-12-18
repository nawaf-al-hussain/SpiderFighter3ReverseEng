// GameServices.HeroesTeam.HeroesTeamManager::CheckBlockStatus
// ELF VA: 0x4179b08  (Ghidra address 0x4279b08, image base 0x100000)
// exported by scripts/ghidra/ExportGameplayDecomp.java (Ghidra headless)

void il2cpp_GameServices_HeroesTeam_HeroesTeamManager__CheckBlockStatus(long param_1)

{
  uint uVar1;
  undefined *puVar2;
  undefined *puVar3;
  undefined *puVar4;
  undefined *puVar5;
  undefined *puVar6;
  undefined8 *puVar7;
  undefined8 *puVar8;
  undefined8 uVar9;
  long lVar10;
  undefined8 *puVar11;
  long lVar12;
  ulong uVar13;
  undefined8 uVar14;
  int *piVar15;
  long unaff_x19;
  int iVar16;
  long *plVar17;
  undefined8 unaff_x20;
  undefined8 *unaff_x21;
  undefined8 *unaff_x22;
  undefined8 *unaff_x23;
  undefined *unaff_x24;
  undefined *unaff_x25;
  undefined *unaff_x26;
  code *unaff_x30;
  undefined1 auVar18 [16];
  undefined1 auVar19 [12];
  code *pcStack_60;
  code *pcStack_40;
  
  uVar13 = il2cpp_GameServices_HeroesTeam_HeroesTeamManager__get_IsBlocked();
  puVar3 = PTR_DAT_087bb450;
  puVar2 = PTR_DAT_087b5548;
  if ((uVar13 & 1) != 0) {
    il2cpp_GameServices_HeroesTeam_HeroesTeamManager__Unsubscribe(param_1);
    do {
      *(code **)((long)register0x00000008 + -0x50) = unaff_x30;
      *(undefined **)((long)register0x00000008 + -0x40) = unaff_x26;
      *(undefined **)((long)register0x00000008 + -0x38) = unaff_x25;
      *(undefined **)((long)register0x00000008 + -0x30) = unaff_x24;
      *(undefined8 **)((long)register0x00000008 + -0x28) = unaff_x23;
      *(undefined8 **)((long)register0x00000008 + -0x20) = unaff_x22;
      *(undefined8 **)((long)register0x00000008 + -0x18) = unaff_x21;
      *(undefined8 *)((long)register0x00000008 + -0x10) = unaff_x20;
      *(long *)((long)register0x00000008 + -8) = unaff_x19;
      if ((bRam0000000008d6eed5 & 1) == 0) {
        func_0x03b38a70(PTR_DAT_087bb490);
        func_0x03b38a70(PTR_DAT_087bb498);
        func_0x03b38a70(PTR_DAT_087bb4a0);
        func_0x03b38a70(PTR_DAT_087bb4a8);
        func_0x03b38a70(PTR_DAT_087bb4b0);
        func_0x03b38a70(PTR_DAT_087bb4b8);
        func_0x03b38a70(PTR_DAT_08794380);
        func_0x03b38a70(PTR_DAT_087bb4c0);
        func_0x03b38a70(PTR_DAT_087a9330);
        func_0x03b38a70(PTR_DAT_087a9288);
        func_0x03b38a70(PTR_DAT_087ad608);
        bRam0000000008d6eed5 = 1;
      }
      lVar10 = *(long *)(param_1 + 0x88);
      *(undefined8 *)((long)register0x00000008 + -0x60) = 0;
      *(undefined8 *)((long)register0x00000008 + -0x90) = 0;
      *(undefined8 *)((long)register0x00000008 + -0x88) = 0;
      *(undefined8 *)((long)register0x00000008 + -0x48) = 0;
      *(undefined8 *)((long)register0x00000008 + -0x98) = 0;
      *(undefined8 *)((long)register0x00000008 + -0x78) = 0;
      *(undefined8 *)((long)register0x00000008 + -0x80) = 0;
      *(undefined8 *)((long)register0x00000008 + -0x68) = 0;
      *(undefined8 *)((long)register0x00000008 + -0x70) = 0;
      if (lVar10 != 0) {
        func_0x081dce8c(lVar10,0);
      }
      il2cpp_GameServices_HeroesTeam_HeroesTeamManager__DisposeTeamSpawnOnLanding(param_1);
      il2cpp_GameServices_HeroesTeam_HeroesTeamManager__DisposeWaitForEnemiesSpawn(param_1);
      puVar6 = PTR_DAT_087bb4c0;
      puVar5 = PTR_DAT_087bb4b0;
      puVar4 = PTR_DAT_087bb4a8;
      puVar3 = PTR_DAT_087bb498;
      puVar8 = (undefined8 *)PTR_DAT_087bb490;
      puVar2 = PTR_DAT_08794380;
      if (*(long *)(param_1 + 0x58) != 0) {
        func_0x066f7adc((undefined1 *)((long)register0x00000008 + -0xc0),*(long *)(param_1 + 0x58),
                        *(undefined8 *)PTR_DAT_087bb4a0);
        *(undefined8 *)((long)register0x00000008 + -0x60) =
             *(undefined8 *)((long)register0x00000008 + -0xa0);
        *(undefined8 *)((long)register0x00000008 + -0x78) =
             *(undefined8 *)((long)register0x00000008 + -0xb8);
        *(undefined8 *)((long)register0x00000008 + -0x80) =
             *(undefined8 *)((long)register0x00000008 + -0xc0);
        *(undefined8 *)((long)register0x00000008 + -0x68) =
             *(undefined8 *)((long)register0x00000008 + -0xa8);
        *(undefined8 *)((long)register0x00000008 + -0x70) =
             *(undefined8 *)((long)register0x00000008 + -0xb0);
        *(undefined8 *)((long)register0x00000008 + -0xc0) = 0;
        *(undefined1 **)((long)register0x00000008 + -0xb8) =
             (undefined1 *)((long)register0x00000008 + -0x80);
        while( true ) {
          uVar13 = func_0x06951f68((undefined1 *)((long)register0x00000008 + -0x80),
                                   *(undefined8 *)puVar5);
          unaff_x21 = (undefined8 *)puVar3;
          unaff_x23 = (undefined8 *)puVar4;
          unaff_x24 = puVar5;
          unaff_x25 = puVar6;
          unaff_x26 = puVar2;
          if ((uVar13 & 1) == 0) {
            func_0x06952088((undefined1 *)((long)register0x00000008 + -0x80),*(undefined8 *)puVar4);
            goto LAB_04279904;
          }
          uVar14 = *(undefined8 *)puVar6;
          *(undefined8 *)((long)register0x00000008 + -0x88) =
               *(undefined8 *)((long)register0x00000008 + -0x68);
          *(undefined8 *)((long)register0x00000008 + -0x90) =
               *(undefined8 *)((long)register0x00000008 + -0x70);
          func_0x05286498((undefined1 *)((long)register0x00000008 + -0x90),
                          (undefined1 *)((long)register0x00000008 + -0x48),
                          (undefined1 *)((long)register0x00000008 + -0x98),uVar14);
          plVar17 = *(long **)((long)register0x00000008 + -0x98);
          if (plVar17 == (long *)0x0) break;
          lVar10 = *plVar17;
          uVar13 = (ulong)*(ushort *)(lVar10 + 0x12e);
          if (uVar13 != 0) {
            piVar15 = (int *)(*(long *)(lVar10 + 0xb0) + 8);
            do {
              if (*(long *)(piVar15 + -2) == *(long *)puVar2) {
                puVar11 = (undefined8 *)(lVar10 + (long)*piVar15 * 0x10 + 0x138);
                goto LAB_042798e8;
              }
              uVar13 = uVar13 - 1;
              piVar15 = piVar15 + 4;
            } while (uVar13 != 0);
          }
          puVar11 = (undefined8 *)func_0x03b70e70(plVar17,*(long *)puVar2,0);
LAB_042798e8:
          (*(code *)*puVar11)(plVar17,puVar11[1]);
        }
        func_0x03b38d18();
        unaff_x22 = puVar8;
      }
LAB_042799c8:
      auVar19 = func_0x03b38d18();
      uVar14 = auVar19._0_8_;
      if (auVar19._8_4_ == 1) {
        plVar17 = (long *)func_0x0825eb20(uVar14);
        lVar10 = *plVar17;
        *(long *)((long)register0x00000008 + -0xc0) = lVar10;
        func_0x0825eb30();
        func_0x06952088(*(undefined8 *)((long)register0x00000008 + -0xb8),*unaff_x23);
        puVar8 = unaff_x22;
        if (lVar10 != 0) {
          uVar14 = func_0x03b38d10(lVar10);
          goto LAB_04279a14;
        }
LAB_04279904:
        unaff_x22 = puVar8;
        if (*(long *)(param_1 + 0x58) != 0) {
          func_0x066f7830(*(long *)(param_1 + 0x58),*puVar8);
          puVar2 = PTR_DAT_087ad608;
          lVar10 = *(long *)(param_1 + 0xa8);
          if (lVar10 != 0) {
            iVar16 = *(int *)(lVar10 + 0x18);
            if (-1 < iVar16 + -1) {
              do {
                unaff_x22 = (undefined8 *)puVar2;
                if (*(long *)(param_1 + 0xa8) == 0) goto LAB_042799c8;
                iVar16 = iVar16 + -1;
                uVar14 = func_0x0547a534(*(long *)(param_1 + 0xa8),iVar16,*(undefined8 *)puVar2);
                il2cpp_GameServices_HeroesTeam_HeroesTeamManager__Destroy(param_1,uVar14);
              } while (0 < iVar16);
              lVar10 = *(long *)(param_1 + 0xa8);
              if (lVar10 == 0) goto LAB_042799c8;
            }
            iVar16 = *(int *)(lVar10 + 0x18);
            *(undefined4 *)(lVar10 + 0x18) = 0;
            *(int *)(lVar10 + 0x1c) = *(int *)(lVar10 + 0x1c) + 1;
            if (0 < iVar16) {
              func_0x0819a8d0(*(undefined8 *)(lVar10 + 0x10),0,iVar16,0);
            }
            if (*(long *)(param_1 + 0x60) != 0) {
              func_0x0669cd60(*(long *)(param_1 + 0x60),*unaff_x21);
              *(undefined8 *)(param_1 + 0x70) = 0;
              func_0x03b38a1c((undefined8 *)(param_1 + 0x70),0);
              return;
            }
          }
        }
        goto LAB_042799c8;
      }
LAB_04279a14:
      func_0x036a5da0((undefined1 *)((long)register0x00000008 + -0xc0));
      func_0x03c2743c(uVar14);
      auVar18 = func_0x03690690();
      lVar12 = auVar18._8_8_;
      lVar10 = auVar18._0_8_;
      puVar7 = (undefined8 *)((long)register0x00000008 + -0xf0);
      *(code **)((long)register0x00000008 + -0xf0) =
           il2cpp_GameServices_HeroesTeam_HeroesTeamManager__SetCompanionModelsProvider;
      *(undefined8 **)((long)register0x00000008 + -0xe0) = unaff_x22;
      *(undefined8 **)((long)register0x00000008 + -0xd8) = unaff_x21;
      *(undefined8 *)((long)register0x00000008 + -0xd0) = uVar14;
      *(long *)((long)register0x00000008 + -200) = param_1;
      if ((bRam0000000008d6eec8 & 1) == 0) {
        func_0x03b38a70(PTR_DAT_087bb470);
        bRam0000000008d6eec8 = 1;
      }
      if (lVar12 == 0) {
        uVar14 = *(undefined8 *)(lVar10 + 0x18);
        uVar9 = *(undefined8 *)(lVar10 + 0x20);
        lVar12 = func_0x03b38d08(*(undefined8 *)PTR_DAT_087bb470);
        func_0x04278334(lVar12,uVar14,uVar9);
      }
      *(long *)(lVar10 + 0x98) = lVar12;
      func_0x03b38a1c((long *)(lVar10 + 0x98),lVar12);
      unaff_x20 = *(undefined8 *)((long)register0x00000008 + -0xd0);
      unaff_x19 = *(long *)((long)register0x00000008 + -200);
      unaff_x22 = *(undefined8 **)((long)register0x00000008 + -0xe0);
      unaff_x21 = *(undefined8 **)((long)register0x00000008 + -0xd8);
      register0x00000008 = (BADSPACEBASE *)((long)register0x00000008 + -0xc0);
      unaff_x30 = (code *)*puVar7;
      param_1 = lVar10;
    } while( true );
  }
  if (*(char *)(param_1 + 0xa0) == '\0') {
    return;
  }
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
  plVar17 = *(long **)(param_1 + 0x30);
  puVar8 = (undefined8 *)func_0x03b38d08(*(undefined8 *)puVar2);
  func_0x067ae0e4(puVar8,param_1,*(undefined8 *)puVar3,0);
  if (plVar17 != (long *)0x0) {
    lVar10 = *plVar17;
    uVar13 = (ulong)*(ushort *)(lVar10 + 0x12e);
    if (uVar13 != 0) {
      piVar15 = (int *)(*(long *)(lVar10 + 0xb0) + 8);
      do {
        if (*(long *)(piVar15 + -2) == *(long *)PTR_DAT_087b4d30) {
          puVar11 = (undefined8 *)(lVar10 + (long)(*piVar15 + 1) * 0x10 + 0x138);
          goto LAB_04278efc;
        }
        uVar13 = uVar13 - 1;
        piVar15 = piVar15 + 4;
      } while (uVar13 != 0);
    }
    puVar11 = (undefined8 *)func_0x03b70e70(plVar17,*(long *)PTR_DAT_087b4d30,1);
LAB_04278efc:
    (*(code *)*puVar11)(plVar17,puVar8,puVar11[1]);
    puVar6 = PTR_DAT_087bb460;
    puVar5 = PTR_DAT_087bb458;
    puVar4 = PTR_DAT_087a85c8;
    puVar3 = PTR_DAT_087a14e8;
    puVar2 = PTR_DAT_0879d4b8;
    plVar17 = *(long **)(param_1 + 0x28);
    if (plVar17 != (long *)0x0) {
      lVar10 = *plVar17;
      uVar13 = (ulong)*(ushort *)(lVar10 + 0x12e);
      if (uVar13 != 0) {
        piVar15 = (int *)(*(long *)(lVar10 + 0xb0) + 8);
        do {
          if (*(long *)(piVar15 + -2) == *(long *)PTR_DAT_087a7488) {
            puVar8 = (undefined8 *)(lVar10 + (long)*piVar15 * 0x10 + 0x138);
            goto LAB_04278f90;
          }
          uVar13 = uVar13 - 1;
          piVar15 = piVar15 + 4;
        } while (uVar13 != 0);
      }
      puVar8 = (undefined8 *)func_0x03b70e70(plVar17,*(long *)PTR_DAT_087a7488,0);
LAB_04278f90:
      uVar14 = (*(code *)*puVar8)(plVar17,puVar8[1]);
      uVar9 = func_0x03b38d08(*(undefined8 *)puVar2);
      func_0x066cf658(uVar9,param_1,*(undefined8 *)puVar5,0);
      uVar14 = func_0x04b5c41c(uVar14,uVar9,*(undefined8 *)puVar3);
      *(undefined8 *)(param_1 + 0x90) = uVar14;
      func_0x03b38a1c();
      plVar17 = *(long **)(param_1 + 0x10);
      puVar8 = (undefined8 *)func_0x03b38d08(*(undefined8 *)puVar4);
      func_0x067ae0e4(puVar8,param_1,*(undefined8 *)puVar6,0);
      puVar2 = PTR_DAT_087a7528;
      if (plVar17 != (long *)0x0) {
        lVar10 = *plVar17;
        uVar13 = (ulong)*(ushort *)(lVar10 + 0x12e);
        if (uVar13 != 0) {
          piVar15 = (int *)(*(long *)(lVar10 + 0xb0) + 8);
          do {
            if (*(long *)(piVar15 + -2) == *(long *)PTR_DAT_087a75e8) {
              puVar11 = (undefined8 *)(lVar10 + (long)*piVar15 * 0x10 + 0x138);
              goto code_r0x04279060;
            }
            uVar13 = uVar13 - 1;
            piVar15 = piVar15 + 4;
          } while (uVar13 != 0);
        }
        puVar11 = (undefined8 *)func_0x03b70e70(plVar17,*(long *)PTR_DAT_087a75e8,0);
code_r0x04279060:
        (*(code *)*puVar11)(plVar17,puVar8,puVar11[1]);
        uVar14 = *(undefined8 *)puVar2;
        uVar9 = 1;
        param_1 = unaff_x19;
        goto il2cpp_PlayerPrefsUtility__SetBool;
      }
    }
  }
  unaff_x21 = puVar8;
  unaff_x20 = 0;
  uVar14 = func_0x03b38d18();
  puVar2 = PTR_DAT_087a7528;
  pcStack_60 = il2cpp_GameServices_HeroesTeam_HeroesTeamManager__Disable;
  if ((bRam0000000008d6eec7 & 1) == 0) {
    func_0x03b38a70(PTR_DAT_087a7528);
    bRam0000000008d6eec7 = 1;
  }
  il2cpp_GameServices_HeroesTeam_HeroesTeamManager__Unsubscribe(uVar14);
  il2cpp_GameServices_HeroesTeam_HeroesTeamManager__DestroyAll(uVar14);
  uVar14 = *(undefined8 *)puVar2;
  uVar9 = 0;
  register0x00000008 = (BADSPACEBASE *)&pcStack_40;
  pcStack_40 = pcStack_60;
il2cpp_PlayerPrefsUtility__SetBool:
  *(code **)((long)register0x00000008 + -0x10) = pcStack_40;
  *(long *)((long)register0x00000008 + -8) = param_1;
  uVar13 = func_0x07b7ee2c(uVar14,uVar9,0);
  if ((uVar13 & 1) != 0) {
    return;
  }
  func_0x03b38a84(PTR_DAT_0883d860);
  uVar14 = func_0x03b38d08();
  uVar9 = func_0x03b38a84(PTR_DAT_0883d868);
  func_0x07b7edc4(uVar14,uVar9);
  uVar9 = func_0x03b38a84(PTR_DAT_0883d870);
  auVar18 = func_0x03b38bdc(uVar14,uVar9);
  lVar10 = auVar18._0_8_;
  *(undefined8 *)((long)register0x00000008 + -0x30) = 0x7b7f494;
  *(undefined8 **)((long)register0x00000008 + -0x28) = unaff_x21;
  *(undefined8 *)((long)register0x00000008 + -0x20) = unaff_x20;
  *(undefined8 *)((long)register0x00000008 + -0x18) = uVar14;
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
    uVar14 = func_0x081d19b0(1,0);
    uVar14 = func_0x081d19b8(uVar14,0);
    *(undefined8 *)((long)register0x00000008 + -0x40) = 0;
    *(undefined8 *)((long)register0x00000008 + -0x38) = 0;
    func_0x07b91080((undefined1 *)((long)register0x00000008 + -0x40),uVar14,0,0);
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
    uVar14 = func_0x07ff7d50(lVar10,0);
    uVar1 = *(uint *)(lVar10 + 0x10);
    uVar9 = *(undefined8 *)PTR_DAT_0883b240;
    *(undefined8 *)((long)register0x00000008 + -0x50) = uVar14;
    *(ulong *)((long)register0x00000008 + -0x48) = (ulong)uVar1;
    uVar14 = func_0x05be2ca4((undefined1 *)((long)register0x00000008 + -0x50),uVar9);
    func_0x07b91080((undefined1 *)((long)register0x00000008 + -0x60),uVar14,
                    *(undefined4 *)((long)register0x00000008 + -0x48),0);
  }
  if (pcRam0000000008d83ce0 == (code *)0x0) {
    pcRam0000000008d83ce0 = (code *)func_0x03b38a34(&UNK_0198a002);
  }
  (*pcRam0000000008d83ce0)
            ((undefined1 *)((long)register0x00000008 + -0x60),auVar18._8_8_ & 0xffffffff);
  return;
}


