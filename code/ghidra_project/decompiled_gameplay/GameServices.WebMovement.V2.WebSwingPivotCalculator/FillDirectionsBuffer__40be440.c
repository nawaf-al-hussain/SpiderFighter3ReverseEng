// GameServices.WebMovement.V2.WebSwingPivotCalculator::FillDirectionsBuffer
// ELF VA: 0x40be440  (Ghidra address 0x41be440, image base 0x100000)
// exported by scripts/ghidra/ExportGameplayDecomp.java (Ghidra headless)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void il2cpp_GameServices_WebMovement_V2_WebSwingPivotCalculator__FillDirectionsBuffer
               (undefined1 param_1 [16],undefined8 param_2,undefined8 param_3,undefined8 param_4,
               undefined8 param_5,long param_6,undefined8 param_7)

{
  undefined4 *puVar1;
  uint uVar2;
  float fVar3;
  undefined *puVar4;
  undefined *puVar5;
  uint uVar6;
  undefined8 *puVar7;
  long lVar8;
  ulong uVar9;
  int *piVar10;
  long *plVar11;
  long lVar12;
  undefined4 uVar13;
  float fVar14;
  float fVar15;
  float fVar16;
  float fVar17;
  float fVar18;
  undefined8 uVar19;
  float fVar20;
  float fVar21;
  float fVar22;
  float fStack_d0;
  float fStack_c0;
  undefined4 uStack_98;
  float fStack_94;
  
  if ((bRam0000000008d6e9a6 & 1) == 0) {
    func_0x03b38a70(PTR_DAT_087b62c8);
    func_0x03b38a70(PTR_DAT_08795ee8);
    bRam0000000008d6e9a6 = 1;
  }
  fStack_94 = (float)param_2;
  fVar15 = (float)param_3;
  fVar14 = (float)param_4;
  fVar20 = (float)param_5;
  plVar11 = *(long **)(param_6 + 0x28);
  if (plVar11 != (long *)0x0) {
    lVar8 = *plVar11;
    uVar9 = (ulong)*(ushort *)(lVar8 + 0x12e);
    if (uVar9 != 0) {
      piVar10 = (int *)(*(long *)(lVar8 + 0xb0) + 8);
      do {
        if (*(long *)(piVar10 + -2) == *(long *)PTR_DAT_087b62c8) {
          puVar7 = (undefined8 *)(lVar8 + (long)(*piVar10 + 5) * 0x10 + 0x138);
          goto code_r0x041be4e8;
        }
        uVar9 = uVar9 - 1;
        piVar10 = piVar10 + 4;
      } while (uVar9 != 0);
    }
    puVar7 = (undefined8 *)func_0x03b70e70(plVar11,*(long *)PTR_DAT_087b62c8,5);
code_r0x041be4e8:
    uVar6 = (*(code *)*puVar7)(plVar11,puVar7[1]);
    fStack_94 = (float)param_2;
    fVar15 = (float)param_3;
    fVar14 = (float)param_4;
    fVar20 = (float)param_5;
    plVar11 = (long *)(param_6 + 0x48);
    if (*plVar11 != 0) {
      uVar2 = uVar6 & ((int)uVar6 >> 0x1f ^ 0xffffffffU);
      if (uVar2 != *(uint *)(*plVar11 + 0x18)) {
        lVar8 = func_0x03b38b5c(*(undefined8 *)PTR_DAT_08795ee8,uVar2);
        *plVar11 = lVar8;
        func_0x03b38a1c(plVar11,lVar8);
      }
      if (0 < (int)uVar6) {
        uVar9 = 0;
        if ((int)uVar6 < 3) {
          uVar6 = 2;
        }
        lVar8 = 0x20;
        do {
          lVar12 = *plVar11;
          uVar13 = func_0x041bd474((float)(int)uVar9 / (float)(int)(uVar6 - 1),param_7);
          fStack_94 = (float)param_2;
          fVar15 = (float)param_3;
          fVar14 = (float)param_4;
          fVar20 = (float)param_5;
          if (lVar12 == 0) goto code_r0x041be5b0;
          if (*(uint *)(lVar12 + 0x18) <= uVar9) goto code_r0x041be5b4;
          uVar9 = uVar9 + 1;
          puVar1 = (undefined4 *)(lVar12 + lVar8);
          lVar8 = lVar8 + 0xc;
          *puVar1 = uVar13;
          puVar1[1] = fStack_94;
          puVar1[2] = fVar15;
        } while (uVar2 != uVar9);
      }
      return;
    }
  }
code_r0x041be5b0:
  func_0x03b38d18();
code_r0x041be5b4:
  uStack_98 = func_0x03b38d20();
  fStack_d0 = fStack_94;
  fStack_c0 = (float)func_0x07b7a9a4(&uStack_98,0);
  uVar9 = func_0x03df7df0(0);
  if ((uVar9 & 1) != 0) {
    if (cRam0000000008d6c54c == '\0') {
      func_0x03b38a70(PTR_DAT_08795320);
      cRam0000000008d6c54c = '\x01';
    }
    fStack_c0 = *(float *)(*(long *)(*(long *)PTR_DAT_08795320 + 0xb8) + 0x10);
    fStack_d0 = *(float *)(*(long *)(*(long *)PTR_DAT_08795320 + 0xb8) + 0x14);
  }
  if (cRam0000000008d6b4b5 == '\0') {
    func_0x03b38a70(PTR_DAT_08795068);
    cRam0000000008d6b4b5 = '\x01';
  }
  if (cRam0000000008d6b4b6 == '\0') {
    func_0x03b38a70(PTR_DAT_08795070);
    cRam0000000008d6b4b6 = '\x01';
  }
  puVar5 = PTR_DAT_08795070;
  if (*(int *)(*(long *)PTR_DAT_08795070 + 0xe4) == 0) {
    func_0x03b38bec();
  }
  puVar4 = PTR_DAT_08795068;
  fVar3 = _UNK_019636bc;
  fVar14 = SQRT(fVar20 * fVar20 + fVar15 * fVar15 + fVar14 * fVar14);
  if (fVar14 <= _UNK_019636bc) {
    fVar20 = (*(float **)(*(long *)PTR_DAT_08795068 + 0xb8))[2];
    fVar15 = **(float **)(*(long *)PTR_DAT_08795068 + 0xb8);
  }
  else {
    fVar15 = fVar15 / fVar14;
    fVar20 = fVar20 / fVar14;
  }
  if (cRam0000000008d6b4b5 == '\0') {
    func_0x03b38a70(PTR_DAT_08795068);
    cRam0000000008d6b4b5 = '\x01';
  }
  if (cRam0000000008d6b4b6 == '\0') {
    func_0x03b38a70(PTR_DAT_08795070);
    cRam0000000008d6b4b6 = '\x01';
  }
  if (*(int *)(*(long *)puVar5 + 0xe4) == 0) {
    func_0x03b38bec();
  }
  fVar14 = SQRT(fVar20 * fVar20 + fVar15 * fVar15);
  if (fVar14 <= fVar3) {
    fVar20 = *(float *)(*(undefined8 **)(*(long *)puVar4 + 0xb8) + 1);
    uVar19 = **(undefined8 **)(*(long *)puVar4 + 0xb8);
  }
  else {
    uVar19 = CONCAT44(0.0 / fVar14,fVar15 / fVar14);
    fVar20 = fVar20 / fVar14;
  }
  if (cRam0000000008d6b4b7 == '\0') {
    func_0x03b38a70(PTR_DAT_08795068);
    cRam0000000008d6b4b7 = '\x01';
  }
  fVar17 = (float)uVar19;
  fVar15 = (float)((ulong)uVar19 >> 0x20);
  uVar19 = *(undefined8 *)(*(long *)(*(long *)puVar4 + 0xb8) + 0x1c);
  fVar16 = *(float *)(*(long *)(*(long *)puVar4 + 0xb8) + 0x18);
  fVar14 = (float)((ulong)uVar19 >> 0x20);
  fVar18 = (float)uVar19;
  if (cRam0000000008d6b4b5 == '\0') {
    func_0x03b38a70(PTR_DAT_08795068);
    cRam0000000008d6b4b5 = '\x01';
  }
  uVar19 = NEON_rev64(CONCAT44(fVar15 * fVar14,fVar20 * fVar16),4);
  if (cRam0000000008d6b4b6 == '\0') {
    func_0x03b38a70(PTR_DAT_08795070);
    cRam0000000008d6b4b6 = '\x01';
  }
  fVar21 = fVar20 * fVar18 - (float)uVar19;
  fVar22 = fVar17 * fVar14 - (float)((ulong)uVar19 >> 0x20);
  fVar14 = fVar16 * fVar15 - fVar17 * fVar18;
  if (*(int *)(*(long *)puVar5 + 0xe4) == 0) {
    func_0x03b38bec();
  }
  fVar16 = SQRT(fVar14 * fVar14 + fVar21 * fVar21 + fVar22 * fVar22);
  if (fVar16 <= fVar3) {
    fVar14 = *(float *)(*(undefined8 **)(*(long *)puVar4 + 0xb8) + 1);
    uVar19 = **(undefined8 **)(*(long *)puVar4 + 0xb8);
  }
  else {
    uVar19 = CONCAT44(fVar22 / fVar16,fVar21 / fVar16);
    fVar14 = fVar14 / fVar16;
  }
  if (cRam0000000008d6b4b5 == '\0') {
    func_0x03b38a70(PTR_DAT_08795068);
    cRam0000000008d6b4b5 = '\x01';
  }
  if (cRam0000000008d6b4b6 == '\0') {
    func_0x03b38a70(PTR_DAT_08795070);
    cRam0000000008d6b4b6 = '\x01';
  }
  fVar17 = fVar17 * fStack_d0 + (float)uVar19 * fStack_c0;
  fVar16 = fVar15 * fStack_d0 + (float)((ulong)uVar19 >> 0x20) * fStack_c0;
  fVar15 = fStack_d0 * fVar20 + fStack_c0 * fVar14;
  if (*(int *)(*(long *)puVar5 + 0xe4) == 0) {
    func_0x03b38bec();
  }
  if (SQRT(fVar15 * fVar15 + fVar16 * fVar16 + fVar17 * fVar17) <= fVar3) {
    uVar19 = *(undefined8 *)puVar4;
  }
  return;
}


