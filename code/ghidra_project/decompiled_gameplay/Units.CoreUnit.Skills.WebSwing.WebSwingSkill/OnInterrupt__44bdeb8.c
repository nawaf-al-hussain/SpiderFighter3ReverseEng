// Units.CoreUnit.Skills.WebSwing.WebSwingSkill::OnInterrupt
// ELF VA: 0x44bdeb8  (Ghidra address 0x45bdeb8, image base 0x100000)
// exported by scripts/ghidra/ExportGameplayDecomp.java (Ghidra headless)

/* WARNING: Possible PIC construction at 0x045bdfbc: Changing call to branch */
/* WARNING: Possible PIC construction at 0x045be318: Changing call to branch */
/* WARNING: Removing unreachable block (ram,0x045bdfc0) */
/* WARNING: Removing unreachable block (ram,0x045bdfc8) */
/* WARNING: Removing unreachable block (ram,0x045bdfe0) */
/* WARNING: Removing unreachable block (ram,0x045bdfe8) */
/* WARNING: Removing unreachable block (ram,0x045be010) */
/* WARNING: Removing unreachable block (ram,0x045bdff4) */
/* WARNING: Removing unreachable block (ram,0x045be000) */
/* WARNING: Removing unreachable block (ram,0x045be020) */
/* WARNING: Removing unreachable block (ram,0x045be030) */
/* WARNING: Removing unreachable block (ram,0x045be04c) */
/* WARNING: Removing unreachable block (ram,0x045be054) */
/* WARNING: Removing unreachable block (ram,0x045be07c) */
/* WARNING: Removing unreachable block (ram,0x045be060) */
/* WARNING: Removing unreachable block (ram,0x045be06c) */
/* WARNING: Removing unreachable block (ram,0x045be08c) */
/* WARNING: Removing unreachable block (ram,0x045be0a4) */
/* WARNING: Removing unreachable block (ram,0x045be0b4) */
/* WARNING: Removing unreachable block (ram,0x045be0bc) */
/* WARNING: Removing unreachable block (ram,0x045be0e4) */
/* WARNING: Removing unreachable block (ram,0x045be0c8) */
/* WARNING: Removing unreachable block (ram,0x045be0d4) */
/* WARNING: Removing unreachable block (ram,0x045be0f4) */
/* WARNING: Removing unreachable block (ram,0x045be104) */
/* WARNING: Removing unreachable block (ram,0x045be128) */
/* WARNING: Removing unreachable block (ram,0x045be130) */
/* WARNING: Removing unreachable block (ram,0x045be158) */
/* WARNING: Removing unreachable block (ram,0x045be13c) */
/* WARNING: Removing unreachable block (ram,0x045be148) */
/* WARNING: Removing unreachable block (ram,0x045be164) */
/* WARNING: Removing unreachable block (ram,0x045be180) */
/* WARNING: Removing unreachable block (ram,0x045be18c) */
/* WARNING: Removing unreachable block (ram,0x045be190) */
/* WARNING: Removing unreachable block (ram,0x045be1b8) */
/* WARNING: Removing unreachable block (ram,0x045be1c0) */
/* WARNING: Removing unreachable block (ram,0x045be1e8) */
/* WARNING: Removing unreachable block (ram,0x045be1cc) */
/* WARNING: Removing unreachable block (ram,0x045be1d8) */
/* WARNING: Removing unreachable block (ram,0x045be1f8) */
/* WARNING: Removing unreachable block (ram,0x045be218) */
/* WARNING: Removing unreachable block (ram,0x045be21c) */
/* WARNING: Removing unreachable block (ram,0x045be264) */
/* WARNING: Removing unreachable block (ram,0x045be280) */
/* WARNING: Removing unreachable block (ram,0x045be294) */
/* WARNING: Removing unreachable block (ram,0x045be2a0) */
/* WARNING: Removing unreachable block (ram,0x045be2b8) */
/* WARNING: Removing unreachable block (ram,0x045be2c0) */
/* WARNING: Removing unreachable block (ram,0x045be2e8) */
/* WARNING: Removing unreachable block (ram,0x045be2cc) */
/* WARNING: Removing unreachable block (ram,0x045be2d8) */
/* WARNING: Removing unreachable block (ram,0x045be2f8) */
/* WARNING: Removing unreachable block (ram,0x045be30c) */
/* WARNING: Removing unreachable block (ram,0x045be250) */
/* WARNING: Removing unreachable block (ram,0x04446810) */
/* WARNING: Removing unreachable block (ram,0x045be31c) */

void il2cpp_Units_CoreUnit_Skills_WebSwing_WebSwingSkill__OnInterrupt(long param_1)

{
  undefined8 *puVar1;
  long lVar2;
  ulong uVar3;
  int *piVar4;
  undefined8 *puVar5;
  long *plVar6;
  
  if ((bRam0000000008d70a2c & 1) == 0) {
    func_0x03b38a70(PTR_DAT_087cf068);
    func_0x03b38a70(PTR_DAT_087a7d68);
    func_0x03b38a70(PTR_DAT_087a75f0);
    func_0x03b38a70(PTR_DAT_087a7d70);
    func_0x03b38a70(PTR_DAT_087a75f8);
    func_0x03b38a70(PTR_DAT_087a8ff8);
    func_0x03b38a70(PTR_DAT_087a8a68);
    func_0x03b38a70(PTR_DAT_087b99f8);
    bRam0000000008d70a2c = 1;
  }
  puVar5 = (undefined8 *)(param_1 + 0xc0);
  plVar6 = (long *)*puVar5;
  if (plVar6 != (long *)0x0) {
    lVar2 = *plVar6;
    uVar3 = (ulong)*(ushort *)(lVar2 + 0x12e);
    if (uVar3 != 0) {
      piVar4 = (int *)(*(long *)(lVar2 + 0xb0) + 8);
      do {
        if (*(long *)(piVar4 + -2) == *(long *)PTR_DAT_087a8ff8) {
          puVar1 = (undefined8 *)(lVar2 + (long)(*piVar4 + 9) * 0x10 + 0x138);
          goto LAB_045bdfa4;
        }
        uVar3 = uVar3 - 1;
        piVar4 = piVar4 + 4;
      } while (uVar3 != 0);
    }
    puVar1 = (undefined8 *)func_0x03b70e70(plVar6,*(long *)PTR_DAT_087a8ff8,9);
LAB_045bdfa4:
    (*(code *)*puVar1)(plVar6,puVar1[1]);
  }
  *(undefined8 *)(param_1 + 0xc0) = 0;
  if (iRam0000000008fa0450 != 0) {
    func_0x03c271b0(1L << ((ulong)puVar5 >> 0xc & 0x3f),
                    ((ulong)puVar5 >> 0x12 & 0x7fff) * 8 + 0x8dd4428);
  }
  return;
}


