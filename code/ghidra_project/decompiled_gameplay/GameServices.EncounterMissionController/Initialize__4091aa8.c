// GameServices.EncounterMissionController::Initialize
// ELF VA: 0x4091aa8  (Ghidra address 0x4191aa8, image base 0x100000)
// exported by scripts/ghidra/ExportGameplayDecomp.java (Ghidra headless)

long il2cpp_GameServices_EncounterMissionController__Initialize(long param_1)

{
  long lVar1;
  ulong uVar2;
  ulong uVar3;
  undefined *puVar4;
  undefined *puVar5;
  undefined *puVar6;
  undefined *puVar7;
  uint uVar8;
  uint uVar9;
  code *pcVar10;
  undefined **ppuVar11;
  long *plVar12;
  undefined8 uVar13;
  undefined8 *puVar14;
  long lVar15;
  long lVar16;
  ulong uVar17;
  int *piVar18;
  long *plVar19;
  long unaff_x22;
  long lVar20;
  int iVar21;
  long lVar22;
  undefined *puVar23;
  ulong uVar24;
  ulong uVar25;
  undefined *unaff_x24;
  undefined *unaff_x25;
  undefined8 unaff_x26;
  undefined8 unaff_x27;
  undefined8 unaff_x28;
  undefined8 unaff_x29;
  code *pcVar26;
  undefined1 auVar27 [16];
  undefined8 uStack_118;
  long lStack_110;
  long lStack_108;
  long lStack_100;
  long lStack_f8;
  long lStack_f0;
  long lStack_e8;
  long lStack_e0;
  undefined8 uStack_d8;
  undefined1 auStack_d0 [8];
  long lStack_c8;
  code *pcStack_c0;
  long lStack_b8;
  long lStack_b0;
  long *plStack_a8;
  code *pcStack_a0;
  undefined8 uStack_90;
  long lStack_88;
  code *pcStack_80;
  undefined1 auStack_78 [8];
  undefined *puStack_70;
  undefined *puStack_68;
  code *pcStack_60;
  long *plStack_58;
  long lStack_50;
  undefined8 uStack_48;
  
  puVar4 = PTR_DAT_087b5540;
  puVar23 = PTR_DAT_087949b0;
  if ((bRam0000000008d6e899 & 1) == 0) {
    func_0x03b38a70(PTR_DAT_087b5548);
    func_0x03b38a70(PTR_DAT_087949b0);
    func_0x03b38a70(PTR_DAT_0879d580);
    func_0x03b38a70(PTR_DAT_087b5550);
    func_0x03b38a70(PTR_DAT_087b5540);
    func_0x03b38a70(PTR_DAT_087b5558);
    func_0x03b38a70(PTR_DAT_087a7e88);
    func_0x03b38a70(PTR_DAT_087b5560);
    func_0x03b38a70(PTR_DAT_087b4dd8);
    bRam0000000008d6e899 = 1;
  }
  plVar19 = *(long **)(param_1 + 0x18);
  plVar12 = (long *)func_0x03b38d08(*(undefined8 *)puVar23);
  func_0x080e76fc(plVar12,param_1,*(undefined8 *)puVar4,0);
  puVar4 = PTR_DAT_087b5558;
  if (plVar19 != (long *)0x0) {
    lVar15 = *plVar19;
    unaff_x22 = *(long *)PTR_DAT_087b4dd8;
    uVar17 = (ulong)*(ushort *)(lVar15 + 0x12e);
    if (uVar17 != 0) {
      piVar18 = (int *)(*(long *)(lVar15 + 0xb0) + 8);
      do {
        if (*(long *)(piVar18 + -2) == *(long *)(unaff_x22 + 0x20)) {
          lVar15 = lVar15 + (long)(int)(*piVar18 + (uint)*(ushort *)(unaff_x22 + 0x50)) * 0x10 +
                   0x138;
          goto LAB_04191bd4;
        }
        uVar17 = uVar17 - 1;
        piVar18 = piVar18 + 4;
      } while (uVar17 != 0);
    }
    lVar15 = func_0x03b70e70(plVar19);
LAB_04191bd4:
    lVar15 = func_0x03b38be8(*(undefined8 *)(lVar15 + 8),unaff_x22);
    (**(code **)(lVar15 + 8))(plVar19,plVar12,lVar15);
    plVar19 = *(long **)(param_1 + 0x18);
    plVar12 = (long *)func_0x03b38d08(*(undefined8 *)puVar23);
    func_0x080e76fc(plVar12,param_1,*(undefined8 *)puVar4,0);
    puVar7 = PTR_DAT_087b5550;
    puVar6 = PTR_DAT_087b5548;
    puVar5 = PTR_DAT_0879d580;
    unaff_x24 = puVar4;
    if (plVar19 != (long *)0x0) {
      lVar15 = *plVar19;
      unaff_x22 = *(long *)PTR_DAT_087b5560;
      uVar17 = (ulong)*(ushort *)(lVar15 + 0x12e);
      if (uVar17 != 0) {
        piVar18 = (int *)(*(long *)(lVar15 + 0xb0) + 8);
        do {
          if (*(long *)(piVar18 + -2) == *(long *)(unaff_x22 + 0x20)) {
            lVar15 = lVar15 + (long)(int)(*piVar18 + (uint)*(ushort *)(unaff_x22 + 0x50)) * 0x10 +
                     0x138;
            goto LAB_04191c8c;
          }
          uVar17 = uVar17 - 1;
          piVar18 = piVar18 + 4;
        } while (uVar17 != 0);
      }
      lVar15 = func_0x03b70e70(plVar19);
LAB_04191c8c:
      lVar15 = func_0x03b38be8(*(undefined8 *)(lVar15 + 8),unaff_x22);
      (**(code **)(lVar15 + 8))(plVar19,plVar12,lVar15);
      uVar13 = func_0x03b38d08(*(undefined8 *)puVar5);
      func_0x081dce58(uVar13,0);
      *(undefined8 *)(param_1 + 0x38) = uVar13;
      func_0x03b38a1c((undefined8 *)(param_1 + 0x38),uVar13);
      plVar19 = *(long **)(param_1 + 0x20);
      plVar12 = (long *)func_0x03b38d08(*(undefined8 *)puVar6);
      func_0x067ae0e4(plVar12,param_1,*(undefined8 *)puVar7,0);
      puVar23 = puVar7;
      unaff_x24 = puVar6;
      unaff_x25 = puVar5;
      if (plVar19 != (long *)0x0) {
        lVar15 = *plVar19;
        uVar17 = (ulong)*(ushort *)(lVar15 + 0x12e);
        if (uVar17 != 0) {
          piVar18 = (int *)(*(long *)(lVar15 + 0xb0) + 8);
          do {
            if (*(long *)(piVar18 + -2) == *(long *)PTR_DAT_087a7e88) {
              puVar14 = (undefined8 *)(lVar15 + (long)*piVar18 * 0x10 + 0x138);
              goto LAB_04191d48;
            }
            uVar17 = uVar17 - 1;
            piVar18 = piVar18 + 4;
          } while (uVar17 != 0);
        }
        puVar14 = (undefined8 *)func_0x03b70e70(plVar19,*(long *)PTR_DAT_087a7e88,0);
LAB_04191d48:
                    /* WARNING: Could not recover jumptable at 0x04191d64. Too many branches */
                    /* WARNING: Treating indirect jump as call */
        lVar15 = (*(code *)*puVar14)(plVar19,plVar12,puVar14[1]);
        return lVar15;
      }
    }
  }
  lVar15 = func_0x03b38d18();
  puVar5 = PTR_DAT_087b5540;
  puVar4 = PTR_DAT_087949b0;
  pcStack_80 = il2cpp_GameServices_EncounterMissionController__Dispose;
  puStack_70 = unaff_x24;
  puStack_68 = puVar23;
  pcStack_60 = (code *)unaff_x22;
  plStack_58 = plVar12;
  lStack_50 = 0;
  uStack_48 = param_1;
  if ((bRam0000000008d6e89a & 1) == 0) {
    func_0x03b38a70(PTR_DAT_087b5548);
    func_0x03b38a70(PTR_DAT_087949b0);
    func_0x03b38a70(PTR_DAT_087b5550);
    func_0x03b38a70(PTR_DAT_087b5540);
    func_0x03b38a70(PTR_DAT_087b5558);
    func_0x03b38a70(PTR_DAT_087a7e88);
    func_0x03b38a70(PTR_DAT_087b5568);
    func_0x03b38a70(PTR_DAT_087b4de8);
    bRam0000000008d6e89a = 1;
  }
  plVar12 = *(long **)(lVar15 + 0x18);
  uVar13 = func_0x03b38d08(*(undefined8 *)puVar4);
  func_0x080e76fc(uVar13,lVar15,*(undefined8 *)puVar5,0);
  puVar23 = PTR_DAT_087b5558;
  if (plVar12 == (long *)0x0) {
LAB_0419202c:
    lVar16 = func_0x03b38d18();
    pcStack_a0 = il2cpp_GameServices_EncounterMissionController__Start;
    uStack_90 = 0;
    lStack_88 = lVar15;
    if ((bRam0000000008d6e89b & 1) == 0) {
      func_0x03b38a70(PTR_DAT_087a7e88);
      func_0x03b38a70(PTR_DAT_0879fa18);
      bRam0000000008d6e89b = 1;
    }
    plVar12 = *(long **)(lVar16 + 0x20);
    *(undefined1 *)(lVar16 + 0x40) = 1;
    puVar23 = PTR_DAT_0879fa18;
    if (plVar12 == (long *)0x0) {
      auVar27 = func_0x03b38d18();
      pcStack_c0 = il2cpp_GameServices_EncounterMissionController__Restart;
      lStack_b8 = uVar13;
      lStack_b0 = lVar16;
      plStack_a8 = plVar12;
      if ((bRam0000000008d6e89c & 1) == 0) {
        func_0x03b38a70(PTR_DAT_087a7e88);
        bRam0000000008d6e89c = 1;
      }
      plVar12 = *(long **)(auVar27._0_8_ + 0x20);
      if (plVar12 == (long *)0x0) {
        lVar15 = func_0x03b38d18();
        *(undefined1 *)(lVar15 + 0x40) = 0;
        return lVar15;
      }
      lVar15 = *plVar12;
      uVar17 = (ulong)*(ushort *)(lVar15 + 0x12e);
      if (uVar17 != 0) {
        piVar18 = (int *)(*(long *)(lVar15 + 0xb0) + 8);
        do {
          if (*(long *)(piVar18 + -2) == *(long *)PTR_DAT_087a7e88) {
            puVar14 = (undefined8 *)(lVar15 + (long)(*piVar18 + 5) * 0x10 + 0x138);
            goto LAB_041921a0;
          }
          uVar17 = uVar17 - 1;
          piVar18 = piVar18 + 4;
        } while (uVar17 != 0);
      }
      puVar14 = (undefined8 *)func_0x03b70e70(plVar12,*(long *)PTR_DAT_087a7e88,5);
LAB_041921a0:
                    /* WARNING: Could not recover jumptable at 0x041921b4. Too many branches */
                    /* WARNING: Treating indirect jump as call */
      lVar15 = (*(code *)*puVar14)(plVar12,auVar27._8_8_ & 0xffffffff,puVar14[1]);
      return lVar15;
    }
    lVar15 = *plVar12;
    uVar17 = (ulong)*(ushort *)(lVar15 + 0x12e);
    if (uVar17 != 0) {
      piVar18 = (int *)(*(long *)(lVar15 + 0xb0) + 8);
      do {
        if (*(long *)(piVar18 + -2) == *(long *)PTR_DAT_087a7e88) {
          puVar14 = (undefined8 *)(lVar15 + (long)(*piVar18 + 2) * 0x10 + 0x138);
          goto LAB_041920d8;
        }
        uVar17 = uVar17 - 1;
        piVar18 = piVar18 + 4;
      } while (uVar17 != 0);
    }
    puVar14 = (undefined8 *)func_0x03b70e70(plVar12,*(long *)PTR_DAT_087a7e88,2);
LAB_041920d8:
    (*(code *)*puVar14)(plVar12,puVar14[1]);
    lVar15 = *(long *)puVar23;
    if (*(int *)(lVar15 + 0xe4) == 0) {
      func_0x03b38bec();
      lVar15 = *(long *)puVar23;
    }
    return *(long *)(*(long *)(lVar15 + 0xb8) + 0x10);
  }
  lVar16 = *plVar12;
  lVar20 = *(long *)PTR_DAT_087b4de8;
  uVar17 = (ulong)*(ushort *)(lVar16 + 0x12e);
  if (uVar17 != 0) {
    piVar18 = (int *)(*(long *)(lVar16 + 0xb0) + 8);
    do {
      if (*(long *)(piVar18 + -2) == *(long *)(lVar20 + 0x20)) {
        lVar16 = lVar16 + (long)(int)(*piVar18 + (uint)*(ushort *)(lVar20 + 0x50)) * 0x10 + 0x138;
        goto LAB_04191e8c;
      }
      uVar17 = uVar17 - 1;
      piVar18 = piVar18 + 4;
    } while (uVar17 != 0);
  }
  lVar16 = func_0x03b70e70(plVar12);
LAB_04191e8c:
  lVar16 = func_0x03b38be8(*(undefined8 *)(lVar16 + 8),lVar20);
  (**(code **)(lVar16 + 8))(plVar12,uVar13,lVar16);
  plVar12 = *(long **)(lVar15 + 0x18);
  uVar13 = func_0x03b38d08(*(undefined8 *)puVar4);
  func_0x080e76fc(uVar13,lVar15,*(undefined8 *)puVar23,0);
  puVar4 = PTR_DAT_087b5550;
  puVar23 = PTR_DAT_087b5548;
  if (plVar12 == (long *)0x0) goto LAB_0419202c;
  lVar16 = *plVar12;
  lVar20 = *(long *)PTR_DAT_087b5568;
  uVar17 = (ulong)*(ushort *)(lVar16 + 0x12e);
  if (uVar17 != 0) {
    piVar18 = (int *)(*(long *)(lVar16 + 0xb0) + 8);
    do {
      if (*(long *)(piVar18 + -2) == *(long *)(lVar20 + 0x20)) {
        lVar16 = lVar16 + (long)(int)(*piVar18 + (uint)*(ushort *)(lVar20 + 0x50)) * 0x10 + 0x138;
        goto LAB_04191f3c;
      }
      uVar17 = uVar17 - 1;
      piVar18 = piVar18 + 4;
    } while (uVar17 != 0);
  }
  lVar16 = func_0x03b70e70(plVar12);
LAB_04191f3c:
  lVar16 = func_0x03b38be8(*(undefined8 *)(lVar16 + 8),lVar20);
  (**(code **)(lVar16 + 8))(plVar12,uVar13,lVar16);
  plVar12 = *(long **)(lVar15 + 0x20);
  uVar13 = func_0x03b38d08(*(undefined8 *)puVar23);
  func_0x067ae0e4(uVar13,lVar15,*(undefined8 *)puVar4,0);
  if (plVar12 == (long *)0x0) goto LAB_0419202c;
  lVar16 = *plVar12;
  uVar17 = (ulong)*(ushort *)(lVar16 + 0x12e);
  if (uVar17 != 0) {
    piVar18 = (int *)(*(long *)(lVar16 + 0xb0) + 8);
    do {
      if (*(long *)(piVar18 + -2) == *(long *)PTR_DAT_087a7e88) {
        puVar14 = (undefined8 *)(lVar16 + (long)(*piVar18 + 1) * 0x10 + 0x138);
        goto LAB_04191fd8;
      }
      uVar17 = uVar17 - 1;
      piVar18 = piVar18 + 4;
    } while (uVar17 != 0);
  }
  puVar14 = (undefined8 *)func_0x03b70e70(plVar12,*(long *)PTR_DAT_087a7e88,1);
LAB_04191fd8:
  (*(code *)*puVar14)(plVar12,uVar13,puVar14[1]);
  if (*(long *)(lVar15 + 0x38) == 0) {
    return 0;
  }
  func_0x081dce8c(*(long *)(lVar15 + 0x38),0);
  pcVar10 = pcStack_60;
  puVar5 = puStack_68;
  puVar4 = puStack_70;
  puVar23 = PTR_DAT_087993a8;
  plVar12 = *(long **)(lVar15 + 0x38);
  if (plVar12 == (long *)0x0) {
    return 0;
  }
  pcStack_60 = pcStack_80;
  if ((bRam0000000008d8c15c & 1) == 0) {
    func_0x03b38a70(PTR_DAT_087993a8,0);
    bRam0000000008d8c15c = 1;
  }
  (**(code **)(*plVar12 + 0x188))(plVar12,1,*(undefined8 *)(*plVar12 + 400));
  if (*(int *)(*(long *)puVar23 + 0xe4) == 0) {
    func_0x03b38bec();
  }
  plVar19 = plStack_58;
  lVar15 = 0x8d8b000;
  if ((bRam0000000008d8bf91 & 1) == 0) {
    func_0x03b38a70(PTR_DAT_087993a8,0);
    bRam0000000008d8bf91 = 1;
  }
  if (plVar12 == (long *)0x0) {
    func_0x03b38a84(PTR_DAT_08796a18);
    lVar16 = func_0x03b38d08();
    uVar13 = func_0x03b38a84(PTR_DAT_08797548);
    func_0x080e1380(lVar16,uVar13,0);
    uVar13 = func_0x03b38a84(PTR_DAT_088619d0);
    lVar20 = func_0x03b38bdc(lVar16,uVar13);
    if (lVar20 != 0) {
      pcStack_80 = (code *)0x81b0978;
      puStack_70 = (undefined *)0x8d8b000;
      puStack_68 = (undefined *)lVar16;
      func_0x03b39f50(&lStack_88,0x8d8c6e8);
      uStack_118 = (ulong)uStack_118._4_4_ << 0x20;
      lStack_110 = lVar20;
      func_0x03b3dd84(auStack_d0,0x8d8c738,&uStack_118);
      uStack_d8 = 0;
      uStack_118 = 0x8d8c738;
      lStack_110 = lRam0000000008d8c778;
      lStack_108 = lRam0000000008d8c780;
      lStack_100 = lRam0000000008d8c780;
      lStack_f8 = 0;
      lStack_f0 = lRam0000000008d8c778;
      lStack_e8 = lRam0000000008d8c780;
      lStack_e0 = lRam0000000008d8c780;
      func_0x03b3cdf8(&uStack_118);
      if ((((lStack_c8 == lStack_110) && (pcStack_c0 == (code *)lStack_108)) &&
          (lStack_b8 == lStack_100)) &&
         (((code *)lStack_b8 == pcStack_c0 || (lStack_b0 == lStack_f8)))) {
        func_0x03bac770(lVar20,&SUB_03b3b0e4,0,&uStack_118,auStack_78);
      }
      else {
        *(undefined1 *)(lStack_b0 + 0x18) = 1;
      }
      lVar15 = func_0x03b39fdc(&lStack_88);
      return lVar15;
    }
    ppuVar11 = &puStack_70;
    puStack_70 = (undefined *)0x81b0978;
    uVar13 = func_0x03b8185c(&UNK_019d5280);
    pcVar26 = (code *)0x3b49b78;
    plVar12 = (long *)func_0x03b80d00(uVar13,0);
  }
  else {
    if (*(int *)(*(long *)PTR_DAT_087993a8 + 0xe4) == 0) {
      func_0x03b38bec();
    }
    ppuVar11 = (undefined **)(auStack_78 + 0x38);
    lVar16 = uStack_48;
    lVar15 = lStack_50;
    pcVar26 = pcStack_60;
  }
  if (plVar12 != (long *)0x0) {
    *(code **)((long)ppuVar11 + -0x20) = pcVar26;
    *(long *)((long)ppuVar11 + -0x10) = lVar15;
    *(long *)((long)ppuVar11 + -8) = lVar16;
    func_0x03b39f50((undefined1 *)((long)ppuVar11 + -0x28),0x8d8c6e8);
    *(undefined4 *)((long)ppuVar11 + -0xb8) = 0;
    *(long **)((long)ppuVar11 + -0xb0) = plVar12;
    func_0x03b3dd84((undefined1 *)((long)ppuVar11 + -0x70),0x8d8c738,
                    (undefined1 *)((long)ppuVar11 + -0xb8));
    *(undefined8 *)((long)ppuVar11 + -0x78) = 0;
    *(undefined8 *)((long)ppuVar11 + -0xb8) = 0x8d8c738;
    *(long *)((long)ppuVar11 + -0xb0) = lRam0000000008d8c778;
    *(long *)((long)ppuVar11 + -0xa8) = lRam0000000008d8c780;
    *(long *)((long)ppuVar11 + -0xa0) = lRam0000000008d8c780;
    *(undefined8 *)((long)ppuVar11 + -0x98) = 0;
    *(long *)((long)ppuVar11 + -0x90) = lRam0000000008d8c778;
    *(long *)((long)ppuVar11 + -0x88) = lRam0000000008d8c780;
    *(long *)((long)ppuVar11 + -0x80) = lRam0000000008d8c780;
    func_0x03b3cdf8((undefined1 *)((long)ppuVar11 + -0xb8));
    if (((*(long *)((long)ppuVar11 + -0x68) == *(long *)((long)ppuVar11 + -0xb0)) &&
        (*(long *)((long)ppuVar11 + -0x60) == *(long *)((long)ppuVar11 + -0xa8))) &&
       (*(long *)((long)ppuVar11 + -0x58) == *(long *)((long)ppuVar11 + -0xa0))) {
      if ((*(long *)((long)ppuVar11 + -0x58) == *(long *)((long)ppuVar11 + -0x60)) ||
         (lVar15 = *(long *)((long)ppuVar11 + -0x50), lVar15 == *(long *)((long)ppuVar11 + -0x98)))
      {
        func_0x03bac770(plVar12,0,0,(undefined1 *)((long)ppuVar11 + -0xb8),
                        (undefined1 *)((long)ppuVar11 + -0x18));
        goto LAB_03b3b2f0;
      }
    }
    else {
      lVar15 = *(long *)((long)ppuVar11 + -0x50);
    }
    *(undefined1 *)(lVar15 + 0x18) = 0;
LAB_03b3b2f0:
    lVar15 = func_0x03b39fdc((undefined1 *)((long)ppuVar11 + -0x28));
    return lVar15;
  }
  *(code **)((long)ppuVar11 + -0x10) = pcVar26;
  uVar13 = func_0x03b8185c(&UNK_019d5280);
  func_0x03b80d00(uVar13,0);
  *(undefined8 *)((long)ppuVar11 + -0x20) = 0x3b49b98;
  lVar20 = func_0x03bab56c(0,0);
  if (uRam0000000008fa0948 == 0) {
    return lVar20;
  }
  *(undefined8 *)((long)ppuVar11 + -0x60) = unaff_x29;
  *(undefined8 *)((long)ppuVar11 + -0x50) = *(undefined8 *)((long)ppuVar11 + -0x20);
  *(undefined **)((long)ppuVar11 + -0x48) = unaff_x25;
  *(undefined **)((long)ppuVar11 + -0x40) = puVar4;
  *(undefined **)((long)ppuVar11 + -0x38) = puVar5;
  *(code **)((long)ppuVar11 + -0x30) = pcVar10;
  *(long **)((long)ppuVar11 + -0x28) = plVar19;
  *(long *)((long)ppuVar11 + -0x20) = lVar15;
  *(long *)((long)ppuVar11 + -0x18) = lVar16;
  if ((iRam0000000008fa0440 != 0) && (lVar20 = func_0x03c26fa0(1,0x8fa0448), (int)lVar20 != 0)) {
    lVar20 = func_0x03ba7108();
  }
  uVar9 = uRam0000000008fa0c30;
  uVar8 = uRam0000000008fa0948;
  if (cRam0000000008fa0c34 == '\x01') {
    if (iRam0000000008fa0440 == 0) {
      return lVar20;
    }
    uRam0000000008fa0448 = 0;
    return lVar20;
  }
  uVar17 = (ulong)uRam0000000008fa0c30;
  uVar24 = (ulong)uRam0000000008fa0948;
  cRam0000000008fa0c34 = 1;
  if (uRam0000000008fa0c30 != 0) {
    lVar15 = uVar17 << 3;
    plVar19 = (long *)0x8fa0af0;
    func_0x0825ebf0((undefined1 *)((long)ppuVar11 + -0x1a0),0x8fa0af0,lVar15);
    uRam0000000008fa0c30 = 0;
    lVar20 = func_0x0825ec00(0x8fa0af0,0,lVar15);
  }
  if (iRam0000000008fa0440 != 0) {
    uRam0000000008fa0448 = 0;
  }
  if (iRam0000000008fa0454 == 0) {
    if (uVar9 == 0) goto LAB_03bab8b8;
LAB_03bab870:
    func_0x03ba61ac(&UNK_019b9fc2,uVar9);
    uVar24 = 0x8d6a000;
    plVar12 = (long *)((long)ppuVar11 + -0x1a0);
    do {
      plVar19 = plVar12 + 1;
      lVar15 = *plVar12;
      (*pcRam0000000008d6aea0)(lVar15);
      func_0x03bac46c(lVar15);
      uVar17 = uVar17 - 1;
      plVar12 = plVar19;
    } while (uVar17 != 0);
  }
  else {
    lVar20 = (*pcRam0000000008fa0910)();
    if (uVar9 != 0) goto LAB_03bab870;
    if (uVar8 == 0) goto LAB_03bab8b8;
  }
  lVar16 = func_0x0825f710(&UNK_019ce82e);
  lVar20 = 0;
  if (lVar16 != 0) {
    (*pcRam0000000008d6aea8)(&UNK_0197a788);
    auVar27 = func_0x0825f1f0();
    lVar20 = auVar27._8_8_;
    lVar16 = auVar27._0_8_;
    *(undefined8 *)((long)ppuVar11 + -0x1e0) = 0x3bab928;
    *(undefined8 *)((long)ppuVar11 + -0x1d8) = 0x8fa0000;
    *(ulong *)((long)ppuVar11 + -0x1d0) = uVar24;
    *(undefined8 *)((long)ppuVar11 + -0x1c8) = 0x8fa0000;
    *(undefined8 *)((long)ppuVar11 + -0x1c0) = 0x8fa0000;
    *(long **)((long)ppuVar11 + -0x1b8) = plVar19;
    *(long *)((long)ppuVar11 + -0x1b0) = lVar15;
    *(undefined8 *)((long)ppuVar11 + -0x1a8) = 0;
    if (4 < uRam0000000008fa0858 >> 0xe) {
      (*pcRam0000000008d6aea8)(&UNK_019b6ece);
      func_0x0825f1f0();
      *(undefined8 *)((long)ppuVar11 + -0x240) = 0x3baba60;
      *(undefined8 *)((long)ppuVar11 + -0x230) = unaff_x28;
      *(undefined8 *)((long)ppuVar11 + -0x228) = unaff_x27;
      *(undefined8 *)((long)ppuVar11 + -0x220) = unaff_x26;
      *(undefined8 *)((long)ppuVar11 + -0x218) = 0x8fa0000;
      *(undefined8 *)((long)ppuVar11 + -0x210) = 0x8fa0000;
      *(undefined8 *)((long)ppuVar11 + -0x208) = 0x8fa0000;
      *(undefined8 *)((long)ppuVar11 + -0x200) = 0x8fa0000;
      *(long **)((long)ppuVar11 + -0x1f8) = plVar19;
      *(long *)((long)ppuVar11 + -0x1f0) = lVar15;
      *(undefined8 *)((long)ppuVar11 + -0x1e8) = 0;
      lVar15 = func_0x03ba8470(&UNK_0197a763,uRam0000000008d8df48,uRam0000000008d8dfe8);
      if (uRam0000000008fa0858 != 0) {
        uVar17 = 0;
        do {
          uVar2 = *(ulong *)(uVar17 * 0x10 + 0x8e14428);
          uVar3 = *(ulong *)(uVar17 * 0x10 + 0x8e14430);
          uVar24 = uVar2 + uVar3;
          if (uVar2 < uVar24) {
            iVar21 = 0;
            uVar25 = uVar2;
            do {
              lVar15 = func_0x03ba6924(uVar25,0x1000);
              uVar25 = uVar25 + 0x1000;
              if (lVar15 != 0) {
                iVar21 = iVar21 + 1;
              }
            } while (uVar25 < uVar24);
          }
          else {
            iVar21 = 0;
          }
          lVar15 = func_0x03ba8470(&UNK_0198f95b,uVar17,uVar2,uVar24,iVar21,uVar3 >> 0xc);
          uVar17 = (ulong)((int)uVar17 + 1);
        } while (uVar17 < uRam0000000008fa0858);
      }
      return lVar15;
    }
    lVar15 = 0;
    while (uVar17 = lVar16 + lVar15, uVar17 < 0x1001) {
      lVar15 = lVar15 + 0x1000;
      if (lVar20 == lVar15) {
        return lVar16;
      }
    }
    lVar22 = lVar20 - lVar15;
    uVar24 = lVar22 + uVar17;
    if (uVar24 <= uVar17) {
      if (lVar20 + -0x1000 == lVar15) {
        return lVar16;
      }
      lVar22 = lVar22 + -0x1000;
      uVar24 = uVar24 - 0x1000;
    }
    lVar20 = func_0x03ba7858(uVar17);
    if (lVar20 == 0) {
      return 0;
    }
    *(long *)(lVar20 + 0x20) = lVar22;
    lVar1 = uRam0000000008fa0858 * 0x10;
    uRam0000000008fa0858 = uRam0000000008fa0858 + 1;
    *(undefined1 *)(lVar20 + 0x19) = 0;
    *(ulong *)(lVar1 + 0x8e14428) = uVar17;
    *(long *)(lVar1 + 0x8e14430) = lVar22;
    lVar20 = func_0x03ba95b8(uVar17);
    uRam0000000008d8df48 = uRam0000000008d8df48 + lVar22;
    uRam0000000008d6af08 = uRam0000000008d6af08 + lVar22;
    if (uRam0000000008d6af08 < uRam0000000008d8df48) {
      uRam0000000008d6af08 = 0xffffffffffffffff;
    }
    if ((uVar17 <= uRam0000000008d6af20) || (uRam0000000008d6af20 == 0)) {
      uRam0000000008d6af20 = (lVar16 + lVar15) - 8;
    }
    if ((ulong)(lVar22 + lVar16 + lVar15) < uRam0000000008fa0958) {
      return lVar20;
    }
    uRam0000000008fa0958 = uVar24;
    return lVar20;
  }
LAB_03bab8b8:
  if (iRam0000000008fa0440 != 0) {
    lVar20 = func_0x03c26fa0(1,0x8fa0448);
    if ((int)lVar20 != 0) {
      lVar20 = func_0x03ba7108();
    }
    if (iRam0000000008fa0440 != 0) {
      uRam0000000008fa0448 = 0;
    }
  }
  cRam0000000008fa0c34 = 0;
  return lVar20;
}


