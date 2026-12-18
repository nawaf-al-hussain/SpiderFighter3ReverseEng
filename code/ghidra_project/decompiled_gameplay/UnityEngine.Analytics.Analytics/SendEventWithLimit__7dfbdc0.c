// UnityEngine.Analytics.Analytics::SendEventWithLimit
// ELF VA: 0x7dfbdc0  (Ghidra address 0x7efbdc0, image base 0x100000)
// exported by scripts/ghidra/ExportGameplayDecomp.java (Ghidra headless)

void il2cpp_UnityEngine_Analytics_Analytics__SendEventWithLimit
               (long param_1,undefined8 param_2,undefined4 param_3,long param_4)

{
  undefined8 uVar1;
  undefined8 uStack_80;
  undefined8 uStack_78;
  undefined8 uStack_70;
  ulong uStack_68;
  undefined8 uStack_60;
  undefined8 uStack_58;
  undefined8 uStack_50;
  ulong uStack_48;
  undefined8 uStack_40;
  undefined8 uStack_38;
  
  if ((bRam0000000008d8a081 & 1) == 0) {
    func_0x03b38a70(PTR_DAT_0883b240);
    func_0x03b38a70(PTR_DAT_08804040);
    bRam0000000008d8a081 = 1;
  }
  uStack_50 = 0;
  uStack_48 = 0;
  uStack_60 = 0;
  uStack_58 = 0;
  uStack_70 = 0;
  uStack_68 = 0;
  uStack_80 = 0;
  uStack_78 = 0;
  if (param_1 == 0) {
    uStack_60 = 0;
    uStack_58 = 0;
  }
  else if (*(int *)(param_1 + 0x10) == 0) {
    uVar1 = func_0x081d19b0(1,0);
    uVar1 = func_0x081d19b8(uVar1,0);
    uStack_40 = 0;
    uStack_38 = 0;
    func_0x07b91080(&uStack_40,uVar1,0,0);
    uStack_58 = uStack_38;
    uStack_60 = uStack_40;
  }
  else {
    if (cRam0000000008d79d14 == '\0') {
      func_0x03b38a70(PTR_DAT_087d2308);
      cRam0000000008d79d14 = '\x01';
    }
    uStack_50 = func_0x07ff7d50(param_1,0);
    uStack_48 = (ulong)*(uint *)(param_1 + 0x10);
    uVar1 = func_0x05be2ca4(&uStack_50,*(undefined8 *)PTR_DAT_0883b240);
    func_0x07b91080(&uStack_60,uVar1,uStack_48 & 0xffffffff,0);
  }
  if (param_4 == 0) {
    uStack_80 = 0;
    uStack_78 = 0;
  }
  else if (*(int *)(param_4 + 0x10) == 0) {
    uVar1 = func_0x081d19b0(1,0);
    uVar1 = func_0x081d19b8(uVar1,0);
    uStack_40 = 0;
    uStack_38 = 0;
    func_0x07b91080(&uStack_40,uVar1,0,0);
    uStack_78 = uStack_38;
    uStack_80 = uStack_40;
  }
  else {
    if (cRam0000000008d79d14 == '\0') {
      func_0x03b38a70(PTR_DAT_087d2308);
      cRam0000000008d79d14 = '\x01';
    }
    uStack_70 = func_0x07ff7d50(param_4,0);
    uStack_68 = (ulong)*(uint *)(param_4 + 0x10);
    uVar1 = func_0x05be2ca4(&uStack_70,*(undefined8 *)PTR_DAT_0883b240);
    func_0x07b91080(&uStack_80,uVar1,uStack_68 & 0xffffffff,0);
  }
  if (pcRam0000000008d8a090 == (code *)0x0) {
    pcRam0000000008d8a090 = (code *)func_0x03b38a34(&UNK_019c75d3);
  }
  (*pcRam0000000008d8a090)(&uStack_60,param_2,param_3,&uStack_80);
  return;
}


