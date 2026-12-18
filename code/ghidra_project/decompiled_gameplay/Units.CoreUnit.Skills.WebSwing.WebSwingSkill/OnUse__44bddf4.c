// Units.CoreUnit.Skills.WebSwing.WebSwingSkill::OnUse
// ELF VA: 0x44bddf4  (Ghidra address 0x45bddf4, image base 0x100000)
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

long il2cpp_Units_CoreUnit_Skills_WebSwing_WebSwingSkill__OnUse(long *param_1)

{
  undefined *puVar1;
  undefined8 uVar2;
  long *plVar3;
  undefined8 *puVar4;
  long lVar5;
  long lVar6;
  ulong uVar7;
  int *piVar8;
  long *plVar9;
  
  puVar1 = PTR_DAT_087cf088;
  if ((bRam0000000008d70a2a & 1) == 0) {
    func_0x03b38a70(PTR_DAT_087cf088);
    bRam0000000008d70a2a = 1;
  }
  func_0x066bd600(param_1,0,*(undefined8 *)puVar1);
  (**(code **)(*param_1 + 0x4a8))(param_1,*(undefined8 *)(*param_1 + 0x4b0));
  puVar1 = PTR_DAT_087cf090;
  if ((bRam0000000008d70a2d & 1) == 0) {
    func_0x03b38a70(PTR_DAT_087cf090);
    bRam0000000008d70a2d = 1;
  }
  (**(code **)(*param_1 + 0x498))(param_1,*(undefined8 *)(*param_1 + 0x4a0));
  lVar5 = *(long *)puVar1;
  uVar2 = (**(code **)(*param_1 + 0x428))(param_1,*(undefined8 *)(*param_1 + 0x430));
  puVar1 = PTR_DAT_0879ef48;
  lVar5 = *(long *)(*(long *)(*(long *)(lVar5 + 0x20) + 0xc0) + 0x178);
  if ((bRam0000000008d759f2 & 1) == 0) {
    func_0x03b38a70(PTR_DAT_0879fb50);
    func_0x03b38a70(PTR_DAT_0879ef48);
    bRam0000000008d759f2 = 1;
  }
  func_0x03b38b5c(*(undefined8 *)puVar1,1);
  lVar6 = *(long *)(*(long *)(*(long *)(lVar5 + 0x20) + 0xc0) + 0x180);
  lVar5 = *(long *)(*(long *)(*(long *)(lVar6 + 0x20) + 0xc0) + 0x188);
  if ((*(ushort *)(lVar5 + 0x135) & 1) == 0) {
    lVar5 = func_0x03b70b34(lVar5);
  }
  lVar5 = func_0x03b38d08(lVar5);
  func_0x065c4d68(lVar5,0,*(undefined8 *)(*(long *)(*(long *)(lVar6 + 0x20) + 0xc0) + 400));
  if (lVar5 != 0) {
    *(undefined8 *)(lVar5 + 0x20) = param_1;
    func_0x03b38a1c((undefined8 *)(lVar5 + 0x20),param_1);
    *(undefined8 *)(lVar5 + 0x28) = uVar2;
    func_0x03b38a1c((undefined8 *)(lVar5 + 0x28),uVar2);
    return lVar5;
  }
  plVar3 = (long *)func_0x03b38d18();
  if ((bRam0000000008d759f3 & 1) == 0) {
    func_0x03b38a70(PTR_DAT_08794290);
    func_0x03b38a70(PTR_DAT_087a7cb8);
    func_0x03b38a70(PTR_DAT_087a75f8);
    bRam0000000008d759f3 = 1;
  }
  puVar1 = PTR_DAT_08794290;
  plVar9 = (long *)plVar3[0x14];
  if (plVar9 != (long *)0x0) {
    lVar5 = *plVar9;
    uVar7 = (ulong)*(ushort *)(lVar5 + 0x12e);
    if (uVar7 != 0) {
      piVar8 = (int *)(*(long *)(lVar5 + 0xb0) + 8);
      do {
        if (*(long *)(piVar8 + -2) == *(long *)PTR_DAT_087a75f8) {
          puVar4 = (undefined8 *)(lVar5 + (long)(*piVar8 + 0xe) * 0x10 + 0x138);
          goto LAB_066bd2d0;
        }
        uVar7 = uVar7 - 1;
        piVar8 = piVar8 + 4;
      } while (uVar7 != 0);
    }
    puVar4 = (undefined8 *)func_0x03b70e70(plVar9,*(long *)PTR_DAT_087a75f8,0xe);
LAB_066bd2d0:
    plVar9 = (long *)(*(code *)*puVar4)(plVar9,puVar4[1]);
    uVar2 = func_0x03b38d08(*(undefined8 *)puVar1);
    if ((plVar3 != (long *)0x0) &&
       (func_0x067ae0e4(uVar2,plVar3,*(undefined8 *)(*plVar3 + 0x4d0),0), plVar9 != (long *)0x0)) {
      lVar5 = *plVar9;
      uVar7 = (ulong)*(ushort *)(lVar5 + 0x12e);
      if (uVar7 != 0) {
        piVar8 = (int *)(*(long *)(lVar5 + 0xb0) + 8);
        do {
          if (*(long *)(piVar8 + -2) == *(long *)PTR_DAT_087a7cb8) {
            puVar4 = (undefined8 *)(lVar5 + (long)(*piVar8 + 0xf) * 0x10 + 0x138);
            goto LAB_066bd364;
          }
          uVar7 = uVar7 - 1;
          piVar8 = piVar8 + 4;
        } while (uVar7 != 0);
      }
      puVar4 = (undefined8 *)func_0x03b70e70(plVar9,*(long *)PTR_DAT_087a7cb8,0xf);
LAB_066bd364:
                    /* WARNING: Could not recover jumptable at 0x066bd378. Too many branches */
                    /* WARNING: Treating indirect jump as call */
      lVar5 = (*(code *)*puVar4)(plVar9,uVar2,puVar4[1]);
      return lVar5;
    }
  }
  plVar3 = (long *)func_0x03b38d18();
  if ((bRam0000000008d759f4 & 1) == 0) {
    func_0x03b38a70(PTR_DAT_08794290);
    func_0x03b38a70(PTR_DAT_087a7cb8);
    func_0x03b38a70(PTR_DAT_087a75f8);
    bRam0000000008d759f4 = 1;
  }
  puVar1 = PTR_DAT_08794290;
  plVar9 = (long *)plVar3[0x14];
  if (plVar9 != (long *)0x0) {
    lVar5 = *plVar9;
    uVar7 = (ulong)*(ushort *)(lVar5 + 0x12e);
    if (uVar7 != 0) {
      piVar8 = (int *)(*(long *)(lVar5 + 0xb0) + 8);
      do {
        if (*(long *)(piVar8 + -2) == *(long *)PTR_DAT_087a75f8) {
          puVar4 = (undefined8 *)(lVar5 + (long)(*piVar8 + 0xe) * 0x10 + 0x138);
          goto LAB_066bd42c;
        }
        uVar7 = uVar7 - 1;
        piVar8 = piVar8 + 4;
      } while (uVar7 != 0);
    }
    puVar4 = (undefined8 *)func_0x03b70e70(plVar9,*(long *)PTR_DAT_087a75f8,0xe);
LAB_066bd42c:
    plVar9 = (long *)(*(code *)*puVar4)(plVar9,puVar4[1]);
    uVar2 = func_0x03b38d08(*(undefined8 *)puVar1);
    if ((plVar3 != (long *)0x0) &&
       (func_0x067ae0e4(uVar2,plVar3,*(undefined8 *)(*plVar3 + 0x4d0),0), plVar9 != (long *)0x0)) {
      lVar5 = *plVar9;
      uVar7 = (ulong)*(ushort *)(lVar5 + 0x12e);
      if (uVar7 != 0) {
        piVar8 = (int *)(*(long *)(lVar5 + 0xb0) + 8);
        do {
          if (*(long *)(piVar8 + -2) == *(long *)PTR_DAT_087a7cb8) {
            puVar4 = (undefined8 *)(lVar5 + (long)(*piVar8 + 0x10) * 0x10 + 0x138);
            goto LAB_066bd4c0;
          }
          uVar7 = uVar7 - 1;
          piVar8 = piVar8 + 4;
        } while (uVar7 != 0);
      }
      puVar4 = (undefined8 *)func_0x03b70e70(plVar9,*(long *)PTR_DAT_087a7cb8,0x10);
LAB_066bd4c0:
                    /* WARNING: Could not recover jumptable at 0x066bd4d4. Too many branches */
                    /* WARNING: Treating indirect jump as call */
      lVar5 = (*(code *)*puVar4)(plVar9,uVar2,puVar4[1]);
      return lVar5;
    }
  }
  lVar5 = func_0x03b38d18();
  return lVar5;
}


