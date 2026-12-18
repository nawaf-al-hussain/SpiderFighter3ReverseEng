// GameServices.Missions.CampaignMissionDatabase::IsRepeatMission
// ELF VA: 0x4198d94  (Ghidra address 0x4298d94, image base 0x100000)
// exported by scripts/ghidra/ExportGameplayDecomp.java (Ghidra headless)

long * il2cpp_GameServices_Missions_CampaignMissionDatabase__IsRepeatMission
                 (undefined8 param_1,uint param_2,undefined8 param_3,long **param_4)

{
  undefined *puVar1;
  undefined8 *puVar2;
  undefined8 *puVar3;
  int iVar4;
  int iVar6;
  long *plVar7;
  undefined8 *puVar8;
  undefined4 uVar5;
  undefined8 uVar9;
  undefined8 *puVar10;
  long *plVar11;
  ulong *puVar12;
  long *plVar13;
  long *plVar14;
  long *plVar15;
  undefined8 *puVar16;
  uint uVar17;
  long lVar18;
  long lVar19;
  long **extraout_x8;
  long lVar20;
  long **pplVar21;
  code *pcVar22;
  long lVar23;
  ulong uVar24;
  ulong uVar25;
  int *piVar26;
  ulong uVar27;
  long *plVar28;
  undefined8 uVar29;
  long *plVar30;
  long *plVar31;
  long *plVar32;
  undefined1 *puVar33;
  undefined1 *puVar34;
  undefined *puVar35;
  undefined *puVar36;
  undefined *unaff_x24;
  long **pplVar37;
  long *plVar38;
  long *unaff_x25;
  undefined *unaff_x27;
  undefined8 uVar39;
  undefined1 auVar40 [16];
  undefined1 auVar41 [16];
  undefined1 auVar42 [16];
  undefined1 auVar43 [16];
  undefined1 auVar44 [12];
  long alStack_670 [2];
  long *plStack_660;
  long alStack_658 [15];
  long *plStack_5e0;
  long **pplStack_5d8;
  long *plStack_5d0;
  long *plStack_5c8;
  char cStack_5bc;
  long lStack_5b8;
  long *plStack_550;
  long **pplStack_548;
  undefined8 uStack_540;
  long *plStack_538;
  undefined *puStack_530;
  undefined *puStack_528;
  long *plStack_520;
  long *plStack_518;
  undefined8 uStack_510;
  undefined8 uStack_508;
  long *plStack_500;
  long **pplStack_4f8;
  undefined8 uStack_4f0;
  long *plStack_4e8;
  undefined *puStack_4e0;
  undefined *puStack_4d8;
  long *plStack_4d0;
  long *plStack_4c8;
  undefined8 uStack_4c0;
  undefined8 uStack_4b8;
  long *plStack_4b0;
  long **pplStack_4a8;
  undefined8 uStack_4a0;
  long *plStack_498;
  undefined *puStack_490;
  undefined *puStack_488;
  long *plStack_480;
  long *plStack_478;
  undefined8 uStack_470;
  undefined8 uStack_468;
  long *plStack_460;
  long **pplStack_458;
  undefined8 uStack_450;
  long *plStack_448;
  undefined *puStack_440;
  undefined *puStack_438;
  long *plStack_430;
  long *plStack_428;
  undefined8 uStack_420;
  undefined8 uStack_418;
  long *plStack_410;
  long **pplStack_408;
  undefined8 uStack_400;
  long *plStack_3f8;
  undefined *puStack_3f0;
  undefined *puStack_3e8;
  long *plStack_3e0;
  long *plStack_3d8;
  undefined8 uStack_3d0;
  undefined8 uStack_3c8;
  long lStack_3b8;
  long **pplStack_3b0;
  long *plStack_3a8;
  undefined8 uStack_3a0;
  undefined *puStack_398;
  long *plStack_390;
  long *plStack_388;
  undefined8 uStack_380;
  undefined8 uStack_378;
  long lStack_368;
  long **pplStack_360;
  long *plStack_358;
  undefined8 uStack_350;
  undefined *puStack_348;
  long *plStack_340;
  long *plStack_338;
  undefined8 uStack_330;
  undefined8 uStack_328;
  long lStack_318;
  long **pplStack_310;
  long *plStack_308;
  undefined8 uStack_300;
  undefined *puStack_2f8;
  long *plStack_2f0;
  long *plStack_2e8;
  undefined8 uStack_2e0;
  undefined8 uStack_2d8;
  long lStack_2c8;
  long **pplStack_2c0;
  long *plStack_2b8;
  undefined8 uStack_2b0;
  undefined *puStack_2a8;
  long *plStack_2a0;
  long *plStack_298;
  undefined8 uStack_290;
  undefined8 uStack_288;
  long lStack_278;
  long **pplStack_270;
  long *plStack_268;
  undefined8 uStack_260;
  undefined *puStack_258;
  long *plStack_250;
  long *plStack_248;
  undefined8 uStack_240;
  undefined8 uStack_238;
  long lStack_228;
  long **pplStack_220;
  long *plStack_218;
  undefined8 uStack_210;
  undefined *puStack_208;
  long *plStack_200;
  long *plStack_1f8;
  undefined8 uStack_1f0;
  undefined8 uStack_1e8;
  long lStack_1d8;
  long **pplStack_1d0;
  long *plStack_1c8;
  undefined8 uStack_1c0;
  undefined *puStack_1b8;
  long *plStack_1b0;
  long *plStack_1a8;
  undefined8 uStack_1a0;
  undefined8 uStack_198;
  long lStack_188;
  long **pplStack_180;
  long *plStack_178;
  undefined8 uStack_170;
  undefined *puStack_168;
  long *plStack_160;
  long *plStack_158;
  undefined8 uStack_150;
  undefined8 uStack_148;
  long lStack_138;
  long **pplStack_130;
  long *plStack_128;
  undefined8 uStack_120;
  undefined *puStack_118;
  long *plStack_110;
  long *plStack_108;
  undefined8 uStack_100;
  undefined8 uStack_f8;
  long lStack_e8;
  long **pplStack_e0;
  long *plStack_d8;
  undefined8 uStack_d0;
  undefined *puStack_c8;
  long *plStack_c0;
  long *plStack_b8;
  undefined8 uStack_b0;
  undefined8 uStack_a8;
  long lStack_98;
  long **pplStack_90;
  long *plStack_88;
  long **pplStack_80;
  undefined *puStack_78;
  long *plStack_70;
  long *plStack_68;
  undefined8 uStack_60;
  ulong uStack_58;
  long lStack_50;
  long **pplStack_48;
  long *plStack_38;
  
  if ((bRam0000000008d6efc2 & 1) == 0) {
    func_0x03b38a70(PTR_DAT_08794380);
    func_0x03b38a70(PTR_DAT_087bbf30);
    func_0x03b38a70(PTR_DAT_087bbf38);
    func_0x03b38a70(PTR_DAT_08794a08);
    bRam0000000008d6efc2 = 1;
  }
  plStack_38 = (long *)0x0;
  plVar7 = (long *)il2cpp_GameServices_Missions_CampaignMissionDatabase__get_Chains(param_1);
  puVar36 = unaff_x24;
  if (plVar7 == (long *)0x0) {
LAB_04299028:
    func_0x03b38d18();
    unaff_x24 = puVar36;
  }
  else {
    lVar18 = *plVar7;
    uVar24 = (ulong)*(ushort *)(lVar18 + 0x12e);
    if (uVar24 != 0) {
      piVar26 = (int *)(*(long *)(lVar18 + 0xb0) + 8);
      do {
        if (*(long *)(piVar26 + -2) == *(long *)PTR_DAT_087bbf30) {
          puVar8 = (undefined8 *)(lVar18 + (long)*piVar26 * 0x10 + 0x138);
          goto LAB_04298e5c;
        }
        uVar24 = uVar24 - 1;
        piVar26 = piVar26 + 4;
      } while (uVar24 != 0);
    }
    puVar8 = (undefined8 *)func_0x03b70e70(plVar7,*(long *)PTR_DAT_087bbf30,0);
LAB_04298e5c:
    plStack_38 = (long *)(*(code *)*puVar8)(plVar7,puVar8[1]);
    puVar36 = PTR_DAT_087bbf38;
    puVar35 = PTR_DAT_08794a08;
    pplStack_48 = &plStack_38;
    lStack_50 = 0;
    if (plStack_38 != (long *)0x0) {
      plVar7 = (long *)0x0;
      do {
        plVar28 = plStack_38;
        lVar18 = *plStack_38;
        uVar24 = (ulong)*(ushort *)(lVar18 + 0x12e);
        if (uVar24 != 0) {
          piVar26 = (int *)(*(long *)(lVar18 + 0xb0) + 8);
          do {
            if (*(long *)(piVar26 + -2) == *(long *)puVar35) {
              puVar8 = (undefined8 *)(lVar18 + (long)*piVar26 * 0x10 + 0x138);
              goto LAB_04298edc;
            }
            uVar24 = uVar24 - 1;
            piVar26 = piVar26 + 4;
          } while (uVar24 != 0);
        }
        puVar8 = (undefined8 *)func_0x03b70e70(plStack_38,*(long *)puVar35,0);
LAB_04298edc:
        uVar24 = (*(code *)*puVar8)(plVar28,puVar8[1]);
        plVar28 = plStack_38;
        if ((uVar24 & 1) == 0) goto LAB_04298f78;
        if (plStack_38 == (long *)0x0) {
          func_0x03b38d18();
LAB_04299024:
          func_0x03b38d18();
          goto LAB_04299028;
        }
        lVar18 = *plStack_38;
        uVar24 = (ulong)*(ushort *)(lVar18 + 0x12e);
        if (uVar24 != 0) {
          piVar26 = (int *)(*(long *)(lVar18 + 0xb0) + 8);
          do {
            if (*(long *)(piVar26 + -2) == *(long *)puVar36) {
              puVar8 = (undefined8 *)(lVar18 + (long)*piVar26 * 0x10 + 0x138);
              goto LAB_04298f40;
            }
            uVar24 = uVar24 - 1;
            piVar26 = piVar26 + 4;
          } while (uVar24 != 0);
        }
        puVar8 = (undefined8 *)func_0x03b70e70(plStack_38,*(long *)puVar36,0);
LAB_04298f40:
        lVar18 = (*(code *)*puVar8)(plVar28,puVar8[1]);
        if (lVar18 == 0) goto LAB_04299024;
        if (*(int *)(lVar18 + 0x18) == 1) goto LAB_04298f78;
        iVar4 = il2cpp_GameServices_Missions_CampaignMissionDatabase__GetMissionCount(param_1);
        plVar7 = (long *)(ulong)(uint)(iVar4 + (int)plVar7);
      } while (plStack_38 != (long *)0x0);
      goto LAB_04298f74;
    }
  }
  puVar36 = unaff_x24;
  plVar7 = (long *)0x0;
LAB_04298f74:
  func_0x03b38d18();
LAB_04298f78:
  lVar18 = 0;
  puVar35 = (undefined *)0x5;
  pplVar37 = &plStack_38;
  do {
    plVar28 = *pplVar37;
    if (plVar28 != (long *)0x0) {
      lVar19 = *plVar28;
      uVar24 = (ulong)*(ushort *)(lVar19 + 0x12e);
      if (uVar24 != 0) {
        piVar26 = (int *)(*(long *)(lVar19 + 0xb0) + 8);
        do {
          if (*(long *)(piVar26 + -2) == *(long *)PTR_DAT_08794380) {
            puVar8 = (undefined8 *)(lVar19 + (long)*piVar26 * 0x10 + 0x138);
            goto LAB_04298fe0;
          }
          uVar24 = uVar24 - 1;
          piVar26 = piVar26 + 4;
        } while (uVar24 != 0);
      }
      puVar8 = (undefined8 *)func_0x03b70e70(plVar28,*(long *)PTR_DAT_08794380,0);
LAB_04298fe0:
      (*(code *)*puVar8)(plVar28,puVar8[1]);
      pplVar37 = extraout_x8;
    }
    uVar17 = (uint)pplVar37;
    if (lVar18 == 0) {
      if (((int)puVar35 == 5) || ((int)puVar35 == 0)) {
        uVar17 = (uint)((int)plVar7 < (int)param_2);
      }
      return (long *)(ulong)(uVar17 & 1);
    }
    auVar44 = func_0x03b38d10(lVar18);
    uStack_60 = auVar44._0_8_;
    if (auVar44._8_4_ != 1) break;
    plVar28 = (long *)func_0x0825eb20(uStack_60);
    lVar18 = *plVar28;
    lStack_50 = lVar18;
    func_0x0825eb30();
    puVar35 = (undefined *)0x0;
    pplVar37 = pplStack_48;
  } while( true );
  func_0x036906d4(&lStack_50);
  func_0x03c2743c(uStack_60);
  auVar40 = func_0x03690690();
  puVar1 = PTR_DAT_087bbeb8;
  pplStack_90 = (long **)il2cpp_GameServices_Missions_CampaignMissionDatabase__GetMissionCount;
  pplStack_80 = (long **)puVar36;
  puStack_78 = puVar35;
  plStack_70 = plVar7;
  plStack_68 = plVar28;
  uStack_58 = (ulong)param_2;
  if ((bRam0000000008d6efc4 & 1) == 0) {
    func_0x03b38a70(PTR_DAT_087bbf40);
    func_0x03b38a70(PTR_DAT_087bbe68);
    func_0x03b38a70(PTR_DAT_087bbe88);
    func_0x03b38a70(PTR_DAT_087bbf48);
    func_0x03b38a70(PTR_DAT_087bbeb8);
    bRam0000000008d6efc4 = 1;
  }
  uVar9 = il2cpp_GameServices_Missions_CampaignMissionDatabase__GetLevels
                    (auVar40._0_8_,auVar40._8_8_);
  lVar18 = *(long *)puVar1;
  if (*(int *)(lVar18 + 0xe4) == 0) {
    func_0x03b38bec(lVar18);
    lVar18 = *(long *)puVar1;
  }
  puVar35 = PTR_DAT_087bbf40;
  puVar36 = PTR_DAT_087bbe68;
  puVar8 = *(undefined8 **)(lVar18 + 0xb8);
  lVar19 = puVar8[10];
  if (lVar19 == 0) {
    if (*(int *)(lVar18 + 0xe4) == 0) {
      func_0x03b38bec(lVar18);
      puVar8 = *(undefined8 **)(*(long *)puVar1 + 0xb8);
    }
    uVar29 = *puVar8;
    lVar19 = func_0x03b38d08(*(undefined8 *)PTR_DAT_087bbe88);
    param_4 = (long **)0x0;
    func_0x04fffac8(lVar19,uVar29,*(undefined8 *)PTR_DAT_087bbf48);
    plVar7 = (long *)(*(long *)(*(long *)puVar1 + 0xb8) + 0x50);
    *plVar7 = lVar19;
    func_0x03b38a1c(plVar7,lVar19);
  }
  plVar15 = *(long **)puVar36;
  plVar28 = (long *)func_0x04a51f34(uVar9,lVar19);
  plVar7 = plStack_70;
  puVar36 = puStack_78;
  pplVar37 = pplStack_80;
  lVar18 = *(long *)puVar35;
  pplStack_80 = pplStack_90;
  if (*(long *)(lVar18 + 0x38) == 0) {
    func_0x03b38a70(PTR_DAT_087d02b8);
    func_0x03b38a70(PTR_DAT_08794380);
    func_0x03b38a70(PTR_DAT_08794a08);
    if (*(long *)(lVar18 + 0x38) == 0) {
      func_0x03b70b90(lVar18);
    }
  }
  plStack_88 = (long *)0x0;
  if (plVar28 == (long *)0x0) {
LAB_04a342e4:
    uVar9 = func_0x03b38a84(PTR_DAT_087a23f0);
    uVar9 = func_0x07072930(uVar9,0);
    func_0x03b38bdc(uVar9,lVar18);
    plVar30 = plVar7;
  }
  else {
    lVar19 = *(long *)(*(long *)(lVar18 + 0x38) + 8);
    if ((*(ushort *)(lVar19 + 0x135) & 1) == 0) {
      lVar19 = func_0x03b70b34(lVar19);
    }
    plVar7 = (long *)func_0x03b38bf0(plVar28,lVar19);
    plVar30 = (long *)PTR_DAT_087d02b8;
    if (plVar7 != (long *)0x0) {
      lVar18 = *(long *)(*(long *)(lVar18 + 0x38) + 8);
      if ((*(ushort *)(lVar18 + 0x135) & 1) == 0) {
        lVar18 = func_0x03b70b34(lVar18);
      }
      lVar19 = *plVar7;
      uVar24 = (ulong)*(ushort *)(lVar19 + 0x12e);
      if (uVar24 != 0) {
        piVar26 = (int *)(*(long *)(lVar19 + 0xb0) + 8);
        do {
          if (*(long *)(piVar26 + -2) == lVar18) {
            lVar19 = lVar19 + (long)*piVar26 * 0x10;
            goto LAB_04a3417c;
          }
          uVar24 = uVar24 - 1;
          piVar26 = piVar26 + 4;
        } while (uVar24 != 0);
      }
      uVar9 = 0;
LAB_04a34100:
      puVar8 = (undefined8 *)func_0x03b70e70(plVar7,lVar18,uVar9);
LAB_04a34180:
                    /* WARNING: Could not recover jumptable at 0x04a34198. Too many branches */
                    /* WARNING: Treating indirect jump as call */
      plVar7 = (long *)(*(code *)*puVar8)(plVar7,puVar8[1]);
      return plVar7;
    }
    plVar7 = (long *)func_0x03b38bf0(plVar28,*(undefined8 *)PTR_DAT_087d02b8);
    if (plVar7 != (long *)0x0) {
      lVar19 = *plVar7;
      lVar18 = *plVar30;
      uVar24 = (ulong)*(ushort *)(lVar19 + 0x12e);
      if (uVar24 != 0) {
        piVar26 = (int *)(*(long *)(lVar19 + 0xb0) + 8);
        do {
          if (*(long *)(piVar26 + -2) == lVar18) {
            lVar19 = lVar19 + (long)(*piVar26 + 1) * 0x10;
LAB_04a3417c:
            puVar8 = (undefined8 *)(lVar19 + 0x138);
            goto LAB_04a34180;
          }
          uVar24 = uVar24 - 1;
          piVar26 = piVar26 + 4;
        } while (uVar24 != 0);
      }
      uVar9 = 1;
      goto LAB_04a34100;
    }
    lVar19 = **(long **)(lVar18 + 0x38);
    if ((*(ushort *)(lVar19 + 0x135) & 1) == 0) {
      lVar19 = func_0x03b70b34(lVar19);
    }
    lVar20 = *plVar28;
    uVar24 = (ulong)*(ushort *)(lVar20 + 0x12e);
    if (uVar24 != 0) {
      piVar26 = (int *)(*(long *)(lVar20 + 0xb0) + 8);
      do {
        if (*(long *)(piVar26 + -2) == lVar19) {
          puVar8 = (undefined8 *)(lVar20 + (long)*piVar26 * 0x10 + 0x138);
          goto LAB_04a341a8;
        }
        uVar24 = uVar24 - 1;
        piVar26 = piVar26 + 4;
      } while (uVar24 != 0);
    }
    plVar15 = (long *)0x0;
    puVar8 = (undefined8 *)func_0x03b70e70(plVar28);
LAB_04a341a8:
    plStack_88 = (long *)(*(code *)*puVar8)(plVar28,puVar8[1]);
    plVar7 = (long *)PTR_DAT_08794a08;
    pplStack_90 = &plStack_88;
    lStack_98 = 0;
    if (plStack_88 != (long *)0x0) {
      plVar28 = (long *)0x0;
      puVar36 = (undefined *)0x7fffffff;
      do {
        plVar30 = plStack_88;
        lVar19 = *plStack_88;
        uVar24 = (ulong)*(ushort *)(lVar19 + 0x12e);
        if (uVar24 != 0) {
          piVar26 = (int *)(*(long *)(lVar19 + 0xb0) + 8);
          do {
            if (*(long *)(piVar26 + -2) == *plVar7) {
              puVar8 = (undefined8 *)(lVar19 + (long)*piVar26 * 0x10 + 0x138);
              goto LAB_04a34224;
            }
            uVar24 = uVar24 - 1;
            piVar26 = piVar26 + 4;
          } while (uVar24 != 0);
        }
        plVar15 = (long *)0x0;
        puVar8 = (undefined8 *)func_0x03b70e70(plStack_88);
LAB_04a34224:
        uVar24 = (*(code *)*puVar8)(plVar30,puVar8[1]);
        if ((uVar24 & 1) == 0) goto LAB_04a3424c;
        if ((int)plVar28 == 0x7fffffff) {
          uVar9 = func_0x03b38d28();
          func_0x03b38bdc(uVar9,lVar18);
          goto LAB_04a342e4;
        }
        plVar28 = (long *)(ulong)((int)plVar28 + 1);
      } while (plStack_88 != (long *)0x0);
      goto LAB_04a34248;
    }
  }
  plVar7 = plVar30;
  plVar28 = (long *)0x0;
LAB_04a34248:
  func_0x03b38d18();
LAB_04a3424c:
  lVar18 = 0;
  pplVar21 = &plStack_88;
  do {
    plVar30 = *pplVar21;
    if (plVar30 != (long *)0x0) {
      lVar19 = *plVar30;
      uVar24 = (ulong)*(ushort *)(lVar19 + 0x12e);
      if (uVar24 != 0) {
        piVar26 = (int *)(*(long *)(lVar19 + 0xb0) + 8);
        do {
          if (*(long *)(piVar26 + -2) == *(long *)PTR_DAT_08794380) {
            puVar8 = (undefined8 *)(lVar19 + (long)*piVar26 * 0x10 + 0x138);
            goto LAB_04a342b0;
          }
          uVar24 = uVar24 - 1;
          piVar26 = piVar26 + 4;
        } while (uVar24 != 0);
      }
      plVar15 = (long *)0x0;
      puVar8 = (undefined8 *)func_0x03b70e70(plVar30);
LAB_04a342b0:
      (*(code *)*puVar8)(plVar30,puVar8[1]);
    }
    if (lVar18 == 0) {
      return plVar28;
    }
    auVar44 = func_0x03b38d10(lVar18);
    uStack_a8 = auVar44._0_8_;
    plVar28 = (long *)0x7fffffff;
    if (auVar44._8_4_ != 1) break;
    plVar30 = (long *)func_0x0825eb20(uStack_a8);
    lVar18 = *plVar30;
    lStack_98 = lVar18;
    func_0x0825eb30();
    pplVar21 = pplStack_90;
  } while( true );
  func_0x036906d4(&lStack_98);
  func_0x03c2743c(uStack_a8);
  auVar40 = func_0x03690690();
  lVar18 = auVar40._8_8_;
  plVar28 = auVar40._0_8_;
  uStack_d0 = 0x4a34360;
  uStack_b0 = 0x7fffffff;
  puStack_c8 = puVar36;
  plStack_c0 = plVar7;
  plStack_b8 = plVar30;
  if (*(long *)(lVar18 + 0x38) == 0) {
    func_0x03b38a70(PTR_DAT_087d02b8);
    func_0x03b38a70(PTR_DAT_08794380);
    func_0x03b38a70(PTR_DAT_08794a08);
    if (*(long *)(lVar18 + 0x38) == 0) {
      func_0x03b70b90(lVar18);
    }
  }
  plStack_d8 = (long *)0x0;
  if (plVar28 == (long *)0x0) {
LAB_04a3467c:
    uVar9 = func_0x03b38a84(PTR_DAT_087a23f0);
    uVar9 = func_0x07072930(uVar9,0);
    func_0x03b38bdc(uVar9,lVar18);
    plVar30 = plVar7;
  }
  else {
    lVar19 = *(long *)(*(long *)(lVar18 + 0x38) + 8);
    if ((*(ushort *)(lVar19 + 0x135) & 1) == 0) {
      lVar19 = func_0x03b70b34(lVar19);
    }
    plVar7 = (long *)func_0x03b38bf0(plVar28,lVar19);
    plVar30 = (long *)PTR_DAT_087d02b8;
    if (plVar7 != (long *)0x0) {
      lVar18 = *(long *)(*(long *)(lVar18 + 0x38) + 8);
      if ((*(ushort *)(lVar18 + 0x135) & 1) == 0) {
        lVar18 = func_0x03b70b34(lVar18);
      }
      lVar19 = *plVar7;
      uVar24 = (ulong)*(ushort *)(lVar19 + 0x12e);
      if (uVar24 != 0) {
        piVar26 = (int *)(*(long *)(lVar19 + 0xb0) + 8);
        do {
          if (*(long *)(piVar26 + -2) == lVar18) {
            lVar19 = lVar19 + (long)*piVar26 * 0x10;
            goto LAB_04a34514;
          }
          uVar24 = uVar24 - 1;
          piVar26 = piVar26 + 4;
        } while (uVar24 != 0);
      }
      uVar9 = 0;
LAB_04a34498:
      puVar8 = (undefined8 *)func_0x03b70e70(plVar7,lVar18,uVar9);
LAB_04a34518:
                    /* WARNING: Could not recover jumptable at 0x04a34530. Too many branches */
                    /* WARNING: Treating indirect jump as call */
      plVar7 = (long *)(*(code *)*puVar8)(plVar7,puVar8[1]);
      return plVar7;
    }
    plVar7 = (long *)func_0x03b38bf0(plVar28,*(undefined8 *)PTR_DAT_087d02b8);
    if (plVar7 != (long *)0x0) {
      lVar19 = *plVar7;
      lVar18 = *plVar30;
      uVar24 = (ulong)*(ushort *)(lVar19 + 0x12e);
      if (uVar24 != 0) {
        piVar26 = (int *)(*(long *)(lVar19 + 0xb0) + 8);
        do {
          if (*(long *)(piVar26 + -2) == lVar18) {
            lVar19 = lVar19 + (long)(*piVar26 + 1) * 0x10;
LAB_04a34514:
            puVar8 = (undefined8 *)(lVar19 + 0x138);
            goto LAB_04a34518;
          }
          uVar24 = uVar24 - 1;
          piVar26 = piVar26 + 4;
        } while (uVar24 != 0);
      }
      uVar9 = 1;
      goto LAB_04a34498;
    }
    lVar19 = **(long **)(lVar18 + 0x38);
    if ((*(ushort *)(lVar19 + 0x135) & 1) == 0) {
      lVar19 = func_0x03b70b34(lVar19);
    }
    lVar20 = *plVar28;
    uVar24 = (ulong)*(ushort *)(lVar20 + 0x12e);
    if (uVar24 != 0) {
      piVar26 = (int *)(*(long *)(lVar20 + 0xb0) + 8);
      do {
        if (*(long *)(piVar26 + -2) == lVar19) {
          puVar8 = (undefined8 *)(lVar20 + (long)*piVar26 * 0x10 + 0x138);
          goto LAB_04a34540;
        }
        uVar24 = uVar24 - 1;
        piVar26 = piVar26 + 4;
      } while (uVar24 != 0);
    }
    plVar15 = (long *)0x0;
    puVar8 = (undefined8 *)func_0x03b70e70(plVar28);
LAB_04a34540:
    plStack_d8 = (long *)(*(code *)*puVar8)(plVar28,puVar8[1]);
    plVar7 = (long *)PTR_DAT_08794a08;
    pplStack_e0 = &plStack_d8;
    lStack_e8 = 0;
    if (plStack_d8 != (long *)0x0) {
      plVar28 = (long *)0x0;
      puVar36 = (undefined *)0x7fffffff;
      do {
        plVar30 = plStack_d8;
        lVar19 = *plStack_d8;
        uVar24 = (ulong)*(ushort *)(lVar19 + 0x12e);
        if (uVar24 != 0) {
          piVar26 = (int *)(*(long *)(lVar19 + 0xb0) + 8);
          do {
            if (*(long *)(piVar26 + -2) == *plVar7) {
              puVar8 = (undefined8 *)(lVar19 + (long)*piVar26 * 0x10 + 0x138);
              goto LAB_04a345bc;
            }
            uVar24 = uVar24 - 1;
            piVar26 = piVar26 + 4;
          } while (uVar24 != 0);
        }
        plVar15 = (long *)0x0;
        puVar8 = (undefined8 *)func_0x03b70e70(plStack_d8);
LAB_04a345bc:
        uVar24 = (*(code *)*puVar8)(plVar30,puVar8[1]);
        if ((uVar24 & 1) == 0) goto LAB_04a345e4;
        if ((int)plVar28 == 0x7fffffff) {
          uVar9 = func_0x03b38d28();
          func_0x03b38bdc(uVar9,lVar18);
          goto LAB_04a3467c;
        }
        plVar28 = (long *)(ulong)((int)plVar28 + 1);
      } while (plStack_d8 != (long *)0x0);
      goto LAB_04a345e0;
    }
  }
  plVar7 = plVar30;
  plVar28 = (long *)0x0;
LAB_04a345e0:
  func_0x03b38d18();
LAB_04a345e4:
  lVar18 = 0;
  pplVar21 = &plStack_d8;
  do {
    plVar30 = *pplVar21;
    if (plVar30 != (long *)0x0) {
      lVar19 = *plVar30;
      uVar24 = (ulong)*(ushort *)(lVar19 + 0x12e);
      if (uVar24 != 0) {
        piVar26 = (int *)(*(long *)(lVar19 + 0xb0) + 8);
        do {
          if (*(long *)(piVar26 + -2) == *(long *)PTR_DAT_08794380) {
            puVar8 = (undefined8 *)(lVar19 + (long)*piVar26 * 0x10 + 0x138);
            goto LAB_04a34648;
          }
          uVar24 = uVar24 - 1;
          piVar26 = piVar26 + 4;
        } while (uVar24 != 0);
      }
      plVar15 = (long *)0x0;
      puVar8 = (undefined8 *)func_0x03b70e70(plVar30);
LAB_04a34648:
      (*(code *)*puVar8)(plVar30,puVar8[1]);
    }
    if (lVar18 == 0) {
      return plVar28;
    }
    auVar44 = func_0x03b38d10(lVar18);
    uStack_f8 = auVar44._0_8_;
    plVar28 = (long *)0x7fffffff;
    if (auVar44._8_4_ != 1) break;
    plVar30 = (long *)func_0x0825eb20(uStack_f8);
    lVar18 = *plVar30;
    lStack_e8 = lVar18;
    func_0x0825eb30();
    pplVar21 = pplStack_e0;
  } while( true );
  func_0x036906d4(&lStack_e8);
  func_0x03c2743c(uStack_f8);
  auVar40 = func_0x03690690();
  lVar18 = auVar40._8_8_;
  plVar28 = auVar40._0_8_;
  uStack_120 = 0x4a346f8;
  uStack_100 = 0x7fffffff;
  puStack_118 = puVar36;
  plStack_110 = plVar7;
  plStack_108 = plVar30;
  if (*(long *)(lVar18 + 0x38) == 0) {
    func_0x03b38a70(PTR_DAT_087d02b8);
    func_0x03b38a70(PTR_DAT_08794380);
    func_0x03b38a70(PTR_DAT_08794a08);
    if (*(long *)(lVar18 + 0x38) == 0) {
      func_0x03b70b90(lVar18);
    }
  }
  plStack_128 = (long *)0x0;
  if (plVar28 == (long *)0x0) {
LAB_04a34a14:
    uVar9 = func_0x03b38a84(PTR_DAT_087a23f0);
    uVar9 = func_0x07072930(uVar9,0);
    func_0x03b38bdc(uVar9,lVar18);
    plVar30 = plVar7;
  }
  else {
    lVar19 = *(long *)(*(long *)(lVar18 + 0x38) + 8);
    if ((*(ushort *)(lVar19 + 0x135) & 1) == 0) {
      lVar19 = func_0x03b70b34(lVar19);
    }
    plVar7 = (long *)func_0x03b38bf0(plVar28,lVar19);
    plVar30 = (long *)PTR_DAT_087d02b8;
    if (plVar7 != (long *)0x0) {
      lVar18 = *(long *)(*(long *)(lVar18 + 0x38) + 8);
      if ((*(ushort *)(lVar18 + 0x135) & 1) == 0) {
        lVar18 = func_0x03b70b34(lVar18);
      }
      lVar19 = *plVar7;
      uVar24 = (ulong)*(ushort *)(lVar19 + 0x12e);
      if (uVar24 != 0) {
        piVar26 = (int *)(*(long *)(lVar19 + 0xb0) + 8);
        do {
          if (*(long *)(piVar26 + -2) == lVar18) {
            lVar19 = lVar19 + (long)*piVar26 * 0x10;
            goto LAB_04a348ac;
          }
          uVar24 = uVar24 - 1;
          piVar26 = piVar26 + 4;
        } while (uVar24 != 0);
      }
      uVar9 = 0;
LAB_04a34830:
      puVar8 = (undefined8 *)func_0x03b70e70(plVar7,lVar18,uVar9);
LAB_04a348b0:
                    /* WARNING: Could not recover jumptable at 0x04a348c8. Too many branches */
                    /* WARNING: Treating indirect jump as call */
      plVar7 = (long *)(*(code *)*puVar8)(plVar7,puVar8[1]);
      return plVar7;
    }
    plVar7 = (long *)func_0x03b38bf0(plVar28,*(undefined8 *)PTR_DAT_087d02b8);
    if (plVar7 != (long *)0x0) {
      lVar19 = *plVar7;
      lVar18 = *plVar30;
      uVar24 = (ulong)*(ushort *)(lVar19 + 0x12e);
      if (uVar24 != 0) {
        piVar26 = (int *)(*(long *)(lVar19 + 0xb0) + 8);
        do {
          if (*(long *)(piVar26 + -2) == lVar18) {
            lVar19 = lVar19 + (long)(*piVar26 + 1) * 0x10;
LAB_04a348ac:
            puVar8 = (undefined8 *)(lVar19 + 0x138);
            goto LAB_04a348b0;
          }
          uVar24 = uVar24 - 1;
          piVar26 = piVar26 + 4;
        } while (uVar24 != 0);
      }
      uVar9 = 1;
      goto LAB_04a34830;
    }
    lVar19 = **(long **)(lVar18 + 0x38);
    if ((*(ushort *)(lVar19 + 0x135) & 1) == 0) {
      lVar19 = func_0x03b70b34(lVar19);
    }
    lVar20 = *plVar28;
    uVar24 = (ulong)*(ushort *)(lVar20 + 0x12e);
    if (uVar24 != 0) {
      piVar26 = (int *)(*(long *)(lVar20 + 0xb0) + 8);
      do {
        if (*(long *)(piVar26 + -2) == lVar19) {
          puVar8 = (undefined8 *)(lVar20 + (long)*piVar26 * 0x10 + 0x138);
          goto LAB_04a348d8;
        }
        uVar24 = uVar24 - 1;
        piVar26 = piVar26 + 4;
      } while (uVar24 != 0);
    }
    plVar15 = (long *)0x0;
    puVar8 = (undefined8 *)func_0x03b70e70(plVar28);
LAB_04a348d8:
    plStack_128 = (long *)(*(code *)*puVar8)(plVar28,puVar8[1]);
    plVar7 = (long *)PTR_DAT_08794a08;
    pplStack_130 = &plStack_128;
    lStack_138 = 0;
    if (plStack_128 != (long *)0x0) {
      plVar28 = (long *)0x0;
      puVar36 = (undefined *)0x7fffffff;
      do {
        plVar30 = plStack_128;
        lVar19 = *plStack_128;
        uVar24 = (ulong)*(ushort *)(lVar19 + 0x12e);
        if (uVar24 != 0) {
          piVar26 = (int *)(*(long *)(lVar19 + 0xb0) + 8);
          do {
            if (*(long *)(piVar26 + -2) == *plVar7) {
              puVar8 = (undefined8 *)(lVar19 + (long)*piVar26 * 0x10 + 0x138);
              goto LAB_04a34954;
            }
            uVar24 = uVar24 - 1;
            piVar26 = piVar26 + 4;
          } while (uVar24 != 0);
        }
        plVar15 = (long *)0x0;
        puVar8 = (undefined8 *)func_0x03b70e70(plStack_128);
LAB_04a34954:
        uVar24 = (*(code *)*puVar8)(plVar30,puVar8[1]);
        if ((uVar24 & 1) == 0) goto LAB_04a3497c;
        if ((int)plVar28 == 0x7fffffff) {
          uVar9 = func_0x03b38d28();
          func_0x03b38bdc(uVar9,lVar18);
          goto LAB_04a34a14;
        }
        plVar28 = (long *)(ulong)((int)plVar28 + 1);
      } while (plStack_128 != (long *)0x0);
      goto LAB_04a34978;
    }
  }
  plVar7 = plVar30;
  plVar28 = (long *)0x0;
LAB_04a34978:
  func_0x03b38d18();
LAB_04a3497c:
  lVar18 = 0;
  pplVar21 = &plStack_128;
  do {
    plVar30 = *pplVar21;
    if (plVar30 != (long *)0x0) {
      lVar19 = *plVar30;
      uVar24 = (ulong)*(ushort *)(lVar19 + 0x12e);
      if (uVar24 != 0) {
        piVar26 = (int *)(*(long *)(lVar19 + 0xb0) + 8);
        do {
          if (*(long *)(piVar26 + -2) == *(long *)PTR_DAT_08794380) {
            puVar8 = (undefined8 *)(lVar19 + (long)*piVar26 * 0x10 + 0x138);
            goto LAB_04a349e0;
          }
          uVar24 = uVar24 - 1;
          piVar26 = piVar26 + 4;
        } while (uVar24 != 0);
      }
      plVar15 = (long *)0x0;
      puVar8 = (undefined8 *)func_0x03b70e70(plVar30);
LAB_04a349e0:
      (*(code *)*puVar8)(plVar30,puVar8[1]);
    }
    if (lVar18 == 0) {
      return plVar28;
    }
    auVar44 = func_0x03b38d10(lVar18);
    uStack_148 = auVar44._0_8_;
    plVar28 = (long *)0x7fffffff;
    if (auVar44._8_4_ != 1) break;
    plVar30 = (long *)func_0x0825eb20(uStack_148);
    lVar18 = *plVar30;
    lStack_138 = lVar18;
    func_0x0825eb30();
    pplVar21 = pplStack_130;
  } while( true );
  func_0x036906d4(&lStack_138);
  func_0x03c2743c(uStack_148);
  auVar40 = func_0x03690690();
  lVar18 = auVar40._8_8_;
  plVar28 = auVar40._0_8_;
  uStack_170 = 0x4a34a90;
  uStack_150 = 0x7fffffff;
  puStack_168 = puVar36;
  plStack_160 = plVar7;
  plStack_158 = plVar30;
  if (*(long *)(lVar18 + 0x38) == 0) {
    func_0x03b38a70(PTR_DAT_087d02b8);
    func_0x03b38a70(PTR_DAT_08794380);
    func_0x03b38a70(PTR_DAT_08794a08);
    if (*(long *)(lVar18 + 0x38) == 0) {
      func_0x03b70b90(lVar18);
    }
  }
  plStack_178 = (long *)0x0;
  if (plVar28 == (long *)0x0) {
LAB_04a34dac:
    uVar9 = func_0x03b38a84(PTR_DAT_087a23f0);
    uVar9 = func_0x07072930(uVar9,0);
    func_0x03b38bdc(uVar9,lVar18);
    plVar30 = plVar7;
  }
  else {
    lVar19 = *(long *)(*(long *)(lVar18 + 0x38) + 8);
    if ((*(ushort *)(lVar19 + 0x135) & 1) == 0) {
      lVar19 = func_0x03b70b34(lVar19);
    }
    plVar7 = (long *)func_0x03b38bf0(plVar28,lVar19);
    plVar30 = (long *)PTR_DAT_087d02b8;
    if (plVar7 != (long *)0x0) {
      lVar18 = *(long *)(*(long *)(lVar18 + 0x38) + 8);
      if ((*(ushort *)(lVar18 + 0x135) & 1) == 0) {
        lVar18 = func_0x03b70b34(lVar18);
      }
      lVar19 = *plVar7;
      uVar24 = (ulong)*(ushort *)(lVar19 + 0x12e);
      if (uVar24 != 0) {
        piVar26 = (int *)(*(long *)(lVar19 + 0xb0) + 8);
        do {
          if (*(long *)(piVar26 + -2) == lVar18) {
            lVar19 = lVar19 + (long)*piVar26 * 0x10;
            goto LAB_04a34c44;
          }
          uVar24 = uVar24 - 1;
          piVar26 = piVar26 + 4;
        } while (uVar24 != 0);
      }
      uVar9 = 0;
LAB_04a34bc8:
      puVar8 = (undefined8 *)func_0x03b70e70(plVar7,lVar18,uVar9);
LAB_04a34c48:
                    /* WARNING: Could not recover jumptable at 0x04a34c60. Too many branches */
                    /* WARNING: Treating indirect jump as call */
      plVar7 = (long *)(*(code *)*puVar8)(plVar7,puVar8[1]);
      return plVar7;
    }
    plVar7 = (long *)func_0x03b38bf0(plVar28,*(undefined8 *)PTR_DAT_087d02b8);
    if (plVar7 != (long *)0x0) {
      lVar19 = *plVar7;
      lVar18 = *plVar30;
      uVar24 = (ulong)*(ushort *)(lVar19 + 0x12e);
      if (uVar24 != 0) {
        piVar26 = (int *)(*(long *)(lVar19 + 0xb0) + 8);
        do {
          if (*(long *)(piVar26 + -2) == lVar18) {
            lVar19 = lVar19 + (long)(*piVar26 + 1) * 0x10;
LAB_04a34c44:
            puVar8 = (undefined8 *)(lVar19 + 0x138);
            goto LAB_04a34c48;
          }
          uVar24 = uVar24 - 1;
          piVar26 = piVar26 + 4;
        } while (uVar24 != 0);
      }
      uVar9 = 1;
      goto LAB_04a34bc8;
    }
    lVar19 = **(long **)(lVar18 + 0x38);
    if ((*(ushort *)(lVar19 + 0x135) & 1) == 0) {
      lVar19 = func_0x03b70b34(lVar19);
    }
    lVar20 = *plVar28;
    uVar24 = (ulong)*(ushort *)(lVar20 + 0x12e);
    if (uVar24 != 0) {
      piVar26 = (int *)(*(long *)(lVar20 + 0xb0) + 8);
      do {
        if (*(long *)(piVar26 + -2) == lVar19) {
          puVar8 = (undefined8 *)(lVar20 + (long)*piVar26 * 0x10 + 0x138);
          goto LAB_04a34c70;
        }
        uVar24 = uVar24 - 1;
        piVar26 = piVar26 + 4;
      } while (uVar24 != 0);
    }
    plVar15 = (long *)0x0;
    puVar8 = (undefined8 *)func_0x03b70e70(plVar28);
LAB_04a34c70:
    plStack_178 = (long *)(*(code *)*puVar8)(plVar28,puVar8[1]);
    plVar7 = (long *)PTR_DAT_08794a08;
    pplStack_180 = &plStack_178;
    lStack_188 = 0;
    if (plStack_178 != (long *)0x0) {
      plVar28 = (long *)0x0;
      puVar36 = (undefined *)0x7fffffff;
      do {
        plVar30 = plStack_178;
        lVar19 = *plStack_178;
        uVar24 = (ulong)*(ushort *)(lVar19 + 0x12e);
        if (uVar24 != 0) {
          piVar26 = (int *)(*(long *)(lVar19 + 0xb0) + 8);
          do {
            if (*(long *)(piVar26 + -2) == *plVar7) {
              puVar8 = (undefined8 *)(lVar19 + (long)*piVar26 * 0x10 + 0x138);
              goto LAB_04a34cec;
            }
            uVar24 = uVar24 - 1;
            piVar26 = piVar26 + 4;
          } while (uVar24 != 0);
        }
        plVar15 = (long *)0x0;
        puVar8 = (undefined8 *)func_0x03b70e70(plStack_178);
LAB_04a34cec:
        uVar24 = (*(code *)*puVar8)(plVar30,puVar8[1]);
        if ((uVar24 & 1) == 0) goto LAB_04a34d14;
        if ((int)plVar28 == 0x7fffffff) {
          uVar9 = func_0x03b38d28();
          func_0x03b38bdc(uVar9,lVar18);
          goto LAB_04a34dac;
        }
        plVar28 = (long *)(ulong)((int)plVar28 + 1);
      } while (plStack_178 != (long *)0x0);
      goto LAB_04a34d10;
    }
  }
  plVar7 = plVar30;
  plVar28 = (long *)0x0;
LAB_04a34d10:
  func_0x03b38d18();
LAB_04a34d14:
  lVar18 = 0;
  pplVar21 = &plStack_178;
  do {
    plVar30 = *pplVar21;
    if (plVar30 != (long *)0x0) {
      lVar19 = *plVar30;
      uVar24 = (ulong)*(ushort *)(lVar19 + 0x12e);
      if (uVar24 != 0) {
        piVar26 = (int *)(*(long *)(lVar19 + 0xb0) + 8);
        do {
          if (*(long *)(piVar26 + -2) == *(long *)PTR_DAT_08794380) {
            puVar8 = (undefined8 *)(lVar19 + (long)*piVar26 * 0x10 + 0x138);
            goto LAB_04a34d78;
          }
          uVar24 = uVar24 - 1;
          piVar26 = piVar26 + 4;
        } while (uVar24 != 0);
      }
      plVar15 = (long *)0x0;
      puVar8 = (undefined8 *)func_0x03b70e70(plVar30);
LAB_04a34d78:
      (*(code *)*puVar8)(plVar30,puVar8[1]);
    }
    if (lVar18 == 0) {
      return plVar28;
    }
    auVar44 = func_0x03b38d10(lVar18);
    uStack_198 = auVar44._0_8_;
    plVar28 = (long *)0x7fffffff;
    if (auVar44._8_4_ != 1) break;
    plVar30 = (long *)func_0x0825eb20(uStack_198);
    lVar18 = *plVar30;
    lStack_188 = lVar18;
    func_0x0825eb30();
    pplVar21 = pplStack_180;
  } while( true );
  func_0x036906d4(&lStack_188);
  func_0x03c2743c(uStack_198);
  auVar40 = func_0x03690690();
  lVar18 = auVar40._8_8_;
  plVar28 = auVar40._0_8_;
  uStack_1c0 = 0x4a34e28;
  uStack_1a0 = 0x7fffffff;
  puStack_1b8 = puVar36;
  plStack_1b0 = plVar7;
  plStack_1a8 = plVar30;
  if (*(long *)(lVar18 + 0x38) == 0) {
    func_0x03b38a70(PTR_DAT_087d02b8);
    func_0x03b38a70(PTR_DAT_08794380);
    func_0x03b38a70(PTR_DAT_08794a08);
    if (*(long *)(lVar18 + 0x38) == 0) {
      func_0x03b70b90(lVar18);
    }
  }
  plStack_1c8 = (long *)0x0;
  if (plVar28 == (long *)0x0) {
LAB_04a35144:
    uVar9 = func_0x03b38a84(PTR_DAT_087a23f0);
    uVar9 = func_0x07072930(uVar9,0);
    func_0x03b38bdc(uVar9,lVar18);
    plVar30 = plVar7;
  }
  else {
    lVar19 = *(long *)(*(long *)(lVar18 + 0x38) + 8);
    if ((*(ushort *)(lVar19 + 0x135) & 1) == 0) {
      lVar19 = func_0x03b70b34(lVar19);
    }
    plVar7 = (long *)func_0x03b38bf0(plVar28,lVar19);
    plVar30 = (long *)PTR_DAT_087d02b8;
    if (plVar7 != (long *)0x0) {
      lVar18 = *(long *)(*(long *)(lVar18 + 0x38) + 8);
      if ((*(ushort *)(lVar18 + 0x135) & 1) == 0) {
        lVar18 = func_0x03b70b34(lVar18);
      }
      lVar19 = *plVar7;
      uVar24 = (ulong)*(ushort *)(lVar19 + 0x12e);
      if (uVar24 != 0) {
        piVar26 = (int *)(*(long *)(lVar19 + 0xb0) + 8);
        do {
          if (*(long *)(piVar26 + -2) == lVar18) {
            lVar19 = lVar19 + (long)*piVar26 * 0x10;
            goto LAB_04a34fdc;
          }
          uVar24 = uVar24 - 1;
          piVar26 = piVar26 + 4;
        } while (uVar24 != 0);
      }
      uVar9 = 0;
LAB_04a34f60:
      puVar8 = (undefined8 *)func_0x03b70e70(plVar7,lVar18,uVar9);
LAB_04a34fe0:
                    /* WARNING: Could not recover jumptable at 0x04a34ff8. Too many branches */
                    /* WARNING: Treating indirect jump as call */
      plVar7 = (long *)(*(code *)*puVar8)(plVar7,puVar8[1]);
      return plVar7;
    }
    plVar7 = (long *)func_0x03b38bf0(plVar28,*(undefined8 *)PTR_DAT_087d02b8);
    if (plVar7 != (long *)0x0) {
      lVar19 = *plVar7;
      lVar18 = *plVar30;
      uVar24 = (ulong)*(ushort *)(lVar19 + 0x12e);
      if (uVar24 != 0) {
        piVar26 = (int *)(*(long *)(lVar19 + 0xb0) + 8);
        do {
          if (*(long *)(piVar26 + -2) == lVar18) {
            lVar19 = lVar19 + (long)(*piVar26 + 1) * 0x10;
LAB_04a34fdc:
            puVar8 = (undefined8 *)(lVar19 + 0x138);
            goto LAB_04a34fe0;
          }
          uVar24 = uVar24 - 1;
          piVar26 = piVar26 + 4;
        } while (uVar24 != 0);
      }
      uVar9 = 1;
      goto LAB_04a34f60;
    }
    lVar19 = **(long **)(lVar18 + 0x38);
    if ((*(ushort *)(lVar19 + 0x135) & 1) == 0) {
      lVar19 = func_0x03b70b34(lVar19);
    }
    lVar20 = *plVar28;
    uVar24 = (ulong)*(ushort *)(lVar20 + 0x12e);
    if (uVar24 != 0) {
      piVar26 = (int *)(*(long *)(lVar20 + 0xb0) + 8);
      do {
        if (*(long *)(piVar26 + -2) == lVar19) {
          puVar8 = (undefined8 *)(lVar20 + (long)*piVar26 * 0x10 + 0x138);
          goto LAB_04a35008;
        }
        uVar24 = uVar24 - 1;
        piVar26 = piVar26 + 4;
      } while (uVar24 != 0);
    }
    plVar15 = (long *)0x0;
    puVar8 = (undefined8 *)func_0x03b70e70(plVar28);
LAB_04a35008:
    plStack_1c8 = (long *)(*(code *)*puVar8)(plVar28,puVar8[1]);
    plVar7 = (long *)PTR_DAT_08794a08;
    pplStack_1d0 = &plStack_1c8;
    lStack_1d8 = 0;
    if (plStack_1c8 != (long *)0x0) {
      plVar28 = (long *)0x0;
      puVar36 = (undefined *)0x7fffffff;
      do {
        plVar30 = plStack_1c8;
        lVar19 = *plStack_1c8;
        uVar24 = (ulong)*(ushort *)(lVar19 + 0x12e);
        if (uVar24 != 0) {
          piVar26 = (int *)(*(long *)(lVar19 + 0xb0) + 8);
          do {
            if (*(long *)(piVar26 + -2) == *plVar7) {
              puVar8 = (undefined8 *)(lVar19 + (long)*piVar26 * 0x10 + 0x138);
              goto LAB_04a35084;
            }
            uVar24 = uVar24 - 1;
            piVar26 = piVar26 + 4;
          } while (uVar24 != 0);
        }
        plVar15 = (long *)0x0;
        puVar8 = (undefined8 *)func_0x03b70e70(plStack_1c8);
LAB_04a35084:
        uVar24 = (*(code *)*puVar8)(plVar30,puVar8[1]);
        if ((uVar24 & 1) == 0) goto LAB_04a350ac;
        if ((int)plVar28 == 0x7fffffff) {
          uVar9 = func_0x03b38d28();
          func_0x03b38bdc(uVar9,lVar18);
          goto LAB_04a35144;
        }
        plVar28 = (long *)(ulong)((int)plVar28 + 1);
      } while (plStack_1c8 != (long *)0x0);
      goto LAB_04a350a8;
    }
  }
  plVar7 = plVar30;
  plVar28 = (long *)0x0;
LAB_04a350a8:
  func_0x03b38d18();
LAB_04a350ac:
  lVar18 = 0;
  pplVar21 = &plStack_1c8;
  do {
    plVar30 = *pplVar21;
    if (plVar30 != (long *)0x0) {
      lVar19 = *plVar30;
      uVar24 = (ulong)*(ushort *)(lVar19 + 0x12e);
      if (uVar24 != 0) {
        piVar26 = (int *)(*(long *)(lVar19 + 0xb0) + 8);
        do {
          if (*(long *)(piVar26 + -2) == *(long *)PTR_DAT_08794380) {
            puVar8 = (undefined8 *)(lVar19 + (long)*piVar26 * 0x10 + 0x138);
            goto LAB_04a35110;
          }
          uVar24 = uVar24 - 1;
          piVar26 = piVar26 + 4;
        } while (uVar24 != 0);
      }
      plVar15 = (long *)0x0;
      puVar8 = (undefined8 *)func_0x03b70e70(plVar30);
LAB_04a35110:
      (*(code *)*puVar8)(plVar30,puVar8[1]);
    }
    if (lVar18 == 0) {
      return plVar28;
    }
    auVar44 = func_0x03b38d10(lVar18);
    uStack_1e8 = auVar44._0_8_;
    plVar28 = (long *)0x7fffffff;
    if (auVar44._8_4_ != 1) break;
    plVar30 = (long *)func_0x0825eb20(uStack_1e8);
    lVar18 = *plVar30;
    lStack_1d8 = lVar18;
    func_0x0825eb30();
    pplVar21 = pplStack_1d0;
  } while( true );
  func_0x036906d4(&lStack_1d8);
  func_0x03c2743c(uStack_1e8);
  auVar40 = func_0x03690690();
  lVar18 = auVar40._8_8_;
  plVar28 = auVar40._0_8_;
  uStack_210 = 0x4a351c0;
  uStack_1f0 = 0x7fffffff;
  puStack_208 = puVar36;
  plStack_200 = plVar7;
  plStack_1f8 = plVar30;
  if (*(long *)(lVar18 + 0x38) == 0) {
    func_0x03b38a70(PTR_DAT_087d02b8);
    func_0x03b38a70(PTR_DAT_08794380);
    func_0x03b38a70(PTR_DAT_08794a08);
    if (*(long *)(lVar18 + 0x38) == 0) {
      func_0x03b70b90(lVar18);
    }
  }
  plStack_218 = (long *)0x0;
  if (plVar28 == (long *)0x0) {
LAB_04a354dc:
    uVar9 = func_0x03b38a84(PTR_DAT_087a23f0);
    uVar9 = func_0x07072930(uVar9,0);
    func_0x03b38bdc(uVar9,lVar18);
    plVar30 = plVar7;
  }
  else {
    lVar19 = *(long *)(*(long *)(lVar18 + 0x38) + 8);
    if ((*(ushort *)(lVar19 + 0x135) & 1) == 0) {
      lVar19 = func_0x03b70b34(lVar19);
    }
    plVar7 = (long *)func_0x03b38bf0(plVar28,lVar19);
    plVar30 = (long *)PTR_DAT_087d02b8;
    if (plVar7 != (long *)0x0) {
      lVar18 = *(long *)(*(long *)(lVar18 + 0x38) + 8);
      if ((*(ushort *)(lVar18 + 0x135) & 1) == 0) {
        lVar18 = func_0x03b70b34(lVar18);
      }
      lVar19 = *plVar7;
      uVar24 = (ulong)*(ushort *)(lVar19 + 0x12e);
      if (uVar24 != 0) {
        piVar26 = (int *)(*(long *)(lVar19 + 0xb0) + 8);
        do {
          if (*(long *)(piVar26 + -2) == lVar18) {
            lVar19 = lVar19 + (long)*piVar26 * 0x10;
            goto LAB_04a35374;
          }
          uVar24 = uVar24 - 1;
          piVar26 = piVar26 + 4;
        } while (uVar24 != 0);
      }
      uVar9 = 0;
LAB_04a352f8:
      puVar8 = (undefined8 *)func_0x03b70e70(plVar7,lVar18,uVar9);
LAB_04a35378:
                    /* WARNING: Could not recover jumptable at 0x04a35390. Too many branches */
                    /* WARNING: Treating indirect jump as call */
      plVar7 = (long *)(*(code *)*puVar8)(plVar7,puVar8[1]);
      return plVar7;
    }
    plVar7 = (long *)func_0x03b38bf0(plVar28,*(undefined8 *)PTR_DAT_087d02b8);
    if (plVar7 != (long *)0x0) {
      lVar19 = *plVar7;
      lVar18 = *plVar30;
      uVar24 = (ulong)*(ushort *)(lVar19 + 0x12e);
      if (uVar24 != 0) {
        piVar26 = (int *)(*(long *)(lVar19 + 0xb0) + 8);
        do {
          if (*(long *)(piVar26 + -2) == lVar18) {
            lVar19 = lVar19 + (long)(*piVar26 + 1) * 0x10;
LAB_04a35374:
            puVar8 = (undefined8 *)(lVar19 + 0x138);
            goto LAB_04a35378;
          }
          uVar24 = uVar24 - 1;
          piVar26 = piVar26 + 4;
        } while (uVar24 != 0);
      }
      uVar9 = 1;
      goto LAB_04a352f8;
    }
    lVar19 = **(long **)(lVar18 + 0x38);
    if ((*(ushort *)(lVar19 + 0x135) & 1) == 0) {
      lVar19 = func_0x03b70b34(lVar19);
    }
    lVar20 = *plVar28;
    uVar24 = (ulong)*(ushort *)(lVar20 + 0x12e);
    if (uVar24 != 0) {
      piVar26 = (int *)(*(long *)(lVar20 + 0xb0) + 8);
      do {
        if (*(long *)(piVar26 + -2) == lVar19) {
          puVar8 = (undefined8 *)(lVar20 + (long)*piVar26 * 0x10 + 0x138);
          goto LAB_04a353a0;
        }
        uVar24 = uVar24 - 1;
        piVar26 = piVar26 + 4;
      } while (uVar24 != 0);
    }
    plVar15 = (long *)0x0;
    puVar8 = (undefined8 *)func_0x03b70e70(plVar28);
LAB_04a353a0:
    plStack_218 = (long *)(*(code *)*puVar8)(plVar28,puVar8[1]);
    plVar7 = (long *)PTR_DAT_08794a08;
    pplStack_220 = &plStack_218;
    lStack_228 = 0;
    if (plStack_218 != (long *)0x0) {
      plVar28 = (long *)0x0;
      puVar36 = (undefined *)0x7fffffff;
      do {
        plVar30 = plStack_218;
        lVar19 = *plStack_218;
        uVar24 = (ulong)*(ushort *)(lVar19 + 0x12e);
        if (uVar24 != 0) {
          piVar26 = (int *)(*(long *)(lVar19 + 0xb0) + 8);
          do {
            if (*(long *)(piVar26 + -2) == *plVar7) {
              puVar8 = (undefined8 *)(lVar19 + (long)*piVar26 * 0x10 + 0x138);
              goto LAB_04a3541c;
            }
            uVar24 = uVar24 - 1;
            piVar26 = piVar26 + 4;
          } while (uVar24 != 0);
        }
        plVar15 = (long *)0x0;
        puVar8 = (undefined8 *)func_0x03b70e70(plStack_218);
LAB_04a3541c:
        uVar24 = (*(code *)*puVar8)(plVar30,puVar8[1]);
        if ((uVar24 & 1) == 0) goto LAB_04a35444;
        if ((int)plVar28 == 0x7fffffff) {
          uVar9 = func_0x03b38d28();
          func_0x03b38bdc(uVar9,lVar18);
          goto LAB_04a354dc;
        }
        plVar28 = (long *)(ulong)((int)plVar28 + 1);
      } while (plStack_218 != (long *)0x0);
      goto LAB_04a35440;
    }
  }
  plVar7 = plVar30;
  plVar28 = (long *)0x0;
LAB_04a35440:
  func_0x03b38d18();
LAB_04a35444:
  lVar18 = 0;
  pplVar21 = &plStack_218;
  do {
    plVar30 = *pplVar21;
    if (plVar30 != (long *)0x0) {
      lVar19 = *plVar30;
      uVar24 = (ulong)*(ushort *)(lVar19 + 0x12e);
      if (uVar24 != 0) {
        piVar26 = (int *)(*(long *)(lVar19 + 0xb0) + 8);
        do {
          if (*(long *)(piVar26 + -2) == *(long *)PTR_DAT_08794380) {
            puVar8 = (undefined8 *)(lVar19 + (long)*piVar26 * 0x10 + 0x138);
            goto LAB_04a354a8;
          }
          uVar24 = uVar24 - 1;
          piVar26 = piVar26 + 4;
        } while (uVar24 != 0);
      }
      plVar15 = (long *)0x0;
      puVar8 = (undefined8 *)func_0x03b70e70(plVar30);
LAB_04a354a8:
      (*(code *)*puVar8)(plVar30,puVar8[1]);
    }
    if (lVar18 == 0) {
      return plVar28;
    }
    auVar44 = func_0x03b38d10(lVar18);
    uStack_238 = auVar44._0_8_;
    plVar28 = (long *)0x7fffffff;
    if (auVar44._8_4_ != 1) break;
    plVar30 = (long *)func_0x0825eb20(uStack_238);
    lVar18 = *plVar30;
    lStack_228 = lVar18;
    func_0x0825eb30();
    pplVar21 = pplStack_220;
  } while( true );
  func_0x036906d4(&lStack_228);
  func_0x03c2743c(uStack_238);
  auVar40 = func_0x03690690();
  lVar18 = auVar40._8_8_;
  plVar28 = auVar40._0_8_;
  uStack_260 = 0x4a35558;
  uStack_240 = 0x7fffffff;
  puStack_258 = puVar36;
  plStack_250 = plVar7;
  plStack_248 = plVar30;
  if (*(long *)(lVar18 + 0x38) == 0) {
    func_0x03b38a70(PTR_DAT_087d02b8);
    func_0x03b38a70(PTR_DAT_08794380);
    func_0x03b38a70(PTR_DAT_08794a08);
    if (*(long *)(lVar18 + 0x38) == 0) {
      func_0x03b70b90(lVar18);
    }
  }
  plStack_268 = (long *)0x0;
  if (plVar28 == (long *)0x0) {
LAB_04a35874:
    uVar9 = func_0x03b38a84(PTR_DAT_087a23f0);
    uVar9 = func_0x07072930(uVar9,0);
    func_0x03b38bdc(uVar9,lVar18);
    plVar30 = plVar7;
  }
  else {
    lVar19 = *(long *)(*(long *)(lVar18 + 0x38) + 8);
    if ((*(ushort *)(lVar19 + 0x135) & 1) == 0) {
      lVar19 = func_0x03b70b34(lVar19);
    }
    plVar7 = (long *)func_0x03b38bf0(plVar28,lVar19);
    plVar30 = (long *)PTR_DAT_087d02b8;
    if (plVar7 != (long *)0x0) {
      lVar18 = *(long *)(*(long *)(lVar18 + 0x38) + 8);
      if ((*(ushort *)(lVar18 + 0x135) & 1) == 0) {
        lVar18 = func_0x03b70b34(lVar18);
      }
      lVar19 = *plVar7;
      uVar24 = (ulong)*(ushort *)(lVar19 + 0x12e);
      if (uVar24 != 0) {
        piVar26 = (int *)(*(long *)(lVar19 + 0xb0) + 8);
        do {
          if (*(long *)(piVar26 + -2) == lVar18) {
            lVar19 = lVar19 + (long)*piVar26 * 0x10;
            goto LAB_04a3570c;
          }
          uVar24 = uVar24 - 1;
          piVar26 = piVar26 + 4;
        } while (uVar24 != 0);
      }
      uVar9 = 0;
LAB_04a35690:
      puVar8 = (undefined8 *)func_0x03b70e70(plVar7,lVar18,uVar9);
LAB_04a35710:
                    /* WARNING: Could not recover jumptable at 0x04a35728. Too many branches */
                    /* WARNING: Treating indirect jump as call */
      plVar7 = (long *)(*(code *)*puVar8)(plVar7,puVar8[1]);
      return plVar7;
    }
    plVar7 = (long *)func_0x03b38bf0(plVar28,*(undefined8 *)PTR_DAT_087d02b8);
    if (plVar7 != (long *)0x0) {
      lVar19 = *plVar7;
      lVar18 = *plVar30;
      uVar24 = (ulong)*(ushort *)(lVar19 + 0x12e);
      if (uVar24 != 0) {
        piVar26 = (int *)(*(long *)(lVar19 + 0xb0) + 8);
        do {
          if (*(long *)(piVar26 + -2) == lVar18) {
            lVar19 = lVar19 + (long)(*piVar26 + 1) * 0x10;
LAB_04a3570c:
            puVar8 = (undefined8 *)(lVar19 + 0x138);
            goto LAB_04a35710;
          }
          uVar24 = uVar24 - 1;
          piVar26 = piVar26 + 4;
        } while (uVar24 != 0);
      }
      uVar9 = 1;
      goto LAB_04a35690;
    }
    lVar19 = **(long **)(lVar18 + 0x38);
    if ((*(ushort *)(lVar19 + 0x135) & 1) == 0) {
      lVar19 = func_0x03b70b34(lVar19);
    }
    lVar20 = *plVar28;
    uVar24 = (ulong)*(ushort *)(lVar20 + 0x12e);
    if (uVar24 != 0) {
      piVar26 = (int *)(*(long *)(lVar20 + 0xb0) + 8);
      do {
        if (*(long *)(piVar26 + -2) == lVar19) {
          puVar8 = (undefined8 *)(lVar20 + (long)*piVar26 * 0x10 + 0x138);
          goto LAB_04a35738;
        }
        uVar24 = uVar24 - 1;
        piVar26 = piVar26 + 4;
      } while (uVar24 != 0);
    }
    plVar15 = (long *)0x0;
    puVar8 = (undefined8 *)func_0x03b70e70(plVar28);
LAB_04a35738:
    plStack_268 = (long *)(*(code *)*puVar8)(plVar28,puVar8[1]);
    plVar7 = (long *)PTR_DAT_08794a08;
    pplStack_270 = &plStack_268;
    lStack_278 = 0;
    if (plStack_268 != (long *)0x0) {
      plVar28 = (long *)0x0;
      puVar36 = (undefined *)0x7fffffff;
      do {
        plVar30 = plStack_268;
        lVar19 = *plStack_268;
        uVar24 = (ulong)*(ushort *)(lVar19 + 0x12e);
        if (uVar24 != 0) {
          piVar26 = (int *)(*(long *)(lVar19 + 0xb0) + 8);
          do {
            if (*(long *)(piVar26 + -2) == *plVar7) {
              puVar8 = (undefined8 *)(lVar19 + (long)*piVar26 * 0x10 + 0x138);
              goto LAB_04a357b4;
            }
            uVar24 = uVar24 - 1;
            piVar26 = piVar26 + 4;
          } while (uVar24 != 0);
        }
        plVar15 = (long *)0x0;
        puVar8 = (undefined8 *)func_0x03b70e70(plStack_268);
LAB_04a357b4:
        uVar24 = (*(code *)*puVar8)(plVar30,puVar8[1]);
        if ((uVar24 & 1) == 0) goto LAB_04a357dc;
        if ((int)plVar28 == 0x7fffffff) {
          uVar9 = func_0x03b38d28();
          func_0x03b38bdc(uVar9,lVar18);
          goto LAB_04a35874;
        }
        plVar28 = (long *)(ulong)((int)plVar28 + 1);
      } while (plStack_268 != (long *)0x0);
      goto LAB_04a357d8;
    }
  }
  plVar7 = plVar30;
  plVar28 = (long *)0x0;
LAB_04a357d8:
  func_0x03b38d18();
LAB_04a357dc:
  lVar18 = 0;
  pplVar21 = &plStack_268;
  do {
    plVar30 = *pplVar21;
    if (plVar30 != (long *)0x0) {
      lVar19 = *plVar30;
      uVar24 = (ulong)*(ushort *)(lVar19 + 0x12e);
      if (uVar24 != 0) {
        piVar26 = (int *)(*(long *)(lVar19 + 0xb0) + 8);
        do {
          if (*(long *)(piVar26 + -2) == *(long *)PTR_DAT_08794380) {
            puVar8 = (undefined8 *)(lVar19 + (long)*piVar26 * 0x10 + 0x138);
            goto LAB_04a35840;
          }
          uVar24 = uVar24 - 1;
          piVar26 = piVar26 + 4;
        } while (uVar24 != 0);
      }
      plVar15 = (long *)0x0;
      puVar8 = (undefined8 *)func_0x03b70e70(plVar30);
LAB_04a35840:
      (*(code *)*puVar8)(plVar30,puVar8[1]);
    }
    if (lVar18 == 0) {
      return plVar28;
    }
    auVar44 = func_0x03b38d10(lVar18);
    uStack_288 = auVar44._0_8_;
    plVar28 = (long *)0x7fffffff;
    if (auVar44._8_4_ != 1) break;
    plVar30 = (long *)func_0x0825eb20(uStack_288);
    lVar18 = *plVar30;
    lStack_278 = lVar18;
    func_0x0825eb30();
    pplVar21 = pplStack_270;
  } while( true );
  func_0x036906d4(&lStack_278);
  func_0x03c2743c(uStack_288);
  auVar40 = func_0x03690690();
  lVar18 = auVar40._8_8_;
  plVar28 = auVar40._0_8_;
  uStack_2b0 = 0x4a358f0;
  uStack_290 = 0x7fffffff;
  puStack_2a8 = puVar36;
  plStack_2a0 = plVar7;
  plStack_298 = plVar30;
  if (*(long *)(lVar18 + 0x38) == 0) {
    func_0x03b38a70(PTR_DAT_087d02b8);
    func_0x03b38a70(PTR_DAT_08794380);
    func_0x03b38a70(PTR_DAT_08794a08);
    if (*(long *)(lVar18 + 0x38) == 0) {
      func_0x03b70b90(lVar18);
    }
  }
  plStack_2b8 = (long *)0x0;
  if (plVar28 == (long *)0x0) {
LAB_04a35c0c:
    uVar9 = func_0x03b38a84(PTR_DAT_087a23f0);
    uVar9 = func_0x07072930(uVar9,0);
    func_0x03b38bdc(uVar9,lVar18);
    plVar30 = plVar7;
  }
  else {
    lVar19 = *(long *)(*(long *)(lVar18 + 0x38) + 8);
    if ((*(ushort *)(lVar19 + 0x135) & 1) == 0) {
      lVar19 = func_0x03b70b34(lVar19);
    }
    plVar7 = (long *)func_0x03b38bf0(plVar28,lVar19);
    plVar30 = (long *)PTR_DAT_087d02b8;
    if (plVar7 != (long *)0x0) {
      lVar18 = *(long *)(*(long *)(lVar18 + 0x38) + 8);
      if ((*(ushort *)(lVar18 + 0x135) & 1) == 0) {
        lVar18 = func_0x03b70b34(lVar18);
      }
      lVar19 = *plVar7;
      uVar24 = (ulong)*(ushort *)(lVar19 + 0x12e);
      if (uVar24 != 0) {
        piVar26 = (int *)(*(long *)(lVar19 + 0xb0) + 8);
        do {
          if (*(long *)(piVar26 + -2) == lVar18) {
            lVar19 = lVar19 + (long)*piVar26 * 0x10;
            goto LAB_04a35aa4;
          }
          uVar24 = uVar24 - 1;
          piVar26 = piVar26 + 4;
        } while (uVar24 != 0);
      }
      uVar9 = 0;
LAB_04a35a28:
      puVar8 = (undefined8 *)func_0x03b70e70(plVar7,lVar18,uVar9);
LAB_04a35aa8:
                    /* WARNING: Could not recover jumptable at 0x04a35ac0. Too many branches */
                    /* WARNING: Treating indirect jump as call */
      plVar7 = (long *)(*(code *)*puVar8)(plVar7,puVar8[1]);
      return plVar7;
    }
    plVar7 = (long *)func_0x03b38bf0(plVar28,*(undefined8 *)PTR_DAT_087d02b8);
    if (plVar7 != (long *)0x0) {
      lVar19 = *plVar7;
      lVar18 = *plVar30;
      uVar24 = (ulong)*(ushort *)(lVar19 + 0x12e);
      if (uVar24 != 0) {
        piVar26 = (int *)(*(long *)(lVar19 + 0xb0) + 8);
        do {
          if (*(long *)(piVar26 + -2) == lVar18) {
            lVar19 = lVar19 + (long)(*piVar26 + 1) * 0x10;
LAB_04a35aa4:
            puVar8 = (undefined8 *)(lVar19 + 0x138);
            goto LAB_04a35aa8;
          }
          uVar24 = uVar24 - 1;
          piVar26 = piVar26 + 4;
        } while (uVar24 != 0);
      }
      uVar9 = 1;
      goto LAB_04a35a28;
    }
    lVar19 = **(long **)(lVar18 + 0x38);
    if ((*(ushort *)(lVar19 + 0x135) & 1) == 0) {
      lVar19 = func_0x03b70b34(lVar19);
    }
    lVar20 = *plVar28;
    uVar24 = (ulong)*(ushort *)(lVar20 + 0x12e);
    if (uVar24 != 0) {
      piVar26 = (int *)(*(long *)(lVar20 + 0xb0) + 8);
      do {
        if (*(long *)(piVar26 + -2) == lVar19) {
          puVar8 = (undefined8 *)(lVar20 + (long)*piVar26 * 0x10 + 0x138);
          goto LAB_04a35ad0;
        }
        uVar24 = uVar24 - 1;
        piVar26 = piVar26 + 4;
      } while (uVar24 != 0);
    }
    plVar15 = (long *)0x0;
    puVar8 = (undefined8 *)func_0x03b70e70(plVar28);
LAB_04a35ad0:
    plStack_2b8 = (long *)(*(code *)*puVar8)(plVar28,puVar8[1]);
    plVar7 = (long *)PTR_DAT_08794a08;
    pplStack_2c0 = &plStack_2b8;
    lStack_2c8 = 0;
    if (plStack_2b8 != (long *)0x0) {
      plVar28 = (long *)0x0;
      puVar36 = (undefined *)0x7fffffff;
      do {
        plVar30 = plStack_2b8;
        lVar19 = *plStack_2b8;
        uVar24 = (ulong)*(ushort *)(lVar19 + 0x12e);
        if (uVar24 != 0) {
          piVar26 = (int *)(*(long *)(lVar19 + 0xb0) + 8);
          do {
            if (*(long *)(piVar26 + -2) == *plVar7) {
              puVar8 = (undefined8 *)(lVar19 + (long)*piVar26 * 0x10 + 0x138);
              goto LAB_04a35b4c;
            }
            uVar24 = uVar24 - 1;
            piVar26 = piVar26 + 4;
          } while (uVar24 != 0);
        }
        plVar15 = (long *)0x0;
        puVar8 = (undefined8 *)func_0x03b70e70(plStack_2b8);
LAB_04a35b4c:
        uVar24 = (*(code *)*puVar8)(plVar30,puVar8[1]);
        if ((uVar24 & 1) == 0) goto LAB_04a35b74;
        if ((int)plVar28 == 0x7fffffff) {
          uVar9 = func_0x03b38d28();
          func_0x03b38bdc(uVar9,lVar18);
          goto LAB_04a35c0c;
        }
        plVar28 = (long *)(ulong)((int)plVar28 + 1);
      } while (plStack_2b8 != (long *)0x0);
      goto LAB_04a35b70;
    }
  }
  plVar7 = plVar30;
  plVar28 = (long *)0x0;
LAB_04a35b70:
  func_0x03b38d18();
LAB_04a35b74:
  lVar18 = 0;
  pplVar21 = &plStack_2b8;
  do {
    plVar30 = *pplVar21;
    if (plVar30 != (long *)0x0) {
      lVar19 = *plVar30;
      uVar24 = (ulong)*(ushort *)(lVar19 + 0x12e);
      if (uVar24 != 0) {
        piVar26 = (int *)(*(long *)(lVar19 + 0xb0) + 8);
        do {
          if (*(long *)(piVar26 + -2) == *(long *)PTR_DAT_08794380) {
            puVar8 = (undefined8 *)(lVar19 + (long)*piVar26 * 0x10 + 0x138);
            goto LAB_04a35bd8;
          }
          uVar24 = uVar24 - 1;
          piVar26 = piVar26 + 4;
        } while (uVar24 != 0);
      }
      plVar15 = (long *)0x0;
      puVar8 = (undefined8 *)func_0x03b70e70(plVar30);
LAB_04a35bd8:
      (*(code *)*puVar8)(plVar30,puVar8[1]);
    }
    if (lVar18 == 0) {
      return plVar28;
    }
    auVar44 = func_0x03b38d10(lVar18);
    uStack_2d8 = auVar44._0_8_;
    plVar28 = (long *)0x7fffffff;
    if (auVar44._8_4_ != 1) break;
    plVar30 = (long *)func_0x0825eb20(uStack_2d8);
    lVar18 = *plVar30;
    lStack_2c8 = lVar18;
    func_0x0825eb30();
    pplVar21 = pplStack_2c0;
  } while( true );
  func_0x036906d4(&lStack_2c8);
  func_0x03c2743c(uStack_2d8);
  auVar40 = func_0x03690690();
  lVar18 = auVar40._8_8_;
  plVar28 = auVar40._0_8_;
  uStack_300 = 0x4a35c88;
  uStack_2e0 = 0x7fffffff;
  puStack_2f8 = puVar36;
  plStack_2f0 = plVar7;
  plStack_2e8 = plVar30;
  if (*(long *)(lVar18 + 0x38) == 0) {
    func_0x03b38a70(PTR_DAT_087d02b8);
    func_0x03b38a70(PTR_DAT_08794380);
    func_0x03b38a70(PTR_DAT_08794a08);
    if (*(long *)(lVar18 + 0x38) == 0) {
      func_0x03b70b90(lVar18);
    }
  }
  plStack_308 = (long *)0x0;
  if (plVar28 == (long *)0x0) {
LAB_04a35fa4:
    uVar9 = func_0x03b38a84(PTR_DAT_087a23f0);
    uVar9 = func_0x07072930(uVar9,0);
    func_0x03b38bdc(uVar9,lVar18);
    plVar30 = plVar7;
  }
  else {
    lVar19 = *(long *)(*(long *)(lVar18 + 0x38) + 8);
    if ((*(ushort *)(lVar19 + 0x135) & 1) == 0) {
      lVar19 = func_0x03b70b34(lVar19);
    }
    plVar7 = (long *)func_0x03b38bf0(plVar28,lVar19);
    plVar30 = (long *)PTR_DAT_087d02b8;
    if (plVar7 != (long *)0x0) {
      lVar18 = *(long *)(*(long *)(lVar18 + 0x38) + 8);
      if ((*(ushort *)(lVar18 + 0x135) & 1) == 0) {
        lVar18 = func_0x03b70b34(lVar18);
      }
      lVar19 = *plVar7;
      uVar24 = (ulong)*(ushort *)(lVar19 + 0x12e);
      if (uVar24 != 0) {
        piVar26 = (int *)(*(long *)(lVar19 + 0xb0) + 8);
        do {
          if (*(long *)(piVar26 + -2) == lVar18) {
            lVar19 = lVar19 + (long)*piVar26 * 0x10;
            goto LAB_04a35e3c;
          }
          uVar24 = uVar24 - 1;
          piVar26 = piVar26 + 4;
        } while (uVar24 != 0);
      }
      uVar9 = 0;
LAB_04a35dc0:
      puVar8 = (undefined8 *)func_0x03b70e70(plVar7,lVar18,uVar9);
LAB_04a35e40:
                    /* WARNING: Could not recover jumptable at 0x04a35e58. Too many branches */
                    /* WARNING: Treating indirect jump as call */
      plVar7 = (long *)(*(code *)*puVar8)(plVar7,puVar8[1]);
      return plVar7;
    }
    plVar7 = (long *)func_0x03b38bf0(plVar28,*(undefined8 *)PTR_DAT_087d02b8);
    if (plVar7 != (long *)0x0) {
      lVar19 = *plVar7;
      lVar18 = *plVar30;
      uVar24 = (ulong)*(ushort *)(lVar19 + 0x12e);
      if (uVar24 != 0) {
        piVar26 = (int *)(*(long *)(lVar19 + 0xb0) + 8);
        do {
          if (*(long *)(piVar26 + -2) == lVar18) {
            lVar19 = lVar19 + (long)(*piVar26 + 1) * 0x10;
LAB_04a35e3c:
            puVar8 = (undefined8 *)(lVar19 + 0x138);
            goto LAB_04a35e40;
          }
          uVar24 = uVar24 - 1;
          piVar26 = piVar26 + 4;
        } while (uVar24 != 0);
      }
      uVar9 = 1;
      goto LAB_04a35dc0;
    }
    lVar19 = **(long **)(lVar18 + 0x38);
    if ((*(ushort *)(lVar19 + 0x135) & 1) == 0) {
      lVar19 = func_0x03b70b34(lVar19);
    }
    lVar20 = *plVar28;
    uVar24 = (ulong)*(ushort *)(lVar20 + 0x12e);
    if (uVar24 != 0) {
      piVar26 = (int *)(*(long *)(lVar20 + 0xb0) + 8);
      do {
        if (*(long *)(piVar26 + -2) == lVar19) {
          puVar8 = (undefined8 *)(lVar20 + (long)*piVar26 * 0x10 + 0x138);
          goto LAB_04a35e68;
        }
        uVar24 = uVar24 - 1;
        piVar26 = piVar26 + 4;
      } while (uVar24 != 0);
    }
    plVar15 = (long *)0x0;
    puVar8 = (undefined8 *)func_0x03b70e70(plVar28);
LAB_04a35e68:
    plStack_308 = (long *)(*(code *)*puVar8)(plVar28,puVar8[1]);
    plVar7 = (long *)PTR_DAT_08794a08;
    pplStack_310 = &plStack_308;
    lStack_318 = 0;
    if (plStack_308 != (long *)0x0) {
      plVar28 = (long *)0x0;
      puVar36 = (undefined *)0x7fffffff;
      do {
        plVar30 = plStack_308;
        lVar19 = *plStack_308;
        uVar24 = (ulong)*(ushort *)(lVar19 + 0x12e);
        if (uVar24 != 0) {
          piVar26 = (int *)(*(long *)(lVar19 + 0xb0) + 8);
          do {
            if (*(long *)(piVar26 + -2) == *plVar7) {
              puVar8 = (undefined8 *)(lVar19 + (long)*piVar26 * 0x10 + 0x138);
              goto LAB_04a35ee4;
            }
            uVar24 = uVar24 - 1;
            piVar26 = piVar26 + 4;
          } while (uVar24 != 0);
        }
        plVar15 = (long *)0x0;
        puVar8 = (undefined8 *)func_0x03b70e70(plStack_308);
LAB_04a35ee4:
        uVar24 = (*(code *)*puVar8)(plVar30,puVar8[1]);
        if ((uVar24 & 1) == 0) goto LAB_04a35f0c;
        if ((int)plVar28 == 0x7fffffff) {
          uVar9 = func_0x03b38d28();
          func_0x03b38bdc(uVar9,lVar18);
          goto LAB_04a35fa4;
        }
        plVar28 = (long *)(ulong)((int)plVar28 + 1);
      } while (plStack_308 != (long *)0x0);
      goto LAB_04a35f08;
    }
  }
  plVar7 = plVar30;
  plVar28 = (long *)0x0;
LAB_04a35f08:
  func_0x03b38d18();
LAB_04a35f0c:
  lVar18 = 0;
  pplVar21 = &plStack_308;
  do {
    plVar30 = *pplVar21;
    if (plVar30 != (long *)0x0) {
      lVar19 = *plVar30;
      uVar24 = (ulong)*(ushort *)(lVar19 + 0x12e);
      if (uVar24 != 0) {
        piVar26 = (int *)(*(long *)(lVar19 + 0xb0) + 8);
        do {
          if (*(long *)(piVar26 + -2) == *(long *)PTR_DAT_08794380) {
            puVar8 = (undefined8 *)(lVar19 + (long)*piVar26 * 0x10 + 0x138);
            goto LAB_04a35f70;
          }
          uVar24 = uVar24 - 1;
          piVar26 = piVar26 + 4;
        } while (uVar24 != 0);
      }
      plVar15 = (long *)0x0;
      puVar8 = (undefined8 *)func_0x03b70e70(plVar30);
LAB_04a35f70:
      (*(code *)*puVar8)(plVar30,puVar8[1]);
    }
    if (lVar18 == 0) {
      return plVar28;
    }
    auVar44 = func_0x03b38d10(lVar18);
    uStack_328 = auVar44._0_8_;
    plVar28 = (long *)0x7fffffff;
    if (auVar44._8_4_ != 1) break;
    plVar30 = (long *)func_0x0825eb20(uStack_328);
    lVar18 = *plVar30;
    lStack_318 = lVar18;
    func_0x0825eb30();
    pplVar21 = pplStack_310;
  } while( true );
  func_0x036906d4(&lStack_318);
  func_0x03c2743c(uStack_328);
  auVar40 = func_0x03690690();
  lVar18 = auVar40._8_8_;
  plVar28 = auVar40._0_8_;
  uStack_350 = 0x4a36020;
  uStack_330 = 0x7fffffff;
  puStack_348 = puVar36;
  plStack_340 = plVar7;
  plStack_338 = plVar30;
  if (*(long *)(lVar18 + 0x38) == 0) {
    func_0x03b38a70(PTR_DAT_087d02b8);
    func_0x03b38a70(PTR_DAT_08794380);
    func_0x03b38a70(PTR_DAT_08794a08);
    if (*(long *)(lVar18 + 0x38) == 0) {
      func_0x03b70b90(lVar18);
    }
  }
  plStack_358 = (long *)0x0;
  if (plVar28 == (long *)0x0) {
LAB_04a3633c:
    uVar9 = func_0x03b38a84(PTR_DAT_087a23f0);
    uVar9 = func_0x07072930(uVar9,0);
    func_0x03b38bdc(uVar9,lVar18);
    plVar30 = plVar7;
  }
  else {
    lVar19 = *(long *)(*(long *)(lVar18 + 0x38) + 8);
    if ((*(ushort *)(lVar19 + 0x135) & 1) == 0) {
      lVar19 = func_0x03b70b34(lVar19);
    }
    plVar7 = (long *)func_0x03b38bf0(plVar28,lVar19);
    plVar30 = (long *)PTR_DAT_087d02b8;
    if (plVar7 != (long *)0x0) {
      lVar18 = *(long *)(*(long *)(lVar18 + 0x38) + 8);
      if ((*(ushort *)(lVar18 + 0x135) & 1) == 0) {
        lVar18 = func_0x03b70b34(lVar18);
      }
      lVar19 = *plVar7;
      uVar24 = (ulong)*(ushort *)(lVar19 + 0x12e);
      if (uVar24 != 0) {
        piVar26 = (int *)(*(long *)(lVar19 + 0xb0) + 8);
        do {
          if (*(long *)(piVar26 + -2) == lVar18) {
            lVar19 = lVar19 + (long)*piVar26 * 0x10;
            goto LAB_04a361d4;
          }
          uVar24 = uVar24 - 1;
          piVar26 = piVar26 + 4;
        } while (uVar24 != 0);
      }
      uVar9 = 0;
LAB_04a36158:
      puVar8 = (undefined8 *)func_0x03b70e70(plVar7,lVar18,uVar9);
LAB_04a361d8:
                    /* WARNING: Could not recover jumptable at 0x04a361f0. Too many branches */
                    /* WARNING: Treating indirect jump as call */
      plVar7 = (long *)(*(code *)*puVar8)(plVar7,puVar8[1]);
      return plVar7;
    }
    plVar7 = (long *)func_0x03b38bf0(plVar28,*(undefined8 *)PTR_DAT_087d02b8);
    if (plVar7 != (long *)0x0) {
      lVar19 = *plVar7;
      lVar18 = *plVar30;
      uVar24 = (ulong)*(ushort *)(lVar19 + 0x12e);
      if (uVar24 != 0) {
        piVar26 = (int *)(*(long *)(lVar19 + 0xb0) + 8);
        do {
          if (*(long *)(piVar26 + -2) == lVar18) {
            lVar19 = lVar19 + (long)(*piVar26 + 1) * 0x10;
LAB_04a361d4:
            puVar8 = (undefined8 *)(lVar19 + 0x138);
            goto LAB_04a361d8;
          }
          uVar24 = uVar24 - 1;
          piVar26 = piVar26 + 4;
        } while (uVar24 != 0);
      }
      uVar9 = 1;
      goto LAB_04a36158;
    }
    lVar19 = **(long **)(lVar18 + 0x38);
    if ((*(ushort *)(lVar19 + 0x135) & 1) == 0) {
      lVar19 = func_0x03b70b34(lVar19);
    }
    lVar20 = *plVar28;
    uVar24 = (ulong)*(ushort *)(lVar20 + 0x12e);
    if (uVar24 != 0) {
      piVar26 = (int *)(*(long *)(lVar20 + 0xb0) + 8);
      do {
        if (*(long *)(piVar26 + -2) == lVar19) {
          puVar8 = (undefined8 *)(lVar20 + (long)*piVar26 * 0x10 + 0x138);
          goto LAB_04a36200;
        }
        uVar24 = uVar24 - 1;
        piVar26 = piVar26 + 4;
      } while (uVar24 != 0);
    }
    plVar15 = (long *)0x0;
    puVar8 = (undefined8 *)func_0x03b70e70(plVar28);
LAB_04a36200:
    plStack_358 = (long *)(*(code *)*puVar8)(plVar28,puVar8[1]);
    plVar7 = (long *)PTR_DAT_08794a08;
    pplStack_360 = &plStack_358;
    lStack_368 = 0;
    if (plStack_358 != (long *)0x0) {
      plVar28 = (long *)0x0;
      puVar36 = (undefined *)0x7fffffff;
      do {
        plVar30 = plStack_358;
        lVar19 = *plStack_358;
        uVar24 = (ulong)*(ushort *)(lVar19 + 0x12e);
        if (uVar24 != 0) {
          piVar26 = (int *)(*(long *)(lVar19 + 0xb0) + 8);
          do {
            if (*(long *)(piVar26 + -2) == *plVar7) {
              puVar8 = (undefined8 *)(lVar19 + (long)*piVar26 * 0x10 + 0x138);
              goto LAB_04a3627c;
            }
            uVar24 = uVar24 - 1;
            piVar26 = piVar26 + 4;
          } while (uVar24 != 0);
        }
        plVar15 = (long *)0x0;
        puVar8 = (undefined8 *)func_0x03b70e70(plStack_358);
LAB_04a3627c:
        uVar24 = (*(code *)*puVar8)(plVar30,puVar8[1]);
        if ((uVar24 & 1) == 0) goto LAB_04a362a4;
        if ((int)plVar28 == 0x7fffffff) {
          uVar9 = func_0x03b38d28();
          func_0x03b38bdc(uVar9,lVar18);
          goto LAB_04a3633c;
        }
        plVar28 = (long *)(ulong)((int)plVar28 + 1);
      } while (plStack_358 != (long *)0x0);
      goto LAB_04a362a0;
    }
  }
  plVar7 = plVar30;
  plVar28 = (long *)0x0;
LAB_04a362a0:
  func_0x03b38d18();
LAB_04a362a4:
  lVar18 = 0;
  pplVar21 = &plStack_358;
  do {
    plVar30 = *pplVar21;
    if (plVar30 != (long *)0x0) {
      lVar19 = *plVar30;
      uVar24 = (ulong)*(ushort *)(lVar19 + 0x12e);
      if (uVar24 != 0) {
        piVar26 = (int *)(*(long *)(lVar19 + 0xb0) + 8);
        do {
          if (*(long *)(piVar26 + -2) == *(long *)PTR_DAT_08794380) {
            puVar8 = (undefined8 *)(lVar19 + (long)*piVar26 * 0x10 + 0x138);
            goto LAB_04a36308;
          }
          uVar24 = uVar24 - 1;
          piVar26 = piVar26 + 4;
        } while (uVar24 != 0);
      }
      plVar15 = (long *)0x0;
      puVar8 = (undefined8 *)func_0x03b70e70(plVar30);
LAB_04a36308:
      (*(code *)*puVar8)(plVar30,puVar8[1]);
    }
    if (lVar18 == 0) {
      return plVar28;
    }
    auVar44 = func_0x03b38d10(lVar18);
    uStack_378 = auVar44._0_8_;
    plVar28 = (long *)0x7fffffff;
    if (auVar44._8_4_ != 1) break;
    plVar30 = (long *)func_0x0825eb20(uStack_378);
    lVar18 = *plVar30;
    lStack_368 = lVar18;
    func_0x0825eb30();
    pplVar21 = pplStack_360;
  } while( true );
  func_0x036906d4(&lStack_368);
  func_0x03c2743c(uStack_378);
  auVar40 = func_0x03690690();
  lVar18 = auVar40._8_8_;
  plVar28 = auVar40._0_8_;
  uStack_3a0 = 0x4a363b8;
  uStack_380 = 0x7fffffff;
  puStack_398 = puVar36;
  plStack_390 = plVar7;
  plStack_388 = plVar30;
  if (*(long *)(lVar18 + 0x38) == 0) {
    func_0x03b38a70(PTR_DAT_087d02b8);
    func_0x03b38a70(PTR_DAT_08794380);
    func_0x03b38a70(PTR_DAT_08794a08);
    if (*(long *)(lVar18 + 0x38) == 0) {
      func_0x03b70b90(lVar18);
    }
  }
  plStack_3a8 = (long *)0x0;
  if (plVar28 == (long *)0x0) {
LAB_04a366d4:
    uVar9 = func_0x03b38a84(PTR_DAT_087a23f0);
    uVar9 = func_0x07072930(uVar9,0);
    func_0x03b38bdc(uVar9,lVar18);
    plVar30 = plVar7;
  }
  else {
    lVar19 = *(long *)(*(long *)(lVar18 + 0x38) + 8);
    if ((*(ushort *)(lVar19 + 0x135) & 1) == 0) {
      lVar19 = func_0x03b70b34(lVar19);
    }
    plVar7 = (long *)func_0x03b38bf0(plVar28,lVar19);
    plVar30 = (long *)PTR_DAT_087d02b8;
    if (plVar7 != (long *)0x0) {
      lVar18 = *(long *)(*(long *)(lVar18 + 0x38) + 8);
      if ((*(ushort *)(lVar18 + 0x135) & 1) == 0) {
        lVar18 = func_0x03b70b34(lVar18);
      }
      lVar19 = *plVar7;
      uVar24 = (ulong)*(ushort *)(lVar19 + 0x12e);
      if (uVar24 != 0) {
        piVar26 = (int *)(*(long *)(lVar19 + 0xb0) + 8);
        do {
          if (*(long *)(piVar26 + -2) == lVar18) {
            lVar19 = lVar19 + (long)*piVar26 * 0x10;
            goto LAB_04a3656c;
          }
          uVar24 = uVar24 - 1;
          piVar26 = piVar26 + 4;
        } while (uVar24 != 0);
      }
      uVar9 = 0;
LAB_04a364f0:
      puVar8 = (undefined8 *)func_0x03b70e70(plVar7,lVar18,uVar9);
LAB_04a36570:
                    /* WARNING: Could not recover jumptable at 0x04a36588. Too many branches */
                    /* WARNING: Treating indirect jump as call */
      plVar7 = (long *)(*(code *)*puVar8)(plVar7,puVar8[1]);
      return plVar7;
    }
    plVar7 = (long *)func_0x03b38bf0(plVar28,*(undefined8 *)PTR_DAT_087d02b8);
    if (plVar7 != (long *)0x0) {
      lVar19 = *plVar7;
      lVar18 = *plVar30;
      uVar24 = (ulong)*(ushort *)(lVar19 + 0x12e);
      if (uVar24 != 0) {
        piVar26 = (int *)(*(long *)(lVar19 + 0xb0) + 8);
        do {
          if (*(long *)(piVar26 + -2) == lVar18) {
            lVar19 = lVar19 + (long)(*piVar26 + 1) * 0x10;
LAB_04a3656c:
            puVar8 = (undefined8 *)(lVar19 + 0x138);
            goto LAB_04a36570;
          }
          uVar24 = uVar24 - 1;
          piVar26 = piVar26 + 4;
        } while (uVar24 != 0);
      }
      uVar9 = 1;
      goto LAB_04a364f0;
    }
    lVar19 = **(long **)(lVar18 + 0x38);
    if ((*(ushort *)(lVar19 + 0x135) & 1) == 0) {
      lVar19 = func_0x03b70b34(lVar19);
    }
    lVar20 = *plVar28;
    uVar24 = (ulong)*(ushort *)(lVar20 + 0x12e);
    if (uVar24 != 0) {
      piVar26 = (int *)(*(long *)(lVar20 + 0xb0) + 8);
      do {
        if (*(long *)(piVar26 + -2) == lVar19) {
          puVar8 = (undefined8 *)(lVar20 + (long)*piVar26 * 0x10 + 0x138);
          goto LAB_04a36598;
        }
        uVar24 = uVar24 - 1;
        piVar26 = piVar26 + 4;
      } while (uVar24 != 0);
    }
    plVar15 = (long *)0x0;
    puVar8 = (undefined8 *)func_0x03b70e70(plVar28);
LAB_04a36598:
    plStack_3a8 = (long *)(*(code *)*puVar8)(plVar28,puVar8[1]);
    plVar7 = (long *)PTR_DAT_08794a08;
    pplStack_3b0 = &plStack_3a8;
    lStack_3b8 = 0;
    if (plStack_3a8 != (long *)0x0) {
      plVar28 = (long *)0x0;
      puVar36 = (undefined *)0x7fffffff;
      do {
        plVar30 = plStack_3a8;
        lVar19 = *plStack_3a8;
        uVar24 = (ulong)*(ushort *)(lVar19 + 0x12e);
        if (uVar24 != 0) {
          piVar26 = (int *)(*(long *)(lVar19 + 0xb0) + 8);
          do {
            if (*(long *)(piVar26 + -2) == *plVar7) {
              puVar8 = (undefined8 *)(lVar19 + (long)*piVar26 * 0x10 + 0x138);
              goto LAB_04a36614;
            }
            uVar24 = uVar24 - 1;
            piVar26 = piVar26 + 4;
          } while (uVar24 != 0);
        }
        plVar15 = (long *)0x0;
        puVar8 = (undefined8 *)func_0x03b70e70(plStack_3a8);
LAB_04a36614:
        uVar24 = (*(code *)*puVar8)(plVar30,puVar8[1]);
        if ((uVar24 & 1) == 0) goto LAB_04a3663c;
        if ((int)plVar28 == 0x7fffffff) {
          uVar9 = func_0x03b38d28();
          func_0x03b38bdc(uVar9,lVar18);
          goto LAB_04a366d4;
        }
        plVar28 = (long *)(ulong)((int)plVar28 + 1);
      } while (plStack_3a8 != (long *)0x0);
      goto LAB_04a36638;
    }
  }
  plVar7 = plVar30;
  plVar28 = (long *)0x0;
LAB_04a36638:
  func_0x03b38d18();
LAB_04a3663c:
  lVar18 = 0;
  pplVar21 = &plStack_3a8;
  do {
    plVar30 = *pplVar21;
    if (plVar30 != (long *)0x0) {
      lVar19 = *plVar30;
      uVar24 = (ulong)*(ushort *)(lVar19 + 0x12e);
      if (uVar24 != 0) {
        piVar26 = (int *)(*(long *)(lVar19 + 0xb0) + 8);
        do {
          if (*(long *)(piVar26 + -2) == *(long *)PTR_DAT_08794380) {
            puVar8 = (undefined8 *)(lVar19 + (long)*piVar26 * 0x10 + 0x138);
            goto LAB_04a366a0;
          }
          uVar24 = uVar24 - 1;
          piVar26 = piVar26 + 4;
        } while (uVar24 != 0);
      }
      plVar15 = (long *)0x0;
      puVar8 = (undefined8 *)func_0x03b70e70(plVar30);
LAB_04a366a0:
      (*(code *)*puVar8)(plVar30,puVar8[1]);
    }
    if (lVar18 == 0) {
      return plVar28;
    }
    auVar44 = func_0x03b38d10(lVar18);
    uStack_3c8 = auVar44._0_8_;
    plVar28 = (long *)0x7fffffff;
    if (auVar44._8_4_ != 1) goto LAB_04a3673c;
    plVar30 = (long *)func_0x0825eb20(uStack_3c8);
    lVar18 = *plVar30;
    lStack_3b8 = lVar18;
    func_0x0825eb30();
    pplVar21 = pplStack_3b0;
  } while( true );
LAB_04a3962c:
  func_0x036906d4((undefined1 *)((long)puVar3 + -0x1d0));
  if (*(long *)(lVar18 + 0x28) == *(long *)((long)puVar3 + -0x1b8)) {
    func_0x03c2743c(param_4);
  }
  goto LAB_04a3964c;
  while( true ) {
    uVar24 = uVar24 - 1;
    piVar26 = piVar26 + 4;
    if (uVar24 == 0) break;
LAB_04a398fc:
    if (*(long *)(piVar26 + -2) == lVar19) {
      puVar8 = (undefined8 *)(lVar20 + (long)*piVar26 * 0x10 + 0x138);
      goto LAB_04a3995c;
    }
  }
LAB_04a39914:
  plVar15 = (long *)0x0;
  puVar8 = (undefined8 *)func_0x03b70e70(plVar11);
LAB_04a3995c:
  plVar31 = (long *)(*(code *)*puVar8)(plVar11,puVar8[1]);
  puVar36 = (undefined *)0xb;
  goto LAB_04a39974;
  while( true ) {
    uVar24 = uVar24 - 1;
    piVar26 = piVar26 + 4;
    if (uVar24 == 0) break;
LAB_04a39d98:
    if (*(long *)(piVar26 + -2) == lVar19) {
      lVar19 = lVar20 + (long)*piVar26 * 0x10 + 0x138;
      goto LAB_04a39e08;
    }
  }
LAB_04a39db0:
  lVar19 = func_0x03b70e70(plVar7,lVar19,0);
LAB_04a39e08:
  lVar19 = *(long *)(lVar19 + 8);
  plVar38[-0x16] = (long)puVar33;
  (**(code **)(lVar19 + 0x10))(*(undefined8 *)(lVar19 + 8),lVar19,plVar7,plVar38 + -0x16,puVar33);
  plVar7 = (long *)func_0x0825ebf0(puVar34,puVar33,uVar27);
  iVar4 = 0xb;
LAB_04a39e3c:
  pplVar37 = (long **)0x0;
  plVar28 = plVar38 + -0x19;
  do {
    plVar28 = (long *)*plVar28;
    if (plVar28 != (long *)0x0) {
      lVar19 = *plVar28;
      uVar24 = (ulong)*(ushort *)(lVar19 + 0x12e);
      if (uVar24 != 0) {
        piVar26 = (int *)(*(long *)(lVar19 + 0xb0) + 8);
        do {
          if (*(long *)(piVar26 + -2) == *(long *)PTR_DAT_08794380) {
            puVar8 = (undefined8 *)(lVar19 + (long)*piVar26 * 0x10 + 0x138);
            goto LAB_04a39e9c;
          }
          uVar24 = uVar24 - 1;
          piVar26 = piVar26 + 4;
        } while (uVar24 != 0);
      }
      puVar8 = (undefined8 *)func_0x03b70e70(plVar28,*(long *)PTR_DAT_08794380,0);
LAB_04a39e9c:
      plVar7 = (long *)(*(code *)*puVar8)(plVar28,puVar8[1]);
    }
    if (pplVar37 == (long **)0x0) {
      if (iVar4 == 0) goto LAB_04a39ec0;
      if (iVar4 == 0xb) {
        func_0x0825ebf0(puVar33,puVar34,uVar27);
        puVar33 = puVar34;
        goto LAB_04a39efc;
      }
      if (iVar4 != 5) goto LAB_04a39f04;
      goto LAB_04a39ec0;
    }
LAB_04a39f60:
    if (*(long *)(lVar18 + 0x28) != plVar38[-0x15]) goto LAB_04a39fe4;
    func_0x03b38d10(pplVar37);
LAB_04a39f78:
    if (*(long *)(lVar18 + 0x28) != plVar38[-0x15]) goto LAB_04a39fe4;
    auVar44 = func_0x03b38d18();
    if (auVar44._8_4_ != 1) break;
    puVar8 = (undefined8 *)func_0x0825eb20(auVar44._0_8_);
    pplVar37 = (long **)*puVar8;
    plVar38[-0x18] = (long)pplVar37;
    plVar7 = (long *)func_0x0825eb30();
    plVar28 = (long *)plVar38[-0x17];
    iVar4 = 0;
  } while( true );
  func_0x036906d4(plVar38 + -0x18);
  if (*(long *)(lVar18 + 0x28) == plVar38[-0x15]) {
    func_0x03c2743c(auVar44._0_8_);
  }
  goto LAB_04a39fe4;
LAB_04a39a74:
  func_0x036906d4(plVar38 + -8);
  func_0x03c2743c(lVar19);
  auVar40 = func_0x03690690();
  plVar11 = auVar40._0_8_;
  plVar38[-0x14] = (long)((long)puVar3 + -0x1b0);
  plVar38[-0x13] = 0x4a39a88;
  plVar38[-0x12] = lVar18;
  plVar38[-0x10] = (long)plVar28;
  plVar38[-0xf] = (long)plVar32;
  plVar38[-0xe] = (long)plVar7;
  plVar38[-0xd] = (long)param_4;
  plVar38[-0xc] = (long)puVar36;
  plVar38[-0xb] = (long)plVar30;
  plVar38[-10] = (long)plVar31;
  plVar38[-9] = lVar19;
  lVar18 = tpidr_el0;
  uVar24 = auVar40._8_8_ & 0xffffffff;
  plVar38[-0x15] = *(long *)(lVar18 + 0x28);
  plVar7 = pplVar37[7];
  if (plVar7 == (long *)0x0) {
    func_0x03b38a70(PTR_DAT_08794380);
    func_0x03b38a70(PTR_DAT_08794a08);
    plVar7 = pplVar37[7];
    if (plVar7 == (long *)0x0) {
      func_0x03b70b90(pplVar37);
      plVar7 = pplVar37[7];
    }
  }
  uVar27 = (ulong)*(uint *)(plVar7[5] + 0xfc);
  uVar25 = uVar27 + 0xf & 0x1fffffff0;
  puVar33 = (undefined1 *)((long)plVar38 + (-0xd0 - uVar25));
  plVar38[-0x19] = 0;
  puVar34 = puVar33 + -uVar25;
  func_0x0825ec00(puVar34,0,uVar27);
  if (plVar11 == (long *)0x0) {
    uVar9 = func_0x03b38a84(PTR_DAT_087a23f0);
    if (*(long *)(lVar18 + 0x28) == plVar38[-0x15]) {
      uVar9 = func_0x07072930(uVar9,0);
      func_0x03b38bdc(uVar9,pplVar37);
      goto LAB_04a39f60;
    }
    goto LAB_04a39fe4;
  }
  iVar4 = auVar40._8_4_;
  if (iVar4 < 0) {
LAB_04a39ec0:
    func_0x0825ec00(puVar33,0,uVar27);
    plVar7 = (long *)func_0x0825ec00(plVar15,0,uVar27);
  }
  else {
    lVar19 = plVar7[1];
    if ((*(ushort *)(lVar19 + 0x135) & 1) == 0) {
      lVar19 = func_0x03b70b34(lVar19);
    }
    plVar7 = (long *)func_0x03b38bf0(plVar11,lVar19);
    if (plVar7 == (long *)0x0) {
      lVar19 = *pplVar37[7];
      if ((*(ushort *)(lVar19 + 0x135) & 1) == 0) {
        lVar19 = func_0x03b70b34(lVar19);
      }
      lVar20 = *plVar11;
      uVar25 = (ulong)*(ushort *)(lVar20 + 0x12e);
      if (uVar25 != 0) {
        piVar26 = (int *)(*(long *)(lVar20 + 0xb0) + 8);
        do {
          if (*(long *)(piVar26 + -2) == lVar19) {
            puVar8 = (undefined8 *)(lVar20 + (long)*piVar26 * 0x10 + 0x138);
            goto LAB_04a39ca8;
          }
          uVar25 = uVar25 - 1;
          piVar26 = piVar26 + 4;
        } while (uVar25 != 0);
      }
      puVar8 = (undefined8 *)func_0x03b70e70(plVar11,lVar19,0);
LAB_04a39ca8:
      plVar7 = (long *)(*(code *)*puVar8)(plVar11,puVar8[1]);
      puVar36 = PTR_DAT_08794a08;
      plVar38[-0x19] = (long)plVar7;
      plVar38[-0x18] = 0;
      plVar38[-0x17] = (long)(plVar38 + -0x19);
      if (plVar7 != (long *)0x0) {
        do {
          lVar19 = *plVar7;
          uVar25 = (ulong)*(ushort *)(lVar19 + 0x12e);
          if (uVar25 != 0) {
            piVar26 = (int *)(*(long *)(lVar19 + 0xb0) + 8);
            do {
              if (*(long *)(piVar26 + -2) == *(long *)puVar36) {
                puVar8 = (undefined8 *)(lVar19 + (long)*piVar26 * 0x10 + 0x138);
                goto LAB_04a39d1c;
              }
              uVar25 = uVar25 - 1;
              piVar26 = piVar26 + 4;
            } while (uVar25 != 0);
          }
          puVar8 = (undefined8 *)func_0x03b70e70(plVar7,*(long *)puVar36,0);
LAB_04a39d1c:
          plVar7 = (long *)(*(code *)*puVar8)(plVar7,puVar8[1]);
          if (((ulong)plVar7 & 1) == 0) goto LAB_04a39d50;
          if ((int)uVar24 == 0) {
            plVar7 = (long *)plVar38[-0x19];
            if (plVar7 == (long *)0x0) goto LAB_04a39f78;
            lVar19 = pplVar37[7][7];
            if ((*(ushort *)(lVar19 + 0x135) & 1) == 0) {
              lVar19 = func_0x03b70b34(lVar19);
            }
            lVar20 = *plVar7;
            uVar24 = (ulong)*(ushort *)(lVar20 + 0x12e);
            if (uVar24 == 0) goto LAB_04a39db0;
            piVar26 = (int *)(*(long *)(lVar20 + 0xb0) + 8);
            goto LAB_04a39d98;
          }
          plVar7 = (long *)plVar38[-0x19];
          uVar24 = (ulong)((int)uVar24 - 1);
        } while (plVar7 != (long *)0x0);
      }
      if (*(long *)(lVar18 + 0x28) == plVar38[-0x15]) {
        plVar7 = (long *)func_0x03b38d18();
LAB_04a39d50:
        iVar4 = 5;
        goto LAB_04a39e3c;
      }
      goto LAB_04a39fe4;
    }
    lVar19 = pplVar37[7][2];
    if ((*(ushort *)(lVar19 + 0x135) & 1) == 0) {
      lVar19 = func_0x03b70b34(lVar19);
    }
    lVar20 = *plVar7;
    uVar24 = (ulong)*(ushort *)(lVar20 + 0x12e);
    if (uVar24 != 0) {
      piVar26 = (int *)(*(long *)(lVar20 + 0xb0) + 8);
      do {
        if (*(long *)(piVar26 + -2) == lVar19) {
          puVar8 = (undefined8 *)(lVar20 + (long)*piVar26 * 0x10 + 0x138);
          goto LAB_04a39c28;
        }
        uVar24 = uVar24 - 1;
        piVar26 = piVar26 + 4;
      } while (uVar24 != 0);
    }
    puVar8 = (undefined8 *)func_0x03b70e70(plVar7,lVar19,0);
LAB_04a39c28:
    iVar6 = (*(code *)*puVar8)(plVar7,puVar8[1]);
    if (iVar6 <= iVar4) goto LAB_04a39ec0;
    lVar19 = pplVar37[7][1];
    if ((*(ushort *)(lVar19 + 0x135) & 1) == 0) {
      lVar19 = func_0x03b70b34(lVar19);
    }
    *(int *)(plVar38 + -0x16) = iVar4;
    lVar20 = *plVar7;
    uVar24 = (ulong)*(ushort *)(lVar20 + 0x12e);
    if (uVar24 != 0) {
      piVar26 = (int *)(*(long *)(lVar20 + 0xb0) + 8);
      do {
        if (*(long *)(piVar26 + -2) == lVar19) {
          lVar19 = lVar20 + (long)*piVar26 * 0x10 + 0x138;
          goto LAB_04a39dcc;
        }
        uVar24 = uVar24 - 1;
        piVar26 = piVar26 + 4;
      } while (uVar24 != 0);
    }
    lVar19 = func_0x03b70e70(plVar7,lVar19,0);
LAB_04a39dcc:
    plVar38[-0x17] = (long)puVar33;
    lVar19 = *(long *)(lVar19 + 8);
    plVar38[-0x18] = (long)(plVar38 + -0x16);
    (**(code **)(lVar19 + 0x10))(*(undefined8 *)(lVar19 + 8),lVar19,plVar7,plVar38 + -0x18,puVar33);
LAB_04a39efc:
    plVar7 = (long *)func_0x0825ebf0(plVar15,puVar33,uVar27);
  }
LAB_04a39f04:
  if (*(long *)(lVar18 + 0x28) == plVar38[-0x15]) {
    return plVar7;
  }
LAB_04a39fe4:
  func_0x0825ec60();
  lVar18 = func_0x03690690();
  *(undefined8 *)(puVar34 + -0x10) = 0x4a39fec;
  *(long **)(puVar34 + -8) = plVar15;
  lVar19 = *(long *)(lVar18 + 0x38);
  if (lVar19 == 0) {
    func_0x03b70b90(lVar18);
    lVar19 = *(long *)(lVar18 + 0x38);
  }
  lVar19 = *(long *)(lVar19 + 0x10);
  if ((*(ushort *)(lVar19 + 0x135) & 1) == 0) {
    lVar19 = func_0x03b70b34();
  }
  if (*(int *)(lVar19 + 0xe4) == 0) {
    func_0x03b38bec();
  }
  lVar18 = *(long *)(*(long *)(lVar18 + 0x38) + 0x10);
  if ((*(ushort *)(lVar18 + 0x135) & 1) == 0) {
    lVar18 = func_0x03b70b34();
  }
  return (long *)**(undefined8 **)(lVar18 + 0xb8);
LAB_04a3673c:
  func_0x036906d4(&lStack_3b8);
  func_0x03c2743c(uStack_3c8);
  auVar40 = func_0x03690690();
  plVar31 = auVar40._8_8_;
  plVar32 = auVar40._0_8_;
  uStack_400 = 0x4a36750;
  puStack_3f0 = (undefined *)pplVar37;
  uStack_3d0 = 0x7fffffff;
  plVar28 = plVar15;
  puStack_3e8 = puVar36;
  plStack_3e0 = plVar7;
  plStack_3d8 = plVar30;
  if (plVar15[7] == 0) {
    func_0x03b38a70(PTR_DAT_08794380);
    func_0x03b38a70(PTR_DAT_08794a08);
    if (plVar15[7] == 0) {
      func_0x03b70b90(plVar15);
    }
  }
  plStack_3f8 = (long *)0x0;
  if (plVar32 == (long *)0x0) {
LAB_04a369e8:
    puVar35 = PTR_DAT_087a23f0;
    plVar32 = plVar7;
  }
  else {
    if (plVar31 != (long *)0x0) {
      lVar18 = *(long *)plVar15[7];
      if ((*(ushort *)(lVar18 + 0x135) & 1) == 0) {
        lVar18 = func_0x03b70b34(lVar18);
      }
      lVar19 = *plVar32;
      uVar24 = (ulong)*(ushort *)(lVar19 + 0x12e);
      if (uVar24 != 0) {
        piVar26 = (int *)(*(long *)(lVar19 + 0xb0) + 8);
        do {
          if (*(long *)(piVar26 + -2) == lVar18) {
            puVar8 = (undefined8 *)(lVar19 + (long)*piVar26 * 0x10 + 0x138);
            goto LAB_04a36814;
          }
          uVar24 = uVar24 - 1;
          piVar26 = piVar26 + 4;
        } while (uVar24 != 0);
      }
      plVar28 = (long *)0x0;
      puVar8 = (undefined8 *)func_0x03b70e70(plVar32);
LAB_04a36814:
      plStack_3f8 = (long *)(*(code *)*puVar8)(plVar32,puVar8[1]);
      puVar36 = PTR_DAT_08794a08;
      pplStack_408 = &plStack_3f8;
      plVar30 = (long *)0x0;
      plStack_410 = (long *)0x0;
      pplVar37 = (long **)0x7fffffff;
      while (plVar7 = plStack_3f8, plStack_3f8 != (long *)0x0) {
        lVar18 = *plStack_3f8;
        uVar24 = (ulong)*(ushort *)(lVar18 + 0x12e);
        if (uVar24 != 0) {
          piVar26 = (int *)(*(long *)(lVar18 + 0xb0) + 8);
          do {
            if (*(long *)(piVar26 + -2) == *(long *)puVar36) {
              puVar8 = (undefined8 *)(lVar18 + (long)*piVar26 * 0x10 + 0x138);
              goto LAB_04a36890;
            }
            uVar24 = uVar24 - 1;
            piVar26 = piVar26 + 4;
          } while (uVar24 != 0);
        }
        plVar28 = (long *)0x0;
        puVar8 = (undefined8 *)func_0x03b70e70(plStack_3f8);
LAB_04a36890:
        uVar24 = (*(code *)*puVar8)(plVar7,puVar8[1]);
        plVar32 = plStack_3f8;
        if ((uVar24 & 1) == 0) {
          plVar15 = (long *)0x0;
          pplVar21 = &plStack_3f8;
          goto LAB_04a36958;
        }
        plVar7 = plStack_3f8;
        if (plStack_3f8 == (long *)0x0) goto LAB_04a369e4;
        lVar18 = *(long *)(plVar15[7] + 0x18);
        if ((*(ushort *)(lVar18 + 0x135) & 1) == 0) {
          lVar18 = func_0x03b70b34(lVar18);
        }
        lVar19 = *plVar32;
        uVar24 = (ulong)*(ushort *)(lVar19 + 0x12e);
        if (uVar24 != 0) {
          piVar26 = (int *)(*(long *)(lVar19 + 0xb0) + 8);
          do {
            if (*(long *)(piVar26 + -2) == lVar18) {
              puVar8 = (undefined8 *)(lVar19 + (long)*piVar26 * 0x10 + 0x138);
              goto LAB_04a36910;
            }
            uVar24 = uVar24 - 1;
            piVar26 = piVar26 + 4;
          } while (uVar24 != 0);
        }
        puVar8 = (undefined8 *)func_0x03b70e70(plVar32,lVar18,0);
LAB_04a36910:
        auVar40 = (*(code *)*puVar8)(plVar32,puVar8[1]);
        plVar28 = auVar40._8_8_;
        param_4 = (long **)plVar31[5];
        uVar24 = (*(code *)plVar31[3])(plVar31[8],auVar40._0_8_);
        if ((uVar24 & 1) != 0) {
          if ((int)plVar30 == 0x7fffffff) goto LAB_04a36a18;
          plVar30 = (long *)(ulong)((int)plVar30 + 1);
        }
      }
      func_0x03b38d18();
LAB_04a369e4:
      func_0x03b38d18();
      goto LAB_04a369e8;
    }
    puVar35 = PTR_DAT_087cfea8;
    plVar32 = plVar7;
  }
  uVar9 = func_0x03b38a84(puVar35);
  uVar9 = func_0x07072930(uVar9,0);
  func_0x03b38bdc(uVar9,plVar15);
  while( true ) {
    func_0x03b38d10(plVar15);
LAB_04a36a18:
    uVar9 = func_0x03b38d28();
    auVar44 = func_0x03b38bdc(uVar9,plVar15);
    uStack_420 = auVar44._0_8_;
    plVar30 = (long *)0x7fffffff;
    if (auVar44._8_4_ != 1) break;
    puVar8 = (undefined8 *)func_0x0825eb20(uStack_420);
    plVar15 = (long *)*puVar8;
    plStack_410 = plVar15;
    func_0x0825eb30();
    pplVar21 = pplStack_408;
    plVar7 = plVar32;
LAB_04a36958:
    plVar31 = *pplVar21;
    if (plVar31 != (long *)0x0) {
      lVar18 = *plVar31;
      uVar24 = (ulong)*(ushort *)(lVar18 + 0x12e);
      if (uVar24 != 0) {
        piVar26 = (int *)(*(long *)(lVar18 + 0xb0) + 8);
        do {
          if (*(long *)(piVar26 + -2) == *(long *)PTR_DAT_08794380) {
            puVar8 = (undefined8 *)(lVar18 + (long)*piVar26 * 0x10 + 0x138);
            goto LAB_04a369b4;
          }
          uVar24 = uVar24 - 1;
          piVar26 = piVar26 + 4;
        } while (uVar24 != 0);
      }
      plVar28 = (long *)0x0;
      puVar8 = (undefined8 *)func_0x03b70e70(plVar31);
LAB_04a369b4:
      (*(code *)*puVar8)(plVar31,puVar8[1]);
    }
    plVar32 = plVar7;
    if (plVar15 == (long *)0x0) {
      return plVar30;
    }
  }
  func_0x036906d4(&plStack_410);
  func_0x03c2743c(uStack_420);
  auVar40 = func_0x03690690();
  plVar30 = auVar40._8_8_;
  plVar15 = auVar40._0_8_;
  uStack_450 = 0x4a36a80;
  uStack_418 = 0x7fffffff;
  plVar7 = plVar28;
  puStack_440 = (undefined *)pplVar37;
  puStack_438 = puVar36;
  plStack_430 = plVar32;
  plStack_428 = plVar31;
  if (plVar28[7] == 0) {
    func_0x03b38a70(PTR_DAT_08794380);
    func_0x03b38a70(PTR_DAT_08794a08);
    if (plVar28[7] == 0) {
      func_0x03b70b90(plVar28);
    }
  }
  plStack_448 = (long *)0x0;
  if (plVar15 == (long *)0x0) {
LAB_04a36d18:
    puVar35 = PTR_DAT_087a23f0;
    plVar31 = plVar32;
  }
  else {
    if (plVar30 != (long *)0x0) {
      lVar18 = *(long *)plVar28[7];
      if ((*(ushort *)(lVar18 + 0x135) & 1) == 0) {
        lVar18 = func_0x03b70b34(lVar18);
      }
      lVar19 = *plVar15;
      uVar24 = (ulong)*(ushort *)(lVar19 + 0x12e);
      if (uVar24 != 0) {
        piVar26 = (int *)(*(long *)(lVar19 + 0xb0) + 8);
        do {
          if (*(long *)(piVar26 + -2) == lVar18) {
            puVar8 = (undefined8 *)(lVar19 + (long)*piVar26 * 0x10 + 0x138);
            goto LAB_04a36b44;
          }
          uVar24 = uVar24 - 1;
          piVar26 = piVar26 + 4;
        } while (uVar24 != 0);
      }
      plVar7 = (long *)0x0;
      puVar8 = (undefined8 *)func_0x03b70e70(plVar15);
LAB_04a36b44:
      plStack_448 = (long *)(*(code *)*puVar8)(plVar15,puVar8[1]);
      puVar36 = PTR_DAT_08794a08;
      pplStack_458 = &plStack_448;
      plVar15 = (long *)0x0;
      plStack_460 = (long *)0x0;
      pplVar37 = (long **)0x7fffffff;
      while (plVar32 = plStack_448, plStack_448 != (long *)0x0) {
        lVar18 = *plStack_448;
        uVar24 = (ulong)*(ushort *)(lVar18 + 0x12e);
        if (uVar24 != 0) {
          piVar26 = (int *)(*(long *)(lVar18 + 0xb0) + 8);
          do {
            if (*(long *)(piVar26 + -2) == *(long *)puVar36) {
              puVar8 = (undefined8 *)(lVar18 + (long)*piVar26 * 0x10 + 0x138);
              goto LAB_04a36bc0;
            }
            uVar24 = uVar24 - 1;
            piVar26 = piVar26 + 4;
          } while (uVar24 != 0);
        }
        plVar7 = (long *)0x0;
        puVar8 = (undefined8 *)func_0x03b70e70(plStack_448);
LAB_04a36bc0:
        uVar24 = (*(code *)*puVar8)(plVar32,puVar8[1]);
        plVar31 = plStack_448;
        if ((uVar24 & 1) == 0) {
          plVar28 = (long *)0x0;
          pplVar21 = &plStack_448;
          goto LAB_04a36c88;
        }
        plVar32 = plStack_448;
        if (plStack_448 == (long *)0x0) goto LAB_04a36d14;
        lVar18 = *(long *)(plVar28[7] + 0x18);
        if ((*(ushort *)(lVar18 + 0x135) & 1) == 0) {
          lVar18 = func_0x03b70b34(lVar18);
        }
        lVar19 = *plVar31;
        uVar24 = (ulong)*(ushort *)(lVar19 + 0x12e);
        if (uVar24 != 0) {
          piVar26 = (int *)(*(long *)(lVar19 + 0xb0) + 8);
          do {
            if (*(long *)(piVar26 + -2) == lVar18) {
              puVar8 = (undefined8 *)(lVar19 + (long)*piVar26 * 0x10 + 0x138);
              goto LAB_04a36c40;
            }
            uVar24 = uVar24 - 1;
            piVar26 = piVar26 + 4;
          } while (uVar24 != 0);
        }
        puVar8 = (undefined8 *)func_0x03b70e70(plVar31,lVar18,0);
LAB_04a36c40:
        auVar40 = (*(code *)*puVar8)(plVar31,puVar8[1]);
        plVar7 = auVar40._8_8_;
        param_4 = (long **)plVar30[5];
        uVar24 = (*(code *)plVar30[3])(plVar30[8],auVar40._0_8_);
        if ((uVar24 & 1) != 0) {
          if ((int)plVar15 == 0x7fffffff) goto LAB_04a36d48;
          plVar15 = (long *)(ulong)((int)plVar15 + 1);
        }
      }
      func_0x03b38d18();
LAB_04a36d14:
      func_0x03b38d18();
      goto LAB_04a36d18;
    }
    puVar35 = PTR_DAT_087cfea8;
    plVar31 = plVar32;
  }
  uVar9 = func_0x03b38a84(puVar35);
  uVar9 = func_0x07072930(uVar9,0);
  func_0x03b38bdc(uVar9,plVar28);
  while( true ) {
    func_0x03b38d10(plVar28);
LAB_04a36d48:
    uVar9 = func_0x03b38d28();
    auVar44 = func_0x03b38bdc(uVar9,plVar28);
    uStack_470 = auVar44._0_8_;
    plVar15 = (long *)0x7fffffff;
    if (auVar44._8_4_ != 1) break;
    puVar8 = (undefined8 *)func_0x0825eb20(uStack_470);
    plVar28 = (long *)*puVar8;
    plStack_460 = plVar28;
    func_0x0825eb30();
    pplVar21 = pplStack_458;
    plVar32 = plVar31;
LAB_04a36c88:
    plVar30 = *pplVar21;
    if (plVar30 != (long *)0x0) {
      lVar18 = *plVar30;
      uVar24 = (ulong)*(ushort *)(lVar18 + 0x12e);
      if (uVar24 != 0) {
        piVar26 = (int *)(*(long *)(lVar18 + 0xb0) + 8);
        do {
          if (*(long *)(piVar26 + -2) == *(long *)PTR_DAT_08794380) {
            puVar8 = (undefined8 *)(lVar18 + (long)*piVar26 * 0x10 + 0x138);
            goto LAB_04a36ce4;
          }
          uVar24 = uVar24 - 1;
          piVar26 = piVar26 + 4;
        } while (uVar24 != 0);
      }
      plVar7 = (long *)0x0;
      puVar8 = (undefined8 *)func_0x03b70e70(plVar30);
LAB_04a36ce4:
      (*(code *)*puVar8)(plVar30,puVar8[1]);
    }
    plVar31 = plVar32;
    if (plVar28 == (long *)0x0) {
      return plVar15;
    }
  }
  func_0x036906d4(&plStack_460);
  func_0x03c2743c(uStack_470);
  auVar40 = func_0x03690690();
  plVar32 = auVar40._8_8_;
  plVar15 = auVar40._0_8_;
  uStack_4a0 = 0x4a36db0;
  uStack_468 = 0x7fffffff;
  plVar28 = plVar7;
  puStack_490 = (undefined *)pplVar37;
  puStack_488 = puVar36;
  plStack_480 = plVar31;
  plStack_478 = plVar30;
  if (plVar7[7] == 0) {
    func_0x03b38a70(PTR_DAT_08794380);
    func_0x03b38a70(PTR_DAT_08794a08);
    if (plVar7[7] == 0) {
      func_0x03b70b90(plVar7);
    }
  }
  plStack_498 = (long *)0x0;
  if (plVar15 == (long *)0x0) {
LAB_04a3703c:
    puVar35 = PTR_DAT_087a23f0;
    plVar30 = plVar31;
  }
  else {
    if (plVar32 != (long *)0x0) {
      lVar18 = *(long *)plVar7[7];
      if ((*(ushort *)(lVar18 + 0x135) & 1) == 0) {
        lVar18 = func_0x03b70b34(lVar18);
      }
      lVar19 = *plVar15;
      uVar24 = (ulong)*(ushort *)(lVar19 + 0x12e);
      if (uVar24 != 0) {
        piVar26 = (int *)(*(long *)(lVar19 + 0xb0) + 8);
        do {
          if (*(long *)(piVar26 + -2) == lVar18) {
            puVar8 = (undefined8 *)(lVar19 + (long)*piVar26 * 0x10 + 0x138);
            goto LAB_04a36e74;
          }
          uVar24 = uVar24 - 1;
          piVar26 = piVar26 + 4;
        } while (uVar24 != 0);
      }
      plVar28 = (long *)0x0;
      puVar8 = (undefined8 *)func_0x03b70e70(plVar15);
LAB_04a36e74:
      plStack_498 = (long *)(*(code *)*puVar8)(plVar15,puVar8[1]);
      puVar36 = PTR_DAT_08794a08;
      pplStack_4a8 = &plStack_498;
      plVar15 = (long *)0x0;
      plStack_4b0 = (long *)0x0;
      pplVar37 = (long **)0x7fffffff;
      while (plVar31 = plStack_498, plStack_498 != (long *)0x0) {
        lVar18 = *plStack_498;
        uVar24 = (ulong)*(ushort *)(lVar18 + 0x12e);
        if (uVar24 != 0) {
          piVar26 = (int *)(*(long *)(lVar18 + 0xb0) + 8);
          do {
            if (*(long *)(piVar26 + -2) == *(long *)puVar36) {
              puVar8 = (undefined8 *)(lVar18 + (long)*piVar26 * 0x10 + 0x138);
              goto LAB_04a36ef0;
            }
            uVar24 = uVar24 - 1;
            piVar26 = piVar26 + 4;
          } while (uVar24 != 0);
        }
        plVar28 = (long *)0x0;
        puVar8 = (undefined8 *)func_0x03b70e70(plStack_498);
LAB_04a36ef0:
        uVar24 = (*(code *)*puVar8)(plVar31,puVar8[1]);
        plVar30 = plStack_498;
        if ((uVar24 & 1) == 0) {
          plVar7 = (long *)0x0;
          pplVar21 = &plStack_498;
          goto LAB_04a36fac;
        }
        plVar31 = plStack_498;
        if (plStack_498 == (long *)0x0) goto LAB_04a37038;
        lVar18 = *(long *)(plVar7[7] + 0x18);
        if ((*(ushort *)(lVar18 + 0x135) & 1) == 0) {
          lVar18 = func_0x03b70b34(lVar18);
        }
        lVar19 = *plVar30;
        uVar24 = (ulong)*(ushort *)(lVar19 + 0x12e);
        if (uVar24 != 0) {
          piVar26 = (int *)(*(long *)(lVar19 + 0xb0) + 8);
          do {
            if (*(long *)(piVar26 + -2) == lVar18) {
              puVar8 = (undefined8 *)(lVar19 + (long)*piVar26 * 0x10 + 0x138);
              goto LAB_04a36f70;
            }
            uVar24 = uVar24 - 1;
            piVar26 = piVar26 + 4;
          } while (uVar24 != 0);
        }
        puVar8 = (undefined8 *)func_0x03b70e70(plVar30,lVar18,0);
LAB_04a36f70:
        uVar5 = (*(code *)*puVar8)(plVar30,puVar8[1]);
        plVar28 = (long *)plVar32[5];
        uVar24 = (*(code *)plVar32[3])(plVar32[8],uVar5);
        if ((uVar24 & 1) != 0) {
          if ((int)plVar15 == 0x7fffffff) goto LAB_04a3706c;
          plVar15 = (long *)(ulong)((int)plVar15 + 1);
        }
      }
      func_0x03b38d18();
LAB_04a37038:
      func_0x03b38d18();
      goto LAB_04a3703c;
    }
    puVar35 = PTR_DAT_087cfea8;
    plVar30 = plVar31;
  }
  uVar9 = func_0x03b38a84(puVar35);
  uVar9 = func_0x07072930(uVar9,0);
  func_0x03b38bdc(uVar9,plVar7);
  while( true ) {
    func_0x03b38d10(plVar7);
LAB_04a3706c:
    uVar9 = func_0x03b38d28();
    auVar44 = func_0x03b38bdc(uVar9,plVar7);
    uStack_4c0 = auVar44._0_8_;
    plVar15 = (long *)0x7fffffff;
    if (auVar44._8_4_ != 1) break;
    puVar8 = (undefined8 *)func_0x0825eb20(uStack_4c0);
    plVar7 = (long *)*puVar8;
    plStack_4b0 = plVar7;
    func_0x0825eb30();
    pplVar21 = pplStack_4a8;
    plVar31 = plVar30;
LAB_04a36fac:
    plVar32 = *pplVar21;
    if (plVar32 != (long *)0x0) {
      lVar18 = *plVar32;
      uVar24 = (ulong)*(ushort *)(lVar18 + 0x12e);
      if (uVar24 != 0) {
        piVar26 = (int *)(*(long *)(lVar18 + 0xb0) + 8);
        do {
          if (*(long *)(piVar26 + -2) == *(long *)PTR_DAT_08794380) {
            puVar8 = (undefined8 *)(lVar18 + (long)*piVar26 * 0x10 + 0x138);
            goto LAB_04a37008;
          }
          uVar24 = uVar24 - 1;
          piVar26 = piVar26 + 4;
        } while (uVar24 != 0);
      }
      plVar28 = (long *)0x0;
      puVar8 = (undefined8 *)func_0x03b70e70(plVar32);
LAB_04a37008:
      (*(code *)*puVar8)(plVar32,puVar8[1]);
    }
    plVar30 = plVar31;
    if (plVar7 == (long *)0x0) {
      return plVar15;
    }
  }
  func_0x036906d4(&plStack_4b0);
  func_0x03c2743c(uStack_4c0);
  auVar40 = func_0x03690690();
  plVar31 = auVar40._8_8_;
  plVar15 = auVar40._0_8_;
  uStack_4f0 = 0x4a370d4;
  uStack_4b8 = 0x7fffffff;
  plVar7 = plVar28;
  puStack_4e0 = (undefined *)pplVar37;
  puStack_4d8 = puVar36;
  plStack_4d0 = plVar30;
  plStack_4c8 = plVar32;
  if (plVar28[7] == 0) {
    func_0x03b38a70(PTR_DAT_08794380);
    func_0x03b38a70(PTR_DAT_08794a08);
    if (plVar28[7] == 0) {
      func_0x03b70b90(plVar28);
    }
  }
  plStack_4e8 = (long *)0x0;
  if (plVar15 == (long *)0x0) {
LAB_04a37360:
    puVar35 = PTR_DAT_087a23f0;
    plVar32 = plVar30;
  }
  else {
    if (plVar31 != (long *)0x0) {
      lVar18 = *(long *)plVar28[7];
      if ((*(ushort *)(lVar18 + 0x135) & 1) == 0) {
        lVar18 = func_0x03b70b34(lVar18);
      }
      lVar19 = *plVar15;
      uVar24 = (ulong)*(ushort *)(lVar19 + 0x12e);
      if (uVar24 != 0) {
        piVar26 = (int *)(*(long *)(lVar19 + 0xb0) + 8);
        do {
          if (*(long *)(piVar26 + -2) == lVar18) {
            puVar8 = (undefined8 *)(lVar19 + (long)*piVar26 * 0x10 + 0x138);
            goto LAB_04a37198;
          }
          uVar24 = uVar24 - 1;
          piVar26 = piVar26 + 4;
        } while (uVar24 != 0);
      }
      plVar7 = (long *)0x0;
      puVar8 = (undefined8 *)func_0x03b70e70(plVar15);
LAB_04a37198:
      plStack_4e8 = (long *)(*(code *)*puVar8)(plVar15,puVar8[1]);
      puVar36 = PTR_DAT_08794a08;
      pplStack_4f8 = &plStack_4e8;
      plVar15 = (long *)0x0;
      plStack_500 = (long *)0x0;
      pplVar37 = (long **)0x7fffffff;
      while (plVar30 = plStack_4e8, plStack_4e8 != (long *)0x0) {
        lVar18 = *plStack_4e8;
        uVar24 = (ulong)*(ushort *)(lVar18 + 0x12e);
        if (uVar24 != 0) {
          piVar26 = (int *)(*(long *)(lVar18 + 0xb0) + 8);
          do {
            if (*(long *)(piVar26 + -2) == *(long *)puVar36) {
              puVar8 = (undefined8 *)(lVar18 + (long)*piVar26 * 0x10 + 0x138);
              goto LAB_04a37214;
            }
            uVar24 = uVar24 - 1;
            piVar26 = piVar26 + 4;
          } while (uVar24 != 0);
        }
        plVar7 = (long *)0x0;
        puVar8 = (undefined8 *)func_0x03b70e70(plStack_4e8);
LAB_04a37214:
        uVar24 = (*(code *)*puVar8)(plVar30,puVar8[1]);
        plVar32 = plStack_4e8;
        if ((uVar24 & 1) == 0) {
          plVar28 = (long *)0x0;
          pplVar21 = &plStack_4e8;
          goto LAB_04a372d0;
        }
        plVar30 = plStack_4e8;
        if (plStack_4e8 == (long *)0x0) goto LAB_04a3735c;
        lVar18 = *(long *)(plVar28[7] + 0x18);
        if ((*(ushort *)(lVar18 + 0x135) & 1) == 0) {
          lVar18 = func_0x03b70b34(lVar18);
        }
        lVar19 = *plVar32;
        uVar24 = (ulong)*(ushort *)(lVar19 + 0x12e);
        if (uVar24 != 0) {
          piVar26 = (int *)(*(long *)(lVar19 + 0xb0) + 8);
          do {
            if (*(long *)(piVar26 + -2) == lVar18) {
              puVar8 = (undefined8 *)(lVar19 + (long)*piVar26 * 0x10 + 0x138);
              goto LAB_04a37294;
            }
            uVar24 = uVar24 - 1;
            piVar26 = piVar26 + 4;
          } while (uVar24 != 0);
        }
        puVar8 = (undefined8 *)func_0x03b70e70(plVar32,lVar18,0);
LAB_04a37294:
        uVar5 = (*(code *)*puVar8)(plVar32,puVar8[1]);
        plVar7 = (long *)plVar31[5];
        uVar24 = (*(code *)plVar31[3])(plVar31[8],uVar5);
        if ((uVar24 & 1) != 0) {
          if ((int)plVar15 == 0x7fffffff) goto LAB_04a37390;
          plVar15 = (long *)(ulong)((int)plVar15 + 1);
        }
      }
      func_0x03b38d18();
LAB_04a3735c:
      func_0x03b38d18();
      goto LAB_04a37360;
    }
    puVar35 = PTR_DAT_087cfea8;
    plVar32 = plVar30;
  }
  uVar9 = func_0x03b38a84(puVar35);
  uVar9 = func_0x07072930(uVar9,0);
  func_0x03b38bdc(uVar9,plVar28);
  while( true ) {
    func_0x03b38d10(plVar28);
LAB_04a37390:
    uVar9 = func_0x03b38d28();
    auVar44 = func_0x03b38bdc(uVar9,plVar28);
    uStack_510 = auVar44._0_8_;
    plVar15 = (long *)0x7fffffff;
    if (auVar44._8_4_ != 1) break;
    puVar8 = (undefined8 *)func_0x0825eb20(uStack_510);
    plVar28 = (long *)*puVar8;
    plStack_500 = plVar28;
    func_0x0825eb30();
    pplVar21 = pplStack_4f8;
    plVar30 = plVar32;
LAB_04a372d0:
    plVar31 = *pplVar21;
    if (plVar31 != (long *)0x0) {
      lVar18 = *plVar31;
      uVar24 = (ulong)*(ushort *)(lVar18 + 0x12e);
      if (uVar24 != 0) {
        piVar26 = (int *)(*(long *)(lVar18 + 0xb0) + 8);
        do {
          if (*(long *)(piVar26 + -2) == *(long *)PTR_DAT_08794380) {
            puVar8 = (undefined8 *)(lVar18 + (long)*piVar26 * 0x10 + 0x138);
            goto LAB_04a3732c;
          }
          uVar24 = uVar24 - 1;
          piVar26 = piVar26 + 4;
        } while (uVar24 != 0);
      }
      plVar7 = (long *)0x0;
      puVar8 = (undefined8 *)func_0x03b70e70(plVar31);
LAB_04a3732c:
      (*(code *)*puVar8)(plVar31,puVar8[1]);
    }
    plVar32 = plVar30;
    if (plVar28 == (long *)0x0) {
      return plVar15;
    }
  }
  func_0x036906d4(&plStack_500);
  func_0x03c2743c(uStack_510);
  auVar40 = func_0x03690690();
  lVar18 = auVar40._8_8_;
  plVar15 = auVar40._0_8_;
  uStack_540 = 0x4a373f8;
  uStack_508 = 0x7fffffff;
  plVar28 = plVar7;
  puStack_530 = (undefined *)pplVar37;
  puStack_528 = puVar36;
  plStack_520 = plVar32;
  plStack_518 = plVar31;
  if (plVar7[7] == 0) {
    func_0x03b38a70(PTR_DAT_08794380);
    func_0x03b38a70(PTR_DAT_08794a08);
    if (plVar7[7] == 0) {
      func_0x03b70b90(plVar7);
    }
  }
  plStack_538 = (long *)0x0;
  if (plVar15 == (long *)0x0) {
LAB_04a37684:
    puVar36 = PTR_DAT_087a23f0;
  }
  else {
    if (lVar18 != 0) {
      lVar19 = *(long *)plVar7[7];
      if ((*(ushort *)(lVar19 + 0x135) & 1) == 0) {
        lVar19 = func_0x03b70b34(lVar19);
      }
      lVar20 = *plVar15;
      uVar24 = (ulong)*(ushort *)(lVar20 + 0x12e);
      if (uVar24 != 0) {
        piVar26 = (int *)(*(long *)(lVar20 + 0xb0) + 8);
        do {
          if (*(long *)(piVar26 + -2) == lVar19) {
            puVar8 = (undefined8 *)(lVar20 + (long)*piVar26 * 0x10 + 0x138);
            goto LAB_04a374bc;
          }
          uVar24 = uVar24 - 1;
          piVar26 = piVar26 + 4;
        } while (uVar24 != 0);
      }
      plVar28 = (long *)0x0;
      puVar8 = (undefined8 *)func_0x03b70e70(plVar15);
LAB_04a374bc:
      plStack_538 = (long *)(*(code *)*puVar8)(plVar15,puVar8[1]);
      puVar36 = PTR_DAT_08794a08;
      pplStack_548 = &plStack_538;
      plVar15 = (long *)0x0;
      plStack_550 = (long *)0x0;
      while (plVar30 = plStack_538, plStack_538 != (long *)0x0) {
        lVar19 = *plStack_538;
        uVar24 = (ulong)*(ushort *)(lVar19 + 0x12e);
        if (uVar24 != 0) {
          piVar26 = (int *)(*(long *)(lVar19 + 0xb0) + 8);
          do {
            if (*(long *)(piVar26 + -2) == *(long *)puVar36) {
              puVar8 = (undefined8 *)(lVar19 + (long)*piVar26 * 0x10 + 0x138);
              goto LAB_04a37538;
            }
            uVar24 = uVar24 - 1;
            piVar26 = piVar26 + 4;
          } while (uVar24 != 0);
        }
        plVar28 = (long *)0x0;
        puVar8 = (undefined8 *)func_0x03b70e70(plStack_538);
LAB_04a37538:
        uVar24 = (*(code *)*puVar8)(plVar30,puVar8[1]);
        plVar30 = plStack_538;
        if ((uVar24 & 1) == 0) {
          plVar7 = (long *)0x0;
          pplVar37 = &plStack_538;
          goto LAB_04a375f4;
        }
        if (plStack_538 == (long *)0x0) goto LAB_04a37680;
        lVar19 = *(long *)(plVar7[7] + 0x18);
        if ((*(ushort *)(lVar19 + 0x135) & 1) == 0) {
          lVar19 = func_0x03b70b34(lVar19);
        }
        lVar20 = *plVar30;
        uVar24 = (ulong)*(ushort *)(lVar20 + 0x12e);
        if (uVar24 != 0) {
          piVar26 = (int *)(*(long *)(lVar20 + 0xb0) + 8);
          do {
            if (*(long *)(piVar26 + -2) == lVar19) {
              puVar8 = (undefined8 *)(lVar20 + (long)*piVar26 * 0x10 + 0x138);
              goto LAB_04a375b8;
            }
            uVar24 = uVar24 - 1;
            piVar26 = piVar26 + 4;
          } while (uVar24 != 0);
        }
        puVar8 = (undefined8 *)func_0x03b70e70(plVar30,lVar19,0);
LAB_04a375b8:
        uVar9 = (*(code *)*puVar8)(plVar30,puVar8[1]);
        plVar28 = *(long **)(lVar18 + 0x28);
        uVar24 = (**(code **)(lVar18 + 0x18))(*(undefined8 *)(lVar18 + 0x40),uVar9);
        if ((uVar24 & 1) != 0) {
          if ((int)plVar15 == 0x7fffffff) goto LAB_04a376b4;
          plVar15 = (long *)(ulong)((int)plVar15 + 1);
        }
      }
      func_0x03b38d18();
LAB_04a37680:
      func_0x03b38d18();
      goto LAB_04a37684;
    }
    puVar36 = PTR_DAT_087cfea8;
  }
  uVar9 = func_0x03b38a84(puVar36);
  uVar9 = func_0x07072930(uVar9,0);
  func_0x03b38bdc(uVar9,plVar7);
  while( true ) {
    func_0x03b38d10(plVar7);
LAB_04a376b4:
    uVar9 = func_0x03b38d28();
    auVar44 = func_0x03b38bdc(uVar9,plVar7);
    plVar15 = (long *)0x7fffffff;
    if (auVar44._8_4_ != 1) break;
    puVar8 = (undefined8 *)func_0x0825eb20(auVar44._0_8_);
    plVar7 = (long *)*puVar8;
    plStack_550 = plVar7;
    func_0x0825eb30();
    pplVar37 = pplStack_548;
LAB_04a375f4:
    plVar30 = *pplVar37;
    if (plVar30 != (long *)0x0) {
      lVar18 = *plVar30;
      uVar24 = (ulong)*(ushort *)(lVar18 + 0x12e);
      if (uVar24 != 0) {
        piVar26 = (int *)(*(long *)(lVar18 + 0xb0) + 8);
        do {
          if (*(long *)(piVar26 + -2) == *(long *)PTR_DAT_08794380) {
            puVar8 = (undefined8 *)(lVar18 + (long)*piVar26 * 0x10 + 0x138);
            goto LAB_04a37650;
          }
          uVar24 = uVar24 - 1;
          piVar26 = piVar26 + 4;
        } while (uVar24 != 0);
      }
      plVar28 = (long *)0x0;
      puVar8 = (undefined8 *)func_0x03b70e70(plVar30);
LAB_04a37650:
      (*(code *)*puVar8)(plVar30,puVar8[1]);
    }
    if (plVar7 == (long *)0x0) {
      return plVar15;
    }
  }
  func_0x036906d4(&plStack_550);
  func_0x03c2743c(auVar44._0_8_);
  auVar40 = func_0x03690690();
  plVar32 = auVar40._8_8_;
  plVar30 = auVar40._0_8_;
  plVar7 = alStack_658 + 0x15;
  lVar18 = tpidr_el0;
  lStack_5b8 = *(long *)(lVar18 + 0x28);
  plVar31 = (long *)plVar28[7];
  plVar15 = plVar28;
  if (plVar31 == (long *)0x0) {
    func_0x03b38a70(PTR_DAT_08794380);
    func_0x03b38a70(PTR_DAT_08794a08);
    plVar31 = (long *)plVar28[7];
    if (plVar31 == (long *)0x0) {
      func_0x03b70b90(plVar28);
      plVar31 = (long *)plVar28[7];
    }
  }
  puVar8 = (undefined8 *)(ulong)*(uint *)(plVar31[5] + 0xfc);
  uVar24 = (ulong)((long)puVar8 + 0xfU) & 0x1fffffff0;
  plVar11 = (long *)((long)&plStack_5e0 - uVar24);
  plVar38 = (long *)((long)plVar11 - uVar24);
  plStack_5d0 = (long *)0x0;
  if (plVar30 == (long *)0x0) {
LAB_04a37a68:
    puVar36 = PTR_DAT_087a23f0;
    plVar31 = unaff_x25;
LAB_04a37a7c:
    uVar9 = func_0x03b38a84(puVar36);
    unaff_x25 = plVar31;
    if (*(long *)(lVar18 + 0x28) == lStack_5b8) {
      uVar9 = func_0x07072930(uVar9,0);
      func_0x03b38bdc(uVar9,plVar28);
      do {
        unaff_x25 = plVar31;
        if (*(long *)(lVar18 + 0x28) != lStack_5b8) goto LAB_04a37b3c;
        func_0x03b38d10(plVar28);
LAB_04a37ab8:
        uVar9 = func_0x03b38d28();
        unaff_x25 = plVar31;
        if (*(long *)(lVar18 + 0x28) != lStack_5b8) goto LAB_04a37b3c;
        auVar44 = func_0x03b38bdc(uVar9,plVar28);
        plVar28 = auVar44._0_8_;
        plVar30 = (long *)0x7fffffff;
        if (auVar44._8_4_ != 1) {
          func_0x036906d4(&plStack_5e0);
          if (*(long *)(lVar18 + 0x28) == lStack_5b8) {
            func_0x03c2743c(plVar28);
          }
          goto LAB_04a37b3c;
        }
        puVar10 = (undefined8 *)func_0x0825eb20(plVar28);
        plVar28 = (long *)*puVar10;
        plStack_5e0 = plVar28;
        func_0x0825eb30();
        pplVar37 = pplStack_5d8;
LAB_04a379a0:
        plVar32 = *pplVar37;
        if (plVar32 != (long *)0x0) {
          lVar19 = *plVar32;
          uVar24 = (ulong)*(ushort *)(lVar19 + 0x12e);
          if (uVar24 != 0) {
            piVar26 = (int *)(*(long *)(lVar19 + 0xb0) + 8);
            do {
              if (*(long *)(piVar26 + -2) == *(long *)PTR_DAT_08794380) {
                puVar10 = (undefined8 *)(lVar19 + (long)*piVar26 * 0x10 + 0x138);
                goto LAB_04a379fc;
              }
              uVar24 = uVar24 - 1;
              piVar26 = piVar26 + 4;
            } while (uVar24 != 0);
          }
          plVar15 = (long *)0x0;
          puVar10 = (undefined8 *)func_0x03b70e70(plVar32);
LAB_04a379fc:
          (*(code *)*puVar10)(plVar32,puVar10[1]);
        }
        plVar31 = unaff_x25;
      } while (plVar28 != (long *)0x0);
      if (*(long *)(lVar18 + 0x28) == lStack_5b8) {
        return plVar30;
      }
    }
  }
  else {
    if (plVar32 == (long *)0x0) {
      puVar36 = PTR_DAT_087cfea8;
      plVar31 = unaff_x25;
      goto LAB_04a37a7c;
    }
    lVar19 = *plVar31;
    if ((*(ushort *)(lVar19 + 0x135) & 1) == 0) {
      lVar19 = func_0x03b70b34(lVar19);
    }
    lVar20 = *plVar30;
    uVar24 = (ulong)*(ushort *)(lVar20 + 0x12e);
    if (uVar24 != 0) {
      piVar26 = (int *)(*(long *)(lVar20 + 0xb0) + 8);
      do {
        if (*(long *)(piVar26 + -2) == lVar19) {
          puVar10 = (undefined8 *)(lVar20 + (long)*piVar26 * 0x10 + 0x138);
          goto LAB_04a37820;
        }
        uVar24 = uVar24 - 1;
        piVar26 = piVar26 + 4;
      } while (uVar24 != 0);
    }
    plVar15 = (long *)0x0;
    puVar10 = (undefined8 *)func_0x03b70e70(plVar30);
LAB_04a37820:
    plStack_5d0 = (long *)(*(code *)*puVar10)(plVar30,puVar10[1]);
    unaff_x27 = PTR_DAT_08794a08;
    pplStack_5d8 = &plStack_5d0;
    plVar30 = (long *)0x0;
    plStack_5e0 = (long *)0x0;
    while (unaff_x25 = plStack_5d0, plStack_5d0 != (long *)0x0) {
      lVar19 = *plStack_5d0;
      uVar24 = (ulong)*(ushort *)(lVar19 + 0x12e);
      if (uVar24 != 0) {
        piVar26 = (int *)(*(long *)(lVar19 + 0xb0) + 8);
        do {
          if (*(long *)(piVar26 + -2) == *(long *)unaff_x27) {
            puVar10 = (undefined8 *)(lVar19 + (long)*piVar26 * 0x10 + 0x138);
            goto LAB_04a3789c;
          }
          uVar24 = uVar24 - 1;
          piVar26 = piVar26 + 4;
        } while (uVar24 != 0);
      }
      plVar15 = (long *)0x0;
      puVar10 = (undefined8 *)func_0x03b70e70(plStack_5d0);
LAB_04a3789c:
      uVar24 = (*(code *)*puVar10)(unaff_x25,puVar10[1]);
      plVar31 = plStack_5d0;
      if ((uVar24 & 1) == 0) {
        plVar28 = (long *)0x0;
        pplVar37 = &plStack_5d0;
        goto LAB_04a379a0;
      }
      unaff_x25 = plStack_5d0;
      if (plStack_5d0 == (long *)0x0) goto LAB_04a37a54;
      lVar19 = *(long *)(plVar28[7] + 0x18);
      if ((*(ushort *)(lVar19 + 0x135) & 1) == 0) {
        lVar19 = func_0x03b70b34(lVar19);
      }
      lVar20 = *plVar31;
      uVar24 = (ulong)*(ushort *)(lVar20 + 0x12e);
      if (uVar24 != 0) {
        piVar26 = (int *)(*(long *)(lVar20 + 0xb0) + 8);
        do {
          if (*(long *)(piVar26 + -2) == lVar19) {
            lVar19 = lVar20 + (long)*piVar26 * 0x10 + 0x138;
            goto LAB_04a3791c;
          }
          uVar24 = uVar24 - 1;
          piVar26 = piVar26 + 4;
        } while (uVar24 != 0);
      }
      lVar19 = func_0x03b70e70(plVar31,lVar19,0);
LAB_04a3791c:
      lVar19 = *(long *)(lVar19 + 8);
      plStack_5c8 = plVar11;
      (**(code **)(lVar19 + 0x10))(*(undefined8 *)(lVar19 + 8),lVar19,plVar31,&plStack_5c8,plVar11);
      func_0x0825ebf0(plVar38,plVar11,puVar8);
      plStack_5c8 = plVar38;
      if (-1 < *(int *)(*(long *)(plVar28[7] + 0x28) + 0x28)) {
        plStack_5c8 = (long *)*plVar38;
      }
      puVar10 = *(undefined8 **)(plVar28[7] + 0x30);
      param_4 = &plStack_5c8;
      plVar15 = plVar32;
      (*(code *)puVar10[2])(*puVar10);
      if (cStack_5bc != '\0') {
        if ((int)plVar30 == 0x7fffffff) goto LAB_04a37ab8;
        plVar30 = (long *)(ulong)((int)plVar30 + 1);
      }
    }
    if (*(long *)(lVar18 + 0x28) == lStack_5b8) {
      func_0x03b38d18();
LAB_04a37a54:
      if (*(long *)(lVar18 + 0x28) == lStack_5b8) {
        func_0x03b38d18();
        goto LAB_04a37a68;
      }
    }
  }
LAB_04a37b3c:
  func_0x0825ec60();
  auVar41 = func_0x03690690();
  plVar38[-4] = 0x4a37b44;
  plVar38[-3] = (long)plVar32;
  plVar38[-2] = (long)plVar30;
  plVar38[-1] = (long)plVar28;
  uVar24 = auVar41._8_8_ & 0xffffffff;
  auVar40._8_8_ = uVar24;
  auVar40._0_8_ = auVar41._0_8_;
  plVar28 = plVar15;
  if (plVar15[7] == 0) {
    func_0x03b70b90(plVar15);
  }
  if (auVar41._0_8_ == 0) {
    uVar9 = func_0x03b38a84(PTR_DAT_087a23f0);
    uVar9 = func_0x07072930(uVar9,0);
    auVar41 = func_0x03b38bdc(uVar9,plVar15);
    plVar7 = plVar38 + -0xc;
    plVar38[-0xc] = (long)(alStack_658 + 0x15);
    plVar38[-0xb] = 0x4a37ba4;
    plVar38[-10] = (long)plVar38;
    plVar38[-9] = (long)plVar11;
    plVar38[-8] = (long)puVar8;
    plVar38[-7] = 0;
    plVar38[-6] = uVar24;
    plVar38[-5] = (long)plVar15;
    plVar11 = (long *)tpidr_el0;
    plVar38[-0xd] = plVar11[5];
    plVar15 = (long *)plVar28[7];
    plVar38[-0x11] = (long)auVar41._8_8_;
    if (plVar15 == (long *)0x0) {
      func_0x03b70b90(plVar28);
      plVar15 = (long *)plVar28[7];
    }
    uVar24 = (ulong)*(uint *)(plVar15[1] + 0xfc);
    plVar30 = (long *)((long)plVar38 + (-0x90 - (uVar24 + 0xf & 0x1fffffff0)));
    puVar8 = plVar30;
    if (auVar41._0_8_ == 0) {
      plVar32 = (long *)func_0x03b38a84(PTR_DAT_087a23f0);
      if (plVar11[5] == plVar38[-0xd]) {
        uVar9 = func_0x07072930(plVar32,0);
        plVar32 = (long *)func_0x03b38bdc(uVar9,plVar28);
      }
    }
    else {
      uVar17 = *(uint *)(plVar15[1] + 0x28);
      plVar28 = (long *)(ulong)uVar17;
      plVar32 = auVar41._8_8_;
      if (-1 < (int)uVar17) {
        plVar32 = plVar38 + -0x11;
      }
      func_0x0825ebf0(plVar30,plVar32);
      uVar9 = *(undefined8 *)plVar15[2];
      if (-1 < (int)uVar17) {
        puVar8 = (undefined8 *)*plVar30;
      }
      pcVar22 = (code *)((undefined8 *)plVar15[2])[2];
      param_4 = (long **)(plVar38 + -0x10);
      uVar24 = 0;
      plVar38[-0x10] = auVar41._0_8_;
      plVar38[-0xf] = (long)puVar8;
      (*pcVar22)(uVar9);
      plVar32 = (long *)plVar38[-0xe];
      if (plVar11[5] == plVar38[-0xd]) {
        return plVar32;
      }
    }
    uVar9 = 0x4a37ca8;
    auVar40 = func_0x0825ec60(plVar32);
  }
  else {
    plVar28 = (long *)plVar38[-2];
    uVar24 = *(ulong *)(plVar15[7] + 0x10);
    uVar9 = plVar38[-4];
    auVar41._8_8_ = plVar38[-3];
    auVar41._0_8_ = plVar38[-1];
    plVar30 = plVar38;
    plVar15 = plVar38;
  }
  lVar19 = auVar40._0_8_;
  plVar30[-4] = uVar9;
  plVar30[-3] = auVar41._8_8_;
  plVar30[-2] = (long)plVar28;
  plVar30[-1] = auVar41._0_8_;
  plVar28 = *(long **)(uVar24 + 0x38);
  if (plVar28 == (long *)0x0) {
    func_0x03b70b90(uVar24);
    plVar28 = *(long **)(uVar24 + 0x38);
  }
  if ((*(ushort *)(*plVar28 + 0x135) & 1) == 0) {
    func_0x03b70b34();
  }
  plVar28 = (long *)func_0x03b38d08();
  plVar32 = *(long **)(*(long *)(uVar24 + 0x38) + 8);
  func_0x062aa920(plVar28,0xfffffffe);
  if (plVar28 != (long *)0x0) {
    plVar28[5] = lVar19;
    func_0x03b38a1c(plVar28 + 5,lVar19);
    *(int *)((long)plVar28 + 0x34) = auVar40._8_4_;
    return plVar28;
  }
  auVar41 = func_0x03b38d18();
  plVar28 = auVar41._8_8_;
  plVar30[-0xe] = (long)plVar7;
  plVar30[-0xd] = 0x4a37d28;
  plVar30[-0xc] = (long)unaff_x25;
  plVar30[-10] = (long)plVar15;
  plVar30[-9] = (long)plVar11;
  plVar30[-8] = (long)puVar8;
  plVar30[-7] = 0;
  plVar30[-6] = lVar19;
  plVar30[-5] = auVar40._8_8_ & 0xffffffff;
  lVar19 = tpidr_el0;
  plVar30[-0xf] = *(long *)(lVar19 + 0x28);
  plVar7 = (long *)plVar32[7];
  plVar30[-0x10] = (long)plVar28;
  if (plVar7 == (long *)0x0) {
    func_0x03b70b90(plVar32);
    plVar7 = (long *)plVar32[7];
  }
  pplVar37 = (long **)(ulong)*(uint *)(plVar7[3] + 0xfc);
  puVar8 = (undefined8 *)((long)plVar30 + (-0x80 - ((long)pplVar37 + 0xfU & 0x1fffffff0)));
  if ((*(ushort *)(*plVar7 + 0x135) & 1) == 0) {
    func_0x03b70b34();
  }
  plVar7 = (long *)func_0x03b38d08();
  puVar10 = *(undefined8 **)(plVar32[7] + 8);
  (*(code *)*puVar10)(plVar7,0xfffffffe);
  if (plVar7 == (long *)0x0) {
    if (*(long *)(lVar19 + 0x28) == plVar30[-0xf]) {
      func_0x03b38d18();
    }
  }
  else {
    func_0x036aee44(plVar7,*(long *)(*(long *)plVar32[7] + 0x80) + 0x80,auVar41._0_8_);
    plVar32 = (long *)plVar32[7];
    plVar15 = plVar28;
    if (-1 < *(int *)(plVar32[3] + 0x28)) {
      plVar15 = plVar30 + -0x10;
    }
    func_0x0825ebf0(puVar8,plVar15,pplVar37);
    puVar10 = puVar8;
    param_4 = pplVar37;
    func_0x03b38a98(plVar7,*(long *)(*plVar32 + 0x80) + 0xc0);
    if (*(long *)(lVar19 + 0x28) == plVar30[-0xf]) {
      return plVar7;
    }
  }
  auVar40 = func_0x0825ec60();
  lVar20 = auVar40._8_8_;
  puVar8[-4] = 0x4a37e68;
  puVar8[-2] = plVar32;
  puVar8[-1] = plVar28;
  if (*(long *)(lVar20 + 0x38) == 0) {
    func_0x03b70b90(lVar20);
  }
  if (auVar40._0_8_ == 0) {
    uVar9 = func_0x03b38a84(PTR_DAT_087a23f0);
    uVar9 = func_0x07072930(uVar9,0);
    auVar40 = func_0x03b38bdc(uVar9,lVar20);
    lVar23 = auVar40._8_8_;
    puVar8[-8] = 0x4a37ec4;
    puVar8[-6] = 0;
    puVar8[-5] = lVar20;
    if (*(long *)(lVar23 + 0x38) == 0) {
      func_0x03b70b90(lVar23);
    }
    if (auVar40._0_8_ == 0) {
      uVar9 = func_0x03b38a84(PTR_DAT_087a23f0);
      uVar9 = func_0x07072930(uVar9,0);
      auVar40 = func_0x03b38bdc(uVar9,lVar23);
      lVar20 = auVar40._8_8_;
      puVar8[-0xc] = 0x4a37f20;
      puVar8[-10] = 0;
      puVar8[-9] = lVar23;
      if (*(long *)(lVar20 + 0x38) == 0) {
        func_0x03b70b90(lVar20);
      }
      if (auVar40._0_8_ != 0) {
                    /* WARNING: Could not recover jumptable at 0x04a37f60. Too many branches */
                    /* WARNING: Treating indirect jump as call */
        plVar7 = (long *)(*(code *)**(undefined8 **)(*(long *)(lVar20 + 0x38) + 8))(auVar40._0_8_,0)
        ;
        return plVar7;
      }
      uVar9 = func_0x03b38a84(PTR_DAT_087a23f0);
      uVar9 = func_0x07072930(uVar9,0);
      auVar43 = func_0x03b38bdc(uVar9,lVar20);
      puVar8[-0x10] = 0x4a37f80;
      puVar8[-0xf] = pplVar37;
      puVar8[-0xe] = 0;
      puVar8[-0xd] = lVar20;
      puVar16 = puVar10;
      if (puVar10[7] == 0) {
        func_0x03b70b90(puVar10);
      }
      if (auVar43._0_8_ == 0) {
        uVar9 = func_0x03b38a84(PTR_DAT_087a23f0);
        uVar9 = func_0x07072930(uVar9,0);
        auVar40 = func_0x03b38bdc(uVar9,puVar10);
        uVar9 = auVar40._8_8_;
        puVar2 = puVar8 + -0x14;
        puVar8[-0x14] = 0x4a37fe0;
        puVar8[-0x13] = 0;
        puVar8[-0x12] = auVar43._8_8_;
        puVar8[-0x11] = puVar10;
        puVar10 = puVar16;
        if (puVar16[7] == 0) {
          func_0x03b70b90(puVar16);
        }
        if (auVar40._0_8_ != 0) {
                    /* WARNING: Could not recover jumptable at 0x04a38024. Too many branches */
                    /* WARNING: Treating indirect jump as call */
          plVar7 = (long *)(*(code *)**(undefined8 **)(puVar16[7] + 0x10))(auVar40._0_8_,uVar9);
          return plVar7;
        }
        uVar29 = func_0x03b38a84(PTR_DAT_087a23f0);
        uVar29 = func_0x07072930(uVar29,0);
        uVar39 = 0x4a38044;
        auVar42 = func_0x03b38bdc(uVar29,puVar16);
        pplVar37 = (long **)0x0;
        goto il2cpp_System_Linq_Enumerable__DistinctIterator_int_;
      }
      auVar42 = *(undefined1 (*) [16])(puVar8 + -0xe);
      lVar20 = *(long *)(puVar10[7] + 0x10);
      puVar3 = puVar8 + -0xc;
      uVar9 = puVar8[-0x10];
      pplVar37 = (long **)puVar8[-0xf];
    }
    else {
      auVar43._8_8_ = 0;
      auVar43._0_8_ = auVar40._0_8_;
      auVar42 = *(undefined1 (*) [16])(puVar8 + -6);
      lVar20 = *(long *)(*(long *)(lVar23 + 0x38) + 8);
      puVar3 = puVar8 + -4;
      uVar9 = puVar8[-8];
    }
  }
  else {
    auVar42._8_8_ = 0;
    auVar42._0_8_ = auVar40._0_8_;
    uVar9 = puVar8[-2];
    puVar16 = (undefined8 *)puVar8[-1];
    puVar10 = *(undefined8 **)(*(long *)(lVar20 + 0x38) + 8);
    uVar39 = puVar8[-4];
    puVar2 = puVar8;
il2cpp_System_Linq_Enumerable__DistinctIterator_int_:
    puVar3 = puVar2 + -4;
    puVar2[-4] = uVar39;
    puVar2[-3] = pplVar37;
    puVar2[-2] = uVar9;
    puVar2[-1] = puVar16;
    plVar28 = (long *)puVar10[7];
    if (plVar28 == (long *)0x0) {
      func_0x03b70b90(puVar10);
      plVar28 = (long *)puVar10[7];
    }
    if ((*(ushort *)(*plVar28 + 0x135) & 1) == 0) {
      func_0x03b70b34();
    }
    plVar28 = (long *)func_0x03b38d08();
    lVar20 = *(long *)(puVar10[7] + 8);
    func_0x062ac930(plVar28,0xfffffffe);
    if (plVar28 != (long *)0x0) {
      plVar28[7] = auVar42._0_8_;
      func_0x03b38a1c(plVar28 + 7,auVar42._0_8_);
      plVar28[5] = auVar42._8_8_;
      func_0x03b38a1c(plVar28 + 5,auVar42._8_8_);
      return plVar28;
    }
    uVar9 = 0x4a380d0;
    auVar43 = func_0x03b38d18();
    pplVar37 = (long **)0x0;
  }
  *(undefined8 *)((long)puVar3 + -0x20) = uVar9;
  *(long ***)((long)puVar3 + -0x18) = pplVar37;
  *(undefined1 (*) [16])((long)puVar3 + -0x10) = auVar42;
  plVar28 = *(long **)(lVar20 + 0x38);
  if (plVar28 == (long *)0x0) {
    func_0x03b70b90(lVar20);
    plVar28 = *(long **)(lVar20 + 0x38);
  }
  if ((*(ushort *)(*plVar28 + 0x135) & 1) == 0) {
    func_0x03b70b34();
  }
  plVar28 = (long *)func_0x03b38d08();
  lVar20 = *(long *)(*(long *)(lVar20 + 0x38) + 8);
  func_0x062ace8c(plVar28,0xfffffffe);
  if (plVar28 != (long *)0x0) {
    plVar28[8] = auVar43._0_8_;
    func_0x03b38a1c(plVar28 + 8,auVar43._0_8_);
    plVar28[6] = auVar43._8_8_;
    func_0x03b38a1c(plVar28 + 6,auVar43._8_8_);
    return plVar28;
  }
  auVar40 = func_0x03b38d18();
  *(undefined8 *)((long)puVar3 + -0x50) = 0x4a3815c;
  *(long *)((long)puVar3 + -0x40) = auVar41._0_8_;
  *(undefined8 *)((long)puVar3 + -0x38) = 0;
  *(undefined1 (*) [16])((long)puVar3 + -0x30) = auVar43;
  plVar28 = *(long **)(lVar20 + 0x38);
  if (plVar28 == (long *)0x0) {
    func_0x03b70b90(lVar20);
    plVar28 = *(long **)(lVar20 + 0x38);
  }
  if ((*(ushort *)(*plVar28 + 0x135) & 1) == 0) {
    func_0x03b70b34();
  }
  plVar28 = (long *)func_0x03b38d08();
  plVar15 = *(long **)(*(long *)(lVar20 + 0x38) + 8);
  (*(code *)*plVar15)(plVar28,0xfffffffe);
  if (plVar28 != (long *)0x0) {
    func_0x036aee44(plVar28,*(long *)(**(long **)(lVar20 + 0x38) + 0x80) + 0xc0,auVar40._0_8_);
    func_0x036aee44(plVar28,*(long *)(**(long **)(lVar20 + 0x38) + 0x80) + 0x80,auVar40._8_8_);
    return plVar28;
  }
  auVar41 = func_0x03b38d18();
  plVar32 = auVar41._0_8_;
  *(undefined8 *)((long)puVar3 + -0x80) = 0x4a3820c;
  *(undefined8 *)((long)puVar3 + -0x70) = 0;
  *(long *)((long)puVar3 + -0x68) = auVar40._0_8_;
  *(long *)((long)puVar3 + -0x60) = lVar20;
  *(long *)((long)puVar3 + -0x58) = auVar40._8_8_;
  uVar24 = auVar41._8_8_ & 0xffffffff;
  plVar28 = plVar15;
  if (plVar15[7] == 0) {
    func_0x03b38a70(PTR_DAT_08794380);
    func_0x03b38a70(PTR_DAT_08794a08);
    if (plVar15[7] == 0) {
      func_0x03b70b90(plVar15);
    }
  }
  *(undefined8 *)((long)puVar3 + -0x78) = 0;
  plVar31 = (long *)0x0;
  if (plVar32 == (long *)0x0) {
LAB_04a38548:
    uVar9 = func_0x03b38a84(PTR_DAT_087a23f0);
    uVar9 = func_0x07072930(uVar9,0);
  }
  else {
    lVar20 = *(long *)(plVar15[7] + 8);
    if ((*(ushort *)(lVar20 + 0x135) & 1) == 0) {
      lVar20 = func_0x03b70b34(lVar20);
    }
    plVar11 = (long *)func_0x03b38bf0(plVar32,lVar20);
    if (plVar11 != (long *)0x0) {
      lVar18 = *(long *)(plVar15[7] + 8);
      if ((*(ushort *)(lVar18 + 0x135) & 1) == 0) {
        lVar18 = func_0x03b70b34(lVar18);
      }
      lVar19 = *plVar11;
      uVar25 = (ulong)*(ushort *)(lVar19 + 0x12e);
      if (uVar25 != 0) {
        piVar26 = (int *)(*(long *)(lVar19 + 0xb0) + 8);
        do {
          if (*(long *)(piVar26 + -2) == lVar18) {
            puVar8 = (undefined8 *)(lVar19 + (long)*piVar26 * 0x10 + 0x138);
            goto LAB_04a38358;
          }
          uVar25 = uVar25 - 1;
          piVar26 = piVar26 + 4;
        } while (uVar25 != 0);
      }
      puVar8 = (undefined8 *)func_0x03b70e70(plVar11,lVar18,0);
LAB_04a38358:
      plVar7 = (long *)(*(code *)*puVar8)(plVar11,uVar24,puVar8[1]);
      return plVar7;
    }
    if (-1 < auVar41._8_4_) {
      lVar20 = *(long *)plVar15[7];
      if ((*(ushort *)(lVar20 + 0x135) & 1) == 0) {
        lVar20 = func_0x03b70b34(lVar20);
      }
      lVar23 = *plVar32;
      uVar25 = (ulong)*(ushort *)(lVar23 + 0x12e);
      if (uVar25 != 0) {
        piVar26 = (int *)(*(long *)(lVar23 + 0xb0) + 8);
        do {
          if (*(long *)(piVar26 + -2) == lVar20) {
            puVar10 = (undefined8 *)(lVar23 + (long)*piVar26 * 0x10 + 0x138);
            goto LAB_04a38380;
          }
          uVar25 = uVar25 - 1;
          piVar26 = piVar26 + 4;
        } while (uVar25 != 0);
      }
      plVar28 = (long *)0x0;
      puVar10 = (undefined8 *)func_0x03b70e70(plVar32);
LAB_04a38380:
      plVar38 = (long *)(*(code *)*puVar10)(plVar32,puVar10[1]);
      plVar31 = (long *)PTR_DAT_08794a08;
      *(long **)((long)puVar3 + -0x78) = plVar38;
      *(undefined8 *)((long)puVar3 + -0x90) = 0;
      *(undefined1 **)((long)puVar3 + -0x88) = (undefined1 *)((long)puVar3 + -0x78);
      plVar11 = (long *)0x0;
      if (plVar38 != (long *)0x0) {
        plVar32 = plVar38;
        do {
          lVar20 = *plVar32;
          uVar25 = (ulong)*(ushort *)(lVar20 + 0x12e);
          if (uVar25 != 0) {
            piVar26 = (int *)(*(long *)(lVar20 + 0xb0) + 8);
            do {
              if (*(long *)(piVar26 + -2) == *plVar31) {
                puVar10 = (undefined8 *)(lVar20 + (long)*piVar26 * 0x10 + 0x138);
                goto LAB_04a383f4;
              }
              uVar25 = uVar25 - 1;
              piVar26 = piVar26 + 4;
            } while (uVar25 != 0);
          }
          plVar28 = (long *)0x0;
          puVar10 = (undefined8 *)func_0x03b70e70(plVar32);
LAB_04a383f4:
          uVar25 = (*(code *)*puVar10)(plVar32,puVar10[1]);
          if ((uVar25 & 1) == 0) {
            uVar9 = func_0x03b38a84(PTR_DAT_0879ace0);
            uVar9 = func_0x0707298c(uVar9,0);
            func_0x03b38bdc(uVar9,plVar15);
            goto LAB_04a38548;
          }
          plVar11 = plVar31;
          if ((int)uVar24 == 0) goto LAB_04a38418;
          plVar32 = *(long **)((long)puVar3 + -0x78);
          uVar24 = (ulong)((int)uVar24 - 1);
        } while (plVar32 != (long *)0x0);
      }
      func_0x03b38d18();
LAB_04a38418:
      plVar31 = *(long **)((long)puVar3 + -0x78);
      if (plVar31 == (long *)0x0) goto LAB_04a38584;
      lVar20 = *(long *)(plVar15[7] + 0x28);
      if ((*(ushort *)(lVar20 + 0x135) & 1) == 0) {
        lVar20 = func_0x03b70b34(lVar20);
      }
      lVar23 = *plVar31;
      uVar24 = (ulong)*(ushort *)(lVar23 + 0x12e);
      if (uVar24 != 0) {
        piVar26 = (int *)(*(long *)(lVar23 + 0xb0) + 8);
        do {
          if (*(long *)(piVar26 + -2) == lVar20) {
            puVar10 = (undefined8 *)(lVar23 + (long)*piVar26 * 0x10 + 0x138);
            goto LAB_04a38488;
          }
          uVar24 = uVar24 - 1;
          piVar26 = piVar26 + 4;
        } while (uVar24 != 0);
      }
      plVar28 = (long *)0x0;
      puVar10 = (undefined8 *)func_0x03b70e70(plVar31);
LAB_04a38488:
      plVar32 = (long *)(*(code *)*puVar10)(plVar31,puVar10[1]);
      plVar15 = (long *)0x0;
      puVar10 = (undefined8 *)((long)puVar3 + -0x78);
      goto LAB_04a384a4;
    }
    uVar9 = func_0x03b38a84(PTR_DAT_0879ace0);
    uVar9 = func_0x0707298c(uVar9,0);
  }
  func_0x03b38bdc(uVar9,plVar15);
  plVar11 = plVar31;
  while( true ) {
    func_0x03b38d10(plVar15);
LAB_04a38584:
    auVar44 = func_0x03b38d18();
    uVar9 = auVar44._0_8_;
    if (auVar44._8_4_ != 1) break;
    puVar10 = (undefined8 *)func_0x0825eb20(uVar9);
    plVar15 = (long *)*puVar10;
    *(long **)((long)puVar3 + -0x90) = plVar15;
    func_0x0825eb30();
    puVar10 = *(undefined8 **)((long)puVar3 + -0x88);
    plVar32 = (long *)0x0;
LAB_04a384a4:
    plVar11 = (long *)*puVar10;
    if (plVar11 != (long *)0x0) {
      lVar20 = *plVar11;
      uVar24 = (ulong)*(ushort *)(lVar20 + 0x12e);
      if (uVar24 != 0) {
        piVar26 = (int *)(*(long *)(lVar20 + 0xb0) + 8);
        do {
          if (*(long *)(piVar26 + -2) == *(long *)PTR_DAT_08794380) {
            puVar10 = (undefined8 *)(lVar20 + (long)*piVar26 * 0x10 + 0x138);
            goto LAB_04a38500;
          }
          uVar24 = uVar24 - 1;
          piVar26 = piVar26 + 4;
        } while (uVar24 != 0);
      }
      plVar28 = (long *)0x0;
      puVar10 = (undefined8 *)func_0x03b70e70(plVar11);
LAB_04a38500:
      (*(code *)*puVar10)(plVar11,puVar10[1]);
    }
    if (plVar15 == (long *)0x0) {
      return plVar32;
    }
  }
  func_0x036906d4((undefined1 *)((long)puVar3 + -0x90));
  func_0x03c2743c(uVar9);
  auVar40 = func_0x03690690();
  plVar31 = auVar40._0_8_;
  *(undefined8 *)((long)puVar3 + -0xc0) = 0x4a385e0;
  *(long **)((long)puVar3 + -0xb0) = plVar11;
  *(long **)((long)puVar3 + -0xa8) = plVar32;
  *(long **)((long)puVar3 + -0xa0) = plVar15;
  *(undefined8 *)((long)puVar3 + -0x98) = uVar9;
  uVar24 = auVar40._8_8_ & 0xffffffff;
  plVar15 = plVar28;
  if (plVar28[7] == 0) {
    func_0x03b38a70(PTR_DAT_08794380);
    func_0x03b38a70(PTR_DAT_08794a08);
    if (plVar28[7] == 0) {
      func_0x03b70b90(plVar28);
    }
  }
  *(undefined8 *)((long)puVar3 + -0xb8) = 0;
  plVar32 = plVar11;
  if (plVar31 == (long *)0x0) {
LAB_04a3891c:
    uVar9 = func_0x03b38a84(PTR_DAT_087a23f0);
    uVar9 = func_0x07072930(uVar9,0);
    plVar11 = plVar32;
  }
  else {
    lVar20 = *(long *)(plVar28[7] + 8);
    if ((*(ushort *)(lVar20 + 0x135) & 1) == 0) {
      lVar20 = func_0x03b70b34(lVar20);
    }
    plVar32 = (long *)func_0x03b38bf0(plVar31,lVar20);
    if (plVar32 != (long *)0x0) {
      lVar18 = *(long *)(plVar28[7] + 8);
      if ((*(ushort *)(lVar18 + 0x135) & 1) == 0) {
        lVar18 = func_0x03b70b34(lVar18);
      }
      lVar19 = *plVar32;
      uVar25 = (ulong)*(ushort *)(lVar19 + 0x12e);
      if (uVar25 != 0) {
        piVar26 = (int *)(*(long *)(lVar19 + 0xb0) + 8);
        do {
          if (*(long *)(piVar26 + -2) == lVar18) {
            puVar8 = (undefined8 *)(lVar19 + (long)*piVar26 * 0x10 + 0x138);
            goto LAB_04a3872c;
          }
          uVar25 = uVar25 - 1;
          piVar26 = piVar26 + 4;
        } while (uVar25 != 0);
      }
      puVar8 = (undefined8 *)func_0x03b70e70(plVar32,lVar18,0);
LAB_04a3872c:
      plVar7 = (long *)(*(code *)*puVar8)(plVar32,uVar24,puVar8[1]);
      return plVar7;
    }
    if (-1 < auVar40._8_4_) {
      lVar20 = *(long *)plVar28[7];
      if ((*(ushort *)(lVar20 + 0x135) & 1) == 0) {
        lVar20 = func_0x03b70b34(lVar20);
      }
      lVar23 = *plVar31;
      uVar25 = (ulong)*(ushort *)(lVar23 + 0x12e);
      if (uVar25 != 0) {
        piVar26 = (int *)(*(long *)(lVar23 + 0xb0) + 8);
        do {
          if (*(long *)(piVar26 + -2) == lVar20) {
            puVar10 = (undefined8 *)(lVar23 + (long)*piVar26 * 0x10 + 0x138);
            goto LAB_04a38754;
          }
          uVar25 = uVar25 - 1;
          piVar26 = piVar26 + 4;
        } while (uVar25 != 0);
      }
      plVar15 = (long *)0x0;
      puVar10 = (undefined8 *)func_0x03b70e70(plVar31);
LAB_04a38754:
      plVar38 = (long *)(*(code *)*puVar10)(plVar31,puVar10[1]);
      plVar32 = (long *)PTR_DAT_08794a08;
      *(long **)((long)puVar3 + -0xb8) = plVar38;
      *(undefined8 *)((long)puVar3 + -0xd0) = 0;
      *(undefined1 **)((long)puVar3 + -200) = (undefined1 *)((long)puVar3 + -0xb8);
      if (plVar38 != (long *)0x0) {
        plVar31 = plVar38;
        do {
          lVar20 = *plVar31;
          uVar25 = (ulong)*(ushort *)(lVar20 + 0x12e);
          if (uVar25 != 0) {
            piVar26 = (int *)(*(long *)(lVar20 + 0xb0) + 8);
            do {
              if (*(long *)(piVar26 + -2) == *plVar32) {
                puVar10 = (undefined8 *)(lVar20 + (long)*piVar26 * 0x10 + 0x138);
                goto LAB_04a387c8;
              }
              uVar25 = uVar25 - 1;
              piVar26 = piVar26 + 4;
            } while (uVar25 != 0);
          }
          plVar15 = (long *)0x0;
          puVar10 = (undefined8 *)func_0x03b70e70(plVar31);
LAB_04a387c8:
          uVar25 = (*(code *)*puVar10)(plVar31,puVar10[1]);
          if ((uVar25 & 1) == 0) {
            uVar9 = func_0x03b38a84(PTR_DAT_0879ace0);
            uVar9 = func_0x0707298c(uVar9,0);
            func_0x03b38bdc(uVar9,plVar28);
            goto LAB_04a3891c;
          }
          plVar11 = plVar32;
          if ((int)uVar24 == 0) goto LAB_04a387ec;
          plVar31 = *(long **)((long)puVar3 + -0xb8);
          uVar24 = (ulong)((int)uVar24 - 1);
        } while (plVar31 != (long *)0x0);
      }
      func_0x03b38d18();
LAB_04a387ec:
      plVar32 = *(long **)((long)puVar3 + -0xb8);
      if (plVar32 == (long *)0x0) goto LAB_04a38958;
      lVar20 = *(long *)(plVar28[7] + 0x28);
      if ((*(ushort *)(lVar20 + 0x135) & 1) == 0) {
        lVar20 = func_0x03b70b34(lVar20);
      }
      lVar23 = *plVar32;
      uVar24 = (ulong)*(ushort *)(lVar23 + 0x12e);
      if (uVar24 != 0) {
        piVar26 = (int *)(*(long *)(lVar23 + 0xb0) + 8);
        do {
          if (*(long *)(piVar26 + -2) == lVar20) {
            puVar10 = (undefined8 *)(lVar23 + (long)*piVar26 * 0x10 + 0x138);
            goto LAB_04a3885c;
          }
          uVar24 = uVar24 - 1;
          piVar26 = piVar26 + 4;
        } while (uVar24 != 0);
      }
      plVar15 = (long *)0x0;
      puVar10 = (undefined8 *)func_0x03b70e70(plVar32);
LAB_04a3885c:
      plVar31 = (long *)(*(code *)*puVar10)(plVar32,puVar10[1]);
      plVar28 = (long *)0x0;
      puVar10 = (undefined8 *)((long)puVar3 + -0xb8);
      goto LAB_04a38878;
    }
    uVar9 = func_0x03b38a84(PTR_DAT_0879ace0);
    uVar9 = func_0x0707298c(uVar9,0);
  }
  func_0x03b38bdc(uVar9,plVar28);
  while( true ) {
    func_0x03b38d10(plVar28);
LAB_04a38958:
    auVar44 = func_0x03b38d18();
    uVar9 = auVar44._0_8_;
    if (auVar44._8_4_ != 1) break;
    puVar10 = (undefined8 *)func_0x0825eb20(uVar9);
    plVar28 = (long *)*puVar10;
    *(long **)((long)puVar3 + -0xd0) = plVar28;
    func_0x0825eb30();
    puVar10 = *(undefined8 **)((long)puVar3 + -200);
    plVar31 = (long *)0x0;
LAB_04a38878:
    plVar11 = (long *)*puVar10;
    if (plVar11 != (long *)0x0) {
      lVar20 = *plVar11;
      uVar24 = (ulong)*(ushort *)(lVar20 + 0x12e);
      if (uVar24 != 0) {
        piVar26 = (int *)(*(long *)(lVar20 + 0xb0) + 8);
        do {
          if (*(long *)(piVar26 + -2) == *(long *)PTR_DAT_08794380) {
            puVar10 = (undefined8 *)(lVar20 + (long)*piVar26 * 0x10 + 0x138);
            goto LAB_04a388d4;
          }
          uVar24 = uVar24 - 1;
          piVar26 = piVar26 + 4;
        } while (uVar24 != 0);
      }
      plVar15 = (long *)0x0;
      puVar10 = (undefined8 *)func_0x03b70e70(plVar11);
LAB_04a388d4:
      (*(code *)*puVar10)(plVar11,puVar10[1]);
    }
    if (plVar28 == (long *)0x0) {
      return plVar31;
    }
  }
  func_0x036906d4((undefined1 *)((long)puVar3 + -0xd0));
  func_0x03c2743c(uVar9);
  auVar40 = func_0x03690690();
  plVar32 = auVar40._0_8_;
  *(undefined8 *)((long)puVar3 + -0x100) = 0x4a389b4;
  *(long **)((long)puVar3 + -0xf0) = plVar11;
  *(long **)((long)puVar3 + -0xe8) = plVar31;
  *(long **)((long)puVar3 + -0xe0) = plVar28;
  *(undefined8 *)((long)puVar3 + -0xd8) = uVar9;
  uVar24 = auVar40._8_8_ & 0xffffffff;
  plVar28 = plVar15;
  if (plVar15[7] == 0) {
    func_0x03b38a70(PTR_DAT_08794380);
    func_0x03b38a70(PTR_DAT_08794a08);
    if (plVar15[7] == 0) {
      func_0x03b70b90(plVar15);
    }
  }
  *(undefined8 *)((long)puVar3 + -0xf8) = 0;
  plVar31 = plVar11;
  if (plVar32 == (long *)0x0) {
LAB_04a38cec:
    uVar9 = func_0x03b38a84(PTR_DAT_087a23f0);
    uVar9 = func_0x07072930(uVar9,0);
    plVar11 = plVar31;
  }
  else {
    lVar20 = *(long *)(plVar15[7] + 8);
    if ((*(ushort *)(lVar20 + 0x135) & 1) == 0) {
      lVar20 = func_0x03b70b34(lVar20);
    }
    plVar31 = (long *)func_0x03b38bf0(plVar32,lVar20);
    if (plVar31 != (long *)0x0) {
      lVar18 = *(long *)(plVar15[7] + 8);
      if ((*(ushort *)(lVar18 + 0x135) & 1) == 0) {
        lVar18 = func_0x03b70b34(lVar18);
      }
      lVar19 = *plVar31;
      uVar25 = (ulong)*(ushort *)(lVar19 + 0x12e);
      if (uVar25 != 0) {
        piVar26 = (int *)(*(long *)(lVar19 + 0xb0) + 8);
        do {
          if (*(long *)(piVar26 + -2) == lVar18) {
            puVar8 = (undefined8 *)(lVar19 + (long)*piVar26 * 0x10 + 0x138);
            goto LAB_04a38b00;
          }
          uVar25 = uVar25 - 1;
          piVar26 = piVar26 + 4;
        } while (uVar25 != 0);
      }
      puVar8 = (undefined8 *)func_0x03b70e70(plVar31,lVar18,0);
LAB_04a38b00:
                    /* WARNING: Could not recover jumptable at 0x04a38b1c. Too many branches */
                    /* WARNING: Treating indirect jump as call */
      plVar7 = (long *)(*(code *)*puVar8)(plVar31,uVar24,puVar8[1]);
      return plVar7;
    }
    if (-1 < auVar40._8_4_) {
      lVar20 = *(long *)plVar15[7];
      if ((*(ushort *)(lVar20 + 0x135) & 1) == 0) {
        lVar20 = func_0x03b70b34(lVar20);
      }
      lVar23 = *plVar32;
      uVar25 = (ulong)*(ushort *)(lVar23 + 0x12e);
      if (uVar25 != 0) {
        piVar26 = (int *)(*(long *)(lVar23 + 0xb0) + 8);
        do {
          if (*(long *)(piVar26 + -2) == lVar20) {
            puVar10 = (undefined8 *)(lVar23 + (long)*piVar26 * 0x10 + 0x138);
            goto LAB_04a38b2c;
          }
          uVar25 = uVar25 - 1;
          piVar26 = piVar26 + 4;
        } while (uVar25 != 0);
      }
      plVar28 = (long *)0x0;
      puVar10 = (undefined8 *)func_0x03b70e70(plVar32);
LAB_04a38b2c:
      plVar38 = (long *)(*(code *)*puVar10)(plVar32,puVar10[1]);
      plVar31 = (long *)PTR_DAT_08794a08;
      *(long **)((long)puVar3 + -0xf8) = plVar38;
      *(undefined8 *)((long)puVar3 + -0x110) = 0;
      *(undefined1 **)((long)puVar3 + -0x108) = (undefined1 *)((long)puVar3 + -0xf8);
      if (plVar38 != (long *)0x0) {
        plVar32 = plVar38;
        do {
          lVar20 = *plVar32;
          uVar25 = (ulong)*(ushort *)(lVar20 + 0x12e);
          if (uVar25 != 0) {
            piVar26 = (int *)(*(long *)(lVar20 + 0xb0) + 8);
            do {
              if (*(long *)(piVar26 + -2) == *plVar31) {
                puVar10 = (undefined8 *)(lVar20 + (long)*piVar26 * 0x10 + 0x138);
                goto LAB_04a38ba0;
              }
              uVar25 = uVar25 - 1;
              piVar26 = piVar26 + 4;
            } while (uVar25 != 0);
          }
          plVar28 = (long *)0x0;
          puVar10 = (undefined8 *)func_0x03b70e70(plVar32);
LAB_04a38ba0:
          uVar25 = (*(code *)*puVar10)(plVar32,puVar10[1]);
          if ((uVar25 & 1) == 0) {
            uVar9 = func_0x03b38a84(PTR_DAT_0879ace0);
            uVar9 = func_0x0707298c(uVar9,0);
            func_0x03b38bdc(uVar9,plVar15);
            goto LAB_04a38cec;
          }
          plVar11 = plVar31;
          if ((int)uVar24 == 0) goto LAB_04a38bc4;
          plVar32 = *(long **)((long)puVar3 + -0xf8);
          uVar24 = (ulong)((int)uVar24 - 1);
        } while (plVar32 != (long *)0x0);
      }
      func_0x03b38d18();
LAB_04a38bc4:
      plVar31 = *(long **)((long)puVar3 + -0xf8);
      if (plVar31 == (long *)0x0) goto LAB_04a38d28;
      lVar20 = *(long *)(plVar15[7] + 0x28);
      if ((*(ushort *)(lVar20 + 0x135) & 1) == 0) {
        lVar20 = func_0x03b70b34(lVar20);
      }
      lVar23 = *plVar31;
      uVar24 = (ulong)*(ushort *)(lVar23 + 0x12e);
      if (uVar24 != 0) {
        piVar26 = (int *)(*(long *)(lVar23 + 0xb0) + 8);
        do {
          if (*(long *)(piVar26 + -2) == lVar20) {
            puVar10 = (undefined8 *)(lVar23 + (long)*piVar26 * 0x10 + 0x138);
            goto LAB_04a38c34;
          }
          uVar24 = uVar24 - 1;
          piVar26 = piVar26 + 4;
        } while (uVar24 != 0);
      }
      plVar28 = (long *)0x0;
      puVar10 = (undefined8 *)func_0x03b70e70(plVar31);
LAB_04a38c34:
      plVar15 = (long *)(*(code *)*puVar10)(plVar31,puVar10[1]);
      uVar24 = 0;
      puVar10 = (undefined8 *)((long)puVar3 + -0xf8);
      goto LAB_04a38c4c;
    }
    uVar9 = func_0x03b38a84(PTR_DAT_0879ace0);
    uVar9 = func_0x0707298c(uVar9,0);
  }
  func_0x03b38bdc(uVar9,plVar15);
  while( true ) {
    func_0x03b38d10(uVar24);
LAB_04a38d28:
    auVar44 = func_0x03b38d18();
    uVar9 = auVar44._0_8_;
    if (auVar44._8_4_ != 1) break;
    puVar12 = (ulong *)func_0x0825eb20(uVar9);
    uVar24 = *puVar12;
    *(ulong *)((long)puVar3 + -0x110) = uVar24;
    func_0x0825eb30();
    puVar10 = *(undefined8 **)((long)puVar3 + -0x108);
    plVar15 = (long *)0x0;
LAB_04a38c4c:
    plVar32 = (long *)*puVar10;
    if (plVar32 != (long *)0x0) {
      lVar20 = *plVar32;
      uVar25 = (ulong)*(ushort *)(lVar20 + 0x12e);
      if (uVar25 != 0) {
        piVar26 = (int *)(*(long *)(lVar20 + 0xb0) + 8);
        do {
          if (*(long *)(piVar26 + -2) == *(long *)PTR_DAT_08794380) {
            puVar10 = (undefined8 *)(lVar20 + (long)*piVar26 * 0x10 + 0x138);
            goto LAB_04a38ca8;
          }
          uVar25 = uVar25 - 1;
          piVar26 = piVar26 + 4;
        } while (uVar25 != 0);
      }
      plVar28 = (long *)0x0;
      puVar10 = (undefined8 *)func_0x03b70e70(plVar32);
LAB_04a38ca8:
      (*(code *)*puVar10)(plVar32,puVar10[1]);
    }
    if (uVar24 == 0) {
      return plVar15;
    }
  }
  func_0x036906d4((undefined1 *)((long)puVar3 + -0x110));
  func_0x03c2743c(uVar9);
  auVar40 = func_0x03690690();
  plVar31 = auVar40._0_8_;
  *(undefined8 *)((long)puVar3 + -0x140) = 0x4a38d80;
  *(long **)((long)puVar3 + -0x130) = plVar11;
  *(long **)((long)puVar3 + -0x128) = plVar32;
  *(long **)((long)puVar3 + -0x120) = plVar15;
  *(undefined8 *)((long)puVar3 + -0x118) = uVar9;
  uVar24 = auVar40._8_8_ & 0xffffffff;
  plVar15 = plVar28;
  if (plVar28[7] == 0) {
    func_0x03b38a70(PTR_DAT_08794380);
    func_0x03b38a70(PTR_DAT_08794a08);
    if (plVar28[7] == 0) {
      func_0x03b70b90(plVar28);
    }
  }
  *(undefined8 *)((long)puVar3 + -0x138) = 0;
  plVar32 = plVar11;
  if (plVar31 == (long *)0x0) {
LAB_04a390b8:
    uVar9 = func_0x03b38a84(PTR_DAT_087a23f0);
    uVar9 = func_0x07072930(uVar9,0);
    plVar11 = plVar32;
  }
  else {
    lVar20 = *(long *)(plVar28[7] + 8);
    if ((*(ushort *)(lVar20 + 0x135) & 1) == 0) {
      lVar20 = func_0x03b70b34(lVar20);
    }
    plVar32 = (long *)func_0x03b38bf0(plVar31,lVar20);
    if (plVar32 != (long *)0x0) {
      lVar18 = *(long *)(plVar28[7] + 8);
      if ((*(ushort *)(lVar18 + 0x135) & 1) == 0) {
        lVar18 = func_0x03b70b34(lVar18);
      }
      lVar19 = *plVar32;
      uVar25 = (ulong)*(ushort *)(lVar19 + 0x12e);
      if (uVar25 != 0) {
        piVar26 = (int *)(*(long *)(lVar19 + 0xb0) + 8);
        do {
          if (*(long *)(piVar26 + -2) == lVar18) {
            puVar8 = (undefined8 *)(lVar19 + (long)*piVar26 * 0x10 + 0x138);
            goto LAB_04a38ecc;
          }
          uVar25 = uVar25 - 1;
          piVar26 = piVar26 + 4;
        } while (uVar25 != 0);
      }
      puVar8 = (undefined8 *)func_0x03b70e70(plVar32,lVar18,0);
LAB_04a38ecc:
                    /* WARNING: Could not recover jumptable at 0x04a38ee8. Too many branches */
                    /* WARNING: Treating indirect jump as call */
      plVar7 = (long *)(*(code *)*puVar8)(plVar32,uVar24,puVar8[1]);
      return plVar7;
    }
    if (-1 < auVar40._8_4_) {
      lVar20 = *(long *)plVar28[7];
      if ((*(ushort *)(lVar20 + 0x135) & 1) == 0) {
        lVar20 = func_0x03b70b34(lVar20);
      }
      lVar23 = *plVar31;
      uVar25 = (ulong)*(ushort *)(lVar23 + 0x12e);
      if (uVar25 != 0) {
        piVar26 = (int *)(*(long *)(lVar23 + 0xb0) + 8);
        do {
          if (*(long *)(piVar26 + -2) == lVar20) {
            puVar10 = (undefined8 *)(lVar23 + (long)*piVar26 * 0x10 + 0x138);
            goto LAB_04a38ef8;
          }
          uVar25 = uVar25 - 1;
          piVar26 = piVar26 + 4;
        } while (uVar25 != 0);
      }
      plVar15 = (long *)0x0;
      puVar10 = (undefined8 *)func_0x03b70e70(plVar31);
LAB_04a38ef8:
      plVar38 = (long *)(*(code *)*puVar10)(plVar31,puVar10[1]);
      plVar32 = (long *)PTR_DAT_08794a08;
      *(long **)((long)puVar3 + -0x138) = plVar38;
      *(undefined8 *)((long)puVar3 + -0x150) = 0;
      *(undefined1 **)((long)puVar3 + -0x148) = (undefined1 *)((long)puVar3 + -0x138);
      if (plVar38 != (long *)0x0) {
        plVar31 = plVar38;
        do {
          lVar20 = *plVar31;
          uVar25 = (ulong)*(ushort *)(lVar20 + 0x12e);
          if (uVar25 != 0) {
            piVar26 = (int *)(*(long *)(lVar20 + 0xb0) + 8);
            do {
              if (*(long *)(piVar26 + -2) == *plVar32) {
                puVar10 = (undefined8 *)(lVar20 + (long)*piVar26 * 0x10 + 0x138);
                goto LAB_04a38f6c;
              }
              uVar25 = uVar25 - 1;
              piVar26 = piVar26 + 4;
            } while (uVar25 != 0);
          }
          plVar15 = (long *)0x0;
          puVar10 = (undefined8 *)func_0x03b70e70(plVar31);
LAB_04a38f6c:
          uVar25 = (*(code *)*puVar10)(plVar31,puVar10[1]);
          if ((uVar25 & 1) == 0) {
            uVar9 = func_0x03b38a84(PTR_DAT_0879ace0);
            uVar9 = func_0x0707298c(uVar9,0);
            func_0x03b38bdc(uVar9,plVar28);
            goto LAB_04a390b8;
          }
          plVar11 = plVar32;
          if ((int)uVar24 == 0) goto LAB_04a38f90;
          plVar31 = *(long **)((long)puVar3 + -0x138);
          uVar24 = (ulong)((int)uVar24 - 1);
        } while (plVar31 != (long *)0x0);
      }
      func_0x03b38d18();
LAB_04a38f90:
      plVar32 = *(long **)((long)puVar3 + -0x138);
      if (plVar32 == (long *)0x0) goto LAB_04a390f4;
      lVar20 = *(long *)(plVar28[7] + 0x28);
      if ((*(ushort *)(lVar20 + 0x135) & 1) == 0) {
        lVar20 = func_0x03b70b34(lVar20);
      }
      lVar23 = *plVar32;
      uVar24 = (ulong)*(ushort *)(lVar23 + 0x12e);
      if (uVar24 != 0) {
        piVar26 = (int *)(*(long *)(lVar23 + 0xb0) + 8);
        do {
          if (*(long *)(piVar26 + -2) == lVar20) {
            puVar10 = (undefined8 *)(lVar23 + (long)*piVar26 * 0x10 + 0x138);
            goto LAB_04a39000;
          }
          uVar24 = uVar24 - 1;
          piVar26 = piVar26 + 4;
        } while (uVar24 != 0);
      }
      plVar15 = (long *)0x0;
      puVar10 = (undefined8 *)func_0x03b70e70(plVar32);
LAB_04a39000:
      uVar24 = (*(code *)*puVar10)(plVar32,puVar10[1]);
      plVar28 = (long *)(uVar24 & 0xffffffff);
      uVar24 = 0;
      puVar10 = (undefined8 *)((long)puVar3 + -0x138);
      goto LAB_04a39018;
    }
    uVar9 = func_0x03b38a84(PTR_DAT_0879ace0);
    uVar9 = func_0x0707298c(uVar9,0);
  }
  func_0x03b38bdc(uVar9,plVar28);
  while( true ) {
    func_0x03b38d10(uVar24);
LAB_04a390f4:
    auVar44 = func_0x03b38d18();
    uVar9 = auVar44._0_8_;
    if (auVar44._8_4_ != 1) break;
    puVar12 = (ulong *)func_0x0825eb20(uVar9);
    uVar24 = *puVar12;
    *(ulong *)((long)puVar3 + -0x150) = uVar24;
    func_0x0825eb30();
    puVar10 = *(undefined8 **)((long)puVar3 + -0x148);
    plVar28 = (long *)0x0;
LAB_04a39018:
    plVar31 = (long *)*puVar10;
    if (plVar31 != (long *)0x0) {
      lVar20 = *plVar31;
      uVar25 = (ulong)*(ushort *)(lVar20 + 0x12e);
      if (uVar25 != 0) {
        piVar26 = (int *)(*(long *)(lVar20 + 0xb0) + 8);
        do {
          if (*(long *)(piVar26 + -2) == *(long *)PTR_DAT_08794380) {
            puVar10 = (undefined8 *)(lVar20 + (long)*piVar26 * 0x10 + 0x138);
            goto LAB_04a39074;
          }
          uVar25 = uVar25 - 1;
          piVar26 = piVar26 + 4;
        } while (uVar25 != 0);
      }
      plVar15 = (long *)0x0;
      puVar10 = (undefined8 *)func_0x03b70e70(plVar31);
LAB_04a39074:
      (*(code *)*puVar10)(plVar31,puVar10[1]);
    }
    if (uVar24 == 0) {
      return plVar28;
    }
  }
  func_0x036906d4((undefined1 *)((long)puVar3 + -0x150));
  func_0x03c2743c(uVar9);
  auVar40 = func_0x03690690();
  plVar32 = auVar40._0_8_;
  *(long **)((long)puVar3 + -0x1b0) = plVar30 + -0xe;
  *(undefined8 *)((long)puVar3 + -0x1a8) = 0x4a3914c;
  *(undefined **)((long)puVar3 + -0x1a0) = unaff_x27;
  *(long *)((long)puVar3 + -400) = lVar18;
  *(long *)((long)puVar3 + -0x188) = lVar19;
  *(long **)((long)puVar3 + -0x180) = plVar7;
  *(undefined8 **)((long)puVar3 + -0x178) = puVar8;
  *(long **)((long)puVar3 + -0x170) = plVar11;
  *(long **)((long)puVar3 + -0x168) = plVar31;
  *(long **)((long)puVar3 + -0x160) = plVar28;
  *(undefined8 *)((long)puVar3 + -0x158) = uVar9;
  lVar18 = tpidr_el0;
  plVar7 = (long *)(auVar40._8_8_ & 0xffffffff);
  *(undefined8 *)((long)puVar3 + -0x1b8) = *(undefined8 *)(lVar18 + 0x28);
  plVar28 = param_4[7];
  pplVar37 = param_4;
  if (plVar28 == (long *)0x0) {
    func_0x03b38a70(PTR_DAT_08794380);
    func_0x03b38a70(PTR_DAT_08794a08);
    plVar28 = param_4[7];
    if (plVar28 == (long *)0x0) {
      func_0x03b70b90(param_4);
      plVar28 = param_4[7];
    }
  }
  plVar11 = (long *)(ulong)*(uint *)(plVar28[3] + 0xfc);
  uVar24 = (long)plVar11 + 0xfU & 0x1fffffff0;
  plVar30 = (long *)((long)puVar3 + (-0x1e0 - uVar24));
  *(undefined8 *)((long)puVar3 + -0x1d8) = 0;
  plVar38 = (long *)((long)plVar30 - uVar24);
  plVar31 = plVar11;
  func_0x0825ec00(plVar38,0);
  if (plVar32 == (long *)0x0) {
LAB_04a39570:
    uVar9 = func_0x03b38a84(PTR_DAT_087a23f0);
    if (*(long *)(lVar18 + 0x28) == *(long *)((long)puVar3 + -0x1b8)) {
      uVar9 = func_0x07072930(uVar9,0);
      plVar13 = plVar28;
LAB_04a395bc:
      func_0x03b38bdc(uVar9,param_4);
      goto LAB_04a395c4;
    }
  }
  else {
    lVar19 = plVar28[1];
    if ((*(ushort *)(lVar19 + 0x135) & 1) == 0) {
      lVar19 = func_0x03b70b34(lVar19);
    }
    plVar13 = (long *)func_0x03b38bf0(plVar32,lVar19);
    if (plVar13 == (long *)0x0) {
      plVar13 = plVar28;
      if (auVar40._8_4_ < 0) {
        uVar9 = func_0x03b38a84(PTR_DAT_0879ace0);
        if (*(long *)(lVar18 + 0x28) == *(long *)((long)puVar3 + -0x1b8)) {
          uVar9 = func_0x0707298c(uVar9,0);
          goto LAB_04a395bc;
        }
      }
      else {
        lVar19 = *param_4[7];
        if ((*(ushort *)(lVar19 + 0x135) & 1) == 0) {
          lVar19 = func_0x03b70b34(lVar19);
        }
        lVar20 = *plVar32;
        uVar24 = (ulong)*(ushort *)(lVar20 + 0x12e);
        if (uVar24 != 0) {
          piVar26 = (int *)(*(long *)(lVar20 + 0xb0) + 8);
          do {
            if (*(long *)(piVar26 + -2) == lVar19) {
              puVar8 = (undefined8 *)(lVar20 + (long)*piVar26 * 0x10 + 0x138);
              goto LAB_04a39328;
            }
            uVar24 = uVar24 - 1;
            piVar26 = piVar26 + 4;
          } while (uVar24 != 0);
        }
        plVar31 = (long *)0x0;
        puVar8 = (undefined8 *)func_0x03b70e70(plVar32);
LAB_04a39328:
        plVar14 = (long *)(*(code *)*puVar8)(plVar32,puVar8[1]);
        plVar28 = (long *)PTR_DAT_08794a08;
        *(long **)((long)puVar3 + -0x1d8) = plVar14;
        *(undefined8 *)((long)puVar3 + -0x1d0) = 0;
        *(undefined1 **)((long)puVar3 + -0x1c8) = (undefined1 *)((long)puVar3 + -0x1d8);
        if (plVar14 != (long *)0x0) {
          plVar32 = plVar14;
          do {
            lVar19 = *plVar32;
            uVar24 = (ulong)*(ushort *)(lVar19 + 0x12e);
            if (uVar24 != 0) {
              piVar26 = (int *)(*(long *)(lVar19 + 0xb0) + 8);
              do {
                if (*(long *)(piVar26 + -2) == *plVar28) {
                  puVar8 = (undefined8 *)(lVar19 + (long)*piVar26 * 0x10 + 0x138);
                  goto LAB_04a3939c;
                }
                uVar24 = uVar24 - 1;
                piVar26 = piVar26 + 4;
              } while (uVar24 != 0);
            }
            plVar31 = (long *)0x0;
            puVar8 = (undefined8 *)func_0x03b70e70(plVar32);
LAB_04a3939c:
            uVar24 = (*(code *)*puVar8)(plVar32,puVar8[1]);
            if ((uVar24 & 1) == 0) {
              uVar9 = func_0x03b38a84(PTR_DAT_0879ace0);
              uVar9 = func_0x0707298c(uVar9,0);
              if (*(long *)(lVar18 + 0x28) != *(long *)((long)puVar3 + -0x1b8)) goto LAB_04a3964c;
              func_0x03b38bdc(uVar9,param_4);
              goto LAB_04a39570;
            }
            plVar13 = plVar28;
            if ((int)plVar7 == 0) goto LAB_04a393d0;
            plVar32 = *(long **)((long)puVar3 + -0x1d8);
            plVar7 = (long *)(ulong)((int)plVar7 - 1);
          } while (plVar32 != (long *)0x0);
        }
        plVar28 = plVar13;
        if (*(long *)(lVar18 + 0x28) == *(long *)((long)puVar3 + -0x1b8)) {
          func_0x03b38d18();
LAB_04a393d0:
          plVar28 = *(long **)((long)puVar3 + -0x1d8);
          plVar7 = (long *)0x0;
          if (plVar28 == (long *)0x0) goto LAB_04a395dc;
          lVar19 = param_4[7][5];
          if ((*(ushort *)(lVar19 + 0x135) & 1) == 0) {
            lVar19 = func_0x03b70b34(lVar19);
          }
          lVar20 = *plVar28;
          uVar24 = (ulong)*(ushort *)(lVar20 + 0x12e);
          if (uVar24 != 0) {
            piVar26 = (int *)(*(long *)(lVar20 + 0xb0) + 8);
            do {
              if (*(long *)(piVar26 + -2) == lVar19) {
                lVar19 = lVar20 + (long)*piVar26 * 0x10 + 0x138;
                goto LAB_04a39440;
              }
              uVar24 = uVar24 - 1;
              piVar26 = piVar26 + 4;
            } while (uVar24 != 0);
          }
          lVar19 = func_0x03b70e70(plVar28,lVar19,0);
LAB_04a39440:
          lVar19 = *(long *)(lVar19 + 8);
          *(long **)((long)puVar3 + -0x1c0) = plVar30;
          pplVar37 = (long **)((long)puVar3 + -0x1c0);
          (**(code **)(lVar19 + 0x10))(*(undefined8 *)(lVar19 + 8),lVar19,plVar28,pplVar37,plVar30);
          plVar31 = plVar11;
          plVar14 = (long *)func_0x0825ebf0(plVar38,plVar30);
          param_4 = (long **)0x0;
          plVar32 = (long *)0xf;
          puVar8 = (undefined8 *)((long)puVar3 + -0x1d8);
          do {
            plVar7 = (long *)*puVar8;
            if (plVar7 != (long *)0x0) {
              lVar19 = *plVar7;
              uVar24 = (ulong)*(ushort *)(lVar19 + 0x12e);
              if (uVar24 != 0) {
                piVar26 = (int *)(*(long *)(lVar19 + 0xb0) + 8);
                do {
                  if (*(long *)(piVar26 + -2) == *(long *)PTR_DAT_08794380) {
                    puVar8 = (undefined8 *)(lVar19 + (long)*piVar26 * 0x10 + 0x138);
                    goto LAB_04a394d4;
                  }
                  uVar24 = uVar24 - 1;
                  piVar26 = piVar26 + 4;
                } while (uVar24 != 0);
              }
              plVar31 = (long *)0x0;
              puVar8 = (undefined8 *)func_0x03b70e70(plVar7);
LAB_04a394d4:
              plVar14 = (long *)(*(code *)*puVar8)(plVar7,puVar8[1]);
            }
            if (param_4 == (long **)0x0) {
              if (((int)plVar32 != 0xf) && ((int)plVar32 != 0)) goto LAB_04a39514;
              func_0x0825ebf0(plVar30,plVar38,plVar11);
              plVar30 = plVar38;
              goto LAB_04a39504;
            }
LAB_04a395c4:
            plVar28 = plVar13;
            if (*(long *)(lVar18 + 0x28) != *(long *)((long)puVar3 + -0x1b8)) break;
            func_0x03b38d10(param_4);
LAB_04a395dc:
            plVar28 = plVar13;
            if (*(long *)(lVar18 + 0x28) != *(long *)((long)puVar3 + -0x1b8)) break;
            auVar44 = func_0x03b38d18();
            param_4 = auVar44._0_8_;
            if (auVar44._8_4_ != 1) goto LAB_04a3962c;
            puVar8 = (undefined8 *)func_0x0825eb20(param_4);
            param_4 = (long **)*puVar8;
            *(long ***)((long)puVar3 + -0x1d0) = param_4;
            plVar14 = (long *)func_0x0825eb30();
            puVar8 = *(undefined8 **)((long)puVar3 + -0x1c8);
            plVar32 = (long *)0x0;
          } while( true );
        }
      }
    }
    else {
      lVar19 = param_4[7][1];
      if ((*(ushort *)(lVar19 + 0x135) & 1) == 0) {
        lVar19 = func_0x03b70b34(lVar19);
      }
      *(int *)((long)puVar3 + -0x1c0) = auVar40._8_4_;
      lVar20 = *plVar13;
      uVar24 = (ulong)*(ushort *)(lVar20 + 0x12e);
      if (uVar24 != 0) {
        piVar26 = (int *)(*(long *)(lVar20 + 0xb0) + 8);
        do {
          if (*(long *)(piVar26 + -2) == lVar19) {
            lVar19 = lVar20 + (long)*piVar26 * 0x10 + 0x138;
            goto LAB_04a392f4;
          }
          uVar24 = uVar24 - 1;
          piVar26 = piVar26 + 4;
        } while (uVar24 != 0);
      }
      lVar19 = func_0x03b70e70(plVar13,lVar19,0);
LAB_04a392f4:
      *(long **)((long)puVar3 + -0x1c8) = plVar30;
      pplVar37 = (long **)((long)puVar3 + -0x1d0);
      lVar19 = *(long *)(lVar19 + 8);
      *(undefined1 **)((long)puVar3 + -0x1d0) = (undefined1 *)((long)puVar3 + -0x1c0);
      (**(code **)(lVar19 + 0x10))(*(undefined8 *)(lVar19 + 8),lVar19,plVar13,pplVar37,plVar30);
LAB_04a39504:
      plVar31 = plVar11;
      plVar14 = (long *)func_0x0825ebf0(plVar15,plVar30);
LAB_04a39514:
      plVar28 = plVar13;
      if (*(long *)(lVar18 + 0x28) == *(long *)((long)puVar3 + -0x1b8)) {
        return plVar14;
      }
    }
  }
LAB_04a3964c:
  func_0x0825ec60();
  auVar40 = func_0x03690690();
  plVar13 = auVar40._0_8_;
  plVar38[-6] = 0x4a39654;
  plVar38[-4] = (long)plVar38;
  plVar38[-3] = (long)plVar30;
  plVar38[-2] = (long)plVar11;
  plVar38[-1] = (long)plVar15;
  uVar24 = auVar40._8_8_ & 0xffffffff;
  plVar15 = plVar31;
  if (plVar31[7] == 0) {
    func_0x03b38a70(PTR_DAT_08794380);
    func_0x03b38a70(PTR_DAT_08794a08);
    if (plVar31[7] == 0) {
      func_0x03b70b90(plVar31);
    }
  }
  plVar38[-5] = 0;
  if (plVar13 == (long *)0x0) {
    uVar9 = func_0x03b38a84(PTR_DAT_087a23f0);
    uVar9 = func_0x07072930(uVar9,0);
    func_0x03b38bdc(uVar9,plVar31);
    puVar36 = (undefined *)0x0;
    goto LAB_04a39a28;
  }
  if (-1 < auVar40._8_4_) {
    lVar19 = *(long *)(plVar31[7] + 8);
    if ((*(ushort *)(lVar19 + 0x135) & 1) == 0) {
      lVar19 = func_0x03b70b34(lVar19);
    }
    plVar30 = (long *)func_0x03b38bf0(plVar13,lVar19);
    if (plVar30 == (long *)0x0) {
      lVar19 = *(long *)plVar31[7];
      if ((*(ushort *)(lVar19 + 0x135) & 1) == 0) {
        lVar19 = func_0x03b70b34(lVar19);
      }
      lVar20 = *plVar13;
      uVar25 = (ulong)*(ushort *)(lVar20 + 0x12e);
      if (uVar25 != 0) {
        piVar26 = (int *)(*(long *)(lVar20 + 0xb0) + 8);
        do {
          if (*(long *)(piVar26 + -2) == lVar19) {
            puVar8 = (undefined8 *)(lVar20 + (long)*piVar26 * 0x10 + 0x138);
            goto LAB_04a39818;
          }
          uVar25 = uVar25 - 1;
          piVar26 = piVar26 + 4;
        } while (uVar25 != 0);
      }
      plVar15 = (long *)0x0;
      puVar8 = (undefined8 *)func_0x03b70e70(plVar13);
LAB_04a39818:
      plVar30 = (long *)(*(code *)*puVar8)(plVar13,puVar8[1]);
      puVar36 = PTR_DAT_08794a08;
      plVar38[-5] = (long)plVar30;
      plVar38[-8] = 0;
      plVar38[-7] = (long)(plVar38 + -5);
      if (plVar30 != (long *)0x0) {
        do {
          lVar19 = *plVar30;
          uVar25 = (ulong)*(ushort *)(lVar19 + 0x12e);
          if (uVar25 != 0) {
            piVar26 = (int *)(*(long *)(lVar19 + 0xb0) + 8);
            do {
              if (*(long *)(piVar26 + -2) == *(long *)puVar36) {
                puVar8 = (undefined8 *)(lVar19 + (long)*piVar26 * 0x10 + 0x138);
                goto LAB_04a3988c;
              }
              uVar25 = uVar25 - 1;
              piVar26 = piVar26 + 4;
            } while (uVar25 != 0);
          }
          plVar15 = (long *)0x0;
          puVar8 = (undefined8 *)func_0x03b70e70(plVar30);
LAB_04a3988c:
          uVar25 = (*(code *)*puVar8)(plVar30,puVar8[1]);
          if ((uVar25 & 1) == 0) goto LAB_04a398b0;
          if ((int)uVar24 == 0) {
            plVar11 = (long *)plVar38[-5];
            if (plVar11 == (long *)0x0) goto LAB_04a39a30;
            lVar19 = *(long *)(plVar31[7] + 0x38);
            if ((*(ushort *)(lVar19 + 0x135) & 1) == 0) {
              lVar19 = func_0x03b70b34(lVar19);
            }
            lVar20 = *plVar11;
            uVar24 = (ulong)*(ushort *)(lVar20 + 0x12e);
            if (uVar24 == 0) goto LAB_04a39914;
            piVar26 = (int *)(*(long *)(lVar20 + 0xb0) + 8);
            goto LAB_04a398fc;
          }
          plVar30 = (long *)plVar38[-5];
          uVar24 = (ulong)((int)uVar24 - 1);
        } while (plVar30 != (long *)0x0);
      }
      func_0x03b38d18();
LAB_04a398b0:
      plVar31 = (long *)0x0;
      puVar36 = (undefined *)0x5;
LAB_04a39974:
      uVar24 = 0;
      plVar30 = plVar38 + -5;
      do {
        plVar30 = (long *)*plVar30;
        if (plVar30 != (long *)0x0) {
          lVar19 = *plVar30;
          uVar25 = (ulong)*(ushort *)(lVar19 + 0x12e);
          if (uVar25 != 0) {
            piVar26 = (int *)(*(long *)(lVar19 + 0xb0) + 8);
            do {
              if (*(long *)(piVar26 + -2) == *(long *)PTR_DAT_08794380) {
                puVar8 = (undefined8 *)(lVar19 + (long)*piVar26 * 0x10 + 0x138);
                goto LAB_04a399d4;
              }
              uVar25 = uVar25 - 1;
              piVar26 = piVar26 + 4;
            } while (uVar25 != 0);
          }
          plVar15 = (long *)0x0;
          puVar8 = (undefined8 *)func_0x03b70e70(plVar30);
LAB_04a399d4:
          (*(code *)*puVar8)(plVar30,puVar8[1]);
        }
        if (uVar24 == 0) {
          if ((int)puVar36 == 5) {
            return (long *)0x0;
          }
          if ((int)puVar36 == 0) {
            return (long *)0x0;
          }
          return plVar31;
        }
LAB_04a39a28:
        func_0x03b38d10(uVar24);
LAB_04a39a30:
        auVar44 = func_0x03b38d18();
        lVar19 = auVar44._0_8_;
        if (auVar44._8_4_ != 1) goto LAB_04a39a74;
        puVar12 = (ulong *)func_0x0825eb20(lVar19);
        uVar24 = *puVar12;
        plVar38[-8] = uVar24;
        func_0x0825eb30();
        plVar30 = (long *)plVar38[-7];
        puVar36 = (undefined *)0x0;
        plVar31 = (long *)0x0;
      } while( true );
    }
    lVar18 = ((long *)plVar31[7])[2];
    if ((*(ushort *)(lVar18 + 0x135) & 1) == 0) {
      lVar18 = func_0x03b70b34(lVar18);
    }
    lVar19 = *plVar30;
    uVar24 = (ulong)*(ushort *)(lVar19 + 0x12e);
    if (uVar24 != 0) {
      piVar26 = (int *)(*(long *)(lVar19 + 0xb0) + 8);
      do {
        if (*(long *)(piVar26 + -2) == lVar18) {
          puVar8 = (undefined8 *)(lVar19 + (long)*piVar26 * 0x10 + 0x138);
          goto LAB_04a3979c;
        }
        uVar24 = uVar24 - 1;
        piVar26 = piVar26 + 4;
      } while (uVar24 != 0);
    }
    puVar8 = (undefined8 *)func_0x03b70e70(plVar30,lVar18,0);
LAB_04a3979c:
    iVar4 = (*(code *)*puVar8)(plVar30,puVar8[1]);
    if (auVar40._8_4_ < iVar4) {
      lVar18 = *(long *)(plVar31[7] + 8);
      if ((*(ushort *)(lVar18 + 0x135) & 1) == 0) {
        lVar18 = func_0x03b70b34(lVar18);
      }
      lVar19 = *plVar30;
      uVar24 = (ulong)*(ushort *)(lVar19 + 0x12e);
      if (uVar24 != 0) {
        piVar26 = (int *)(*(long *)(lVar19 + 0xb0) + 8);
        do {
          if (*(long *)(piVar26 + -2) == lVar18) {
            puVar8 = (undefined8 *)(lVar19 + (long)*piVar26 * 0x10 + 0x138);
            goto LAB_04a39930;
          }
          uVar24 = uVar24 - 1;
          piVar26 = piVar26 + 4;
        } while (uVar24 != 0);
      }
      puVar8 = (undefined8 *)func_0x03b70e70(plVar30,lVar18,0);
LAB_04a39930:
                    /* WARNING: Could not recover jumptable at 0x04a3994c. Too many branches */
                    /* WARNING: Treating indirect jump as call */
      plVar7 = (long *)(*(code *)*puVar8)(plVar30,auVar40._8_8_ & 0xffffffff,puVar8[1]);
      return plVar7;
    }
  }
  return (long *)0x0;
}


