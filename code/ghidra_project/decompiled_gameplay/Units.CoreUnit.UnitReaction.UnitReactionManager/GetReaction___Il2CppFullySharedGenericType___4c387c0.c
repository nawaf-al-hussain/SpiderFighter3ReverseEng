// Units.CoreUnit.UnitReaction.UnitReactionManager::GetReaction<__Il2CppFullySharedGenericType>
// ELF VA: 0x4c387c0  (Ghidra address 0x4d387c0, image base 0x100000)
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

long * il2cpp_Units_CoreUnit_UnitReaction_UnitReactionManager__GetReaction___Il2CppFullySharedGenericType_
                 (long param_1,long param_2)

{
  uint uVar1;
  undefined1 auVar2 [16];
  undefined *puVar3;
  undefined *puVar4;
  code **ppcVar5;
  undefined1 *puVar6;
  undefined1 *puVar7;
  ulong uVar8;
  long *plVar9;
  undefined8 uVar10;
  ulong uVar11;
  long *plVar12;
  int iVar13;
  long lVar14;
  long lVar15;
  undefined8 *puVar16;
  long lVar17;
  int *piVar18;
  undefined8 uVar19;
  long *plVar20;
  undefined *unaff_x22;
  undefined *unaff_x23;
  code *pcVar21;
  undefined1 auVar22 [16];
  undefined1 auVar23 [16];
  code *pcStack_60;
  undefined1 auStack_30 [8];
  long *plStack_28;
  
  puVar16 = *(undefined8 **)(param_2 + 0x38);
  if (puVar16 == (undefined8 *)0x0) {
    func_0x03b70b90(param_2);
    puVar16 = *(undefined8 **)(param_2 + 0x38);
  }
  uVar19 = *puVar16;
  if (*(int *)(*(long *)(PTR_DAT_08794570 + 0xe0) + 0xe4) == 0) {
    func_0x03b38bec();
  }
  plVar12 = (long *)func_0x08186480(uVar19,0);
  puVar7 = auStack_30;
  if ((bRam0000000008d6ece6 & 1) == 0) {
    func_0x03b38a70(PTR_DAT_087b8878,plVar12,0);
    func_0x03b38a70(PTR_DAT_087b8880);
    func_0x03b38a70(PTR_DAT_087b8888);
    func_0x03b38a70(PTR_DAT_087b8890);
    bRam0000000008d6ece6 = 1;
  }
  plStack_28 = (long *)0x0;
  plVar9 = (long *)0x8d6e000;
  if (*(long *)(param_1 + 0x20) != 0) {
    uVar8 = func_0x066f9210(*(long *)(param_1 + 0x20),plVar12,&plStack_28,
                            *(undefined8 *)PTR_DAT_087b8880);
    if ((uVar8 & 1) != 0) {
      return plStack_28;
    }
    plVar20 = *(long **)(param_1 + 0x40);
    plVar9 = plVar20;
    if (plVar20 != (long *)0x0) {
      lVar14 = *plVar20;
      unaff_x22 = *(undefined **)(param_1 + 0x38);
      uVar8 = (ulong)*(ushort *)(lVar14 + 0x12e);
      if (uVar8 != 0) {
        piVar18 = (int *)(*(long *)(lVar14 + 0xb0) + 8);
        do {
          if (*(long *)(piVar18 + -2) == *(long *)PTR_DAT_087b8888) {
            puVar16 = (undefined8 *)(lVar14 + (long)*piVar18 * 0x10 + 0x138);
            goto LAB_04231b70;
          }
          uVar8 = uVar8 - 1;
          piVar18 = piVar18 + 4;
        } while (uVar8 != 0);
      }
      puVar16 = (undefined8 *)func_0x03b70e70(plVar20,*(long *)PTR_DAT_087b8888,0);
LAB_04231b70:
      plVar9 = (long *)(*(code *)*puVar16)(plVar20,plVar12,unaff_x22,puVar16[1]);
      if (plVar9 == (long *)0x0) goto LAB_04231c3c;
      if (*(long *)(param_1 + 0x20) != 0) {
        func_0x066f76a8(*(long *)(param_1 + 0x20),plVar12,plVar9,*(undefined8 *)PTR_DAT_087b8878);
        lVar14 = *(long *)(param_1 + 0x28);
        if (lVar14 != 0) {
          lVar15 = *(long *)(lVar14 + 0x10);
          lVar17 = *(long *)PTR_DAT_087b8890;
          *(int *)(lVar14 + 0x1c) = *(int *)(lVar14 + 0x1c) + 1;
          if (lVar15 != 0) {
            uVar1 = *(uint *)(lVar14 + 0x18);
            if (*(uint *)(lVar15 + 0x18) <= uVar1) {
              func_0x0547a804(lVar14,plVar9,
                              *(undefined8 *)(*(long *)(*(long *)(lVar17 + 0x20) + 0xc0) + 0x70));
              il2cpp_Units_CoreUnit_UnitReaction_UnitReactionManager__SubscribeReactionSetState
                        (param_1,plVar9);
              return plVar9;
            }
            *(uint *)(lVar14 + 0x18) = uVar1 + 1;
            plVar12 = (long *)(lVar15 + (long)(int)uVar1 * 8 + 0x20);
            *plVar12 = (long)plVar9;
            uVar19 = 0x4231c00;
SUB_03b38a1c:
            if (iRam0000000008fa0450 != 0) {
              *(undefined8 *)(puVar7 + -0x10) = uVar19;
              plVar12 = (long *)func_0x03c271b0(1L << ((ulong)plVar12 >> 0xc & 0x3f),
                                                ((ulong)plVar12 >> 0x12 & 0x7fff) * 8 + 0x8dd4428);
            }
            return plVar12;
          }
        }
      }
    }
  }
  func_0x03b38d18();
  plVar20 = plVar9;
LAB_04231c3c:
  func_0x03690ee8(plVar12);
  uVar19 = (**(code **)(*plVar12 + 0x1b8))(plVar12,*(undefined8 *)(*plVar12 + 0x1c0));
  uVar10 = func_0x03b38a84(PTR_DAT_087b8898);
  uVar19 = func_0x07fed928(uVar10,uVar19,0);
  func_0x03b38a84(PTR_DAT_087949f8);
  uVar10 = func_0x03b38d08();
  auVar2._8_8_ = uVar19;
  auVar2._0_8_ = uVar10;
  func_0x081af340(uVar10,uVar19,0);
  uVar19 = func_0x03b38a84(PTR_DAT_087b88a0);
  auVar22 = func_0x03b38bdc(uVar10,uVar19);
  lVar15 = auVar22._8_8_;
  lVar14 = auVar22._0_8_;
  ppcVar5 = &pcStack_60;
  pcStack_60 = il2cpp_Units_CoreUnit_UnitReaction_UnitReactionManager__TryStart;
  if ((bRam0000000008d6ecdf & 1) == 0) {
    func_0x03b38a70(PTR_DAT_087ae880);
    func_0x03b38a70(PTR_DAT_087ae8c8);
    func_0x03b38a70(PTR_DAT_087b88a8);
    func_0x03b38a70(PTR_DAT_087b88b0);
    bRam0000000008d6ecdf = 1;
  }
  plVar12 = (long *)0x8d6e000;
  puVar3 = unaff_x22;
  puVar4 = unaff_x23;
  if ((*(long *)(lVar14 + 0x30) == 0) ||
     (func_0x059ffc00(*(long *)(lVar14 + 0x30),*(undefined8 *)PTR_DAT_087b88a8), lVar15 == 0)) {
LAB_04231d90:
    unaff_x23 = puVar4;
    unaff_x22 = puVar3;
    plVar20 = plVar12;
    pcVar21 = il2cpp_Units_CoreUnit_UnitReaction_UnitReactionManager__TryStartNextQueueReaction;
    lVar14 = func_0x03b38d18();
  }
  else {
    iVar13 = *(int *)(lVar15 + 0x18);
    *(int *)(lVar14 + 0x1c) = iVar13;
    puVar4 = PTR_DAT_087b88b0;
    puVar3 = PTR_DAT_087ae8c8;
    if (0 < iVar13) {
      plVar12 = (long *)0x0;
      do {
        uVar19 = func_0x0547a534(lVar15,plVar12,*(undefined8 *)puVar3);
        if (*(long *)(lVar14 + 0x30) == 0) goto LAB_04231d90;
        func_0x059fff38(*(long *)(lVar14 + 0x30),uVar19,*(undefined8 *)puVar4);
        uVar1 = (int)plVar12 + 1;
        plVar12 = (long *)(ulong)uVar1;
      } while ((int)uVar1 < *(int *)(lVar15 + 0x18));
    }
    ppcVar5 = (code **)auStack_30;
    pcVar21 = pcStack_60;
    auVar22 = auVar2;
  }
  while( true ) {
    *(code **)((long)ppcVar5 + -0x20) = pcVar21;
    *(undefined1 (*) [16])((long)ppcVar5 + -0x10) = auVar22;
    if ((bRam0000000008d6ece1 & 1) == 0) {
      func_0x03b38a70(PTR_DAT_087b88b8);
      func_0x03b38a70(PTR_DAT_087b88c0);
      bRam0000000008d6ece1 = 1;
    }
    plVar12 = *(long **)(lVar14 + 0x30);
    if (plVar12 != (long *)0x0) {
      if ((int)plVar12[4] == 0) {
        return plVar12;
      }
      uVar19 = func_0x05a000c8(plVar12,*(undefined8 *)PTR_DAT_087b88b8);
      auVar23._8_8_ = uVar19;
      auVar23._0_8_ = lVar14;
      auVar22 = *(undefined1 (*) [16])((long)ppcVar5 + -0x10);
      pcVar21 = *(code **)((long)ppcVar5 + -0x20);
      puVar6 = (undefined1 *)ppcVar5;
      goto code_r0x04231ed8;
    }
    auVar22 = func_0x03b38d18();
    lVar17 = auVar22._8_8_;
    lVar15 = auVar22._0_8_;
    puVar6 = (undefined1 *)((long)ppcVar5 + -0x50);
    *(code **)((long)ppcVar5 + -0x50) =
         il2cpp_Units_CoreUnit_UnitReaction_UnitReactionManager__TryStart;
    *(undefined **)((long)ppcVar5 + -0x48) = unaff_x23;
    *(undefined **)((long)ppcVar5 + -0x40) = unaff_x22;
    *(long **)((long)ppcVar5 + -0x38) = plVar20;
    *(undefined8 *)((long)ppcVar5 + -0x30) = 0x8d6e000;
    *(long *)((long)ppcVar5 + -0x28) = lVar14;
    plVar20 = (long *)0x8d6e000;
    if ((bRam0000000008d6ece0 & 1) == 0) {
      func_0x03b38a70(PTR_DAT_087b88a8);
      func_0x03b38a70(PTR_DAT_087b88b0);
      bRam0000000008d6ece0 = 1;
    }
    if ((*(long *)(lVar15 + 0x30) == 0) ||
       (func_0x059ffc00(*(long *)(lVar15 + 0x30),*(undefined8 *)PTR_DAT_087b88a8), lVar17 == 0))
    break;
    uVar8 = *(ulong *)(lVar17 + 0x18);
    iVar13 = (int)uVar8;
    *(int *)(lVar15 + 0x1c) = iVar13;
    unaff_x22 = PTR_DAT_087b88b0;
    if (0 < iVar13) {
      plVar20 = (long *)0x0;
      plVar12 = (long *)(uVar8 & 0xffffffff);
      unaff_x23 = (undefined *)(lVar17 + 0x20);
      do {
        if (plVar12 <= plVar20) goto LAB_04231ed4;
        if (*(long *)(lVar15 + 0x30) == 0) goto LAB_04231ed0;
        func_0x059fff38(*(long *)(lVar15 + 0x30),*(undefined8 *)(unaff_x23 + (long)plVar20 * 8),
                        *(undefined8 *)unaff_x22);
        plVar12 = (long *)(ulong)*(uint *)(lVar17 + 0x18);
        plVar20 = (long *)((long)plVar20 + 1);
      } while ((long)plVar20 < (long)(int)*(uint *)(lVar17 + 0x18));
    }
    auVar22 = *(undefined1 (*) [16])((long)ppcVar5 + -0x30);
    unaff_x22 = *(undefined **)((long)ppcVar5 + -0x40);
    plVar20 = *(long **)((long)ppcVar5 + -0x38);
    pcVar21 = *(code **)((long)ppcVar5 + -0x50);
    unaff_x23 = *(undefined **)((long)ppcVar5 + -0x48);
    ppcVar5 = (code **)((long)ppcVar5 + -0x20);
    lVar14 = lVar15;
  }
LAB_04231ed0:
  func_0x03b38d18();
LAB_04231ed4:
  pcVar21 = il2cpp_Units_CoreUnit_UnitReaction_UnitReactionManager__StartReaction;
  auVar23 = func_0x03b38d20();
code_r0x04231ed8:
  lVar14 = auVar23._8_8_;
  *(code **)(puVar6 + -0x30) = pcVar21;
  *(undefined **)(puVar6 + -0x28) = unaff_x23;
  *(undefined **)(puVar6 + -0x20) = unaff_x22;
  *(long **)(puVar6 + -0x18) = plVar20;
  *(undefined1 (*) [16])(puVar6 + -0x10) = auVar22;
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
  uVar10 = 0;
  *(undefined8 *)(puVar6 + -0x60) = uVar19;
  *(undefined **)(puVar6 + -0x50) = unaff_x22;
  *(undefined8 *)(puVar6 + -0x48) = 0x8d6e000;
  *(long *)(puVar6 + -0x40) = lVar14;
  *(long *)(puVar6 + -0x38) = auVar23._0_8_;
  if (lVar15 != 0) {
    uVar19 = func_0x081ba7c0(lVar15,0);
    auVar22 = func_0x04448114();
    puVar3 = PTR_DAT_08794570;
    uVar10 = auVar22._8_8_;
    lVar14 = auVar22._0_8_;
    if (lVar14 != 0) {
      lVar15 = 4;
      do {
        uVar8 = lVar15 - 4;
        if ((long)*(int *)(lVar14 + 0x18) <= (long)uVar8) {
          return (long *)0x0;
        }
        auVar22 = func_0x04448114();
        uVar10 = auVar22._8_8_;
        lVar14 = auVar22._0_8_;
        if (lVar14 == 0) break;
        if (*(uint *)(lVar14 + 0x18) <= uVar8) {
code_r0x04448234:
          func_0x03b38d20();
          puVar3 = PTR_DAT_087c64c0;
          *(undefined8 *)(puVar6 + -0x80) = 0x4448238;
          *(ulong *)(puVar6 + -0x70) = uVar8;
          *(undefined8 *)(puVar6 + -0x68) = uVar19;
          if ((bRam0000000008d6fe8b & 1) == 0) {
            func_0x03b38a70(PTR_DAT_087c64c0);
            bRam0000000008d6fe8b = 1;
          }
          uVar19 = func_0x03b38d08(*(undefined8 *)puVar3);
          func_0x081ba04c(uVar19,0);
          **(undefined8 **)(*(long *)puVar3 + 0xb8) = uVar19;
          plVar12 = *(long **)(*(long *)puVar3 + 0xb8);
          puVar7 = puVar6 + -0x60;
          uVar19 = *(undefined8 *)(puVar6 + -0x80);
          goto SUB_03b38a1c;
        }
        uVar8 = *(ulong *)(lVar14 + lVar15 * 8);
        if (*(int *)(*(long *)(puVar3 + 0xe0) + 0xe4) == 0) {
          func_0x03b38bec(*(long *)(puVar3 + 0xe0));
        }
        uVar11 = func_0x0818fe58(uVar8,uVar19,0);
        if ((uVar11 & 1) != 0) {
          auVar22 = func_0x04447d90();
          uVar10 = auVar22._8_8_;
          lVar14 = auVar22._0_8_;
          if (lVar14 != 0) {
            if ((int)lVar15 - 4U < *(uint *)(lVar14 + 0x18)) {
              return *(long **)(lVar14 + lVar15 * 8);
            }
            goto code_r0x04448234;
          }
          break;
        }
        auVar22 = func_0x04448114();
        uVar10 = auVar22._8_8_;
        lVar14 = auVar22._0_8_;
        lVar15 = lVar15 + 1;
      } while (lVar14 != 0);
    }
  }
  func_0x03b38d18(0,uVar10);
  return (long *)0x0;
}


