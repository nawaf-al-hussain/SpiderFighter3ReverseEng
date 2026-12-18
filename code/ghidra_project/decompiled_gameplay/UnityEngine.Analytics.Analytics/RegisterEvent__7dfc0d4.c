// UnityEngine.Analytics.Analytics::RegisterEvent
// ELF VA: 0x7dfc0d4  (Ghidra address 0x7efc0d4, image base 0x100000)
// exported by scripts/ghidra/ExportGameplayDecomp.java (Ghidra headless)

undefined8 *
il2cpp_UnityEngine_Analytics_Analytics__RegisterEvent
          (undefined8 param_1,undefined4 param_2,ulong param_3,long param_4,ulong param_5,
          undefined8 param_6,undefined8 param_7)

{
  ulong uVar1;
  undefined8 *puVar2;
  undefined8 uVar3;
  undefined8 uVar4;
  long lVar5;
  undefined *puVar6;
  long lVar7;
  ulong uVar8;
  long lVar9;
  undefined1 auVar10 [16];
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
  code *pcStack_90;
  ulong uStack_88;
  long lStack_80;
  ulong uStack_78;
  undefined8 uStack_70;
  undefined8 uStack_68;
  
  lVar9 = param_4;
  uVar1 = func_0x07ffa468(param_1,0);
  if ((uVar1 & 1) == 0) {
    if (pcRam0000000008d8a078 == (code *)0x0) {
      pcRam0000000008d8a078 = (code *)func_0x03b38a34(&UNK_019bcb22);
    }
    uVar1 = (*pcRam0000000008d8a078)();
    if ((uVar1 & 1) == 0) {
      puVar2 = (undefined8 *)0x1;
    }
    else {
      puVar2 = (undefined8 *)
               il2cpp_UnityEngine_Analytics_Analytics__RegisterEventWithLimit
                         (param_1,param_2,param_3 & 0xffffffff,param_4,param_5 & 0xffffffff,param_6,
                          param_7,1);
    }
    return puVar2;
  }
  func_0x03b38a84(PTR_DAT_08796978);
  uVar3 = func_0x03b38d08();
  uVar4 = func_0x03b38a84(PTR_DAT_08852c20);
  uVar8 = 0;
  func_0x080e7e38(uVar3,uVar4,0);
  uVar4 = func_0x03b38a84(PTR_DAT_08852c28);
  auVar10 = func_0x03b38bdc(uVar3,uVar4);
  lVar7 = auVar10._8_8_;
  lVar5 = auVar10._0_8_;
  pcStack_90 = il2cpp_UnityEngine_Analytics_Analytics__SendEvent;
  uStack_88 = param_3 & 0xffffffff;
  lStack_80 = param_4;
  uStack_78 = param_5 & 0xffffffff;
  uStack_70 = param_6;
  uStack_68 = uVar3;
  uVar1 = func_0x07ffa468(lVar5,0);
  if ((uVar1 & 1) == 0) {
    if (lVar7 != 0) {
      if (pcRam0000000008d8a078 == (code *)0x0) {
        pcRam0000000008d8a078 = (code *)func_0x03b38a34(&UNK_019bcb22);
      }
      uVar1 = (*pcRam0000000008d8a078)();
      if ((uVar1 & 1) == 0) {
        return (undefined8 *)0x1;
      }
      if ((bRam0000000008d8a081 & 1) == 0) {
        func_0x03b38a70(PTR_DAT_0883b240,lVar7,uVar8 & 0xffffffff);
        func_0x03b38a70(PTR_DAT_08804040);
        bRam0000000008d8a081 = 1;
      }
      uStack_b0 = 0;
      uStack_a8 = 0;
      uStack_c0 = 0;
      uStack_b8 = 0;
      uStack_d0 = 0;
      uStack_c8 = 0;
      uStack_e0 = 0;
      uStack_d8 = 0;
      if (lVar5 == 0) {
        uStack_c0 = 0;
        uStack_b8 = 0;
      }
      else if (*(int *)(lVar5 + 0x10) == 0) {
        uVar3 = func_0x081d19b0(1,0);
        uVar3 = func_0x081d19b8(uVar3,0);
        uStack_a0 = 0;
        uStack_98 = 0;
        func_0x07b91080(&uStack_a0,uVar3,0,0);
        uStack_b8 = uStack_98;
        uStack_c0 = uStack_a0;
      }
      else {
        if (cRam0000000008d79d14 == '\0') {
          func_0x03b38a70(PTR_DAT_087d2308);
          cRam0000000008d79d14 = '\x01';
        }
        uStack_b0 = func_0x07ff7d50(lVar5,0);
        uStack_a8 = (ulong)*(uint *)(lVar5 + 0x10);
        uVar3 = func_0x05be2ca4(&uStack_b0,*(undefined8 *)PTR_DAT_0883b240);
        func_0x07b91080(&uStack_c0,uVar3,uStack_a8 & 0xffffffff,0);
      }
      if (lVar9 == 0) {
        uStack_e0 = 0;
        uStack_d8 = 0;
      }
      else if (*(int *)(lVar9 + 0x10) == 0) {
        uVar3 = func_0x081d19b0(1,0);
        uVar3 = func_0x081d19b8(uVar3,0);
        uStack_a0 = 0;
        uStack_98 = 0;
        func_0x07b91080(&uStack_a0,uVar3,0,0);
        uStack_d8 = uStack_98;
        uStack_e0 = uStack_a0;
      }
      else {
        if (cRam0000000008d79d14 == '\0') {
          func_0x03b38a70(PTR_DAT_087d2308);
          cRam0000000008d79d14 = '\x01';
        }
        uStack_d0 = func_0x07ff7d50(lVar9,0);
        uStack_c8 = (ulong)*(uint *)(lVar9 + 0x10);
        uVar3 = func_0x05be2ca4(&uStack_d0,*(undefined8 *)PTR_DAT_0883b240);
        func_0x07b91080(&uStack_e0,uVar3,uStack_c8 & 0xffffffff,0);
      }
      if (pcRam0000000008d8a090 == (code *)0x0) {
        pcRam0000000008d8a090 = (code *)func_0x03b38a34(&UNK_019c75d3);
      }
      puVar2 = (undefined8 *)
               (*pcRam0000000008d8a090)(&uStack_c0,lVar7,uVar8 & 0xffffffff,&uStack_e0);
      return puVar2;
    }
    func_0x03b38a84(PTR_DAT_08796978);
    uVar3 = func_0x03b38d08();
    puVar6 = PTR_DAT_08852c30;
  }
  else {
    func_0x03b38a84(PTR_DAT_08796978);
    uVar3 = func_0x03b38d08();
    puVar6 = PTR_DAT_08852c20;
  }
  uVar4 = func_0x03b38a84(puVar6);
  func_0x080e7e38(uVar3,uVar4,0);
  uVar4 = func_0x03b38a84(PTR_DAT_08852c38);
  puVar2 = (undefined8 *)func_0x03b38bdc(uVar3,uVar4);
  *puVar2 = 0;
  return puVar2;
}


