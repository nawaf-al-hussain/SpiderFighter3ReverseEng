// GameServices.EncounterMission.EncounterMissionService::TryCompleteCurrentEncounterByCheats
// ELF VA: 0x418b644  (Ghidra address 0x428b644, image base 0x100000)
// exported by scripts/ghidra/ExportGameplayDecomp.java (Ghidra headless)

undefined1  [16]
il2cpp_GameServices_EncounterMission_EncounterMissionService__TryCompleteCurrentEncounterByCheats
          (long param_1)

{
  undefined *puVar1;
  int iVar2;
  undefined8 *puVar3;
  undefined8 uVar4;
  undefined8 uVar5;
  long lVar6;
  long lVar7;
  ulong uVar8;
  int *piVar9;
  long *plVar10;
  float fVar11;
  undefined1 auVar12 [16];
  float fVar13;
  undefined8 uStack_48;
  
  if ((bRam0000000008d6ef73 & 1) == 0) {
    func_0x03b38a70(PTR_DAT_087b3ac0);
    bRam0000000008d6ef73 = 1;
  }
  plVar10 = *(long **)(param_1 + 0xc0);
  if (plVar10 == (long *)0x0) {
    lVar6 = func_0x03b38d18();
    if ((bRam0000000008d6ef74 & 1) == 0) {
      func_0x03b38a70(PTR_DAT_087b58d8);
      func_0x03b38a70(PTR_DAT_087b1738);
      func_0x03b38a70(PTR_DAT_08799210);
      bRam0000000008d6ef74 = 1;
    }
    plVar10 = *(long **)(lVar6 + 0x10);
    uStack_48 = 0;
    if (plVar10 != (long *)0x0) {
      lVar7 = *plVar10;
      uVar8 = (ulong)*(ushort *)(lVar7 + 0x12e);
      if (uVar8 != 0) {
        piVar9 = (int *)(*(long *)(lVar7 + 0xb0) + 8);
        do {
          if (*(long *)(piVar9 + -2) == *(long *)PTR_DAT_087b58d8) {
            puVar3 = (undefined8 *)(lVar7 + (long)*piVar9 * 0x10 + 0x138);
            goto LAB_0428b794;
          }
          uVar8 = uVar8 - 1;
          piVar9 = piVar9 + 4;
        } while (uVar8 != 0);
      }
      puVar3 = (undefined8 *)func_0x03b70e70(plVar10,*(long *)PTR_DAT_087b58d8,0);
LAB_0428b794:
      uVar4 = (*(code *)*puVar3)(plVar10,puVar3[1]);
      puVar1 = PTR_DAT_08799210;
      plVar10 = *(long **)(lVar6 + 0x18);
      if (plVar10 != (long *)0x0) {
        lVar7 = *plVar10;
        uVar8 = (ulong)*(ushort *)(lVar7 + 0x12e);
        if (uVar8 != 0) {
          piVar9 = (int *)(*(long *)(lVar7 + 0xb0) + 8);
          do {
            if (*(long *)(piVar9 + -2) == *(long *)PTR_DAT_087b1738) {
              puVar3 = (undefined8 *)(lVar7 + (long)*piVar9 * 0x10 + 0x138);
              goto LAB_0428b808;
            }
            uVar8 = uVar8 - 1;
            piVar9 = piVar9 + 4;
          } while (uVar8 != 0);
        }
        puVar3 = (undefined8 *)func_0x03b70e70(plVar10,*(long *)PTR_DAT_087b1738,0);
LAB_0428b808:
        uVar5 = (*(code *)*puVar3)(plVar10,puVar3[1]);
        lVar7 = *(long *)puVar1;
        if (*(int *)(lVar7 + 0xe4) == 0) {
          func_0x03b38bec(lVar7);
        }
        uStack_48 = func_0x0818f6ec(uVar4,uVar5,0);
        uVar8 = 0;
        if (*(long *)(lVar6 + 0xc0) == 0) {
          if (*(int *)(*(long *)puVar1 + 0xe4) == 0) {
            func_0x03b38bec(0);
          }
          iVar2 = func_0x0818ec08(&uStack_48,0);
          uVar8 = (ulong)(uint)(float)iVar2;
        }
        auVar12._8_8_ = 0;
        auVar12._0_8_ = uVar8;
        return auVar12;
      }
    }
    lVar6 = func_0x03b38d18();
    if (*(long *)(lVar6 + 0xc0) == 0) {
      return ZEXT816(0);
    }
    fVar13 = *(float *)(lVar6 + 0xb4);
    fVar11 = (float)func_0x07b99c30(0);
    return ZEXT416((uint)(fVar13 - fVar11));
  }
  lVar6 = *plVar10;
  uVar8 = (ulong)*(ushort *)(lVar6 + 0x12e);
  if (uVar8 != 0) {
    piVar9 = (int *)(*(long *)(lVar6 + 0xb0) + 8);
    do {
      if (*(long *)(piVar9 + -2) == *(long *)PTR_DAT_087b3ac0) {
        puVar3 = (undefined8 *)(lVar6 + (long)(*piVar9 + 7) * 0x10 + 0x138);
        goto LAB_0428b6d0;
      }
      uVar8 = uVar8 - 1;
      piVar9 = piVar9 + 4;
    } while (uVar8 != 0);
  }
  puVar3 = (undefined8 *)func_0x03b70e70(plVar10,*(long *)PTR_DAT_087b3ac0,7);
LAB_0428b6d0:
                    /* WARNING: Could not recover jumptable at 0x0428b6e4. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  auVar12 = (*(code *)*puVar3)(plVar10,0,puVar3[1]);
  return auVar12;
}


