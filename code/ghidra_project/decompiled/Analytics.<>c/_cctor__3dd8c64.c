// Analytics.<>c::.cctor
// ELF VA: 0x3dd8c64  (Ghidra address 0x3ed8c64, image base 0x100000)
// exported by scripts/ghidra/ExportGameplayDecomp.java (Ghidra headless)

void il2cpp_Analytics___c___cctor(void)

{
  undefined *puVar1;
  undefined8 uVar2;
  
  puVar1 = PTR_DAT_087a74f8;
  if ((bRam0000000008d6d4c2 & 1) == 0) {
    func_0x03b38a70(PTR_DAT_087a74f8);
    bRam0000000008d6d4c2 = 1;
  }
  uVar2 = func_0x03b38d08(*(undefined8 *)puVar1);
  func_0x081ba04c(uVar2,0);
  **(undefined8 **)(*(long *)puVar1 + 0xb8) = uVar2;
  if (iRam0000000008fa0450 != 0) {
    func_0x03c271b0(1L << (*(ulong *)(*(long *)puVar1 + 0xb8) >> 0xc & 0x3f),
                    (*(ulong *)(*(long *)puVar1 + 0xb8) >> 0x12 & 0x7fff) * 8 + 0x8dd4428);
  }
  return;
}


