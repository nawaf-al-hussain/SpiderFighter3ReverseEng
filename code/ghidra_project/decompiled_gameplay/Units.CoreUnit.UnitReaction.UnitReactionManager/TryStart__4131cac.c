// Units.CoreUnit.UnitReaction.UnitReactionManager::TryStart
// ELF VA: 0x4131cac  (Ghidra address 0x4231cac, image base 0x100000)
// exported by scripts/ghidra/ExportGameplayDecomp.java (Ghidra headless)

/* WARNING: Possible PIC construction at 0x04231f3c: Changing call to branch */
/* WARNING: Removing unreachable block (ram,0x04231f40) */
/* WARNING: Removing unreachable block (ram,0x04231f50) */
/* WARNING: Removing unreachable block (ram,0x04231f6c) */
/* WARNING: Removing unreachable block (ram,0x04231f74) */
/* WARNING: Removing unreachable block (ram,0x04231f9c) */
/* WARNING: Removing unreachable block (ram,0x04231f80) */
/* WARNING: Removing unreachable block (ram,0x04231f8c) */
/* WARNING: Removing unreachable block (ram,0x04231fac) */
/* WARNING: Removing unreachable block (ram,0x04231fbc) */
/* WARNING: Removing unreachable block (ram,0x04231fc4) */
/* WARNING: Removing unreachable block (ram,0x04231fcc) */
/* WARNING: Removing unreachable block (ram,0x04231fe4) */
/* WARNING: Removing unreachable block (ram,0x04231fec) */
/* WARNING: Removing unreachable block (ram,0x04232014) */
/* WARNING: Removing unreachable block (ram,0x04231ff8) */
/* WARNING: Removing unreachable block (ram,0x04232004) */
/* WARNING: Removing unreachable block (ram,0x04232024) */
/* WARNING: Removing unreachable block (ram,0x04232034) */
/* WARNING: Removing unreachable block (ram,0x04232050) */
/* WARNING: Removing unreachable block (ram,0x04232058) */
/* WARNING: Removing unreachable block (ram,0x04232080) */
/* WARNING: Removing unreachable block (ram,0x04232064) */
/* WARNING: Removing unreachable block (ram,0x04232070) */
/* WARNING: Removing unreachable block (ram,0x04232090) */
/* WARNING: Removing unreachable block (ram,0x042320a0) */
/* WARNING: Removing unreachable block (ram,0x042320a4) */
/* WARNING: Removing unreachable block (ram,0x042320b4) */
/* WARNING: Removing unreachable block (ram,0x042320bc) */
/* WARNING: Removing unreachable block (ram,0x042320e4) */
/* WARNING: Removing unreachable block (ram,0x042320c8) */
/* WARNING: Removing unreachable block (ram,0x042320d4) */
/* WARNING: Removing unreachable block (ram,0x042320f4) */
/* WARNING: Removing unreachable block (ram,0x04232114) */

ulong il2cpp_Units_CoreUnit_UnitReaction_UnitReactionManager__TryStart(long param_1,long param_2)

{
  uint uVar1;
  undefined *puVar2;
  undefined *puVar3;
  undefined1 *puVar4;
  undefined1 *puVar5;
  undefined8 uVar6;
  long lVar7;
  long lVar8;
  ulong uVar9;
  long lVar10;
  undefined8 uVar11;
  int iVar12;
  long unaff_x19;
  long unaff_x20;
  ulong unaff_x21;
  ulong uVar13;
  undefined *unaff_x22;
  undefined *unaff_x23;
  code *unaff_x30;
  code *pcVar14;
  undefined1 auVar15 [16];
  undefined1 auVar16 [16];
  undefined1 auStack_b0 [128];
  
  puVar4 = auStack_b0 + 0x80;
  if ((bRam0000000008d6ecdf & 1) == 0) {
    func_0x03b38a70(PTR_DAT_087ae880);
    func_0x03b38a70(PTR_DAT_087ae8c8);
    func_0x03b38a70(PTR_DAT_087b88a8);
    func_0x03b38a70(PTR_DAT_087b88b0);
    bRam0000000008d6ecdf = 1;
  }
  uVar13 = 0x8d6e000;
  puVar2 = unaff_x22;
  puVar3 = unaff_x23;
  if ((*(long *)(param_1 + 0x30) == 0) ||
     (func_0x059ffc00(*(long *)(param_1 + 0x30),*(undefined8 *)PTR_DAT_087b88a8), param_2 == 0)) {
LAB_04231d90:
    unaff_x23 = puVar3;
    unaff_x22 = puVar2;
    unaff_x21 = uVar13;
    unaff_x30 = il2cpp_Units_CoreUnit_UnitReaction_UnitReactionManager__TryStartNextQueueReaction;
    lVar7 = func_0x03b38d18();
  }
  else {
    iVar12 = *(int *)(param_2 + 0x18);
    *(int *)(param_1 + 0x1c) = iVar12;
    puVar3 = PTR_DAT_087b88b0;
    puVar2 = PTR_DAT_087ae8c8;
    if (0 < iVar12) {
      uVar13 = 0;
      do {
        uVar6 = func_0x0547a534(param_2,uVar13,*(undefined8 *)puVar2);
        if (*(long *)(param_1 + 0x30) == 0) goto LAB_04231d90;
        func_0x059fff38(*(long *)(param_1 + 0x30),uVar6,*(undefined8 *)puVar3);
        uVar1 = (int)uVar13 + 1;
        uVar13 = (ulong)uVar1;
      } while ((int)uVar1 < *(int *)(param_2 + 0x18));
    }
    puVar4 = (undefined1 *)register0x00000008;
    lVar7 = param_1;
    param_2 = unaff_x19;
    param_1 = unaff_x20;
  }
  while( true ) {
    *(code **)(puVar4 + -0x20) = unaff_x30;
    *(long *)(puVar4 + -0x10) = param_1;
    *(long *)(puVar4 + -8) = param_2;
    if ((bRam0000000008d6ece1 & 1) == 0) {
      func_0x03b38a70(PTR_DAT_087b88b8);
      func_0x03b38a70(PTR_DAT_087b88c0);
      bRam0000000008d6ece1 = 1;
    }
    uVar13 = *(ulong *)(lVar7 + 0x30);
    if (uVar13 != 0) {
      if (*(int *)(uVar13 + 0x20) == 0) {
        return uVar13;
      }
      uVar6 = func_0x05a000c8(uVar13,*(undefined8 *)PTR_DAT_087b88b8);
      auVar15._8_8_ = uVar6;
      auVar15._0_8_ = lVar7;
      auVar16 = *(undefined1 (*) [16])(puVar4 + -0x10);
      pcVar14 = *(code **)(puVar4 + -0x20);
      puVar5 = puVar4;
      goto code_r0x04231ed8;
    }
    auVar16 = func_0x03b38d18();
    lVar10 = auVar16._8_8_;
    lVar8 = auVar16._0_8_;
    puVar5 = puVar4 + -0x50;
    *(code **)(puVar4 + -0x50) = il2cpp_Units_CoreUnit_UnitReaction_UnitReactionManager__TryStart;
    *(undefined **)(puVar4 + -0x48) = unaff_x23;
    *(undefined **)(puVar4 + -0x40) = unaff_x22;
    *(ulong *)(puVar4 + -0x38) = unaff_x21;
    *(undefined8 *)(puVar4 + -0x30) = 0x8d6e000;
    *(long *)(puVar4 + -0x28) = lVar7;
    unaff_x21 = 0x8d6e000;
    if ((bRam0000000008d6ece0 & 1) == 0) {
      func_0x03b38a70(PTR_DAT_087b88a8);
      func_0x03b38a70(PTR_DAT_087b88b0);
      bRam0000000008d6ece0 = 1;
    }
    if ((*(long *)(lVar8 + 0x30) == 0) ||
       (func_0x059ffc00(*(long *)(lVar8 + 0x30),*(undefined8 *)PTR_DAT_087b88a8), lVar10 == 0))
    break;
    uVar13 = *(ulong *)(lVar10 + 0x18);
    iVar12 = (int)uVar13;
    *(int *)(lVar8 + 0x1c) = iVar12;
    unaff_x22 = PTR_DAT_087b88b0;
    if (0 < iVar12) {
      unaff_x21 = 0;
      uVar13 = uVar13 & 0xffffffff;
      unaff_x23 = (undefined *)(lVar10 + 0x20);
      do {
        if (uVar13 <= unaff_x21) goto LAB_04231ed4;
        if (*(long *)(lVar8 + 0x30) == 0) goto LAB_04231ed0;
        func_0x059fff38(*(long *)(lVar8 + 0x30),*(undefined8 *)(unaff_x23 + unaff_x21 * 8),
                        *(undefined8 *)unaff_x22);
        uVar13 = (ulong)*(uint *)(lVar10 + 0x18);
        unaff_x21 = unaff_x21 + 1;
      } while ((long)unaff_x21 < (long)(int)*(uint *)(lVar10 + 0x18));
    }
    param_1 = *(long *)(puVar4 + -0x30);
    param_2 = *(long *)(puVar4 + -0x28);
    unaff_x22 = *(undefined **)(puVar4 + -0x40);
    unaff_x21 = *(ulong *)(puVar4 + -0x38);
    unaff_x30 = *(code **)(puVar4 + -0x50);
    unaff_x23 = *(undefined **)(puVar4 + -0x48);
    puVar4 = puVar4 + -0x20;
    lVar7 = lVar8;
  }
LAB_04231ed0:
  func_0x03b38d18();
LAB_04231ed4:
  pcVar14 = il2cpp_Units_CoreUnit_UnitReaction_UnitReactionManager__StartReaction;
  auVar15 = func_0x03b38d20();
code_r0x04231ed8:
  lVar7 = auVar15._8_8_;
  *(code **)(puVar5 + -0x30) = pcVar14;
  *(undefined **)(puVar5 + -0x28) = unaff_x23;
  *(undefined **)(puVar5 + -0x20) = unaff_x22;
  *(ulong *)(puVar5 + -0x18) = unaff_x21;
  *(undefined1 (*) [16])(puVar5 + -0x10) = auVar16;
  if ((bRam0000000008d6ece2 & 1) == 0) {
    func_0x03b38a70(PTR_DAT_087a8b08);
    func_0x03b38a70(PTR_DAT_087ad528);
    func_0x03b38a70(PTR_DAT_087a75f8);
    func_0x03b38a70(PTR_DAT_087b88c0);
    bRam0000000008d6ece2 = 1;
  }
  if (lVar7 == 0) {
    uVar6 = 0x4232130;
    lVar8 = func_0x03b38d18();
  }
  else {
    uVar6 = 0x4231f40;
    lVar8 = lVar7;
  }
  uVar11 = 0;
  *(undefined8 *)(puVar5 + -0x60) = uVar6;
  *(undefined **)(puVar5 + -0x50) = unaff_x22;
  *(undefined8 *)(puVar5 + -0x48) = 0x8d6e000;
  *(long *)(puVar5 + -0x40) = lVar7;
  *(long *)(puVar5 + -0x38) = auVar15._0_8_;
  if (lVar8 != 0) {
    uVar6 = func_0x081ba7c0(lVar8,0);
    auVar16 = func_0x04448114();
    puVar2 = PTR_DAT_08794570;
    uVar11 = auVar16._8_8_;
    lVar7 = auVar16._0_8_;
    if (lVar7 != 0) {
      lVar8 = 4;
      do {
        uVar13 = lVar8 - 4;
        if ((long)*(int *)(lVar7 + 0x18) <= (long)uVar13) {
          return 0;
        }
        auVar16 = func_0x04448114();
        uVar11 = auVar16._8_8_;
        lVar7 = auVar16._0_8_;
        if (lVar7 == 0) break;
        if (*(uint *)(lVar7 + 0x18) <= uVar13) {
code_r0x04448234:
          func_0x03b38d20();
          puVar2 = PTR_DAT_087c64c0;
          *(undefined8 *)(puVar5 + -0x80) = 0x4448238;
          *(ulong *)(puVar5 + -0x70) = uVar13;
          *(undefined8 *)(puVar5 + -0x68) = uVar6;
          if ((bRam0000000008d6fe8b & 1) == 0) {
            func_0x03b38a70(PTR_DAT_087c64c0);
            bRam0000000008d6fe8b = 1;
          }
          uVar6 = func_0x03b38d08(*(undefined8 *)puVar2);
          func_0x081ba04c(uVar6,0);
          **(undefined8 **)(*(long *)puVar2 + 0xb8) = uVar6;
          uVar13 = *(ulong *)(*(long *)puVar2 + 0xb8);
          if (iRam0000000008fa0450 != 0) {
            *(undefined8 *)(puVar5 + -0x70) = *(undefined8 *)(puVar5 + -0x80);
            uVar13 = func_0x03c271b0(1L << (uVar13 >> 0xc & 0x3f),
                                     (uVar13 >> 0x12 & 0x7fff) * 8 + 0x8dd4428);
          }
          return uVar13;
        }
        uVar13 = *(ulong *)(lVar7 + lVar8 * 8);
        if (*(int *)(*(long *)(puVar2 + 0xe0) + 0xe4) == 0) {
          func_0x03b38bec(*(long *)(puVar2 + 0xe0));
        }
        uVar9 = func_0x0818fe58(uVar13,uVar6,0);
        if ((uVar9 & 1) != 0) {
          auVar16 = func_0x04447d90();
          uVar11 = auVar16._8_8_;
          lVar7 = auVar16._0_8_;
          if (lVar7 != 0) {
            if ((int)lVar8 - 4U < *(uint *)(lVar7 + 0x18)) {
              return *(ulong *)(lVar7 + lVar8 * 8);
            }
            goto code_r0x04448234;
          }
          break;
        }
        auVar16 = func_0x04448114();
        uVar11 = auVar16._8_8_;
        lVar7 = auVar16._0_8_;
        lVar8 = lVar8 + 1;
      } while (lVar7 != 0);
    }
  }
  func_0x03b38d18(0,uVar11);
  return 0;
}


