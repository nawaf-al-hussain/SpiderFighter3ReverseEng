// GameServices.CampaignMissionService::DestroyMission
// ELF VA: 0x40a8628  (Ghidra address 0x41a8628, image base 0x100000)
// exported by scripts/ghidra/ExportGameplayDecomp.java (Ghidra headless)

void il2cpp_GameServices_CampaignMissionService__DestroyMission(long param_1)

{
  undefined1 auVar1 [16];
  undefined *puVar2;
  undefined8 *puVar3;
  long *plVar4;
  undefined8 uVar5;
  undefined8 *puVar6;
  long lVar7;
  long lVar8;
  ulong uVar9;
  int *piVar10;
  long unaff_x19;
  long *unaff_x20;
  long *plVar11;
  long *unaff_x21;
  long *plVar12;
  undefined8 unaff_x22;
  undefined *unaff_x23;
  undefined *puVar13;
  long unaff_x24;
  undefined *unaff_x25;
  code *unaff_x30;
  undefined1 auVar14 [16];
  
  do {
    *(code **)((long)register0x00000008 + -0x20) = unaff_x30;
    *(long **)((long)register0x00000008 + -0x18) = unaff_x21;
    *(long **)((long)register0x00000008 + -0x10) = unaff_x20;
    *(long *)((long)register0x00000008 + -8) = unaff_x19;
    if ((bRam0000000008d6e928 & 1) == 0) {
      func_0x03b38a70(PTR_DAT_087b5db8);
      func_0x03b38a70(PTR_DAT_087b5e00);
      func_0x03b38a70(PTR_DAT_087b1608);
      func_0x03b38a70(PTR_DAT_087b54b8);
      bRam0000000008d6e928 = 1;
    }
    plVar11 = (long *)0x8d6e000;
    if (*(long *)(param_1 + 0x80) != 0) {
      func_0x03eef848(*(long *)(param_1 + 0x80),0);
      plVar11 = *(long **)(param_1 + 0x40);
      if (plVar11 != (long *)0x0) {
        lVar7 = *plVar11;
        uVar9 = (ulong)*(ushort *)(lVar7 + 0x12e);
        if (uVar9 != 0) {
          piVar10 = (int *)(*(long *)(lVar7 + 0xb0) + 8);
          do {
            if (*(long *)(piVar10 + -2) == *(long *)PTR_DAT_087b1608) {
              puVar3 = (undefined8 *)(lVar7 + (long)*piVar10 * 0x10 + 0x138);
              goto LAB_041a86e4;
            }
            uVar9 = uVar9 - 1;
            piVar10 = piVar10 + 4;
          } while (uVar9 != 0);
        }
        puVar3 = (undefined8 *)func_0x03b70e70(plVar11,*(long *)PTR_DAT_087b1608,0);
LAB_041a86e4:
        plVar4 = (long *)(*(code *)*puVar3)(plVar11,puVar3[1]);
        plVar12 = *(long **)(param_1 + 0x50);
        unaff_x21 = (long *)0x0;
        if (plVar12 != (long *)0x0) {
          lVar7 = *plVar12;
          uVar9 = (ulong)*(ushort *)(lVar7 + 0x12e);
          if (uVar9 != 0) {
            piVar10 = (int *)(*(long *)(lVar7 + 0xb0) + 8);
            do {
              if (*(long *)(piVar10 + -2) == *(long *)PTR_DAT_087b5e00) {
                puVar3 = (undefined8 *)(lVar7 + (long)(*piVar10 + 1) * 0x10 + 0x138);
                goto LAB_041a8754;
              }
              uVar9 = uVar9 - 1;
              piVar10 = piVar10 + 4;
            } while (uVar9 != 0);
          }
          puVar3 = (undefined8 *)func_0x03b70e70(plVar12,*(long *)PTR_DAT_087b5e00,1);
LAB_041a8754:
          (*(code *)*puVar3)(plVar12,puVar3[1]);
          unaff_x21 = *(long **)(param_1 + 0x78);
          plVar11 = plVar4;
          if (unaff_x21 != (long *)0x0) {
            lVar7 = *unaff_x21;
            uVar9 = (ulong)*(ushort *)(lVar7 + 0x12e);
            if (uVar9 != 0) {
              piVar10 = (int *)(*(long *)(lVar7 + 0xb0) + 8);
              do {
                if (*(long *)(piVar10 + -2) == *(long *)PTR_DAT_087b5db8) {
                  puVar3 = (undefined8 *)(lVar7 + (long)(*piVar10 + 5) * 0x10 + 0x138);
                  goto LAB_041a87c0;
                }
                uVar9 = uVar9 - 1;
                piVar10 = piVar10 + 4;
              } while (uVar9 != 0);
            }
            puVar3 = (undefined8 *)func_0x03b70e70(unaff_x21,*(long *)PTR_DAT_087b5db8,5);
LAB_041a87c0:
            (*(code *)*puVar3)(unaff_x21,puVar3[1]);
            il2cpp_GameServices_CampaignMissionService__Clear(param_1,plVar4);
            plVar12 = *(long **)(param_1 + 0x48);
            param_1 = 0;
            if (plVar12 != (long *)0x0) {
              lVar7 = *plVar12;
              uVar9 = (ulong)*(ushort *)(lVar7 + 0x12e);
              if (uVar9 == 0) goto LAB_041a8818;
              piVar10 = (int *)(*(long *)(lVar7 + 0xb0) + 8);
              goto LAB_041a8800;
            }
          }
        }
      }
    }
    auVar14 = func_0x03b38d18();
    plVar4 = auVar14._8_8_;
    lVar7 = auVar14._0_8_;
    *(code **)((long)register0x00000008 + -0x60) = il2cpp_GameServices_CampaignMissionService__Clear
    ;
    *(undefined **)((long)register0x00000008 + -0x58) = unaff_x25;
    *(long *)((long)register0x00000008 + -0x50) = unaff_x24;
    *(undefined **)((long)register0x00000008 + -0x48) = unaff_x23;
    *(undefined8 *)((long)register0x00000008 + -0x40) = unaff_x22;
    *(long **)((long)register0x00000008 + -0x38) = unaff_x21;
    *(long **)((long)register0x00000008 + -0x30) = plVar11;
    *(long *)((long)register0x00000008 + -0x28) = param_1;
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
    if (plVar4 == (long *)0x0) {
LAB_041a8ab8:
      puVar2 = PTR_DAT_087b5e10;
      puVar13 = PTR_DAT_087b3ac0;
      puVar3 = (undefined8 *)(lVar7 + 0x88);
      auVar14._8_8_ = puVar3;
      auVar14._0_8_ = lVar7;
      plVar11 = (long *)*puVar3;
      unaff_x21 = (long *)0x0;
      if (plVar11 != (long *)0x0) {
        unaff_x22 = func_0x03b38d08(*(undefined8 *)PTR_DAT_087b5e08);
        func_0x066d2ef8(unaff_x22,lVar7,*(undefined8 *)puVar2,0);
        lVar8 = *plVar11;
        uVar9 = (ulong)*(ushort *)(lVar8 + 0x12e);
        if (uVar9 != 0) {
          piVar10 = (int *)(*(long *)(lVar8 + 0xb0) + 8);
          do {
            if (*(long *)(piVar10 + -2) == *(long *)puVar13) {
              puVar6 = (undefined8 *)(lVar8 + (long)(*piVar10 + 1) * 0x10 + 0x138);
              goto LAB_041a8b48;
            }
            uVar9 = uVar9 - 1;
            piVar10 = piVar10 + 4;
          } while (uVar9 != 0);
        }
        puVar6 = (undefined8 *)func_0x03b70e70(plVar11,*(long *)puVar13,1);
LAB_041a8b48:
        (*(code *)*puVar6)(plVar11,unaff_x22,puVar6[1]);
        unaff_x21 = (long *)*puVar3;
        if (unaff_x21 == (long *)0x0) goto LAB_041a8c54;
        lVar8 = *unaff_x21;
        uVar9 = (ulong)*(ushort *)(lVar8 + 0x12e);
        if (uVar9 != 0) {
          piVar10 = (int *)(*(long *)(lVar8 + 0xb0) + 8);
          do {
            if (*(long *)(piVar10 + -2) == *(long *)puVar13) {
              puVar6 = (undefined8 *)(lVar8 + (long)(*piVar10 + 5) * 0x10 + 0x138);
              goto LAB_041a8bb0;
            }
            uVar9 = uVar9 - 1;
            piVar10 = piVar10 + 4;
          } while (uVar9 != 0);
        }
        puVar6 = (undefined8 *)func_0x03b70e70(unaff_x21,*(long *)puVar13,5);
LAB_041a8bb0:
        (*(code *)*puVar6)(unaff_x21,puVar6[1]);
        unaff_x23 = puVar13;
      }
      puVar13 = unaff_x23;
      *(undefined8 *)(lVar7 + 0x88) = 0;
      func_0x03b38a1c(puVar3,0);
      plVar11 = *(long **)(lVar7 + 0x28);
      auVar1._8_8_ = 0;
      auVar1._0_8_ = puVar3;
      auVar14 = auVar1 << 0x40;
      if (plVar11 != (long *)0x0) {
        lVar7 = *plVar11;
        uVar9 = (ulong)*(ushort *)(lVar7 + 0x12e);
        if (uVar9 == 0) goto LAB_041a8c0c;
        piVar10 = (int *)(*(long *)(lVar7 + 0xb0) + 8);
        goto LAB_041a8bf4;
      }
    }
    else {
      lVar8 = *plVar4;
      plVar11 = *(long **)(lVar7 + 0x10);
      uVar9 = (ulong)*(ushort *)(lVar8 + 0x12e);
      if (uVar9 != 0) {
        piVar10 = (int *)(*(long *)(lVar8 + 0xb0) + 8);
        do {
          if (*(long *)(piVar10 + -2) == *(long *)PTR_DAT_087b1610) {
            puVar3 = (undefined8 *)(lVar8 + (long)(*piVar10 + 2) * 0x10 + 0x138);
            goto LAB_041a893c;
          }
          uVar9 = uVar9 - 1;
          piVar10 = piVar10 + 4;
        } while (uVar9 != 0);
      }
      puVar3 = (undefined8 *)func_0x03b70e70(plVar4,*(long *)PTR_DAT_087b1610,2);
LAB_041a893c:
      uVar5 = (*(code *)*puVar3)(plVar4,puVar3[1]);
      *(undefined8 *)((long)register0x00000008 + -0x70) = 0;
      *(undefined8 *)((long)register0x00000008 + -0x68) = 0;
      func_0x041d69f0((undefined1 *)((long)register0x00000008 + -0x70),uVar5,1,0);
      unaff_x21 = (long *)0x0;
      puVar13 = unaff_x23;
      unaff_x25 = puVar2;
      if (plVar11 != (long *)0x0) {
        lVar8 = *plVar11;
        unaff_x22 = *(undefined8 *)((long)register0x00000008 + -0x70);
        unaff_x23 = *(undefined **)((long)register0x00000008 + -0x68);
        unaff_x24 = *(long *)PTR_DAT_087b5e20;
        uVar9 = (ulong)*(ushort *)(lVar8 + 0x12e);
        if (uVar9 != 0) {
          piVar10 = (int *)(*(long *)(lVar8 + 0xb0) + 8);
          do {
            if (*(long *)(piVar10 + -2) == *(long *)(unaff_x24 + 0x20)) {
              lVar8 = lVar8 + (long)(int)(*piVar10 + (uint)*(ushort *)(unaff_x24 + 0x50)) * 0x10 +
                      0x138;
              goto LAB_041a89c4;
            }
            uVar9 = uVar9 - 1;
            piVar10 = piVar10 + 4;
          } while (uVar9 != 0);
        }
        lVar8 = func_0x03b70e70(plVar11);
LAB_041a89c4:
        lVar8 = func_0x03b38be8(*(undefined8 *)(lVar8 + 8),unaff_x24);
        (**(code **)(lVar8 + 8))(plVar11,unaff_x22,unaff_x23,lVar8);
        lVar8 = *plVar4;
        plVar11 = *(long **)(lVar7 + 0x68);
        uVar9 = (ulong)*(ushort *)(lVar8 + 0x12e);
        if (uVar9 != 0) {
          piVar10 = (int *)(*(long *)(lVar8 + 0xb0) + 8);
          do {
            if (*(long *)(piVar10 + -2) == *(long *)puVar2) {
              puVar3 = (undefined8 *)(lVar8 + (long)(*piVar10 + 10) * 0x10 + 0x138);
              goto LAB_041a8a3c;
            }
            uVar9 = uVar9 - 1;
            piVar10 = piVar10 + 4;
          } while (uVar9 != 0);
        }
        puVar3 = (undefined8 *)func_0x03b70e70(plVar4,*(long *)puVar2,10);
LAB_041a8a3c:
        uVar5 = (*(code *)*puVar3)(plVar4,puVar3[1]);
        unaff_x21 = (long *)0x0;
        puVar13 = unaff_x23;
        if (plVar11 != (long *)0x0) {
          lVar8 = *plVar11;
          uVar9 = (ulong)*(ushort *)(lVar8 + 0x12e);
          if (uVar9 != 0) {
            piVar10 = (int *)(*(long *)(lVar8 + 0xb0) + 8);
            do {
              if (*(long *)(piVar10 + -2) == *(long *)PTR_DAT_087b5e18) {
                puVar3 = (undefined8 *)(lVar8 + (long)(*piVar10 + 5) * 0x10 + 0x138);
                goto LAB_041a8aa8;
              }
              uVar9 = uVar9 - 1;
              piVar10 = piVar10 + 4;
            } while (uVar9 != 0);
          }
          puVar3 = (undefined8 *)func_0x03b70e70(plVar11,*(long *)PTR_DAT_087b5e18,5);
LAB_041a8aa8:
          (*(code *)*puVar3)(plVar11,uVar5,puVar3[1]);
          goto LAB_041a8ab8;
        }
      }
    }
LAB_041a8c54:
    unaff_x19 = func_0x03b38d18();
    *(code **)((long)register0x00000008 + -0x90) =
         il2cpp_GameServices_CampaignMissionService__CompleteCurrentCampaignByCheats;
    *(long *)((long)register0x00000008 + -0x80) = auVar14._8_8_;
    *(long *)((long)register0x00000008 + -0x78) = auVar14._0_8_;
    if ((bRam0000000008d6e929 & 1) == 0) {
      func_0x03b38a70(PTR_DAT_087b2b28);
      func_0x03b38a70(PTR_DAT_087b3ac0);
      bRam0000000008d6e929 = 1;
    }
    unaff_x20 = *(long **)(unaff_x19 + 0x88);
    if (unaff_x20 != (long *)0x0) {
      lVar7 = *unaff_x20;
      uVar9 = (ulong)*(ushort *)(lVar7 + 0x12e);
      if (uVar9 != 0) {
        piVar10 = (int *)(*(long *)(lVar7 + 0xb0) + 8);
        do {
          if (*(long *)(piVar10 + -2) == *(long *)PTR_DAT_087b3ac0) {
            puVar3 = (undefined8 *)(lVar7 + (long)(*piVar10 + 7) * 0x10 + 0x138);
            goto LAB_041a8cf0;
          }
          uVar9 = uVar9 - 1;
          piVar10 = piVar10 + 4;
        } while (uVar9 != 0);
      }
      puVar3 = (undefined8 *)func_0x03b70e70(unaff_x20,*(long *)PTR_DAT_087b3ac0,7);
LAB_041a8cf0:
      (*(code *)*puVar3)(unaff_x20,0,puVar3[1]);
      plVar11 = *(long **)(unaff_x19 + 0x58);
      unaff_x19 = 0;
      if (plVar11 != (long *)0x0) break;
    }
    unaff_x30 = il2cpp_GameServices_CampaignMissionService__Cleanup;
    param_1 = func_0x03b38d18();
    register0x00000008 = (BADSPACEBASE *)((long)register0x00000008 + -0x90);
    unaff_x23 = puVar13;
  } while( true );
  lVar7 = *plVar11;
  uVar9 = (ulong)*(ushort *)(lVar7 + 0x12e);
  if (uVar9 != 0) {
    piVar10 = (int *)(*(long *)(lVar7 + 0xb0) + 8);
    do {
      if (*(long *)(piVar10 + -2) == *(long *)PTR_DAT_087b2b28) {
        puVar3 = (undefined8 *)(lVar7 + (long)(*piVar10 + 3) * 0x10 + 0x138);
        goto LAB_041a8d60;
      }
      uVar9 = uVar9 - 1;
      piVar10 = piVar10 + 4;
    } while (uVar9 != 0);
  }
  puVar3 = (undefined8 *)func_0x03b70e70(plVar11,*(long *)PTR_DAT_087b2b28,3);
LAB_041a8d60:
                    /* WARNING: Could not recover jumptable at 0x041a8d70. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)*puVar3)(plVar11,puVar3[1]);
  return;
  while( true ) {
    uVar9 = uVar9 - 1;
    piVar10 = piVar10 + 4;
    if (uVar9 == 0) break;
LAB_041a8bf4:
    if (*(long *)(piVar10 + -2) == *(long *)PTR_DAT_087a7e60) {
      puVar3 = (undefined8 *)(lVar7 + (long)(*piVar10 + 6) * 0x10 + 0x138);
      goto LAB_041a8c2c;
    }
  }
LAB_041a8c0c:
  puVar3 = (undefined8 *)func_0x03b70e70(plVar11,*(long *)PTR_DAT_087a7e60,6);
LAB_041a8c2c:
  (*(code *)*puVar3)(plVar11,0,puVar3[1]);
  return;
  while( true ) {
    uVar9 = uVar9 - 1;
    piVar10 = piVar10 + 4;
    if (uVar9 == 0) break;
LAB_041a8800:
    if (*(long *)(piVar10 + -2) == *(long *)PTR_DAT_087b54b8) {
      puVar3 = (undefined8 *)(lVar7 + (long)(*piVar10 + 1) * 0x10 + 0x138);
      goto LAB_041a8838;
    }
  }
LAB_041a8818:
  puVar3 = (undefined8 *)func_0x03b70e70(plVar12,*(long *)PTR_DAT_087b54b8,1);
LAB_041a8838:
                    /* WARNING: Could not recover jumptable at 0x041a8850. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)*puVar3)(plVar12,plVar4,0,puVar3[1]);
  return;
}


