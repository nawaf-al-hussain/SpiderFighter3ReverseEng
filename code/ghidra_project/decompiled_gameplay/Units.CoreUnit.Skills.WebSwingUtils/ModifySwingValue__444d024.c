// Units.CoreUnit.Skills.WebSwingUtils::ModifySwingValue
// ELF VA: 0x444d024  (Ghidra address 0x454d024, image base 0x100000)
// exported by scripts/ghidra/ExportGameplayDecomp.java (Ghidra headless)

undefined8
il2cpp_Units_CoreUnit_Skills_WebSwingUtils__ModifySwingValue(undefined4 param_1,long *param_2)

{
  undefined8 *puVar1;
  long *plVar2;
  undefined8 uVar3;
  long lVar4;
  ulong uVar5;
  int *piVar6;
  
  if ((bRam0000000008d70738 & 1) == 0) {
    func_0x03b38a70(PTR_DAT_087ab7f8);
    func_0x03b38a70(PTR_DAT_087a8b78);
    func_0x03b38a70(PTR_DAT_087a75f8);
    bRam0000000008d70738 = 1;
  }
  if (param_2 != (long *)0x0) {
    lVar4 = *param_2;
    uVar5 = (ulong)*(ushort *)(lVar4 + 0x12e);
    if (uVar5 != 0) {
      piVar6 = (int *)(*(long *)(lVar4 + 0xb0) + 8);
      do {
        if (*(long *)(piVar6 + -2) == *(long *)PTR_DAT_087a75f8) {
          puVar1 = (undefined8 *)(lVar4 + (long)(*piVar6 + 0x13) * 0x10 + 0x138);
          goto code_r0x0454d0cc;
        }
        uVar5 = uVar5 - 1;
        piVar6 = piVar6 + 4;
      } while (uVar5 != 0);
    }
    puVar1 = (undefined8 *)func_0x03b70e70(param_2,*(long *)PTR_DAT_087a75f8,0x13);
code_r0x0454d0cc:
    plVar2 = (long *)(*(code *)*puVar1)(param_2,puVar1[1]);
    if (plVar2 != (long *)0x0) {
      lVar4 = *plVar2;
      uVar5 = (ulong)*(ushort *)(lVar4 + 0x12e);
      if (uVar5 != 0) {
        piVar6 = (int *)(*(long *)(lVar4 + 0xb0) + 8);
        do {
          if (*(long *)(piVar6 + -2) == *(long *)PTR_DAT_087a8b78) {
            puVar1 = (undefined8 *)(lVar4 + (long)(*piVar6 + 1) * 0x10 + 0x138);
            goto code_r0x0454d138;
          }
          uVar5 = uVar5 - 1;
          piVar6 = piVar6 + 4;
        } while (uVar5 != 0);
      }
      puVar1 = (undefined8 *)func_0x03b70e70(plVar2,*(long *)PTR_DAT_087a8b78,1);
code_r0x0454d138:
      plVar2 = (long *)(*(code *)*puVar1)(plVar2,puVar1[1]);
      if (plVar2 != (long *)0x0) {
        lVar4 = *plVar2;
        uVar5 = (ulong)*(ushort *)(lVar4 + 0x12e);
        if (uVar5 != 0) {
          piVar6 = (int *)(*(long *)(lVar4 + 0xb0) + 8);
          do {
            if (*(long *)(piVar6 + -2) == *(long *)PTR_DAT_087ab7f8) {
              puVar1 = (undefined8 *)(lVar4 + (long)(*piVar6 + 2) * 0x10 + 0x138);
              goto code_r0x0454d1a4;
            }
            uVar5 = uVar5 - 1;
            piVar6 = piVar6 + 4;
          } while (uVar5 != 0);
        }
        puVar1 = (undefined8 *)func_0x03b70e70(plVar2,*(long *)PTR_DAT_087ab7f8,2);
code_r0x0454d1a4:
                    /* WARNING: Could not recover jumptable at 0x0454d1c0. Too many branches */
                    /* WARNING: Treating indirect jump as call */
        uVar3 = (*(code *)*puVar1)(param_1,plVar2,2,puVar1[1]);
        return uVar3;
      }
    }
  }
  lVar4 = func_0x03b38d18();
  return *(undefined8 *)(lVar4 + 0x18);
}


