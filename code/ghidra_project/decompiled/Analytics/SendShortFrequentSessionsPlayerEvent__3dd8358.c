// Analytics::SendShortFrequentSessionsPlayerEvent
// ELF VA: 0x3dd8358  (Ghidra address 0x3ed8358, image base 0x100000)
// exported by scripts/ghidra/ExportGameplayDecomp.java (Ghidra headless)

/* WARNING: Possible PIC construction at 0x03ed15d4: Changing call to branch */
/* WARNING: Removing unreachable block (ram,0x03ed15d8) */
/* WARNING: Removing unreachable block (ram,0x03ed15dc) */

long * il2cpp_Analytics__SendShortFrequentSessionsPlayerEvent(void)

{
  int iVar1;
  undefined *puVar2;
  undefined *puVar3;
  undefined *puVar4;
  undefined *puVar5;
  undefined8 *puVar6;
  code **ppcVar7;
  undefined1 *puVar8;
  uint uVar9;
  uint uVar10;
  undefined4 uVar11;
  long *plVar12;
  undefined *puVar13;
  undefined8 uVar14;
  undefined8 *puVar15;
  long lVar16;
  undefined8 *puVar17;
  undefined8 uVar18;
  undefined8 extraout_x1;
  undefined8 extraout_x1_00;
  undefined8 extraout_x1_01;
  undefined8 extraout_x1_02;
  undefined *puVar19;
  undefined8 uVar20;
  undefined *puVar21;
  undefined8 in_x3;
  ulong in_x4;
  ulong uVar22;
  int *piVar23;
  undefined8 uVar24;
  ulong uVar25;
  long *unaff_x19;
  long *plVar26;
  undefined8 uVar27;
  undefined8 unaff_x20;
  long lVar28;
  undefined8 *puVar29;
  undefined *unaff_x21;
  long *plVar30;
  long *plVar31;
  undefined *unaff_x22;
  long *unaff_x23;
  long *unaff_x24;
  undefined *unaff_x25;
  undefined *unaff_x26;
  undefined *unaff_x27;
  undefined *unaff_x28;
  undefined8 unaff_x29;
  code *pcVar32;
  code *unaff_x30;
  float fVar33;
  undefined8 unaff_d8;
  undefined1 auVar34 [12];
  undefined1 auVar35 [16];
  undefined1 auVar36 [16];
  byte abStack_318 [628];
  undefined1 auStack_a4 [68];
  code *pcStack_60;
  code *pcStack_40;
  undefined *puStack_38;
  undefined8 uStack_30;
  undefined8 uStack_28;
  
  puVar21 = PTR_DAT_087a6ec0;
  plVar26 = (long *)0x8d6d000;
  if ((bRam0000000008d6d4b2 & 1) == 0) {
    func_0x03b38a70(PTR_DAT_087a7230);
    func_0x03b38a70(PTR_DAT_087a6ec0);
    func_0x03b38a70(PTR_DAT_087a0638);
    func_0x03b38a70(PTR_DAT_087a78b8);
    bRam0000000008d6d4b2 = 1;
  }
  lVar16 = *(long *)puVar21;
  if (*(int *)(lVar16 + 0xe4) == 0) {
    func_0x03b38bec();
    lVar16 = *(long *)puVar21;
  }
  uVar27 = unaff_x20;
  if ((**(long **)(lVar16 + 0xb8) == 0) ||
     (plVar26 = *(long **)(**(long **)(lVar16 + 0xb8) + 0x68), plVar26 == (long *)0x0)) {
LAB_03ed84cc:
    func_0x03b38d18();
    puVar19 = PTR_DAT_087a6ec0;
    pcStack_40 = il2cpp_Analytics__SendCampaignOnlyPlayerEvent;
    puStack_38 = puVar21;
    plVar30 = (long *)0x8d6d000;
    uStack_30 = uVar27;
    uStack_28 = plVar26;
    if ((bRam0000000008d6d4b3 & 1) == 0) {
      func_0x03b38a70(PTR_DAT_087a7230);
      func_0x03b38a70(PTR_DAT_087a6ec0);
      func_0x03b38a70(PTR_DAT_087a0638);
      func_0x03b38a70(PTR_DAT_087a78c0);
      bRam0000000008d6d4b3 = 1;
    }
    lVar16 = *(long *)puVar19;
    if (*(int *)(lVar16 + 0xe4) == 0) {
      func_0x03b38bec();
      lVar16 = *(long *)puVar19;
    }
    if ((**(long **)(lVar16 + 0xb8) != 0) &&
       (plVar30 = *(long **)(**(long **)(lVar16 + 0xb8) + 0x68), plVar30 != (long *)0x0)) {
      lVar16 = *plVar30;
      uVar22 = (ulong)*(ushort *)(lVar16 + 0x12e);
      if (uVar22 != 0) {
        piVar23 = (int *)(*(long *)(lVar16 + 0xb0) + 8);
        do {
          if (*(long *)(piVar23 + -2) == *(long *)PTR_DAT_087a0638) {
            puVar17 = (undefined8 *)(lVar16 + (long)(*piVar23 + 3) * 0x10 + 0x138);
            goto LAB_03ed85a4;
          }
          uVar22 = uVar22 - 1;
          piVar23 = piVar23 + 4;
        } while (uVar22 != 0);
      }
      puVar17 = (undefined8 *)func_0x03b70e70(plVar30,*(long *)PTR_DAT_087a0638,3);
LAB_03ed85a4:
      lVar16 = (*(code *)*puVar17)(plVar30,puVar17[1]);
      if (lVar16 != 0) {
        plVar30 = *(long **)(lVar16 + 0xd8);
        lVar16 = func_0x03b38d08(*(undefined8 *)PTR_DAT_087a7230);
        func_0x03e37474(lVar16,plVar30,0);
        uVar27 = 0;
        if (lVar16 != 0) {
          uVar27 = *(undefined8 *)PTR_DAT_087a78c0;
          plVar26 = (long *)func_0x03e37574(lVar16,uVar27,0);
          if (0 < (int)plVar26) {
            return plVar26;
          }
          func_0x03e374a4(lVar16,uVar27,0);
          if (*(int *)(*(long *)puVar19 + 0xe4) == 0) {
            func_0x03b38bec();
          }
          register0x00000008 = (BADSPACEBASE *)(auStack_a4 + 0x84);
          unaff_x19 = uStack_28;
          unaff_x20 = uStack_30;
          unaff_x21 = puStack_38;
          unaff_x30 = pcStack_40;
          goto il2cpp_Analytics__FirebaseEvent;
        }
      }
    }
    func_0x03b38d18();
    puVar21 = PTR_DAT_087a6ec0;
    pcStack_60 = il2cpp_Analytics__AmbushSpawned;
    if ((bRam0000000008d6d4b4 & 1) == 0) {
      func_0x03b38a70(PTR_DAT_087a6ec0);
      func_0x03b38a70(PTR_DAT_087a78c8);
      bRam0000000008d6d4b4 = 1;
    }
    puVar3 = PTR_DAT_087a78c8;
    if (*(int *)(*(long *)puVar21 + 0xe4) == 0) {
      func_0x03b38bec();
    }
    uVar14 = *(undefined8 *)puVar3;
    plVar26 = (long *)0x0;
    puVar21 = (undefined *)0x0;
    ppcVar7 = &pcStack_40;
    goto code_r0x03ecbb44;
  }
  lVar16 = *plVar26;
  uVar22 = (ulong)*(ushort *)(lVar16 + 0x12e);
  if (uVar22 != 0) {
    piVar23 = (int *)(*(long *)(lVar16 + 0xb0) + 8);
    do {
      if (*(long *)(piVar23 + -2) == *(long *)PTR_DAT_087a0638) {
        puVar17 = (undefined8 *)(lVar16 + (long)(*piVar23 + 3) * 0x10 + 0x138);
        goto LAB_03ed842c;
      }
      uVar22 = uVar22 - 1;
      piVar23 = piVar23 + 4;
    } while (uVar22 != 0);
  }
  puVar17 = (undefined8 *)func_0x03b70e70(plVar26,*(long *)PTR_DAT_087a0638,3);
LAB_03ed842c:
  lVar16 = (*(code *)*puVar17)(plVar26,puVar17[1]);
  if (lVar16 == 0) goto LAB_03ed84cc;
  plVar26 = *(long **)(lVar16 + 0xd8);
  lVar16 = func_0x03b38d08(*(undefined8 *)PTR_DAT_087a7230);
  func_0x03e37474(lVar16,plVar26,0);
  uVar27 = 0;
  if (lVar16 == 0) goto LAB_03ed84cc;
  uVar27 = *(undefined8 *)PTR_DAT_087a78b8;
  plVar26 = (long *)func_0x03e37574(lVar16,uVar27,0);
  if (0 < (int)plVar26) {
    return plVar26;
  }
  func_0x03e374a4(lVar16,uVar27,0);
  if (*(int *)(*(long *)puVar21 + 0xe4) == 0) {
    func_0x03b38bec();
  }
il2cpp_Analytics__FirebaseEvent:
  puVar21 = PTR_DAT_087a6ec0;
  *(code **)((long)register0x00000008 + -0x30) = unaff_x30;
  *(long **)((long)register0x00000008 + -0x28) = unaff_x23;
  *(undefined **)((long)register0x00000008 + -0x20) = unaff_x22;
  *(undefined **)((long)register0x00000008 + -0x18) = unaff_x21;
  *(undefined8 *)((long)register0x00000008 + -0x10) = unaff_x20;
  *(long **)((long)register0x00000008 + -8) = unaff_x19;
  if ((bRam0000000008d6d4b9 & 1) == 0) {
    func_0x03b38a70(PTR_DAT_087a6ec0);
    func_0x03b38a70(PTR_DAT_087a6f58);
    func_0x03b38a70(PTR_DAT_087a7348);
    bRam0000000008d6d4b9 = 1;
  }
  if (*(int *)(*(long *)puVar21 + 0xe4) == 0) {
    func_0x03b38bec();
  }
  unaff_x23 = (long *)0x8d6d000;
  if (cRam0000000008d6d55e == '\0') {
    func_0x03b38a70(PTR_DAT_087a6ec0);
    cRam0000000008d6d55e = '\x01';
  }
  lVar16 = *(long *)puVar21;
  if (*(int *)(lVar16 + 0xe4) == 0) {
    func_0x03b38bec();
    lVar16 = *(long *)puVar21;
  }
  if (**(long **)(lVar16 + 0xb8) == 0) {
    func_0x03b38d18();
  }
  else {
    plVar26 = *(long **)(**(long **)(lVar16 + 0xb8) + 0x58);
    puVar21 = (undefined *)0x0;
    if (plVar26 != (long *)0x0) {
      lVar16 = *plVar26;
      uVar22 = (ulong)*(ushort *)(lVar16 + 0x12e);
      if (uVar22 != 0) {
        piVar23 = (int *)(*(long *)(lVar16 + 0xb0) + 8);
        do {
          if (*(long *)(piVar23 + -2) == *(long *)PTR_DAT_087a6f58) {
            puVar17 = (undefined8 *)(lVar16 + (long)(*piVar23 + 1) * 0x10 + 0x138);
            goto LAB_03ed1530;
          }
          uVar22 = uVar22 - 1;
          piVar23 = piVar23 + 4;
        } while (uVar22 != 0);
      }
      puVar17 = (undefined8 *)func_0x03b70e70(plVar26,*(long *)PTR_DAT_087a6f58,1);
LAB_03ed1530:
      (*(code *)*puVar17)(plVar26,uVar27,0,puVar17[1]);
      plVar26 = (long *)il2cpp_Analytics__UnityDebugEvent
                                  (*(undefined8 *)PTR_DAT_087a7348,uVar27,0,0,0);
      return plVar26;
    }
  }
  auVar34 = func_0x03b38d18();
  uVar14 = auVar34._0_8_;
  if (auVar34._8_4_ == 1) {
    puVar17 = (undefined8 *)func_0x0825eb20(uVar14);
    uVar14 = func_0x03b38a84(PTR_DAT_087949f8);
    uVar22 = func_0x03b39120(uVar14,*(undefined8 *)*puVar17);
    if ((uVar22 & 1) != 0) {
      uVar24 = *puVar17;
      func_0x0825eb30();
      uVar14 = func_0x03b38a84(PTR_DAT_0879fbe0);
      puVar21 = PTR_DAT_08794310;
      *(undefined8 *)((long)register0x00000008 + -0x50) = 0x3ed15d8;
      *(undefined8 *)((long)register0x00000008 + -0x48) = uVar27;
      *(undefined8 *)((long)register0x00000008 + -0x40) = 0;
      *(undefined8 *)((long)register0x00000008 + -0x38) = uVar24;
      if ((bRam0000000008d6c43d & 1) == 0) {
        func_0x03b38a70(PTR_DAT_08794310,0);
        bRam0000000008d6c43d = 1;
      }
      if (*(int *)(*(long *)puVar21 + 0xe4) == 0) {
        func_0x03b38bec();
      }
      puVar21 = PTR_DAT_08794310;
      uVar27 = 0;
      *(undefined8 *)((long)register0x00000008 + -0x50) =
           *(undefined8 *)((long)register0x00000008 + -0x50);
      *(undefined8 *)((long)register0x00000008 + -0x48) =
           *(undefined8 *)((long)register0x00000008 + -0x48);
      *(undefined8 *)((long)register0x00000008 + -0x40) =
           *(undefined8 *)((long)register0x00000008 + -0x40);
      *(undefined8 *)((long)register0x00000008 + -0x38) =
           *(undefined8 *)((long)register0x00000008 + -0x38);
      if ((bRam0000000008d816db & 1) == 0) {
        func_0x03b38a70(PTR_DAT_08794310,0);
        func_0x03b38a70(PTR_DAT_08799b20);
        bRam0000000008d816db = 1;
        uVar27 = extraout_x1;
      }
      if (*(int *)(*(long *)puVar21 + 0xe4) == 0) {
        func_0x03b38bec();
        uVar27 = extraout_x1_00;
      }
      if (cRam0000000008d6bada == '\0') {
        func_0x03b38a70(PTR_DAT_08794310,uVar27);
        cRam0000000008d6bada = '\x01';
      }
      lVar16 = *(long *)puVar21;
      if (*(int *)(lVar16 + 0xe4) == 0) {
        func_0x03b38bec();
        lVar16 = *(long *)puVar21;
      }
      plVar26 = *(long **)(*(long *)(lVar16 + 0xb8) + 8);
      if (plVar26 == (long *)0x0) {
        auVar35 = func_0x03b38d18();
        lVar16 = auVar35._0_8_;
        *(undefined8 *)((long)register0x00000008 + -0x70) = 0x7b0f2b8;
        *(undefined8 *)((long)register0x00000008 + -0x68) = 0x8d6b000;
        *(undefined8 *)((long)register0x00000008 + -0x60) = 0;
        *(undefined8 *)((long)register0x00000008 + -0x58) = uVar14;
        if ((bRam0000000008d80fbb & 1) == 0) {
          func_0x03b38a70(PTR_DAT_0883c368);
          bRam0000000008d80fbb = 1;
        }
        if (lVar16 == 0) {
          uVar27 = func_0x03b38d18();
          *(undefined8 *)((long)register0x00000008 + -0x90) = 0x7b0f338;
          *(undefined8 *)((long)register0x00000008 + -0x80) = 0x8d80000;
          *(ulong *)((long)register0x00000008 + -0x78) = auVar35._8_8_ & 0xffffffff;
          if (pcRam0000000008d811b8 == (code *)0x0) {
            pcRam0000000008d811b8 = (code *)func_0x03b38a34(&UNK_019c1761);
          }
                    /* WARNING: Could not recover jumptable at 0x07b0f370. Too many branches */
                    /* WARNING: Treating indirect jump as call */
          plVar26 = (long *)(*pcRam0000000008d811b8)(uVar27);
          return plVar26;
        }
        lVar28 = *(long *)(lVar16 + 0x10);
        if (lVar28 == 0) {
          func_0x07b90dfc(lVar16,0);
        }
        if (pcRam0000000008d811c0 == (code *)0x0) {
          pcRam0000000008d811c0 = (code *)func_0x03b38a34(&UNK_01989601);
        }
                    /* WARNING: Could not recover jumptable at 0x07b0f330. Too many branches */
                    /* WARNING: Treating indirect jump as call */
        plVar26 = (long *)(*pcRam0000000008d811c0)(lVar28,auVar35._8_4_ & 1);
        return plVar26;
      }
      lVar16 = *plVar26;
      uVar22 = (ulong)*(ushort *)(lVar16 + 0x12e);
      if (uVar22 != 0) {
        piVar23 = (int *)(*(long *)(lVar16 + 0xb0) + 8);
        do {
          if (*(long *)(piVar23 + -2) == *(long *)PTR_DAT_08799b20) {
            puVar17 = (undefined8 *)(lVar16 + (long)(*piVar23 + 7) * 0x10 + 0x138);
            goto LAB_07b0f298;
          }
          uVar22 = uVar22 - 1;
          piVar23 = piVar23 + 4;
        } while (uVar22 != 0);
      }
      puVar17 = (undefined8 *)func_0x03b70e70(plVar26,*(long *)PTR_DAT_08799b20,7);
LAB_07b0f298:
                    /* WARNING: Could not recover jumptable at 0x07b0f2b0. Too many branches */
                    /* WARNING: Treating indirect jump as call */
      plVar26 = (long *)(*(code *)*puVar17)(plVar26,2,uVar14,puVar17[1]);
      return plVar26;
    }
    puVar29 = (undefined8 *)func_0x0825eb50(8);
    *puVar29 = *puVar17;
    func_0x0825eb60(puVar29,&PTR__ZTVN10__cxxabiv117__class_type_infoE_16__08265058,0);
    uVar14 = func_0x03b38d18();
    func_0x0825eb30();
  }
  func_0x03c2743c(uVar14);
  auVar35 = func_0x03690690();
  puVar19 = PTR_DAT_087a6ec0;
  puVar8 = (undefined1 *)((long)register0x00000008 + -0x60);
  *(code **)((long)register0x00000008 + -0x60) = il2cpp_Analytics__BlockingTutorial;
  *(undefined **)((long)register0x00000008 + -0x50) = puVar21;
  *(undefined8 *)((long)register0x00000008 + -0x48) = uVar27;
  *(undefined8 *)((long)register0x00000008 + -0x40) = 0;
  *(undefined8 *)((long)register0x00000008 + -0x38) = uVar14;
  unaff_x22 = (undefined *)0x8d6d000;
  uVar25 = auVar35._8_8_ & 0xffffffff;
  uVar22 = auVar35._0_8_ & 0xffffffff;
  if ((bRam0000000008d6d46e & 1) == 0) {
    func_0x03b38a70(PTR_DAT_087a6ec0);
    bRam0000000008d6d46e = 1;
  }
  if ((auVar35._0_8_ & 1) == 0) {
    if (*(int *)(*(long *)puVar19 + 0xe4) == 0) {
      func_0x03b38bec();
    }
    uVar22 = 0x8d6d000;
    if (cRam0000000008d6d55e == '\0') {
      func_0x03b38a70(PTR_DAT_087a6ec0);
      cRam0000000008d6d55e = '\x01';
    }
    lVar16 = *(long *)puVar19;
    if (*(int *)(lVar16 + 0xe4) == 0) {
      func_0x03b38bec();
      lVar16 = *(long *)puVar19;
    }
    puVar3 = PTR_DAT_087949e8;
    puVar21 = PTR_DAT_087949e0;
    if (**(long **)(lVar16 + 0xb8) != 0) {
      *(undefined8 *)((long)register0x00000008 + -0x60) =
           *(undefined8 *)((long)register0x00000008 + -0x60);
      *(undefined8 *)((long)register0x00000008 + -0x50) =
           *(undefined8 *)((long)register0x00000008 + -0x50);
      *(undefined8 *)((long)register0x00000008 + -0x48) =
           *(undefined8 *)((long)register0x00000008 + -0x48);
      *(undefined8 *)((long)register0x00000008 + -0x40) =
           *(undefined8 *)((long)register0x00000008 + -0x40);
      *(undefined8 *)((long)register0x00000008 + -0x38) =
           *(undefined8 *)((long)register0x00000008 + -0x38);
      if ((bRam0000000008d6d470 & 1) == 0) {
        func_0x03b38a70(PTR_DAT_087a6ec0);
        func_0x03b38a70(PTR_DAT_08794a00);
        func_0x03b38a70(PTR_DAT_087949e0);
        func_0x03b38a70(PTR_DAT_087949e8);
        func_0x03b38a70(PTR_DAT_087a2d40);
        func_0x03b38a70(PTR_DAT_087a7358);
        bRam0000000008d6d470 = 1;
      }
      lVar16 = func_0x03b38d08(*(undefined8 *)puVar3);
      func_0x066f6910(lVar16,*(undefined8 *)puVar21);
      *(int *)((long)register0x00000008 + -0x54) = auVar35._8_4_;
      uVar27 = func_0x03b38bf4(*(undefined8 *)(PTR_DAT_08794570 + 0x48),
                               (undefined1 *)((long)register0x00000008 + -0x54));
      puVar19 = PTR_DAT_087a7358;
      puVar21 = PTR_DAT_087a6ec0;
      if (lVar16 != 0) {
        func_0x066f76a8(lVar16,*(undefined8 *)PTR_DAT_087a2d40,uVar27,
                        *(undefined8 *)PTR_DAT_08794a00);
        if (*(int *)(*(long *)puVar21 + 0xe4) == 0) {
          func_0x03b38bec();
        }
        plVar26 = (long *)il2cpp_Analytics__AdjustProductEvent(*(undefined8 *)puVar19,lVar16,0);
        return plVar26;
      }
      uVar9 = func_0x03b38d18();
      puVar19 = PTR_DAT_087949e8;
      puVar21 = PTR_DAT_087949e0;
      *(code **)((long)register0x00000008 + -0x90) = il2cpp_Analytics__DebugPanelVisibilityChanged;
      *(undefined **)((long)register0x00000008 + -0x80) = puVar3;
      *(undefined8 *)((long)register0x00000008 + -0x78) = 0x8d6d000;
      *(undefined8 *)((long)register0x00000008 + -0x70) = 0;
      *(ulong *)((long)register0x00000008 + -0x68) = uVar25;
      puVar17 = (undefined8 *)0x8d6d000;
      if ((bRam0000000008d6d471 & 1) == 0) {
        func_0x03b38a70(PTR_DAT_087a6ec0);
        func_0x03b38a70(PTR_DAT_08794a00);
        func_0x03b38a70(PTR_DAT_087949e0);
        func_0x03b38a70(PTR_DAT_087949e8);
        func_0x03b38a70(PTR_DAT_087a7360);
        func_0x03b38a70(PTR_DAT_087a7368);
        bRam0000000008d6d471 = 1;
      }
      lVar16 = func_0x03b38d08(*(undefined8 *)puVar19);
      func_0x066f6910(lVar16,*(undefined8 *)puVar21);
      *(char *)((long)register0x00000008 + -0x84) = (char)(uVar9 & 1);
      uVar27 = func_0x03b38bf4(*(undefined8 *)(PTR_DAT_08794570 + 0x28),
                               (undefined1 *)((long)register0x00000008 + -0x84));
      puVar3 = PTR_DAT_087a7360;
      puVar19 = PTR_DAT_087a6ec0;
      if (lVar16 != 0) {
        func_0x066f76a8(lVar16,*(undefined8 *)PTR_DAT_087a7368,uVar27,
                        *(undefined8 *)PTR_DAT_08794a00);
        if (*(int *)(*(long *)puVar19 + 0xe4) == 0) {
          func_0x03b38bec();
        }
        plVar26 = (long *)il2cpp_Analytics__AdjustProductEvent(*(undefined8 *)puVar3,lVar16,0);
        return plVar26;
      }
      lVar16 = func_0x03b38d18();
      plVar26 = (long *)PTR_DAT_087a6ec0;
      *(undefined8 *)((long)register0x00000008 + -0xe0) = unaff_d8;
      *(code **)((long)register0x00000008 + -0xd8) = il2cpp_Analytics__CreateBaseEventData;
      *(undefined **)((long)register0x00000008 + -0xd0) = unaff_x26;
      *(undefined **)((long)register0x00000008 + -200) = unaff_x25;
      *(long **)((long)register0x00000008 + -0xc0) = unaff_x24;
      *(undefined8 *)((long)register0x00000008 + -0xb8) = 0x8d6d000;
      *(undefined8 *)((long)register0x00000008 + -0xb0) = 0x8d6d000;
      *(ulong *)((long)register0x00000008 + -0xa8) = (ulong)(uVar9 & 1);
      *(undefined **)((long)register0x00000008 + -0xa0) = puVar21;
      *(undefined8 *)((long)register0x00000008 + -0x98) = 0;
      if ((bRam0000000008d6d4bd & 1) == 0) {
        func_0x03b38a70(PTR_DAT_087a6ec0);
        func_0x03b38a70(PTR_DAT_08794a00);
        func_0x03b38a70(PTR_DAT_08794b78);
        func_0x03b38a70(PTR_DAT_087a7370);
        func_0x03b38a70(PTR_DAT_08794b80);
        func_0x03b38a70(PTR_DAT_08794b88);
        func_0x03b38a70(PTR_DAT_08794b90);
        func_0x03b38a70(PTR_DAT_087a7168);
        func_0x03b38a70(PTR_DAT_08794b98);
        func_0x03b38a70(PTR_DAT_08794ba0);
        func_0x03b38a70(PTR_DAT_087a7378);
        func_0x03b38a70(PTR_DAT_087a7380);
        bRam0000000008d6d4bd = 1;
      }
      lVar28 = *plVar26;
      *(undefined8 *)((long)register0x00000008 + -0xf0) = 0;
      iVar1 = *(int *)(lVar28 + 0xe4);
      *(undefined8 *)((long)register0x00000008 + -0x108) = 0;
      *(undefined8 *)((long)register0x00000008 + -0x110) = 0;
      *(undefined8 *)((long)register0x00000008 + -0xf8) = 0;
      *(undefined8 *)((long)register0x00000008 + -0x100) = 0;
      if (iVar1 == 0) {
        func_0x03b38bec();
      }
      puVar29 = (undefined8 *)0x8d6d000;
      if (cRam0000000008d6d55e == '\0') {
        func_0x03b38a70(PTR_DAT_087a6ec0);
        cRam0000000008d6d55e = '\x01';
      }
      lVar28 = *plVar26;
      if (*(int *)(lVar28 + 0xe4) == 0) {
        func_0x03b38bec();
        lVar28 = *plVar26;
      }
      if (**(long **)(lVar28 + 0xb8) != 0) {
        plVar26 = *(long **)(**(long **)(lVar28 + 0xb8) + 0x28);
        if (plVar26 != (long *)0x0) {
          lVar28 = *plVar26;
          uVar22 = (ulong)*(ushort *)(lVar28 + 0x12e);
          if (uVar22 != 0) {
            piVar23 = (int *)(*(long *)(lVar28 + 0xb0) + 8);
            do {
              if (*(long *)(piVar23 + -2) == *(long *)PTR_DAT_087a7168) {
                puVar15 = (undefined8 *)(lVar28 + (long)(*piVar23 + 2) * 0x10 + 0x138);
                goto LAB_03ed1b58;
              }
              uVar22 = uVar22 - 1;
              piVar23 = piVar23 + 4;
            } while (uVar22 != 0);
          }
          puVar15 = (undefined8 *)func_0x03b70e70(plVar26,*(long *)PTR_DAT_087a7168,2);
LAB_03ed1b58:
          plVar30 = (long *)(*(code *)*puVar15)(plVar26,puVar15[1]);
          puVar13 = PTR_DAT_087a7380;
          puVar4 = PTR_DAT_087a7378;
          puVar2 = PTR_DAT_087a7370;
          puVar3 = PTR_DAT_08794b88;
          puVar19 = PTR_DAT_08794b80;
          puVar21 = PTR_DAT_08794a00;
          if (lVar16 != 0) {
            func_0x066f7adc((undefined1 *)((long)register0x00000008 + -0x110),lVar16,
                            *(undefined8 *)PTR_DAT_08794b78);
            *(undefined8 *)((long)register0x00000008 + -0x120) = 0;
            *(undefined1 **)((long)register0x00000008 + -0x118) =
                 (undefined1 *)((long)register0x00000008 + -0x110);
            while( true ) {
              uVar22 = func_0x06951f68((undefined1 *)((long)register0x00000008 + -0x110),
                                       *(undefined8 *)puVar3);
              unaff_x26 = puVar2;
              unaff_x23 = (long *)puVar4;
              plVar26 = plVar30;
              puVar29 = (undefined8 *)puVar13;
              puVar17 = (undefined8 *)puVar21;
              unaff_x24 = (long *)puVar19;
              unaff_x25 = puVar3;
              if ((uVar22 & 1) == 0) {
                func_0x06952088((undefined1 *)((long)register0x00000008 + -0x110),
                                *(undefined8 *)puVar19);
                goto LAB_03ed1bf0;
              }
              if (plVar30 == (long *)0x0) break;
              in_x3 = *(undefined8 *)puVar2;
              func_0x066f9288(plVar30,*(undefined8 *)((long)register0x00000008 + -0x100),
                              *(undefined8 *)((long)register0x00000008 + -0xf8));
            }
            func_0x03b38d18();
          }
        }
      }
      while( true ) {
        auVar34 = func_0x03b38d18();
        uVar27 = auVar34._0_8_;
        if (auVar34._8_4_ != 1) break;
        plVar30 = (long *)func_0x0825eb20(uVar27);
        lVar16 = *plVar30;
        *(long *)((long)register0x00000008 + -0x120) = lVar16;
        func_0x0825eb30();
        func_0x06952088(*(undefined8 *)((long)register0x00000008 + -0x118),*unaff_x24);
        if (lVar16 != 0) {
          uVar27 = func_0x03b38d10(lVar16);
          break;
        }
LAB_03ed1bf0:
        if (*(int *)(*unaff_x23 + 0xe4) == 0) {
          func_0x03b38bec();
        }
        if (cRam0000000008d6d55f == '\0') {
          func_0x03b38a70(PTR_DAT_087a7378);
          cRam0000000008d6d55f = '\x01';
        }
        lVar16 = *unaff_x23;
        if (*(int *)(lVar16 + 0xe4) == 0) {
          func_0x03b38bec();
          lVar16 = *unaff_x23;
        }
        fVar33 = **(float **)(lVar16 + 0xb8);
        if (cRam0000000008d6b5a9 == '\0') {
          func_0x03b38a70(PTR_DAT_08795070);
          cRam0000000008d6b5a9 = '\x01';
        }
        if (*(int *)(*(long *)PTR_DAT_08795070 + 0xe4) == 0) {
          func_0x03b38bec();
        }
        uVar27 = *(undefined8 *)(PTR_DAT_08794570 + 0x48);
        iVar1 = -0x80000000;
        if ((float)(int)fVar33 != INFINITY) {
          iVar1 = (int)fVar33;
        }
        *(int *)((long)register0x00000008 + -0x120) = iVar1;
        uVar27 = func_0x03b38bf4(uVar27,(undefined1 *)((long)register0x00000008 + -0x120));
        if (plVar26 != (long *)0x0) {
          func_0x066f76a8(plVar26,*puVar29,uVar27,*puVar17);
          return plVar26;
        }
      }
      func_0x03690794((undefined1 *)((long)register0x00000008 + -0x120));
      func_0x03c2743c(uVar27);
      uVar14 = func_0x03690690();
      puVar19 = PTR_DAT_087949e8;
      puVar21 = PTR_DAT_087949e0;
      *(code **)((long)register0x00000008 + -0x150) = il2cpp_Analytics__HeroesScreenOpened;
      *(undefined8 **)((long)register0x00000008 + -0x140) = puVar17;
      *(undefined8 **)((long)register0x00000008 + -0x138) = puVar29;
      *(undefined8 *)((long)register0x00000008 + -0x130) = uVar27;
      *(long **)((long)register0x00000008 + -0x128) = plVar26;
      if ((bRam0000000008d6d473 & 1) == 0) {
        func_0x03b38a70(PTR_DAT_087a6ec0);
        func_0x03b38a70(PTR_DAT_08794a00);
        func_0x03b38a70(PTR_DAT_087949e0);
        func_0x03b38a70(PTR_DAT_087949e8);
        func_0x03b38a70(PTR_DAT_087a70b8);
        func_0x03b38a70(PTR_DAT_087a7388);
        bRam0000000008d6d473 = 1;
      }
      plVar26 = (long *)func_0x03b38d08(*(undefined8 *)puVar19);
      func_0x066f6910(plVar26,*(undefined8 *)puVar21);
      puVar3 = PTR_DAT_087a7388;
      puVar21 = PTR_DAT_087a6ec0;
      if (plVar26 == (long *)0x0) {
        auVar35 = func_0x03b38d18();
        puVar3 = PTR_DAT_087949e8;
        puVar21 = PTR_DAT_087949e0;
        *(code **)((long)register0x00000008 + -400) = il2cpp_Analytics__SkinAvailable;
        *(undefined **)((long)register0x00000008 + -0x188) = unaff_x25;
        *(long **)((long)register0x00000008 + -0x180) = unaff_x24;
        *(long **)((long)register0x00000008 + -0x178) = unaff_x23;
        *(undefined **)((long)register0x00000008 + -0x170) = puVar19;
        *(undefined8 *)((long)register0x00000008 + -0x168) = 0x8d6d000;
        *(undefined8 *)((long)register0x00000008 + -0x160) = 0;
        *(undefined8 *)((long)register0x00000008 + -0x158) = uVar14;
        if ((bRam0000000008d6d474 & 1) == 0) {
          func_0x03b38a70(PTR_DAT_087a6ec0);
          func_0x03b38a70(PTR_DAT_08794a00);
          func_0x03b38a70(PTR_DAT_087949e0);
          func_0x03b38a70(PTR_DAT_087949e8);
          func_0x03b38a70(PTR_DAT_087a7390);
          func_0x03b38a70(PTR_DAT_087a7398);
          func_0x03b38a70(PTR_DAT_087a73a0);
          bRam0000000008d6d474 = 1;
        }
        plVar26 = (long *)func_0x03b38d08(*(undefined8 *)puVar3);
        func_0x066f6910(plVar26,*(undefined8 *)puVar21);
        puVar4 = PTR_DAT_087a7398;
        puVar2 = PTR_DAT_087a7390;
        puVar19 = PTR_DAT_087a6ec0;
        puVar21 = PTR_DAT_08794a00;
        if (plVar26 == (long *)0x0) {
          uVar27 = func_0x03b38d18();
          puVar19 = PTR_DAT_087949e8;
          puVar21 = PTR_DAT_087949e0;
          *(code **)((long)register0x00000008 + -0x1c0) = il2cpp_Analytics__SkinScreenOpened;
          *(undefined8 *)((long)register0x00000008 + -0x1b0) = 0x8d6d000;
          *(undefined8 *)((long)register0x00000008 + -0x1a8) = 0;
          *(undefined1 (*) [16])((long)register0x00000008 + -0x1a0) = auVar35;
          if ((bRam0000000008d6d475 & 1) == 0) {
            func_0x03b38a70(PTR_DAT_087a6ec0);
            func_0x03b38a70(PTR_DAT_08794a00);
            func_0x03b38a70(PTR_DAT_087949e0);
            func_0x03b38a70(PTR_DAT_087949e8);
            func_0x03b38a70(PTR_DAT_087a73a0);
            func_0x03b38a70(PTR_DAT_087a73a8);
            bRam0000000008d6d475 = 1;
          }
          plVar26 = (long *)func_0x03b38d08(*(undefined8 *)puVar19);
          func_0x066f6910(plVar26,*(undefined8 *)puVar21);
          puVar2 = PTR_DAT_087a73a8;
          puVar21 = PTR_DAT_087a6ec0;
          if (plVar26 == (long *)0x0) {
            auVar35 = func_0x03b38d18();
            unaff_x23 = (long *)PTR_DAT_087949e8;
            puVar21 = PTR_DAT_087949e0;
            *(code **)((long)register0x00000008 + -0x200) = il2cpp_Analytics__SkinUnlocked;
            *(undefined **)((long)register0x00000008 + -0x1f8) = unaff_x25;
            *(long **)((long)register0x00000008 + -0x1f0) = unaff_x24;
            *(undefined **)((long)register0x00000008 + -0x1e8) = puVar3;
            *(undefined **)((long)register0x00000008 + -0x1e0) = puVar19;
            *(undefined8 *)((long)register0x00000008 + -0x1d8) = 0x8d6d000;
            *(undefined8 *)((long)register0x00000008 + -0x1d0) = 0;
            *(undefined8 *)((long)register0x00000008 + -0x1c8) = uVar27;
            if ((bRam0000000008d6d476 & 1) == 0) {
              func_0x03b38a70(PTR_DAT_087a6ec0);
              func_0x03b38a70(PTR_DAT_08794a00);
              func_0x03b38a70(PTR_DAT_087949e0);
              func_0x03b38a70(PTR_DAT_087949e8);
              func_0x03b38a70(PTR_DAT_087a7390);
              func_0x03b38a70(PTR_DAT_087a73a0);
              func_0x03b38a70(PTR_DAT_0879d400);
              bRam0000000008d6d476 = 1;
            }
            plVar26 = (long *)func_0x03b38d08(*unaff_x23);
            func_0x066f6910(plVar26,*(undefined8 *)puVar21);
            puVar2 = PTR_DAT_087a7390;
            puVar3 = PTR_DAT_087a6ec0;
            puVar19 = PTR_DAT_0879d400;
            puVar21 = PTR_DAT_08794a00;
            if (plVar26 == (long *)0x0) {
              uVar27 = func_0x03b38d18();
              puVar19 = PTR_DAT_087949e8;
              puVar21 = PTR_DAT_087949e0;
              *(code **)((long)register0x00000008 + -0x230) = il2cpp_Analytics__DecalAvailable;
              *(undefined8 *)((long)register0x00000008 + -0x220) = 0x8d6d000;
              *(undefined8 *)((long)register0x00000008 + -0x218) = 0;
              *(long *)((long)register0x00000008 + -0x210) = auVar35._8_8_;
              *(long *)((long)register0x00000008 + -0x208) = auVar35._0_8_;
              if ((bRam0000000008d6d477 & 1) == 0) {
                func_0x03b38a70(PTR_DAT_087a6ec0);
                func_0x03b38a70(PTR_DAT_08794a00);
                func_0x03b38a70(PTR_DAT_087949e0);
                func_0x03b38a70(PTR_DAT_087949e8);
                func_0x03b38a70(PTR_DAT_087a73b0);
                func_0x03b38a70(PTR_DAT_087a73b8);
                bRam0000000008d6d477 = 1;
              }
              plVar26 = (long *)func_0x03b38d08(*(undefined8 *)puVar19);
              func_0x066f6910(plVar26,*(undefined8 *)puVar21);
              puVar3 = PTR_DAT_087a73b8;
              puVar21 = PTR_DAT_087a6ec0;
              if (plVar26 == (long *)0x0) {
                auVar35 = func_0x03b38d18();
                puVar3 = PTR_DAT_087949e8;
                puVar21 = PTR_DAT_087949e0;
                *(code **)((long)register0x00000008 + -0x270) =
                     il2cpp_Analytics__SendInGameTrackingEvent;
                *(undefined **)((long)register0x00000008 + -0x268) = unaff_x25;
                *(long **)((long)register0x00000008 + -0x260) = unaff_x24;
                *(long **)((long)register0x00000008 + -600) = unaff_x23;
                *(undefined **)((long)register0x00000008 + -0x250) = puVar19;
                *(undefined8 *)((long)register0x00000008 + -0x248) = 0x8d6d000;
                *(undefined8 *)((long)register0x00000008 + -0x240) = 0;
                *(undefined8 *)((long)register0x00000008 + -0x238) = uVar27;
                if ((bRam0000000008d6d478 & 1) == 0) {
                  func_0x03b38a70(PTR_DAT_087a6ec0);
                  func_0x03b38a70(PTR_DAT_08794a00);
                  func_0x03b38a70(PTR_DAT_087949e0);
                  func_0x03b38a70(PTR_DAT_087949e8);
                  func_0x03b38a70(PTR_DAT_087a73c0);
                  func_0x03b38a70(PTR_DAT_087a73c8);
                  func_0x03b38a70(PTR_DAT_087a73d0);
                  bRam0000000008d6d478 = 1;
                }
                lVar16 = func_0x03b38d08(*(undefined8 *)puVar3);
                func_0x066f6910(lVar16,*(undefined8 *)puVar21);
                puVar21 = PTR_DAT_08794570;
                *(int *)((long)register0x00000008 + -0x274) = auVar35._0_4_;
                uVar27 = func_0x03b38bf4(*(undefined8 *)(PTR_DAT_08794570 + 0x48),
                                         (undefined1 *)((long)register0x00000008 + -0x274));
                puVar13 = PTR_DAT_087a73d0;
                puVar4 = PTR_DAT_087a73c8;
                puVar2 = PTR_DAT_087a6ec0;
                puVar19 = PTR_DAT_08794a00;
                if (lVar16 != 0) {
                  func_0x066f76a8(lVar16,*(undefined8 *)PTR_DAT_087a73c0,uVar27,
                                  *(undefined8 *)PTR_DAT_08794a00);
                  uVar27 = *(undefined8 *)(puVar21 + 0x48);
                  *(int *)((long)register0x00000008 + -0x278) = auVar35._8_4_;
                  uVar27 = func_0x03b38bf4(uVar27,(undefined1 *)((long)register0x00000008 + -0x278))
                  ;
                  func_0x066f76a8(lVar16,*(undefined8 *)puVar13,uVar27,*(undefined8 *)puVar19);
                  if (*(int *)(*(long *)puVar2 + 0xe4) == 0) {
                    func_0x03b38bec();
                  }
                  plVar26 = (long *)il2cpp_Analytics__AdjustProductEvent
                                              (*(undefined8 *)puVar4,lVar16,0);
                  return plVar26;
                }
                uVar27 = func_0x03b38d18();
                puVar2 = PTR_DAT_087949e8;
                puVar19 = PTR_DAT_087949e0;
                *(code **)((long)register0x00000008 + -0x2b0) = il2cpp_Analytics__SendPortalEntered;
                *(undefined **)((long)register0x00000008 + -0x2a0) = puVar21;
                *(ulong *)((long)register0x00000008 + -0x298) = auVar35._0_8_ & 0xffffffff;
                *(undefined8 *)((long)register0x00000008 + -0x290) = 0;
                *(ulong *)((long)register0x00000008 + -0x288) = auVar35._8_8_ & 0xffffffff;
                if ((bRam0000000008d6d479 & 1) == 0) {
                  func_0x03b38a70(PTR_DAT_087a6ec0);
                  func_0x03b38a70(PTR_DAT_08794a00);
                  func_0x03b38a70(PTR_DAT_087949e0);
                  func_0x03b38a70(PTR_DAT_087949e8);
                  func_0x03b38a70(PTR_DAT_087a73d8);
                  func_0x03b38a70(PTR_DAT_087a73e0);
                  bRam0000000008d6d479 = 1;
                }
                plVar26 = (long *)func_0x03b38d08(*(undefined8 *)puVar2);
                func_0x066f6910(plVar26,*(undefined8 *)puVar19);
                puVar19 = PTR_DAT_087a73e0;
                puVar21 = PTR_DAT_087a6ec0;
                if (plVar26 == (long *)0x0) {
                  auVar35 = func_0x03b38d18();
                  unaff_x23 = (long *)PTR_DAT_087949e8;
                  puVar21 = PTR_DAT_087949e0;
                  *(code **)((long)register0x00000008 + -0x2f0) =
                       il2cpp_Analytics__SendSwingButtonPressed;
                  *(undefined **)((long)register0x00000008 + -0x2e8) = unaff_x25;
                  *(long **)((long)register0x00000008 + -0x2e0) = unaff_x24;
                  *(undefined **)((long)register0x00000008 + -0x2d8) = puVar3;
                  *(undefined **)((long)register0x00000008 + -0x2d0) = puVar2;
                  *(undefined8 *)((long)register0x00000008 + -0x2c8) = 0x8d6d000;
                  *(undefined8 *)((long)register0x00000008 + -0x2c0) = 0;
                  *(undefined8 *)((long)register0x00000008 + -0x2b8) = uVar27;
                  puVar19 = (undefined *)(auVar35._0_8_ & 0xffffffff);
                  if ((bRam0000000008d6d47a & 1) == 0) {
                    func_0x03b38a70(PTR_DAT_087a6ec0);
                    func_0x03b38a70(PTR_DAT_08794a00);
                    func_0x03b38a70(PTR_DAT_087949e0);
                    func_0x03b38a70(PTR_DAT_087949e8);
                    func_0x03b38a70(PTR_DAT_087a73e8);
                    func_0x03b38a70(PTR_DAT_087a2d40);
                    func_0x03b38a70(PTR_DAT_087a73f0);
                    bRam0000000008d6d47a = 1;
                  }
                  lVar16 = func_0x03b38d08(*unaff_x23);
                  func_0x066f6910(lVar16,*(undefined8 *)puVar21);
                  unaff_x22 = PTR_DAT_08794570;
                  *(int *)((long)register0x00000008 + -0x2f4) = auVar35._0_4_;
                  uVar27 = func_0x03b38bf4(*(undefined8 *)(PTR_DAT_08794570 + 0x48),
                                           (undefined1 *)((long)register0x00000008 + -0x2f4));
                  puVar4 = PTR_DAT_087a73f0;
                  puVar2 = PTR_DAT_087a73e8;
                  puVar3 = PTR_DAT_087a6ec0;
                  puVar21 = PTR_DAT_08794a00;
                  if (lVar16 != 0) {
                    func_0x066f76a8(lVar16,*(undefined8 *)PTR_DAT_087a2d40,uVar27,
                                    *(undefined8 *)PTR_DAT_08794a00);
                    uVar27 = *(undefined8 *)(unaff_x22 + 0x28);
                    *(byte *)((long)register0x00000008 + -0x2f8) = auVar35[8] & 1;
                    uVar27 = func_0x03b38bf4(uVar27,(undefined1 *)
                                                    ((long)register0x00000008 + -0x2f8));
                    func_0x066f76a8(lVar16,*(undefined8 *)puVar4,uVar27,*(undefined8 *)puVar21);
                    if (*(int *)(*(long *)puVar3 + 0xe4) == 0) {
                      func_0x03b38bec();
                    }
                    plVar26 = (long *)il2cpp_Analytics__AdjustProductEvent
                                                (*(undefined8 *)puVar2,lVar16,0);
                    return plVar26;
                  }
                  func_0x03b38d18();
                  puVar21 = PTR_DAT_087a6ec0;
                  *(code **)((long)register0x00000008 + -800) = il2cpp_Analytics__SendSwinged;
                  *(undefined8 *)((long)register0x00000008 + -0x310) = 0;
                  *(ulong *)((long)register0x00000008 + -0x308) = auVar35._8_8_ & 0xffffffff;
                  if ((bRam0000000008d6d47b & 1) == 0) {
                    func_0x03b38a70(PTR_DAT_087a6ec0);
                    func_0x03b38a70(PTR_DAT_087a73f8);
                    bRam0000000008d6d47b = 1;
                  }
                  puVar3 = PTR_DAT_087a73f8;
                  if (*(int *)(*(long *)puVar21 + 0xe4) == 0) {
                    func_0x03b38bec();
                  }
                  uVar14 = *(undefined8 *)puVar3;
                  uVar27 = *(undefined8 *)((long)register0x00000008 + -0x310);
                  plVar30 = *(long **)((long)register0x00000008 + -0x308);
                  plVar26 = (long *)0x0;
                  puVar21 = (undefined *)0x0;
                  ppcVar7 = (code **)((long)register0x00000008 + -0x300);
                  pcStack_60 = *(code **)((long)register0x00000008 + -800);
                }
                else {
                  in_x3 = *(undefined8 *)PTR_DAT_08794a00;
                  func_0x066f76a8(plVar26,*(undefined8 *)PTR_DAT_087a73d8,uVar27);
                  if (*(int *)(*(long *)puVar21 + 0xe4) == 0) {
                    func_0x03b38bec();
                  }
                  uVar14 = *(undefined8 *)puVar19;
                  puVar21 = (undefined *)0x0;
                  uVar27 = *(undefined8 *)((long)register0x00000008 + -0x290);
                  plVar30 = *(long **)((long)register0x00000008 + -0x288);
                  unaff_x22 = *(undefined **)((long)register0x00000008 + -0x2a0);
                  puVar19 = *(undefined **)((long)register0x00000008 + -0x298);
                  ppcVar7 = (code **)((long)register0x00000008 + -0x280);
                  pcStack_60 = *(code **)((long)register0x00000008 + -0x2b0);
                  unaff_x23 = (long *)puVar3;
                }
              }
              else {
                in_x3 = *(undefined8 *)PTR_DAT_08794a00;
                func_0x066f76a8(plVar26,*(undefined8 *)PTR_DAT_087a73b0,uVar27);
                if (*(int *)(*(long *)puVar21 + 0xe4) == 0) {
                  func_0x03b38bec();
                }
                uVar14 = *(undefined8 *)puVar3;
                puVar21 = (undefined *)0x0;
                uVar27 = *(undefined8 *)((long)register0x00000008 + -0x210);
                plVar30 = *(long **)((long)register0x00000008 + -0x208);
                unaff_x22 = *(undefined **)((long)register0x00000008 + -0x220);
                puVar19 = *(undefined **)((long)register0x00000008 + -0x218);
                ppcVar7 = (code **)((long)register0x00000008 + -0x200);
                pcStack_60 = *(code **)((long)register0x00000008 + -0x230);
              }
            }
            else {
              func_0x066f76a8(plVar26,*(undefined8 *)PTR_DAT_087a73a0,auVar35._8_8_,
                              *(undefined8 *)PTR_DAT_08794a00);
              in_x3 = *(undefined8 *)puVar21;
              func_0x066f76a8(plVar26,*(undefined8 *)puVar2,auVar35._0_8_);
              if (*(int *)(*(long *)puVar3 + 0xe4) == 0) {
                func_0x03b38bec();
              }
              uVar14 = *(undefined8 *)puVar19;
              puVar21 = (undefined *)0x0;
              uVar27 = *(undefined8 *)((long)register0x00000008 + -0x1d0);
              plVar30 = *(long **)((long)register0x00000008 + -0x1c8);
              unaff_x22 = *(undefined **)((long)register0x00000008 + -0x1e0);
              puVar19 = *(undefined **)((long)register0x00000008 + -0x1d8);
              unaff_x24 = *(long **)((long)register0x00000008 + -0x1f0);
              ppcVar7 = (code **)((long)register0x00000008 + -0x1c0);
              pcStack_60 = *(code **)((long)register0x00000008 + -0x200);
              unaff_x25 = *(undefined **)((long)register0x00000008 + -0x1f8);
              unaff_x23 = *(long **)((long)register0x00000008 + -0x1e8);
            }
          }
          else {
            in_x3 = *(undefined8 *)PTR_DAT_08794a00;
            func_0x066f76a8(plVar26,*(undefined8 *)PTR_DAT_087a73a0,uVar27);
            if (*(int *)(*(long *)puVar21 + 0xe4) == 0) {
              func_0x03b38bec();
            }
            uVar14 = *(undefined8 *)puVar2;
            puVar21 = (undefined *)0x0;
            uVar27 = *(undefined8 *)((long)register0x00000008 + -0x1a0);
            plVar30 = *(long **)((long)register0x00000008 + -0x198);
            unaff_x22 = *(undefined **)((long)register0x00000008 + -0x1b0);
            puVar19 = *(undefined **)((long)register0x00000008 + -0x1a8);
            ppcVar7 = (code **)((long)register0x00000008 + -400);
            pcStack_60 = *(code **)((long)register0x00000008 + -0x1c0);
            unaff_x23 = (long *)puVar3;
          }
        }
        else {
          func_0x066f76a8(plVar26,*(undefined8 *)PTR_DAT_087a73a0,auVar35._0_8_,
                          *(undefined8 *)PTR_DAT_08794a00);
          in_x3 = *(undefined8 *)puVar21;
          func_0x066f76a8(plVar26,*(undefined8 *)puVar2,auVar35._8_8_);
          if (*(int *)(*(long *)puVar19 + 0xe4) == 0) {
            func_0x03b38bec();
          }
          uVar14 = *(undefined8 *)puVar4;
          puVar21 = (undefined *)0x0;
          uVar27 = *(undefined8 *)((long)register0x00000008 + -0x160);
          plVar30 = *(long **)((long)register0x00000008 + -0x158);
          unaff_x22 = *(undefined **)((long)register0x00000008 + -0x170);
          puVar19 = *(undefined **)((long)register0x00000008 + -0x168);
          unaff_x24 = *(long **)((long)register0x00000008 + -0x180);
          ppcVar7 = (code **)((long)register0x00000008 + -0x150);
          pcStack_60 = *(code **)((long)register0x00000008 + -400);
          unaff_x25 = *(undefined **)((long)register0x00000008 + -0x188);
          unaff_x23 = *(long **)((long)register0x00000008 + -0x178);
        }
      }
      else {
        in_x3 = *(undefined8 *)PTR_DAT_08794a00;
        func_0x066f76a8(plVar26,*(undefined8 *)PTR_DAT_087a70b8,uVar14);
        if (*(int *)(*(long *)puVar21 + 0xe4) == 0) {
          func_0x03b38bec();
        }
        uVar14 = *(undefined8 *)puVar3;
        puVar21 = (undefined *)0x0;
        uVar27 = *(undefined8 *)((long)register0x00000008 + -0x130);
        plVar30 = *(long **)((long)register0x00000008 + -0x128);
        unaff_x22 = *(undefined **)((long)register0x00000008 + -0x140);
        puVar19 = *(undefined **)((long)register0x00000008 + -0x138);
        ppcVar7 = (code **)((long)register0x00000008 + -0x120);
        pcStack_60 = *(code **)((long)register0x00000008 + -0x150);
      }
      goto code_r0x03ecbb44;
    }
LAB_03ed1734:
    pcVar32 = il2cpp_Analytics__BlockingTutorialStarted;
    func_0x03b38d18();
  }
  else {
    if (*(int *)(*(long *)puVar19 + 0xe4) == 0) {
      func_0x03b38bec();
    }
    uVar25 = 0x8d6d000;
    if (cRam0000000008d6d55e == '\0') {
      func_0x03b38a70(PTR_DAT_087a6ec0);
      cRam0000000008d6d55e = '\x01';
    }
    lVar16 = *(long *)puVar19;
    if (*(int *)(lVar16 + 0xe4) == 0) {
      func_0x03b38bec();
      lVar16 = *(long *)puVar19;
    }
    if (**(long **)(lVar16 + 0xb8) == 0) goto LAB_03ed1734;
    uVar22 = *(ulong *)((long)register0x00000008 + -0x40);
    uVar25 = *(ulong *)((long)register0x00000008 + -0x38);
    unaff_x22 = *(undefined **)((long)register0x00000008 + -0x50);
    puVar19 = *(undefined **)((long)register0x00000008 + -0x48);
    puVar8 = (undefined1 *)((long)register0x00000008 + -0x30);
    pcVar32 = *(code **)((long)register0x00000008 + -0x60);
  }
  puVar21 = PTR_DAT_087a6ec0;
  *(code **)(puVar8 + -0x20) = pcVar32;
  *(ulong *)(puVar8 + -0x10) = uVar22;
  *(ulong *)(puVar8 + -8) = uVar25;
  if ((bRam0000000008d6d46f & 1) == 0) {
    func_0x03b38a70(PTR_DAT_087a6ec0);
    func_0x03b38a70(PTR_DAT_087a7350);
    bRam0000000008d6d46f = 1;
  }
  puVar3 = PTR_DAT_087a7350;
  if (*(int *)(*(long *)puVar21 + 0xe4) == 0) {
    func_0x03b38bec();
  }
  uVar14 = *(undefined8 *)puVar3;
  uVar27 = *(undefined8 *)(puVar8 + -0x10);
  plVar30 = *(long **)(puVar8 + -8);
  puVar21 = (undefined *)0x0;
  pcStack_60 = *(code **)(puVar8 + -0x20);
  ppcVar7 = (code **)puVar8;
  plVar26 = (long *)0x0;
code_r0x03ecbb44:
  do {
    puVar3 = PTR_DAT_087a6ec0;
    *(code **)((long)ppcVar7 + -0x60) = pcStack_60;
    *(undefined **)((long)ppcVar7 + -0x50) = unaff_x28;
    *(undefined **)((long)ppcVar7 + -0x48) = unaff_x27;
    *(undefined **)((long)ppcVar7 + -0x40) = unaff_x26;
    *(undefined **)((long)ppcVar7 + -0x38) = unaff_x25;
    *(long **)((long)ppcVar7 + -0x30) = unaff_x24;
    *(long **)((long)ppcVar7 + -0x28) = unaff_x23;
    *(undefined **)((long)ppcVar7 + -0x20) = unaff_x22;
    *(undefined **)((long)ppcVar7 + -0x18) = puVar19;
    *(undefined8 *)((long)ppcVar7 + -0x10) = uVar27;
    *(long **)((long)ppcVar7 + -8) = plVar30;
    plVar30 = (long *)0x8d6d000;
    puVar19 = puVar21;
    uVar27 = in_x3;
    uVar22 = in_x4;
    if ((bRam0000000008d6d482 & 1) == 0) {
      func_0x03b38a70(PTR_DAT_087a6ff8);
      func_0x03b38a70(PTR_DAT_087a6ec0);
      func_0x03b38a70(PTR_DAT_08794a00);
      func_0x03b38a70(PTR_DAT_087949e0);
      func_0x03b38a70(PTR_DAT_08799a00);
      func_0x03b38a70(PTR_DAT_087949e8);
      func_0x03b38a70(PTR_DAT_087a7000);
      func_0x03b38a70(PTR_DAT_087a7008);
      func_0x03b38a70(PTR_DAT_087a7010);
      func_0x03b38a70(PTR_DAT_087a7018);
      func_0x03b38a70(PTR_DAT_087a14a0);
      func_0x03b38a70(PTR_DAT_087a7020);
      func_0x03b38a70(PTR_DAT_087a7028);
      func_0x03b38a70(PTR_DAT_087a7030);
      func_0x03b38a70(PTR_DAT_087a7038);
      func_0x03b38a70(PTR_DAT_087a7040);
      func_0x03b38a70(PTR_DAT_087a7048);
      func_0x03b38a70(PTR_DAT_087a7050);
      func_0x03b38a70(PTR_DAT_087a7058);
      func_0x03b38a70(PTR_DAT_087a7060);
      func_0x03b38a70(PTR_DAT_087a7068);
      func_0x03b38a70(PTR_DAT_087a7070);
      bRam0000000008d6d482 = 1;
      uVar27 = in_x3;
      uVar22 = in_x4;
    }
    if (*(int *)(*(long *)puVar3 + 0xe4) == 0) {
      func_0x03b38bec();
    }
    if (cRam0000000008d6d55e == '\0') {
      func_0x03b38a70(PTR_DAT_087a6ec0);
      cRam0000000008d6d55e = '\x01';
    }
    lVar16 = *(long *)puVar3;
    if (*(int *)(lVar16 + 0xe4) == 0) {
      func_0x03b38bec();
      lVar16 = *(long *)puVar3;
    }
    if (**(long **)(lVar16 + 0xb8) == 0) {
      uVar20 = *(undefined8 *)PTR_DAT_087a7048;
      uVar24 = func_0x07ffaf68(*(undefined8 *)PTR_DAT_087a7050,uVar14,uVar20,0);
      puVar21 = PTR_DAT_08794310;
      uVar27 = *(undefined8 *)((long)ppcVar7 + -0x20);
      uVar14 = *(undefined8 *)((long)ppcVar7 + -0x28);
      *(undefined8 *)((long)ppcVar7 + -0x20) = *(undefined8 *)((long)ppcVar7 + -0x60);
      *(undefined8 *)((long)ppcVar7 + -0x18) = *(undefined8 *)((long)ppcVar7 + -0x18);
      *(undefined8 *)((long)ppcVar7 + -0x10) = *(undefined8 *)((long)ppcVar7 + -0x10);
      *(undefined8 *)((long)ppcVar7 + -8) = *(undefined8 *)((long)ppcVar7 + -8);
      if ((bRam0000000008d6c43c & 1) == 0) {
        func_0x03b38a70(PTR_DAT_08794310,0);
        bRam0000000008d6c43c = 1;
      }
      if (*(int *)(*(long *)puVar21 + 0xe4) == 0) {
        func_0x03b38bec();
      }
      puVar21 = PTR_DAT_08794310;
      uVar18 = 0;
      *(undefined8 *)((long)ppcVar7 + -0x20) = *(undefined8 *)((long)ppcVar7 + -0x20);
      *(undefined8 *)((long)ppcVar7 + -0x18) = *(undefined8 *)((long)ppcVar7 + -0x18);
      *(undefined8 *)((long)ppcVar7 + -0x10) = *(undefined8 *)((long)ppcVar7 + -0x10);
      *(undefined8 *)((long)ppcVar7 + -8) = *(undefined8 *)((long)ppcVar7 + -8);
      if ((bRam0000000008d816d5 & 1) == 0) {
        func_0x03b38a70(PTR_DAT_08794310,0);
        func_0x03b38a70(PTR_DAT_08799b20);
        bRam0000000008d816d5 = 1;
        uVar18 = extraout_x1_01;
      }
      if (*(int *)(*(long *)puVar21 + 0xe4) == 0) {
        func_0x03b38bec();
        uVar18 = extraout_x1_02;
      }
      if (cRam0000000008d6bada == '\0') {
        func_0x03b38a70(PTR_DAT_08794310,uVar18);
        cRam0000000008d6bada = '\x01';
      }
      lVar16 = *(long *)puVar21;
      if (*(int *)(lVar16 + 0xe4) == 0) {
        func_0x03b38bec();
        lVar16 = *(long *)puVar21;
      }
      plVar26 = *(long **)(*(long *)(lVar16 + 0xb8) + 8);
      if (plVar26 != (long *)0x0) {
        lVar16 = *plVar26;
        uVar22 = (ulong)*(ushort *)(lVar16 + 0x12e);
        if (uVar22 == 0) goto LAB_07b19e34;
        piVar23 = (int *)(*(long *)(lVar16 + 0xb0) + 8);
        break;
      }
      auVar35 = func_0x03b38d18();
      puVar21 = PTR_DAT_08794310;
      *(undefined1 **)((long)ppcVar7 + -0x50) = &il2cpp_UnityEngine_Debug__LogError;
      *(undefined8 *)((long)ppcVar7 + -0x40) = uVar27;
      *(undefined8 *)((long)ppcVar7 + -0x38) = 0x8d6b000;
      *(undefined8 *)((long)ppcVar7 + -0x30) = 0;
      *(undefined8 *)((long)ppcVar7 + -0x28) = uVar24;
      if ((bRam0000000008d816d6 & 1) == 0) {
        func_0x03b38a70(PTR_DAT_08794310);
        func_0x03b38a70(PTR_DAT_08799b20);
        bRam0000000008d816d6 = 1;
      }
      if (*(int *)(*(long *)puVar21 + 0xe4) == 0) {
        func_0x03b38bec();
      }
      if (cRam0000000008d6bada == '\0') {
        func_0x03b38a70(PTR_DAT_08794310);
        cRam0000000008d6bada = '\x01';
      }
      lVar16 = *(long *)puVar21;
      if (*(int *)(lVar16 + 0xe4) == 0) {
        func_0x03b38bec();
        lVar16 = *(long *)puVar21;
      }
      plVar26 = *(long **)(*(long *)(lVar16 + 0xb8) + 8);
      if (plVar26 != (long *)0x0) {
        lVar16 = *plVar26;
        uVar22 = (ulong)*(ushort *)(lVar16 + 0x12e);
        if (uVar22 == 0) goto LAB_07b19f44;
        piVar23 = (int *)(*(long *)(lVar16 + 0xb0) + 8);
        goto LAB_07b19f2c;
      }
      auVar36 = func_0x03b38d18();
      puVar21 = PTR_DAT_08794310;
      *(undefined1 **)((long)ppcVar7 + -0x80) = &il2cpp_UnityEngine_Debug__LogErrorFormat;
      *(undefined8 *)((long)ppcVar7 + -0x70) = 0x8d6b000;
      *(undefined8 *)((long)ppcVar7 + -0x68) = 0;
      *(undefined1 (*) [16])((long)ppcVar7 + -0x60) = auVar35;
      if ((bRam0000000008d816d7 & 1) == 0) {
        func_0x03b38a70(PTR_DAT_08794310);
        func_0x03b38a70(PTR_DAT_08799b20);
        bRam0000000008d816d7 = 1;
      }
      if (*(int *)(*(long *)puVar21 + 0xe4) == 0) {
        func_0x03b38bec();
      }
      if (cRam0000000008d6bada == '\0') {
        func_0x03b38a70(PTR_DAT_08794310);
        cRam0000000008d6bada = '\x01';
      }
      lVar16 = *(long *)puVar21;
      if (*(int *)(lVar16 + 0xe4) == 0) {
        func_0x03b38bec();
        lVar16 = *(long *)puVar21;
      }
      plVar26 = *(long **)(*(long *)(lVar16 + 0xb8) + 8);
      if (plVar26 != (long *)0x0) {
        lVar16 = *plVar26;
        uVar22 = (ulong)*(ushort *)(lVar16 + 0x12e);
        if (uVar22 == 0) goto LAB_07b1a05c;
        piVar23 = (int *)(*(long *)(lVar16 + 0xb0) + 8);
        goto LAB_07b1a044;
      }
      auVar35 = func_0x03b38d18();
      puVar21 = PTR_DAT_08794310;
      *(undefined1 **)((long)ppcVar7 + -0xb0) = &il2cpp_UnityEngine_Debug__LogErrorFormat;
      *(undefined8 *)((long)ppcVar7 + -0xa8) = uVar14;
      *(undefined8 *)((long)ppcVar7 + -0xa0) = 0x8d6b000;
      *(undefined8 *)((long)ppcVar7 + -0x98) = 0;
      *(undefined1 (*) [16])((long)ppcVar7 + -0x90) = auVar36;
      uVar27 = uVar20;
      if ((bRam0000000008d816d8 & 1) == 0) {
        func_0x03b38a70(PTR_DAT_08794310);
        func_0x03b38a70(PTR_DAT_08799d60);
        bRam0000000008d816d8 = 1;
      }
      if (*(int *)(*(long *)puVar21 + 0xe4) == 0) {
        func_0x03b38bec();
      }
      if (cRam0000000008d6bada == '\0') {
        func_0x03b38a70(PTR_DAT_08794310);
        cRam0000000008d6bada = '\x01';
      }
      lVar16 = *(long *)puVar21;
      if (*(int *)(lVar16 + 0xe4) == 0) {
        func_0x03b38bec();
        lVar16 = *(long *)puVar21;
      }
      plVar26 = *(long **)(*(long *)(lVar16 + 0xb8) + 8);
      if (plVar26 != (long *)0x0) {
        lVar16 = *plVar26;
        uVar22 = (ulong)*(ushort *)(lVar16 + 0x12e);
        if (uVar22 == 0) goto LAB_07b1a178;
        piVar23 = (int *)(*(long *)(lVar16 + 0xb0) + 8);
        goto LAB_07b1a160;
      }
      auVar36 = func_0x03b38d18();
      puVar21 = PTR_DAT_08794310;
      *(undefined1 **)((long)ppcVar7 + -0xe0) = &il2cpp_UnityEngine_Debug__LogWarning;
      *(undefined8 *)((long)ppcVar7 + -0xd0) = 0;
      *(undefined1 (*) [16])((long)ppcVar7 + -200) = auVar35;
      *(undefined8 *)((long)ppcVar7 + -0xb8) = uVar20;
      if ((bRam0000000008d816dc & 1) == 0) {
        func_0x03b38a70(PTR_DAT_08794310);
        func_0x03b38a70(PTR_DAT_08799b20);
        bRam0000000008d816dc = 1;
      }
      if (*(int *)(*(long *)puVar21 + 0xe4) == 0) {
        func_0x03b38bec();
      }
      if (cRam0000000008d6bada == '\0') {
        func_0x03b38a70(PTR_DAT_08794310);
        cRam0000000008d6bada = '\x01';
      }
      lVar16 = *(long *)puVar21;
      if (*(int *)(lVar16 + 0xe4) == 0) {
        func_0x03b38bec();
        lVar16 = *(long *)puVar21;
      }
      plVar26 = *(long **)(*(long *)(lVar16 + 0xb8) + 8);
      if (plVar26 != (long *)0x0) {
        lVar16 = *plVar26;
        uVar22 = (ulong)*(ushort *)(lVar16 + 0x12e);
        if (uVar22 == 0) goto LAB_07b1a290;
        piVar23 = (int *)(*(long *)(lVar16 + 0xb0) + 8);
        goto LAB_07b1a278;
      }
      auVar35 = func_0x03b38d18();
      puVar21 = PTR_DAT_08794310;
      *(undefined1 **)((long)ppcVar7 + -0x110) = &il2cpp_UnityEngine_Debug__LogWarningFormat;
      *(undefined8 *)((long)ppcVar7 + -0x100) = 0x8d6b000;
      *(undefined8 *)((long)ppcVar7 + -0xf8) = 0;
      *(undefined1 (*) [16])((long)ppcVar7 + -0xf0) = auVar36;
      if ((bRam0000000008d816dd & 1) == 0) {
        func_0x03b38a70(PTR_DAT_08794310);
        func_0x03b38a70(PTR_DAT_08799b20);
        bRam0000000008d816dd = 1;
      }
      if (*(int *)(*(long *)puVar21 + 0xe4) == 0) {
        func_0x03b38bec();
      }
      if (cRam0000000008d6bada == '\0') {
        func_0x03b38a70(PTR_DAT_08794310);
        cRam0000000008d6bada = '\x01';
      }
      lVar16 = *(long *)puVar21;
      if (*(int *)(lVar16 + 0xe4) == 0) {
        func_0x03b38bec();
        lVar16 = *(long *)puVar21;
      }
      plVar26 = *(long **)(*(long *)(lVar16 + 0xb8) + 8);
      if (plVar26 != (long *)0x0) {
        lVar16 = *plVar26;
        uVar22 = (ulong)*(ushort *)(lVar16 + 0x12e);
        if (uVar22 == 0) goto LAB_07b1a3a8;
        piVar23 = (int *)(*(long *)(lVar16 + 0xb0) + 8);
        goto LAB_07b1a390;
      }
      auVar36 = func_0x03b38d18();
      puVar21 = PTR_DAT_08794310;
      *(undefined1 **)((long)ppcVar7 + -0x140) = &il2cpp_UnityEngine_Debug__LogWarningFormat;
      *(undefined8 *)((long)ppcVar7 + -0x138) = 0x8d6b000;
      *(undefined8 *)((long)ppcVar7 + -0x130) = 0x8d6b000;
      *(undefined8 *)((long)ppcVar7 + -0x128) = 0;
      *(undefined1 (*) [16])((long)ppcVar7 + -0x120) = auVar35;
      uVar14 = uVar27;
      if ((bRam0000000008d816de & 1) == 0) {
        func_0x03b38a70(PTR_DAT_08794310);
        func_0x03b38a70(PTR_DAT_08799d60);
        bRam0000000008d816de = 1;
      }
      if (*(int *)(*(long *)puVar21 + 0xe4) == 0) {
        func_0x03b38bec();
      }
      if (cRam0000000008d6bada == '\0') {
        func_0x03b38a70(PTR_DAT_08794310);
        cRam0000000008d6bada = '\x01';
      }
      lVar16 = *(long *)puVar21;
      if (*(int *)(lVar16 + 0xe4) == 0) {
        func_0x03b38bec();
        lVar16 = *(long *)puVar21;
      }
      plVar26 = *(long **)(*(long *)(lVar16 + 0xb8) + 8);
      if (plVar26 != (long *)0x0) {
        lVar16 = *plVar26;
        uVar22 = (ulong)*(ushort *)(lVar16 + 0x12e);
        if (uVar22 == 0) goto LAB_07b1a4c4;
        piVar23 = (int *)(*(long *)(lVar16 + 0xb0) + 8);
        goto LAB_07b1a4ac;
      }
      plVar30 = (long *)func_0x03b38d18();
      *(undefined1 **)((long)ppcVar7 + -0x160) = &il2cpp_UnityEngine_Debug__Assert;
      *(long *)((long)ppcVar7 + -0x150) = auVar36._8_8_;
      *(undefined8 *)((long)ppcVar7 + -0x148) = uVar27;
      plVar26 = plVar30;
      if ((bRam0000000008d816df & 1) == 0) {
        func_0x03b38a70(PTR_DAT_08794310);
        func_0x03b38a70(PTR_DAT_08799b20);
        plVar26 = (long *)func_0x03b38a70(PTR_DAT_0883c4d8);
        bRam0000000008d816df = 1;
      }
      puVar21 = PTR_DAT_08794310;
      if (((ulong)plVar30 & 1) != 0) {
        return plVar26;
      }
      if (*(int *)(*(long *)PTR_DAT_08794310 + 0xe4) == 0) {
        func_0x03b38bec();
      }
      if (cRam0000000008d6bada == '\0') {
        func_0x03b38a70(PTR_DAT_08794310);
        cRam0000000008d6bada = '\x01';
      }
      lVar16 = *(long *)puVar21;
      if (*(int *)(lVar16 + 0xe4) == 0) {
        func_0x03b38bec();
        lVar16 = *(long *)puVar21;
      }
      plVar26 = *(long **)(*(long *)(lVar16 + 0xb8) + 8);
      if (plVar26 != (long *)0x0) {
        lVar16 = *plVar26;
        uVar22 = (ulong)*(ushort *)(lVar16 + 0x12e);
        uVar27 = *(undefined8 *)PTR_DAT_0883c4d8;
        if (uVar22 == 0) goto LAB_07b1a5fc;
        piVar23 = (int *)(*(long *)(lVar16 + 0xb0) + 8);
        goto LAB_07b1a5e4;
      }
      auVar35 = func_0x03b38d18();
      *(undefined1 **)((long)ppcVar7 + -0x180) = &il2cpp_UnityEngine_Debug__Assert;
      *(long *)((long)ppcVar7 + -0x178) = auVar36._0_8_;
      *(undefined8 *)((long)ppcVar7 + -0x170) = 0x8d6b000;
      *(undefined8 *)((long)ppcVar7 + -0x168) = 0;
      plVar26 = auVar35._0_8_;
      if ((bRam0000000008d816e0 & 1) == 0) {
        func_0x03b38a70(PTR_DAT_08794310);
        plVar26 = (long *)func_0x03b38a70(PTR_DAT_08799b20);
        bRam0000000008d816e0 = 1;
      }
      puVar21 = PTR_DAT_08794310;
      if (((ulong)auVar35._0_8_ & 1) != 0) {
        return plVar26;
      }
      if (*(int *)(*(long *)PTR_DAT_08794310 + 0xe4) == 0) {
        func_0x03b38bec();
      }
      if (cRam0000000008d6bada == '\0') {
        func_0x03b38a70(PTR_DAT_08794310);
        cRam0000000008d6bada = '\x01';
      }
      lVar16 = *(long *)puVar21;
      if (*(int *)(lVar16 + 0xe4) == 0) {
        func_0x03b38bec();
        lVar16 = *(long *)puVar21;
      }
      plVar26 = *(long **)(*(long *)(lVar16 + 0xb8) + 8);
      if (plVar26 != (long *)0x0) {
        lVar16 = *plVar26;
        uVar22 = (ulong)*(ushort *)(lVar16 + 0x12e);
        if (uVar22 == 0) goto LAB_07b1a718;
        piVar23 = (int *)(*(long *)(lVar16 + 0xb0) + 8);
        goto LAB_07b1a700;
      }
      auVar36 = func_0x03b38d18();
      *(undefined1 **)((long)ppcVar7 + -0x1b0) = &il2cpp_UnityEngine_Debug__AssertFormat;
      *(undefined8 *)((long)ppcVar7 + -0x1a0) = 0;
      *(undefined8 *)((long)ppcVar7 + -0x198) = 0x8d6b000;
      *(undefined8 *)((long)ppcVar7 + -400) = 0;
      *(long *)((long)ppcVar7 + -0x188) = auVar35._8_8_;
      plVar26 = auVar36._0_8_;
      if ((bRam0000000008d816e1 & 1) == 0) {
        func_0x03b38a70(PTR_DAT_08794310);
        plVar26 = (long *)func_0x03b38a70(PTR_DAT_08799b20);
        bRam0000000008d816e1 = 1;
      }
      puVar21 = PTR_DAT_08794310;
      if (((ulong)auVar36._0_8_ & 1) != 0) {
        return plVar26;
      }
      if (*(int *)(*(long *)PTR_DAT_08794310 + 0xe4) == 0) {
        func_0x03b38bec();
      }
      if (cRam0000000008d6bada == '\0') {
        func_0x03b38a70(PTR_DAT_08794310);
        cRam0000000008d6bada = '\x01';
      }
      lVar16 = *(long *)puVar21;
      if (*(int *)(lVar16 + 0xe4) == 0) {
        func_0x03b38bec();
        lVar16 = *(long *)puVar21;
      }
      plVar26 = *(long **)(*(long *)(lVar16 + 0xb8) + 8);
      if (plVar26 != (long *)0x0) {
        lVar16 = *plVar26;
        uVar22 = (ulong)*(ushort *)(lVar16 + 0x12e);
        if (uVar22 == 0) goto LAB_07b1a840;
        piVar23 = (int *)(*(long *)(lVar16 + 0xb0) + 8);
        goto LAB_07b1a828;
      }
      uVar27 = func_0x03b38d18();
      puVar21 = PTR_DAT_08794310;
      *(undefined1 **)((long)ppcVar7 + -0x1d0) = &il2cpp_UnityEngine_Debug__LogAssertion;
      *(undefined8 *)((long)ppcVar7 + -0x1c8) = 0;
      *(long *)((long)ppcVar7 + -0x1c0) = auVar36._8_8_;
      *(undefined8 *)((long)ppcVar7 + -0x1b8) = uVar14;
      if ((bRam0000000008d816e2 & 1) == 0) {
        func_0x03b38a70(PTR_DAT_08794310);
        func_0x03b38a70(PTR_DAT_08799b20);
        bRam0000000008d816e2 = 1;
      }
      if (*(int *)(*(long *)puVar21 + 0xe4) == 0) {
        func_0x03b38bec();
      }
      if (cRam0000000008d6bada == '\0') {
        func_0x03b38a70(PTR_DAT_08794310);
        cRam0000000008d6bada = '\x01';
      }
      lVar16 = *(long *)puVar21;
      if (*(int *)(lVar16 + 0xe4) == 0) {
        func_0x03b38bec();
        lVar16 = *(long *)puVar21;
      }
      plVar26 = *(long **)(*(long *)(lVar16 + 0xb8) + 8);
      if (plVar26 != (long *)0x0) {
        lVar16 = *plVar26;
        uVar22 = (ulong)*(ushort *)(lVar16 + 0x12e);
        if (uVar22 == 0) goto LAB_07b1a950;
        piVar23 = (int *)(*(long *)(lVar16 + 0xb0) + 8);
        goto LAB_07b1a938;
      }
      auVar35 = func_0x03b38d18();
      puVar21 = PTR_DAT_08794310;
      *(undefined1 **)((long)ppcVar7 + -0x200) = &il2cpp_UnityEngine_Debug__LogAssertionFormat;
      *(undefined8 *)((long)ppcVar7 + -0x1f0) = 0x8d6b000;
      *(undefined8 *)((long)ppcVar7 + -0x1e8) = 0x8d6b000;
      *(undefined8 *)((long)ppcVar7 + -0x1e0) = 0;
      *(undefined8 *)((long)ppcVar7 + -0x1d8) = uVar27;
      if ((bRam0000000008d816e3 & 1) == 0) {
        func_0x03b38a70(PTR_DAT_08794310);
        func_0x03b38a70(PTR_DAT_08799b20);
        bRam0000000008d816e3 = 1;
      }
      if (*(int *)(*(long *)puVar21 + 0xe4) == 0) {
        func_0x03b38bec();
      }
      if (cRam0000000008d6bada == '\0') {
        func_0x03b38a70(PTR_DAT_08794310);
        cRam0000000008d6bada = '\x01';
      }
      lVar16 = *(long *)puVar21;
      if (*(int *)(lVar16 + 0xe4) == 0) {
        func_0x03b38bec();
        lVar16 = *(long *)puVar21;
      }
      plVar26 = *(long **)(*(long *)(lVar16 + 0xb8) + 8);
      if (plVar26 == (long *)0x0) {
        func_0x03b38d18();
        *(undefined1 **)((long)ppcVar7 + -0x210) = &il2cpp_UnityEngine_Debug__get_isDebugBuild;
        *(long *)((long)ppcVar7 + -0x208) = auVar35._8_8_;
        if (pcRam0000000008d816e8 == (code *)0x0) {
          pcRam0000000008d816e8 = (code *)func_0x03b38a34(&UNK_0196d288);
        }
                    /* WARNING: Could not recover jumptable at 0x07b1aacc. Too many branches */
                    /* WARNING: Treating indirect jump as call */
        plVar26 = (long *)(*pcRam0000000008d816e8)();
        return plVar26;
      }
      lVar16 = *plVar26;
      uVar22 = (ulong)*(ushort *)(lVar16 + 0x12e);
      if (uVar22 == 0) goto LAB_07b1aa60;
      piVar23 = (int *)(*(long *)(lVar16 + 0xb0) + 8);
      goto LAB_07b1aa48;
    }
    if (*(int *)(lVar16 + 0xe4) == 0) {
      func_0x03b38bec();
    }
    if (cRam0000000008d6d55e == '\0') {
      func_0x03b38a70(PTR_DAT_087a6ec0);
      cRam0000000008d6d55e = '\x01';
    }
    lVar16 = *(long *)puVar3;
    if (*(int *)(lVar16 + 0xe4) == 0) {
      func_0x03b38bec();
      lVar16 = *(long *)puVar3;
    }
    puVar2 = PTR_DAT_087a14a0;
    plVar12 = unaff_x24;
    if (**(long **)(lVar16 + 0xb8) != 0) {
      plVar31 = *(long **)(**(long **)(lVar16 + 0xb8) + 0x10);
      plVar30 = (long *)0x0;
      if (plVar31 != (long *)0x0) {
        lVar16 = *plVar31;
        uVar25 = (ulong)*(ushort *)(lVar16 + 0x12e);
        if (uVar25 != 0) {
          piVar23 = (int *)(*(long *)(lVar16 + 0xb0) + 8);
          do {
            if (*(long *)(piVar23 + -2) == *(long *)PTR_DAT_087a14a0) {
              puVar17 = (undefined8 *)(lVar16 + (long)(*piVar23 + 4) * 0x10 + 0x138);
              goto LAB_03ecbdc8;
            }
            uVar25 = uVar25 - 1;
            piVar23 = piVar23 + 4;
          } while (uVar25 != 0);
        }
        puVar19 = (undefined *)0x4;
        puVar17 = (undefined8 *)func_0x03b70e70(plVar31);
LAB_03ecbdc8:
        uVar9 = (*(code *)*puVar17)(plVar31,puVar17[1]);
        plVar30 = (long *)(ulong)uVar9;
        if (cRam0000000008d6d55e == '\0') {
          func_0x03b38a70(PTR_DAT_087a6ec0);
          cRam0000000008d6d55e = '\x01';
        }
        lVar16 = *(long *)puVar3;
        if (*(int *)(lVar16 + 0xe4) == 0) {
          func_0x03b38bec();
          lVar16 = *(long *)puVar3;
        }
        unaff_x27 = puVar2;
        if (**(long **)(lVar16 + 0xb8) != 0) {
          plVar31 = *(long **)(**(long **)(lVar16 + 0xb8) + 0x80);
          unaff_x23 = (long *)0x0;
          if (plVar31 != (long *)0x0) {
            lVar16 = *plVar31;
            uVar25 = (ulong)*(ushort *)(lVar16 + 0x12e);
            if (uVar25 != 0) {
              piVar23 = (int *)(*(long *)(lVar16 + 0xb0) + 8);
              do {
                if (*(long *)(piVar23 + -2) == *(long *)PTR_DAT_087a7020) {
                  puVar17 = (undefined8 *)(lVar16 + (long)*piVar23 * 0x10 + 0x138);
                  goto LAB_03ecbe70;
                }
                uVar25 = uVar25 - 1;
                piVar23 = piVar23 + 4;
              } while (uVar25 != 0);
            }
            puVar17 = (undefined8 *)func_0x03b70e70(plVar31,*(long *)PTR_DAT_087a7020,0);
LAB_03ecbe70:
            puVar19 = (undefined *)puVar17[1];
            uVar10 = (*(code *)*puVar17)(plVar31,uVar14);
            unaff_x23 = (long *)(ulong)uVar10;
            if (cRam0000000008d6d55e == '\0') {
              func_0x03b38a70(PTR_DAT_087a6ec0);
              cRam0000000008d6d55e = '\x01';
            }
            lVar16 = *(long *)puVar3;
            if (*(int *)(lVar16 + 0xe4) == 0) {
              func_0x03b38bec();
              lVar16 = *(long *)puVar3;
            }
            puVar4 = PTR_DAT_087a7000;
            if (**(long **)(lVar16 + 0xb8) != 0) {
              plVar12 = (long *)il2cpp_Analytics__get_EventsWhitelist();
              uVar24 = func_0x03d8829c(uVar14,0);
              puVar19 = *(undefined **)puVar4;
              uVar25 = func_0x04a30fe4(plVar12,uVar24);
              unaff_x28 = puVar4;
              if ((uVar25 & 1) == 0) {
                if (*(int *)(*(long *)puVar3 + 0xe4) == 0) {
                  func_0x03b38bec();
                }
                if (cRam0000000008d6d55e == '\0') {
                  func_0x03b38a70(PTR_DAT_087a6ec0);
                  cRam0000000008d6d55e = '\x01';
                }
                lVar16 = *(long *)puVar3;
                if (*(int *)(lVar16 + 0xe4) == 0) {
                  func_0x03b38bec();
                  lVar16 = *(long *)puVar3;
                }
                if ((**(long **)(lVar16 + 0xb8) == 0) ||
                   (plVar12 = *(long **)(**(long **)(lVar16 + 0xb8) + 200), plVar12 == (long *)0x0))
                goto LAB_03ecc454;
                lVar16 = *plVar12;
                uVar25 = (ulong)*(ushort *)(lVar16 + 0x12e);
                if (uVar25 != 0) {
                  piVar23 = (int *)(*(long *)(lVar16 + 0xb0) + 8);
                  do {
                    if (*(long *)(piVar23 + -2) == *(long *)PTR_DAT_087a7010) {
                      puVar17 = (undefined8 *)(lVar16 + (long)(*piVar23 + 2) * 0x10 + 0x138);
                      goto LAB_03ecbfa4;
                    }
                    uVar25 = uVar25 - 1;
                    piVar23 = piVar23 + 4;
                  } while (uVar25 != 0);
                }
                puVar19 = (undefined *)0x2;
                puVar17 = (undefined8 *)func_0x03b70e70(plVar12);
LAB_03ecbfa4:
                plVar31 = (long *)(*(code *)*puVar17)(plVar12,puVar17[1]);
              }
              else {
                plVar31 = (long *)0x1;
              }
              if (((uVar9 | uVar10 ^ 0xffffffff) & 1) == 0) {
                return plVar31;
              }
              if ((((uint)plVar31 | uVar9 ^ 1) & 1) == 0) {
                return plVar31;
              }
              if (plVar26 == (long *)0x0) {
                plVar26 = (long *)func_0x03b38d08(*(undefined8 *)PTR_DAT_087949e8);
                func_0x066f6910(plVar26,*(undefined8 *)PTR_DAT_087949e0);
              }
              if (*(int *)(*(long *)puVar3 + 0xe4) == 0) {
                func_0x03b38bec();
              }
              if (cRam0000000008d6d55e == '\0') {
                func_0x03b38a70(PTR_DAT_087a6ec0);
                cRam0000000008d6d55e = '\x01';
              }
              lVar16 = *(long *)puVar3;
              if (*(int *)(lVar16 + 0xe4) == 0) {
                func_0x03b38bec();
                lVar16 = *(long *)puVar3;
              }
              if (**(long **)(lVar16 + 0xb8) != 0) {
                plVar30 = *(long **)(**(long **)(lVar16 + 0xb8) + 0x88);
                if (plVar30 != (long *)0x0) {
                  lVar16 = *plVar30;
                  uVar25 = (ulong)*(ushort *)(lVar16 + 0x12e);
                  if (uVar25 != 0) {
                    piVar23 = (int *)(*(long *)(lVar16 + 0xb0) + 8);
                    do {
                      if (*(long *)(piVar23 + -2) == *(long *)PTR_DAT_087a7028) {
                        puVar17 = (undefined8 *)(lVar16 + (long)*piVar23 * 0x10 + 0x138);
                        goto LAB_03ecc094;
                      }
                      uVar25 = uVar25 - 1;
                      piVar23 = piVar23 + 4;
                    } while (uVar25 != 0);
                  }
                  puVar19 = (undefined *)0x0;
                  puVar17 = (undefined8 *)func_0x03b70e70(plVar30);
LAB_03ecc094:
                  uVar24 = (*(code *)*puVar17)(plVar30,puVar17[1]);
                  uVar11 = func_0x03d97850(uVar24,0);
                  *(undefined4 *)((long)ppcVar7 + -0x54) = uVar11;
                  puVar13 = (undefined *)
                            func_0x03b38bf4(*(undefined8 *)(PTR_DAT_08794570 + 0x48),
                                            (undefined1 *)((long)ppcVar7 + -0x54));
                  puVar4 = PTR_DAT_08799a00;
                  if (plVar26 != (long *)0x0) {
                    uVar27 = *(undefined8 *)PTR_DAT_08799a00;
                    func_0x066f7694(plVar26,*(undefined8 *)PTR_DAT_087a7068);
                    puVar19 = puVar13;
                    if (cRam0000000008d6d55e == '\0') {
                      func_0x03b38a70(PTR_DAT_087a6ec0);
                      cRam0000000008d6d55e = '\x01';
                      puVar19 = puVar13;
                    }
                    lVar16 = *(long *)puVar3;
                    if (*(int *)(lVar16 + 0xe4) == 0) {
                      func_0x03b38bec();
                      lVar16 = *(long *)puVar3;
                    }
                    unaff_x23 = (long *)puVar4;
                    if ((**(long **)(lVar16 + 0xb8) != 0) &&
                       (plVar30 = *(long **)(**(long **)(lVar16 + 0xb8) + 0x90),
                       plVar30 != (long *)0x0)) {
                      lVar16 = *plVar30;
                      uVar25 = (ulong)*(ushort *)(lVar16 + 0x12e);
                      if (uVar25 != 0) {
                        piVar23 = (int *)(*(long *)(lVar16 + 0xb0) + 8);
                        do {
                          if (*(long *)(piVar23 + -2) == *(long *)PTR_DAT_087a7018) {
                            puVar17 = (undefined8 *)(lVar16 + (long)(*piVar23 + 2) * 0x10 + 0x138);
                            goto LAB_03ecc188;
                          }
                          uVar25 = uVar25 - 1;
                          piVar23 = piVar23 + 4;
                        } while (uVar25 != 0);
                      }
                      puVar17 = (undefined8 *)func_0x03b70e70(plVar30,*(long *)PTR_DAT_087a7018,2);
LAB_03ecc188:
                      puVar19 = (undefined *)(*(code *)*puVar17)(plVar30,puVar17[1]);
                      uVar27 = *(undefined8 *)puVar4;
                      func_0x066f7694(plVar26,*(undefined8 *)PTR_DAT_087a7060);
                      if (cRam0000000008d6d55e == '\0') {
                        func_0x03b38a70(PTR_DAT_087a6ec0);
                        cRam0000000008d6d55e = '\x01';
                      }
                      lVar16 = *(long *)puVar3;
                      if (*(int *)(lVar16 + 0xe4) == 0) {
                        func_0x03b38bec();
                        lVar16 = *(long *)puVar3;
                      }
                      if (**(long **)(lVar16 + 0xb8) != 0) {
                        plVar31 = *(long **)(**(long **)(lVar16 + 0xb8) + 0x98);
                        plVar30 = (long *)0x0;
                        if (plVar31 != (long *)0x0) {
                          lVar16 = *plVar31;
                          uVar25 = (ulong)*(ushort *)(lVar16 + 0x12e);
                          if (uVar25 != 0) {
                            piVar23 = (int *)(*(long *)(lVar16 + 0xb0) + 8);
                            do {
                              if (*(long *)(piVar23 + -2) == *(long *)PTR_DAT_087a7008) {
                                puVar17 = (undefined8 *)
                                          (lVar16 + (long)(*piVar23 + 1) * 0x10 + 0x138);
                                goto LAB_03ecc24c;
                              }
                              uVar25 = uVar25 - 1;
                              piVar23 = piVar23 + 4;
                            } while (uVar25 != 0);
                          }
                          puVar19 = (undefined *)0x1;
                          puVar17 = (undefined8 *)func_0x03b70e70(plVar31);
LAB_03ecc24c:
                          puVar13 = (undefined *)(*(code *)*puVar17)(plVar31,puVar17[1]);
                          uVar25 = func_0x07ffa468(puVar13,0);
                          if ((uVar25 & 1) == 0) {
                            uVar27 = *(undefined8 *)puVar4;
                            func_0x066f7694(plVar26,*(undefined8 *)PTR_DAT_087a7038);
                            puVar19 = puVar13;
                          }
                          plVar30 = (long *)func_0x03b38d08(*(undefined8 *)PTR_DAT_087949e8);
                          func_0x066f6910(plVar30,*(undefined8 *)PTR_DAT_087949e0);
                          puVar4 = PTR_DAT_08794a00;
                          if (plVar30 != (long *)0x0) {
                            func_0x066f76a8(plVar30,*(undefined8 *)PTR_DAT_087a7070,uVar14,
                                            *(undefined8 *)PTR_DAT_08794a00);
                            if (*(int *)(*(long *)puVar3 + 0xe4) == 0) {
                              func_0x03b38bec();
                            }
                            uVar27 = il2cpp_Analytics__CreateAdjustProductEventData(plVar26);
                            puVar19 = (undefined *)func_0x077a2174(uVar27,0);
                            uVar27 = *(undefined8 *)puVar4;
                            func_0x066f76a8(plVar30,*(undefined8 *)PTR_DAT_087a7030);
                            if (cRam0000000008d6d55e == '\0') {
                              func_0x03b38a70(PTR_DAT_087a6ec0);
                              cRam0000000008d6d55e = '\x01';
                            }
                            lVar16 = *(long *)puVar3;
                            if (*(int *)(lVar16 + 0xe4) == 0) {
                              func_0x03b38bec();
                              lVar16 = *(long *)puVar3;
                            }
                            unaff_x23 = (long *)puVar4;
                            if (**(long **)(lVar16 + 0xb8) != 0) {
                              plVar31 = *(long **)(**(long **)(lVar16 + 0xb8) + 0x10);
                              plVar26 = (long *)0x0;
                              if (plVar31 != (long *)0x0) goto code_r0x03ecc350;
                            }
                          }
                        }
                      }
                    }
                  }
                }
              }
            }
          }
        }
      }
    }
LAB_03ecc454:
    auVar35 = func_0x03b38d18();
    unaff_x26 = PTR_DAT_087949e8;
    puVar2 = PTR_DAT_087949e0;
    unaff_x22 = auVar35._8_8_;
    unaff_x24 = auVar35._0_8_;
    *(undefined8 *)((long)ppcVar7 + -0xc0) = unaff_x29;
    *(code **)((long)ppcVar7 + -0xb8) = il2cpp_Analytics__InAppPurchaseContentApplied;
    *(undefined **)((long)ppcVar7 + -0xb0) = unaff_x28;
    *(undefined **)((long)ppcVar7 + -0xa8) = unaff_x27;
    *(undefined8 *)((long)ppcVar7 + -0xa0) = 0x8d6d000;
    *(undefined **)((long)ppcVar7 + -0x98) = puVar3;
    *(long **)((long)ppcVar7 + -0x90) = plVar12;
    *(long **)((long)ppcVar7 + -0x88) = unaff_x23;
    *(long **)((long)ppcVar7 + -0x80) = plVar30;
    *(long **)((long)ppcVar7 + -0x78) = plVar26;
    *(undefined **)((long)ppcVar7 + -0x70) = puVar21;
    *(undefined8 *)((long)ppcVar7 + -0x68) = uVar14;
    unaff_x25 = (undefined *)0x8d6d000;
    in_x3 = uVar27;
    in_x4 = uVar22;
    if ((bRam0000000008d6d44a & 1) == 0) {
      func_0x03b38a70(PTR_DAT_087a6ec0);
      func_0x03b38a70(PTR_DAT_08794a00);
      func_0x03b38a70(PTR_DAT_087949e0);
      func_0x03b38a70(PTR_DAT_087949e8);
      func_0x03b38a70(PTR_DAT_087a6f88);
      func_0x03b38a70(PTR_DAT_087a7078);
      func_0x03b38a70(PTR_DAT_087a6f90);
      func_0x03b38a70(PTR_DAT_087a6fe8);
      func_0x03b38a70(PTR_DAT_087a6fd8);
      bRam0000000008d6d44a = 1;
    }
    unaff_x23 = (long *)func_0x03b38d08(*(undefined8 *)unaff_x26);
    func_0x066f6910(unaff_x23,*(undefined8 *)puVar2);
    if (unaff_x24 != (long *)0x0) {
      uVar14 = (**(code **)(*unaff_x24 + 0x168))(unaff_x24,*(undefined8 *)(*unaff_x24 + 0x170));
      puVar5 = PTR_DAT_087a7078;
      puVar13 = PTR_DAT_087a6fe8;
      puVar4 = PTR_DAT_087a6fd8;
      puVar2 = PTR_DAT_087a6f90;
      puVar3 = PTR_DAT_087a6ec0;
      puVar21 = PTR_DAT_08794a00;
      if (unaff_x23 != (long *)0x0) {
        func_0x066f76a8(unaff_x23,*(undefined8 *)PTR_DAT_087a6f88,uVar14,
                        *(undefined8 *)PTR_DAT_08794a00);
        func_0x066f76a8(unaff_x23,*(undefined8 *)puVar13,unaff_x22,*(undefined8 *)puVar21);
        func_0x066f76a8(unaff_x23,*(undefined8 *)puVar2,puVar19,*(undefined8 *)puVar21);
        in_x3 = *(undefined8 *)puVar21;
        func_0x066f76a8(unaff_x23,*(undefined8 *)puVar4,uVar27);
        if (*(int *)(*(long *)puVar3 + 0xe4) == 0) {
          func_0x03b38bec();
        }
        uVar14 = *(undefined8 *)puVar5;
        puVar21 = (undefined *)(ulong)((uint)uVar22 & 1);
        uVar27 = *(undefined8 *)((long)ppcVar7 + -0x70);
        plVar30 = *(long **)((long)ppcVar7 + -0x68);
        unaff_x22 = *(undefined **)((long)ppcVar7 + -0x80);
        puVar19 = *(undefined **)((long)ppcVar7 + -0x78);
        unaff_x24 = *(long **)((long)ppcVar7 + -0x90);
        puVar17 = (undefined8 *)((long)ppcVar7 + -0x88);
        unaff_x26 = *(undefined **)((long)ppcVar7 + -0xa0);
        unaff_x25 = *(undefined **)((long)ppcVar7 + -0x98);
        unaff_x28 = *(undefined **)((long)ppcVar7 + -0xb0);
        unaff_x27 = *(undefined **)((long)ppcVar7 + -0xa8);
        unaff_x29 = *(undefined8 *)((long)ppcVar7 + -0xc0);
        pcStack_60 = *(code **)((long)ppcVar7 + -0xb8);
        ppcVar7 = (code **)((long)ppcVar7 + -0x60);
        plVar26 = unaff_x23;
        unaff_x23 = (long *)*puVar17;
        goto code_r0x03ecbb44;
      }
    }
    func_0x03b38d18();
    puVar21 = PTR_DAT_087a6ec0;
    puVar6 = (undefined8 *)((long)ppcVar7 + -0xe0);
    *(code **)((long)ppcVar7 + -0xe0) = il2cpp_Analytics__InAppPurchaseRestored;
    *(undefined8 *)((long)ppcVar7 + -0xd0) = uVar27;
    *(ulong *)((long)ppcVar7 + -200) = uVar22 & 0xffffffff;
    if ((bRam0000000008d6d44b & 1) == 0) {
      func_0x03b38a70(PTR_DAT_087a6ec0);
      func_0x03b38a70(PTR_DAT_087a7080);
      bRam0000000008d6d44b = 1;
    }
    puVar3 = PTR_DAT_087a7080;
    if (*(int *)(*(long *)puVar21 + 0xe4) == 0) {
      func_0x03b38bec();
    }
    uVar14 = *(undefined8 *)puVar3;
    uVar27 = *(undefined8 *)((long)ppcVar7 + -0xd0);
    plVar30 = *(long **)((long)ppcVar7 + -200);
    plVar26 = (long *)0x0;
    puVar21 = (undefined *)0x0;
    ppcVar7 = (code **)((long)ppcVar7 + -0xc0);
    pcStack_60 = (code *)*puVar6;
  } while( true );
  while( true ) {
    uVar22 = uVar22 - 1;
    piVar23 = piVar23 + 4;
    if (uVar22 == 0) break;
    if (*(long *)(piVar23 + -2) == *(long *)PTR_DAT_08799b20) {
      puVar17 = (undefined8 *)(lVar16 + (long)(*piVar23 + 7) * 0x10 + 0x138);
      goto LAB_07b19e54;
    }
  }
LAB_07b19e34:
  puVar17 = (undefined8 *)func_0x03b70e70(plVar26,*(long *)PTR_DAT_08799b20,7);
LAB_07b19e54:
                    /* WARNING: Could not recover jumptable at 0x07b19e6c. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  plVar26 = (long *)(*(code *)*puVar17)(plVar26,0,uVar24,puVar17[1]);
  return plVar26;
  while( true ) {
    uVar22 = uVar22 - 1;
    piVar23 = piVar23 + 4;
    if (uVar22 == 0) break;
LAB_07b19f2c:
    if (*(long *)(piVar23 + -2) == *(long *)PTR_DAT_08799b20) {
      puVar17 = (undefined8 *)(lVar16 + (long)(*piVar23 + 8) * 0x10 + 0x138);
      goto LAB_07b19f64;
    }
  }
LAB_07b19f44:
  puVar17 = (undefined8 *)func_0x03b70e70(plVar26,*(long *)PTR_DAT_08799b20,8);
LAB_07b19f64:
                    /* WARNING: Could not recover jumptable at 0x07b19f84. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  plVar26 = (long *)(*(code *)*puVar17)(plVar26,0,auVar35._0_8_,auVar35._8_8_,puVar17[1]);
  return plVar26;
  while( true ) {
    uVar22 = uVar22 - 1;
    piVar23 = piVar23 + 4;
    if (uVar22 == 0) break;
LAB_07b1a044:
    if (*(long *)(piVar23 + -2) == *(long *)PTR_DAT_08799b20) {
      puVar17 = (undefined8 *)(lVar16 + (long)(*piVar23 + 0xe) * 0x10 + 0x138);
      goto LAB_07b1a07c;
    }
  }
LAB_07b1a05c:
  puVar17 = (undefined8 *)func_0x03b70e70(plVar26,*(long *)PTR_DAT_08799b20,0xe);
LAB_07b1a07c:
                    /* WARNING: Could not recover jumptable at 0x07b1a09c. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  plVar26 = (long *)(*(code *)*puVar17)(plVar26,0,auVar36._0_8_,auVar36._8_8_,puVar17[1]);
  return plVar26;
  while( true ) {
    uVar22 = uVar22 - 1;
    piVar23 = piVar23 + 4;
    if (uVar22 == 0) break;
LAB_07b1a160:
    if (*(long *)(piVar23 + -2) == *(long *)PTR_DAT_08799d60) {
      puVar17 = (undefined8 *)(lVar16 + (long)*piVar23 * 0x10 + 0x138);
      goto LAB_07b1a194;
    }
  }
LAB_07b1a178:
  puVar17 = (undefined8 *)func_0x03b70e70(plVar26,*(long *)PTR_DAT_08799d60,0);
LAB_07b1a194:
                    /* WARNING: Could not recover jumptable at 0x07b1a1b8. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  plVar26 = (long *)(*(code *)*puVar17)(plVar26,0,auVar35._0_8_,auVar35._8_8_,uVar20,puVar17[1]);
  return plVar26;
  while( true ) {
    uVar22 = uVar22 - 1;
    piVar23 = piVar23 + 4;
    if (uVar22 == 0) break;
LAB_07b1a278:
    if (*(long *)(piVar23 + -2) == *(long *)PTR_DAT_08799b20) {
      puVar17 = (undefined8 *)(lVar16 + (long)(*piVar23 + 8) * 0x10 + 0x138);
      goto LAB_07b1a2b0;
    }
  }
LAB_07b1a290:
  puVar17 = (undefined8 *)func_0x03b70e70(plVar26,*(long *)PTR_DAT_08799b20,8);
LAB_07b1a2b0:
                    /* WARNING: Could not recover jumptable at 0x07b1a2d0. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  plVar26 = (long *)(*(code *)*puVar17)(plVar26,2,auVar36._0_8_,auVar36._8_8_,puVar17[1]);
  return plVar26;
  while( true ) {
    uVar22 = uVar22 - 1;
    piVar23 = piVar23 + 4;
    if (uVar22 == 0) break;
LAB_07b1a390:
    if (*(long *)(piVar23 + -2) == *(long *)PTR_DAT_08799b20) {
      puVar17 = (undefined8 *)(lVar16 + (long)(*piVar23 + 0xe) * 0x10 + 0x138);
      goto LAB_07b1a3c8;
    }
  }
LAB_07b1a3a8:
  puVar17 = (undefined8 *)func_0x03b70e70(plVar26,*(long *)PTR_DAT_08799b20,0xe);
LAB_07b1a3c8:
                    /* WARNING: Could not recover jumptable at 0x07b1a3e8. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  plVar26 = (long *)(*(code *)*puVar17)(plVar26,2,auVar35._0_8_,auVar35._8_8_,puVar17[1]);
  return plVar26;
  while( true ) {
    uVar22 = uVar22 - 1;
    piVar23 = piVar23 + 4;
    if (uVar22 == 0) break;
LAB_07b1a4ac:
    if (*(long *)(piVar23 + -2) == *(long *)PTR_DAT_08799d60) {
      puVar17 = (undefined8 *)(lVar16 + (long)*piVar23 * 0x10 + 0x138);
      goto LAB_07b1a4e0;
    }
  }
LAB_07b1a4c4:
  puVar17 = (undefined8 *)func_0x03b70e70(plVar26,*(long *)PTR_DAT_08799d60,0);
LAB_07b1a4e0:
                    /* WARNING: Could not recover jumptable at 0x07b1a504. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  plVar26 = (long *)(*(code *)*puVar17)(plVar26,2,auVar36._0_8_,auVar36._8_8_,uVar27,puVar17[1]);
  return plVar26;
  while( true ) {
    uVar22 = uVar22 - 1;
    piVar23 = piVar23 + 4;
    if (uVar22 == 0) break;
LAB_07b1a5e4:
    if (*(long *)(piVar23 + -2) == *(long *)PTR_DAT_08799b20) {
      puVar17 = (undefined8 *)(lVar16 + (long)(*piVar23 + 7) * 0x10 + 0x138);
      goto LAB_07b1a61c;
    }
  }
LAB_07b1a5fc:
  puVar17 = (undefined8 *)func_0x03b70e70(plVar26,*(long *)PTR_DAT_08799b20,7);
LAB_07b1a61c:
                    /* WARNING: Could not recover jumptable at 0x07b1a634. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  plVar26 = (long *)(*(code *)*puVar17)(plVar26,1,uVar27,puVar17[1]);
  return plVar26;
  while( true ) {
    uVar22 = uVar22 - 1;
    piVar23 = piVar23 + 4;
    if (uVar22 == 0) break;
LAB_07b1a700:
    if (*(long *)(piVar23 + -2) == *(long *)PTR_DAT_08799b20) {
      puVar17 = (undefined8 *)(lVar16 + (long)(*piVar23 + 7) * 0x10 + 0x138);
      goto LAB_07b1a738;
    }
  }
LAB_07b1a718:
  puVar17 = (undefined8 *)func_0x03b70e70(plVar26,*(long *)PTR_DAT_08799b20,7);
LAB_07b1a738:
                    /* WARNING: Could not recover jumptable at 0x07b1a750. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  plVar26 = (long *)(*(code *)*puVar17)(plVar26,1,auVar35._8_8_,puVar17[1]);
  return plVar26;
  while( true ) {
    uVar22 = uVar22 - 1;
    piVar23 = piVar23 + 4;
    if (uVar22 == 0) break;
LAB_07b1a828:
    if (*(long *)(piVar23 + -2) == *(long *)PTR_DAT_08799b20) {
      puVar17 = (undefined8 *)(lVar16 + (long)(*piVar23 + 0xe) * 0x10 + 0x138);
      goto LAB_07b1a860;
    }
  }
LAB_07b1a840:
  puVar17 = (undefined8 *)func_0x03b70e70(plVar26,*(long *)PTR_DAT_08799b20,0xe);
LAB_07b1a860:
                    /* WARNING: Could not recover jumptable at 0x07b1a880. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  plVar26 = (long *)(*(code *)*puVar17)(plVar26,1,auVar36._8_8_,uVar14,puVar17[1]);
  return plVar26;
  while( true ) {
    uVar22 = uVar22 - 1;
    piVar23 = piVar23 + 4;
    if (uVar22 == 0) break;
LAB_07b1a938:
    if (*(long *)(piVar23 + -2) == *(long *)PTR_DAT_08799b20) {
      puVar17 = (undefined8 *)(lVar16 + (long)(*piVar23 + 7) * 0x10 + 0x138);
      goto LAB_07b1a970;
    }
  }
LAB_07b1a950:
  puVar17 = (undefined8 *)func_0x03b70e70(plVar26,*(long *)PTR_DAT_08799b20,7);
LAB_07b1a970:
                    /* WARNING: Could not recover jumptable at 0x07b1a988. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  plVar26 = (long *)(*(code *)*puVar17)(plVar26,1,uVar27,puVar17[1]);
  return plVar26;
  while( true ) {
    uVar22 = uVar22 - 1;
    piVar23 = piVar23 + 4;
    if (uVar22 == 0) break;
LAB_07b1aa48:
    if (*(long *)(piVar23 + -2) == *(long *)PTR_DAT_08799b20) {
      puVar17 = (undefined8 *)(lVar16 + (long)(*piVar23 + 0xe) * 0x10 + 0x138);
      goto LAB_07b1aa80;
    }
  }
LAB_07b1aa60:
  puVar17 = (undefined8 *)func_0x03b70e70(plVar26,*(long *)PTR_DAT_08799b20,0xe);
LAB_07b1aa80:
                    /* WARNING: Could not recover jumptable at 0x07b1aaa0. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  plVar26 = (long *)(*(code *)*puVar17)(plVar26,1,auVar35._0_8_,auVar35._8_8_,puVar17[1]);
  return plVar26;
code_r0x03ecc350:
  lVar16 = *plVar31;
  uVar22 = (ulong)*(ushort *)(lVar16 + 0x12e);
  if (uVar22 != 0) {
    piVar23 = (int *)(*(long *)(lVar16 + 0xb0) + 8);
    do {
      if (*(long *)(piVar23 + -2) == *(long *)puVar2) {
        puVar17 = (undefined8 *)(lVar16 + (long)(*piVar23 + 8) * 0x10 + 0x138);
        goto LAB_03ecc3a0;
      }
      uVar22 = uVar22 - 1;
      piVar23 = piVar23 + 4;
    } while (uVar22 != 0);
  }
  puVar17 = (undefined8 *)func_0x03b70e70(plVar31,*(long *)puVar2,8);
LAB_03ecc3a0:
  uVar22 = (*(code *)*puVar17)(plVar31,puVar17[1]);
  if ((uVar22 & 1) != 0) {
    lVar16 = *(long *)puVar3;
    if (*(int *)(lVar16 + 0xe4) == 0) {
      func_0x03b38bec();
      lVar16 = *(long *)puVar3;
    }
    func_0x066f76a8(plVar30,*(undefined8 *)PTR_DAT_087a7058,
                    *(undefined8 *)(*(long *)(lVar16 + 0xb8) + 8),*(undefined8 *)puVar4);
  }
  if ((int)puVar21 == 0) {
    if (*(int *)(*(long *)PTR_DAT_087a6ff8 + 0xe4) == 0) {
      func_0x03b38bec();
    }
    func_0x045176a0(plVar30,0);
  }
  if (*(int *)(*(long *)puVar3 + 0xe4) == 0) {
    func_0x03b38bec();
  }
  plVar26 = (long *)il2cpp_Analytics__AdjustDebugEvent
                              (*(undefined8 *)PTR_DAT_087a7040,uVar14,puVar21,plVar30);
  return plVar26;
}


