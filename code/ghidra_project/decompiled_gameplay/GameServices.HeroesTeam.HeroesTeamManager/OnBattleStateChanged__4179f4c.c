// GameServices.HeroesTeam.HeroesTeamManager::OnBattleStateChanged
// ELF VA: 0x4179f4c  (Ghidra address 0x4279f4c, image base 0x100000)
// exported by scripts/ghidra/ExportGameplayDecomp.java (Ghidra headless)

void il2cpp_GameServices_HeroesTeam_HeroesTeamManager__OnBattleStateChanged
               (long param_1,ulong param_2,undefined8 param_3)

{
  undefined8 uVar1;
  undefined *puVar2;
  undefined *puVar3;
  undefined *puVar4;
  undefined *puVar5;
  undefined *puVar6;
  code *pcVar7;
  undefined8 *puVar8;
  int iVar9;
  ulong uVar10;
  undefined8 *puVar11;
  long lVar12;
  undefined8 uVar13;
  undefined8 *puVar14;
  long lVar15;
  long lVar16;
  ulong uVar17;
  int *piVar18;
  undefined8 unaff_x19;
  undefined8 unaff_x20;
  undefined8 *unaff_x21;
  long *plVar19;
  undefined8 *unaff_x22;
  undefined8 *unaff_x23;
  undefined *unaff_x24;
  undefined *unaff_x25;
  undefined *unaff_x26;
  undefined8 unaff_x30;
  undefined1 auVar20 [16];
  undefined1 auVar21 [12];
  undefined8 uStack_a0;
  undefined8 uStack_98;
  undefined8 uStack_90;
  undefined8 uStack_88;
  undefined8 uStack_80;
  undefined8 uStack_78;
  undefined8 uStack_70;
  undefined8 uStack_68;
  undefined8 uStack_60;
  undefined4 uStack_58;
  code *pcStack_50;
  
  if ((bRam0000000008d6eece & 1) == 0) {
    func_0x03b38a70(PTR_DAT_0879d580);
    bRam0000000008d6eece = 1;
  }
  puVar2 = PTR_DAT_0879d580;
  if ((param_2 & 1) == 0) {
    do {
      *(undefined8 *)((long)register0x00000008 + -0x50) = unaff_x30;
      *(undefined **)((long)register0x00000008 + -0x40) = unaff_x26;
      *(undefined **)((long)register0x00000008 + -0x38) = unaff_x25;
      *(undefined **)((long)register0x00000008 + -0x30) = unaff_x24;
      *(undefined8 **)((long)register0x00000008 + -0x28) = unaff_x23;
      *(undefined8 **)((long)register0x00000008 + -0x20) = unaff_x22;
      *(undefined8 **)((long)register0x00000008 + -0x18) = unaff_x21;
      *(undefined8 *)((long)register0x00000008 + -0x10) = unaff_x20;
      *(undefined8 *)((long)register0x00000008 + -8) = unaff_x19;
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
      lVar12 = *(long *)(param_1 + 0x88);
      *(undefined8 *)((long)register0x00000008 + -0x60) = 0;
      *(undefined8 *)((long)register0x00000008 + -0x90) = 0;
      *(undefined8 *)((long)register0x00000008 + -0x88) = 0;
      *(undefined8 *)((long)register0x00000008 + -0x48) = 0;
      *(undefined8 *)((long)register0x00000008 + -0x98) = 0;
      *(undefined8 *)((long)register0x00000008 + -0x78) = 0;
      *(undefined8 *)((long)register0x00000008 + -0x80) = 0;
      *(undefined8 *)((long)register0x00000008 + -0x68) = 0;
      *(undefined8 *)((long)register0x00000008 + -0x70) = 0;
      if (lVar12 != 0) {
        func_0x081dce8c(lVar12,0);
      }
      il2cpp_GameServices_HeroesTeam_HeroesTeamManager__DisposeTeamSpawnOnLanding(param_1);
      il2cpp_GameServices_HeroesTeam_HeroesTeamManager__DisposeWaitForEnemiesSpawn(param_1);
      puVar6 = PTR_DAT_087bb4c0;
      puVar5 = PTR_DAT_087bb4b0;
      puVar4 = PTR_DAT_087bb4a8;
      puVar3 = PTR_DAT_087bb498;
      puVar14 = (undefined8 *)PTR_DAT_087bb490;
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
          uVar10 = func_0x06951f68((undefined1 *)((long)register0x00000008 + -0x80),
                                   *(undefined8 *)puVar5);
          unaff_x21 = (undefined8 *)puVar3;
          unaff_x23 = (undefined8 *)puVar4;
          unaff_x24 = puVar5;
          unaff_x25 = puVar6;
          unaff_x26 = puVar2;
          if ((uVar10 & 1) == 0) {
            func_0x06952088((undefined1 *)((long)register0x00000008 + -0x80),*(undefined8 *)puVar4);
            goto LAB_04279904;
          }
          uVar13 = *(undefined8 *)puVar6;
          *(undefined8 *)((long)register0x00000008 + -0x88) =
               *(undefined8 *)((long)register0x00000008 + -0x68);
          *(undefined8 *)((long)register0x00000008 + -0x90) =
               *(undefined8 *)((long)register0x00000008 + -0x70);
          func_0x05286498((undefined1 *)((long)register0x00000008 + -0x90),
                          (undefined1 *)((long)register0x00000008 + -0x48),
                          (undefined1 *)((long)register0x00000008 + -0x98),uVar13);
          plVar19 = *(long **)((long)register0x00000008 + -0x98);
          if (plVar19 == (long *)0x0) break;
          lVar12 = *plVar19;
          uVar10 = (ulong)*(ushort *)(lVar12 + 0x12e);
          if (uVar10 != 0) {
            piVar18 = (int *)(*(long *)(lVar12 + 0xb0) + 8);
            do {
              if (*(long *)(piVar18 + -2) == *(long *)puVar2) {
                puVar11 = (undefined8 *)(lVar12 + (long)*piVar18 * 0x10 + 0x138);
                goto LAB_042798e8;
              }
              uVar10 = uVar10 - 1;
              piVar18 = piVar18 + 4;
            } while (uVar10 != 0);
          }
          puVar11 = (undefined8 *)func_0x03b70e70(plVar19,*(long *)puVar2,0);
LAB_042798e8:
          (*(code *)*puVar11)(plVar19,puVar11[1]);
        }
        func_0x03b38d18();
        unaff_x22 = puVar14;
      }
LAB_042799c8:
      auVar21 = func_0x03b38d18();
      uVar13 = auVar21._0_8_;
      if (auVar21._8_4_ == 1) {
        plVar19 = (long *)func_0x0825eb20(uVar13);
        lVar12 = *plVar19;
        *(long *)((long)register0x00000008 + -0xc0) = lVar12;
        func_0x0825eb30();
        func_0x06952088(*(undefined8 *)((long)register0x00000008 + -0xb8),*unaff_x23);
        puVar14 = unaff_x22;
        if (lVar12 != 0) {
          uVar13 = func_0x03b38d10(lVar12);
          goto LAB_04279a14;
        }
LAB_04279904:
        unaff_x22 = puVar14;
        if (*(long *)(param_1 + 0x58) != 0) {
          func_0x066f7830(*(long *)(param_1 + 0x58),*puVar14);
          puVar2 = PTR_DAT_087ad608;
          lVar12 = *(long *)(param_1 + 0xa8);
          if (lVar12 != 0) {
            iVar9 = *(int *)(lVar12 + 0x18);
            if (-1 < iVar9 + -1) {
              do {
                unaff_x22 = (undefined8 *)puVar2;
                if (*(long *)(param_1 + 0xa8) == 0) goto LAB_042799c8;
                iVar9 = iVar9 + -1;
                uVar13 = func_0x0547a534(*(long *)(param_1 + 0xa8),iVar9,*(undefined8 *)puVar2);
                il2cpp_GameServices_HeroesTeam_HeroesTeamManager__Destroy(param_1,uVar13);
              } while (0 < iVar9);
              lVar12 = *(long *)(param_1 + 0xa8);
              if (lVar12 == 0) goto LAB_042799c8;
            }
            iVar9 = *(int *)(lVar12 + 0x18);
            *(undefined4 *)(lVar12 + 0x18) = 0;
            *(int *)(lVar12 + 0x1c) = *(int *)(lVar12 + 0x1c) + 1;
            if (0 < iVar9) {
              func_0x0819a8d0(*(undefined8 *)(lVar12 + 0x10),0,iVar9,0);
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
      func_0x03c2743c(uVar13);
      auVar20 = func_0x03690690();
      lVar15 = auVar20._8_8_;
      lVar12 = auVar20._0_8_;
      puVar8 = (undefined8 *)((long)register0x00000008 + -0xf0);
      *(code **)((long)register0x00000008 + -0xf0) =
           il2cpp_GameServices_HeroesTeam_HeroesTeamManager__SetCompanionModelsProvider;
      *(undefined8 **)((long)register0x00000008 + -0xe0) = unaff_x22;
      *(undefined8 **)((long)register0x00000008 + -0xd8) = unaff_x21;
      *(undefined8 *)((long)register0x00000008 + -0xd0) = uVar13;
      *(long *)((long)register0x00000008 + -200) = param_1;
      if ((bRam0000000008d6eec8 & 1) == 0) {
        func_0x03b38a70(PTR_DAT_087bb470);
        bRam0000000008d6eec8 = 1;
      }
      if (lVar15 == 0) {
        uVar13 = *(undefined8 *)(lVar12 + 0x18);
        uVar1 = *(undefined8 *)(lVar12 + 0x20);
        lVar15 = func_0x03b38d08(*(undefined8 *)PTR_DAT_087bb470);
        func_0x04278334(lVar15,uVar13,uVar1);
      }
      *(long *)(lVar12 + 0x98) = lVar15;
      func_0x03b38a1c((long *)(lVar12 + 0x98),lVar15);
      unaff_x20 = *(undefined8 *)((long)register0x00000008 + -0xd0);
      unaff_x19 = *(undefined8 *)((long)register0x00000008 + -200);
      unaff_x22 = *(undefined8 **)((long)register0x00000008 + -0xe0);
      unaff_x21 = *(undefined8 **)((long)register0x00000008 + -0xd8);
      register0x00000008 = (BADSPACEBASE *)((long)register0x00000008 + -0xc0);
      unaff_x30 = *puVar8;
      param_1 = lVar12;
    } while( true );
  }
  il2cpp_GameServices_HeroesTeam_HeroesTeamManager__DisposeWaitForEnemiesSpawn(param_1);
  il2cpp_GameServices_HeroesTeam_HeroesTeamManager__DisposeTeamSpawnOnLanding(param_1);
  lVar12 = func_0x03b38d08(*(undefined8 *)puVar2);
  func_0x081dce58(lVar12,0);
  plVar19 = (long *)(param_1 + 0x78);
  *plVar19 = lVar12;
  func_0x03b38a1c(plVar19,lVar12);
  if (*plVar19 == 0) {
    auVar20 = func_0x03b38d18();
    puVar2 = PTR_DAT_087bb4d0;
    pcStack_50 = il2cpp_GameServices_HeroesTeam_HeroesTeamManager__WaitForEnemiesSpawnRoutine;
    if ((bRam0000000008d6eecc & 1) == 0) {
      func_0x03b38a70(PTR_DAT_087bb4d0);
      bRam0000000008d6eecc = 1;
    }
    uStack_60 = 0;
    uStack_98 = 0;
    uStack_a0 = 0;
    uStack_88 = 0;
    uStack_90 = 0;
    uStack_78 = 0;
    uStack_80 = 0;
    uStack_68 = 0;
    uStack_70 = 0;
    func_0x03b38a1c((ulong)&uStack_a0 | 8,0);
    uStack_80 = auVar20._0_8_;
    func_0x03b38a1c(&uStack_80,auVar20._0_8_);
    uStack_78 = auVar20._8_8_;
    func_0x03b38a1c(&uStack_78,auVar20._8_8_);
    uStack_88 = param_3;
    func_0x03b38a1c(&uStack_88,0);
    uStack_a0 = CONCAT44(uStack_a0._4_4_,0xffffffff);
    if (*(long *)(*(long *)puVar2 + 0x38) == 0) {
      func_0x03b70b90();
    }
    func_0x0427ced4(&uStack_a0);
    func_0x03df8ae0((ulong)&uStack_a0 | 8,0);
    return;
  }
  uVar13 = func_0x081dcdb4(*plVar19,0);
  auVar20 = il2cpp_GameServices_HeroesTeam_HeroesTeamManager__SpawnTeamOnPlayerLandedRoutine
                      (param_1,uVar13);
  puVar2 = PTR_DAT_0879fa18;
  uVar10 = auVar20._8_8_;
  if ((bRam0000000008d7bdf7 & 1) == 0) {
    func_0x03b38a70(PTR_DAT_0879fd70,uVar10,0);
    func_0x03b38a70(PTR_DAT_0881cc20);
    func_0x03b38a70(PTR_DAT_0881cc28);
    func_0x03b38a70(PTR_DAT_0881cbf8);
    func_0x03b38a70(PTR_DAT_0879fa18);
    bRam0000000008d7bdf7 = 1;
  }
  uStack_58 = 0;
  if (*(int *)(*(long *)puVar2 + 0xe4) == 0) {
    func_0x03b38bec();
  }
  pcStack_50 = auVar20._0_8_;
  func_0x03b38a1c(&pcStack_50,0);
  pcVar7 = pcStack_50;
  if (cRam0000000008d6c5e8 == '\0') {
    func_0x03b38a70(PTR_DAT_0879fa18);
    cRam0000000008d6c5e8 = '\x01';
  }
  if (*(int *)(*(long *)puVar2 + 0xe4) == 0) {
    func_0x03b38bec();
  }
  if (cRam0000000008d6c5e9 == '\0') {
    func_0x03b38a70(PTR_DAT_0879fa90);
    cRam0000000008d6c5e9 = '\x01';
  }
  puVar2 = PTR_DAT_0879fa90;
  if (pcVar7 != (code *)0x0) {
    lVar12 = *(long *)pcVar7;
    uVar17 = (ulong)*(ushort *)(lVar12 + 0x12e);
    if (uVar17 != 0) {
      piVar18 = (int *)(*(long *)(lVar12 + 0xb0) + 8);
      do {
        if (*(long *)(piVar18 + -2) == *(long *)PTR_DAT_0879fa90) {
          puVar14 = (undefined8 *)(lVar12 + (long)*piVar18 * 0x10 + 0x138);
          goto LAB_075e83dc;
        }
        uVar17 = uVar17 - 1;
        piVar18 = piVar18 + 4;
      } while (uVar17 != 0);
    }
    puVar14 = (undefined8 *)func_0x03b70e70(pcVar7,*(long *)PTR_DAT_0879fa90,0);
LAB_075e83dc:
    iVar9 = (*(code *)*puVar14)(pcVar7,uVar10 & 0xffffffff,puVar14[1]);
    puVar3 = PTR_DAT_0881cbf8;
    if (iVar9 == 0) {
      lVar12 = *(long *)PTR_DAT_0881cbf8;
      if (*(int *)(lVar12 + 0xe4) == 0) {
        func_0x03b38bec();
        lVar12 = *(long *)puVar3;
      }
      puVar14 = *(undefined8 **)(lVar12 + 0xb8);
      lVar15 = puVar14[2];
      if (lVar15 == 0) {
        if (*(int *)(lVar12 + 0xe4) == 0) {
          func_0x03b38bec();
          puVar14 = *(undefined8 **)(*(long *)puVar3 + 0xb8);
        }
        uVar13 = *puVar14;
        lVar15 = func_0x03b38d08(*(undefined8 *)PTR_DAT_0879fd70);
        func_0x067ae0e4(lVar15,uVar13,*(undefined8 *)PTR_DAT_0881cc28,0);
        plVar19 = (long *)(*(long *)(*(long *)puVar3 + 0xb8) + 0x10);
        *plVar19 = lVar15;
        func_0x03b38a1c(plVar19,lVar15);
      }
      uVar13 = func_0x04cb4100(pcVar7,uVar10,*(undefined8 *)PTR_DAT_0881cc20);
      if (cRam0000000008d7bfc4 == '\0') {
        func_0x03b38a70(PTR_DAT_0879fa90);
        cRam0000000008d7bfc4 = '\x01';
      }
      lVar16 = *(long *)pcVar7;
      lVar12 = *(long *)puVar2;
      uVar17 = (ulong)*(ushort *)(lVar16 + 0x12e);
      if (uVar17 != 0) {
        piVar18 = (int *)(*(long *)(lVar16 + 0xb0) + 8);
        do {
          if (*(long *)(piVar18 + -2) == lVar12) {
            puVar14 = (undefined8 *)(lVar16 + (long)(*piVar18 + 1) * 0x10 + 0x138);
            goto LAB_075e858c;
          }
          uVar17 = uVar17 - 1;
          piVar18 = piVar18 + 4;
        } while (uVar17 != 0);
      }
      puVar14 = (undefined8 *)func_0x03b70e70(pcVar7,lVar12,1);
LAB_075e858c:
      (*(code *)*puVar14)(pcVar7,lVar15,uVar13,uVar10 & 0xffffffff,puVar14[1]);
      return;
    }
  }
  if (cRam0000000008d6c5ea == '\0') {
    func_0x03b38a70(PTR_DAT_0879fa90);
    cRam0000000008d6c5ea = '\x01';
  }
  if (pcVar7 != (code *)0x0) {
    lVar15 = *(long *)pcVar7;
    lVar12 = *(long *)puVar2;
    uVar17 = (ulong)*(ushort *)(lVar15 + 0x12e);
    if (uVar17 != 0) {
      piVar18 = (int *)(*(long *)(lVar15 + 0xb0) + 8);
      do {
        if (*(long *)(piVar18 + -2) == lVar12) {
          puVar14 = (undefined8 *)(lVar15 + (long)(*piVar18 + 2) * 0x10 + 0x138);
          goto LAB_075e8568;
        }
        uVar17 = uVar17 - 1;
        piVar18 = piVar18 + 4;
      } while (uVar17 != 0);
    }
    puVar14 = (undefined8 *)func_0x03b70e70(pcVar7,lVar12,2);
LAB_075e8568:
    (*(code *)*puVar14)(pcVar7,uVar10 & 0xffffffff,puVar14[1]);
  }
  return;
}


