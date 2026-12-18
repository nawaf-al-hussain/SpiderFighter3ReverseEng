// GameServices.WebMovement.V2.WebSwingPivotCalculator::TryGetHitPointBySphereCast
// ELF VA: 0x40bf9c4  (Ghidra address 0x41bf9c4, image base 0x100000)
// exported by scripts/ghidra/ExportGameplayDecomp.java (Ghidra headless)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

ulong il2cpp_GameServices_WebMovement_V2_WebSwingPivotCalculator__TryGetHitPointBySphereCast
                (undefined4 param_1,ulong param_2,ulong param_3,float param_4,float param_5,
                float param_6,long param_7,undefined8 *param_8)

{
  undefined *puVar1;
  undefined *puVar2;
  undefined4 uVar3;
  uint uVar4;
  undefined8 *puVar5;
  ulong uVar6;
  long lVar7;
  long lVar8;
  float *pfVar9;
  long lVar10;
  ulong uVar11;
  int *piVar12;
  long *plVar13;
  undefined8 uVar14;
  ulong uVar15;
  bool bVar16;
  float fVar17;
  float fVar18;
  float fVar19;
  float extraout_s0;
  undefined4 extraout_s0_00;
  float fVar20;
  float fVar21;
  float fVar22;
  ulong uVar23;
  float fVar24;
  undefined8 uStack_c0;
  undefined8 uStack_b8;
  ulong uStack_b0;
  undefined4 uStack_a8;
  undefined4 uStack_a4;
  undefined4 uStack_a0;
  undefined4 uStack_9c;
  undefined4 uStack_98;
  
  fVar18 = (float)param_2;
  fVar20 = (float)param_3;
  fVar19 = param_4;
  fVar24 = param_5;
  if ((bRam0000000008d6e9a1 & 1) == 0) {
    func_0x03b38a70(PTR_DAT_087b6220);
    func_0x03b38a70(PTR_DAT_087b62c8);
    func_0x03b38a70(PTR_DAT_087960b0);
    func_0x03b38a70(PTR_DAT_087a83d0);
    bRam0000000008d6e9a1 = 1;
  }
  puVar1 = PTR_DAT_087b62c8;
  plVar13 = *(long **)(param_7 + 0x28);
  uStack_9c = 0;
  uStack_98 = 0;
  uStack_a0 = 0;
  uStack_b8 = 0;
  uStack_c0 = 0;
  uStack_a8 = 0;
  uStack_a4 = 0;
  uStack_b0 = 0;
  if (plVar13 != (long *)0x0) {
    lVar7 = *plVar13;
    uVar11 = (ulong)*(ushort *)(lVar7 + 0x12e);
    if (uVar11 != 0) {
      piVar12 = (int *)(*(long *)(lVar7 + 0xb0) + 8);
      do {
        if (*(long *)(piVar12 + -2) == *(long *)PTR_DAT_087b62c8) {
          puVar5 = (undefined8 *)(lVar7 + (long)(*piVar12 + 6) * 0x10 + 0x138);
          goto code_r0x041bfac0;
        }
        uVar11 = uVar11 - 1;
        piVar12 = piVar12 + 4;
      } while (uVar11 != 0);
    }
    puVar5 = (undefined8 *)func_0x03b70e70(plVar13,*(long *)PTR_DAT_087b62c8,6);
code_r0x041bfac0:
    fVar17 = (float)(*(code *)*puVar5)(plVar13,puVar5[1]);
    puVar2 = PTR_DAT_087960b0;
    plVar13 = *(long **)(param_7 + 0x28);
    if (plVar13 != (long *)0x0) {
      lVar7 = *plVar13;
      uVar11 = (ulong)*(ushort *)(lVar7 + 0x12e);
      if (uVar11 != 0) {
        piVar12 = (int *)(*(long *)(lVar7 + 0xb0) + 8);
        do {
          if (*(long *)(piVar12 + -2) == *(long *)puVar1) {
            puVar5 = (undefined8 *)(lVar7 + (long)(*piVar12 + 7) * 0x10 + 0x138);
            goto code_r0x041bfb30;
          }
          uVar11 = uVar11 - 1;
          piVar12 = piVar12 + 4;
        } while (uVar11 != 0);
      }
      puVar5 = (undefined8 *)func_0x03b70e70(plVar13,*(long *)puVar1,7);
code_r0x041bfb30:
      uVar3 = (*(code *)*puVar5)(plVar13,puVar5[1]);
      uVar14 = *(undefined8 *)(param_7 + 0x20);
      uVar3 = func_0x07b8d420(uVar3,0);
      if (*(int *)(*(long *)puVar2 + 0xe4) == 0) {
        func_0x03b38bec(*(long *)puVar2);
      }
      uVar11 = param_2 & 0xffffffff;
      uVar23 = param_3 & 0xffffffff;
      uVar4 = func_0x07c3e0b8(param_1,uVar14,uVar3,1,0);
      puVar2 = PTR_DAT_087b6220;
      puVar1 = PTR_DAT_087a83d0;
      if (0 < (int)uVar4) {
        lVar7 = *(long *)PTR_DAT_087a83d0;
        uVar14 = *(undefined8 *)(param_7 + 0x20);
        fVar19 = fVar17;
        fVar24 = param_4;
        param_6 = param_5;
        if (*(int *)(lVar7 + 0xe4) == 0) {
          func_0x03b38bec();
          lVar7 = *(long *)puVar1;
          fVar19 = fVar17;
          fVar24 = param_4;
          param_6 = param_5;
        }
        func_0x048e57c0(uVar14,0,uVar4,**(undefined8 **)(lVar7 + 0xb8),*(undefined8 *)puVar2);
        puVar1 = PTR_DAT_08795068;
        fVar17 = _UNK_019631c4;
        uVar15 = 0;
        bVar16 = false;
        lVar7 = 0x20;
        do {
          fVar18 = (float)uVar11;
          fVar20 = (float)uVar23;
          lVar8 = *(long *)(param_7 + 0x20);
          if (lVar8 == 0) goto code_r0x041bfd58;
          if (*(uint *)(lVar8 + 0x18) <= uVar15) goto code_r0x041bfd5c;
          puVar5 = (undefined8 *)(lVar8 + lVar7);
          uStack_b8 = puVar5[1];
          uStack_c0 = *puVar5;
          uVar11 = puVar5[2];
          uStack_98 = *(undefined4 *)(puVar5 + 5);
          uStack_a0 = (undefined4)puVar5[4];
          uStack_9c = (undefined4)((ulong)puVar5[4] >> 0x20);
          uStack_a8 = (undefined4)puVar5[3];
          uStack_a4 = (undefined4)((ulong)puVar5[3] >> 0x20);
          uStack_b0 = uVar11;
          fVar18 = (float)func_0x07c43214(&uStack_c0,0);
          fVar22 = (float)uVar23;
          fVar20 = (float)uVar11;
          if (0.0 < fVar18) {
            fVar18 = (float)func_0x07c431e4(&uStack_c0,0);
            if (cRam0000000008d6b4d7 == '\0') {
              func_0x03b38a70(puVar1);
              cRam0000000008d6b4d7 = '\x01';
            }
            pfVar9 = *(float **)(*(long *)puVar1 + 0xb8);
            fVar22 = fVar22 - pfVar9[2];
            uVar23 = (ulong)(uint)fVar22;
            fVar21 = fVar22 * fVar22;
            uVar11 = (ulong)(uint)fVar21;
            if (fVar17 <= fVar21 + (fVar18 - *pfVar9) * (fVar18 - *pfVar9) +
                                   (fVar20 - pfVar9[1]) * (fVar20 - pfVar9[1])) {
              if (!bVar16) {
code_r0x041bfd14:
                uVar3 = func_0x07c431e4(&uStack_c0,0);
                *(undefined4 *)param_8 = uVar3;
                *(float *)((long)param_8 + 4) = fVar21;
                *(float *)(param_8 + 1) = fVar22;
                return 1;
              }
              fVar24 = fVar21;
              param_6 = fVar22;
              fVar19 = (float)func_0x07c431e4(&uStack_c0,0);
              uVar11 = param_2 & 0xffffffff;
              uVar23 = param_3 & 0xffffffff;
              uVar6 = il2cpp_GameServices_WebMovement_V2_WebSwingPivotCalculator__IsVisibleFrom
                                (param_1,param_7);
              fVar22 = (float)uVar23;
              fVar21 = (float)uVar11;
              if ((uVar6 & 1) != 0) goto code_r0x041bfd14;
            }
          }
          uVar15 = uVar15 + 1;
          lVar7 = lVar7 + 0x2c;
          bVar16 = true;
        } while (uVar4 != uVar15);
      }
      *(undefined4 *)(param_8 + 1) = 0;
      *param_8 = 0;
      return 0;
    }
  }
code_r0x041bfd58:
  func_0x03b38d18();
code_r0x041bfd5c:
  lVar7 = func_0x03b38d20();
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
  fVar19 = fVar19 - extraout_s0;
  fVar24 = fVar24 - fVar18;
  param_6 = param_6 - fVar20;
  if (*(int *)(*(long *)PTR_DAT_08795070 + 0xe4) == 0) {
    func_0x03b38bec();
  }
  fVar17 = SQRT(param_6 * param_6 + fVar19 * fVar19 + fVar24 * fVar24);
  if (fVar17 <= **(float **)(*(long *)puVar1 + 0xb8)) {
    uVar4 = 1;
  }
  else {
    plVar13 = *(long **)(lVar7 + 0x28);
    if (plVar13 == (long *)0x0) {
      lVar7 = func_0x03b38d18();
      if ((bRam0000000008d6e9a8 & 1) == 0) {
        func_0x03b38a70(PTR_DAT_087b62c8);
        bRam0000000008d6e9a8 = 1;
      }
      puVar1 = PTR_DAT_087b62c8;
      plVar13 = *(long **)(lVar7 + 0x28);
      if (plVar13 != (long *)0x0) {
        lVar8 = *plVar13;
        uVar11 = (ulong)*(ushort *)(lVar8 + 0x12e);
        if (uVar11 != 0) {
          piVar12 = (int *)(*(long *)(lVar8 + 0xb0) + 8);
          do {
            if (*(long *)(piVar12 + -2) == *(long *)PTR_DAT_087b62c8) {
              puVar5 = (undefined8 *)(lVar8 + (long)(*piVar12 + 4) * 0x10 + 0x138);
              goto LAB_041bffd8;
            }
            uVar11 = uVar11 - 1;
            piVar12 = piVar12 + 4;
          } while (uVar11 != 0);
        }
        puVar5 = (undefined8 *)func_0x03b70e70(plVar13,*(long *)PTR_DAT_087b62c8,4);
LAB_041bffd8:
        lVar8 = (*(code *)*puVar5)(plVar13,puVar5[1]);
        if (lVar8 != 0) {
          func_0x07b07d80(extraout_s0_00,lVar8,0);
          plVar13 = *(long **)(lVar7 + 0x28);
          if (plVar13 != (long *)0x0) {
            lVar10 = *plVar13;
            lVar8 = *(long *)puVar1;
            uVar11 = (ulong)*(ushort *)(lVar10 + 0x12e);
            if (uVar11 != 0) {
              piVar12 = (int *)(*(long *)(lVar10 + 0xb0) + 8);
              do {
                if (*(long *)(piVar12 + -2) == lVar8) {
                  puVar5 = (undefined8 *)(lVar10 + (long)(*piVar12 + 3) * 0x10 + 0x138);
                  goto LAB_041c0050;
                }
                uVar11 = uVar11 - 1;
                piVar12 = piVar12 + 4;
              } while (uVar11 != 0);
            }
            puVar5 = (undefined8 *)func_0x03b70e70(plVar13,lVar8,3);
LAB_041c0050:
            (*(code *)*puVar5)(plVar13,puVar5[1]);
            plVar13 = *(long **)(lVar7 + 0x28);
            if (plVar13 != (long *)0x0) {
              lVar8 = *plVar13;
              lVar7 = *(long *)puVar1;
              uVar11 = (ulong)*(ushort *)(lVar8 + 0x12e);
              if (uVar11 != 0) {
                piVar12 = (int *)(*(long *)(lVar8 + 0xb0) + 8);
                do {
                  if (*(long *)(piVar12 + -2) == lVar7) {
                    puVar5 = (undefined8 *)(lVar8 + (long)(*piVar12 + 3) * 0x10 + 0x138);
                    goto LAB_041c00b8;
                  }
                  uVar11 = uVar11 - 1;
                  piVar12 = piVar12 + 4;
                } while (uVar11 != 0);
              }
              puVar5 = (undefined8 *)func_0x03b70e70(plVar13,lVar7,3);
LAB_041c00b8:
              uVar11 = (*(code *)*puVar5)(plVar13,puVar5[1]);
              return uVar11;
            }
          }
        }
      }
      lVar7 = func_0x03b38d18();
      return *(ulong *)(lVar7 + 0x20);
    }
    lVar7 = *plVar13;
    uVar11 = (ulong)*(ushort *)(lVar7 + 0x12e);
    if (uVar11 != 0) {
      piVar12 = (int *)(*(long *)(lVar7 + 0xb0) + 8);
      do {
        if (*(long *)(piVar12 + -2) == *(long *)PTR_DAT_087b62c8) {
          puVar5 = (undefined8 *)(lVar7 + (long)(*piVar12 + 7) * 0x10 + 0x138);
          goto code_r0x041bfeac;
        }
        uVar11 = uVar11 - 1;
        piVar12 = piVar12 + 4;
      } while (uVar11 != 0);
    }
    puVar5 = (undefined8 *)func_0x03b70e70(plVar13,*(long *)PTR_DAT_087b62c8,7);
code_r0x041bfeac:
    uVar3 = (*(code *)*puVar5)(plVar13,puVar5[1]);
    uVar3 = func_0x07b8d420(uVar3,0);
    if (*(int *)(*(long *)PTR_DAT_087960b0 + 0xe4) == 0) {
      func_0x03b38bec(*(long *)PTR_DAT_087960b0);
    }
    uVar4 = func_0x07c3ab54(extraout_s0,fVar18,fVar20,fVar19 / fVar17,fVar24 / fVar17,
                            param_6 / fVar17,fVar17,uVar3,1,0);
    uVar4 = uVar4 ^ 1;
  }
  return (ulong)(uVar4 & 1);
}


