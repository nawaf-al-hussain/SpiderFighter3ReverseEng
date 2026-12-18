// GameServices.HeroesTeam.HeroesTeamManager::HandleHealthUpdate
// ELF VA: 0x417bb04  (Ghidra address 0x427bb04, image base 0x100000)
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

ulong il2cpp_GameServices_HeroesTeam_HeroesTeamManager__HandleHealthUpdate
                (undefined1 param_1 [16],undefined4 param_2,undefined4 param_3,undefined4 param_4,
                long param_5,uint param_6,undefined8 param_7,long *param_8)

{
  uint uVar1;
  undefined *puVar2;
  uint uVar3;
  uint uVar4;
  undefined8 *puVar5;
  long *plVar6;
  long *plVar7;
  undefined8 uVar8;
  ulong uVar9;
  undefined8 uVar10;
  int iVar11;
  ulong uVar12;
  undefined8 uVar13;
  int iVar14;
  long lVar15;
  long lVar16;
  undefined8 uVar17;
  long lVar18;
  long lVar19;
  ulong uVar20;
  int *piVar21;
  long lVar22;
  undefined *puVar23;
  long *plVar24;
  undefined *unaff_x24;
  int iVar25;
  long unaff_x25;
  ulong unaff_x26;
  int iVar26;
  undefined4 uVar27;
  undefined4 uVar28;
  undefined4 uVar29;
  undefined4 uVar30;
  undefined1 auVar31 [16];
  int iStack_178;
  int iStack_174;
  ulong uStack_170;
  long lStack_168;
  undefined *puStack_160;
  long *plStack_158;
  undefined *puStack_150;
  undefined8 uStack_148;
  long lStack_140;
  ulong uStack_138;
  long *plStack_b8;
  undefined *puStack_b0;
  long *plStack_a8;
  long lStack_a0;
  undefined8 uStack_98;
  undefined8 uStack_90;
  undefined4 uStack_88;
  undefined4 uStack_84;
  undefined4 uStack_80;
  undefined4 uStack_7c;
  undefined4 uStack_78;
  undefined8 uStack_70;
  undefined4 uStack_68;
  undefined4 uStack_64;
  undefined4 uStack_60;
  undefined8 uStack_5c;
  
  plVar24 = (long *)0x8d6e000;
  puVar23 = (undefined *)(ulong)param_6;
  if ((bRam0000000008d6eed3 & 1) == 0) {
    func_0x03b38a70(PTR_DAT_087bb4f8);
    func_0x03b38a70(PTR_DAT_087a1930);
    func_0x03b38a70(PTR_DAT_087a75f0);
    func_0x03b38a70(PTR_DAT_087a75f8);
    func_0x03b38a70(PTR_DAT_087aabb8);
    func_0x03b38a70(PTR_DAT_087a92e0);
    func_0x03b38a70(PTR_DAT_087badd0);
    bRam0000000008d6eed3 = 1;
  }
  puVar2 = PTR_DAT_087a75f8;
  if (param_8 != (long *)0x0) {
    lVar15 = *param_8;
    plVar24 = *(long **)(param_5 + 0x18);
    uVar20 = (ulong)*(ushort *)(lVar15 + 0x12e);
    if (uVar20 != 0) {
      piVar21 = (int *)(*(long *)(lVar15 + 0xb0) + 8);
      do {
        if (*(long *)(piVar21 + -2) == *(long *)PTR_DAT_087a75f8) {
          puVar5 = (undefined8 *)(lVar15 + (long)(*piVar21 + 0x16) * 0x10 + 0x138);
          goto LAB_0427bbf8;
        }
        uVar20 = uVar20 - 1;
        piVar21 = piVar21 + 4;
      } while (uVar20 != 0);
    }
    puVar5 = (undefined8 *)func_0x03b70e70(param_8,*(long *)PTR_DAT_087a75f8,0x16);
LAB_0427bbf8:
    lVar15 = (*(code *)*puVar5)(param_8,puVar5[1]);
    unaff_x24 = puVar2;
    if (lVar15 != 0) {
      uVar27 = func_0x0445fc18(lVar15,0);
      if (plVar24 != (long *)0x0) {
        lVar15 = *plVar24;
        uVar20 = (ulong)*(ushort *)(lVar15 + 0x12e);
        if (uVar20 != 0) {
          piVar21 = (int *)(*(long *)(lVar15 + 0xb0) + 8);
          do {
            if (*(long *)(piVar21 + -2) == *(long *)PTR_DAT_087a1930) {
              puVar5 = (undefined8 *)(lVar15 + (long)(*piVar21 + 0xe) * 0x10 + 0x138);
              goto LAB_0427bc70;
            }
            uVar20 = uVar20 - 1;
            piVar21 = piVar21 + 4;
          } while (uVar20 != 0);
        }
        puVar5 = (undefined8 *)func_0x03b70e70(plVar24,*(long *)PTR_DAT_087a1930,0xe);
LAB_0427bc70:
        uVar20 = (*(code *)*puVar5)(uVar27,plVar24,param_7,puVar5[1]);
        if (0 < (int)param_6) {
          return uVar20;
        }
        if (*(long *)(param_5 + 0xa8) != 0) {
          uVar20 = func_0x0547aba0(*(long *)(param_5 + 0xa8),param_8,*(undefined8 *)PTR_DAT_087aabb8
                                  );
          if ((uVar20 & 1) == 0) {
            return uVar20;
          }
          if (*(long *)(param_5 + 0xa8) != 0) {
            func_0x0547bcc0(*(long *)(param_5 + 0xa8),param_8,*(undefined8 *)PTR_DAT_087a92e0);
            lVar15 = *param_8;
            uVar20 = (ulong)*(ushort *)(lVar15 + 0x12e);
            if (uVar20 != 0) {
              piVar21 = (int *)(*(long *)(lVar15 + 0xb0) + 8);
              do {
                if (*(long *)(piVar21 + -2) == *(long *)puVar2) {
                  puVar5 = (undefined8 *)(lVar15 + (long)(*piVar21 + 0x10) * 0x10 + 0x138);
                  goto LAB_0427bd18;
                }
                uVar20 = uVar20 - 1;
                piVar21 = piVar21 + 4;
              } while (uVar20 != 0);
            }
            puVar5 = (undefined8 *)func_0x03b70e70(param_8,*(long *)puVar2,0x10);
LAB_0427bd18:
            plVar6 = (long *)(*(code *)*puVar5)(param_8,puVar5[1]);
            if (plVar6 != (long *)0x0) {
              lVar15 = *plVar6;
              uVar20 = (ulong)*(ushort *)(lVar15 + 0x12e);
              if (uVar20 != 0) {
                piVar21 = (int *)(*(long *)(lVar15 + 0xb0) + 8);
                do {
                  if (*(long *)(piVar21 + -2) == *(long *)PTR_DAT_087a75f0) {
                    puVar5 = (undefined8 *)(lVar15 + (long)(*piVar21 + 10) * 0x10 + 0x138);
                    goto LAB_0427bd84;
                  }
                  uVar20 = uVar20 - 1;
                  piVar21 = piVar21 + 4;
                } while (uVar20 != 0);
              }
              puVar5 = (undefined8 *)func_0x03b70e70(plVar6,*(long *)PTR_DAT_087a75f0,10);
LAB_0427bd84:
              plVar7 = (long *)(*(code *)*puVar5)(plVar6,puVar5[1]);
              param_8 = plVar6;
              if (plVar7 != (long *)0x0) {
                lVar15 = *(long *)(param_5 + 0x60);
                uVar28 = func_0x07b9da24(plVar7,0);
                uVar27 = param_3;
                uVar30 = param_2;
                uVar29 = func_0x07b9df34(plVar7,0);
                uStack_90 = 0;
                uStack_88 = 0;
                uStack_84 = 0;
                uStack_78 = 0;
                uStack_80 = 0;
                uStack_7c = 0;
                func_0x060771f8(uVar28,param_2,param_3,uVar29,uVar30,uVar27,param_4,&uStack_90,
                                *(undefined8 *)PTR_DAT_087badd0);
                param_5 = 0;
                param_8 = plVar7;
                if (lVar15 != 0) {
                  uStack_5c = CONCAT44(uStack_78,uStack_7c);
                  uStack_68 = uStack_88;
                  uStack_70 = uStack_90;
                  uStack_64 = uStack_84;
                  uStack_60 = uStack_80;
                  uVar20 = func_0x0669cb08(lVar15,param_7,&uStack_70,*(undefined8 *)PTR_DAT_087bb4f8
                                          );
                  return uVar20;
                }
              }
            }
          }
        }
      }
    }
  }
  auVar31 = func_0x03b38d18();
  plVar6 = auVar31._8_8_;
  lVar15 = auVar31._0_8_;
  puStack_b0 = puVar23;
  plStack_a8 = param_8;
  lStack_a0 = param_5;
  uStack_98 = param_7;
  if ((bRam0000000008d6eed4 & 1) == 0) {
    func_0x03b38a70(PTR_DAT_087bb570);
    func_0x03b38a70(PTR_DAT_087bb578);
    func_0x03b38a70(PTR_DAT_087a9fd0);
    func_0x03b38a70(PTR_DAT_08794380);
    func_0x03b38a70(PTR_DAT_087a75f8);
    func_0x03b38a70(PTR_DAT_087a92e0);
    bRam0000000008d6eed4 = 1;
  }
  plStack_b8 = (long *)0x0;
  if (*(long *)(lVar15 + 0xa8) != 0) {
    func_0x0547bcc0(*(long *)(lVar15 + 0xa8),plVar6,*(undefined8 *)PTR_DAT_087a92e0);
    puVar2 = PTR_DAT_087a75f8;
    if (plVar6 != (long *)0x0) {
      lVar16 = *plVar6;
      lVar22 = *(long *)(lVar15 + 0x58);
      uVar20 = (ulong)*(ushort *)(lVar16 + 0x12e);
      if (uVar20 != 0) {
        piVar21 = (int *)(*(long *)(lVar16 + 0xb0) + 8);
        do {
          if (*(long *)(piVar21 + -2) == *(long *)PTR_DAT_087a75f8) {
            puVar5 = (undefined8 *)(lVar16 + (long)(*piVar21 + 6) * 0x10 + 0x138);
            goto LAB_0427bf4c;
          }
          uVar20 = uVar20 - 1;
          piVar21 = piVar21 + 4;
        } while (uVar20 != 0);
      }
      puVar5 = (undefined8 *)func_0x03b70e70(plVar6,*(long *)PTR_DAT_087a75f8,6);
LAB_0427bf4c:
      uVar8 = (*(code *)*puVar5)(plVar6,puVar5[1]);
      uVar8 = func_0x03d973d4(uVar8,0);
      puVar23 = puVar2;
      if (lVar22 != 0) {
        uVar20 = func_0x066f9210(lVar22,uVar8,&plStack_b8,*(undefined8 *)PTR_DAT_087bb578);
        plVar7 = plStack_b8;
        if ((uVar20 & 1) != 0) {
          if (plStack_b8 == (long *)0x0) goto LAB_0427c0f0;
          lVar16 = *plStack_b8;
          uVar20 = (ulong)*(ushort *)(lVar16 + 0x12e);
          if (uVar20 != 0) {
            piVar21 = (int *)(*(long *)(lVar16 + 0xb0) + 8);
            do {
              if (*(long *)(piVar21 + -2) == *(long *)PTR_DAT_08794380) {
                puVar5 = (undefined8 *)(lVar16 + (long)*piVar21 * 0x10 + 0x138);
                goto LAB_0427bfe0;
              }
              uVar20 = uVar20 - 1;
              piVar21 = piVar21 + 4;
            } while (uVar20 != 0);
          }
          puVar5 = (undefined8 *)func_0x03b70e70(plStack_b8,*(long *)PTR_DAT_08794380,0);
LAB_0427bfe0:
          (*(code *)*puVar5)(plVar7,puVar5[1]);
        }
        lVar16 = *plVar6;
        lVar22 = *(long *)(lVar15 + 0x58);
        uVar20 = (ulong)*(ushort *)(lVar16 + 0x12e);
        if (uVar20 != 0) {
          piVar21 = (int *)(*(long *)(lVar16 + 0xb0) + 8);
          do {
            if (*(long *)(piVar21 + -2) == *(long *)puVar2) {
              puVar5 = (undefined8 *)(lVar16 + (long)(*piVar21 + 6) * 0x10 + 0x138);
              goto LAB_0427c040;
            }
            uVar20 = uVar20 - 1;
            piVar21 = piVar21 + 4;
          } while (uVar20 != 0);
        }
        puVar5 = (undefined8 *)func_0x03b70e70(plVar6,*(long *)puVar2,6);
LAB_0427c040:
        uVar8 = (*(code *)*puVar5)(plVar6,puVar5[1]);
        uVar8 = func_0x03d973d4(uVar8,0);
        if (lVar22 != 0) {
          func_0x066f8bc4(lVar22,uVar8,*(undefined8 *)PTR_DAT_087bb570);
          plVar7 = *(long **)(lVar15 + 0x40);
          if (plVar7 != (long *)0x0) {
            lVar15 = *plVar7;
            uVar20 = (ulong)*(ushort *)(lVar15 + 0x12e);
            if (uVar20 != 0) {
              piVar21 = (int *)(*(long *)(lVar15 + 0xb0) + 8);
              do {
                if (*(long *)(piVar21 + -2) == *(long *)PTR_DAT_087a9fd0) {
                  puVar5 = (undefined8 *)(lVar15 + (long)(*piVar21 + 5) * 0x10 + 0x138);
                  goto LAB_0427c0d0;
                }
                uVar20 = uVar20 - 1;
                piVar21 = piVar21 + 4;
              } while (uVar20 != 0);
            }
            puVar5 = (undefined8 *)func_0x03b70e70(plVar7,*(long *)PTR_DAT_087a9fd0,5);
LAB_0427c0d0:
            uVar20 = (*(code *)*puVar5)(plVar7,plVar6,puVar5[1]);
            return uVar20;
          }
        }
      }
    }
  }
LAB_0427c0f0:
  lVar15 = func_0x03b38d18();
  if ((bRam0000000008d6eed7 & 1) == 0) {
    func_0x03b38a70(PTR_DAT_087b6438);
    bRam0000000008d6eed7 = 1;
  }
  il2cpp_GameServices_HeroesTeam_HeroesTeamManager__DestroyAll(lVar15);
  uVar20 = *(ulong *)(lVar15 + 0x68);
  if (uVar20 == 0) {
    func_0x03b38d18();
    puVar23 = PTR_DAT_087bb580;
    if ((bRam0000000008d6eed8 & 1) == 0) {
      func_0x03b38a70(PTR_DAT_087bb500);
      func_0x03b38a70(PTR_DAT_087a99c0);
      func_0x03b38a70(PTR_DAT_087a8b08);
      func_0x03b38a70(PTR_DAT_087a75f8);
      func_0x03b38a70(PTR_DAT_087bb588);
      func_0x03b38a70(PTR_DAT_087bb580);
      bRam0000000008d6eed8 = 1;
    }
    uVar20 = func_0x03b38d08(*(undefined8 *)puVar23);
    return uVar20;
  }
  uVar8 = *(undefined8 *)PTR_DAT_087b6438;
  uVar12 = (ulong)*(uint *)(uVar20 + 0x24);
  uVar9 = uVar20;
  if ((int)*(uint *)(uVar20 + 0x24) < 1) {
LAB_05091bec:
    *(int *)(uVar20 + 0x38) = *(int *)(uVar20 + 0x38) + 1;
    return uVar9;
  }
  lVar15 = 0;
  func_0x0819a8d0(*(undefined8 *)(uVar20 + 0x18),0);
  lVar16 = *(long *)(uVar20 + 0x10);
  if (lVar16 != 0) {
    uVar9 = func_0x0819a8d0(lVar16,0,*(undefined4 *)(lVar16 + 0x18),0);
    *(undefined8 *)(uVar20 + 0x20) = 0;
    *(undefined4 *)(uVar20 + 0x28) = 0xffffffff;
    goto LAB_05091bec;
  }
  auVar31 = func_0x03b38d18();
  uVar8 = auVar31._8_8_;
  lVar16 = auVar31._0_8_;
  if (*(long *)(lVar16 + 0x10) == 0) {
    return 0;
  }
  uVar13 = *(undefined8 *)(*(long *)(*(long *)(uVar12 + 0x20) + 0xc0) + 0xb0);
  uVar3 = func_0x050952d0();
  iVar11 = (int)uVar13;
  lVar22 = *(long *)(lVar16 + 0x10);
  if (lVar22 != 0) {
    uVar4 = *(uint *)(lVar22 + 0x18);
    puVar23 = (undefined *)(ulong)uVar3;
    iVar26 = 0;
    if (uVar4 != 0) {
      iVar26 = (int)uVar3 / (int)uVar4;
    }
    uVar1 = uVar3 - iVar26 * uVar4;
    if (uVar1 < uVar4) {
      uVar4 = *(int *)(lVar22 + (ulong)uVar1 * 4 + 0x20) - 1;
      unaff_x26 = (ulong)uVar4;
      if ((int)uVar4 < 0) {
        return 0;
      }
      unaff_x25 = *(long *)(lVar16 + 0x18);
      if (unaff_x25 == 0) goto LAB_05091dbc;
      uVar17 = *(undefined8 *)(unaff_x25 + 0x18);
      iVar26 = 0;
      while( true ) {
        iVar11 = (int)uVar13;
        if ((uint)uVar17 <= (uint)unaff_x26) break;
        lVar22 = unaff_x25 + 0x20 + unaff_x26 * 0x10;
        if (*(uint *)(unaff_x25 + 0x20 + unaff_x26 * 0x10) == uVar3) {
          plVar24 = *(long **)(lVar16 + 0x30);
          if (plVar24 == (long *)0x0) goto LAB_05091dbc;
          unaff_x24 = *(undefined **)(lVar22 + 8);
          lVar15 = *(long *)(*(long *)(*(long *)(uVar12 + 0x20) + 0xc0) + 0x20);
          if ((*(ushort *)(lVar15 + 0x135) & 1) == 0) {
            lVar15 = func_0x03b70b34(lVar15);
          }
          lVar18 = *plVar24;
          uVar20 = (ulong)*(ushort *)(lVar18 + 0x12e);
          if (uVar20 != 0) {
            piVar21 = (int *)(*(long *)(lVar18 + 0xb0) + 8);
            do {
              if (*(long *)(piVar21 + -2) == lVar15) {
                puVar5 = (undefined8 *)(lVar18 + (long)*piVar21 * 0x10 + 0x138);
                goto LAB_05091d1c;
              }
              uVar20 = uVar20 - 1;
              piVar21 = piVar21 + 4;
            } while (uVar20 != 0);
          }
          puVar5 = (undefined8 *)func_0x03b70e70(plVar24,lVar15,0);
LAB_05091d1c:
          lVar15 = puVar5[1];
          uVar13 = uVar8;
          uVar20 = (*(code *)*puVar5)(plVar24,unaff_x24);
          if ((uVar20 & 1) != 0) {
            return 1;
          }
          uVar17 = *(undefined8 *)(unaff_x25 + 0x18);
        }
        if ((int)(uint)uVar17 <= iVar26) goto LAB_05091d80;
        if ((uint)uVar17 <= (uint)unaff_x26) break;
        uVar4 = *(uint *)(lVar22 + 4);
        unaff_x26 = (ulong)uVar4;
        iVar26 = iVar26 + 1;
        if ((int)uVar4 < 0) {
          return 0;
        }
      }
    }
    func_0x03b38d20();
LAB_05091d80:
    func_0x03b38a84(PTR_DAT_08796eb0);
    lVar16 = func_0x03b38d08();
    uVar13 = func_0x03b38a84(PTR_DAT_087d2520);
    iVar11 = 0;
    func_0x08176b0c(lVar16,uVar13);
    func_0x03b38bdc(lVar16,uVar12);
  }
LAB_05091dbc:
  auVar31 = func_0x03b38d18();
  lVar22 = auVar31._8_8_;
  uVar20 = auVar31._0_8_;
  iVar26 = *(int *)(uVar20 + 0x20);
  uVar13 = *(undefined8 *)(*(long *)(*(long *)(lVar15 + 0x20) + 0xc0) + 200);
  uStack_170 = unaff_x26;
  lStack_168 = unaff_x25;
  puStack_160 = unaff_x24;
  plStack_158 = plVar24;
  puStack_150 = puVar23;
  uStack_148 = uVar8;
  lStack_140 = lVar16;
  uStack_138 = uVar12;
  if (lVar22 == 0) {
LAB_05093508:
    func_0x03b38a84(PTR_DAT_08796a18);
    uVar8 = func_0x03b38d08();
    uVar17 = func_0x03b38a84(PTR_DAT_0879ad10);
    lVar15 = 0;
    func_0x080e1380(uVar8,uVar17);
  }
  else {
    if (iVar11 < 0) {
      iStack_174 = iVar11;
      lVar15 = func_0x03b38bf4(*(undefined8 *)(PTR_DAT_08794570 + 0x48),&iStack_174);
      func_0x03b38a84(PTR_DAT_08796d28);
      uVar8 = func_0x03b38d08();
      puVar23 = PTR_DAT_087a5f08;
    }
    else {
      if (-1 < iVar26) {
        if ((iVar11 <= *(int *)(lVar22 + 0x18)) && (iVar26 <= *(int *)(lVar22 + 0x18) - iVar11)) {
          iVar14 = *(int *)(uVar20 + 0x24);
          uVar9 = uVar20;
          if ((0 < iVar14) && (iVar26 != 0)) {
            lVar15 = 0;
            uVar12 = 0;
            iVar25 = 0;
            do {
              lVar16 = *(long *)(uVar20 + 0x18);
              if (lVar16 == 0) {
LAB_05093504:
                func_0x03b38d18();
                goto LAB_05093508;
              }
              if (*(uint *)(lVar16 + 0x18) <= uVar12) {
LAB_05093500:
                func_0x03b38d20();
                goto LAB_05093504;
              }
              if (-1 < *(int *)(lVar16 + lVar15 + 0x20)) {
                uVar3 = iVar25 + iVar11;
                if (*(uint *)(lVar22 + 0x18) <= uVar3) goto LAB_05093500;
                *(undefined8 *)(lVar22 + (long)(int)uVar3 * 8 + 0x20) =
                     *(undefined8 *)(lVar16 + lVar15 + 0x28);
                uVar9 = func_0x03b38a1c(lVar22 + 0x20 + (long)(int)uVar3 * 8);
                iVar14 = *(int *)(uVar20 + 0x24);
                iVar25 = iVar25 + 1;
              }
              uVar12 = uVar12 + 1;
            } while (((long)uVar12 < (long)iVar14) && (lVar15 = lVar15 + 0x10, iVar25 < iVar26));
          }
          return uVar9;
        }
        func_0x03b38a84(PTR_DAT_08796978);
        uVar8 = func_0x03b38d08();
        uVar17 = func_0x03b38a84(PTR_DAT_087d1188);
        lVar15 = 0;
        func_0x080e7e38(uVar8,uVar17);
        goto LAB_05093628;
      }
      iStack_178 = iVar26;
      lVar15 = func_0x03b38bf4(*(undefined8 *)(PTR_DAT_08794570 + 0x48),&iStack_178);
      func_0x03b38a84(PTR_DAT_08796d28);
      uVar8 = func_0x03b38d08();
      puVar23 = PTR_DAT_087a5f60;
    }
    uVar17 = func_0x03b38a84(puVar23);
    uVar10 = func_0x03b38a84(PTR_DAT_087d2548);
    func_0x080e6040(uVar8,uVar17,lVar15,uVar10,0);
  }
LAB_05093628:
  auVar31 = func_0x03b38bdc(uVar8,uVar13);
  lVar22 = auVar31._8_8_;
  lVar16 = auVar31._0_8_;
  if (lVar22 == 0) {
LAB_05093700:
    func_0x03b38a84(PTR_DAT_08796a18);
    uVar8 = func_0x03b38d08();
    uVar13 = func_0x03b38a84(PTR_DAT_087cf910);
    func_0x080e1380(uVar8,uVar13,0);
    lVar15 = func_0x03b38bdc(uVar8,lVar15);
    return *(ulong *)(lVar15 + 0x30);
  }
  if (*(int *)(lVar16 + 0x24) < 1) {
    uVar3 = 0;
  }
  else {
    lVar18 = 0;
    uVar20 = 0;
    uVar3 = 0;
    do {
      lVar19 = *(long *)(lVar16 + 0x18);
      if (lVar19 == 0) {
        func_0x03b38d18();
LAB_050936fc:
        func_0x03b38d20();
        goto LAB_05093700;
      }
      if (*(uint *)(lVar19 + 0x18) <= uVar20) goto LAB_050936fc;
      if (-1 < *(int *)(lVar19 + lVar18 + 0x20)) {
        uVar8 = *(undefined8 *)(lVar19 + lVar18 + 0x28);
        uVar9 = (**(code **)(lVar22 + 0x18))
                          (*(undefined8 *)(lVar22 + 0x40),uVar8,*(undefined8 *)(lVar22 + 0x28));
        if ((uVar9 & 1) != 0) {
          uVar4 = func_0x05091dd4(lVar16,uVar8,
                                  *(undefined8 *)
                                   (*(long *)(*(long *)(lVar15 + 0x20) + 0xc0) + 0x158));
          uVar3 = uVar3 + (uVar4 & 1);
        }
      }
      uVar20 = uVar20 + 1;
      lVar18 = lVar18 + 0x10;
    } while ((long)uVar20 < (long)*(int *)(lVar16 + 0x24));
  }
  return (ulong)uVar3;
}


