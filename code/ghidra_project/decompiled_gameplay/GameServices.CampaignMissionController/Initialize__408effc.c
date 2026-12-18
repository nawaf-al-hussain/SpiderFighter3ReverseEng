// GameServices.CampaignMissionController::Initialize
// ELF VA: 0x408effc  (Ghidra address 0x418effc, image base 0x100000)
// exported by scripts/ghidra/ExportGameplayDecomp.java (Ghidra headless)

void il2cpp_GameServices_CampaignMissionController__Initialize(long param_1)

{
  char cVar1;
  undefined *puVar2;
  undefined *puVar3;
  code **ppcVar4;
  byte bVar5;
  byte bVar6;
  undefined4 uVar7;
  undefined8 uVar8;
  long *plVar9;
  undefined8 *puVar10;
  long *plVar11;
  byte extraout_w1;
  long lVar12;
  ulong uVar13;
  ulong uVar14;
  int *piVar15;
  long *plVar16;
  long lVar17;
  long *plVar18;
  long *plVar19;
  undefined8 unaff_x23;
  code *pcVar20;
  undefined1 auVar21 [16];
  byte abStack_f0 [96];
  code *pcStack_90;
  code *apcStack_60 [2];
  undefined *puStack_50;
  long lStack_48;
  undefined8 uStack_40;
  long *plStack_38;
  
  puVar3 = PTR_DAT_087b54a0;
  puVar2 = PTR_DAT_087949b0;
  if ((bRam0000000008d6e888 & 1) == 0) {
    func_0x03b38a70(PTR_DAT_087949b0);
    func_0x03b38a70(PTR_DAT_087b54a0);
    func_0x03b38a70(PTR_DAT_087b3c08);
    bRam0000000008d6e888 = 1;
  }
  plVar16 = *(long **)(param_1 + 0x18);
  uVar8 = func_0x03b38d08(*(undefined8 *)puVar2);
  func_0x080e76fc(uVar8,param_1,*(undefined8 *)puVar3,0);
  if (plVar16 != (long *)0x0) {
    lVar12 = *plVar16;
    lVar17 = *(long *)PTR_DAT_087b3c08;
    uVar13 = (ulong)*(ushort *)(lVar12 + 0x12e);
    if (uVar13 != 0) {
      piVar15 = (int *)(*(long *)(lVar12 + 0xb0) + 8);
      do {
        if (*(long *)(piVar15 + -2) == *(long *)(lVar17 + 0x20)) {
          lVar12 = lVar12 + (long)(int)(*piVar15 + (uint)*(ushort *)(lVar17 + 0x50)) * 0x10 + 0x138;
          goto LAB_0418f0d4;
        }
        uVar13 = uVar13 - 1;
        piVar15 = piVar15 + 4;
      } while (uVar13 != 0);
    }
    lVar12 = func_0x03b70e70(plVar16);
LAB_0418f0d4:
    lVar12 = func_0x03b38be8(*(undefined8 *)(lVar12 + 8),lVar17);
                    /* WARNING: Could not recover jumptable at 0x0418f0fc. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    (**(code **)(lVar12 + 8))(plVar16,uVar8,lVar12);
    return;
  }
  plVar9 = (long *)func_0x03b38d18();
  puVar3 = PTR_DAT_087b54a0;
  plVar19 = (long *)PTR_DAT_087949b0;
  apcStack_60[0] = il2cpp_GameServices_CampaignMissionController__Dispose;
  puStack_50 = puVar2;
  lStack_48 = param_1;
  uStack_40 = uVar8;
  plStack_38 = plVar16;
  if ((bRam0000000008d6e889 & 1) == 0) {
    func_0x03b38a70(PTR_DAT_087949b0);
    func_0x03b38a70(PTR_DAT_087b54a0);
    func_0x03b38a70(PTR_DAT_087b3c20);
    bRam0000000008d6e889 = 1;
  }
  plVar16 = (long *)plVar9[3];
  uVar13 = func_0x03b38d08(*plVar19);
  uVar8 = *(undefined8 *)puVar3;
  func_0x080e76fc(uVar13,plVar9,uVar8,0);
  bVar6 = (byte)uVar8;
  if (plVar16 != (long *)0x0) {
    lVar12 = *plVar16;
    lVar17 = *(long *)PTR_DAT_087b3c20;
    uVar14 = (ulong)*(ushort *)(lVar12 + 0x12e);
    if (uVar14 != 0) {
      piVar15 = (int *)(*(long *)(lVar12 + 0xb0) + 8);
      do {
        if (*(long *)(piVar15 + -2) == *(long *)(lVar17 + 0x20)) {
          lVar12 = lVar12 + (long)(int)(*piVar15 + (uint)*(ushort *)(lVar17 + 0x50)) * 0x10 + 0x138;
          goto LAB_0418f1dc;
        }
        uVar14 = uVar14 - 1;
        piVar15 = piVar15 + 4;
      } while (uVar14 != 0);
    }
    lVar12 = func_0x03b70e70(plVar16);
LAB_0418f1dc:
    lVar12 = func_0x03b38be8(*(undefined8 *)(lVar12 + 8),lVar17);
                    /* WARNING: Could not recover jumptable at 0x0418f204. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    (**(code **)(lVar12 + 8))(plVar16,uVar13,lVar12);
    return;
  }
  auVar21 = func_0x03b38d18();
  lVar12 = auVar21._0_8_;
  ppcVar4 = &pcStack_90;
  pcStack_90 = il2cpp_GameServices_CampaignMissionController__Start;
  if ((bRam0000000008d6e88a & 1) == 0) {
    func_0x03b38a70(PTR_DAT_087a10e8);
    func_0x03b38a70(PTR_DAT_087a80f8);
    func_0x03b38a70(PTR_DAT_087a8100);
    func_0x03b38a70(PTR_DAT_0879d308);
    bRam0000000008d6e88a = 1;
  }
  plVar16 = *(long **)(lVar12 + 0x48);
  plVar18 = plVar19;
  if (plVar16 != (long *)0x0) {
    lVar17 = *plVar16;
    uVar14 = (ulong)*(ushort *)(lVar17 + 0x12e);
    if (uVar14 != 0) {
      piVar15 = (int *)(*(long *)(lVar17 + 0xb0) + 8);
      do {
        if (*(long *)(piVar15 + -2) == *(long *)PTR_DAT_087a80f8) {
          puVar10 = (undefined8 *)(lVar17 + (long)*piVar15 * 0x10 + 0x138);
          goto LAB_0418f2c0;
        }
        uVar14 = uVar14 - 1;
        piVar15 = piVar15 + 4;
      } while (uVar14 != 0);
    }
    bVar6 = 0;
    puVar10 = (undefined8 *)func_0x03b70e70(plVar16);
LAB_0418f2c0:
    plVar11 = (long *)(*(code *)*puVar10)(plVar16,puVar10[1]);
    plVar18 = *(long **)(lVar12 + 0x50);
    if (plVar18 != (long *)0x0) {
      lVar17 = *plVar18;
      uVar14 = (ulong)*(ushort *)(lVar17 + 0x12e);
      if (uVar14 != 0) {
        piVar15 = (int *)(*(long *)(lVar17 + 0xb0) + 8);
        do {
          if (*(long *)(piVar15 + -2) == *(long *)PTR_DAT_087a10e8) {
            puVar10 = (undefined8 *)(lVar17 + (long)*piVar15 * 0x10 + 0x138);
            goto LAB_0418f32c;
          }
          uVar14 = uVar14 - 1;
          piVar15 = piVar15 + 4;
        } while (uVar14 != 0);
      }
      bVar6 = 0;
      puVar10 = (undefined8 *)func_0x03b70e70(plVar18);
LAB_0418f32c:
      uVar7 = (*(code *)*puVar10)(plVar18,puVar10[1]);
      puVar2 = PTR_DAT_0879d308;
      plVar16 = (long *)0x0;
      if (plVar11 != (long *)0x0) {
        lVar17 = *plVar11;
        uVar14 = (ulong)*(ushort *)(lVar17 + 0x12e);
        if (uVar14 != 0) {
          piVar15 = (int *)(*(long *)(lVar17 + 0xb0) + 8);
          do {
            if (*(long *)(piVar15 + -2) == *(long *)PTR_DAT_087a8100) {
              puVar10 = (undefined8 *)(lVar17 + (long)*piVar15 * 0x10 + 0x138);
              goto LAB_0418f39c;
            }
            uVar14 = uVar14 - 1;
            piVar15 = piVar15 + 4;
          } while (uVar14 != 0);
        }
        puVar10 = (undefined8 *)func_0x03b70e70(plVar11,*(long *)PTR_DAT_087a8100,0);
LAB_0418f39c:
        uVar8 = (*(code *)*puVar10)(plVar11,uVar7,puVar10[1]);
        if (*(int *)(*(long *)puVar2 + 0xe4) == 0) {
          func_0x03b38bec(*(long *)puVar2);
        }
        bVar6 = func_0x03d93964(uVar8,auVar21._8_8_,0);
        cVar1 = *(char *)(lVar12 + 0x79);
        *(byte *)(lVar12 + 0x78) = bVar6 & 1;
        *(undefined1 *)(lVar12 + 0x79) = 0;
        bVar5 = cVar1 == '\0';
        bVar6 = 1;
        ppcVar4 = apcStack_60;
        auVar21._8_8_ = 0;
        auVar21._0_8_ = uVar13;
        auVar21 = auVar21 << 0x40;
        pcVar20 = pcStack_90;
        goto code_r0x0418f408;
      }
    }
  }
  plVar19 = plVar18;
  plVar9 = plVar16;
  pcVar20 = il2cpp_GameServices_CampaignMissionController__StartMission;
  lVar12 = func_0x03b38d18();
  bVar5 = extraout_w1;
code_r0x0418f408:
  puVar2 = PTR_DAT_087b54a8;
  *(code **)((long)ppcVar4 + -0x30) = pcVar20;
  *(undefined8 *)((long)ppcVar4 + -0x28) = unaff_x23;
  *(long **)((long)ppcVar4 + -0x20) = plVar19;
  *(long **)((long)ppcVar4 + -0x18) = plVar9;
  *(long *)((long)ppcVar4 + -0x10) = auVar21._8_8_;
  *(long *)((long)ppcVar4 + -8) = auVar21._0_8_;
  if ((bRam0000000008d6e891 & 1) == 0) {
    func_0x03b38a70(PTR_DAT_087b54a8);
    bRam0000000008d6e891 = 1;
  }
  *(undefined8 *)((long)ppcVar4 + -0x40) = 0;
  *(undefined8 *)((long)ppcVar4 + -0x78) = 0;
  *(undefined8 *)((long)ppcVar4 + -0x80) = 0;
  *(undefined8 *)((long)ppcVar4 + -0x68) = 0;
  *(undefined8 *)((long)ppcVar4 + -0x70) = 0;
  *(undefined8 *)((long)ppcVar4 + -0x58) = 0;
  *(undefined8 *)((long)ppcVar4 + -0x60) = 0;
  *(undefined8 *)((long)ppcVar4 + -0x48) = 0;
  *(undefined8 *)((long)ppcVar4 + -0x50) = 0;
  func_0x03b38a1c((ulong)((long)ppcVar4 + -0x80) | 8,0);
  *(long *)((long)ppcVar4 + -0x68) = lVar12;
  func_0x03b38a1c((undefined1 *)((long)ppcVar4 + -0x68),lVar12);
  lVar12 = *(long *)puVar2;
  *(byte *)((long)ppcVar4 + -0x60) = bVar5 & 1;
  *(byte *)((long)ppcVar4 + -0x5f) = bVar6 & 1;
  lVar12 = *(long *)(lVar12 + 0x38);
  *(undefined4 *)((long)ppcVar4 + -0x80) = 0xffffffff;
  if (lVar12 == 0) {
    func_0x03b70b90();
  }
  func_0x0419095c((undefined1 *)((long)ppcVar4 + -0x80));
  func_0x03df8ae0((ulong)((long)ppcVar4 + -0x80) | 8,0);
  return;
}


