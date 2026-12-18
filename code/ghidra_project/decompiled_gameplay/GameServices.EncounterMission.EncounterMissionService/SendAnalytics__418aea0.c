// GameServices.EncounterMission.EncounterMissionService::SendAnalytics
// ELF VA: 0x418aea0  (Ghidra address 0x428aea0, image base 0x100000)
// exported by scripts/ghidra/ExportGameplayDecomp.java (Ghidra headless)

void il2cpp_GameServices_EncounterMission_EncounterMissionService__SendAnalytics
               (undefined8 *param_1,ulong param_2)

{
  int iVar1;
  undefined *puVar2;
  undefined1 *puVar3;
  undefined8 *puVar4;
  undefined8 *puVar5;
  long *plVar6;
  long lVar7;
  long lVar8;
  ulong uVar9;
  int *piVar10;
  long *plVar11;
  undefined8 uVar12;
  long *unaff_x22;
  long *unaff_x23;
  undefined8 unaff_x24;
  long unaff_x25;
  undefined *unaff_x26;
  undefined *unaff_x27;
  code *pcVar13;
  float fVar14;
  float fVar15;
  undefined1 auStack_b0 [128];
  
  param_2 = param_2 & 0xffffffff;
  if ((bRam0000000008d6ef7c & 1) == 0) {
    func_0x03b38a70(PTR_DAT_087bbb00);
    bRam0000000008d6ef7c = 1;
  }
  fVar14 = (float)func_0x07b95a68(0);
  plVar11 = (long *)param_1[0x12];
  if (plVar11 == (long *)0x0) {
    pcVar13 = il2cpp_GameServices_EncounterMission_EncounterMissionService__DestroyCurrentMission;
    lVar7 = func_0x03b38d18();
    puVar4 = (undefined8 *)0x0;
    puVar3 = auStack_b0 + 0x80;
    do {
      *(code **)(puVar3 + -0x50) = pcVar13;
      *(undefined **)(puVar3 + -0x48) = unaff_x27;
      *(undefined **)(puVar3 + -0x40) = unaff_x26;
      *(long *)(puVar3 + -0x38) = unaff_x25;
      *(undefined8 *)(puVar3 + -0x30) = unaff_x24;
      *(long **)(puVar3 + -0x28) = unaff_x23;
      *(long **)(puVar3 + -0x20) = unaff_x22;
      *(undefined8 **)(puVar3 + -0x18) = param_1;
      *(undefined8 **)(puVar3 + -0x10) = puVar4;
      *(ulong *)(puVar3 + -8) = param_2;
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
      puVar2 = PTR_DAT_087bbb08;
      unaff_x26 = PTR_DAT_087b3ac0;
      puVar4 = (undefined8 *)(lVar7 + 0xc0);
      plVar11 = (long *)*puVar4;
      if (plVar11 == (long *)0x0) {
        return;
      }
      unaff_x22 = (long *)func_0x03b38d08(*(undefined8 *)PTR_DAT_087b5e08);
      func_0x066d2ef8(unaff_x22,lVar7,*(undefined8 *)puVar2,0);
      lVar8 = *plVar11;
      uVar9 = (ulong)*(ushort *)(lVar8 + 0x12e);
      if (uVar9 != 0) {
        piVar10 = (int *)(*(long *)(lVar8 + 0xb0) + 8);
        do {
          if (*(long *)(piVar10 + -2) == *(long *)unaff_x26) {
            puVar5 = (undefined8 *)(lVar8 + (long)(*piVar10 + 1) * 0x10 + 0x138);
            goto LAB_0428b0b0;
          }
          uVar9 = uVar9 - 1;
          piVar10 = piVar10 + 4;
        } while (uVar9 != 0);
      }
      puVar5 = (undefined8 *)func_0x03b70e70(plVar11,*(long *)unaff_x26,1);
LAB_0428b0b0:
      (*(code *)*puVar5)(plVar11,unaff_x22,puVar5[1]);
      puVar2 = PTR_DAT_087b1610;
      param_1 = (undefined8 *)(lVar7 + 0xe0);
      unaff_x23 = (long *)*param_1;
      if (unaff_x23 != (long *)0x0) {
        lVar8 = *unaff_x23;
        unaff_x22 = *(long **)(lVar7 + 0x50);
        uVar9 = (ulong)*(ushort *)(lVar8 + 0x12e);
        if (uVar9 != 0) {
          piVar10 = (int *)(*(long *)(lVar8 + 0xb0) + 8);
          do {
            if (*(long *)(piVar10 + -2) == *(long *)PTR_DAT_087b1610) {
              puVar5 = (undefined8 *)(lVar8 + (long)(*piVar10 + 2) * 0x10 + 0x138);
              goto LAB_0428b128;
            }
            uVar9 = uVar9 - 1;
            piVar10 = piVar10 + 4;
          } while (uVar9 != 0);
        }
        puVar5 = (undefined8 *)func_0x03b70e70(unaff_x23,*(long *)PTR_DAT_087b1610,2);
LAB_0428b128:
        uVar12 = (*(code *)*puVar5)(unaff_x23,puVar5[1]);
        *(undefined8 *)(puVar3 + -0x60) = 0;
        *(undefined8 *)(puVar3 + -0x58) = 0;
        func_0x041d69f0(puVar3 + -0x60,uVar12,1,0);
        unaff_x27 = puVar2;
        if (unaff_x22 != (long *)0x0) {
          lVar8 = *unaff_x22;
          uVar12 = *(undefined8 *)(puVar3 + -0x60);
          unaff_x24 = *(undefined8 *)(puVar3 + -0x58);
          unaff_x25 = *(long *)PTR_DAT_087b5e20;
          uVar9 = (ulong)*(ushort *)(lVar8 + 0x12e);
          if (uVar9 != 0) {
            piVar10 = (int *)(*(long *)(lVar8 + 0xb0) + 8);
            do {
              if (*(long *)(piVar10 + -2) == *(long *)(unaff_x25 + 0x20)) {
                lVar8 = lVar8 + (long)(int)(*piVar10 + (uint)*(ushort *)(unaff_x25 + 0x50)) * 0x10 +
                        0x138;
                goto LAB_0428b1b0;
              }
              uVar9 = uVar9 - 1;
              piVar10 = piVar10 + 4;
            } while (uVar9 != 0);
          }
          lVar8 = func_0x03b70e70(unaff_x22);
LAB_0428b1b0:
          lVar8 = func_0x03b38be8(*(undefined8 *)(lVar8 + 8),unaff_x25);
          (**(code **)(lVar8 + 8))(unaff_x22,uVar12,unaff_x24,lVar8);
          unaff_x23 = *(long **)(lVar7 + 0xe0);
          if (unaff_x23 != (long *)0x0) {
            lVar8 = *unaff_x23;
            plVar11 = *(long **)(lVar7 + 0x60);
            uVar9 = (ulong)*(ushort *)(lVar8 + 0x12e);
            if (uVar9 != 0) {
              piVar10 = (int *)(*(long *)(lVar8 + 0xb0) + 8);
              do {
                if (*(long *)(piVar10 + -2) == *(long *)puVar2) {
                  puVar5 = (undefined8 *)(lVar8 + (long)(*piVar10 + 10) * 0x10 + 0x138);
                  goto LAB_0428b230;
                }
                uVar9 = uVar9 - 1;
                piVar10 = piVar10 + 4;
              } while (uVar9 != 0);
            }
            puVar5 = (undefined8 *)func_0x03b70e70(unaff_x23,*(long *)puVar2,10);
LAB_0428b230:
            plVar6 = (long *)(*(code *)*puVar5)(unaff_x23,puVar5[1]);
            unaff_x22 = (long *)0x0;
            if (plVar11 != (long *)0x0) {
              lVar8 = *plVar11;
              uVar9 = (ulong)*(ushort *)(lVar8 + 0x12e);
              if (uVar9 != 0) {
                piVar10 = (int *)(*(long *)(lVar8 + 0xb0) + 8);
                do {
                  if (*(long *)(piVar10 + -2) == *(long *)PTR_DAT_087b5e18) {
                    puVar5 = (undefined8 *)(lVar8 + (long)(*piVar10 + 5) * 0x10 + 0x138);
                    goto LAB_0428b29c;
                  }
                  uVar9 = uVar9 - 1;
                  piVar10 = piVar10 + 4;
                } while (uVar9 != 0);
              }
              puVar5 = (undefined8 *)func_0x03b70e70(plVar11,*(long *)PTR_DAT_087b5e18,5);
LAB_0428b29c:
              (*(code *)*puVar5)(plVar11,plVar6,puVar5[1]);
              plVar11 = *(long **)(lVar7 + 0x78);
              unaff_x22 = (long *)0x0;
              unaff_x23 = plVar6;
              if (plVar11 != (long *)0x0) {
                lVar8 = *plVar11;
                uVar9 = (ulong)*(ushort *)(lVar8 + 0x12e);
                if (uVar9 != 0) {
                  piVar10 = (int *)(*(long *)(lVar8 + 0xb0) + 8);
                  do {
                    if (*(long *)(piVar10 + -2) == *(long *)PTR_DAT_087b3780) {
                      puVar5 = (undefined8 *)(lVar8 + (long)*piVar10 * 0x10 + 0x138);
                      goto LAB_0428b308;
                    }
                    uVar9 = uVar9 - 1;
                    piVar10 = piVar10 + 4;
                  } while (uVar9 != 0);
                }
                puVar5 = (undefined8 *)func_0x03b70e70(plVar11,*(long *)PTR_DAT_087b3780,0);
LAB_0428b308:
                (*(code *)*puVar5)(plVar11,2,puVar5[1]);
                plVar11 = (long *)*puVar4;
                unaff_x22 = (long *)0x0;
                if (plVar11 != (long *)0x0) {
                  lVar8 = *plVar11;
                  uVar9 = (ulong)*(ushort *)(lVar8 + 0x12e);
                  if (uVar9 != 0) {
                    piVar10 = (int *)(*(long *)(lVar8 + 0xb0) + 8);
                    do {
                      if (*(long *)(piVar10 + -2) == *(long *)unaff_x26) {
                        puVar5 = (undefined8 *)(lVar8 + (long)(*piVar10 + 5) * 0x10 + 0x138);
                        goto LAB_0428b370;
                      }
                      uVar9 = uVar9 - 1;
                      piVar10 = piVar10 + 4;
                    } while (uVar9 != 0);
                  }
                  puVar5 = (undefined8 *)func_0x03b70e70(plVar11,*(long *)unaff_x26,5);
LAB_0428b370:
                  (*(code *)*puVar5)(plVar11,puVar5[1]);
                  plVar11 = *(long **)(lVar7 + 0x80);
                  unaff_x22 = (long *)0x0;
                  if (plVar11 != (long *)0x0) {
                    lVar8 = *plVar11;
                    uVar12 = *(undefined8 *)(lVar7 + 0xe0);
                    uVar9 = (ulong)*(ushort *)(lVar8 + 0x12e);
                    if (uVar9 == 0) goto LAB_0428b3c0;
                    piVar10 = (int *)(*(long *)(lVar8 + 0xb0) + 8);
                    goto LAB_0428b3a8;
                  }
                }
              }
            }
          }
        }
      }
      lVar8 = func_0x03b38d18();
      *(code **)(puVar3 + -0x70) =
           il2cpp_GameServices_EncounterMission_EncounterMissionService__Cleanup;
      *(long *)(puVar3 + -0x68) = lVar7;
      il2cpp_GameServices_EncounterMission_EncounterMissionService__StopSpawnProcess();
      if (*(long *)(lVar8 + 0xc0) == 0) {
        return;
      }
      il2cpp_GameServices_EncounterMission_EncounterMissionService__SendAnalytics(lVar8,0xb);
      pcVar13 = *(code **)(puVar3 + -0x70);
      param_2 = *(ulong *)(puVar3 + -0x68);
      puVar3 = puVar3 + -0x60;
      lVar7 = lVar8;
    } while( true );
  }
  lVar7 = *plVar11;
  fVar15 = *(float *)(param_1 + 0x19);
  uVar12 = param_1[0x1c];
  uVar9 = (ulong)*(ushort *)(lVar7 + 0x12e);
  if (uVar9 != 0) {
    piVar10 = (int *)(*(long *)(lVar7 + 0xb0) + 8);
    do {
      if (*(long *)(piVar10 + -2) == *(long *)PTR_DAT_087bbb00) {
        puVar4 = (undefined8 *)(lVar7 + (long)*piVar10 * 0x10 + 0x138);
        goto LAB_0428af44;
      }
      uVar9 = uVar9 - 1;
      piVar10 = piVar10 + 4;
    } while (uVar9 != 0);
  }
  puVar4 = (undefined8 *)func_0x03b70e70(plVar11,*(long *)PTR_DAT_087bbb00,0);
LAB_0428af44:
  fVar14 = (fVar14 - fVar15) * 1000.0;
  iVar1 = -0x80000000;
  if (fVar14 != INFINITY) {
    iVar1 = (int)fVar14;
  }
                    /* WARNING: Could not recover jumptable at 0x0428af88. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)*puVar4)(plVar11,param_2,iVar1,uVar12,puVar4[1]);
  return;
  while( true ) {
    uVar9 = uVar9 - 1;
    piVar10 = piVar10 + 4;
    if (uVar9 == 0) break;
LAB_0428b3a8:
    if (*(long *)(piVar10 + -2) == *(long *)PTR_DAT_087b54b8) {
      puVar5 = (undefined8 *)(lVar8 + (long)(*piVar10 + 1) * 0x10 + 0x138);
      goto LAB_0428b3e0;
    }
  }
LAB_0428b3c0:
  puVar5 = (undefined8 *)func_0x03b70e70(plVar11,*(long *)PTR_DAT_087b54b8,1);
LAB_0428b3e0:
  (*(code *)*puVar5)(plVar11,uVar12,0,puVar5[1]);
  *(undefined8 *)(lVar7 + 0xc0) = 0;
  func_0x03b38a1c(puVar4,0);
  *(undefined8 *)(lVar7 + 0xe0) = 0;
  func_0x03b38a1c(param_1,0);
  *(undefined1 *)(lVar7 + 0xe8) = 0;
  return;
}


