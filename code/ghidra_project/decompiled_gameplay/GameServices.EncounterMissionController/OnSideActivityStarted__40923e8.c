// GameServices.EncounterMissionController::OnSideActivityStarted
// ELF VA: 0x40923e8  (Ghidra address 0x41923e8, image base 0x100000)
// exported by scripts/ghidra/ExportGameplayDecomp.java (Ghidra headless)

long il2cpp_GameServices_EncounterMissionController__OnSideActivityStarted(long param_1)

{
  undefined1 auVar1 [16];
  undefined *puVar2;
  undefined *puVar3;
  char cVar4;
  undefined8 uVar5;
  int iVar6;
  long lVar7;
  undefined8 *puVar8;
  long lVar9;
  int *piVar10;
  undefined8 *puVar11;
  long *plVar12;
  long lVar13;
  ulong uVar14;
  ulong uVar15;
  int *piVar16;
  long *plVar17;
  undefined8 uVar18;
  undefined1 auVar19 [16];
  undefined1 auVar20 [12];
  undefined8 uStack_b0;
  int iStack_a8;
  undefined1 auStack_a0 [16];
  undefined1 auStack_90 [16];
  undefined8 uStack_80;
  undefined8 uStack_78;
  
  lVar7 = param_1;
  if ((bRam0000000008d6e8a0 & 1) == 0) {
    lVar7 = func_0x03b38a70(PTR_DAT_087a7e88);
    bRam0000000008d6e8a0 = 1;
  }
  if (*(char *)(param_1 + 0x40) == '\0') {
    return lVar7;
  }
  plVar17 = *(long **)(param_1 + 0x20);
  if (plVar17 != (long *)0x0) {
    lVar7 = *plVar17;
    uVar14 = (ulong)*(ushort *)(lVar7 + 0x12e);
    if (uVar14 != 0) {
      piVar10 = (int *)(*(long *)(lVar7 + 0xb0) + 8);
      do {
        if (*(long *)(piVar10 + -2) == *(long *)PTR_DAT_087a7e88) {
          puVar8 = (undefined8 *)(lVar7 + (long)(*piVar10 + 2) * 0x10 + 0x138);
          goto LAB_04192488;
        }
        uVar14 = uVar14 - 1;
        piVar10 = piVar10 + 4;
      } while (uVar14 != 0);
    }
    puVar8 = (undefined8 *)func_0x03b70e70(plVar17,*(long *)PTR_DAT_087a7e88,2);
LAB_04192488:
                    /* WARNING: Could not recover jumptable at 0x04192498. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    lVar7 = (*(code *)*puVar8)(plVar17,puVar8[1]);
    return lVar7;
  }
  lVar9 = func_0x03b38d18();
  lVar7 = lVar9;
  if ((bRam0000000008d6e8a1 & 1) == 0) {
    lVar7 = func_0x03b38a70(PTR_DAT_087a7e88);
    bRam0000000008d6e8a1 = 1;
  }
  if (*(char *)(lVar9 + 0x40) == '\0') {
    return lVar7;
  }
  plVar17 = *(long **)(lVar9 + 0x20);
  if (plVar17 != (long *)0x0) {
    lVar7 = *plVar17;
    uVar14 = (ulong)*(ushort *)(lVar7 + 0x12e);
    if (uVar14 != 0) {
      piVar10 = (int *)(*(long *)(lVar7 + 0xb0) + 8);
      do {
        if (*(long *)(piVar10 + -2) == *(long *)PTR_DAT_087a7e88) {
          puVar8 = (undefined8 *)(lVar7 + (long)(*piVar10 + 4) * 0x10 + 0x138);
          goto LAB_04192540;
        }
        uVar14 = uVar14 - 1;
        piVar10 = piVar10 + 4;
      } while (uVar14 != 0);
    }
    puVar8 = (undefined8 *)func_0x03b70e70(plVar17,*(long *)PTR_DAT_087a7e88,4);
LAB_04192540:
    auVar19 = (*(code *)*puVar8)(plVar17,puVar8[1]);
    puVar2 = PTR_DAT_0879fa18;
    uVar14 = auVar19._8_8_;
    plVar17 = auVar19._0_8_;
    if ((bRam0000000008d7bdf7 & 1) == 0) {
      func_0x03b38a70(PTR_DAT_0879fd70,uVar14,0);
      func_0x03b38a70(PTR_DAT_0881cc20);
      func_0x03b38a70(PTR_DAT_0881cc28);
      func_0x03b38a70(PTR_DAT_0881cbf8);
      func_0x03b38a70(PTR_DAT_0879fa18);
      bRam0000000008d7bdf7 = 1;
    }
    uStack_78 = (ulong)uStack_78._4_4_ << 0x20;
    if (*(int *)(*(long *)puVar2 + 0xe4) == 0) {
      func_0x03b38bec();
    }
    func_0x03b38a1c(auStack_90 + 0x20,0);
    if (cRam0000000008d6c5e8 == '\0') {
      func_0x03b38a70(PTR_DAT_0879fa18);
      cRam0000000008d6c5e8 = '\x01';
    }
    lVar7 = *(long *)puVar2;
    if (*(int *)(lVar7 + 0xe4) == 0) {
      lVar7 = func_0x03b38bec();
    }
    if (cRam0000000008d6c5e9 == '\0') {
      lVar7 = func_0x03b38a70(PTR_DAT_0879fa90);
      cRam0000000008d6c5e9 = '\x01';
    }
    puVar2 = PTR_DAT_0879fa90;
    if (plVar17 != (long *)0x0) {
      lVar7 = *plVar17;
      uVar15 = (ulong)*(ushort *)(lVar7 + 0x12e);
      if (uVar15 != 0) {
        piVar10 = (int *)(*(long *)(lVar7 + 0xb0) + 8);
        do {
          if (*(long *)(piVar10 + -2) == *(long *)PTR_DAT_0879fa90) {
            puVar8 = (undefined8 *)(lVar7 + (long)*piVar10 * 0x10 + 0x138);
            goto LAB_075e83dc;
          }
          uVar15 = uVar15 - 1;
          piVar10 = piVar10 + 4;
        } while (uVar15 != 0);
      }
      puVar8 = (undefined8 *)func_0x03b70e70(plVar17,*(long *)PTR_DAT_0879fa90,0);
LAB_075e83dc:
      lVar7 = (*(code *)*puVar8)(plVar17,uVar14 & 0xffffffff,puVar8[1]);
      puVar3 = PTR_DAT_0881cbf8;
      if ((int)lVar7 == 0) {
        lVar7 = *(long *)PTR_DAT_0881cbf8;
        if (*(int *)(lVar7 + 0xe4) == 0) {
          func_0x03b38bec();
          lVar7 = *(long *)puVar3;
        }
        puVar8 = *(undefined8 **)(lVar7 + 0xb8);
        lVar9 = puVar8[2];
        if (lVar9 == 0) {
          if (*(int *)(lVar7 + 0xe4) == 0) {
            func_0x03b38bec();
            puVar8 = *(undefined8 **)(*(long *)puVar3 + 0xb8);
          }
          uVar18 = *puVar8;
          lVar9 = func_0x03b38d08(*(undefined8 *)PTR_DAT_0879fd70);
          func_0x067ae0e4(lVar9,uVar18,*(undefined8 *)PTR_DAT_0881cc28,0);
          plVar12 = (long *)(*(long *)(*(long *)puVar3 + 0xb8) + 0x10);
          *plVar12 = lVar9;
          func_0x03b38a1c(plVar12,lVar9);
        }
        uVar18 = func_0x04cb4100(plVar17,uVar14,*(undefined8 *)PTR_DAT_0881cc20);
        if (cRam0000000008d7bfc4 == '\0') {
          func_0x03b38a70(PTR_DAT_0879fa90);
          cRam0000000008d7bfc4 = '\x01';
        }
        lVar13 = *plVar17;
        lVar7 = *(long *)puVar2;
        uVar15 = (ulong)*(ushort *)(lVar13 + 0x12e);
        if (uVar15 != 0) {
          piVar10 = (int *)(*(long *)(lVar13 + 0xb0) + 8);
          do {
            if (*(long *)(piVar10 + -2) == lVar7) {
              puVar8 = (undefined8 *)(lVar13 + (long)(*piVar10 + 1) * 0x10 + 0x138);
              goto LAB_075e858c;
            }
            uVar15 = uVar15 - 1;
            piVar10 = piVar10 + 4;
          } while (uVar15 != 0);
        }
        puVar8 = (undefined8 *)func_0x03b70e70(plVar17,lVar7,1);
LAB_075e858c:
        lVar7 = (*(code *)*puVar8)(plVar17,lVar9,uVar18,uVar14 & 0xffffffff,puVar8[1]);
        return lVar7;
      }
    }
    if (cRam0000000008d6c5ea == '\0') {
      lVar7 = func_0x03b38a70(PTR_DAT_0879fa90);
      cRam0000000008d6c5ea = '\x01';
    }
    if (plVar17 != (long *)0x0) {
      lVar9 = *plVar17;
      lVar7 = *(long *)puVar2;
      uVar15 = (ulong)*(ushort *)(lVar9 + 0x12e);
      if (uVar15 != 0) {
        piVar10 = (int *)(*(long *)(lVar9 + 0xb0) + 8);
        do {
          if (*(long *)(piVar10 + -2) == lVar7) {
            puVar8 = (undefined8 *)(lVar9 + (long)(*piVar10 + 2) * 0x10 + 0x138);
            goto LAB_075e8568;
          }
          uVar15 = uVar15 - 1;
          piVar10 = piVar10 + 4;
        } while (uVar15 != 0);
      }
      puVar8 = (undefined8 *)func_0x03b70e70(plVar17,lVar7,2);
LAB_075e8568:
      lVar7 = (*(code *)*puVar8)(plVar17,uVar14 & 0xffffffff,puVar8[1]);
    }
    return lVar7;
  }
  piVar10 = (int *)func_0x03b38d18();
  uStack_80 = 0x4192560;
  if ((bRam0000000008d6e8a2 & 1) == 0) {
    func_0x03b38a70(PTR_DAT_087b5580);
    func_0x03b38a70(PTR_DAT_087b5588);
    func_0x03b38a70(PTR_DAT_087b1630);
    func_0x03b38a70(PTR_DAT_087b5590);
    func_0x03b38a70(PTR_DAT_087b5330);
    func_0x03b38a70(PTR_DAT_087b5598);
    func_0x03b38a70(PTR_DAT_0879fa18);
    bRam0000000008d6e8a2 = 1;
  }
  lVar7 = *(long *)(piVar10 + 6);
  auStack_a0._0_8_ = 0;
  auStack_a0._8_8_ = 0;
  auVar1 = ZEXT816(0);
  auVar19 = ZEXT816(0);
  uStack_78 = 0;
  iStack_a8 = 0;
  if (*piVar10 == 0) {
    auStack_a0 = *(undefined1 (*) [16])(piVar10 + 10);
    piVar10[10] = 0;
    piVar10[0xb] = 0;
    piVar10[0xc] = 0;
    piVar10[0xd] = 0;
    *piVar10 = -1;
LAB_0419262c:
    if (cRam0000000008d6c5ea == '\0') {
      func_0x03b38a70(PTR_DAT_0879fa90);
      cRam0000000008d6c5ea = '\x01';
    }
    uVar18 = auStack_a0._0_8_;
    if ((long *)auStack_a0._0_8_ != (long *)0x0) {
      lVar9 = *(long *)auStack_a0._0_8_;
      uVar15 = auStack_a0._8_8_ & 0xffff;
      uVar14 = (ulong)*(ushort *)(lVar9 + 0x12e);
      if (uVar14 != 0) {
        piVar16 = (int *)(*(long *)(lVar9 + 0xb0) + 8);
        do {
          if (*(long *)(piVar16 + -2) == *(long *)PTR_DAT_0879fa90) {
            puVar8 = (undefined8 *)(lVar9 + (long)(*piVar16 + 2) * 0x10 + 0x138);
            goto LAB_04192890;
          }
          uVar14 = uVar14 - 1;
          piVar16 = piVar16 + 4;
        } while (uVar14 != 0);
      }
      puVar8 = (undefined8 *)func_0x03b70e70(auStack_a0._0_8_,*(long *)PTR_DAT_0879fa90,2);
LAB_04192890:
      (*(code *)*puVar8)(uVar18,uVar15,puVar8[1]);
    }
LAB_041928a0:
    if (lVar7 == 0) {
LAB_04192b34:
      func_0x03b38d18();
LAB_04192b38:
      func_0x03b38d18();
    }
    else {
      plVar17 = *(long **)(lVar7 + 0x28);
      if (plVar17 == (long *)0x0) goto LAB_04192b38;
      lVar9 = *plVar17;
      uVar14 = (ulong)*(ushort *)(lVar9 + 0x12e);
      if (uVar14 != 0) {
        piVar16 = (int *)(*(long *)(lVar9 + 0xb0) + 8);
        do {
          if (*(long *)(piVar16 + -2) == *(long *)PTR_DAT_087b5590) {
            puVar8 = (undefined8 *)(lVar9 + (long)*piVar16 * 0x10 + 0x138);
            goto LAB_04192900;
          }
          uVar14 = uVar14 - 1;
          piVar16 = piVar16 + 4;
        } while (uVar14 != 0);
      }
      puVar8 = (undefined8 *)func_0x03b70e70(plVar17,*(long *)PTR_DAT_087b5590,0);
LAB_04192900:
      lVar9 = (*(code *)*puVar8)(plVar17,puVar8[1]);
      if (lVar9 != 0) {
        uStack_78 = func_0x081eca9c(lVar9,0);
        uVar14 = func_0x0809c9e0(&uStack_78,0);
        if ((uVar14 & 1) == 0) {
          *piVar10 = 1;
          *(long *)(piVar10 + 0xe) = uStack_78;
          func_0x03b38a1c(piVar10 + 0xe,0);
          lVar7 = func_0x041b5e08(piVar10 + 2,&uStack_78,piVar10,*(undefined8 *)PTR_DAT_087b5588);
          return lVar7;
        }
        goto LAB_0419292c;
      }
    }
    func_0x03b38d18();
    auVar19 = auStack_a0;
LAB_04192b40:
    auStack_a0 = auVar19;
    func_0x03b38d18();
    auVar1 = auStack_a0;
  }
  else {
    if (*piVar10 == 1) {
      uStack_78 = *(long *)(piVar10 + 0xe);
      piVar10[0xe] = 0;
      piVar10[0xf] = 0;
      *piVar10 = -1;
      auStack_a0 = auVar19;
LAB_0419292c:
      func_0x0809caa8(&uStack_78,0);
      if (lVar7 == 0) {
        func_0x03b38d18();
      }
      else {
        auStack_90._0_8_ = *(undefined8 *)(piVar10 + 8);
        plVar17 = *(long **)(lVar7 + 0x18);
        func_0x03b38a1c(auStack_90);
        uVar18 = auStack_90._0_8_;
        if (plVar17 != (long *)0x0) {
          lVar9 = *plVar17;
          lVar13 = *(long *)PTR_DAT_087b5598;
          uVar14 = (ulong)*(ushort *)(lVar9 + 0x12e);
          if (uVar14 != 0) {
            piVar16 = (int *)(*(long *)(lVar9 + 0xb0) + 8);
            do {
              if (*(long *)(piVar16 + -2) == *(long *)(lVar13 + 0x20)) {
                lVar9 = lVar9 + (long)(int)(*piVar16 + (uint)*(ushort *)(lVar13 + 0x50)) * 0x10 +
                        0x138;
                goto LAB_041929f0;
              }
              uVar14 = uVar14 - 1;
              piVar16 = piVar16 + 4;
            } while (uVar14 != 0);
          }
          lVar9 = func_0x03b70e70(plVar17);
LAB_041929f0:
          lVar9 = func_0x03b38be8(*(undefined8 *)(lVar9 + 8),lVar13);
          lVar9 = (**(code **)(lVar9 + 8))(plVar17,uVar18,lVar9);
          lVar7 = *(long *)(lVar7 + 0x48);
          if (lVar7 != 0) {
            lVar9 = (**(code **)(lVar7 + 0x18))
                              (*(undefined8 *)(lVar7 + 0x40),*(undefined8 *)(lVar7 + 0x28));
          }
          cVar4 = cRam0000000008d6c5e7;
          *piVar10 = -2;
          if (cVar4 == '\0') {
            lVar9 = func_0x03b38a70(PTR_DAT_0879fa10);
            cRam0000000008d6c5e7 = '\x01';
          }
          plVar17 = *(long **)(piVar10 + 2);
          if (plVar17 == (long *)0x0) {
            return lVar9;
          }
          lVar7 = *plVar17;
          uVar14 = (ulong)*(ushort *)(lVar7 + 0x12e);
          if (uVar14 != 0) {
            piVar10 = (int *)(*(long *)(lVar7 + 0xb0) + 8);
            do {
              if (*(long *)(piVar10 + -2) == *(long *)PTR_DAT_0879fa10) {
                puVar8 = (undefined8 *)(lVar7 + (long)(*piVar10 + 2) * 0x10 + 0x138);
                goto LAB_04192ab0;
              }
              uVar14 = uVar14 - 1;
              piVar10 = piVar10 + 4;
            } while (uVar14 != 0);
          }
          puVar8 = (undefined8 *)func_0x03b70e70(plVar17,*(long *)PTR_DAT_0879fa10,2);
LAB_04192ab0:
          lVar7 = (*(code *)*puVar8)(plVar17,puVar8[1]);
          return lVar7;
        }
      }
      func_0x03b38d18();
      goto LAB_04192b34;
    }
    if (lVar7 == 0) goto LAB_04192b40;
    plVar17 = *(long **)(lVar7 + 0x18);
    if (plVar17 != (long *)0x0) {
      lVar9 = *plVar17;
      lVar13 = *(long *)PTR_DAT_087b5330;
      uVar14 = (ulong)*(ushort *)(lVar9 + 0x12e);
      if (uVar14 != 0) {
        piVar16 = (int *)(*(long *)(lVar9 + 0xb0) + 8);
        do {
          if (*(long *)(piVar16 + -2) == *(long *)(lVar13 + 0x20)) {
            lVar9 = lVar9 + (long)(int)(*piVar16 + (uint)*(ushort *)(lVar13 + 0x50)) * 0x10 + 0x138;
            goto LAB_04192708;
          }
          uVar14 = uVar14 - 1;
          piVar16 = piVar16 + 4;
        } while (uVar14 != 0);
      }
      lVar9 = func_0x03b70e70(plVar17);
LAB_04192708:
      lVar9 = func_0x03b38be8(*(undefined8 *)(lVar9 + 8),lVar13);
      (**(code **)(lVar9 + 8))(plVar17,0,lVar9);
      plVar17 = *(long **)(lVar7 + 0x30);
      if (plVar17 == (long *)0x0) goto LAB_04192b48;
      lVar9 = *plVar17;
      uVar14 = (ulong)*(ushort *)(lVar9 + 0x12e);
      if (uVar14 != 0) {
        piVar16 = (int *)(*(long *)(lVar9 + 0xb0) + 8);
        do {
          if (*(long *)(piVar16 + -2) == *(long *)PTR_DAT_087b1630) {
            puVar8 = (undefined8 *)(lVar9 + (long)(*piVar16 + 0x1e) * 0x10 + 0x138);
            goto LAB_04192788;
          }
          uVar14 = uVar14 - 1;
          piVar16 = piVar16 + 4;
        } while (uVar14 != 0);
      }
      puVar8 = (undefined8 *)func_0x03b70e70(plVar17,*(long *)PTR_DAT_087b1630,0x1e);
LAB_04192788:
      uVar14 = (*(code *)*puVar8)(plVar17,puVar8[1]);
      puVar2 = PTR_DAT_0879fa18;
      if ((uVar14 & 1) != 0) {
        uVar18 = *(undefined8 *)(lVar7 + 0x10);
        if (*(int *)(*(long *)PTR_DAT_0879fa18 + 0xe4) == 0) {
          func_0x03b38bec();
        }
        auStack_90 = func_0x075dfc08(uVar18,0,8,0,0);
        func_0x03b38a1c(auStack_90,0);
        uVar5 = auStack_90._8_8_;
        uVar18 = auStack_90._0_8_;
        auStack_a0 = auStack_90;
        if (cRam0000000008d6c5e8 == '\0') {
          func_0x03b38a70(PTR_DAT_0879fa18);
          cRam0000000008d6c5e8 = '\x01';
        }
        if (*(int *)(*(long *)puVar2 + 0xe4) == 0) {
          func_0x03b38bec();
        }
        if (cRam0000000008d6c5e9 == '\0') {
          func_0x03b38a70(PTR_DAT_0879fa90);
          cRam0000000008d6c5e9 = '\x01';
        }
        if ((long *)uVar18 != (long *)0x0) {
          lVar9 = *(long *)uVar18;
          uVar14 = (ulong)*(ushort *)(lVar9 + 0x12e);
          if (uVar14 != 0) {
            piVar16 = (int *)(*(long *)(lVar9 + 0xb0) + 8);
            do {
              if (*(long *)(piVar16 + -2) == *(long *)PTR_DAT_0879fa90) {
                puVar8 = (undefined8 *)(lVar9 + (long)*piVar16 * 0x10 + 0x138);
                goto LAB_04192ae0;
              }
              uVar14 = uVar14 - 1;
              piVar16 = piVar16 + 4;
            } while (uVar14 != 0);
          }
          puVar8 = (undefined8 *)func_0x03b70e70(uVar18,*(long *)PTR_DAT_0879fa90,0);
LAB_04192ae0:
          iVar6 = (*(code *)*puVar8)(uVar18,uVar5 & 0xffffffff,puVar8[1]);
          if (iVar6 == 0) {
            *piVar10 = 0;
            *(undefined1 (*) [16])(piVar10 + 10) = auStack_a0;
            func_0x03b38a1c(piVar10 + 10,0);
            lVar7 = func_0x041b5cfc(piVar10 + 2,auStack_a0,piVar10,*(undefined8 *)PTR_DAT_087b5580);
            return lVar7;
          }
        }
        goto LAB_0419262c;
      }
      goto LAB_041928a0;
    }
  }
  auStack_a0 = auVar1;
  func_0x03b38d18();
LAB_04192b48:
  auVar20 = func_0x03b38d18();
  uVar18 = auVar20._0_8_;
  if (auVar20._8_4_ == 1) {
    puVar8 = (undefined8 *)func_0x0825eb20(uVar18);
    uVar18 = func_0x03b38a84(PTR_DAT_087949f8);
    uVar14 = func_0x03b39120(uVar18,*(undefined8 *)*puVar8);
    if ((uVar14 & 1) != 0) {
      uVar18 = *puVar8;
      (&uStack_b0)[iStack_a8] = uVar18;
      iStack_a8 = iStack_a8 + 1;
      func_0x0825eb30();
      *piVar10 = -2;
      lVar7 = func_0x03df8bd8(piVar10 + 2,uVar18,0);
      return lVar7;
    }
    puVar11 = (undefined8 *)func_0x0825eb50(8);
    *puVar11 = *puVar8;
    uVar18 = func_0x0825eb60(puVar11,&PTR__ZTVN10__cxxabiv117__class_type_infoE_16__08265058,0);
    func_0x0825eb30();
  }
  func_0x03c2743c(uVar18);
  lVar7 = func_0x03690690();
  return lVar7 + 8;
}


