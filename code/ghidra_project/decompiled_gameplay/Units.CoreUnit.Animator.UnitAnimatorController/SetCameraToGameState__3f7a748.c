// Units.CoreUnit.Animator.UnitAnimatorController::SetCameraToGameState
// ELF VA: 0x3f7a748  (Ghidra address 0x407a748, image base 0x100000)
// exported by scripts/ghidra/ExportGameplayDecomp.java (Ghidra headless)

/* WARNING: Possible PIC construction at 0x04439be8: Changing call to branch */
/* WARNING: Possible PIC construction at 0x04439c40: Changing call to branch */
/* WARNING: Possible PIC construction at 0x04439d28: Changing call to branch */
/* WARNING: Possible PIC construction at 0x0443a378: Changing call to branch */
/* WARNING: Possible PIC construction at 0x0443a3b0: Changing call to branch */
/* WARNING: Possible PIC construction at 0x0443a4a0: Changing call to branch */
/* WARNING: Removing unreachable block (ram,0x0443a3b4) */
/* WARNING: Removing unreachable block (ram,0x0443a3b8) */
/* WARNING: Removing unreachable block (ram,0x0443a3d0) */
/* WARNING: Removing unreachable block (ram,0x0443a3d8) */
/* WARNING: Removing unreachable block (ram,0x0443a400) */
/* WARNING: Removing unreachable block (ram,0x0443a3e4) */
/* WARNING: Removing unreachable block (ram,0x0443a3f0) */
/* WARNING: Removing unreachable block (ram,0x0443a410) */
/* WARNING: Removing unreachable block (ram,0x0443a37c) */
/* WARNING: Removing unreachable block (ram,0x0443a42c) */
/* WARNING: Removing unreachable block (ram,0x0443a380) */
/* WARNING: Removing unreachable block (ram,0x0443a388) */
/* WARNING: Removing unreachable block (ram,0x0443a39c) */
/* WARNING: Removing unreachable block (ram,0x0443a430) */
/* WARNING: Removing unreachable block (ram,0x0443a434) */
/* WARNING: Removing unreachable block (ram,0x0443a3a4) */
/* WARNING: Removing unreachable block (ram,0x04439d2c) */
/* WARNING: Removing unreachable block (ram,0x04439c44) */
/* WARNING: Removing unreachable block (ram,0x04439c48) */
/* WARNING: Removing unreachable block (ram,0x04439c58) */
/* WARNING: Removing unreachable block (ram,0x04439c60) */
/* WARNING: Removing unreachable block (ram,0x04439c88) */
/* WARNING: Removing unreachable block (ram,0x04439c6c) */
/* WARNING: Removing unreachable block (ram,0x04439c78) */
/* WARNING: Removing unreachable block (ram,0x04439c98) */
/* WARNING: Removing unreachable block (ram,0x04439bec) */
/* WARNING: Removing unreachable block (ram,0x04439c10) */
/* WARNING: Removing unreachable block (ram,0x04439c18) */
/* WARNING: Removing unreachable block (ram,0x04439c2c) */
/* WARNING: Removing unreachable block (ram,0x04439c34) */
/* WARNING: Removing unreachable block (ram,0x0443a4a4) */

void il2cpp_Units_CoreUnit_Animator_UnitAnimatorController__SetCameraToGameState(long param_1)

{
  undefined *puVar1;
  undefined *puVar2;
  undefined *puVar3;
  code **ppcVar4;
  int iVar5;
  undefined8 *puVar6;
  undefined8 uVar7;
  long *plVar8;
  undefined4 uVar9;
  long lVar10;
  long lVar11;
  ulong uVar12;
  int *piVar13;
  long *plVar14;
  code *pcVar15;
  code *pcVar16;
  undefined8 unaff_x21;
  code *unaff_x22;
  float extraout_s0;
  undefined1 auVar17 [16];
  long alStack_130 [4];
  code *pcStack_110;
  code *pcStack_100;
  long *plStack_f8;
  code *pcStack_f0;
  long *plStack_e8;
  code *pcStack_e0;
  long *plStack_d8;
  code *pcStack_d0;
  code *pcStack_c8;
  code *pcStack_c0;
  undefined8 uStack_b8;
  long *plStack_b0;
  long lStack_a8;
  code *pcStack_a0;
  undefined8 uStack_98;
  undefined8 uStack_90;
  long *plStack_88;
  undefined4 uStack_34;
  
  if ((bRam0000000008d6dfb3 & 1) == 0) {
    func_0x03b38a70(PTR_DAT_087af258);
    func_0x03b38a70(PTR_DAT_087a7fe8);
    func_0x03b38a70(PTR_DAT_087a86e0);
    func_0x03b38a70(PTR_DAT_087a7d70);
    func_0x03b38a70(PTR_DAT_087a75f8);
    func_0x03b38a70(PTR_DAT_087af260);
    bRam0000000008d6dfb3 = 1;
  }
  plVar14 = *(long **)(param_1 + 0x60);
  if (plVar14 != (long *)0x0) {
    lVar10 = *plVar14;
    uVar12 = (ulong)*(ushort *)(lVar10 + 0x12e);
    if (uVar12 != 0) {
      piVar13 = (int *)(*(long *)(lVar10 + 0xb0) + 8);
      do {
        if (*(long *)(piVar13 + -2) == *(long *)PTR_DAT_087a75f8) {
          puVar6 = (undefined8 *)(lVar10 + (long)(*piVar13 + 0xd) * 0x10 + 0x138);
          goto LAB_0407a818;
        }
        uVar12 = uVar12 - 1;
        piVar13 = piVar13 + 4;
      } while (uVar12 != 0);
    }
    puVar6 = (undefined8 *)func_0x03b70e70(plVar14,*(long *)PTR_DAT_087a75f8,0xd);
LAB_0407a818:
    plVar14 = (long *)(*(code *)*puVar6)(plVar14,puVar6[1]);
    if (plVar14 != (long *)0x0) {
      lVar10 = *plVar14;
      uVar12 = (ulong)*(ushort *)(lVar10 + 0x12e);
      if (uVar12 != 0) {
        piVar13 = (int *)(*(long *)(lVar10 + 0xb0) + 8);
        do {
          if (*(long *)(piVar13 + -2) == *(long *)PTR_DAT_087a7d70) {
            puVar6 = (undefined8 *)(lVar10 + (long)(*piVar13 + 5) * 0x10 + 0x138);
            goto LAB_0407a884;
          }
          uVar12 = uVar12 - 1;
          piVar13 = piVar13 + 4;
        } while (uVar12 != 0);
      }
      puVar6 = (undefined8 *)func_0x03b70e70(plVar14,*(long *)PTR_DAT_087a7d70,5);
LAB_0407a884:
      plVar14 = (long *)(*(code *)*puVar6)(plVar14,puVar6[1]);
      if (plVar14 != (long *)0x0) {
        lVar10 = *plVar14;
        uVar12 = (ulong)*(ushort *)(lVar10 + 0x12e);
        if (uVar12 != 0) {
          piVar13 = (int *)(*(long *)(lVar10 + 0xb0) + 8);
          do {
            if (*(long *)(piVar13 + -2) == *(long *)PTR_DAT_087a86e0) {
              puVar6 = (undefined8 *)(lVar10 + (long)*piVar13 * 0x10 + 0x138);
              goto LAB_0407a8ec;
            }
            uVar12 = uVar12 - 1;
            piVar13 = piVar13 + 4;
          } while (uVar12 != 0);
        }
        puVar6 = (undefined8 *)func_0x03b70e70(plVar14,*(long *)PTR_DAT_087a86e0,0);
LAB_0407a8ec:
        uVar12 = (*(code *)*puVar6)(plVar14,puVar6[1]);
        puVar1 = PTR_DAT_087a7fe8;
        plVar14 = *(long **)(param_1 + 0x68);
        uVar9 = 8;
        if ((uVar12 & 1) == 0) {
          uVar9 = 1;
        }
        unaff_x21 = 0;
        if (plVar14 != (long *)0x0) {
          lVar10 = *plVar14;
          uVar12 = (ulong)*(ushort *)(lVar10 + 0x12e);
          if (uVar12 != 0) {
            piVar13 = (int *)(*(long *)(lVar10 + 0xb0) + 8);
            do {
              if (*(long *)(piVar13 + -2) == *(long *)PTR_DAT_087a7fe8) {
                puVar6 = (undefined8 *)(lVar10 + (long)(*piVar13 + 0xd) * 0x10 + 0x138);
                goto LAB_0407a964;
              }
              uVar12 = uVar12 - 1;
              piVar13 = piVar13 + 4;
            } while (uVar12 != 0);
          }
          puVar6 = (undefined8 *)func_0x03b70e70(plVar14,*(long *)PTR_DAT_087a7fe8,0xd);
LAB_0407a964:
          uVar7 = (*(code *)*puVar6)(plVar14,uVar9,puVar6[1]);
          puVar3 = PTR_DAT_087af260;
          puVar2 = PTR_DAT_087af258;
          plVar14 = *(long **)(param_1 + 0x68);
          unaff_x21 = 0;
          unaff_x22 = (code *)puVar1;
          if (plVar14 != (long *)0x0) {
            lVar11 = *plVar14;
            uVar12 = (ulong)*(ushort *)(lVar11 + 0x12e);
            lVar10 = *(long *)puVar1;
            if (uVar12 != 0) {
              piVar13 = (int *)(*(long *)(lVar11 + 0xb0) + 8);
              do {
                if (*(long *)(piVar13 + -2) == lVar10) {
                  puVar6 = (undefined8 *)(lVar11 + (long)(*piVar13 + 0xf) * 0x10 + 0x138);
                  goto LAB_0407a9e0;
                }
                uVar12 = uVar12 - 1;
                piVar13 = piVar13 + 4;
              } while (uVar12 != 0);
            }
            puVar6 = (undefined8 *)func_0x03b70e70(plVar14,lVar10,0xf);
LAB_0407a9e0:
            (*(code *)*puVar6)(plVar14,uVar7,puVar6[1]);
            uStack_34 = uVar9;
            uVar7 = func_0x03b38bf4(*(undefined8 *)puVar2,&uStack_34);
            uVar7 = func_0x07feb4dc(*(undefined8 *)puVar3,uVar7,0);
            func_0x03ddcc08(uVar7,0);
            return;
          }
        }
      }
    }
  }
  lVar10 = func_0x03b38d18();
  if ((bRam0000000008d6dfb4 & 1) == 0) {
    func_0x03b38a70(PTR_DAT_087a7fe8);
    bRam0000000008d6dfb4 = 1;
  }
  plVar14 = *(long **)(lVar10 + 0x68);
  if (plVar14 != (long *)0x0) {
    lVar10 = *plVar14;
    uVar12 = (ulong)*(ushort *)(lVar10 + 0x12e);
    if (uVar12 != 0) {
      piVar13 = (int *)(*(long *)(lVar10 + 0xb0) + 8);
      do {
        if (*(long *)(piVar13 + -2) == *(long *)PTR_DAT_087a7fe8) {
          puVar6 = (undefined8 *)(lVar10 + (long)(*piVar13 + 0x11) * 0x10 + 0x138);
          goto LAB_0407aac0;
        }
        uVar12 = uVar12 - 1;
        piVar13 = piVar13 + 4;
      } while (uVar12 != 0);
    }
    puVar6 = (undefined8 *)func_0x03b70e70(plVar14,*(long *)PTR_DAT_087a7fe8,0x11);
LAB_0407aac0:
                    /* WARNING: Could not recover jumptable at 0x0407aad0. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    (*(code *)*puVar6)(plVar14,puVar6[1]);
    return;
  }
  lVar10 = func_0x03b38d18();
  if ((bRam0000000008d6dfb5 & 1) == 0) {
    func_0x03b38a70(PTR_DAT_087a7fe8);
    func_0x03b38a70(PTR_DAT_087a9be8);
    bRam0000000008d6dfb5 = 1;
  }
  if (extraout_s0 <= 0.0) {
    return;
  }
  plVar14 = *(long **)(lVar10 + 0x68);
  if (plVar14 != (long *)0x0) {
    lVar10 = *plVar14;
    uVar12 = (ulong)*(ushort *)(lVar10 + 0x12e);
    if (uVar12 != 0) {
      piVar13 = (int *)(*(long *)(lVar10 + 0xb0) + 8);
      do {
        if (*(long *)(piVar13 + -2) == *(long *)PTR_DAT_087a7fe8) {
          puVar6 = (undefined8 *)(lVar10 + (long)(*piVar13 + 4) * 0x10 + 0x138);
          goto LAB_0407ab90;
        }
        uVar12 = uVar12 - 1;
        piVar13 = piVar13 + 4;
      } while (uVar12 != 0);
    }
    puVar6 = (undefined8 *)func_0x03b70e70(plVar14,*(long *)PTR_DAT_087a7fe8,4);
LAB_0407ab90:
    plVar8 = (long *)(*(code *)*puVar6)(plVar14,puVar6[1]);
    if (plVar8 != (long *)0x0) {
      lVar10 = *plVar8;
      uVar12 = (ulong)*(ushort *)(lVar10 + 0x12e);
      if (uVar12 != 0) {
        piVar13 = (int *)(*(long *)(lVar10 + 0xb0) + 8);
        do {
          if (*(long *)(piVar13 + -2) == *(long *)PTR_DAT_087a9be8) {
            puVar6 = (undefined8 *)(lVar10 + (long)(*piVar13 + 0x11) * 0x10 + 0x138);
            goto LAB_0407abfc;
          }
          uVar12 = uVar12 - 1;
          piVar13 = piVar13 + 4;
        } while (uVar12 != 0);
      }
      puVar6 = (undefined8 *)func_0x03b70e70(plVar8,*(long *)PTR_DAT_087a9be8,0x11);
LAB_0407abfc:
                    /* WARNING: Could not recover jumptable at 0x0407ac14. Too many branches */
                    /* WARNING: Treating indirect jump as call */
      (*(code *)*puVar6)(extraout_s0,plVar8,puVar6[1]);
      return;
    }
  }
  auVar17 = func_0x03b38d18();
  lVar10 = auVar17._8_8_;
  pcStack_a0 = il2cpp_Units_CoreUnit_Animator_UnitAnimatorController__CamShake;
  uStack_90 = 0x8d6d000;
  uStack_98 = unaff_x21;
  plStack_88 = plVar14;
  if ((bRam0000000008d6dfb6 & 1) == 0) {
    func_0x03b38a70(PTR_DAT_087a7fe8);
    func_0x03b38a70(PTR_DAT_087a9be8);
    bRam0000000008d6dfb6 = 1;
  }
  if (((lVar10 == 0) || (*(float *)(lVar10 + 0x14) <= 0.0)) || (*(float *)(lVar10 + 0x10) <= 0.0)) {
    return;
  }
  plVar14 = *(long **)(auVar17._0_8_ + 0x68);
  if (plVar14 != (long *)0x0) {
    lVar11 = *plVar14;
    uVar12 = (ulong)*(ushort *)(lVar11 + 0x12e);
    if (uVar12 != 0) {
      piVar13 = (int *)(*(long *)(lVar11 + 0xb0) + 8);
      do {
        if (*(long *)(piVar13 + -2) == *(long *)PTR_DAT_087a7fe8) {
          puVar6 = (undefined8 *)(lVar11 + (long)(*piVar13 + 4) * 0x10 + 0x138);
          goto LAB_0407ace0;
        }
        uVar12 = uVar12 - 1;
        piVar13 = piVar13 + 4;
      } while (uVar12 != 0);
    }
    puVar6 = (undefined8 *)func_0x03b70e70(plVar14,*(long *)PTR_DAT_087a7fe8,4);
LAB_0407ace0:
    plVar8 = (long *)(*(code *)*puVar6)(plVar14,puVar6[1]);
    if (plVar8 != (long *)0x0) {
      lVar11 = *plVar8;
      uVar12 = (ulong)*(ushort *)(lVar11 + 0x12e);
      if (uVar12 != 0) {
        piVar13 = (int *)(*(long *)(lVar11 + 0xb0) + 8);
        do {
          if (*(long *)(piVar13 + -2) == *(long *)PTR_DAT_087a9be8) {
            puVar6 = (undefined8 *)(lVar11 + (long)(*piVar13 + 0x12) * 0x10 + 0x138);
            goto LAB_0407ad4c;
          }
          uVar12 = uVar12 - 1;
          piVar13 = piVar13 + 4;
        } while (uVar12 != 0);
      }
      puVar6 = (undefined8 *)func_0x03b70e70(plVar8,*(long *)PTR_DAT_087a9be8,0x12);
LAB_0407ad4c:
                    /* WARNING: Could not recover jumptable at 0x0407ad60. Too many branches */
                    /* WARNING: Treating indirect jump as call */
      (*(code *)*puVar6)(plVar8,lVar10,puVar6[1]);
      return;
    }
  }
  auVar17 = func_0x03b38d18();
  pcVar16 = auVar17._8_8_;
  pcStack_c0 = il2cpp_Units_CoreUnit_Animator_UnitAnimatorController__SlowMotion;
  uStack_b8 = 0x8d6d000;
  plStack_b0 = plVar14;
  lStack_a8 = lVar10;
  if ((bRam0000000008d6dfb7 & 1) == 0) {
    func_0x03b38a70(PTR_DAT_087a7fe8);
    func_0x03b38a70(PTR_DAT_087a7bd8);
    func_0x03b38a70(PTR_DAT_087a75f8);
    bRam0000000008d6dfb7 = 1;
  }
  plVar14 = *(long **)(auVar17._0_8_ + 0x60);
  if (plVar14 == (long *)0x0) {
    return;
  }
  lVar10 = *plVar14;
  uVar12 = (ulong)*(ushort *)(lVar10 + 0x12e);
  if (uVar12 != 0) {
    piVar13 = (int *)(*(long *)(lVar10 + 0xb0) + 8);
    do {
      if (*(long *)(piVar13 + -2) == *(long *)PTR_DAT_087a7bd8) {
        puVar6 = (undefined8 *)(lVar10 + (long)*piVar13 * 0x10 + 0x138);
        goto LAB_0407ae0c;
      }
      uVar12 = uVar12 - 1;
      piVar13 = piVar13 + 4;
    } while (uVar12 != 0);
  }
  puVar6 = (undefined8 *)func_0x03b70e70(plVar14,*(long *)PTR_DAT_087a7bd8,0);
LAB_0407ae0c:
  uVar12 = (*(code *)*puVar6)(plVar14,puVar6[1]);
  if ((uVar12 & 1) == 0) {
    return;
  }
  lVar10 = *plVar14;
  uVar12 = (ulong)*(ushort *)(lVar10 + 0x12e);
  if (uVar12 != 0) {
    piVar13 = (int *)(*(long *)(lVar10 + 0xb0) + 8);
    do {
      if (*(long *)(piVar13 + -2) == *(long *)PTR_DAT_087a75f8) {
        puVar6 = (undefined8 *)(lVar10 + (long)*piVar13 * 0x10 + 0x138);
        goto LAB_0407ae70;
      }
      uVar12 = uVar12 - 1;
      piVar13 = piVar13 + 4;
    } while (uVar12 != 0);
  }
  puVar6 = (undefined8 *)func_0x03b70e70(plVar14,*(long *)PTR_DAT_087a75f8,0);
LAB_0407ae70:
  iVar5 = (*(code *)*puVar6)(plVar14,puVar6[1]);
  if (iVar5 == 2) {
    return;
  }
  pcVar15 = *(code **)(auVar17._0_8_ + 0x68);
  if (pcVar15 != (code *)0x0) {
    lVar10 = *(long *)pcVar15;
    uVar12 = (ulong)*(ushort *)(lVar10 + 0x12e);
    if (uVar12 != 0) {
      piVar13 = (int *)(*(long *)(lVar10 + 0xb0) + 8);
      do {
        if (*(long *)(piVar13 + -2) == *(long *)PTR_DAT_087a7fe8) {
          puVar6 = (undefined8 *)(lVar10 + (long)(*piVar13 + 6) * 0x10 + 0x138);
          goto LAB_0407aef0;
        }
        uVar12 = uVar12 - 1;
        piVar13 = piVar13 + 4;
      } while (uVar12 != 0);
    }
    puVar6 = (undefined8 *)func_0x03b70e70(pcVar15,*(long *)PTR_DAT_087a7fe8,6);
LAB_0407aef0:
    plVar8 = (long *)(*(code *)*puVar6)(pcVar15,puVar6[1]);
    auVar17._8_8_ = pcVar16;
    auVar17._0_8_ = plVar8;
    if (plVar8 != (long *)0x0) {
      pcStack_d0 = pcStack_c0;
      pcStack_c0 = unaff_x22;
      if ((bRam0000000008d6fe2c & 1) == 0) {
        func_0x03b38a70(PTR_DAT_0879fb50,pcVar16,0);
        func_0x03b38a70(PTR_DAT_0879ef48);
        bRam0000000008d6fe2c = 1;
      }
      puVar1 = PTR_DAT_0879fb50;
      plVar14 = (long *)plVar8[4];
      if (plVar14 == (long *)0x0) {
        func_0x03b38d18();
        func_0x03b38d20();
        uVar7 = func_0x03b38d3c();
        pcVar15 = (code *)&
                          il2cpp_Project_Configs_Scripts_Camera_CamSlowMotionDelayController__SmoothSlowMotionRoutine
        ;
        auVar17 = func_0x03b38bdc(uVar7,0);
      }
      else {
        lVar10 = *plVar14;
        uVar12 = (ulong)*(ushort *)(lVar10 + 0x12e);
        if (uVar12 != 0) {
          piVar13 = (int *)(*(long *)(lVar10 + 0xb0) + 8);
          do {
            if (*(long *)(piVar13 + -2) == *(long *)PTR_DAT_0879fb50) {
              puVar6 = (undefined8 *)(lVar10 + (long)*piVar13 * 0x10 + 0x138);
              goto LAB_04439bc0;
            }
            uVar12 = uVar12 - 1;
            piVar13 = piVar13 + 4;
          } while (uVar12 != 0);
        }
        puVar6 = (undefined8 *)func_0x03b70e70(plVar14,*(long *)PTR_DAT_0879fb50,0);
LAB_04439bc0:
        uVar12 = (*(code *)*puVar6)(plVar14,puVar6[1]);
        if ((uVar12 & 1) != 0) {
          return;
        }
        pcVar15 = (code *)0x4439bec;
        unaff_x22 = (code *)puVar1;
      }
      puVar1 = PTR_DAT_087c61b0;
      ppcVar4 = &pcStack_100;
      pcStack_100 = pcVar15;
      pcStack_f0 = unaff_x22;
      plStack_e8 = plVar14;
      pcStack_e0 = pcVar16;
      plStack_d8 = plVar8;
      if ((bRam0000000008d6fe2d & 1) == 0) {
        func_0x03b38a70(PTR_DAT_087c61b0,auVar17._8_8_);
        bRam0000000008d6fe2d = 1;
      }
      lVar10 = func_0x03b38d08(*(undefined8 *)puVar1);
      func_0x081ba04c(lVar10,0);
      *(undefined4 *)(lVar10 + 0x10) = 0;
      plVar14 = (long *)(lVar10 + 0x28);
      *plVar14 = auVar17._0_8_;
      pcVar16 = (code *)0x4439d2c;
      goto SUB_03b38a1c;
    }
  }
  auVar17 = func_0x03b38d18();
  plVar8 = auVar17._8_8_;
  pcStack_e0 = il2cpp_Units_CoreUnit_Animator_UnitAnimatorController__Zoom;
  plStack_d8 = plVar14;
  pcStack_d0 = pcVar15;
  pcStack_c8 = pcVar16;
  if ((bRam0000000008d6dfb8 & 1) == 0) {
    func_0x03b38a70(PTR_DAT_087a7fe8);
    func_0x03b38a70(PTR_DAT_087a7bd8);
    func_0x03b38a70(PTR_DAT_087a75f8);
    bRam0000000008d6dfb8 = 1;
  }
  plVar14 = *(long **)(auVar17._0_8_ + 0x60);
  if (plVar14 == (long *)0x0) {
    return;
  }
  lVar10 = *plVar14;
  uVar12 = (ulong)*(ushort *)(lVar10 + 0x12e);
  if (uVar12 != 0) {
    piVar13 = (int *)(*(long *)(lVar10 + 0xb0) + 8);
    do {
      if (*(long *)(piVar13 + -2) == *(long *)PTR_DAT_087a7bd8) {
        puVar6 = (undefined8 *)(lVar10 + (long)*piVar13 * 0x10 + 0x138);
        goto LAB_0407afbc;
      }
      uVar12 = uVar12 - 1;
      piVar13 = piVar13 + 4;
    } while (uVar12 != 0);
  }
  puVar6 = (undefined8 *)func_0x03b70e70(plVar14,*(long *)PTR_DAT_087a7bd8,0);
LAB_0407afbc:
  uVar12 = (*(code *)*puVar6)(plVar14,puVar6[1]);
  if ((uVar12 & 1) == 0) {
    return;
  }
  lVar10 = *plVar14;
  uVar12 = (ulong)*(ushort *)(lVar10 + 0x12e);
  if (uVar12 != 0) {
    piVar13 = (int *)(*(long *)(lVar10 + 0xb0) + 8);
    do {
      if (*(long *)(piVar13 + -2) == *(long *)PTR_DAT_087a75f8) {
        puVar6 = (undefined8 *)(lVar10 + (long)*piVar13 * 0x10 + 0x138);
        goto LAB_0407b020;
      }
      uVar12 = uVar12 - 1;
      piVar13 = piVar13 + 4;
    } while (uVar12 != 0);
  }
  puVar6 = (undefined8 *)func_0x03b70e70(plVar14,*(long *)PTR_DAT_087a75f8,0);
LAB_0407b020:
  iVar5 = (*(code *)*puVar6)(plVar14,puVar6[1]);
  if (iVar5 == 2) {
    return;
  }
  pcVar16 = *(code **)(auVar17._0_8_ + 0x68);
  if (pcVar16 != (code *)0x0) {
    lVar10 = *(long *)pcVar16;
    uVar12 = (ulong)*(ushort *)(lVar10 + 0x12e);
    if (uVar12 != 0) {
      piVar13 = (int *)(*(long *)(lVar10 + 0xb0) + 8);
      do {
        if (*(long *)(piVar13 + -2) == *(long *)PTR_DAT_087a7fe8) {
          puVar6 = (undefined8 *)(lVar10 + (long)(*piVar13 + 7) * 0x10 + 0x138);
          goto LAB_0407b0a0;
        }
        uVar12 = uVar12 - 1;
        piVar13 = piVar13 + 4;
      } while (uVar12 != 0);
    }
    puVar6 = (undefined8 *)func_0x03b70e70(pcVar16,*(long *)PTR_DAT_087a7fe8,7);
LAB_0407b0a0:
    pcVar15 = (code *)(*(code *)*puVar6)(pcVar16,puVar6[1]);
    puVar1 = PTR_DAT_0879ef48;
    if (pcVar15 != (code *)0x0) {
      pcStack_f0 = pcStack_e0;
      pcStack_e0 = unaff_x22;
      if ((bRam0000000008d6fe33 & 1) == 0) {
        func_0x03b38a70(PTR_DAT_0879fb50,plVar8,0);
        func_0x03b38a70(PTR_DAT_0879ef48);
        bRam0000000008d6fe33 = 1;
      }
      plVar14 = *(long **)(pcVar15 + 0x28);
      pcStack_100 = (code *)func_0x03b38b5c(*(undefined8 *)puVar1,1);
      puVar1 = PTR_DAT_087c61c8;
      ppcVar4 = (code **)(alStack_130 + 2);
      alStack_130[2] = 0x443a37c;
      pcStack_110 = pcVar15;
      plStack_f8 = plVar14;
      if ((bRam0000000008d6fe34 & 1) == 0) {
        func_0x03b38a70(PTR_DAT_087c61c8,plVar8);
        bRam0000000008d6fe34 = 1;
      }
      lVar10 = func_0x03b38d08(*(undefined8 *)puVar1);
      func_0x081ba04c(lVar10,0);
      *(undefined4 *)(lVar10 + 0x10) = 0;
      plVar14 = (long *)(lVar10 + 0x20);
      *plVar14 = (long)pcVar15;
      pcVar16 = (code *)0x443a4a4;
      goto SUB_03b38a1c;
    }
  }
  lVar10 = func_0x03b38d18();
  pcStack_110 = il2cpp_Units_CoreUnit_Animator_UnitAnimatorController__Clear;
  pcStack_100 = unaff_x22;
  plStack_f8 = plVar14;
  pcStack_f0 = pcVar16;
  plStack_e8 = plVar8;
  if ((bRam0000000008d6dfb9 & 1) == 0) {
    func_0x03b38a70(PTR_DAT_08794290);
    func_0x03b38a70(PTR_DAT_087a8838);
    func_0x03b38a70(PTR_DAT_087af248);
    bRam0000000008d6dfb9 = 1;
  }
  puVar2 = PTR_DAT_087af248;
  puVar1 = PTR_DAT_087a8838;
  plVar14 = (long *)(lVar10 + 0xa0);
  plVar8 = (long *)*plVar14;
  if (plVar8 != (long *)0x0) {
    uVar7 = func_0x03b38d08(*(undefined8 *)PTR_DAT_08794290);
    func_0x067ae0e4(uVar7,lVar10,*(undefined8 *)puVar2,0);
    lVar10 = *plVar8;
    uVar12 = (ulong)*(ushort *)(lVar10 + 0x12e);
    if (uVar12 != 0) {
      piVar13 = (int *)(*(long *)(lVar10 + 0xb0) + 8);
      do {
        if (*(long *)(piVar13 + -2) == *(long *)puVar1) {
          puVar6 = (undefined8 *)(lVar10 + (long)(*piVar13 + 0x10) * 0x10 + 0x138);
          goto LAB_0407b1a0;
        }
        uVar12 = uVar12 - 1;
        piVar13 = piVar13 + 4;
      } while (uVar12 != 0);
    }
    puVar6 = (undefined8 *)func_0x03b70e70(plVar8,*(long *)puVar1,0x10);
LAB_0407b1a0:
    (*(code *)*puVar6)(plVar8,uVar7,puVar6[1]);
    func_0x0407b1d4(*plVar14);
  }
  *plVar14 = 0;
  ppcVar4 = &pcStack_e0;
  pcVar16 = pcStack_110;
SUB_03b38a1c:
  if (iRam0000000008fa0450 != 0) {
    *(code **)((long)ppcVar4 + -0x10) = pcVar16;
    func_0x03c271b0(1L << ((ulong)plVar14 >> 0xc & 0x3f),
                    ((ulong)plVar14 >> 0x12 & 0x7fff) * 8 + 0x8dd4428);
  }
  return;
}


