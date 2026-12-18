// Analytics::ControlGroup
// ELF VA: 0x3dd0c74  (Ghidra address 0x3ed0c74, image base 0x100000)
// exported by scripts/ghidra/ExportGameplayDecomp.java (Ghidra headless)

/* WARNING: Removing unreachable block (ram,0x03ed8b0c) */

void il2cpp_Analytics__ControlGroup(void)

{
  undefined *puVar1;
  undefined *puVar2;
  undefined *puVar3;
  undefined *puVar4;
  undefined *puVar5;
  undefined *puVar6;
  undefined8 *puVar7;
  undefined1 **ppuVar8;
  code **ppcVar9;
  uint uVar10;
  uint uVar11;
  uint uVar12;
  undefined4 uVar13;
  int iVar14;
  undefined8 uVar15;
  ulong uVar16;
  long lVar17;
  undefined8 *puVar18;
  undefined8 uVar19;
  undefined8 uVar20;
  long *plVar21;
  long lVar22;
  long lVar23;
  undefined8 uVar24;
  undefined8 extraout_x1;
  undefined8 extraout_x1_00;
  undefined8 extraout_x1_01;
  undefined8 extraout_x1_02;
  undefined8 in_x3;
  ulong in_x4;
  ulong uVar25;
  ulong uVar26;
  ulong uVar27;
  int *piVar28;
  long *plVar29;
  long *plVar30;
  long *plVar31;
  long *plVar32;
  long *unaff_x23;
  ulong uVar33;
  long *unaff_x24;
  undefined8 uVar34;
  undefined8 unaff_x25;
  code *unaff_x26;
  undefined *unaff_x27;
  undefined *unaff_x28;
  undefined8 unaff_x29;
  code *pcVar35;
  undefined1 *puVar36;
  undefined1 auVar37 [16];
  undefined1 auVar38 [16];
  code *pcStack_e0;
  undefined8 uStack_d8;
  undefined1 *puStack_d0;
  ulong uStack_c8;
  code *pcStack_c0;
  undefined8 uStack_b8;
  long *plStack_b0;
  long *plStack_a8;
  long *plStack_a0;
  long *plStack_98;
  undefined1 auStack_90 [16];
  long *plStack_80;
  undefined8 uStack_78;
  undefined8 uStack_70;
  long *plStack_68;
  code *pcStack_60;
  
  puVar1 = PTR_DAT_087a6ec0;
  if ((bRam0000000008d6d46a & 1) == 0) {
    func_0x03b38a70(PTR_DAT_087a6ff8);
    func_0x03b38a70(PTR_DAT_087a6ec0);
    func_0x03b38a70(PTR_DAT_087a6f78);
    func_0x03b38a70(PTR_DAT_087a7320);
    func_0x03b38a70(PTR_DAT_087a6fc0);
    bRam0000000008d6d46a = 1;
  }
  if (*(int *)(*(long *)puVar1 + 0xe4) == 0) {
    func_0x03b38bec();
  }
  plVar31 = (long *)0x8d6d000;
  if (cRam0000000008d6d55e == '\0') {
    func_0x03b38a70(PTR_DAT_087a6ec0);
    cRam0000000008d6d55e = '\x01';
  }
  lVar17 = *(long *)puVar1;
  if (*(int *)(lVar17 + 0xe4) == 0) {
    func_0x03b38bec();
    lVar17 = *(long *)puVar1;
  }
  puVar1 = PTR_DAT_087a6ff8;
  if ((**(long **)(lVar17 + 0xb8) != 0) &&
     (plVar29 = *(long **)(**(long **)(lVar17 + 0xb8) + 0x20), plVar29 != (long *)0x0)) {
    lVar17 = *plVar29;
    uVar26 = (ulong)*(ushort *)(lVar17 + 0x12e);
    if (uVar26 != 0) {
      piVar28 = (int *)(*(long *)(lVar17 + 0xb0) + 8);
      do {
        if (*(long *)(piVar28 + -2) == *(long *)PTR_DAT_087a6f78) {
          puVar18 = (undefined8 *)(lVar17 + (long)(*piVar28 + 4) * 0x10 + 0x138);
          goto LAB_03ed0d90;
        }
        uVar26 = uVar26 - 1;
        piVar28 = piVar28 + 4;
      } while (uVar26 != 0);
    }
    puVar18 = (undefined8 *)func_0x03b70e70(plVar29,*(long *)PTR_DAT_087a6f78,4);
LAB_03ed0d90:
    puVar3 = PTR_DAT_087a7320;
    puVar2 = PTR_DAT_087a6fc0;
    uVar19 = (*(code *)*puVar18)(plVar29,puVar18[1]);
    if (*(int *)(*(long *)puVar1 + 0xe4) == 0) {
      func_0x03b38bec(*(long *)puVar1);
    }
    func_0x04517730(uVar19,0,0);
    puVar1 = PTR_DAT_087a6ff8;
    uVar20 = *(undefined8 *)puVar2;
    uVar24 = *(undefined8 *)puVar3;
    uVar19 = 0;
    if ((bRam0000000008d6d4bf & 1) == 0) {
      func_0x03b38a70(PTR_DAT_087a6ff8);
      func_0x03b38a70(PTR_DAT_087a6ec0);
      bRam0000000008d6d4bf = 1;
    }
    if (*(int *)(*(long *)puVar1 + 0xe4) == 0) {
      func_0x03b38bec();
    }
    if (cRam0000000008d6d560 == '\0') {
      func_0x03b38a70(PTR_DAT_087a6ff8);
      cRam0000000008d6d560 = '\x01';
    }
    puVar2 = PTR_DAT_087a6ec0;
    lVar17 = *(long *)puVar1;
    if (*(int *)(lVar17 + 0xe4) == 0) {
      func_0x03b38bec();
      lVar17 = *(long *)puVar1;
    }
    plVar31 = (long *)**(undefined8 **)(lVar17 + 0xb8);
    if (*(int *)(*(long *)puVar2 + 0xe4) == 0) {
      func_0x03b38bec(*(long *)puVar2);
    }
    puVar2 = PTR_DAT_087a7900;
    puVar1 = PTR_DAT_08794bb0;
    lVar17 = 0;
    plVar29 = plVar31;
    if ((bRam0000000008d6d4be & 1) == 0) {
      func_0x03b38a70(PTR_DAT_087a7908);
      func_0x03b38a70(PTR_DAT_08794bb0);
      func_0x03b38a70(PTR_DAT_087a7900);
      func_0x03b38a70(PTR_DAT_087a7910);
      func_0x03b38a70(PTR_DAT_087a7918);
      func_0x03b38a70(PTR_DAT_087a78f8);
      func_0x03b38a70(PTR_DAT_087a7920);
      func_0x03b38a70(PTR_DAT_0879b608);
      func_0x03b38a70(PTR_DAT_087a7928);
      bRam0000000008d6d4be = 1;
    }
    uVar34 = *(undefined8 *)puVar2;
    lVar22 = func_0x03b38b5c(*(undefined8 *)puVar1,6);
    if (lVar22 != 0) {
      if (*(int *)(lVar22 + 0x18) != 0) {
        *(undefined8 *)(lVar22 + 0x20) = *(undefined8 *)PTR_DAT_087a7928;
        func_0x03b38a1c((undefined8 *)(lVar22 + 0x20));
        if ((*(uint *)(lVar22 + 0x18) & 0xfffffffe) != 0) {
          *(undefined8 *)(lVar22 + 0x28) = uVar34;
          func_0x03b38a1c((undefined8 *)(lVar22 + 0x28),uVar34);
          if (2 < *(uint *)(lVar22 + 0x18)) {
            *(undefined8 *)(lVar22 + 0x30) = *(undefined8 *)PTR_DAT_0879b608;
            func_0x03b38a1c((undefined8 *)(lVar22 + 0x30));
            if ((*(uint *)(lVar22 + 0x18) & 0xfffffffc) != 0) {
              *(undefined8 *)(lVar22 + 0x38) = uVar20;
              func_0x03b38a1c((undefined8 *)(lVar22 + 0x38),uVar20);
              if (4 < *(uint *)(lVar22 + 0x18)) {
                *(undefined8 *)(lVar22 + 0x40) = *(undefined8 *)PTR_DAT_087a7910;
                func_0x03b38a1c((undefined8 *)(lVar22 + 0x40));
                if (5 < *(uint *)(lVar22 + 0x18)) {
                  *(undefined8 *)(lVar22 + 0x48) = uVar24;
                  func_0x03b38a1c((undefined8 *)(lVar22 + 0x48),uVar24);
                  uVar20 = func_0x07ffb7f8(lVar22,0);
                  if (plVar31 != (long *)0x0) {
                    lVar22 = *plVar31;
                    uVar26 = (ulong)*(ushort *)(lVar22 + 0x12e);
                    if (uVar26 != 0) {
                      piVar28 = (int *)(*(long *)(lVar22 + 0xb0) + 8);
                      do {
                        if (*(long *)(piVar28 + -2) == *(long *)PTR_DAT_087a7908) {
                          puVar18 = (undefined8 *)(lVar22 + (long)*piVar28 * 0x10 + 0x138);
                          goto LAB_03ed8b90;
                        }
                        uVar26 = uVar26 - 1;
                        piVar28 = piVar28 + 4;
                      } while (uVar26 != 0);
                    }
                    lVar17 = 0;
                    puVar18 = (undefined8 *)func_0x03b70e70(plVar31);
LAB_03ed8b90:
                    iVar14 = (*(code *)*puVar18)(plVar31,puVar18[1]);
                    if (0 < iVar14) {
                      lVar17 = func_0x077a2174(plVar31,0);
                      uVar19 = 0;
                      uVar20 = func_0x07ffaf68(uVar20,*(undefined8 *)PTR_DAT_087a7920);
                    }
                  }
                  puVar1 = PTR_DAT_08794310;
                  if ((bRam0000000008d6c43b & 1) == 0) {
                    func_0x03b38a70(PTR_DAT_08794310,0);
                    bRam0000000008d6c43b = 1;
                  }
                  if (*(int *)(*(long *)puVar1 + 0xe4) == 0) {
                    func_0x03b38bec();
                  }
                  puVar1 = PTR_DAT_08794310;
                  uVar24 = 0;
                  if ((bRam0000000008d816d1 & 1) == 0) {
                    func_0x03b38a70(PTR_DAT_08794310,0);
                    func_0x03b38a70(PTR_DAT_08799b20);
                    bRam0000000008d816d1 = 1;
                    uVar24 = extraout_x1;
                  }
                  if (*(int *)(*(long *)puVar1 + 0xe4) == 0) {
                    func_0x03b38bec();
                    uVar24 = extraout_x1_00;
                  }
                  if (cRam0000000008d6bada == '\0') {
                    func_0x03b38a70(PTR_DAT_08794310,uVar24);
                    cRam0000000008d6bada = '\x01';
                  }
                  lVar22 = *(long *)puVar1;
                  if (*(int *)(lVar22 + 0xe4) == 0) {
                    func_0x03b38bec();
                    lVar22 = *(long *)puVar1;
                  }
                  plVar31 = *(long **)(*(long *)(lVar22 + 0xb8) + 8);
                  if (plVar31 != (long *)0x0) {
                    lVar17 = *plVar31;
                    uVar26 = (ulong)*(ushort *)(lVar17 + 0x12e);
                    if (uVar26 != 0) {
                      piVar28 = (int *)(*(long *)(lVar17 + 0xb0) + 8);
                      do {
                        if (*(long *)(piVar28 + -2) == *(long *)PTR_DAT_08799b20) {
                          puVar18 = (undefined8 *)(lVar17 + (long)(*piVar28 + 7) * 0x10 + 0x138);
                          goto LAB_07b19808;
                        }
                        uVar26 = uVar26 - 1;
                        piVar28 = piVar28 + 4;
                      } while (uVar26 != 0);
                    }
                    puVar18 = (undefined8 *)func_0x03b70e70(plVar31,*(long *)PTR_DAT_08799b20,7);
LAB_07b19808:
                    /* WARNING: Could not recover jumptable at 0x07b19820. Too many branches */
                    /* WARNING: Treating indirect jump as call */
                    (*(code *)*puVar18)(plVar31,3,uVar20,puVar18[1]);
                    return;
                  }
                  auVar37 = func_0x03b38d18();
                  puVar1 = PTR_DAT_08794310;
                  pcVar35 = auVar37._0_8_;
                  if ((bRam0000000008d816d2 & 1) == 0) {
                    func_0x03b38a70(PTR_DAT_08794310);
                    func_0x03b38a70(PTR_DAT_08799b20);
                    bRam0000000008d816d2 = 1;
                  }
                  if (*(int *)(*(long *)puVar1 + 0xe4) == 0) {
                    func_0x03b38bec();
                  }
                  if (cRam0000000008d6bada == '\0') {
                    func_0x03b38a70(PTR_DAT_08794310);
                    cRam0000000008d6bada = '\x01';
                  }
                  lVar22 = *(long *)puVar1;
                  if (*(int *)(lVar22 + 0xe4) == 0) {
                    func_0x03b38bec();
                    lVar22 = *(long *)puVar1;
                  }
                  plVar31 = *(long **)(*(long *)(lVar22 + 0xb8) + 8);
                  if (plVar31 != (long *)0x0) {
                    lVar17 = *plVar31;
                    uVar26 = (ulong)*(ushort *)(lVar17 + 0x12e);
                    if (uVar26 != 0) {
                      piVar28 = (int *)(*(long *)(lVar17 + 0xb0) + 8);
                      do {
                        if (*(long *)(piVar28 + -2) == *(long *)PTR_DAT_08799b20) {
                          puVar18 = (undefined8 *)(lVar17 + (long)(*piVar28 + 8) * 0x10 + 0x138);
                          goto LAB_07b19918;
                        }
                        uVar26 = uVar26 - 1;
                        piVar28 = piVar28 + 4;
                      } while (uVar26 != 0);
                    }
                    puVar18 = (undefined8 *)func_0x03b70e70(plVar31,*(long *)PTR_DAT_08799b20,8);
LAB_07b19918:
                    /* WARNING: Could not recover jumptable at 0x07b19938. Too many branches */
                    /* WARNING: Treating indirect jump as call */
                    (*(code *)*puVar18)(plVar31,3,pcVar35,auVar37._8_8_,puVar18[1]);
                    return;
                  }
                  auVar37 = func_0x03b38d18();
                  puVar1 = PTR_DAT_08794310;
                  plStack_80 = (long *)&il2cpp_UnityEngine_Debug__LogFormat;
                  uStack_70 = 0x8d6b000;
                  plStack_68 = plVar31;
                  pcStack_60 = pcVar35;
                  if ((bRam0000000008d816d3 & 1) == 0) {
                    func_0x03b38a70(PTR_DAT_08794310);
                    func_0x03b38a70(PTR_DAT_08799b20);
                    bRam0000000008d816d3 = 1;
                  }
                  if (*(int *)(*(long *)puVar1 + 0xe4) == 0) {
                    func_0x03b38bec();
                  }
                  if (cRam0000000008d6bada == '\0') {
                    func_0x03b38a70(PTR_DAT_08794310);
                    cRam0000000008d6bada = '\x01';
                  }
                  lVar22 = *(long *)puVar1;
                  if (*(int *)(lVar22 + 0xe4) == 0) {
                    func_0x03b38bec();
                    lVar22 = *(long *)puVar1;
                  }
                  plVar31 = *(long **)(*(long *)(lVar22 + 0xb8) + 8);
                  if (plVar31 != (long *)0x0) {
                    lVar17 = *plVar31;
                    uVar26 = (ulong)*(ushort *)(lVar17 + 0x12e);
                    if (uVar26 != 0) {
                      piVar28 = (int *)(*(long *)(lVar17 + 0xb0) + 8);
                      do {
                        if (*(long *)(piVar28 + -2) == *(long *)PTR_DAT_08799b20) {
                          puVar18 = (undefined8 *)(lVar17 + (long)(*piVar28 + 0xe) * 0x10 + 0x138);
                          goto LAB_07b19a30;
                        }
                        uVar26 = uVar26 - 1;
                        piVar28 = piVar28 + 4;
                      } while (uVar26 != 0);
                    }
                    puVar18 = (undefined8 *)func_0x03b70e70(plVar31,*(long *)PTR_DAT_08799b20,0xe);
LAB_07b19a30:
                    /* WARNING: Could not recover jumptable at 0x07b19a50. Too many branches */
                    /* WARNING: Treating indirect jump as call */
                    (*(code *)*puVar18)(plVar31,3,auVar37._0_8_,auVar37._8_8_,puVar18[1]);
                    return;
                  }
                  auVar38 = func_0x03b38d18();
                  puVar1 = PTR_DAT_08794310;
                  ppuVar8 = &puStack_d0;
                  puStack_d0 = &il2cpp_UnityEngine_Debug__LogFormat;
                  plStack_a0 = (long *)0x8d6b000;
                  uVar33 = auVar38._8_8_ & 0xffffffff;
                  uVar26 = auVar38._0_8_ & 0xffffffff;
                  lVar22 = lVar17;
                  pcStack_c0 = unaff_x26;
                  uStack_b8 = unaff_x25;
                  plStack_b0 = unaff_x24;
                  plStack_a8 = unaff_x23;
                  plStack_98 = plVar31;
                  auStack_90 = auVar37;
                  if ((bRam0000000008d816d4 & 1) == 0) {
                    func_0x03b38a70(PTR_DAT_0883c4d0);
                    func_0x03b38a70(PTR_DAT_08794310);
                    func_0x03b38a70(PTR_DAT_08799d60);
                    func_0x03b38a70(PTR_DAT_08799b20);
                    bRam0000000008d816d4 = 1;
                  }
                  if (*(int *)(*(long *)puVar1 + 0xe4) == 0) {
                    func_0x03b38bec();
                  }
                  if (cRam0000000008d6bada == '\0') {
                    func_0x03b38a70(PTR_DAT_08794310);
                    cRam0000000008d6bada = '\x01';
                  }
                  lVar23 = *(long *)puVar1;
                  if (*(int *)(lVar23 + 0xe4) == 0) {
                    func_0x03b38bec();
                    lVar23 = *(long *)puVar1;
                  }
                  puVar2 = PTR_DAT_08799b20;
                  plVar31 = *(long **)(*(long *)(lVar23 + 0xb8) + 8);
                  if (plVar31 != (long *)0x0) {
                    lVar23 = *plVar31;
                    uVar27 = (ulong)*(ushort *)(lVar23 + 0x12e);
                    if (uVar27 != 0) {
                      piVar28 = (int *)(*(long *)(lVar23 + 0xb0) + 8);
                      do {
                        if (*(long *)(piVar28 + -2) == *(long *)PTR_DAT_08799b20) {
                          puVar18 = (undefined8 *)(lVar23 + (long)*piVar28 * 0x10 + 0x138);
                          goto LAB_07b19b70;
                        }
                        uVar27 = uVar27 - 1;
                        piVar28 = piVar28 + 4;
                      } while (uVar27 != 0);
                    }
                    lVar22 = 0;
                    puVar18 = (undefined8 *)func_0x03b70e70(plVar31);
LAB_07b19b70:
                    plVar31 = (long *)(*(code *)*puVar18)(plVar31,puVar18[1]);
                    if ((plVar31 == (long *)0x0) || (*plVar31 != *(long *)PTR_DAT_0883c4d0)) {
                      if (*(int *)(*(long *)puVar1 + 0xe4) == 0) {
                        func_0x03b38bec();
                      }
                      if (cRam0000000008d6bada == '\0') {
                        func_0x03b38a70(PTR_DAT_08794310);
                        cRam0000000008d6bada = '\x01';
                      }
                      lVar23 = *(long *)puVar1;
                      if (*(int *)(lVar23 + 0xe4) == 0) {
                        func_0x03b38bec();
                        lVar23 = *(long *)puVar1;
                      }
                      plVar31 = *(long **)(*(long *)(lVar23 + 0xb8) + 8);
                      uVar33 = 0;
                      if (plVar31 != (long *)0x0) {
                        lVar22 = *plVar31;
                        uVar33 = (ulong)*(ushort *)(lVar22 + 0x12e);
                        if (uVar33 != 0) {
                          piVar28 = (int *)(*(long *)(lVar22 + 0xb0) + 8);
                          do {
                            if (*(long *)(piVar28 + -2) == *(long *)PTR_DAT_08799d60) {
                              puVar18 = (undefined8 *)(lVar22 + (long)*piVar28 * 0x10 + 0x138);
                              goto LAB_07b19c38;
                            }
                            uVar33 = uVar33 - 1;
                            piVar28 = piVar28 + 4;
                          } while (uVar33 != 0);
                        }
                        puVar18 = (undefined8 *)func_0x03b70e70(plVar31,*(long *)PTR_DAT_08799d60,0)
                        ;
LAB_07b19c38:
                    /* WARNING: Could not recover jumptable at 0x07b19c64. Too many branches */
                    /* WARNING: Treating indirect jump as call */
                        (*(code *)*puVar18)(plVar31,uVar26,lVar17,uVar19,plVar29,puVar18[1]);
                        return;
                      }
                    }
                    else {
                      if (*(int *)(*(long *)puVar1 + 0xe4) == 0) {
                        func_0x03b38bec();
                      }
                      if (cRam0000000008d6bada == '\0') {
                        func_0x03b38a70(PTR_DAT_08794310);
                        cRam0000000008d6bada = '\x01';
                      }
                      lVar23 = *(long *)puVar1;
                      if (*(int *)(lVar23 + 0xe4) == 0) {
                        func_0x03b38bec();
                        lVar23 = *(long *)puVar1;
                      }
                      plVar31 = *(long **)(*(long *)(lVar23 + 0xb8) + 8);
                      if (plVar31 != (long *)0x0) {
                        lVar22 = *plVar31;
                        uVar27 = (ulong)*(ushort *)(lVar22 + 0x12e);
                        if (uVar27 != 0) {
                          piVar28 = (int *)(*(long *)(lVar22 + 0xb0) + 8);
                          do {
                            if (*(long *)(piVar28 + -2) == *(long *)puVar2) {
                              puVar18 = (undefined8 *)(lVar22 + (long)(*piVar28 + 6) * 0x10 + 0x138)
                              ;
                              goto LAB_07b19d04;
                            }
                            uVar27 = uVar27 - 1;
                            piVar28 = piVar28 + 4;
                          } while (uVar27 != 0);
                        }
                        puVar18 = (undefined8 *)func_0x03b70e70(plVar31,*(long *)puVar2,6);
LAB_07b19d04:
                        uVar27 = (*(code *)*puVar18)(plVar31,uVar26,puVar18[1]);
                        if ((uVar27 & 1) == 0) {
                          return;
                        }
                        lVar22 = func_0x07ffbb78(uVar19,plVar29,0);
                        plStack_b0 = (long *)puStack_d0;
                        if ((bRam0000000008d816a8 & 1) == 0) {
                          func_0x03b38a70(PTR_DAT_0883bdd8);
                          func_0x03b38a70(PTR_DAT_0883b240);
                          func_0x03b38a70(PTR_DAT_08804040);
                          bRam0000000008d816a8 = 1;
                        }
                        puStack_d0 = (undefined1 *)0x0;
                        uStack_c8 = 0;
                        pcStack_e0 = (code *)0x0;
                        uStack_d8 = 0;
                        if (lVar22 == 0) {
                          pcStack_e0 = (code *)0x0;
                          uStack_d8 = 0;
                        }
                        else if (*(int *)(lVar22 + 0x10) == 0) {
                          uVar19 = func_0x081d19b0(1,0);
                          uVar19 = func_0x081d19b8(uVar19,0);
                          pcStack_c0 = (code *)0x0;
                          uStack_b8 = 0;
                          func_0x07b91080(&pcStack_c0,uVar19,0,0);
                          uStack_d8 = uStack_b8;
                          pcStack_e0 = pcStack_c0;
                        }
                        else {
                          if (cRam0000000008d79d14 == '\0') {
                            func_0x03b38a70(PTR_DAT_087d2308);
                            cRam0000000008d79d14 = '\x01';
                          }
                          puStack_d0 = (undefined1 *)func_0x07ff7d50(lVar22,0);
                          uStack_c8 = (ulong)*(uint *)(lVar22 + 0x10);
                          uVar19 = func_0x05be2ca4(&puStack_d0,*(undefined8 *)PTR_DAT_0883b240);
                          func_0x07b91080(&pcStack_e0,uVar19,uStack_c8 & 0xffffffff,0);
                        }
                        if (*(long *)(*(long *)PTR_DAT_0883bdd8 + 0x38) == 0) {
                          func_0x03b70b90();
                        }
                        uVar19 = 0;
                        if (lVar17 != 0) {
                          uVar19 = *(undefined8 *)(lVar17 + 0x10);
                        }
                        if (pcRam0000000008d816b0 == (code *)0x0) {
                          pcRam0000000008d816b0 = (code *)func_0x03b38a34(&UNK_0199d936);
                        }
                        (*pcRam0000000008d816b0)(uVar26,uVar33,&pcStack_e0,uVar19);
                        return;
                      }
                    }
                  }
                  puVar36 = &il2cpp_UnityEngine_Debug__LogError;
                  auVar37 = func_0x03b38d18();
il2cpp_UnityEngine_Debug__LogError:
                  puVar1 = PTR_DAT_08794310;
                  uVar20 = auVar37._8_8_;
                  *(undefined1 **)((long)ppuVar8 + -0x20) = puVar36;
                  *(undefined8 *)((long)ppuVar8 + -0x18) = uVar19;
                  *(long **)((long)ppuVar8 + -0x10) = plVar29;
                  *(long *)((long)ppuVar8 + -8) = lVar17;
                  if ((bRam0000000008d816d5 & 1) == 0) {
                    func_0x03b38a70(PTR_DAT_08794310,uVar20);
                    func_0x03b38a70(PTR_DAT_08799b20);
                    bRam0000000008d816d5 = 1;
                    uVar20 = extraout_x1_01;
                  }
                  if (*(int *)(*(long *)puVar1 + 0xe4) == 0) {
                    func_0x03b38bec();
                    uVar20 = extraout_x1_02;
                  }
                  if (cRam0000000008d6bada == '\0') {
                    func_0x03b38a70(PTR_DAT_08794310,uVar20);
                    cRam0000000008d6bada = '\x01';
                  }
                  lVar17 = *(long *)puVar1;
                  if (*(int *)(lVar17 + 0xe4) == 0) {
                    func_0x03b38bec();
                    lVar17 = *(long *)puVar1;
                  }
                  plVar31 = *(long **)(*(long *)(lVar17 + 0xb8) + 8);
                  if (plVar31 == (long *)0x0) {
                    auVar38 = func_0x03b38d18();
                    puVar1 = PTR_DAT_08794310;
                    *(undefined1 **)((long)ppuVar8 + -0x50) = &il2cpp_UnityEngine_Debug__LogError;
                    *(ulong *)((long)ppuVar8 + -0x40) = uVar26;
                    *(undefined8 *)((long)ppuVar8 + -0x38) = 0x8d6b000;
                    *(undefined8 *)((long)ppuVar8 + -0x30) = 0;
                    *(long *)((long)ppuVar8 + -0x28) = auVar37._0_8_;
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
                    lVar17 = *(long *)puVar1;
                    if (*(int *)(lVar17 + 0xe4) == 0) {
                      func_0x03b38bec();
                      lVar17 = *(long *)puVar1;
                    }
                    plVar31 = *(long **)(*(long *)(lVar17 + 0xb8) + 8);
                    if (plVar31 == (long *)0x0) {
                      auVar37 = func_0x03b38d18();
                      puVar1 = PTR_DAT_08794310;
                      *(undefined1 **)((long)ppuVar8 + -0x80) =
                           &il2cpp_UnityEngine_Debug__LogErrorFormat;
                      *(undefined8 *)((long)ppuVar8 + -0x70) = 0x8d6b000;
                      *(undefined8 *)((long)ppuVar8 + -0x68) = 0;
                      *(undefined1 (*) [16])((long)ppuVar8 + -0x60) = auVar38;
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
                      lVar17 = *(long *)puVar1;
                      if (*(int *)(lVar17 + 0xe4) == 0) {
                        func_0x03b38bec();
                        lVar17 = *(long *)puVar1;
                      }
                      plVar31 = *(long **)(*(long *)(lVar17 + 0xb8) + 8);
                      if (plVar31 == (long *)0x0) {
                        auVar38 = func_0x03b38d18();
                        puVar1 = PTR_DAT_08794310;
                        *(undefined1 **)((long)ppuVar8 + -0xb0) =
                             &il2cpp_UnityEngine_Debug__LogErrorFormat;
                        *(ulong *)((long)ppuVar8 + -0xa8) = uVar33;
                        *(undefined8 *)((long)ppuVar8 + -0xa0) = 0x8d6b000;
                        *(undefined8 *)((long)ppuVar8 + -0x98) = 0;
                        *(undefined1 (*) [16])((long)ppuVar8 + -0x90) = auVar37;
                        lVar17 = lVar22;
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
                        lVar23 = *(long *)puVar1;
                        if (*(int *)(lVar23 + 0xe4) == 0) {
                          func_0x03b38bec();
                          lVar23 = *(long *)puVar1;
                        }
                        plVar31 = *(long **)(*(long *)(lVar23 + 0xb8) + 8);
                        if (plVar31 == (long *)0x0) {
                          auVar37 = func_0x03b38d18();
                          puVar1 = PTR_DAT_08794310;
                          *(undefined1 **)((long)ppuVar8 + -0xe0) =
                               &il2cpp_UnityEngine_Debug__LogWarning;
                          *(undefined8 *)((long)ppuVar8 + -0xd0) = 0;
                          *(undefined1 (*) [16])((long)ppuVar8 + -200) = auVar38;
                          *(long *)((long)ppuVar8 + -0xb8) = lVar22;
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
                          lVar22 = *(long *)puVar1;
                          if (*(int *)(lVar22 + 0xe4) == 0) {
                            func_0x03b38bec();
                            lVar22 = *(long *)puVar1;
                          }
                          plVar31 = *(long **)(*(long *)(lVar22 + 0xb8) + 8);
                          if (plVar31 == (long *)0x0) {
                            auVar38 = func_0x03b38d18();
                            puVar1 = PTR_DAT_08794310;
                            *(undefined1 **)((long)ppuVar8 + -0x110) =
                                 &il2cpp_UnityEngine_Debug__LogWarningFormat;
                            *(undefined8 *)((long)ppuVar8 + -0x100) = 0x8d6b000;
                            *(undefined8 *)((long)ppuVar8 + -0xf8) = 0;
                            *(undefined1 (*) [16])((long)ppuVar8 + -0xf0) = auVar37;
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
                            lVar22 = *(long *)puVar1;
                            if (*(int *)(lVar22 + 0xe4) == 0) {
                              func_0x03b38bec();
                              lVar22 = *(long *)puVar1;
                            }
                            plVar31 = *(long **)(*(long *)(lVar22 + 0xb8) + 8);
                            if (plVar31 == (long *)0x0) {
                              auVar37 = func_0x03b38d18();
                              puVar1 = PTR_DAT_08794310;
                              *(undefined1 **)((long)ppuVar8 + -0x140) =
                                   &il2cpp_UnityEngine_Debug__LogWarningFormat;
                              *(undefined8 *)((long)ppuVar8 + -0x138) = 0x8d6b000;
                              *(undefined8 *)((long)ppuVar8 + -0x130) = 0x8d6b000;
                              *(undefined8 *)((long)ppuVar8 + -0x128) = 0;
                              *(undefined1 (*) [16])((long)ppuVar8 + -0x120) = auVar38;
                              lVar22 = lVar17;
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
                              lVar23 = *(long *)puVar1;
                              if (*(int *)(lVar23 + 0xe4) == 0) {
                                func_0x03b38bec();
                                lVar23 = *(long *)puVar1;
                              }
                              plVar31 = *(long **)(*(long *)(lVar23 + 0xb8) + 8);
                              if (plVar31 == (long *)0x0) {
                                uVar26 = func_0x03b38d18();
                                *(undefined1 **)((long)ppuVar8 + -0x160) =
                                     &il2cpp_UnityEngine_Debug__Assert;
                                *(long *)((long)ppuVar8 + -0x150) = auVar37._8_8_;
                                *(long *)((long)ppuVar8 + -0x148) = lVar17;
                                if ((bRam0000000008d816df & 1) == 0) {
                                  func_0x03b38a70(PTR_DAT_08794310);
                                  func_0x03b38a70(PTR_DAT_08799b20);
                                  func_0x03b38a70(PTR_DAT_0883c4d8);
                                  bRam0000000008d816df = 1;
                                }
                                puVar1 = PTR_DAT_08794310;
                                if ((uVar26 & 1) != 0) {
                                  return;
                                }
                                if (*(int *)(*(long *)PTR_DAT_08794310 + 0xe4) == 0) {
                                  func_0x03b38bec();
                                }
                                if (cRam0000000008d6bada == '\0') {
                                  func_0x03b38a70(PTR_DAT_08794310);
                                  cRam0000000008d6bada = '\x01';
                                }
                                lVar17 = *(long *)puVar1;
                                if (*(int *)(lVar17 + 0xe4) == 0) {
                                  func_0x03b38bec();
                                  lVar17 = *(long *)puVar1;
                                }
                                plVar31 = *(long **)(*(long *)(lVar17 + 0xb8) + 8);
                                if (plVar31 == (long *)0x0) {
                                  auVar38 = func_0x03b38d18();
                                  *(undefined1 **)((long)ppuVar8 + -0x180) =
                                       &il2cpp_UnityEngine_Debug__Assert;
                                  *(long *)((long)ppuVar8 + -0x178) = auVar37._0_8_;
                                  *(undefined8 *)((long)ppuVar8 + -0x170) = 0x8d6b000;
                                  *(undefined8 *)((long)ppuVar8 + -0x168) = 0;
                                  if ((bRam0000000008d816e0 & 1) == 0) {
                                    func_0x03b38a70(PTR_DAT_08794310);
                                    func_0x03b38a70(PTR_DAT_08799b20);
                                    bRam0000000008d816e0 = 1;
                                  }
                                  puVar1 = PTR_DAT_08794310;
                                  if ((auVar38._0_8_ & 1) != 0) {
                                    return;
                                  }
                                  if (*(int *)(*(long *)PTR_DAT_08794310 + 0xe4) == 0) {
                                    func_0x03b38bec();
                                  }
                                  if (cRam0000000008d6bada == '\0') {
                                    func_0x03b38a70(PTR_DAT_08794310);
                                    cRam0000000008d6bada = '\x01';
                                  }
                                  lVar17 = *(long *)puVar1;
                                  if (*(int *)(lVar17 + 0xe4) == 0) {
                                    func_0x03b38bec();
                                    lVar17 = *(long *)puVar1;
                                  }
                                  plVar31 = *(long **)(*(long *)(lVar17 + 0xb8) + 8);
                                  if (plVar31 == (long *)0x0) {
                                    auVar37 = func_0x03b38d18();
                                    *(undefined1 **)((long)ppuVar8 + -0x1b0) =
                                         &il2cpp_UnityEngine_Debug__AssertFormat;
                                    *(undefined8 *)((long)ppuVar8 + -0x1a0) = 0;
                                    *(undefined8 *)((long)ppuVar8 + -0x198) = 0x8d6b000;
                                    *(undefined8 *)((long)ppuVar8 + -400) = 0;
                                    *(long *)((long)ppuVar8 + -0x188) = auVar38._8_8_;
                                    if ((bRam0000000008d816e1 & 1) == 0) {
                                      func_0x03b38a70(PTR_DAT_08794310);
                                      func_0x03b38a70(PTR_DAT_08799b20);
                                      bRam0000000008d816e1 = 1;
                                    }
                                    puVar1 = PTR_DAT_08794310;
                                    if ((auVar37._0_8_ & 1) != 0) {
                                      return;
                                    }
                                    if (*(int *)(*(long *)PTR_DAT_08794310 + 0xe4) == 0) {
                                      func_0x03b38bec();
                                    }
                                    if (cRam0000000008d6bada == '\0') {
                                      func_0x03b38a70(PTR_DAT_08794310);
                                      cRam0000000008d6bada = '\x01';
                                    }
                                    lVar17 = *(long *)puVar1;
                                    if (*(int *)(lVar17 + 0xe4) == 0) {
                                      func_0x03b38bec();
                                      lVar17 = *(long *)puVar1;
                                    }
                                    plVar31 = *(long **)(*(long *)(lVar17 + 0xb8) + 8);
                                    if (plVar31 == (long *)0x0) {
                                      uVar19 = func_0x03b38d18();
                                      puVar1 = PTR_DAT_08794310;
                                      *(undefined1 **)((long)ppuVar8 + -0x1d0) =
                                           &il2cpp_UnityEngine_Debug__LogAssertion;
                                      *(undefined8 *)((long)ppuVar8 + -0x1c8) = 0;
                                      *(long *)((long)ppuVar8 + -0x1c0) = auVar37._8_8_;
                                      *(long *)((long)ppuVar8 + -0x1b8) = lVar22;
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
                                      lVar17 = *(long *)puVar1;
                                      if (*(int *)(lVar17 + 0xe4) == 0) {
                                        func_0x03b38bec();
                                        lVar17 = *(long *)puVar1;
                                      }
                                      plVar31 = *(long **)(*(long *)(lVar17 + 0xb8) + 8);
                                      if (plVar31 == (long *)0x0) {
                                        auVar37 = func_0x03b38d18();
                                        puVar1 = PTR_DAT_08794310;
                                        *(undefined1 **)((long)ppuVar8 + -0x200) =
                                             &il2cpp_UnityEngine_Debug__LogAssertionFormat;
                                        *(undefined8 *)((long)ppuVar8 + -0x1f0) = 0x8d6b000;
                                        *(undefined8 *)((long)ppuVar8 + -0x1e8) = 0x8d6b000;
                                        *(undefined8 *)((long)ppuVar8 + -0x1e0) = 0;
                                        *(undefined8 *)((long)ppuVar8 + -0x1d8) = uVar19;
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
                                        lVar17 = *(long *)puVar1;
                                        if (*(int *)(lVar17 + 0xe4) == 0) {
                                          func_0x03b38bec();
                                          lVar17 = *(long *)puVar1;
                                        }
                                        plVar31 = *(long **)(*(long *)(lVar17 + 0xb8) + 8);
                                        if (plVar31 == (long *)0x0) {
                                          func_0x03b38d18();
                                          *(undefined1 **)((long)ppuVar8 + -0x210) =
                                               &il2cpp_UnityEngine_Debug__get_isDebugBuild;
                                          *(long *)((long)ppuVar8 + -0x208) = auVar37._8_8_;
                                          if (pcRam0000000008d816e8 == (code *)0x0) {
                                            pcRam0000000008d816e8 =
                                                 (code *)func_0x03b38a34(&UNK_0196d288);
                                          }
                    /* WARNING: Could not recover jumptable at 0x07b1aacc. Too many branches */
                    /* WARNING: Treating indirect jump as call */
                                          (*pcRam0000000008d816e8)();
                                          return;
                                        }
                                        lVar17 = *plVar31;
                                        uVar26 = (ulong)*(ushort *)(lVar17 + 0x12e);
                                        if (uVar26 != 0) {
                                          piVar28 = (int *)(*(long *)(lVar17 + 0xb0) + 8);
                                          do {
                                            if (*(long *)(piVar28 + -2) == *(long *)PTR_DAT_08799b20
                                               ) {
                                              puVar18 = (undefined8 *)
                                                        (lVar17 + (long)(*piVar28 + 0xe) * 0x10 +
                                                        0x138);
                                              goto LAB_07b1aa80;
                                            }
                                            uVar26 = uVar26 - 1;
                                            piVar28 = piVar28 + 4;
                                          } while (uVar26 != 0);
                                        }
                                        puVar18 = (undefined8 *)
                                                  func_0x03b70e70(plVar31,*(long *)PTR_DAT_08799b20,
                                                                  0xe);
LAB_07b1aa80:
                    /* WARNING: Could not recover jumptable at 0x07b1aaa0. Too many branches */
                    /* WARNING: Treating indirect jump as call */
                                        (*(code *)*puVar18)(plVar31,1,auVar37._0_8_,auVar37._8_8_,
                                                            puVar18[1]);
                                        return;
                                      }
                                      lVar17 = *plVar31;
                                      uVar26 = (ulong)*(ushort *)(lVar17 + 0x12e);
                                      if (uVar26 != 0) {
                                        piVar28 = (int *)(*(long *)(lVar17 + 0xb0) + 8);
                                        do {
                                          if (*(long *)(piVar28 + -2) == *(long *)PTR_DAT_08799b20)
                                          {
                                            puVar18 = (undefined8 *)
                                                      (lVar17 + (long)(*piVar28 + 7) * 0x10 + 0x138)
                                            ;
                                            goto LAB_07b1a970;
                                          }
                                          uVar26 = uVar26 - 1;
                                          piVar28 = piVar28 + 4;
                                        } while (uVar26 != 0);
                                      }
                                      puVar18 = (undefined8 *)
                                                func_0x03b70e70(plVar31,*(long *)PTR_DAT_08799b20,7)
                                      ;
LAB_07b1a970:
                    /* WARNING: Could not recover jumptable at 0x07b1a988. Too many branches */
                    /* WARNING: Treating indirect jump as call */
                                      (*(code *)*puVar18)(plVar31,1,uVar19,puVar18[1]);
                                      return;
                                    }
                                    lVar17 = *plVar31;
                                    uVar26 = (ulong)*(ushort *)(lVar17 + 0x12e);
                                    if (uVar26 != 0) {
                                      piVar28 = (int *)(*(long *)(lVar17 + 0xb0) + 8);
                                      do {
                                        if (*(long *)(piVar28 + -2) == *(long *)PTR_DAT_08799b20) {
                                          puVar18 = (undefined8 *)
                                                    (lVar17 + (long)(*piVar28 + 0xe) * 0x10 + 0x138)
                                          ;
                                          goto LAB_07b1a860;
                                        }
                                        uVar26 = uVar26 - 1;
                                        piVar28 = piVar28 + 4;
                                      } while (uVar26 != 0);
                                    }
                                    puVar18 = (undefined8 *)
                                              func_0x03b70e70(plVar31,*(long *)PTR_DAT_08799b20,0xe)
                                    ;
LAB_07b1a860:
                    /* WARNING: Could not recover jumptable at 0x07b1a880. Too many branches */
                    /* WARNING: Treating indirect jump as call */
                                    (*(code *)*puVar18)(plVar31,1,auVar37._8_8_,lVar22,puVar18[1]);
                                    return;
                                  }
                                  lVar17 = *plVar31;
                                  uVar26 = (ulong)*(ushort *)(lVar17 + 0x12e);
                                  if (uVar26 != 0) {
                                    piVar28 = (int *)(*(long *)(lVar17 + 0xb0) + 8);
                                    do {
                                      if (*(long *)(piVar28 + -2) == *(long *)PTR_DAT_08799b20) {
                                        puVar18 = (undefined8 *)
                                                  (lVar17 + (long)(*piVar28 + 7) * 0x10 + 0x138);
                                        goto LAB_07b1a738;
                                      }
                                      uVar26 = uVar26 - 1;
                                      piVar28 = piVar28 + 4;
                                    } while (uVar26 != 0);
                                  }
                                  puVar18 = (undefined8 *)
                                            func_0x03b70e70(plVar31,*(long *)PTR_DAT_08799b20,7);
LAB_07b1a738:
                    /* WARNING: Could not recover jumptable at 0x07b1a750. Too many branches */
                    /* WARNING: Treating indirect jump as call */
                                  (*(code *)*puVar18)(plVar31,1,auVar38._8_8_,puVar18[1]);
                                  return;
                                }
                                lVar17 = *plVar31;
                                uVar26 = (ulong)*(ushort *)(lVar17 + 0x12e);
                                uVar19 = *(undefined8 *)PTR_DAT_0883c4d8;
                                if (uVar26 != 0) {
                                  piVar28 = (int *)(*(long *)(lVar17 + 0xb0) + 8);
                                  do {
                                    if (*(long *)(piVar28 + -2) == *(long *)PTR_DAT_08799b20) {
                                      puVar18 = (undefined8 *)
                                                (lVar17 + (long)(*piVar28 + 7) * 0x10 + 0x138);
                                      goto LAB_07b1a61c;
                                    }
                                    uVar26 = uVar26 - 1;
                                    piVar28 = piVar28 + 4;
                                  } while (uVar26 != 0);
                                }
                                puVar18 = (undefined8 *)
                                          func_0x03b70e70(plVar31,*(long *)PTR_DAT_08799b20,7);
LAB_07b1a61c:
                    /* WARNING: Could not recover jumptable at 0x07b1a634. Too many branches */
                    /* WARNING: Treating indirect jump as call */
                                (*(code *)*puVar18)(plVar31,1,uVar19,puVar18[1]);
                                return;
                              }
                              lVar22 = *plVar31;
                              uVar26 = (ulong)*(ushort *)(lVar22 + 0x12e);
                              if (uVar26 != 0) {
                                piVar28 = (int *)(*(long *)(lVar22 + 0xb0) + 8);
                                do {
                                  if (*(long *)(piVar28 + -2) == *(long *)PTR_DAT_08799d60) {
                                    puVar18 = (undefined8 *)(lVar22 + (long)*piVar28 * 0x10 + 0x138)
                                    ;
                                    goto LAB_07b1a4e0;
                                  }
                                  uVar26 = uVar26 - 1;
                                  piVar28 = piVar28 + 4;
                                } while (uVar26 != 0);
                              }
                              puVar18 = (undefined8 *)
                                        func_0x03b70e70(plVar31,*(long *)PTR_DAT_08799d60,0);
LAB_07b1a4e0:
                    /* WARNING: Could not recover jumptable at 0x07b1a504. Too many branches */
                    /* WARNING: Treating indirect jump as call */
                              (*(code *)*puVar18)(plVar31,2,auVar37._0_8_,auVar37._8_8_,lVar17,
                                                  puVar18[1]);
                              return;
                            }
                            lVar17 = *plVar31;
                            uVar26 = (ulong)*(ushort *)(lVar17 + 0x12e);
                            if (uVar26 != 0) {
                              piVar28 = (int *)(*(long *)(lVar17 + 0xb0) + 8);
                              do {
                                if (*(long *)(piVar28 + -2) == *(long *)PTR_DAT_08799b20) {
                                  puVar18 = (undefined8 *)
                                            (lVar17 + (long)(*piVar28 + 0xe) * 0x10 + 0x138);
                                  goto LAB_07b1a3c8;
                                }
                                uVar26 = uVar26 - 1;
                                piVar28 = piVar28 + 4;
                              } while (uVar26 != 0);
                            }
                            puVar18 = (undefined8 *)
                                      func_0x03b70e70(plVar31,*(long *)PTR_DAT_08799b20,0xe);
LAB_07b1a3c8:
                    /* WARNING: Could not recover jumptable at 0x07b1a3e8. Too many branches */
                    /* WARNING: Treating indirect jump as call */
                            (*(code *)*puVar18)(plVar31,2,auVar38._0_8_,auVar38._8_8_,puVar18[1]);
                            return;
                          }
                          lVar17 = *plVar31;
                          uVar26 = (ulong)*(ushort *)(lVar17 + 0x12e);
                          if (uVar26 != 0) {
                            piVar28 = (int *)(*(long *)(lVar17 + 0xb0) + 8);
                            do {
                              if (*(long *)(piVar28 + -2) == *(long *)PTR_DAT_08799b20) {
                                puVar18 = (undefined8 *)
                                          (lVar17 + (long)(*piVar28 + 8) * 0x10 + 0x138);
                                goto LAB_07b1a2b0;
                              }
                              uVar26 = uVar26 - 1;
                              piVar28 = piVar28 + 4;
                            } while (uVar26 != 0);
                          }
                          puVar18 = (undefined8 *)
                                    func_0x03b70e70(plVar31,*(long *)PTR_DAT_08799b20,8);
LAB_07b1a2b0:
                    /* WARNING: Could not recover jumptable at 0x07b1a2d0. Too many branches */
                    /* WARNING: Treating indirect jump as call */
                          (*(code *)*puVar18)(plVar31,2,auVar37._0_8_,auVar37._8_8_,puVar18[1]);
                          return;
                        }
                        lVar17 = *plVar31;
                        uVar26 = (ulong)*(ushort *)(lVar17 + 0x12e);
                        if (uVar26 != 0) {
                          piVar28 = (int *)(*(long *)(lVar17 + 0xb0) + 8);
                          do {
                            if (*(long *)(piVar28 + -2) == *(long *)PTR_DAT_08799d60) {
                              puVar18 = (undefined8 *)(lVar17 + (long)*piVar28 * 0x10 + 0x138);
                              goto LAB_07b1a194;
                            }
                            uVar26 = uVar26 - 1;
                            piVar28 = piVar28 + 4;
                          } while (uVar26 != 0);
                        }
                        puVar18 = (undefined8 *)func_0x03b70e70(plVar31,*(long *)PTR_DAT_08799d60,0)
                        ;
LAB_07b1a194:
                    /* WARNING: Could not recover jumptable at 0x07b1a1b8. Too many branches */
                    /* WARNING: Treating indirect jump as call */
                        (*(code *)*puVar18)(plVar31,0,auVar38._0_8_,auVar38._8_8_,lVar22,puVar18[1])
                        ;
                        return;
                      }
                      lVar17 = *plVar31;
                      uVar26 = (ulong)*(ushort *)(lVar17 + 0x12e);
                      if (uVar26 != 0) {
                        piVar28 = (int *)(*(long *)(lVar17 + 0xb0) + 8);
                        do {
                          if (*(long *)(piVar28 + -2) == *(long *)PTR_DAT_08799b20) {
                            puVar18 = (undefined8 *)(lVar17 + (long)(*piVar28 + 0xe) * 0x10 + 0x138)
                            ;
                            goto LAB_07b1a07c;
                          }
                          uVar26 = uVar26 - 1;
                          piVar28 = piVar28 + 4;
                        } while (uVar26 != 0);
                      }
                      puVar18 = (undefined8 *)func_0x03b70e70(plVar31,*(long *)PTR_DAT_08799b20,0xe)
                      ;
LAB_07b1a07c:
                    /* WARNING: Could not recover jumptable at 0x07b1a09c. Too many branches */
                    /* WARNING: Treating indirect jump as call */
                      (*(code *)*puVar18)(plVar31,0,auVar37._0_8_,auVar37._8_8_,puVar18[1]);
                      return;
                    }
                    lVar17 = *plVar31;
                    uVar26 = (ulong)*(ushort *)(lVar17 + 0x12e);
                    if (uVar26 != 0) {
                      piVar28 = (int *)(*(long *)(lVar17 + 0xb0) + 8);
                      do {
                        if (*(long *)(piVar28 + -2) == *(long *)PTR_DAT_08799b20) {
                          puVar18 = (undefined8 *)(lVar17 + (long)(*piVar28 + 8) * 0x10 + 0x138);
                          goto LAB_07b19f64;
                        }
                        uVar26 = uVar26 - 1;
                        piVar28 = piVar28 + 4;
                      } while (uVar26 != 0);
                    }
                    puVar18 = (undefined8 *)func_0x03b70e70(plVar31,*(long *)PTR_DAT_08799b20,8);
LAB_07b19f64:
                    /* WARNING: Could not recover jumptable at 0x07b19f84. Too many branches */
                    /* WARNING: Treating indirect jump as call */
                    (*(code *)*puVar18)(plVar31,0,auVar38._0_8_,auVar38._8_8_,puVar18[1]);
                    return;
                  }
                  lVar17 = *plVar31;
                  uVar26 = (ulong)*(ushort *)(lVar17 + 0x12e);
                  if (uVar26 != 0) {
                    piVar28 = (int *)(*(long *)(lVar17 + 0xb0) + 8);
                    do {
                      if (*(long *)(piVar28 + -2) == *(long *)PTR_DAT_08799b20) {
                        puVar18 = (undefined8 *)(lVar17 + (long)(*piVar28 + 7) * 0x10 + 0x138);
                        goto LAB_07b19e54;
                      }
                      uVar26 = uVar26 - 1;
                      piVar28 = piVar28 + 4;
                    } while (uVar26 != 0);
                  }
                  puVar18 = (undefined8 *)func_0x03b70e70(plVar31,*(long *)PTR_DAT_08799b20,7);
LAB_07b19e54:
                    /* WARNING: Could not recover jumptable at 0x07b19e6c. Too many branches */
                    /* WARNING: Treating indirect jump as call */
                  (*(code *)*puVar18)(plVar31,0,auVar37._0_8_,puVar18[1]);
                  return;
                }
              }
            }
          }
        }
      }
      func_0x03b38d20();
    }
    func_0x03b38d18();
    return;
  }
  func_0x03b38d18();
  puVar1 = PTR_DAT_087a6ec0;
  pcStack_60 = il2cpp_Analytics__SetFreshInstallParameters;
  plVar29 = (long *)0x8d6d000;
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
  uStack_70 = 0;
  plStack_68 = (long *)0x0;
  uStack_78 = 0;
  if (*(int *)(*(long *)puVar1 + 0xe4) == 0) {
    func_0x03b38bec();
  }
  if (cRam0000000008d6d55e == '\0') {
    func_0x03b38a70(PTR_DAT_087a6ec0);
    cRam0000000008d6d55e = '\x01';
  }
  lVar17 = *(long *)puVar1;
  if (*(int *)(lVar17 + 0xe4) == 0) {
    func_0x03b38bec();
    lVar17 = *(long *)puVar1;
  }
  if (**(long **)(lVar17 + 0xb8) != 0) {
    plVar30 = *(long **)(**(long **)(lVar17 + 0xb8) + 0x100);
    plVar29 = (long *)0x0;
    if (plVar30 != (long *)0x0) {
      lVar17 = *plVar30;
      uVar26 = (ulong)*(ushort *)(lVar17 + 0x12e);
      if (uVar26 != 0) {
        piVar28 = (int *)(*(long *)(lVar17 + 0xb0) + 8);
        do {
          if (*(long *)(piVar28 + -2) == *(long *)PTR_DAT_087a11c0) {
            puVar18 = (undefined8 *)(lVar17 + (long)*piVar28 * 0x10 + 0x138);
            goto LAB_03ed0f44;
          }
          uVar26 = uVar26 - 1;
          piVar28 = piVar28 + 4;
        } while (uVar26 != 0);
      }
      puVar18 = (undefined8 *)func_0x03b70e70(plVar30,*(long *)PTR_DAT_087a11c0,0);
LAB_03ed0f44:
      auVar37 = (*(code *)*puVar18)(plVar30,puVar18[1]);
      puVar2 = PTR_DAT_08799d10;
      if ((auVar37._0_8_ & 0xff) == 0) {
        return;
      }
      if (*(int *)(*(long *)PTR_DAT_087956b8 + 0xe4) == 0) {
        func_0x03b38bec();
      }
      puVar3 = PTR_DAT_087a6ff8;
      plVar29 = (long *)func_0x08156ab4(auVar37._8_8_,1,0);
      auStack_90._8_8_ = 0;
      plStack_80 = (long *)0x0;
      func_0x08159f34(auStack_90 + 8,plVar29,0);
      plStack_68 = plStack_80;
      uStack_70 = auStack_90._8_8_;
      if (*(int *)(*(long *)puVar2 + 0xe4) == 0) {
        func_0x03b38bec();
      }
      unaff_x23 = (long *)PTR_DAT_087a7328;
      uStack_78 = func_0x0815c708(&uStack_70,0);
      plVar31 = (long *)func_0x08175228(&uStack_78,0);
      if (*(int *)(*(long *)puVar3 + 0xe4) == 0) {
        func_0x03b38bec(*(long *)puVar3);
      }
      func_0x045175b8(*unaff_x23,plVar31,0);
      if (*(int *)(*(long *)puVar1 + 0xe4) == 0) {
        func_0x03b38bec();
      }
      if (cRam0000000008d6d55e == '\0') {
        func_0x03b38a70(PTR_DAT_087a6ec0);
        cRam0000000008d6d55e = '\x01';
      }
      lVar17 = *(long *)puVar1;
      if (*(int *)(lVar17 + 0xe4) == 0) {
        func_0x03b38bec();
        lVar17 = *(long *)puVar1;
      }
      if (**(long **)(lVar17 + 0xb8) != 0) {
        plVar30 = *(long **)(**(long **)(lVar17 + 0xb8) + 0x58);
        plVar31 = (long *)0x0;
        if (plVar30 != (long *)0x0) {
          lVar17 = *plVar30;
          uVar26 = (ulong)*(ushort *)(lVar17 + 0x12e);
          if (uVar26 != 0) {
            piVar28 = (int *)(*(long *)(lVar17 + 0xb0) + 8);
            do {
              if (*(long *)(piVar28 + -2) == *(long *)PTR_DAT_087a6f58) {
                puVar18 = (undefined8 *)(lVar17 + (long)(*piVar28 + 3) * 0x10 + 0x138);
                goto LAB_03ed10bc;
              }
              uVar26 = uVar26 - 1;
              piVar28 = piVar28 + 4;
            } while (uVar26 != 0);
          }
          puVar18 = (undefined8 *)func_0x03b70e70(plVar30,*(long *)PTR_DAT_087a6f58,3);
LAB_03ed10bc:
          (*(code *)*puVar18)(plVar30,plVar29,puVar18[1]);
          return;
        }
      }
    }
  }
  func_0x03b38d18();
  plVar30 = (long *)PTR_DAT_087a6ec0;
  puVar3 = PTR_DAT_087949e8;
  puVar2 = PTR_DAT_087949e0;
  ppcVar9 = &pcStack_c0;
  pcStack_c0 = il2cpp_Analytics__SendStateReceived;
  plStack_b0 = (long *)0x8d6d000;
  plStack_a8 = (long *)puVar1;
  plVar32 = (long *)0x8d6d000;
  plStack_a0 = plVar31;
  plStack_98 = plVar29;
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
  plVar31 = (long *)func_0x03b38d08(*(undefined8 *)puVar3);
  func_0x066f6910(plVar31,*(undefined8 *)puVar2);
  if (*(int *)(*plVar30 + 0xe4) == 0) {
    func_0x03b38bec();
  }
  plVar29 = (long *)0x8d6d000;
  if (cRam0000000008d6d55e == '\0') {
    func_0x03b38a70(PTR_DAT_087a6ec0);
    cRam0000000008d6d55e = '\x01';
  }
  lVar17 = *plVar30;
  if (*(int *)(lVar17 + 0xe4) == 0) {
    func_0x03b38bec();
    lVar17 = *plVar30;
  }
  if (**(long **)(lVar17 + 0xb8) != 0) {
    plVar32 = *(long **)(**(long **)(lVar17 + 0xb8) + 0x78);
    if (cRam0000000008d6d55e == '\0') {
      func_0x03b38a70(plVar30);
      lVar17 = *plVar30;
      cRam0000000008d6d55e = '\x01';
    }
    if (*(int *)(lVar17 + 0xe4) == 0) {
      func_0x03b38bec();
      lVar17 = *plVar30;
    }
    if ((**(long **)(lVar17 + 0xb8) != 0) &&
       (plVar30 = *(long **)(**(long **)(lVar17 + 0xb8) + 0x68), plVar30 != (long *)0x0)) {
      lVar17 = *plVar30;
      uVar26 = (ulong)*(ushort *)(lVar17 + 0x12e);
      if (uVar26 != 0) {
        piVar28 = (int *)(*(long *)(lVar17 + 0xb0) + 8);
        do {
          if (*(long *)(piVar28 + -2) == *(long *)PTR_DAT_087a0638) {
            puVar18 = (undefined8 *)(lVar17 + (long)(*piVar28 + 3) * 0x10 + 0x138);
            goto LAB_03ed127c;
          }
          uVar26 = uVar26 - 1;
          piVar28 = piVar28 + 4;
        } while (uVar26 != 0);
      }
      puVar18 = (undefined8 *)func_0x03b70e70(plVar30,*(long *)PTR_DAT_087a0638,3);
LAB_03ed127c:
      plVar21 = (long *)(*(code *)*puVar18)(plVar30,puVar18[1]);
      if (plVar32 != (long *)0x0) {
        lVar17 = *plVar32;
        uVar26 = (ulong)*(ushort *)(lVar17 + 0x12e);
        if (uVar26 != 0) {
          piVar28 = (int *)(*(long *)(lVar17 + 0xb0) + 8);
          do {
            if (*(long *)(piVar28 + -2) == *(long *)PTR_DAT_087a7100) {
              puVar18 = (undefined8 *)(lVar17 + (long)(*piVar28 + 2) * 0x10 + 0x138);
              goto LAB_03ed12e8;
            }
            uVar26 = uVar26 - 1;
            piVar28 = piVar28 + 4;
          } while (uVar26 != 0);
        }
        puVar18 = (undefined8 *)func_0x03b70e70(plVar32,*(long *)PTR_DAT_087a7100,2);
LAB_03ed12e8:
        uVar19 = (*(code *)*puVar18)(plVar32,plVar21,puVar18[1]);
        puVar1 = PTR_DAT_087a7338;
        plVar30 = plVar21;
        if (plVar31 != (long *)0x0) {
          in_x3 = *(undefined8 *)PTR_DAT_08794a00;
          func_0x066f76a8(plVar31,*(undefined8 *)PTR_DAT_087a7330,uVar19);
          auVar38._8_8_ = plVar31;
          auVar38._0_8_ = *(undefined8 *)puVar1;
          ppcVar9 = (code **)auStack_90;
          plVar31 = plStack_98;
          plVar32 = plStack_a0;
          plVar30 = plStack_a8;
          plVar29 = plStack_b0;
          pcVar35 = pcStack_c0;
          goto code_r0x03ed1344;
        }
      }
    }
  }
  pcVar35 = il2cpp_Analytics__SendAdjustEvent;
  auVar38 = func_0x03b38d18();
code_r0x03ed1344:
  puVar1 = PTR_DAT_087a6ec0;
  *(code **)((long)ppcVar9 + -0x30) = pcVar35;
  *(long **)((long)ppcVar9 + -0x20) = plVar29;
  *(long **)((long)ppcVar9 + -0x18) = plVar30;
  *(long **)((long)ppcVar9 + -0x10) = plVar32;
  *(long **)((long)ppcVar9 + -8) = plVar31;
  if ((bRam0000000008d6d47e & 1) == 0) {
    func_0x03b38a70(PTR_DAT_087a6ec0);
    bRam0000000008d6d47e = 1;
  }
  if (*(int *)(*(long *)puVar1 + 0xe4) == 0) {
    func_0x03b38bec();
  }
  uVar33 = 0;
  uVar19 = *(undefined8 *)((long)ppcVar9 + -0x10);
  uVar34 = *(undefined8 *)((long)ppcVar9 + -8);
  uVar20 = *(undefined8 *)((long)ppcVar9 + -0x20);
  uVar26 = *(ulong *)((long)ppcVar9 + -0x18);
  uVar24 = *(undefined8 *)((long)ppcVar9 + -0x30);
  ppuVar8 = ppcVar9;
il2cpp_Analytics__AdjustProductEvent:
  puVar1 = PTR_DAT_087a6ec0;
  lVar17 = auVar38._8_8_;
  uVar15 = auVar38._0_8_;
  *(undefined8 *)((long)ppuVar8 + -0x60) = uVar24;
  *(undefined **)((long)ppuVar8 + -0x50) = unaff_x28;
  *(undefined **)((long)ppuVar8 + -0x48) = unaff_x27;
  *(code **)((long)ppuVar8 + -0x40) = unaff_x26;
  *(undefined8 *)((long)ppuVar8 + -0x38) = unaff_x25;
  *(long **)((long)ppuVar8 + -0x30) = unaff_x24;
  *(long **)((long)ppuVar8 + -0x28) = unaff_x23;
  *(undefined8 *)((long)ppuVar8 + -0x20) = uVar20;
  *(ulong *)((long)ppuVar8 + -0x18) = uVar26;
  *(undefined8 *)((long)ppuVar8 + -0x10) = uVar19;
  *(undefined8 *)((long)ppuVar8 + -8) = uVar34;
  plVar31 = (long *)0x8d6d000;
  uVar26 = uVar33;
  uVar19 = in_x3;
  uVar27 = in_x4;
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
    uVar19 = in_x3;
    uVar27 = in_x4;
  }
  if (*(int *)(*(long *)puVar1 + 0xe4) == 0) {
    func_0x03b38bec();
  }
  if (cRam0000000008d6d55e == '\0') {
    func_0x03b38a70(PTR_DAT_087a6ec0);
    cRam0000000008d6d55e = '\x01';
  }
  lVar22 = *(long *)puVar1;
  if (*(int *)(lVar22 + 0xe4) == 0) {
    func_0x03b38bec();
    lVar22 = *(long *)puVar1;
  }
  if (**(long **)(lVar22 + 0xb8) == 0) {
    lVar22 = *(long *)PTR_DAT_087a7048;
    uVar27 = func_0x07ffaf68(*(undefined8 *)PTR_DAT_087a7050,uVar15,lVar22,0);
    puVar1 = PTR_DAT_08794310;
    uVar26 = *(ulong *)((long)ppuVar8 + -0x20);
    uVar33 = *(ulong *)((long)ppuVar8 + -0x28);
    *(undefined8 *)((long)ppuVar8 + -0x20) = *(undefined8 *)((long)ppuVar8 + -0x60);
    *(undefined8 *)((long)ppuVar8 + -0x18) = *(undefined8 *)((long)ppuVar8 + -0x18);
    *(undefined8 *)((long)ppuVar8 + -0x10) = *(undefined8 *)((long)ppuVar8 + -0x10);
    *(undefined8 *)((long)ppuVar8 + -8) = *(undefined8 *)((long)ppuVar8 + -8);
    if ((bRam0000000008d6c43c & 1) == 0) {
      func_0x03b38a70(PTR_DAT_08794310,0);
      bRam0000000008d6c43c = 1;
    }
    if (*(int *)(*(long *)puVar1 + 0xe4) == 0) {
      func_0x03b38bec();
    }
    plVar29 = *(long **)((long)ppuVar8 + -0x10);
    lVar17 = *(long *)((long)ppuVar8 + -8);
    auVar37._8_8_ = 0;
    auVar37._0_8_ = uVar27;
    puVar36 = *(undefined1 **)((long)ppuVar8 + -0x20);
    uVar19 = *(undefined8 *)((long)ppuVar8 + -0x18);
    goto il2cpp_UnityEngine_Debug__LogError;
  }
  if (*(int *)(lVar22 + 0xe4) == 0) {
    func_0x03b38bec();
  }
  if (cRam0000000008d6d55e == '\0') {
    func_0x03b38a70(PTR_DAT_087a6ec0);
    cRam0000000008d6d55e = '\x01';
  }
  lVar22 = *(long *)puVar1;
  if (*(int *)(lVar22 + 0xe4) == 0) {
    func_0x03b38bec();
    lVar22 = *(long *)puVar1;
  }
  puVar2 = PTR_DAT_087a14a0;
  if (**(long **)(lVar22 + 0xb8) != 0) {
    plVar29 = *(long **)(**(long **)(lVar22 + 0xb8) + 0x10);
    plVar31 = (long *)0x0;
    if (plVar29 != (long *)0x0) {
      lVar22 = *plVar29;
      uVar25 = (ulong)*(ushort *)(lVar22 + 0x12e);
      if (uVar25 != 0) {
        piVar28 = (int *)(*(long *)(lVar22 + 0xb0) + 8);
        do {
          if (*(long *)(piVar28 + -2) == *(long *)PTR_DAT_087a14a0) {
            puVar18 = (undefined8 *)(lVar22 + (long)(*piVar28 + 4) * 0x10 + 0x138);
            goto LAB_03ecbdc8;
          }
          uVar25 = uVar25 - 1;
          piVar28 = piVar28 + 4;
        } while (uVar25 != 0);
      }
      uVar26 = 4;
      puVar18 = (undefined8 *)func_0x03b70e70(plVar29);
LAB_03ecbdc8:
      uVar10 = (*(code *)*puVar18)(plVar29,puVar18[1]);
      plVar31 = (long *)(ulong)uVar10;
      if (cRam0000000008d6d55e == '\0') {
        func_0x03b38a70(PTR_DAT_087a6ec0);
        cRam0000000008d6d55e = '\x01';
      }
      lVar22 = *(long *)puVar1;
      if (*(int *)(lVar22 + 0xe4) == 0) {
        func_0x03b38bec();
        lVar22 = *(long *)puVar1;
      }
      unaff_x27 = puVar2;
      if (**(long **)(lVar22 + 0xb8) != 0) {
        plVar29 = *(long **)(**(long **)(lVar22 + 0xb8) + 0x80);
        unaff_x23 = (long *)0x0;
        if (plVar29 != (long *)0x0) {
          lVar22 = *plVar29;
          uVar26 = (ulong)*(ushort *)(lVar22 + 0x12e);
          if (uVar26 != 0) {
            piVar28 = (int *)(*(long *)(lVar22 + 0xb0) + 8);
            do {
              if (*(long *)(piVar28 + -2) == *(long *)PTR_DAT_087a7020) {
                puVar18 = (undefined8 *)(lVar22 + (long)*piVar28 * 0x10 + 0x138);
                goto LAB_03ecbe70;
              }
              uVar26 = uVar26 - 1;
              piVar28 = piVar28 + 4;
            } while (uVar26 != 0);
          }
          puVar18 = (undefined8 *)func_0x03b70e70(plVar29,*(long *)PTR_DAT_087a7020,0);
LAB_03ecbe70:
          uVar26 = puVar18[1];
          uVar11 = (*(code *)*puVar18)(plVar29,uVar15);
          unaff_x23 = (long *)(ulong)uVar11;
          if (cRam0000000008d6d55e == '\0') {
            func_0x03b38a70(PTR_DAT_087a6ec0);
            cRam0000000008d6d55e = '\x01';
          }
          lVar22 = *(long *)puVar1;
          if (*(int *)(lVar22 + 0xe4) == 0) {
            func_0x03b38bec();
            lVar22 = *(long *)puVar1;
          }
          puVar3 = PTR_DAT_087a7000;
          if (**(long **)(lVar22 + 0xb8) != 0) {
            unaff_x24 = (long *)il2cpp_Analytics__get_EventsWhitelist();
            uVar20 = func_0x03d8829c(uVar15,0);
            uVar26 = *(ulong *)puVar3;
            uVar25 = func_0x04a30fe4(unaff_x24,uVar20);
            unaff_x28 = puVar3;
            if ((uVar25 & 1) == 0) {
              if (*(int *)(*(long *)puVar1 + 0xe4) == 0) {
                func_0x03b38bec();
              }
              if (cRam0000000008d6d55e == '\0') {
                func_0x03b38a70(PTR_DAT_087a6ec0);
                cRam0000000008d6d55e = '\x01';
              }
              lVar22 = *(long *)puVar1;
              if (*(int *)(lVar22 + 0xe4) == 0) {
                func_0x03b38bec();
                lVar22 = *(long *)puVar1;
              }
              if ((**(long **)(lVar22 + 0xb8) == 0) ||
                 (unaff_x24 = *(long **)(**(long **)(lVar22 + 0xb8) + 200), unaff_x24 == (long *)0x0
                 )) goto LAB_03ecc454;
              lVar22 = *unaff_x24;
              uVar25 = (ulong)*(ushort *)(lVar22 + 0x12e);
              if (uVar25 != 0) {
                piVar28 = (int *)(*(long *)(lVar22 + 0xb0) + 8);
                do {
                  if (*(long *)(piVar28 + -2) == *(long *)PTR_DAT_087a7010) {
                    puVar18 = (undefined8 *)(lVar22 + (long)(*piVar28 + 2) * 0x10 + 0x138);
                    goto LAB_03ecbfa4;
                  }
                  uVar25 = uVar25 - 1;
                  piVar28 = piVar28 + 4;
                } while (uVar25 != 0);
              }
              uVar26 = 2;
              puVar18 = (undefined8 *)func_0x03b70e70(unaff_x24);
LAB_03ecbfa4:
              uVar12 = (*(code *)*puVar18)(unaff_x24,puVar18[1]);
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
            if (lVar17 == 0) {
              lVar17 = func_0x03b38d08(*(undefined8 *)PTR_DAT_087949e8);
              func_0x066f6910(lVar17,*(undefined8 *)PTR_DAT_087949e0);
            }
            if (*(int *)(*(long *)puVar1 + 0xe4) == 0) {
              func_0x03b38bec();
            }
            if (cRam0000000008d6d55e == '\0') {
              func_0x03b38a70(PTR_DAT_087a6ec0);
              cRam0000000008d6d55e = '\x01';
            }
            lVar22 = *(long *)puVar1;
            if (*(int *)(lVar22 + 0xe4) == 0) {
              func_0x03b38bec();
              lVar22 = *(long *)puVar1;
            }
            if ((**(long **)(lVar22 + 0xb8) != 0) &&
               (plVar31 = *(long **)(**(long **)(lVar22 + 0xb8) + 0x88), plVar31 != (long *)0x0)) {
              lVar22 = *plVar31;
              uVar25 = (ulong)*(ushort *)(lVar22 + 0x12e);
              if (uVar25 != 0) {
                piVar28 = (int *)(*(long *)(lVar22 + 0xb0) + 8);
                do {
                  if (*(long *)(piVar28 + -2) == *(long *)PTR_DAT_087a7028) {
                    puVar18 = (undefined8 *)(lVar22 + (long)*piVar28 * 0x10 + 0x138);
                    goto LAB_03ecc094;
                  }
                  uVar25 = uVar25 - 1;
                  piVar28 = piVar28 + 4;
                } while (uVar25 != 0);
              }
              uVar26 = 0;
              puVar18 = (undefined8 *)func_0x03b70e70(plVar31);
LAB_03ecc094:
              uVar20 = (*(code *)*puVar18)(plVar31,puVar18[1]);
              uVar13 = func_0x03d97850(uVar20,0);
              *(undefined4 *)((long)ppuVar8 + -0x54) = uVar13;
              uVar25 = func_0x03b38bf4(*(undefined8 *)(PTR_DAT_08794570 + 0x48),
                                       (undefined1 *)((long)ppuVar8 + -0x54));
              puVar3 = PTR_DAT_08799a00;
              if (lVar17 != 0) {
                uVar19 = *(undefined8 *)PTR_DAT_08799a00;
                func_0x066f7694(lVar17,*(undefined8 *)PTR_DAT_087a7068);
                uVar26 = uVar25;
                if (cRam0000000008d6d55e == '\0') {
                  func_0x03b38a70(PTR_DAT_087a6ec0);
                  cRam0000000008d6d55e = '\x01';
                  uVar26 = uVar25;
                }
                lVar22 = *(long *)puVar1;
                if (*(int *)(lVar22 + 0xe4) == 0) {
                  func_0x03b38bec();
                  lVar22 = *(long *)puVar1;
                }
                unaff_x23 = (long *)puVar3;
                if ((**(long **)(lVar22 + 0xb8) != 0) &&
                   (plVar31 = *(long **)(**(long **)(lVar22 + 0xb8) + 0x90), plVar31 != (long *)0x0)
                   ) {
                  lVar22 = *plVar31;
                  uVar26 = (ulong)*(ushort *)(lVar22 + 0x12e);
                  if (uVar26 != 0) {
                    piVar28 = (int *)(*(long *)(lVar22 + 0xb0) + 8);
                    do {
                      if (*(long *)(piVar28 + -2) == *(long *)PTR_DAT_087a7018) {
                        puVar18 = (undefined8 *)(lVar22 + (long)(*piVar28 + 2) * 0x10 + 0x138);
                        goto LAB_03ecc188;
                      }
                      uVar26 = uVar26 - 1;
                      piVar28 = piVar28 + 4;
                    } while (uVar26 != 0);
                  }
                  puVar18 = (undefined8 *)func_0x03b70e70(plVar31,*(long *)PTR_DAT_087a7018,2);
LAB_03ecc188:
                  uVar26 = (*(code *)*puVar18)(plVar31,puVar18[1]);
                  uVar19 = *(undefined8 *)puVar3;
                  func_0x066f7694(lVar17,*(undefined8 *)PTR_DAT_087a7060);
                  if (cRam0000000008d6d55e == '\0') {
                    func_0x03b38a70(PTR_DAT_087a6ec0);
                    cRam0000000008d6d55e = '\x01';
                  }
                  lVar22 = *(long *)puVar1;
                  if (*(int *)(lVar22 + 0xe4) == 0) {
                    func_0x03b38bec();
                    lVar22 = *(long *)puVar1;
                  }
                  if (**(long **)(lVar22 + 0xb8) != 0) {
                    plVar29 = *(long **)(**(long **)(lVar22 + 0xb8) + 0x98);
                    plVar31 = (long *)0x0;
                    if (plVar29 != (long *)0x0) {
                      lVar22 = *plVar29;
                      uVar25 = (ulong)*(ushort *)(lVar22 + 0x12e);
                      if (uVar25 != 0) {
                        piVar28 = (int *)(*(long *)(lVar22 + 0xb0) + 8);
                        do {
                          if (*(long *)(piVar28 + -2) == *(long *)PTR_DAT_087a7008) {
                            puVar18 = (undefined8 *)(lVar22 + (long)(*piVar28 + 1) * 0x10 + 0x138);
                            goto LAB_03ecc24c;
                          }
                          uVar25 = uVar25 - 1;
                          piVar28 = piVar28 + 4;
                        } while (uVar25 != 0);
                      }
                      uVar26 = 1;
                      puVar18 = (undefined8 *)func_0x03b70e70(plVar29);
LAB_03ecc24c:
                      uVar25 = (*(code *)*puVar18)(plVar29,puVar18[1]);
                      uVar16 = func_0x07ffa468(uVar25,0);
                      if ((uVar16 & 1) == 0) {
                        uVar19 = *(undefined8 *)puVar3;
                        func_0x066f7694(lVar17,*(undefined8 *)PTR_DAT_087a7038);
                        uVar26 = uVar25;
                      }
                      plVar31 = (long *)func_0x03b38d08(*(undefined8 *)PTR_DAT_087949e8);
                      func_0x066f6910(plVar31,*(undefined8 *)PTR_DAT_087949e0);
                      puVar3 = PTR_DAT_08794a00;
                      if (plVar31 != (long *)0x0) {
                        func_0x066f76a8(plVar31,*(undefined8 *)PTR_DAT_087a7070,uVar15,
                                        *(undefined8 *)PTR_DAT_08794a00);
                        if (*(int *)(*(long *)puVar1 + 0xe4) == 0) {
                          func_0x03b38bec();
                        }
                        uVar19 = il2cpp_Analytics__CreateAdjustProductEventData(lVar17);
                        uVar26 = func_0x077a2174(uVar19,0);
                        uVar19 = *(undefined8 *)puVar3;
                        func_0x066f76a8(plVar31,*(undefined8 *)PTR_DAT_087a7030);
                        if (cRam0000000008d6d55e == '\0') {
                          func_0x03b38a70(PTR_DAT_087a6ec0);
                          cRam0000000008d6d55e = '\x01';
                        }
                        lVar22 = *(long *)puVar1;
                        if (*(int *)(lVar22 + 0xe4) == 0) {
                          func_0x03b38bec();
                          lVar22 = *(long *)puVar1;
                        }
                        unaff_x23 = (long *)puVar3;
                        if (**(long **)(lVar22 + 0xb8) != 0) {
                          plVar29 = *(long **)(**(long **)(lVar22 + 0xb8) + 0x10);
                          lVar17 = 0;
                          if (plVar29 != (long *)0x0) goto code_r0x03ecc350;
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
  auVar37 = func_0x03b38d18();
  unaff_x26 = (code *)PTR_DAT_087949e8;
  puVar2 = PTR_DAT_087949e0;
  uVar20 = auVar37._8_8_;
  plVar29 = auVar37._0_8_;
  *(undefined8 *)((long)ppuVar8 + -0xc0) = unaff_x29;
  *(code **)((long)ppuVar8 + -0xb8) = il2cpp_Analytics__InAppPurchaseContentApplied;
  *(undefined **)((long)ppuVar8 + -0xb0) = unaff_x28;
  *(undefined **)((long)ppuVar8 + -0xa8) = unaff_x27;
  *(undefined8 *)((long)ppuVar8 + -0xa0) = 0x8d6d000;
  *(undefined **)((long)ppuVar8 + -0x98) = puVar1;
  *(long **)((long)ppuVar8 + -0x90) = unaff_x24;
  *(long **)((long)ppuVar8 + -0x88) = unaff_x23;
  *(long **)((long)ppuVar8 + -0x80) = plVar31;
  *(long *)((long)ppuVar8 + -0x78) = lVar17;
  *(ulong *)((long)ppuVar8 + -0x70) = uVar33;
  *(undefined8 *)((long)ppuVar8 + -0x68) = uVar15;
  unaff_x25 = 0x8d6d000;
  in_x3 = uVar19;
  in_x4 = uVar27;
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
  if ((plVar29 == (long *)0x0) ||
     (uVar24 = (**(code **)(*plVar29 + 0x168))(plVar29,*(undefined8 *)(*plVar29 + 0x170)),
     puVar6 = PTR_DAT_087a7078, puVar5 = PTR_DAT_087a6fe8, puVar4 = PTR_DAT_087a6fd8,
     puVar3 = PTR_DAT_087a6f90, puVar2 = PTR_DAT_087a6ec0, puVar1 = PTR_DAT_08794a00,
     unaff_x23 == (long *)0x0)) {
    func_0x03b38d18();
    puVar1 = PTR_DAT_087a6ec0;
    puVar7 = (undefined8 *)((long)ppuVar8 + -0xe0);
    *(code **)((long)ppuVar8 + -0xe0) = il2cpp_Analytics__InAppPurchaseRestored;
    *(undefined8 *)((long)ppuVar8 + -0xd0) = uVar19;
    *(ulong *)((long)ppuVar8 + -200) = uVar27 & 0xffffffff;
    if ((bRam0000000008d6d44b & 1) == 0) {
      func_0x03b38a70(PTR_DAT_087a6ec0);
      func_0x03b38a70(PTR_DAT_087a7080);
      bRam0000000008d6d44b = 1;
    }
    puVar2 = PTR_DAT_087a7080;
    if (*(int *)(*(long *)puVar1 + 0xe4) == 0) {
      func_0x03b38bec();
    }
    uVar19 = *(undefined8 *)((long)ppuVar8 + -0xd0);
    uVar34 = *(undefined8 *)((long)ppuVar8 + -200);
    auVar38._8_8_ = 0;
    auVar38._0_8_ = *(ulong *)puVar2;
    uVar33 = 0;
    ppuVar8 = (undefined1 **)((long)ppuVar8 + -0xc0);
    uVar24 = *puVar7;
    unaff_x24 = plVar29;
  }
  else {
    func_0x066f76a8(unaff_x23,*(undefined8 *)PTR_DAT_087a6f88,uVar24,*(undefined8 *)PTR_DAT_08794a00
                   );
    func_0x066f76a8(unaff_x23,*(undefined8 *)puVar5,uVar20,*(undefined8 *)puVar1);
    func_0x066f76a8(unaff_x23,*(undefined8 *)puVar3,uVar26,*(undefined8 *)puVar1);
    in_x3 = *(undefined8 *)puVar1;
    func_0x066f76a8(unaff_x23,*(undefined8 *)puVar4,uVar19);
    if (*(int *)(*(long *)puVar2 + 0xe4) == 0) {
      func_0x03b38bec();
    }
    auVar38._8_8_ = unaff_x23;
    auVar38._0_8_ = *(undefined8 *)puVar6;
    uVar33 = (ulong)((uint)uVar27 & 1);
    uVar19 = *(undefined8 *)((long)ppuVar8 + -0x70);
    uVar34 = *(undefined8 *)((long)ppuVar8 + -0x68);
    uVar20 = *(undefined8 *)((long)ppuVar8 + -0x80);
    uVar26 = *(ulong *)((long)ppuVar8 + -0x78);
    plVar31 = (long *)((long)ppuVar8 + -0x90);
    unaff_x23 = *(long **)((long)ppuVar8 + -0x88);
    unaff_x26 = *(code **)((long)ppuVar8 + -0xa0);
    unaff_x25 = *(undefined8 *)((long)ppuVar8 + -0x98);
    unaff_x28 = *(undefined **)((long)ppuVar8 + -0xb0);
    unaff_x27 = *(undefined **)((long)ppuVar8 + -0xa8);
    unaff_x29 = *(undefined8 *)((long)ppuVar8 + -0xc0);
    uVar24 = *(undefined8 *)((long)ppuVar8 + -0xb8);
    ppuVar8 = (undefined1 **)((long)ppuVar8 + -0x60);
    unaff_x24 = (long *)*plVar31;
  }
  goto il2cpp_Analytics__AdjustProductEvent;
code_r0x03ecc350:
  lVar17 = *plVar29;
  uVar26 = (ulong)*(ushort *)(lVar17 + 0x12e);
  if (uVar26 != 0) {
    piVar28 = (int *)(*(long *)(lVar17 + 0xb0) + 8);
    do {
      if (*(long *)(piVar28 + -2) == *(long *)puVar2) {
        puVar18 = (undefined8 *)(lVar17 + (long)(*piVar28 + 8) * 0x10 + 0x138);
        goto LAB_03ecc3a0;
      }
      uVar26 = uVar26 - 1;
      piVar28 = piVar28 + 4;
    } while (uVar26 != 0);
  }
  puVar18 = (undefined8 *)func_0x03b70e70(plVar29,*(long *)puVar2,8);
LAB_03ecc3a0:
  uVar26 = (*(code *)*puVar18)(plVar29,puVar18[1]);
  if ((uVar26 & 1) != 0) {
    lVar17 = *(long *)puVar1;
    if (*(int *)(lVar17 + 0xe4) == 0) {
      func_0x03b38bec();
      lVar17 = *(long *)puVar1;
    }
    func_0x066f76a8(plVar31,*(undefined8 *)PTR_DAT_087a7058,
                    *(undefined8 *)(*(long *)(lVar17 + 0xb8) + 8),*(undefined8 *)puVar3);
  }
  if ((int)uVar33 == 0) {
    if (*(int *)(*(long *)PTR_DAT_087a6ff8 + 0xe4) == 0) {
      func_0x03b38bec();
    }
    func_0x045176a0(plVar31,0);
  }
  if (*(int *)(*(long *)puVar1 + 0xe4) == 0) {
    func_0x03b38bec();
  }
  il2cpp_Analytics__AdjustDebugEvent(*(undefined8 *)PTR_DAT_087a7040,uVar15,uVar33,plVar31);
  return;
}


