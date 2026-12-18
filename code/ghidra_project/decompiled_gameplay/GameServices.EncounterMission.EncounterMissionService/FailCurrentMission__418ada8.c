// GameServices.EncounterMission.EncounterMissionService::FailCurrentMission
// ELF VA: 0x418ada8  (Ghidra address 0x428ada8, image base 0x100000)
// exported by scripts/ghidra/ExportGameplayDecomp.java (Ghidra headless)

void il2cpp_GameServices_EncounterMission_EncounterMissionService__FailCurrentMission
               (long param_1,int param_2)

{
  int iVar1;
  undefined *puVar2;
  undefined1 *puVar3;
  undefined8 uVar4;
  undefined8 uVar5;
  undefined8 uVar6;
  undefined8 *puVar7;
  long *plVar8;
  undefined8 uVar9;
  long lVar10;
  ulong uVar11;
  int *piVar12;
  ulong unaff_x19;
  undefined8 *unaff_x20;
  undefined8 *unaff_x21;
  long *plVar13;
  long *unaff_x22;
  long *unaff_x23;
  undefined8 unaff_x24;
  long unaff_x25;
  undefined *unaff_x26;
  undefined *unaff_x27;
  code *unaff_x30;
  float fVar14;
  float fVar15;
  undefined1 auVar16 [16];
  undefined1 auStack_e0 [128];
  int iStack_24;
  
  if (*(long *)(param_1 + 0xc0) == 0) {
    return;
  }
  if (param_2 == 0) {
    uVar9 = 9;
  }
  else {
    if (param_2 != 1) {
      iStack_24 = param_2;
      uVar9 = func_0x03b38a84(PTR_DAT_087bbad8);
      uVar9 = func_0x03b38bf4(uVar9,&iStack_24);
      uVar4 = func_0x03b38a84(PTR_DAT_087bbae0);
      uVar5 = func_0x03b38a84(PTR_DAT_087bbae8);
      uVar6 = func_0x03b38a84(PTR_DAT_087bbaf0);
      uVar9 = func_0x07ffbb34(uVar4,uVar5,uVar9,uVar6,0);
      func_0x03b38a84(PTR_DAT_087a0d28);
      uVar4 = func_0x03b38d08();
      func_0x08179a94(uVar4,uVar9,0);
      uVar9 = func_0x03b38a84(PTR_DAT_087bbaf8);
      auVar16 = func_0x03b38bdc(uVar4,uVar9);
      unaff_x21 = auVar16._0_8_;
      puVar3 = auStack_e0 + 0x80;
      unaff_x19 = auVar16._8_8_ & 0xffffffff;
      if ((bRam0000000008d6ef7c & 1) == 0) {
        func_0x03b38a70(PTR_DAT_087bbb00);
        bRam0000000008d6ef7c = 1;
      }
      fVar14 = (float)func_0x07b95a68(0);
      plVar13 = (long *)unaff_x21[0x12];
      if (plVar13 != (long *)0x0) {
        lVar10 = *plVar13;
        fVar15 = *(float *)(unaff_x21 + 0x19);
        uVar9 = unaff_x21[0x1c];
        uVar11 = (ulong)*(ushort *)(lVar10 + 0x12e);
        if (uVar11 != 0) {
          piVar12 = (int *)(*(long *)(lVar10 + 0xb0) + 8);
          do {
            if (*(long *)(piVar12 + -2) == *(long *)PTR_DAT_087bbb00) {
              puVar7 = (undefined8 *)(lVar10 + (long)*piVar12 * 0x10 + 0x138);
              goto LAB_0428af44;
            }
            uVar11 = uVar11 - 1;
            piVar12 = piVar12 + 4;
          } while (uVar11 != 0);
        }
        puVar7 = (undefined8 *)func_0x03b70e70(plVar13,*(long *)PTR_DAT_087bbb00,0);
LAB_0428af44:
        fVar14 = (fVar14 - fVar15) * 1000.0;
        iVar1 = -0x80000000;
        if (fVar14 != INFINITY) {
          iVar1 = (int)fVar14;
        }
                    /* WARNING: Could not recover jumptable at 0x0428af88. Too many branches */
                    /* WARNING: Treating indirect jump as call */
        (*(code *)*puVar7)(plVar13,unaff_x19,iVar1,uVar9,puVar7[1]);
        return;
      }
      unaff_x30 = 
      il2cpp_GameServices_EncounterMission_EncounterMissionService__DestroyCurrentMission;
      param_1 = func_0x03b38d18();
      unaff_x20 = (undefined8 *)0x0;
      goto code_r0x0428af90;
    }
    uVar9 = 8;
  }
  il2cpp_GameServices_EncounterMission_EncounterMissionService__SendAnalytics(param_1,uVar9);
  puVar3 = (undefined1 *)register0x00000008;
code_r0x0428af90:
  do {
    *(code **)(puVar3 + -0x50) = unaff_x30;
    *(undefined **)(puVar3 + -0x48) = unaff_x27;
    *(undefined **)(puVar3 + -0x40) = unaff_x26;
    *(long *)(puVar3 + -0x38) = unaff_x25;
    *(undefined8 *)(puVar3 + -0x30) = unaff_x24;
    *(long **)(puVar3 + -0x28) = unaff_x23;
    *(long **)(puVar3 + -0x20) = unaff_x22;
    *(undefined8 **)(puVar3 + -0x18) = unaff_x21;
    *(undefined8 **)(puVar3 + -0x10) = unaff_x20;
    *(ulong *)(puVar3 + -8) = unaff_x19;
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
    unaff_x20 = (undefined8 *)(param_1 + 0xc0);
    plVar13 = (long *)*unaff_x20;
    if (plVar13 == (long *)0x0) {
      return;
    }
    unaff_x22 = (long *)func_0x03b38d08(*(undefined8 *)PTR_DAT_087b5e08);
    func_0x066d2ef8(unaff_x22,param_1,*(undefined8 *)puVar2,0);
    lVar10 = *plVar13;
    uVar11 = (ulong)*(ushort *)(lVar10 + 0x12e);
    if (uVar11 != 0) {
      piVar12 = (int *)(*(long *)(lVar10 + 0xb0) + 8);
      do {
        if (*(long *)(piVar12 + -2) == *(long *)unaff_x26) {
          puVar7 = (undefined8 *)(lVar10 + (long)(*piVar12 + 1) * 0x10 + 0x138);
          goto LAB_0428b0b0;
        }
        uVar11 = uVar11 - 1;
        piVar12 = piVar12 + 4;
      } while (uVar11 != 0);
    }
    puVar7 = (undefined8 *)func_0x03b70e70(plVar13,*(long *)unaff_x26,1);
LAB_0428b0b0:
    (*(code *)*puVar7)(plVar13,unaff_x22,puVar7[1]);
    puVar2 = PTR_DAT_087b1610;
    unaff_x21 = (undefined8 *)(param_1 + 0xe0);
    unaff_x23 = (long *)*unaff_x21;
    if (unaff_x23 != (long *)0x0) {
      lVar10 = *unaff_x23;
      unaff_x22 = *(long **)(param_1 + 0x50);
      uVar11 = (ulong)*(ushort *)(lVar10 + 0x12e);
      if (uVar11 != 0) {
        piVar12 = (int *)(*(long *)(lVar10 + 0xb0) + 8);
        do {
          if (*(long *)(piVar12 + -2) == *(long *)PTR_DAT_087b1610) {
            puVar7 = (undefined8 *)(lVar10 + (long)(*piVar12 + 2) * 0x10 + 0x138);
            goto LAB_0428b128;
          }
          uVar11 = uVar11 - 1;
          piVar12 = piVar12 + 4;
        } while (uVar11 != 0);
      }
      puVar7 = (undefined8 *)func_0x03b70e70(unaff_x23,*(long *)PTR_DAT_087b1610,2);
LAB_0428b128:
      uVar9 = (*(code *)*puVar7)(unaff_x23,puVar7[1]);
      *(undefined8 *)(puVar3 + -0x60) = 0;
      *(undefined8 *)(puVar3 + -0x58) = 0;
      func_0x041d69f0(puVar3 + -0x60,uVar9,1,0);
      unaff_x27 = puVar2;
      if (unaff_x22 != (long *)0x0) {
        lVar10 = *unaff_x22;
        uVar9 = *(undefined8 *)(puVar3 + -0x60);
        unaff_x24 = *(undefined8 *)(puVar3 + -0x58);
        unaff_x25 = *(long *)PTR_DAT_087b5e20;
        uVar11 = (ulong)*(ushort *)(lVar10 + 0x12e);
        if (uVar11 != 0) {
          piVar12 = (int *)(*(long *)(lVar10 + 0xb0) + 8);
          do {
            if (*(long *)(piVar12 + -2) == *(long *)(unaff_x25 + 0x20)) {
              lVar10 = lVar10 + (long)(int)(*piVar12 + (uint)*(ushort *)(unaff_x25 + 0x50)) * 0x10 +
                       0x138;
              goto LAB_0428b1b0;
            }
            uVar11 = uVar11 - 1;
            piVar12 = piVar12 + 4;
          } while (uVar11 != 0);
        }
        lVar10 = func_0x03b70e70(unaff_x22);
LAB_0428b1b0:
        lVar10 = func_0x03b38be8(*(undefined8 *)(lVar10 + 8),unaff_x25);
        (**(code **)(lVar10 + 8))(unaff_x22,uVar9,unaff_x24,lVar10);
        unaff_x23 = *(long **)(param_1 + 0xe0);
        if (unaff_x23 != (long *)0x0) {
          lVar10 = *unaff_x23;
          plVar13 = *(long **)(param_1 + 0x60);
          uVar11 = (ulong)*(ushort *)(lVar10 + 0x12e);
          if (uVar11 != 0) {
            piVar12 = (int *)(*(long *)(lVar10 + 0xb0) + 8);
            do {
              if (*(long *)(piVar12 + -2) == *(long *)puVar2) {
                puVar7 = (undefined8 *)(lVar10 + (long)(*piVar12 + 10) * 0x10 + 0x138);
                goto LAB_0428b230;
              }
              uVar11 = uVar11 - 1;
              piVar12 = piVar12 + 4;
            } while (uVar11 != 0);
          }
          puVar7 = (undefined8 *)func_0x03b70e70(unaff_x23,*(long *)puVar2,10);
LAB_0428b230:
          plVar8 = (long *)(*(code *)*puVar7)(unaff_x23,puVar7[1]);
          unaff_x22 = (long *)0x0;
          if (plVar13 != (long *)0x0) {
            lVar10 = *plVar13;
            uVar11 = (ulong)*(ushort *)(lVar10 + 0x12e);
            if (uVar11 != 0) {
              piVar12 = (int *)(*(long *)(lVar10 + 0xb0) + 8);
              do {
                if (*(long *)(piVar12 + -2) == *(long *)PTR_DAT_087b5e18) {
                  puVar7 = (undefined8 *)(lVar10 + (long)(*piVar12 + 5) * 0x10 + 0x138);
                  goto LAB_0428b29c;
                }
                uVar11 = uVar11 - 1;
                piVar12 = piVar12 + 4;
              } while (uVar11 != 0);
            }
            puVar7 = (undefined8 *)func_0x03b70e70(plVar13,*(long *)PTR_DAT_087b5e18,5);
LAB_0428b29c:
            (*(code *)*puVar7)(plVar13,plVar8,puVar7[1]);
            plVar13 = *(long **)(param_1 + 0x78);
            unaff_x22 = (long *)0x0;
            unaff_x23 = plVar8;
            if (plVar13 != (long *)0x0) {
              lVar10 = *plVar13;
              uVar11 = (ulong)*(ushort *)(lVar10 + 0x12e);
              if (uVar11 != 0) {
                piVar12 = (int *)(*(long *)(lVar10 + 0xb0) + 8);
                do {
                  if (*(long *)(piVar12 + -2) == *(long *)PTR_DAT_087b3780) {
                    puVar7 = (undefined8 *)(lVar10 + (long)*piVar12 * 0x10 + 0x138);
                    goto LAB_0428b308;
                  }
                  uVar11 = uVar11 - 1;
                  piVar12 = piVar12 + 4;
                } while (uVar11 != 0);
              }
              puVar7 = (undefined8 *)func_0x03b70e70(plVar13,*(long *)PTR_DAT_087b3780,0);
LAB_0428b308:
              (*(code *)*puVar7)(plVar13,2,puVar7[1]);
              plVar13 = (long *)*unaff_x20;
              unaff_x22 = (long *)0x0;
              if (plVar13 != (long *)0x0) {
                lVar10 = *plVar13;
                uVar11 = (ulong)*(ushort *)(lVar10 + 0x12e);
                if (uVar11 != 0) {
                  piVar12 = (int *)(*(long *)(lVar10 + 0xb0) + 8);
                  do {
                    if (*(long *)(piVar12 + -2) == *(long *)unaff_x26) {
                      puVar7 = (undefined8 *)(lVar10 + (long)(*piVar12 + 5) * 0x10 + 0x138);
                      goto LAB_0428b370;
                    }
                    uVar11 = uVar11 - 1;
                    piVar12 = piVar12 + 4;
                  } while (uVar11 != 0);
                }
                puVar7 = (undefined8 *)func_0x03b70e70(plVar13,*(long *)unaff_x26,5);
LAB_0428b370:
                (*(code *)*puVar7)(plVar13,puVar7[1]);
                plVar13 = *(long **)(param_1 + 0x80);
                unaff_x22 = (long *)0x0;
                if (plVar13 != (long *)0x0) {
                  lVar10 = *plVar13;
                  uVar9 = *(undefined8 *)(param_1 + 0xe0);
                  uVar11 = (ulong)*(ushort *)(lVar10 + 0x12e);
                  if (uVar11 == 0) goto LAB_0428b3c0;
                  piVar12 = (int *)(*(long *)(lVar10 + 0xb0) + 8);
                  break;
                }
              }
            }
          }
        }
      }
    }
    lVar10 = func_0x03b38d18();
    *(code **)(puVar3 + -0x70) =
         il2cpp_GameServices_EncounterMission_EncounterMissionService__Cleanup;
    *(long *)(puVar3 + -0x68) = param_1;
    il2cpp_GameServices_EncounterMission_EncounterMissionService__StopSpawnProcess();
    if (*(long *)(lVar10 + 0xc0) == 0) {
      return;
    }
    il2cpp_GameServices_EncounterMission_EncounterMissionService__SendAnalytics(lVar10,0xb);
    unaff_x30 = *(code **)(puVar3 + -0x70);
    unaff_x19 = *(ulong *)(puVar3 + -0x68);
    puVar3 = puVar3 + -0x60;
    param_1 = lVar10;
  } while( true );
  while( true ) {
    uVar11 = uVar11 - 1;
    piVar12 = piVar12 + 4;
    if (uVar11 == 0) break;
    if (*(long *)(piVar12 + -2) == *(long *)PTR_DAT_087b54b8) {
      puVar7 = (undefined8 *)(lVar10 + (long)(*piVar12 + 1) * 0x10 + 0x138);
      goto LAB_0428b3e0;
    }
  }
LAB_0428b3c0:
  puVar7 = (undefined8 *)func_0x03b70e70(plVar13,*(long *)PTR_DAT_087b54b8,1);
LAB_0428b3e0:
  (*(code *)*puVar7)(plVar13,uVar9,0,puVar7[1]);
  *(undefined8 *)(param_1 + 0xc0) = 0;
  func_0x03b38a1c(unaff_x20,0);
  *(undefined8 *)(param_1 + 0xe0) = 0;
  func_0x03b38a1c(unaff_x21,0);
  *(undefined1 *)(param_1 + 0xe8) = 0;
  return;
}


