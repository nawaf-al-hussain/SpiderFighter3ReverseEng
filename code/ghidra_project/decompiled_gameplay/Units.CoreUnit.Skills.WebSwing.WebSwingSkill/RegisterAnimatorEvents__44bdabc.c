// Units.CoreUnit.Skills.WebSwing.WebSwingSkill::RegisterAnimatorEvents
// ELF VA: 0x44bdabc  (Ghidra address 0x45bdabc, image base 0x100000)
// exported by scripts/ghidra/ExportGameplayDecomp.java (Ghidra headless)

/* WARNING: Possible PIC construction at 0x045bdb38: Changing call to branch */
/* WARNING: Possible PIC construction at 0x045bdcd4: Changing call to branch */
/* WARNING: Possible PIC construction at 0x066bd0cc: Changing call to branch */
/* WARNING: Removing unreachable block (ram,0x045bdcd8) */
/* WARNING: Removing unreachable block (ram,0x045bdce0) */
/* WARNING: Removing unreachable block (ram,0x045bdd08) */
/* WARNING: Removing unreachable block (ram,0x045bdd10) */
/* WARNING: Removing unreachable block (ram,0x045bdd38) */
/* WARNING: Removing unreachable block (ram,0x045bdd1c) */
/* WARNING: Removing unreachable block (ram,0x045bdd28) */
/* WARNING: Removing unreachable block (ram,0x045bdd48) */
/* WARNING: Removing unreachable block (ram,0x045bddf0) */
/* WARNING: Removing unreachable block (ram,0x045bde14) */
/* WARNING: Removing unreachable block (ram,0x045bde28) */
/* WARNING: Removing unreachable block (ram,0x045bde5c) */
/* WARNING: Removing unreachable block (ram,0x045bde7c) */
/* WARNING: Removing unreachable block (ram,0x045bde90) */
/* WARNING: Removing unreachable block (ram,0x066bd014) */
/* WARNING: Removing unreachable block (ram,0x066bd058) */
/* WARNING: Removing unreachable block (ram,0x066bd084) */
/* WARNING: Removing unreachable block (ram,0x066bd0a4) */
/* WARNING: Removing unreachable block (ram,0x045bdd7c) */
/* WARNING: Removing unreachable block (ram,0x045bdd94) */
/* WARNING: Removing unreachable block (ram,0x045bdd9c) */
/* WARNING: Removing unreachable block (ram,0x045bddc4) */
/* WARNING: Removing unreachable block (ram,0x045bdda8) */
/* WARNING: Removing unreachable block (ram,0x045bddb4) */
/* WARNING: Removing unreachable block (ram,0x045bddd4) */
/* WARNING: Removing unreachable block (ram,0x045bdb3c) */
/* WARNING: Removing unreachable block (ram,0x045bdb44) */
/* WARNING: Removing unreachable block (ram,0x045bdb6c) */
/* WARNING: Removing unreachable block (ram,0x045bdb74) */
/* WARNING: Removing unreachable block (ram,0x045bdb9c) */
/* WARNING: Removing unreachable block (ram,0x045bdb80) */
/* WARNING: Removing unreachable block (ram,0x045bdb8c) */
/* WARNING: Removing unreachable block (ram,0x045bdbac) */
/* WARNING: Removing unreachable block (ram,0x045bdc54) */
/* WARNING: Removing unreachable block (ram,0x045bdc7c) */
/* WARNING: Removing unreachable block (ram,0x045bdccc) */
/* WARNING: Removing unreachable block (ram,0x045bdbe0) */
/* WARNING: Removing unreachable block (ram,0x045bdbf8) */
/* WARNING: Removing unreachable block (ram,0x045bdc00) */
/* WARNING: Removing unreachable block (ram,0x045bdc28) */
/* WARNING: Removing unreachable block (ram,0x045bdc0c) */
/* WARNING: Removing unreachable block (ram,0x045bdc18) */
/* WARNING: Removing unreachable block (ram,0x045bdc38) */
/* WARNING: Removing unreachable block (ram,0x066bd0d0) */
/* WARNING: Removing unreachable block (ram,0x066bd0d4) */
/* WARNING: Removing unreachable block (ram,0x066bd0dc) */
/* WARNING: Removing unreachable block (ram,0x066bd0f0) */
/* WARNING: Removing unreachable block (ram,0x066bd0f8) */
/* WARNING: Removing unreachable block (ram,0x066bd180) */
/* WARNING: Removing unreachable block (ram,0x066bd184) */
/* WARNING: Removing unreachable block (ram,0x066bd188) */
/* WARNING: Removing unreachable block (ram,0x066bd194) */
/* WARNING: Removing unreachable block (ram,0x066bd1c0) */
/* WARNING: Removing unreachable block (ram,0x066bd1cc) */
/* WARNING: Removing unreachable block (ram,0x066bd220) */
/* WARNING: Removing unreachable block (ram,0x066bd1f0) */
/* WARNING: Removing unreachable block (ram,0x066bd10c) */
/* WARNING: Removing unreachable block (ram,0x066bd124) */
/* WARNING: Removing unreachable block (ram,0x066bd12c) */
/* WARNING: Removing unreachable block (ram,0x066bd154) */
/* WARNING: Removing unreachable block (ram,0x066bd138) */
/* WARNING: Removing unreachable block (ram,0x066bd144) */
/* WARNING: Removing unreachable block (ram,0x066bd164) */

void il2cpp_Units_CoreUnit_Skills_WebSwing_WebSwingSkill__RegisterAnimatorEvents(long *param_1)

{
  undefined *puVar1;
  undefined8 *puVar2;
  undefined8 uVar3;
  long lVar4;
  ulong uVar5;
  int *piVar6;
  long *plVar7;
  long *plVar8;
  
  puVar1 = PTR_DAT_087cf070;
  if ((bRam0000000008d70a28 & 1) == 0) {
    func_0x03b38a70(PTR_DAT_087cf070);
    func_0x03b38a70(PTR_DAT_087cf068);
    func_0x03b38a70(PTR_DAT_08797398);
    func_0x03b38a70(PTR_DAT_087a75f0);
    func_0x03b38a70(PTR_DAT_087a75f8);
    func_0x03b38a70(PTR_DAT_087cf078);
    bRam0000000008d70a28 = 1;
  }
  if ((bRam0000000008d759f3 & 1) == 0) {
    func_0x03b38a70(PTR_DAT_08794290,*(undefined8 *)puVar1);
    func_0x03b38a70(PTR_DAT_087a7cb8);
    func_0x03b38a70(PTR_DAT_087a75f8);
    bRam0000000008d759f3 = 1;
  }
  puVar1 = PTR_DAT_08794290;
  plVar7 = (long *)param_1[0x14];
  if (plVar7 != (long *)0x0) {
    lVar4 = *plVar7;
    uVar5 = (ulong)*(ushort *)(lVar4 + 0x12e);
    if (uVar5 != 0) {
      piVar6 = (int *)(*(long *)(lVar4 + 0xb0) + 8);
      do {
        if (*(long *)(piVar6 + -2) == *(long *)PTR_DAT_087a75f8) {
          puVar2 = (undefined8 *)(lVar4 + (long)(*piVar6 + 0xe) * 0x10 + 0x138);
          goto LAB_066bd2d0;
        }
        uVar5 = uVar5 - 1;
        piVar6 = piVar6 + 4;
      } while (uVar5 != 0);
    }
    puVar2 = (undefined8 *)func_0x03b70e70(plVar7,*(long *)PTR_DAT_087a75f8,0xe);
LAB_066bd2d0:
    plVar7 = (long *)(*(code *)*puVar2)(plVar7,puVar2[1]);
    uVar3 = func_0x03b38d08(*(undefined8 *)puVar1);
    if ((param_1 != (long *)0x0) &&
       (func_0x067ae0e4(uVar3,param_1,*(undefined8 *)(*param_1 + 0x4d0),0), plVar7 != (long *)0x0))
    {
      lVar4 = *plVar7;
      uVar5 = (ulong)*(ushort *)(lVar4 + 0x12e);
      if (uVar5 != 0) {
        piVar6 = (int *)(*(long *)(lVar4 + 0xb0) + 8);
        do {
          if (*(long *)(piVar6 + -2) == *(long *)PTR_DAT_087a7cb8) {
            puVar2 = (undefined8 *)(lVar4 + (long)(*piVar6 + 0xf) * 0x10 + 0x138);
            goto LAB_066bd364;
          }
          uVar5 = uVar5 - 1;
          piVar6 = piVar6 + 4;
        } while (uVar5 != 0);
      }
      puVar2 = (undefined8 *)func_0x03b70e70(plVar7,*(long *)PTR_DAT_087a7cb8,0xf);
LAB_066bd364:
                    /* WARNING: Could not recover jumptable at 0x066bd378. Too many branches */
                    /* WARNING: Treating indirect jump as call */
      (*(code *)*puVar2)(plVar7,uVar3,puVar2[1]);
      return;
    }
  }
  plVar7 = (long *)func_0x03b38d18();
  if ((bRam0000000008d759f4 & 1) == 0) {
    func_0x03b38a70(PTR_DAT_08794290);
    func_0x03b38a70(PTR_DAT_087a7cb8);
    func_0x03b38a70(PTR_DAT_087a75f8);
    bRam0000000008d759f4 = 1;
  }
  puVar1 = PTR_DAT_08794290;
  plVar8 = (long *)plVar7[0x14];
  if (plVar8 != (long *)0x0) {
    lVar4 = *plVar8;
    uVar5 = (ulong)*(ushort *)(lVar4 + 0x12e);
    if (uVar5 != 0) {
      piVar6 = (int *)(*(long *)(lVar4 + 0xb0) + 8);
      do {
        if (*(long *)(piVar6 + -2) == *(long *)PTR_DAT_087a75f8) {
          puVar2 = (undefined8 *)(lVar4 + (long)(*piVar6 + 0xe) * 0x10 + 0x138);
          goto LAB_066bd42c;
        }
        uVar5 = uVar5 - 1;
        piVar6 = piVar6 + 4;
      } while (uVar5 != 0);
    }
    puVar2 = (undefined8 *)func_0x03b70e70(plVar8,*(long *)PTR_DAT_087a75f8,0xe);
LAB_066bd42c:
    plVar8 = (long *)(*(code *)*puVar2)(plVar8,puVar2[1]);
    uVar3 = func_0x03b38d08(*(undefined8 *)puVar1);
    if ((plVar7 != (long *)0x0) &&
       (func_0x067ae0e4(uVar3,plVar7,*(undefined8 *)(*plVar7 + 0x4d0),0), plVar8 != (long *)0x0)) {
      lVar4 = *plVar8;
      uVar5 = (ulong)*(ushort *)(lVar4 + 0x12e);
      if (uVar5 != 0) {
        piVar6 = (int *)(*(long *)(lVar4 + 0xb0) + 8);
        do {
          if (*(long *)(piVar6 + -2) == *(long *)PTR_DAT_087a7cb8) {
            puVar2 = (undefined8 *)(lVar4 + (long)(*piVar6 + 0x10) * 0x10 + 0x138);
            goto LAB_066bd4c0;
          }
          uVar5 = uVar5 - 1;
          piVar6 = piVar6 + 4;
        } while (uVar5 != 0);
      }
      puVar2 = (undefined8 *)func_0x03b70e70(plVar8,*(long *)PTR_DAT_087a7cb8,0x10);
LAB_066bd4c0:
                    /* WARNING: Could not recover jumptable at 0x066bd4d4. Too many branches */
                    /* WARNING: Treating indirect jump as call */
      (*(code *)*puVar2)(plVar8,uVar3,puVar2[1]);
      return;
    }
  }
  func_0x03b38d18();
  return;
}


