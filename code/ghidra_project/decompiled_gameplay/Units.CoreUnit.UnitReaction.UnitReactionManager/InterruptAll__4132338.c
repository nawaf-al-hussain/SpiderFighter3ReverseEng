// Units.CoreUnit.UnitReaction.UnitReactionManager::InterruptAll
// ELF VA: 0x4132338  (Ghidra address 0x4232338, image base 0x100000)
// exported by scripts/ghidra/ExportGameplayDecomp.java (Ghidra headless)

void il2cpp_Units_CoreUnit_UnitReaction_UnitReactionManager__InterruptAll(long param_1)

{
  undefined *puVar1;
  undefined *puVar2;
  int iVar3;
  undefined8 *puVar4;
  long lVar5;
  long lVar6;
  ulong uVar7;
  int *piVar8;
  int iVar9;
  long *plVar10;
  
  if ((bRam0000000008d6ece4 & 1) == 0) {
    func_0x03b38a70(PTR_DAT_087a8b78);
    func_0x03b38a70(PTR_DAT_087ad528);
    func_0x03b38a70(PTR_DAT_087a75f8);
    func_0x03b38a70(PTR_DAT_087b88d8);
    func_0x03b38a70(PTR_DAT_087b88e0);
    bRam0000000008d6ece4 = 1;
  }
  plVar10 = *(long **)(param_1 + 0x38);
  if (plVar10 != (long *)0x0) {
    lVar5 = *plVar10;
    uVar7 = (ulong)*(ushort *)(lVar5 + 0x12e);
    if (uVar7 != 0) {
      piVar8 = (int *)(*(long *)(lVar5 + 0xb0) + 8);
      do {
        if (*(long *)(piVar8 + -2) == *(long *)PTR_DAT_087a75f8) {
          puVar4 = (undefined8 *)(lVar5 + (long)(*piVar8 + 0x13) * 0x10 + 0x138);
          goto code_r0x042323f8;
        }
        uVar7 = uVar7 - 1;
        piVar8 = piVar8 + 4;
      } while (uVar7 != 0);
    }
    puVar4 = (undefined8 *)func_0x03b70e70(plVar10,*(long *)PTR_DAT_087a75f8,0x13);
code_r0x042323f8:
    plVar10 = (long *)(*(code *)*puVar4)(plVar10,puVar4[1]);
    if (plVar10 != (long *)0x0) {
      lVar5 = *plVar10;
      uVar7 = (ulong)*(ushort *)(lVar5 + 0x12e);
      if (uVar7 != 0) {
        piVar8 = (int *)(*(long *)(lVar5 + 0xb0) + 8);
        do {
          if (*(long *)(piVar8 + -2) == *(long *)PTR_DAT_087a8b78) {
            puVar4 = (undefined8 *)(lVar5 + (long)(*piVar8 + 0x16) * 0x10 + 0x138);
            goto code_r0x04232464;
          }
          uVar7 = uVar7 - 1;
          piVar8 = piVar8 + 4;
        } while (uVar7 != 0);
      }
      puVar4 = (undefined8 *)func_0x03b70e70(plVar10,*(long *)PTR_DAT_087a8b78,0x16);
code_r0x04232464:
      (*(code *)*puVar4)(plVar10,puVar4[1]);
      il2cpp_Units_CoreUnit_UnitReaction_UnitReactionManager__ClearQueue(param_1);
      puVar2 = PTR_DAT_087b88e0;
      puVar1 = PTR_DAT_087ad528;
      lVar5 = *(long *)(param_1 + 0x28);
      if (lVar5 != 0) {
        iVar9 = 0;
        do {
          if (*(int *)(lVar5 + 0x18) <= iVar9) {
            return;
          }
          plVar10 = (long *)func_0x0547a534(lVar5,iVar9,*(undefined8 *)puVar2);
          if (plVar10 == (long *)0x0) break;
          lVar6 = *plVar10;
          lVar5 = *(long *)puVar1;
          uVar7 = (ulong)*(ushort *)(lVar6 + 0x12e);
          if (uVar7 != 0) {
            piVar8 = (int *)(*(long *)(lVar6 + 0xb0) + 8);
            do {
              if (*(long *)(piVar8 + -2) == lVar5) {
                puVar4 = (undefined8 *)(lVar6 + (long)*piVar8 * 0x10 + 0x138);
                goto code_r0x04232500;
              }
              uVar7 = uVar7 - 1;
              piVar8 = piVar8 + 4;
            } while (uVar7 != 0);
          }
          puVar4 = (undefined8 *)func_0x03b70e70(plVar10,lVar5,0);
code_r0x04232500:
          iVar3 = (*(code *)*puVar4)(plVar10,puVar4[1]);
          if (iVar3 == 3) {
            lVar6 = *plVar10;
            lVar5 = *(long *)puVar1;
            uVar7 = (ulong)*(ushort *)(lVar6 + 0x12e);
            if (uVar7 != 0) {
              piVar8 = (int *)(*(long *)(lVar6 + 0xb0) + 8);
              do {
                if (*(long *)(piVar8 + -2) == lVar5) {
                  puVar4 = (undefined8 *)(lVar6 + (long)(*piVar8 + 5) * 0x10 + 0x138);
                  goto code_r0x04232564;
                }
                uVar7 = uVar7 - 1;
                piVar8 = piVar8 + 4;
              } while (uVar7 != 0);
            }
            puVar4 = (undefined8 *)func_0x03b70e70(plVar10,lVar5,5);
code_r0x04232564:
            (*(code *)*puVar4)(plVar10,puVar4[1]);
          }
          lVar5 = *(long *)(param_1 + 0x28);
          iVar9 = iVar9 + 1;
        } while (lVar5 != 0);
      }
    }
  }
  func_0x03b38d18();
  return;
}


