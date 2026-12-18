// Analytics::InitializeDataProvider
// ELF VA: 0x3dca6f0  (Ghidra address 0x3eca6f0, image base 0x100000)
// exported by scripts/ghidra/ExportGameplayDecomp.java (Ghidra headless)

void il2cpp_Analytics__InitializeDataProvider(long param_1)

{
  long *plVar1;
  long lVar2;
  
  if ((bRam0000000008d6d447 & 1) == 0) {
    func_0x03b38a70(PTR_DAT_087a6f20);
    bRam0000000008d6d447 = 1;
  }
  lVar2 = *(long *)(param_1 + 0x18);
  if (lVar2 == 0) {
    lVar2 = func_0x03b38d08(*(undefined8 *)PTR_DAT_087a6f20);
    func_0x04518630(lVar2,0);
  }
  plVar1 = (long *)(param_1 + 0x28);
  *plVar1 = lVar2;
  if (iRam0000000008fa0450 != 0) {
    func_0x03c271b0(1L << ((ulong)plVar1 >> 0xc & 0x3f),
                    ((ulong)plVar1 >> 0x12 & 0x7fff) * 8 + 0x8dd4428);
  }
  return;
}


