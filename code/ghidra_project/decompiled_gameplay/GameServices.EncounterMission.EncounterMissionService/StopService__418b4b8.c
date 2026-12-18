// GameServices.EncounterMission.EncounterMissionService::StopService
// ELF VA: 0x418b4b8  (Ghidra address 0x428b4b8, image base 0x100000)
// exported by scripts/ghidra/ExportGameplayDecomp.java (Ghidra headless)

undefined1  [16]
il2cpp_GameServices_EncounterMission_EncounterMissionService__StopService(long param_1)

{
  undefined *puVar1;
  int iVar2;
  undefined8 uVar3;
  long *plVar4;
  undefined8 *puVar5;
  undefined8 uVar6;
  long lVar7;
  long lVar8;
  ulong uVar9;
  int *piVar10;
  long unaff_x19;
  undefined8 *unaff_x20;
  long *plVar11;
  undefined8 *unaff_x21;
  long *unaff_x22;
  long *unaff_x23;
  undefined8 unaff_x24;
  long unaff_x25;
  undefined *unaff_x26;
  undefined *unaff_x27;
  code *unaff_x30;
  float fVar12;
  undefined1 auVar13 [16];
  float fVar14;
  undefined8 unaff_d8;
  undefined1 auStack_a0 [128];
  
  if ((bRam0000000008d6ef71 & 1) == 0) {
    func_0x03b38a70(PTR_DAT_087a1930);
    bRam0000000008d6ef71 = 1;
  }
  auVar13 = il2cpp_GameServices_EncounterMission_EncounterMissionService__StopSpawnProcess(param_1);
  if (*(long *)(param_1 + 0xc0) == 0) {
    return auVar13;
  }
  lVar8 = param_1;
  if (*(char *)(param_1 + 0xe8) == '\0') {
    uVar9 = 6;
  }
  else {
    il2cpp_GameServices_EncounterMission_EncounterMissionService__SendAnalytics(param_1,10);
    plVar11 = *(long **)(param_1 + 0x88);
    if (plVar11 != (long *)0x0) {
      lVar7 = *plVar11;
      uVar9 = (ulong)*(ushort *)(lVar7 + 0x12e);
      if (uVar9 != 0) {
        piVar10 = (int *)(*(long *)(lVar7 + 0xb0) + 8);
        do {
          if (*(long *)(piVar10 + -2) == *(long *)PTR_DAT_087a1930) {
            puVar5 = (undefined8 *)(lVar7 + (long)(*piVar10 + 0xf) * 0x10 + 0x138);
            goto LAB_0428b588;
          }
          uVar9 = uVar9 - 1;
          piVar10 = piVar10 + 4;
        } while (uVar9 != 0);
      }
      puVar5 = (undefined8 *)func_0x03b70e70(plVar11,*(long *)PTR_DAT_087a1930,0xf);
LAB_0428b588:
      auVar13 = (*(code *)*puVar5)(plVar11,puVar5[1]);
      goto il2cpp_GameServices_EncounterMission_EncounterMissionService__DestroyCurrentMission;
    }
    unaff_x30 = il2cpp_GameServices_EncounterMission_EncounterMissionService__SkipEncounter;
    auVar13 = func_0x03b38d18();
    uVar9 = auVar13._8_8_;
    unaff_x20 = (undefined8 *)0x0;
    register0x00000008 = (BADSPACEBASE *)(auStack_a0 + 0x80);
    lVar8 = auVar13._0_8_;
    unaff_x19 = param_1;
  }
  puVar1 = PTR_DAT_087bbb10;
  *(code **)((long)register0x00000008 + -0x30) = unaff_x30;
  *(long **)((long)register0x00000008 + -0x28) = unaff_x23;
  *(long **)((long)register0x00000008 + -0x20) = unaff_x22;
  *(undefined8 **)((long)register0x00000008 + -0x18) = unaff_x21;
  *(undefined8 **)((long)register0x00000008 + -0x10) = unaff_x20;
  *(long *)((long)register0x00000008 + -8) = unaff_x19;
  if ((bRam0000000008d6ef7a & 1) == 0) {
    func_0x03b38a70(PTR_DAT_087bbb10);
    bRam0000000008d6ef7a = 1;
  }
  il2cpp_GameServices_EncounterMission_EncounterMissionService__SendAnalytics
            (lVar8,uVar9 & 0xffffffff);
  uVar3 = *(undefined8 *)(lVar8 + 0x68);
  uVar6 = *(undefined8 *)(lVar8 + 0x70);
  plVar11 = (long *)func_0x03b38d08(*(undefined8 *)puVar1);
  func_0x04318a2c(plVar11,uVar3,uVar6,0);
  if (plVar11 == (long *)0x0) {
    lVar7 = func_0x03b38d18();
    *(code **)((long)register0x00000008 + -0x50) =
         il2cpp_GameServices_EncounterMission_EncounterMissionService__TryCompleteCurrentEncounterByCheats
    ;
    *(undefined8 *)((long)register0x00000008 + -0x40) = 0;
    *(long *)((long)register0x00000008 + -0x38) = lVar8;
    if ((bRam0000000008d6ef73 & 1) == 0) {
      func_0x03b38a70(PTR_DAT_087b3ac0);
      bRam0000000008d6ef73 = 1;
    }
    plVar11 = *(long **)(lVar7 + 0xc0);
    if (plVar11 == (long *)0x0) {
      lVar8 = func_0x03b38d18();
      *(code **)((long)register0x00000008 + -0x80) =
           il2cpp_GameServices_EncounterMission_EncounterMissionService__GetNewEncounterTimer;
      *(undefined8 *)((long)register0x00000008 + -0x70) = uVar6;
      *(undefined8 *)((long)register0x00000008 + -0x68) = uVar3;
      *(undefined8 *)((long)register0x00000008 + -0x60) = 0x8d6e000;
      *(undefined8 *)((long)register0x00000008 + -0x58) = 0;
      if ((bRam0000000008d6ef74 & 1) == 0) {
        func_0x03b38a70(PTR_DAT_087b58d8);
        func_0x03b38a70(PTR_DAT_087b1738);
        func_0x03b38a70(PTR_DAT_08799210);
        bRam0000000008d6ef74 = 1;
      }
      plVar11 = *(long **)(lVar8 + 0x10);
      *(undefined8 *)((long)register0x00000008 + -0x78) = 0;
      if (plVar11 != (long *)0x0) {
        lVar7 = *plVar11;
        uVar9 = (ulong)*(ushort *)(lVar7 + 0x12e);
        if (uVar9 != 0) {
          piVar10 = (int *)(*(long *)(lVar7 + 0xb0) + 8);
          do {
            if (*(long *)(piVar10 + -2) == *(long *)PTR_DAT_087b58d8) {
              puVar5 = (undefined8 *)(lVar7 + (long)*piVar10 * 0x10 + 0x138);
              goto LAB_0428b794;
            }
            uVar9 = uVar9 - 1;
            piVar10 = piVar10 + 4;
          } while (uVar9 != 0);
        }
        puVar5 = (undefined8 *)func_0x03b70e70(plVar11,*(long *)PTR_DAT_087b58d8,0);
LAB_0428b794:
        uVar3 = (*(code *)*puVar5)(plVar11,puVar5[1]);
        puVar1 = PTR_DAT_08799210;
        plVar11 = *(long **)(lVar8 + 0x18);
        if (plVar11 != (long *)0x0) {
          lVar7 = *plVar11;
          uVar9 = (ulong)*(ushort *)(lVar7 + 0x12e);
          if (uVar9 != 0) {
            piVar10 = (int *)(*(long *)(lVar7 + 0xb0) + 8);
            do {
              if (*(long *)(piVar10 + -2) == *(long *)PTR_DAT_087b1738) {
                puVar5 = (undefined8 *)(lVar7 + (long)*piVar10 * 0x10 + 0x138);
                goto LAB_0428b808;
              }
              uVar9 = uVar9 - 1;
              piVar10 = piVar10 + 4;
            } while (uVar9 != 0);
          }
          puVar5 = (undefined8 *)func_0x03b70e70(plVar11,*(long *)PTR_DAT_087b1738,0);
LAB_0428b808:
          uVar6 = (*(code *)*puVar5)(plVar11,puVar5[1]);
          lVar7 = *(long *)puVar1;
          if (*(int *)(lVar7 + 0xe4) == 0) {
            func_0x03b38bec(lVar7);
          }
          uVar3 = func_0x0818f6ec(uVar3,uVar6,0);
          uVar9 = 0;
          lVar8 = *(long *)(lVar8 + 0xc0);
          *(undefined8 *)((long)register0x00000008 + -0x78) = uVar3;
          if (lVar8 == 0) {
            if (*(int *)(*(long *)puVar1 + 0xe4) == 0) {
              func_0x03b38bec(0);
            }
            iVar2 = func_0x0818ec08((undefined1 *)((long)register0x00000008 + -0x78),0);
            uVar9 = (ulong)(uint)(float)iVar2;
          }
          auVar13._8_8_ = 0;
          auVar13._0_8_ = uVar9;
          return auVar13;
        }
      }
      lVar8 = func_0x03b38d18();
      if (*(long *)(lVar8 + 0xc0) == 0) {
        return ZEXT816(0);
      }
      *(undefined8 *)((long)register0x00000008 + -0x90) = unaff_d8;
      *(code **)((long)register0x00000008 + -0x88) =
           il2cpp_GameServices_EncounterMission_EncounterMissionService__GetSkipEncounterTimer;
      fVar14 = *(float *)(lVar8 + 0xb4);
      fVar12 = (float)func_0x07b99c30(0);
      return ZEXT416((uint)(fVar14 - fVar12));
    }
    lVar8 = *plVar11;
    uVar9 = (ulong)*(ushort *)(lVar8 + 0x12e);
    if (uVar9 != 0) {
      piVar10 = (int *)(*(long *)(lVar8 + 0xb0) + 8);
      do {
        if (*(long *)(piVar10 + -2) == *(long *)PTR_DAT_087b3ac0) {
          puVar5 = (undefined8 *)(lVar8 + (long)(*piVar10 + 7) * 0x10 + 0x138);
          goto LAB_0428b6d0;
        }
        uVar9 = uVar9 - 1;
        piVar10 = piVar10 + 4;
      } while (uVar9 != 0);
    }
    puVar5 = (undefined8 *)func_0x03b70e70(plVar11,*(long *)PTR_DAT_087b3ac0,7);
LAB_0428b6d0:
                    /* WARNING: Could not recover jumptable at 0x0428b6e4. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    auVar13 = (*(code *)*puVar5)(plVar11,0,puVar5[1]);
    return auVar13;
  }
  auVar13 = (**(code **)(*plVar11 + 0x198))(plVar11,*(undefined8 *)(*plVar11 + 0x1a0));
  auVar13 = func_0x075e8298(auVar13._0_8_,auVar13._8_8_,0);
  unaff_x20 = *(undefined8 **)((long)register0x00000008 + -0x10);
  unaff_x19 = *(long *)((long)register0x00000008 + -8);
  unaff_x22 = *(long **)((long)register0x00000008 + -0x20);
  unaff_x21 = *(undefined8 **)((long)register0x00000008 + -0x18);
  unaff_x30 = *(code **)((long)register0x00000008 + -0x30);
  unaff_x23 = *(long **)((long)register0x00000008 + -0x28);
il2cpp_GameServices_EncounterMission_EncounterMissionService__DestroyCurrentMission:
  do {
    *(code **)((long)register0x00000008 + -0x50) = unaff_x30;
    *(undefined **)((long)register0x00000008 + -0x48) = unaff_x27;
    *(undefined **)((long)register0x00000008 + -0x40) = unaff_x26;
    *(long *)((long)register0x00000008 + -0x38) = unaff_x25;
    *(undefined8 *)((long)register0x00000008 + -0x30) = unaff_x24;
    *(long **)((long)register0x00000008 + -0x28) = unaff_x23;
    *(long **)((long)register0x00000008 + -0x20) = unaff_x22;
    *(undefined8 **)((long)register0x00000008 + -0x18) = unaff_x21;
    *(undefined8 **)((long)register0x00000008 + -0x10) = unaff_x20;
    *(long *)((long)register0x00000008 + -8) = unaff_x19;
    if ((bRam0000000008d6ef72 & 1) == 0) {
      func_0x03b38a70(PTR_DAT_087b5e08);
      func_0x03b38a70(PTR_DAT_087bbb08);
      func_0x03b38a70(PTR_DAT_087b5e18);
      func_0x03b38a70(PTR_DAT_087b3780);
      func_0x03b38a70(PTR_DAT_087b54b8);
      func_0x03b38a70(PTR_DAT_087b1610);
      func_0x03b38a70(PTR_DAT_087b3ac0);
      auVar13 = func_0x03b38a70(PTR_DAT_087b5e20);
      bRam0000000008d6ef72 = 1;
    }
    puVar1 = PTR_DAT_087bbb08;
    unaff_x26 = PTR_DAT_087b3ac0;
    unaff_x20 = (undefined8 *)(lVar8 + 0xc0);
    plVar11 = (long *)*unaff_x20;
    if (plVar11 == (long *)0x0) {
      return auVar13;
    }
    unaff_x22 = (long *)func_0x03b38d08(*(undefined8 *)PTR_DAT_087b5e08);
    func_0x066d2ef8(unaff_x22,lVar8,*(undefined8 *)puVar1,0);
    lVar7 = *plVar11;
    uVar9 = (ulong)*(ushort *)(lVar7 + 0x12e);
    if (uVar9 != 0) {
      piVar10 = (int *)(*(long *)(lVar7 + 0xb0) + 8);
      do {
        if (*(long *)(piVar10 + -2) == *(long *)unaff_x26) {
          puVar5 = (undefined8 *)(lVar7 + (long)(*piVar10 + 1) * 0x10 + 0x138);
          goto LAB_0428b0b0;
        }
        uVar9 = uVar9 - 1;
        piVar10 = piVar10 + 4;
      } while (uVar9 != 0);
    }
    puVar5 = (undefined8 *)func_0x03b70e70(plVar11,*(long *)unaff_x26,1);
LAB_0428b0b0:
    (*(code *)*puVar5)(plVar11,unaff_x22,puVar5[1]);
    puVar1 = PTR_DAT_087b1610;
    unaff_x21 = (undefined8 *)(lVar8 + 0xe0);
    unaff_x23 = (long *)*unaff_x21;
    if (unaff_x23 != (long *)0x0) {
      lVar7 = *unaff_x23;
      unaff_x22 = *(long **)(lVar8 + 0x50);
      uVar9 = (ulong)*(ushort *)(lVar7 + 0x12e);
      if (uVar9 != 0) {
        piVar10 = (int *)(*(long *)(lVar7 + 0xb0) + 8);
        do {
          if (*(long *)(piVar10 + -2) == *(long *)PTR_DAT_087b1610) {
            puVar5 = (undefined8 *)(lVar7 + (long)(*piVar10 + 2) * 0x10 + 0x138);
            goto LAB_0428b128;
          }
          uVar9 = uVar9 - 1;
          piVar10 = piVar10 + 4;
        } while (uVar9 != 0);
      }
      puVar5 = (undefined8 *)func_0x03b70e70(unaff_x23,*(long *)PTR_DAT_087b1610,2);
LAB_0428b128:
      uVar3 = (*(code *)*puVar5)(unaff_x23,puVar5[1]);
      *(undefined8 *)((long)register0x00000008 + -0x60) = 0;
      *(undefined8 *)((long)register0x00000008 + -0x58) = 0;
      func_0x041d69f0((undefined1 *)((long)register0x00000008 + -0x60),uVar3,1,0);
      unaff_x27 = puVar1;
      if (unaff_x22 != (long *)0x0) {
        lVar7 = *unaff_x22;
        uVar3 = *(undefined8 *)((long)register0x00000008 + -0x60);
        unaff_x24 = *(undefined8 *)((long)register0x00000008 + -0x58);
        unaff_x25 = *(long *)PTR_DAT_087b5e20;
        uVar9 = (ulong)*(ushort *)(lVar7 + 0x12e);
        if (uVar9 != 0) {
          piVar10 = (int *)(*(long *)(lVar7 + 0xb0) + 8);
          do {
            if (*(long *)(piVar10 + -2) == *(long *)(unaff_x25 + 0x20)) {
              lVar7 = lVar7 + (long)(int)(*piVar10 + (uint)*(ushort *)(unaff_x25 + 0x50)) * 0x10 +
                      0x138;
              goto LAB_0428b1b0;
            }
            uVar9 = uVar9 - 1;
            piVar10 = piVar10 + 4;
          } while (uVar9 != 0);
        }
        lVar7 = func_0x03b70e70(unaff_x22);
LAB_0428b1b0:
        lVar7 = func_0x03b38be8(*(undefined8 *)(lVar7 + 8),unaff_x25);
        (**(code **)(lVar7 + 8))(unaff_x22,uVar3,unaff_x24,lVar7);
        unaff_x23 = *(long **)(lVar8 + 0xe0);
        if (unaff_x23 != (long *)0x0) {
          lVar7 = *unaff_x23;
          plVar11 = *(long **)(lVar8 + 0x60);
          uVar9 = (ulong)*(ushort *)(lVar7 + 0x12e);
          if (uVar9 != 0) {
            piVar10 = (int *)(*(long *)(lVar7 + 0xb0) + 8);
            do {
              if (*(long *)(piVar10 + -2) == *(long *)puVar1) {
                puVar5 = (undefined8 *)(lVar7 + (long)(*piVar10 + 10) * 0x10 + 0x138);
                goto LAB_0428b230;
              }
              uVar9 = uVar9 - 1;
              piVar10 = piVar10 + 4;
            } while (uVar9 != 0);
          }
          puVar5 = (undefined8 *)func_0x03b70e70(unaff_x23,*(long *)puVar1,10);
LAB_0428b230:
          plVar4 = (long *)(*(code *)*puVar5)(unaff_x23,puVar5[1]);
          unaff_x22 = (long *)0x0;
          if (plVar11 != (long *)0x0) {
            lVar7 = *plVar11;
            uVar9 = (ulong)*(ushort *)(lVar7 + 0x12e);
            if (uVar9 != 0) {
              piVar10 = (int *)(*(long *)(lVar7 + 0xb0) + 8);
              do {
                if (*(long *)(piVar10 + -2) == *(long *)PTR_DAT_087b5e18) {
                  puVar5 = (undefined8 *)(lVar7 + (long)(*piVar10 + 5) * 0x10 + 0x138);
                  goto LAB_0428b29c;
                }
                uVar9 = uVar9 - 1;
                piVar10 = piVar10 + 4;
              } while (uVar9 != 0);
            }
            puVar5 = (undefined8 *)func_0x03b70e70(plVar11,*(long *)PTR_DAT_087b5e18,5);
LAB_0428b29c:
            (*(code *)*puVar5)(plVar11,plVar4,puVar5[1]);
            plVar11 = *(long **)(lVar8 + 0x78);
            unaff_x22 = (long *)0x0;
            unaff_x23 = plVar4;
            if (plVar11 != (long *)0x0) {
              lVar7 = *plVar11;
              uVar9 = (ulong)*(ushort *)(lVar7 + 0x12e);
              if (uVar9 != 0) {
                piVar10 = (int *)(*(long *)(lVar7 + 0xb0) + 8);
                do {
                  if (*(long *)(piVar10 + -2) == *(long *)PTR_DAT_087b3780) {
                    puVar5 = (undefined8 *)(lVar7 + (long)*piVar10 * 0x10 + 0x138);
                    goto LAB_0428b308;
                  }
                  uVar9 = uVar9 - 1;
                  piVar10 = piVar10 + 4;
                } while (uVar9 != 0);
              }
              puVar5 = (undefined8 *)func_0x03b70e70(plVar11,*(long *)PTR_DAT_087b3780,0);
LAB_0428b308:
              (*(code *)*puVar5)(plVar11,2,puVar5[1]);
              plVar11 = (long *)*unaff_x20;
              unaff_x22 = (long *)0x0;
              if (plVar11 != (long *)0x0) {
                lVar7 = *plVar11;
                uVar9 = (ulong)*(ushort *)(lVar7 + 0x12e);
                if (uVar9 != 0) {
                  piVar10 = (int *)(*(long *)(lVar7 + 0xb0) + 8);
                  do {
                    if (*(long *)(piVar10 + -2) == *(long *)unaff_x26) {
                      puVar5 = (undefined8 *)(lVar7 + (long)(*piVar10 + 5) * 0x10 + 0x138);
                      goto LAB_0428b370;
                    }
                    uVar9 = uVar9 - 1;
                    piVar10 = piVar10 + 4;
                  } while (uVar9 != 0);
                }
                puVar5 = (undefined8 *)func_0x03b70e70(plVar11,*(long *)unaff_x26,5);
LAB_0428b370:
                (*(code *)*puVar5)(plVar11,puVar5[1]);
                plVar11 = *(long **)(lVar8 + 0x80);
                unaff_x22 = (long *)0x0;
                if (plVar11 != (long *)0x0) {
                  lVar7 = *plVar11;
                  uVar3 = *(undefined8 *)(lVar8 + 0xe0);
                  uVar9 = (ulong)*(ushort *)(lVar7 + 0x12e);
                  if (uVar9 == 0) goto LAB_0428b3c0;
                  piVar10 = (int *)(*(long *)(lVar7 + 0xb0) + 8);
                  break;
                }
              }
            }
          }
        }
      }
    }
    lVar7 = func_0x03b38d18();
    *(code **)((long)register0x00000008 + -0x70) =
         il2cpp_GameServices_EncounterMission_EncounterMissionService__Cleanup;
    *(long *)((long)register0x00000008 + -0x68) = lVar8;
    auVar13 = il2cpp_GameServices_EncounterMission_EncounterMissionService__StopSpawnProcess();
    if (*(long *)(lVar7 + 0xc0) == 0) {
      return auVar13;
    }
    auVar13 = il2cpp_GameServices_EncounterMission_EncounterMissionService__SendAnalytics(lVar7,0xb)
    ;
    unaff_x30 = *(code **)((long)register0x00000008 + -0x70);
    unaff_x19 = *(long *)((long)register0x00000008 + -0x68);
    register0x00000008 = (BADSPACEBASE *)((long)register0x00000008 + -0x60);
    lVar8 = lVar7;
  } while( true );
  while( true ) {
    uVar9 = uVar9 - 1;
    piVar10 = piVar10 + 4;
    if (uVar9 == 0) break;
    if (*(long *)(piVar10 + -2) == *(long *)PTR_DAT_087b54b8) {
      puVar5 = (undefined8 *)(lVar7 + (long)(*piVar10 + 1) * 0x10 + 0x138);
      goto LAB_0428b3e0;
    }
  }
LAB_0428b3c0:
  puVar5 = (undefined8 *)func_0x03b70e70(plVar11,*(long *)PTR_DAT_087b54b8,1);
LAB_0428b3e0:
  (*(code *)*puVar5)(plVar11,uVar3,0,puVar5[1]);
  *(undefined8 *)(lVar8 + 0xc0) = 0;
  func_0x03b38a1c(unaff_x20,0);
  *(undefined8 *)(lVar8 + 0xe0) = 0;
  auVar13 = func_0x03b38a1c(unaff_x21,0);
  *(undefined1 *)(lVar8 + 0xe8) = 0;
  return auVar13;
}


