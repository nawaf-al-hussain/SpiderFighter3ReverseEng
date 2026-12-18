// Units.CoreUnit.UnitReaction.UnitReactionManager::GetReaction
// ELF VA: 0x4131a88  (Ghidra address 0x4231a88, image base 0x100000)
// exported by scripts/ghidra/ExportGameplayDecomp.java (Ghidra headless)

/* WARNING: Possible PIC construction at 0x04231bfc: Changing call to branch */
/* WARNING: Possible PIC construction at 0x04231f3c: Changing call to branch */
/* WARNING: Removing unreachable block (ram,0x04231c00) */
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

long * il2cpp_Units_CoreUnit_UnitReaction_UnitReactionManager__GetReaction
                 (long param_1,long *param_2)

{
  uint uVar1;
  undefined1 auVar2 [16];
  undefined *puVar3;
  undefined *puVar4;
  undefined1 *puVar5;
  code **ppcVar6;
  undefined1 *puVar7;
  ulong uVar8;
  undefined8 *puVar9;
  long *plVar10;
  undefined8 uVar11;
  ulong uVar12;
  int iVar13;
  long lVar14;
  long lVar15;
  long lVar16;
  int *piVar17;
  long *plVar18;
  undefined *unaff_x22;
  undefined *unaff_x23;
  undefined8 uVar19;
  code *pcVar20;
  undefined1 auVar21 [16];
  undefined1 auVar22 [16];
  code *pcStack_60;
  long *plStack_28;
  
  puVar5 = (undefined1 *)((long)register0x00000008 + -0x30);
  if ((bRam0000000008d6ece6 & 1) == 0) {
    func_0x03b38a70(PTR_DAT_087b8878);
    func_0x03b38a70(PTR_DAT_087b8880);
    func_0x03b38a70(PTR_DAT_087b8888);
    func_0x03b38a70(PTR_DAT_087b8890);
    bRam0000000008d6ece6 = 1;
  }
  plStack_28 = (long *)0x0;
  plVar10 = (long *)0x8d6e000;
  if (*(long *)(param_1 + 0x20) != 0) {
    uVar8 = func_0x066f9210(*(long *)(param_1 + 0x20),param_2,&plStack_28,
                            *(undefined8 *)PTR_DAT_087b8880);
    if ((uVar8 & 1) != 0) {
      return plStack_28;
    }
    plVar18 = *(long **)(param_1 + 0x40);
    plVar10 = plVar18;
    if (plVar18 != (long *)0x0) {
      lVar14 = *plVar18;
      unaff_x22 = *(undefined **)(param_1 + 0x38);
      uVar8 = (ulong)*(ushort *)(lVar14 + 0x12e);
      if (uVar8 != 0) {
        piVar17 = (int *)(*(long *)(lVar14 + 0xb0) + 8);
        do {
          if (*(long *)(piVar17 + -2) == *(long *)PTR_DAT_087b8888) {
            puVar9 = (undefined8 *)(lVar14 + (long)*piVar17 * 0x10 + 0x138);
            goto LAB_04231b70;
          }
          uVar8 = uVar8 - 1;
          piVar17 = piVar17 + 4;
        } while (uVar8 != 0);
      }
      puVar9 = (undefined8 *)func_0x03b70e70(plVar18,*(long *)PTR_DAT_087b8888,0);
LAB_04231b70:
      plVar10 = (long *)(*(code *)*puVar9)(plVar18,param_2,unaff_x22,puVar9[1]);
      if (plVar10 == (long *)0x0) goto LAB_04231c3c;
      if (*(long *)(param_1 + 0x20) != 0) {
        func_0x066f76a8(*(long *)(param_1 + 0x20),param_2,plVar10,*(undefined8 *)PTR_DAT_087b8878);
        lVar14 = *(long *)(param_1 + 0x28);
        if (lVar14 != 0) {
          lVar15 = *(long *)(lVar14 + 0x10);
          lVar16 = *(long *)PTR_DAT_087b8890;
          *(int *)(lVar14 + 0x1c) = *(int *)(lVar14 + 0x1c) + 1;
          if (lVar15 != 0) {
            uVar1 = *(uint *)(lVar14 + 0x18);
            if (*(uint *)(lVar15 + 0x18) <= uVar1) {
              func_0x0547a804(lVar14,plVar10,
                              *(undefined8 *)(*(long *)(*(long *)(lVar16 + 0x20) + 0xc0) + 0x70));
              il2cpp_Units_CoreUnit_UnitReaction_UnitReactionManager__SubscribeReactionSetState
                        (param_1,plVar10);
              return plVar10;
            }
            *(uint *)(lVar14 + 0x18) = uVar1 + 1;
            plVar18 = (long *)(lVar15 + (long)(int)uVar1 * 8 + 0x20);
            *plVar18 = (long)plVar10;
            uVar19 = 0x4231c00;
SUB_03b38a1c:
            if (iRam0000000008fa0450 != 0) {
              *(undefined8 *)(puVar5 + -0x10) = uVar19;
              plVar18 = (long *)func_0x03c271b0(1L << ((ulong)plVar18 >> 0xc & 0x3f),
                                                ((ulong)plVar18 >> 0x12 & 0x7fff) * 8 + 0x8dd4428);
            }
            return plVar18;
          }
        }
      }
    }
  }
  func_0x03b38d18();
  plVar18 = plVar10;
LAB_04231c3c:
  func_0x03690ee8(param_2);
  uVar19 = (**(code **)(*param_2 + 0x1b8))(param_2,*(undefined8 *)(*param_2 + 0x1c0));
  uVar11 = func_0x03b38a84(PTR_DAT_087b8898);
  uVar19 = func_0x07fed928(uVar11,uVar19,0);
  func_0x03b38a84(PTR_DAT_087949f8);
  uVar11 = func_0x03b38d08();
  auVar2._8_8_ = uVar19;
  auVar2._0_8_ = uVar11;
  func_0x081af340(uVar11,uVar19,0);
  uVar19 = func_0x03b38a84(PTR_DAT_087b88a0);
  auVar21 = func_0x03b38bdc(uVar11,uVar19);
  lVar15 = auVar21._8_8_;
  lVar14 = auVar21._0_8_;
  ppcVar6 = &pcStack_60;
  pcStack_60 = il2cpp_Units_CoreUnit_UnitReaction_UnitReactionManager__TryStart;
  if ((bRam0000000008d6ecdf & 1) == 0) {
    func_0x03b38a70(PTR_DAT_087ae880);
    func_0x03b38a70(PTR_DAT_087ae8c8);
    func_0x03b38a70(PTR_DAT_087b88a8);
    func_0x03b38a70(PTR_DAT_087b88b0);
    bRam0000000008d6ecdf = 1;
  }
  plVar10 = (long *)0x8d6e000;
  puVar3 = unaff_x22;
  puVar4 = unaff_x23;
  if ((*(long *)(lVar14 + 0x30) == 0) ||
     (func_0x059ffc00(*(long *)(lVar14 + 0x30),*(undefined8 *)PTR_DAT_087b88a8), lVar15 == 0)) {
LAB_04231d90:
    unaff_x23 = puVar4;
    unaff_x22 = puVar3;
    plVar18 = plVar10;
    pcVar20 = il2cpp_Units_CoreUnit_UnitReaction_UnitReactionManager__TryStartNextQueueReaction;
    lVar14 = func_0x03b38d18();
  }
  else {
    iVar13 = *(int *)(lVar15 + 0x18);
    *(int *)(lVar14 + 0x1c) = iVar13;
    puVar4 = PTR_DAT_087b88b0;
    puVar3 = PTR_DAT_087ae8c8;
    if (0 < iVar13) {
      plVar10 = (long *)0x0;
      do {
        uVar19 = func_0x0547a534(lVar15,plVar10,*(undefined8 *)puVar3);
        if (*(long *)(lVar14 + 0x30) == 0) goto LAB_04231d90;
        func_0x059fff38(*(long *)(lVar14 + 0x30),uVar19,*(undefined8 *)puVar4);
        uVar1 = (int)plVar10 + 1;
        plVar10 = (long *)(ulong)uVar1;
      } while ((int)uVar1 < *(int *)(lVar15 + 0x18));
    }
    ppcVar6 = (code **)((long)register0x00000008 + -0x30);
    pcVar20 = pcStack_60;
    auVar21 = auVar2;
  }
  while( true ) {
    *(code **)((long)ppcVar6 + -0x20) = pcVar20;
    *(undefined1 (*) [16])((long)ppcVar6 + -0x10) = auVar21;
    if ((bRam0000000008d6ece1 & 1) == 0) {
      func_0x03b38a70(PTR_DAT_087b88b8);
      func_0x03b38a70(PTR_DAT_087b88c0);
      bRam0000000008d6ece1 = 1;
    }
    plVar10 = *(long **)(lVar14 + 0x30);
    if (plVar10 != (long *)0x0) {
      if ((int)plVar10[4] == 0) {
        return plVar10;
      }
      uVar19 = func_0x05a000c8(plVar10,*(undefined8 *)PTR_DAT_087b88b8);
      auVar22._8_8_ = uVar19;
      auVar22._0_8_ = lVar14;
      auVar21 = *(undefined1 (*) [16])((long)ppcVar6 + -0x10);
      pcVar20 = *(code **)((long)ppcVar6 + -0x20);
      puVar7 = (undefined1 *)ppcVar6;
      goto code_r0x04231ed8;
    }
    auVar21 = func_0x03b38d18();
    lVar16 = auVar21._8_8_;
    lVar15 = auVar21._0_8_;
    puVar7 = (undefined1 *)((long)ppcVar6 + -0x50);
    *(code **)((long)ppcVar6 + -0x50) =
         il2cpp_Units_CoreUnit_UnitReaction_UnitReactionManager__TryStart;
    *(undefined **)((long)ppcVar6 + -0x48) = unaff_x23;
    *(undefined **)((long)ppcVar6 + -0x40) = unaff_x22;
    *(long **)((long)ppcVar6 + -0x38) = plVar18;
    *(undefined8 *)((long)ppcVar6 + -0x30) = 0x8d6e000;
    *(long *)((long)ppcVar6 + -0x28) = lVar14;
    plVar18 = (long *)0x8d6e000;
    if ((bRam0000000008d6ece0 & 1) == 0) {
      func_0x03b38a70(PTR_DAT_087b88a8);
      func_0x03b38a70(PTR_DAT_087b88b0);
      bRam0000000008d6ece0 = 1;
    }
    if ((*(long *)(lVar15 + 0x30) == 0) ||
       (func_0x059ffc00(*(long *)(lVar15 + 0x30),*(undefined8 *)PTR_DAT_087b88a8), lVar16 == 0))
    break;
    uVar8 = *(ulong *)(lVar16 + 0x18);
    iVar13 = (int)uVar8;
    *(int *)(lVar15 + 0x1c) = iVar13;
    unaff_x22 = PTR_DAT_087b88b0;
    if (0 < iVar13) {
      plVar18 = (long *)0x0;
      plVar10 = (long *)(uVar8 & 0xffffffff);
      unaff_x23 = (undefined *)(lVar16 + 0x20);
      do {
        if (plVar10 <= plVar18) goto LAB_04231ed4;
        if (*(long *)(lVar15 + 0x30) == 0) goto LAB_04231ed0;
        func_0x059fff38(*(long *)(lVar15 + 0x30),*(undefined8 *)(unaff_x23 + (long)plVar18 * 8),
                        *(undefined8 *)unaff_x22);
        plVar10 = (long *)(ulong)*(uint *)(lVar16 + 0x18);
        plVar18 = (long *)((long)plVar18 + 1);
      } while ((long)plVar18 < (long)(int)*(uint *)(lVar16 + 0x18));
    }
    auVar21 = *(undefined1 (*) [16])((long)ppcVar6 + -0x30);
    unaff_x22 = *(undefined **)((long)ppcVar6 + -0x40);
    plVar18 = *(long **)((long)ppcVar6 + -0x38);
    pcVar20 = *(code **)((long)ppcVar6 + -0x50);
    unaff_x23 = *(undefined **)((long)ppcVar6 + -0x48);
    ppcVar6 = (code **)((long)ppcVar6 + -0x20);
    lVar14 = lVar15;
  }
LAB_04231ed0:
  func_0x03b38d18();
LAB_04231ed4:
  pcVar20 = il2cpp_Units_CoreUnit_UnitReaction_UnitReactionManager__StartReaction;
  auVar22 = func_0x03b38d20();
code_r0x04231ed8:
  lVar14 = auVar22._8_8_;
  *(code **)(puVar7 + -0x30) = pcVar20;
  *(undefined **)(puVar7 + -0x28) = unaff_x23;
  *(undefined **)(puVar7 + -0x20) = unaff_x22;
  *(long **)(puVar7 + -0x18) = plVar18;
  *(undefined1 (*) [16])(puVar7 + -0x10) = auVar21;
  if ((bRam0000000008d6ece2 & 1) == 0) {
    func_0x03b38a70(PTR_DAT_087a8b08);
    func_0x03b38a70(PTR_DAT_087ad528);
    func_0x03b38a70(PTR_DAT_087a75f8);
    func_0x03b38a70(PTR_DAT_087b88c0);
    bRam0000000008d6ece2 = 1;
  }
  if (lVar14 == 0) {
    uVar19 = 0x4232130;
    lVar15 = func_0x03b38d18();
  }
  else {
    uVar19 = 0x4231f40;
    lVar15 = lVar14;
  }
  uVar11 = 0;
  *(undefined8 *)(puVar7 + -0x60) = uVar19;
  *(undefined **)(puVar7 + -0x50) = unaff_x22;
  *(undefined8 *)(puVar7 + -0x48) = 0x8d6e000;
  *(long *)(puVar7 + -0x40) = lVar14;
  *(long *)(puVar7 + -0x38) = auVar22._0_8_;
  if (lVar15 != 0) {
    uVar19 = func_0x081ba7c0(lVar15,0);
    auVar21 = func_0x04448114();
    puVar3 = PTR_DAT_08794570;
    uVar11 = auVar21._8_8_;
    lVar14 = auVar21._0_8_;
    if (lVar14 != 0) {
      lVar15 = 4;
      do {
        uVar8 = lVar15 - 4;
        if ((long)*(int *)(lVar14 + 0x18) <= (long)uVar8) {
          return (long *)0x0;
        }
        auVar21 = func_0x04448114();
        uVar11 = auVar21._8_8_;
        lVar14 = auVar21._0_8_;
        if (lVar14 == 0) break;
        if (*(uint *)(lVar14 + 0x18) <= uVar8) {
code_r0x04448234:
          func_0x03b38d20();
          puVar3 = PTR_DAT_087c64c0;
          *(undefined8 *)(puVar7 + -0x80) = 0x4448238;
          *(ulong *)(puVar7 + -0x70) = uVar8;
          *(undefined8 *)(puVar7 + -0x68) = uVar19;
          if ((bRam0000000008d6fe8b & 1) == 0) {
            func_0x03b38a70(PTR_DAT_087c64c0);
            bRam0000000008d6fe8b = 1;
          }
          uVar19 = func_0x03b38d08(*(undefined8 *)puVar3);
          func_0x081ba04c(uVar19,0);
          **(undefined8 **)(*(long *)puVar3 + 0xb8) = uVar19;
          plVar18 = *(long **)(*(long *)puVar3 + 0xb8);
          puVar5 = puVar7 + -0x60;
          uVar19 = *(undefined8 *)(puVar7 + -0x80);
          goto SUB_03b38a1c;
        }
        uVar8 = *(ulong *)(lVar14 + lVar15 * 8);
        if (*(int *)(*(long *)(puVar3 + 0xe0) + 0xe4) == 0) {
          func_0x03b38bec(*(long *)(puVar3 + 0xe0));
        }
        uVar12 = func_0x0818fe58(uVar8,uVar19,0);
        if ((uVar12 & 1) != 0) {
          auVar21 = func_0x04447d90();
          uVar11 = auVar21._8_8_;
          lVar14 = auVar21._0_8_;
          if (lVar14 != 0) {
            if ((int)lVar15 - 4U < *(uint *)(lVar14 + 0x18)) {
              return *(long **)(lVar14 + lVar15 * 8);
            }
            goto code_r0x04448234;
          }
          break;
        }
        auVar21 = func_0x04448114();
        uVar11 = auVar21._8_8_;
        lVar14 = auVar21._0_8_;
        lVar15 = lVar15 + 1;
      } while (lVar14 != 0);
    }
  }
  func_0x03b38d18(0,uVar11);
  return (long *)0x0;
}


