// UnityEngine.Analytics.Analytics::RegisterEvent
// ELF VA: 0x7dfc06c  (Ghidra address 0x7efc06c, image base 0x100000)
// exported by scripts/ghidra/ExportGameplayDecomp.java (Ghidra headless)

undefined8 *
il2cpp_UnityEngine_Analytics_Analytics__RegisterEvent
          (undefined8 param_1,ulong param_2,ulong param_3,long param_4,ulong param_5,ulong param_6,
          undefined8 param_7)

{
  uint uVar1;
  undefined1 *puVar2;
  long *plVar3;
  undefined8 *puVar4;
  undefined8 uVar5;
  undefined8 uVar6;
  long lVar7;
  undefined *puVar8;
  ulong uVar9;
  long lVar10;
  long lVar11;
  long lVar12;
  ulong uVar13;
  ulong unaff_x19;
  long unaff_x20;
  ulong unaff_x21;
  ulong uVar14;
  ulong unaff_x22;
  undefined8 unaff_x23;
  undefined8 unaff_x24;
  undefined8 unaff_x25;
  undefined8 unaff_x26;
  code *unaff_x30;
  undefined1 auVar15 [16];
  undefined1 auStack_b0 [128];
  
  puVar2 = auStack_b0 + 0x80;
  uVar14 = param_3 & 0xffffffff;
  param_2 = param_2 & 0xffffffff;
  lVar11 = param_4;
  uVar13 = param_5;
  plVar3 = (long *)func_0x080b44dc(0);
  if (plVar3 == (long *)0x0) {
    unaff_x30 = il2cpp_UnityEngine_Analytics_Analytics__RegisterEvent;
    auVar15 = func_0x03b38d18();
    uVar9 = auVar15._8_8_;
    uVar5 = auVar15._0_8_;
  }
  else {
    param_7 = (**(code **)(*plVar3 + 0x1c8))(plVar3,*(undefined8 *)(*plVar3 + 0x1d0));
    uVar13 = 1;
    puVar2 = (undefined1 *)register0x00000008;
    uVar5 = param_1;
    uVar9 = param_2;
    param_3 = uVar14;
    lVar11 = param_4;
    param_6 = param_5;
    param_5 = unaff_x19;
    param_4 = unaff_x20;
    uVar14 = unaff_x21;
    param_2 = unaff_x22;
    param_1 = unaff_x23;
  }
  *(code **)(puVar2 + -0x50) = unaff_x30;
  *(undefined8 *)(puVar2 + -0x40) = unaff_x26;
  *(undefined8 *)(puVar2 + -0x38) = unaff_x25;
  *(undefined8 *)(puVar2 + -0x30) = unaff_x24;
  *(undefined8 *)(puVar2 + -0x28) = param_1;
  *(ulong *)(puVar2 + -0x20) = param_2;
  *(ulong *)(puVar2 + -0x18) = uVar14;
  *(long *)(puVar2 + -0x10) = param_4;
  *(ulong *)(puVar2 + -8) = param_5;
  lVar12 = lVar11;
  uVar14 = func_0x07ffa468(uVar5,0);
  if ((uVar14 & 1) == 0) {
    if (pcRam0000000008d8a078 == (code *)0x0) {
      pcRam0000000008d8a078 = (code *)func_0x03b38a34(&UNK_019bcb22);
    }
    uVar14 = (*pcRam0000000008d8a078)();
    if ((uVar14 & 1) == 0) {
      puVar4 = (undefined8 *)0x1;
    }
    else {
      puVar4 = (undefined8 *)
               il2cpp_UnityEngine_Analytics_Analytics__RegisterEventWithLimit
                         (uVar5,uVar9 & 0xffffffff,param_3 & 0xffffffff,lVar11,uVar13 & 0xffffffff,
                          param_6,param_7,1);
    }
    return puVar4;
  }
  func_0x03b38a84(PTR_DAT_08796978);
  uVar5 = func_0x03b38d08();
  uVar6 = func_0x03b38a84(PTR_DAT_08852c20);
  uVar14 = 0;
  func_0x080e7e38(uVar5,uVar6,0);
  uVar6 = func_0x03b38a84(PTR_DAT_08852c28);
  auVar15 = func_0x03b38bdc(uVar5,uVar6);
  lVar10 = auVar15._8_8_;
  lVar7 = auVar15._0_8_;
  *(code **)(puVar2 + -0x90) = il2cpp_UnityEngine_Analytics_Analytics__SendEvent;
  *(ulong *)(puVar2 + -0x88) = param_3 & 0xffffffff;
  *(long *)(puVar2 + -0x80) = lVar11;
  *(ulong *)(puVar2 + -0x78) = uVar13 & 0xffffffff;
  *(ulong *)(puVar2 + -0x70) = param_6;
  *(undefined8 *)(puVar2 + -0x68) = uVar5;
  uVar13 = func_0x07ffa468(lVar7,0);
  if ((uVar13 & 1) == 0) {
    if (lVar10 != 0) {
      if (pcRam0000000008d8a078 == (code *)0x0) {
        pcRam0000000008d8a078 = (code *)func_0x03b38a34(&UNK_019bcb22);
      }
      uVar13 = (*pcRam0000000008d8a078)();
      if ((uVar13 & 1) == 0) {
        return (undefined8 *)0x1;
      }
      *(undefined8 *)(puVar2 + -0x90) = *(undefined8 *)(puVar2 + -0x90);
      *(undefined8 *)(puVar2 + -0x88) = *(undefined8 *)(puVar2 + -0x88);
      *(undefined8 *)(puVar2 + -0x80) = *(undefined8 *)(puVar2 + -0x80);
      *(undefined8 *)(puVar2 + -0x78) = *(undefined8 *)(puVar2 + -0x78);
      *(undefined8 *)(puVar2 + -0x70) = *(undefined8 *)(puVar2 + -0x70);
      *(undefined8 *)(puVar2 + -0x68) = *(undefined8 *)(puVar2 + -0x68);
      if ((bRam0000000008d8a081 & 1) == 0) {
        func_0x03b38a70(PTR_DAT_0883b240,lVar10,uVar14 & 0xffffffff);
        func_0x03b38a70(PTR_DAT_08804040);
        bRam0000000008d8a081 = 1;
      }
      *(undefined8 *)(puVar2 + -0xb0) = 0;
      *(undefined8 *)(puVar2 + -0xa8) = 0;
      *(undefined8 *)(puVar2 + -0xc0) = 0;
      *(undefined8 *)(puVar2 + -0xb8) = 0;
      *(undefined8 *)(puVar2 + -0xd0) = 0;
      *(undefined8 *)(puVar2 + -200) = 0;
      *(undefined8 *)(puVar2 + -0xe0) = 0;
      *(undefined8 *)(puVar2 + -0xd8) = 0;
      if (lVar7 == 0) {
        *(undefined8 *)(puVar2 + -0xc0) = 0;
        *(undefined8 *)(puVar2 + -0xb8) = 0;
      }
      else if (*(int *)(lVar7 + 0x10) == 0) {
        uVar5 = func_0x081d19b0(1,0);
        uVar5 = func_0x081d19b8(uVar5,0);
        *(undefined8 *)(puVar2 + -0xa0) = 0;
        *(undefined8 *)(puVar2 + -0x98) = 0;
        func_0x07b91080(puVar2 + -0xa0,uVar5,0,0);
        *(undefined8 *)(puVar2 + -0xb8) = *(undefined8 *)(puVar2 + -0x98);
        *(undefined8 *)(puVar2 + -0xc0) = *(undefined8 *)(puVar2 + -0xa0);
      }
      else {
        if (cRam0000000008d79d14 == '\0') {
          func_0x03b38a70(PTR_DAT_087d2308);
          cRam0000000008d79d14 = '\x01';
        }
        uVar5 = func_0x07ff7d50(lVar7,0);
        uVar1 = *(uint *)(lVar7 + 0x10);
        uVar6 = *(undefined8 *)PTR_DAT_0883b240;
        *(undefined8 *)(puVar2 + -0xb0) = uVar5;
        *(ulong *)(puVar2 + -0xa8) = (ulong)uVar1;
        uVar5 = func_0x05be2ca4(puVar2 + -0xb0,uVar6);
        func_0x07b91080(puVar2 + -0xc0,uVar5,*(undefined4 *)(puVar2 + -0xa8),0);
      }
      if (lVar12 == 0) {
        *(undefined8 *)(puVar2 + -0xe0) = 0;
        *(undefined8 *)(puVar2 + -0xd8) = 0;
      }
      else if (*(int *)(lVar12 + 0x10) == 0) {
        uVar5 = func_0x081d19b0(1,0);
        uVar5 = func_0x081d19b8(uVar5,0);
        *(undefined8 *)(puVar2 + -0xa0) = 0;
        *(undefined8 *)(puVar2 + -0x98) = 0;
        func_0x07b91080(puVar2 + -0xa0,uVar5,0,0);
        *(undefined8 *)(puVar2 + -0xd8) = *(undefined8 *)(puVar2 + -0x98);
        *(undefined8 *)(puVar2 + -0xe0) = *(undefined8 *)(puVar2 + -0xa0);
      }
      else {
        if (cRam0000000008d79d14 == '\0') {
          func_0x03b38a70(PTR_DAT_087d2308);
          cRam0000000008d79d14 = '\x01';
        }
        uVar5 = func_0x07ff7d50(lVar12,0);
        uVar1 = *(uint *)(lVar12 + 0x10);
        uVar6 = *(undefined8 *)PTR_DAT_0883b240;
        *(undefined8 *)(puVar2 + -0xd0) = uVar5;
        *(ulong *)(puVar2 + -200) = (ulong)uVar1;
        uVar5 = func_0x05be2ca4(puVar2 + -0xd0,uVar6);
        func_0x07b91080(puVar2 + -0xe0,uVar5,*(undefined4 *)(puVar2 + -200),0);
      }
      if (pcRam0000000008d8a090 == (code *)0x0) {
        pcRam0000000008d8a090 = (code *)func_0x03b38a34(&UNK_019c75d3);
      }
      puVar4 = (undefined8 *)
               (*pcRam0000000008d8a090)(puVar2 + -0xc0,lVar10,uVar14 & 0xffffffff,puVar2 + -0xe0);
      return puVar4;
    }
    func_0x03b38a84(PTR_DAT_08796978);
    uVar5 = func_0x03b38d08();
    puVar8 = PTR_DAT_08852c30;
  }
  else {
    func_0x03b38a84(PTR_DAT_08796978);
    uVar5 = func_0x03b38d08();
    puVar8 = PTR_DAT_08852c20;
  }
  uVar6 = func_0x03b38a84(puVar8);
  func_0x080e7e38(uVar5,uVar6,0);
  uVar6 = func_0x03b38a84(PTR_DAT_08852c38);
  puVar4 = (undefined8 *)func_0x03b38bdc(uVar5,uVar6);
  *puVar4 = 0;
  return puVar4;
}


