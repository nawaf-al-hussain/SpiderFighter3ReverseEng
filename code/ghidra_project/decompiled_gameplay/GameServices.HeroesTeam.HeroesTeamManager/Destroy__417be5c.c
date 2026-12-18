// GameServices.HeroesTeam.HeroesTeamManager::Destroy
// ELF VA: 0x417be5c  (Ghidra address 0x427be5c, image base 0x100000)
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

ulong il2cpp_GameServices_HeroesTeam_HeroesTeamManager__Destroy(long param_1,long *param_2)

{
  uint uVar1;
  uint uVar2;
  uint uVar3;
  undefined8 *puVar4;
  undefined8 uVar5;
  ulong uVar6;
  undefined *puVar7;
  undefined8 uVar8;
  int iVar9;
  ulong uVar10;
  undefined8 uVar11;
  int iVar12;
  long lVar13;
  long lVar14;
  undefined8 uVar15;
  long lVar16;
  long lVar17;
  ulong uVar18;
  int *piVar19;
  long *plVar20;
  long lVar21;
  undefined *unaff_x22;
  long *unaff_x23;
  undefined8 unaff_x24;
  int iVar22;
  long unaff_x25;
  ulong unaff_x26;
  int iVar23;
  undefined1 auVar24 [16];
  int iStack_e8;
  int iStack_e4;
  ulong uStack_e0;
  long lStack_d8;
  undefined8 uStack_d0;
  long *plStack_c8;
  undefined *puStack_c0;
  undefined8 uStack_b8;
  long lStack_b0;
  ulong uStack_a8;
  long *plStack_28;
  
  if ((bRam0000000008d6eed4 & 1) == 0) {
    func_0x03b38a70(PTR_DAT_087bb570);
    func_0x03b38a70(PTR_DAT_087bb578);
    func_0x03b38a70(PTR_DAT_087a9fd0);
    func_0x03b38a70(PTR_DAT_08794380);
    func_0x03b38a70(PTR_DAT_087a75f8);
    func_0x03b38a70(PTR_DAT_087a92e0);
    bRam0000000008d6eed4 = 1;
  }
  plStack_28 = (long *)0x0;
  if (*(long *)(param_1 + 0xa8) != 0) {
    func_0x0547bcc0(*(long *)(param_1 + 0xa8),param_2,*(undefined8 *)PTR_DAT_087a92e0);
    puVar7 = PTR_DAT_087a75f8;
    if (param_2 != (long *)0x0) {
      lVar13 = *param_2;
      lVar21 = *(long *)(param_1 + 0x58);
      uVar18 = (ulong)*(ushort *)(lVar13 + 0x12e);
      if (uVar18 != 0) {
        piVar19 = (int *)(*(long *)(lVar13 + 0xb0) + 8);
        do {
          if (*(long *)(piVar19 + -2) == *(long *)PTR_DAT_087a75f8) {
            puVar4 = (undefined8 *)(lVar13 + (long)(*piVar19 + 6) * 0x10 + 0x138);
            goto LAB_0427bf4c;
          }
          uVar18 = uVar18 - 1;
          piVar19 = piVar19 + 4;
        } while (uVar18 != 0);
      }
      puVar4 = (undefined8 *)func_0x03b70e70(param_2,*(long *)PTR_DAT_087a75f8,6);
LAB_0427bf4c:
      uVar5 = (*(code *)*puVar4)(param_2,puVar4[1]);
      uVar5 = func_0x03d973d4(uVar5,0);
      unaff_x22 = puVar7;
      if (lVar21 != 0) {
        uVar18 = func_0x066f9210(lVar21,uVar5,&plStack_28,*(undefined8 *)PTR_DAT_087bb578);
        plVar20 = plStack_28;
        if ((uVar18 & 1) != 0) {
          if (plStack_28 == (long *)0x0) goto LAB_0427c0f0;
          lVar13 = *plStack_28;
          uVar18 = (ulong)*(ushort *)(lVar13 + 0x12e);
          if (uVar18 != 0) {
            piVar19 = (int *)(*(long *)(lVar13 + 0xb0) + 8);
            do {
              if (*(long *)(piVar19 + -2) == *(long *)PTR_DAT_08794380) {
                puVar4 = (undefined8 *)(lVar13 + (long)*piVar19 * 0x10 + 0x138);
                goto LAB_0427bfe0;
              }
              uVar18 = uVar18 - 1;
              piVar19 = piVar19 + 4;
            } while (uVar18 != 0);
          }
          puVar4 = (undefined8 *)func_0x03b70e70(plStack_28,*(long *)PTR_DAT_08794380,0);
LAB_0427bfe0:
          (*(code *)*puVar4)(plVar20,puVar4[1]);
        }
        lVar13 = *param_2;
        lVar21 = *(long *)(param_1 + 0x58);
        uVar18 = (ulong)*(ushort *)(lVar13 + 0x12e);
        if (uVar18 != 0) {
          piVar19 = (int *)(*(long *)(lVar13 + 0xb0) + 8);
          do {
            if (*(long *)(piVar19 + -2) == *(long *)puVar7) {
              puVar4 = (undefined8 *)(lVar13 + (long)(*piVar19 + 6) * 0x10 + 0x138);
              goto LAB_0427c040;
            }
            uVar18 = uVar18 - 1;
            piVar19 = piVar19 + 4;
          } while (uVar18 != 0);
        }
        puVar4 = (undefined8 *)func_0x03b70e70(param_2,*(long *)puVar7,6);
LAB_0427c040:
        uVar5 = (*(code *)*puVar4)(param_2,puVar4[1]);
        uVar5 = func_0x03d973d4(uVar5,0);
        if (lVar21 != 0) {
          func_0x066f8bc4(lVar21,uVar5,*(undefined8 *)PTR_DAT_087bb570);
          plVar20 = *(long **)(param_1 + 0x40);
          if (plVar20 != (long *)0x0) {
            lVar13 = *plVar20;
            uVar18 = (ulong)*(ushort *)(lVar13 + 0x12e);
            if (uVar18 != 0) {
              piVar19 = (int *)(*(long *)(lVar13 + 0xb0) + 8);
              do {
                if (*(long *)(piVar19 + -2) == *(long *)PTR_DAT_087a9fd0) {
                  puVar4 = (undefined8 *)(lVar13 + (long)(*piVar19 + 5) * 0x10 + 0x138);
                  goto LAB_0427c0d0;
                }
                uVar18 = uVar18 - 1;
                piVar19 = piVar19 + 4;
              } while (uVar18 != 0);
            }
            puVar4 = (undefined8 *)func_0x03b70e70(plVar20,*(long *)PTR_DAT_087a9fd0,5);
LAB_0427c0d0:
            uVar18 = (*(code *)*puVar4)(plVar20,param_2,puVar4[1]);
            return uVar18;
          }
        }
      }
    }
  }
LAB_0427c0f0:
  lVar13 = func_0x03b38d18();
  if ((bRam0000000008d6eed7 & 1) == 0) {
    func_0x03b38a70(PTR_DAT_087b6438);
    bRam0000000008d6eed7 = 1;
  }
  il2cpp_GameServices_HeroesTeam_HeroesTeamManager__DestroyAll(lVar13);
  uVar18 = *(ulong *)(lVar13 + 0x68);
  if (uVar18 == 0) {
    func_0x03b38d18();
    puVar7 = PTR_DAT_087bb580;
    if ((bRam0000000008d6eed8 & 1) == 0) {
      func_0x03b38a70(PTR_DAT_087bb500);
      func_0x03b38a70(PTR_DAT_087a99c0);
      func_0x03b38a70(PTR_DAT_087a8b08);
      func_0x03b38a70(PTR_DAT_087a75f8);
      func_0x03b38a70(PTR_DAT_087bb588);
      func_0x03b38a70(PTR_DAT_087bb580);
      bRam0000000008d6eed8 = 1;
    }
    uVar18 = func_0x03b38d08(*(undefined8 *)puVar7);
    return uVar18;
  }
  uVar5 = *(undefined8 *)PTR_DAT_087b6438;
  uVar10 = (ulong)*(uint *)(uVar18 + 0x24);
  uVar6 = uVar18;
  if ((int)*(uint *)(uVar18 + 0x24) < 1) {
LAB_05091bec:
    *(int *)(uVar18 + 0x38) = *(int *)(uVar18 + 0x38) + 1;
    return uVar6;
  }
  lVar13 = 0;
  func_0x0819a8d0(*(undefined8 *)(uVar18 + 0x18),0);
  lVar21 = *(long *)(uVar18 + 0x10);
  if (lVar21 != 0) {
    uVar6 = func_0x0819a8d0(lVar21,0,*(undefined4 *)(lVar21 + 0x18),0);
    *(undefined8 *)(uVar18 + 0x20) = 0;
    *(undefined4 *)(uVar18 + 0x28) = 0xffffffff;
    goto LAB_05091bec;
  }
  auVar24 = func_0x03b38d18();
  uVar5 = auVar24._8_8_;
  lVar21 = auVar24._0_8_;
  if (*(long *)(lVar21 + 0x10) == 0) {
    return 0;
  }
  uVar11 = *(undefined8 *)(*(long *)(*(long *)(uVar10 + 0x20) + 0xc0) + 0xb0);
  uVar2 = func_0x050952d0();
  iVar9 = (int)uVar11;
  lVar14 = *(long *)(lVar21 + 0x10);
  if (lVar14 != 0) {
    uVar3 = *(uint *)(lVar14 + 0x18);
    unaff_x22 = (undefined *)(ulong)uVar2;
    iVar23 = 0;
    if (uVar3 != 0) {
      iVar23 = (int)uVar2 / (int)uVar3;
    }
    uVar1 = uVar2 - iVar23 * uVar3;
    if (uVar1 < uVar3) {
      uVar3 = *(int *)(lVar14 + (ulong)uVar1 * 4 + 0x20) - 1;
      unaff_x26 = (ulong)uVar3;
      if ((int)uVar3 < 0) {
        return 0;
      }
      unaff_x25 = *(long *)(lVar21 + 0x18);
      if (unaff_x25 == 0) goto LAB_05091dbc;
      uVar15 = *(undefined8 *)(unaff_x25 + 0x18);
      iVar23 = 0;
      while( true ) {
        iVar9 = (int)uVar11;
        if ((uint)uVar15 <= (uint)unaff_x26) break;
        lVar14 = unaff_x25 + 0x20 + unaff_x26 * 0x10;
        if (*(uint *)(unaff_x25 + 0x20 + unaff_x26 * 0x10) == uVar2) {
          unaff_x23 = *(long **)(lVar21 + 0x30);
          if (unaff_x23 == (long *)0x0) goto LAB_05091dbc;
          unaff_x24 = *(undefined8 *)(lVar14 + 8);
          lVar13 = *(long *)(*(long *)(*(long *)(uVar10 + 0x20) + 0xc0) + 0x20);
          if ((*(ushort *)(lVar13 + 0x135) & 1) == 0) {
            lVar13 = func_0x03b70b34(lVar13);
          }
          lVar16 = *unaff_x23;
          uVar18 = (ulong)*(ushort *)(lVar16 + 0x12e);
          if (uVar18 != 0) {
            piVar19 = (int *)(*(long *)(lVar16 + 0xb0) + 8);
            do {
              if (*(long *)(piVar19 + -2) == lVar13) {
                puVar4 = (undefined8 *)(lVar16 + (long)*piVar19 * 0x10 + 0x138);
                goto LAB_05091d1c;
              }
              uVar18 = uVar18 - 1;
              piVar19 = piVar19 + 4;
            } while (uVar18 != 0);
          }
          puVar4 = (undefined8 *)func_0x03b70e70(unaff_x23,lVar13,0);
LAB_05091d1c:
          lVar13 = puVar4[1];
          uVar11 = uVar5;
          uVar18 = (*(code *)*puVar4)(unaff_x23,unaff_x24);
          if ((uVar18 & 1) != 0) {
            return 1;
          }
          uVar15 = *(undefined8 *)(unaff_x25 + 0x18);
        }
        if ((int)(uint)uVar15 <= iVar23) goto LAB_05091d80;
        if ((uint)uVar15 <= (uint)unaff_x26) break;
        uVar3 = *(uint *)(lVar14 + 4);
        unaff_x26 = (ulong)uVar3;
        iVar23 = iVar23 + 1;
        if ((int)uVar3 < 0) {
          return 0;
        }
      }
    }
    func_0x03b38d20();
LAB_05091d80:
    func_0x03b38a84(PTR_DAT_08796eb0);
    lVar21 = func_0x03b38d08();
    uVar11 = func_0x03b38a84(PTR_DAT_087d2520);
    iVar9 = 0;
    func_0x08176b0c(lVar21,uVar11);
    func_0x03b38bdc(lVar21,uVar10);
  }
LAB_05091dbc:
  auVar24 = func_0x03b38d18();
  lVar14 = auVar24._8_8_;
  uVar18 = auVar24._0_8_;
  iVar23 = *(int *)(uVar18 + 0x20);
  uVar11 = *(undefined8 *)(*(long *)(*(long *)(lVar13 + 0x20) + 0xc0) + 200);
  uStack_e0 = unaff_x26;
  lStack_d8 = unaff_x25;
  uStack_d0 = unaff_x24;
  plStack_c8 = unaff_x23;
  puStack_c0 = unaff_x22;
  uStack_b8 = uVar5;
  lStack_b0 = lVar21;
  uStack_a8 = uVar10;
  if (lVar14 == 0) {
LAB_05093508:
    func_0x03b38a84(PTR_DAT_08796a18);
    uVar5 = func_0x03b38d08();
    uVar15 = func_0x03b38a84(PTR_DAT_0879ad10);
    lVar13 = 0;
    func_0x080e1380(uVar5,uVar15);
  }
  else {
    if (iVar9 < 0) {
      iStack_e4 = iVar9;
      lVar13 = func_0x03b38bf4(*(undefined8 *)(PTR_DAT_08794570 + 0x48),&iStack_e4);
      func_0x03b38a84(PTR_DAT_08796d28);
      uVar5 = func_0x03b38d08();
      puVar7 = PTR_DAT_087a5f08;
    }
    else {
      if (-1 < iVar23) {
        if ((iVar9 <= *(int *)(lVar14 + 0x18)) && (iVar23 <= *(int *)(lVar14 + 0x18) - iVar9)) {
          iVar12 = *(int *)(uVar18 + 0x24);
          uVar6 = uVar18;
          if ((0 < iVar12) && (iVar23 != 0)) {
            lVar13 = 0;
            uVar10 = 0;
            iVar22 = 0;
            do {
              lVar21 = *(long *)(uVar18 + 0x18);
              if (lVar21 == 0) {
LAB_05093504:
                func_0x03b38d18();
                goto LAB_05093508;
              }
              if (*(uint *)(lVar21 + 0x18) <= uVar10) {
LAB_05093500:
                func_0x03b38d20();
                goto LAB_05093504;
              }
              if (-1 < *(int *)(lVar21 + lVar13 + 0x20)) {
                uVar2 = iVar22 + iVar9;
                if (*(uint *)(lVar14 + 0x18) <= uVar2) goto LAB_05093500;
                *(undefined8 *)(lVar14 + (long)(int)uVar2 * 8 + 0x20) =
                     *(undefined8 *)(lVar21 + lVar13 + 0x28);
                uVar6 = func_0x03b38a1c(lVar14 + 0x20 + (long)(int)uVar2 * 8);
                iVar12 = *(int *)(uVar18 + 0x24);
                iVar22 = iVar22 + 1;
              }
              uVar10 = uVar10 + 1;
            } while (((long)uVar10 < (long)iVar12) && (lVar13 = lVar13 + 0x10, iVar22 < iVar23));
          }
          return uVar6;
        }
        func_0x03b38a84(PTR_DAT_08796978);
        uVar5 = func_0x03b38d08();
        uVar15 = func_0x03b38a84(PTR_DAT_087d1188);
        lVar13 = 0;
        func_0x080e7e38(uVar5,uVar15);
        goto LAB_05093628;
      }
      iStack_e8 = iVar23;
      lVar13 = func_0x03b38bf4(*(undefined8 *)(PTR_DAT_08794570 + 0x48),&iStack_e8);
      func_0x03b38a84(PTR_DAT_08796d28);
      uVar5 = func_0x03b38d08();
      puVar7 = PTR_DAT_087a5f60;
    }
    uVar15 = func_0x03b38a84(puVar7);
    uVar8 = func_0x03b38a84(PTR_DAT_087d2548);
    func_0x080e6040(uVar5,uVar15,lVar13,uVar8,0);
  }
LAB_05093628:
  auVar24 = func_0x03b38bdc(uVar5,uVar11);
  lVar14 = auVar24._8_8_;
  lVar21 = auVar24._0_8_;
  if (lVar14 == 0) {
LAB_05093700:
    func_0x03b38a84(PTR_DAT_08796a18);
    uVar5 = func_0x03b38d08();
    uVar11 = func_0x03b38a84(PTR_DAT_087cf910);
    func_0x080e1380(uVar5,uVar11,0);
    lVar13 = func_0x03b38bdc(uVar5,lVar13);
    return *(ulong *)(lVar13 + 0x30);
  }
  if (*(int *)(lVar21 + 0x24) < 1) {
    uVar2 = 0;
  }
  else {
    lVar16 = 0;
    uVar18 = 0;
    uVar2 = 0;
    do {
      lVar17 = *(long *)(lVar21 + 0x18);
      if (lVar17 == 0) {
        func_0x03b38d18();
LAB_050936fc:
        func_0x03b38d20();
        goto LAB_05093700;
      }
      if (*(uint *)(lVar17 + 0x18) <= uVar18) goto LAB_050936fc;
      if (-1 < *(int *)(lVar17 + lVar16 + 0x20)) {
        uVar5 = *(undefined8 *)(lVar17 + lVar16 + 0x28);
        uVar6 = (**(code **)(lVar14 + 0x18))
                          (*(undefined8 *)(lVar14 + 0x40),uVar5,*(undefined8 *)(lVar14 + 0x28));
        if ((uVar6 & 1) != 0) {
          uVar3 = func_0x05091dd4(lVar21,uVar5,
                                  *(undefined8 *)
                                   (*(long *)(*(long *)(lVar13 + 0x20) + 0xc0) + 0x158));
          uVar2 = uVar2 + (uVar3 & 1);
        }
      }
      uVar18 = uVar18 + 1;
      lVar16 = lVar16 + 0x10;
    } while ((long)uVar18 < (long)*(int *)(lVar21 + 0x24));
  }
  return (ulong)uVar2;
}


