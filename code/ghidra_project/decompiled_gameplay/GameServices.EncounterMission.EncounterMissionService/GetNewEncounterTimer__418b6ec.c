// GameServices.EncounterMission.EncounterMissionService::GetNewEncounterTimer
// ELF VA: 0x418b6ec  (Ghidra address 0x428b6ec, image base 0x100000)
// exported by scripts/ghidra/ExportGameplayDecomp.java (Ghidra headless)

float il2cpp_GameServices_EncounterMission_EncounterMissionService__GetNewEncounterTimer
                (long param_1)

{
  undefined *puVar1;
  int iVar2;
  undefined8 *puVar3;
  undefined8 uVar4;
  undefined8 uVar5;
  long lVar6;
  ulong uVar7;
  int *piVar8;
  long *plVar9;
  float fVar10;
  float fVar11;
  undefined8 uStack_28;
  
  if ((bRam0000000008d6ef74 & 1) == 0) {
    func_0x03b38a70(PTR_DAT_087b58d8);
    func_0x03b38a70(PTR_DAT_087b1738);
    func_0x03b38a70(PTR_DAT_08799210);
    bRam0000000008d6ef74 = 1;
  }
  plVar9 = *(long **)(param_1 + 0x10);
  uStack_28 = 0;
  if (plVar9 != (long *)0x0) {
    lVar6 = *plVar9;
    uVar7 = (ulong)*(ushort *)(lVar6 + 0x12e);
    if (uVar7 != 0) {
      piVar8 = (int *)(*(long *)(lVar6 + 0xb0) + 8);
      do {
        if (*(long *)(piVar8 + -2) == *(long *)PTR_DAT_087b58d8) {
          puVar3 = (undefined8 *)(lVar6 + (long)*piVar8 * 0x10 + 0x138);
          goto LAB_0428b794;
        }
        uVar7 = uVar7 - 1;
        piVar8 = piVar8 + 4;
      } while (uVar7 != 0);
    }
    puVar3 = (undefined8 *)func_0x03b70e70(plVar9,*(long *)PTR_DAT_087b58d8,0);
LAB_0428b794:
    uVar4 = (*(code *)*puVar3)(plVar9,puVar3[1]);
    puVar1 = PTR_DAT_08799210;
    plVar9 = *(long **)(param_1 + 0x18);
    if (plVar9 != (long *)0x0) {
      lVar6 = *plVar9;
      uVar7 = (ulong)*(ushort *)(lVar6 + 0x12e);
      if (uVar7 != 0) {
        piVar8 = (int *)(*(long *)(lVar6 + 0xb0) + 8);
        do {
          if (*(long *)(piVar8 + -2) == *(long *)PTR_DAT_087b1738) {
            puVar3 = (undefined8 *)(lVar6 + (long)*piVar8 * 0x10 + 0x138);
            goto LAB_0428b808;
          }
          uVar7 = uVar7 - 1;
          piVar8 = piVar8 + 4;
        } while (uVar7 != 0);
      }
      puVar3 = (undefined8 *)func_0x03b70e70(plVar9,*(long *)PTR_DAT_087b1738,0);
LAB_0428b808:
      uVar5 = (*(code *)*puVar3)(plVar9,puVar3[1]);
      lVar6 = *(long *)puVar1;
      if (*(int *)(lVar6 + 0xe4) == 0) {
        func_0x03b38bec(lVar6);
      }
      uStack_28 = func_0x0818f6ec(uVar4,uVar5,0);
      fVar10 = 0.0;
      if (*(long *)(param_1 + 0xc0) == 0) {
        if (*(int *)(*(long *)puVar1 + 0xe4) == 0) {
          func_0x03b38bec(0);
        }
        iVar2 = func_0x0818ec08(&uStack_28,0);
        fVar10 = (float)iVar2;
      }
      return fVar10;
    }
  }
  lVar6 = func_0x03b38d18();
  if (*(long *)(lVar6 + 0xc0) == 0) {
    return 0.0;
  }
  fVar11 = *(float *)(lVar6 + 0xb4);
  fVar10 = (float)func_0x07b99c30(0);
  return fVar11 - fVar10;
}


