// GameServices.CampaignMissionController::Stop
// ELF VA: 0x408f5f0  (Ghidra address 0x418f5f0, image base 0x100000)
// exported by scripts/ghidra/ExportGameplayDecomp.java (Ghidra headless)

/* WARNING: Possible PIC construction at 0x0418f764: Changing call to branch */
/* WARNING: Removing unreachable block (ram,0x0418f768) */
/* WARNING: Removing unreachable block (ram,0x0418f770) */
/* WARNING: Removing unreachable block (ram,0x0418f790) */
/* WARNING: Removing unreachable block (ram,0x0418f798) */
/* WARNING: Removing unreachable block (ram,0x0418f7bc) */
/* WARNING: Removing unreachable block (ram,0x0418f7a4) */
/* WARNING: Removing unreachable block (ram,0x0418f7b0) */
/* WARNING: Removing unreachable block (ram,0x0418f7cc) */
/* WARNING: Removing unreachable block (ram,0x0418f7f4) */
/* WARNING: Removing unreachable block (ram,0x0418f80c) */
/* WARNING: Removing unreachable block (ram,0x0418f814) */
/* WARNING: Removing unreachable block (ram,0x0418f83c) */
/* WARNING: Removing unreachable block (ram,0x0418f820) */
/* WARNING: Removing unreachable block (ram,0x0418f82c) */
/* WARNING: Removing unreachable block (ram,0x0418f84c) */
/* WARNING: Removing unreachable block (ram,0x0418f860) */
/* WARNING: Removing unreachable block (ram,0x0418f878) */
/* WARNING: Removing unreachable block (ram,0x0418f880) */
/* WARNING: Removing unreachable block (ram,0x0418f8a8) */
/* WARNING: Removing unreachable block (ram,0x0418f88c) */
/* WARNING: Removing unreachable block (ram,0x0418f898) */
/* WARNING: Removing unreachable block (ram,0x0418f8b8) */

void il2cpp_GameServices_CampaignMissionController__Stop(long param_1)

{
  undefined *puVar1;
  undefined *puVar2;
  undefined8 *puVar3;
  undefined8 uVar4;
  long lVar5;
  long lVar6;
  ulong uVar7;
  int *piVar8;
  long *plVar9;
  undefined8 uVar10;
  undefined8 *puVar11;
  undefined1 auVar12 [16];
  undefined1 auVar13 [12];
  undefined8 uStack_120;
  undefined8 uStack_118;
  undefined8 uStack_110;
  undefined8 uStack_108;
  undefined8 uStack_100;
  undefined8 uStack_f8;
  undefined8 uStack_f0;
  undefined8 uStack_e8;
  undefined8 uStack_e0;
  undefined8 uStack_d8;
  undefined8 uStack_d0;
  undefined8 uStack_c8;
  code *pcStack_c0;
  undefined8 *puStack_b8;
  undefined8 *puStack_b0;
  undefined8 uStack_a8;
  long lStack_98;
  undefined8 *puStack_90;
  undefined8 uStack_88;
  undefined8 uStack_80;
  long lStack_78;
  undefined8 uStack_70;
  
  if ((bRam0000000008d6e88c & 1) == 0) {
    func_0x03b38a70(PTR_DAT_087b50a8);
    bRam0000000008d6e88c = 1;
  }
  plVar9 = *(long **)(param_1 + 0x38);
  *(undefined1 *)(param_1 + 0x78) = 0;
  if (plVar9 != (long *)0x0) {
    lVar5 = *plVar9;
    uVar7 = (ulong)*(ushort *)(lVar5 + 0x12e);
    if (uVar7 != 0) {
      piVar8 = (int *)(*(long *)(lVar5 + 0xb0) + 8);
      do {
        if (*(long *)(piVar8 + -2) == *(long *)PTR_DAT_087b50a8) {
          puVar3 = (undefined8 *)(lVar5 + (long)*piVar8 * 0x10 + 0x138);
          goto code_r0x0418f67c;
        }
        uVar7 = uVar7 - 1;
        piVar8 = piVar8 + 4;
      } while (uVar7 != 0);
    }
    puVar3 = (undefined8 *)func_0x03b70e70(plVar9,*(long *)PTR_DAT_087b50a8,0);
code_r0x0418f67c:
                    /* WARNING: Could not recover jumptable at 0x0418f68c. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    (*(code *)*puVar3)(plVar9,puVar3[1]);
    return;
  }
  lVar5 = func_0x03b38d18();
  if ((bRam0000000008d6e88d & 1) == 0) {
    func_0x03b38a70(PTR_DAT_087b54b0);
    func_0x03b38a70(PTR_DAT_087b2b28);
    func_0x03b38a70(PTR_DAT_087b54b8);
    func_0x03b38a70(PTR_DAT_087b53a8);
    bRam0000000008d6e88d = 1;
  }
  plVar9 = *(long **)(lVar5 + 0x28);
  if (plVar9 == (long *)0x0) {
    uVar4 = 0x418f8d0;
    auVar12 = func_0x03b38d18();
  }
  else {
    lVar6 = *plVar9;
    uVar7 = (ulong)*(ushort *)(lVar6 + 0x12e);
    if (uVar7 != 0) {
      piVar8 = (int *)(*(long *)(lVar6 + 0xb0) + 8);
      do {
        if (*(long *)(piVar8 + -2) == *(long *)PTR_DAT_087b2b28) {
          puVar3 = (undefined8 *)(lVar6 + (long)(*piVar8 + 3) * 0x10 + 0x138);
          goto code_r0x0418f744;
        }
        uVar7 = uVar7 - 1;
        piVar8 = piVar8 + 4;
      } while (uVar7 != 0);
    }
    puVar3 = (undefined8 *)func_0x03b70e70(plVar9,*(long *)PTR_DAT_087b2b28,3);
code_r0x0418f744:
    (*(code *)*puVar3)(plVar9,puVar3[1]);
    uVar10 = *(undefined8 *)(lVar5 + 0x20);
    uVar4 = func_0x042a460c(0);
    auVar12._8_8_ = uVar4;
    auVar12._0_8_ = uVar10;
    uVar4 = 0x418f768;
  }
  uStack_70 = uVar4;
  if ((bRam0000000008d6e947 & 1) == 0) {
    func_0x03b38a70(PTR_DAT_087b54c0);
    func_0x03b38a70(PTR_DAT_087b54c8);
    func_0x03b38a70(PTR_DAT_087b54d0);
    func_0x03b38a70(PTR_DAT_087b54d8);
    bRam0000000008d6e947 = 1;
  }
  puVar2 = PTR_DAT_087b54c8;
  puVar1 = PTR_DAT_087b54c0;
  uStack_88 = 0;
  uStack_80 = 0;
  lStack_78 = 0;
  puVar3 = (undefined8 *)0x0;
  puVar11 = (undefined8 *)0x8d6e000;
  if (auVar12._8_8_ != 0) {
    puVar3 = &uStack_88;
    func_0x0547b2a8(&uStack_88,auVar12._8_8_,*(undefined8 *)PTR_DAT_087b54d8);
    lStack_98 = 0;
    puStack_90 = puVar3;
    while( true ) {
      uVar7 = func_0x068bbed8(&uStack_88,*(undefined8 *)puVar2);
      if ((uVar7 & 1) == 0) {
        func_0x068bbed4(&uStack_88,*(undefined8 *)puVar1);
        return;
      }
      if (lStack_78 == 0) break;
      if (*(char *)(lStack_78 + 0x14) == '\0') {
        func_0x041b05e0(auVar12._0_8_);
      }
    }
    func_0x03b38d18();
    puVar11 = (undefined8 *)puVar1;
  }
  auVar13 = func_0x03b38d18();
  uStack_a8 = auVar13._0_8_;
  if (auVar13._8_4_ == 1) {
    plVar9 = (long *)func_0x0825eb20(uStack_a8);
    lVar5 = *plVar9;
    lStack_98 = lVar5;
    func_0x0825eb30();
    func_0x068bbed4(puStack_90,*puVar11);
    if (lVar5 == 0) {
      return;
    }
    uStack_a8 = func_0x03b38d10(lVar5);
  }
  func_0x036a1648(&lStack_98);
  func_0x03c2743c(uStack_a8);
  uVar4 = func_0x03690690();
  puVar1 = PTR_DAT_087b54e0;
  pcStack_c0 = il2cpp_GameServices_CampaignMissionController__StartMissionByCheat;
  puStack_b8 = puVar11;
  puStack_b0 = puVar3;
  if ((bRam0000000008d6e88e & 1) == 0) {
    func_0x03b38a70(PTR_DAT_087b54e0);
    bRam0000000008d6e88e = 1;
  }
  uStack_f8 = 0;
  uStack_100 = 0;
  uStack_e8 = 0;
  uStack_f0 = 0;
  uStack_d8 = 0;
  uStack_e0 = 0;
  uStack_c8 = 0;
  uStack_d0 = 0;
  func_0x0809d0a0(&uStack_120,0);
  uStack_f0 = uStack_118;
  uStack_f8 = uStack_120;
  uStack_e0 = uStack_108;
  uStack_e8 = uStack_110;
  func_0x03b38a1c((ulong)&uStack_100 | 8,0);
  uStack_d8 = uVar4;
  func_0x03b38a1c(&uStack_d8,uVar4);
  uStack_100 = CONCAT44(uStack_100._4_4_,0xffffffff);
  func_0x0495260c((ulong)&uStack_100 | 8,&uStack_100,*(undefined8 *)puVar1);
  return;
}


