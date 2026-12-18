// GameServices.EncounterMission.EncounterMissionService::MissionCompleteHandler
// ELF VA: 0x418bdbc  (Ghidra address 0x428bdbc, image base 0x100000)
// exported by scripts/ghidra/ExportGameplayDecomp.java (Ghidra headless)

void il2cpp_GameServices_EncounterMission_EncounterMissionService__MissionCompleteHandler
               (long param_1,int param_2)

{
  undefined *puVar1;
  undefined *puVar2;
  undefined1 *puVar3;
  undefined8 *puVar4;
  undefined8 uVar5;
  undefined4 uVar6;
  long lVar7;
  ulong uVar8;
  int *piVar9;
  undefined8 unaff_x19;
  undefined8 *unaff_x20;
  long *plVar10;
  long *plVar11;
  undefined8 *unaff_x21;
  long *unaff_x22;
  long *unaff_x23;
  undefined8 unaff_x24;
  long unaff_x25;
  undefined *unaff_x26;
  undefined *unaff_x27;
  undefined8 unaff_x30;
  
  if ((bRam0000000008d6ef7b & 1) == 0) {
    func_0x03b38a70(PTR_DAT_087b5218);
    func_0x03b38a70(PTR_DAT_087a1930);
    func_0x03b38a70(PTR_DAT_087b1610);
    bRam0000000008d6ef7b = 1;
  }
  lVar7 = *(long *)(param_1 + 0xd8);
  if (lVar7 != 0) {
    (**(code **)(lVar7 + 0x18))
              (*(undefined8 *)(lVar7 + 0x40),*(undefined8 *)(param_1 + 0xe0),
               *(undefined8 *)(lVar7 + 0x28));
  }
  uVar6 = 0xc;
  if (param_2 != 0) {
    uVar6 = 0xd;
  }
  il2cpp_GameServices_EncounterMission_EncounterMissionService__SendAnalytics(param_1,uVar6);
  plVar10 = *(long **)(param_1 + 0x88);
  if (plVar10 != (long *)0x0) {
    lVar7 = *plVar10;
    uVar8 = (ulong)*(ushort *)(lVar7 + 0x12e);
    if (uVar8 != 0) {
      piVar9 = (int *)(*(long *)(lVar7 + 0xb0) + 8);
      do {
        if (*(long *)(piVar9 + -2) == *(long *)PTR_DAT_087a1930) {
          puVar4 = (undefined8 *)(lVar7 + (long)(*piVar9 + 0xf) * 0x10 + 0x138);
          goto code_r0x0428be94;
        }
        uVar8 = uVar8 - 1;
        piVar9 = piVar9 + 4;
      } while (uVar8 != 0);
    }
    puVar4 = (undefined8 *)func_0x03b70e70(plVar10,*(long *)PTR_DAT_087a1930,0xf);
code_r0x0428be94:
    (*(code *)*puVar4)(plVar10,puVar4[1]);
    plVar10 = *(long **)(param_1 + 0xe0);
    if (plVar10 != (long *)0x0) {
      lVar7 = *plVar10;
      plVar11 = *(long **)(param_1 + 0x58);
      uVar8 = (ulong)*(ushort *)(lVar7 + 0x12e);
      if (uVar8 != 0) {
        piVar9 = (int *)(*(long *)(lVar7 + 0xb0) + 8);
        do {
          if (*(long *)(piVar9 + -2) == *(long *)PTR_DAT_087b1610) {
            puVar4 = (undefined8 *)(lVar7 + (long)(*piVar9 + 0xd) * 0x10 + 0x138);
            goto LAB_0428bf04;
          }
          uVar8 = uVar8 - 1;
          piVar9 = piVar9 + 4;
        } while (uVar8 != 0);
      }
      puVar4 = (undefined8 *)func_0x03b70e70(plVar10,*(long *)PTR_DAT_087b1610,0xd);
LAB_0428bf04:
      uVar5 = (*(code *)*puVar4)(plVar10,puVar4[1]);
      if (plVar11 != (long *)0x0) {
        lVar7 = *plVar11;
        uVar8 = (ulong)*(ushort *)(lVar7 + 0x12e);
        if (uVar8 != 0) {
          piVar9 = (int *)(*(long *)(lVar7 + 0xb0) + 8);
          do {
            if (*(long *)(piVar9 + -2) == *(long *)PTR_DAT_087b5218) {
              puVar4 = (undefined8 *)(lVar7 + (long)(*piVar9 + 2) * 0x10 + 0x138);
              goto LAB_0428bf70;
            }
            uVar8 = uVar8 - 1;
            piVar9 = piVar9 + 4;
          } while (uVar8 != 0);
        }
        puVar4 = (undefined8 *)func_0x03b70e70(plVar11,*(long *)PTR_DAT_087b5218,2);
LAB_0428bf70:
        (*(code *)*puVar4)(plVar11,uVar5,puVar4[1]);
        puVar3 = (undefined1 *)register0x00000008;
        do {
          *(undefined8 *)(puVar3 + -0x50) = unaff_x30;
          *(undefined **)(puVar3 + -0x48) = unaff_x27;
          *(undefined **)(puVar3 + -0x40) = unaff_x26;
          *(long *)(puVar3 + -0x38) = unaff_x25;
          *(undefined8 *)(puVar3 + -0x30) = unaff_x24;
          *(long **)(puVar3 + -0x28) = unaff_x23;
          *(long **)(puVar3 + -0x20) = unaff_x22;
          *(undefined8 **)(puVar3 + -0x18) = unaff_x21;
          *(undefined8 **)(puVar3 + -0x10) = unaff_x20;
          *(undefined8 *)(puVar3 + -8) = unaff_x19;
          if ((bRam0000000008d6ef72 & 1) == 0) {
            func_0x03b38a70(PTR_DAT_087b5e08);
            func_0x03b38a70(PTR_DAT_087bbb08);
            func_0x03b38a70(PTR_DAT_087b5e18);
            func_0x03b38a70(PTR_DAT_087b3780);
            func_0x03b38a70(PTR_DAT_087b54b8);
            func_0x03b38a70(PTR_DAT_087b1610);
            func_0x03b38a70(PTR_DAT_087b3ac0);
            func_0x03b38a70(PTR_DAT_087b5e20);
            bRam0000000008d6ef72 = 1;
          }
          puVar1 = PTR_DAT_087bbb08;
          unaff_x26 = PTR_DAT_087b3ac0;
          unaff_x20 = (undefined8 *)(param_1 + 0xc0);
          plVar10 = (long *)*unaff_x20;
          if (plVar10 == (long *)0x0) {
            return;
          }
          unaff_x22 = (long *)func_0x03b38d08(*(undefined8 *)PTR_DAT_087b5e08);
          func_0x066d2ef8(unaff_x22,param_1,*(undefined8 *)puVar1,0);
          lVar7 = *plVar10;
          uVar8 = (ulong)*(ushort *)(lVar7 + 0x12e);
          if (uVar8 != 0) {
            piVar9 = (int *)(*(long *)(lVar7 + 0xb0) + 8);
            do {
              if (*(long *)(piVar9 + -2) == *(long *)unaff_x26) {
                puVar4 = (undefined8 *)(lVar7 + (long)(*piVar9 + 1) * 0x10 + 0x138);
                goto LAB_0428b0b0;
              }
              uVar8 = uVar8 - 1;
              piVar9 = piVar9 + 4;
            } while (uVar8 != 0);
          }
          puVar4 = (undefined8 *)func_0x03b70e70(plVar10,*(long *)unaff_x26,1);
LAB_0428b0b0:
          (*(code *)*puVar4)(plVar10,unaff_x22,puVar4[1]);
          puVar1 = PTR_DAT_087b1610;
          unaff_x21 = (undefined8 *)(param_1 + 0xe0);
          unaff_x23 = (long *)*unaff_x21;
          if (unaff_x23 != (long *)0x0) {
            lVar7 = *unaff_x23;
            unaff_x22 = *(long **)(param_1 + 0x50);
            uVar8 = (ulong)*(ushort *)(lVar7 + 0x12e);
            if (uVar8 != 0) {
              piVar9 = (int *)(*(long *)(lVar7 + 0xb0) + 8);
              do {
                if (*(long *)(piVar9 + -2) == *(long *)PTR_DAT_087b1610) {
                  puVar4 = (undefined8 *)(lVar7 + (long)(*piVar9 + 2) * 0x10 + 0x138);
                  goto LAB_0428b128;
                }
                uVar8 = uVar8 - 1;
                piVar9 = piVar9 + 4;
              } while (uVar8 != 0);
            }
            puVar4 = (undefined8 *)func_0x03b70e70(unaff_x23,*(long *)PTR_DAT_087b1610,2);
LAB_0428b128:
            uVar5 = (*(code *)*puVar4)(unaff_x23,puVar4[1]);
            *(undefined8 *)(puVar3 + -0x60) = 0;
            *(undefined8 *)(puVar3 + -0x58) = 0;
            func_0x041d69f0(puVar3 + -0x60,uVar5,1,0);
            unaff_x27 = puVar1;
            if (unaff_x22 != (long *)0x0) {
              lVar7 = *unaff_x22;
              uVar5 = *(undefined8 *)(puVar3 + -0x60);
              unaff_x24 = *(undefined8 *)(puVar3 + -0x58);
              unaff_x25 = *(long *)PTR_DAT_087b5e20;
              uVar8 = (ulong)*(ushort *)(lVar7 + 0x12e);
              if (uVar8 != 0) {
                piVar9 = (int *)(*(long *)(lVar7 + 0xb0) + 8);
                do {
                  if (*(long *)(piVar9 + -2) == *(long *)(unaff_x25 + 0x20)) {
                    lVar7 = lVar7 + (long)(int)(*piVar9 + (uint)*(ushort *)(unaff_x25 + 0x50)) *
                                    0x10 + 0x138;
                    goto LAB_0428b1b0;
                  }
                  uVar8 = uVar8 - 1;
                  piVar9 = piVar9 + 4;
                } while (uVar8 != 0);
              }
              lVar7 = func_0x03b70e70(unaff_x22);
LAB_0428b1b0:
              lVar7 = func_0x03b38be8(*(undefined8 *)(lVar7 + 8),unaff_x25);
              (**(code **)(lVar7 + 8))(unaff_x22,uVar5,unaff_x24,lVar7);
              unaff_x23 = *(long **)(param_1 + 0xe0);
              if (unaff_x23 != (long *)0x0) {
                lVar7 = *unaff_x23;
                plVar10 = *(long **)(param_1 + 0x60);
                uVar8 = (ulong)*(ushort *)(lVar7 + 0x12e);
                if (uVar8 != 0) {
                  piVar9 = (int *)(*(long *)(lVar7 + 0xb0) + 8);
                  do {
                    if (*(long *)(piVar9 + -2) == *(long *)puVar1) {
                      puVar4 = (undefined8 *)(lVar7 + (long)(*piVar9 + 10) * 0x10 + 0x138);
                      goto LAB_0428b230;
                    }
                    uVar8 = uVar8 - 1;
                    piVar9 = piVar9 + 4;
                  } while (uVar8 != 0);
                }
                puVar4 = (undefined8 *)func_0x03b70e70(unaff_x23,*(long *)puVar1,10);
LAB_0428b230:
                plVar11 = (long *)(*(code *)*puVar4)(unaff_x23,puVar4[1]);
                unaff_x22 = (long *)0x0;
                if (plVar10 != (long *)0x0) {
                  lVar7 = *plVar10;
                  uVar8 = (ulong)*(ushort *)(lVar7 + 0x12e);
                  if (uVar8 != 0) {
                    piVar9 = (int *)(*(long *)(lVar7 + 0xb0) + 8);
                    do {
                      if (*(long *)(piVar9 + -2) == *(long *)PTR_DAT_087b5e18) {
                        puVar4 = (undefined8 *)(lVar7 + (long)(*piVar9 + 5) * 0x10 + 0x138);
                        goto LAB_0428b29c;
                      }
                      uVar8 = uVar8 - 1;
                      piVar9 = piVar9 + 4;
                    } while (uVar8 != 0);
                  }
                  puVar4 = (undefined8 *)func_0x03b70e70(plVar10,*(long *)PTR_DAT_087b5e18,5);
LAB_0428b29c:
                  (*(code *)*puVar4)(plVar10,plVar11,puVar4[1]);
                  plVar10 = *(long **)(param_1 + 0x78);
                  unaff_x22 = (long *)0x0;
                  unaff_x23 = plVar11;
                  if (plVar10 != (long *)0x0) {
                    lVar7 = *plVar10;
                    uVar8 = (ulong)*(ushort *)(lVar7 + 0x12e);
                    if (uVar8 != 0) {
                      piVar9 = (int *)(*(long *)(lVar7 + 0xb0) + 8);
                      do {
                        if (*(long *)(piVar9 + -2) == *(long *)PTR_DAT_087b3780) {
                          puVar4 = (undefined8 *)(lVar7 + (long)*piVar9 * 0x10 + 0x138);
                          goto LAB_0428b308;
                        }
                        uVar8 = uVar8 - 1;
                        piVar9 = piVar9 + 4;
                      } while (uVar8 != 0);
                    }
                    puVar4 = (undefined8 *)func_0x03b70e70(plVar10,*(long *)PTR_DAT_087b3780,0);
LAB_0428b308:
                    (*(code *)*puVar4)(plVar10,2,puVar4[1]);
                    plVar10 = (long *)*unaff_x20;
                    unaff_x22 = (long *)0x0;
                    if (plVar10 != (long *)0x0) {
                      lVar7 = *plVar10;
                      uVar8 = (ulong)*(ushort *)(lVar7 + 0x12e);
                      if (uVar8 != 0) {
                        piVar9 = (int *)(*(long *)(lVar7 + 0xb0) + 8);
                        do {
                          if (*(long *)(piVar9 + -2) == *(long *)unaff_x26) {
                            puVar4 = (undefined8 *)(lVar7 + (long)(*piVar9 + 5) * 0x10 + 0x138);
                            goto LAB_0428b370;
                          }
                          uVar8 = uVar8 - 1;
                          piVar9 = piVar9 + 4;
                        } while (uVar8 != 0);
                      }
                      puVar4 = (undefined8 *)func_0x03b70e70(plVar10,*(long *)unaff_x26,5);
LAB_0428b370:
                      (*(code *)*puVar4)(plVar10,puVar4[1]);
                      plVar10 = *(long **)(param_1 + 0x80);
                      unaff_x22 = (long *)0x0;
                      if (plVar10 != (long *)0x0) {
                        lVar7 = *plVar10;
                        uVar5 = *(undefined8 *)(param_1 + 0xe0);
                        uVar8 = (ulong)*(ushort *)(lVar7 + 0x12e);
                        if (uVar8 == 0) goto LAB_0428b3c0;
                        piVar9 = (int *)(*(long *)(lVar7 + 0xb0) + 8);
                        goto LAB_0428b3a8;
                      }
                    }
                  }
                }
              }
            }
          }
          lVar7 = func_0x03b38d18();
          *(code **)(puVar3 + -0x70) =
               il2cpp_GameServices_EncounterMission_EncounterMissionService__Cleanup;
          *(long *)(puVar3 + -0x68) = param_1;
          il2cpp_GameServices_EncounterMission_EncounterMissionService__StopSpawnProcess();
          if (*(long *)(lVar7 + 0xc0) == 0) {
            return;
          }
          il2cpp_GameServices_EncounterMission_EncounterMissionService__SendAnalytics(lVar7,0xb);
          unaff_x30 = *(undefined8 *)(puVar3 + -0x70);
          unaff_x19 = *(undefined8 *)(puVar3 + -0x68);
          puVar3 = puVar3 + -0x60;
          param_1 = lVar7;
        } while( true );
      }
    }
  }
  func_0x03b38d18();
  puVar1 = PTR_DAT_08799210;
  if ((bRam0000000008d6ef7d & 1) == 0) {
    func_0x03b38a70(PTR_DAT_087bbb30);
    func_0x03b38a70(PTR_DAT_08799210);
    bRam0000000008d6ef7d = 1;
  }
  puVar2 = PTR_DAT_087bbb30;
  if (*(int *)(*(long *)puVar1 + 0xe4) == 0) {
    func_0x03b38bec();
  }
  uVar5 = func_0x0818f1fc(0x4014000000000000,0);
  **(undefined8 **)(*(long *)puVar2 + 0xb8) = uVar5;
  uVar5 = func_0x0818f1fc(0x3ff0000000000000,0);
  *(undefined8 *)(*(long *)(*(long *)puVar2 + 0xb8) + 8) = uVar5;
  return;
  while( true ) {
    uVar8 = uVar8 - 1;
    piVar9 = piVar9 + 4;
    if (uVar8 == 0) break;
LAB_0428b3a8:
    if (*(long *)(piVar9 + -2) == *(long *)PTR_DAT_087b54b8) {
      puVar4 = (undefined8 *)(lVar7 + (long)(*piVar9 + 1) * 0x10 + 0x138);
      goto LAB_0428b3e0;
    }
  }
LAB_0428b3c0:
  puVar4 = (undefined8 *)func_0x03b70e70(plVar10,*(long *)PTR_DAT_087b54b8,1);
LAB_0428b3e0:
  (*(code *)*puVar4)(plVar10,uVar5,0,puVar4[1]);
  *(undefined8 *)(param_1 + 0xc0) = 0;
  func_0x03b38a1c(unaff_x20,0);
  *(undefined8 *)(param_1 + 0xe0) = 0;
  func_0x03b38a1c(unaff_x21,0);
  *(undefined1 *)(param_1 + 0xe8) = 0;
  return;
}


