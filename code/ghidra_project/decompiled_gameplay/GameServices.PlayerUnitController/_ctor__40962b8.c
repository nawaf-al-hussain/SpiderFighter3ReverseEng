// GameServices.PlayerUnitController::.ctor
// ELF VA: 0x40962b8  (Ghidra address 0x41962b8, image base 0x100000)
// exported by scripts/ghidra/ExportGameplayDecomp.java (Ghidra headless)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void il2cpp_GameServices_PlayerUnitController___ctor
               (undefined1 param_1 [16],undefined4 param_2,undefined4 param_3,undefined4 param_4,
               long param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8,
               undefined8 param_9,undefined8 param_10,undefined8 param_11)

{
  undefined8 uVar1;
  undefined4 uVar2;
  undefined4 uStack_50;
  undefined4 uStack_4c;
  undefined4 uStack_48;
  
  uVar1 = _UNK_019644c0;
  *(undefined4 *)(param_5 + 0x18) = 0xc0a00000;
  *(undefined8 *)(param_5 + 0x10) = uVar1;
  uStack_50 = 0;
  uStack_4c = (undefined4)_UNK_019649c8;
  uStack_48 = (undefined4)((ulong)_UNK_019649c8 >> 0x20);
  uVar2 = func_0x07b782ac(&uStack_50,0);
  *(undefined4 *)(param_5 + 0x1c) = uVar2;
  *(undefined4 *)(param_5 + 0x20) = param_2;
  *(undefined4 *)(param_5 + 0x24) = param_3;
  *(undefined4 *)(param_5 + 0x28) = param_4;
  func_0x081ba04c(param_5,0);
  *(undefined8 *)(param_5 + 0x30) = param_6;
  func_0x03b38a1c((undefined8 *)(param_5 + 0x30),param_6);
  *(undefined8 *)(param_5 + 0x38) = param_7;
  func_0x03b38a1c((undefined8 *)(param_5 + 0x38),param_7);
  *(undefined8 *)(param_5 + 0x40) = param_8;
  func_0x03b38a1c((undefined8 *)(param_5 + 0x40),param_8);
  *(undefined8 *)(param_5 + 0x48) = param_9;
  func_0x03b38a1c((undefined8 *)(param_5 + 0x48),param_9);
  *(undefined8 *)(param_5 + 0x50) = param_10;
  func_0x03b38a1c((undefined8 *)(param_5 + 0x50),param_10);
  *(undefined8 *)(param_5 + 0x58) = param_11;
  func_0x03b38a1c((undefined8 *)(param_5 + 0x58),param_11);
  return;
}


