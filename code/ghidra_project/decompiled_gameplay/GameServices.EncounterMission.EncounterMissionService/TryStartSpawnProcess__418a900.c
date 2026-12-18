// GameServices.EncounterMission.EncounterMissionService::TryStartSpawnProcess
// ELF VA: 0x418a900  (Ghidra address 0x428a900, image base 0x100000)
// exported by scripts/ghidra/ExportGameplayDecomp.java (Ghidra headless)

void il2cpp_GameServices_EncounterMission_EncounterMissionService__TryStartSpawnProcess
               (long param_1)

{
  undefined *puVar1;
  undefined *puVar2;
  undefined8 uVar3;
  int iVar4;
  undefined8 *puVar5;
  undefined8 uVar6;
  long lVar7;
  long lVar8;
  long lVar9;
  ulong uVar10;
  int *piVar11;
  long *plVar12;
  long unaff_x21;
  long *plVar13;
  long *plVar14;
  undefined8 uVar15;
  undefined1 auVar16 [16];
  undefined8 uStack_b0;
  undefined8 uStack_a8;
  undefined8 uStack_a0;
  undefined8 uStack_98;
  undefined8 uStack_90;
  undefined8 uStack_88;
  undefined8 uStack_80;
  undefined8 uStack_78;
  undefined8 uStack_70;
  code *pcStack_60;
  undefined4 uStack_58;
  undefined1 auStack_50 [16];
  long *plStack_40;
  long lStack_38;
  
  if ((bRam0000000008d6ef6d & 1) == 0) {
    func_0x03b38a70(PTR_DAT_0879d580);
    func_0x03b38a70(PTR_DAT_087a7460);
    func_0x03b38a70(PTR_DAT_087bbaa8);
    bRam0000000008d6ef6d = 1;
  }
  plVar12 = (long *)(param_1 + 0xd0);
  if (*plVar12 != 0) {
    return;
  }
  plVar14 = *(long **)(param_1 + 0x40);
  auStack_50._0_8_ = plVar14;
  if (plVar14 != (long *)0x0) {
    lVar7 = *plVar14;
    plVar13 = *(long **)(param_1 + 0x48);
    uVar10 = (ulong)*(ushort *)(lVar7 + 0x12e);
    if (uVar10 != 0) {
      piVar11 = (int *)(*(long *)(lVar7 + 0xb0) + 8);
      do {
        if (*(long *)(piVar11 + -2) == *(long *)PTR_DAT_087a7460) {
          puVar5 = (undefined8 *)(lVar7 + (long)*piVar11 * 0x10 + 0x138);
          goto LAB_0428a9b4;
        }
        uVar10 = uVar10 - 1;
        piVar11 = piVar11 + 4;
      } while (uVar10 != 0);
    }
    puVar5 = (undefined8 *)func_0x03b70e70(plVar14,*(long *)PTR_DAT_087a7460,0);
LAB_0428a9b4:
    plVar14 = (long *)(*(code *)*puVar5)(plVar14,puVar5[1]);
    unaff_x21 = 0;
    if (plVar13 != (long *)0x0) {
      lVar7 = *plVar13;
      uVar10 = (ulong)*(ushort *)(lVar7 + 0x12e);
      if (uVar10 != 0) {
        piVar11 = (int *)(*(long *)(lVar7 + 0xb0) + 8);
        do {
          if (*(long *)(piVar11 + -2) == *(long *)PTR_DAT_087bbaa8) {
            puVar5 = (undefined8 *)(lVar7 + (long)*piVar11 * 0x10 + 0x138);
            goto LAB_0428aa1c;
          }
          uVar10 = uVar10 - 1;
          piVar11 = piVar11 + 4;
        } while (uVar10 != 0);
      }
      puVar5 = (undefined8 *)func_0x03b70e70(plVar13,*(long *)PTR_DAT_087bbaa8,0);
LAB_0428aa1c:
      uVar10 = (*(code *)*puVar5)(plVar13,plVar14,puVar5[1]);
      if ((uVar10 & 1) == 0) {
        return;
      }
      unaff_x21 = func_0x03b38d08(*(undefined8 *)PTR_DAT_0879d580);
      func_0x081dce58(unaff_x21,0);
      *plVar12 = unaff_x21;
      func_0x03b38a1c(plVar12,unaff_x21);
      auStack_50._0_8_ = plVar14;
      if (*plVar12 != 0) {
        uVar6 = func_0x081dcdb4(*plVar12,0);
        auVar16 = il2cpp_GameServices_EncounterMission_EncounterMissionService__SpawnLoop
                            (param_1,uVar6);
        puVar1 = PTR_DAT_0879fa18;
        if ((bRam0000000008d7bdf7 & 1) == 0) {
          func_0x03b38a70(PTR_DAT_0879fd70,auVar16._8_8_,0);
          func_0x03b38a70(PTR_DAT_0881cc20);
          func_0x03b38a70(PTR_DAT_0881cc28);
          func_0x03b38a70(PTR_DAT_0881cbf8);
          func_0x03b38a70(PTR_DAT_0879fa18);
          bRam0000000008d7bdf7 = 1;
        }
        uStack_58 = 0;
        if (*(int *)(*(long *)puVar1 + 0xe4) == 0) {
          func_0x03b38bec();
        }
        auStack_50 = auVar16;
        func_0x03b38a1c(auStack_50,0);
        uVar3 = auStack_50._8_8_;
        uVar6 = auStack_50._0_8_;
        if (cRam0000000008d6c5e8 == '\0') {
          func_0x03b38a70(PTR_DAT_0879fa18);
          cRam0000000008d6c5e8 = '\x01';
        }
        if (*(int *)(*(long *)puVar1 + 0xe4) == 0) {
          func_0x03b38bec();
        }
        if (cRam0000000008d6c5e9 == '\0') {
          func_0x03b38a70(PTR_DAT_0879fa90);
          cRam0000000008d6c5e9 = '\x01';
        }
        puVar1 = PTR_DAT_0879fa90;
        if ((long *)uVar6 != (long *)0x0) {
          lVar7 = *(long *)uVar6;
          uVar10 = (ulong)*(ushort *)(lVar7 + 0x12e);
          if (uVar10 != 0) {
            piVar11 = (int *)(*(long *)(lVar7 + 0xb0) + 8);
            do {
              if (*(long *)(piVar11 + -2) == *(long *)PTR_DAT_0879fa90) {
                puVar5 = (undefined8 *)(lVar7 + (long)*piVar11 * 0x10 + 0x138);
                goto LAB_075e83dc;
              }
              uVar10 = uVar10 - 1;
              piVar11 = piVar11 + 4;
            } while (uVar10 != 0);
          }
          puVar5 = (undefined8 *)func_0x03b70e70(uVar6,*(long *)PTR_DAT_0879fa90,0);
LAB_075e83dc:
          iVar4 = (*(code *)*puVar5)(uVar6,uVar3 & 0xffffffff,puVar5[1]);
          puVar2 = PTR_DAT_0881cbf8;
          if (iVar4 == 0) {
            lVar7 = *(long *)PTR_DAT_0881cbf8;
            if (*(int *)(lVar7 + 0xe4) == 0) {
              func_0x03b38bec();
              lVar7 = *(long *)puVar2;
            }
            puVar5 = *(undefined8 **)(lVar7 + 0xb8);
            lVar8 = puVar5[2];
            if (lVar8 == 0) {
              if (*(int *)(lVar7 + 0xe4) == 0) {
                func_0x03b38bec();
                puVar5 = *(undefined8 **)(*(long *)puVar2 + 0xb8);
              }
              uVar15 = *puVar5;
              lVar8 = func_0x03b38d08(*(undefined8 *)PTR_DAT_0879fd70);
              func_0x067ae0e4(lVar8,uVar15,*(undefined8 *)PTR_DAT_0881cc28,0);
              plVar12 = (long *)(*(long *)(*(long *)puVar2 + 0xb8) + 0x10);
              *plVar12 = lVar8;
              func_0x03b38a1c(plVar12,lVar8);
            }
            uVar15 = func_0x04cb4100(uVar6,uVar3,*(undefined8 *)PTR_DAT_0881cc20);
            if (cRam0000000008d7bfc4 == '\0') {
              func_0x03b38a70(PTR_DAT_0879fa90);
              cRam0000000008d7bfc4 = '\x01';
            }
            lVar9 = *(long *)uVar6;
            lVar7 = *(long *)puVar1;
            uVar10 = (ulong)*(ushort *)(lVar9 + 0x12e);
            if (uVar10 != 0) {
              piVar11 = (int *)(*(long *)(lVar9 + 0xb0) + 8);
              do {
                if (*(long *)(piVar11 + -2) == lVar7) {
                  puVar5 = (undefined8 *)(lVar9 + (long)(*piVar11 + 1) * 0x10 + 0x138);
                  goto LAB_075e858c;
                }
                uVar10 = uVar10 - 1;
                piVar11 = piVar11 + 4;
              } while (uVar10 != 0);
            }
            puVar5 = (undefined8 *)func_0x03b70e70(uVar6,lVar7,1);
LAB_075e858c:
            (*(code *)*puVar5)(uVar6,lVar8,uVar15,uVar3 & 0xffffffff,puVar5[1]);
            return;
          }
        }
        if (cRam0000000008d6c5ea == '\0') {
          func_0x03b38a70(PTR_DAT_0879fa90);
          cRam0000000008d6c5ea = '\x01';
        }
        if ((long *)uVar6 != (long *)0x0) {
          lVar8 = *(long *)uVar6;
          lVar7 = *(long *)puVar1;
          uVar10 = (ulong)*(ushort *)(lVar8 + 0x12e);
          if (uVar10 != 0) {
            piVar11 = (int *)(*(long *)(lVar8 + 0xb0) + 8);
            do {
              if (*(long *)(piVar11 + -2) == lVar7) {
                puVar5 = (undefined8 *)(lVar8 + (long)(*piVar11 + 2) * 0x10 + 0x138);
                goto LAB_075e8568;
              }
              uVar10 = uVar10 - 1;
              piVar11 = piVar11 + 4;
            } while (uVar10 != 0);
          }
          puVar5 = (undefined8 *)func_0x03b70e70(uVar6,lVar7,2);
LAB_075e8568:
          (*(code *)*puVar5)(uVar6,uVar3 & 0xffffffff,puVar5[1]);
        }
        return;
      }
    }
  }
  auVar16 = func_0x03b38d18();
  puVar1 = PTR_DAT_087bbab8;
  pcStack_60 = il2cpp_GameServices_EncounterMission_EncounterMissionService__SpawnLoop;
  auStack_50._8_8_ = unaff_x21;
  plStack_40 = plVar12;
  lStack_38 = param_1;
  if ((bRam0000000008d6ef75 & 1) == 0) {
    func_0x03b38a70(PTR_DAT_087bbab8);
    bRam0000000008d6ef75 = 1;
  }
  uStack_70 = 0;
  uStack_a8 = 0;
  uStack_b0 = 0;
  uStack_98 = 0;
  uStack_a0 = 0;
  uStack_88 = 0;
  uStack_90 = 0;
  uStack_78 = 0;
  uStack_80 = 0;
  func_0x03b38a1c((ulong)&uStack_b0 | 8,0);
  uStack_98 = auVar16._0_8_;
  func_0x03b38a1c(&uStack_98,auVar16._0_8_);
  uStack_90 = auVar16._8_8_;
  func_0x03b38a1c(&uStack_90,0);
  uStack_b0 = CONCAT44(uStack_b0._4_4_,0xffffffff);
  if (*(long *)(*(long *)puVar1 + 0x38) == 0) {
    func_0x03b70b90();
  }
  func_0x0428d064(&uStack_b0);
  func_0x03df8ae0((ulong)&uStack_b0 | 8,0);
  return;
}


