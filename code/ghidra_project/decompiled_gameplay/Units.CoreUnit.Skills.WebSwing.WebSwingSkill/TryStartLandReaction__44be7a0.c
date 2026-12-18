// Units.CoreUnit.Skills.WebSwing.WebSwingSkill::TryStartLandReaction
// ELF VA: 0x44be7a0  (Ghidra address 0x45be7a0, image base 0x100000)
// exported by scripts/ghidra/ExportGameplayDecomp.java (Ghidra headless)

long il2cpp_Units_CoreUnit_Skills_WebSwing_WebSwingSkill__TryStartLandReaction(long param_1)

{
  uint uVar1;
  undefined *puVar2;
  undefined *puVar3;
  undefined *puVar4;
  undefined8 *puVar5;
  undefined8 uVar6;
  long lVar7;
  long lVar8;
  long lVar9;
  ulong uVar10;
  long lVar11;
  int *piVar12;
  undefined8 uVar13;
  long *plVar14;
  
  if ((bRam0000000008d70a30 & 1) == 0) {
    func_0x03b38a70(PTR_DAT_087cf0a8);
    func_0x03b38a70(PTR_DAT_087cf068);
    func_0x03b38a70(PTR_DAT_087a8710);
    func_0x03b38a70(PTR_DAT_087a8a60);
    func_0x03b38a70(PTR_DAT_087a75f8);
    func_0x03b38a70(PTR_DAT_087ac5a8);
    func_0x03b38a70(PTR_DAT_087ac5b0);
    func_0x03b38a70(PTR_DAT_087ac5b8);
    func_0x03b38a70(PTR_DAT_087ac5c0);
    bRam0000000008d70a30 = 1;
  }
  if ((*(long *)(param_1 + 0x98) != 0) &&
     (plVar14 = *(long **)(param_1 + 0xa0), plVar14 != (long *)0x0)) {
    lVar7 = *plVar14;
    uVar13 = *(undefined8 *)(*(long *)(param_1 + 0x98) + 0xb0);
    uVar10 = (ulong)*(ushort *)(lVar7 + 0x12e);
    if (uVar10 != 0) {
      piVar12 = (int *)(*(long *)(lVar7 + 0xb0) + 8);
      do {
        if (*(long *)(piVar12 + -2) == *(long *)PTR_DAT_087a75f8) {
          puVar5 = (undefined8 *)(lVar7 + (long)(*piVar12 + 0x12) * 0x10 + 0x138);
          goto LAB_045be89c;
        }
        uVar10 = uVar10 - 1;
        piVar12 = piVar12 + 4;
      } while (uVar10 != 0);
    }
    puVar5 = (undefined8 *)func_0x03b70e70(plVar14,*(long *)PTR_DAT_087a75f8,0x12);
LAB_045be89c:
    plVar14 = (long *)(*(code *)*puVar5)(plVar14,puVar5[1]);
    puVar4 = PTR_DAT_087ac5c0;
    puVar3 = PTR_DAT_087ac5b8;
    puVar2 = PTR_DAT_087ac5b0;
    if (plVar14 != (long *)0x0) {
      lVar7 = *plVar14;
      uVar10 = (ulong)*(ushort *)(lVar7 + 0x12e);
      if (uVar10 != 0) {
        piVar12 = (int *)(*(long *)(lVar7 + 0xb0) + 8);
        do {
          if (*(long *)(piVar12 + -2) == *(long *)PTR_DAT_087a8710) {
            puVar5 = (undefined8 *)(lVar7 + (long)(*piVar12 + 4) * 0x10 + 0x138);
            goto LAB_045be920;
          }
          uVar10 = uVar10 - 1;
          piVar12 = piVar12 + 4;
        } while (uVar10 != 0);
      }
      puVar5 = (undefined8 *)func_0x03b70e70(plVar14,*(long *)PTR_DAT_087a8710,4);
LAB_045be920:
      plVar14 = (long *)(*(code *)*puVar5)(plVar14,puVar5[1]);
      lVar7 = func_0x03b38d08(*(undefined8 *)puVar3);
      func_0x05479f9c(lVar7,*(undefined8 *)puVar2);
      uVar6 = func_0x03b38d08(*(undefined8 *)puVar4);
      func_0x0444b18c(uVar6,uVar13,0);
      if (lVar7 != 0) {
        lVar8 = *(long *)(lVar7 + 0x10);
        lVar11 = *(long *)PTR_DAT_087ac5a8;
        *(int *)(lVar7 + 0x1c) = *(int *)(lVar7 + 0x1c) + 1;
        if (lVar8 != 0) {
          uVar1 = *(uint *)(lVar7 + 0x18);
          if (uVar1 < *(uint *)(lVar8 + 0x18)) {
            *(uint *)(lVar7 + 0x18) = uVar1 + 1;
            puVar5 = (undefined8 *)(lVar8 + (long)(int)uVar1 * 8 + 0x20);
            *puVar5 = uVar6;
            func_0x03b38a1c(puVar5,uVar6);
          }
          else {
            func_0x0547a804(lVar7,uVar6,
                            *(undefined8 *)(*(long *)(*(long *)(lVar11 + 0x20) + 0xc0) + 0x70));
          }
          if (plVar14 != (long *)0x0) {
            lVar8 = *plVar14;
            uVar10 = (ulong)*(ushort *)(lVar8 + 0x12e);
            if (uVar10 != 0) {
              piVar12 = (int *)(*(long *)(lVar8 + 0xb0) + 8);
              do {
                if (*(long *)(piVar12 + -2) == *(long *)PTR_DAT_087a8a60) {
                  puVar5 = (undefined8 *)(lVar8 + (long)(*piVar12 + 6) * 0x10 + 0x138);
                  goto LAB_045bea24;
                }
                uVar10 = uVar10 - 1;
                piVar12 = piVar12 + 4;
              } while (uVar10 != 0);
            }
            puVar5 = (undefined8 *)func_0x03b70e70(plVar14,*(long *)PTR_DAT_087a8a60,6);
LAB_045bea24:
                    /* WARNING: Could not recover jumptable at 0x045bea3c. Too many branches */
                    /* WARNING: Treating indirect jump as call */
            lVar7 = (*(code *)*puVar5)(plVar14,lVar7,puVar5[1]);
            return lVar7;
          }
        }
      }
    }
  }
  lVar7 = func_0x03b38d18();
  if ((bRam0000000008d70a31 & 1) == 0) {
    func_0x03b38a70(PTR_DAT_087cf0b0);
    func_0x03b38a70(PTR_DAT_087cf0a8);
    func_0x03b38a70(PTR_DAT_087a7d10);
    func_0x03b38a70(PTR_DAT_087a94e0);
    func_0x03b38a70(PTR_DAT_087a7d18);
    bRam0000000008d70a31 = 1;
  }
  if (((*(long *)(lVar7 + 0x98) != 0) &&
      (lVar7 = func_0x066bbd98(lVar7,*(undefined8 *)(*(long *)(lVar7 + 0x98) + 0xb8),
                               *(undefined8 *)PTR_DAT_087cf0b0), puVar2 = PTR_DAT_087a7d10,
      lVar7 != 0)) && (*(long *)(lVar7 + 0x18) != 0)) {
    lVar8 = *(long *)(*(long *)(lVar7 + 0x18) + 0x10);
    if (*(int *)(*(long *)PTR_DAT_087a7d10 + 0xe4) == 0) {
      func_0x03b38bec();
    }
    if (lVar8 != 0) {
      uVar10 = func_0x0547aba0(lVar8,*(undefined8 *)(*(long *)(*(long *)puVar2 + 0xb8) + 0x18),
                               *(undefined8 *)PTR_DAT_087a7d18);
      if ((uVar10 & 1) != 0) {
        return lVar7;
      }
      if (*(long *)(lVar7 + 0x18) != 0) {
        lVar8 = *(long *)puVar2;
        lVar11 = *(long *)(*(long *)(lVar7 + 0x18) + 0x10);
        if (*(int *)(lVar8 + 0xe4) == 0) {
          func_0x03b38bec();
          lVar8 = *(long *)puVar2;
        }
        if (lVar11 != 0) {
          lVar9 = *(long *)(lVar11 + 0x10);
          uVar13 = *(undefined8 *)(*(long *)(lVar8 + 0xb8) + 0x18);
          lVar8 = *(long *)PTR_DAT_087a94e0;
          *(int *)(lVar11 + 0x1c) = *(int *)(lVar11 + 0x1c) + 1;
          if (lVar9 != 0) {
            uVar1 = *(uint *)(lVar11 + 0x18);
            if (uVar1 < *(uint *)(lVar9 + 0x18)) {
              *(uint *)(lVar11 + 0x18) = uVar1 + 1;
              *(undefined8 *)(lVar9 + (long)(int)uVar1 * 8 + 0x20) = uVar13;
              func_0x03b38a1c();
              return lVar7;
            }
            func_0x0547a804(lVar11,uVar13,
                            *(undefined8 *)(*(long *)(*(long *)(lVar8 + 0x20) + 0xc0) + 0x70));
            return lVar7;
          }
        }
      }
    }
  }
  lVar7 = func_0x03b38d18();
  return lVar7;
}


