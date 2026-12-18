// Units.CoreUnit.Skills.WebSwing.WebSwingSkill::TryTurnToTarget
// ELF VA: 0x44be3c0  (Ghidra address 0x45be3c0, image base 0x100000)
// exported by scripts/ghidra/ExportGameplayDecomp.java (Ghidra headless)

/* WARNING: Possible PIC construction at 0x045be9a8: Changing call to branch */
/* WARNING: Possible PIC construction at 0x045beb80: Changing call to branch */
/* WARNING: Removing unreachable block (ram,0x045be9ac) */
/* WARNING: Removing unreachable block (ram,0x045beb84) */

undefined8 *
il2cpp_Units_CoreUnit_Skills_WebSwing_WebSwingSkill__TryTurnToTarget
          (undefined1 param_1 [16],undefined4 param_2,undefined4 param_3,long param_4)

{
  uint uVar1;
  undefined *puVar2;
  undefined *puVar3;
  undefined *puVar4;
  code **ppcVar5;
  undefined8 *puVar6;
  long *plVar7;
  long *plVar8;
  undefined8 uVar9;
  long lVar10;
  long lVar11;
  ulong uVar12;
  long lVar13;
  int *piVar14;
  long *plVar15;
  long *plVar16;
  undefined8 uVar17;
  long *unaff_x21;
  undefined *unaff_x22;
  undefined *unaff_x23;
  undefined8 unaff_x30;
  undefined4 uVar18;
  code *pcStack_a0;
  long *plStack_98;
  long *plStack_90;
  long lStack_88;
  code *pcStack_80;
  undefined *puStack_78;
  undefined *puStack_70;
  long *plStack_68;
  long *plStack_60;
  long lStack_58;
  
  if ((bRam0000000008d70a2f & 1) == 0) {
    func_0x03b38a70(PTR_DAT_087cf088);
    func_0x03b38a70(PTR_DAT_087cf0a0);
    func_0x03b38a70(PTR_DAT_087cf068);
    func_0x03b38a70(PTR_DAT_087a9448);
    func_0x03b38a70(PTR_DAT_087a9450);
    func_0x03b38a70(PTR_DAT_087a75f0);
    func_0x03b38a70(PTR_DAT_087a8b78);
    func_0x03b38a70(PTR_DAT_087a75f8);
    bRam0000000008d70a2f = 1;
  }
  plVar15 = *(long **)(param_4 + 0x90);
  plVar16 = (long *)0x0;
  if (plVar15 != (long *)0x0) {
    lVar10 = *plVar15;
    uVar12 = (ulong)*(ushort *)(lVar10 + 0x12e);
    if (uVar12 != 0) {
      piVar14 = (int *)(*(long *)(lVar10 + 0xb0) + 8);
      do {
        if (*(long *)(piVar14 + -2) == *(long *)PTR_DAT_087a9448) {
          puVar6 = (undefined8 *)(lVar10 + (long)*piVar14 * 0x10 + 0x138);
          goto LAB_045be4a8;
        }
        uVar12 = uVar12 - 1;
        piVar14 = piVar14 + 4;
      } while (uVar12 != 0);
    }
    puVar6 = (undefined8 *)func_0x03b70e70(plVar15,*(long *)PTR_DAT_087a9448,0);
LAB_045be4a8:
    puVar6 = (undefined8 *)(*(code *)*puVar6)(plVar15,puVar6[1]);
    puVar2 = PTR_DAT_087a75f8;
    if ((int)puVar6 == 0) {
      return puVar6;
    }
    plVar16 = *(long **)(param_4 + 0xa0);
    if (plVar16 != (long *)0x0) {
      lVar10 = *plVar16;
      uVar12 = (ulong)*(ushort *)(lVar10 + 0x12e);
      if (uVar12 != 0) {
        piVar14 = (int *)(*(long *)(lVar10 + 0xb0) + 8);
        do {
          if (*(long *)(piVar14 + -2) == *(long *)PTR_DAT_087a75f8) {
            puVar6 = (undefined8 *)(lVar10 + (long)(*piVar14 + 0x13) * 0x10 + 0x138);
            goto LAB_045be530;
          }
          uVar12 = uVar12 - 1;
          piVar14 = piVar14 + 4;
        } while (uVar12 != 0);
      }
      puVar6 = (undefined8 *)func_0x03b70e70(plVar16,*(long *)PTR_DAT_087a75f8,0x13);
LAB_045be530:
      plVar15 = (long *)(*(code *)*puVar6)(plVar16,puVar6[1]);
      puVar3 = PTR_DAT_087a9450;
      unaff_x21 = *(long **)(param_4 + 0x90);
      unaff_x23 = puVar2;
      if (unaff_x21 != (long *)0x0) {
        lVar10 = *unaff_x21;
        uVar12 = (ulong)*(ushort *)(lVar10 + 0x12e);
        if (uVar12 != 0) {
          piVar14 = (int *)(*(long *)(lVar10 + 0xb0) + 8);
          do {
            if (*(long *)(piVar14 + -2) == *(long *)PTR_DAT_087a9450) {
              puVar6 = (undefined8 *)(lVar10 + (long)*piVar14 * 0x10 + 0x138);
              goto LAB_045be59c;
            }
            uVar12 = uVar12 - 1;
            piVar14 = piVar14 + 4;
          } while (uVar12 != 0);
        }
        puVar6 = (undefined8 *)func_0x03b70e70(unaff_x21,*(long *)PTR_DAT_087a9450,0);
LAB_045be59c:
        plVar7 = (long *)(*(code *)*puVar6)(unaff_x21,0,puVar6[1]);
        plVar16 = plVar15;
        unaff_x22 = puVar3;
        if (plVar7 != (long *)0x0) {
          lVar10 = *plVar7;
          uVar12 = (ulong)*(ushort *)(lVar10 + 0x12e);
          if (uVar12 != 0) {
            piVar14 = (int *)(*(long *)(lVar10 + 0xb0) + 8);
            do {
              if (*(long *)(piVar14 + -2) == *(long *)puVar2) {
                puVar6 = (undefined8 *)(lVar10 + (long)(*piVar14 + 0x10) * 0x10 + 0x138);
                goto LAB_045be604;
              }
              uVar12 = uVar12 - 1;
              piVar14 = piVar14 + 4;
            } while (uVar12 != 0);
          }
          puVar6 = (undefined8 *)func_0x03b70e70(plVar7,*(long *)puVar2,0x10);
LAB_045be604:
          plVar8 = (long *)(*(code *)*puVar6)(plVar7,puVar6[1]);
          unaff_x21 = plVar7;
          if (plVar8 != (long *)0x0) {
            lVar10 = *plVar8;
            uVar12 = (ulong)*(ushort *)(lVar10 + 0x12e);
            if (uVar12 != 0) {
              piVar14 = (int *)(*(long *)(lVar10 + 0xb0) + 8);
              do {
                if (*(long *)(piVar14 + -2) == *(long *)PTR_DAT_087a75f0) {
                  puVar6 = (undefined8 *)(lVar10 + (long)(*piVar14 + 10) * 0x10 + 0x138);
                  goto LAB_045be670;
                }
                uVar12 = uVar12 - 1;
                piVar14 = piVar14 + 4;
              } while (uVar12 != 0);
            }
            puVar6 = (undefined8 *)func_0x03b70e70(plVar8,*(long *)PTR_DAT_087a75f0,10);
LAB_045be670:
            lVar10 = (*(code *)*puVar6)(plVar8,puVar6[1]);
            unaff_x21 = plVar8;
            if ((lVar10 != 0) && (uVar18 = func_0x07b9da24(lVar10,0), plVar15 != (long *)0x0)) {
              lVar10 = *plVar15;
              uVar12 = (ulong)*(ushort *)(lVar10 + 0x12e);
              if (uVar12 != 0) {
                piVar14 = (int *)(*(long *)(lVar10 + 0xb0) + 8);
                do {
                  if (*(long *)(piVar14 + -2) == *(long *)PTR_DAT_087a8b78) {
                    puVar6 = (undefined8 *)(lVar10 + (long)(*piVar14 + 0x17) * 0x10 + 0x138);
                    goto LAB_045be6f0;
                  }
                  uVar12 = uVar12 - 1;
                  piVar14 = piVar14 + 4;
                } while (uVar12 != 0);
              }
              puVar6 = (undefined8 *)func_0x03b70e70(plVar15,*(long *)PTR_DAT_087a8b78,0x17);
LAB_045be6f0:
              (*(code *)*puVar6)(uVar18,param_2,param_3,plVar15,1,puVar6[1]);
              puVar2 = PTR_DAT_087cf088;
              plVar15 = *(long **)(param_4 + 0x90);
              plVar16 = (long *)0x0;
              if (plVar15 != (long *)0x0) {
                lVar10 = *plVar15;
                uVar12 = (ulong)*(ushort *)(lVar10 + 0x12e);
                if (uVar12 != 0) {
                  piVar14 = (int *)(*(long *)(lVar10 + 0xb0) + 8);
                  do {
                    if (*(long *)(piVar14 + -2) == *(long *)puVar3) {
                      puVar6 = (undefined8 *)(lVar10 + (long)*piVar14 * 0x10 + 0x138);
                      goto LAB_045be768;
                    }
                    uVar12 = uVar12 - 1;
                    piVar14 = piVar14 + 4;
                  } while (uVar12 != 0);
                }
                puVar6 = (undefined8 *)func_0x03b70e70(plVar15,*(long *)puVar3,0);
LAB_045be768:
                lVar10 = (*(code *)*puVar6)(plVar15,0,puVar6[1]);
                if ((bRam0000000008d759f6 & 1) == 0) {
                  func_0x03b38a70(PTR_DAT_087ad708,lVar10,*(undefined8 *)puVar2);
                  func_0x03b38a70(PTR_DAT_087cf128);
                  bRam0000000008d759f6 = 1;
                }
                if (lVar10 == 0) {
LAB_066bd668:
                  uVar17 = *(undefined8 *)(param_4 + 0xa0);
                  uVar9 = func_0x03b38d08(*(undefined8 *)PTR_DAT_087ad708);
                  func_0x043ac8e0(uVar9,uVar17,0);
                }
                else {
                  uVar9 = func_0x03b38d08(*(undefined8 *)PTR_DAT_087cf128);
                  func_0x043accd0(uVar9,lVar10,0);
                  if (param_4 == 0) {
                    func_0x03b38d18();
                    goto LAB_066bd668;
                  }
                }
                puVar6 = (undefined8 *)(param_4 + 0x70);
                *puVar6 = uVar9;
                ppcVar5 = (code **)register0x00000008;
                goto SUB_03b38a1c;
              }
            }
          }
        }
      }
    }
  }
  lVar10 = func_0x03b38d18();
  ppcVar5 = &pcStack_80;
  pcStack_80 = il2cpp_Units_CoreUnit_Skills_WebSwing_WebSwingSkill__TryStartLandReaction;
  plVar15 = (long *)0x8d70000;
  puStack_78 = unaff_x23;
  puStack_70 = unaff_x22;
  plStack_68 = unaff_x21;
  plStack_60 = plVar16;
  lStack_58 = param_4;
  if ((bRam0000000008d70a30 & 1) == 0) {
    func_0x03b38a70(PTR_DAT_087cf0a8);
    func_0x03b38a70(PTR_DAT_087cf068);
    func_0x03b38a70(PTR_DAT_087a8710);
    func_0x03b38a70(PTR_DAT_087a8a60);
    func_0x03b38a70(PTR_DAT_087a75f8);
    func_0x03b38a70(PTR_DAT_087ac5a8);
    func_0x03b38a70(PTR_DAT_087ac5b0);
    func_0x03b38a70(PTR_DAT_087ac5b8);
    func_0x03b38a70(PTR_DAT_087ac5c0);
    bRam0000000008d70a30 = 1;
  }
  if ((*(long *)(lVar10 + 0x98) != 0) &&
     (plVar15 = *(long **)(lVar10 + 0xa0), plVar15 != (long *)0x0)) {
    lVar11 = *plVar15;
    lVar10 = *(long *)(*(long *)(lVar10 + 0x98) + 0xb0);
    uVar12 = (ulong)*(ushort *)(lVar11 + 0x12e);
    if (uVar12 != 0) {
      piVar14 = (int *)(*(long *)(lVar11 + 0xb0) + 8);
      do {
        if (*(long *)(piVar14 + -2) == *(long *)PTR_DAT_087a75f8) {
          puVar6 = (undefined8 *)(lVar11 + (long)(*piVar14 + 0x12) * 0x10 + 0x138);
          goto LAB_045be89c;
        }
        uVar12 = uVar12 - 1;
        piVar14 = piVar14 + 4;
      } while (uVar12 != 0);
    }
    puVar6 = (undefined8 *)func_0x03b70e70(plVar15,*(long *)PTR_DAT_087a75f8,0x12);
LAB_045be89c:
    plVar16 = (long *)(*(code *)*puVar6)(plVar15,puVar6[1]);
    puVar4 = PTR_DAT_087ac5c0;
    puVar3 = PTR_DAT_087ac5b8;
    puVar2 = PTR_DAT_087ac5b0;
    if (plVar16 != (long *)0x0) {
      lVar11 = *plVar16;
      uVar12 = (ulong)*(ushort *)(lVar11 + 0x12e);
      if (uVar12 != 0) {
        piVar14 = (int *)(*(long *)(lVar11 + 0xb0) + 8);
        do {
          if (*(long *)(piVar14 + -2) == *(long *)PTR_DAT_087a8710) {
            puVar6 = (undefined8 *)(lVar11 + (long)(*piVar14 + 4) * 0x10 + 0x138);
            goto LAB_045be920;
          }
          uVar12 = uVar12 - 1;
          piVar14 = piVar14 + 4;
        } while (uVar12 != 0);
      }
      puVar6 = (undefined8 *)func_0x03b70e70(plVar16,*(long *)PTR_DAT_087a8710,4);
LAB_045be920:
      plVar15 = (long *)(*(code *)*puVar6)(plVar16,puVar6[1]);
      unaff_x21 = (long *)func_0x03b38d08(*(undefined8 *)puVar3);
      func_0x05479f9c(unaff_x21,*(undefined8 *)puVar2);
      uVar9 = func_0x03b38d08(*(undefined8 *)puVar4);
      func_0x0444b18c(uVar9,lVar10,0);
      if (unaff_x21 != (long *)0x0) {
        lVar11 = unaff_x21[2];
        lVar13 = *(long *)PTR_DAT_087ac5a8;
        *(int *)((long)unaff_x21 + 0x1c) = *(int *)((long)unaff_x21 + 0x1c) + 1;
        if (lVar11 != 0) {
          uVar1 = *(uint *)(unaff_x21 + 3);
          if (uVar1 < *(uint *)(lVar11 + 0x18)) {
            *(uint *)(unaff_x21 + 3) = uVar1 + 1;
            puVar6 = (undefined8 *)(lVar11 + (long)(int)uVar1 * 8 + 0x20);
            *puVar6 = uVar9;
            unaff_x30 = 0x45be9ac;
            goto SUB_03b38a1c;
          }
          func_0x0547a804(unaff_x21,uVar9,
                          *(undefined8 *)(*(long *)(*(long *)(lVar13 + 0x20) + 0xc0) + 0x70));
          if (plVar15 != (long *)0x0) {
            lVar10 = *plVar15;
            uVar12 = (ulong)*(ushort *)(lVar10 + 0x12e);
            if (uVar12 != 0) {
              piVar14 = (int *)(*(long *)(lVar10 + 0xb0) + 8);
              do {
                if (*(long *)(piVar14 + -2) == *(long *)PTR_DAT_087a8a60) {
                  puVar6 = (undefined8 *)(lVar10 + (long)(*piVar14 + 6) * 0x10 + 0x138);
                  goto LAB_045bea24;
                }
                uVar12 = uVar12 - 1;
                piVar14 = piVar14 + 4;
              } while (uVar12 != 0);
            }
            puVar6 = (undefined8 *)func_0x03b70e70(plVar15,*(long *)PTR_DAT_087a8a60,6);
LAB_045bea24:
                    /* WARNING: Could not recover jumptable at 0x045bea3c. Too many branches */
                    /* WARNING: Treating indirect jump as call */
            puVar6 = (undefined8 *)(*(code *)*puVar6)(plVar15,unaff_x21,puVar6[1]);
            return puVar6;
          }
        }
      }
    }
  }
  lVar11 = func_0x03b38d18();
  ppcVar5 = &pcStack_a0;
  pcStack_a0 = il2cpp_Units_CoreUnit_Skills_WebSwing_WebSwingSkill__ConstructDamage;
  plStack_98 = unaff_x21;
  plStack_90 = plVar15;
  lStack_88 = lVar10;
  if ((bRam0000000008d70a31 & 1) == 0) {
    func_0x03b38a70(PTR_DAT_087cf0b0);
    func_0x03b38a70(PTR_DAT_087cf0a8);
    func_0x03b38a70(PTR_DAT_087a7d10);
    func_0x03b38a70(PTR_DAT_087a94e0);
    func_0x03b38a70(PTR_DAT_087a7d18);
    bRam0000000008d70a31 = 1;
  }
  if (((*(long *)(lVar11 + 0x98) != 0) &&
      (puVar6 = (undefined8 *)
                func_0x066bbd98(lVar11,*(undefined8 *)(*(long *)(lVar11 + 0x98) + 0xb8),
                                *(undefined8 *)PTR_DAT_087cf0b0), puVar2 = PTR_DAT_087a7d10,
      puVar6 != (undefined8 *)0x0)) && (puVar6[3] != 0)) {
    lVar10 = *(long *)(puVar6[3] + 0x10);
    if (*(int *)(*(long *)PTR_DAT_087a7d10 + 0xe4) == 0) {
      func_0x03b38bec();
    }
    if (lVar10 != 0) {
      uVar12 = func_0x0547aba0(lVar10,*(undefined8 *)(*(long *)(*(long *)puVar2 + 0xb8) + 0x18),
                               *(undefined8 *)PTR_DAT_087a7d18);
      if ((uVar12 & 1) != 0) {
        return puVar6;
      }
      if (puVar6[3] != 0) {
        lVar10 = *(long *)puVar2;
        lVar11 = *(long *)(puVar6[3] + 0x10);
        if (*(int *)(lVar10 + 0xe4) == 0) {
          func_0x03b38bec();
          lVar10 = *(long *)puVar2;
        }
        if (lVar11 != 0) {
          lVar13 = *(long *)(lVar11 + 0x10);
          uVar9 = *(undefined8 *)(*(long *)(lVar10 + 0xb8) + 0x18);
          lVar10 = *(long *)PTR_DAT_087a94e0;
          *(int *)(lVar11 + 0x1c) = *(int *)(lVar11 + 0x1c) + 1;
          if (lVar13 != 0) {
            uVar1 = *(uint *)(lVar11 + 0x18);
            if (*(uint *)(lVar13 + 0x18) <= uVar1) {
              func_0x0547a804(lVar11,uVar9,
                              *(undefined8 *)(*(long *)(*(long *)(lVar10 + 0x20) + 0xc0) + 0x70));
              return puVar6;
            }
            *(uint *)(lVar11 + 0x18) = uVar1 + 1;
            puVar6 = (undefined8 *)(lVar13 + (long)(int)uVar1 * 8 + 0x20);
            *puVar6 = uVar9;
            unaff_x30 = 0x45beb84;
SUB_03b38a1c:
            if (iRam0000000008fa0450 != 0) {
              *(undefined8 *)((long)ppcVar5 + -0x10) = unaff_x30;
              puVar6 = (undefined8 *)
                       func_0x03c271b0(1L << ((ulong)puVar6 >> 0xc & 0x3f),
                                       ((ulong)puVar6 >> 0x12 & 0x7fff) * 8 + 0x8dd4428);
            }
            return puVar6;
          }
        }
      }
    }
  }
  puVar6 = (undefined8 *)func_0x03b38d18();
  return puVar6;
}


