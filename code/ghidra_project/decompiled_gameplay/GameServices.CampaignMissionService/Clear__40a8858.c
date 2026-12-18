// GameServices.CampaignMissionService::Clear
// ELF VA: 0x40a8858  (Ghidra address 0x41a8858, image base 0x100000)
// exported by scripts/ghidra/ExportGameplayDecomp.java (Ghidra headless)

void il2cpp_GameServices_CampaignMissionService__Clear(undefined8 param_1,undefined8 param_2)

{
  undefined1 auVar1 [16];
  undefined *puVar2;
  undefined8 *puVar3;
  undefined8 uVar4;
  undefined8 *puVar5;
  long lVar6;
  long lVar7;
  ulong uVar8;
  int *piVar9;
  long unaff_x19;
  long *unaff_x20;
  long *unaff_x21;
  long *plVar10;
  long *plVar11;
  undefined8 unaff_x22;
  undefined *unaff_x23;
  undefined *puVar12;
  long unaff_x24;
  undefined *unaff_x25;
  code *unaff_x30;
  undefined1 auVar13 [16];
  
  auVar13._8_8_ = param_2;
  auVar13._0_8_ = param_1;
  do {
    plVar11 = auVar13._8_8_;
    lVar7 = auVar13._0_8_;
    *(code **)((long)register0x00000008 + -0x40) = unaff_x30;
    *(undefined **)((long)register0x00000008 + -0x38) = unaff_x25;
    *(long *)((long)register0x00000008 + -0x30) = unaff_x24;
    *(undefined **)((long)register0x00000008 + -0x28) = unaff_x23;
    *(undefined8 *)((long)register0x00000008 + -0x20) = unaff_x22;
    *(long **)((long)register0x00000008 + -0x18) = unaff_x21;
    *(long **)((long)register0x00000008 + -0x10) = unaff_x20;
    *(long *)((long)register0x00000008 + -8) = unaff_x19;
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
    if (plVar11 == (long *)0x0) {
LAB_041a8ab8:
      puVar2 = PTR_DAT_087b5e10;
      puVar12 = PTR_DAT_087b3ac0;
      puVar3 = (undefined8 *)(lVar7 + 0x88);
      auVar13._8_8_ = puVar3;
      auVar13._0_8_ = lVar7;
      plVar11 = (long *)*puVar3;
      unaff_x21 = (long *)0x0;
      if (plVar11 != (long *)0x0) {
        unaff_x22 = func_0x03b38d08(*(undefined8 *)PTR_DAT_087b5e08);
        func_0x066d2ef8(unaff_x22,lVar7,*(undefined8 *)puVar2,0);
        lVar6 = *plVar11;
        uVar8 = (ulong)*(ushort *)(lVar6 + 0x12e);
        if (uVar8 != 0) {
          piVar9 = (int *)(*(long *)(lVar6 + 0xb0) + 8);
          do {
            if (*(long *)(piVar9 + -2) == *(long *)puVar12) {
              puVar5 = (undefined8 *)(lVar6 + (long)(*piVar9 + 1) * 0x10 + 0x138);
              goto LAB_041a8b48;
            }
            uVar8 = uVar8 - 1;
            piVar9 = piVar9 + 4;
          } while (uVar8 != 0);
        }
        puVar5 = (undefined8 *)func_0x03b70e70(plVar11,*(long *)puVar12,1);
LAB_041a8b48:
        (*(code *)*puVar5)(plVar11,unaff_x22,puVar5[1]);
        unaff_x21 = (long *)*puVar3;
        if (unaff_x21 == (long *)0x0) goto LAB_041a8c54;
        lVar6 = *unaff_x21;
        uVar8 = (ulong)*(ushort *)(lVar6 + 0x12e);
        if (uVar8 != 0) {
          piVar9 = (int *)(*(long *)(lVar6 + 0xb0) + 8);
          do {
            if (*(long *)(piVar9 + -2) == *(long *)puVar12) {
              puVar5 = (undefined8 *)(lVar6 + (long)(*piVar9 + 5) * 0x10 + 0x138);
              goto LAB_041a8bb0;
            }
            uVar8 = uVar8 - 1;
            piVar9 = piVar9 + 4;
          } while (uVar8 != 0);
        }
        puVar5 = (undefined8 *)func_0x03b70e70(unaff_x21,*(long *)puVar12,5);
LAB_041a8bb0:
        (*(code *)*puVar5)(unaff_x21,puVar5[1]);
        unaff_x23 = puVar12;
      }
      puVar12 = unaff_x23;
      *(undefined8 *)(lVar7 + 0x88) = 0;
      func_0x03b38a1c(puVar3,0);
      plVar11 = *(long **)(lVar7 + 0x28);
      auVar1._8_8_ = 0;
      auVar1._0_8_ = puVar3;
      auVar13 = auVar1 << 0x40;
      if (plVar11 != (long *)0x0) {
        lVar7 = *plVar11;
        uVar8 = (ulong)*(ushort *)(lVar7 + 0x12e);
        if (uVar8 == 0) goto LAB_041a8c0c;
        piVar9 = (int *)(*(long *)(lVar7 + 0xb0) + 8);
        goto LAB_041a8bf4;
      }
    }
    else {
      lVar6 = *plVar11;
      plVar10 = *(long **)(lVar7 + 0x10);
      uVar8 = (ulong)*(ushort *)(lVar6 + 0x12e);
      if (uVar8 != 0) {
        piVar9 = (int *)(*(long *)(lVar6 + 0xb0) + 8);
        do {
          if (*(long *)(piVar9 + -2) == *(long *)PTR_DAT_087b1610) {
            puVar3 = (undefined8 *)(lVar6 + (long)(*piVar9 + 2) * 0x10 + 0x138);
            goto LAB_041a893c;
          }
          uVar8 = uVar8 - 1;
          piVar9 = piVar9 + 4;
        } while (uVar8 != 0);
      }
      puVar3 = (undefined8 *)func_0x03b70e70(plVar11,*(long *)PTR_DAT_087b1610,2);
LAB_041a893c:
      uVar4 = (*(code *)*puVar3)(plVar11,puVar3[1]);
      *(undefined8 *)((long)register0x00000008 + -0x50) = 0;
      *(undefined8 *)((long)register0x00000008 + -0x48) = 0;
      func_0x041d69f0((undefined1 *)((long)register0x00000008 + -0x50),uVar4,1,0);
      unaff_x21 = (long *)0x0;
      puVar12 = unaff_x23;
      unaff_x25 = puVar2;
      if (plVar10 != (long *)0x0) {
        lVar6 = *plVar10;
        unaff_x22 = *(undefined8 *)((long)register0x00000008 + -0x50);
        unaff_x23 = *(undefined **)((long)register0x00000008 + -0x48);
        unaff_x24 = *(long *)PTR_DAT_087b5e20;
        uVar8 = (ulong)*(ushort *)(lVar6 + 0x12e);
        if (uVar8 != 0) {
          piVar9 = (int *)(*(long *)(lVar6 + 0xb0) + 8);
          do {
            if (*(long *)(piVar9 + -2) == *(long *)(unaff_x24 + 0x20)) {
              lVar6 = lVar6 + (long)(int)(*piVar9 + (uint)*(ushort *)(unaff_x24 + 0x50)) * 0x10 +
                      0x138;
              goto LAB_041a89c4;
            }
            uVar8 = uVar8 - 1;
            piVar9 = piVar9 + 4;
          } while (uVar8 != 0);
        }
        lVar6 = func_0x03b70e70(plVar10);
LAB_041a89c4:
        lVar6 = func_0x03b38be8(*(undefined8 *)(lVar6 + 8),unaff_x24);
        (**(code **)(lVar6 + 8))(plVar10,unaff_x22,unaff_x23,lVar6);
        lVar6 = *plVar11;
        plVar10 = *(long **)(lVar7 + 0x68);
        uVar8 = (ulong)*(ushort *)(lVar6 + 0x12e);
        if (uVar8 != 0) {
          piVar9 = (int *)(*(long *)(lVar6 + 0xb0) + 8);
          do {
            if (*(long *)(piVar9 + -2) == *(long *)puVar2) {
              puVar3 = (undefined8 *)(lVar6 + (long)(*piVar9 + 10) * 0x10 + 0x138);
              goto LAB_041a8a3c;
            }
            uVar8 = uVar8 - 1;
            piVar9 = piVar9 + 4;
          } while (uVar8 != 0);
        }
        puVar3 = (undefined8 *)func_0x03b70e70(plVar11,*(long *)puVar2,10);
LAB_041a8a3c:
        uVar4 = (*(code *)*puVar3)(plVar11,puVar3[1]);
        unaff_x21 = (long *)0x0;
        puVar12 = unaff_x23;
        if (plVar10 != (long *)0x0) {
          lVar6 = *plVar10;
          uVar8 = (ulong)*(ushort *)(lVar6 + 0x12e);
          if (uVar8 != 0) {
            piVar9 = (int *)(*(long *)(lVar6 + 0xb0) + 8);
            do {
              if (*(long *)(piVar9 + -2) == *(long *)PTR_DAT_087b5e18) {
                puVar3 = (undefined8 *)(lVar6 + (long)(*piVar9 + 5) * 0x10 + 0x138);
                goto LAB_041a8aa8;
              }
              uVar8 = uVar8 - 1;
              piVar9 = piVar9 + 4;
            } while (uVar8 != 0);
          }
          puVar3 = (undefined8 *)func_0x03b70e70(plVar10,*(long *)PTR_DAT_087b5e18,5);
LAB_041a8aa8:
          (*(code *)*puVar3)(plVar10,uVar4,puVar3[1]);
          goto LAB_041a8ab8;
        }
      }
    }
LAB_041a8c54:
    lVar7 = func_0x03b38d18();
    *(code **)((long)register0x00000008 + -0x70) =
         il2cpp_GameServices_CampaignMissionService__CompleteCurrentCampaignByCheats;
    *(long *)((long)register0x00000008 + -0x60) = auVar13._8_8_;
    *(long *)((long)register0x00000008 + -0x58) = auVar13._0_8_;
    if ((bRam0000000008d6e929 & 1) == 0) {
      func_0x03b38a70(PTR_DAT_087b2b28);
      func_0x03b38a70(PTR_DAT_087b3ac0);
      bRam0000000008d6e929 = 1;
    }
    plVar11 = *(long **)(lVar7 + 0x88);
    if (plVar11 != (long *)0x0) {
      lVar6 = *plVar11;
      uVar8 = (ulong)*(ushort *)(lVar6 + 0x12e);
      if (uVar8 != 0) {
        piVar9 = (int *)(*(long *)(lVar6 + 0xb0) + 8);
        do {
          if (*(long *)(piVar9 + -2) == *(long *)PTR_DAT_087b3ac0) {
            puVar3 = (undefined8 *)(lVar6 + (long)(*piVar9 + 7) * 0x10 + 0x138);
            goto LAB_041a8cf0;
          }
          uVar8 = uVar8 - 1;
          piVar9 = piVar9 + 4;
        } while (uVar8 != 0);
      }
      puVar3 = (undefined8 *)func_0x03b70e70(plVar11,*(long *)PTR_DAT_087b3ac0,7);
LAB_041a8cf0:
      (*(code *)*puVar3)(plVar11,0,puVar3[1]);
      plVar10 = *(long **)(lVar7 + 0x58);
      lVar7 = 0;
      if (plVar10 != (long *)0x0) {
        lVar7 = *plVar10;
        uVar8 = (ulong)*(ushort *)(lVar7 + 0x12e);
        if (uVar8 == 0) goto LAB_041a8d40;
        piVar9 = (int *)(*(long *)(lVar7 + 0xb0) + 8);
        goto LAB_041a8d28;
      }
    }
    unaff_x19 = func_0x03b38d18();
    *(code **)((long)register0x00000008 + -0x90) =
         il2cpp_GameServices_CampaignMissionService__Cleanup;
    *(long **)((long)register0x00000008 + -0x88) = unaff_x21;
    *(long **)((long)register0x00000008 + -0x80) = plVar11;
    *(long *)((long)register0x00000008 + -0x78) = lVar7;
    if ((bRam0000000008d6e928 & 1) == 0) {
      func_0x03b38a70(PTR_DAT_087b5db8);
      func_0x03b38a70(PTR_DAT_087b5e00);
      func_0x03b38a70(PTR_DAT_087b1608);
      func_0x03b38a70(PTR_DAT_087b54b8);
      bRam0000000008d6e928 = 1;
    }
    unaff_x20 = (long *)0x8d6e000;
    if (*(long *)(unaff_x19 + 0x80) != 0) {
      func_0x03eef848(*(long *)(unaff_x19 + 0x80),0);
      unaff_x20 = *(long **)(unaff_x19 + 0x40);
      if (unaff_x20 != (long *)0x0) {
        lVar7 = *unaff_x20;
        uVar8 = (ulong)*(ushort *)(lVar7 + 0x12e);
        if (uVar8 != 0) {
          piVar9 = (int *)(*(long *)(lVar7 + 0xb0) + 8);
          do {
            if (*(long *)(piVar9 + -2) == *(long *)PTR_DAT_087b1608) {
              puVar3 = (undefined8 *)(lVar7 + (long)*piVar9 * 0x10 + 0x138);
              goto LAB_041a86e4;
            }
            uVar8 = uVar8 - 1;
            piVar9 = piVar9 + 4;
          } while (uVar8 != 0);
        }
        puVar3 = (undefined8 *)func_0x03b70e70(unaff_x20,*(long *)PTR_DAT_087b1608,0);
LAB_041a86e4:
        plVar11 = (long *)(*(code *)*puVar3)(unaff_x20,puVar3[1]);
        plVar10 = *(long **)(unaff_x19 + 0x50);
        unaff_x21 = (long *)0x0;
        if (plVar10 != (long *)0x0) {
          lVar7 = *plVar10;
          uVar8 = (ulong)*(ushort *)(lVar7 + 0x12e);
          if (uVar8 != 0) {
            piVar9 = (int *)(*(long *)(lVar7 + 0xb0) + 8);
            do {
              if (*(long *)(piVar9 + -2) == *(long *)PTR_DAT_087b5e00) {
                puVar3 = (undefined8 *)(lVar7 + (long)(*piVar9 + 1) * 0x10 + 0x138);
                goto LAB_041a8754;
              }
              uVar8 = uVar8 - 1;
              piVar9 = piVar9 + 4;
            } while (uVar8 != 0);
          }
          puVar3 = (undefined8 *)func_0x03b70e70(plVar10,*(long *)PTR_DAT_087b5e00,1);
LAB_041a8754:
          (*(code *)*puVar3)(plVar10,puVar3[1]);
          unaff_x21 = *(long **)(unaff_x19 + 0x78);
          unaff_x20 = plVar11;
          if (unaff_x21 != (long *)0x0) {
            lVar7 = *unaff_x21;
            uVar8 = (ulong)*(ushort *)(lVar7 + 0x12e);
            if (uVar8 != 0) {
              piVar9 = (int *)(*(long *)(lVar7 + 0xb0) + 8);
              do {
                if (*(long *)(piVar9 + -2) == *(long *)PTR_DAT_087b5db8) {
                  puVar3 = (undefined8 *)(lVar7 + (long)(*piVar9 + 5) * 0x10 + 0x138);
                  goto LAB_041a87c0;
                }
                uVar8 = uVar8 - 1;
                piVar9 = piVar9 + 4;
              } while (uVar8 != 0);
            }
            puVar3 = (undefined8 *)func_0x03b70e70(unaff_x21,*(long *)PTR_DAT_087b5db8,5);
LAB_041a87c0:
            (*(code *)*puVar3)(unaff_x21,puVar3[1]);
            il2cpp_GameServices_CampaignMissionService__Clear(unaff_x19,plVar11);
            plVar10 = *(long **)(unaff_x19 + 0x48);
            unaff_x19 = 0;
            if (plVar10 != (long *)0x0) break;
          }
        }
      }
    }
    unaff_x30 = il2cpp_GameServices_CampaignMissionService__Clear;
    auVar13 = func_0x03b38d18();
    register0x00000008 = (BADSPACEBASE *)((long)register0x00000008 + -0x90);
    unaff_x23 = puVar12;
  } while( true );
  lVar7 = *plVar10;
  uVar8 = (ulong)*(ushort *)(lVar7 + 0x12e);
  if (uVar8 != 0) {
    piVar9 = (int *)(*(long *)(lVar7 + 0xb0) + 8);
    do {
      if (*(long *)(piVar9 + -2) == *(long *)PTR_DAT_087b54b8) {
        puVar3 = (undefined8 *)(lVar7 + (long)(*piVar9 + 1) * 0x10 + 0x138);
        goto LAB_041a8838;
      }
      uVar8 = uVar8 - 1;
      piVar9 = piVar9 + 4;
    } while (uVar8 != 0);
  }
  puVar3 = (undefined8 *)func_0x03b70e70(plVar10,*(long *)PTR_DAT_087b54b8,1);
LAB_041a8838:
                    /* WARNING: Could not recover jumptable at 0x041a8850. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)*puVar3)(plVar10,plVar11,0,puVar3[1]);
  return;
  while( true ) {
    uVar8 = uVar8 - 1;
    piVar9 = piVar9 + 4;
    if (uVar8 == 0) break;
LAB_041a8d28:
    if (*(long *)(piVar9 + -2) == *(long *)PTR_DAT_087b2b28) {
      puVar3 = (undefined8 *)(lVar7 + (long)(*piVar9 + 3) * 0x10 + 0x138);
      goto LAB_041a8d60;
    }
  }
LAB_041a8d40:
  puVar3 = (undefined8 *)func_0x03b70e70(plVar10,*(long *)PTR_DAT_087b2b28,3);
LAB_041a8d60:
                    /* WARNING: Could not recover jumptable at 0x041a8d70. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)*puVar3)(plVar10,puVar3[1]);
  return;
  while( true ) {
    uVar8 = uVar8 - 1;
    piVar9 = piVar9 + 4;
    if (uVar8 == 0) break;
LAB_041a8bf4:
    if (*(long *)(piVar9 + -2) == *(long *)PTR_DAT_087a7e60) {
      puVar3 = (undefined8 *)(lVar7 + (long)(*piVar9 + 6) * 0x10 + 0x138);
      goto LAB_041a8c2c;
    }
  }
LAB_041a8c0c:
  puVar3 = (undefined8 *)func_0x03b70e70(plVar11,*(long *)PTR_DAT_087a7e60,6);
LAB_041a8c2c:
  (*(code *)*puVar3)(plVar11,0,puVar3[1]);
  return;
}


