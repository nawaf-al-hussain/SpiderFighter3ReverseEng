// GameServices.Missions.CampaignMissionDatabase::GetLevels
// ELF VA: 0x4199330  (Ghidra address 0x4299330, image base 0x100000)
// exported by scripts/ghidra/ExportGameplayDecomp.java (Ghidra headless)

ulong il2cpp_GameServices_Missions_CampaignMissionDatabase__GetLevels
                (undefined8 param_1,long param_2)

{
  undefined *puVar1;
  undefined *puVar2;
  int iVar3;
  long lVar4;
  long *plVar5;
  undefined8 *puVar6;
  long lVar7;
  long **pplVar8;
  ulong uVar9;
  int *piVar10;
  ulong uVar11;
  undefined8 uVar12;
  long *plVar13;
  long *unaff_x22;
  undefined *unaff_x23;
  undefined *unaff_x24;
  undefined1 auVar14 [12];
  long lStack_d0;
  long **pplStack_c8;
  code *pcStack_c0;
  long *plStack_b8;
  undefined *puStack_b0;
  undefined *puStack_a8;
  long *plStack_a0;
  long *plStack_98;
  undefined8 uStack_90;
  ulong uStack_88;
  long lStack_80;
  long **pplStack_78;
  code *pcStack_70;
  long *plStack_68;
  
  plVar13 = (long *)0x8d6e000;
  if ((bRam0000000008d6efc7 & 1) == 0) {
    func_0x03b38a70(PTR_DAT_087bbf60);
    func_0x03b38a70(PTR_DAT_087bbf68);
    func_0x03b38a70(PTR_DAT_087bbf70);
    bRam0000000008d6efc7 = 1;
  }
  puVar2 = PTR_DAT_087bbf68;
  puVar1 = PTR_DAT_087bbf60;
  if (param_2 != 0) {
    uVar12 = *(undefined8 *)(param_2 + 0x20);
    plVar13 = (long *)func_0x03b38d08(*(undefined8 *)PTR_DAT_087bbf70);
    func_0x04ffee94(plVar13,param_1,*(undefined8 *)puVar1,0);
    lVar4 = func_0x04a3da98(uVar12,plVar13,*(undefined8 *)puVar2);
    unaff_x22 = (long *)puVar2;
    if (lVar4 != 0) {
      return *(ulong *)(lVar4 + 0x18);
    }
  }
  lVar4 = func_0x03b38d18();
  pcStack_70 = il2cpp_GameServices_Missions_CampaignMissionDatabase__GetFirstPassOnlyMissionCount;
  uVar11 = 0x8d6e000;
  if ((bRam0000000008d6efc5 & 1) == 0) {
    func_0x03b38a70(PTR_DAT_08794380);
    func_0x03b38a70(PTR_DAT_087bbf30);
    func_0x03b38a70(PTR_DAT_087bbf38);
    func_0x03b38a70(PTR_DAT_08794a08);
    bRam0000000008d6efc5 = 1;
  }
  plStack_68 = (long *)0x0;
  plVar5 = (long *)il2cpp_GameServices_Missions_CampaignMissionDatabase__get_Chains(lVar4);
  if (plVar5 != (long *)0x0) {
    lVar7 = *plVar5;
    uVar11 = (ulong)*(ushort *)(lVar7 + 0x12e);
    if (uVar11 != 0) {
      piVar10 = (int *)(*(long *)(lVar7 + 0xb0) + 8);
      do {
        if (*(long *)(piVar10 + -2) == *(long *)PTR_DAT_087bbf30) {
          puVar6 = (undefined8 *)(lVar7 + (long)*piVar10 * 0x10 + 0x138);
          goto LAB_042994a8;
        }
        uVar11 = uVar11 - 1;
        piVar10 = piVar10 + 4;
      } while (uVar11 != 0);
    }
    puVar6 = (undefined8 *)func_0x03b70e70(plVar5,*(long *)PTR_DAT_087bbf30,0);
LAB_042994a8:
    unaff_x24 = PTR_DAT_087bbf38;
    unaff_x23 = PTR_DAT_08794a08;
    unaff_x22 = (long *)PTR_DAT_08794380;
    plStack_68 = (long *)(*(code *)*puVar6)(plVar5,puVar6[1]);
    pplStack_78 = &plStack_68;
    uVar11 = 0;
    lStack_80 = 0;
    while (plVar13 = plStack_68, plStack_68 != (long *)0x0) {
      lVar7 = *plStack_68;
      uVar9 = (ulong)*(ushort *)(lVar7 + 0x12e);
      if (uVar9 != 0) {
        piVar10 = (int *)(*(long *)(lVar7 + 0xb0) + 8);
        do {
          if (*(long *)(piVar10 + -2) == *(long *)unaff_x23) {
            puVar6 = (undefined8 *)(lVar7 + (long)*piVar10 * 0x10 + 0x138);
            goto LAB_04299530;
          }
          uVar9 = uVar9 - 1;
          piVar10 = piVar10 + 4;
        } while (uVar9 != 0);
      }
      puVar6 = (undefined8 *)func_0x03b70e70(plStack_68,*(long *)unaff_x23,0);
LAB_04299530:
      uVar9 = (*(code *)*puVar6)(plVar13,puVar6[1]);
      plVar13 = plStack_68;
      if ((uVar9 & 1) == 0) {
        lVar4 = 0;
        pplVar8 = &plStack_68;
        goto LAB_042995c8;
      }
      if (plStack_68 == (long *)0x0) goto LAB_0429964c;
      lVar7 = *plStack_68;
      uVar9 = (ulong)*(ushort *)(lVar7 + 0x12e);
      if (uVar9 != 0) {
        piVar10 = (int *)(*(long *)(lVar7 + 0xb0) + 8);
        do {
          if (*(long *)(piVar10 + -2) == *(long *)unaff_x24) {
            puVar6 = (undefined8 *)(lVar7 + (long)*piVar10 * 0x10 + 0x138);
            goto LAB_04299594;
          }
          uVar9 = uVar9 - 1;
          piVar10 = piVar10 + 4;
        } while (uVar9 != 0);
      }
      puVar6 = (undefined8 *)func_0x03b70e70(plStack_68,*(long *)unaff_x24,0);
LAB_04299594:
      lVar7 = (*(code *)*puVar6)(plVar13,puVar6[1]);
      if (lVar7 == 0) goto LAB_04299650;
      if (*(int *)(lVar7 + 0x18) == 0) {
        iVar3 = il2cpp_GameServices_Missions_CampaignMissionDatabase__GetMissionCount(lVar4);
        uVar11 = (ulong)(uint)(iVar3 + (int)uVar11);
      }
    }
    func_0x03b38d18();
LAB_0429964c:
    func_0x03b38d18();
LAB_04299650:
    func_0x03b38d18();
  }
  func_0x03b38d18();
  while (auVar14 = func_0x03b38d10(lVar4), uStack_90 = auVar14._0_8_, auVar14._8_4_ == 1) {
    plVar13 = (long *)func_0x0825eb20(uStack_90);
    lVar4 = *plVar13;
    lStack_80 = lVar4;
    func_0x0825eb30();
    pplVar8 = pplStack_78;
LAB_042995c8:
    plVar13 = *pplVar8;
    if (plVar13 != (long *)0x0) {
      lVar7 = *plVar13;
      uVar9 = (ulong)*(ushort *)(lVar7 + 0x12e);
      if (uVar9 != 0) {
        piVar10 = (int *)(*(long *)(lVar7 + 0xb0) + 8);
        do {
          if (*(long *)(piVar10 + -2) == *unaff_x22) {
            puVar6 = (undefined8 *)(lVar7 + (long)*piVar10 * 0x10 + 0x138);
            goto LAB_0429961c;
          }
          uVar9 = uVar9 - 1;
          piVar10 = piVar10 + 4;
        } while (uVar9 != 0);
      }
      puVar6 = (undefined8 *)func_0x03b70e70(plVar13,*unaff_x22,0);
LAB_0429961c:
      (*(code *)*puVar6)(plVar13,puVar6[1]);
    }
    if (lVar4 == 0) {
      return uVar11;
    }
  }
  func_0x036906d4(&lStack_80);
  func_0x03c2743c(uStack_90);
  lVar4 = func_0x03690690();
  pcStack_c0 = il2cpp_GameServices_Missions_CampaignMissionDatabase__GetAnyMissionCount;
  uVar9 = 0x8d6e000;
  puStack_b0 = unaff_x24;
  puStack_a8 = unaff_x23;
  plStack_a0 = unaff_x22;
  plStack_98 = plVar13;
  uStack_88 = uVar11;
  if ((bRam0000000008d6efc6 & 1) == 0) {
    func_0x03b38a70(PTR_DAT_08794380);
    func_0x03b38a70(PTR_DAT_087bbf30);
    func_0x03b38a70(PTR_DAT_087bbf38);
    func_0x03b38a70(PTR_DAT_08794a08);
    bRam0000000008d6efc6 = 1;
  }
  plStack_b8 = (long *)0x0;
  plVar13 = (long *)il2cpp_GameServices_Missions_CampaignMissionDatabase__get_Chains(lVar4);
  if (plVar13 != (long *)0x0) {
    lVar7 = *plVar13;
    uVar11 = (ulong)*(ushort *)(lVar7 + 0x12e);
    if (uVar11 != 0) {
      piVar10 = (int *)(*(long *)(lVar7 + 0xb0) + 8);
      do {
        if (*(long *)(piVar10 + -2) == *(long *)PTR_DAT_087bbf30) {
          puVar6 = (undefined8 *)(lVar7 + (long)*piVar10 * 0x10 + 0x138);
          goto LAB_04299778;
        }
        uVar11 = uVar11 - 1;
        piVar10 = piVar10 + 4;
      } while (uVar11 != 0);
    }
    puVar6 = (undefined8 *)func_0x03b70e70(plVar13,*(long *)PTR_DAT_087bbf30,0);
LAB_04299778:
    puVar2 = PTR_DAT_087bbf38;
    puVar1 = PTR_DAT_08794a08;
    unaff_x22 = (long *)PTR_DAT_08794380;
    plStack_b8 = (long *)(*(code *)*puVar6)(plVar13,puVar6[1]);
    pplStack_c8 = &plStack_b8;
    uVar9 = 0;
    lStack_d0 = 0;
    while (plVar13 = plStack_b8, plStack_b8 != (long *)0x0) {
      lVar7 = *plStack_b8;
      uVar11 = (ulong)*(ushort *)(lVar7 + 0x12e);
      if (uVar11 != 0) {
        piVar10 = (int *)(*(long *)(lVar7 + 0xb0) + 8);
        do {
          if (*(long *)(piVar10 + -2) == *(long *)puVar1) {
            puVar6 = (undefined8 *)(lVar7 + (long)*piVar10 * 0x10 + 0x138);
            goto LAB_04299800;
          }
          uVar11 = uVar11 - 1;
          piVar10 = piVar10 + 4;
        } while (uVar11 != 0);
      }
      puVar6 = (undefined8 *)func_0x03b70e70(plStack_b8,*(long *)puVar1,0);
LAB_04299800:
      uVar11 = (*(code *)*puVar6)(plVar13,puVar6[1]);
      plVar13 = plStack_b8;
      if ((uVar11 & 1) == 0) {
        lVar4 = 0;
        pplVar8 = &plStack_b8;
        goto LAB_0429989c;
      }
      if (plStack_b8 == (long *)0x0) goto LAB_04299920;
      lVar7 = *plStack_b8;
      uVar11 = (ulong)*(ushort *)(lVar7 + 0x12e);
      if (uVar11 != 0) {
        piVar10 = (int *)(*(long *)(lVar7 + 0xb0) + 8);
        do {
          if (*(long *)(piVar10 + -2) == *(long *)puVar2) {
            puVar6 = (undefined8 *)(lVar7 + (long)*piVar10 * 0x10 + 0x138);
            goto LAB_04299864;
          }
          uVar11 = uVar11 - 1;
          piVar10 = piVar10 + 4;
        } while (uVar11 != 0);
      }
      puVar6 = (undefined8 *)func_0x03b70e70(plStack_b8,*(long *)puVar2,0);
LAB_04299864:
      lVar7 = (*(code *)*puVar6)(plVar13,puVar6[1]);
      if (lVar7 == 0) goto LAB_04299924;
      if (*(int *)(lVar7 + 0x18) == 2) {
        iVar3 = il2cpp_GameServices_Missions_CampaignMissionDatabase__GetMissionCount(lVar4);
        uVar9 = (ulong)(uint)(iVar3 + (int)uVar9);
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
    auVar14 = func_0x03b38d10(lVar4);
    if (auVar14._8_4_ != 1) {
      func_0x036906d4(&lStack_d0);
      func_0x03c2743c(auVar14._0_8_);
      lVar4 = func_0x03690690();
      if (*(long *)(lVar4 + 0x58) != 0) {
        return *(ulong *)(*(long *)(lVar4 + 0x58) + 0x10);
      }
      lVar4 = func_0x03b38d18();
      if (*(long *)(lVar4 + 0x68) != 0) {
        return *(ulong *)(*(long *)(lVar4 + 0x68) + 0x10);
      }
      uVar12 = func_0x03b38d18();
      puVar1 = PTR_DAT_08794270;
      if ((bRam0000000008d8419c & 1) == 0) {
        func_0x03b38a70(PTR_DAT_08794270,0);
        bRam0000000008d8419c = 1;
      }
      if (*(int *)(*(long *)puVar1 + 0xe4) == 0) {
        func_0x03b38bec();
      }
      func_0x081ba04c(uVar12,0);
      if (pcRam0000000008d841a0 == (code *)0x0) {
        pcRam0000000008d841a0 = (code *)func_0x03b38a34(&UNK_01991063);
      }
                    /* WARNING: Could not recover jumptable at 0x07b8f7bc. Too many branches */
                    /* WARNING: Treating indirect jump as call */
      uVar11 = (*pcRam0000000008d841a0)(uVar12);
      return uVar11;
    }
    plVar13 = (long *)func_0x0825eb20(auVar14._0_8_);
    lVar4 = *plVar13;
    lStack_d0 = lVar4;
    func_0x0825eb30();
    pplVar8 = pplStack_c8;
LAB_0429989c:
    plVar13 = *pplVar8;
    if (plVar13 != (long *)0x0) {
      lVar7 = *plVar13;
      uVar11 = (ulong)*(ushort *)(lVar7 + 0x12e);
      if (uVar11 != 0) {
        piVar10 = (int *)(*(long *)(lVar7 + 0xb0) + 8);
        do {
          if (*(long *)(piVar10 + -2) == *unaff_x22) {
            puVar6 = (undefined8 *)(lVar7 + (long)*piVar10 * 0x10 + 0x138);
            goto LAB_042998f0;
          }
          uVar11 = uVar11 - 1;
          piVar10 = piVar10 + 4;
        } while (uVar11 != 0);
      }
      puVar6 = (undefined8 *)func_0x03b70e70(plVar13,*unaff_x22,0);
LAB_042998f0:
      (*(code *)*puVar6)(plVar13,puVar6[1]);
    }
    if (lVar4 == 0) {
      return uVar9;
    }
  } while( true );
}


