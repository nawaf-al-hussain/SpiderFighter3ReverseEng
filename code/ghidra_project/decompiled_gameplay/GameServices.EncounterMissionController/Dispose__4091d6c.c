// GameServices.EncounterMissionController::Dispose
// ELF VA: 0x4091d6c  (Ghidra address 0x4191d6c, image base 0x100000)
// exported by scripts/ghidra/ExportGameplayDecomp.java (Ghidra headless)

long il2cpp_GameServices_EncounterMissionController__Dispose(long param_1)

{
  long lVar1;
  ulong uVar2;
  ulong uVar3;
  undefined *puVar4;
  undefined *puVar5;
  uint uVar6;
  uint uVar7;
  long lVar8;
  undefined8 uVar9;
  undefined8 *puVar10;
  long lVar11;
  ulong uVar12;
  int *piVar13;
  undefined8 unaff_x19;
  long unaff_x20;
  long *plVar14;
  long *unaff_x21;
  undefined8 unaff_x22;
  long lVar15;
  int iVar16;
  long lVar17;
  undefined8 unaff_x23;
  ulong uVar18;
  ulong uVar19;
  undefined8 unaff_x24;
  undefined8 unaff_x25;
  undefined8 unaff_x26;
  undefined8 unaff_x27;
  undefined8 unaff_x28;
  undefined8 unaff_x29;
  undefined8 unaff_x30;
  undefined1 auVar20 [16];
  undefined8 uStack_d8;
  long lStack_d0;
  long lStack_c8;
  long lStack_c0;
  long lStack_b8;
  long lStack_b0;
  long lStack_a8;
  long lStack_a0;
  undefined8 uStack_98;
  undefined1 auStack_90 [8];
  long lStack_88;
  code *pcStack_80;
  long lStack_78;
  long lStack_70;
  long *plStack_68;
  code *pcStack_60;
  undefined8 uStack_50;
  long lStack_48;
  undefined1 auStack_38 [8];
  
  puVar5 = PTR_DAT_087b5540;
  puVar4 = PTR_DAT_087949b0;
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
  plVar14 = *(long **)(param_1 + 0x18);
  uVar9 = func_0x03b38d08(*(undefined8 *)puVar4);
  func_0x080e76fc(uVar9,param_1,*(undefined8 *)puVar5,0);
  puVar5 = PTR_DAT_087b5558;
  if (plVar14 == (long *)0x0) {
LAB_0419202c:
    lVar11 = func_0x03b38d18();
    pcStack_60 = il2cpp_GameServices_EncounterMissionController__Start;
    uStack_50 = 0;
    lStack_48 = param_1;
    if ((bRam0000000008d6e89b & 1) == 0) {
      func_0x03b38a70(PTR_DAT_087a7e88);
      func_0x03b38a70(PTR_DAT_0879fa18);
      bRam0000000008d6e89b = 1;
    }
    plVar14 = *(long **)(lVar11 + 0x20);
    *(undefined1 *)(lVar11 + 0x40) = 1;
    puVar4 = PTR_DAT_0879fa18;
    if (plVar14 == (long *)0x0) {
      auVar20 = func_0x03b38d18();
      pcStack_80 = il2cpp_GameServices_EncounterMissionController__Restart;
      lStack_78 = uVar9;
      lStack_70 = lVar11;
      plStack_68 = plVar14;
      if ((bRam0000000008d6e89c & 1) == 0) {
        func_0x03b38a70(PTR_DAT_087a7e88);
        bRam0000000008d6e89c = 1;
      }
      plVar14 = *(long **)(auVar20._0_8_ + 0x20);
      if (plVar14 == (long *)0x0) {
        lVar11 = func_0x03b38d18();
        *(undefined1 *)(lVar11 + 0x40) = 0;
        return lVar11;
      }
      lVar11 = *plVar14;
      uVar12 = (ulong)*(ushort *)(lVar11 + 0x12e);
      if (uVar12 != 0) {
        piVar13 = (int *)(*(long *)(lVar11 + 0xb0) + 8);
        do {
          if (*(long *)(piVar13 + -2) == *(long *)PTR_DAT_087a7e88) {
            puVar10 = (undefined8 *)(lVar11 + (long)(*piVar13 + 5) * 0x10 + 0x138);
            goto LAB_041921a0;
          }
          uVar12 = uVar12 - 1;
          piVar13 = piVar13 + 4;
        } while (uVar12 != 0);
      }
      puVar10 = (undefined8 *)func_0x03b70e70(plVar14,*(long *)PTR_DAT_087a7e88,5);
LAB_041921a0:
                    /* WARNING: Could not recover jumptable at 0x041921b4. Too many branches */
                    /* WARNING: Treating indirect jump as call */
      lVar11 = (*(code *)*puVar10)(plVar14,auVar20._8_8_ & 0xffffffff,puVar10[1]);
      return lVar11;
    }
    lVar11 = *plVar14;
    uVar12 = (ulong)*(ushort *)(lVar11 + 0x12e);
    if (uVar12 != 0) {
      piVar13 = (int *)(*(long *)(lVar11 + 0xb0) + 8);
      do {
        if (*(long *)(piVar13 + -2) == *(long *)PTR_DAT_087a7e88) {
          puVar10 = (undefined8 *)(lVar11 + (long)(*piVar13 + 2) * 0x10 + 0x138);
          goto LAB_041920d8;
        }
        uVar12 = uVar12 - 1;
        piVar13 = piVar13 + 4;
      } while (uVar12 != 0);
    }
    puVar10 = (undefined8 *)func_0x03b70e70(plVar14,*(long *)PTR_DAT_087a7e88,2);
LAB_041920d8:
    (*(code *)*puVar10)(plVar14,puVar10[1]);
    lVar11 = *(long *)puVar4;
    if (*(int *)(lVar11 + 0xe4) == 0) {
      func_0x03b38bec();
      lVar11 = *(long *)puVar4;
    }
    return *(long *)(*(long *)(lVar11 + 0xb8) + 0x10);
  }
  lVar11 = *plVar14;
  lVar15 = *(long *)PTR_DAT_087b4de8;
  uVar12 = (ulong)*(ushort *)(lVar11 + 0x12e);
  if (uVar12 != 0) {
    piVar13 = (int *)(*(long *)(lVar11 + 0xb0) + 8);
    do {
      if (*(long *)(piVar13 + -2) == *(long *)(lVar15 + 0x20)) {
        lVar11 = lVar11 + (long)(int)(*piVar13 + (uint)*(ushort *)(lVar15 + 0x50)) * 0x10 + 0x138;
        goto LAB_04191e8c;
      }
      uVar12 = uVar12 - 1;
      piVar13 = piVar13 + 4;
    } while (uVar12 != 0);
  }
  lVar11 = func_0x03b70e70(plVar14);
LAB_04191e8c:
  lVar11 = func_0x03b38be8(*(undefined8 *)(lVar11 + 8),lVar15);
  (**(code **)(lVar11 + 8))(plVar14,uVar9,lVar11);
  plVar14 = *(long **)(param_1 + 0x18);
  uVar9 = func_0x03b38d08(*(undefined8 *)puVar4);
  func_0x080e76fc(uVar9,param_1,*(undefined8 *)puVar5,0);
  puVar5 = PTR_DAT_087b5550;
  puVar4 = PTR_DAT_087b5548;
  if (plVar14 == (long *)0x0) goto LAB_0419202c;
  lVar11 = *plVar14;
  lVar15 = *(long *)PTR_DAT_087b5568;
  uVar12 = (ulong)*(ushort *)(lVar11 + 0x12e);
  if (uVar12 != 0) {
    piVar13 = (int *)(*(long *)(lVar11 + 0xb0) + 8);
    do {
      if (*(long *)(piVar13 + -2) == *(long *)(lVar15 + 0x20)) {
        lVar11 = lVar11 + (long)(int)(*piVar13 + (uint)*(ushort *)(lVar15 + 0x50)) * 0x10 + 0x138;
        goto LAB_04191f3c;
      }
      uVar12 = uVar12 - 1;
      piVar13 = piVar13 + 4;
    } while (uVar12 != 0);
  }
  lVar11 = func_0x03b70e70(plVar14);
LAB_04191f3c:
  lVar11 = func_0x03b38be8(*(undefined8 *)(lVar11 + 8),lVar15);
  (**(code **)(lVar11 + 8))(plVar14,uVar9,lVar11);
  plVar14 = *(long **)(param_1 + 0x20);
  uVar9 = func_0x03b38d08(*(undefined8 *)puVar4);
  func_0x067ae0e4(uVar9,param_1,*(undefined8 *)puVar5,0);
  if (plVar14 == (long *)0x0) goto LAB_0419202c;
  lVar11 = *plVar14;
  uVar12 = (ulong)*(ushort *)(lVar11 + 0x12e);
  if (uVar12 != 0) {
    piVar13 = (int *)(*(long *)(lVar11 + 0xb0) + 8);
    do {
      if (*(long *)(piVar13 + -2) == *(long *)PTR_DAT_087a7e88) {
        puVar10 = (undefined8 *)(lVar11 + (long)(*piVar13 + 1) * 0x10 + 0x138);
        goto LAB_04191fd8;
      }
      uVar12 = uVar12 - 1;
      piVar13 = piVar13 + 4;
    } while (uVar12 != 0);
  }
  puVar10 = (undefined8 *)func_0x03b70e70(plVar14,*(long *)PTR_DAT_087a7e88,1);
LAB_04191fd8:
  (*(code *)*puVar10)(plVar14,uVar9,puVar10[1]);
  if (*(long *)(param_1 + 0x38) == 0) {
    return 0;
  }
  func_0x081dce8c(*(long *)(param_1 + 0x38),0);
  puVar4 = PTR_DAT_087993a8;
  plVar14 = *(long **)(param_1 + 0x38);
  if (plVar14 == (long *)0x0) {
    return 0;
  }
  if ((bRam0000000008d8c15c & 1) == 0) {
    func_0x03b38a70(PTR_DAT_087993a8,0);
    bRam0000000008d8c15c = 1;
  }
  (**(code **)(*plVar14 + 0x188))(plVar14,1,*(undefined8 *)(*plVar14 + 400));
  if (*(int *)(*(long *)puVar4 + 0xe4) == 0) {
    func_0x03b38bec();
  }
  lVar11 = 0x8d8b000;
  if ((bRam0000000008d8bf91 & 1) == 0) {
    func_0x03b38a70(PTR_DAT_087993a8,0);
    bRam0000000008d8bf91 = 1;
  }
  if (plVar14 == (long *)0x0) {
    func_0x03b38a84(PTR_DAT_08796a18);
    unaff_x19 = func_0x03b38d08();
    uVar9 = func_0x03b38a84(PTR_DAT_08797548);
    func_0x080e1380(unaff_x19,uVar9,0);
    uVar9 = func_0x03b38a84(PTR_DAT_088619d0);
    lVar15 = func_0x03b38bdc(unaff_x19,uVar9);
    if (lVar15 != 0) {
      func_0x03b39f50(&lStack_48,0x8d8c6e8);
      uStack_d8 = (ulong)uStack_d8._4_4_ << 0x20;
      lStack_d0 = lVar15;
      func_0x03b3dd84(auStack_90,0x8d8c738,&uStack_d8);
      uStack_98 = 0;
      uStack_d8 = 0x8d8c738;
      lStack_d0 = lRam0000000008d8c778;
      lStack_c8 = lRam0000000008d8c780;
      lStack_c0 = lRam0000000008d8c780;
      lStack_b8 = 0;
      lStack_b0 = lRam0000000008d8c778;
      lStack_a8 = lRam0000000008d8c780;
      lStack_a0 = lRam0000000008d8c780;
      func_0x03b3cdf8(&uStack_d8);
      if ((((lStack_88 == lStack_d0) && (pcStack_80 == (code *)lStack_c8)) &&
          (lStack_78 == lStack_c0)) &&
         (((code *)lStack_78 == pcStack_80 || (lStack_70 == lStack_b8)))) {
        func_0x03bac770(lVar15,&SUB_03b3b0e4,0,&uStack_d8,auStack_38);
      }
      else {
        *(undefined1 *)(lStack_70 + 0x18) = 1;
      }
      lVar11 = func_0x03b39fdc(&lStack_48);
      return lVar11;
    }
    register0x00000008 = (BADSPACEBASE *)(auStack_38 + 8);
    uVar9 = func_0x03b8185c(&UNK_019d5280);
    unaff_x30 = 0x3b49b78;
    plVar14 = (long *)func_0x03b80d00(uVar9,0);
  }
  else {
    if (*(int *)(*(long *)PTR_DAT_087993a8 + 0xe4) == 0) {
      func_0x03b38bec();
    }
    lVar11 = unaff_x20;
  }
  if (plVar14 != (long *)0x0) {
    *(undefined8 *)((long)register0x00000008 + -0x20) = unaff_x30;
    *(long *)((long)register0x00000008 + -0x10) = lVar11;
    *(undefined8 *)((long)register0x00000008 + -8) = unaff_x19;
    func_0x03b39f50((undefined1 *)((long)register0x00000008 + -0x28),0x8d8c6e8);
    *(undefined4 *)((long)register0x00000008 + -0xb8) = 0;
    *(long **)((long)register0x00000008 + -0xb0) = plVar14;
    func_0x03b3dd84((undefined1 *)((long)register0x00000008 + -0x70),0x8d8c738,
                    (undefined1 *)((long)register0x00000008 + -0xb8));
    *(undefined8 *)((long)register0x00000008 + -0x78) = 0;
    *(undefined8 *)((long)register0x00000008 + -0xb8) = 0x8d8c738;
    *(long *)((long)register0x00000008 + -0xb0) = lRam0000000008d8c778;
    *(long *)((long)register0x00000008 + -0xa8) = lRam0000000008d8c780;
    *(long *)((long)register0x00000008 + -0xa0) = lRam0000000008d8c780;
    *(undefined8 *)((long)register0x00000008 + -0x98) = 0;
    *(long *)((long)register0x00000008 + -0x90) = lRam0000000008d8c778;
    *(long *)((long)register0x00000008 + -0x88) = lRam0000000008d8c780;
    *(long *)((long)register0x00000008 + -0x80) = lRam0000000008d8c780;
    func_0x03b3cdf8((undefined1 *)((long)register0x00000008 + -0xb8));
    if (((*(long *)((long)register0x00000008 + -0x68) == *(long *)((long)register0x00000008 + -0xb0)
         ) && (*(long *)((long)register0x00000008 + -0x60) ==
               *(long *)((long)register0x00000008 + -0xa8))) &&
       (*(long *)((long)register0x00000008 + -0x58) == *(long *)((long)register0x00000008 + -0xa0)))
    {
      if ((*(long *)((long)register0x00000008 + -0x58) ==
           *(long *)((long)register0x00000008 + -0x60)) ||
         (lVar11 = *(long *)((long)register0x00000008 + -0x50),
         lVar11 == *(long *)((long)register0x00000008 + -0x98))) {
        func_0x03bac770(plVar14,0,0,(undefined1 *)((long)register0x00000008 + -0xb8),
                        (undefined1 *)((long)register0x00000008 + -0x18));
        goto LAB_03b3b2f0;
      }
    }
    else {
      lVar11 = *(long *)((long)register0x00000008 + -0x50);
    }
    *(undefined1 *)(lVar11 + 0x18) = 0;
LAB_03b3b2f0:
    lVar11 = func_0x03b39fdc((undefined1 *)((long)register0x00000008 + -0x28));
    return lVar11;
  }
  *(undefined8 *)((long)register0x00000008 + -0x10) = unaff_x30;
  uVar9 = func_0x03b8185c(&UNK_019d5280);
  func_0x03b80d00(uVar9,0);
  *(undefined8 *)((long)register0x00000008 + -0x20) = 0x3b49b98;
  lVar15 = func_0x03bab56c(0,0);
  if (uRam0000000008fa0948 == 0) {
    return lVar15;
  }
  *(undefined8 *)((long)register0x00000008 + -0x60) = unaff_x29;
  *(undefined8 *)((long)register0x00000008 + -0x50) =
       *(undefined8 *)((long)register0x00000008 + -0x20);
  *(undefined8 *)((long)register0x00000008 + -0x48) = unaff_x25;
  *(undefined8 *)((long)register0x00000008 + -0x40) = unaff_x24;
  *(undefined8 *)((long)register0x00000008 + -0x38) = unaff_x23;
  *(undefined8 *)((long)register0x00000008 + -0x30) = unaff_x22;
  *(long **)((long)register0x00000008 + -0x28) = unaff_x21;
  *(long *)((long)register0x00000008 + -0x20) = lVar11;
  *(undefined8 *)((long)register0x00000008 + -0x18) = unaff_x19;
  if ((iRam0000000008fa0440 != 0) && (lVar15 = func_0x03c26fa0(1,0x8fa0448), (int)lVar15 != 0)) {
    lVar15 = func_0x03ba7108();
  }
  uVar7 = uRam0000000008fa0c30;
  uVar6 = uRam0000000008fa0948;
  if (cRam0000000008fa0c34 == '\x01') {
    if (iRam0000000008fa0440 == 0) {
      return lVar15;
    }
    uRam0000000008fa0448 = 0;
    return lVar15;
  }
  uVar12 = (ulong)uRam0000000008fa0c30;
  uVar18 = (ulong)uRam0000000008fa0948;
  cRam0000000008fa0c34 = 1;
  if (uRam0000000008fa0c30 != 0) {
    lVar11 = uVar12 << 3;
    unaff_x21 = (long *)0x8fa0af0;
    func_0x0825ebf0((undefined1 *)((long)register0x00000008 + -0x1a0),0x8fa0af0,lVar11);
    uRam0000000008fa0c30 = 0;
    lVar15 = func_0x0825ec00(0x8fa0af0,0,lVar11);
  }
  if (iRam0000000008fa0440 != 0) {
    uRam0000000008fa0448 = 0;
  }
  if (iRam0000000008fa0454 == 0) {
    if (uVar7 == 0) goto LAB_03bab8b8;
LAB_03bab870:
    func_0x03ba61ac(&UNK_019b9fc2,uVar7);
    uVar18 = 0x8d6a000;
    plVar14 = (long *)((long)register0x00000008 + -0x1a0);
    do {
      unaff_x21 = plVar14 + 1;
      lVar11 = *plVar14;
      (*pcRam0000000008d6aea0)(lVar11);
      func_0x03bac46c(lVar11);
      uVar12 = uVar12 - 1;
      plVar14 = unaff_x21;
    } while (uVar12 != 0);
  }
  else {
    lVar15 = (*pcRam0000000008fa0910)();
    if (uVar7 != 0) goto LAB_03bab870;
    if (uVar6 == 0) goto LAB_03bab8b8;
  }
  lVar8 = func_0x0825f710(&UNK_019ce82e);
  lVar15 = 0;
  if (lVar8 != 0) {
    (*pcRam0000000008d6aea8)(&UNK_0197a788);
    auVar20 = func_0x0825f1f0();
    lVar8 = auVar20._8_8_;
    lVar15 = auVar20._0_8_;
    *(undefined8 *)((long)register0x00000008 + -0x1e0) = 0x3bab928;
    *(undefined8 *)((long)register0x00000008 + -0x1d8) = 0x8fa0000;
    *(ulong *)((long)register0x00000008 + -0x1d0) = uVar18;
    *(undefined8 *)((long)register0x00000008 + -0x1c8) = 0x8fa0000;
    *(undefined8 *)((long)register0x00000008 + -0x1c0) = 0x8fa0000;
    *(long **)((long)register0x00000008 + -0x1b8) = unaff_x21;
    *(long *)((long)register0x00000008 + -0x1b0) = lVar11;
    *(undefined8 *)((long)register0x00000008 + -0x1a8) = 0;
    if (4 < uRam0000000008fa0858 >> 0xe) {
      (*pcRam0000000008d6aea8)(&UNK_019b6ece);
      func_0x0825f1f0();
      *(undefined8 *)((long)register0x00000008 + -0x240) = 0x3baba60;
      *(undefined8 *)((long)register0x00000008 + -0x230) = unaff_x28;
      *(undefined8 *)((long)register0x00000008 + -0x228) = unaff_x27;
      *(undefined8 *)((long)register0x00000008 + -0x220) = unaff_x26;
      *(undefined8 *)((long)register0x00000008 + -0x218) = 0x8fa0000;
      *(undefined8 *)((long)register0x00000008 + -0x210) = 0x8fa0000;
      *(undefined8 *)((long)register0x00000008 + -0x208) = 0x8fa0000;
      *(undefined8 *)((long)register0x00000008 + -0x200) = 0x8fa0000;
      *(long **)((long)register0x00000008 + -0x1f8) = unaff_x21;
      *(long *)((long)register0x00000008 + -0x1f0) = lVar11;
      *(undefined8 *)((long)register0x00000008 + -0x1e8) = 0;
      lVar11 = func_0x03ba8470(&UNK_0197a763,uRam0000000008d8df48,uRam0000000008d8dfe8);
      if (uRam0000000008fa0858 != 0) {
        uVar12 = 0;
        do {
          uVar2 = *(ulong *)(uVar12 * 0x10 + 0x8e14428);
          uVar3 = *(ulong *)(uVar12 * 0x10 + 0x8e14430);
          uVar18 = uVar2 + uVar3;
          if (uVar2 < uVar18) {
            iVar16 = 0;
            uVar19 = uVar2;
            do {
              lVar11 = func_0x03ba6924(uVar19,0x1000);
              uVar19 = uVar19 + 0x1000;
              if (lVar11 != 0) {
                iVar16 = iVar16 + 1;
              }
            } while (uVar19 < uVar18);
          }
          else {
            iVar16 = 0;
          }
          lVar11 = func_0x03ba8470(&UNK_0198f95b,uVar12,uVar2,uVar18,iVar16,uVar3 >> 0xc);
          uVar12 = (ulong)((int)uVar12 + 1);
        } while (uVar12 < uRam0000000008fa0858);
      }
      return lVar11;
    }
    lVar11 = 0;
    while (uVar12 = lVar15 + lVar11, uVar12 < 0x1001) {
      lVar11 = lVar11 + 0x1000;
      if (lVar8 == lVar11) {
        return lVar15;
      }
    }
    lVar17 = lVar8 - lVar11;
    uVar18 = lVar17 + uVar12;
    if (uVar18 <= uVar12) {
      if (lVar8 + -0x1000 == lVar11) {
        return lVar15;
      }
      lVar17 = lVar17 + -0x1000;
      uVar18 = uVar18 - 0x1000;
    }
    lVar8 = func_0x03ba7858(uVar12);
    if (lVar8 == 0) {
      return 0;
    }
    *(long *)(lVar8 + 0x20) = lVar17;
    lVar1 = uRam0000000008fa0858 * 0x10;
    uRam0000000008fa0858 = uRam0000000008fa0858 + 1;
    *(undefined1 *)(lVar8 + 0x19) = 0;
    *(ulong *)(lVar1 + 0x8e14428) = uVar12;
    *(long *)(lVar1 + 0x8e14430) = lVar17;
    lVar8 = func_0x03ba95b8(uVar12);
    uRam0000000008d8df48 = uRam0000000008d8df48 + lVar17;
    uRam0000000008d6af08 = uRam0000000008d6af08 + lVar17;
    if (uRam0000000008d6af08 < uRam0000000008d8df48) {
      uRam0000000008d6af08 = 0xffffffffffffffff;
    }
    if ((uVar12 <= uRam0000000008d6af20) || (uRam0000000008d6af20 == 0)) {
      uRam0000000008d6af20 = (lVar15 + lVar11) - 8;
    }
    if ((ulong)(lVar17 + lVar15 + lVar11) < uRam0000000008fa0958) {
      return lVar8;
    }
    uRam0000000008fa0958 = uVar18;
    return lVar8;
  }
LAB_03bab8b8:
  if (iRam0000000008fa0440 != 0) {
    lVar15 = func_0x03c26fa0(1,0x8fa0448);
    if ((int)lVar15 != 0) {
      lVar15 = func_0x03ba7108();
    }
    if (iRam0000000008fa0440 != 0) {
      uRam0000000008fa0448 = 0;
    }
  }
  cRam0000000008fa0c34 = 0;
  return lVar15;
}


