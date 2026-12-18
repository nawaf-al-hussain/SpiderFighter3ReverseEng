// GameServices.HeroesTeam.HeroesTeamManager::Initialize
// ELF VA: 0x41793f4  (Ghidra address 0x42793f4, image base 0x100000)
// exported by scripts/ghidra/ExportGameplayDecomp.java (Ghidra headless)

void il2cpp_GameServices_HeroesTeam_HeroesTeamManager__Initialize(long param_1)

{
  uint uVar1;
  undefined *puVar2;
  undefined *puVar3;
  undefined *puVar4;
  undefined *puVar5;
  undefined *puVar6;
  undefined1 *puVar7;
  undefined8 *puVar8;
  byte bVar9;
  undefined8 *puVar10;
  undefined8 uVar11;
  undefined8 uVar12;
  undefined8 *puVar13;
  long lVar14;
  long lVar15;
  long lVar16;
  ulong uVar17;
  int *piVar18;
  long unaff_x19;
  int iVar19;
  undefined8 unaff_x20;
  long *plVar20;
  undefined8 *unaff_x21;
  undefined8 *unaff_x22;
  undefined8 *unaff_x23;
  undefined *unaff_x24;
  undefined *unaff_x25;
  undefined *unaff_x26;
  code *unaff_x30;
  undefined1 auVar21 [16];
  undefined1 auVar22 [12];
  undefined8 uStack_40;
  code *pcVar23;
  
  if ((bRam0000000008d6eec5 & 1) == 0) {
    func_0x03b38a70(PTR_DAT_087a14a0);
    func_0x03b38a70(PTR_DAT_087a7528);
    bRam0000000008d6eec5 = 1;
  }
  plVar20 = *(long **)(param_1 + 0x48);
  if (plVar20 == (long *)0x0) {
code_r0x042794d4:
    lVar16 = func_0x03b38d18();
    pcVar23 = il2cpp_GameServices_HeroesTeam_HeroesTeamManager__Dispose;
    il2cpp_GameServices_HeroesTeam_HeroesTeamManager__Unsubscribe();
    puVar7 = (undefined1 *)((long)register0x00000008 + -0x20);
    do {
      *(code **)(puVar7 + -0x50) = pcVar23;
      *(undefined **)(puVar7 + -0x40) = unaff_x26;
      *(undefined **)(puVar7 + -0x38) = unaff_x25;
      *(undefined **)(puVar7 + -0x30) = unaff_x24;
      *(undefined8 **)(puVar7 + -0x28) = unaff_x23;
      *(undefined8 **)(puVar7 + -0x20) = unaff_x22;
      *(undefined8 **)(puVar7 + -0x18) = unaff_x21;
      *(long **)(puVar7 + -0x10) = plVar20;
      *(long *)(puVar7 + -8) = param_1;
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
      lVar14 = *(long *)(lVar16 + 0x88);
      *(undefined8 *)(puVar7 + -0x60) = 0;
      *(undefined8 *)(puVar7 + -0x90) = 0;
      *(undefined8 *)(puVar7 + -0x88) = 0;
      *(undefined8 *)(puVar7 + -0x48) = 0;
      *(undefined8 *)(puVar7 + -0x98) = 0;
      *(undefined8 *)(puVar7 + -0x78) = 0;
      *(undefined8 *)(puVar7 + -0x80) = 0;
      *(undefined8 *)(puVar7 + -0x68) = 0;
      *(undefined8 *)(puVar7 + -0x70) = 0;
      if (lVar14 != 0) {
        func_0x081dce8c(lVar14,0);
      }
      il2cpp_GameServices_HeroesTeam_HeroesTeamManager__DisposeTeamSpawnOnLanding(lVar16);
      il2cpp_GameServices_HeroesTeam_HeroesTeamManager__DisposeWaitForEnemiesSpawn(lVar16);
      puVar6 = PTR_DAT_087bb4c0;
      puVar5 = PTR_DAT_087bb4b0;
      puVar4 = PTR_DAT_087bb4a8;
      puVar3 = PTR_DAT_087bb498;
      puVar13 = (undefined8 *)PTR_DAT_087bb490;
      puVar2 = PTR_DAT_08794380;
      if (*(long *)(lVar16 + 0x58) != 0) {
        func_0x066f7adc(puVar7 + -0xc0,*(long *)(lVar16 + 0x58),*(undefined8 *)PTR_DAT_087bb4a0);
        *(undefined8 *)(puVar7 + -0x60) = *(undefined8 *)(puVar7 + -0xa0);
        *(undefined8 *)(puVar7 + -0x78) = *(undefined8 *)(puVar7 + -0xb8);
        *(undefined8 *)(puVar7 + -0x80) = *(undefined8 *)(puVar7 + -0xc0);
        *(undefined8 *)(puVar7 + -0x68) = *(undefined8 *)(puVar7 + -0xa8);
        *(undefined8 *)(puVar7 + -0x70) = *(undefined8 *)(puVar7 + -0xb0);
        *(undefined8 *)(puVar7 + -0xc0) = 0;
        *(undefined1 **)(puVar7 + -0xb8) = puVar7 + -0x80;
        while( true ) {
          uVar17 = func_0x06951f68(puVar7 + -0x80,*(undefined8 *)puVar5);
          unaff_x21 = (undefined8 *)puVar3;
          unaff_x23 = (undefined8 *)puVar4;
          unaff_x24 = puVar5;
          unaff_x25 = puVar6;
          unaff_x26 = puVar2;
          if ((uVar17 & 1) == 0) {
            func_0x06952088(puVar7 + -0x80,*(undefined8 *)puVar4);
            goto LAB_04279904;
          }
          uVar11 = *(undefined8 *)puVar6;
          *(undefined8 *)(puVar7 + -0x88) = *(undefined8 *)(puVar7 + -0x68);
          *(undefined8 *)(puVar7 + -0x90) = *(undefined8 *)(puVar7 + -0x70);
          func_0x05286498(puVar7 + -0x90,puVar7 + -0x48,puVar7 + -0x98,uVar11);
          plVar20 = *(long **)(puVar7 + -0x98);
          if (plVar20 == (long *)0x0) break;
          lVar14 = *plVar20;
          uVar17 = (ulong)*(ushort *)(lVar14 + 0x12e);
          if (uVar17 != 0) {
            piVar18 = (int *)(*(long *)(lVar14 + 0xb0) + 8);
            do {
              if (*(long *)(piVar18 + -2) == *(long *)puVar2) {
                puVar10 = (undefined8 *)(lVar14 + (long)*piVar18 * 0x10 + 0x138);
                goto LAB_042798e8;
              }
              uVar17 = uVar17 - 1;
              piVar18 = piVar18 + 4;
            } while (uVar17 != 0);
          }
          puVar10 = (undefined8 *)func_0x03b70e70(plVar20,*(long *)puVar2,0);
LAB_042798e8:
          (*(code *)*puVar10)(plVar20,puVar10[1]);
        }
        func_0x03b38d18();
        unaff_x22 = puVar13;
      }
LAB_042799c8:
      auVar22 = func_0x03b38d18();
      uVar11 = auVar22._0_8_;
      if (auVar22._8_4_ == 1) {
        plVar20 = (long *)func_0x0825eb20(uVar11);
        lVar14 = *plVar20;
        *(long *)(puVar7 + -0xc0) = lVar14;
        func_0x0825eb30();
        func_0x06952088(*(undefined8 *)(puVar7 + -0xb8),*unaff_x23);
        puVar13 = unaff_x22;
        if (lVar14 != 0) {
          uVar11 = func_0x03b38d10(lVar14);
          goto LAB_04279a14;
        }
LAB_04279904:
        unaff_x22 = puVar13;
        if (*(long *)(lVar16 + 0x58) != 0) {
          func_0x066f7830(*(long *)(lVar16 + 0x58),*puVar13);
          puVar2 = PTR_DAT_087ad608;
          lVar14 = *(long *)(lVar16 + 0xa8);
          if (lVar14 != 0) {
            iVar19 = *(int *)(lVar14 + 0x18);
            if (-1 < iVar19 + -1) {
              do {
                unaff_x22 = (undefined8 *)puVar2;
                if (*(long *)(lVar16 + 0xa8) == 0) goto LAB_042799c8;
                iVar19 = iVar19 + -1;
                uVar11 = func_0x0547a534(*(long *)(lVar16 + 0xa8),iVar19,*(undefined8 *)puVar2);
                il2cpp_GameServices_HeroesTeam_HeroesTeamManager__Destroy(lVar16,uVar11);
              } while (0 < iVar19);
              lVar14 = *(long *)(lVar16 + 0xa8);
              if (lVar14 == 0) goto LAB_042799c8;
            }
            iVar19 = *(int *)(lVar14 + 0x18);
            *(undefined4 *)(lVar14 + 0x18) = 0;
            *(int *)(lVar14 + 0x1c) = *(int *)(lVar14 + 0x1c) + 1;
            if (0 < iVar19) {
              func_0x0819a8d0(*(undefined8 *)(lVar14 + 0x10),0,iVar19,0);
            }
            if (*(long *)(lVar16 + 0x60) != 0) {
              func_0x0669cd60(*(long *)(lVar16 + 0x60),*unaff_x21);
              *(undefined8 *)(lVar16 + 0x70) = 0;
              func_0x03b38a1c((undefined8 *)(lVar16 + 0x70),0);
              return;
            }
          }
        }
        goto LAB_042799c8;
      }
LAB_04279a14:
      func_0x036a5da0(puVar7 + -0xc0);
      func_0x03c2743c(uVar11);
      auVar21 = func_0x03690690();
      lVar15 = auVar21._8_8_;
      lVar14 = auVar21._0_8_;
      puVar8 = (undefined8 *)(puVar7 + -0xf0);
      *(code **)(puVar7 + -0xf0) =
           il2cpp_GameServices_HeroesTeam_HeroesTeamManager__SetCompanionModelsProvider;
      *(undefined8 **)(puVar7 + -0xe0) = unaff_x22;
      *(undefined8 **)(puVar7 + -0xd8) = unaff_x21;
      *(undefined8 *)(puVar7 + -0xd0) = uVar11;
      *(long *)(puVar7 + -200) = lVar16;
      if ((bRam0000000008d6eec8 & 1) == 0) {
        func_0x03b38a70(PTR_DAT_087bb470);
        bRam0000000008d6eec8 = 1;
      }
      if (lVar15 == 0) {
        uVar11 = *(undefined8 *)(lVar14 + 0x18);
        uVar12 = *(undefined8 *)(lVar14 + 0x20);
        lVar15 = func_0x03b38d08(*(undefined8 *)PTR_DAT_087bb470);
        func_0x04278334(lVar15,uVar11,uVar12);
      }
      *(long *)(lVar14 + 0x98) = lVar15;
      func_0x03b38a1c((long *)(lVar14 + 0x98),lVar15);
      plVar20 = *(long **)(puVar7 + -0xd0);
      param_1 = *(long *)(puVar7 + -200);
      unaff_x22 = *(undefined8 **)(puVar7 + -0xe0);
      unaff_x21 = *(undefined8 **)(puVar7 + -0xd8);
      puVar7 = puVar7 + -0xc0;
      pcVar23 = (code *)*puVar8;
      lVar16 = lVar14;
    } while( true );
  }
  lVar16 = *plVar20;
  uVar17 = (ulong)*(ushort *)(lVar16 + 0x12e);
  if (uVar17 != 0) {
    piVar18 = (int *)(*(long *)(lVar16 + 0xb0) + 8);
    do {
      if (*(long *)(piVar18 + -2) == *(long *)PTR_DAT_087a14a0) {
        puVar13 = (undefined8 *)(lVar16 + (long)(*piVar18 + 0x27) * 0x10 + 0x138);
        goto code_r0x0427948c;
      }
      uVar17 = uVar17 - 1;
      piVar18 = piVar18 + 4;
    } while (uVar17 != 0);
  }
  puVar13 = (undefined8 *)func_0x03b70e70(plVar20,*(long *)PTR_DAT_087a14a0,0x27);
code_r0x0427948c:
  uVar17 = (*(code *)*puVar13)(plVar20,puVar13[1]);
  if ((uVar17 & 1) == 0) {
    bVar9 = func_0x03ddf75c(*(undefined8 *)PTR_DAT_087a7528,1,0);
  }
  else {
    bVar9 = 0;
  }
  if (param_1 == 0) goto code_r0x042794d4;
  if (*(byte *)(param_1 + 0xa0) == (bVar9 & 1)) {
    return;
  }
  *(byte *)(param_1 + 0xa0) = bVar9 & 1;
  uVar17 = il2cpp_GameServices_HeroesTeam_HeroesTeamManager__get_IsBlocked();
  puVar3 = PTR_DAT_087bb450;
  puVar2 = PTR_DAT_087b5548;
  if ((uVar17 & 1) != 0) {
    return;
  }
  if (*(char *)(param_1 + 0xa0) == '\0') {
    lVar16 = param_1;
  }
  else {
    uStack_40 = unaff_x30;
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
    plVar20 = *(long **)(param_1 + 0x30);
    puVar13 = (undefined8 *)func_0x03b38d08(*(undefined8 *)puVar2);
    func_0x067ae0e4(puVar13,param_1,*(undefined8 *)puVar3,0);
    if (plVar20 != (long *)0x0) {
      lVar16 = *plVar20;
      uVar17 = (ulong)*(ushort *)(lVar16 + 0x12e);
      if (uVar17 != 0) {
        piVar18 = (int *)(*(long *)(lVar16 + 0xb0) + 8);
        do {
          if (*(long *)(piVar18 + -2) == *(long *)PTR_DAT_087b4d30) {
            puVar10 = (undefined8 *)(lVar16 + (long)(*piVar18 + 1) * 0x10 + 0x138);
            goto LAB_04278efc;
          }
          uVar17 = uVar17 - 1;
          piVar18 = piVar18 + 4;
        } while (uVar17 != 0);
      }
      puVar10 = (undefined8 *)func_0x03b70e70(plVar20,*(long *)PTR_DAT_087b4d30,1);
LAB_04278efc:
      (*(code *)*puVar10)(plVar20,puVar13,puVar10[1]);
      puVar6 = PTR_DAT_087bb460;
      puVar5 = PTR_DAT_087bb458;
      puVar4 = PTR_DAT_087a85c8;
      puVar3 = PTR_DAT_087a14e8;
      puVar2 = PTR_DAT_0879d4b8;
      plVar20 = *(long **)(param_1 + 0x28);
      if (plVar20 != (long *)0x0) {
        lVar16 = *plVar20;
        uVar17 = (ulong)*(ushort *)(lVar16 + 0x12e);
        if (uVar17 != 0) {
          piVar18 = (int *)(*(long *)(lVar16 + 0xb0) + 8);
          do {
            if (*(long *)(piVar18 + -2) == *(long *)PTR_DAT_087a7488) {
              puVar13 = (undefined8 *)(lVar16 + (long)*piVar18 * 0x10 + 0x138);
              goto LAB_04278f90;
            }
            uVar17 = uVar17 - 1;
            piVar18 = piVar18 + 4;
          } while (uVar17 != 0);
        }
        puVar13 = (undefined8 *)func_0x03b70e70(plVar20,*(long *)PTR_DAT_087a7488,0);
LAB_04278f90:
        uVar11 = (*(code *)*puVar13)(plVar20,puVar13[1]);
        uVar12 = func_0x03b38d08(*(undefined8 *)puVar2);
        func_0x066cf658(uVar12,param_1,*(undefined8 *)puVar5,0);
        uVar11 = func_0x04b5c41c(uVar11,uVar12,*(undefined8 *)puVar3);
        *(undefined8 *)(param_1 + 0x90) = uVar11;
        func_0x03b38a1c();
        plVar20 = *(long **)(param_1 + 0x10);
        puVar13 = (undefined8 *)func_0x03b38d08(*(undefined8 *)puVar4);
        func_0x067ae0e4(puVar13,param_1,*(undefined8 *)puVar6,0);
        puVar2 = PTR_DAT_087a7528;
        if (plVar20 != (long *)0x0) {
          lVar16 = *plVar20;
          uVar17 = (ulong)*(ushort *)(lVar16 + 0x12e);
          if (uVar17 != 0) {
            piVar18 = (int *)(*(long *)(lVar16 + 0xb0) + 8);
            do {
              if (*(long *)(piVar18 + -2) == *(long *)PTR_DAT_087a75e8) {
                puVar10 = (undefined8 *)(lVar16 + (long)*piVar18 * 0x10 + 0x138);
                goto code_r0x04279060;
              }
              uVar17 = uVar17 - 1;
              piVar18 = piVar18 + 4;
            } while (uVar17 != 0);
          }
          puVar10 = (undefined8 *)func_0x03b70e70(plVar20,*(long *)PTR_DAT_087a75e8,0);
code_r0x04279060:
          (*(code *)*puVar10)(plVar20,puVar13,puVar10[1]);
          uVar11 = *(undefined8 *)puVar2;
          uVar12 = 1;
          goto il2cpp_PlayerPrefsUtility__SetBool;
        }
      }
    }
    unaff_x20 = 0;
    unaff_x30 = il2cpp_GameServices_HeroesTeam_HeroesTeamManager__Disable;
    lVar16 = func_0x03b38d18();
    register0x00000008 = (BADSPACEBASE *)&uStack_40;
    unaff_x19 = param_1;
    unaff_x21 = puVar13;
  }
  puVar2 = PTR_DAT_087a7528;
  *(code **)((long)register0x00000008 + -0x20) = unaff_x30;
  *(undefined8 **)((long)register0x00000008 + -0x18) = unaff_x21;
  *(undefined8 *)((long)register0x00000008 + -0x10) = unaff_x20;
  *(long *)((long)register0x00000008 + -8) = unaff_x19;
  if ((bRam0000000008d6eec7 & 1) == 0) {
    func_0x03b38a70(PTR_DAT_087a7528);
    bRam0000000008d6eec7 = 1;
  }
  il2cpp_GameServices_HeroesTeam_HeroesTeamManager__Unsubscribe(lVar16);
  il2cpp_GameServices_HeroesTeam_HeroesTeamManager__DestroyAll(lVar16);
  uVar11 = *(undefined8 *)puVar2;
  unaff_x20 = *(undefined8 *)((long)register0x00000008 + -0x10);
  unaff_x19 = *(long *)((long)register0x00000008 + -8);
  uVar12 = 0;
  uStack_40 = *(code **)((long)register0x00000008 + -0x20);
  unaff_x21 = *(undefined8 **)((long)register0x00000008 + -0x18);
il2cpp_PlayerPrefsUtility__SetBool:
  *(code **)((long)register0x00000008 + -0x10) = uStack_40;
  *(long *)((long)register0x00000008 + -8) = unaff_x19;
  uVar17 = func_0x07b7ee2c(uVar11,uVar12,0);
  if ((uVar17 & 1) != 0) {
    return;
  }
  func_0x03b38a84(PTR_DAT_0883d860);
  uVar11 = func_0x03b38d08();
  uVar12 = func_0x03b38a84(PTR_DAT_0883d868);
  func_0x07b7edc4(uVar11,uVar12);
  uVar12 = func_0x03b38a84(PTR_DAT_0883d870);
  auVar21 = func_0x03b38bdc(uVar11,uVar12);
  lVar16 = auVar21._0_8_;
  *(undefined8 *)((long)register0x00000008 + -0x30) = 0x7b7f494;
  *(undefined8 **)((long)register0x00000008 + -0x28) = unaff_x21;
  *(undefined8 *)((long)register0x00000008 + -0x20) = unaff_x20;
  *(undefined8 *)((long)register0x00000008 + -0x18) = uVar11;
  if ((bRam0000000008d83cac & 1) == 0) {
    func_0x03b38a70(PTR_DAT_0883b240);
    func_0x03b38a70(PTR_DAT_08804040);
    bRam0000000008d83cac = 1;
  }
  *(undefined8 *)((long)register0x00000008 + -0x50) = 0;
  *(undefined8 *)((long)register0x00000008 + -0x48) = 0;
  *(undefined8 *)((long)register0x00000008 + -0x60) = 0;
  *(undefined8 *)((long)register0x00000008 + -0x58) = 0;
  if (lVar16 == 0) {
    *(undefined8 *)((long)register0x00000008 + -0x60) = 0;
    *(undefined8 *)((long)register0x00000008 + -0x58) = 0;
  }
  else if (*(int *)(lVar16 + 0x10) == 0) {
    uVar11 = func_0x081d19b0(1,0);
    uVar11 = func_0x081d19b8(uVar11,0);
    *(undefined8 *)((long)register0x00000008 + -0x40) = 0;
    *(undefined8 *)((long)register0x00000008 + -0x38) = 0;
    func_0x07b91080((undefined1 *)((long)register0x00000008 + -0x40),uVar11,0,0);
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
    uVar11 = func_0x07ff7d50(lVar16,0);
    uVar1 = *(uint *)(lVar16 + 0x10);
    uVar12 = *(undefined8 *)PTR_DAT_0883b240;
    *(undefined8 *)((long)register0x00000008 + -0x50) = uVar11;
    *(ulong *)((long)register0x00000008 + -0x48) = (ulong)uVar1;
    uVar11 = func_0x05be2ca4((undefined1 *)((long)register0x00000008 + -0x50),uVar12);
    func_0x07b91080((undefined1 *)((long)register0x00000008 + -0x60),uVar11,
                    *(undefined4 *)((long)register0x00000008 + -0x48),0);
  }
  if (pcRam0000000008d83ce0 == (code *)0x0) {
    pcRam0000000008d83ce0 = (code *)func_0x03b38a34(&UNK_0198a002);
  }
  (*pcRam0000000008d83ce0)
            ((undefined1 *)((long)register0x00000008 + -0x60),auVar21._8_8_ & 0xffffffff);
  return;
}


