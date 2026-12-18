// Analytics::set_InventoryService
// ELF VA: 0x3dc9fb0  (Ghidra address 0x3ec9fb0, image base 0x100000)
// exported by scripts/ghidra/ExportGameplayDecomp.java (Ghidra headless)

void il2cpp_Analytics__set_InventoryService(long param_1,undefined8 param_2)

{
  undefined8 *puVar1;
  
  puVar1 = (undefined8 *)(param_1 + 0x38);
  *puVar1 = param_2;
  if (iRam0000000008fa0450 != 0) {
    func_0x03c271b0(1L << ((ulong)puVar1 >> 0xc & 0x3f),
                    ((ulong)puVar1 >> 0x12 & 0x7fff) * 8 + 0x8dd4428);
  }
  return;
}


