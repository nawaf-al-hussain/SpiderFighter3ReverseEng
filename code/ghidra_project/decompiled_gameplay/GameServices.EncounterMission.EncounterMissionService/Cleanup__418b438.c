// GameServices.EncounterMission.EncounterMissionService::Cleanup
// ELF VA: 0x418b438  (Ghidra address 0x428b438, image base 0x100000)
// exported by scripts/ghidra/ExportGameplayDecomp.java (Ghidra headless)

void il2cpp_GameServices_EncounterMission_EncounterMissionService__Cleanup(long param_1)

{
  undefined *puVar1;
  undefined8 *puVar2;
  undefined8 uVar3;
  long *plVar4;
  long lVar5;
  long lVar6;
  ulong uVar7;
  int *piVar8;
  long unaff_x19;
  undefined8 *unaff_x20;
  long *plVar9;
  undefined8 *unaff_x21;
  long *unaff_x22;
  long *unaff_x23;
  undefined8 unaff_x24;
  long unaff_x25;
  undefined *unaff_x26;
  undefined *unaff_x27;
  code *unaff_x30;
  
  do {
    lVar5 = param_1;
    *(code **)((long)register0x00000008 + -0x10) = unaff_x30;
    *(long *)((long)register0x00000008 + -8) = unaff_x19;
    il2cpp_GameServices_EncounterMission_EncounterMissionService__StopSpawnProcess();
    if (*(long *)(lVar5 + 0xc0) == 0) {
      return;
    }
    il2cpp_GameServices_EncounterMission_EncounterMissionService__SendAnalytics(lVar5,0xb);
    *(undefined8 *)((long)register0x00000008 + -0x50) =
         *(undefined8 *)((long)register0x00000008 + -0x10);
    *(undefined **)((long)register0x00000008 + -0x48) = unaff_x27;
    *(undefined **)((long)register0x00000008 + -0x40) = unaff_x26;
    *(long *)((long)register0x00000008 + -0x38) = unaff_x25;
    *(undefined8 *)((long)register0x00000008 + -0x30) = unaff_x24;
    *(long **)((long)register0x00000008 + -0x28) = unaff_x23;
    *(long **)((long)register0x00000008 + -0x20) = unaff_x22;
    *(undefined8 **)((long)register0x00000008 + -0x18) = unaff_x21;
    *(undefined8 **)((long)register0x00000008 + -0x10) = unaff_x20;
    *(undefined8 *)((long)register0x00000008 + -8) = *(undefined8 *)((long)register0x00000008 + -8);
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
    unaff_x20 = (undefined8 *)(lVar5 + 0xc0);
    plVar9 = (long *)*unaff_x20;
    if (plVar9 == (long *)0x0) {
      return;
    }
    unaff_x22 = (long *)func_0x03b38d08(*(undefined8 *)PTR_DAT_087b5e08);
    func_0x066d2ef8(unaff_x22,lVar5,*(undefined8 *)puVar1,0);
    lVar6 = *plVar9;
    uVar7 = (ulong)*(ushort *)(lVar6 + 0x12e);
    if (uVar7 != 0) {
      piVar8 = (int *)(*(long *)(lVar6 + 0xb0) + 8);
      do {
        if (*(long *)(piVar8 + -2) == *(long *)unaff_x26) {
          puVar2 = (undefined8 *)(lVar6 + (long)(*piVar8 + 1) * 0x10 + 0x138);
          goto LAB_0428b0b0;
        }
        uVar7 = uVar7 - 1;
        piVar8 = piVar8 + 4;
      } while (uVar7 != 0);
    }
    puVar2 = (undefined8 *)func_0x03b70e70(plVar9,*(long *)unaff_x26,1);
LAB_0428b0b0:
    (*(code *)*puVar2)(plVar9,unaff_x22,puVar2[1]);
    puVar1 = PTR_DAT_087b1610;
    unaff_x21 = (undefined8 *)(lVar5 + 0xe0);
    unaff_x23 = (long *)*unaff_x21;
    if (unaff_x23 != (long *)0x0) {
      lVar6 = *unaff_x23;
      unaff_x22 = *(long **)(lVar5 + 0x50);
      uVar7 = (ulong)*(ushort *)(lVar6 + 0x12e);
      if (uVar7 != 0) {
        piVar8 = (int *)(*(long *)(lVar6 + 0xb0) + 8);
        do {
          if (*(long *)(piVar8 + -2) == *(long *)PTR_DAT_087b1610) {
            puVar2 = (undefined8 *)(lVar6 + (long)(*piVar8 + 2) * 0x10 + 0x138);
            goto LAB_0428b128;
          }
          uVar7 = uVar7 - 1;
          piVar8 = piVar8 + 4;
        } while (uVar7 != 0);
      }
      puVar2 = (undefined8 *)func_0x03b70e70(unaff_x23,*(long *)PTR_DAT_087b1610,2);
LAB_0428b128:
      uVar3 = (*(code *)*puVar2)(unaff_x23,puVar2[1]);
      *(undefined8 *)((long)register0x00000008 + -0x60) = 0;
      *(undefined8 *)((long)register0x00000008 + -0x58) = 0;
      func_0x041d69f0((undefined1 *)((long)register0x00000008 + -0x60),uVar3,1,0);
      unaff_x27 = puVar1;
      if (unaff_x22 != (long *)0x0) {
        lVar6 = *unaff_x22;
        uVar3 = *(undefined8 *)((long)register0x00000008 + -0x60);
        unaff_x24 = *(undefined8 *)((long)register0x00000008 + -0x58);
        unaff_x25 = *(long *)PTR_DAT_087b5e20;
        uVar7 = (ulong)*(ushort *)(lVar6 + 0x12e);
        if (uVar7 != 0) {
          piVar8 = (int *)(*(long *)(lVar6 + 0xb0) + 8);
          do {
            if (*(long *)(piVar8 + -2) == *(long *)(unaff_x25 + 0x20)) {
              lVar6 = lVar6 + (long)(int)(*piVar8 + (uint)*(ushort *)(unaff_x25 + 0x50)) * 0x10 +
                      0x138;
              goto LAB_0428b1b0;
            }
            uVar7 = uVar7 - 1;
            piVar8 = piVar8 + 4;
          } while (uVar7 != 0);
        }
        lVar6 = func_0x03b70e70(unaff_x22);
LAB_0428b1b0:
        lVar6 = func_0x03b38be8(*(undefined8 *)(lVar6 + 8),unaff_x25);
        (**(code **)(lVar6 + 8))(unaff_x22,uVar3,unaff_x24,lVar6);
        unaff_x23 = *(long **)(lVar5 + 0xe0);
        if (unaff_x23 != (long *)0x0) {
          lVar6 = *unaff_x23;
          plVar9 = *(long **)(lVar5 + 0x60);
          uVar7 = (ulong)*(ushort *)(lVar6 + 0x12e);
          if (uVar7 != 0) {
            piVar8 = (int *)(*(long *)(lVar6 + 0xb0) + 8);
            do {
              if (*(long *)(piVar8 + -2) == *(long *)puVar1) {
                puVar2 = (undefined8 *)(lVar6 + (long)(*piVar8 + 10) * 0x10 + 0x138);
                goto LAB_0428b230;
              }
              uVar7 = uVar7 - 1;
              piVar8 = piVar8 + 4;
            } while (uVar7 != 0);
          }
          puVar2 = (undefined8 *)func_0x03b70e70(unaff_x23,*(long *)puVar1,10);
LAB_0428b230:
          plVar4 = (long *)(*(code *)*puVar2)(unaff_x23,puVar2[1]);
          unaff_x22 = (long *)0x0;
          if (plVar9 != (long *)0x0) {
            lVar6 = *plVar9;
            uVar7 = (ulong)*(ushort *)(lVar6 + 0x12e);
            if (uVar7 != 0) {
              piVar8 = (int *)(*(long *)(lVar6 + 0xb0) + 8);
              do {
                if (*(long *)(piVar8 + -2) == *(long *)PTR_DAT_087b5e18) {
                  puVar2 = (undefined8 *)(lVar6 + (long)(*piVar8 + 5) * 0x10 + 0x138);
                  goto LAB_0428b29c;
                }
                uVar7 = uVar7 - 1;
                piVar8 = piVar8 + 4;
              } while (uVar7 != 0);
            }
            puVar2 = (undefined8 *)func_0x03b70e70(plVar9,*(long *)PTR_DAT_087b5e18,5);
LAB_0428b29c:
            (*(code *)*puVar2)(plVar9,plVar4,puVar2[1]);
            plVar9 = *(long **)(lVar5 + 0x78);
            unaff_x22 = (long *)0x0;
            unaff_x23 = plVar4;
            if (plVar9 != (long *)0x0) {
              lVar6 = *plVar9;
              uVar7 = (ulong)*(ushort *)(lVar6 + 0x12e);
              if (uVar7 != 0) {
                piVar8 = (int *)(*(long *)(lVar6 + 0xb0) + 8);
                do {
                  if (*(long *)(piVar8 + -2) == *(long *)PTR_DAT_087b3780) {
                    puVar2 = (undefined8 *)(lVar6 + (long)*piVar8 * 0x10 + 0x138);
                    goto LAB_0428b308;
                  }
                  uVar7 = uVar7 - 1;
                  piVar8 = piVar8 + 4;
                } while (uVar7 != 0);
              }
              puVar2 = (undefined8 *)func_0x03b70e70(plVar9,*(long *)PTR_DAT_087b3780,0);
LAB_0428b308:
              (*(code *)*puVar2)(plVar9,2,puVar2[1]);
              plVar9 = (long *)*unaff_x20;
              unaff_x22 = (long *)0x0;
              if (plVar9 != (long *)0x0) {
                lVar6 = *plVar9;
                uVar7 = (ulong)*(ushort *)(lVar6 + 0x12e);
                if (uVar7 != 0) {
                  piVar8 = (int *)(*(long *)(lVar6 + 0xb0) + 8);
                  do {
                    if (*(long *)(piVar8 + -2) == *(long *)unaff_x26) {
                      puVar2 = (undefined8 *)(lVar6 + (long)(*piVar8 + 5) * 0x10 + 0x138);
                      goto LAB_0428b370;
                    }
                    uVar7 = uVar7 - 1;
                    piVar8 = piVar8 + 4;
                  } while (uVar7 != 0);
                }
                puVar2 = (undefined8 *)func_0x03b70e70(plVar9,*(long *)unaff_x26,5);
LAB_0428b370:
                (*(code *)*puVar2)(plVar9,puVar2[1]);
                plVar9 = *(long **)(lVar5 + 0x80);
                unaff_x22 = (long *)0x0;
                if (plVar9 != (long *)0x0) {
                  lVar6 = *plVar9;
                  uVar3 = *(undefined8 *)(lVar5 + 0xe0);
                  uVar7 = (ulong)*(ushort *)(lVar6 + 0x12e);
                  if (uVar7 == 0) goto LAB_0428b3c0;
                  piVar8 = (int *)(*(long *)(lVar6 + 0xb0) + 8);
                  break;
                }
              }
            }
          }
        }
      }
    }
    unaff_x30 = il2cpp_GameServices_EncounterMission_EncounterMissionService__Cleanup;
    param_1 = func_0x03b38d18();
    register0x00000008 = (BADSPACEBASE *)((long)register0x00000008 + -0x60);
    unaff_x19 = lVar5;
  } while( true );
  while( true ) {
    uVar7 = uVar7 - 1;
    piVar8 = piVar8 + 4;
    if (uVar7 == 0) break;
    if (*(long *)(piVar8 + -2) == *(long *)PTR_DAT_087b54b8) {
      puVar2 = (undefined8 *)(lVar6 + (long)(*piVar8 + 1) * 0x10 + 0x138);
      goto LAB_0428b3e0;
    }
  }
LAB_0428b3c0:
  puVar2 = (undefined8 *)func_0x03b70e70(plVar9,*(long *)PTR_DAT_087b54b8,1);
LAB_0428b3e0:
  (*(code *)*puVar2)(plVar9,uVar3,0,puVar2[1]);
  *(undefined8 *)(lVar5 + 0xc0) = 0;
  func_0x03b38a1c(unaff_x20,0);
  *(undefined8 *)(lVar5 + 0xe0) = 0;
  func_0x03b38a1c(unaff_x21,0);
  *(undefined1 *)(lVar5 + 0xe8) = 0;
  return;
}


