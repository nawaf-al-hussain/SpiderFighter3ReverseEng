// GameServices.HeroesTeam.HeroesTeamManager::TryCreateTeam
// ELF VA: 0x417b40c  (Ghidra address 0x427b40c, image base 0x100000)
// exported by scripts/ghidra/ExportGameplayDecomp.java (Ghidra headless)

void il2cpp_GameServices_HeroesTeam_HeroesTeamManager__TryCreateTeam
               (undefined1 param_1 [16],undefined4 param_2,undefined4 param_3,long param_4,
               undefined8 param_5,ulong param_6,ulong param_7)

{
  undefined *puVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  undefined4 uVar6;
  int iVar7;
  undefined8 *puVar8;
  undefined8 uVar9;
  long lVar10;
  long lVar11;
  int *piVar12;
  undefined8 *extraout_x8;
  ulong uVar13;
  long *plVar14;
  undefined8 uVar15;
  long lVar16;
  long *plVar17;
  undefined4 uVar18;
  undefined4 uVar19;
  undefined1 auVar20 [16];
  undefined8 uStack_12c;
  undefined4 uStack_124;
  undefined8 uStack_110;
  undefined4 uStack_108;
  undefined4 uStack_8c;
  undefined4 uStack_88;
  undefined4 uStack_84;
  undefined4 uStack_80;
  undefined4 uStack_7c;
  undefined4 uStack_78;
  undefined4 uStack_74;
  
  if ((bRam0000000008d6eed0 & 1) == 0) {
    func_0x03b38a70(PTR_DAT_087b4d30);
    func_0x03b38a70(PTR_DAT_087bb558);
    func_0x03b38a70(PTR_DAT_087a88a8);
    func_0x03b38a70(PTR_DAT_087a1930);
    func_0x03b38a70(PTR_DAT_087bb560);
    func_0x03b38a70(PTR_DAT_087bb568);
    bRam0000000008d6eed0 = 1;
  }
  plVar14 = *(long **)(param_4 + 0x18);
  if (plVar14 == (long *)0x0) goto LAB_0427b760;
  lVar10 = *plVar14;
  uVar13 = (ulong)*(ushort *)(lVar10 + 0x12e);
  if (uVar13 != 0) {
    piVar12 = (int *)(*(long *)(lVar10 + 0xb0) + 8);
    do {
      if (*(long *)(piVar12 + -2) == *(long *)PTR_DAT_087a1930) {
        puVar8 = (undefined8 *)(lVar10 + (long)(*piVar12 + 6) * 0x10 + 0x138);
        goto LAB_0427b4ec;
      }
      uVar13 = uVar13 - 1;
      piVar12 = piVar12 + 4;
    } while (uVar13 != 0);
  }
  param_6 = 6;
  puVar8 = (undefined8 *)func_0x03b70e70(plVar14,*(long *)PTR_DAT_087a1930,6);
LAB_0427b4ec:
  uVar13 = (*(code *)*puVar8)(plVar14,puVar8[1]);
  if ((uVar13 & 1) != 0) {
    return;
  }
  plVar14 = *(long **)(param_4 + 0x98);
  if (plVar14 == (long *)0x0) goto LAB_0427b760;
  lVar10 = *plVar14;
  uVar13 = (ulong)*(ushort *)(lVar10 + 0x12e);
  if (uVar13 != 0) {
    piVar12 = (int *)(*(long *)(lVar10 + 0xb0) + 8);
    do {
      if (*(long *)(piVar12 + -2) == *(long *)PTR_DAT_087bb558) {
        puVar8 = (undefined8 *)(lVar10 + (long)*piVar12 * 0x10 + 0x138);
        goto LAB_0427b558;
      }
      uVar13 = uVar13 - 1;
      piVar12 = piVar12 + 4;
    } while (uVar13 != 0);
  }
  param_6 = 0;
  puVar8 = (undefined8 *)func_0x03b70e70(plVar14,*(long *)PTR_DAT_087bb558,0);
LAB_0427b558:
  lVar10 = (*(code *)*puVar8)(plVar14,puVar8[1]);
  plVar14 = *(long **)(param_4 + 0x20);
  if (plVar14 == (long *)0x0) goto LAB_0427b760;
  lVar11 = *plVar14;
  lVar16 = *(long *)(param_4 + 0x50);
  uVar13 = (ulong)*(ushort *)(lVar11 + 0x12e);
  if (uVar13 != 0) {
    piVar12 = (int *)(*(long *)(lVar11 + 0xb0) + 8);
    do {
      if (*(long *)(piVar12 + -2) == *(long *)PTR_DAT_087a88a8) {
        puVar8 = (undefined8 *)(lVar11 + (long)*piVar12 * 0x10 + 0x138);
        goto LAB_0427b5c8;
      }
      uVar13 = uVar13 - 1;
      piVar12 = piVar12 + 4;
    } while (uVar13 != 0);
  }
  param_6 = 0;
  puVar8 = (undefined8 *)func_0x03b70e70(plVar14,*(long *)PTR_DAT_087a88a8,0);
LAB_0427b5c8:
  iVar7 = (*(code *)*puVar8)(plVar14,puVar8[1]);
  if (lVar16 == 0) goto LAB_0427b760;
  if (iVar7 < 3) {
    if (iVar7 == 0) {
      puVar8 = (undefined8 *)(lVar16 + 0x58);
    }
    else if (iVar7 == 1) {
      puVar8 = (undefined8 *)(lVar16 + 0x60);
    }
    else {
      if (iVar7 != 2) goto LAB_0427b61c;
      puVar8 = (undefined8 *)(lVar16 + 0x68);
    }
  }
  else if (iVar7 == 3) {
LAB_0427b61c:
    puVar8 = (undefined8 *)(lVar16 + 0x70);
  }
  else if (iVar7 == 4) {
    puVar8 = (undefined8 *)(lVar16 + 0x78);
  }
  else {
    if (iVar7 != 5) goto LAB_0427b61c;
    puVar8 = (undefined8 *)(lVar16 + 0x80);
  }
  plVar14 = *(long **)(param_4 + 0x30);
  if (plVar14 != (long *)0x0) {
    lVar11 = *plVar14;
    uVar15 = *puVar8;
    uVar13 = (ulong)*(ushort *)(lVar11 + 0x12e);
    if (uVar13 != 0) {
      piVar12 = (int *)(*(long *)(lVar11 + 0xb0) + 8);
      do {
        if (*(long *)(piVar12 + -2) == *(long *)PTR_DAT_087b4d30) {
          puVar8 = (undefined8 *)(lVar11 + (long)*piVar12 * 0x10 + 0x138);
          goto LAB_0427b698;
        }
        uVar13 = uVar13 - 1;
        piVar12 = piVar12 + 4;
      } while (uVar13 != 0);
    }
    param_6 = 0;
    puVar8 = (undefined8 *)func_0x03b70e70(plVar14,*(long *)PTR_DAT_087b4d30,0);
LAB_0427b698:
    uVar9 = (*(code *)*puVar8)(plVar14,puVar8[1]);
    *(undefined8 *)(param_4 + 0x70) = uVar9;
    func_0x03b38a1c();
    puVar1 = PTR_DAT_087bb568;
    if (lVar10 != 0) {
      if (0 < *(int *)(lVar10 + 0x18)) {
        iVar7 = 0;
        do {
          il2cpp_GameServices_HeroesTeam_HeroesTeamManager__GetNextPosition
                    (&uStack_8c,param_4,uVar15,iVar7);
          uVar6 = uStack_74;
          uVar5 = uStack_78;
          uVar4 = uStack_7c;
          uVar3 = uStack_80;
          uVar2 = uStack_84;
          uVar19 = uStack_88;
          uVar18 = uStack_8c;
          uVar9 = func_0x0547a534(lVar10,iVar7,*(undefined8 *)puVar1);
          il2cpp_GameServices_HeroesTeam_HeroesTeamManager__Spawn
                    (uVar18,uVar19,uVar2,uVar3,uVar4,uVar5,uVar6,param_4,uVar9);
          iVar7 = iVar7 + 1;
        } while (iVar7 < *(int *)(lVar10 + 0x18));
      }
      return;
    }
  }
LAB_0427b760:
  auVar20 = func_0x03b38d18();
  plVar14 = auVar20._8_8_;
  if ((bRam0000000008d6eed1 & 1) == 0) {
    func_0x03b38a70(PTR_DAT_087a75e8);
    func_0x03b38a70(PTR_DAT_087a9998);
    func_0x03b38a70(PTR_DAT_087a75f0);
    func_0x03b38a70(PTR_DAT_087a75f8);
    bRam0000000008d6eed1 = 1;
  }
  plVar17 = *(long **)(auVar20._0_8_ + 0x10);
  uStack_108 = 0;
  uStack_110 = 0;
  if (plVar17 != (long *)0x0) {
    lVar10 = *plVar17;
    uVar13 = (ulong)*(ushort *)(lVar10 + 0x12e);
    if (uVar13 != 0) {
      piVar12 = (int *)(*(long *)(lVar10 + 0xb0) + 8);
      do {
        if (*(long *)(piVar12 + -2) == *(long *)PTR_DAT_087a75e8) {
          puVar8 = (undefined8 *)(lVar10 + (long)(*piVar12 + 4) * 0x10 + 0x138);
          goto LAB_0427b848;
        }
        uVar13 = uVar13 - 1;
        piVar12 = piVar12 + 4;
      } while (uVar13 != 0);
    }
    puVar8 = (undefined8 *)func_0x03b70e70(plVar17,*(long *)PTR_DAT_087a75e8,4);
LAB_0427b848:
    plVar17 = (long *)(*(code *)*puVar8)(plVar17,puVar8[1]);
    if (plVar17 != (long *)0x0) {
      lVar10 = *plVar17;
      uVar13 = (ulong)*(ushort *)(lVar10 + 0x12e);
      if (uVar13 != 0) {
        piVar12 = (int *)(*(long *)(lVar10 + 0xb0) + 8);
        do {
          if (*(long *)(piVar12 + -2) == *(long *)PTR_DAT_087a75f8) {
            puVar8 = (undefined8 *)(lVar10 + (long)(*piVar12 + 0x10) * 0x10 + 0x138);
            goto LAB_0427b8b4;
          }
          uVar13 = uVar13 - 1;
          piVar12 = piVar12 + 4;
        } while (uVar13 != 0);
      }
      puVar8 = (undefined8 *)func_0x03b70e70(plVar17,*(long *)PTR_DAT_087a75f8,0x10);
LAB_0427b8b4:
      plVar17 = (long *)(*(code *)*puVar8)(plVar17,puVar8[1]);
      puVar1 = PTR_DAT_087a75f0;
      if (plVar17 != (long *)0x0) {
        lVar10 = *plVar17;
        uVar13 = (ulong)*(ushort *)(lVar10 + 0x12e);
        if (uVar13 != 0) {
          piVar12 = (int *)(*(long *)(lVar10 + 0xb0) + 8);
          do {
            if (*(long *)(piVar12 + -2) == *(long *)PTR_DAT_087a75f0) {
              puVar8 = (undefined8 *)(lVar10 + (long)(*piVar12 + 0xe) * 0x10 + 0x138);
              goto LAB_0427b920;
            }
            uVar13 = uVar13 - 1;
            piVar12 = piVar12 + 4;
          } while (uVar13 != 0);
        }
        puVar8 = (undefined8 *)func_0x03b70e70(plVar17,*(long *)PTR_DAT_087a75f0,0xe);
LAB_0427b920:
        uVar18 = (*(code *)*puVar8)(plVar17,puVar8[1]);
        lVar11 = *plVar17;
        lVar10 = *(long *)puVar1;
        uVar13 = (ulong)*(ushort *)(lVar11 + 0x12e);
        if (uVar13 != 0) {
          piVar12 = (int *)(*(long *)(lVar11 + 0xb0) + 8);
          do {
            if (*(long *)(piVar12 + -2) == lVar10) {
              puVar8 = (undefined8 *)(lVar11 + (long)(*piVar12 + 10) * 0x10 + 0x138);
              goto LAB_0427b988;
            }
            uVar13 = uVar13 - 1;
            piVar12 = piVar12 + 4;
          } while (uVar13 != 0);
        }
        puVar8 = (undefined8 *)func_0x03b70e70(plVar17,lVar10,10);
LAB_0427b988:
        lVar10 = (*(code *)*puVar8)(plVar17,puVar8[1]);
        if ((lVar10 != 0) && (uVar19 = func_0x07b9df34(lVar10,0), plVar14 != (long *)0x0)) {
          lVar10 = *plVar14;
          uVar13 = (ulong)*(ushort *)(lVar10 + 0x12e);
          if (uVar13 != 0) {
            piVar12 = (int *)(*(long *)(lVar10 + 0xb0) + 8);
            do {
              if (*(long *)(piVar12 + -2) == *(long *)PTR_DAT_087a9998) {
                puVar8 = (undefined8 *)(lVar10 + (long)*piVar12 * 0x10 + 0x138);
                goto LAB_0427ba08;
              }
              uVar13 = uVar13 - 1;
              piVar12 = piVar12 + 4;
            } while (uVar13 != 0);
          }
          puVar8 = (undefined8 *)func_0x03b70e70(plVar14,*(long *)PTR_DAT_087a9998,0);
LAB_0427ba08:
          (*(code *)*puVar8)(&uStack_12c,uVar18,plVar14,param_6 & 0xffffffff,param_7 & 0xffffffff,1,
                             puVar8[1]);
          lVar11 = *plVar17;
          lVar10 = *(long *)puVar1;
          uVar13 = (ulong)*(ushort *)(lVar11 + 0x12e);
          uStack_110 = uStack_12c;
          uStack_108 = uStack_124;
          if (uVar13 != 0) {
            piVar12 = (int *)(*(long *)(lVar11 + 0xb0) + 8);
            do {
              if (*(long *)(piVar12 + -2) == lVar10) {
                puVar8 = (undefined8 *)(lVar11 + (long)(*piVar12 + 10) * 0x10 + 0x138);
                goto LAB_0427baa0;
              }
              uVar13 = uVar13 - 1;
              piVar12 = piVar12 + 4;
            } while (uVar13 != 0);
          }
          puVar8 = (undefined8 *)func_0x03b70e70(plVar17,lVar10,10);
LAB_0427baa0:
          lVar10 = (*(code *)*puVar8)(plVar17,puVar8[1]);
          if (lVar10 != 0) {
            uVar18 = func_0x07b9df34(lVar10,0);
            *(undefined4 *)((long)extraout_x8 + 0xc) = uVar18;
            *(undefined4 *)(extraout_x8 + 2) = param_2;
            *(undefined4 *)((long)extraout_x8 + 0x14) = param_3;
            *(undefined4 *)(extraout_x8 + 3) = uVar19;
            *extraout_x8 = uStack_110;
            *(undefined4 *)(extraout_x8 + 1) = uStack_108;
            return;
          }
        }
      }
    }
  }
  func_0x03b38d18();
  return;
}


