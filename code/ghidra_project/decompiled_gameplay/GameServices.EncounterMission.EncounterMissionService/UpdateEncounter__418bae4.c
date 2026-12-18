// GameServices.EncounterMission.EncounterMissionService::UpdateEncounter
// ELF VA: 0x418bae4  (Ghidra address 0x428bae4, image base 0x100000)
// exported by scripts/ghidra/ExportGameplayDecomp.java (Ghidra headless)

undefined1  [16]
il2cpp_GameServices_EncounterMission_EncounterMissionService__UpdateEncounter
          (undefined1 param_1 [16],float param_2,float param_3,long param_4)

{
  undefined *puVar1;
  undefined *puVar2;
  int iVar3;
  undefined8 uVar4;
  undefined8 uVar5;
  undefined8 *puVar6;
  long *plVar7;
  long *plVar8;
  undefined4 uVar9;
  long lVar10;
  long lVar11;
  ulong uVar12;
  int *piVar13;
  long unaff_x19;
  long *unaff_x20;
  long *plVar14;
  undefined8 *unaff_x21;
  long *unaff_x22;
  long *unaff_x23;
  undefined8 unaff_x24;
  long unaff_x25;
  undefined *unaff_x26;
  undefined *unaff_x27;
  code *unaff_x30;
  float fVar15;
  undefined8 extraout_d0;
  undefined1 auVar16 [16];
  undefined8 extraout_var;
  undefined1 auVar17 [16];
  float fVar18;
  undefined1 auVar19 [12];
  undefined8 uStack_78;
  undefined8 uStack_70;
  undefined8 uStack_68;
  code *pcStack_60;
  long *plStack_58;
  code *pcStack_50;
  long lStack_48;
  code *pcStack_40;
  
  if ((bRam0000000008d6ef79 & 1) == 0) {
    func_0x03b38a70(PTR_DAT_087a1930);
    func_0x03b38a70(PTR_DAT_087a75e8);
    func_0x03b38a70(PTR_DAT_087a75f0);
    func_0x03b38a70(PTR_DAT_087a75f8);
    bRam0000000008d6ef79 = 1;
  }
  plVar14 = *(long **)(param_4 + 0x20);
  if (plVar14 != (long *)0x0) {
    lVar10 = *plVar14;
    uVar12 = (ulong)*(ushort *)(lVar10 + 0x12e);
    if (uVar12 != 0) {
      piVar13 = (int *)(*(long *)(lVar10 + 0xb0) + 8);
      do {
        if (*(long *)(piVar13 + -2) == *(long *)PTR_DAT_087a75e8) {
          puVar6 = (undefined8 *)(lVar10 + (long)(*piVar13 + 4) * 0x10 + 0x138);
          goto code_r0x0428bb98;
        }
        uVar12 = uVar12 - 1;
        piVar13 = piVar13 + 4;
      } while (uVar12 != 0);
    }
    puVar6 = (undefined8 *)func_0x03b70e70(plVar14,*(long *)PTR_DAT_087a75e8,4);
code_r0x0428bb98:
    plVar7 = (long *)(*(code *)*puVar6)(plVar14,puVar6[1]);
    if (plVar7 != (long *)0x0) {
      lVar10 = *plVar7;
      uVar12 = (ulong)*(ushort *)(lVar10 + 0x12e);
      if (uVar12 != 0) {
        piVar13 = (int *)(*(long *)(lVar10 + 0xb0) + 8);
        do {
          if (*(long *)(piVar13 + -2) == *(long *)PTR_DAT_087a75f8) {
            puVar6 = (undefined8 *)(lVar10 + (long)(*piVar13 + 0x10) * 0x10 + 0x138);
            goto code_r0x0428bc04;
          }
          uVar12 = uVar12 - 1;
          piVar13 = piVar13 + 4;
        } while (uVar12 != 0);
      }
      puVar6 = (undefined8 *)func_0x03b70e70(plVar7,*(long *)PTR_DAT_087a75f8,0x10);
code_r0x0428bc04:
      plVar8 = (long *)(*(code *)*puVar6)(plVar7,puVar6[1]);
      plVar14 = plVar7;
      if (plVar8 != (long *)0x0) {
        lVar10 = *plVar8;
        uVar12 = (ulong)*(ushort *)(lVar10 + 0x12e);
        if (uVar12 != 0) {
          piVar13 = (int *)(*(long *)(lVar10 + 0xb0) + 8);
          do {
            if (*(long *)(piVar13 + -2) == *(long *)PTR_DAT_087a75f0) {
              puVar6 = (undefined8 *)(lVar10 + (long)(*piVar13 + 0xe) * 0x10 + 0x138);
              goto code_r0x0428bc70;
            }
            uVar12 = uVar12 - 1;
            piVar13 = piVar13 + 4;
          } while (uVar12 != 0);
        }
        puVar6 = (undefined8 *)func_0x03b70e70(plVar8,*(long *)PTR_DAT_087a75f0,0xe);
code_r0x0428bc70:
        fVar15 = (float)(*(code *)*puVar6)(plVar8,puVar6[1]);
        fVar15 = fVar15 - *(float *)(param_4 + 0xa0);
        param_2 = param_2 - *(float *)(param_4 + 0xa4);
        param_3 = param_3 - *(float *)(param_4 + 0xa8);
        fVar15 = param_3 * param_3 + fVar15 * fVar15 + param_2 * param_2;
        lVar10 = param_4;
        if (*(char *)(param_4 + 0xe8) == '\0') {
          if (fVar15 <= *(float *)(param_4 + 0xac)) {
            auVar16 = il2cpp_GameServices_EncounterMission_EncounterMissionService__SendAnalytics
                                (param_4,3);
            *(undefined1 *)(param_4 + 0xe8) = 1;
            return auVar16;
          }
          if (*(float *)(param_4 + 0xb0) <= fVar15) {
            uVar4 = 4;
          }
          else {
            fVar15 = *(float *)(param_4 + 0xb4);
            auVar16 = func_0x07b99c30(0);
            if (auVar16._0_4_ < fVar15) {
              return auVar16;
            }
            uVar4 = 5;
          }
          puVar1 = PTR_DAT_087bbb10;
          if ((bRam0000000008d6ef7a & 1) == 0) {
            func_0x03b38a70(PTR_DAT_087bbb10);
            bRam0000000008d6ef7a = 1;
          }
          il2cpp_GameServices_EncounterMission_EncounterMissionService__SendAnalytics(param_4,uVar4)
          ;
          uVar4 = *(undefined8 *)(param_4 + 0x68);
          uVar5 = *(undefined8 *)(param_4 + 0x70);
          plVar14 = (long *)func_0x03b38d08(*(undefined8 *)puVar1);
          func_0x04318a2c(plVar14,uVar4,uVar5,0);
          if (plVar14 == (long *)0x0) {
            lVar10 = func_0x03b38d18();
            pcStack_50 = 
            il2cpp_GameServices_EncounterMission_EncounterMissionService__TryCompleteCurrentEncounterByCheats
            ;
            pcStack_40 = (code *)plVar14;
            if ((bRam0000000008d6ef73 & 1) == 0) {
              func_0x03b38a70(PTR_DAT_087b3ac0);
              bRam0000000008d6ef73 = 1;
            }
            plVar14 = *(long **)(lVar10 + 0xc0);
            if (plVar14 == (long *)0x0) {
              lVar10 = func_0x03b38d18();
              pcStack_60 = (code *)0x8d6e000;
              uStack_70 = uVar5;
              uStack_68 = uVar4;
              plStack_58 = plVar14;
              if ((bRam0000000008d6ef74 & 1) == 0) {
                func_0x03b38a70(PTR_DAT_087b58d8);
                func_0x03b38a70(PTR_DAT_087b1738);
                func_0x03b38a70(PTR_DAT_08799210);
                bRam0000000008d6ef74 = 1;
              }
              plVar14 = *(long **)(lVar10 + 0x10);
              uStack_78 = 0;
              if (plVar14 != (long *)0x0) {
                lVar11 = *plVar14;
                uVar12 = (ulong)*(ushort *)(lVar11 + 0x12e);
                if (uVar12 != 0) {
                  piVar13 = (int *)(*(long *)(lVar11 + 0xb0) + 8);
                  do {
                    if (*(long *)(piVar13 + -2) == *(long *)PTR_DAT_087b58d8) {
                      puVar6 = (undefined8 *)(lVar11 + (long)*piVar13 * 0x10 + 0x138);
                      goto LAB_0428b794;
                    }
                    uVar12 = uVar12 - 1;
                    piVar13 = piVar13 + 4;
                  } while (uVar12 != 0);
                }
                puVar6 = (undefined8 *)func_0x03b70e70(plVar14,*(long *)PTR_DAT_087b58d8,0);
LAB_0428b794:
                uVar4 = (*(code *)*puVar6)(plVar14,puVar6[1]);
                puVar1 = PTR_DAT_08799210;
                plVar14 = *(long **)(lVar10 + 0x18);
                if (plVar14 != (long *)0x0) {
                  lVar11 = *plVar14;
                  uVar12 = (ulong)*(ushort *)(lVar11 + 0x12e);
                  if (uVar12 != 0) {
                    piVar13 = (int *)(*(long *)(lVar11 + 0xb0) + 8);
                    do {
                      if (*(long *)(piVar13 + -2) == *(long *)PTR_DAT_087b1738) {
                        puVar6 = (undefined8 *)(lVar11 + (long)*piVar13 * 0x10 + 0x138);
                        goto LAB_0428b808;
                      }
                      uVar12 = uVar12 - 1;
                      piVar13 = piVar13 + 4;
                    } while (uVar12 != 0);
                  }
                  puVar6 = (undefined8 *)func_0x03b70e70(plVar14,*(long *)PTR_DAT_087b1738,0);
LAB_0428b808:
                  uVar5 = (*(code *)*puVar6)(plVar14,puVar6[1]);
                  lVar11 = *(long *)puVar1;
                  if (*(int *)(lVar11 + 0xe4) == 0) {
                    func_0x03b38bec(lVar11);
                  }
                  uStack_78 = func_0x0818f6ec(uVar4,uVar5,0);
                  uVar12 = 0;
                  if (*(long *)(lVar10 + 0xc0) == 0) {
                    if (*(int *)(*(long *)puVar1 + 0xe4) == 0) {
                      func_0x03b38bec(0);
                    }
                    iVar3 = func_0x0818ec08(&uStack_78,0);
                    uVar12 = (ulong)(uint)(float)iVar3;
                  }
                  auVar16._8_8_ = 0;
                  auVar16._0_8_ = uVar12;
                  return auVar16;
                }
              }
              lVar10 = func_0x03b38d18();
              if (*(long *)(lVar10 + 0xc0) == 0) {
                return ZEXT816(0);
              }
              fVar18 = *(float *)(lVar10 + 0xb4);
              fVar15 = (float)func_0x07b99c30(0);
              return ZEXT416((uint)(fVar18 - fVar15));
            }
            lVar10 = *plVar14;
            uVar12 = (ulong)*(ushort *)(lVar10 + 0x12e);
            if (uVar12 != 0) {
              piVar13 = (int *)(*(long *)(lVar10 + 0xb0) + 8);
              do {
                if (*(long *)(piVar13 + -2) == *(long *)PTR_DAT_087b3ac0) {
                  puVar6 = (undefined8 *)(lVar10 + (long)(*piVar13 + 7) * 0x10 + 0x138);
                  goto LAB_0428b6d0;
                }
                uVar12 = uVar12 - 1;
                piVar13 = piVar13 + 4;
              } while (uVar12 != 0);
            }
            puVar6 = (undefined8 *)func_0x03b70e70(plVar14,*(long *)PTR_DAT_087b3ac0,7);
LAB_0428b6d0:
                    /* WARNING: Could not recover jumptable at 0x0428b6e4. Too many branches */
                    /* WARNING: Treating indirect jump as call */
            auVar16 = (*(code *)*puVar6)(plVar14,0,puVar6[1]);
            return auVar16;
          }
          auVar16 = (**(code **)(*plVar14 + 0x198))(plVar14,*(undefined8 *)(*plVar14 + 0x1a0));
          auVar16 = func_0x075e8298(auVar16._0_8_,auVar16._8_8_,0);
          goto il2cpp_GameServices_EncounterMission_EncounterMissionService__DestroyCurrentMission;
        }
        if (fVar15 <= *(float *)(param_4 + 0xb0)) {
          return ZEXT416((uint)fVar15);
        }
        il2cpp_GameServices_EncounterMission_EncounterMissionService__SendAnalytics(param_4,7);
        plVar7 = *(long **)(param_4 + 0x88);
        plVar14 = (long *)0x0;
        if (plVar7 != (long *)0x0) {
          lVar11 = *plVar7;
          uVar12 = (ulong)*(ushort *)(lVar11 + 0x12e);
          if (uVar12 != 0) {
            piVar13 = (int *)(*(long *)(lVar11 + 0xb0) + 8);
            do {
              if (*(long *)(piVar13 + -2) == *(long *)PTR_DAT_087a1930) {
                puVar6 = (undefined8 *)(lVar11 + (long)(*piVar13 + 0xf) * 0x10 + 0x138);
                goto code_r0x0428bd80;
              }
              uVar12 = uVar12 - 1;
              piVar13 = piVar13 + 4;
            } while (uVar12 != 0);
          }
          puVar6 = (undefined8 *)func_0x03b70e70(plVar7,*(long *)PTR_DAT_087a1930,0xf);
code_r0x0428bd80:
          auVar16 = (*(code *)*puVar6)(plVar7,puVar6[1]);
          goto il2cpp_GameServices_EncounterMission_EncounterMissionService__DestroyCurrentMission;
        }
      }
    }
  }
  unaff_x20 = plVar14;
  auVar19 = func_0x03b38d18();
  lVar10 = auVar19._0_8_;
  pcStack_40 = il2cpp_GameServices_EncounterMission_EncounterMissionService__MissionCompleteHandler;
  if ((bRam0000000008d6ef7b & 1) == 0) {
    func_0x03b38a70(PTR_DAT_087b5218);
    func_0x03b38a70(PTR_DAT_087a1930);
    func_0x03b38a70(PTR_DAT_087b1610);
    bRam0000000008d6ef7b = 1;
  }
  lVar11 = *(long *)(lVar10 + 0xd8);
  if (lVar11 != 0) {
    (**(code **)(lVar11 + 0x18))
              (*(undefined8 *)(lVar11 + 0x40),*(undefined8 *)(lVar10 + 0xe0),
               *(undefined8 *)(lVar11 + 0x28));
  }
  uVar9 = 0xc;
  if (auVar19._8_4_ != 0) {
    uVar9 = 0xd;
  }
  il2cpp_GameServices_EncounterMission_EncounterMissionService__SendAnalytics(lVar10,uVar9);
  plVar14 = *(long **)(lVar10 + 0x88);
  if (plVar14 != (long *)0x0) {
    lVar11 = *plVar14;
    uVar12 = (ulong)*(ushort *)(lVar11 + 0x12e);
    if (uVar12 != 0) {
      piVar13 = (int *)(*(long *)(lVar11 + 0xb0) + 8);
      do {
        if (*(long *)(piVar13 + -2) == *(long *)PTR_DAT_087a1930) {
          puVar6 = (undefined8 *)(lVar11 + (long)(*piVar13 + 0xf) * 0x10 + 0x138);
          goto code_r0x0428be94;
        }
        uVar12 = uVar12 - 1;
        piVar13 = piVar13 + 4;
      } while (uVar12 != 0);
    }
    puVar6 = (undefined8 *)func_0x03b70e70(plVar14,*(long *)PTR_DAT_087a1930,0xf);
code_r0x0428be94:
    (*(code *)*puVar6)(plVar14,puVar6[1]);
    plVar7 = *(long **)(lVar10 + 0xe0);
    if (plVar7 != (long *)0x0) {
      lVar11 = *plVar7;
      plVar8 = *(long **)(lVar10 + 0x58);
      uVar12 = (ulong)*(ushort *)(lVar11 + 0x12e);
      if (uVar12 != 0) {
        piVar13 = (int *)(*(long *)(lVar11 + 0xb0) + 8);
        do {
          if (*(long *)(piVar13 + -2) == *(long *)PTR_DAT_087b1610) {
            puVar6 = (undefined8 *)(lVar11 + (long)(*piVar13 + 0xd) * 0x10 + 0x138);
            goto LAB_0428bf04;
          }
          uVar12 = uVar12 - 1;
          piVar13 = piVar13 + 4;
        } while (uVar12 != 0);
      }
      puVar6 = (undefined8 *)func_0x03b70e70(plVar7,*(long *)PTR_DAT_087b1610,0xd);
LAB_0428bf04:
      uVar4 = (*(code *)*puVar6)(plVar7,puVar6[1]);
      plVar14 = (long *)0x0;
      if (plVar8 != (long *)0x0) {
        lVar11 = *plVar8;
        uVar12 = (ulong)*(ushort *)(lVar11 + 0x12e);
        if (uVar12 != 0) {
          piVar13 = (int *)(*(long *)(lVar11 + 0xb0) + 8);
          do {
            if (*(long *)(piVar13 + -2) == *(long *)PTR_DAT_087b5218) {
              puVar6 = (undefined8 *)(lVar11 + (long)(*piVar13 + 2) * 0x10 + 0x138);
              goto LAB_0428bf70;
            }
            uVar12 = uVar12 - 1;
            piVar13 = piVar13 + 4;
          } while (uVar12 != 0);
        }
        puVar6 = (undefined8 *)func_0x03b70e70(plVar8,*(long *)PTR_DAT_087b5218,2);
LAB_0428bf70:
        auVar16 = (*(code *)*puVar6)(plVar8,uVar4,puVar6[1]);
        register0x00000008 = (BADSPACEBASE *)((long)register0x00000008 + -0x20);
        unaff_x19 = param_4;
        unaff_x30 = pcStack_40;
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
          *(long **)((long)register0x00000008 + -0x10) = unaff_x20;
          *(long *)((long)register0x00000008 + -8) = unaff_x19;
          if ((bRam0000000008d6ef72 & 1) == 0) {
            func_0x03b38a70(PTR_DAT_087b5e08);
            func_0x03b38a70(PTR_DAT_087bbb08);
            func_0x03b38a70(PTR_DAT_087b5e18);
            func_0x03b38a70(PTR_DAT_087b3780);
            func_0x03b38a70(PTR_DAT_087b54b8);
            func_0x03b38a70(PTR_DAT_087b1610);
            func_0x03b38a70(PTR_DAT_087b3ac0);
            auVar16 = func_0x03b38a70(PTR_DAT_087b5e20);
            bRam0000000008d6ef72 = 1;
          }
          puVar1 = PTR_DAT_087bbb08;
          unaff_x26 = PTR_DAT_087b3ac0;
          unaff_x20 = (long *)(lVar10 + 0xc0);
          plVar14 = (long *)*unaff_x20;
          if (plVar14 == (long *)0x0) {
            return auVar16;
          }
          unaff_x22 = (long *)func_0x03b38d08(*(undefined8 *)PTR_DAT_087b5e08);
          func_0x066d2ef8(unaff_x22,lVar10,*(undefined8 *)puVar1,0);
          lVar11 = *plVar14;
          uVar12 = (ulong)*(ushort *)(lVar11 + 0x12e);
          if (uVar12 != 0) {
            piVar13 = (int *)(*(long *)(lVar11 + 0xb0) + 8);
            do {
              if (*(long *)(piVar13 + -2) == *(long *)unaff_x26) {
                puVar6 = (undefined8 *)(lVar11 + (long)(*piVar13 + 1) * 0x10 + 0x138);
                goto LAB_0428b0b0;
              }
              uVar12 = uVar12 - 1;
              piVar13 = piVar13 + 4;
            } while (uVar12 != 0);
          }
          puVar6 = (undefined8 *)func_0x03b70e70(plVar14,*(long *)unaff_x26,1);
LAB_0428b0b0:
          (*(code *)*puVar6)(plVar14,unaff_x22,puVar6[1]);
          puVar1 = PTR_DAT_087b1610;
          unaff_x21 = (undefined8 *)(lVar10 + 0xe0);
          unaff_x23 = (long *)*unaff_x21;
          if (unaff_x23 != (long *)0x0) {
            lVar11 = *unaff_x23;
            unaff_x22 = *(long **)(lVar10 + 0x50);
            uVar12 = (ulong)*(ushort *)(lVar11 + 0x12e);
            if (uVar12 != 0) {
              piVar13 = (int *)(*(long *)(lVar11 + 0xb0) + 8);
              do {
                if (*(long *)(piVar13 + -2) == *(long *)PTR_DAT_087b1610) {
                  puVar6 = (undefined8 *)(lVar11 + (long)(*piVar13 + 2) * 0x10 + 0x138);
                  goto LAB_0428b128;
                }
                uVar12 = uVar12 - 1;
                piVar13 = piVar13 + 4;
              } while (uVar12 != 0);
            }
            puVar6 = (undefined8 *)func_0x03b70e70(unaff_x23,*(long *)PTR_DAT_087b1610,2);
LAB_0428b128:
            uVar4 = (*(code *)*puVar6)(unaff_x23,puVar6[1]);
            *(undefined8 *)((long)register0x00000008 + -0x60) = 0;
            *(undefined8 *)((long)register0x00000008 + -0x58) = 0;
            func_0x041d69f0((undefined1 *)((long)register0x00000008 + -0x60),uVar4,1,0);
            unaff_x27 = puVar1;
            if (unaff_x22 != (long *)0x0) {
              lVar11 = *unaff_x22;
              uVar4 = *(undefined8 *)((long)register0x00000008 + -0x60);
              unaff_x24 = *(undefined8 *)((long)register0x00000008 + -0x58);
              unaff_x25 = *(long *)PTR_DAT_087b5e20;
              uVar12 = (ulong)*(ushort *)(lVar11 + 0x12e);
              if (uVar12 != 0) {
                piVar13 = (int *)(*(long *)(lVar11 + 0xb0) + 8);
                do {
                  if (*(long *)(piVar13 + -2) == *(long *)(unaff_x25 + 0x20)) {
                    lVar11 = lVar11 + (long)(int)(*piVar13 + (uint)*(ushort *)(unaff_x25 + 0x50)) *
                                      0x10 + 0x138;
                    goto LAB_0428b1b0;
                  }
                  uVar12 = uVar12 - 1;
                  piVar13 = piVar13 + 4;
                } while (uVar12 != 0);
              }
              lVar11 = func_0x03b70e70(unaff_x22);
LAB_0428b1b0:
              lVar11 = func_0x03b38be8(*(undefined8 *)(lVar11 + 8),unaff_x25);
              (**(code **)(lVar11 + 8))(unaff_x22,uVar4,unaff_x24,lVar11);
              unaff_x23 = *(long **)(lVar10 + 0xe0);
              if (unaff_x23 != (long *)0x0) {
                lVar11 = *unaff_x23;
                plVar14 = *(long **)(lVar10 + 0x60);
                uVar12 = (ulong)*(ushort *)(lVar11 + 0x12e);
                if (uVar12 != 0) {
                  piVar13 = (int *)(*(long *)(lVar11 + 0xb0) + 8);
                  do {
                    if (*(long *)(piVar13 + -2) == *(long *)puVar1) {
                      puVar6 = (undefined8 *)(lVar11 + (long)(*piVar13 + 10) * 0x10 + 0x138);
                      goto LAB_0428b230;
                    }
                    uVar12 = uVar12 - 1;
                    piVar13 = piVar13 + 4;
                  } while (uVar12 != 0);
                }
                puVar6 = (undefined8 *)func_0x03b70e70(unaff_x23,*(long *)puVar1,10);
LAB_0428b230:
                plVar7 = (long *)(*(code *)*puVar6)(unaff_x23,puVar6[1]);
                unaff_x22 = (long *)0x0;
                if (plVar14 != (long *)0x0) {
                  lVar11 = *plVar14;
                  uVar12 = (ulong)*(ushort *)(lVar11 + 0x12e);
                  if (uVar12 != 0) {
                    piVar13 = (int *)(*(long *)(lVar11 + 0xb0) + 8);
                    do {
                      if (*(long *)(piVar13 + -2) == *(long *)PTR_DAT_087b5e18) {
                        puVar6 = (undefined8 *)(lVar11 + (long)(*piVar13 + 5) * 0x10 + 0x138);
                        goto LAB_0428b29c;
                      }
                      uVar12 = uVar12 - 1;
                      piVar13 = piVar13 + 4;
                    } while (uVar12 != 0);
                  }
                  puVar6 = (undefined8 *)func_0x03b70e70(plVar14,*(long *)PTR_DAT_087b5e18,5);
LAB_0428b29c:
                  (*(code *)*puVar6)(plVar14,plVar7,puVar6[1]);
                  plVar14 = *(long **)(lVar10 + 0x78);
                  unaff_x22 = (long *)0x0;
                  unaff_x23 = plVar7;
                  if (plVar14 != (long *)0x0) {
                    lVar11 = *plVar14;
                    uVar12 = (ulong)*(ushort *)(lVar11 + 0x12e);
                    if (uVar12 != 0) {
                      piVar13 = (int *)(*(long *)(lVar11 + 0xb0) + 8);
                      do {
                        if (*(long *)(piVar13 + -2) == *(long *)PTR_DAT_087b3780) {
                          puVar6 = (undefined8 *)(lVar11 + (long)*piVar13 * 0x10 + 0x138);
                          goto LAB_0428b308;
                        }
                        uVar12 = uVar12 - 1;
                        piVar13 = piVar13 + 4;
                      } while (uVar12 != 0);
                    }
                    puVar6 = (undefined8 *)func_0x03b70e70(plVar14,*(long *)PTR_DAT_087b3780,0);
LAB_0428b308:
                    (*(code *)*puVar6)(plVar14,2,puVar6[1]);
                    plVar14 = (long *)*unaff_x20;
                    unaff_x22 = (long *)0x0;
                    if (plVar14 != (long *)0x0) {
                      lVar11 = *plVar14;
                      uVar12 = (ulong)*(ushort *)(lVar11 + 0x12e);
                      if (uVar12 != 0) {
                        piVar13 = (int *)(*(long *)(lVar11 + 0xb0) + 8);
                        do {
                          if (*(long *)(piVar13 + -2) == *(long *)unaff_x26) {
                            puVar6 = (undefined8 *)(lVar11 + (long)(*piVar13 + 5) * 0x10 + 0x138);
                            goto LAB_0428b370;
                          }
                          uVar12 = uVar12 - 1;
                          piVar13 = piVar13 + 4;
                        } while (uVar12 != 0);
                      }
                      puVar6 = (undefined8 *)func_0x03b70e70(plVar14,*(long *)unaff_x26,5);
LAB_0428b370:
                      (*(code *)*puVar6)(plVar14,puVar6[1]);
                      plVar14 = *(long **)(lVar10 + 0x80);
                      unaff_x22 = (long *)0x0;
                      if (plVar14 != (long *)0x0) {
                        lVar11 = *plVar14;
                        uVar4 = *(undefined8 *)(lVar10 + 0xe0);
                        uVar12 = (ulong)*(ushort *)(lVar11 + 0x12e);
                        if (uVar12 == 0) goto LAB_0428b3c0;
                        piVar13 = (int *)(*(long *)(lVar11 + 0xb0) + 8);
                        goto LAB_0428b3a8;
                      }
                    }
                  }
                }
              }
            }
          }
          lVar11 = func_0x03b38d18();
          *(code **)((long)register0x00000008 + -0x70) =
               il2cpp_GameServices_EncounterMission_EncounterMissionService__Cleanup;
          *(long *)((long)register0x00000008 + -0x68) = lVar10;
          auVar16 = il2cpp_GameServices_EncounterMission_EncounterMissionService__StopSpawnProcess()
          ;
          if (*(long *)(lVar11 + 0xc0) == 0) {
            return auVar16;
          }
          auVar16 = il2cpp_GameServices_EncounterMission_EncounterMissionService__SendAnalytics
                              (lVar11,0xb);
          unaff_x30 = *(code **)((long)register0x00000008 + -0x70);
          plVar14 = (long *)((long)register0x00000008 + -0x68);
          register0x00000008 = (BADSPACEBASE *)((long)register0x00000008 + -0x60);
          lVar10 = lVar11;
          unaff_x19 = *plVar14;
        } while( true );
      }
    }
  }
  func_0x03b38d18();
  puVar1 = PTR_DAT_08799210;
  pcStack_60 = il2cpp_GameServices_EncounterMission_EncounterMissionService___cctor;
  pcStack_50 = (code *)plVar14;
  lStack_48 = lVar10;
  if ((bRam0000000008d6ef7d & 1) == 0) {
    func_0x03b38a70(PTR_DAT_087bbb30);
    func_0x03b38a70(PTR_DAT_08799210);
    bRam0000000008d6ef7d = 1;
  }
  puVar2 = PTR_DAT_087bbb30;
  if (*(int *)(*(long *)puVar1 + 0xe4) == 0) {
    func_0x03b38bec();
  }
  uVar4 = func_0x0818f1fc(0x4014000000000000,0);
  **(undefined8 **)(*(long *)puVar2 + 0xb8) = uVar4;
  uVar4 = func_0x0818f1fc(0x3ff0000000000000,0);
  *(undefined8 *)(*(long *)(*(long *)puVar2 + 0xb8) + 8) = uVar4;
  auVar17._8_8_ = extraout_var;
  auVar17._0_8_ = extraout_d0;
  return auVar17;
  while( true ) {
    uVar12 = uVar12 - 1;
    piVar13 = piVar13 + 4;
    if (uVar12 == 0) break;
LAB_0428b3a8:
    if (*(long *)(piVar13 + -2) == *(long *)PTR_DAT_087b54b8) {
      puVar6 = (undefined8 *)(lVar11 + (long)(*piVar13 + 1) * 0x10 + 0x138);
      goto LAB_0428b3e0;
    }
  }
LAB_0428b3c0:
  puVar6 = (undefined8 *)func_0x03b70e70(plVar14,*(long *)PTR_DAT_087b54b8,1);
LAB_0428b3e0:
  (*(code *)*puVar6)(plVar14,uVar4,0,puVar6[1]);
  *(undefined8 *)(lVar10 + 0xc0) = 0;
  func_0x03b38a1c(unaff_x20,0);
  *(undefined8 *)(lVar10 + 0xe0) = 0;
  auVar16 = func_0x03b38a1c(unaff_x21,0);
  *(undefined1 *)(lVar10 + 0xe8) = 0;
  return auVar16;
}


