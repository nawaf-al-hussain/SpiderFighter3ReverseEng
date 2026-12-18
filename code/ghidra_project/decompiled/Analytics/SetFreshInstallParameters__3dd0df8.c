// Analytics::SetFreshInstallParameters
// ELF VA: 0x3dd0df8  (Ghidra address 0x3ed0df8, image base 0x100000)
// exported by scripts/ghidra/ExportGameplayDecomp.java (Ghidra headless)

void il2cpp_Analytics__SetFreshInstallParameters(void)

{
  undefined *puVar1;
  undefined *puVar2;
  undefined *puVar3;
  undefined *puVar4;
  undefined *puVar5;
  undefined *puVar6;
  undefined8 *puVar7;
  undefined1 *puVar8;
  code **ppcVar9;
  uint uVar10;
  uint uVar11;
  uint uVar12;
  undefined4 uVar13;
  ulong uVar14;
  long lVar15;
  undefined8 *puVar16;
  long *plVar17;
  undefined8 uVar18;
  undefined8 uVar19;
  undefined8 extraout_x1;
  undefined8 extraout_x1_00;
  undefined8 uVar20;
  ulong uVar21;
  undefined8 in_x3;
  ulong uVar22;
  ulong in_x4;
  ulong uVar23;
  ulong uVar24;
  int *piVar25;
  long lVar26;
  long *plVar27;
  long *unaff_x20;
  long *plVar28;
  undefined8 uVar29;
  undefined *unaff_x23;
  long *unaff_x24;
  undefined8 unaff_x25;
  undefined *unaff_x26;
  undefined *unaff_x27;
  undefined *unaff_x28;
  undefined8 unaff_x29;
  code *pcVar30;
  undefined8 uVar31;
  undefined1 auVar32 [16];
  undefined1 auVar33 [16];
  code *apcStack_90 [2];
  undefined8 uStack_80;
  long *plStack_78;
  long *plStack_70;
  long lStack_68;
  undefined1 auStack_60 [8];
  undefined8 uStack_58;
  undefined8 uStack_50;
  undefined8 uStack_48;
  undefined8 uStack_40;
  undefined8 uStack_38;
  
  puVar1 = PTR_DAT_087a6ec0;
  lVar26 = 0x8d6d000;
  if ((bRam0000000008d6d46b & 1) == 0) {
    func_0x03b38a70(PTR_DAT_087a6ff8);
    func_0x03b38a70(PTR_DAT_087a6ec0);
    func_0x03b38a70(PTR_DAT_08799d10);
    func_0x03b38a70(PTR_DAT_087956b8);
    func_0x03b38a70(PTR_DAT_087a6f58);
    func_0x03b38a70(PTR_DAT_087a11c0);
    func_0x03b38a70(PTR_DAT_087a10f0);
    func_0x03b38a70(PTR_DAT_08799220);
    func_0x03b38a70(PTR_DAT_087a7328);
    bRam0000000008d6d46b = 1;
  }
  uStack_40 = 0;
  uStack_38 = 0;
  uStack_48 = 0;
  if (*(int *)(*(long *)puVar1 + 0xe4) == 0) {
    func_0x03b38bec();
  }
  if (cRam0000000008d6d55e == '\0') {
    func_0x03b38a70(PTR_DAT_087a6ec0);
    cRam0000000008d6d55e = '\x01';
  }
  lVar15 = *(long *)puVar1;
  if (*(int *)(lVar15 + 0xe4) == 0) {
    func_0x03b38bec();
    lVar15 = *(long *)puVar1;
  }
  if (**(long **)(lVar15 + 0xb8) != 0) {
    plVar27 = *(long **)(**(long **)(lVar15 + 0xb8) + 0x100);
    lVar26 = 0;
    if (plVar27 != (long *)0x0) {
      lVar26 = *plVar27;
      uVar24 = (ulong)*(ushort *)(lVar26 + 0x12e);
      if (uVar24 != 0) {
        piVar25 = (int *)(*(long *)(lVar26 + 0xb0) + 8);
        do {
          if (*(long *)(piVar25 + -2) == *(long *)PTR_DAT_087a11c0) {
            puVar16 = (undefined8 *)(lVar26 + (long)*piVar25 * 0x10 + 0x138);
            goto LAB_03ed0f44;
          }
          uVar24 = uVar24 - 1;
          piVar25 = piVar25 + 4;
        } while (uVar24 != 0);
      }
      puVar16 = (undefined8 *)func_0x03b70e70(plVar27,*(long *)PTR_DAT_087a11c0,0);
LAB_03ed0f44:
      auVar32 = (*(code *)*puVar16)(plVar27,puVar16[1]);
      puVar2 = PTR_DAT_08799d10;
      if ((auVar32._0_8_ & 0xff) == 0) {
        return;
      }
      if (*(int *)(*(long *)PTR_DAT_087956b8 + 0xe4) == 0) {
        func_0x03b38bec();
      }
      puVar3 = PTR_DAT_087a6ff8;
      lVar26 = func_0x08156ab4(auVar32._8_8_,1,0);
      uStack_58 = 0;
      uStack_50 = 0;
      func_0x08159f34(&uStack_58,lVar26,0);
      uStack_38 = uStack_50;
      uStack_40 = uStack_58;
      if (*(int *)(*(long *)puVar2 + 0xe4) == 0) {
        func_0x03b38bec();
      }
      unaff_x23 = PTR_DAT_087a7328;
      uStack_48 = func_0x0815c708(&uStack_40,0);
      unaff_x20 = (long *)func_0x08175228(&uStack_48,0);
      if (*(int *)(*(long *)puVar3 + 0xe4) == 0) {
        func_0x03b38bec(*(long *)puVar3);
      }
      func_0x045175b8(*(undefined8 *)unaff_x23,unaff_x20,0);
      if (*(int *)(*(long *)puVar1 + 0xe4) == 0) {
        func_0x03b38bec();
      }
      if (cRam0000000008d6d55e == '\0') {
        func_0x03b38a70(PTR_DAT_087a6ec0);
        cRam0000000008d6d55e = '\x01';
      }
      lVar15 = *(long *)puVar1;
      if (*(int *)(lVar15 + 0xe4) == 0) {
        func_0x03b38bec();
        lVar15 = *(long *)puVar1;
      }
      if (**(long **)(lVar15 + 0xb8) != 0) {
        plVar27 = *(long **)(**(long **)(lVar15 + 0xb8) + 0x58);
        unaff_x20 = (long *)0x0;
        if (plVar27 != (long *)0x0) {
          lVar15 = *plVar27;
          uVar24 = (ulong)*(ushort *)(lVar15 + 0x12e);
          if (uVar24 != 0) {
            piVar25 = (int *)(*(long *)(lVar15 + 0xb0) + 8);
            do {
              if (*(long *)(piVar25 + -2) == *(long *)PTR_DAT_087a6f58) {
                puVar16 = (undefined8 *)(lVar15 + (long)(*piVar25 + 3) * 0x10 + 0x138);
                goto LAB_03ed10bc;
              }
              uVar24 = uVar24 - 1;
              piVar25 = piVar25 + 4;
            } while (uVar24 != 0);
          }
          puVar16 = (undefined8 *)func_0x03b70e70(plVar27,*(long *)PTR_DAT_087a6f58,3);
LAB_03ed10bc:
          (*(code *)*puVar16)(plVar27,lVar26,puVar16[1]);
          return;
        }
      }
    }
  }
  func_0x03b38d18();
  plVar27 = (long *)PTR_DAT_087a6ec0;
  puVar3 = PTR_DAT_087949e8;
  puVar2 = PTR_DAT_087949e0;
  ppcVar9 = apcStack_90;
  apcStack_90[0] = il2cpp_Analytics__SendStateReceived;
  uStack_80 = 0x8d6d000;
  plStack_78 = (long *)puVar1;
  plVar28 = (long *)0x8d6d000;
  plStack_70 = unaff_x20;
  lStack_68 = lVar26;
  if ((bRam0000000008d6d46c & 1) == 0) {
    func_0x03b38a70(PTR_DAT_087a6ec0);
    func_0x03b38a70(PTR_DAT_08794a00);
    func_0x03b38a70(PTR_DAT_087949e0);
    func_0x03b38a70(PTR_DAT_087949e8);
    func_0x03b38a70(PTR_DAT_087a7100);
    func_0x03b38a70(PTR_DAT_087a0638);
    func_0x03b38a70(PTR_DAT_087a7330);
    func_0x03b38a70(PTR_DAT_087a7338);
    bRam0000000008d6d46c = 1;
  }
  lVar26 = func_0x03b38d08(*(undefined8 *)puVar3);
  func_0x066f6910(lVar26,*(undefined8 *)puVar2);
  if (*(int *)(*plVar27 + 0xe4) == 0) {
    func_0x03b38bec();
  }
  uVar29 = 0x8d6d000;
  if (cRam0000000008d6d55e == '\0') {
    func_0x03b38a70(PTR_DAT_087a6ec0);
    cRam0000000008d6d55e = '\x01';
  }
  lVar15 = *plVar27;
  if (*(int *)(lVar15 + 0xe4) == 0) {
    func_0x03b38bec();
    lVar15 = *plVar27;
  }
  if (**(long **)(lVar15 + 0xb8) != 0) {
    plVar28 = *(long **)(**(long **)(lVar15 + 0xb8) + 0x78);
    if (cRam0000000008d6d55e == '\0') {
      func_0x03b38a70(plVar27);
      lVar15 = *plVar27;
      cRam0000000008d6d55e = '\x01';
    }
    if (*(int *)(lVar15 + 0xe4) == 0) {
      func_0x03b38bec();
      lVar15 = *plVar27;
    }
    if ((**(long **)(lVar15 + 0xb8) != 0) &&
       (plVar27 = *(long **)(**(long **)(lVar15 + 0xb8) + 0x68), plVar27 != (long *)0x0)) {
      lVar15 = *plVar27;
      uVar24 = (ulong)*(ushort *)(lVar15 + 0x12e);
      if (uVar24 != 0) {
        piVar25 = (int *)(*(long *)(lVar15 + 0xb0) + 8);
        do {
          if (*(long *)(piVar25 + -2) == *(long *)PTR_DAT_087a0638) {
            puVar16 = (undefined8 *)(lVar15 + (long)(*piVar25 + 3) * 0x10 + 0x138);
            goto LAB_03ed127c;
          }
          uVar24 = uVar24 - 1;
          piVar25 = piVar25 + 4;
        } while (uVar24 != 0);
      }
      puVar16 = (undefined8 *)func_0x03b70e70(plVar27,*(long *)PTR_DAT_087a0638,3);
LAB_03ed127c:
      plVar17 = (long *)(*(code *)*puVar16)(plVar27,puVar16[1]);
      if (plVar28 != (long *)0x0) {
        lVar15 = *plVar28;
        uVar24 = (ulong)*(ushort *)(lVar15 + 0x12e);
        if (uVar24 != 0) {
          piVar25 = (int *)(*(long *)(lVar15 + 0xb0) + 8);
          do {
            if (*(long *)(piVar25 + -2) == *(long *)PTR_DAT_087a7100) {
              puVar16 = (undefined8 *)(lVar15 + (long)(*piVar25 + 2) * 0x10 + 0x138);
              goto LAB_03ed12e8;
            }
            uVar24 = uVar24 - 1;
            piVar25 = piVar25 + 4;
          } while (uVar24 != 0);
        }
        puVar16 = (undefined8 *)func_0x03b70e70(plVar28,*(long *)PTR_DAT_087a7100,2);
LAB_03ed12e8:
        uVar18 = (*(code *)*puVar16)(plVar28,plVar17,puVar16[1]);
        puVar1 = PTR_DAT_087a7338;
        plVar27 = plVar17;
        if (lVar26 != 0) {
          in_x3 = *(undefined8 *)PTR_DAT_08794a00;
          func_0x066f76a8(lVar26,*(undefined8 *)PTR_DAT_087a7330,uVar18);
          auVar32._8_8_ = lVar26;
          auVar32._0_8_ = *(undefined8 *)puVar1;
          ppcVar9 = (code **)auStack_60;
          lVar26 = lStack_68;
          plVar28 = plStack_70;
          plVar27 = plStack_78;
          uVar29 = uStack_80;
          pcVar30 = apcStack_90[0];
          goto code_r0x03ed1344;
        }
      }
    }
  }
  pcVar30 = il2cpp_Analytics__SendAdjustEvent;
  auVar32 = func_0x03b38d18();
code_r0x03ed1344:
  puVar1 = PTR_DAT_087a6ec0;
  *(code **)((long)ppcVar9 + -0x30) = pcVar30;
  *(undefined8 *)((long)ppcVar9 + -0x20) = uVar29;
  *(long **)((long)ppcVar9 + -0x18) = plVar27;
  *(long **)((long)ppcVar9 + -0x10) = plVar28;
  *(long *)((long)ppcVar9 + -8) = lVar26;
  if ((bRam0000000008d6d47e & 1) == 0) {
    func_0x03b38a70(PTR_DAT_087a6ec0);
    bRam0000000008d6d47e = 1;
  }
  if (*(int *)(*(long *)puVar1 + 0xe4) == 0) {
    func_0x03b38bec();
  }
  uVar21 = 0;
  uVar29 = *(undefined8 *)((long)ppcVar9 + -0x10);
  uVar20 = *(undefined8 *)((long)ppcVar9 + -8);
  uVar18 = *(undefined8 *)((long)ppcVar9 + -0x20);
  uVar24 = *(ulong *)((long)ppcVar9 + -0x18);
  uVar31 = *(undefined8 *)((long)ppcVar9 + -0x30);
  puVar8 = (undefined1 *)ppcVar9;
il2cpp_Analytics__AdjustProductEvent:
  puVar1 = PTR_DAT_087a6ec0;
  lVar26 = auVar32._8_8_;
  uVar19 = auVar32._0_8_;
  *(undefined8 *)(puVar8 + -0x60) = uVar31;
  *(undefined **)(puVar8 + -0x50) = unaff_x28;
  *(undefined **)(puVar8 + -0x48) = unaff_x27;
  *(undefined **)(puVar8 + -0x40) = unaff_x26;
  *(undefined8 *)(puVar8 + -0x38) = unaff_x25;
  *(long **)(puVar8 + -0x30) = unaff_x24;
  *(undefined **)(puVar8 + -0x28) = unaff_x23;
  *(undefined8 *)(puVar8 + -0x20) = uVar18;
  *(ulong *)(puVar8 + -0x18) = uVar24;
  *(undefined8 *)(puVar8 + -0x10) = uVar29;
  *(undefined8 *)(puVar8 + -8) = uVar20;
  plVar27 = (long *)0x8d6d000;
  uVar24 = uVar21;
  uVar29 = in_x3;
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
    uVar29 = in_x3;
    uVar22 = in_x4;
  }
  if (*(int *)(*(long *)puVar1 + 0xe4) == 0) {
    func_0x03b38bec();
  }
  if (cRam0000000008d6d55e == '\0') {
    func_0x03b38a70(PTR_DAT_087a6ec0);
    cRam0000000008d6d55e = '\x01';
  }
  lVar15 = *(long *)puVar1;
  if (*(int *)(lVar15 + 0xe4) == 0) {
    func_0x03b38bec();
    lVar15 = *(long *)puVar1;
  }
  if (**(long **)(lVar15 + 0xb8) == 0) {
    uVar20 = *(undefined8 *)PTR_DAT_087a7048;
    uVar31 = func_0x07ffaf68(*(undefined8 *)PTR_DAT_087a7050,uVar19,uVar20,0);
    puVar1 = PTR_DAT_08794310;
    uVar29 = *(undefined8 *)(puVar8 + -0x20);
    uVar18 = *(undefined8 *)(puVar8 + -0x28);
    *(undefined8 *)(puVar8 + -0x20) = *(undefined8 *)(puVar8 + -0x60);
    *(undefined8 *)(puVar8 + -0x18) = *(undefined8 *)(puVar8 + -0x18);
    *(undefined8 *)(puVar8 + -0x10) = *(undefined8 *)(puVar8 + -0x10);
    *(undefined8 *)(puVar8 + -8) = *(undefined8 *)(puVar8 + -8);
    if ((bRam0000000008d6c43c & 1) == 0) {
      func_0x03b38a70(PTR_DAT_08794310,0);
      bRam0000000008d6c43c = 1;
    }
    if (*(int *)(*(long *)puVar1 + 0xe4) == 0) {
      func_0x03b38bec();
    }
    puVar1 = PTR_DAT_08794310;
    uVar19 = 0;
    *(undefined8 *)(puVar8 + -0x20) = *(undefined8 *)(puVar8 + -0x20);
    *(undefined8 *)(puVar8 + -0x18) = *(undefined8 *)(puVar8 + -0x18);
    *(undefined8 *)(puVar8 + -0x10) = *(undefined8 *)(puVar8 + -0x10);
    *(undefined8 *)(puVar8 + -8) = *(undefined8 *)(puVar8 + -8);
    if ((bRam0000000008d816d5 & 1) == 0) {
      func_0x03b38a70(PTR_DAT_08794310,0);
      func_0x03b38a70(PTR_DAT_08799b20);
      bRam0000000008d816d5 = 1;
      uVar19 = extraout_x1;
    }
    if (*(int *)(*(long *)puVar1 + 0xe4) == 0) {
      func_0x03b38bec();
      uVar19 = extraout_x1_00;
    }
    if (cRam0000000008d6bada == '\0') {
      func_0x03b38a70(PTR_DAT_08794310,uVar19);
      cRam0000000008d6bada = '\x01';
    }
    lVar26 = *(long *)puVar1;
    if (*(int *)(lVar26 + 0xe4) == 0) {
      func_0x03b38bec();
      lVar26 = *(long *)puVar1;
    }
    plVar27 = *(long **)(*(long *)(lVar26 + 0xb8) + 8);
    if (plVar27 != (long *)0x0) {
      lVar26 = *plVar27;
      uVar24 = (ulong)*(ushort *)(lVar26 + 0x12e);
      if (uVar24 == 0) goto LAB_07b19e34;
      piVar25 = (int *)(*(long *)(lVar26 + 0xb0) + 8);
      goto LAB_07b19e1c;
    }
    auVar32 = func_0x03b38d18();
    puVar1 = PTR_DAT_08794310;
    *(undefined1 **)(puVar8 + -0x50) = &il2cpp_UnityEngine_Debug__LogError;
    *(undefined8 *)(puVar8 + -0x40) = uVar29;
    *(undefined8 *)(puVar8 + -0x38) = 0x8d6b000;
    *(undefined8 *)(puVar8 + -0x30) = 0;
    *(undefined8 *)(puVar8 + -0x28) = uVar31;
    if ((bRam0000000008d816d6 & 1) == 0) {
      func_0x03b38a70(PTR_DAT_08794310);
      func_0x03b38a70(PTR_DAT_08799b20);
      bRam0000000008d816d6 = 1;
    }
    if (*(int *)(*(long *)puVar1 + 0xe4) == 0) {
      func_0x03b38bec();
    }
    if (cRam0000000008d6bada == '\0') {
      func_0x03b38a70(PTR_DAT_08794310);
      cRam0000000008d6bada = '\x01';
    }
    lVar26 = *(long *)puVar1;
    if (*(int *)(lVar26 + 0xe4) == 0) {
      func_0x03b38bec();
      lVar26 = *(long *)puVar1;
    }
    plVar27 = *(long **)(*(long *)(lVar26 + 0xb8) + 8);
    if (plVar27 != (long *)0x0) {
      lVar26 = *plVar27;
      uVar24 = (ulong)*(ushort *)(lVar26 + 0x12e);
      if (uVar24 == 0) goto LAB_07b19f44;
      piVar25 = (int *)(*(long *)(lVar26 + 0xb0) + 8);
      goto LAB_07b19f2c;
    }
    auVar33 = func_0x03b38d18();
    puVar1 = PTR_DAT_08794310;
    *(undefined1 **)(puVar8 + -0x80) = &il2cpp_UnityEngine_Debug__LogErrorFormat;
    *(undefined8 *)(puVar8 + -0x70) = 0x8d6b000;
    *(undefined8 *)(puVar8 + -0x68) = 0;
    *(undefined1 (*) [16])(puVar8 + -0x60) = auVar32;
    if ((bRam0000000008d816d7 & 1) == 0) {
      func_0x03b38a70(PTR_DAT_08794310);
      func_0x03b38a70(PTR_DAT_08799b20);
      bRam0000000008d816d7 = 1;
    }
    if (*(int *)(*(long *)puVar1 + 0xe4) == 0) {
      func_0x03b38bec();
    }
    if (cRam0000000008d6bada == '\0') {
      func_0x03b38a70(PTR_DAT_08794310);
      cRam0000000008d6bada = '\x01';
    }
    lVar26 = *(long *)puVar1;
    if (*(int *)(lVar26 + 0xe4) == 0) {
      func_0x03b38bec();
      lVar26 = *(long *)puVar1;
    }
    plVar27 = *(long **)(*(long *)(lVar26 + 0xb8) + 8);
    if (plVar27 != (long *)0x0) {
      lVar26 = *plVar27;
      uVar24 = (ulong)*(ushort *)(lVar26 + 0x12e);
      if (uVar24 == 0) goto LAB_07b1a05c;
      piVar25 = (int *)(*(long *)(lVar26 + 0xb0) + 8);
      goto LAB_07b1a044;
    }
    auVar32 = func_0x03b38d18();
    puVar1 = PTR_DAT_08794310;
    *(undefined1 **)(puVar8 + -0xb0) = &il2cpp_UnityEngine_Debug__LogErrorFormat;
    *(undefined8 *)(puVar8 + -0xa8) = uVar18;
    *(undefined8 *)(puVar8 + -0xa0) = 0x8d6b000;
    *(undefined8 *)(puVar8 + -0x98) = 0;
    *(undefined1 (*) [16])(puVar8 + -0x90) = auVar33;
    uVar29 = uVar20;
    if ((bRam0000000008d816d8 & 1) == 0) {
      func_0x03b38a70(PTR_DAT_08794310);
      func_0x03b38a70(PTR_DAT_08799d60);
      bRam0000000008d816d8 = 1;
    }
    if (*(int *)(*(long *)puVar1 + 0xe4) == 0) {
      func_0x03b38bec();
    }
    if (cRam0000000008d6bada == '\0') {
      func_0x03b38a70(PTR_DAT_08794310);
      cRam0000000008d6bada = '\x01';
    }
    lVar26 = *(long *)puVar1;
    if (*(int *)(lVar26 + 0xe4) == 0) {
      func_0x03b38bec();
      lVar26 = *(long *)puVar1;
    }
    plVar27 = *(long **)(*(long *)(lVar26 + 0xb8) + 8);
    if (plVar27 != (long *)0x0) {
      lVar26 = *plVar27;
      uVar24 = (ulong)*(ushort *)(lVar26 + 0x12e);
      if (uVar24 == 0) goto LAB_07b1a178;
      piVar25 = (int *)(*(long *)(lVar26 + 0xb0) + 8);
      goto LAB_07b1a160;
    }
    auVar33 = func_0x03b38d18();
    puVar1 = PTR_DAT_08794310;
    *(undefined1 **)(puVar8 + -0xe0) = &il2cpp_UnityEngine_Debug__LogWarning;
    *(undefined8 *)(puVar8 + -0xd0) = 0;
    *(undefined1 (*) [16])(puVar8 + -200) = auVar32;
    *(undefined8 *)(puVar8 + -0xb8) = uVar20;
    if ((bRam0000000008d816dc & 1) == 0) {
      func_0x03b38a70(PTR_DAT_08794310);
      func_0x03b38a70(PTR_DAT_08799b20);
      bRam0000000008d816dc = 1;
    }
    if (*(int *)(*(long *)puVar1 + 0xe4) == 0) {
      func_0x03b38bec();
    }
    if (cRam0000000008d6bada == '\0') {
      func_0x03b38a70(PTR_DAT_08794310);
      cRam0000000008d6bada = '\x01';
    }
    lVar26 = *(long *)puVar1;
    if (*(int *)(lVar26 + 0xe4) == 0) {
      func_0x03b38bec();
      lVar26 = *(long *)puVar1;
    }
    plVar27 = *(long **)(*(long *)(lVar26 + 0xb8) + 8);
    if (plVar27 != (long *)0x0) {
      lVar26 = *plVar27;
      uVar24 = (ulong)*(ushort *)(lVar26 + 0x12e);
      if (uVar24 == 0) goto LAB_07b1a290;
      piVar25 = (int *)(*(long *)(lVar26 + 0xb0) + 8);
      goto LAB_07b1a278;
    }
    auVar32 = func_0x03b38d18();
    puVar1 = PTR_DAT_08794310;
    *(undefined1 **)(puVar8 + -0x110) = &il2cpp_UnityEngine_Debug__LogWarningFormat;
    *(undefined8 *)(puVar8 + -0x100) = 0x8d6b000;
    *(undefined8 *)(puVar8 + -0xf8) = 0;
    *(undefined1 (*) [16])(puVar8 + -0xf0) = auVar33;
    if ((bRam0000000008d816dd & 1) == 0) {
      func_0x03b38a70(PTR_DAT_08794310);
      func_0x03b38a70(PTR_DAT_08799b20);
      bRam0000000008d816dd = 1;
    }
    if (*(int *)(*(long *)puVar1 + 0xe4) == 0) {
      func_0x03b38bec();
    }
    if (cRam0000000008d6bada == '\0') {
      func_0x03b38a70(PTR_DAT_08794310);
      cRam0000000008d6bada = '\x01';
    }
    lVar26 = *(long *)puVar1;
    if (*(int *)(lVar26 + 0xe4) == 0) {
      func_0x03b38bec();
      lVar26 = *(long *)puVar1;
    }
    plVar27 = *(long **)(*(long *)(lVar26 + 0xb8) + 8);
    if (plVar27 != (long *)0x0) {
      lVar26 = *plVar27;
      uVar24 = (ulong)*(ushort *)(lVar26 + 0x12e);
      if (uVar24 == 0) goto LAB_07b1a3a8;
      piVar25 = (int *)(*(long *)(lVar26 + 0xb0) + 8);
      goto LAB_07b1a390;
    }
    auVar33 = func_0x03b38d18();
    puVar1 = PTR_DAT_08794310;
    *(undefined1 **)(puVar8 + -0x140) = &il2cpp_UnityEngine_Debug__LogWarningFormat;
    *(undefined8 *)(puVar8 + -0x138) = 0x8d6b000;
    *(undefined8 *)(puVar8 + -0x130) = 0x8d6b000;
    *(undefined8 *)(puVar8 + -0x128) = 0;
    *(undefined1 (*) [16])(puVar8 + -0x120) = auVar32;
    uVar18 = uVar29;
    if ((bRam0000000008d816de & 1) == 0) {
      func_0x03b38a70(PTR_DAT_08794310);
      func_0x03b38a70(PTR_DAT_08799d60);
      bRam0000000008d816de = 1;
    }
    if (*(int *)(*(long *)puVar1 + 0xe4) == 0) {
      func_0x03b38bec();
    }
    if (cRam0000000008d6bada == '\0') {
      func_0x03b38a70(PTR_DAT_08794310);
      cRam0000000008d6bada = '\x01';
    }
    lVar26 = *(long *)puVar1;
    if (*(int *)(lVar26 + 0xe4) == 0) {
      func_0x03b38bec();
      lVar26 = *(long *)puVar1;
    }
    plVar27 = *(long **)(*(long *)(lVar26 + 0xb8) + 8);
    if (plVar27 != (long *)0x0) {
      lVar26 = *plVar27;
      uVar24 = (ulong)*(ushort *)(lVar26 + 0x12e);
      if (uVar24 == 0) goto LAB_07b1a4c4;
      piVar25 = (int *)(*(long *)(lVar26 + 0xb0) + 8);
      goto LAB_07b1a4ac;
    }
    uVar24 = func_0x03b38d18();
    *(undefined1 **)(puVar8 + -0x160) = &il2cpp_UnityEngine_Debug__Assert;
    *(long *)(puVar8 + -0x150) = auVar33._8_8_;
    *(undefined8 *)(puVar8 + -0x148) = uVar29;
    if ((bRam0000000008d816df & 1) == 0) {
      func_0x03b38a70(PTR_DAT_08794310);
      func_0x03b38a70(PTR_DAT_08799b20);
      func_0x03b38a70(PTR_DAT_0883c4d8);
      bRam0000000008d816df = 1;
    }
    puVar1 = PTR_DAT_08794310;
    if ((uVar24 & 1) != 0) {
      return;
    }
    if (*(int *)(*(long *)PTR_DAT_08794310 + 0xe4) == 0) {
      func_0x03b38bec();
    }
    if (cRam0000000008d6bada == '\0') {
      func_0x03b38a70(PTR_DAT_08794310);
      cRam0000000008d6bada = '\x01';
    }
    lVar26 = *(long *)puVar1;
    if (*(int *)(lVar26 + 0xe4) == 0) {
      func_0x03b38bec();
      lVar26 = *(long *)puVar1;
    }
    plVar27 = *(long **)(*(long *)(lVar26 + 0xb8) + 8);
    if (plVar27 != (long *)0x0) {
      lVar26 = *plVar27;
      uVar24 = (ulong)*(ushort *)(lVar26 + 0x12e);
      uVar29 = *(undefined8 *)PTR_DAT_0883c4d8;
      if (uVar24 == 0) goto LAB_07b1a5fc;
      piVar25 = (int *)(*(long *)(lVar26 + 0xb0) + 8);
      goto LAB_07b1a5e4;
    }
    auVar32 = func_0x03b38d18();
    *(undefined1 **)(puVar8 + -0x180) = &il2cpp_UnityEngine_Debug__Assert;
    *(long *)(puVar8 + -0x178) = auVar33._0_8_;
    *(undefined8 *)(puVar8 + -0x170) = 0x8d6b000;
    *(undefined8 *)(puVar8 + -0x168) = 0;
    if ((bRam0000000008d816e0 & 1) == 0) {
      func_0x03b38a70(PTR_DAT_08794310);
      func_0x03b38a70(PTR_DAT_08799b20);
      bRam0000000008d816e0 = 1;
    }
    puVar1 = PTR_DAT_08794310;
    if ((auVar32._0_8_ & 1) != 0) {
      return;
    }
    if (*(int *)(*(long *)PTR_DAT_08794310 + 0xe4) == 0) {
      func_0x03b38bec();
    }
    if (cRam0000000008d6bada == '\0') {
      func_0x03b38a70(PTR_DAT_08794310);
      cRam0000000008d6bada = '\x01';
    }
    lVar26 = *(long *)puVar1;
    if (*(int *)(lVar26 + 0xe4) == 0) {
      func_0x03b38bec();
      lVar26 = *(long *)puVar1;
    }
    plVar27 = *(long **)(*(long *)(lVar26 + 0xb8) + 8);
    if (plVar27 != (long *)0x0) {
      lVar26 = *plVar27;
      uVar24 = (ulong)*(ushort *)(lVar26 + 0x12e);
      if (uVar24 == 0) goto LAB_07b1a718;
      piVar25 = (int *)(*(long *)(lVar26 + 0xb0) + 8);
      goto LAB_07b1a700;
    }
    auVar33 = func_0x03b38d18();
    *(undefined1 **)(puVar8 + -0x1b0) = &il2cpp_UnityEngine_Debug__AssertFormat;
    *(undefined8 *)(puVar8 + -0x1a0) = 0;
    *(undefined8 *)(puVar8 + -0x198) = 0x8d6b000;
    *(undefined8 *)(puVar8 + -400) = 0;
    *(long *)(puVar8 + -0x188) = auVar32._8_8_;
    if ((bRam0000000008d816e1 & 1) == 0) {
      func_0x03b38a70(PTR_DAT_08794310);
      func_0x03b38a70(PTR_DAT_08799b20);
      bRam0000000008d816e1 = 1;
    }
    puVar1 = PTR_DAT_08794310;
    if ((auVar33._0_8_ & 1) != 0) {
      return;
    }
    if (*(int *)(*(long *)PTR_DAT_08794310 + 0xe4) == 0) {
      func_0x03b38bec();
    }
    if (cRam0000000008d6bada == '\0') {
      func_0x03b38a70(PTR_DAT_08794310);
      cRam0000000008d6bada = '\x01';
    }
    lVar26 = *(long *)puVar1;
    if (*(int *)(lVar26 + 0xe4) == 0) {
      func_0x03b38bec();
      lVar26 = *(long *)puVar1;
    }
    plVar27 = *(long **)(*(long *)(lVar26 + 0xb8) + 8);
    if (plVar27 != (long *)0x0) {
      lVar26 = *plVar27;
      uVar24 = (ulong)*(ushort *)(lVar26 + 0x12e);
      if (uVar24 == 0) goto LAB_07b1a840;
      piVar25 = (int *)(*(long *)(lVar26 + 0xb0) + 8);
      goto LAB_07b1a828;
    }
    uVar29 = func_0x03b38d18();
    puVar1 = PTR_DAT_08794310;
    *(undefined1 **)(puVar8 + -0x1d0) = &il2cpp_UnityEngine_Debug__LogAssertion;
    *(undefined8 *)(puVar8 + -0x1c8) = 0;
    *(long *)(puVar8 + -0x1c0) = auVar33._8_8_;
    *(undefined8 *)(puVar8 + -0x1b8) = uVar18;
    if ((bRam0000000008d816e2 & 1) == 0) {
      func_0x03b38a70(PTR_DAT_08794310);
      func_0x03b38a70(PTR_DAT_08799b20);
      bRam0000000008d816e2 = 1;
    }
    if (*(int *)(*(long *)puVar1 + 0xe4) == 0) {
      func_0x03b38bec();
    }
    if (cRam0000000008d6bada == '\0') {
      func_0x03b38a70(PTR_DAT_08794310);
      cRam0000000008d6bada = '\x01';
    }
    lVar26 = *(long *)puVar1;
    if (*(int *)(lVar26 + 0xe4) == 0) {
      func_0x03b38bec();
      lVar26 = *(long *)puVar1;
    }
    plVar27 = *(long **)(*(long *)(lVar26 + 0xb8) + 8);
    if (plVar27 != (long *)0x0) {
      lVar26 = *plVar27;
      uVar24 = (ulong)*(ushort *)(lVar26 + 0x12e);
      if (uVar24 == 0) goto LAB_07b1a950;
      piVar25 = (int *)(*(long *)(lVar26 + 0xb0) + 8);
      goto LAB_07b1a938;
    }
    auVar32 = func_0x03b38d18();
    puVar1 = PTR_DAT_08794310;
    *(undefined1 **)(puVar8 + -0x200) = &il2cpp_UnityEngine_Debug__LogAssertionFormat;
    *(undefined8 *)(puVar8 + -0x1f0) = 0x8d6b000;
    *(undefined8 *)(puVar8 + -0x1e8) = 0x8d6b000;
    *(undefined8 *)(puVar8 + -0x1e0) = 0;
    *(undefined8 *)(puVar8 + -0x1d8) = uVar29;
    if ((bRam0000000008d816e3 & 1) == 0) {
      func_0x03b38a70(PTR_DAT_08794310);
      func_0x03b38a70(PTR_DAT_08799b20);
      bRam0000000008d816e3 = 1;
    }
    if (*(int *)(*(long *)puVar1 + 0xe4) == 0) {
      func_0x03b38bec();
    }
    if (cRam0000000008d6bada == '\0') {
      func_0x03b38a70(PTR_DAT_08794310);
      cRam0000000008d6bada = '\x01';
    }
    lVar26 = *(long *)puVar1;
    if (*(int *)(lVar26 + 0xe4) == 0) {
      func_0x03b38bec();
      lVar26 = *(long *)puVar1;
    }
    plVar27 = *(long **)(*(long *)(lVar26 + 0xb8) + 8);
    if (plVar27 == (long *)0x0) {
      func_0x03b38d18();
      *(undefined1 **)(puVar8 + -0x210) = &il2cpp_UnityEngine_Debug__get_isDebugBuild;
      *(long *)(puVar8 + -0x208) = auVar32._8_8_;
      if (pcRam0000000008d816e8 == (code *)0x0) {
        pcRam0000000008d816e8 = (code *)func_0x03b38a34(&UNK_0196d288);
      }
                    /* WARNING: Could not recover jumptable at 0x07b1aacc. Too many branches */
                    /* WARNING: Treating indirect jump as call */
      (*pcRam0000000008d816e8)();
      return;
    }
    lVar26 = *plVar27;
    uVar24 = (ulong)*(ushort *)(lVar26 + 0x12e);
    if (uVar24 == 0) goto LAB_07b1aa60;
    piVar25 = (int *)(*(long *)(lVar26 + 0xb0) + 8);
    goto LAB_07b1aa48;
  }
  if (*(int *)(lVar15 + 0xe4) == 0) {
    func_0x03b38bec();
  }
  if (cRam0000000008d6d55e == '\0') {
    func_0x03b38a70(PTR_DAT_087a6ec0);
    cRam0000000008d6d55e = '\x01';
  }
  lVar15 = *(long *)puVar1;
  if (*(int *)(lVar15 + 0xe4) == 0) {
    func_0x03b38bec();
    lVar15 = *(long *)puVar1;
  }
  puVar2 = PTR_DAT_087a14a0;
  if (**(long **)(lVar15 + 0xb8) != 0) {
    plVar28 = *(long **)(**(long **)(lVar15 + 0xb8) + 0x10);
    plVar27 = (long *)0x0;
    if (plVar28 != (long *)0x0) {
      lVar15 = *plVar28;
      uVar23 = (ulong)*(ushort *)(lVar15 + 0x12e);
      if (uVar23 != 0) {
        piVar25 = (int *)(*(long *)(lVar15 + 0xb0) + 8);
        do {
          if (*(long *)(piVar25 + -2) == *(long *)PTR_DAT_087a14a0) {
            puVar16 = (undefined8 *)(lVar15 + (long)(*piVar25 + 4) * 0x10 + 0x138);
            goto LAB_03ecbdc8;
          }
          uVar23 = uVar23 - 1;
          piVar25 = piVar25 + 4;
        } while (uVar23 != 0);
      }
      uVar24 = 4;
      puVar16 = (undefined8 *)func_0x03b70e70(plVar28);
LAB_03ecbdc8:
      uVar10 = (*(code *)*puVar16)(plVar28,puVar16[1]);
      plVar27 = (long *)(ulong)uVar10;
      if (cRam0000000008d6d55e == '\0') {
        func_0x03b38a70(PTR_DAT_087a6ec0);
        cRam0000000008d6d55e = '\x01';
      }
      lVar15 = *(long *)puVar1;
      if (*(int *)(lVar15 + 0xe4) == 0) {
        func_0x03b38bec();
        lVar15 = *(long *)puVar1;
      }
      unaff_x27 = puVar2;
      if (**(long **)(lVar15 + 0xb8) != 0) {
        plVar28 = *(long **)(**(long **)(lVar15 + 0xb8) + 0x80);
        unaff_x23 = (undefined *)0x0;
        if (plVar28 != (long *)0x0) {
          lVar15 = *plVar28;
          uVar24 = (ulong)*(ushort *)(lVar15 + 0x12e);
          if (uVar24 != 0) {
            piVar25 = (int *)(*(long *)(lVar15 + 0xb0) + 8);
            do {
              if (*(long *)(piVar25 + -2) == *(long *)PTR_DAT_087a7020) {
                puVar16 = (undefined8 *)(lVar15 + (long)*piVar25 * 0x10 + 0x138);
                goto LAB_03ecbe70;
              }
              uVar24 = uVar24 - 1;
              piVar25 = piVar25 + 4;
            } while (uVar24 != 0);
          }
          puVar16 = (undefined8 *)func_0x03b70e70(plVar28,*(long *)PTR_DAT_087a7020,0);
LAB_03ecbe70:
          uVar24 = puVar16[1];
          uVar11 = (*(code *)*puVar16)(plVar28,uVar19);
          unaff_x23 = (undefined *)(ulong)uVar11;
          if (cRam0000000008d6d55e == '\0') {
            func_0x03b38a70(PTR_DAT_087a6ec0);
            cRam0000000008d6d55e = '\x01';
          }
          lVar15 = *(long *)puVar1;
          if (*(int *)(lVar15 + 0xe4) == 0) {
            func_0x03b38bec();
            lVar15 = *(long *)puVar1;
          }
          puVar3 = PTR_DAT_087a7000;
          if (**(long **)(lVar15 + 0xb8) != 0) {
            unaff_x24 = (long *)il2cpp_Analytics__get_EventsWhitelist();
            uVar18 = func_0x03d8829c(uVar19,0);
            uVar24 = *(ulong *)puVar3;
            uVar23 = func_0x04a30fe4(unaff_x24,uVar18);
            unaff_x28 = puVar3;
            if ((uVar23 & 1) == 0) {
              if (*(int *)(*(long *)puVar1 + 0xe4) == 0) {
                func_0x03b38bec();
              }
              if (cRam0000000008d6d55e == '\0') {
                func_0x03b38a70(PTR_DAT_087a6ec0);
                cRam0000000008d6d55e = '\x01';
              }
              lVar15 = *(long *)puVar1;
              if (*(int *)(lVar15 + 0xe4) == 0) {
                func_0x03b38bec();
                lVar15 = *(long *)puVar1;
              }
              if ((**(long **)(lVar15 + 0xb8) == 0) ||
                 (unaff_x24 = *(long **)(**(long **)(lVar15 + 0xb8) + 200), unaff_x24 == (long *)0x0
                 )) goto LAB_03ecc454;
              lVar15 = *unaff_x24;
              uVar23 = (ulong)*(ushort *)(lVar15 + 0x12e);
              if (uVar23 != 0) {
                piVar25 = (int *)(*(long *)(lVar15 + 0xb0) + 8);
                do {
                  if (*(long *)(piVar25 + -2) == *(long *)PTR_DAT_087a7010) {
                    puVar16 = (undefined8 *)(lVar15 + (long)(*piVar25 + 2) * 0x10 + 0x138);
                    goto LAB_03ecbfa4;
                  }
                  uVar23 = uVar23 - 1;
                  piVar25 = piVar25 + 4;
                } while (uVar23 != 0);
              }
              uVar24 = 2;
              puVar16 = (undefined8 *)func_0x03b70e70(unaff_x24);
LAB_03ecbfa4:
              uVar12 = (*(code *)*puVar16)(unaff_x24,puVar16[1]);
            }
            else {
              uVar12 = 1;
            }
            if (((uVar10 | uVar11 ^ 0xffffffff) & 1) == 0) {
              return;
            }
            if (((uVar12 | uVar10 ^ 1) & 1) == 0) {
              return;
            }
            if (lVar26 == 0) {
              lVar26 = func_0x03b38d08(*(undefined8 *)PTR_DAT_087949e8);
              func_0x066f6910(lVar26,*(undefined8 *)PTR_DAT_087949e0);
            }
            if (*(int *)(*(long *)puVar1 + 0xe4) == 0) {
              func_0x03b38bec();
            }
            if (cRam0000000008d6d55e == '\0') {
              func_0x03b38a70(PTR_DAT_087a6ec0);
              cRam0000000008d6d55e = '\x01';
            }
            lVar15 = *(long *)puVar1;
            if (*(int *)(lVar15 + 0xe4) == 0) {
              func_0x03b38bec();
              lVar15 = *(long *)puVar1;
            }
            if ((**(long **)(lVar15 + 0xb8) != 0) &&
               (plVar27 = *(long **)(**(long **)(lVar15 + 0xb8) + 0x88), plVar27 != (long *)0x0)) {
              lVar15 = *plVar27;
              uVar23 = (ulong)*(ushort *)(lVar15 + 0x12e);
              if (uVar23 != 0) {
                piVar25 = (int *)(*(long *)(lVar15 + 0xb0) + 8);
                do {
                  if (*(long *)(piVar25 + -2) == *(long *)PTR_DAT_087a7028) {
                    puVar16 = (undefined8 *)(lVar15 + (long)*piVar25 * 0x10 + 0x138);
                    goto LAB_03ecc094;
                  }
                  uVar23 = uVar23 - 1;
                  piVar25 = piVar25 + 4;
                } while (uVar23 != 0);
              }
              uVar24 = 0;
              puVar16 = (undefined8 *)func_0x03b70e70(plVar27);
LAB_03ecc094:
              uVar18 = (*(code *)*puVar16)(plVar27,puVar16[1]);
              uVar13 = func_0x03d97850(uVar18,0);
              *(undefined4 *)(puVar8 + -0x54) = uVar13;
              uVar23 = func_0x03b38bf4(*(undefined8 *)(PTR_DAT_08794570 + 0x48),puVar8 + -0x54);
              puVar3 = PTR_DAT_08799a00;
              if (lVar26 != 0) {
                uVar29 = *(undefined8 *)PTR_DAT_08799a00;
                func_0x066f7694(lVar26,*(undefined8 *)PTR_DAT_087a7068);
                uVar24 = uVar23;
                if (cRam0000000008d6d55e == '\0') {
                  func_0x03b38a70(PTR_DAT_087a6ec0);
                  cRam0000000008d6d55e = '\x01';
                  uVar24 = uVar23;
                }
                lVar15 = *(long *)puVar1;
                if (*(int *)(lVar15 + 0xe4) == 0) {
                  func_0x03b38bec();
                  lVar15 = *(long *)puVar1;
                }
                unaff_x23 = puVar3;
                if ((**(long **)(lVar15 + 0xb8) != 0) &&
                   (plVar27 = *(long **)(**(long **)(lVar15 + 0xb8) + 0x90), plVar27 != (long *)0x0)
                   ) {
                  lVar15 = *plVar27;
                  uVar24 = (ulong)*(ushort *)(lVar15 + 0x12e);
                  if (uVar24 != 0) {
                    piVar25 = (int *)(*(long *)(lVar15 + 0xb0) + 8);
                    do {
                      if (*(long *)(piVar25 + -2) == *(long *)PTR_DAT_087a7018) {
                        puVar16 = (undefined8 *)(lVar15 + (long)(*piVar25 + 2) * 0x10 + 0x138);
                        goto LAB_03ecc188;
                      }
                      uVar24 = uVar24 - 1;
                      piVar25 = piVar25 + 4;
                    } while (uVar24 != 0);
                  }
                  puVar16 = (undefined8 *)func_0x03b70e70(plVar27,*(long *)PTR_DAT_087a7018,2);
LAB_03ecc188:
                  uVar24 = (*(code *)*puVar16)(plVar27,puVar16[1]);
                  uVar29 = *(undefined8 *)puVar3;
                  func_0x066f7694(lVar26,*(undefined8 *)PTR_DAT_087a7060);
                  if (cRam0000000008d6d55e == '\0') {
                    func_0x03b38a70(PTR_DAT_087a6ec0);
                    cRam0000000008d6d55e = '\x01';
                  }
                  lVar15 = *(long *)puVar1;
                  if (*(int *)(lVar15 + 0xe4) == 0) {
                    func_0x03b38bec();
                    lVar15 = *(long *)puVar1;
                  }
                  if (**(long **)(lVar15 + 0xb8) != 0) {
                    plVar28 = *(long **)(**(long **)(lVar15 + 0xb8) + 0x98);
                    plVar27 = (long *)0x0;
                    if (plVar28 != (long *)0x0) {
                      lVar15 = *plVar28;
                      uVar23 = (ulong)*(ushort *)(lVar15 + 0x12e);
                      if (uVar23 != 0) {
                        piVar25 = (int *)(*(long *)(lVar15 + 0xb0) + 8);
                        do {
                          if (*(long *)(piVar25 + -2) == *(long *)PTR_DAT_087a7008) {
                            puVar16 = (undefined8 *)(lVar15 + (long)(*piVar25 + 1) * 0x10 + 0x138);
                            goto LAB_03ecc24c;
                          }
                          uVar23 = uVar23 - 1;
                          piVar25 = piVar25 + 4;
                        } while (uVar23 != 0);
                      }
                      uVar24 = 1;
                      puVar16 = (undefined8 *)func_0x03b70e70(plVar28);
LAB_03ecc24c:
                      uVar23 = (*(code *)*puVar16)(plVar28,puVar16[1]);
                      uVar14 = func_0x07ffa468(uVar23,0);
                      if ((uVar14 & 1) == 0) {
                        uVar29 = *(undefined8 *)puVar3;
                        func_0x066f7694(lVar26,*(undefined8 *)PTR_DAT_087a7038);
                        uVar24 = uVar23;
                      }
                      plVar27 = (long *)func_0x03b38d08(*(undefined8 *)PTR_DAT_087949e8);
                      func_0x066f6910(plVar27,*(undefined8 *)PTR_DAT_087949e0);
                      puVar3 = PTR_DAT_08794a00;
                      if (plVar27 != (long *)0x0) {
                        func_0x066f76a8(plVar27,*(undefined8 *)PTR_DAT_087a7070,uVar19,
                                        *(undefined8 *)PTR_DAT_08794a00);
                        if (*(int *)(*(long *)puVar1 + 0xe4) == 0) {
                          func_0x03b38bec();
                        }
                        uVar29 = il2cpp_Analytics__CreateAdjustProductEventData(lVar26);
                        uVar24 = func_0x077a2174(uVar29,0);
                        uVar29 = *(undefined8 *)puVar3;
                        func_0x066f76a8(plVar27,*(undefined8 *)PTR_DAT_087a7030);
                        if (cRam0000000008d6d55e == '\0') {
                          func_0x03b38a70(PTR_DAT_087a6ec0);
                          cRam0000000008d6d55e = '\x01';
                        }
                        lVar15 = *(long *)puVar1;
                        if (*(int *)(lVar15 + 0xe4) == 0) {
                          func_0x03b38bec();
                          lVar15 = *(long *)puVar1;
                        }
                        unaff_x23 = puVar3;
                        if (**(long **)(lVar15 + 0xb8) != 0) {
                          plVar28 = *(long **)(**(long **)(lVar15 + 0xb8) + 0x10);
                          lVar26 = 0;
                          if (plVar28 != (long *)0x0) goto code_r0x03ecc350;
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
  auVar32 = func_0x03b38d18();
  unaff_x26 = PTR_DAT_087949e8;
  puVar2 = PTR_DAT_087949e0;
  uVar18 = auVar32._8_8_;
  plVar28 = auVar32._0_8_;
  *(undefined8 *)(puVar8 + -0xc0) = unaff_x29;
  *(code **)(puVar8 + -0xb8) = il2cpp_Analytics__InAppPurchaseContentApplied;
  *(undefined **)(puVar8 + -0xb0) = unaff_x28;
  *(undefined **)(puVar8 + -0xa8) = unaff_x27;
  *(undefined8 *)(puVar8 + -0xa0) = 0x8d6d000;
  *(undefined **)(puVar8 + -0x98) = puVar1;
  *(long **)(puVar8 + -0x90) = unaff_x24;
  *(undefined **)(puVar8 + -0x88) = unaff_x23;
  *(long **)(puVar8 + -0x80) = plVar27;
  *(long *)(puVar8 + -0x78) = lVar26;
  *(ulong *)(puVar8 + -0x70) = uVar21;
  *(undefined8 *)(puVar8 + -0x68) = uVar19;
  unaff_x25 = 0x8d6d000;
  in_x3 = uVar29;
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
  unaff_x23 = (undefined *)func_0x03b38d08(*(undefined8 *)unaff_x26);
  func_0x066f6910(unaff_x23,*(undefined8 *)puVar2);
  if ((plVar28 == (long *)0x0) ||
     (uVar31 = (**(code **)(*plVar28 + 0x168))(plVar28,*(undefined8 *)(*plVar28 + 0x170)),
     puVar6 = PTR_DAT_087a7078, puVar5 = PTR_DAT_087a6fe8, puVar4 = PTR_DAT_087a6fd8,
     puVar3 = PTR_DAT_087a6f90, puVar2 = PTR_DAT_087a6ec0, puVar1 = PTR_DAT_08794a00,
     unaff_x23 == (undefined *)0x0)) {
    func_0x03b38d18();
    puVar1 = PTR_DAT_087a6ec0;
    puVar7 = (undefined8 *)(puVar8 + -0xe0);
    *(code **)(puVar8 + -0xe0) = il2cpp_Analytics__InAppPurchaseRestored;
    *(undefined8 *)(puVar8 + -0xd0) = uVar29;
    *(ulong *)(puVar8 + -200) = uVar22 & 0xffffffff;
    if ((bRam0000000008d6d44b & 1) == 0) {
      func_0x03b38a70(PTR_DAT_087a6ec0);
      func_0x03b38a70(PTR_DAT_087a7080);
      bRam0000000008d6d44b = 1;
    }
    puVar2 = PTR_DAT_087a7080;
    if (*(int *)(*(long *)puVar1 + 0xe4) == 0) {
      func_0x03b38bec();
    }
    uVar29 = *(undefined8 *)(puVar8 + -0xd0);
    uVar20 = *(undefined8 *)(puVar8 + -200);
    auVar32._8_8_ = 0;
    auVar32._0_8_ = *(ulong *)puVar2;
    uVar21 = 0;
    puVar8 = puVar8 + -0xc0;
    uVar31 = *puVar7;
    unaff_x24 = plVar28;
  }
  else {
    func_0x066f76a8(unaff_x23,*(undefined8 *)PTR_DAT_087a6f88,uVar31,*(undefined8 *)PTR_DAT_08794a00
                   );
    func_0x066f76a8(unaff_x23,*(undefined8 *)puVar5,uVar18,*(undefined8 *)puVar1);
    func_0x066f76a8(unaff_x23,*(undefined8 *)puVar3,uVar24,*(undefined8 *)puVar1);
    in_x3 = *(undefined8 *)puVar1;
    func_0x066f76a8(unaff_x23,*(undefined8 *)puVar4,uVar29);
    if (*(int *)(*(long *)puVar2 + 0xe4) == 0) {
      func_0x03b38bec();
    }
    auVar32._8_8_ = unaff_x23;
    auVar32._0_8_ = *(undefined8 *)puVar6;
    uVar21 = (ulong)((uint)uVar22 & 1);
    uVar29 = *(undefined8 *)(puVar8 + -0x70);
    uVar20 = *(undefined8 *)(puVar8 + -0x68);
    uVar18 = *(undefined8 *)(puVar8 + -0x80);
    uVar24 = *(ulong *)(puVar8 + -0x78);
    plVar27 = (long *)(puVar8 + -0x90);
    unaff_x23 = *(undefined **)(puVar8 + -0x88);
    unaff_x26 = *(undefined **)(puVar8 + -0xa0);
    unaff_x25 = *(undefined8 *)(puVar8 + -0x98);
    unaff_x28 = *(undefined **)(puVar8 + -0xb0);
    unaff_x27 = *(undefined **)(puVar8 + -0xa8);
    unaff_x29 = *(undefined8 *)(puVar8 + -0xc0);
    uVar31 = *(undefined8 *)(puVar8 + -0xb8);
    puVar8 = puVar8 + -0x60;
    unaff_x24 = (long *)*plVar27;
  }
  goto il2cpp_Analytics__AdjustProductEvent;
  while( true ) {
    uVar24 = uVar24 - 1;
    piVar25 = piVar25 + 4;
    if (uVar24 == 0) break;
LAB_07b19e1c:
    if (*(long *)(piVar25 + -2) == *(long *)PTR_DAT_08799b20) {
      puVar16 = (undefined8 *)(lVar26 + (long)(*piVar25 + 7) * 0x10 + 0x138);
      goto LAB_07b19e54;
    }
  }
LAB_07b19e34:
  puVar16 = (undefined8 *)func_0x03b70e70(plVar27,*(long *)PTR_DAT_08799b20,7);
LAB_07b19e54:
                    /* WARNING: Could not recover jumptable at 0x07b19e6c. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)*puVar16)(plVar27,0,uVar31,puVar16[1]);
  return;
  while( true ) {
    uVar24 = uVar24 - 1;
    piVar25 = piVar25 + 4;
    if (uVar24 == 0) break;
LAB_07b19f2c:
    if (*(long *)(piVar25 + -2) == *(long *)PTR_DAT_08799b20) {
      puVar16 = (undefined8 *)(lVar26 + (long)(*piVar25 + 8) * 0x10 + 0x138);
      goto LAB_07b19f64;
    }
  }
LAB_07b19f44:
  puVar16 = (undefined8 *)func_0x03b70e70(plVar27,*(long *)PTR_DAT_08799b20,8);
LAB_07b19f64:
                    /* WARNING: Could not recover jumptable at 0x07b19f84. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)*puVar16)(plVar27,0,auVar32._0_8_,auVar32._8_8_,puVar16[1]);
  return;
  while( true ) {
    uVar24 = uVar24 - 1;
    piVar25 = piVar25 + 4;
    if (uVar24 == 0) break;
LAB_07b1a044:
    if (*(long *)(piVar25 + -2) == *(long *)PTR_DAT_08799b20) {
      puVar16 = (undefined8 *)(lVar26 + (long)(*piVar25 + 0xe) * 0x10 + 0x138);
      goto LAB_07b1a07c;
    }
  }
LAB_07b1a05c:
  puVar16 = (undefined8 *)func_0x03b70e70(plVar27,*(long *)PTR_DAT_08799b20,0xe);
LAB_07b1a07c:
                    /* WARNING: Could not recover jumptable at 0x07b1a09c. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)*puVar16)(plVar27,0,auVar33._0_8_,auVar33._8_8_,puVar16[1]);
  return;
  while( true ) {
    uVar24 = uVar24 - 1;
    piVar25 = piVar25 + 4;
    if (uVar24 == 0) break;
LAB_07b1a160:
    if (*(long *)(piVar25 + -2) == *(long *)PTR_DAT_08799d60) {
      puVar16 = (undefined8 *)(lVar26 + (long)*piVar25 * 0x10 + 0x138);
      goto LAB_07b1a194;
    }
  }
LAB_07b1a178:
  puVar16 = (undefined8 *)func_0x03b70e70(plVar27,*(long *)PTR_DAT_08799d60,0);
LAB_07b1a194:
                    /* WARNING: Could not recover jumptable at 0x07b1a1b8. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)*puVar16)(plVar27,0,auVar32._0_8_,auVar32._8_8_,uVar20,puVar16[1]);
  return;
  while( true ) {
    uVar24 = uVar24 - 1;
    piVar25 = piVar25 + 4;
    if (uVar24 == 0) break;
LAB_07b1a278:
    if (*(long *)(piVar25 + -2) == *(long *)PTR_DAT_08799b20) {
      puVar16 = (undefined8 *)(lVar26 + (long)(*piVar25 + 8) * 0x10 + 0x138);
      goto LAB_07b1a2b0;
    }
  }
LAB_07b1a290:
  puVar16 = (undefined8 *)func_0x03b70e70(plVar27,*(long *)PTR_DAT_08799b20,8);
LAB_07b1a2b0:
                    /* WARNING: Could not recover jumptable at 0x07b1a2d0. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)*puVar16)(plVar27,2,auVar33._0_8_,auVar33._8_8_,puVar16[1]);
  return;
  while( true ) {
    uVar24 = uVar24 - 1;
    piVar25 = piVar25 + 4;
    if (uVar24 == 0) break;
LAB_07b1a390:
    if (*(long *)(piVar25 + -2) == *(long *)PTR_DAT_08799b20) {
      puVar16 = (undefined8 *)(lVar26 + (long)(*piVar25 + 0xe) * 0x10 + 0x138);
      goto LAB_07b1a3c8;
    }
  }
LAB_07b1a3a8:
  puVar16 = (undefined8 *)func_0x03b70e70(plVar27,*(long *)PTR_DAT_08799b20,0xe);
LAB_07b1a3c8:
                    /* WARNING: Could not recover jumptable at 0x07b1a3e8. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)*puVar16)(plVar27,2,auVar32._0_8_,auVar32._8_8_,puVar16[1]);
  return;
  while( true ) {
    uVar24 = uVar24 - 1;
    piVar25 = piVar25 + 4;
    if (uVar24 == 0) break;
LAB_07b1a4ac:
    if (*(long *)(piVar25 + -2) == *(long *)PTR_DAT_08799d60) {
      puVar16 = (undefined8 *)(lVar26 + (long)*piVar25 * 0x10 + 0x138);
      goto LAB_07b1a4e0;
    }
  }
LAB_07b1a4c4:
  puVar16 = (undefined8 *)func_0x03b70e70(plVar27,*(long *)PTR_DAT_08799d60,0);
LAB_07b1a4e0:
                    /* WARNING: Could not recover jumptable at 0x07b1a504. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)*puVar16)(plVar27,2,auVar33._0_8_,auVar33._8_8_,uVar29,puVar16[1]);
  return;
  while( true ) {
    uVar24 = uVar24 - 1;
    piVar25 = piVar25 + 4;
    if (uVar24 == 0) break;
LAB_07b1a5e4:
    if (*(long *)(piVar25 + -2) == *(long *)PTR_DAT_08799b20) {
      puVar16 = (undefined8 *)(lVar26 + (long)(*piVar25 + 7) * 0x10 + 0x138);
      goto LAB_07b1a61c;
    }
  }
LAB_07b1a5fc:
  puVar16 = (undefined8 *)func_0x03b70e70(plVar27,*(long *)PTR_DAT_08799b20,7);
LAB_07b1a61c:
                    /* WARNING: Could not recover jumptable at 0x07b1a634. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)*puVar16)(plVar27,1,uVar29,puVar16[1]);
  return;
  while( true ) {
    uVar24 = uVar24 - 1;
    piVar25 = piVar25 + 4;
    if (uVar24 == 0) break;
LAB_07b1a700:
    if (*(long *)(piVar25 + -2) == *(long *)PTR_DAT_08799b20) {
      puVar16 = (undefined8 *)(lVar26 + (long)(*piVar25 + 7) * 0x10 + 0x138);
      goto LAB_07b1a738;
    }
  }
LAB_07b1a718:
  puVar16 = (undefined8 *)func_0x03b70e70(plVar27,*(long *)PTR_DAT_08799b20,7);
LAB_07b1a738:
                    /* WARNING: Could not recover jumptable at 0x07b1a750. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)*puVar16)(plVar27,1,auVar32._8_8_,puVar16[1]);
  return;
  while( true ) {
    uVar24 = uVar24 - 1;
    piVar25 = piVar25 + 4;
    if (uVar24 == 0) break;
LAB_07b1a828:
    if (*(long *)(piVar25 + -2) == *(long *)PTR_DAT_08799b20) {
      puVar16 = (undefined8 *)(lVar26 + (long)(*piVar25 + 0xe) * 0x10 + 0x138);
      goto LAB_07b1a860;
    }
  }
LAB_07b1a840:
  puVar16 = (undefined8 *)func_0x03b70e70(plVar27,*(long *)PTR_DAT_08799b20,0xe);
LAB_07b1a860:
                    /* WARNING: Could not recover jumptable at 0x07b1a880. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)*puVar16)(plVar27,1,auVar33._8_8_,uVar18,puVar16[1]);
  return;
  while( true ) {
    uVar24 = uVar24 - 1;
    piVar25 = piVar25 + 4;
    if (uVar24 == 0) break;
LAB_07b1a938:
    if (*(long *)(piVar25 + -2) == *(long *)PTR_DAT_08799b20) {
      puVar16 = (undefined8 *)(lVar26 + (long)(*piVar25 + 7) * 0x10 + 0x138);
      goto LAB_07b1a970;
    }
  }
LAB_07b1a950:
  puVar16 = (undefined8 *)func_0x03b70e70(plVar27,*(long *)PTR_DAT_08799b20,7);
LAB_07b1a970:
                    /* WARNING: Could not recover jumptable at 0x07b1a988. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)*puVar16)(plVar27,1,uVar29,puVar16[1]);
  return;
  while( true ) {
    uVar24 = uVar24 - 1;
    piVar25 = piVar25 + 4;
    if (uVar24 == 0) break;
LAB_07b1aa48:
    if (*(long *)(piVar25 + -2) == *(long *)PTR_DAT_08799b20) {
      puVar16 = (undefined8 *)(lVar26 + (long)(*piVar25 + 0xe) * 0x10 + 0x138);
      goto LAB_07b1aa80;
    }
  }
LAB_07b1aa60:
  puVar16 = (undefined8 *)func_0x03b70e70(plVar27,*(long *)PTR_DAT_08799b20,0xe);
LAB_07b1aa80:
                    /* WARNING: Could not recover jumptable at 0x07b1aaa0. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)*puVar16)(plVar27,1,auVar32._0_8_,auVar32._8_8_,puVar16[1]);
  return;
code_r0x03ecc350:
  lVar26 = *plVar28;
  uVar24 = (ulong)*(ushort *)(lVar26 + 0x12e);
  if (uVar24 != 0) {
    piVar25 = (int *)(*(long *)(lVar26 + 0xb0) + 8);
    do {
      if (*(long *)(piVar25 + -2) == *(long *)puVar2) {
        puVar16 = (undefined8 *)(lVar26 + (long)(*piVar25 + 8) * 0x10 + 0x138);
        goto LAB_03ecc3a0;
      }
      uVar24 = uVar24 - 1;
      piVar25 = piVar25 + 4;
    } while (uVar24 != 0);
  }
  puVar16 = (undefined8 *)func_0x03b70e70(plVar28,*(long *)puVar2,8);
LAB_03ecc3a0:
  uVar24 = (*(code *)*puVar16)(plVar28,puVar16[1]);
  if ((uVar24 & 1) != 0) {
    lVar26 = *(long *)puVar1;
    if (*(int *)(lVar26 + 0xe4) == 0) {
      func_0x03b38bec();
      lVar26 = *(long *)puVar1;
    }
    func_0x066f76a8(plVar27,*(undefined8 *)PTR_DAT_087a7058,
                    *(undefined8 *)(*(long *)(lVar26 + 0xb8) + 8),*(undefined8 *)puVar3);
  }
  if ((int)uVar21 == 0) {
    if (*(int *)(*(long *)PTR_DAT_087a6ff8 + 0xe4) == 0) {
      func_0x03b38bec();
    }
    func_0x045176a0(plVar27,0);
  }
  if (*(int *)(*(long *)puVar1 + 0xe4) == 0) {
    func_0x03b38bec();
  }
  il2cpp_Analytics__AdjustDebugEvent(*(undefined8 *)PTR_DAT_087a7040,uVar19,uVar21,plVar27);
  return;
}


