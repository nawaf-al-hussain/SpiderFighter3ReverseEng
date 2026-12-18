// GameServices.CampaignMissionController::Dispose
// ELF VA: 0x408f104  (Ghidra address 0x418f104, image base 0x100000)
// exported by scripts/ghidra/ExportGameplayDecomp.java (Ghidra headless)

void il2cpp_GameServices_CampaignMissionController__Dispose(long *param_1)

{
  char cVar1;
  undefined *puVar2;
  code **ppcVar3;
  byte bVar4;
  byte bVar5;
  undefined4 uVar6;
  ulong uVar7;
  undefined8 *puVar8;
  long *plVar9;
  byte extraout_w1;
  undefined8 uVar10;
  long lVar11;
  ulong uVar12;
  int *piVar13;
  long *plVar14;
  long lVar15;
  long *plVar16;
  long *plVar17;
  undefined8 unaff_x23;
  code *pcVar18;
  undefined1 auVar19 [16];
  byte abStack_c0 [96];
  code *pcStack_60;
  
  puVar2 = PTR_DAT_087b54a0;
  plVar17 = (long *)PTR_DAT_087949b0;
  if ((bRam0000000008d6e889 & 1) == 0) {
    func_0x03b38a70(PTR_DAT_087949b0);
    func_0x03b38a70(PTR_DAT_087b54a0);
    func_0x03b38a70(PTR_DAT_087b3c20);
    bRam0000000008d6e889 = 1;
  }
  plVar14 = (long *)param_1[3];
  uVar7 = func_0x03b38d08(*plVar17);
  uVar10 = *(undefined8 *)puVar2;
  func_0x080e76fc(uVar7,param_1,uVar10,0);
  bVar5 = (byte)uVar10;
  if (plVar14 != (long *)0x0) {
    lVar11 = *plVar14;
    lVar15 = *(long *)PTR_DAT_087b3c20;
    uVar12 = (ulong)*(ushort *)(lVar11 + 0x12e);
    if (uVar12 != 0) {
      piVar13 = (int *)(*(long *)(lVar11 + 0xb0) + 8);
      do {
        if (*(long *)(piVar13 + -2) == *(long *)(lVar15 + 0x20)) {
          lVar11 = lVar11 + (long)(int)(*piVar13 + (uint)*(ushort *)(lVar15 + 0x50)) * 0x10 + 0x138;
          goto LAB_0418f1dc;
        }
        uVar12 = uVar12 - 1;
        piVar13 = piVar13 + 4;
      } while (uVar12 != 0);
    }
    lVar11 = func_0x03b70e70(plVar14);
LAB_0418f1dc:
    lVar11 = func_0x03b38be8(*(undefined8 *)(lVar11 + 8),lVar15);
                    /* WARNING: Could not recover jumptable at 0x0418f204. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    (**(code **)(lVar11 + 8))(plVar14,uVar7,lVar11);
    return;
  }
  auVar19 = func_0x03b38d18();
  lVar11 = auVar19._0_8_;
  ppcVar3 = &pcStack_60;
  pcStack_60 = il2cpp_GameServices_CampaignMissionController__Start;
  if ((bRam0000000008d6e88a & 1) == 0) {
    func_0x03b38a70(PTR_DAT_087a10e8);
    func_0x03b38a70(PTR_DAT_087a80f8);
    func_0x03b38a70(PTR_DAT_087a8100);
    func_0x03b38a70(PTR_DAT_0879d308);
    bRam0000000008d6e88a = 1;
  }
  plVar14 = *(long **)(lVar11 + 0x48);
  plVar16 = plVar17;
  if (plVar14 != (long *)0x0) {
    lVar15 = *plVar14;
    uVar12 = (ulong)*(ushort *)(lVar15 + 0x12e);
    if (uVar12 != 0) {
      piVar13 = (int *)(*(long *)(lVar15 + 0xb0) + 8);
      do {
        if (*(long *)(piVar13 + -2) == *(long *)PTR_DAT_087a80f8) {
          puVar8 = (undefined8 *)(lVar15 + (long)*piVar13 * 0x10 + 0x138);
          goto LAB_0418f2c0;
        }
        uVar12 = uVar12 - 1;
        piVar13 = piVar13 + 4;
      } while (uVar12 != 0);
    }
    bVar5 = 0;
    puVar8 = (undefined8 *)func_0x03b70e70(plVar14);
LAB_0418f2c0:
    plVar9 = (long *)(*(code *)*puVar8)(plVar14,puVar8[1]);
    plVar16 = *(long **)(lVar11 + 0x50);
    if (plVar16 != (long *)0x0) {
      lVar15 = *plVar16;
      uVar12 = (ulong)*(ushort *)(lVar15 + 0x12e);
      if (uVar12 != 0) {
        piVar13 = (int *)(*(long *)(lVar15 + 0xb0) + 8);
        do {
          if (*(long *)(piVar13 + -2) == *(long *)PTR_DAT_087a10e8) {
            puVar8 = (undefined8 *)(lVar15 + (long)*piVar13 * 0x10 + 0x138);
            goto LAB_0418f32c;
          }
          uVar12 = uVar12 - 1;
          piVar13 = piVar13 + 4;
        } while (uVar12 != 0);
      }
      bVar5 = 0;
      puVar8 = (undefined8 *)func_0x03b70e70(plVar16);
LAB_0418f32c:
      uVar6 = (*(code *)*puVar8)(plVar16,puVar8[1]);
      puVar2 = PTR_DAT_0879d308;
      plVar14 = (long *)0x0;
      if (plVar9 != (long *)0x0) {
        lVar15 = *plVar9;
        uVar12 = (ulong)*(ushort *)(lVar15 + 0x12e);
        if (uVar12 != 0) {
          piVar13 = (int *)(*(long *)(lVar15 + 0xb0) + 8);
          do {
            if (*(long *)(piVar13 + -2) == *(long *)PTR_DAT_087a8100) {
              puVar8 = (undefined8 *)(lVar15 + (long)*piVar13 * 0x10 + 0x138);
              goto LAB_0418f39c;
            }
            uVar12 = uVar12 - 1;
            piVar13 = piVar13 + 4;
          } while (uVar12 != 0);
        }
        puVar8 = (undefined8 *)func_0x03b70e70(plVar9,*(long *)PTR_DAT_087a8100,0);
LAB_0418f39c:
        uVar10 = (*(code *)*puVar8)(plVar9,uVar6,puVar8[1]);
        if (*(int *)(*(long *)puVar2 + 0xe4) == 0) {
          func_0x03b38bec(*(long *)puVar2);
        }
        bVar5 = func_0x03d93964(uVar10,auVar19._8_8_,0);
        cVar1 = *(char *)(lVar11 + 0x79);
        *(byte *)(lVar11 + 0x78) = bVar5 & 1;
        *(undefined1 *)(lVar11 + 0x79) = 0;
        bVar4 = cVar1 == '\0';
        bVar5 = 1;
        ppcVar3 = (code **)(abStack_c0 + 0x90);
        auVar19._8_8_ = 0;
        auVar19._0_8_ = uVar7;
        auVar19 = auVar19 << 0x40;
        pcVar18 = pcStack_60;
        goto code_r0x0418f408;
      }
    }
  }
  plVar17 = plVar16;
  param_1 = plVar14;
  pcVar18 = il2cpp_GameServices_CampaignMissionController__StartMission;
  lVar11 = func_0x03b38d18();
  bVar4 = extraout_w1;
code_r0x0418f408:
  puVar2 = PTR_DAT_087b54a8;
  *(code **)((long)ppcVar3 + -0x30) = pcVar18;
  *(undefined8 *)((long)ppcVar3 + -0x28) = unaff_x23;
  *(long **)((long)ppcVar3 + -0x20) = plVar17;
  *(long **)((long)ppcVar3 + -0x18) = param_1;
  *(long *)((long)ppcVar3 + -0x10) = auVar19._8_8_;
  *(long *)((long)ppcVar3 + -8) = auVar19._0_8_;
  if ((bRam0000000008d6e891 & 1) == 0) {
    func_0x03b38a70(PTR_DAT_087b54a8);
    bRam0000000008d6e891 = 1;
  }
  *(undefined8 *)((long)ppcVar3 + -0x40) = 0;
  *(undefined8 *)((long)ppcVar3 + -0x78) = 0;
  *(undefined8 *)((long)ppcVar3 + -0x80) = 0;
  *(undefined8 *)((long)ppcVar3 + -0x68) = 0;
  *(undefined8 *)((long)ppcVar3 + -0x70) = 0;
  *(undefined8 *)((long)ppcVar3 + -0x58) = 0;
  *(undefined8 *)((long)ppcVar3 + -0x60) = 0;
  *(undefined8 *)((long)ppcVar3 + -0x48) = 0;
  *(undefined8 *)((long)ppcVar3 + -0x50) = 0;
  func_0x03b38a1c((ulong)((long)ppcVar3 + -0x80) | 8,0);
  *(long *)((long)ppcVar3 + -0x68) = lVar11;
  func_0x03b38a1c((undefined1 *)((long)ppcVar3 + -0x68),lVar11);
  lVar11 = *(long *)puVar2;
  *(byte *)((long)ppcVar3 + -0x60) = bVar4 & 1;
  *(byte *)((long)ppcVar3 + -0x5f) = bVar5 & 1;
  lVar11 = *(long *)(lVar11 + 0x38);
  *(undefined4 *)((long)ppcVar3 + -0x80) = 0xffffffff;
  if (lVar11 == 0) {
    func_0x03b70b90();
  }
  func_0x0419095c((undefined1 *)((long)ppcVar3 + -0x80));
  func_0x03df8ae0((ulong)((long)ppcVar3 + -0x80) | 8,0);
  return;
}


