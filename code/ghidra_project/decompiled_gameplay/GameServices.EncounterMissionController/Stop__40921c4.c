// GameServices.EncounterMissionController::Stop
// ELF VA: 0x40921c4  (Ghidra address 0x41921c4, image base 0x100000)
// exported by scripts/ghidra/ExportGameplayDecomp.java (Ghidra headless)

void il2cpp_GameServices_EncounterMissionController__Stop(long param_1)

{
  undefined *puVar1;
  undefined8 *puVar2;
  long lVar3;
  ulong uVar4;
  int *piVar5;
  long *plVar6;
  undefined1 auVar7 [16];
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
  code *pcStack_50;
  
  if ((bRam0000000008d6e89d & 1) == 0) {
    func_0x03b38a70(PTR_DAT_087b50a8);
    bRam0000000008d6e89d = 1;
  }
  plVar6 = *(long **)(param_1 + 0x20);
  *(undefined1 *)(param_1 + 0x40) = 0;
  if (plVar6 == (long *)0x0) {
    auVar7 = func_0x03b38d18();
    puVar1 = PTR_DAT_087b5570;
    pcStack_50 = il2cpp_GameServices_EncounterMissionController__OnEncounterComplete;
    if ((bRam0000000008d6e89e & 1) == 0) {
      func_0x03b38a70(PTR_DAT_087b5570);
      bRam0000000008d6e89e = 1;
    }
    uStack_60 = 0;
    uStack_98 = 0;
    uStack_a0 = 0;
    uStack_88 = 0;
    uStack_90 = 0;
    uStack_78 = 0;
    uStack_80 = 0;
    uStack_68 = 0;
    uStack_70 = 0;
    func_0x0809d0a0(&uStack_c0,0);
    uStack_90 = uStack_b8;
    uStack_98 = uStack_c0;
    uStack_80 = uStack_a8;
    uStack_88 = uStack_b0;
    func_0x03b38a1c((ulong)&uStack_a0 | 8,0);
    uStack_78 = auVar7._0_8_;
    func_0x03b38a1c(&uStack_78,auVar7._0_8_);
    uStack_70 = auVar7._8_8_;
    func_0x03b38a1c(&uStack_70,auVar7._8_8_);
    uStack_a0 = CONCAT44(uStack_a0._4_4_,0xffffffff);
    func_0x04952ad0((ulong)&uStack_a0 | 8,&uStack_a0,*(undefined8 *)puVar1);
    return;
  }
  lVar3 = *plVar6;
  uVar4 = (ulong)*(ushort *)(lVar3 + 0x12e);
  if (uVar4 != 0) {
    piVar5 = (int *)(*(long *)(lVar3 + 0xb0) + 8);
    do {
      if (*(long *)(piVar5 + -2) == *(long *)PTR_DAT_087b50a8) {
        puVar2 = (undefined8 *)(lVar3 + (long)*piVar5 * 0x10 + 0x138);
        goto LAB_04192250;
      }
      uVar4 = uVar4 - 1;
      piVar5 = piVar5 + 4;
    } while (uVar4 != 0);
  }
  puVar2 = (undefined8 *)func_0x03b70e70(plVar6,*(long *)PTR_DAT_087b50a8,0);
LAB_04192250:
                    /* WARNING: Could not recover jumptable at 0x04192260. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)*puVar2)(plVar6,puVar2[1]);
  return;
}


