// GameServices.WebMovement.V2.WebSwingPivotCalculator::GetMaxPivotDistance
// ELF VA: 0x40bff44  (Ghidra address 0x41bff44, image base 0x100000)
// exported by scripts/ghidra/ExportGameplayDecomp.java (Ghidra headless)

undefined8
il2cpp_GameServices_WebMovement_V2_WebSwingPivotCalculator__GetMaxPivotDistance
          (undefined4 param_1,long param_2)

{
  undefined *puVar1;
  undefined8 *puVar2;
  undefined8 uVar3;
  long lVar4;
  long lVar5;
  ulong uVar6;
  int *piVar7;
  long *plVar8;
  
  if ((bRam0000000008d6e9a8 & 1) == 0) {
    func_0x03b38a70(PTR_DAT_087b62c8);
    bRam0000000008d6e9a8 = 1;
  }
  puVar1 = PTR_DAT_087b62c8;
  plVar8 = *(long **)(param_2 + 0x28);
  if (plVar8 != (long *)0x0) {
    lVar4 = *plVar8;
    uVar6 = (ulong)*(ushort *)(lVar4 + 0x12e);
    if (uVar6 != 0) {
      piVar7 = (int *)(*(long *)(lVar4 + 0xb0) + 8);
      do {
        if (*(long *)(piVar7 + -2) == *(long *)PTR_DAT_087b62c8) {
          puVar2 = (undefined8 *)(lVar4 + (long)(*piVar7 + 4) * 0x10 + 0x138);
          goto LAB_041bffd8;
        }
        uVar6 = uVar6 - 1;
        piVar7 = piVar7 + 4;
      } while (uVar6 != 0);
    }
    puVar2 = (undefined8 *)func_0x03b70e70(plVar8,*(long *)PTR_DAT_087b62c8,4);
LAB_041bffd8:
    lVar4 = (*(code *)*puVar2)(plVar8,puVar2[1]);
    if (lVar4 != 0) {
      func_0x07b07d80(param_1,lVar4,0);
      plVar8 = *(long **)(param_2 + 0x28);
      if (plVar8 != (long *)0x0) {
        lVar5 = *plVar8;
        lVar4 = *(long *)puVar1;
        uVar6 = (ulong)*(ushort *)(lVar5 + 0x12e);
        if (uVar6 != 0) {
          piVar7 = (int *)(*(long *)(lVar5 + 0xb0) + 8);
          do {
            if (*(long *)(piVar7 + -2) == lVar4) {
              puVar2 = (undefined8 *)(lVar5 + (long)(*piVar7 + 3) * 0x10 + 0x138);
              goto LAB_041c0050;
            }
            uVar6 = uVar6 - 1;
            piVar7 = piVar7 + 4;
          } while (uVar6 != 0);
        }
        puVar2 = (undefined8 *)func_0x03b70e70(plVar8,lVar4,3);
LAB_041c0050:
        (*(code *)*puVar2)(plVar8,puVar2[1]);
        plVar8 = *(long **)(param_2 + 0x28);
        if (plVar8 != (long *)0x0) {
          lVar5 = *plVar8;
          lVar4 = *(long *)puVar1;
          uVar6 = (ulong)*(ushort *)(lVar5 + 0x12e);
          if (uVar6 != 0) {
            piVar7 = (int *)(*(long *)(lVar5 + 0xb0) + 8);
            do {
              if (*(long *)(piVar7 + -2) == lVar4) {
                puVar2 = (undefined8 *)(lVar5 + (long)(*piVar7 + 3) * 0x10 + 0x138);
                goto LAB_041c00b8;
              }
              uVar6 = uVar6 - 1;
              piVar7 = piVar7 + 4;
            } while (uVar6 != 0);
          }
          puVar2 = (undefined8 *)func_0x03b70e70(plVar8,lVar4,3);
LAB_041c00b8:
          uVar3 = (*(code *)*puVar2)(plVar8,puVar2[1]);
          return uVar3;
        }
      }
    }
  }
  lVar4 = func_0x03b38d18();
  return *(undefined8 *)(lVar4 + 0x20);
}


