// Project.Scripts.Units.Player.PlayerController::<SendCurrentInput>b__8_0
// ELF VA: 0x4340910  (Ghidra address 0x4440910, image base 0x100000)
// exported by scripts/ghidra/ExportGameplayDecomp.java (Ghidra headless)

void il2cpp_Project_Scripts_Units_Player_PlayerController___SendCurrentInput_b__8_0(long param_1)

{
  undefined *puVar1;
  undefined8 *puVar2;
  undefined8 uVar3;
  long lVar4;
  ulong uVar5;
  int *piVar6;
  long *plVar7;
  
  if ((bRam0000000008d6fe65 & 1) == 0) {
    func_0x03b38a70(PTR_DAT_087a75f8);
    bRam0000000008d6fe65 = 1;
  }
  plVar7 = *(long **)(param_1 + 0x60);
  if (plVar7 == (long *)0x0) {
    func_0x03b38d18();
    puVar1 = PTR_DAT_087c6360;
    if ((bRam0000000008d6fe66 & 1) == 0) {
      func_0x03b38a70(PTR_DAT_087c6360);
      bRam0000000008d6fe66 = 1;
    }
    uVar3 = func_0x03b38d08(*(undefined8 *)puVar1);
    func_0x081ba04c(uVar3,0);
    **(undefined8 **)(*(long *)puVar1 + 0xb8) = uVar3;
    if (iRam0000000008fa0450 != 0) {
      func_0x03c271b0(1L << (*(ulong *)(*(long *)puVar1 + 0xb8) >> 0xc & 0x3f),
                      (*(ulong *)(*(long *)puVar1 + 0xb8) >> 0x12 & 0x7fff) * 8 + 0x8dd4428);
    }
    return;
  }
  lVar4 = *plVar7;
  uVar5 = (ulong)*(ushort *)(lVar4 + 0x12e);
  if (uVar5 != 0) {
    piVar6 = (int *)(*(long *)(lVar4 + 0xb0) + 8);
    do {
      if (*(long *)(piVar6 + -2) == *(long *)PTR_DAT_087a75f8) {
        puVar2 = (undefined8 *)(lVar4 + (long)(*piVar6 + 3) * 0x10 + 0x138);
        goto LAB_0444099c;
      }
      uVar5 = uVar5 - 1;
      piVar6 = piVar6 + 4;
    } while (uVar5 != 0);
  }
  puVar2 = (undefined8 *)func_0x03b70e70(plVar7,*(long *)PTR_DAT_087a75f8,3);
LAB_0444099c:
                    /* WARNING: Could not recover jumptable at 0x044409ac. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)*puVar2)(plVar7,puVar2[1]);
  return;
}


