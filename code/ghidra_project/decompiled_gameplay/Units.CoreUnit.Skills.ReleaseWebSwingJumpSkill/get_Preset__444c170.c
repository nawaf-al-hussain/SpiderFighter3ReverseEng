// Units.CoreUnit.Skills.ReleaseWebSwingJumpSkill::get_Preset
// ELF VA: 0x444c170  (Ghidra address 0x454c170, image base 0x100000)
// exported by scripts/ghidra/ExportGameplayDecomp.java (Ghidra headless)

/* WARNING: Possible PIC construction at 0x066bd0cc: Changing call to branch */
/* WARNING: Removing unreachable block (ram,0x066bd0d0) */
/* WARNING: Removing unreachable block (ram,0x066bd0d4) */
/* WARNING: Removing unreachable block (ram,0x066bd0dc) */
/* WARNING: Removing unreachable block (ram,0x066bd0f0) */
/* WARNING: Removing unreachable block (ram,0x066bd0f8) */
/* WARNING: Removing unreachable block (ram,0x066bd180) */
/* WARNING: Removing unreachable block (ram,0x066bd184) */
/* WARNING: Removing unreachable block (ram,0x066bd188) */
/* WARNING: Removing unreachable block (ram,0x066bd10c) */
/* WARNING: Removing unreachable block (ram,0x066bd124) */
/* WARNING: Removing unreachable block (ram,0x066bd12c) */
/* WARNING: Removing unreachable block (ram,0x066bd154) */
/* WARNING: Removing unreachable block (ram,0x066bd138) */
/* WARNING: Removing unreachable block (ram,0x066bd144) */
/* WARNING: Removing unreachable block (ram,0x066bd164) */

long il2cpp_Units_CoreUnit_Skills_ReleaseWebSwingJumpSkill__get_Preset(long param_1)

{
  undefined *puVar1;
  undefined8 *puVar2;
  undefined8 uVar3;
  long lVar4;
  long lVar5;
  ulong uVar6;
  int *piVar7;
  long *plVar8;
  long *plVar9;
  
  if ((bRam0000000008d70732 & 1) == 0) {
    func_0x03b38a70(PTR_DAT_087b49c8);
    bRam0000000008d70732 = 1;
  }
  plVar8 = *(long **)(param_1 + 0xb8);
  if (plVar8 == (long *)0x0) {
    plVar8 = (long *)func_0x03b38d18();
    puVar1 = PTR_DAT_087cd010;
    if ((bRam0000000008d70733 & 1) == 0) {
      func_0x03b38a70(PTR_DAT_087cd010);
      bRam0000000008d70733 = 1;
    }
    lVar5 = func_0x03dfbb9c(0);
    plVar8[0x18] = lVar5;
    func_0x03b38a1c();
    lVar5 = *(long *)puVar1;
    uVar3 = (**(code **)(*plVar8 + 0x428))(plVar8,*(undefined8 *)(*plVar8 + 0x430));
    puVar1 = PTR_DAT_0879ef48;
    lVar5 = *(long *)(*(long *)(*(long *)(lVar5 + 0x20) + 0xc0) + 0x178);
    if ((bRam0000000008d759f2 & 1) == 0) {
      func_0x03b38a70(PTR_DAT_0879fb50);
      func_0x03b38a70(PTR_DAT_0879ef48);
      bRam0000000008d759f2 = 1;
    }
    func_0x03b38b5c(*(undefined8 *)puVar1,1);
    lVar4 = *(long *)(*(long *)(*(long *)(lVar5 + 0x20) + 0xc0) + 0x180);
    lVar5 = *(long *)(*(long *)(*(long *)(lVar4 + 0x20) + 0xc0) + 0x188);
    if ((*(ushort *)(lVar5 + 0x135) & 1) == 0) {
      lVar5 = func_0x03b70b34(lVar5);
    }
    lVar5 = func_0x03b38d08(lVar5);
    func_0x065c4d68(lVar5,0,*(undefined8 *)(*(long *)(*(long *)(lVar4 + 0x20) + 0xc0) + 400));
    if (lVar5 != 0) {
      *(long *)(lVar5 + 0x20) = (long)plVar8;
      func_0x03b38a1c((long *)(lVar5 + 0x20),plVar8);
      *(undefined8 *)(lVar5 + 0x28) = uVar3;
      func_0x03b38a1c((undefined8 *)(lVar5 + 0x28),uVar3);
      return lVar5;
    }
    plVar8 = (long *)func_0x03b38d18();
    if ((bRam0000000008d759f3 & 1) == 0) {
      func_0x03b38a70(PTR_DAT_08794290);
      func_0x03b38a70(PTR_DAT_087a7cb8);
      func_0x03b38a70(PTR_DAT_087a75f8);
      bRam0000000008d759f3 = 1;
    }
    puVar1 = PTR_DAT_08794290;
    plVar9 = (long *)plVar8[0x14];
    if (plVar9 != (long *)0x0) {
      lVar5 = *plVar9;
      uVar6 = (ulong)*(ushort *)(lVar5 + 0x12e);
      if (uVar6 != 0) {
        piVar7 = (int *)(*(long *)(lVar5 + 0xb0) + 8);
        do {
          if (*(long *)(piVar7 + -2) == *(long *)PTR_DAT_087a75f8) {
            puVar2 = (undefined8 *)(lVar5 + (long)(*piVar7 + 0xe) * 0x10 + 0x138);
            goto LAB_066bd2d0;
          }
          uVar6 = uVar6 - 1;
          piVar7 = piVar7 + 4;
        } while (uVar6 != 0);
      }
      puVar2 = (undefined8 *)func_0x03b70e70(plVar9,*(long *)PTR_DAT_087a75f8,0xe);
LAB_066bd2d0:
      plVar9 = (long *)(*(code *)*puVar2)(plVar9,puVar2[1]);
      uVar3 = func_0x03b38d08(*(undefined8 *)puVar1);
      if ((plVar8 != (long *)0x0) &&
         (func_0x067ae0e4(uVar3,plVar8,*(undefined8 *)(*plVar8 + 0x4d0),0), plVar9 != (long *)0x0))
      {
        lVar5 = *plVar9;
        uVar6 = (ulong)*(ushort *)(lVar5 + 0x12e);
        if (uVar6 != 0) {
          piVar7 = (int *)(*(long *)(lVar5 + 0xb0) + 8);
          do {
            if (*(long *)(piVar7 + -2) == *(long *)PTR_DAT_087a7cb8) {
              puVar2 = (undefined8 *)(lVar5 + (long)(*piVar7 + 0xf) * 0x10 + 0x138);
              goto LAB_066bd364;
            }
            uVar6 = uVar6 - 1;
            piVar7 = piVar7 + 4;
          } while (uVar6 != 0);
        }
        puVar2 = (undefined8 *)func_0x03b70e70(plVar9,*(long *)PTR_DAT_087a7cb8,0xf);
LAB_066bd364:
                    /* WARNING: Could not recover jumptable at 0x066bd378. Too many branches */
                    /* WARNING: Treating indirect jump as call */
        lVar5 = (*(code *)*puVar2)(plVar9,uVar3,puVar2[1]);
        return lVar5;
      }
    }
    plVar8 = (long *)func_0x03b38d18();
    if ((bRam0000000008d759f4 & 1) == 0) {
      func_0x03b38a70(PTR_DAT_08794290);
      func_0x03b38a70(PTR_DAT_087a7cb8);
      func_0x03b38a70(PTR_DAT_087a75f8);
      bRam0000000008d759f4 = 1;
    }
    puVar1 = PTR_DAT_08794290;
    plVar9 = (long *)plVar8[0x14];
    if (plVar9 != (long *)0x0) {
      lVar5 = *plVar9;
      uVar6 = (ulong)*(ushort *)(lVar5 + 0x12e);
      if (uVar6 != 0) {
        piVar7 = (int *)(*(long *)(lVar5 + 0xb0) + 8);
        do {
          if (*(long *)(piVar7 + -2) == *(long *)PTR_DAT_087a75f8) {
            puVar2 = (undefined8 *)(lVar5 + (long)(*piVar7 + 0xe) * 0x10 + 0x138);
            goto LAB_066bd42c;
          }
          uVar6 = uVar6 - 1;
          piVar7 = piVar7 + 4;
        } while (uVar6 != 0);
      }
      puVar2 = (undefined8 *)func_0x03b70e70(plVar9,*(long *)PTR_DAT_087a75f8,0xe);
LAB_066bd42c:
      plVar9 = (long *)(*(code *)*puVar2)(plVar9,puVar2[1]);
      uVar3 = func_0x03b38d08(*(undefined8 *)puVar1);
      if ((plVar8 != (long *)0x0) &&
         (func_0x067ae0e4(uVar3,plVar8,*(undefined8 *)(*plVar8 + 0x4d0),0), plVar9 != (long *)0x0))
      {
        lVar5 = *plVar9;
        uVar6 = (ulong)*(ushort *)(lVar5 + 0x12e);
        if (uVar6 != 0) {
          piVar7 = (int *)(*(long *)(lVar5 + 0xb0) + 8);
          do {
            if (*(long *)(piVar7 + -2) == *(long *)PTR_DAT_087a7cb8) {
              puVar2 = (undefined8 *)(lVar5 + (long)(*piVar7 + 0x10) * 0x10 + 0x138);
              goto LAB_066bd4c0;
            }
            uVar6 = uVar6 - 1;
            piVar7 = piVar7 + 4;
          } while (uVar6 != 0);
        }
        puVar2 = (undefined8 *)func_0x03b70e70(plVar9,*(long *)PTR_DAT_087a7cb8,0x10);
LAB_066bd4c0:
                    /* WARNING: Could not recover jumptable at 0x066bd4d4. Too many branches */
                    /* WARNING: Treating indirect jump as call */
        lVar5 = (*(code *)*puVar2)(plVar9,uVar3,puVar2[1]);
        return lVar5;
      }
    }
    lVar5 = func_0x03b38d18();
    return lVar5;
  }
  lVar5 = *plVar8;
  uVar6 = (ulong)*(ushort *)(lVar5 + 0x12e);
  if (uVar6 != 0) {
    piVar7 = (int *)(*(long *)(lVar5 + 0xb0) + 8);
    do {
      if (*(long *)(piVar7 + -2) == *(long *)PTR_DAT_087b49c8) {
        puVar2 = (undefined8 *)(lVar5 + (long)(*piVar7 + 2) * 0x10 + 0x138);
        goto code_r0x0454c1fc;
      }
      uVar6 = uVar6 - 1;
      piVar7 = piVar7 + 4;
    } while (uVar6 != 0);
  }
  puVar2 = (undefined8 *)func_0x03b70e70(plVar8,*(long *)PTR_DAT_087b49c8,2);
code_r0x0454c1fc:
                    /* WARNING: Could not recover jumptable at 0x0454c20c. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  lVar5 = (*(code *)*puVar2)(plVar8,puVar2[1]);
  return lVar5;
}


