// Units.CoreUnit.UnitReaction.UnitReactionManager::TryStart
// ELF VA: 0x4131e10  (Ghidra address 0x4231e10, image base 0x100000)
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

ulong il2cpp_Units_CoreUnit_UnitReaction_UnitReactionManager__TryStart
                (undefined8 param_1,undefined8 param_2)

{
  undefined *puVar1;
  undefined1 *puVar2;
  undefined8 uVar3;
  long lVar4;
  long lVar5;
  ulong uVar6;
  undefined8 uVar7;
  int iVar8;
  ulong uVar9;
  long unaff_x19;
  undefined8 unaff_x20;
  ulong unaff_x21;
  undefined *unaff_x22;
  long unaff_x23;
  code *pcVar10;
  code *unaff_x30;
  undefined1 auVar11 [16];
  undefined1 auVar12 [16];
  
  auVar12._8_8_ = param_2;
  auVar12._0_8_ = param_1;
  do {
    lVar4 = auVar12._8_8_;
    lVar5 = auVar12._0_8_;
    puVar2 = (undefined1 *)((long)register0x00000008 + -0x30);
    *(code **)((long)register0x00000008 + -0x30) = unaff_x30;
    *(long *)((long)register0x00000008 + -0x28) = unaff_x23;
    *(undefined **)((long)register0x00000008 + -0x20) = unaff_x22;
    *(ulong *)((long)register0x00000008 + -0x18) = unaff_x21;
    *(undefined8 *)((long)register0x00000008 + -0x10) = unaff_x20;
    *(long *)((long)register0x00000008 + -8) = unaff_x19;
    unaff_x21 = 0x8d6e000;
    if ((bRam0000000008d6ece0 & 1) == 0) {
      func_0x03b38a70(PTR_DAT_087b88a8);
      func_0x03b38a70(PTR_DAT_087b88b0);
      bRam0000000008d6ece0 = 1;
    }
    if ((*(long *)(lVar5 + 0x30) == 0) ||
       (func_0x059ffc00(*(long *)(lVar5 + 0x30),*(undefined8 *)PTR_DAT_087b88a8), lVar4 == 0)) {
LAB_04231ed0:
      func_0x03b38d18();
LAB_04231ed4:
      pcVar10 = il2cpp_Units_CoreUnit_UnitReaction_UnitReactionManager__StartReaction;
      auVar11 = func_0x03b38d20();
      goto code_r0x04231ed8;
    }
    uVar9 = *(ulong *)(lVar4 + 0x18);
    iVar8 = (int)uVar9;
    *(int *)(lVar5 + 0x1c) = iVar8;
    unaff_x22 = PTR_DAT_087b88b0;
    if (0 < iVar8) {
      unaff_x21 = 0;
      uVar9 = uVar9 & 0xffffffff;
      unaff_x23 = lVar4 + 0x20;
      do {
        if (uVar9 <= unaff_x21) goto LAB_04231ed4;
        if (*(long *)(lVar5 + 0x30) == 0) goto LAB_04231ed0;
        func_0x059fff38(*(long *)(lVar5 + 0x30),*(undefined8 *)(unaff_x23 + unaff_x21 * 8),
                        *(undefined8 *)unaff_x22);
        uVar9 = (ulong)*(uint *)(lVar4 + 0x18);
        unaff_x21 = unaff_x21 + 1;
      } while ((long)unaff_x21 < (long)(int)*(uint *)(lVar4 + 0x18));
    }
    unaff_x22 = *(undefined **)((long)register0x00000008 + -0x20);
    unaff_x21 = *(ulong *)((long)register0x00000008 + -0x18);
    unaff_x23 = *(long *)((long)register0x00000008 + -0x28);
    *(undefined8 *)((long)register0x00000008 + -0x20) =
         *(undefined8 *)((long)register0x00000008 + -0x30);
    *(undefined8 *)((long)register0x00000008 + -0x10) =
         *(undefined8 *)((long)register0x00000008 + -0x10);
    *(undefined8 *)((long)register0x00000008 + -8) = *(undefined8 *)((long)register0x00000008 + -8);
    unaff_x20 = 0x8d6e000;
    if ((bRam0000000008d6ece1 & 1) == 0) {
      func_0x03b38a70(PTR_DAT_087b88b8);
      func_0x03b38a70(PTR_DAT_087b88c0);
      bRam0000000008d6ece1 = 1;
    }
    uVar9 = *(ulong *)(lVar5 + 0x30);
    if (uVar9 != 0) break;
    unaff_x30 = il2cpp_Units_CoreUnit_UnitReaction_UnitReactionManager__TryStart;
    auVar12 = func_0x03b38d18();
    register0x00000008 = (BADSPACEBASE *)((long)register0x00000008 + -0x20);
    unaff_x19 = lVar5;
  } while( true );
  if (*(int *)(uVar9 + 0x20) == 0) {
    return uVar9;
  }
  uVar3 = func_0x05a000c8(uVar9,*(undefined8 *)PTR_DAT_087b88b8);
  auVar11._8_8_ = uVar3;
  auVar11._0_8_ = lVar5;
  auVar12 = *(undefined1 (*) [16])((long)register0x00000008 + -0x10);
  pcVar10 = *(code **)((long)register0x00000008 + -0x20);
  puVar2 = (undefined1 *)register0x00000008;
code_r0x04231ed8:
  lVar5 = auVar11._8_8_;
  *(code **)(puVar2 + -0x30) = pcVar10;
  *(long *)(puVar2 + -0x28) = unaff_x23;
  *(undefined **)(puVar2 + -0x20) = unaff_x22;
  *(ulong *)(puVar2 + -0x18) = unaff_x21;
  *(undefined1 (*) [16])(puVar2 + -0x10) = auVar12;
  if ((bRam0000000008d6ece2 & 1) == 0) {
    func_0x03b38a70(PTR_DAT_087a8b08);
    func_0x03b38a70(PTR_DAT_087ad528);
    func_0x03b38a70(PTR_DAT_087a75f8);
    func_0x03b38a70(PTR_DAT_087b88c0);
    bRam0000000008d6ece2 = 1;
  }
  if (lVar5 == 0) {
    uVar3 = 0x4232130;
    lVar4 = func_0x03b38d18();
  }
  else {
    uVar3 = 0x4231f40;
    lVar4 = lVar5;
  }
  uVar7 = 0;
  *(undefined8 *)(puVar2 + -0x60) = uVar3;
  *(undefined **)(puVar2 + -0x50) = unaff_x22;
  *(undefined8 *)(puVar2 + -0x48) = 0x8d6e000;
  *(long *)(puVar2 + -0x40) = lVar5;
  *(long *)(puVar2 + -0x38) = auVar11._0_8_;
  if (lVar4 != 0) {
    uVar3 = func_0x081ba7c0(lVar4,0);
    auVar12 = func_0x04448114();
    puVar1 = PTR_DAT_08794570;
    uVar7 = auVar12._8_8_;
    lVar5 = auVar12._0_8_;
    if (lVar5 != 0) {
      lVar4 = 4;
      do {
        uVar9 = lVar4 - 4;
        if ((long)*(int *)(lVar5 + 0x18) <= (long)uVar9) {
          return 0;
        }
        auVar12 = func_0x04448114();
        uVar7 = auVar12._8_8_;
        lVar5 = auVar12._0_8_;
        if (lVar5 == 0) break;
        if (*(uint *)(lVar5 + 0x18) <= uVar9) {
code_r0x04448234:
          func_0x03b38d20();
          puVar1 = PTR_DAT_087c64c0;
          *(undefined8 *)(puVar2 + -0x80) = 0x4448238;
          *(ulong *)(puVar2 + -0x70) = uVar9;
          *(undefined8 *)(puVar2 + -0x68) = uVar3;
          if ((bRam0000000008d6fe8b & 1) == 0) {
            func_0x03b38a70(PTR_DAT_087c64c0);
            bRam0000000008d6fe8b = 1;
          }
          uVar3 = func_0x03b38d08(*(undefined8 *)puVar1);
          func_0x081ba04c(uVar3,0);
          **(undefined8 **)(*(long *)puVar1 + 0xb8) = uVar3;
          uVar9 = *(ulong *)(*(long *)puVar1 + 0xb8);
          if (iRam0000000008fa0450 != 0) {
            *(undefined8 *)(puVar2 + -0x70) = *(undefined8 *)(puVar2 + -0x80);
            uVar9 = func_0x03c271b0(1L << (uVar9 >> 0xc & 0x3f),
                                    (uVar9 >> 0x12 & 0x7fff) * 8 + 0x8dd4428);
          }
          return uVar9;
        }
        uVar9 = *(ulong *)(lVar5 + lVar4 * 8);
        if (*(int *)(*(long *)(puVar1 + 0xe0) + 0xe4) == 0) {
          func_0x03b38bec(*(long *)(puVar1 + 0xe0));
        }
        uVar6 = func_0x0818fe58(uVar9,uVar3,0);
        if ((uVar6 & 1) != 0) {
          auVar12 = func_0x04447d90();
          uVar7 = auVar12._8_8_;
          lVar5 = auVar12._0_8_;
          if (lVar5 != 0) {
            if ((int)lVar4 - 4U < *(uint *)(lVar5 + 0x18)) {
              return *(ulong *)(lVar5 + lVar4 * 8);
            }
            goto code_r0x04448234;
          }
          break;
        }
        auVar12 = func_0x04448114();
        uVar7 = auVar12._8_8_;
        lVar5 = auVar12._0_8_;
        lVar4 = lVar4 + 1;
      } while (lVar5 != 0);
    }
  }
  func_0x03b38d18(0,uVar7);
  return 0;
}


