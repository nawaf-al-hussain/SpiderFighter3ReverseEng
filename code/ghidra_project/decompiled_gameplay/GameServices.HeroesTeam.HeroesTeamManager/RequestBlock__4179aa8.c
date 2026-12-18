// GameServices.HeroesTeam.HeroesTeamManager::RequestBlock
// ELF VA: 0x4179aa8  (Ghidra address 0x4279aa8, image base 0x100000)
// exported by scripts/ghidra/ExportGameplayDecomp.java (Ghidra headless)

void il2cpp_GameServices_HeroesTeam_HeroesTeamManager__RequestBlock(long param_1,undefined8 param_2)

{
  uint uVar1;
  undefined *puVar2;
  undefined *puVar3;
  undefined *puVar4;
  undefined *puVar5;
  undefined *puVar6;
  undefined1 *puVar7;
  undefined8 *puVar8;
  undefined1 *puVar9;
  undefined8 uVar10;
  undefined8 uVar11;
  long lVar12;
  long lVar13;
  ulong uVar14;
  undefined8 uVar15;
  undefined8 uVar16;
  undefined8 uVar17;
  long lVar18;
  int *piVar19;
  long unaff_x19;
  int iVar20;
  long *plVar21;
  undefined8 unaff_x20;
  undefined8 uVar22;
  undefined8 *unaff_x21;
  undefined8 *puVar23;
  undefined8 *puVar24;
  undefined8 *unaff_x22;
  undefined8 *unaff_x23;
  undefined *unaff_x24;
  undefined *unaff_x25;
  undefined *unaff_x26;
  code *unaff_x30;
  undefined1 auVar25 [16];
  undefined1 auVar26 [12];
  undefined1 auStack_a0 [128];
  
  puVar9 = auStack_a0 + 0x80;
  puVar23 = (undefined8 *)0x8d6e000;
  if ((bRam0000000008d6eec9 & 1) == 0) {
    func_0x03b38a70(PTR_DAT_087a1880);
    bRam0000000008d6eec9 = 1;
  }
  if (*(long *)(param_1 + 0x68) == 0) {
    unaff_x30 = il2cpp_GameServices_HeroesTeam_HeroesTeamManager__CheckBlockStatus;
    lVar18 = func_0x03b38d18();
  }
  else {
    func_0x050926f4(*(long *)(param_1 + 0x68),param_2,*(undefined8 *)PTR_DAT_087a1880);
    puVar9 = (undefined1 *)register0x00000008;
    lVar18 = param_1;
    param_1 = unaff_x19;
    param_2 = unaff_x20;
    puVar23 = unaff_x21;
  }
  *(code **)(puVar9 + -0x10) = unaff_x30;
  *(long *)(puVar9 + -8) = param_1;
  uVar14 = il2cpp_GameServices_HeroesTeam_HeroesTeamManager__get_IsBlocked();
  puVar3 = PTR_DAT_087bb450;
  puVar2 = PTR_DAT_087b5548;
  if ((uVar14 & 1) != 0) {
    il2cpp_GameServices_HeroesTeam_HeroesTeamManager__Unsubscribe(lVar18);
    uVar17 = *(undefined8 *)(puVar9 + -0x10);
    uVar10 = *(undefined8 *)(puVar9 + -8);
    do {
      *(undefined8 *)(puVar9 + -0x50) = uVar17;
      *(undefined **)(puVar9 + -0x40) = unaff_x26;
      *(undefined **)(puVar9 + -0x38) = unaff_x25;
      *(undefined **)(puVar9 + -0x30) = unaff_x24;
      *(undefined8 **)(puVar9 + -0x28) = unaff_x23;
      *(undefined8 **)(puVar9 + -0x20) = unaff_x22;
      *(undefined8 **)(puVar9 + -0x18) = puVar23;
      *(undefined8 *)(puVar9 + -0x10) = param_2;
      *(undefined8 *)(puVar9 + -8) = uVar10;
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
      lVar12 = *(long *)(lVar18 + 0x88);
      *(undefined8 *)(puVar9 + -0x60) = 0;
      *(undefined8 *)(puVar9 + -0x90) = 0;
      *(undefined8 *)(puVar9 + -0x88) = 0;
      *(undefined8 *)(puVar9 + -0x48) = 0;
      *(undefined8 *)(puVar9 + -0x98) = 0;
      *(undefined8 *)(puVar9 + -0x78) = 0;
      *(undefined8 *)(puVar9 + -0x80) = 0;
      *(undefined8 *)(puVar9 + -0x68) = 0;
      *(undefined8 *)(puVar9 + -0x70) = 0;
      if (lVar12 != 0) {
        func_0x081dce8c(lVar12,0);
      }
      il2cpp_GameServices_HeroesTeam_HeroesTeamManager__DisposeTeamSpawnOnLanding(lVar18);
      il2cpp_GameServices_HeroesTeam_HeroesTeamManager__DisposeWaitForEnemiesSpawn(lVar18);
      puVar6 = PTR_DAT_087bb4c0;
      puVar5 = PTR_DAT_087bb4b0;
      puVar4 = PTR_DAT_087bb4a8;
      puVar3 = PTR_DAT_087bb498;
      puVar24 = (undefined8 *)PTR_DAT_087bb490;
      puVar2 = PTR_DAT_08794380;
      if (*(long *)(lVar18 + 0x58) != 0) {
        func_0x066f7adc(puVar9 + -0xc0,*(long *)(lVar18 + 0x58),*(undefined8 *)PTR_DAT_087bb4a0);
        *(undefined8 *)(puVar9 + -0x60) = *(undefined8 *)(puVar9 + -0xa0);
        *(undefined8 *)(puVar9 + -0x78) = *(undefined8 *)(puVar9 + -0xb8);
        *(undefined8 *)(puVar9 + -0x80) = *(undefined8 *)(puVar9 + -0xc0);
        *(undefined8 *)(puVar9 + -0x68) = *(undefined8 *)(puVar9 + -0xa8);
        *(undefined8 *)(puVar9 + -0x70) = *(undefined8 *)(puVar9 + -0xb0);
        *(undefined8 *)(puVar9 + -0xc0) = 0;
        *(undefined1 **)(puVar9 + -0xb8) = puVar9 + -0x80;
        while( true ) {
          uVar14 = func_0x06951f68(puVar9 + -0x80,*(undefined8 *)puVar5);
          puVar23 = (undefined8 *)puVar3;
          unaff_x23 = (undefined8 *)puVar4;
          unaff_x24 = puVar5;
          unaff_x25 = puVar6;
          unaff_x26 = puVar2;
          if ((uVar14 & 1) == 0) {
            func_0x06952088(puVar9 + -0x80,*(undefined8 *)puVar4);
            goto LAB_04279904;
          }
          uVar17 = *(undefined8 *)puVar6;
          *(undefined8 *)(puVar9 + -0x88) = *(undefined8 *)(puVar9 + -0x68);
          *(undefined8 *)(puVar9 + -0x90) = *(undefined8 *)(puVar9 + -0x70);
          func_0x05286498(puVar9 + -0x90,puVar9 + -0x48,puVar9 + -0x98,uVar17);
          plVar21 = *(long **)(puVar9 + -0x98);
          if (plVar21 == (long *)0x0) break;
          lVar12 = *plVar21;
          uVar14 = (ulong)*(ushort *)(lVar12 + 0x12e);
          if (uVar14 != 0) {
            piVar19 = (int *)(*(long *)(lVar12 + 0xb0) + 8);
            do {
              if (*(long *)(piVar19 + -2) == *(long *)puVar2) {
                puVar23 = (undefined8 *)(lVar12 + (long)*piVar19 * 0x10 + 0x138);
                goto LAB_042798e8;
              }
              uVar14 = uVar14 - 1;
              piVar19 = piVar19 + 4;
            } while (uVar14 != 0);
          }
          puVar23 = (undefined8 *)func_0x03b70e70(plVar21,*(long *)puVar2,0);
LAB_042798e8:
          (*(code *)*puVar23)(plVar21,puVar23[1]);
        }
        func_0x03b38d18();
        unaff_x22 = puVar24;
      }
LAB_042799c8:
      auVar26 = func_0x03b38d18();
      uVar17 = auVar26._0_8_;
      if (auVar26._8_4_ == 1) {
        plVar21 = (long *)func_0x0825eb20(uVar17);
        lVar12 = *plVar21;
        *(long *)(puVar9 + -0xc0) = lVar12;
        func_0x0825eb30();
        func_0x06952088(*(undefined8 *)(puVar9 + -0xb8),*unaff_x23);
        puVar24 = unaff_x22;
        if (lVar12 != 0) {
          uVar17 = func_0x03b38d10(lVar12);
          goto LAB_04279a14;
        }
LAB_04279904:
        unaff_x22 = puVar24;
        if (*(long *)(lVar18 + 0x58) != 0) {
          func_0x066f7830(*(long *)(lVar18 + 0x58),*puVar24);
          puVar2 = PTR_DAT_087ad608;
          lVar12 = *(long *)(lVar18 + 0xa8);
          if (lVar12 != 0) {
            iVar20 = *(int *)(lVar12 + 0x18);
            if (-1 < iVar20 + -1) {
              do {
                unaff_x22 = (undefined8 *)puVar2;
                if (*(long *)(lVar18 + 0xa8) == 0) goto LAB_042799c8;
                iVar20 = iVar20 + -1;
                uVar17 = func_0x0547a534(*(long *)(lVar18 + 0xa8),iVar20,*(undefined8 *)puVar2);
                il2cpp_GameServices_HeroesTeam_HeroesTeamManager__Destroy(lVar18,uVar17);
              } while (0 < iVar20);
              lVar12 = *(long *)(lVar18 + 0xa8);
              if (lVar12 == 0) goto LAB_042799c8;
            }
            iVar20 = *(int *)(lVar12 + 0x18);
            *(undefined4 *)(lVar12 + 0x18) = 0;
            *(int *)(lVar12 + 0x1c) = *(int *)(lVar12 + 0x1c) + 1;
            if (0 < iVar20) {
              func_0x0819a8d0(*(undefined8 *)(lVar12 + 0x10),0,iVar20,0);
            }
            if (*(long *)(lVar18 + 0x60) != 0) {
              func_0x0669cd60(*(long *)(lVar18 + 0x60),*puVar23);
              *(undefined8 *)(lVar18 + 0x70) = 0;
              func_0x03b38a1c((undefined8 *)(lVar18 + 0x70),0);
              return;
            }
          }
        }
        goto LAB_042799c8;
      }
LAB_04279a14:
      func_0x036a5da0(puVar9 + -0xc0);
      func_0x03c2743c(uVar17);
      auVar25 = func_0x03690690();
      lVar13 = auVar25._8_8_;
      lVar12 = auVar25._0_8_;
      puVar8 = (undefined8 *)(puVar9 + -0xf0);
      *(code **)(puVar9 + -0xf0) =
           il2cpp_GameServices_HeroesTeam_HeroesTeamManager__SetCompanionModelsProvider;
      *(undefined8 **)(puVar9 + -0xe0) = unaff_x22;
      *(undefined8 **)(puVar9 + -0xd8) = puVar23;
      *(undefined8 *)(puVar9 + -0xd0) = uVar17;
      *(long *)(puVar9 + -200) = lVar18;
      if ((bRam0000000008d6eec8 & 1) == 0) {
        func_0x03b38a70(PTR_DAT_087bb470);
        bRam0000000008d6eec8 = 1;
      }
      if (lVar13 == 0) {
        uVar17 = *(undefined8 *)(lVar12 + 0x18);
        uVar10 = *(undefined8 *)(lVar12 + 0x20);
        lVar13 = func_0x03b38d08(*(undefined8 *)PTR_DAT_087bb470);
        func_0x04278334(lVar13,uVar17,uVar10);
      }
      *(long *)(lVar12 + 0x98) = lVar13;
      func_0x03b38a1c((long *)(lVar12 + 0x98),lVar13);
      param_2 = *(undefined8 *)(puVar9 + -0xd0);
      uVar10 = *(undefined8 *)(puVar9 + -200);
      unaff_x22 = *(undefined8 **)(puVar9 + -0xe0);
      puVar23 = *(undefined8 **)(puVar9 + -0xd8);
      puVar9 = puVar9 + -0xc0;
      uVar17 = *puVar8;
      lVar18 = lVar12;
    } while( true );
  }
  if (*(char *)(lVar18 + 0xa0) == '\0') {
    return;
  }
  *(undefined8 *)(puVar9 + -0x40) = *(undefined8 *)(puVar9 + -0x10);
  *(undefined **)(puVar9 + -0x38) = unaff_x25;
  *(undefined **)(puVar9 + -0x30) = unaff_x24;
  *(undefined8 **)(puVar9 + -0x28) = unaff_x23;
  *(undefined8 **)(puVar9 + -0x20) = unaff_x22;
  *(undefined8 **)(puVar9 + -0x18) = puVar23;
  *(undefined8 *)(puVar9 + -0x10) = param_2;
  *(undefined8 *)(puVar9 + -8) = *(undefined8 *)(puVar9 + -8);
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
  il2cpp_GameServices_HeroesTeam_HeroesTeamManager__Unsubscribe(lVar18);
  plVar21 = *(long **)(lVar18 + 0x30);
  uVar17 = func_0x03b38d08(*(undefined8 *)puVar2);
  func_0x067ae0e4(uVar17,lVar18,*(undefined8 *)puVar3,0);
  if (plVar21 != (long *)0x0) {
    lVar12 = *plVar21;
    uVar14 = (ulong)*(ushort *)(lVar12 + 0x12e);
    if (uVar14 != 0) {
      piVar19 = (int *)(*(long *)(lVar12 + 0xb0) + 8);
      do {
        if (*(long *)(piVar19 + -2) == *(long *)PTR_DAT_087b4d30) {
          puVar23 = (undefined8 *)(lVar12 + (long)(*piVar19 + 1) * 0x10 + 0x138);
          goto LAB_04278efc;
        }
        uVar14 = uVar14 - 1;
        piVar19 = piVar19 + 4;
      } while (uVar14 != 0);
    }
    puVar23 = (undefined8 *)func_0x03b70e70(plVar21,*(long *)PTR_DAT_087b4d30,1);
LAB_04278efc:
    (*(code *)*puVar23)(plVar21,uVar17,puVar23[1]);
    puVar6 = PTR_DAT_087bb460;
    puVar5 = PTR_DAT_087bb458;
    puVar4 = PTR_DAT_087a85c8;
    puVar3 = PTR_DAT_087a14e8;
    puVar2 = PTR_DAT_0879d4b8;
    plVar21 = *(long **)(lVar18 + 0x28);
    if (plVar21 != (long *)0x0) {
      lVar12 = *plVar21;
      uVar14 = (ulong)*(ushort *)(lVar12 + 0x12e);
      if (uVar14 != 0) {
        piVar19 = (int *)(*(long *)(lVar12 + 0xb0) + 8);
        do {
          if (*(long *)(piVar19 + -2) == *(long *)PTR_DAT_087a7488) {
            puVar23 = (undefined8 *)(lVar12 + (long)*piVar19 * 0x10 + 0x138);
            goto LAB_04278f90;
          }
          uVar14 = uVar14 - 1;
          piVar19 = piVar19 + 4;
        } while (uVar14 != 0);
      }
      puVar23 = (undefined8 *)func_0x03b70e70(plVar21,*(long *)PTR_DAT_087a7488,0);
LAB_04278f90:
      uVar17 = (*(code *)*puVar23)(plVar21,puVar23[1]);
      uVar10 = func_0x03b38d08(*(undefined8 *)puVar2);
      func_0x066cf658(uVar10,lVar18,*(undefined8 *)puVar5,0);
      uVar17 = func_0x04b5c41c(uVar17,uVar10,*(undefined8 *)puVar3);
      *(undefined8 *)(lVar18 + 0x90) = uVar17;
      func_0x03b38a1c();
      plVar21 = *(long **)(lVar18 + 0x10);
      uVar17 = func_0x03b38d08(*(undefined8 *)puVar4);
      func_0x067ae0e4(uVar17,lVar18,*(undefined8 *)puVar6,0);
      puVar2 = PTR_DAT_087a7528;
      if (plVar21 != (long *)0x0) {
        lVar18 = *plVar21;
        uVar14 = (ulong)*(ushort *)(lVar18 + 0x12e);
        if (uVar14 != 0) {
          piVar19 = (int *)(*(long *)(lVar18 + 0xb0) + 8);
          do {
            if (*(long *)(piVar19 + -2) == *(long *)PTR_DAT_087a75e8) {
              puVar23 = (undefined8 *)(lVar18 + (long)*piVar19 * 0x10 + 0x138);
              goto code_r0x04279060;
            }
            uVar14 = uVar14 - 1;
            piVar19 = piVar19 + 4;
          } while (uVar14 != 0);
        }
        puVar23 = (undefined8 *)func_0x03b70e70(plVar21,*(long *)PTR_DAT_087a75e8,0);
code_r0x04279060:
        (*(code *)*puVar23)(plVar21,uVar17,puVar23[1]);
        uVar11 = *(undefined8 *)puVar2;
        uVar17 = *(undefined8 *)(puVar9 + -0x10);
        uVar15 = *(undefined8 *)(puVar9 + -8);
        uVar22 = *(undefined8 *)(puVar9 + -0x18);
        uVar16 = 1;
        uVar10 = *(undefined8 *)(puVar9 + -0x40);
        puVar7 = puVar9;
        goto il2cpp_PlayerPrefsUtility__SetBool;
      }
    }
  }
  uVar10 = func_0x03b38d18();
  puVar2 = PTR_DAT_087a7528;
  *(code **)(puVar9 + -0x60) = il2cpp_GameServices_HeroesTeam_HeroesTeamManager__Disable;
  *(undefined8 *)(puVar9 + -0x58) = uVar17;
  *(undefined8 *)(puVar9 + -0x50) = 0;
  *(long *)(puVar9 + -0x48) = lVar18;
  if ((bRam0000000008d6eec7 & 1) == 0) {
    func_0x03b38a70(PTR_DAT_087a7528);
    bRam0000000008d6eec7 = 1;
  }
  il2cpp_GameServices_HeroesTeam_HeroesTeamManager__Unsubscribe(uVar10);
  il2cpp_GameServices_HeroesTeam_HeroesTeamManager__DestroyAll(uVar10);
  uVar11 = *(undefined8 *)puVar2;
  uVar17 = *(undefined8 *)(puVar9 + -0x50);
  uVar15 = *(undefined8 *)(puVar9 + -0x48);
  uVar16 = 0;
  puVar7 = puVar9 + -0x40;
  uVar10 = *(undefined8 *)(puVar9 + -0x60);
  uVar22 = *(undefined8 *)(puVar9 + -0x58);
il2cpp_PlayerPrefsUtility__SetBool:
  *(undefined8 *)(puVar7 + -0x10) = uVar10;
  *(undefined8 *)(puVar7 + -8) = uVar15;
  uVar14 = func_0x07b7ee2c(uVar11,uVar16,0);
  if ((uVar14 & 1) != 0) {
    return;
  }
  func_0x03b38a84(PTR_DAT_0883d860);
  uVar10 = func_0x03b38d08();
  uVar15 = func_0x03b38a84(PTR_DAT_0883d868);
  func_0x07b7edc4(uVar10,uVar15);
  uVar15 = func_0x03b38a84(PTR_DAT_0883d870);
  auVar25 = func_0x03b38bdc(uVar10,uVar15);
  lVar18 = auVar25._0_8_;
  *(undefined8 *)(puVar7 + -0x30) = 0x7b7f494;
  *(undefined8 *)(puVar7 + -0x28) = uVar22;
  *(undefined8 *)(puVar7 + -0x20) = uVar17;
  *(undefined8 *)(puVar7 + -0x18) = uVar10;
  if ((bRam0000000008d83cac & 1) == 0) {
    func_0x03b38a70(PTR_DAT_0883b240);
    func_0x03b38a70(PTR_DAT_08804040);
    bRam0000000008d83cac = 1;
  }
  *(undefined8 *)(puVar7 + -0x50) = 0;
  *(undefined8 *)(puVar7 + -0x48) = 0;
  *(undefined8 *)(puVar7 + -0x60) = 0;
  *(undefined8 *)(puVar7 + -0x58) = 0;
  if (lVar18 == 0) {
    *(undefined8 *)(puVar7 + -0x60) = 0;
    *(undefined8 *)(puVar7 + -0x58) = 0;
  }
  else if (*(int *)(lVar18 + 0x10) == 0) {
    uVar17 = func_0x081d19b0(1,0);
    uVar17 = func_0x081d19b8(uVar17,0);
    *(undefined8 *)(puVar7 + -0x40) = 0;
    *(undefined8 *)(puVar7 + -0x38) = 0;
    func_0x07b91080(puVar7 + -0x40,uVar17,0,0);
    *(undefined8 *)(puVar7 + -0x58) = *(undefined8 *)(puVar7 + -0x38);
    *(undefined8 *)(puVar7 + -0x60) = *(undefined8 *)(puVar7 + -0x40);
  }
  else {
    if (cRam0000000008d79d14 == '\0') {
      func_0x03b38a70(PTR_DAT_087d2308);
      cRam0000000008d79d14 = '\x01';
    }
    uVar17 = func_0x07ff7d50(lVar18,0);
    uVar1 = *(uint *)(lVar18 + 0x10);
    uVar10 = *(undefined8 *)PTR_DAT_0883b240;
    *(undefined8 *)(puVar7 + -0x50) = uVar17;
    *(ulong *)(puVar7 + -0x48) = (ulong)uVar1;
    uVar17 = func_0x05be2ca4(puVar7 + -0x50,uVar10);
    func_0x07b91080(puVar7 + -0x60,uVar17,*(undefined4 *)(puVar7 + -0x48),0);
  }
  if (pcRam0000000008d83ce0 == (code *)0x0) {
    pcRam0000000008d83ce0 = (code *)func_0x03b38a34(&UNK_0198a002);
  }
  (*pcRam0000000008d83ce0)(puVar7 + -0x60,auVar25._8_8_ & 0xffffffff);
  return;
}


