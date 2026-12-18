// GameServices.HeroesTeam.HeroesTeamManager::Cleanup
// ELF VA: 0x417c0f4  (Ghidra address 0x427c0f4, image base 0x100000)
// exported by scripts/ghidra/ExportGameplayDecomp.java (Ghidra headless)

/* WARNING: Possible PIC construction at 0x0427c1d8: Changing call to branch */
/* WARNING: Removing unreachable block (ram,0x0427c1dc) */
/* WARNING: Removing unreachable block (ram,0x0427c1e0) */
/* WARNING: Removing unreachable block (ram,0x0427c288) */
/* WARNING: Removing unreachable block (ram,0x0427c23c) */
/* WARNING: Removing unreachable block (ram,0x0427c258) */
/* WARNING: Removing unreachable block (ram,0x0427c260) */
/* WARNING: Removing unreachable block (ram,0x0427c29c) */
/* WARNING: Removing unreachable block (ram,0x0427c26c) */
/* WARNING: Removing unreachable block (ram,0x0427c278) */
/* WARNING: Removing unreachable block (ram,0x0427c2ac) */
/* WARNING: Removing unreachable block (ram,0x0427c334) */
/* WARNING: Removing unreachable block (ram,0x0427c2bc) */
/* WARNING: Removing unreachable block (ram,0x0427c2d8) */
/* WARNING: Removing unreachable block (ram,0x0427c2e0) */
/* WARNING: Removing unreachable block (ram,0x0427c308) */
/* WARNING: Removing unreachable block (ram,0x0427c2ec) */
/* WARNING: Removing unreachable block (ram,0x0427c2f8) */
/* WARNING: Removing unreachable block (ram,0x0427c318) */

ulong il2cpp_GameServices_HeroesTeam_HeroesTeamManager__Cleanup(long param_1)

{
  uint uVar1;
  uint uVar2;
  uint uVar3;
  ulong uVar4;
  long lVar5;
  ulong uVar6;
  undefined8 *puVar7;
  undefined *puVar8;
  undefined8 uVar9;
  undefined8 uVar10;
  int iVar11;
  ulong uVar12;
  undefined8 uVar13;
  long lVar14;
  int iVar15;
  long lVar16;
  undefined8 uVar17;
  long lVar18;
  long lVar19;
  int *piVar20;
  ulong unaff_x22;
  long *unaff_x23;
  undefined8 unaff_x24;
  int iVar21;
  long unaff_x25;
  ulong unaff_x26;
  int iVar22;
  undefined1 auVar23 [16];
  int iStack_b8;
  int iStack_b4;
  ulong uStack_b0;
  long lStack_a8;
  undefined8 uStack_a0;
  long *plStack_98;
  ulong uStack_90;
  undefined8 uStack_88;
  long lStack_80;
  ulong uStack_78;
  
  if ((bRam0000000008d6eed7 & 1) == 0) {
    func_0x03b38a70(PTR_DAT_087b6438);
    bRam0000000008d6eed7 = 1;
  }
  il2cpp_GameServices_HeroesTeam_HeroesTeamManager__DestroyAll(param_1);
  uVar4 = *(ulong *)(param_1 + 0x68);
  if (uVar4 == 0) {
    func_0x03b38d18();
    puVar8 = PTR_DAT_087bb580;
    if ((bRam0000000008d6eed8 & 1) == 0) {
      func_0x03b38a70(PTR_DAT_087bb500);
      func_0x03b38a70(PTR_DAT_087a99c0);
      func_0x03b38a70(PTR_DAT_087a8b08);
      func_0x03b38a70(PTR_DAT_087a75f8);
      func_0x03b38a70(PTR_DAT_087bb588);
      func_0x03b38a70(PTR_DAT_087bb580);
      bRam0000000008d6eed8 = 1;
    }
    uVar4 = func_0x03b38d08(*(undefined8 *)puVar8);
    return uVar4;
  }
  uVar10 = *(undefined8 *)PTR_DAT_087b6438;
  uVar12 = (ulong)*(uint *)(uVar4 + 0x24);
  uVar6 = uVar4;
  if ((int)*(uint *)(uVar4 + 0x24) < 1) {
LAB_05091bec:
    *(int *)(uVar4 + 0x38) = *(int *)(uVar4 + 0x38) + 1;
    return uVar6;
  }
  lVar14 = 0;
  func_0x0819a8d0(*(undefined8 *)(uVar4 + 0x18),0);
  lVar5 = *(long *)(uVar4 + 0x10);
  if (lVar5 != 0) {
    uVar6 = func_0x0819a8d0(lVar5,0,*(undefined4 *)(lVar5 + 0x18),0);
    *(undefined8 *)(uVar4 + 0x20) = 0;
    *(undefined4 *)(uVar4 + 0x28) = 0xffffffff;
    goto LAB_05091bec;
  }
  auVar23 = func_0x03b38d18();
  uVar10 = auVar23._8_8_;
  lVar5 = auVar23._0_8_;
  if (*(long *)(lVar5 + 0x10) == 0) {
    return 0;
  }
  uVar13 = *(undefined8 *)(*(long *)(*(long *)(uVar12 + 0x20) + 0xc0) + 0xb0);
  uVar2 = func_0x050952d0();
  iVar11 = (int)uVar13;
  lVar16 = *(long *)(lVar5 + 0x10);
  if (lVar16 != 0) {
    uVar3 = *(uint *)(lVar16 + 0x18);
    unaff_x22 = (ulong)uVar2;
    iVar22 = 0;
    if (uVar3 != 0) {
      iVar22 = (int)uVar2 / (int)uVar3;
    }
    uVar1 = uVar2 - iVar22 * uVar3;
    if (uVar1 < uVar3) {
      uVar3 = *(int *)(lVar16 + (ulong)uVar1 * 4 + 0x20) - 1;
      unaff_x26 = (ulong)uVar3;
      if ((int)uVar3 < 0) {
        return 0;
      }
      unaff_x25 = *(long *)(lVar5 + 0x18);
      if (unaff_x25 == 0) goto LAB_05091dbc;
      uVar17 = *(undefined8 *)(unaff_x25 + 0x18);
      iVar22 = 0;
      while( true ) {
        iVar11 = (int)uVar13;
        if ((uint)uVar17 <= (uint)unaff_x26) break;
        lVar16 = unaff_x25 + 0x20 + unaff_x26 * 0x10;
        if (*(uint *)(unaff_x25 + 0x20 + unaff_x26 * 0x10) == uVar2) {
          unaff_x23 = *(long **)(lVar5 + 0x30);
          if (unaff_x23 == (long *)0x0) goto LAB_05091dbc;
          unaff_x24 = *(undefined8 *)(lVar16 + 8);
          lVar14 = *(long *)(*(long *)(*(long *)(uVar12 + 0x20) + 0xc0) + 0x20);
          if ((*(ushort *)(lVar14 + 0x135) & 1) == 0) {
            lVar14 = func_0x03b70b34(lVar14);
          }
          lVar18 = *unaff_x23;
          uVar4 = (ulong)*(ushort *)(lVar18 + 0x12e);
          if (uVar4 != 0) {
            piVar20 = (int *)(*(long *)(lVar18 + 0xb0) + 8);
            do {
              if (*(long *)(piVar20 + -2) == lVar14) {
                puVar7 = (undefined8 *)(lVar18 + (long)*piVar20 * 0x10 + 0x138);
                goto LAB_05091d1c;
              }
              uVar4 = uVar4 - 1;
              piVar20 = piVar20 + 4;
            } while (uVar4 != 0);
          }
          puVar7 = (undefined8 *)func_0x03b70e70(unaff_x23,lVar14,0);
LAB_05091d1c:
          lVar14 = puVar7[1];
          uVar13 = uVar10;
          uVar4 = (*(code *)*puVar7)(unaff_x23,unaff_x24);
          if ((uVar4 & 1) != 0) {
            return 1;
          }
          uVar17 = *(undefined8 *)(unaff_x25 + 0x18);
        }
        if ((int)(uint)uVar17 <= iVar22) goto LAB_05091d80;
        if ((uint)uVar17 <= (uint)unaff_x26) break;
        uVar3 = *(uint *)(lVar16 + 4);
        unaff_x26 = (ulong)uVar3;
        iVar22 = iVar22 + 1;
        if ((int)uVar3 < 0) {
          return 0;
        }
      }
    }
    func_0x03b38d20();
LAB_05091d80:
    func_0x03b38a84(PTR_DAT_08796eb0);
    lVar5 = func_0x03b38d08();
    uVar13 = func_0x03b38a84(PTR_DAT_087d2520);
    iVar11 = 0;
    func_0x08176b0c(lVar5,uVar13);
    func_0x03b38bdc(lVar5,uVar12);
  }
LAB_05091dbc:
  auVar23 = func_0x03b38d18();
  lVar16 = auVar23._8_8_;
  uVar4 = auVar23._0_8_;
  iVar22 = *(int *)(uVar4 + 0x20);
  uVar13 = *(undefined8 *)(*(long *)(*(long *)(lVar14 + 0x20) + 0xc0) + 200);
  uStack_b0 = unaff_x26;
  lStack_a8 = unaff_x25;
  uStack_a0 = unaff_x24;
  plStack_98 = unaff_x23;
  uStack_90 = unaff_x22;
  uStack_88 = uVar10;
  lStack_80 = lVar5;
  uStack_78 = uVar12;
  if (lVar16 == 0) {
LAB_05093508:
    func_0x03b38a84(PTR_DAT_08796a18);
    uVar10 = func_0x03b38d08();
    uVar17 = func_0x03b38a84(PTR_DAT_0879ad10);
    lVar14 = 0;
    func_0x080e1380(uVar10,uVar17);
  }
  else {
    if (iVar11 < 0) {
      iStack_b4 = iVar11;
      lVar14 = func_0x03b38bf4(*(undefined8 *)(PTR_DAT_08794570 + 0x48),&iStack_b4);
      func_0x03b38a84(PTR_DAT_08796d28);
      uVar10 = func_0x03b38d08();
      puVar8 = PTR_DAT_087a5f08;
    }
    else {
      if (-1 < iVar22) {
        if ((iVar11 <= *(int *)(lVar16 + 0x18)) && (iVar22 <= *(int *)(lVar16 + 0x18) - iVar11)) {
          iVar15 = *(int *)(uVar4 + 0x24);
          uVar6 = uVar4;
          if ((0 < iVar15) && (iVar22 != 0)) {
            lVar14 = 0;
            uVar12 = 0;
            iVar21 = 0;
            do {
              lVar5 = *(long *)(uVar4 + 0x18);
              if (lVar5 == 0) {
LAB_05093504:
                func_0x03b38d18();
                goto LAB_05093508;
              }
              if (*(uint *)(lVar5 + 0x18) <= uVar12) {
LAB_05093500:
                func_0x03b38d20();
                goto LAB_05093504;
              }
              if (-1 < *(int *)(lVar5 + lVar14 + 0x20)) {
                uVar2 = iVar21 + iVar11;
                if (*(uint *)(lVar16 + 0x18) <= uVar2) goto LAB_05093500;
                *(undefined8 *)(lVar16 + (long)(int)uVar2 * 8 + 0x20) =
                     *(undefined8 *)(lVar5 + lVar14 + 0x28);
                uVar6 = func_0x03b38a1c(lVar16 + 0x20 + (long)(int)uVar2 * 8);
                iVar15 = *(int *)(uVar4 + 0x24);
                iVar21 = iVar21 + 1;
              }
              uVar12 = uVar12 + 1;
            } while (((long)uVar12 < (long)iVar15) && (lVar14 = lVar14 + 0x10, iVar21 < iVar22));
          }
          return uVar6;
        }
        func_0x03b38a84(PTR_DAT_08796978);
        uVar10 = func_0x03b38d08();
        uVar17 = func_0x03b38a84(PTR_DAT_087d1188);
        lVar14 = 0;
        func_0x080e7e38(uVar10,uVar17);
        goto LAB_05093628;
      }
      iStack_b8 = iVar22;
      lVar14 = func_0x03b38bf4(*(undefined8 *)(PTR_DAT_08794570 + 0x48),&iStack_b8);
      func_0x03b38a84(PTR_DAT_08796d28);
      uVar10 = func_0x03b38d08();
      puVar8 = PTR_DAT_087a5f60;
    }
    uVar17 = func_0x03b38a84(puVar8);
    uVar9 = func_0x03b38a84(PTR_DAT_087d2548);
    func_0x080e6040(uVar10,uVar17,lVar14,uVar9,0);
  }
LAB_05093628:
  auVar23 = func_0x03b38bdc(uVar10,uVar13);
  lVar16 = auVar23._8_8_;
  lVar5 = auVar23._0_8_;
  if (lVar16 == 0) {
LAB_05093700:
    func_0x03b38a84(PTR_DAT_08796a18);
    uVar10 = func_0x03b38d08();
    uVar13 = func_0x03b38a84(PTR_DAT_087cf910);
    func_0x080e1380(uVar10,uVar13,0);
    lVar14 = func_0x03b38bdc(uVar10,lVar14);
    return *(ulong *)(lVar14 + 0x30);
  }
  if (*(int *)(lVar5 + 0x24) < 1) {
    uVar2 = 0;
  }
  else {
    lVar18 = 0;
    uVar4 = 0;
    uVar2 = 0;
    do {
      lVar19 = *(long *)(lVar5 + 0x18);
      if (lVar19 == 0) {
        func_0x03b38d18();
LAB_050936fc:
        func_0x03b38d20();
        goto LAB_05093700;
      }
      if (*(uint *)(lVar19 + 0x18) <= uVar4) goto LAB_050936fc;
      if (-1 < *(int *)(lVar19 + lVar18 + 0x20)) {
        uVar10 = *(undefined8 *)(lVar19 + lVar18 + 0x28);
        uVar6 = (**(code **)(lVar16 + 0x18))
                          (*(undefined8 *)(lVar16 + 0x40),uVar10,*(undefined8 *)(lVar16 + 0x28));
        if ((uVar6 & 1) != 0) {
          uVar3 = func_0x05091dd4(lVar5,uVar10,
                                  *(undefined8 *)
                                   (*(long *)(*(long *)(lVar14 + 0x20) + 0xc0) + 0x158));
          uVar2 = uVar2 + (uVar3 & 1);
        }
      }
      uVar4 = uVar4 + 1;
      lVar18 = lVar18 + 0x10;
    } while ((long)uVar4 < (long)*(int *)(lVar5 + 0x24));
  }
  return (ulong)uVar2;
}


