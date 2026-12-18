// GameServices.Missions.CampaignMissionDatabase::GetAnyMissionCount
// ELF VA: 0x41996b4  (Ghidra address 0x42996b4, image base 0x100000)
// exported by scripts/ghidra/ExportGameplayDecomp.java (Ghidra headless)

ulong il2cpp_GameServices_Missions_CampaignMissionDatabase__GetAnyMissionCount(long param_1)

{
  undefined *puVar1;
  undefined *puVar2;
  int iVar3;
  long *plVar4;
  undefined8 *puVar5;
  undefined8 uVar6;
  long lVar7;
  long **pplVar8;
  ulong uVar9;
  int *piVar10;
  ulong uVar11;
  long *unaff_x22;
  undefined1 auVar12 [12];
  long lStack_50;
  long **pplStack_48;
  long *plStack_38;
  
  uVar11 = 0x8d6e000;
  if ((bRam0000000008d6efc6 & 1) == 0) {
    func_0x03b38a70(PTR_DAT_08794380);
    func_0x03b38a70(PTR_DAT_087bbf30);
    func_0x03b38a70(PTR_DAT_087bbf38);
    func_0x03b38a70(PTR_DAT_08794a08);
    bRam0000000008d6efc6 = 1;
  }
  plStack_38 = (long *)0x0;
  plVar4 = (long *)il2cpp_GameServices_Missions_CampaignMissionDatabase__get_Chains(param_1);
  if (plVar4 != (long *)0x0) {
    lVar7 = *plVar4;
    uVar11 = (ulong)*(ushort *)(lVar7 + 0x12e);
    if (uVar11 != 0) {
      piVar10 = (int *)(*(long *)(lVar7 + 0xb0) + 8);
      do {
        if (*(long *)(piVar10 + -2) == *(long *)PTR_DAT_087bbf30) {
          puVar5 = (undefined8 *)(lVar7 + (long)*piVar10 * 0x10 + 0x138);
          goto LAB_04299778;
        }
        uVar11 = uVar11 - 1;
        piVar10 = piVar10 + 4;
      } while (uVar11 != 0);
    }
    puVar5 = (undefined8 *)func_0x03b70e70(plVar4,*(long *)PTR_DAT_087bbf30,0);
LAB_04299778:
    puVar2 = PTR_DAT_087bbf38;
    puVar1 = PTR_DAT_08794a08;
    unaff_x22 = (long *)PTR_DAT_08794380;
    plStack_38 = (long *)(*(code *)*puVar5)(plVar4,puVar5[1]);
    pplStack_48 = &plStack_38;
    uVar11 = 0;
    lStack_50 = 0;
    while (plVar4 = plStack_38, plStack_38 != (long *)0x0) {
      lVar7 = *plStack_38;
      uVar9 = (ulong)*(ushort *)(lVar7 + 0x12e);
      if (uVar9 != 0) {
        piVar10 = (int *)(*(long *)(lVar7 + 0xb0) + 8);
        do {
          if (*(long *)(piVar10 + -2) == *(long *)puVar1) {
            puVar5 = (undefined8 *)(lVar7 + (long)*piVar10 * 0x10 + 0x138);
            goto LAB_04299800;
          }
          uVar9 = uVar9 - 1;
          piVar10 = piVar10 + 4;
        } while (uVar9 != 0);
      }
      puVar5 = (undefined8 *)func_0x03b70e70(plStack_38,*(long *)puVar1,0);
LAB_04299800:
      uVar9 = (*(code *)*puVar5)(plVar4,puVar5[1]);
      plVar4 = plStack_38;
      if ((uVar9 & 1) == 0) {
        param_1 = 0;
        pplVar8 = &plStack_38;
        goto LAB_0429989c;
      }
      if (plStack_38 == (long *)0x0) goto LAB_04299920;
      lVar7 = *plStack_38;
      uVar9 = (ulong)*(ushort *)(lVar7 + 0x12e);
      if (uVar9 != 0) {
        piVar10 = (int *)(*(long *)(lVar7 + 0xb0) + 8);
        do {
          if (*(long *)(piVar10 + -2) == *(long *)puVar2) {
            puVar5 = (undefined8 *)(lVar7 + (long)*piVar10 * 0x10 + 0x138);
            goto LAB_04299864;
          }
          uVar9 = uVar9 - 1;
          piVar10 = piVar10 + 4;
        } while (uVar9 != 0);
      }
      puVar5 = (undefined8 *)func_0x03b70e70(plStack_38,*(long *)puVar2,0);
LAB_04299864:
      lVar7 = (*(code *)*puVar5)(plVar4,puVar5[1]);
      if (lVar7 == 0) goto LAB_04299924;
      if (*(int *)(lVar7 + 0x18) == 2) {
        iVar3 = il2cpp_GameServices_Missions_CampaignMissionDatabase__GetMissionCount(param_1);
        uVar11 = (ulong)(uint)(iVar3 + (int)uVar11);
      }
    }
    func_0x03b38d18();
LAB_04299920:
    func_0x03b38d18();
LAB_04299924:
    func_0x03b38d18();
  }
  func_0x03b38d18();
  do {
    auVar12 = func_0x03b38d10(param_1);
    if (auVar12._8_4_ != 1) {
      func_0x036906d4(&lStack_50);
      func_0x03c2743c(auVar12._0_8_);
      lVar7 = func_0x03690690();
      if (*(long *)(lVar7 + 0x58) != 0) {
        return *(ulong *)(*(long *)(lVar7 + 0x58) + 0x10);
      }
      lVar7 = func_0x03b38d18();
      if (*(long *)(lVar7 + 0x68) != 0) {
        return *(ulong *)(*(long *)(lVar7 + 0x68) + 0x10);
      }
      uVar6 = func_0x03b38d18();
      puVar1 = PTR_DAT_08794270;
      if ((bRam0000000008d8419c & 1) == 0) {
        func_0x03b38a70(PTR_DAT_08794270,0);
        bRam0000000008d8419c = 1;
      }
      if (*(int *)(*(long *)puVar1 + 0xe4) == 0) {
        func_0x03b38bec();
      }
      func_0x081ba04c(uVar6,0);
      if (pcRam0000000008d841a0 == (code *)0x0) {
        pcRam0000000008d841a0 = (code *)func_0x03b38a34(&UNK_01991063);
      }
                    /* WARNING: Could not recover jumptable at 0x07b8f7bc. Too many branches */
                    /* WARNING: Treating indirect jump as call */
      uVar11 = (*pcRam0000000008d841a0)(uVar6);
      return uVar11;
    }
    plVar4 = (long *)func_0x0825eb20(auVar12._0_8_);
    param_1 = *plVar4;
    lStack_50 = param_1;
    func_0x0825eb30();
    pplVar8 = pplStack_48;
LAB_0429989c:
    plVar4 = *pplVar8;
    if (plVar4 != (long *)0x0) {
      lVar7 = *plVar4;
      uVar9 = (ulong)*(ushort *)(lVar7 + 0x12e);
      if (uVar9 != 0) {
        piVar10 = (int *)(*(long *)(lVar7 + 0xb0) + 8);
        do {
          if (*(long *)(piVar10 + -2) == *unaff_x22) {
            puVar5 = (undefined8 *)(lVar7 + (long)*piVar10 * 0x10 + 0x138);
            goto LAB_042998f0;
          }
          uVar9 = uVar9 - 1;
          piVar10 = piVar10 + 4;
        } while (uVar9 != 0);
      }
      puVar5 = (undefined8 *)func_0x03b70e70(plVar4,*unaff_x22,0);
LAB_042998f0:
      (*(code *)*puVar5)(plVar4,puVar5[1]);
    }
    if (param_1 == 0) {
      return uVar11;
    }
  } while( true );
}


