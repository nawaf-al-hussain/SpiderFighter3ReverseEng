// InAppPurchases.IAPGuard.IAPGuardClient::ValidateReceipt
// ELF VA: 0x406b840  (Ghidra address 0x416b840, image base 0x100000)
// exported by scripts/ghidra/ExportGameplayDecomp.java (Ghidra headless)

void il2cpp_InAppPurchases_IAPGuard_IAPGuardClient__ValidateReceipt
               (undefined8 *param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4,
               undefined4 param_5)

{
  undefined *puVar1;
  undefined *puVar2;
  undefined8 uStack_c8;
  undefined8 uStack_c0;
  undefined8 uStack_b8;
  undefined8 uStack_b0;
  undefined8 uStack_a8;
  undefined8 uStack_a0;
  undefined8 uStack_98;
  undefined8 uStack_90;
  undefined8 uStack_88;
  undefined8 uStack_80;
  undefined8 uStack_78;
  undefined8 uStack_70;
  undefined8 uStack_68;
  undefined8 uStack_60;
  undefined8 uStack_58;
  undefined8 uStack_50;
  
  puVar1 = PTR_DAT_087b4578;
  if ((bRam0000000008d6e79d & 1) == 0) {
    func_0x03b38a70(PTR_DAT_087b4580);
    func_0x03b38a70(PTR_DAT_087b4578);
    func_0x03b38a70(PTR_DAT_087b4588);
    bRam0000000008d6e79d = 1;
  }
  puVar2 = PTR_DAT_087b4588;
  uStack_50 = 0;
  uStack_b0 = 0;
  uStack_88 = 0;
  uStack_90 = 0;
  uStack_78 = 0;
  uStack_80 = 0;
  uStack_68 = 0;
  uStack_70 = 0;
  uStack_58 = 0;
  uStack_60 = 0;
  uStack_98 = 0;
  uStack_a8 = 0;
  uStack_a0 = 0;
  func_0x03b38a1c((ulong)&uStack_b0 | 8,0);
  uStack_90 = param_3;
  func_0x03b38a1c(&uStack_90,param_3);
  uStack_88 = param_4;
  func_0x03b38a1c(&uStack_88,param_4);
  uStack_80 = CONCAT44(uStack_80._4_4_,param_5);
  uStack_b0 = CONCAT44(uStack_b0._4_4_,0xffffffff);
  if (*(long *)(*(long *)puVar1 + 0x38) == 0) {
    func_0x03b70b90();
  }
  func_0x0416ba60(&uStack_b0);
  func_0x03e46dac(&uStack_c8,(ulong)&uStack_b0 | 8,*(undefined8 *)puVar2);
  param_1[1] = uStack_c0;
  *param_1 = uStack_c8;
  param_1[2] = uStack_b8;
  return;
}


