// Units.CoreUnit.UnitReaction.UnitReactionManager::ClearQueue
// ELF VA: 0x41322e0  (Ghidra address 0x42322e0, image base 0x100000)
// exported by scripts/ghidra/ExportGameplayDecomp.java (Ghidra headless)

void il2cpp_Units_CoreUnit_UnitReaction_UnitReactionManager__ClearQueue(long param_1)

{
  undefined *puVar1;
  undefined *puVar2;
  int iVar3;
  long lVar4;
  undefined8 *puVar5;
  long lVar6;
  long lVar7;
  ulong uVar8;
  int *piVar9;
  int iVar10;
  long *plVar11;
  
  if ((bRam0000000008d6ece5 & 1) == 0) {
    func_0x03b38a70(PTR_DAT_087b88a8);
    bRam0000000008d6ece5 = 1;
  }
  if (*(long *)(param_1 + 0x30) != 0) {
    func_0x059ffc00(*(long *)(param_1 + 0x30),*(undefined8 *)PTR_DAT_087b88a8);
    *(undefined4 *)(param_1 + 0x1c) = 0;
    return;
  }
  lVar4 = func_0x03b38d18();
  if ((bRam0000000008d6ece4 & 1) == 0) {
    func_0x03b38a70(PTR_DAT_087a8b78);
    func_0x03b38a70(PTR_DAT_087ad528);
    func_0x03b38a70(PTR_DAT_087a75f8);
    func_0x03b38a70(PTR_DAT_087b88d8);
    func_0x03b38a70(PTR_DAT_087b88e0);
    bRam0000000008d6ece4 = 1;
  }
  plVar11 = *(long **)(lVar4 + 0x38);
  if (plVar11 != (long *)0x0) {
    lVar6 = *plVar11;
    uVar8 = (ulong)*(ushort *)(lVar6 + 0x12e);
    if (uVar8 != 0) {
      piVar9 = (int *)(*(long *)(lVar6 + 0xb0) + 8);
      do {
        if (*(long *)(piVar9 + -2) == *(long *)PTR_DAT_087a75f8) {
          puVar5 = (undefined8 *)(lVar6 + (long)(*piVar9 + 0x13) * 0x10 + 0x138);
          goto code_r0x042323f8;
        }
        uVar8 = uVar8 - 1;
        piVar9 = piVar9 + 4;
      } while (uVar8 != 0);
    }
    puVar5 = (undefined8 *)func_0x03b70e70(plVar11,*(long *)PTR_DAT_087a75f8,0x13);
code_r0x042323f8:
    plVar11 = (long *)(*(code *)*puVar5)(plVar11,puVar5[1]);
    if (plVar11 != (long *)0x0) {
      lVar6 = *plVar11;
      uVar8 = (ulong)*(ushort *)(lVar6 + 0x12e);
      if (uVar8 != 0) {
        piVar9 = (int *)(*(long *)(lVar6 + 0xb0) + 8);
        do {
          if (*(long *)(piVar9 + -2) == *(long *)PTR_DAT_087a8b78) {
            puVar5 = (undefined8 *)(lVar6 + (long)(*piVar9 + 0x16) * 0x10 + 0x138);
            goto code_r0x04232464;
          }
          uVar8 = uVar8 - 1;
          piVar9 = piVar9 + 4;
        } while (uVar8 != 0);
      }
      puVar5 = (undefined8 *)func_0x03b70e70(plVar11,*(long *)PTR_DAT_087a8b78,0x16);
code_r0x04232464:
      (*(code *)*puVar5)(plVar11,puVar5[1]);
      il2cpp_Units_CoreUnit_UnitReaction_UnitReactionManager__ClearQueue(lVar4);
      puVar2 = PTR_DAT_087b88e0;
      puVar1 = PTR_DAT_087ad528;
      lVar6 = *(long *)(lVar4 + 0x28);
      if (lVar6 != 0) {
        iVar10 = 0;
        do {
          if (*(int *)(lVar6 + 0x18) <= iVar10) {
            return;
          }
          plVar11 = (long *)func_0x0547a534(lVar6,iVar10,*(undefined8 *)puVar2);
          if (plVar11 == (long *)0x0) break;
          lVar7 = *plVar11;
          lVar6 = *(long *)puVar1;
          uVar8 = (ulong)*(ushort *)(lVar7 + 0x12e);
          if (uVar8 != 0) {
            piVar9 = (int *)(*(long *)(lVar7 + 0xb0) + 8);
            do {
              if (*(long *)(piVar9 + -2) == lVar6) {
                puVar5 = (undefined8 *)(lVar7 + (long)*piVar9 * 0x10 + 0x138);
                goto code_r0x04232500;
              }
              uVar8 = uVar8 - 1;
              piVar9 = piVar9 + 4;
            } while (uVar8 != 0);
          }
          puVar5 = (undefined8 *)func_0x03b70e70(plVar11,lVar6,0);
code_r0x04232500:
          iVar3 = (*(code *)*puVar5)(plVar11,puVar5[1]);
          if (iVar3 == 3) {
            lVar7 = *plVar11;
            lVar6 = *(long *)puVar1;
            uVar8 = (ulong)*(ushort *)(lVar7 + 0x12e);
            if (uVar8 != 0) {
              piVar9 = (int *)(*(long *)(lVar7 + 0xb0) + 8);
              do {
                if (*(long *)(piVar9 + -2) == lVar6) {
                  puVar5 = (undefined8 *)(lVar7 + (long)(*piVar9 + 5) * 0x10 + 0x138);
                  goto code_r0x04232564;
                }
                uVar8 = uVar8 - 1;
                piVar9 = piVar9 + 4;
              } while (uVar8 != 0);
            }
            puVar5 = (undefined8 *)func_0x03b70e70(plVar11,lVar6,5);
code_r0x04232564:
            (*(code *)*puVar5)(plVar11,puVar5[1]);
          }
          lVar6 = *(long *)(lVar4 + 0x28);
          iVar10 = iVar10 + 1;
        } while (lVar6 != 0);
      }
    }
  }
  func_0x03b38d18();
  return;
}


