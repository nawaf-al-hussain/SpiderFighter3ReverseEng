// GameServices.CampaignMissionService::HandleMissionLoopComplete
// ELF VA: 0x40a8e24  (Ghidra address 0x41a8e24, image base 0x100000)
// exported by scripts/ghidra/ExportGameplayDecomp.java (Ghidra headless)

long il2cpp_GameServices_CampaignMissionService__HandleMissionLoopComplete
               (long param_1,undefined4 param_2)

{
  undefined1 auVar1 [16];
  undefined *puVar2;
  undefined8 uVar3;
  uint uVar4;
  int iVar5;
  long *plVar6;
  undefined8 *puVar7;
  int *piVar8;
  undefined8 uVar9;
  undefined8 *puVar10;
  long lVar11;
  ulong uVar12;
  int *piVar13;
  long *plVar14;
  ulong uVar15;
  long lVar16;
  undefined1 auVar17 [12];
  undefined8 uStack_c0;
  int iStack_b8;
  undefined1 auStack_b0 [16];
  undefined1 auStack_a0 [16];
  undefined8 uStack_90;
  undefined8 uStack_48;
  undefined8 uStack_40;
  undefined8 uStack_38;
  
  if ((bRam0000000008d6e92c & 1) == 0) {
    func_0x03b38a70(PTR_DAT_087b5db8);
    func_0x03b38a70(PTR_DAT_087b1608);
    func_0x03b38a70(PTR_DAT_087b5e30);
    func_0x03b38a70(PTR_DAT_087b5e38);
    func_0x03b38a70(PTR_DAT_087b5e40);
    func_0x03b38a70(PTR_DAT_087b5e48);
    func_0x03b38a70(PTR_DAT_087b5e50);
    func_0x03b38a70(PTR_DAT_087a9458);
    func_0x03b38a70(PTR_DAT_087a75f8);
    bRam0000000008d6e92c = 1;
  }
  plVar6 = (long *)il2cpp_GameServices_CampaignMissionService__get_Player(param_1);
  puVar2 = PTR_DAT_087a75f8;
  if (plVar6 != (long *)0x0) {
    lVar11 = *plVar6;
    uVar12 = (ulong)*(ushort *)(lVar11 + 0x12e);
    if (uVar12 != 0) {
      piVar8 = (int *)(*(long *)(lVar11 + 0xb0) + 8);
      do {
        if (*(long *)(piVar8 + -2) == *(long *)PTR_DAT_087a75f8) {
          puVar7 = (undefined8 *)(lVar11 + (long)(*piVar8 + 0xb) * 0x10 + 0x138);
          goto LAB_041a8f24;
        }
        uVar12 = uVar12 - 1;
        piVar8 = piVar8 + 4;
      } while (uVar12 != 0);
    }
    puVar7 = (undefined8 *)func_0x03b70e70(plVar6,*(long *)PTR_DAT_087a75f8,0xb);
LAB_041a8f24:
    plVar6 = (long *)(*(code *)*puVar7)(plVar6,puVar7[1]);
    if (plVar6 != (long *)0x0) {
      lVar11 = *plVar6;
      lVar16 = *(long *)PTR_DAT_087b5e50;
      uVar12 = (ulong)*(ushort *)(lVar11 + 0x12e);
      if (uVar12 != 0) {
        piVar8 = (int *)(*(long *)(lVar11 + 0xb0) + 8);
        do {
          if (*(long *)(piVar8 + -2) == *(long *)(lVar16 + 0x20)) {
            lVar11 = lVar11 + (long)(int)(*piVar8 + (uint)*(ushort *)(lVar16 + 0x50)) * 0x10 + 0x138
            ;
            goto LAB_041a8f94;
          }
          uVar12 = uVar12 - 1;
          piVar8 = piVar8 + 4;
        } while (uVar12 != 0);
      }
      lVar11 = func_0x03b70e70(plVar6);
LAB_041a8f94:
      lVar11 = func_0x03b38be8(*(undefined8 *)(lVar11 + 8),lVar16);
      (**(code **)(lVar11 + 8))(plVar6,0,lVar11);
      plVar6 = (long *)il2cpp_GameServices_CampaignMissionService__get_Player(param_1);
      if (plVar6 != (long *)0x0) {
        lVar11 = *plVar6;
        uVar12 = (ulong)*(ushort *)(lVar11 + 0x12e);
        if (uVar12 != 0) {
          piVar8 = (int *)(*(long *)(lVar11 + 0xb0) + 8);
          do {
            if (*(long *)(piVar8 + -2) == *(long *)puVar2) {
              puVar7 = (undefined8 *)(lVar11 + (long)(*piVar8 + 0x19) * 0x10 + 0x138);
              goto LAB_041a9014;
            }
            uVar12 = uVar12 - 1;
            piVar8 = piVar8 + 4;
          } while (uVar12 != 0);
        }
        puVar7 = (undefined8 *)func_0x03b70e70(plVar6,*(long *)puVar2,0x19);
LAB_041a9014:
        plVar6 = (long *)(*(code *)*puVar7)(plVar6,puVar7[1]);
        if (plVar6 != (long *)0x0) {
          lVar11 = *plVar6;
          uVar12 = (ulong)*(ushort *)(lVar11 + 0x12e);
          if (uVar12 != 0) {
            piVar8 = (int *)(*(long *)(lVar11 + 0xb0) + 8);
            do {
              if (*(long *)(piVar8 + -2) == *(long *)PTR_DAT_087a9458) {
                puVar7 = (undefined8 *)(lVar11 + (long)(*piVar8 + 2) * 0x10 + 0x138);
                goto LAB_041a9080;
              }
              uVar12 = uVar12 - 1;
              piVar8 = piVar8 + 4;
            } while (uVar12 != 0);
          }
          puVar7 = (undefined8 *)func_0x03b70e70(plVar6,*(long *)PTR_DAT_087a9458,2);
LAB_041a9080:
          (*(code *)*puVar7)(plVar6,0,puVar7[1]);
          plVar6 = *(long **)(param_1 + 0x40);
          if (plVar6 != (long *)0x0) {
            lVar11 = *plVar6;
            uVar12 = (ulong)*(ushort *)(lVar11 + 0x12e);
            if (uVar12 != 0) {
              piVar8 = (int *)(*(long *)(lVar11 + 0xb0) + 8);
              do {
                if (*(long *)(piVar8 + -2) == *(long *)PTR_DAT_087b1608) {
                  puVar7 = (undefined8 *)(lVar11 + (long)*piVar8 * 0x10 + 0x138);
                  goto LAB_041a90ec;
                }
                uVar12 = uVar12 - 1;
                piVar8 = piVar8 + 4;
              } while (uVar12 != 0);
            }
            puVar7 = (undefined8 *)func_0x03b70e70(plVar6,*(long *)PTR_DAT_087b1608,0);
LAB_041a90ec:
            uStack_38 = (*(code *)*puVar7)(plVar6,puVar7[1]);
            plVar6 = *(long **)(param_1 + 0x10);
            func_0x03b38a1c(&uStack_38,uStack_38);
            uVar9 = uStack_38;
            if (plVar6 != (long *)0x0) {
              lVar11 = *plVar6;
              lVar16 = *(long *)PTR_DAT_087b5e40;
              uVar12 = (ulong)*(ushort *)(lVar11 + 0x12e);
              if (uVar12 != 0) {
                piVar8 = (int *)(*(long *)(lVar11 + 0xb0) + 8);
                do {
                  if (*(long *)(piVar8 + -2) == *(long *)(lVar16 + 0x20)) {
                    lVar11 = lVar11 + (long)(int)(*piVar8 + (uint)*(ushort *)(lVar16 + 0x50)) * 0x10
                             + 0x138;
                    goto LAB_041a9170;
                  }
                  uVar12 = uVar12 - 1;
                  piVar8 = piVar8 + 4;
                } while (uVar12 != 0);
              }
              lVar11 = func_0x03b70e70(plVar6);
LAB_041a9170:
              lVar11 = func_0x03b38be8(*(undefined8 *)(lVar11 + 8),lVar16);
              (**(code **)(lVar11 + 8))(plVar6,uVar9,lVar11);
              plVar6 = *(long **)(param_1 + 0x10);
              uStack_48 = 0;
              uStack_40 = 0;
              func_0x041d9874(&uStack_48,param_2,
                              **(undefined8 **)(*(long *)(PTR_DAT_08794570 + 0x90) + 0xb8),0);
              uVar3 = uStack_40;
              uVar9 = uStack_48;
              if (plVar6 != (long *)0x0) {
                lVar11 = *plVar6;
                lVar16 = *(long *)PTR_DAT_087b5e48;
                uVar12 = (ulong)*(ushort *)(lVar11 + 0x12e);
                if (uVar12 != 0) {
                  piVar8 = (int *)(*(long *)(lVar11 + 0xb0) + 8);
                  do {
                    if (*(long *)(piVar8 + -2) == *(long *)(lVar16 + 0x20)) {
                      lVar11 = lVar11 + (long)(int)(*piVar8 + (uint)*(ushort *)(lVar16 + 0x50)) *
                                        0x10 + 0x138;
                      goto LAB_041a9220;
                    }
                    uVar12 = uVar12 - 1;
                    piVar8 = piVar8 + 4;
                  } while (uVar12 != 0);
                }
                lVar11 = func_0x03b70e70(plVar6);
LAB_041a9220:
                lVar11 = func_0x03b38be8(*(undefined8 *)(lVar11 + 8),lVar16);
                (**(code **)(lVar11 + 8))(plVar6,uVar9,uVar3,lVar11);
                puVar2 = PTR_DAT_087b5db8;
                plVar6 = *(long **)(param_1 + 0x78);
                if (plVar6 != (long *)0x0) {
                  lVar11 = *plVar6;
                  plVar14 = *(long **)(param_1 + 0x38);
                  uVar12 = (ulong)*(ushort *)(lVar11 + 0x12e);
                  if (uVar12 != 0) {
                    piVar8 = (int *)(*(long *)(lVar11 + 0xb0) + 8);
                    do {
                      if (*(long *)(piVar8 + -2) == *(long *)PTR_DAT_087b5db8) {
                        puVar7 = (undefined8 *)(lVar11 + (long)*piVar8 * 0x10 + 0x138);
                        goto LAB_041a92a4;
                      }
                      uVar12 = uVar12 - 1;
                      piVar8 = piVar8 + 4;
                    } while (uVar12 != 0);
                  }
                  puVar7 = (undefined8 *)func_0x03b70e70(plVar6,*(long *)PTR_DAT_087b5db8,0);
LAB_041a92a4:
                  uVar4 = (*(code *)*puVar7)(plVar6,puVar7[1]);
                  if (plVar14 != (long *)0x0) {
                    lVar11 = *plVar14;
                    uVar12 = (ulong)*(ushort *)(lVar11 + 0x12e);
                    if (uVar12 != 0) {
                      piVar8 = (int *)(*(long *)(lVar11 + 0xb0) + 8);
                      do {
                        if (*(long *)(piVar8 + -2) == *(long *)PTR_DAT_087b5e30) {
                          puVar7 = (undefined8 *)(lVar11 + (long)*piVar8 * 0x10 + 0x138);
                          goto LAB_041a930c;
                        }
                        uVar12 = uVar12 - 1;
                        piVar8 = piVar8 + 4;
                      } while (uVar12 != 0);
                    }
                    puVar7 = (undefined8 *)func_0x03b70e70(plVar14,*(long *)PTR_DAT_087b5e30,0);
LAB_041a930c:
                    (*(code *)*puVar7)(plVar14,(uVar4 ^ 1) & 1,puVar7[1]);
                    plVar6 = *(long **)(param_1 + 0x78);
                    if (plVar6 != (long *)0x0) {
                      lVar11 = *plVar6;
                      uVar12 = (ulong)*(ushort *)(lVar11 + 0x12e);
                      if (uVar12 != 0) {
                        piVar8 = (int *)(*(long *)(lVar11 + 0xb0) + 8);
                        do {
                          if (*(long *)(piVar8 + -2) == *(long *)puVar2) {
                            puVar7 = (undefined8 *)(lVar11 + (long)(*piVar8 + 4) * 0x10 + 0x138);
                            goto LAB_041a9374;
                          }
                          uVar12 = uVar12 - 1;
                          piVar8 = piVar8 + 4;
                        } while (uVar12 != 0);
                      }
                      puVar7 = (undefined8 *)func_0x03b70e70(plVar6,*(long *)puVar2,4);
LAB_041a9374:
                      (*(code *)*puVar7)(plVar6,puVar7[1]);
                      plVar6 = *(long **)(param_1 + 0x10);
                      if (plVar6 != (long *)0x0) {
                        lVar11 = *plVar6;
                        lVar16 = *(long *)PTR_DAT_087b5e38;
                        uVar12 = (ulong)*(ushort *)(lVar11 + 0x12e);
                        if (uVar12 != 0) {
                          piVar8 = (int *)(*(long *)(lVar11 + 0xb0) + 8);
                          do {
                            if (*(long *)(piVar8 + -2) == *(long *)(lVar16 + 0x20)) {
                              lVar11 = lVar11 + (long)(int)(*piVar8 +
                                                           (uint)*(ushort *)(lVar16 + 0x50)) * 0x10
                                       + 0x138;
                              goto LAB_041a93e4;
                            }
                            uVar12 = uVar12 - 1;
                            piVar8 = piVar8 + 4;
                          } while (uVar12 != 0);
                        }
                        lVar11 = func_0x03b70e70(plVar6);
LAB_041a93e4:
                        lVar11 = func_0x03b38be8(*(undefined8 *)(lVar11 + 8),lVar16);
                        lVar11 = (**(code **)(lVar11 + 8))(plVar6,0,lVar11);
                        return lVar11;
                      }
                    }
                  }
                }
              }
            }
          }
        }
      }
    }
  }
  piVar8 = (int *)func_0x03b38d18();
  uStack_90 = 0x41a941c;
  if ((bRam0000000008d6e92d & 1) == 0) {
    func_0x03b38a70(PTR_DAT_087b5e58);
    func_0x03b38a70(PTR_DAT_087b3780);
    func_0x03b38a70(PTR_DAT_087b1608);
    func_0x03b38a70(PTR_DAT_087b1610);
    func_0x03b38a70(PTR_DAT_087b5e60);
    func_0x03b38a70(PTR_DAT_087b3ac0);
    func_0x03b38a70(PTR_DAT_0879fa18);
    bRam0000000008d6e92d = 1;
  }
  lVar11 = *(long *)(piVar8 + 6);
  auStack_b0._0_8_ = 0;
  auStack_b0._8_8_ = 0;
  iStack_b8 = 0;
  if (*piVar8 == 0) {
    auStack_b0 = *(undefined1 (*) [16])(piVar8 + 10);
    piVar8[10] = 0;
    piVar8[0xb] = 0;
    piVar8[0xc] = 0;
    piVar8[0xd] = 0;
    *piVar8 = -1;
LAB_041a9734:
    if (cRam0000000008d6c5ea == '\0') {
      func_0x03b38a70(PTR_DAT_0879fa90);
      cRam0000000008d6c5ea = '\x01';
    }
    uVar9 = auStack_b0._0_8_;
    if ((long *)auStack_b0._0_8_ != (long *)0x0) {
      lVar16 = *(long *)auStack_b0._0_8_;
      uVar15 = auStack_b0._8_8_ & 0xffff;
      uVar12 = (ulong)*(ushort *)(lVar16 + 0x12e);
      if (uVar12 != 0) {
        piVar13 = (int *)(*(long *)(lVar16 + 0xb0) + 8);
        do {
          if (*(long *)(piVar13 + -2) == *(long *)PTR_DAT_0879fa90) {
            puVar7 = (undefined8 *)(lVar16 + (long)(*piVar13 + 2) * 0x10 + 0x138);
            goto LAB_041a97b8;
          }
          uVar12 = uVar12 - 1;
          piVar13 = piVar13 + 4;
        } while (uVar12 != 0);
      }
      puVar7 = (undefined8 *)func_0x03b70e70(auStack_b0._0_8_,*(long *)PTR_DAT_0879fa90,2);
LAB_041a97b8:
      (*(code *)*puVar7)(uVar9,uVar15,puVar7[1]);
    }
    if (lVar11 == 0) {
      func_0x03b38d18();
LAB_041a99b4:
      func_0x03b38d18();
    }
    else {
      plVar6 = *(long **)(piVar8 + 8);
      if (plVar6 == (long *)0x0) goto LAB_041a99b4;
      lVar16 = *plVar6;
      plVar14 = *(long **)(lVar11 + 0x70);
      uVar12 = (ulong)*(ushort *)(lVar16 + 0x12e);
      if (uVar12 != 0) {
        piVar13 = (int *)(*(long *)(lVar16 + 0xb0) + 8);
        do {
          if (*(long *)(piVar13 + -2) == *(long *)PTR_DAT_087b1610) {
            puVar7 = (undefined8 *)(lVar16 + (long)(*piVar13 + 1) * 0x10 + 0x138);
            goto LAB_041a9834;
          }
          uVar12 = uVar12 - 1;
          piVar13 = piVar13 + 4;
        } while (uVar12 != 0);
      }
      puVar7 = (undefined8 *)func_0x03b70e70(plVar6,*(long *)PTR_DAT_087b1610,1);
LAB_041a9834:
      uVar9 = (*(code *)*puVar7)(plVar6,puVar7[1]);
      uVar9 = func_0x03d91eac(uVar9,0);
      if (plVar14 != (long *)0x0) {
        lVar11 = *plVar14;
        uVar12 = (ulong)*(ushort *)(lVar11 + 0x12e);
        if (uVar12 != 0) {
          piVar13 = (int *)(*(long *)(lVar11 + 0xb0) + 8);
          do {
            if (*(long *)(piVar13 + -2) == *(long *)PTR_DAT_087b3780) {
              puVar7 = (undefined8 *)(lVar11 + (long)(*piVar13 + 2) * 0x10 + 0x138);
              goto LAB_041a98a8;
            }
            uVar12 = uVar12 - 1;
            piVar13 = piVar13 + 4;
          } while (uVar12 != 0);
        }
        puVar7 = (undefined8 *)func_0x03b70e70(plVar14,*(long *)PTR_DAT_087b3780,2);
LAB_041a98a8:
        (*(code *)*puVar7)(plVar14,1,uVar9,puVar7[1]);
        *piVar8 = -2;
        piVar8[8] = 0;
        piVar8[9] = 0;
        lVar11 = func_0x03b38a1c(piVar8 + 8,0);
        if (cRam0000000008d6c5e7 == '\0') {
          lVar11 = func_0x03b38a70(PTR_DAT_0879fa10);
          cRam0000000008d6c5e7 = '\x01';
        }
        plVar6 = *(long **)(piVar8 + 2);
        if (plVar6 == (long *)0x0) {
          return lVar11;
        }
        lVar11 = *plVar6;
        uVar12 = (ulong)*(ushort *)(lVar11 + 0x12e);
        if (uVar12 != 0) {
          piVar8 = (int *)(*(long *)(lVar11 + 0xb0) + 8);
          do {
            if (*(long *)(piVar8 + -2) == *(long *)PTR_DAT_0879fa10) {
              puVar7 = (undefined8 *)(lVar11 + (long)(*piVar8 + 2) * 0x10 + 0x138);
              goto LAB_041a9954;
            }
            uVar12 = uVar12 - 1;
            piVar8 = piVar8 + 4;
          } while (uVar12 != 0);
        }
        puVar7 = (undefined8 *)func_0x03b70e70(plVar6,*(long *)PTR_DAT_0879fa10,2);
LAB_041a9954:
        lVar11 = (*(code *)*puVar7)(plVar6,puVar7[1]);
        return lVar11;
      }
    }
    func_0x03b38d18();
    auVar1 = auStack_b0;
LAB_041a99bc:
    auStack_b0 = auVar1;
    func_0x03b38d18();
    auVar1 = auStack_b0;
LAB_041a99c0:
    auStack_b0 = auVar1;
    func_0x03b38d18();
  }
  else {
    auVar1 = ZEXT816(0);
    if (lVar11 == 0) goto LAB_041a99bc;
    plVar6 = *(long **)(lVar11 + 0x40);
    auVar1 = ZEXT816(0);
    if (plVar6 == (long *)0x0) goto LAB_041a99c0;
    lVar16 = *plVar6;
    uVar12 = (ulong)*(ushort *)(lVar16 + 0x12e);
    if (uVar12 != 0) {
      piVar13 = (int *)(*(long *)(lVar16 + 0xb0) + 8);
      do {
        if (*(long *)(piVar13 + -2) == *(long *)PTR_DAT_087b1608) {
          puVar7 = (undefined8 *)(lVar16 + (long)*piVar13 * 0x10 + 0x138);
          goto LAB_041a9528;
        }
        uVar12 = uVar12 - 1;
        piVar13 = piVar13 + 4;
      } while (uVar12 != 0);
    }
    puVar7 = (undefined8 *)func_0x03b70e70(plVar6,*(long *)PTR_DAT_087b1608,0);
LAB_041a9528:
    uVar9 = (*(code *)*puVar7)(plVar6,puVar7[1]);
    piVar13 = piVar8 + 8;
    *(undefined8 *)piVar13 = uVar9;
    func_0x03b38a1c(piVar13);
    plVar6 = *(long **)(lVar11 + 0x18);
    if (plVar6 != (long *)0x0) {
      lVar16 = *plVar6;
      uVar9 = *(undefined8 *)piVar13;
      uVar12 = (ulong)*(ushort *)(lVar16 + 0x12e);
      if (uVar12 != 0) {
        piVar13 = (int *)(*(long *)(lVar16 + 0xb0) + 8);
        do {
          if (*(long *)(piVar13 + -2) == *(long *)PTR_DAT_087b5e60) {
            puVar7 = (undefined8 *)(lVar16 + (long)*piVar13 * 0x10 + 0x138);
            goto LAB_041a95a8;
          }
          uVar12 = uVar12 - 1;
          piVar13 = piVar13 + 4;
        } while (uVar12 != 0);
      }
      puVar7 = (undefined8 *)func_0x03b70e70(plVar6,*(long *)PTR_DAT_087b5e60,0);
LAB_041a95a8:
      uVar9 = (*(code *)*puVar7)(plVar6,uVar9,puVar7[1]);
      puVar7 = (undefined8 *)(lVar11 + 0x88);
      *puVar7 = uVar9;
      func_0x03b38a1c(puVar7);
      plVar6 = (long *)*puVar7;
      if (plVar6 == (long *)0x0) goto LAB_041a99c8;
      lVar16 = *plVar6;
      uVar12 = (ulong)*(ushort *)(lVar16 + 0x12e);
      if (uVar12 != 0) {
        piVar13 = (int *)(*(long *)(lVar16 + 0xb0) + 8);
        do {
          if (*(long *)(piVar13 + -2) == *(long *)PTR_DAT_087b3ac0) {
            puVar7 = (undefined8 *)(lVar16 + (long)(*piVar13 + 4) * 0x10 + 0x138);
            goto LAB_041a962c;
          }
          uVar12 = uVar12 - 1;
          piVar13 = piVar13 + 4;
        } while (uVar12 != 0);
      }
      puVar7 = (undefined8 *)func_0x03b70e70(plVar6,*(long *)PTR_DAT_087b3ac0,4);
LAB_041a962c:
      auStack_a0 = (*(code *)*puVar7)(plVar6,puVar7[1]);
      puVar2 = PTR_DAT_0879fa18;
      if (*(int *)(*(long *)PTR_DAT_0879fa18 + 0xe4) == 0) {
        func_0x03b38bec();
      }
      func_0x03b38a1c(auStack_a0,0);
      uVar3 = auStack_a0._8_8_;
      uVar9 = auStack_a0._0_8_;
      auStack_b0 = auStack_a0;
      if (cRam0000000008d6c5e8 == '\0') {
        func_0x03b38a70(PTR_DAT_0879fa18);
        cRam0000000008d6c5e8 = '\x01';
      }
      if (*(int *)(*(long *)puVar2 + 0xe4) == 0) {
        func_0x03b38bec();
      }
      if (cRam0000000008d6c5e9 == '\0') {
        func_0x03b38a70(PTR_DAT_0879fa90);
        cRam0000000008d6c5e9 = '\x01';
      }
      if ((long *)uVar9 != (long *)0x0) {
        lVar16 = *(long *)uVar9;
        uVar12 = (ulong)*(ushort *)(lVar16 + 0x12e);
        if (uVar12 != 0) {
          piVar13 = (int *)(*(long *)(lVar16 + 0xb0) + 8);
          do {
            if (*(long *)(piVar13 + -2) == *(long *)PTR_DAT_0879fa90) {
              puVar7 = (undefined8 *)(lVar16 + (long)*piVar13 * 0x10 + 0x138);
              goto LAB_041a9720;
            }
            uVar12 = uVar12 - 1;
            piVar13 = piVar13 + 4;
          } while (uVar12 != 0);
        }
        puVar7 = (undefined8 *)func_0x03b70e70(uVar9,*(long *)PTR_DAT_0879fa90,0);
LAB_041a9720:
        iVar5 = (*(code *)*puVar7)(uVar9,uVar3 & 0xffffffff,puVar7[1]);
        if (iVar5 == 0) {
          *piVar8 = 0;
          *(undefined1 (*) [16])(piVar8 + 10) = auStack_b0;
          func_0x03b38a1c(piVar8 + 10,0);
          lVar11 = func_0x041b6ad4(piVar8 + 2,auStack_b0,piVar8,*(undefined8 *)PTR_DAT_087b5e58);
          return lVar11;
        }
      }
      goto LAB_041a9734;
    }
  }
  func_0x03b38d18();
LAB_041a99c8:
  auVar17 = func_0x03b38d18();
  uVar9 = auVar17._0_8_;
  if (auVar17._8_4_ == 1) {
    puVar7 = (undefined8 *)func_0x0825eb20(uVar9);
    uVar9 = func_0x03b38a84(PTR_DAT_087949f8);
    uVar12 = func_0x03b39120(uVar9,*(undefined8 *)*puVar7);
    if ((uVar12 & 1) != 0) {
      uVar9 = *puVar7;
      (&uStack_c0)[iStack_b8] = uVar9;
      iStack_b8 = iStack_b8 + 1;
      func_0x0825eb30();
      *piVar8 = -2;
      piVar13 = piVar8 + 8;
      piVar13[0] = 0;
      piVar13[1] = 0;
      func_0x03b38a1c(piVar13,0);
      lVar11 = func_0x03df8bd8(piVar8 + 2,uVar9,0);
      return lVar11;
    }
    puVar10 = (undefined8 *)func_0x0825eb50(8);
    *puVar10 = *puVar7;
    uVar9 = func_0x0825eb60(puVar10,&PTR__ZTVN10__cxxabiv117__class_type_infoE_16__08265058,0);
    func_0x0825eb30();
  }
  func_0x03c2743c(uVar9);
  lVar11 = func_0x03690690();
  return lVar11 + 8;
}


