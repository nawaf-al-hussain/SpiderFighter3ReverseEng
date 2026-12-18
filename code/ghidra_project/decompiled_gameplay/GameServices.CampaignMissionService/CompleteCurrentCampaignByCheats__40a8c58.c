// GameServices.CampaignMissionService::CompleteCurrentCampaignByCheats
// ELF VA: 0x40a8c58  (Ghidra address 0x41a8c58, image base 0x100000)
// exported by scripts/ghidra/ExportGameplayDecomp.java (Ghidra headless)

void il2cpp_GameServices_CampaignMissionService__CompleteCurrentCampaignByCheats(long param_1)

{
  undefined1 auVar1 [16];
  undefined *puVar2;
  undefined8 uVar3;
  undefined8 *puVar4;
  undefined8 *puVar5;
  long lVar6;
  long lVar7;
  ulong uVar8;
  int *piVar9;
  undefined8 unaff_x19;
  long *plVar10;
  undefined8 unaff_x20;
  long *plVar11;
  long *plVar12;
  long *unaff_x21;
  undefined8 unaff_x22;
  undefined *puVar13;
  undefined *unaff_x23;
  long unaff_x24;
  undefined *unaff_x25;
  code *unaff_x30;
  undefined1 auVar14 [16];
  
  auVar14._8_8_ = unaff_x20;
  auVar14._0_8_ = unaff_x19;
  do {
    *(code **)((long)register0x00000008 + -0x20) = unaff_x30;
    *(long *)((long)register0x00000008 + -0x10) = auVar14._8_8_;
    *(long *)((long)register0x00000008 + -8) = auVar14._0_8_;
    if ((bRam0000000008d6e929 & 1) == 0) {
      func_0x03b38a70(PTR_DAT_087b2b28);
      func_0x03b38a70(PTR_DAT_087b3ac0);
      bRam0000000008d6e929 = 1;
    }
    plVar11 = *(long **)(param_1 + 0x88);
    if (plVar11 != (long *)0x0) {
      lVar7 = *plVar11;
      uVar8 = (ulong)*(ushort *)(lVar7 + 0x12e);
      if (uVar8 != 0) {
        piVar9 = (int *)(*(long *)(lVar7 + 0xb0) + 8);
        do {
          if (*(long *)(piVar9 + -2) == *(long *)PTR_DAT_087b3ac0) {
            puVar5 = (undefined8 *)(lVar7 + (long)(*piVar9 + 7) * 0x10 + 0x138);
            goto LAB_041a8cf0;
          }
          uVar8 = uVar8 - 1;
          piVar9 = piVar9 + 4;
        } while (uVar8 != 0);
      }
      puVar5 = (undefined8 *)func_0x03b70e70(plVar11,*(long *)PTR_DAT_087b3ac0,7);
LAB_041a8cf0:
      (*(code *)*puVar5)(plVar11,0,puVar5[1]);
      plVar10 = *(long **)(param_1 + 0x58);
      param_1 = 0;
      if (plVar10 != (long *)0x0) {
        lVar7 = *plVar10;
        uVar8 = (ulong)*(ushort *)(lVar7 + 0x12e);
        if (uVar8 == 0) goto LAB_041a8d40;
        piVar9 = (int *)(*(long *)(lVar7 + 0xb0) + 8);
        goto LAB_041a8d28;
      }
    }
    lVar7 = func_0x03b38d18();
    *(code **)((long)register0x00000008 + -0x40) =
         il2cpp_GameServices_CampaignMissionService__Cleanup;
    *(long **)((long)register0x00000008 + -0x38) = unaff_x21;
    *(long **)((long)register0x00000008 + -0x30) = plVar11;
    *(long *)((long)register0x00000008 + -0x28) = param_1;
    if ((bRam0000000008d6e928 & 1) == 0) {
      func_0x03b38a70(PTR_DAT_087b5db8);
      func_0x03b38a70(PTR_DAT_087b5e00);
      func_0x03b38a70(PTR_DAT_087b1608);
      func_0x03b38a70(PTR_DAT_087b54b8);
      bRam0000000008d6e928 = 1;
    }
    plVar11 = (long *)0x8d6e000;
    if (*(long *)(lVar7 + 0x80) != 0) {
      func_0x03eef848(*(long *)(lVar7 + 0x80),0);
      plVar11 = *(long **)(lVar7 + 0x40);
      if (plVar11 != (long *)0x0) {
        lVar6 = *plVar11;
        uVar8 = (ulong)*(ushort *)(lVar6 + 0x12e);
        if (uVar8 != 0) {
          piVar9 = (int *)(*(long *)(lVar6 + 0xb0) + 8);
          do {
            if (*(long *)(piVar9 + -2) == *(long *)PTR_DAT_087b1608) {
              puVar5 = (undefined8 *)(lVar6 + (long)*piVar9 * 0x10 + 0x138);
              goto LAB_041a86e4;
            }
            uVar8 = uVar8 - 1;
            piVar9 = piVar9 + 4;
          } while (uVar8 != 0);
        }
        puVar5 = (undefined8 *)func_0x03b70e70(plVar11,*(long *)PTR_DAT_087b1608,0);
LAB_041a86e4:
        plVar10 = (long *)(*(code *)*puVar5)(plVar11,puVar5[1]);
        plVar12 = *(long **)(lVar7 + 0x50);
        unaff_x21 = (long *)0x0;
        if (plVar12 != (long *)0x0) {
          lVar6 = *plVar12;
          uVar8 = (ulong)*(ushort *)(lVar6 + 0x12e);
          if (uVar8 != 0) {
            piVar9 = (int *)(*(long *)(lVar6 + 0xb0) + 8);
            do {
              if (*(long *)(piVar9 + -2) == *(long *)PTR_DAT_087b5e00) {
                puVar5 = (undefined8 *)(lVar6 + (long)(*piVar9 + 1) * 0x10 + 0x138);
                goto LAB_041a8754;
              }
              uVar8 = uVar8 - 1;
              piVar9 = piVar9 + 4;
            } while (uVar8 != 0);
          }
          puVar5 = (undefined8 *)func_0x03b70e70(plVar12,*(long *)PTR_DAT_087b5e00,1);
LAB_041a8754:
          (*(code *)*puVar5)(plVar12,puVar5[1]);
          unaff_x21 = *(long **)(lVar7 + 0x78);
          plVar11 = plVar10;
          if (unaff_x21 != (long *)0x0) {
            lVar6 = *unaff_x21;
            uVar8 = (ulong)*(ushort *)(lVar6 + 0x12e);
            if (uVar8 != 0) {
              piVar9 = (int *)(*(long *)(lVar6 + 0xb0) + 8);
              do {
                if (*(long *)(piVar9 + -2) == *(long *)PTR_DAT_087b5db8) {
                  puVar5 = (undefined8 *)(lVar6 + (long)(*piVar9 + 5) * 0x10 + 0x138);
                  goto LAB_041a87c0;
                }
                uVar8 = uVar8 - 1;
                piVar9 = piVar9 + 4;
              } while (uVar8 != 0);
            }
            puVar5 = (undefined8 *)func_0x03b70e70(unaff_x21,*(long *)PTR_DAT_087b5db8,5);
LAB_041a87c0:
            (*(code *)*puVar5)(unaff_x21,puVar5[1]);
            il2cpp_GameServices_CampaignMissionService__Clear(lVar7,plVar10);
            plVar12 = *(long **)(lVar7 + 0x48);
            lVar7 = 0;
            if (plVar12 != (long *)0x0) {
              lVar7 = *plVar12;
              uVar8 = (ulong)*(ushort *)(lVar7 + 0x12e);
              if (uVar8 == 0) goto LAB_041a8818;
              piVar9 = (int *)(*(long *)(lVar7 + 0xb0) + 8);
              goto LAB_041a8800;
            }
          }
        }
      }
    }
    auVar14 = func_0x03b38d18();
    plVar10 = auVar14._8_8_;
    lVar6 = auVar14._0_8_;
    *(code **)((long)register0x00000008 + -0x80) = il2cpp_GameServices_CampaignMissionService__Clear
    ;
    *(undefined **)((long)register0x00000008 + -0x78) = unaff_x25;
    *(long *)((long)register0x00000008 + -0x70) = unaff_x24;
    *(undefined **)((long)register0x00000008 + -0x68) = unaff_x23;
    *(undefined8 *)((long)register0x00000008 + -0x60) = unaff_x22;
    *(long **)((long)register0x00000008 + -0x58) = unaff_x21;
    *(long **)((long)register0x00000008 + -0x50) = plVar11;
    *(long *)((long)register0x00000008 + -0x48) = lVar7;
    if ((bRam0000000008d6e92a & 1) == 0) {
      func_0x03b38a70(PTR_DAT_087b5e08);
      func_0x03b38a70(PTR_DAT_087b5e10);
      func_0x03b38a70(PTR_DAT_087b5e18);
      func_0x03b38a70(PTR_DAT_087a7e60);
      func_0x03b38a70(PTR_DAT_087b1610);
      func_0x03b38a70(PTR_DAT_087b3ac0);
      func_0x03b38a70(PTR_DAT_087b5e20);
      bRam0000000008d6e92a = 1;
    }
    puVar2 = PTR_DAT_087b1610;
    if (plVar10 == (long *)0x0) {
LAB_041a8ab8:
      puVar2 = PTR_DAT_087b5e10;
      puVar13 = PTR_DAT_087b3ac0;
      puVar5 = (undefined8 *)(lVar6 + 0x88);
      auVar14._8_8_ = puVar5;
      auVar14._0_8_ = lVar6;
      plVar11 = (long *)*puVar5;
      unaff_x21 = (long *)0x0;
      if (plVar11 != (long *)0x0) {
        unaff_x22 = func_0x03b38d08(*(undefined8 *)PTR_DAT_087b5e08);
        func_0x066d2ef8(unaff_x22,lVar6,*(undefined8 *)puVar2,0);
        lVar7 = *plVar11;
        uVar8 = (ulong)*(ushort *)(lVar7 + 0x12e);
        if (uVar8 != 0) {
          piVar9 = (int *)(*(long *)(lVar7 + 0xb0) + 8);
          do {
            if (*(long *)(piVar9 + -2) == *(long *)puVar13) {
              puVar4 = (undefined8 *)(lVar7 + (long)(*piVar9 + 1) * 0x10 + 0x138);
              goto LAB_041a8b48;
            }
            uVar8 = uVar8 - 1;
            piVar9 = piVar9 + 4;
          } while (uVar8 != 0);
        }
        puVar4 = (undefined8 *)func_0x03b70e70(plVar11,*(long *)puVar13,1);
LAB_041a8b48:
        (*(code *)*puVar4)(plVar11,unaff_x22,puVar4[1]);
        unaff_x21 = (long *)*puVar5;
        if (unaff_x21 == (long *)0x0) goto LAB_041a8c54;
        lVar7 = *unaff_x21;
        uVar8 = (ulong)*(ushort *)(lVar7 + 0x12e);
        if (uVar8 != 0) {
          piVar9 = (int *)(*(long *)(lVar7 + 0xb0) + 8);
          do {
            if (*(long *)(piVar9 + -2) == *(long *)puVar13) {
              puVar4 = (undefined8 *)(lVar7 + (long)(*piVar9 + 5) * 0x10 + 0x138);
              goto LAB_041a8bb0;
            }
            uVar8 = uVar8 - 1;
            piVar9 = piVar9 + 4;
          } while (uVar8 != 0);
        }
        puVar4 = (undefined8 *)func_0x03b70e70(unaff_x21,*(long *)puVar13,5);
LAB_041a8bb0:
        (*(code *)*puVar4)(unaff_x21,puVar4[1]);
        unaff_x23 = puVar13;
      }
      puVar13 = unaff_x23;
      *(undefined8 *)(lVar6 + 0x88) = 0;
      func_0x03b38a1c(puVar5,0);
      plVar11 = *(long **)(lVar6 + 0x28);
      auVar1._8_8_ = 0;
      auVar1._0_8_ = puVar5;
      auVar14 = auVar1 << 0x40;
      if (plVar11 != (long *)0x0) break;
    }
    else {
      lVar7 = *plVar10;
      plVar11 = *(long **)(lVar6 + 0x10);
      uVar8 = (ulong)*(ushort *)(lVar7 + 0x12e);
      if (uVar8 != 0) {
        piVar9 = (int *)(*(long *)(lVar7 + 0xb0) + 8);
        do {
          if (*(long *)(piVar9 + -2) == *(long *)PTR_DAT_087b1610) {
            puVar5 = (undefined8 *)(lVar7 + (long)(*piVar9 + 2) * 0x10 + 0x138);
            goto LAB_041a893c;
          }
          uVar8 = uVar8 - 1;
          piVar9 = piVar9 + 4;
        } while (uVar8 != 0);
      }
      puVar5 = (undefined8 *)func_0x03b70e70(plVar10,*(long *)PTR_DAT_087b1610,2);
LAB_041a893c:
      uVar3 = (*(code *)*puVar5)(plVar10,puVar5[1]);
      *(undefined8 *)((long)register0x00000008 + -0x90) = 0;
      *(undefined8 *)((long)register0x00000008 + -0x88) = 0;
      func_0x041d69f0((undefined1 *)((long)register0x00000008 + -0x90),uVar3,1,0);
      unaff_x21 = (long *)0x0;
      puVar13 = unaff_x23;
      unaff_x25 = puVar2;
      if (plVar11 != (long *)0x0) {
        lVar7 = *plVar11;
        unaff_x22 = *(undefined8 *)((long)register0x00000008 + -0x90);
        unaff_x23 = *(undefined **)((long)register0x00000008 + -0x88);
        unaff_x24 = *(long *)PTR_DAT_087b5e20;
        uVar8 = (ulong)*(ushort *)(lVar7 + 0x12e);
        if (uVar8 != 0) {
          piVar9 = (int *)(*(long *)(lVar7 + 0xb0) + 8);
          do {
            if (*(long *)(piVar9 + -2) == *(long *)(unaff_x24 + 0x20)) {
              lVar7 = lVar7 + (long)(int)(*piVar9 + (uint)*(ushort *)(unaff_x24 + 0x50)) * 0x10 +
                      0x138;
              goto LAB_041a89c4;
            }
            uVar8 = uVar8 - 1;
            piVar9 = piVar9 + 4;
          } while (uVar8 != 0);
        }
        lVar7 = func_0x03b70e70(plVar11);
LAB_041a89c4:
        lVar7 = func_0x03b38be8(*(undefined8 *)(lVar7 + 8),unaff_x24);
        (**(code **)(lVar7 + 8))(plVar11,unaff_x22,unaff_x23,lVar7);
        lVar7 = *plVar10;
        plVar11 = *(long **)(lVar6 + 0x68);
        uVar8 = (ulong)*(ushort *)(lVar7 + 0x12e);
        if (uVar8 != 0) {
          piVar9 = (int *)(*(long *)(lVar7 + 0xb0) + 8);
          do {
            if (*(long *)(piVar9 + -2) == *(long *)puVar2) {
              puVar5 = (undefined8 *)(lVar7 + (long)(*piVar9 + 10) * 0x10 + 0x138);
              goto LAB_041a8a3c;
            }
            uVar8 = uVar8 - 1;
            piVar9 = piVar9 + 4;
          } while (uVar8 != 0);
        }
        puVar5 = (undefined8 *)func_0x03b70e70(plVar10,*(long *)puVar2,10);
LAB_041a8a3c:
        uVar3 = (*(code *)*puVar5)(plVar10,puVar5[1]);
        unaff_x21 = (long *)0x0;
        puVar13 = unaff_x23;
        if (plVar11 != (long *)0x0) {
          lVar7 = *plVar11;
          uVar8 = (ulong)*(ushort *)(lVar7 + 0x12e);
          if (uVar8 != 0) {
            piVar9 = (int *)(*(long *)(lVar7 + 0xb0) + 8);
            do {
              if (*(long *)(piVar9 + -2) == *(long *)PTR_DAT_087b5e18) {
                puVar5 = (undefined8 *)(lVar7 + (long)(*piVar9 + 5) * 0x10 + 0x138);
                goto LAB_041a8aa8;
              }
              uVar8 = uVar8 - 1;
              piVar9 = piVar9 + 4;
            } while (uVar8 != 0);
          }
          puVar5 = (undefined8 *)func_0x03b70e70(plVar11,*(long *)PTR_DAT_087b5e18,5);
LAB_041a8aa8:
          (*(code *)*puVar5)(plVar11,uVar3,puVar5[1]);
          goto LAB_041a8ab8;
        }
      }
    }
LAB_041a8c54:
    unaff_x30 = il2cpp_GameServices_CampaignMissionService__CompleteCurrentCampaignByCheats;
    param_1 = func_0x03b38d18();
    register0x00000008 = (BADSPACEBASE *)((long)register0x00000008 + -0x90);
    unaff_x23 = puVar13;
  } while( true );
  lVar7 = *plVar11;
  uVar8 = (ulong)*(ushort *)(lVar7 + 0x12e);
  if (uVar8 != 0) {
    piVar9 = (int *)(*(long *)(lVar7 + 0xb0) + 8);
    do {
      if (*(long *)(piVar9 + -2) == *(long *)PTR_DAT_087a7e60) {
        puVar5 = (undefined8 *)(lVar7 + (long)(*piVar9 + 6) * 0x10 + 0x138);
        goto LAB_041a8c2c;
      }
      uVar8 = uVar8 - 1;
      piVar9 = piVar9 + 4;
    } while (uVar8 != 0);
  }
  puVar5 = (undefined8 *)func_0x03b70e70(plVar11,*(long *)PTR_DAT_087a7e60,6);
LAB_041a8c2c:
  (*(code *)*puVar5)(plVar11,0,puVar5[1]);
  return;
  while( true ) {
    uVar8 = uVar8 - 1;
    piVar9 = piVar9 + 4;
    if (uVar8 == 0) break;
LAB_041a8800:
    if (*(long *)(piVar9 + -2) == *(long *)PTR_DAT_087b54b8) {
      puVar5 = (undefined8 *)(lVar7 + (long)(*piVar9 + 1) * 0x10 + 0x138);
      goto LAB_041a8838;
    }
  }
LAB_041a8818:
  puVar5 = (undefined8 *)func_0x03b70e70(plVar12,*(long *)PTR_DAT_087b54b8,1);
LAB_041a8838:
                    /* WARNING: Could not recover jumptable at 0x041a8850. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)*puVar5)(plVar12,plVar10,0,puVar5[1]);
  return;
  while( true ) {
    uVar8 = uVar8 - 1;
    piVar9 = piVar9 + 4;
    if (uVar8 == 0) break;
LAB_041a8d28:
    if (*(long *)(piVar9 + -2) == *(long *)PTR_DAT_087b2b28) {
      puVar5 = (undefined8 *)(lVar7 + (long)(*piVar9 + 3) * 0x10 + 0x138);
      goto LAB_041a8d60;
    }
  }
LAB_041a8d40:
  puVar5 = (undefined8 *)func_0x03b70e70(plVar10,*(long *)PTR_DAT_087b2b28,3);
LAB_041a8d60:
                    /* WARNING: Could not recover jumptable at 0x041a8d70. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)*puVar5)(plVar10,puVar5[1]);
  return;
}


