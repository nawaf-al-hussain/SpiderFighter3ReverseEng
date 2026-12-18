// GameServices.EncounterMission.EncounterMissionService::DestroyCurrentMission
// ELF VA: 0x418af90  (Ghidra address 0x428af90, image base 0x100000)
// exported by scripts/ghidra/ExportGameplayDecomp.java (Ghidra headless)

void il2cpp_GameServices_EncounterMission_EncounterMissionService__DestroyCurrentMission
               (long param_1)

{
  undefined *puVar1;
  undefined8 *puVar2;
  undefined8 uVar3;
  long *plVar4;
  long lVar5;
  ulong uVar6;
  int *piVar7;
  undefined8 unaff_x19;
  undefined8 *unaff_x20;
  undefined8 *unaff_x21;
  long *plVar8;
  long *unaff_x22;
  long *unaff_x23;
  undefined8 unaff_x24;
  long unaff_x25;
  undefined *unaff_x26;
  undefined *unaff_x27;
  undefined8 unaff_x30;
  
  do {
    *(undefined8 *)((long)register0x00000008 + -0x50) = unaff_x30;
    *(undefined **)((long)register0x00000008 + -0x48) = unaff_x27;
    *(undefined **)((long)register0x00000008 + -0x40) = unaff_x26;
    *(long *)((long)register0x00000008 + -0x38) = unaff_x25;
    *(undefined8 *)((long)register0x00000008 + -0x30) = unaff_x24;
    *(long **)((long)register0x00000008 + -0x28) = unaff_x23;
    *(long **)((long)register0x00000008 + -0x20) = unaff_x22;
    *(undefined8 **)((long)register0x00000008 + -0x18) = unaff_x21;
    *(undefined8 **)((long)register0x00000008 + -0x10) = unaff_x20;
    *(undefined8 *)((long)register0x00000008 + -8) = unaff_x19;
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
    plVar8 = (long *)*unaff_x20;
    if (plVar8 == (long *)0x0) {
      return;
    }
    unaff_x22 = (long *)func_0x03b38d08(*(undefined8 *)PTR_DAT_087b5e08);
    func_0x066d2ef8(unaff_x22,param_1,*(undefined8 *)puVar1,0);
    lVar5 = *plVar8;
    uVar6 = (ulong)*(ushort *)(lVar5 + 0x12e);
    if (uVar6 != 0) {
      piVar7 = (int *)(*(long *)(lVar5 + 0xb0) + 8);
      do {
        if (*(long *)(piVar7 + -2) == *(long *)unaff_x26) {
          puVar2 = (undefined8 *)(lVar5 + (long)(*piVar7 + 1) * 0x10 + 0x138);
          goto LAB_0428b0b0;
        }
        uVar6 = uVar6 - 1;
        piVar7 = piVar7 + 4;
      } while (uVar6 != 0);
    }
    puVar2 = (undefined8 *)func_0x03b70e70(plVar8,*(long *)unaff_x26,1);
LAB_0428b0b0:
    (*(code *)*puVar2)(plVar8,unaff_x22,puVar2[1]);
    puVar1 = PTR_DAT_087b1610;
    unaff_x21 = (undefined8 *)(param_1 + 0xe0);
    unaff_x23 = (long *)*unaff_x21;
    if (unaff_x23 != (long *)0x0) {
      lVar5 = *unaff_x23;
      unaff_x22 = *(long **)(param_1 + 0x50);
      uVar6 = (ulong)*(ushort *)(lVar5 + 0x12e);
      if (uVar6 != 0) {
        piVar7 = (int *)(*(long *)(lVar5 + 0xb0) + 8);
        do {
          if (*(long *)(piVar7 + -2) == *(long *)PTR_DAT_087b1610) {
            puVar2 = (undefined8 *)(lVar5 + (long)(*piVar7 + 2) * 0x10 + 0x138);
            goto LAB_0428b128;
          }
          uVar6 = uVar6 - 1;
          piVar7 = piVar7 + 4;
        } while (uVar6 != 0);
      }
      puVar2 = (undefined8 *)func_0x03b70e70(unaff_x23,*(long *)PTR_DAT_087b1610,2);
LAB_0428b128:
      uVar3 = (*(code *)*puVar2)(unaff_x23,puVar2[1]);
      *(undefined8 *)((long)register0x00000008 + -0x60) = 0;
      *(undefined8 *)((long)register0x00000008 + -0x58) = 0;
      func_0x041d69f0((undefined1 *)((long)register0x00000008 + -0x60),uVar3,1,0);
      unaff_x27 = puVar1;
      if (unaff_x22 != (long *)0x0) {
        lVar5 = *unaff_x22;
        uVar3 = *(undefined8 *)((long)register0x00000008 + -0x60);
        unaff_x24 = *(undefined8 *)((long)register0x00000008 + -0x58);
        unaff_x25 = *(long *)PTR_DAT_087b5e20;
        uVar6 = (ulong)*(ushort *)(lVar5 + 0x12e);
        if (uVar6 != 0) {
          piVar7 = (int *)(*(long *)(lVar5 + 0xb0) + 8);
          do {
            if (*(long *)(piVar7 + -2) == *(long *)(unaff_x25 + 0x20)) {
              lVar5 = lVar5 + (long)(int)(*piVar7 + (uint)*(ushort *)(unaff_x25 + 0x50)) * 0x10 +
                      0x138;
              goto LAB_0428b1b0;
            }
            uVar6 = uVar6 - 1;
            piVar7 = piVar7 + 4;
          } while (uVar6 != 0);
        }
        lVar5 = func_0x03b70e70(unaff_x22);
LAB_0428b1b0:
        lVar5 = func_0x03b38be8(*(undefined8 *)(lVar5 + 8),unaff_x25);
        (**(code **)(lVar5 + 8))(unaff_x22,uVar3,unaff_x24,lVar5);
        unaff_x23 = *(long **)(param_1 + 0xe0);
        if (unaff_x23 != (long *)0x0) {
          lVar5 = *unaff_x23;
          plVar8 = *(long **)(param_1 + 0x60);
          uVar6 = (ulong)*(ushort *)(lVar5 + 0x12e);
          if (uVar6 != 0) {
            piVar7 = (int *)(*(long *)(lVar5 + 0xb0) + 8);
            do {
              if (*(long *)(piVar7 + -2) == *(long *)puVar1) {
                puVar2 = (undefined8 *)(lVar5 + (long)(*piVar7 + 10) * 0x10 + 0x138);
                goto LAB_0428b230;
              }
              uVar6 = uVar6 - 1;
              piVar7 = piVar7 + 4;
            } while (uVar6 != 0);
          }
          puVar2 = (undefined8 *)func_0x03b70e70(unaff_x23,*(long *)puVar1,10);
LAB_0428b230:
          plVar4 = (long *)(*(code *)*puVar2)(unaff_x23,puVar2[1]);
          unaff_x22 = (long *)0x0;
          if (plVar8 != (long *)0x0) {
            lVar5 = *plVar8;
            uVar6 = (ulong)*(ushort *)(lVar5 + 0x12e);
            if (uVar6 != 0) {
              piVar7 = (int *)(*(long *)(lVar5 + 0xb0) + 8);
              do {
                if (*(long *)(piVar7 + -2) == *(long *)PTR_DAT_087b5e18) {
                  puVar2 = (undefined8 *)(lVar5 + (long)(*piVar7 + 5) * 0x10 + 0x138);
                  goto LAB_0428b29c;
                }
                uVar6 = uVar6 - 1;
                piVar7 = piVar7 + 4;
              } while (uVar6 != 0);
            }
            puVar2 = (undefined8 *)func_0x03b70e70(plVar8,*(long *)PTR_DAT_087b5e18,5);
LAB_0428b29c:
            (*(code *)*puVar2)(plVar8,plVar4,puVar2[1]);
            plVar8 = *(long **)(param_1 + 0x78);
            unaff_x22 = (long *)0x0;
            unaff_x23 = plVar4;
            if (plVar8 != (long *)0x0) {
              lVar5 = *plVar8;
              uVar6 = (ulong)*(ushort *)(lVar5 + 0x12e);
              if (uVar6 != 0) {
                piVar7 = (int *)(*(long *)(lVar5 + 0xb0) + 8);
                do {
                  if (*(long *)(piVar7 + -2) == *(long *)PTR_DAT_087b3780) {
                    puVar2 = (undefined8 *)(lVar5 + (long)*piVar7 * 0x10 + 0x138);
                    goto LAB_0428b308;
                  }
                  uVar6 = uVar6 - 1;
                  piVar7 = piVar7 + 4;
                } while (uVar6 != 0);
              }
              puVar2 = (undefined8 *)func_0x03b70e70(plVar8,*(long *)PTR_DAT_087b3780,0);
LAB_0428b308:
              (*(code *)*puVar2)(plVar8,2,puVar2[1]);
              plVar8 = (long *)*unaff_x20;
              unaff_x22 = (long *)0x0;
              if (plVar8 != (long *)0x0) {
                lVar5 = *plVar8;
                uVar6 = (ulong)*(ushort *)(lVar5 + 0x12e);
                if (uVar6 != 0) {
                  piVar7 = (int *)(*(long *)(lVar5 + 0xb0) + 8);
                  do {
                    if (*(long *)(piVar7 + -2) == *(long *)unaff_x26) {
                      puVar2 = (undefined8 *)(lVar5 + (long)(*piVar7 + 5) * 0x10 + 0x138);
                      goto LAB_0428b370;
                    }
                    uVar6 = uVar6 - 1;
                    piVar7 = piVar7 + 4;
                  } while (uVar6 != 0);
                }
                puVar2 = (undefined8 *)func_0x03b70e70(plVar8,*(long *)unaff_x26,5);
LAB_0428b370:
                (*(code *)*puVar2)(plVar8,puVar2[1]);
                plVar8 = *(long **)(param_1 + 0x80);
                unaff_x22 = (long *)0x0;
                if (plVar8 != (long *)0x0) {
                  lVar5 = *plVar8;
                  uVar3 = *(undefined8 *)(param_1 + 0xe0);
                  uVar6 = (ulong)*(ushort *)(lVar5 + 0x12e);
                  if (uVar6 == 0) goto LAB_0428b3c0;
                  piVar7 = (int *)(*(long *)(lVar5 + 0xb0) + 8);
                  break;
                }
              }
            }
          }
        }
      }
    }
    lVar5 = func_0x03b38d18();
    *(code **)((long)register0x00000008 + -0x70) =
         il2cpp_GameServices_EncounterMission_EncounterMissionService__Cleanup;
    *(long *)((long)register0x00000008 + -0x68) = param_1;
    il2cpp_GameServices_EncounterMission_EncounterMissionService__StopSpawnProcess();
    if (*(long *)(lVar5 + 0xc0) == 0) {
      return;
    }
    il2cpp_GameServices_EncounterMission_EncounterMissionService__SendAnalytics(lVar5,0xb);
    unaff_x30 = *(undefined8 *)((long)register0x00000008 + -0x70);
    unaff_x19 = *(undefined8 *)((long)register0x00000008 + -0x68);
    register0x00000008 = (BADSPACEBASE *)((long)register0x00000008 + -0x60);
    param_1 = lVar5;
  } while( true );
  while( true ) {
    uVar6 = uVar6 - 1;
    piVar7 = piVar7 + 4;
    if (uVar6 == 0) break;
    if (*(long *)(piVar7 + -2) == *(long *)PTR_DAT_087b54b8) {
      puVar2 = (undefined8 *)(lVar5 + (long)(*piVar7 + 1) * 0x10 + 0x138);
      goto LAB_0428b3e0;
    }
  }
LAB_0428b3c0:
  puVar2 = (undefined8 *)func_0x03b70e70(plVar8,*(long *)PTR_DAT_087b54b8,1);
LAB_0428b3e0:
  (*(code *)*puVar2)(plVar8,uVar3,0,puVar2[1]);
  *(undefined8 *)(param_1 + 0xc0) = 0;
  func_0x03b38a1c(unaff_x20,0);
  *(undefined8 *)(param_1 + 0xe0) = 0;
  func_0x03b38a1c(unaff_x21,0);
  *(undefined1 *)(param_1 + 0xe8) = 0;
  return;
}


