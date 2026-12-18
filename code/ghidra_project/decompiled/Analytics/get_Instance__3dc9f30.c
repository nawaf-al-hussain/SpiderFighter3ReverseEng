// Analytics::get_Instance
// ELF VA: 0x3dc9f30  (Ghidra address 0x3ec9f30, image base 0x100000)
// exported by scripts/ghidra/ExportGameplayDecomp.java (Ghidra headless)

undefined8 il2cpp_Analytics__get_Instance(void)

{
  undefined *puVar1;
  long lVar2;
  
  puVar1 = PTR_DAT_087a6ec0;
  if ((bRam0000000008d6d442 & 1) == 0) {
    func_0x03b38a70(PTR_DAT_087a6ec0);
    bRam0000000008d6d442 = 1;
  }
  lVar2 = *(long *)puVar1;
  if (*(int *)(lVar2 + 0xe4) == 0) {
    func_0x03b38bec();
    lVar2 = *(long *)puVar1;
  }
  return **(undefined8 **)(lVar2 + 0xb8);
}


