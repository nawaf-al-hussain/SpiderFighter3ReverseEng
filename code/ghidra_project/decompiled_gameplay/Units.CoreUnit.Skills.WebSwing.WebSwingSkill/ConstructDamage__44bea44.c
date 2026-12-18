// Units.CoreUnit.Skills.WebSwing.WebSwingSkill::ConstructDamage
// ELF VA: 0x44bea44  (Ghidra address 0x45bea44, image base 0x100000)
// exported by scripts/ghidra/ExportGameplayDecomp.java (Ghidra headless)

long il2cpp_Units_CoreUnit_Skills_WebSwing_WebSwingSkill__ConstructDamage(long param_1)

{
  uint uVar1;
  undefined *puVar2;
  long lVar3;
  ulong uVar4;
  undefined8 uVar5;
  long lVar6;
  long lVar7;
  long lVar8;
  
  if ((bRam0000000008d70a31 & 1) == 0) {
    func_0x03b38a70(PTR_DAT_087cf0b0);
    func_0x03b38a70(PTR_DAT_087cf0a8);
    func_0x03b38a70(PTR_DAT_087a7d10);
    func_0x03b38a70(PTR_DAT_087a94e0);
    func_0x03b38a70(PTR_DAT_087a7d18);
    bRam0000000008d70a31 = 1;
  }
  if (((*(long *)(param_1 + 0x98) != 0) &&
      (lVar3 = func_0x066bbd98(param_1,*(undefined8 *)(*(long *)(param_1 + 0x98) + 0xb8),
                               *(undefined8 *)PTR_DAT_087cf0b0), puVar2 = PTR_DAT_087a7d10,
      lVar3 != 0)) && (*(long *)(lVar3 + 0x18) != 0)) {
    lVar7 = *(long *)(*(long *)(lVar3 + 0x18) + 0x10);
    if (*(int *)(*(long *)PTR_DAT_087a7d10 + 0xe4) == 0) {
      func_0x03b38bec();
    }
    if (lVar7 != 0) {
      uVar4 = func_0x0547aba0(lVar7,*(undefined8 *)(*(long *)(*(long *)puVar2 + 0xb8) + 0x18),
                              *(undefined8 *)PTR_DAT_087a7d18);
      if ((uVar4 & 1) != 0) {
        return lVar3;
      }
      if (*(long *)(lVar3 + 0x18) != 0) {
        lVar7 = *(long *)puVar2;
        lVar8 = *(long *)(*(long *)(lVar3 + 0x18) + 0x10);
        if (*(int *)(lVar7 + 0xe4) == 0) {
          func_0x03b38bec();
          lVar7 = *(long *)puVar2;
        }
        if (lVar8 != 0) {
          lVar6 = *(long *)(lVar8 + 0x10);
          uVar5 = *(undefined8 *)(*(long *)(lVar7 + 0xb8) + 0x18);
          lVar7 = *(long *)PTR_DAT_087a94e0;
          *(int *)(lVar8 + 0x1c) = *(int *)(lVar8 + 0x1c) + 1;
          if (lVar6 != 0) {
            uVar1 = *(uint *)(lVar8 + 0x18);
            if (uVar1 < *(uint *)(lVar6 + 0x18)) {
              *(uint *)(lVar8 + 0x18) = uVar1 + 1;
              *(undefined8 *)(lVar6 + (long)(int)uVar1 * 8 + 0x20) = uVar5;
              func_0x03b38a1c();
              return lVar3;
            }
            func_0x0547a804(lVar8,uVar5,
                            *(undefined8 *)(*(long *)(*(long *)(lVar7 + 0x20) + 0xc0) + 0x70));
            return lVar3;
          }
        }
      }
    }
  }
  lVar3 = func_0x03b38d18();
  return lVar3;
}


