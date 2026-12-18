// Units.CoreUnit.Skills.ReleaseWebSwingJumpSkill::FinalizeSkill
// ELF VA: 0x444c308  (Ghidra address 0x454c308, image base 0x100000)
// exported by scripts/ghidra/ExportGameplayDecomp.java (Ghidra headless)

void il2cpp_Units_CoreUnit_Skills_ReleaseWebSwingJumpSkill__FinalizeSkill(long param_1)

{
  undefined *puVar1;
  undefined8 *puVar2;
  long lVar3;
  ulong uVar4;
  long lVar5;
  int *piVar6;
  long *plVar7;
  undefined8 uVar8;
  
  if ((bRam0000000008d70735 & 1) == 0) {
    func_0x03b38a70(PTR_DAT_087cd020);
    func_0x03b38a70(PTR_DAT_087a7d68);
    func_0x03b38a70(PTR_DAT_087a7d70);
    func_0x03b38a70(PTR_DAT_087a75f8);
    func_0x03b38a70(PTR_DAT_087a7d78);
    bRam0000000008d70735 = 1;
  }
  plVar7 = *(long **)(param_1 + 0xa0);
  if (plVar7 != (long *)0x0) {
    lVar3 = *plVar7;
    uVar4 = (ulong)*(ushort *)(lVar3 + 0x12e);
    if (uVar4 != 0) {
      piVar6 = (int *)(*(long *)(lVar3 + 0xb0) + 8);
      do {
        if (*(long *)(piVar6 + -2) == *(long *)PTR_DAT_087a75f8) {
          puVar2 = (undefined8 *)(lVar3 + (long)(*piVar6 + 0xd) * 0x10 + 0x138);
          goto code_r0x0454c3c4;
        }
        uVar4 = uVar4 - 1;
        piVar6 = piVar6 + 4;
      } while (uVar4 != 0);
    }
    puVar2 = (undefined8 *)func_0x03b70e70(plVar7,*(long *)PTR_DAT_087a75f8,0xd);
code_r0x0454c3c4:
    plVar7 = (long *)(*(code *)*puVar2)(plVar7,puVar2[1]);
    puVar1 = PTR_DAT_087a7d78;
    if (plVar7 != (long *)0x0) {
      lVar3 = *plVar7;
      uVar4 = (ulong)*(ushort *)(lVar3 + 0x12e);
      if (uVar4 != 0) {
        piVar6 = (int *)(*(long *)(lVar3 + 0xb0) + 8);
        do {
          if (*(long *)(piVar6 + -2) == *(long *)PTR_DAT_087a7d70) {
            puVar2 = (undefined8 *)(lVar3 + (long)*piVar6 * 0x10 + 0x138);
            goto code_r0x0454c434;
          }
          uVar4 = uVar4 - 1;
          piVar6 = piVar6 + 4;
        } while (uVar4 != 0);
      }
      puVar2 = (undefined8 *)func_0x03b70e70(plVar7,*(long *)PTR_DAT_087a7d70,0);
code_r0x0454c434:
      plVar7 = (long *)(*(code *)*puVar2)(plVar7,puVar2[1]);
      lVar3 = *(long *)puVar1;
      if (*(int *)(lVar3 + 0xe4) == 0) {
        func_0x03b38bec(lVar3);
        lVar3 = *(long *)puVar1;
      }
      if (plVar7 != (long *)0x0) {
        lVar5 = *plVar7;
        uVar4 = (ulong)*(ushort *)(lVar5 + 0x12e);
        uVar8 = *(undefined8 *)(*(long *)(lVar3 + 0xb8) + 0x128);
        if (uVar4 != 0) {
          piVar6 = (int *)(*(long *)(lVar5 + 0xb0) + 8);
          do {
            if (*(long *)(piVar6 + -2) == *(long *)PTR_DAT_087a7d68) {
              puVar2 = (undefined8 *)(lVar5 + (long)(*piVar6 + 7) * 0x10 + 0x138);
              goto code_r0x0454c4c0;
            }
            uVar4 = uVar4 - 1;
            piVar6 = piVar6 + 4;
          } while (uVar4 != 0);
        }
        puVar2 = (undefined8 *)func_0x03b70e70(plVar7,*(long *)PTR_DAT_087a7d68,7);
code_r0x0454c4c0:
                    /* WARNING: Could not recover jumptable at 0x0454c4d4. Too many branches */
                    /* WARNING: Treating indirect jump as call */
        (*(code *)*puVar2)(plVar7,uVar8,puVar2[1]);
        return;
      }
    }
  }
  func_0x03b38d18();
  return;
}


