// Units.CoreUnit.Animator.UnitAnimatorController::Zoom
// ELF VA: 0x3f7af18  (Ghidra address 0x407af18, image base 0x100000)
// exported by scripts/ghidra/ExportGameplayDecomp.java (Ghidra headless)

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
/* WARNING: Removing unreachable block (ram,0x0443a4a4) */

void il2cpp_Units_CoreUnit_Animator_UnitAnimatorController__Zoom(long param_1,undefined8 param_2)

{
  undefined *puVar1;
  undefined *puVar2;
  undefined8 *puVar3;
  int iVar4;
  undefined8 *puVar5;
  code *pcVar6;
  undefined8 uVar7;
  long lVar8;
  ulong uVar9;
  int *piVar10;
  long *plVar11;
  long *plVar12;
  undefined8 auStack_60 [2];
  code *pcStack_50;
  
  if ((bRam0000000008d6dfb8 & 1) == 0) {
    func_0x03b38a70(PTR_DAT_087a7fe8);
    func_0x03b38a70(PTR_DAT_087a7bd8);
    func_0x03b38a70(PTR_DAT_087a75f8);
    bRam0000000008d6dfb8 = 1;
  }
  plVar12 = *(long **)(param_1 + 0x60);
  if (plVar12 == (long *)0x0) {
    return;
  }
  lVar8 = *plVar12;
  uVar9 = (ulong)*(ushort *)(lVar8 + 0x12e);
  if (uVar9 != 0) {
    piVar10 = (int *)(*(long *)(lVar8 + 0xb0) + 8);
    do {
      if (*(long *)(piVar10 + -2) == *(long *)PTR_DAT_087a7bd8) {
        puVar5 = (undefined8 *)(lVar8 + (long)*piVar10 * 0x10 + 0x138);
        goto LAB_0407afbc;
      }
      uVar9 = uVar9 - 1;
      piVar10 = piVar10 + 4;
    } while (uVar9 != 0);
  }
  puVar5 = (undefined8 *)func_0x03b70e70(plVar12,*(long *)PTR_DAT_087a7bd8,0);
LAB_0407afbc:
  uVar9 = (*(code *)*puVar5)(plVar12,puVar5[1]);
  if ((uVar9 & 1) == 0) {
    return;
  }
  lVar8 = *plVar12;
  uVar9 = (ulong)*(ushort *)(lVar8 + 0x12e);
  if (uVar9 != 0) {
    piVar10 = (int *)(*(long *)(lVar8 + 0xb0) + 8);
    do {
      if (*(long *)(piVar10 + -2) == *(long *)PTR_DAT_087a75f8) {
        puVar5 = (undefined8 *)(lVar8 + (long)*piVar10 * 0x10 + 0x138);
        goto LAB_0407b020;
      }
      uVar9 = uVar9 - 1;
      piVar10 = piVar10 + 4;
    } while (uVar9 != 0);
  }
  puVar5 = (undefined8 *)func_0x03b70e70(plVar12,*(long *)PTR_DAT_087a75f8,0);
LAB_0407b020:
  iVar4 = (*(code *)*puVar5)(plVar12,puVar5[1]);
  if (iVar4 == 2) {
    return;
  }
  plVar12 = *(long **)(param_1 + 0x68);
  if (plVar12 != (long *)0x0) {
    lVar8 = *plVar12;
    uVar9 = (ulong)*(ushort *)(lVar8 + 0x12e);
    if (uVar9 != 0) {
      piVar10 = (int *)(*(long *)(lVar8 + 0xb0) + 8);
      do {
        if (*(long *)(piVar10 + -2) == *(long *)PTR_DAT_087a7fe8) {
          puVar5 = (undefined8 *)(lVar8 + (long)(*piVar10 + 7) * 0x10 + 0x138);
          goto LAB_0407b0a0;
        }
        uVar9 = uVar9 - 1;
        piVar10 = piVar10 + 4;
      } while (uVar9 != 0);
    }
    puVar5 = (undefined8 *)func_0x03b70e70(plVar12,*(long *)PTR_DAT_087a7fe8,7);
LAB_0407b0a0:
    pcVar6 = (code *)(*(code *)*puVar5)(plVar12,puVar5[1]);
    puVar1 = PTR_DAT_0879ef48;
    if (pcVar6 != (code *)0x0) {
      if ((bRam0000000008d6fe33 & 1) == 0) {
        func_0x03b38a70(PTR_DAT_0879fb50,param_2,0);
        func_0x03b38a70(PTR_DAT_0879ef48);
        bRam0000000008d6fe33 = 1;
      }
      func_0x03b38b5c(*(undefined8 *)puVar1,1);
      puVar1 = PTR_DAT_087c61c8;
      puVar3 = auStack_60;
      auStack_60[0] = 0x443a37c;
      pcStack_50 = pcVar6;
      if ((bRam0000000008d6fe34 & 1) == 0) {
        func_0x03b38a70(PTR_DAT_087c61c8,param_2);
        bRam0000000008d6fe34 = 1;
      }
      lVar8 = func_0x03b38d08(*(undefined8 *)puVar1);
      func_0x081ba04c(lVar8,0);
      *(undefined4 *)(lVar8 + 0x10) = 0;
      plVar12 = (long *)(lVar8 + 0x20);
      *plVar12 = (long)pcVar6;
      pcVar6 = (code *)0x443a4a4;
      goto SUB_03b38a1c;
    }
  }
  lVar8 = func_0x03b38d18();
  pcStack_50 = il2cpp_Units_CoreUnit_Animator_UnitAnimatorController__Clear;
  if ((bRam0000000008d6dfb9 & 1) == 0) {
    func_0x03b38a70(PTR_DAT_08794290);
    func_0x03b38a70(PTR_DAT_087a8838);
    func_0x03b38a70(PTR_DAT_087af248);
    bRam0000000008d6dfb9 = 1;
  }
  puVar2 = PTR_DAT_087af248;
  puVar1 = PTR_DAT_087a8838;
  plVar12 = (long *)(lVar8 + 0xa0);
  plVar11 = (long *)*plVar12;
  if (plVar11 != (long *)0x0) {
    uVar7 = func_0x03b38d08(*(undefined8 *)PTR_DAT_08794290);
    func_0x067ae0e4(uVar7,lVar8,*(undefined8 *)puVar2,0);
    lVar8 = *plVar11;
    uVar9 = (ulong)*(ushort *)(lVar8 + 0x12e);
    if (uVar9 != 0) {
      piVar10 = (int *)(*(long *)(lVar8 + 0xb0) + 8);
      do {
        if (*(long *)(piVar10 + -2) == *(long *)puVar1) {
          puVar5 = (undefined8 *)(lVar8 + (long)(*piVar10 + 0x10) * 0x10 + 0x138);
          goto LAB_0407b1a0;
        }
        uVar9 = uVar9 - 1;
        piVar10 = piVar10 + 4;
      } while (uVar9 != 0);
    }
    puVar5 = (undefined8 *)func_0x03b70e70(plVar11,*(long *)puVar1,0x10);
LAB_0407b1a0:
    (*(code *)*puVar5)(plVar11,uVar7,puVar5[1]);
    func_0x0407b1d4(*plVar12);
  }
  *plVar12 = 0;
  puVar3 = auStack_60 + 8;
  pcVar6 = pcStack_50;
SUB_03b38a1c:
  if (iRam0000000008fa0450 != 0) {
    *(code **)((long)puVar3 + -0x10) = pcVar6;
    func_0x03c271b0(1L << ((ulong)plVar12 >> 0xc & 0x3f),
                    ((ulong)plVar12 >> 0x12 & 0x7fff) * 8 + 0x8dd4428);
  }
  return;
}


