// GameServices.WebMovement.V2.WebSwingPivotCalculator::CalculateScoreFor
// ELF VA: 0x40bf7ec  (Ghidra address 0x41bf7ec, image base 0x100000)
// exported by scripts/ghidra/ExportGameplayDecomp.java (Ghidra headless)

ulong il2cpp_GameServices_WebMovement_V2_WebSwingPivotCalculator__CalculateScoreFor
                (ulong param_1,undefined8 *param_2,undefined8 *param_3)

{
  undefined *puVar1;
  undefined *puVar2;
  uint uVar3;
  ulong uVar4;
  long *plVar5;
  undefined8 uVar6;
  undefined8 *puVar7;
  long lVar8;
  undefined8 *puVar9;
  undefined1 auVar10 [16];
  undefined1 auVar11 [12];
  undefined8 uStack_140;
  undefined8 uStack_138;
  undefined8 uStack_130;
  undefined8 uStack_128;
  undefined8 uStack_120;
  undefined8 uStack_118;
  undefined8 uStack_110;
  undefined8 uStack_108;
  undefined8 uStack_100;
  undefined4 uStack_f8;
  undefined4 uStack_f4;
  undefined4 uStack_f0;
  undefined8 uStack_ec;
  undefined8 uStack_e0;
  long lStack_c8;
  undefined8 *puStack_c0;
  undefined8 uStack_b8;
  undefined8 uStack_b0;
  long *plStack_a8;
  undefined8 uStack_a0;
  undefined8 uStack_98;
  undefined8 uStack_90;
  undefined8 uStack_88;
  undefined8 uStack_80;
  undefined8 uStack_78;
  undefined8 uStack_70;
  undefined8 uStack_68;
  undefined8 uStack_60;
  undefined4 uStack_58;
  undefined4 uStack_54;
  undefined4 uStack_50;
  undefined8 uStack_4c;
  
  puVar7 = param_3;
  if ((bRam0000000008d6e9a0 & 1) == 0) {
    func_0x03b38a70(PTR_DAT_087b62d0);
    func_0x03b38a70(PTR_DAT_087b62d8);
    func_0x03b38a70(PTR_DAT_087b62e0);
    func_0x03b38a70(PTR_DAT_087b62e8);
    bRam0000000008d6e9a0 = 1;
  }
  puVar2 = PTR_DAT_087b62d8;
  puVar1 = PTR_DAT_087b62d0;
  uStack_b8 = 0;
  uStack_b0 = 0;
  plStack_a8 = (long *)0x0;
  puVar9 = (undefined8 *)0x8d6e000;
  if (*(long *)(param_1 + 0x10) == 0) {
code_r0x041bf918:
    auVar11 = func_0x03b38d18();
    uVar6 = auVar11._0_8_;
    if (auVar11._8_4_ == 1) {
      plVar5 = (long *)func_0x0825eb20(uVar6);
      lVar8 = *plVar5;
      lStack_c8 = lVar8;
      func_0x0825eb30();
      func_0x068bbed4(puStack_c0,*puVar9);
      if (lVar8 == 0) goto code_r0x041bf8f8;
      uVar6 = func_0x03b38d10(lVar8);
    }
    func_0x036a19cc(&lStack_c8);
    func_0x03c2743c(uVar6);
    auVar10 = func_0x03690690();
    puVar9 = auVar10._8_8_;
    uStack_e0 = 0x41bf974;
    lVar8 = *auVar10._0_8_;
    uStack_100 = *puVar9;
    uStack_ec = *(undefined8 *)((long)puVar9 + 0x14);
    uStack_f8 = (undefined4)puVar9[1];
    uStack_138 = puVar7[1];
    uStack_140 = *puVar7;
    uStack_128 = puVar7[3];
    uStack_130 = puVar7[2];
    uStack_f4 = (undefined4)*(undefined8 *)((long)puVar9 + 0xc);
    uStack_f0 = (undefined4)((ulong)*(undefined8 *)((long)puVar9 + 0xc) >> 0x20);
    uStack_118 = puVar7[5];
    uStack_120 = puVar7[4];
    uStack_108 = puVar7[7];
    uStack_110 = puVar7[6];
    uVar3 = (**(code **)(lVar8 + 0x178))
                      (auVar10._0_8_,&uStack_100,&uStack_140,*(undefined8 *)(lVar8 + 0x180));
    return (ulong)(uVar3 & ((int)uVar3 >> 0x1f ^ 0xffffffffU));
  }
  func_0x0547b2a8(&uStack_b8,*(long *)(param_1 + 0x10),*(undefined8 *)PTR_DAT_087b62e8);
  param_1 = 0;
  lStack_c8 = 0;
  puStack_c0 = &uStack_b8;
  while (uVar4 = func_0x068bbed8(&uStack_b8,*(undefined8 *)puVar2), (uVar4 & 1) != 0) {
    if (plStack_a8 == (long *)0x0) {
      func_0x03b38d18();
      puVar9 = (undefined8 *)puVar1;
      goto code_r0x041bf918;
    }
    uStack_60 = *param_2;
    uStack_4c = *(undefined8 *)((long)param_2 + 0x14);
    uStack_58 = (undefined4)param_2[1];
    uStack_54 = (undefined4)*(undefined8 *)((long)param_2 + 0xc);
    uStack_50 = (undefined4)((ulong)*(undefined8 *)((long)param_2 + 0xc) >> 0x20);
    uStack_98 = param_3[1];
    uStack_a0 = *param_3;
    uStack_88 = param_3[3];
    uStack_90 = param_3[2];
    uStack_78 = param_3[5];
    uStack_80 = param_3[4];
    uStack_68 = param_3[7];
    uStack_70 = param_3[6];
    puVar7 = &uStack_a0;
    uVar3 = (**(code **)(*plStack_a8 + 0x178))
                      (plStack_a8,&uStack_60,puVar7,*(undefined8 *)(*plStack_a8 + 0x180));
    param_1 = (ulong)((uVar3 & ((int)uVar3 >> 0x1f ^ 0xffffffffU)) + (int)param_1);
  }
  func_0x068bbed4(&uStack_b8,*(undefined8 *)puVar1);
code_r0x041bf8f8:
  return param_1 & 0xffffffff;
}


