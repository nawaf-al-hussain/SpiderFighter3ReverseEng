// GameServices.HeroesTeam.HeroesTeamManager::GetNextPosition
// ELF VA: 0x417b764  (Ghidra address 0x427b764, image base 0x100000)
// exported by scripts/ghidra/ExportGameplayDecomp.java (Ghidra headless)

void il2cpp_GameServices_HeroesTeam_HeroesTeamManager__GetNextPosition
               (undefined8 *param_1,undefined1 param_2 [16],undefined4 param_3,undefined4 param_4,
               long param_5,long *param_6,undefined4 param_7,undefined4 param_8)

{
  undefined *puVar1;
  undefined8 *puVar2;
  long lVar3;
  long lVar4;
  ulong uVar5;
  int *piVar6;
  long *plVar7;
  undefined4 uVar8;
  undefined4 uVar9;
  undefined8 uStack_9c;
  undefined4 uStack_94;
  undefined8 uStack_80;
  undefined4 uStack_78;
  
  if ((bRam0000000008d6eed1 & 1) == 0) {
    func_0x03b38a70(PTR_DAT_087a75e8);
    func_0x03b38a70(PTR_DAT_087a9998);
    func_0x03b38a70(PTR_DAT_087a75f0);
    func_0x03b38a70(PTR_DAT_087a75f8);
    bRam0000000008d6eed1 = 1;
  }
  plVar7 = *(long **)(param_5 + 0x10);
  uStack_78 = 0;
  uStack_80 = 0;
  if (plVar7 != (long *)0x0) {
    lVar3 = *plVar7;
    uVar5 = (ulong)*(ushort *)(lVar3 + 0x12e);
    if (uVar5 != 0) {
      piVar6 = (int *)(*(long *)(lVar3 + 0xb0) + 8);
      do {
        if (*(long *)(piVar6 + -2) == *(long *)PTR_DAT_087a75e8) {
          puVar2 = (undefined8 *)(lVar3 + (long)(*piVar6 + 4) * 0x10 + 0x138);
          goto LAB_0427b848;
        }
        uVar5 = uVar5 - 1;
        piVar6 = piVar6 + 4;
      } while (uVar5 != 0);
    }
    puVar2 = (undefined8 *)func_0x03b70e70(plVar7,*(long *)PTR_DAT_087a75e8,4);
LAB_0427b848:
    plVar7 = (long *)(*(code *)*puVar2)(plVar7,puVar2[1]);
    if (plVar7 != (long *)0x0) {
      lVar3 = *plVar7;
      uVar5 = (ulong)*(ushort *)(lVar3 + 0x12e);
      if (uVar5 != 0) {
        piVar6 = (int *)(*(long *)(lVar3 + 0xb0) + 8);
        do {
          if (*(long *)(piVar6 + -2) == *(long *)PTR_DAT_087a75f8) {
            puVar2 = (undefined8 *)(lVar3 + (long)(*piVar6 + 0x10) * 0x10 + 0x138);
            goto LAB_0427b8b4;
          }
          uVar5 = uVar5 - 1;
          piVar6 = piVar6 + 4;
        } while (uVar5 != 0);
      }
      puVar2 = (undefined8 *)func_0x03b70e70(plVar7,*(long *)PTR_DAT_087a75f8,0x10);
LAB_0427b8b4:
      plVar7 = (long *)(*(code *)*puVar2)(plVar7,puVar2[1]);
      puVar1 = PTR_DAT_087a75f0;
      if (plVar7 != (long *)0x0) {
        lVar3 = *plVar7;
        uVar5 = (ulong)*(ushort *)(lVar3 + 0x12e);
        if (uVar5 != 0) {
          piVar6 = (int *)(*(long *)(lVar3 + 0xb0) + 8);
          do {
            if (*(long *)(piVar6 + -2) == *(long *)PTR_DAT_087a75f0) {
              puVar2 = (undefined8 *)(lVar3 + (long)(*piVar6 + 0xe) * 0x10 + 0x138);
              goto LAB_0427b920;
            }
            uVar5 = uVar5 - 1;
            piVar6 = piVar6 + 4;
          } while (uVar5 != 0);
        }
        puVar2 = (undefined8 *)func_0x03b70e70(plVar7,*(long *)PTR_DAT_087a75f0,0xe);
LAB_0427b920:
        uVar8 = (*(code *)*puVar2)(plVar7,puVar2[1]);
        lVar4 = *plVar7;
        lVar3 = *(long *)puVar1;
        uVar5 = (ulong)*(ushort *)(lVar4 + 0x12e);
        if (uVar5 != 0) {
          piVar6 = (int *)(*(long *)(lVar4 + 0xb0) + 8);
          do {
            if (*(long *)(piVar6 + -2) == lVar3) {
              puVar2 = (undefined8 *)(lVar4 + (long)(*piVar6 + 10) * 0x10 + 0x138);
              goto LAB_0427b988;
            }
            uVar5 = uVar5 - 1;
            piVar6 = piVar6 + 4;
          } while (uVar5 != 0);
        }
        puVar2 = (undefined8 *)func_0x03b70e70(plVar7,lVar3,10);
LAB_0427b988:
        lVar3 = (*(code *)*puVar2)(plVar7,puVar2[1]);
        if ((lVar3 != 0) && (uVar9 = func_0x07b9df34(lVar3,0), param_6 != (long *)0x0)) {
          lVar3 = *param_6;
          uVar5 = (ulong)*(ushort *)(lVar3 + 0x12e);
          if (uVar5 != 0) {
            piVar6 = (int *)(*(long *)(lVar3 + 0xb0) + 8);
            do {
              if (*(long *)(piVar6 + -2) == *(long *)PTR_DAT_087a9998) {
                puVar2 = (undefined8 *)(lVar3 + (long)*piVar6 * 0x10 + 0x138);
                goto LAB_0427ba08;
              }
              uVar5 = uVar5 - 1;
              piVar6 = piVar6 + 4;
            } while (uVar5 != 0);
          }
          puVar2 = (undefined8 *)func_0x03b70e70(param_6,*(long *)PTR_DAT_087a9998,0);
LAB_0427ba08:
          (*(code *)*puVar2)(&uStack_9c,uVar8,param_6,param_7,param_8,1,puVar2[1]);
          lVar4 = *plVar7;
          lVar3 = *(long *)puVar1;
          uVar5 = (ulong)*(ushort *)(lVar4 + 0x12e);
          uStack_80 = uStack_9c;
          uStack_78 = uStack_94;
          if (uVar5 != 0) {
            piVar6 = (int *)(*(long *)(lVar4 + 0xb0) + 8);
            do {
              if (*(long *)(piVar6 + -2) == lVar3) {
                puVar2 = (undefined8 *)(lVar4 + (long)(*piVar6 + 10) * 0x10 + 0x138);
                goto LAB_0427baa0;
              }
              uVar5 = uVar5 - 1;
              piVar6 = piVar6 + 4;
            } while (uVar5 != 0);
          }
          puVar2 = (undefined8 *)func_0x03b70e70(plVar7,lVar3,10);
LAB_0427baa0:
          lVar3 = (*(code *)*puVar2)(plVar7,puVar2[1]);
          if (lVar3 != 0) {
            uVar8 = func_0x07b9df34(lVar3,0);
            *(undefined4 *)((long)param_1 + 0xc) = uVar8;
            *(undefined4 *)(param_1 + 2) = param_3;
            *(undefined4 *)((long)param_1 + 0x14) = param_4;
            *(undefined4 *)(param_1 + 3) = uVar9;
            *param_1 = uStack_80;
            *(undefined4 *)(param_1 + 1) = uStack_78;
            return;
          }
        }
      }
    }
  }
  func_0x03b38d18();
  return;
}


