// GameServices.CampaignMissionService::StopService
// ELF VA: 0x40a8d7c  (Ghidra address 0x41a8d7c, image base 0x100000)
// exported by scripts/ghidra/ExportGameplayDecomp.java (Ghidra headless)

void il2cpp_GameServices_CampaignMissionService__StopService(long param_1)

{
  undefined1 auVar1 [16];
  undefined *puVar2;
  undefined1 *puVar3;
  undefined8 *puVar4;
  long *plVar5;
  undefined8 uVar6;
  undefined8 *puVar7;
  long lVar8;
  long lVar9;
  ulong uVar10;
  int *piVar11;
  long unaff_x19;
  long *plVar12;
  long *unaff_x20;
  long *plVar13;
  long *unaff_x21;
  undefined8 unaff_x22;
  undefined *puVar14;
  undefined *unaff_x23;
  long unaff_x24;
  undefined *unaff_x25;
  code *unaff_x30;
  undefined1 auVar15 [16];
  
  puVar3 = (undefined1 *)register0x00000008;
  do {
    *(code **)(puVar3 + -0x20) = unaff_x30;
    *(long **)(puVar3 + -0x18) = unaff_x21;
    *(long **)(puVar3 + -0x10) = unaff_x20;
    *(long *)(puVar3 + -8) = unaff_x19;
    if ((bRam0000000008d6e928 & 1) == 0) {
      func_0x03b38a70(PTR_DAT_087b5db8);
      func_0x03b38a70(PTR_DAT_087b5e00);
      func_0x03b38a70(PTR_DAT_087b1608);
      func_0x03b38a70(PTR_DAT_087b54b8);
      bRam0000000008d6e928 = 1;
    }
    plVar12 = (long *)0x8d6e000;
    if (*(long *)(param_1 + 0x80) != 0) {
      func_0x03eef848(*(long *)(param_1 + 0x80),0);
      plVar12 = *(long **)(param_1 + 0x40);
      if (plVar12 != (long *)0x0) {
        lVar8 = *plVar12;
        uVar10 = (ulong)*(ushort *)(lVar8 + 0x12e);
        if (uVar10 != 0) {
          piVar11 = (int *)(*(long *)(lVar8 + 0xb0) + 8);
          do {
            if (*(long *)(piVar11 + -2) == *(long *)PTR_DAT_087b1608) {
              puVar4 = (undefined8 *)(lVar8 + (long)*piVar11 * 0x10 + 0x138);
              goto LAB_041a86e4;
            }
            uVar10 = uVar10 - 1;
            piVar11 = piVar11 + 4;
          } while (uVar10 != 0);
        }
        puVar4 = (undefined8 *)func_0x03b70e70(plVar12,*(long *)PTR_DAT_087b1608,0);
LAB_041a86e4:
        plVar5 = (long *)(*(code *)*puVar4)(plVar12,puVar4[1]);
        plVar13 = *(long **)(param_1 + 0x50);
        unaff_x21 = (long *)0x0;
        if (plVar13 != (long *)0x0) {
          lVar8 = *plVar13;
          uVar10 = (ulong)*(ushort *)(lVar8 + 0x12e);
          if (uVar10 != 0) {
            piVar11 = (int *)(*(long *)(lVar8 + 0xb0) + 8);
            do {
              if (*(long *)(piVar11 + -2) == *(long *)PTR_DAT_087b5e00) {
                puVar4 = (undefined8 *)(lVar8 + (long)(*piVar11 + 1) * 0x10 + 0x138);
                goto LAB_041a8754;
              }
              uVar10 = uVar10 - 1;
              piVar11 = piVar11 + 4;
            } while (uVar10 != 0);
          }
          puVar4 = (undefined8 *)func_0x03b70e70(plVar13,*(long *)PTR_DAT_087b5e00,1);
LAB_041a8754:
          (*(code *)*puVar4)(plVar13,puVar4[1]);
          unaff_x21 = *(long **)(param_1 + 0x78);
          plVar12 = plVar5;
          if (unaff_x21 != (long *)0x0) {
            lVar8 = *unaff_x21;
            uVar10 = (ulong)*(ushort *)(lVar8 + 0x12e);
            if (uVar10 != 0) {
              piVar11 = (int *)(*(long *)(lVar8 + 0xb0) + 8);
              do {
                if (*(long *)(piVar11 + -2) == *(long *)PTR_DAT_087b5db8) {
                  puVar4 = (undefined8 *)(lVar8 + (long)(*piVar11 + 5) * 0x10 + 0x138);
                  goto LAB_041a87c0;
                }
                uVar10 = uVar10 - 1;
                piVar11 = piVar11 + 4;
              } while (uVar10 != 0);
            }
            puVar4 = (undefined8 *)func_0x03b70e70(unaff_x21,*(long *)PTR_DAT_087b5db8,5);
LAB_041a87c0:
            (*(code *)*puVar4)(unaff_x21,puVar4[1]);
            il2cpp_GameServices_CampaignMissionService__Clear(param_1,plVar5);
            plVar13 = *(long **)(param_1 + 0x48);
            param_1 = 0;
            if (plVar13 != (long *)0x0) {
              lVar8 = *plVar13;
              uVar10 = (ulong)*(ushort *)(lVar8 + 0x12e);
              if (uVar10 == 0) goto LAB_041a8818;
              piVar11 = (int *)(*(long *)(lVar8 + 0xb0) + 8);
              goto LAB_041a8800;
            }
          }
        }
      }
    }
    auVar15 = func_0x03b38d18();
    plVar5 = auVar15._8_8_;
    lVar8 = auVar15._0_8_;
    *(code **)(puVar3 + -0x60) = il2cpp_GameServices_CampaignMissionService__Clear;
    *(undefined **)(puVar3 + -0x58) = unaff_x25;
    *(long *)(puVar3 + -0x50) = unaff_x24;
    *(undefined **)(puVar3 + -0x48) = unaff_x23;
    *(undefined8 *)(puVar3 + -0x40) = unaff_x22;
    *(long **)(puVar3 + -0x38) = unaff_x21;
    *(long **)(puVar3 + -0x30) = plVar12;
    *(long *)(puVar3 + -0x28) = param_1;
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
    if (plVar5 == (long *)0x0) {
LAB_041a8ab8:
      puVar2 = PTR_DAT_087b5e10;
      puVar14 = PTR_DAT_087b3ac0;
      puVar4 = (undefined8 *)(lVar8 + 0x88);
      auVar15._8_8_ = puVar4;
      auVar15._0_8_ = lVar8;
      plVar12 = (long *)*puVar4;
      unaff_x21 = (long *)0x0;
      if (plVar12 != (long *)0x0) {
        unaff_x22 = func_0x03b38d08(*(undefined8 *)PTR_DAT_087b5e08);
        func_0x066d2ef8(unaff_x22,lVar8,*(undefined8 *)puVar2,0);
        lVar9 = *plVar12;
        uVar10 = (ulong)*(ushort *)(lVar9 + 0x12e);
        if (uVar10 != 0) {
          piVar11 = (int *)(*(long *)(lVar9 + 0xb0) + 8);
          do {
            if (*(long *)(piVar11 + -2) == *(long *)puVar14) {
              puVar7 = (undefined8 *)(lVar9 + (long)(*piVar11 + 1) * 0x10 + 0x138);
              goto LAB_041a8b48;
            }
            uVar10 = uVar10 - 1;
            piVar11 = piVar11 + 4;
          } while (uVar10 != 0);
        }
        puVar7 = (undefined8 *)func_0x03b70e70(plVar12,*(long *)puVar14,1);
LAB_041a8b48:
        (*(code *)*puVar7)(plVar12,unaff_x22,puVar7[1]);
        unaff_x21 = (long *)*puVar4;
        if (unaff_x21 == (long *)0x0) goto LAB_041a8c54;
        lVar9 = *unaff_x21;
        uVar10 = (ulong)*(ushort *)(lVar9 + 0x12e);
        if (uVar10 != 0) {
          piVar11 = (int *)(*(long *)(lVar9 + 0xb0) + 8);
          do {
            if (*(long *)(piVar11 + -2) == *(long *)puVar14) {
              puVar7 = (undefined8 *)(lVar9 + (long)(*piVar11 + 5) * 0x10 + 0x138);
              goto LAB_041a8bb0;
            }
            uVar10 = uVar10 - 1;
            piVar11 = piVar11 + 4;
          } while (uVar10 != 0);
        }
        puVar7 = (undefined8 *)func_0x03b70e70(unaff_x21,*(long *)puVar14,5);
LAB_041a8bb0:
        (*(code *)*puVar7)(unaff_x21,puVar7[1]);
        unaff_x23 = puVar14;
      }
      puVar14 = unaff_x23;
      *(undefined8 *)(lVar8 + 0x88) = 0;
      func_0x03b38a1c(puVar4,0);
      plVar12 = *(long **)(lVar8 + 0x28);
      auVar1._8_8_ = 0;
      auVar1._0_8_ = puVar4;
      auVar15 = auVar1 << 0x40;
      if (plVar12 != (long *)0x0) {
        lVar8 = *plVar12;
        uVar10 = (ulong)*(ushort *)(lVar8 + 0x12e);
        if (uVar10 == 0) goto LAB_041a8c0c;
        piVar11 = (int *)(*(long *)(lVar8 + 0xb0) + 8);
        goto LAB_041a8bf4;
      }
    }
    else {
      lVar9 = *plVar5;
      plVar12 = *(long **)(lVar8 + 0x10);
      uVar10 = (ulong)*(ushort *)(lVar9 + 0x12e);
      if (uVar10 != 0) {
        piVar11 = (int *)(*(long *)(lVar9 + 0xb0) + 8);
        do {
          if (*(long *)(piVar11 + -2) == *(long *)PTR_DAT_087b1610) {
            puVar4 = (undefined8 *)(lVar9 + (long)(*piVar11 + 2) * 0x10 + 0x138);
            goto LAB_041a893c;
          }
          uVar10 = uVar10 - 1;
          piVar11 = piVar11 + 4;
        } while (uVar10 != 0);
      }
      puVar4 = (undefined8 *)func_0x03b70e70(plVar5,*(long *)PTR_DAT_087b1610,2);
LAB_041a893c:
      uVar6 = (*(code *)*puVar4)(plVar5,puVar4[1]);
      *(undefined8 *)(puVar3 + -0x70) = 0;
      *(undefined8 *)(puVar3 + -0x68) = 0;
      func_0x041d69f0(puVar3 + -0x70,uVar6,1,0);
      unaff_x21 = (long *)0x0;
      puVar14 = unaff_x23;
      unaff_x25 = puVar2;
      if (plVar12 != (long *)0x0) {
        lVar9 = *plVar12;
        unaff_x22 = *(undefined8 *)(puVar3 + -0x70);
        unaff_x23 = *(undefined **)(puVar3 + -0x68);
        unaff_x24 = *(long *)PTR_DAT_087b5e20;
        uVar10 = (ulong)*(ushort *)(lVar9 + 0x12e);
        if (uVar10 != 0) {
          piVar11 = (int *)(*(long *)(lVar9 + 0xb0) + 8);
          do {
            if (*(long *)(piVar11 + -2) == *(long *)(unaff_x24 + 0x20)) {
              lVar9 = lVar9 + (long)(int)(*piVar11 + (uint)*(ushort *)(unaff_x24 + 0x50)) * 0x10 +
                      0x138;
              goto LAB_041a89c4;
            }
            uVar10 = uVar10 - 1;
            piVar11 = piVar11 + 4;
          } while (uVar10 != 0);
        }
        lVar9 = func_0x03b70e70(plVar12);
LAB_041a89c4:
        lVar9 = func_0x03b38be8(*(undefined8 *)(lVar9 + 8),unaff_x24);
        (**(code **)(lVar9 + 8))(plVar12,unaff_x22,unaff_x23,lVar9);
        lVar9 = *plVar5;
        plVar12 = *(long **)(lVar8 + 0x68);
        uVar10 = (ulong)*(ushort *)(lVar9 + 0x12e);
        if (uVar10 != 0) {
          piVar11 = (int *)(*(long *)(lVar9 + 0xb0) + 8);
          do {
            if (*(long *)(piVar11 + -2) == *(long *)puVar2) {
              puVar4 = (undefined8 *)(lVar9 + (long)(*piVar11 + 10) * 0x10 + 0x138);
              goto LAB_041a8a3c;
            }
            uVar10 = uVar10 - 1;
            piVar11 = piVar11 + 4;
          } while (uVar10 != 0);
        }
        puVar4 = (undefined8 *)func_0x03b70e70(plVar5,*(long *)puVar2,10);
LAB_041a8a3c:
        uVar6 = (*(code *)*puVar4)(plVar5,puVar4[1]);
        unaff_x21 = (long *)0x0;
        puVar14 = unaff_x23;
        if (plVar12 != (long *)0x0) {
          lVar9 = *plVar12;
          uVar10 = (ulong)*(ushort *)(lVar9 + 0x12e);
          if (uVar10 != 0) {
            piVar11 = (int *)(*(long *)(lVar9 + 0xb0) + 8);
            do {
              if (*(long *)(piVar11 + -2) == *(long *)PTR_DAT_087b5e18) {
                puVar4 = (undefined8 *)(lVar9 + (long)(*piVar11 + 5) * 0x10 + 0x138);
                goto LAB_041a8aa8;
              }
              uVar10 = uVar10 - 1;
              piVar11 = piVar11 + 4;
            } while (uVar10 != 0);
          }
          puVar4 = (undefined8 *)func_0x03b70e70(plVar12,*(long *)PTR_DAT_087b5e18,5);
LAB_041a8aa8:
          (*(code *)*puVar4)(plVar12,uVar6,puVar4[1]);
          goto LAB_041a8ab8;
        }
      }
    }
LAB_041a8c54:
    unaff_x19 = func_0x03b38d18();
    *(code **)(puVar3 + -0x90) =
         il2cpp_GameServices_CampaignMissionService__CompleteCurrentCampaignByCheats;
    *(long *)(puVar3 + -0x80) = auVar15._8_8_;
    *(long *)(puVar3 + -0x78) = auVar15._0_8_;
    if ((bRam0000000008d6e929 & 1) == 0) {
      func_0x03b38a70(PTR_DAT_087b2b28);
      func_0x03b38a70(PTR_DAT_087b3ac0);
      bRam0000000008d6e929 = 1;
    }
    unaff_x20 = *(long **)(unaff_x19 + 0x88);
    if (unaff_x20 != (long *)0x0) {
      lVar8 = *unaff_x20;
      uVar10 = (ulong)*(ushort *)(lVar8 + 0x12e);
      if (uVar10 != 0) {
        piVar11 = (int *)(*(long *)(lVar8 + 0xb0) + 8);
        do {
          if (*(long *)(piVar11 + -2) == *(long *)PTR_DAT_087b3ac0) {
            puVar4 = (undefined8 *)(lVar8 + (long)(*piVar11 + 7) * 0x10 + 0x138);
            goto LAB_041a8cf0;
          }
          uVar10 = uVar10 - 1;
          piVar11 = piVar11 + 4;
        } while (uVar10 != 0);
      }
      puVar4 = (undefined8 *)func_0x03b70e70(unaff_x20,*(long *)PTR_DAT_087b3ac0,7);
LAB_041a8cf0:
      (*(code *)*puVar4)(unaff_x20,0,puVar4[1]);
      plVar12 = *(long **)(unaff_x19 + 0x58);
      unaff_x19 = 0;
      if (plVar12 != (long *)0x0) break;
    }
    unaff_x30 = il2cpp_GameServices_CampaignMissionService__Cleanup;
    param_1 = func_0x03b38d18();
    puVar3 = puVar3 + -0x90;
    unaff_x23 = puVar14;
  } while( true );
  lVar8 = *plVar12;
  uVar10 = (ulong)*(ushort *)(lVar8 + 0x12e);
  if (uVar10 != 0) {
    piVar11 = (int *)(*(long *)(lVar8 + 0xb0) + 8);
    do {
      if (*(long *)(piVar11 + -2) == *(long *)PTR_DAT_087b2b28) {
        puVar4 = (undefined8 *)(lVar8 + (long)(*piVar11 + 3) * 0x10 + 0x138);
        goto LAB_041a8d60;
      }
      uVar10 = uVar10 - 1;
      piVar11 = piVar11 + 4;
    } while (uVar10 != 0);
  }
  puVar4 = (undefined8 *)func_0x03b70e70(plVar12,*(long *)PTR_DAT_087b2b28,3);
LAB_041a8d60:
                    /* WARNING: Could not recover jumptable at 0x041a8d70. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)*puVar4)(plVar12,puVar4[1]);
  return;
  while( true ) {
    uVar10 = uVar10 - 1;
    piVar11 = piVar11 + 4;
    if (uVar10 == 0) break;
LAB_041a8bf4:
    if (*(long *)(piVar11 + -2) == *(long *)PTR_DAT_087a7e60) {
      puVar4 = (undefined8 *)(lVar8 + (long)(*piVar11 + 6) * 0x10 + 0x138);
      goto LAB_041a8c2c;
    }
  }
LAB_041a8c0c:
  puVar4 = (undefined8 *)func_0x03b70e70(plVar12,*(long *)PTR_DAT_087a7e60,6);
LAB_041a8c2c:
  (*(code *)*puVar4)(plVar12,0,puVar4[1]);
  return;
  while( true ) {
    uVar10 = uVar10 - 1;
    piVar11 = piVar11 + 4;
    if (uVar10 == 0) break;
LAB_041a8800:
    if (*(long *)(piVar11 + -2) == *(long *)PTR_DAT_087b54b8) {
      puVar4 = (undefined8 *)(lVar8 + (long)(*piVar11 + 1) * 0x10 + 0x138);
      goto LAB_041a8838;
    }
  }
LAB_041a8818:
  puVar4 = (undefined8 *)func_0x03b70e70(plVar13,*(long *)PTR_DAT_087b54b8,1);
LAB_041a8838:
                    /* WARNING: Could not recover jumptable at 0x041a8850. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)*puVar4)(plVar13,plVar5,0,puVar4[1]);
  return;
}


