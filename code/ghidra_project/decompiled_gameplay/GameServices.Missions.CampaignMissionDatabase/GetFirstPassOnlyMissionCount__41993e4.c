// GameServices.Missions.CampaignMissionDatabase::GetFirstPassOnlyMissionCount
// ELF VA: 0x41993e4  (Ghidra address 0x42993e4, image base 0x100000)
// exported by scripts/ghidra/ExportGameplayDecomp.java (Ghidra headless)

ulong il2cpp_GameServices_Missions_CampaignMissionDatabase__GetFirstPassOnlyMissionCount
                (long param_1)

{
  undefined *puVar1;
  undefined *puVar2;
  int iVar3;
  long *plVar4;
  undefined8 *puVar5;
  undefined8 uVar6;
  long lVar7;
  long lVar8;
  long **pplVar9;
  ulong uVar10;
  int *piVar11;
  ulong uVar12;
  long *unaff_x21;
  long *unaff_x22;
  undefined *unaff_x23;
  undefined *unaff_x24;
  undefined1 auVar13 [12];
  long lStack_a0;
  long **pplStack_98;
  code *pcStack_90;
  long *plStack_88;
  undefined *puStack_80;
  undefined *puStack_78;
  long *plStack_70;
  long *plStack_68;
  undefined8 uStack_60;
  ulong uStack_58;
  long lStack_50;
  long **pplStack_48;
  long *plStack_38;
  
  uVar12 = 0x8d6e000;
  if ((bRam0000000008d6efc5 & 1) == 0) {
    func_0x03b38a70(PTR_DAT_08794380);
    func_0x03b38a70(PTR_DAT_087bbf30);
    func_0x03b38a70(PTR_DAT_087bbf38);
    func_0x03b38a70(PTR_DAT_08794a08);
    bRam0000000008d6efc5 = 1;
  }
  plStack_38 = (long *)0x0;
  plVar4 = (long *)il2cpp_GameServices_Missions_CampaignMissionDatabase__get_Chains(param_1);
  if (plVar4 != (long *)0x0) {
    lVar7 = *plVar4;
    uVar12 = (ulong)*(ushort *)(lVar7 + 0x12e);
    if (uVar12 != 0) {
      piVar11 = (int *)(*(long *)(lVar7 + 0xb0) + 8);
      do {
        if (*(long *)(piVar11 + -2) == *(long *)PTR_DAT_087bbf30) {
          puVar5 = (undefined8 *)(lVar7 + (long)*piVar11 * 0x10 + 0x138);
          goto LAB_042994a8;
        }
        uVar12 = uVar12 - 1;
        piVar11 = piVar11 + 4;
      } while (uVar12 != 0);
    }
    puVar5 = (undefined8 *)func_0x03b70e70(plVar4,*(long *)PTR_DAT_087bbf30,0);
LAB_042994a8:
    unaff_x24 = PTR_DAT_087bbf38;
    unaff_x23 = PTR_DAT_08794a08;
    unaff_x22 = (long *)PTR_DAT_08794380;
    plStack_38 = (long *)(*(code *)*puVar5)(plVar4,puVar5[1]);
    pplStack_48 = &plStack_38;
    uVar12 = 0;
    lStack_50 = 0;
    while (unaff_x21 = plStack_38, plStack_38 != (long *)0x0) {
      lVar7 = *plStack_38;
      uVar10 = (ulong)*(ushort *)(lVar7 + 0x12e);
      if (uVar10 != 0) {
        piVar11 = (int *)(*(long *)(lVar7 + 0xb0) + 8);
        do {
          if (*(long *)(piVar11 + -2) == *(long *)unaff_x23) {
            puVar5 = (undefined8 *)(lVar7 + (long)*piVar11 * 0x10 + 0x138);
            goto LAB_04299530;
          }
          uVar10 = uVar10 - 1;
          piVar11 = piVar11 + 4;
        } while (uVar10 != 0);
      }
      puVar5 = (undefined8 *)func_0x03b70e70(plStack_38,*(long *)unaff_x23,0);
LAB_04299530:
      uVar10 = (*(code *)*puVar5)(unaff_x21,puVar5[1]);
      unaff_x21 = plStack_38;
      if ((uVar10 & 1) == 0) {
        param_1 = 0;
        pplVar9 = &plStack_38;
        goto LAB_042995c8;
      }
      if (plStack_38 == (long *)0x0) goto LAB_0429964c;
      lVar7 = *plStack_38;
      uVar10 = (ulong)*(ushort *)(lVar7 + 0x12e);
      if (uVar10 != 0) {
        piVar11 = (int *)(*(long *)(lVar7 + 0xb0) + 8);
        do {
          if (*(long *)(piVar11 + -2) == *(long *)unaff_x24) {
            puVar5 = (undefined8 *)(lVar7 + (long)*piVar11 * 0x10 + 0x138);
            goto LAB_04299594;
          }
          uVar10 = uVar10 - 1;
          piVar11 = piVar11 + 4;
        } while (uVar10 != 0);
      }
      puVar5 = (undefined8 *)func_0x03b70e70(plStack_38,*(long *)unaff_x24,0);
LAB_04299594:
      lVar7 = (*(code *)*puVar5)(unaff_x21,puVar5[1]);
      if (lVar7 == 0) goto LAB_04299650;
      if (*(int *)(lVar7 + 0x18) == 0) {
        iVar3 = il2cpp_GameServices_Missions_CampaignMissionDatabase__GetMissionCount(param_1);
        uVar12 = (ulong)(uint)(iVar3 + (int)uVar12);
      }
    }
    func_0x03b38d18();
LAB_0429964c:
    func_0x03b38d18();
LAB_04299650:
    func_0x03b38d18();
  }
  func_0x03b38d18();
  while (auVar13 = func_0x03b38d10(param_1), uStack_60 = auVar13._0_8_, auVar13._8_4_ == 1) {
    plVar4 = (long *)func_0x0825eb20(uStack_60);
    param_1 = *plVar4;
    lStack_50 = param_1;
    func_0x0825eb30();
    pplVar9 = pplStack_48;
LAB_042995c8:
    unaff_x21 = *pplVar9;
    if (unaff_x21 != (long *)0x0) {
      lVar7 = *unaff_x21;
      uVar10 = (ulong)*(ushort *)(lVar7 + 0x12e);
      if (uVar10 != 0) {
        piVar11 = (int *)(*(long *)(lVar7 + 0xb0) + 8);
        do {
          if (*(long *)(piVar11 + -2) == *unaff_x22) {
            puVar5 = (undefined8 *)(lVar7 + (long)*piVar11 * 0x10 + 0x138);
            goto LAB_0429961c;
          }
          uVar10 = uVar10 - 1;
          piVar11 = piVar11 + 4;
        } while (uVar10 != 0);
      }
      puVar5 = (undefined8 *)func_0x03b70e70(unaff_x21,*unaff_x22,0);
LAB_0429961c:
      (*(code *)*puVar5)(unaff_x21,puVar5[1]);
    }
    if (param_1 == 0) {
      return uVar12;
    }
  }
  func_0x036906d4(&lStack_50);
  func_0x03c2743c(uStack_60);
  lVar7 = func_0x03690690();
  pcStack_90 = il2cpp_GameServices_Missions_CampaignMissionDatabase__GetAnyMissionCount;
  uVar10 = 0x8d6e000;
  puStack_80 = unaff_x24;
  puStack_78 = unaff_x23;
  plStack_70 = unaff_x22;
  plStack_68 = unaff_x21;
  uStack_58 = uVar12;
  if ((bRam0000000008d6efc6 & 1) == 0) {
    func_0x03b38a70(PTR_DAT_08794380);
    func_0x03b38a70(PTR_DAT_087bbf30);
    func_0x03b38a70(PTR_DAT_087bbf38);
    func_0x03b38a70(PTR_DAT_08794a08);
    bRam0000000008d6efc6 = 1;
  }
  plStack_88 = (long *)0x0;
  plVar4 = (long *)il2cpp_GameServices_Missions_CampaignMissionDatabase__get_Chains(lVar7);
  if (plVar4 != (long *)0x0) {
    lVar8 = *plVar4;
    uVar12 = (ulong)*(ushort *)(lVar8 + 0x12e);
    if (uVar12 != 0) {
      piVar11 = (int *)(*(long *)(lVar8 + 0xb0) + 8);
      do {
        if (*(long *)(piVar11 + -2) == *(long *)PTR_DAT_087bbf30) {
          puVar5 = (undefined8 *)(lVar8 + (long)*piVar11 * 0x10 + 0x138);
          goto LAB_04299778;
        }
        uVar12 = uVar12 - 1;
        piVar11 = piVar11 + 4;
      } while (uVar12 != 0);
    }
    puVar5 = (undefined8 *)func_0x03b70e70(plVar4,*(long *)PTR_DAT_087bbf30,0);
LAB_04299778:
    puVar2 = PTR_DAT_087bbf38;
    puVar1 = PTR_DAT_08794a08;
    unaff_x22 = (long *)PTR_DAT_08794380;
    plStack_88 = (long *)(*(code *)*puVar5)(plVar4,puVar5[1]);
    pplStack_98 = &plStack_88;
    uVar10 = 0;
    lStack_a0 = 0;
    while (plVar4 = plStack_88, plStack_88 != (long *)0x0) {
      lVar8 = *plStack_88;
      uVar12 = (ulong)*(ushort *)(lVar8 + 0x12e);
      if (uVar12 != 0) {
        piVar11 = (int *)(*(long *)(lVar8 + 0xb0) + 8);
        do {
          if (*(long *)(piVar11 + -2) == *(long *)puVar1) {
            puVar5 = (undefined8 *)(lVar8 + (long)*piVar11 * 0x10 + 0x138);
            goto LAB_04299800;
          }
          uVar12 = uVar12 - 1;
          piVar11 = piVar11 + 4;
        } while (uVar12 != 0);
      }
      puVar5 = (undefined8 *)func_0x03b70e70(plStack_88,*(long *)puVar1,0);
LAB_04299800:
      uVar12 = (*(code *)*puVar5)(plVar4,puVar5[1]);
      plVar4 = plStack_88;
      if ((uVar12 & 1) == 0) {
        lVar7 = 0;
        pplVar9 = &plStack_88;
        goto LAB_0429989c;
      }
      if (plStack_88 == (long *)0x0) goto LAB_04299920;
      lVar8 = *plStack_88;
      uVar12 = (ulong)*(ushort *)(lVar8 + 0x12e);
      if (uVar12 != 0) {
        piVar11 = (int *)(*(long *)(lVar8 + 0xb0) + 8);
        do {
          if (*(long *)(piVar11 + -2) == *(long *)puVar2) {
            puVar5 = (undefined8 *)(lVar8 + (long)*piVar11 * 0x10 + 0x138);
            goto LAB_04299864;
          }
          uVar12 = uVar12 - 1;
          piVar11 = piVar11 + 4;
        } while (uVar12 != 0);
      }
      puVar5 = (undefined8 *)func_0x03b70e70(plStack_88,*(long *)puVar2,0);
LAB_04299864:
      lVar8 = (*(code *)*puVar5)(plVar4,puVar5[1]);
      if (lVar8 == 0) goto LAB_04299924;
      if (*(int *)(lVar8 + 0x18) == 2) {
        iVar3 = il2cpp_GameServices_Missions_CampaignMissionDatabase__GetMissionCount(lVar7);
        uVar10 = (ulong)(uint)(iVar3 + (int)uVar10);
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
    auVar13 = func_0x03b38d10(lVar7);
    if (auVar13._8_4_ != 1) {
      func_0x036906d4(&lStack_a0);
      func_0x03c2743c(auVar13._0_8_);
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
      uVar12 = (*pcRam0000000008d841a0)(uVar6);
      return uVar12;
    }
    plVar4 = (long *)func_0x0825eb20(auVar13._0_8_);
    lVar7 = *plVar4;
    lStack_a0 = lVar7;
    func_0x0825eb30();
    pplVar9 = pplStack_98;
LAB_0429989c:
    plVar4 = *pplVar9;
    if (plVar4 != (long *)0x0) {
      lVar8 = *plVar4;
      uVar12 = (ulong)*(ushort *)(lVar8 + 0x12e);
      if (uVar12 != 0) {
        piVar11 = (int *)(*(long *)(lVar8 + 0xb0) + 8);
        do {
          if (*(long *)(piVar11 + -2) == *unaff_x22) {
            puVar5 = (undefined8 *)(lVar8 + (long)*piVar11 * 0x10 + 0x138);
            goto LAB_042998f0;
          }
          uVar12 = uVar12 - 1;
          piVar11 = piVar11 + 4;
        } while (uVar12 != 0);
      }
      puVar5 = (undefined8 *)func_0x03b70e70(plVar4,*unaff_x22,0);
LAB_042998f0:
      (*(code *)*puVar5)(plVar4,puVar5[1]);
    }
    if (lVar7 == 0) {
      return uVar10;
    }
  } while( true );
}


