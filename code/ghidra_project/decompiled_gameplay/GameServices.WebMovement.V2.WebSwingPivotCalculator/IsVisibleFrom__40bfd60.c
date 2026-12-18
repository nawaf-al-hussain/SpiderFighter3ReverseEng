// GameServices.WebMovement.V2.WebSwingPivotCalculator::IsVisibleFrom
// ELF VA: 0x40bfd60  (Ghidra address 0x41bfd60, image base 0x100000)
// exported by scripts/ghidra/ExportGameplayDecomp.java (Ghidra headless)

ulong il2cpp_GameServices_WebMovement_V2_WebSwingPivotCalculator__IsVisibleFrom
                (float param_1,float param_2,float param_3,float param_4,float param_5,float param_6
                ,long param_7)

{
  undefined *puVar1;
  undefined4 uVar2;
  uint uVar3;
  undefined8 *puVar4;
  long lVar5;
  long lVar6;
  long lVar7;
  ulong uVar8;
  int *piVar9;
  long *plVar10;
  undefined4 extraout_s0;
  float fVar11;
  
  if ((bRam0000000008d6e9a4 & 1) == 0) {
    func_0x03b38a70(PTR_DAT_087b62c8);
    func_0x03b38a70(PTR_DAT_087969e0);
    func_0x03b38a70(PTR_DAT_087960b0);
    bRam0000000008d6e9a4 = 1;
  }
  if (cRam0000000008d6b4b6 == '\0') {
    func_0x03b38a70(PTR_DAT_08795070);
    cRam0000000008d6b4b6 = '\x01';
  }
  puVar1 = PTR_DAT_087969e0;
  param_4 = param_4 - param_1;
  param_5 = param_5 - param_2;
  param_6 = param_6 - param_3;
  if (*(int *)(*(long *)PTR_DAT_08795070 + 0xe4) == 0) {
    func_0x03b38bec();
  }
  fVar11 = SQRT(param_6 * param_6 + param_4 * param_4 + param_5 * param_5);
  if (fVar11 <= **(float **)(*(long *)puVar1 + 0xb8)) {
    uVar3 = 1;
  }
  else {
    plVar10 = *(long **)(param_7 + 0x28);
    if (plVar10 == (long *)0x0) {
      lVar5 = func_0x03b38d18();
      if ((bRam0000000008d6e9a8 & 1) == 0) {
        func_0x03b38a70(PTR_DAT_087b62c8);
        bRam0000000008d6e9a8 = 1;
      }
      puVar1 = PTR_DAT_087b62c8;
      plVar10 = *(long **)(lVar5 + 0x28);
      if (plVar10 != (long *)0x0) {
        lVar6 = *plVar10;
        uVar8 = (ulong)*(ushort *)(lVar6 + 0x12e);
        if (uVar8 != 0) {
          piVar9 = (int *)(*(long *)(lVar6 + 0xb0) + 8);
          do {
            if (*(long *)(piVar9 + -2) == *(long *)PTR_DAT_087b62c8) {
              puVar4 = (undefined8 *)(lVar6 + (long)(*piVar9 + 4) * 0x10 + 0x138);
              goto LAB_041bffd8;
            }
            uVar8 = uVar8 - 1;
            piVar9 = piVar9 + 4;
          } while (uVar8 != 0);
        }
        puVar4 = (undefined8 *)func_0x03b70e70(plVar10,*(long *)PTR_DAT_087b62c8,4);
LAB_041bffd8:
        lVar6 = (*(code *)*puVar4)(plVar10,puVar4[1]);
        if (lVar6 != 0) {
          func_0x07b07d80(extraout_s0,lVar6,0);
          plVar10 = *(long **)(lVar5 + 0x28);
          if (plVar10 != (long *)0x0) {
            lVar7 = *plVar10;
            lVar6 = *(long *)puVar1;
            uVar8 = (ulong)*(ushort *)(lVar7 + 0x12e);
            if (uVar8 != 0) {
              piVar9 = (int *)(*(long *)(lVar7 + 0xb0) + 8);
              do {
                if (*(long *)(piVar9 + -2) == lVar6) {
                  puVar4 = (undefined8 *)(lVar7 + (long)(*piVar9 + 3) * 0x10 + 0x138);
                  goto LAB_041c0050;
                }
                uVar8 = uVar8 - 1;
                piVar9 = piVar9 + 4;
              } while (uVar8 != 0);
            }
            puVar4 = (undefined8 *)func_0x03b70e70(plVar10,lVar6,3);
LAB_041c0050:
            (*(code *)*puVar4)(plVar10,puVar4[1]);
            plVar10 = *(long **)(lVar5 + 0x28);
            if (plVar10 != (long *)0x0) {
              lVar6 = *plVar10;
              lVar5 = *(long *)puVar1;
              uVar8 = (ulong)*(ushort *)(lVar6 + 0x12e);
              if (uVar8 != 0) {
                piVar9 = (int *)(*(long *)(lVar6 + 0xb0) + 8);
                do {
                  if (*(long *)(piVar9 + -2) == lVar5) {
                    puVar4 = (undefined8 *)(lVar6 + (long)(*piVar9 + 3) * 0x10 + 0x138);
                    goto LAB_041c00b8;
                  }
                  uVar8 = uVar8 - 1;
                  piVar9 = piVar9 + 4;
                } while (uVar8 != 0);
              }
              puVar4 = (undefined8 *)func_0x03b70e70(plVar10,lVar5,3);
LAB_041c00b8:
              uVar8 = (*(code *)*puVar4)(plVar10,puVar4[1]);
              return uVar8;
            }
          }
        }
      }
      lVar5 = func_0x03b38d18();
      return *(ulong *)(lVar5 + 0x20);
    }
    lVar5 = *plVar10;
    uVar8 = (ulong)*(ushort *)(lVar5 + 0x12e);
    if (uVar8 != 0) {
      piVar9 = (int *)(*(long *)(lVar5 + 0xb0) + 8);
      do {
        if (*(long *)(piVar9 + -2) == *(long *)PTR_DAT_087b62c8) {
          puVar4 = (undefined8 *)(lVar5 + (long)(*piVar9 + 7) * 0x10 + 0x138);
          goto code_r0x041bfeac;
        }
        uVar8 = uVar8 - 1;
        piVar9 = piVar9 + 4;
      } while (uVar8 != 0);
    }
    puVar4 = (undefined8 *)func_0x03b70e70(plVar10,*(long *)PTR_DAT_087b62c8,7);
code_r0x041bfeac:
    uVar2 = (*(code *)*puVar4)(plVar10,puVar4[1]);
    uVar2 = func_0x07b8d420(uVar2,0);
    if (*(int *)(*(long *)PTR_DAT_087960b0 + 0xe4) == 0) {
      func_0x03b38bec(*(long *)PTR_DAT_087960b0);
    }
    uVar3 = func_0x07c3ab54(param_1,param_2,param_3,param_4 / fVar11,param_5 / fVar11,
                            param_6 / fVar11,fVar11,uVar2,1,0);
    uVar3 = uVar3 ^ 1;
  }
  return (ulong)(uVar3 & 1);
}


