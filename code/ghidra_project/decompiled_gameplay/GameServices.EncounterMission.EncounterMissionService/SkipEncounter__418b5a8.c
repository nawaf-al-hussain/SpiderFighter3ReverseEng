// GameServices.EncounterMission.EncounterMissionService::SkipEncounter
// ELF VA: 0x418b5a8  (Ghidra address 0x428b5a8, image base 0x100000)
// exported by scripts/ghidra/ExportGameplayDecomp.java (Ghidra headless)

undefined1  [16]
il2cpp_GameServices_EncounterMission_EncounterMissionService__SkipEncounter
          (long param_1,undefined4 param_2)

{
  undefined *puVar1;
  undefined1 *puVar2;
  int iVar3;
  undefined8 *puVar4;
  undefined8 uVar5;
  long *plVar6;
  long *plVar7;
  undefined8 uVar8;
  long lVar9;
  long lVar10;
  ulong uVar11;
  int *piVar12;
  undefined8 unaff_x19;
  undefined8 *unaff_x20;
  undefined8 *unaff_x21;
  long *unaff_x22;
  long *unaff_x23;
  undefined8 unaff_x24;
  long unaff_x25;
  undefined *unaff_x26;
  undefined *unaff_x27;
  undefined8 unaff_x30;
  float fVar13;
  float fVar14;
  undefined1 auVar15 [16];
  undefined8 uStack_78;
  undefined8 uStack_70;
  undefined8 uStack_68;
  undefined8 uStack_60;
  long *plStack_58;
  code *pcStack_50;
  long *plStack_40;
  long lStack_38;
  
  puVar1 = PTR_DAT_087bbb10;
  if ((bRam0000000008d6ef7a & 1) == 0) {
    func_0x03b38a70(PTR_DAT_087bbb10);
    bRam0000000008d6ef7a = 1;
  }
  il2cpp_GameServices_EncounterMission_EncounterMissionService__SendAnalytics(param_1,param_2);
  uVar5 = *(undefined8 *)(param_1 + 0x68);
  uVar8 = *(undefined8 *)(param_1 + 0x70);
  plVar7 = (long *)func_0x03b38d08(*(undefined8 *)puVar1);
  func_0x04318a2c(plVar7,uVar5,uVar8,0);
  if (plVar7 == (long *)0x0) {
    lVar9 = func_0x03b38d18();
    pcStack_50 = 
    il2cpp_GameServices_EncounterMission_EncounterMissionService__TryCompleteCurrentEncounterByCheats
    ;
    plStack_40 = plVar7;
    lStack_38 = param_1;
    if ((bRam0000000008d6ef73 & 1) == 0) {
      func_0x03b38a70(PTR_DAT_087b3ac0);
      bRam0000000008d6ef73 = 1;
    }
    plVar7 = *(long **)(lVar9 + 0xc0);
    if (plVar7 == (long *)0x0) {
      lVar9 = func_0x03b38d18();
      uStack_60 = 0x8d6e000;
      uStack_70 = uVar8;
      uStack_68 = uVar5;
      plStack_58 = plVar7;
      if ((bRam0000000008d6ef74 & 1) == 0) {
        func_0x03b38a70(PTR_DAT_087b58d8);
        func_0x03b38a70(PTR_DAT_087b1738);
        func_0x03b38a70(PTR_DAT_08799210);
        bRam0000000008d6ef74 = 1;
      }
      plVar7 = *(long **)(lVar9 + 0x10);
      uStack_78 = 0;
      if (plVar7 != (long *)0x0) {
        lVar10 = *plVar7;
        uVar11 = (ulong)*(ushort *)(lVar10 + 0x12e);
        if (uVar11 != 0) {
          piVar12 = (int *)(*(long *)(lVar10 + 0xb0) + 8);
          do {
            if (*(long *)(piVar12 + -2) == *(long *)PTR_DAT_087b58d8) {
              puVar4 = (undefined8 *)(lVar10 + (long)*piVar12 * 0x10 + 0x138);
              goto LAB_0428b794;
            }
            uVar11 = uVar11 - 1;
            piVar12 = piVar12 + 4;
          } while (uVar11 != 0);
        }
        puVar4 = (undefined8 *)func_0x03b70e70(plVar7,*(long *)PTR_DAT_087b58d8,0);
LAB_0428b794:
        uVar5 = (*(code *)*puVar4)(plVar7,puVar4[1]);
        puVar1 = PTR_DAT_08799210;
        plVar7 = *(long **)(lVar9 + 0x18);
        if (plVar7 != (long *)0x0) {
          lVar10 = *plVar7;
          uVar11 = (ulong)*(ushort *)(lVar10 + 0x12e);
          if (uVar11 != 0) {
            piVar12 = (int *)(*(long *)(lVar10 + 0xb0) + 8);
            do {
              if (*(long *)(piVar12 + -2) == *(long *)PTR_DAT_087b1738) {
                puVar4 = (undefined8 *)(lVar10 + (long)*piVar12 * 0x10 + 0x138);
                goto LAB_0428b808;
              }
              uVar11 = uVar11 - 1;
              piVar12 = piVar12 + 4;
            } while (uVar11 != 0);
          }
          puVar4 = (undefined8 *)func_0x03b70e70(plVar7,*(long *)PTR_DAT_087b1738,0);
LAB_0428b808:
          uVar8 = (*(code *)*puVar4)(plVar7,puVar4[1]);
          lVar10 = *(long *)puVar1;
          if (*(int *)(lVar10 + 0xe4) == 0) {
            func_0x03b38bec(lVar10);
          }
          uStack_78 = func_0x0818f6ec(uVar5,uVar8,0);
          uVar11 = 0;
          if (*(long *)(lVar9 + 0xc0) == 0) {
            if (*(int *)(*(long *)puVar1 + 0xe4) == 0) {
              func_0x03b38bec(0);
            }
            iVar3 = func_0x0818ec08(&uStack_78,0);
            uVar11 = (ulong)(uint)(float)iVar3;
          }
          auVar15._8_8_ = 0;
          auVar15._0_8_ = uVar11;
          return auVar15;
        }
      }
      lVar9 = func_0x03b38d18();
      if (*(long *)(lVar9 + 0xc0) == 0) {
        return ZEXT816(0);
      }
      fVar14 = *(float *)(lVar9 + 0xb4);
      fVar13 = (float)func_0x07b99c30(0);
      return ZEXT416((uint)(fVar14 - fVar13));
    }
    lVar9 = *plVar7;
    uVar11 = (ulong)*(ushort *)(lVar9 + 0x12e);
    if (uVar11 != 0) {
      piVar12 = (int *)(*(long *)(lVar9 + 0xb0) + 8);
      do {
        if (*(long *)(piVar12 + -2) == *(long *)PTR_DAT_087b3ac0) {
          puVar4 = (undefined8 *)(lVar9 + (long)(*piVar12 + 7) * 0x10 + 0x138);
          goto LAB_0428b6d0;
        }
        uVar11 = uVar11 - 1;
        piVar12 = piVar12 + 4;
      } while (uVar11 != 0);
    }
    puVar4 = (undefined8 *)func_0x03b70e70(plVar7,*(long *)PTR_DAT_087b3ac0,7);
LAB_0428b6d0:
                    /* WARNING: Could not recover jumptable at 0x0428b6e4. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    auVar15 = (*(code *)*puVar4)(plVar7,0,puVar4[1]);
    return auVar15;
  }
  auVar15 = (**(code **)(*plVar7 + 0x198))(plVar7,*(undefined8 *)(*plVar7 + 0x1a0));
  auVar15 = func_0x075e8298(auVar15._0_8_,auVar15._8_8_,0);
  puVar2 = (undefined1 *)register0x00000008;
  do {
    *(undefined8 *)(puVar2 + -0x50) = unaff_x30;
    *(undefined **)(puVar2 + -0x48) = unaff_x27;
    *(undefined **)(puVar2 + -0x40) = unaff_x26;
    *(long *)(puVar2 + -0x38) = unaff_x25;
    *(undefined8 *)(puVar2 + -0x30) = unaff_x24;
    *(long **)(puVar2 + -0x28) = unaff_x23;
    *(long **)(puVar2 + -0x20) = unaff_x22;
    *(undefined8 **)(puVar2 + -0x18) = unaff_x21;
    *(undefined8 **)(puVar2 + -0x10) = unaff_x20;
    *(undefined8 *)(puVar2 + -8) = unaff_x19;
    if ((bRam0000000008d6ef72 & 1) == 0) {
      func_0x03b38a70(PTR_DAT_087b5e08);
      func_0x03b38a70(PTR_DAT_087bbb08);
      func_0x03b38a70(PTR_DAT_087b5e18);
      func_0x03b38a70(PTR_DAT_087b3780);
      func_0x03b38a70(PTR_DAT_087b54b8);
      func_0x03b38a70(PTR_DAT_087b1610);
      func_0x03b38a70(PTR_DAT_087b3ac0);
      auVar15 = func_0x03b38a70(PTR_DAT_087b5e20);
      bRam0000000008d6ef72 = 1;
    }
    puVar1 = PTR_DAT_087bbb08;
    unaff_x26 = PTR_DAT_087b3ac0;
    unaff_x20 = (undefined8 *)(param_1 + 0xc0);
    plVar7 = (long *)*unaff_x20;
    if (plVar7 == (long *)0x0) {
      return auVar15;
    }
    unaff_x22 = (long *)func_0x03b38d08(*(undefined8 *)PTR_DAT_087b5e08);
    func_0x066d2ef8(unaff_x22,param_1,*(undefined8 *)puVar1,0);
    lVar9 = *plVar7;
    uVar11 = (ulong)*(ushort *)(lVar9 + 0x12e);
    if (uVar11 != 0) {
      piVar12 = (int *)(*(long *)(lVar9 + 0xb0) + 8);
      do {
        if (*(long *)(piVar12 + -2) == *(long *)unaff_x26) {
          puVar4 = (undefined8 *)(lVar9 + (long)(*piVar12 + 1) * 0x10 + 0x138);
          goto LAB_0428b0b0;
        }
        uVar11 = uVar11 - 1;
        piVar12 = piVar12 + 4;
      } while (uVar11 != 0);
    }
    puVar4 = (undefined8 *)func_0x03b70e70(plVar7,*(long *)unaff_x26,1);
LAB_0428b0b0:
    (*(code *)*puVar4)(plVar7,unaff_x22,puVar4[1]);
    puVar1 = PTR_DAT_087b1610;
    unaff_x21 = (undefined8 *)(param_1 + 0xe0);
    unaff_x23 = (long *)*unaff_x21;
    if (unaff_x23 != (long *)0x0) {
      lVar9 = *unaff_x23;
      unaff_x22 = *(long **)(param_1 + 0x50);
      uVar11 = (ulong)*(ushort *)(lVar9 + 0x12e);
      if (uVar11 != 0) {
        piVar12 = (int *)(*(long *)(lVar9 + 0xb0) + 8);
        do {
          if (*(long *)(piVar12 + -2) == *(long *)PTR_DAT_087b1610) {
            puVar4 = (undefined8 *)(lVar9 + (long)(*piVar12 + 2) * 0x10 + 0x138);
            goto LAB_0428b128;
          }
          uVar11 = uVar11 - 1;
          piVar12 = piVar12 + 4;
        } while (uVar11 != 0);
      }
      puVar4 = (undefined8 *)func_0x03b70e70(unaff_x23,*(long *)PTR_DAT_087b1610,2);
LAB_0428b128:
      uVar5 = (*(code *)*puVar4)(unaff_x23,puVar4[1]);
      *(undefined8 *)(puVar2 + -0x60) = 0;
      *(undefined8 *)(puVar2 + -0x58) = 0;
      func_0x041d69f0(puVar2 + -0x60,uVar5,1,0);
      unaff_x27 = puVar1;
      if (unaff_x22 != (long *)0x0) {
        lVar9 = *unaff_x22;
        uVar5 = *(undefined8 *)(puVar2 + -0x60);
        unaff_x24 = *(undefined8 *)(puVar2 + -0x58);
        unaff_x25 = *(long *)PTR_DAT_087b5e20;
        uVar11 = (ulong)*(ushort *)(lVar9 + 0x12e);
        if (uVar11 != 0) {
          piVar12 = (int *)(*(long *)(lVar9 + 0xb0) + 8);
          do {
            if (*(long *)(piVar12 + -2) == *(long *)(unaff_x25 + 0x20)) {
              lVar9 = lVar9 + (long)(int)(*piVar12 + (uint)*(ushort *)(unaff_x25 + 0x50)) * 0x10 +
                      0x138;
              goto LAB_0428b1b0;
            }
            uVar11 = uVar11 - 1;
            piVar12 = piVar12 + 4;
          } while (uVar11 != 0);
        }
        lVar9 = func_0x03b70e70(unaff_x22);
LAB_0428b1b0:
        lVar9 = func_0x03b38be8(*(undefined8 *)(lVar9 + 8),unaff_x25);
        (**(code **)(lVar9 + 8))(unaff_x22,uVar5,unaff_x24,lVar9);
        unaff_x23 = *(long **)(param_1 + 0xe0);
        if (unaff_x23 != (long *)0x0) {
          lVar9 = *unaff_x23;
          plVar7 = *(long **)(param_1 + 0x60);
          uVar11 = (ulong)*(ushort *)(lVar9 + 0x12e);
          if (uVar11 != 0) {
            piVar12 = (int *)(*(long *)(lVar9 + 0xb0) + 8);
            do {
              if (*(long *)(piVar12 + -2) == *(long *)puVar1) {
                puVar4 = (undefined8 *)(lVar9 + (long)(*piVar12 + 10) * 0x10 + 0x138);
                goto LAB_0428b230;
              }
              uVar11 = uVar11 - 1;
              piVar12 = piVar12 + 4;
            } while (uVar11 != 0);
          }
          puVar4 = (undefined8 *)func_0x03b70e70(unaff_x23,*(long *)puVar1,10);
LAB_0428b230:
          plVar6 = (long *)(*(code *)*puVar4)(unaff_x23,puVar4[1]);
          unaff_x22 = (long *)0x0;
          if (plVar7 != (long *)0x0) {
            lVar9 = *plVar7;
            uVar11 = (ulong)*(ushort *)(lVar9 + 0x12e);
            if (uVar11 != 0) {
              piVar12 = (int *)(*(long *)(lVar9 + 0xb0) + 8);
              do {
                if (*(long *)(piVar12 + -2) == *(long *)PTR_DAT_087b5e18) {
                  puVar4 = (undefined8 *)(lVar9 + (long)(*piVar12 + 5) * 0x10 + 0x138);
                  goto LAB_0428b29c;
                }
                uVar11 = uVar11 - 1;
                piVar12 = piVar12 + 4;
              } while (uVar11 != 0);
            }
            puVar4 = (undefined8 *)func_0x03b70e70(plVar7,*(long *)PTR_DAT_087b5e18,5);
LAB_0428b29c:
            (*(code *)*puVar4)(plVar7,plVar6,puVar4[1]);
            plVar7 = *(long **)(param_1 + 0x78);
            unaff_x22 = (long *)0x0;
            unaff_x23 = plVar6;
            if (plVar7 != (long *)0x0) {
              lVar9 = *plVar7;
              uVar11 = (ulong)*(ushort *)(lVar9 + 0x12e);
              if (uVar11 != 0) {
                piVar12 = (int *)(*(long *)(lVar9 + 0xb0) + 8);
                do {
                  if (*(long *)(piVar12 + -2) == *(long *)PTR_DAT_087b3780) {
                    puVar4 = (undefined8 *)(lVar9 + (long)*piVar12 * 0x10 + 0x138);
                    goto LAB_0428b308;
                  }
                  uVar11 = uVar11 - 1;
                  piVar12 = piVar12 + 4;
                } while (uVar11 != 0);
              }
              puVar4 = (undefined8 *)func_0x03b70e70(plVar7,*(long *)PTR_DAT_087b3780,0);
LAB_0428b308:
              (*(code *)*puVar4)(plVar7,2,puVar4[1]);
              plVar7 = (long *)*unaff_x20;
              unaff_x22 = (long *)0x0;
              if (plVar7 != (long *)0x0) {
                lVar9 = *plVar7;
                uVar11 = (ulong)*(ushort *)(lVar9 + 0x12e);
                if (uVar11 != 0) {
                  piVar12 = (int *)(*(long *)(lVar9 + 0xb0) + 8);
                  do {
                    if (*(long *)(piVar12 + -2) == *(long *)unaff_x26) {
                      puVar4 = (undefined8 *)(lVar9 + (long)(*piVar12 + 5) * 0x10 + 0x138);
                      goto LAB_0428b370;
                    }
                    uVar11 = uVar11 - 1;
                    piVar12 = piVar12 + 4;
                  } while (uVar11 != 0);
                }
                puVar4 = (undefined8 *)func_0x03b70e70(plVar7,*(long *)unaff_x26,5);
LAB_0428b370:
                (*(code *)*puVar4)(plVar7,puVar4[1]);
                plVar7 = *(long **)(param_1 + 0x80);
                unaff_x22 = (long *)0x0;
                if (plVar7 != (long *)0x0) {
                  lVar9 = *plVar7;
                  uVar5 = *(undefined8 *)(param_1 + 0xe0);
                  uVar11 = (ulong)*(ushort *)(lVar9 + 0x12e);
                  if (uVar11 == 0) goto LAB_0428b3c0;
                  piVar12 = (int *)(*(long *)(lVar9 + 0xb0) + 8);
                  break;
                }
              }
            }
          }
        }
      }
    }
    lVar9 = func_0x03b38d18();
    *(code **)(puVar2 + -0x70) =
         il2cpp_GameServices_EncounterMission_EncounterMissionService__Cleanup;
    *(long *)(puVar2 + -0x68) = param_1;
    auVar15 = il2cpp_GameServices_EncounterMission_EncounterMissionService__StopSpawnProcess();
    if (*(long *)(lVar9 + 0xc0) == 0) {
      return auVar15;
    }
    auVar15 = il2cpp_GameServices_EncounterMission_EncounterMissionService__SendAnalytics(lVar9,0xb)
    ;
    unaff_x30 = *(undefined8 *)(puVar2 + -0x70);
    unaff_x19 = *(undefined8 *)(puVar2 + -0x68);
    puVar2 = puVar2 + -0x60;
    param_1 = lVar9;
  } while( true );
  while( true ) {
    uVar11 = uVar11 - 1;
    piVar12 = piVar12 + 4;
    if (uVar11 == 0) break;
    if (*(long *)(piVar12 + -2) == *(long *)PTR_DAT_087b54b8) {
      puVar4 = (undefined8 *)(lVar9 + (long)(*piVar12 + 1) * 0x10 + 0x138);
      goto LAB_0428b3e0;
    }
  }
LAB_0428b3c0:
  puVar4 = (undefined8 *)func_0x03b70e70(plVar7,*(long *)PTR_DAT_087b54b8,1);
LAB_0428b3e0:
  (*(code *)*puVar4)(plVar7,uVar5,0,puVar4[1]);
  *(undefined8 *)(param_1 + 0xc0) = 0;
  func_0x03b38a1c(unaff_x20,0);
  *(undefined8 *)(param_1 + 0xe0) = 0;
  auVar15 = func_0x03b38a1c(unaff_x21,0);
  *(undefined1 *)(param_1 + 0xe8) = 0;
  return auVar15;
}


