// GameServices.HeroesTeam.HeroesTeamManager::Unsubscribe
// ELF VA: 0x41794f0  (Ghidra address 0x42794f0, image base 0x100000)
// exported by scripts/ghidra/ExportGameplayDecomp.java (Ghidra headless)

void il2cpp_GameServices_HeroesTeam_HeroesTeamManager__Unsubscribe(long param_1)

{
  undefined8 uVar1;
  undefined *puVar2;
  undefined *puVar3;
  undefined *puVar4;
  undefined *puVar5;
  undefined *puVar6;
  undefined8 *puVar7;
  undefined1 *puVar8;
  undefined8 *puVar9;
  undefined8 *puVar10;
  undefined8 *puVar11;
  long lVar12;
  long lVar13;
  undefined8 uVar14;
  long lVar15;
  ulong uVar16;
  int *piVar17;
  int iVar18;
  long *plVar19;
  undefined8 *unaff_x23;
  undefined *unaff_x24;
  undefined *unaff_x25;
  undefined *unaff_x26;
  code *pcVar20;
  undefined1 auVar21 [16];
  undefined1 auVar22 [12];
  undefined1 auStack_b0 [128];
  
  puVar2 = PTR_DAT_087bb450;
  puVar11 = (undefined8 *)PTR_DAT_087b5548;
  puVar8 = auStack_b0 + 0x80;
  if ((bRam0000000008d6eed6 & 1) == 0) {
    func_0x03b38a70(PTR_DAT_087b5548);
    func_0x03b38a70(PTR_DAT_087a85c8);
    func_0x03b38a70(PTR_DAT_087bb450);
    func_0x03b38a70(PTR_DAT_087bb460);
    func_0x03b38a70(PTR_DAT_087b4d30);
    func_0x03b38a70(PTR_DAT_08794380);
    func_0x03b38a70(PTR_DAT_087a75e8);
    bRam0000000008d6eed6 = 1;
  }
  plVar19 = *(long **)(param_1 + 0x30);
  puVar9 = (undefined8 *)func_0x03b38d08(*puVar11);
  func_0x067ae0e4(puVar9,param_1,*(undefined8 *)puVar2,0);
  if (plVar19 != (long *)0x0) {
    lVar15 = *plVar19;
    uVar16 = (ulong)*(ushort *)(lVar15 + 0x12e);
    if (uVar16 != 0) {
      piVar17 = (int *)(*(long *)(lVar15 + 0xb0) + 8);
      do {
        if (*(long *)(piVar17 + -2) == *(long *)PTR_DAT_087b4d30) {
          puVar10 = (undefined8 *)(lVar15 + (long)(*piVar17 + 2) * 0x10 + 0x138);
          goto LAB_042795f4;
        }
        uVar16 = uVar16 - 1;
        piVar17 = piVar17 + 4;
      } while (uVar16 != 0);
    }
    puVar10 = (undefined8 *)func_0x03b70e70(plVar19,*(long *)PTR_DAT_087b4d30,2);
LAB_042795f4:
    puVar11 = (undefined8 *)PTR_DAT_087bb460;
    unaff_x23 = (undefined8 *)PTR_DAT_087a85c8;
    (*(code *)*puVar10)(plVar19,puVar9,puVar10[1]);
    plVar19 = *(long **)(param_1 + 0x90);
    if (plVar19 != (long *)0x0) {
      lVar15 = *plVar19;
      uVar16 = (ulong)*(ushort *)(lVar15 + 0x12e);
      if (uVar16 != 0) {
        piVar17 = (int *)(*(long *)(lVar15 + 0xb0) + 8);
        do {
          if (*(long *)(piVar17 + -2) == *(long *)PTR_DAT_08794380) {
            puVar9 = (undefined8 *)(lVar15 + (long)*piVar17 * 0x10 + 0x138);
            goto LAB_04279670;
          }
          uVar16 = uVar16 - 1;
          piVar17 = piVar17 + 4;
        } while (uVar16 != 0);
      }
      puVar9 = (undefined8 *)func_0x03b70e70(plVar19,*(long *)PTR_DAT_08794380,0);
LAB_04279670:
      (*(code *)*puVar9)(plVar19,puVar9[1]);
    }
    plVar19 = *(long **)(param_1 + 0x10);
    puVar9 = (undefined8 *)func_0x03b38d08(*unaff_x23);
    func_0x067ae0e4(puVar9,param_1,*puVar11,0);
    if (plVar19 != (long *)0x0) {
      lVar15 = *plVar19;
      uVar16 = (ulong)*(ushort *)(lVar15 + 0x12e);
      if (uVar16 != 0) {
        piVar17 = (int *)(*(long *)(lVar15 + 0xb0) + 8);
        do {
          if (*(long *)(piVar17 + -2) == *(long *)PTR_DAT_087a75e8) {
            puVar11 = (undefined8 *)(lVar15 + (long)(*piVar17 + 1) * 0x10 + 0x138);
            goto LAB_042796f8;
          }
          uVar16 = uVar16 - 1;
          piVar17 = piVar17 + 4;
        } while (uVar16 != 0);
      }
      puVar11 = (undefined8 *)func_0x03b70e70(plVar19,*(long *)PTR_DAT_087a75e8,1);
LAB_042796f8:
                    /* WARNING: Could not recover jumptable at 0x04279710. Too many branches */
                    /* WARNING: Treating indirect jump as call */
      (*(code *)*puVar11)(plVar19,puVar9,puVar11[1]);
      return;
    }
  }
  uVar14 = 0;
  pcVar20 = il2cpp_GameServices_HeroesTeam_HeroesTeamManager__DestroyAll;
  lVar15 = func_0x03b38d18();
  do {
    *(code **)(puVar8 + -0x50) = pcVar20;
    *(undefined **)(puVar8 + -0x40) = unaff_x26;
    *(undefined **)(puVar8 + -0x38) = unaff_x25;
    *(undefined **)(puVar8 + -0x30) = unaff_x24;
    *(undefined8 **)(puVar8 + -0x28) = unaff_x23;
    *(undefined8 **)(puVar8 + -0x20) = puVar11;
    *(undefined8 **)(puVar8 + -0x18) = puVar9;
    *(undefined8 *)(puVar8 + -0x10) = uVar14;
    *(long *)(puVar8 + -8) = param_1;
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
    lVar12 = *(long *)(lVar15 + 0x88);
    *(undefined8 *)(puVar8 + -0x60) = 0;
    *(undefined8 *)(puVar8 + -0x90) = 0;
    *(undefined8 *)(puVar8 + -0x88) = 0;
    *(undefined8 *)(puVar8 + -0x48) = 0;
    *(undefined8 *)(puVar8 + -0x98) = 0;
    *(undefined8 *)(puVar8 + -0x78) = 0;
    *(undefined8 *)(puVar8 + -0x80) = 0;
    *(undefined8 *)(puVar8 + -0x68) = 0;
    *(undefined8 *)(puVar8 + -0x70) = 0;
    if (lVar12 != 0) {
      func_0x081dce8c(lVar12,0);
    }
    il2cpp_GameServices_HeroesTeam_HeroesTeamManager__DisposeTeamSpawnOnLanding(lVar15);
    il2cpp_GameServices_HeroesTeam_HeroesTeamManager__DisposeWaitForEnemiesSpawn(lVar15);
    puVar6 = PTR_DAT_087bb4c0;
    puVar5 = PTR_DAT_087bb4b0;
    puVar4 = PTR_DAT_087bb4a8;
    puVar3 = PTR_DAT_087bb498;
    puVar10 = (undefined8 *)PTR_DAT_087bb490;
    puVar2 = PTR_DAT_08794380;
    if (*(long *)(lVar15 + 0x58) != 0) {
      func_0x066f7adc(puVar8 + -0xc0,*(long *)(lVar15 + 0x58),*(undefined8 *)PTR_DAT_087bb4a0);
      *(undefined8 *)(puVar8 + -0x60) = *(undefined8 *)(puVar8 + -0xa0);
      *(undefined8 *)(puVar8 + -0x78) = *(undefined8 *)(puVar8 + -0xb8);
      *(undefined8 *)(puVar8 + -0x80) = *(undefined8 *)(puVar8 + -0xc0);
      *(undefined8 *)(puVar8 + -0x68) = *(undefined8 *)(puVar8 + -0xa8);
      *(undefined8 *)(puVar8 + -0x70) = *(undefined8 *)(puVar8 + -0xb0);
      *(undefined8 *)(puVar8 + -0xc0) = 0;
      *(undefined1 **)(puVar8 + -0xb8) = puVar8 + -0x80;
      while( true ) {
        uVar16 = func_0x06951f68(puVar8 + -0x80,*(undefined8 *)puVar5);
        unaff_x23 = (undefined8 *)puVar4;
        puVar9 = (undefined8 *)puVar3;
        unaff_x24 = puVar5;
        unaff_x25 = puVar6;
        unaff_x26 = puVar2;
        if ((uVar16 & 1) == 0) {
          func_0x06952088(puVar8 + -0x80,*(undefined8 *)puVar4);
          goto LAB_04279904;
        }
        uVar14 = *(undefined8 *)puVar6;
        *(undefined8 *)(puVar8 + -0x88) = *(undefined8 *)(puVar8 + -0x68);
        *(undefined8 *)(puVar8 + -0x90) = *(undefined8 *)(puVar8 + -0x70);
        func_0x05286498(puVar8 + -0x90,puVar8 + -0x48,puVar8 + -0x98,uVar14);
        plVar19 = *(long **)(puVar8 + -0x98);
        if (plVar19 == (long *)0x0) break;
        lVar12 = *plVar19;
        uVar16 = (ulong)*(ushort *)(lVar12 + 0x12e);
        if (uVar16 != 0) {
          piVar17 = (int *)(*(long *)(lVar12 + 0xb0) + 8);
          do {
            if (*(long *)(piVar17 + -2) == *(long *)puVar2) {
              puVar11 = (undefined8 *)(lVar12 + (long)*piVar17 * 0x10 + 0x138);
              goto LAB_042798e8;
            }
            uVar16 = uVar16 - 1;
            piVar17 = piVar17 + 4;
          } while (uVar16 != 0);
        }
        puVar11 = (undefined8 *)func_0x03b70e70(plVar19,*(long *)puVar2,0);
LAB_042798e8:
        (*(code *)*puVar11)(plVar19,puVar11[1]);
      }
      func_0x03b38d18();
      puVar11 = puVar10;
    }
LAB_042799c8:
    auVar22 = func_0x03b38d18();
    uVar14 = auVar22._0_8_;
    if (auVar22._8_4_ == 1) {
      plVar19 = (long *)func_0x0825eb20(uVar14);
      lVar12 = *plVar19;
      *(long *)(puVar8 + -0xc0) = lVar12;
      func_0x0825eb30();
      func_0x06952088(*(undefined8 *)(puVar8 + -0xb8),*unaff_x23);
      puVar10 = puVar11;
      if (lVar12 != 0) {
        uVar14 = func_0x03b38d10(lVar12);
        goto LAB_04279a14;
      }
LAB_04279904:
      puVar11 = puVar10;
      if (*(long *)(lVar15 + 0x58) != 0) {
        func_0x066f7830(*(long *)(lVar15 + 0x58),*puVar10);
        puVar2 = PTR_DAT_087ad608;
        lVar12 = *(long *)(lVar15 + 0xa8);
        if (lVar12 != 0) {
          iVar18 = *(int *)(lVar12 + 0x18);
          if (-1 < iVar18 + -1) {
            do {
              puVar11 = (undefined8 *)puVar2;
              if (*(long *)(lVar15 + 0xa8) == 0) goto LAB_042799c8;
              iVar18 = iVar18 + -1;
              uVar14 = func_0x0547a534(*(long *)(lVar15 + 0xa8),iVar18,*(undefined8 *)puVar2);
              il2cpp_GameServices_HeroesTeam_HeroesTeamManager__Destroy(lVar15,uVar14);
            } while (0 < iVar18);
            lVar12 = *(long *)(lVar15 + 0xa8);
            if (lVar12 == 0) goto LAB_042799c8;
          }
          iVar18 = *(int *)(lVar12 + 0x18);
          *(undefined4 *)(lVar12 + 0x18) = 0;
          *(int *)(lVar12 + 0x1c) = *(int *)(lVar12 + 0x1c) + 1;
          if (0 < iVar18) {
            func_0x0819a8d0(*(undefined8 *)(lVar12 + 0x10),0,iVar18,0);
          }
          if (*(long *)(lVar15 + 0x60) != 0) {
            func_0x0669cd60(*(long *)(lVar15 + 0x60),*puVar9);
            *(undefined8 *)(lVar15 + 0x70) = 0;
            func_0x03b38a1c((undefined8 *)(lVar15 + 0x70),0);
            return;
          }
        }
      }
      goto LAB_042799c8;
    }
LAB_04279a14:
    func_0x036a5da0(puVar8 + -0xc0);
    func_0x03c2743c(uVar14);
    auVar21 = func_0x03690690();
    lVar13 = auVar21._8_8_;
    lVar12 = auVar21._0_8_;
    puVar7 = (undefined8 *)(puVar8 + -0xf0);
    *(code **)(puVar8 + -0xf0) =
         il2cpp_GameServices_HeroesTeam_HeroesTeamManager__SetCompanionModelsProvider;
    *(undefined8 **)(puVar8 + -0xe0) = puVar11;
    *(undefined8 **)(puVar8 + -0xd8) = puVar9;
    *(undefined8 *)(puVar8 + -0xd0) = uVar14;
    *(long *)(puVar8 + -200) = lVar15;
    if ((bRam0000000008d6eec8 & 1) == 0) {
      func_0x03b38a70(PTR_DAT_087bb470);
      bRam0000000008d6eec8 = 1;
    }
    if (lVar13 == 0) {
      uVar14 = *(undefined8 *)(lVar12 + 0x18);
      uVar1 = *(undefined8 *)(lVar12 + 0x20);
      lVar13 = func_0x03b38d08(*(undefined8 *)PTR_DAT_087bb470);
      func_0x04278334(lVar13,uVar14,uVar1);
    }
    *(long *)(lVar12 + 0x98) = lVar13;
    func_0x03b38a1c((long *)(lVar12 + 0x98),lVar13);
    uVar14 = *(undefined8 *)(puVar8 + -0xd0);
    param_1 = *(long *)(puVar8 + -200);
    puVar11 = *(undefined8 **)(puVar8 + -0xe0);
    puVar9 = *(undefined8 **)(puVar8 + -0xd8);
    puVar8 = puVar8 + -0xc0;
    pcVar20 = (code *)*puVar7;
    lVar15 = lVar12;
  } while( true );
}


