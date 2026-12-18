// InAppPurchases.IAPGuard.IAPGuardClient::GetType
// ELF VA: 0x406b954  (Ghidra address 0x416b954, image base 0x100000)
// exported by scripts/ghidra/ExportGameplayDecomp.java (Ghidra headless)

undefined8 il2cpp_InAppPurchases_IAPGuard_IAPGuardClient__GetType(uint param_1)

{
  undefined8 uVar1;
  undefined8 uStack_38;
  undefined8 uStack_30;
  uint uStack_28;
  
  if ((bRam0000000008d6e79e & 1) == 0) {
    func_0x03b38a70(PTR_DAT_087b4590);
    func_0x03b38a70(PTR_DAT_087b4598);
    bRam0000000008d6e79e = 1;
  }
  if ((param_1 | 2) == 2) {
    uStack_38 = *(undefined8 *)PTR_DAT_087b4590;
    uStack_30 = 0xffffffffffffffff;
    uStack_28 = param_1;
    uVar1 = func_0x081ade54(&uStack_38,0);
  }
  else {
    uVar1 = *(undefined8 *)PTR_DAT_087b4598;
  }
  return uVar1;
}


