// Units.CoreUnit.Animator.UnitAnimatorController::CamShake
// ELF VA: 0x3f7ac1c  (Ghidra address 0x407ac1c, image base 0x100000)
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

void il2cpp_Units_CoreUnit_Animator_UnitAnimatorController__CamShake(long param_1,long param_2)

{
  undefined *puVar1;
  undefined *puVar2;
  int iVar3;
  undefined8 *puVar4;
  code *pcVar5;
  undefined8 uVar6;
  long *plVar7;
  long lVar8;
  ulong uVar9;
  int *piVar10;
  long *plVar11;
  undefined1 auVar12 [16];
  undefined1 auVar13 [16];
  long alStack_b0 [4];
  code *pcStack_90;
  long alStack_70 [2];
  
  if ((bRam0000000008d6dfb6 & 1) == 0) {
    func_0x03b38a70(PTR_DAT_087a7fe8);
    func_0x03b38a70(PTR_DAT_087a9be8);
    bRam0000000008d6dfb6 = 1;
  }
  if (((param_2 == 0) || (*(float *)(param_2 + 0x14) <= 0.0)) || (*(float *)(param_2 + 0x10) <= 0.0)
     ) {
    return;
  }
  plVar11 = *(long **)(param_1 + 0x68);
  if (plVar11 != (long *)0x0) {
    lVar8 = *plVar11;
    uVar9 = (ulong)*(ushort *)(lVar8 + 0x12e);
    if (uVar9 != 0) {
      piVar10 = (int *)(*(long *)(lVar8 + 0xb0) + 8);
      do {
        if (*(long *)(piVar10 + -2) == *(long *)PTR_DAT_087a7fe8) {
          puVar4 = (undefined8 *)(lVar8 + (long)(*piVar10 + 4) * 0x10 + 0x138);
          goto LAB_0407ace0;
        }
        uVar9 = uVar9 - 1;
        piVar10 = piVar10 + 4;
      } while (uVar9 != 0);
    }
    puVar4 = (undefined8 *)func_0x03b70e70(plVar11,*(long *)PTR_DAT_087a7fe8,4);
LAB_0407ace0:
    plVar11 = (long *)(*(code *)*puVar4)(plVar11,puVar4[1]);
    if (plVar11 != (long *)0x0) {
      lVar8 = *plVar11;
      uVar9 = (ulong)*(ushort *)(lVar8 + 0x12e);
      if (uVar9 != 0) {
        piVar10 = (int *)(*(long *)(lVar8 + 0xb0) + 8);
        do {
          if (*(long *)(piVar10 + -2) == *(long *)PTR_DAT_087a9be8) {
            puVar4 = (undefined8 *)(lVar8 + (long)(*piVar10 + 0x12) * 0x10 + 0x138);
            goto LAB_0407ad4c;
          }
          uVar9 = uVar9 - 1;
          piVar10 = piVar10 + 4;
        } while (uVar9 != 0);
      }
      puVar4 = (undefined8 *)func_0x03b70e70(plVar11,*(long *)PTR_DAT_087a9be8,0x12);
LAB_0407ad4c:
                    /* WARNING: Could not recover jumptable at 0x0407ad60. Too many branches */
                    /* WARNING: Treating indirect jump as call */
      (*(code *)*puVar4)(plVar11,param_2,puVar4[1]);
      return;
    }
  }
  auVar12 = func_0x03b38d18();
  if ((bRam0000000008d6dfb7 & 1) == 0) {
    func_0x03b38a70(PTR_DAT_087a7fe8);
    func_0x03b38a70(PTR_DAT_087a7bd8);
    func_0x03b38a70(PTR_DAT_087a75f8);
    bRam0000000008d6dfb7 = 1;
  }
  plVar11 = *(long **)(auVar12._0_8_ + 0x60);
  if (plVar11 == (long *)0x0) {
    return;
  }
  lVar8 = *plVar11;
  uVar9 = (ulong)*(ushort *)(lVar8 + 0x12e);
  if (uVar9 != 0) {
    piVar10 = (int *)(*(long *)(lVar8 + 0xb0) + 8);
    do {
      if (*(long *)(piVar10 + -2) == *(long *)PTR_DAT_087a7bd8) {
        puVar4 = (undefined8 *)(lVar8 + (long)*piVar10 * 0x10 + 0x138);
        goto LAB_0407ae0c;
      }
      uVar9 = uVar9 - 1;
      piVar10 = piVar10 + 4;
    } while (uVar9 != 0);
  }
  puVar4 = (undefined8 *)func_0x03b70e70(plVar11,*(long *)PTR_DAT_087a7bd8,0);
LAB_0407ae0c:
  uVar9 = (*(code *)*puVar4)(plVar11,puVar4[1]);
  if ((uVar9 & 1) == 0) {
    return;
  }
  lVar8 = *plVar11;
  uVar9 = (ulong)*(ushort *)(lVar8 + 0x12e);
  if (uVar9 != 0) {
    piVar10 = (int *)(*(long *)(lVar8 + 0xb0) + 8);
    do {
      if (*(long *)(piVar10 + -2) == *(long *)PTR_DAT_087a75f8) {
        puVar4 = (undefined8 *)(lVar8 + (long)*piVar10 * 0x10 + 0x138);
        goto LAB_0407ae70;
      }
      uVar9 = uVar9 - 1;
      piVar10 = piVar10 + 4;
    } while (uVar9 != 0);
  }
  puVar4 = (undefined8 *)func_0x03b70e70(plVar11,*(long *)PTR_DAT_087a75f8,0);
LAB_0407ae70:
  iVar3 = (*(code *)*puVar4)(plVar11,puVar4[1]);
  if (iVar3 == 2) {
    return;
  }
  plVar11 = *(long **)(auVar12._0_8_ + 0x68);
  if (plVar11 != (long *)0x0) {
    lVar8 = *plVar11;
    uVar9 = (ulong)*(ushort *)(lVar8 + 0x12e);
    if (uVar9 != 0) {
      piVar10 = (int *)(*(long *)(lVar8 + 0xb0) + 8);
      do {
        if (*(long *)(piVar10 + -2) == *(long *)PTR_DAT_087a7fe8) {
          puVar4 = (undefined8 *)(lVar8 + (long)(*piVar10 + 6) * 0x10 + 0x138);
          goto LAB_0407aef0;
        }
        uVar9 = uVar9 - 1;
        piVar10 = piVar10 + 4;
      } while (uVar9 != 0);
    }
    puVar4 = (undefined8 *)func_0x03b70e70(plVar11,*(long *)PTR_DAT_087a7fe8,6);
LAB_0407aef0:
    lVar8 = (*(code *)*puVar4)(plVar11,puVar4[1]);
    auVar13._8_8_ = auVar12._8_8_;
    auVar13._0_8_ = lVar8;
    if (lVar8 != 0) {
      if ((bRam0000000008d6fe2c & 1) == 0) {
        func_0x03b38a70(PTR_DAT_0879fb50,auVar12._8_8_,0);
        func_0x03b38a70(PTR_DAT_0879ef48);
        bRam0000000008d6fe2c = 1;
      }
      plVar11 = *(long **)(lVar8 + 0x20);
      if (plVar11 == (long *)0x0) {
        func_0x03b38d18();
        func_0x03b38d20();
        uVar6 = func_0x03b38d3c();
        auVar13 = func_0x03b38bdc(uVar6,0);
      }
      else {
        lVar8 = *plVar11;
        uVar9 = (ulong)*(ushort *)(lVar8 + 0x12e);
        if (uVar9 != 0) {
          piVar10 = (int *)(*(long *)(lVar8 + 0xb0) + 8);
          do {
            if (*(long *)(piVar10 + -2) == *(long *)PTR_DAT_0879fb50) {
              puVar4 = (undefined8 *)(lVar8 + (long)*piVar10 * 0x10 + 0x138);
              goto LAB_04439bc0;
            }
            uVar9 = uVar9 - 1;
            piVar10 = piVar10 + 4;
          } while (uVar9 != 0);
        }
        puVar4 = (undefined8 *)func_0x03b70e70(plVar11,*(long *)PTR_DAT_0879fb50,0);
LAB_04439bc0:
        uVar9 = (*(code *)*puVar4)(plVar11,puVar4[1]);
        if ((uVar9 & 1) != 0) {
          return;
        }
      }
      puVar1 = PTR_DAT_087c61b0;
      plVar11 = alStack_b0 + 6;
      if ((bRam0000000008d6fe2d & 1) == 0) {
        func_0x03b38a70(PTR_DAT_087c61b0,auVar13._8_8_);
        bRam0000000008d6fe2d = 1;
      }
      lVar8 = func_0x03b38d08(*(undefined8 *)puVar1);
      func_0x081ba04c(lVar8,0);
      *(undefined4 *)(lVar8 + 0x10) = 0;
      plVar7 = (long *)(lVar8 + 0x28);
      *plVar7 = auVar13._0_8_;
      pcVar5 = (code *)0x4439d2c;
      goto SUB_03b38a1c;
    }
  }
  auVar12 = func_0x03b38d18();
  if ((bRam0000000008d6dfb8 & 1) == 0) {
    func_0x03b38a70(PTR_DAT_087a7fe8);
    func_0x03b38a70(PTR_DAT_087a7bd8);
    func_0x03b38a70(PTR_DAT_087a75f8);
    bRam0000000008d6dfb8 = 1;
  }
  plVar11 = *(long **)(auVar12._0_8_ + 0x60);
  if (plVar11 == (long *)0x0) {
    return;
  }
  lVar8 = *plVar11;
  uVar9 = (ulong)*(ushort *)(lVar8 + 0x12e);
  if (uVar9 != 0) {
    piVar10 = (int *)(*(long *)(lVar8 + 0xb0) + 8);
    do {
      if (*(long *)(piVar10 + -2) == *(long *)PTR_DAT_087a7bd8) {
        puVar4 = (undefined8 *)(lVar8 + (long)*piVar10 * 0x10 + 0x138);
        goto LAB_0407afbc;
      }
      uVar9 = uVar9 - 1;
      piVar10 = piVar10 + 4;
    } while (uVar9 != 0);
  }
  puVar4 = (undefined8 *)func_0x03b70e70(plVar11,*(long *)PTR_DAT_087a7bd8,0);
LAB_0407afbc:
  uVar9 = (*(code *)*puVar4)(plVar11,puVar4[1]);
  if ((uVar9 & 1) == 0) {
    return;
  }
  lVar8 = *plVar11;
  uVar9 = (ulong)*(ushort *)(lVar8 + 0x12e);
  if (uVar9 != 0) {
    piVar10 = (int *)(*(long *)(lVar8 + 0xb0) + 8);
    do {
      if (*(long *)(piVar10 + -2) == *(long *)PTR_DAT_087a75f8) {
        puVar4 = (undefined8 *)(lVar8 + (long)*piVar10 * 0x10 + 0x138);
        goto LAB_0407b020;
      }
      uVar9 = uVar9 - 1;
      piVar10 = piVar10 + 4;
    } while (uVar9 != 0);
  }
  puVar4 = (undefined8 *)func_0x03b70e70(plVar11,*(long *)PTR_DAT_087a75f8,0);
LAB_0407b020:
  iVar3 = (*(code *)*puVar4)(plVar11,puVar4[1]);
  if (iVar3 == 2) {
    return;
  }
  plVar11 = *(long **)(auVar12._0_8_ + 0x68);
  if (plVar11 != (long *)0x0) {
    lVar8 = *plVar11;
    uVar9 = (ulong)*(ushort *)(lVar8 + 0x12e);
    if (uVar9 != 0) {
      piVar10 = (int *)(*(long *)(lVar8 + 0xb0) + 8);
      do {
        if (*(long *)(piVar10 + -2) == *(long *)PTR_DAT_087a7fe8) {
          puVar4 = (undefined8 *)(lVar8 + (long)(*piVar10 + 7) * 0x10 + 0x138);
          goto LAB_0407b0a0;
        }
        uVar9 = uVar9 - 1;
        piVar10 = piVar10 + 4;
      } while (uVar9 != 0);
    }
    puVar4 = (undefined8 *)func_0x03b70e70(plVar11,*(long *)PTR_DAT_087a7fe8,7);
LAB_0407b0a0:
    pcVar5 = (code *)(*(code *)*puVar4)(plVar11,puVar4[1]);
    puVar1 = PTR_DAT_0879ef48;
    if (pcVar5 != (code *)0x0) {
      if ((bRam0000000008d6fe33 & 1) == 0) {
        func_0x03b38a70(PTR_DAT_0879fb50,auVar12._8_8_,0);
        func_0x03b38a70(PTR_DAT_0879ef48);
        bRam0000000008d6fe33 = 1;
      }
      func_0x03b38b5c(*(undefined8 *)puVar1,1);
      puVar1 = PTR_DAT_087c61c8;
      plVar11 = alStack_b0 + 2;
      alStack_b0[2] = 0x443a37c;
      pcStack_90 = pcVar5;
      if ((bRam0000000008d6fe34 & 1) == 0) {
        func_0x03b38a70(PTR_DAT_087c61c8,auVar12._8_8_);
        bRam0000000008d6fe34 = 1;
      }
      lVar8 = func_0x03b38d08(*(undefined8 *)puVar1);
      func_0x081ba04c(lVar8,0);
      *(undefined4 *)(lVar8 + 0x10) = 0;
      plVar7 = (long *)(lVar8 + 0x20);
      *plVar7 = (long)pcVar5;
      pcVar5 = (code *)0x443a4a4;
      goto SUB_03b38a1c;
    }
  }
  lVar8 = func_0x03b38d18();
  pcStack_90 = il2cpp_Units_CoreUnit_Animator_UnitAnimatorController__Clear;
  if ((bRam0000000008d6dfb9 & 1) == 0) {
    func_0x03b38a70(PTR_DAT_08794290);
    func_0x03b38a70(PTR_DAT_087a8838);
    func_0x03b38a70(PTR_DAT_087af248);
    bRam0000000008d6dfb9 = 1;
  }
  puVar2 = PTR_DAT_087af248;
  puVar1 = PTR_DAT_087a8838;
  plVar7 = (long *)(lVar8 + 0xa0);
  plVar11 = (long *)*plVar7;
  if (plVar11 != (long *)0x0) {
    uVar6 = func_0x03b38d08(*(undefined8 *)PTR_DAT_08794290);
    func_0x067ae0e4(uVar6,lVar8,*(undefined8 *)puVar2,0);
    lVar8 = *plVar11;
    uVar9 = (ulong)*(ushort *)(lVar8 + 0x12e);
    if (uVar9 != 0) {
      piVar10 = (int *)(*(long *)(lVar8 + 0xb0) + 8);
      do {
        if (*(long *)(piVar10 + -2) == *(long *)puVar1) {
          puVar4 = (undefined8 *)(lVar8 + (long)(*piVar10 + 0x10) * 0x10 + 0x138);
          goto LAB_0407b1a0;
        }
        uVar9 = uVar9 - 1;
        piVar10 = piVar10 + 4;
      } while (uVar9 != 0);
    }
    puVar4 = (undefined8 *)func_0x03b70e70(plVar11,*(long *)puVar1,0x10);
LAB_0407b1a0:
    (*(code *)*puVar4)(plVar11,uVar6,puVar4[1]);
    func_0x0407b1d4(*plVar7);
  }
  *plVar7 = 0;
  plVar11 = alStack_70 + 2;
  pcVar5 = pcStack_90;
SUB_03b38a1c:
  if (iRam0000000008fa0450 != 0) {
    plVar11[-2] = (long)pcVar5;
    func_0x03c271b0(1L << ((ulong)plVar7 >> 0xc & 0x3f),
                    ((ulong)plVar7 >> 0x12 & 0x7fff) * 8 + 0x8dd4428);
  }
  return;
}


