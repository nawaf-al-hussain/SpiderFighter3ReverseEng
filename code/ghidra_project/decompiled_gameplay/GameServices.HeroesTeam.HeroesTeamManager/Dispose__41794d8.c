// GameServices.HeroesTeam.HeroesTeamManager::Dispose
// ELF VA: 0x41794d8  (Ghidra address 0x42794d8, image base 0x100000)
// exported by scripts/ghidra/ExportGameplayDecomp.java (Ghidra headless)

void il2cpp_GameServices_HeroesTeam_HeroesTeamManager__Dispose(long param_1)

{
  undefined8 uVar1;
  undefined *puVar2;
  undefined *puVar3;
  undefined *puVar4;
  undefined *puVar5;
  undefined *puVar6;
  undefined8 *puVar7;
  long lVar8;
  ulong uVar9;
  undefined8 *puVar10;
  long lVar11;
  undefined8 uVar12;
  int *piVar13;
  undefined8 unaff_x19;
  int iVar14;
  undefined8 unaff_x20;
  long *plVar15;
  undefined8 *unaff_x21;
  undefined8 *unaff_x22;
  undefined8 *puVar16;
  undefined8 *unaff_x23;
  undefined *unaff_x24;
  undefined *unaff_x25;
  undefined *unaff_x26;
  undefined8 unaff_x30;
  undefined1 auVar17 [16];
  undefined1 auVar18 [12];
  
  il2cpp_GameServices_HeroesTeam_HeroesTeamManager__Unsubscribe();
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
    lVar8 = *(long *)(param_1 + 0x88);
    *(undefined8 *)((long)register0x00000008 + -0x60) = 0;
    *(undefined8 *)((long)register0x00000008 + -0x90) = 0;
    *(undefined8 *)((long)register0x00000008 + -0x88) = 0;
    *(undefined8 *)((long)register0x00000008 + -0x48) = 0;
    *(undefined8 *)((long)register0x00000008 + -0x98) = 0;
    *(undefined8 *)((long)register0x00000008 + -0x78) = 0;
    *(undefined8 *)((long)register0x00000008 + -0x80) = 0;
    *(undefined8 *)((long)register0x00000008 + -0x68) = 0;
    *(undefined8 *)((long)register0x00000008 + -0x70) = 0;
    if (lVar8 != 0) {
      func_0x081dce8c(lVar8,0);
    }
    il2cpp_GameServices_HeroesTeam_HeroesTeamManager__DisposeTeamSpawnOnLanding(param_1);
    il2cpp_GameServices_HeroesTeam_HeroesTeamManager__DisposeWaitForEnemiesSpawn(param_1);
    puVar6 = PTR_DAT_087bb4c0;
    puVar5 = PTR_DAT_087bb4b0;
    puVar4 = PTR_DAT_087bb4a8;
    puVar3 = PTR_DAT_087bb498;
    puVar16 = (undefined8 *)PTR_DAT_087bb490;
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
        uVar9 = func_0x06951f68((undefined1 *)((long)register0x00000008 + -0x80),
                                *(undefined8 *)puVar5);
        unaff_x21 = (undefined8 *)puVar3;
        unaff_x23 = (undefined8 *)puVar4;
        unaff_x24 = puVar5;
        unaff_x25 = puVar6;
        unaff_x26 = puVar2;
        if ((uVar9 & 1) == 0) {
          func_0x06952088((undefined1 *)((long)register0x00000008 + -0x80),*(undefined8 *)puVar4);
          goto LAB_04279904;
        }
        uVar12 = *(undefined8 *)puVar6;
        *(undefined8 *)((long)register0x00000008 + -0x88) =
             *(undefined8 *)((long)register0x00000008 + -0x68);
        *(undefined8 *)((long)register0x00000008 + -0x90) =
             *(undefined8 *)((long)register0x00000008 + -0x70);
        func_0x05286498((undefined1 *)((long)register0x00000008 + -0x90),
                        (undefined1 *)((long)register0x00000008 + -0x48),
                        (undefined1 *)((long)register0x00000008 + -0x98),uVar12);
        plVar15 = *(long **)((long)register0x00000008 + -0x98);
        if (plVar15 == (long *)0x0) break;
        lVar8 = *plVar15;
        uVar9 = (ulong)*(ushort *)(lVar8 + 0x12e);
        if (uVar9 != 0) {
          piVar13 = (int *)(*(long *)(lVar8 + 0xb0) + 8);
          do {
            if (*(long *)(piVar13 + -2) == *(long *)puVar2) {
              puVar10 = (undefined8 *)(lVar8 + (long)*piVar13 * 0x10 + 0x138);
              goto LAB_042798e8;
            }
            uVar9 = uVar9 - 1;
            piVar13 = piVar13 + 4;
          } while (uVar9 != 0);
        }
        puVar10 = (undefined8 *)func_0x03b70e70(plVar15,*(long *)puVar2,0);
LAB_042798e8:
        (*(code *)*puVar10)(plVar15,puVar10[1]);
      }
      func_0x03b38d18();
      unaff_x22 = puVar16;
    }
LAB_042799c8:
    auVar18 = func_0x03b38d18();
    uVar12 = auVar18._0_8_;
    if (auVar18._8_4_ == 1) {
      plVar15 = (long *)func_0x0825eb20(uVar12);
      lVar8 = *plVar15;
      *(long *)((long)register0x00000008 + -0xc0) = lVar8;
      func_0x0825eb30();
      func_0x06952088(*(undefined8 *)((long)register0x00000008 + -0xb8),*unaff_x23);
      puVar16 = unaff_x22;
      if (lVar8 != 0) {
        uVar12 = func_0x03b38d10(lVar8);
        goto LAB_04279a14;
      }
LAB_04279904:
      unaff_x22 = puVar16;
      if (*(long *)(param_1 + 0x58) != 0) {
        func_0x066f7830(*(long *)(param_1 + 0x58),*puVar16);
        puVar2 = PTR_DAT_087ad608;
        lVar8 = *(long *)(param_1 + 0xa8);
        if (lVar8 != 0) {
          iVar14 = *(int *)(lVar8 + 0x18);
          if (-1 < iVar14 + -1) {
            do {
              unaff_x22 = (undefined8 *)puVar2;
              if (*(long *)(param_1 + 0xa8) == 0) goto LAB_042799c8;
              iVar14 = iVar14 + -1;
              uVar12 = func_0x0547a534(*(long *)(param_1 + 0xa8),iVar14,*(undefined8 *)puVar2);
              il2cpp_GameServices_HeroesTeam_HeroesTeamManager__Destroy(param_1,uVar12);
            } while (0 < iVar14);
            lVar8 = *(long *)(param_1 + 0xa8);
            if (lVar8 == 0) goto LAB_042799c8;
          }
          iVar14 = *(int *)(lVar8 + 0x18);
          *(undefined4 *)(lVar8 + 0x18) = 0;
          *(int *)(lVar8 + 0x1c) = *(int *)(lVar8 + 0x1c) + 1;
          if (0 < iVar14) {
            func_0x0819a8d0(*(undefined8 *)(lVar8 + 0x10),0,iVar14,0);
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
    func_0x03c2743c(uVar12);
    auVar17 = func_0x03690690();
    lVar11 = auVar17._8_8_;
    lVar8 = auVar17._0_8_;
    puVar7 = (undefined8 *)((long)register0x00000008 + -0xf0);
    *(code **)((long)register0x00000008 + -0xf0) =
         il2cpp_GameServices_HeroesTeam_HeroesTeamManager__SetCompanionModelsProvider;
    *(undefined8 **)((long)register0x00000008 + -0xe0) = unaff_x22;
    *(undefined8 **)((long)register0x00000008 + -0xd8) = unaff_x21;
    *(undefined8 *)((long)register0x00000008 + -0xd0) = uVar12;
    *(long *)((long)register0x00000008 + -200) = param_1;
    if ((bRam0000000008d6eec8 & 1) == 0) {
      func_0x03b38a70(PTR_DAT_087bb470);
      bRam0000000008d6eec8 = 1;
    }
    if (lVar11 == 0) {
      uVar12 = *(undefined8 *)(lVar8 + 0x18);
      uVar1 = *(undefined8 *)(lVar8 + 0x20);
      lVar11 = func_0x03b38d08(*(undefined8 *)PTR_DAT_087bb470);
      func_0x04278334(lVar11,uVar12,uVar1);
    }
    *(long *)(lVar8 + 0x98) = lVar11;
    func_0x03b38a1c((long *)(lVar8 + 0x98),lVar11);
    unaff_x20 = *(undefined8 *)((long)register0x00000008 + -0xd0);
    unaff_x19 = *(undefined8 *)((long)register0x00000008 + -200);
    unaff_x22 = *(undefined8 **)((long)register0x00000008 + -0xe0);
    unaff_x21 = *(undefined8 **)((long)register0x00000008 + -0xd8);
    register0x00000008 = (BADSPACEBASE *)((long)register0x00000008 + -0xc0);
    unaff_x30 = *puVar7;
    param_1 = lVar8;
  } while( true );
}


