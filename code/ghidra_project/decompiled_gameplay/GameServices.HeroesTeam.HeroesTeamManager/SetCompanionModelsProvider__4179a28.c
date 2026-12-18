// GameServices.HeroesTeam.HeroesTeamManager::SetCompanionModelsProvider
// ELF VA: 0x4179a28  (Ghidra address 0x4279a28, image base 0x100000)
// exported by scripts/ghidra/ExportGameplayDecomp.java (Ghidra headless)

void il2cpp_GameServices_HeroesTeam_HeroesTeamManager__SetCompanionModelsProvider
               (undefined8 param_1,undefined8 param_2)

{
  undefined8 uVar1;
  undefined *puVar2;
  undefined *puVar3;
  undefined *puVar4;
  undefined *puVar5;
  undefined *puVar6;
  ulong uVar7;
  undefined8 *puVar8;
  long lVar9;
  long lVar10;
  undefined8 uVar11;
  int *piVar12;
  long unaff_x19;
  int iVar13;
  long *plVar14;
  undefined8 unaff_x20;
  undefined8 *unaff_x21;
  undefined8 *puVar15;
  undefined8 *unaff_x22;
  undefined8 *unaff_x23;
  undefined *unaff_x24;
  undefined *unaff_x25;
  undefined *unaff_x26;
  code *unaff_x30;
  undefined1 auVar16 [16];
  undefined1 auVar17 [12];
  
  auVar16._8_8_ = param_2;
  auVar16._0_8_ = param_1;
  do {
    lVar10 = auVar16._8_8_;
    lVar9 = auVar16._0_8_;
    *(code **)((long)register0x00000008 + -0x30) = unaff_x30;
    *(undefined8 **)((long)register0x00000008 + -0x20) = unaff_x22;
    *(undefined8 **)((long)register0x00000008 + -0x18) = unaff_x21;
    *(undefined8 *)((long)register0x00000008 + -0x10) = unaff_x20;
    *(long *)((long)register0x00000008 + -8) = unaff_x19;
    if ((bRam0000000008d6eec8 & 1) == 0) {
      func_0x03b38a70(PTR_DAT_087bb470);
      bRam0000000008d6eec8 = 1;
    }
    if (lVar10 == 0) {
      uVar11 = *(undefined8 *)(lVar9 + 0x18);
      uVar1 = *(undefined8 *)(lVar9 + 0x20);
      lVar10 = func_0x03b38d08(*(undefined8 *)PTR_DAT_087bb470);
      func_0x04278334(lVar10,uVar11,uVar1);
    }
    *(long *)(lVar9 + 0x98) = lVar10;
    func_0x03b38a1c((long *)(lVar9 + 0x98),lVar10);
    unaff_x22 = *(undefined8 **)((long)register0x00000008 + -0x20);
    unaff_x21 = *(undefined8 **)((long)register0x00000008 + -0x18);
    *(undefined8 *)((long)register0x00000008 + -0x50) =
         *(undefined8 *)((long)register0x00000008 + -0x30);
    *(undefined **)((long)register0x00000008 + -0x40) = unaff_x26;
    *(undefined **)((long)register0x00000008 + -0x38) = unaff_x25;
    *(undefined **)((long)register0x00000008 + -0x30) = unaff_x24;
    *(undefined8 **)((long)register0x00000008 + -0x28) = unaff_x23;
    *(undefined8 **)((long)register0x00000008 + -0x20) = unaff_x22;
    *(undefined8 **)((long)register0x00000008 + -0x18) = unaff_x21;
    *(undefined8 *)((long)register0x00000008 + -0x10) =
         *(undefined8 *)((long)register0x00000008 + -0x10);
    *(undefined8 *)((long)register0x00000008 + -8) = *(undefined8 *)((long)register0x00000008 + -8);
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
    lVar10 = *(long *)(lVar9 + 0x88);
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
    il2cpp_GameServices_HeroesTeam_HeroesTeamManager__DisposeTeamSpawnOnLanding(lVar9);
    il2cpp_GameServices_HeroesTeam_HeroesTeamManager__DisposeWaitForEnemiesSpawn(lVar9);
    puVar6 = PTR_DAT_087bb4c0;
    puVar5 = PTR_DAT_087bb4b0;
    puVar4 = PTR_DAT_087bb4a8;
    puVar3 = PTR_DAT_087bb498;
    puVar15 = (undefined8 *)PTR_DAT_087bb490;
    puVar2 = PTR_DAT_08794380;
    if (*(long *)(lVar9 + 0x58) != 0) {
      func_0x066f7adc((undefined1 *)((long)register0x00000008 + -0xc0),*(long *)(lVar9 + 0x58),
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
        uVar7 = func_0x06951f68((undefined1 *)((long)register0x00000008 + -0x80),
                                *(undefined8 *)puVar5);
        unaff_x21 = (undefined8 *)puVar3;
        unaff_x23 = (undefined8 *)puVar4;
        unaff_x24 = puVar5;
        unaff_x25 = puVar6;
        unaff_x26 = puVar2;
        if ((uVar7 & 1) == 0) {
          func_0x06952088((undefined1 *)((long)register0x00000008 + -0x80),*(undefined8 *)puVar4);
          goto LAB_04279904;
        }
        uVar11 = *(undefined8 *)puVar6;
        *(undefined8 *)((long)register0x00000008 + -0x88) =
             *(undefined8 *)((long)register0x00000008 + -0x68);
        *(undefined8 *)((long)register0x00000008 + -0x90) =
             *(undefined8 *)((long)register0x00000008 + -0x70);
        func_0x05286498((undefined1 *)((long)register0x00000008 + -0x90),
                        (undefined1 *)((long)register0x00000008 + -0x48),
                        (undefined1 *)((long)register0x00000008 + -0x98),uVar11);
        plVar14 = *(long **)((long)register0x00000008 + -0x98);
        if (plVar14 == (long *)0x0) break;
        lVar10 = *plVar14;
        uVar7 = (ulong)*(ushort *)(lVar10 + 0x12e);
        if (uVar7 != 0) {
          piVar12 = (int *)(*(long *)(lVar10 + 0xb0) + 8);
          do {
            if (*(long *)(piVar12 + -2) == *(long *)puVar2) {
              puVar8 = (undefined8 *)(lVar10 + (long)*piVar12 * 0x10 + 0x138);
              goto LAB_042798e8;
            }
            uVar7 = uVar7 - 1;
            piVar12 = piVar12 + 4;
          } while (uVar7 != 0);
        }
        puVar8 = (undefined8 *)func_0x03b70e70(plVar14,*(long *)puVar2,0);
LAB_042798e8:
        (*(code *)*puVar8)(plVar14,puVar8[1]);
      }
      func_0x03b38d18();
      unaff_x22 = puVar15;
    }
LAB_042799c8:
    auVar17 = func_0x03b38d18();
    unaff_x20 = auVar17._0_8_;
    if (auVar17._8_4_ == 1) {
      plVar14 = (long *)func_0x0825eb20(unaff_x20);
      lVar10 = *plVar14;
      *(long *)((long)register0x00000008 + -0xc0) = lVar10;
      func_0x0825eb30();
      func_0x06952088(*(undefined8 *)((long)register0x00000008 + -0xb8),*unaff_x23);
      puVar15 = unaff_x22;
      if (lVar10 != 0) {
        unaff_x20 = func_0x03b38d10(lVar10);
        goto LAB_04279a14;
      }
LAB_04279904:
      unaff_x22 = puVar15;
      if (*(long *)(lVar9 + 0x58) != 0) {
        func_0x066f7830(*(long *)(lVar9 + 0x58),*puVar15);
        puVar2 = PTR_DAT_087ad608;
        lVar10 = *(long *)(lVar9 + 0xa8);
        if (lVar10 != 0) {
          iVar13 = *(int *)(lVar10 + 0x18);
          if (-1 < iVar13 + -1) {
            do {
              unaff_x22 = (undefined8 *)puVar2;
              if (*(long *)(lVar9 + 0xa8) == 0) goto LAB_042799c8;
              iVar13 = iVar13 + -1;
              uVar11 = func_0x0547a534(*(long *)(lVar9 + 0xa8),iVar13,*(undefined8 *)puVar2);
              il2cpp_GameServices_HeroesTeam_HeroesTeamManager__Destroy(lVar9,uVar11);
            } while (0 < iVar13);
            lVar10 = *(long *)(lVar9 + 0xa8);
            if (lVar10 == 0) goto LAB_042799c8;
          }
          iVar13 = *(int *)(lVar10 + 0x18);
          *(undefined4 *)(lVar10 + 0x18) = 0;
          *(int *)(lVar10 + 0x1c) = *(int *)(lVar10 + 0x1c) + 1;
          if (0 < iVar13) {
            func_0x0819a8d0(*(undefined8 *)(lVar10 + 0x10),0,iVar13,0);
          }
          if (*(long *)(lVar9 + 0x60) != 0) {
            func_0x0669cd60(*(long *)(lVar9 + 0x60),*unaff_x21);
            *(undefined8 *)(lVar9 + 0x70) = 0;
            func_0x03b38a1c((undefined8 *)(lVar9 + 0x70),0);
            return;
          }
        }
      }
      goto LAB_042799c8;
    }
LAB_04279a14:
    func_0x036a5da0((undefined1 *)((long)register0x00000008 + -0xc0));
    func_0x03c2743c(unaff_x20);
    unaff_x30 = il2cpp_GameServices_HeroesTeam_HeroesTeamManager__SetCompanionModelsProvider;
    auVar16 = func_0x03690690();
    register0x00000008 = (BADSPACEBASE *)((long)register0x00000008 + -0xc0);
    unaff_x19 = lVar9;
  } while( true );
}


