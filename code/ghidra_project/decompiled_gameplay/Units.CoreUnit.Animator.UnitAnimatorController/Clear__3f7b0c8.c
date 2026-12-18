// Units.CoreUnit.Animator.UnitAnimatorController::Clear
// ELF VA: 0x3f7b0c8  (Ghidra address 0x407b0c8, image base 0x100000)
// exported by scripts/ghidra/ExportGameplayDecomp.java (Ghidra headless)

void il2cpp_Units_CoreUnit_Animator_UnitAnimatorController__Clear(long param_1)

{
  undefined *puVar1;
  undefined *puVar2;
  undefined8 uVar3;
  undefined8 *puVar4;
  long lVar5;
  ulong uVar6;
  int *piVar7;
  undefined8 *puVar8;
  long *plVar9;
  
  if ((bRam0000000008d6dfb9 & 1) == 0) {
    func_0x03b38a70(PTR_DAT_08794290);
    func_0x03b38a70(PTR_DAT_087a8838);
    func_0x03b38a70(PTR_DAT_087af248);
    bRam0000000008d6dfb9 = 1;
  }
  puVar2 = PTR_DAT_087af248;
  puVar1 = PTR_DAT_087a8838;
  puVar8 = (undefined8 *)(param_1 + 0xa0);
  plVar9 = (long *)*puVar8;
  if (plVar9 != (long *)0x0) {
    uVar3 = func_0x03b38d08(*(undefined8 *)PTR_DAT_08794290);
    func_0x067ae0e4(uVar3,param_1,*(undefined8 *)puVar2,0);
    lVar5 = *plVar9;
    uVar6 = (ulong)*(ushort *)(lVar5 + 0x12e);
    if (uVar6 != 0) {
      piVar7 = (int *)(*(long *)(lVar5 + 0xb0) + 8);
      do {
        if (*(long *)(piVar7 + -2) == *(long *)puVar1) {
          puVar4 = (undefined8 *)(lVar5 + (long)(*piVar7 + 0x10) * 0x10 + 0x138);
          goto LAB_0407b1a0;
        }
        uVar6 = uVar6 - 1;
        piVar7 = piVar7 + 4;
      } while (uVar6 != 0);
    }
    puVar4 = (undefined8 *)func_0x03b70e70(plVar9,*(long *)puVar1,0x10);
LAB_0407b1a0:
    (*(code *)*puVar4)(plVar9,uVar3,puVar4[1]);
    func_0x0407b1d4(*puVar8);
  }
  *puVar8 = 0;
  if (iRam0000000008fa0450 != 0) {
    func_0x03c271b0(1L << ((ulong)puVar8 >> 0xc & 0x3f),
                    ((ulong)puVar8 >> 0x12 & 0x7fff) * 8 + 0x8dd4428);
  }
  return;
}


