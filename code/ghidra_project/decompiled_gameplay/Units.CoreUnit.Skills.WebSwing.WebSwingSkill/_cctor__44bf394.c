// Units.CoreUnit.Skills.WebSwing.WebSwingSkill::.cctor
// ELF VA: 0x44bf394  (Ghidra address 0x45bf394, image base 0x100000)
// exported by scripts/ghidra/ExportGameplayDecomp.java (Ghidra headless)

/* WARNING: Possible PIC construction at 0x045bf444: Changing call to branch */
/* WARNING: Possible PIC construction at 0x045bf48c: Changing call to branch */
/* WARNING: Removing unreachable block (ram,0x045bf448) */
/* WARNING: Removing unreachable block (ram,0x045bf458) */
/* WARNING: Removing unreachable block (ram,0x045bf46c) */
/* WARNING: Removing unreachable block (ram,0x045bf478) */
/* WARNING: Removing unreachable block (ram,0x045bf490) */

void il2cpp_Units_CoreUnit_Skills_WebSwing_WebSwingSkill___cctor(void)

{
  undefined *puVar1;
  undefined *puVar2;
  long *plVar3;
  long lVar4;
  undefined8 uVar5;
  long lVar6;
  
  puVar2 = PTR_DAT_087a9028;
  puVar1 = PTR_DAT_087a7d78;
  if ((bRam0000000008d70a33 & 1) == 0) {
    func_0x03b38a70(PTR_DAT_087a9028);
    func_0x03b38a70(PTR_DAT_087a7d78);
    func_0x03b38a70(PTR_DAT_087b99f8);
    bRam0000000008d70a33 = 1;
  }
  plVar3 = (long *)func_0x03b38b5c(*(undefined8 *)puVar2,2);
  lVar6 = *(long *)puVar1;
  if (*(int *)(lVar6 + 0xe4) == 0) {
    func_0x03b38bec(lVar6);
    lVar6 = *(long *)puVar1;
  }
  if (plVar3 != (long *)0x0) {
    lVar6 = *(long *)(*(long *)(lVar6 + 0xb8) + 0x58);
    if ((lVar6 == 0) || (lVar4 = func_0x03b38bf0(lVar6,*(undefined8 *)(*plVar3 + 0x40)), lVar4 != 0)
       ) {
      if ((int)plVar3[3] != 0) {
        plVar3 = plVar3 + 4;
        *plVar3 = lVar6;
        if (iRam0000000008fa0450 != 0) {
          func_0x03c271b0(1L << ((ulong)plVar3 >> 0xc & 0x3f),
                          ((ulong)plVar3 >> 0x12 & 0x7fff) * 8 + 0x8dd4428);
        }
        return;
      }
      func_0x03b38d20();
    }
    uVar5 = func_0x03b38d3c();
    func_0x03b38bdc(uVar5,0);
  }
  func_0x03b38d18();
  return;
}


