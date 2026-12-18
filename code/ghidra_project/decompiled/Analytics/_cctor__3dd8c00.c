// Analytics::.cctor
// ELF VA: 0x3dd8c00  (Ghidra address 0x3ed8c00, image base 0x100000)
// exported by scripts/ghidra/ExportGameplayDecomp.java (Ghidra headless)

void il2cpp_Analytics___cctor(void)

{
  undefined *puVar1;
  undefined8 uVar2;
  undefined8 *puVar3;
  
  puVar1 = PTR_DAT_087a6ec0;
  if ((bRam0000000008d6d4c0 & 1) == 0) {
    func_0x03b38a70(PTR_DAT_087a6ec0);
    bRam0000000008d6d4c0 = 1;
  }
  uVar2 = func_0x0800144c(0,0x53,0x44c,0);
  puVar3 = (undefined8 *)(*(long *)(*(long *)puVar1 + 0xb8) + 8);
  *puVar3 = uVar2;
  if (iRam0000000008fa0450 != 0) {
    func_0x03c271b0(1L << ((ulong)puVar3 >> 0xc & 0x3f),
                    ((ulong)puVar3 >> 0x12 & 0x7fff) * 8 + 0x8dd4428);
  }
  return;
}


