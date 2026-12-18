// UnityEngine.Analytics.Analytics::RegisterEventWithLimit
// ELF VA: 0x7dfb934  (Ghidra address 0x7efb934, image base 0x100000)
// exported by scripts/ghidra/ExportGameplayDecomp.java (Ghidra headless)

void il2cpp_UnityEngine_Analytics_Analytics__RegisterEventWithLimit
               (long param_1,undefined4 param_2,undefined4 param_3,long param_4,undefined4 param_5,
               long param_6,long param_7,uint param_8)

{
  undefined8 uVar1;
  undefined8 uStack_e0;
  undefined8 uStack_d8;
  undefined8 uStack_d0;
  ulong uStack_c8;
  undefined8 uStack_c0;
  undefined8 uStack_b8;
  undefined8 uStack_b0;
  ulong uStack_a8;
  undefined8 uStack_a0;
  undefined8 uStack_98;
  undefined8 uStack_90;
  ulong uStack_88;
  undefined8 uStack_80;
  undefined8 uStack_78;
  undefined8 uStack_70;
  ulong uStack_68;
  undefined8 uStack_60;
  undefined8 uStack_58;
  
  if ((bRam0000000008d8a080 & 1) == 0) {
    func_0x03b38a70(PTR_DAT_0883b240);
    func_0x03b38a70(PTR_DAT_08804040);
    bRam0000000008d8a080 = 1;
  }
  uStack_70 = 0;
  uStack_68 = 0;
  uStack_80 = 0;
  uStack_78 = 0;
  uStack_90 = 0;
  uStack_88 = 0;
  uStack_a0 = 0;
  uStack_98 = 0;
  uStack_b0 = 0;
  uStack_a8 = 0;
  uStack_c0 = 0;
  uStack_b8 = 0;
  uStack_d0 = 0;
  uStack_c8 = 0;
  uStack_e0 = 0;
  uStack_d8 = 0;
  if (param_1 == 0) {
    uStack_80 = 0;
    uStack_78 = 0;
  }
  else if (*(int *)(param_1 + 0x10) == 0) {
    uVar1 = func_0x081d19b0(1,0);
    uVar1 = func_0x081d19b8(uVar1,0);
    uStack_60 = 0;
    uStack_58 = 0;
    func_0x07b91080(&uStack_60,uVar1,0,0);
    uStack_80 = uStack_60;
    uStack_78 = uStack_58;
  }
  else {
    if (cRam0000000008d79d14 == '\0') {
      func_0x03b38a70(PTR_DAT_087d2308);
      cRam0000000008d79d14 = '\x01';
    }
    uStack_70 = func_0x07ff7d50(param_1,0);
    uStack_68 = (ulong)*(uint *)(param_1 + 0x10);
    uVar1 = func_0x05be2ca4(&uStack_70,*(undefined8 *)PTR_DAT_0883b240);
    func_0x07b91080(&uStack_80,uVar1,uStack_68 & 0xffffffff,0);
  }
  if (param_4 == 0) {
    uStack_a0 = 0;
    uStack_98 = 0;
  }
  else if (*(int *)(param_4 + 0x10) == 0) {
    uVar1 = func_0x081d19b0(1,0);
    uVar1 = func_0x081d19b8(uVar1,0);
    uStack_60 = 0;
    uStack_58 = 0;
    func_0x07b91080(&uStack_60,uVar1,0,0);
    uStack_a0 = uStack_60;
    uStack_98 = uStack_58;
  }
  else {
    if (cRam0000000008d79d14 == '\0') {
      func_0x03b38a70(PTR_DAT_087d2308);
      cRam0000000008d79d14 = '\x01';
    }
    uStack_90 = func_0x07ff7d50(param_4,0);
    uStack_88 = (ulong)*(uint *)(param_4 + 0x10);
    uVar1 = func_0x05be2ca4(&uStack_90,*(undefined8 *)PTR_DAT_0883b240);
    func_0x07b91080(&uStack_a0,uVar1,uStack_88 & 0xffffffff,0);
  }
  if (param_6 == 0) {
    uStack_c0 = 0;
    uStack_b8 = 0;
  }
  else if (*(int *)(param_6 + 0x10) == 0) {
    uVar1 = func_0x081d19b0(1,0);
    uVar1 = func_0x081d19b8(uVar1,0);
    uStack_60 = 0;
    uStack_58 = 0;
    func_0x07b91080(&uStack_60,uVar1,0,0);
    uStack_b8 = uStack_58;
    uStack_c0 = uStack_60;
  }
  else {
    if (cRam0000000008d79d14 == '\0') {
      func_0x03b38a70(PTR_DAT_087d2308);
      cRam0000000008d79d14 = '\x01';
    }
    uStack_b0 = func_0x07ff7d50(param_6,0);
    uStack_a8 = (ulong)*(uint *)(param_6 + 0x10);
    uVar1 = func_0x05be2ca4(&uStack_b0,*(undefined8 *)PTR_DAT_0883b240);
    func_0x07b91080(&uStack_c0,uVar1,uStack_a8 & 0xffffffff,0);
  }
  if (param_7 == 0) {
    uStack_e0 = 0;
    uStack_d8 = 0;
  }
  else if (*(int *)(param_7 + 0x10) == 0) {
    uVar1 = func_0x081d19b0(1,0);
    uVar1 = func_0x081d19b8(uVar1,0);
    uStack_60 = 0;
    uStack_58 = 0;
    func_0x07b91080(&uStack_60,uVar1,0,0);
    uStack_d8 = uStack_58;
    uStack_e0 = uStack_60;
  }
  else {
    if (cRam0000000008d79d14 == '\0') {
      func_0x03b38a70(PTR_DAT_087d2308);
      cRam0000000008d79d14 = '\x01';
    }
    uStack_d0 = func_0x07ff7d50(param_7,0);
    uStack_c8 = (ulong)*(uint *)(param_7 + 0x10);
    uVar1 = func_0x05be2ca4(&uStack_d0,*(undefined8 *)PTR_DAT_0883b240);
    func_0x07b91080(&uStack_e0,uVar1,uStack_c8 & 0xffffffff,0);
  }
  if (pcRam0000000008d8a088 == (code *)0x0) {
    pcRam0000000008d8a088 = (code *)func_0x03b38a34(&UNK_0197d70b);
  }
  (*pcRam0000000008d8a088)
            (&uStack_80,param_2,param_3,&uStack_a0,param_5,&uStack_c0,&uStack_e0,param_8 & 1);
  return;
}


