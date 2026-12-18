// Units.CoreUnit.Movement.UnitsMovementManager::LateTick
// ELF VA: 0x3eef34c  (Ghidra address 0x3fef34c, image base 0x100000)
// exported by scripts/ghidra/ExportGameplayDecomp.java (Ghidra headless)

/* WARNING: Possible PIC construction at 0x0547a92c: Changing call to branch */
/* WARNING: Removing unreachable block (ram,0x0547a930) */
/* WARNING: Removing unreachable block (ram,0x03fef0fc) */
/* WARNING: Removing unreachable block (ram,0x03fef100) */
/* WARNING: Removing unreachable block (ram,0x03fef114) */
/* WARNING: Removing unreachable block (ram,0x03fef1cc) */
/* WARNING: Removing unreachable block (ram,0x03fef1dc) */
/* WARNING: Removing unreachable block (ram,0x03fef1e4) */
/* WARNING: Removing unreachable block (ram,0x03fef278) */
/* WARNING: Removing unreachable block (ram,0x03fef1f0) */
/* WARNING: Removing unreachable block (ram,0x03fef1fc) */
/* WARNING: Removing unreachable block (ram,0x03fef288) */
/* WARNING: Removing unreachable block (ram,0x03fef298) */
/* WARNING: Removing unreachable block (ram,0x03fef2ac) */
/* WARNING: Removing unreachable block (ram,0x03fef2b4) */
/* WARNING: Removing unreachable block (ram,0x03fef2dc) */
/* WARNING: Removing unreachable block (ram,0x03fef2c0) */
/* WARNING: Removing unreachable block (ram,0x03fef2cc) */
/* WARNING: Removing unreachable block (ram,0x03fef120) */
/* WARNING: Removing unreachable block (ram,0x03fef130) */
/* WARNING: Removing unreachable block (ram,0x03fef138) */
/* WARNING: Removing unreachable block (ram,0x03fef20c) */
/* WARNING: Removing unreachable block (ram,0x03fef144) */
/* WARNING: Removing unreachable block (ram,0x03fef150) */
/* WARNING: Removing unreachable block (ram,0x03fef21c) */
/* WARNING: Removing unreachable block (ram,0x03fef22c) */
/* WARNING: Removing unreachable block (ram,0x03fef240) */
/* WARNING: Removing unreachable block (ram,0x03fef248) */
/* WARNING: Removing unreachable block (ram,0x03fef26c) */
/* WARNING: Removing unreachable block (ram,0x03fef254) */
/* WARNING: Removing unreachable block (ram,0x03fef260) */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

long * il2cpp_Units_CoreUnit_Movement_UnitsMovementManager__LateTick
                 (long *param_1,undefined8 param_2,long *param_3)

{
  bool bVar1;
  uint uVar2;
  int iVar3;
  undefined *puVar4;
  undefined *puVar5;
  undefined1 *puVar6;
  undefined1 *puVar7;
  undefined1 *puVar8;
  int iVar9;
  undefined4 uVar10;
  uint uVar11;
  long *plVar12;
  long *plVar13;
  undefined8 *puVar14;
  long *plVar15;
  undefined8 uVar16;
  long lVar17;
  long lVar18;
  undefined8 *puVar19;
  ulong *puVar20;
  long lVar21;
  long *plVar22;
  long lVar23;
  float *pfVar24;
  undefined4 *puVar25;
  long lVar26;
  ulong uVar27;
  ulong uVar28;
  long lVar29;
  ulong uVar30;
  long lVar31;
  int *piVar32;
  long unaff_x19;
  undefined8 unaff_x20;
  undefined *puVar33;
  undefined8 unaff_x21;
  long *plVar34;
  long *unaff_x22;
  long *unaff_x23;
  undefined *puVar35;
  long *unaff_x24;
  undefined *unaff_x25;
  undefined *unaff_x26;
  undefined *unaff_x27;
  undefined *unaff_x28;
  code *pcVar36;
  code *unaff_x30;
  float fVar37;
  undefined4 uVar38;
  float fVar39;
  float extraout_s0;
  float fVar40;
  undefined4 uVar41;
  float fVar42;
  float fVar43;
  float fVar44;
  undefined4 uVar45;
  float fVar46;
  undefined4 uVar47;
  undefined8 unaff_d8;
  undefined8 uVar48;
  undefined8 unaff_d9;
  undefined8 uVar49;
  ulong unaff_d10;
  undefined8 uVar50;
  undefined8 uVar51;
  ulong unaff_d11;
  float fVar52;
  undefined8 unaff_d12;
  undefined8 uVar53;
  undefined8 unaff_d13;
  undefined8 unaff_d14;
  undefined8 unaff_d15;
  undefined1 auVar54 [16];
  undefined1 auVar55 [12];
  
  do {
    plVar34 = param_1;
    puVar6 = (undefined1 *)((long)register0x00000008 + -0x20);
    *(code **)((long)register0x00000008 + -0x20) = unaff_x30;
    *(undefined8 *)((long)register0x00000008 + -0x10) = unaff_x20;
    *(long *)((long)register0x00000008 + -8) = unaff_x19;
    plVar22 = param_3;
    if ((bRam0000000008d6dcc1 & 1) == 0) {
      func_0x03b38a70(PTR_DAT_087a7bd8);
      func_0x03b38a70(PTR_DAT_087a8b78);
      func_0x03b38a70(PTR_DAT_087a75f8);
      bRam0000000008d6dcc1 = 1;
      plVar22 = param_3;
    }
    plVar13 = (long *)func_0x07b99d00(0);
    if (extraout_s0 == 0.0) {
      return plVar13;
    }
    plVar13 = (long *)plVar34[3];
    if (plVar13 != (long *)0x0) {
      lVar26 = *plVar13;
      uVar28 = (ulong)*(ushort *)(lVar26 + 0x12e);
      if (uVar28 != 0) {
        piVar32 = (int *)(*(long *)(lVar26 + 0xb0) + 8);
        do {
          if (*(long *)(piVar32 + -2) == *(long *)PTR_DAT_087a7bd8) {
            puVar14 = (undefined8 *)(lVar26 + (long)*piVar32 * 0x10 + 0x138);
            goto LAB_03fef408;
          }
          uVar28 = uVar28 - 1;
          piVar32 = piVar32 + 4;
        } while (uVar28 != 0);
      }
      plVar22 = (long *)0x0;
      puVar14 = (undefined8 *)func_0x03b70e70(plVar13);
LAB_03fef408:
      uVar28 = (*(code *)*puVar14)(plVar13,puVar14[1]);
      if ((uVar28 & 1) != 0) {
        plVar13 = (long *)plVar34[3];
        if (plVar13 != (long *)0x0) {
          lVar26 = *plVar13;
          uVar28 = (ulong)*(ushort *)(lVar26 + 0x12e);
          if (uVar28 != 0) {
            piVar32 = (int *)(*(long *)(lVar26 + 0xb0) + 8);
            do {
              if (*(long *)(piVar32 + -2) == *(long *)PTR_DAT_087a75f8) {
                puVar14 = (undefined8 *)(lVar26 + (long)(*piVar32 + 0x13) * 0x10 + 0x138);
                goto LAB_03fef478;
              }
              uVar28 = uVar28 - 1;
              piVar32 = piVar32 + 4;
            } while (uVar28 != 0);
          }
          plVar22 = (long *)0x13;
          puVar14 = (undefined8 *)func_0x03b70e70(plVar13);
LAB_03fef478:
          plVar15 = (long *)(*(code *)*puVar14)(plVar13,puVar14[1]);
          if (plVar15 != (long *)0x0) {
            lVar26 = *plVar15;
            uVar28 = (ulong)*(ushort *)(lVar26 + 0x12e);
            if (uVar28 != 0) {
              piVar32 = (int *)(*(long *)(lVar26 + 0xb0) + 8);
              do {
                if (*(long *)(piVar32 + -2) == *(long *)PTR_DAT_087a8b78) {
                  puVar14 = (undefined8 *)(lVar26 + (long)(*piVar32 + 0xf) * 0x10 + 0x138);
                  goto LAB_03fef4e4;
                }
                uVar28 = uVar28 - 1;
                piVar32 = piVar32 + 4;
              } while (uVar28 != 0);
            }
            puVar14 = (undefined8 *)func_0x03b70e70(plVar15,*(long *)PTR_DAT_087a8b78,0xf);
LAB_03fef4e4:
            (*(code *)*puVar14)(plVar15,puVar14[1]);
            goto code_r0x03feef9c;
          }
        }
        pcVar36 = il2cpp_Units_CoreUnit_Movement_UnitsMovementManager__RemoveUnitFrom;
        auVar54 = func_0x03b38d18();
        break;
      }
    }
code_r0x03feef9c:
    il2cpp_Units_CoreUnit_Movement_UnitsMovementManager__UpdateUnits(plVar34,plVar34[5],0,1);
    unaff_x19 = plVar34[4];
    auVar54._8_8_ = unaff_x19;
    auVar54._0_8_ = plVar34;
    param_3 = (long *)0x0;
    unaff_x20 = 1;
    *(undefined8 *)((long)register0x00000008 + -0x60) =
         *(undefined8 *)((long)register0x00000008 + -0x20);
    *(undefined **)((long)register0x00000008 + -0x50) = unaff_x28;
    *(undefined **)((long)register0x00000008 + -0x48) = unaff_x27;
    *(undefined **)((long)register0x00000008 + -0x40) = unaff_x26;
    *(undefined **)((long)register0x00000008 + -0x38) = unaff_x25;
    *(long **)((long)register0x00000008 + -0x30) = unaff_x24;
    *(long **)((long)register0x00000008 + -0x28) = unaff_x23;
    *(long **)((long)register0x00000008 + -0x20) = unaff_x22;
    *(undefined8 *)((long)register0x00000008 + -0x18) = unaff_x21;
    *(undefined8 *)((long)register0x00000008 + -0x10) =
         *(undefined8 *)((long)register0x00000008 + -0x10);
    *(undefined8 *)((long)register0x00000008 + -8) = *(undefined8 *)((long)register0x00000008 + -8);
    plVar22 = (long *)0x8d6d000;
    unaff_x21 = 0;
    plVar13 = plVar34;
    if ((bRam0000000008d6dcc2 & 1) == 0) {
      func_0x03b38a70(PTR_DAT_087a7bd8);
      func_0x03b38a70(PTR_DAT_087a8b78);
      func_0x03b38a70(PTR_DAT_087a75f8);
      func_0x03b38a70(PTR_DAT_087a9288);
      plVar13 = (long *)func_0x03b38a70(PTR_DAT_087ad608);
      bRam0000000008d6dcc2 = 1;
    }
    puVar5 = PTR_DAT_087ad608;
    puVar4 = PTR_DAT_087a8b78;
    puVar33 = PTR_DAT_087a7bd8;
    puVar35 = PTR_DAT_087a75f8;
    plVar15 = unaff_x24;
    if (unaff_x19 != 0) {
      uVar11 = *(int *)(unaff_x19 + 0x18) - 1;
      if ((int)uVar11 < 0) {
        return plVar13;
      }
      while( true ) {
        plVar22 = (long *)(ulong)uVar11;
        param_3 = *(long **)puVar5;
        plVar13 = (long *)func_0x0547a534(unaff_x19,plVar22);
        plVar15 = unaff_x24;
        unaff_x25 = puVar5;
        unaff_x26 = puVar33;
        unaff_x27 = puVar35;
        unaff_x28 = puVar4;
        if (plVar13 == (long *)0x0) break;
        lVar26 = *plVar13;
        uVar28 = (ulong)*(ushort *)(lVar26 + 0x12e);
        if (uVar28 != 0) {
          piVar32 = (int *)(*(long *)(lVar26 + 0xb0) + 8);
          do {
            if (*(long *)(piVar32 + -2) == *(long *)puVar33) {
              puVar14 = (undefined8 *)(lVar26 + (long)*piVar32 * 0x10 + 0x138);
              goto LAB_03fef0a8;
            }
            uVar28 = uVar28 - 1;
            piVar32 = piVar32 + 4;
          } while (uVar28 != 0);
        }
        param_3 = (long *)0x0;
        puVar14 = (undefined8 *)func_0x03b70e70(plVar13);
LAB_03fef0a8:
        uVar28 = (*(code *)*puVar14)(plVar13,puVar14[1]);
        if ((uVar28 & 1) == 0) {
          plVar13 = *(long **)((long)register0x00000008 + -0x10);
          plVar34 = *(long **)((long)register0x00000008 + -8);
          unaff_x22 = *(long **)((long)register0x00000008 + -0x20);
          unaff_x21 = *(undefined8 *)((long)register0x00000008 + -0x18);
          unaff_x24 = *(long **)((long)register0x00000008 + -0x30);
          unaff_x23 = *(long **)((long)register0x00000008 + -0x28);
          pcVar36 = *(code **)((long)register0x00000008 + -0x60);
          puVar6 = (undefined1 *)register0x00000008;
          goto code_r0x03fef524;
        }
        lVar26 = *plVar13;
        uVar28 = (ulong)*(ushort *)(lVar26 + 0x12e);
        if (uVar28 != 0) {
          piVar32 = (int *)(*(long *)(lVar26 + 0xb0) + 8);
          do {
            if (*(long *)(piVar32 + -2) == *(long *)puVar35) {
              puVar14 = (undefined8 *)(lVar26 + (long)(*piVar32 + 0x13) * 0x10 + 0x138);
              goto LAB_03fef170;
            }
            uVar28 = uVar28 - 1;
            piVar32 = piVar32 + 4;
          } while (uVar28 != 0);
        }
        param_3 = (long *)0x13;
        puVar14 = (undefined8 *)func_0x03b70e70(plVar13);
LAB_03fef170:
        unaff_x24 = (long *)(*(code *)*puVar14)(plVar13,puVar14[1]);
        plVar15 = plVar13;
        if (unaff_x24 == (long *)0x0) break;
        lVar26 = *unaff_x24;
        uVar28 = (ulong)*(ushort *)(lVar26 + 0x12e);
        if (uVar28 != 0) {
          piVar32 = (int *)(*(long *)(lVar26 + 0xb0) + 8);
          do {
            if (*(long *)(piVar32 + -2) == *(long *)puVar4) {
              puVar14 = (undefined8 *)(lVar26 + (long)(*piVar32 + 0xf) * 0x10 + 0x138);
              goto LAB_03fef2ec;
            }
            uVar28 = uVar28 - 1;
            piVar32 = piVar32 + 4;
          } while (uVar28 != 0);
        }
        puVar14 = (undefined8 *)func_0x03b70e70(unaff_x24,*(long *)puVar4,0xf);
LAB_03fef2ec:
        plVar22 = (long *)(*(code *)*puVar14)(unaff_x24,puVar14[1]);
        bVar1 = (int)uVar11 < 1;
        uVar11 = uVar11 - 1;
        if (bVar1) {
          return plVar22;
        }
      }
    }
    unaff_x30 = il2cpp_Units_CoreUnit_Movement_UnitsMovementManager__LateTick;
    param_1 = (long *)func_0x03b38d18();
    register0x00000008 = (BADSPACEBASE *)((long)register0x00000008 + -0x60);
    unaff_x22 = plVar34;
    unaff_x23 = plVar22;
    unaff_x24 = plVar15;
  } while( true );
code_r0x03fef524:
  lVar26 = auVar54._8_8_;
  plVar15 = auVar54._0_8_;
  *(code **)(puVar6 + -0x40) = pcVar36;
  *(long **)(puVar6 + -0x30) = unaff_x24;
  *(long **)(puVar6 + -0x28) = unaff_x23;
  *(long **)(puVar6 + -0x20) = unaff_x22;
  *(undefined8 *)(puVar6 + -0x18) = unaff_x21;
  *(long **)(puVar6 + -0x10) = plVar13;
  *(long **)(puVar6 + -8) = plVar34;
  if ((bRam0000000008d6dcc5 & 1) == 0) {
    func_0x03b38a70(PTR_DAT_087ad610);
    func_0x03b38a70(PTR_DAT_087a9288);
    func_0x03b38a70(PTR_DAT_087ad608);
    func_0x03b38a70(PTR_DAT_087ad618);
    bRam0000000008d6dcc5 = 1;
  }
  puVar33 = PTR_DAT_087ad618;
  puVar35 = PTR_DAT_087ad610;
  if (lVar26 == 0) {
    auVar54 = func_0x03b38d18();
    plVar34 = auVar54._8_8_;
    lVar26 = auVar54._0_8_;
    *(code **)(puVar6 + -0x80) = il2cpp_Units_CoreUnit_Movement_UnitsMovementManager__UnitSpawned;
    *(long **)(puVar6 + -0x70) = unaff_x24;
    *(long **)(puVar6 + -0x68) = unaff_x23;
    *(undefined8 *)(puVar6 + -0x60) = 0x8d6d000;
    *(ulong *)(puVar6 + -0x58) = (ulong)plVar22 & 0xffffffff;
    *(long **)(puVar6 + -0x50) = plVar15;
    *(undefined8 *)(puVar6 + -0x48) = 0;
    if ((bRam0000000008d6dcc3 & 1) == 0) {
      func_0x03b38a70(PTR_DAT_087a85c8);
      func_0x03b38a70(PTR_DAT_087a75f0);
      func_0x03b38a70(PTR_DAT_087a75f8);
      func_0x03b38a70(PTR_DAT_087a8718);
      func_0x03b38a70(PTR_DAT_087ad620);
      bRam0000000008d6dcc3 = 1;
    }
    puVar35 = PTR_DAT_087a75f8;
    if (plVar34 == (long *)0x0) goto LAB_03fefb9c;
    lVar17 = *plVar34;
    uVar28 = (ulong)*(ushort *)(lVar17 + 0x12e);
    if (uVar28 == 0) goto LAB_03fef6a0;
    piVar32 = (int *)(*(long *)(lVar17 + 0xb0) + 8);
    goto LAB_03fef688;
  }
  iVar9 = *(int *)(lVar26 + 0x18) + -1;
  uVar16 = func_0x0547a534(lVar26,iVar9,*(undefined8 *)PTR_DAT_087ad608);
  func_0x0547a588(lVar26,(ulong)plVar22 & 0xffffffff,uVar16,*(undefined8 *)puVar33);
  func_0x0547bf68(lVar26,iVar9,*(undefined8 *)puVar35);
  plVar34 = *(long **)(puVar6 + -0x20);
  puVar35 = *(undefined **)(puVar6 + -0x28);
  *(undefined8 *)(puVar6 + -0x40) = *(undefined8 *)(puVar6 + -0x40);
  *(undefined8 *)(puVar6 + -0x30) = *(undefined8 *)(puVar6 + -0x30);
  *(undefined **)(puVar6 + -0x28) = puVar35;
  *(long **)(puVar6 + -0x20) = plVar34;
  *(undefined8 *)(puVar6 + -0x18) = *(undefined8 *)(puVar6 + -0x18);
  *(undefined8 *)(puVar6 + -0x10) = *(undefined8 *)(puVar6 + -0x10);
  *(undefined8 *)(puVar6 + -8) = *(undefined8 *)(puVar6 + -8);
  plVar22 = (long *)0x8d6d000;
  if ((bRam0000000008d6dcc6 & 1) == 0) {
    func_0x03b38a70(PTR_DAT_087a75f8);
    func_0x03b38a70(PTR_DAT_087a9288);
    plVar15 = (long *)func_0x03b38a70(PTR_DAT_087ad608);
    bRam0000000008d6dcc6 = 1;
  }
  puVar4 = PTR_DAT_087ad608;
  puVar33 = PTR_DAT_087a75f8;
  if (lVar26 == 0) {
LAB_03fefe2c:
    lVar26 = func_0x03b38d18();
    plVar13 = *(long **)(lVar26 + 0x30);
    if (plVar13 == (long *)0x0) {
      puVar8 = puVar6 + -0x50;
      *(undefined8 *)(puVar6 + -0x50) = 0x3fefe30;
      uVar16 = 0x3fefe54;
      plVar34 = (long *)func_0x03b38d18();
      goto il2cpp_UnityEngine_Component___ctor;
    }
    fVar40 = *(float *)(lVar26 + 0x20);
    fVar43 = *(float *)(lVar26 + 0x24);
    plVar15 = (long *)0x1;
    fVar46 = *(float *)(lVar26 + 0x28);
    *(ulong *)(puVar6 + -0x90) = unaff_d11;
    *(ulong *)(puVar6 + -0x88) = unaff_d10;
    *(undefined8 *)(puVar6 + -0x80) = unaff_d9;
    *(undefined8 *)(puVar6 + -0x78) = unaff_d8;
    *(undefined8 *)(puVar6 + -0x70) = 0x3fefe30;
    *(long **)(puVar6 + -0x60) = plVar34;
    *(long **)(puVar6 + -0x58) = plVar22;
    *(undefined1 (*) [16])(puVar6 + -0x50) = auVar54;
    uVar28 = (ulong)(uint)fVar46;
    uVar30 = (ulong)(uint)fVar40;
    fVar44 = fVar46;
    if ((bRam0000000008d6dcac & 1) == 0) {
      func_0x03b38a70(PTR_DAT_087a75f0);
      func_0x03b38a70(PTR_DAT_087a8838);
      func_0x03b38a70(PTR_DAT_087a75f8);
      func_0x03b38a70(PTR_DAT_08794270);
      bRam0000000008d6dcac = 1;
    }
    func_0x03fe9548(plVar13);
    if (*(int *)(*(long *)PTR_DAT_08794270 + 0xe4) == 0) {
      func_0x03b38bec();
    }
    plVar22 = (long *)func_0x07b92314(plVar13,0);
    if (((ulong)plVar22 & 1) == 0) {
      return plVar22;
    }
    lVar26 = func_0x07b868bc(plVar13,0);
    puVar33 = (undefined *)0x8d6d000;
    if (lVar26 == 0) goto LAB_03fed264;
    fVar37 = (float)func_0x07b9da24(lVar26,0);
    puVar4 = PTR_DAT_087a75f8;
    plVar22 = (long *)plVar13[0xc];
    plVar15 = (long *)0x0;
    if (plVar22 == (long *)0x0) goto LAB_03fed264;
    unaff_d11 = (ulong)(uint)fVar44;
    lVar26 = *plVar22;
    uVar28 = (ulong)*(ushort *)(lVar26 + 0x12e);
    fVar43 = fVar44;
    if (uVar28 == 0) goto LAB_03fecf68;
    piVar32 = (int *)(*(long *)(lVar26 + 0xb0) + 8);
    goto LAB_03fecf50;
  }
  if (*(int *)(lVar26 + 0x18) < 1) {
    return plVar15;
  }
  plVar22 = (long *)0x0;
  while( true ) {
    lVar17 = func_0x0547a534(lVar26,plVar22,*(undefined8 *)puVar4);
    if (lVar17 == 0) break;
    plVar13 = (long *)func_0x0547a534(lVar26,plVar22,*(undefined8 *)puVar4);
    puVar35 = puVar4;
    if (plVar13 == (long *)0x0) goto LAB_03fefe2c;
    lVar17 = *plVar13;
    uVar28 = (ulong)*(ushort *)(lVar17 + 0x12e);
    if (uVar28 != 0) {
      piVar32 = (int *)(*(long *)(lVar17 + 0xb0) + 8);
      do {
        if (*(long *)(piVar32 + -2) == *(long *)puVar33) {
          puVar14 = (undefined8 *)(lVar17 + (long)(*piVar32 + 0x13) * 0x10 + 0x138);
          goto LAB_03fefdd8;
        }
        uVar28 = uVar28 - 1;
        piVar32 = piVar32 + 4;
      } while (uVar28 != 0);
    }
    puVar14 = (undefined8 *)func_0x03b70e70(plVar13,*(long *)puVar33,0x13);
LAB_03fefdd8:
    plVar15 = (long *)(*(code *)*puVar14)(plVar13,puVar14[1]);
    if (plVar15 == (long *)0x0) break;
    uVar11 = (int)plVar22 + 1;
    plVar22 = (long *)(ulong)uVar11;
    plVar34 = plVar13;
    if (*(int *)(lVar26 + 0x18) <= (int)uVar11) {
      return plVar15;
    }
  }
  plVar13 = *(long **)(puVar6 + -0x10);
  plVar34 = *(long **)(puVar6 + -8);
  unaff_x22 = *(long **)(puVar6 + -0x20);
  unaff_x21 = *(undefined8 *)(puVar6 + -0x18);
  unaff_x24 = *(long **)(puVar6 + -0x30);
  unaff_x23 = *(long **)(puVar6 + -0x28);
  pcVar36 = *(code **)(puVar6 + -0x40);
  goto code_r0x03fef524;
  while( true ) {
    uVar28 = uVar28 - 1;
    piVar32 = piVar32 + 4;
    if (uVar28 == 0) break;
LAB_03fecf50:
    if (*(long *)(piVar32 + -2) == *(long *)PTR_DAT_087a75f8) {
      puVar14 = (undefined8 *)(lVar26 + (long)(*piVar32 + 0x10) * 0x10 + 0x138);
      goto LAB_03fecf88;
    }
  }
LAB_03fecf68:
  puVar14 = (undefined8 *)func_0x03b70e70(plVar22,*(long *)PTR_DAT_087a75f8,0x10);
LAB_03fecf88:
  plVar22 = (long *)(*(code *)*puVar14)(plVar22,puVar14[1]);
  if (cRam0000000008d6b4b5 == '\0') {
    func_0x03b38a70(PTR_DAT_08795068);
    cRam0000000008d6b4b5 = '\x01';
  }
  plVar34 = (long *)0x8d6b000;
  if (cRam0000000008d6b4b6 == '\0') {
    func_0x03b38a70(PTR_DAT_08795070);
    cRam0000000008d6b4b6 = '\x01';
  }
  fVar40 = fVar40 - fVar37;
  fVar46 = fVar46 - fVar44;
  fVar44 = fVar43;
  if (*(int *)(*(long *)PTR_DAT_08795070 + 0xe4) == 0) {
    func_0x03b38bec();
    fVar44 = fVar43;
  }
  fVar43 = SQRT(fVar40 * fVar40 + fVar46 * fVar46);
  if (fVar43 <= _UNK_019636bc) {
    pfVar24 = *(float **)(*(long *)PTR_DAT_08795068 + 0xb8);
    fVar37 = pfVar24[1];
    fVar46 = pfVar24[2];
    fVar40 = *pfVar24;
    fVar43 = _UNK_019636bc;
  }
  else {
    fVar40 = fVar40 / fVar43;
    fVar37 = 0.0 / fVar43;
    fVar46 = fVar46 / fVar43;
    fVar43 = 0.0;
  }
  unaff_d10 = (ulong)(uint)fVar40;
  uVar30 = (ulong)(uint)fVar37;
  uVar28 = (ulong)(uint)fVar46;
  plVar15 = (long *)0x0;
  puVar33 = puVar4;
  if (plVar22 == (long *)0x0) {
LAB_03fed264:
    plVar12 = (long *)func_0x03b38d18();
    *(undefined8 *)(puVar6 + -0xa0) = 0x3fed268;
    *(long **)(puVar6 + -0x98) = plVar13;
    uVar27 = func_0x03fed2a8();
    uVar27 = uVar27 & 0xffffffff;
    *(undefined8 *)(puVar6 + -0x100) = unaff_d15;
    *(undefined8 *)(puVar6 + -0xf8) = unaff_d14;
    *(undefined8 *)(puVar6 + -0xf0) = unaff_d13;
    *(undefined8 *)(puVar6 + -0xe8) = unaff_d12;
    *(ulong *)(puVar6 + -0xe0) = unaff_d11;
    *(ulong *)(puVar6 + -0xd8) = unaff_d10;
    *(ulong *)(puVar6 + -0xd0) = uVar30;
    *(ulong *)(puVar6 + -200) = uVar28;
    *(undefined8 *)(puVar6 + -0xc0) = *(undefined8 *)(puVar6 + -0xa0);
    *(undefined **)(puVar6 + -0xb8) = puVar35;
    *(long **)(puVar6 + -0xb0) = plVar34;
    *(undefined **)(puVar6 + -0xa8) = puVar33;
    *(long **)(puVar6 + -0xa0) = plVar15;
    *(undefined8 *)(puVar6 + -0x98) = *(undefined8 *)(puVar6 + -0x98);
    if ((bRam0000000008d6dcaf & 1) == 0) {
      func_0x03b38a70(PTR_DAT_087a75f0);
      func_0x03b38a70(PTR_DAT_087a75f8);
      func_0x03b38a70(PTR_DAT_087960b0);
      bRam0000000008d6dcaf = 1;
    }
    puVar35 = PTR_DAT_087a75f8;
    plVar34 = (long *)plVar12[0xc];
    plVar22 = (long *)0x0;
    if (plVar34 != (long *)0x0) {
      lVar26 = *plVar34;
      uVar28 = (ulong)*(ushort *)(lVar26 + 0x12e);
      if (uVar28 != 0) {
        piVar32 = (int *)(*(long *)(lVar26 + 0xb0) + 8);
        do {
          if (*(long *)(piVar32 + -2) == *(long *)PTR_DAT_087a75f8) {
            puVar14 = (undefined8 *)(lVar26 + (long)*piVar32 * 0x10 + 0x138);
            goto LAB_03fed804;
          }
          uVar28 = uVar28 - 1;
          piVar32 = piVar32 + 4;
        } while (uVar28 != 0);
      }
      puVar14 = (undefined8 *)func_0x03b70e70(plVar34,*(long *)PTR_DAT_087a75f8,0);
LAB_03fed804:
      iVar9 = (*(code *)*puVar14)(plVar34,puVar14[1]);
      plVar22 = (long *)plVar12[0xc];
      if (iVar9 == 1) {
        if (plVar22 != (long *)0x0) {
          lVar26 = *plVar22;
          uVar28 = (ulong)*(ushort *)(lVar26 + 0x12e);
          if (uVar28 != 0) {
            piVar32 = (int *)(*(long *)(lVar26 + 0xb0) + 8);
            do {
              if (*(long *)(piVar32 + -2) == *(long *)puVar35) {
                puVar14 = (undefined8 *)(lVar26 + (long)(*piVar32 + 0x10) * 0x10 + 0x138);
                goto LAB_03fed8b4;
              }
              uVar28 = uVar28 - 1;
              piVar32 = piVar32 + 4;
            } while (uVar28 != 0);
          }
          puVar14 = (undefined8 *)func_0x03b70e70(plVar22,*(long *)puVar35,0x10);
LAB_03fed8b4:
          plVar34 = (long *)(*(code *)*puVar14)(plVar22,puVar14[1]);
          puVar33 = PTR_DAT_087a75f0;
          if (plVar34 != (long *)0x0) {
            lVar26 = *plVar34;
            uVar28 = (ulong)*(ushort *)(lVar26 + 0x12e);
            if (uVar28 != 0) {
              piVar32 = (int *)(*(long *)(lVar26 + 0xb0) + 8);
              do {
                if (*(long *)(piVar32 + -2) == *(long *)PTR_DAT_087a75f0) {
                  puVar14 = (undefined8 *)(lVar26 + (long)(*piVar32 + 0xd) * 0x10 + 0x138);
                  goto LAB_03fed98c;
                }
                uVar28 = uVar28 - 1;
                piVar32 = piVar32 + 4;
              } while (uVar28 != 0);
            }
            puVar14 = (undefined8 *)func_0x03b70e70(plVar34,*(long *)PTR_DAT_087a75f0,0xd);
LAB_03fed98c:
            uVar38 = (*(code *)*puVar14)(plVar34,puVar14[1]);
            if (cRam0000000008d6bda3 == '\0') {
              func_0x03b38a70(PTR_DAT_08795068);
              cRam0000000008d6bda3 = '\x01';
            }
            plVar22 = (long *)plVar12[0xc];
            if (plVar22 != (long *)0x0) {
              lVar26 = *plVar22;
              lVar17 = *(long *)(*(long *)PTR_DAT_08795068 + 0xb8);
              uVar28 = (ulong)*(ushort *)(lVar26 + 0x12e);
              uVar41 = *(undefined4 *)(lVar17 + 0x24);
              uVar45 = *(undefined4 *)(lVar17 + 0x28);
              uVar47 = *(undefined4 *)(lVar17 + 0x2c);
              if (uVar28 != 0) {
                piVar32 = (int *)(*(long *)(lVar26 + 0xb0) + 8);
                do {
                  if (*(long *)(piVar32 + -2) == *(long *)puVar35) {
                    puVar14 = (undefined8 *)(lVar26 + (long)(*piVar32 + 0x10) * 0x10 + 0x138);
                    goto LAB_03feda9c;
                  }
                  uVar28 = uVar28 - 1;
                  piVar32 = piVar32 + 4;
                } while (uVar28 != 0);
              }
              puVar14 = (undefined8 *)func_0x03b70e70(plVar22,*(long *)puVar35,0x10);
LAB_03feda9c:
              plVar34 = (long *)(*(code *)*puVar14)(plVar22,puVar14[1]);
              if (plVar34 != (long *)0x0) {
                lVar17 = *plVar34;
                lVar26 = *(long *)puVar33;
                uVar28 = (ulong)*(ushort *)(lVar17 + 0x12e);
                if (uVar28 != 0) {
                  piVar32 = (int *)(*(long *)(lVar17 + 0xb0) + 8);
                  do {
                    if (*(long *)(piVar32 + -2) == lVar26) {
                      puVar14 = (undefined8 *)(lVar17 + (long)(*piVar32 + 0x13) * 0x10 + 0x138);
                      goto LAB_03fedb64;
                    }
                    uVar28 = uVar28 - 1;
                    piVar32 = piVar32 + 4;
                  } while (uVar28 != 0);
                }
                puVar14 = (undefined8 *)func_0x03b70e70(plVar34,lVar26,0x13);
LAB_03fedb64:
                fVar40 = (float)(*(code *)*puVar14)(plVar34,puVar14[1]);
                plVar12 = (long *)plVar12[0xc];
                plVar22 = plVar34;
                if (plVar12 != (long *)0x0) {
                  lVar26 = *plVar12;
                  uVar28 = (ulong)*(ushort *)(lVar26 + 0x12e);
                  if (uVar28 != 0) {
                    piVar32 = (int *)(*(long *)(lVar26 + 0xb0) + 8);
                    do {
                      if (*(long *)(piVar32 + -2) == *(long *)puVar35) {
                        puVar14 = (undefined8 *)(lVar26 + (long)(*piVar32 + 0x10) * 0x10 + 0x138);
                        goto LAB_03fedc3c;
                      }
                      uVar28 = uVar28 - 1;
                      piVar32 = piVar32 + 4;
                    } while (uVar28 != 0);
                  }
                  puVar14 = (undefined8 *)func_0x03b70e70(plVar12,*(long *)puVar35,0x10);
LAB_03fedc3c:
                  plVar34 = (long *)(*(code *)*puVar14)(plVar12,puVar14[1]);
                  if (plVar34 != (long *)0x0) {
                    lVar17 = *plVar34;
                    lVar26 = *(long *)puVar33;
                    uVar28 = (ulong)*(ushort *)(lVar17 + 0x12e);
                    if (uVar28 != 0) {
                      piVar32 = (int *)(*(long *)(lVar17 + 0xb0) + 8);
                      do {
                        if (*(long *)(piVar32 + -2) == lVar26) {
                          puVar14 = (undefined8 *)(lVar17 + (long)(*piVar32 + 0x14) * 0x10 + 0x138);
                          goto LAB_03fedd04;
                        }
                        uVar28 = uVar28 - 1;
                        piVar32 = piVar32 + 4;
                      } while (uVar28 != 0);
                    }
                    puVar14 = (undefined8 *)func_0x03b70e70(plVar34,lVar26,0x14);
LAB_03fedd04:
                    fVar46 = (float)(*(code *)*puVar14)(plVar34,puVar14[1]);
                    uVar10 = func_0x07b8d420(uVar27,0);
                    if (*(int *)(*(long *)PTR_DAT_087960b0 + 0xe4) == 0) {
                      func_0x03b38bec(*(long *)PTR_DAT_087960b0);
                    }
                    puVar35 = PTR_DAT_087960b0;
                    uVar16 = *(undefined8 *)(puVar6 + -0xc0);
                    uVar51 = *(undefined8 *)(puVar6 + -0xe0);
                    uVar50 = *(undefined8 *)(puVar6 + -0xd8);
                    uVar49 = *(undefined8 *)(puVar6 + -0xd0);
                    uVar48 = *(undefined8 *)(puVar6 + -200);
                    uVar53 = *(undefined8 *)(puVar6 + -0xf0);
                    *(undefined8 *)(puVar6 + -0xf0) = *(undefined8 *)(puVar6 + -0xf8);
                    *(undefined8 *)(puVar6 + -0xe0) = uVar53;
                    *(undefined8 *)(puVar6 + -0xd8) = *(undefined8 *)(puVar6 + -0xe8);
                    *(undefined8 *)(puVar6 + -0xd0) = uVar51;
                    *(undefined8 *)(puVar6 + -200) = uVar50;
                    *(undefined8 *)(puVar6 + -0xc0) = uVar49;
                    *(undefined8 *)(puVar6 + -0xb8) = uVar48;
                    *(undefined8 *)(puVar6 + -0xb0) = uVar16;
                    *(undefined8 *)(puVar6 + -0xa8) = *(undefined8 *)(puVar6 + -0xa8);
                    *(undefined8 *)(puVar6 + -0xa0) = *(undefined8 *)(puVar6 + -0xa0);
                    *(undefined8 *)(puVar6 + -0x98) = *(undefined8 *)(puVar6 + -0x98);
                    if ((bRam0000000008d87499 & 1) == 0) {
                      func_0x03b38a70(PTR_DAT_087960b0,0);
                      bRam0000000008d87499 = 1;
                    }
                    lVar26 = *(long *)puVar35;
                    *(undefined8 *)(puVar6 + -0xe8) = 0;
                    if (*(int *)(lVar26 + 0xe4) == 0) {
                      func_0x03b38bec();
                    }
                    *(undefined8 *)(puVar6 + -0xe8) = 0;
                    uVar11 = func_0x07c3ac2c(uVar38,fVar43,fVar44,uVar41,uVar45,uVar47,
                                             fVar40 + fVar46 * 0.5,puVar6 + -0xe8,uVar10,0);
                    return (long *)(ulong)(uVar11 & 1);
                  }
                }
              }
            }
          }
        }
      }
      else if (plVar22 != (long *)0x0) {
        lVar26 = *plVar22;
        uVar28 = (ulong)*(ushort *)(lVar26 + 0x12e);
        if (uVar28 != 0) {
          piVar32 = (int *)(*(long *)(lVar26 + 0xb0) + 8);
          do {
            if (*(long *)(piVar32 + -2) == *(long *)puVar35) {
              puVar14 = (undefined8 *)(lVar26 + (long)(*piVar32 + 0x10) * 0x10 + 0x138);
              goto LAB_03fed920;
            }
            uVar28 = uVar28 - 1;
            piVar32 = piVar32 + 4;
          } while (uVar28 != 0);
        }
        puVar14 = (undefined8 *)func_0x03b70e70(plVar22,*(long *)puVar35,0x10);
LAB_03fed920:
        plVar34 = (long *)(*(code *)*puVar14)(plVar22,puVar14[1]);
        puVar33 = PTR_DAT_087a75f0;
        if (plVar34 != (long *)0x0) {
          lVar26 = *plVar34;
          uVar28 = (ulong)*(ushort *)(lVar26 + 0x12e);
          if (uVar28 != 0) {
            piVar32 = (int *)(*(long *)(lVar26 + 0xb0) + 8);
            do {
              if (*(long *)(piVar32 + -2) == *(long *)PTR_DAT_087a75f0) {
                puVar14 = (undefined8 *)(lVar26 + (long)(*piVar32 + 0x13) * 0x10 + 0x138);
                goto LAB_03feda34;
              }
              uVar28 = uVar28 - 1;
              piVar32 = piVar32 + 4;
            } while (uVar28 != 0);
          }
          puVar14 = (undefined8 *)func_0x03b70e70(plVar34,*(long *)PTR_DAT_087a75f0,0x13);
LAB_03feda34:
          fVar40 = (float)(*(code *)*puVar14)(plVar34,puVar14[1]);
          plVar22 = (long *)plVar12[0xc];
          if (plVar22 != (long *)0x0) {
            lVar26 = *plVar22;
            uVar28 = (ulong)*(ushort *)(lVar26 + 0x12e);
            if (uVar28 != 0) {
              piVar32 = (int *)(*(long *)(lVar26 + 0xb0) + 8);
              do {
                if (*(long *)(piVar32 + -2) == *(long *)puVar35) {
                  puVar14 = (undefined8 *)(lVar26 + (long)(*piVar32 + 0x10) * 0x10 + 0x138);
                  goto LAB_03fedb00;
                }
                uVar28 = uVar28 - 1;
                piVar32 = piVar32 + 4;
              } while (uVar28 != 0);
            }
            puVar14 = (undefined8 *)func_0x03b70e70(plVar22,*(long *)puVar35,0x10);
LAB_03fedb00:
            plVar34 = (long *)(*(code *)*puVar14)(plVar22,puVar14[1]);
            if (plVar34 != (long *)0x0) {
              lVar17 = *plVar34;
              lVar26 = *(long *)puVar33;
              uVar28 = (ulong)*(ushort *)(lVar17 + 0x12e);
              if (uVar28 != 0) {
                piVar32 = (int *)(*(long *)(lVar17 + 0xb0) + 8);
                do {
                  if (*(long *)(piVar32 + -2) == lVar26) {
                    puVar14 = (undefined8 *)(lVar17 + (long)(*piVar32 + 0xe) * 0x10 + 0x138);
                    goto LAB_03fedbcc;
                  }
                  uVar28 = uVar28 - 1;
                  piVar32 = piVar32 + 4;
                } while (uVar28 != 0);
              }
              puVar14 = (undefined8 *)func_0x03b70e70(plVar34,lVar26,0xe);
LAB_03fedbcc:
              fVar46 = (float)(*(code *)*puVar14)(plVar34,puVar14[1]);
              plVar12 = (long *)plVar12[0xc];
              plVar22 = plVar34;
              if (plVar12 != (long *)0x0) {
                lVar26 = *plVar12;
                uVar28 = (ulong)*(ushort *)(lVar26 + 0x12e);
                fVar37 = fVar44;
                fVar42 = fVar43;
                if (uVar28 != 0) {
                  piVar32 = (int *)(*(long *)(lVar26 + 0xb0) + 8);
                  do {
                    if (*(long *)(piVar32 + -2) == *(long *)puVar35) {
                      puVar14 = (undefined8 *)(lVar26 + (long)(*piVar32 + 0x10) * 0x10 + 0x138);
                      goto LAB_03fedca0;
                    }
                    uVar28 = uVar28 - 1;
                    piVar32 = piVar32 + 4;
                  } while (uVar28 != 0);
                }
                puVar14 = (undefined8 *)func_0x03b70e70(plVar12,*(long *)puVar35,0x10);
LAB_03fedca0:
                plVar34 = (long *)(*(code *)*puVar14)(plVar12,puVar14[1]);
                if (plVar34 != (long *)0x0) {
                  lVar17 = *plVar34;
                  lVar26 = *(long *)puVar33;
                  uVar28 = (ulong)*(ushort *)(lVar17 + 0x12e);
                  if (uVar28 != 0) {
                    piVar32 = (int *)(*(long *)(lVar17 + 0xb0) + 8);
                    do {
                      if (*(long *)(piVar32 + -2) == lVar26) {
                        puVar14 = (undefined8 *)(lVar17 + (long)(*piVar32 + 10) * 0x10 + 0x138);
                        goto LAB_03fedd9c;
                      }
                      uVar28 = uVar28 - 1;
                      piVar32 = piVar32 + 4;
                    } while (uVar28 != 0);
                  }
                  puVar14 = (undefined8 *)func_0x03b70e70(plVar34,lVar26,10);
LAB_03fedd9c:
                  lVar26 = (*(code *)*puVar14)(plVar34,puVar14[1]);
                  plVar12 = plVar34;
                  if (lVar26 != 0) {
                    fVar52 = fVar40 + -0.5;
                    fVar39 = (float)func_0x07b9e368(lVar26,0);
                    uVar38 = func_0x07b8d420(uVar27,0);
                    if (*(int *)(*(long *)PTR_DAT_087960b0 + 0xe4) == 0) {
                      func_0x03b38bec(*(long *)PTR_DAT_087960b0);
                    }
                    puVar35 = PTR_DAT_087960b0;
                    uVar16 = *(undefined8 *)(puVar6 + -0xb0);
                    uVar48 = *(undefined8 *)(puVar6 + -0xc0);
                    uVar50 = *(undefined8 *)(puVar6 + -0xd0);
                    uVar49 = *(undefined8 *)(puVar6 + -200);
                    *(undefined8 *)(puVar6 + -0xd0) = *(undefined8 *)(puVar6 + -0xe0);
                    *(undefined8 *)(puVar6 + -200) = *(undefined8 *)(puVar6 + -0xd8);
                    *(undefined8 *)(puVar6 + -0xc0) = uVar50;
                    *(undefined8 *)(puVar6 + -0xb8) = uVar49;
                    *(undefined8 *)(puVar6 + -0xb0) = uVar48;
                    *(undefined8 *)(puVar6 + -0xa8) = *(undefined8 *)(puVar6 + -0xa8);
                    *(undefined8 *)(puVar6 + -0xa0) = *(undefined8 *)(puVar6 + -0xa0);
                    *(undefined8 *)(puVar6 + -0x98) = *(undefined8 *)(puVar6 + -0x98);
                    if ((bRam0000000008d874d7 & 1) == 0) {
                      func_0x03b38a70(PTR_DAT_087960b0,0);
                      bRam0000000008d874d7 = 1;
                    }
                    if (*(int *)(*(long *)puVar35 + 0xe4) == 0) {
                      func_0x03b38bec();
                    }
                    puVar35 = PTR_DAT_087960b0;
                    *(undefined8 *)(puVar6 + -0xe0) = *(undefined8 *)(puVar6 + -0xd0);
                    *(undefined8 *)(puVar6 + -0xd8) = *(undefined8 *)(puVar6 + -200);
                    *(undefined8 *)(puVar6 + -0xd0) = *(undefined8 *)(puVar6 + -0xc0);
                    *(undefined8 *)(puVar6 + -200) = *(undefined8 *)(puVar6 + -0xb8);
                    *(undefined8 *)(puVar6 + -0xc0) = *(undefined8 *)(puVar6 + -0xb0);
                    *(undefined8 *)(puVar6 + -0xb0) = uVar16;
                    *(undefined8 *)(puVar6 + -0xa8) = *(undefined8 *)(puVar6 + -0xa8);
                    *(undefined8 *)(puVar6 + -0xa0) = *(undefined8 *)(puVar6 + -0xa0);
                    *(undefined8 *)(puVar6 + -0x98) = *(undefined8 *)(puVar6 + -0x98);
                    if ((bRam0000000008d874d6 & 1) == 0) {
                      func_0x03b38a70(PTR_DAT_087960b0,0);
                      bRam0000000008d874d6 = 1;
                    }
                    if (*(int *)(*(long *)puVar35 + 0xe4) == 0) {
                      func_0x03b38bec();
                    }
                    puVar35 = PTR_DAT_087960b0;
                    uVar16 = *(undefined8 *)(puVar6 + -0xc0);
                    *(undefined8 *)(puVar6 + -0xc0) = *(undefined8 *)(puVar6 + -200);
                    *(undefined8 *)(puVar6 + -0xb8) = uVar16;
                    *(undefined8 *)(puVar6 + -0xb0) = *(undefined8 *)(puVar6 + -0xb0);
                    *(undefined8 *)(puVar6 + -0xa8) = *(undefined8 *)(puVar6 + -0xa8);
                    *(undefined8 *)(puVar6 + -0xa0) = *(undefined8 *)(puVar6 + -0xa0);
                    *(undefined8 *)(puVar6 + -0x98) = *(undefined8 *)(puVar6 + -0x98);
                    *(undefined8 *)(puVar6 + -200) = 0;
                    *(float *)(puVar6 + -0xd4) = fVar46 + fVar52 * fVar39;
                    *(float *)(puVar6 + -0xd0) = fVar43 + fVar52 * fVar42;
                    *(float *)(puVar6 + -0xcc) = fVar44 + fVar52 * fVar37;
                    if ((bRam0000000008d874d5 & 1) == 0) {
                      func_0x03b38a70(PTR_DAT_087960b0,uVar38,0);
                      bRam0000000008d874d5 = 1;
                    }
                    if (*(int *)(*(long *)puVar35 + 0xe4) == 0) {
                      func_0x03b38bec();
                    }
                    if (pcRam0000000008d87518 == (code *)0x0) {
                      pcRam0000000008d87518 = (code *)func_0x03b38a34(&UNK_0198423f);
                    }
                    uVar11 = (*pcRam0000000008d87518)(fVar40,puVar6 + -200,puVar6 + -0xd4,uVar38,0);
                    return (long *)(ulong)(uVar11 & 1);
                  }
                }
              }
            }
          }
        }
      }
    }
    lVar26 = func_0x03b38d18();
    puVar8 = puVar6 + -0x120;
    *(undefined8 *)(puVar6 + -0x120) = 0x3fede3c;
    *(long **)(puVar6 + -0x110) = plVar12;
    *(ulong *)(puVar6 + -0x108) = uVar27;
    if ((bRam0000000008d6dcb1 & 1) == 0) {
      func_0x03b38a70(PTR_DAT_087a9350);
      bRam0000000008d6dcb1 = 1;
    }
    plVar34 = *(long **)(lVar26 + 0xa0);
    if (plVar34 == (long *)0x0) {
      uVar16 = 0x3fedee0;
      plVar34 = (long *)func_0x03b38d18();
      auVar54 = ZEXT816(0x8d6d000);
il2cpp_UnityEngine_Component___ctor:
      puVar35 = PTR_DAT_08794270;
      *(undefined8 *)(puVar8 + -0x20) = uVar16;
      *(long **)(puVar8 + -0x18) = plVar22;
      *(undefined1 (*) [16])(puVar8 + -0x10) = auVar54;
      if ((bRam0000000008d83ee5 & 1) == 0) {
        func_0x03b38a70(PTR_DAT_08794270,0);
        bRam0000000008d83ee5 = 1;
      }
      if (*(int *)(*(long *)puVar35 + 0xe4) == 0) {
        func_0x03b38bec();
      }
      return plVar34;
    }
    lVar26 = *plVar34;
    uVar28 = (ulong)*(ushort *)(lVar26 + 0x12e);
    if (uVar28 != 0) {
      piVar32 = (int *)(*(long *)(lVar26 + 0xb0) + 8);
      do {
        if (*(long *)(piVar32 + -2) == *(long *)PTR_DAT_087a9350) {
          puVar14 = (undefined8 *)(lVar26 + (long)(*piVar32 + 4) * 0x10 + 0x138);
          goto LAB_03fedec8;
        }
        uVar28 = uVar28 - 1;
        piVar32 = piVar32 + 4;
      } while (uVar28 != 0);
    }
    puVar14 = (undefined8 *)func_0x03b70e70(plVar34,*(long *)PTR_DAT_087a9350,4);
LAB_03fedec8:
                    /* WARNING: Could not recover jumptable at 0x03feded8. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    plVar34 = (long *)(*(code *)*puVar14)(plVar34,puVar14[1]);
    return plVar34;
  }
  lVar26 = *plVar22;
  uVar27 = (ulong)*(ushort *)(lVar26 + 0x12e);
  if (uVar27 != 0) {
    piVar32 = (int *)(*(long *)(lVar26 + 0xb0) + 8);
    do {
      if (*(long *)(piVar32 + -2) == *(long *)PTR_DAT_087a75f0) {
        puVar14 = (undefined8 *)(lVar26 + (long)(*piVar32 + 0xc) * 0x10 + 0x138);
        goto LAB_03fed0a0;
      }
      uVar27 = uVar27 - 1;
      piVar32 = piVar32 + 4;
    } while (uVar27 != 0);
  }
  puVar14 = (undefined8 *)func_0x03b70e70(plVar22,*(long *)PTR_DAT_087a75f0,0xc);
LAB_03fed0a0:
  uVar27 = uVar30;
  plVar22 = (long *)(*(code *)*puVar14)(fVar40,plVar22,puVar14[1]);
  fVar43 = (float)uVar27;
  plVar15 = (long *)plVar13[0xc];
  if (plVar15 != (long *)0x0) {
    lVar26 = *plVar15;
    uVar27 = (ulong)*(ushort *)(lVar26 + 0x12e);
    if (uVar27 != 0) {
      piVar32 = (int *)(*(long *)(lVar26 + 0xb0) + 8);
      do {
        if (*(long *)(piVar32 + -2) == *(long *)puVar4) {
          puVar14 = (undefined8 *)(lVar26 + (long)(*piVar32 + 0xf) * 0x10 + 0x138);
          fVar44 = fVar46;
          goto LAB_03fed110;
        }
        uVar27 = uVar27 - 1;
        piVar32 = piVar32 + 4;
      } while (uVar27 != 0);
    }
    puVar14 = (undefined8 *)func_0x03b70e70(plVar15,*(long *)puVar4,0xf);
    fVar44 = fVar46;
LAB_03fed110:
    lVar26 = (*(code *)*puVar14)(plVar15,puVar14[1]);
    plVar22 = (long *)0x0;
    if (lVar26 != 0) {
      plVar13 = (long *)plVar13[0xc];
      if (plVar13 != (long *)0x0) {
        lVar26 = *plVar13;
        uVar27 = (ulong)*(ushort *)(lVar26 + 0x12e);
        if (uVar27 != 0) {
          piVar32 = (int *)(*(long *)(lVar26 + 0xb0) + 8);
          do {
            if (*(long *)(piVar32 + -2) == *(long *)puVar4) {
              puVar14 = (undefined8 *)(lVar26 + (long)(*piVar32 + 0xf) * 0x10 + 0x138);
              goto LAB_03fed190;
            }
            uVar27 = uVar27 - 1;
            piVar32 = piVar32 + 4;
          } while (uVar27 != 0);
        }
        puVar14 = (undefined8 *)func_0x03b70e70(plVar13,*(long *)puVar4,0xf);
LAB_03fed190:
        plVar22 = (long *)(*(code *)*puVar14)(plVar13,puVar14[1]);
        if (plVar22 != (long *)0x0) {
          lVar26 = *plVar22;
          uVar27 = (ulong)*(ushort *)(lVar26 + 0x12e);
          if (uVar27 != 0) {
            piVar32 = (int *)(*(long *)(lVar26 + 0xb0) + 8);
            do {
              if (*(long *)(piVar32 + -2) == *(long *)PTR_DAT_087a8838) {
                puVar14 = (undefined8 *)(lVar26 + (long)*piVar32 * 0x10 + 0x138);
                goto LAB_03fed1f8;
              }
              uVar27 = uVar27 - 1;
              piVar32 = piVar32 + 4;
            } while (uVar27 != 0);
          }
          puVar14 = (undefined8 *)func_0x03b70e70(plVar22,*(long *)PTR_DAT_087a8838,0);
LAB_03fed1f8:
          lVar26 = (*(code *)*puVar14)(plVar22,puVar14[1]);
          plVar15 = (long *)0x8d6b000;
          if (cRam0000000008d6b4d4 == '\0') {
            func_0x03b38a70(PTR_DAT_08795380);
            cRam0000000008d6b4d4 = '\x01';
          }
          plVar13 = (long *)0x0;
          if (lVar26 != 0) {
            uVar48 = *(undefined8 *)(puVar6 + -0x80);
            uVar16 = *(undefined8 *)(puVar6 + -0x78);
            puVar25 = *(undefined4 **)(*(long *)PTR_DAT_08795380 + 0xb8);
            uVar38 = *puVar25;
            uVar41 = puVar25[1];
            uVar45 = puVar25[2];
            uVar47 = puVar25[3];
            uVar50 = *(undefined8 *)(puVar6 + -0x90);
            uVar49 = *(undefined8 *)(puVar6 + -0x88);
            *(undefined8 *)(puVar6 + -0x60) = *(undefined8 *)(puVar6 + -0x70);
            *(undefined8 *)(puVar6 + -0x50) = *(undefined8 *)(puVar6 + -0x50);
            *(undefined8 *)(puVar6 + -0x48) = *(undefined8 *)(puVar6 + -0x48);
            *(undefined4 *)(puVar6 + -0x70) = uVar38;
            *(undefined4 *)(puVar6 + -0x6c) = uVar41;
            *(undefined4 *)(puVar6 + -0x68) = uVar45;
            *(undefined4 *)(puVar6 + -100) = uVar47;
            if ((bRam0000000008d848e2 & 1) == 0) {
              func_0x03b38a70(PTR_DAT_0883b9b0,0);
              bRam0000000008d848e2 = 1;
            }
            if (lVar26 == 0) {
              func_0x03b38d18();
            }
            else {
              lVar26 = *(long *)(lVar26 + 0x10);
              if (lVar26 != 0) {
                if (pcRam0000000008d84978 == (code *)0x0) {
                  pcRam0000000008d84978 = (code *)func_0x03b38a34(&UNK_019b2432);
                }
                plVar34 = (long *)(*pcRam0000000008d84978)(lVar26,puVar6 + -0x70);
                return plVar34;
              }
            }
            func_0x07b90dfc();
            *(undefined8 *)(puVar6 + -0xa0) = uVar50;
            *(undefined8 *)(puVar6 + -0x98) = uVar49;
            *(undefined8 *)(puVar6 + -0x90) = uVar48;
            *(undefined8 *)(puVar6 + -0x88) = uVar16;
            *(undefined8 *)(puVar6 + -0x80) = 0x7b9e250;
            *(undefined8 *)(puVar6 + -0x78) = 0;
            func_0x07b9df34();
            if (cRam0000000008d6b5aa == '\0') {
              func_0x03b38a70(PTR_DAT_08795068);
              cRam0000000008d6b5aa = '\x01';
            }
            uVar16 = *(undefined8 *)PTR_DAT_08795068;
            return (long *)0x0;
          }
        }
      }
      goto LAB_03fed264;
    }
  }
  return plVar22;
  while( true ) {
    uVar28 = uVar28 - 1;
    piVar32 = piVar32 + 4;
    if (uVar28 == 0) break;
LAB_03fef688:
    if (*(long *)(piVar32 + -2) == *(long *)PTR_DAT_087a75f8) {
      puVar14 = (undefined8 *)(lVar17 + (long)*piVar32 * 0x10 + 0x138);
      goto LAB_03fef6bc;
    }
  }
LAB_03fef6a0:
  puVar14 = (undefined8 *)func_0x03b70e70(plVar34,*(long *)PTR_DAT_087a75f8,0);
LAB_03fef6bc:
  iVar9 = (*(code *)*puVar14)(plVar34,puVar14[1]);
  if (iVar9 == 0) {
    plVar22 = (long *)(lVar26 + 0x18);
    plVar13 = (long *)*plVar22;
    if (plVar13 != (long *)0x0) {
      lVar17 = *plVar13;
      uVar28 = (ulong)*(ushort *)(lVar17 + 0x12e);
      if (uVar28 != 0) {
        piVar32 = (int *)(*(long *)(lVar17 + 0xb0) + 8);
        do {
          if (*(long *)(piVar32 + -2) == *(long *)puVar35) {
            puVar14 = (undefined8 *)(lVar17 + (long)(*piVar32 + 0x10) * 0x10 + 0x138);
            goto LAB_03fef838;
          }
          uVar28 = uVar28 - 1;
          piVar32 = piVar32 + 4;
        } while (uVar28 != 0);
      }
      puVar14 = (undefined8 *)func_0x03b70e70(plVar13,*(long *)puVar35,0x10);
LAB_03fef838:
      plVar13 = (long *)(*(code *)*puVar14)(plVar13,puVar14[1]);
      uVar16 = func_0x03b38d08(*(undefined8 *)PTR_DAT_087a85c8);
      func_0x067ae0e4(uVar16,lVar26,*(undefined8 *)PTR_DAT_087ad620,0);
      if (plVar13 == (long *)0x0) goto LAB_03fefb9c;
      lVar17 = *plVar13;
      uVar28 = (ulong)*(ushort *)(lVar17 + 0x12e);
      if (uVar28 != 0) {
        piVar32 = (int *)(*(long *)(lVar17 + 0xb0) + 8);
        do {
          if (*(long *)(piVar32 + -2) == *(long *)PTR_DAT_087a75f0) {
            puVar14 = (undefined8 *)(lVar17 + (long)(*piVar32 + 3) * 0x10 + 0x138);
            goto LAB_03fef8d4;
          }
          uVar28 = uVar28 - 1;
          piVar32 = piVar32 + 4;
        } while (uVar28 != 0);
      }
      puVar14 = (undefined8 *)func_0x03b70e70(plVar13,*(long *)PTR_DAT_087a75f0,3);
LAB_03fef8d4:
      (*(code *)*puVar14)(plVar13,uVar16,puVar14[1]);
    }
    lVar17 = *plVar34;
    uVar28 = (ulong)*(ushort *)(lVar17 + 0x12e);
    if (uVar28 != 0) {
      piVar32 = (int *)(*(long *)(lVar17 + 0xb0) + 8);
      do {
        if (*(long *)(piVar32 + -2) == *(long *)puVar35) {
          puVar14 = (undefined8 *)(lVar17 + (long)(*piVar32 + 0x10) * 0x10 + 0x138);
          goto LAB_03fef934;
        }
        uVar28 = uVar28 - 1;
        piVar32 = piVar32 + 4;
      } while (uVar28 != 0);
    }
    puVar14 = (undefined8 *)func_0x03b70e70(plVar34,*(long *)puVar35,0x10);
LAB_03fef934:
    plVar13 = (long *)(*(code *)*puVar14)(plVar34,puVar14[1]);
    uVar16 = func_0x03b38d08(*(undefined8 *)PTR_DAT_087a85c8);
    func_0x067ae0e4(uVar16,lVar26,*(undefined8 *)PTR_DAT_087ad620,0);
    if (plVar13 == (long *)0x0) goto LAB_03fefb9c;
    lVar26 = *plVar13;
    uVar28 = (ulong)*(ushort *)(lVar26 + 0x12e);
    if (uVar28 != 0) {
      piVar32 = (int *)(*(long *)(lVar26 + 0xb0) + 8);
      do {
        if (*(long *)(piVar32 + -2) == *(long *)PTR_DAT_087a75f0) {
          puVar14 = (undefined8 *)(lVar26 + (long)(*piVar32 + 2) * 0x10 + 0x138);
          goto LAB_03fef9d0;
        }
        uVar28 = uVar28 - 1;
        piVar32 = piVar32 + 4;
      } while (uVar28 != 0);
    }
    puVar14 = (undefined8 *)func_0x03b70e70(plVar13,*(long *)PTR_DAT_087a75f0,2);
LAB_03fef9d0:
    (*(code *)*puVar14)(plVar13,uVar16,puVar14[1]);
    *plVar22 = (long)plVar34;
LAB_03fefb60:
    puVar7 = puVar6 + -0x40;
    uVar16 = *(undefined8 *)(puVar6 + -0x80);
    goto SUB_03b38a1c;
  }
  lVar17 = *plVar34;
  uVar28 = (ulong)*(ushort *)(lVar17 + 0x12e);
  if (uVar28 != 0) {
    piVar32 = (int *)(*(long *)(lVar17 + 0xb0) + 8);
    do {
      if (*(long *)(piVar32 + -2) == *(long *)puVar35) {
        puVar14 = (undefined8 *)(lVar17 + (long)*piVar32 * 0x10 + 0x138);
        goto LAB_03fef764;
      }
      uVar28 = uVar28 - 1;
      piVar32 = piVar32 + 4;
    } while (uVar28 != 0);
  }
  puVar14 = (undefined8 *)func_0x03b70e70(plVar34,*(long *)puVar35,0);
LAB_03fef764:
  plVar22 = (long *)(*(code *)*puVar14)(plVar34,puVar14[1]);
  if ((int)plVar22 == 0) {
    return plVar22;
  }
  lVar17 = *plVar34;
  uVar28 = (ulong)*(ushort *)(lVar17 + 0x12e);
  if (uVar28 != 0) {
    piVar32 = (int *)(*(long *)(lVar17 + 0xb0) + 8);
    do {
      if (*(long *)(piVar32 + -2) == *(long *)puVar35) {
        puVar14 = (undefined8 *)(lVar17 + (long)(*piVar32 + 5) * 0x10 + 0x138);
        goto LAB_03fef7c4;
      }
      uVar28 = uVar28 - 1;
      piVar32 = piVar32 + 4;
    } while (uVar28 != 0);
  }
  puVar14 = (undefined8 *)func_0x03b70e70(plVar34,*(long *)puVar35,5);
LAB_03fef7c4:
  plVar22 = (long *)(*(code *)*puVar14)(plVar34,puVar14[1]);
  if (((ulong)plVar22 & 1) != 0) {
    return plVar22;
  }
  lVar17 = *plVar34;
  uVar28 = (ulong)*(ushort *)(lVar17 + 0x12e);
  if (uVar28 != 0) {
    piVar32 = (int *)(*(long *)(lVar17 + 0xb0) + 8);
    do {
      if (*(long *)(piVar32 + -2) == *(long *)puVar35) {
        puVar14 = (undefined8 *)(lVar17 + (long)(*piVar32 + 0x10) * 0x10 + 0x138);
        goto LAB_03fefa00;
      }
      uVar28 = uVar28 - 1;
      piVar32 = piVar32 + 4;
    } while (uVar28 != 0);
  }
  puVar14 = (undefined8 *)func_0x03b70e70(plVar34,*(long *)puVar35,0x10);
LAB_03fefa00:
  plVar22 = (long *)(*(code *)*puVar14)(plVar34,puVar14[1]);
  uVar16 = func_0x03b38d08(*(undefined8 *)PTR_DAT_087a85c8);
  func_0x067ae0e4(uVar16,lVar26,*(undefined8 *)PTR_DAT_087ad620,0);
  if (plVar22 == (long *)0x0) {
LAB_03fefb9c:
    auVar55 = func_0x03b38d18();
    lVar26 = 0x28;
    if (auVar55._8_4_ != 2) {
      lVar26 = 0x20;
    }
    return *(long **)(auVar55._0_8_ + lVar26);
  }
  lVar17 = *plVar22;
  uVar28 = (ulong)*(ushort *)(lVar17 + 0x12e);
  if (uVar28 != 0) {
    piVar32 = (int *)(*(long *)(lVar17 + 0xb0) + 8);
    do {
      if (*(long *)(piVar32 + -2) == *(long *)PTR_DAT_087a75f0) {
        puVar14 = (undefined8 *)(lVar17 + (long)(*piVar32 + 2) * 0x10 + 0x138);
        goto LAB_03fefa9c;
      }
      uVar28 = uVar28 - 1;
      piVar32 = piVar32 + 4;
    } while (uVar28 != 0);
  }
  puVar14 = (undefined8 *)func_0x03b70e70(plVar22,*(long *)PTR_DAT_087a75f0,2);
LAB_03fefa9c:
  (*(code *)*puVar14)(plVar22,uVar16,puVar14[1]);
  lVar17 = *plVar34;
  uVar28 = (ulong)*(ushort *)(lVar17 + 0x12e);
  if (uVar28 != 0) {
    piVar32 = (int *)(*(long *)(lVar17 + 0xb0) + 8);
    do {
      if (*(long *)(piVar32 + -2) == *(long *)puVar35) {
        puVar14 = (undefined8 *)(lVar17 + (long)*piVar32 * 0x10 + 0x138);
        goto LAB_03fefaf8;
      }
      uVar28 = uVar28 - 1;
      piVar32 = piVar32 + 4;
    } while (uVar28 != 0);
  }
  puVar14 = (undefined8 *)func_0x03b70e70(plVar34,*(long *)puVar35,0);
LAB_03fefaf8:
  iVar9 = (*(code *)*puVar14)(plVar34,puVar14[1]);
  lVar17 = 0x28;
  if (iVar9 != 2) {
    lVar17 = 0x20;
  }
  lVar26 = *(long *)(lVar26 + lVar17);
  if (lVar26 == 0) goto LAB_03fefb9c;
  lVar17 = *(long *)(lVar26 + 0x10);
  lVar31 = *(long *)PTR_DAT_087a8718;
  *(int *)(lVar26 + 0x1c) = *(int *)(lVar26 + 0x1c) + 1;
  if (lVar17 == 0) goto LAB_03fefb9c;
  uVar11 = *(uint *)(lVar26 + 0x18);
  if (uVar11 < *(uint *)(lVar17 + 0x18)) {
    *(uint *)(lVar26 + 0x18) = uVar11 + 1;
    plVar22 = (long *)(lVar17 + (long)(int)uVar11 * 8 + 0x20);
    *plVar22 = (long)plVar34;
    goto LAB_03fefb60;
  }
  uVar16 = *(undefined8 *)(puVar6 + -0x70);
  uVar48 = *(undefined8 *)(puVar6 + -0x68);
  lVar17 = *(long *)(*(long *)(*(long *)(lVar31 + 0x20) + 0xc0) + 0x70);
  *(undefined8 *)(puVar6 + -0x70) = *(undefined8 *)(puVar6 + -0x80);
  *(undefined8 *)(puVar6 + -0x60) = *(undefined8 *)(puVar6 + -0x60);
  *(undefined8 *)(puVar6 + -0x58) = *(undefined8 *)(puVar6 + -0x58);
  *(undefined8 *)(puVar6 + -0x50) = *(undefined8 *)(puVar6 + -0x50);
  *(undefined8 *)(puVar6 + -0x48) = *(undefined8 *)(puVar6 + -0x48);
  uVar2 = *(uint *)(lVar26 + 0x18);
  uVar11 = uVar2 + 1;
  lVar17 = *(long *)(*(long *)(*(long *)(lVar17 + 0x20) + 0xc0) + 0x78);
  func_0x0547ade8(lVar26,(ulong)uVar11);
  lVar31 = *(long *)(lVar26 + 0x10);
  *(uint *)(lVar26 + 0x18) = uVar11;
  if (lVar31 == 0) {
    func_0x03b38d18();
  }
  else if (uVar2 < *(uint *)(lVar31 + 0x18)) {
    plVar22 = (long *)(lVar31 + (long)(int)uVar2 * 8 + 0x20);
    *plVar22 = (long)plVar34;
    puVar7 = puVar6 + -0x40;
    uVar16 = *(undefined8 *)(puVar6 + -0x70);
    goto SUB_03b38a1c;
  }
  auVar54 = func_0x03b38d20();
  lVar21 = auVar54._8_8_;
  lVar31 = auVar54._0_8_;
  puVar7 = puVar6 + -0xa0;
  *(undefined8 *)(puVar6 + -0xa0) = 0x547a870;
  *(long *)(puVar6 + -0x90) = (long)(int)uVar2;
  *(ulong *)(puVar6 + -0x88) = (ulong)uVar11;
  *(long *)(puVar6 + -0x80) = lVar26;
  *(long **)(puVar6 + -0x78) = plVar34;
  lVar23 = *(long *)(*(long *)(*(long *)(lVar17 + 0x20) + 0xc0) + 0x58);
  func_0x04ccb038(lVar21,0x14);
  lVar26 = *(long *)(*(long *)(*(long *)(lVar17 + 0x20) + 0xc0) + 0x48);
  if ((*(ushort *)(lVar26 + 0x135) & 1) == 0) {
    lVar26 = func_0x03b70b34(lVar26);
  }
  if (lVar21 == 0) {
LAB_0547a8e8:
    lVar18 = 0;
  }
  else {
    lVar18 = func_0x03b38bf0(lVar21,lVar26);
    if (lVar18 == 0) {
      func_0x03b39098(lVar21,lVar26);
      goto LAB_0547a8e8;
    }
  }
  lVar26 = *(long *)(lVar31 + 0x10);
  lVar29 = *(long *)(*(long *)(*(long *)(lVar17 + 0x20) + 0xc0) + 0x80);
  *(int *)(lVar31 + 0x1c) = *(int *)(lVar31 + 0x1c) + 1;
  if (lVar26 != 0) {
    uVar11 = *(uint *)(lVar31 + 0x18);
    if (uVar11 < *(uint *)(lVar26 + 0x18)) {
      *(uint *)(lVar31 + 0x18) = uVar11 + 1;
      plVar22 = (long *)(lVar26 + (long)(int)uVar11 * 8 + 0x20);
      *plVar22 = lVar18;
      uVar16 = 0x547a930;
SUB_03b38a1c:
      if (iRam0000000008fa0450 != 0) {
        *(undefined8 *)(puVar7 + -0x10) = uVar16;
        plVar22 = (long *)func_0x03c271b0(1L << ((ulong)plVar22 >> 0xc & 0x3f),
                                          ((ulong)plVar22 >> 0x12 & 0x7fff) * 8 + 0x8dd4428);
      }
      return plVar22;
    }
    func_0x0547a804(lVar31,lVar18,*(undefined8 *)(*(long *)(*(long *)(lVar29 + 0x20) + 0xc0) + 0x70)
                   );
LAB_0547a948:
    return (long *)(ulong)(*(int *)(lVar31 + 0x18) - 1);
  }
  auVar55 = func_0x03b38d18();
  uVar49 = auVar55._0_8_;
  if (auVar55._8_4_ == 1) {
    puVar14 = (undefined8 *)func_0x0825eb20(uVar49);
    uVar49 = func_0x03b38a84(PTR_DAT_0879f1c8);
    uVar28 = func_0x03b39120(uVar49,*(undefined8 *)*puVar14);
    if ((uVar28 & 1) != 0) {
      func_0x0825eb30();
      uVar16 = *(undefined8 *)(*(long *)(*(long *)(lVar17 + 0x20) + 0xc0) + 0x68);
      if (*(int *)(*(long *)(PTR_DAT_08794570 + 0xe0) + 0xe4) == 0) {
        func_0x03b38bec();
      }
      uVar16 = func_0x08186480(uVar16,0);
      func_0x0819887c(lVar21,uVar16,0);
      goto LAB_0547a948;
    }
    puVar19 = (undefined8 *)func_0x0825eb50(8);
    *puVar19 = *puVar14;
    lVar23 = 0;
    uVar49 = func_0x0825eb60(puVar19,&PTR__ZTVN10__cxxabiv117__class_type_infoE_16__08265058);
    func_0x0825eb30();
  }
  func_0x03c2743c(uVar49);
  auVar54 = func_0x03690690();
  plVar13 = auVar54._8_8_;
  plVar22 = auVar54._0_8_;
  uVar11 = *(uint *)(plVar22 + 3);
  lVar26 = *(long *)(*(long *)(*(long *)(lVar23 + 0x20) + 0xc0) + 0x90);
  uVar28 = (ulong)uVar11;
  *(undefined8 *)(puVar6 + -0xe0) = 0x547aa14;
  *(undefined8 *)(puVar6 + -0xd0) = uVar16;
  *(undefined8 *)(puVar6 + -200) = uVar48;
  *(undefined8 *)(puVar6 + -0xc0) = uVar49;
  *(long *)(puVar6 + -0xb8) = lVar17;
  *(long *)(puVar6 + -0xb0) = lVar21;
  *(long *)(puVar6 + -0xa8) = lVar31;
  plVar34 = plVar13;
  if ((bRam0000000008d71740 & 1) == 0) {
    func_0x03b38a70(PTR_DAT_08794380);
    func_0x03b38a70(PTR_DAT_08794a08);
    bRam0000000008d71740 = 1;
  }
  *(undefined8 *)(puVar6 + -0xd8) = 0;
  if (plVar13 == (long *)0x0) {
    func_0x08189230(6,0);
  }
  if (*(uint *)(plVar22 + 3) < uVar11) {
    func_0x08199178(0);
  }
  lVar17 = *(long *)(*(long *)(*(long *)(lVar26 + 0x20) + 0xc0) + 0x28);
  if ((*(ushort *)(lVar17 + 0x135) & 1) == 0) {
    lVar17 = func_0x03b70b34(lVar17);
  }
  plVar15 = (long *)func_0x03b38bf0(plVar13,lVar17);
  if (plVar15 == (long *)0x0) {
    if ((int)uVar11 < (int)plVar22[3]) {
      if (plVar13 != (long *)0x0) {
        lVar17 = *(long *)(*(long *)(*(long *)(lVar26 + 0x20) + 0xc0) + 0x20);
        if ((*(ushort *)(lVar17 + 0x135) & 1) == 0) {
          lVar17 = func_0x03b70b34(lVar17);
        }
        lVar31 = *plVar13;
        uVar30 = (ulong)*(ushort *)(lVar31 + 0x12e);
        if (uVar30 != 0) {
          piVar32 = (int *)(*(long *)(lVar31 + 0xb0) + 8);
          do {
            if (*(long *)(piVar32 + -2) == lVar17) {
              puVar14 = (undefined8 *)(lVar31 + (long)*piVar32 * 0x10 + 0x138);
              goto LAB_0547ba70;
            }
            uVar30 = uVar30 - 1;
            piVar32 = piVar32 + 4;
          } while (uVar30 != 0);
        }
        plVar34 = (long *)0x0;
        puVar14 = (undefined8 *)func_0x03b70e70(plVar13);
LAB_0547ba70:
        uVar16 = (*(code *)*puVar14)(plVar13,puVar14[1]);
        puVar35 = PTR_DAT_08794a08;
        *(undefined8 *)(puVar6 + -0xd8) = uVar16;
        *(undefined8 *)(puVar6 + -0xf0) = 0;
        *(undefined1 **)(puVar6 + -0xe8) = puVar6 + -0xd8;
        while (plVar15 = *(long **)(puVar6 + -0xd8), plVar15 != (long *)0x0) {
          lVar17 = *plVar15;
          uVar30 = (ulong)*(ushort *)(lVar17 + 0x12e);
          if (uVar30 != 0) {
            piVar32 = (int *)(*(long *)(lVar17 + 0xb0) + 8);
            do {
              if (*(long *)(piVar32 + -2) == *(long *)puVar35) {
                puVar14 = (undefined8 *)(lVar17 + (long)*piVar32 * 0x10 + 0x138);
                goto LAB_0547bae4;
              }
              uVar30 = uVar30 - 1;
              piVar32 = piVar32 + 4;
            } while (uVar30 != 0);
          }
          plVar34 = (long *)0x0;
          puVar14 = (undefined8 *)func_0x03b70e70(plVar15);
LAB_0547bae4:
          plVar12 = (long *)(*(code *)*puVar14)(plVar15,puVar14[1]);
          if (((ulong)plVar12 & 1) == 0) {
            uVar28 = 0;
            iVar9 = 5;
            puVar14 = (undefined8 *)(puVar6 + -0xd8);
            goto LAB_0547bba8;
          }
          plVar15 = *(long **)(puVar6 + -0xd8);
          if (plVar15 == (long *)0x0) goto LAB_0547bc60;
          lVar17 = *(long *)(*(long *)(*(long *)(lVar26 + 0x20) + 0xc0) + 0x140);
          if ((*(ushort *)(lVar17 + 0x135) & 1) == 0) {
            lVar17 = func_0x03b70b34(lVar17);
          }
          lVar31 = *plVar15;
          uVar30 = (ulong)*(ushort *)(lVar31 + 0x12e);
          if (uVar30 != 0) {
            piVar32 = (int *)(*(long *)(lVar31 + 0xb0) + 8);
            do {
              if (*(long *)(piVar32 + -2) == lVar17) {
                puVar14 = (undefined8 *)(lVar31 + (long)*piVar32 * 0x10 + 0x138);
                goto LAB_0547bb68;
              }
              uVar30 = uVar30 - 1;
              piVar32 = piVar32 + 4;
            } while (uVar30 != 0);
          }
          puVar14 = (undefined8 *)func_0x03b70e70(plVar15,lVar17,0);
LAB_0547bb68:
          plVar34 = (long *)(*(code *)*puVar14)(plVar15,puVar14[1]);
          func_0x0547b56c(plVar22,uVar28,plVar34,
                          *(undefined8 *)(*(long *)(*(long *)(lVar26 + 0x20) + 0xc0) + 0x158));
          uVar28 = (ulong)((int)uVar28 + 1);
        }
        func_0x03b38d18();
LAB_0547bc60:
        func_0x03b38d18();
      }
      func_0x03b38d18();
      do {
        auVar55 = func_0x03b38d10(uVar28);
        if (auVar55._8_4_ != 1) {
          func_0x036906d4(puVar6 + -0xf0);
          func_0x03c2743c(auVar55._0_8_);
          auVar54 = func_0x03690690();
          lVar17 = auVar54._0_8_;
          *(undefined8 *)(puVar6 + -0x110) = 0x547bcc0;
          *(long *)(puVar6 + -0x100) = lVar26;
          *(long **)(puVar6 + -0xf8) = plVar22;
          uVar11 = func_0x04dd6a90(*(undefined8 *)(lVar17 + 0x10),auVar54._8_8_,0,
                                   *(undefined4 *)(lVar17 + 0x18),
                                   *(undefined8 *)
                                    (*(long *)(*(long *)(*(long *)(*(long *)(plVar34[4] + 0xc0) +
                                                                  0xd0) + 0x20) + 0xc0) + 0x150));
          if (-1 < (int)uVar11) {
            func_0x0547bf68(lVar17,uVar11);
          }
          return (long *)(ulong)(~uVar11 >> 0x1f);
        }
        puVar20 = (ulong *)func_0x0825eb20(auVar55._0_8_);
        uVar28 = *puVar20;
        *(ulong *)(puVar6 + -0xf0) = uVar28;
        plVar12 = (long *)func_0x0825eb30();
        puVar14 = *(undefined8 **)(puVar6 + -0xe8);
        iVar9 = 0;
LAB_0547bba8:
        plVar15 = (long *)*puVar14;
        if (plVar15 != (long *)0x0) {
          lVar17 = *plVar15;
          uVar30 = (ulong)*(ushort *)(lVar17 + 0x12e);
          if (uVar30 != 0) {
            piVar32 = (int *)(*(long *)(lVar17 + 0xb0) + 8);
            do {
              if (*(long *)(piVar32 + -2) == *(long *)PTR_DAT_08794380) {
                puVar14 = (undefined8 *)(lVar17 + (long)*piVar32 * 0x10 + 0x138);
                goto LAB_0547bc04;
              }
              uVar30 = uVar30 - 1;
              piVar32 = piVar32 + 4;
            } while (uVar30 != 0);
          }
          plVar34 = (long *)0x0;
          puVar14 = (undefined8 *)func_0x03b70e70(plVar15);
LAB_0547bc04:
          plVar12 = (long *)(*(code *)*puVar14)(plVar15,puVar14[1]);
        }
      } while (uVar28 != 0);
      if (iVar9 == 5) goto LAB_0547bc38;
      if (iVar9 != 0) {
        return plVar12;
      }
    }
    plVar12 = (long *)func_0x0547c400(plVar22,plVar13,
                                      *(undefined8 *)
                                       (*(long *)(*(long *)(lVar26 + 0x20) + 0xc0) + 0x40));
  }
  else {
    lVar17 = *(long *)(*(long *)(*(long *)(lVar26 + 0x20) + 0xc0) + 0x28);
    if ((*(ushort *)(lVar17 + 0x135) & 1) == 0) {
      lVar17 = func_0x03b70b34(lVar17);
    }
    lVar31 = *plVar15;
    uVar28 = (ulong)*(ushort *)(lVar31 + 0x12e);
    if (uVar28 != 0) {
      piVar32 = (int *)(*(long *)(lVar31 + 0xb0) + 8);
      do {
        if (*(long *)(piVar32 + -2) == lVar17) {
          puVar14 = (undefined8 *)(lVar31 + (long)*piVar32 * 0x10 + 0x138);
          goto LAB_0547b92c;
        }
        uVar28 = uVar28 - 1;
        piVar32 = piVar32 + 4;
      } while (uVar28 != 0);
    }
    puVar14 = (undefined8 *)func_0x03b70e70(plVar15,lVar17,0);
LAB_0547b92c:
    plVar12 = (long *)(*(code *)*puVar14)(plVar15,puVar14[1]);
    iVar9 = (int)plVar12;
    if (0 < iVar9) {
      func_0x0547ade8(plVar22,(int)plVar22[3] + iVar9,
                      *(undefined8 *)(*(long *)(*(long *)(lVar26 + 0x20) + 0xc0) + 0x78));
      iVar3 = (int)plVar22[3] - uVar11;
      if (iVar3 != 0 && (int)uVar11 <= (int)plVar22[3]) {
        func_0x0819ab80(plVar22[2],uVar11,plVar22[2],iVar9 + uVar11,iVar3,0);
      }
      lVar17 = plVar22[2];
      if (plVar15 == plVar22) {
        func_0x0819ab80(lVar17,0,lVar17,uVar11,uVar11,0);
        plVar12 = (long *)func_0x0819ab80(plVar22[2],iVar9 + uVar11,plVar22[2],uVar11 << 1,
                                          (int)plVar22[3] - uVar11,0);
      }
      else {
        lVar26 = *(long *)(*(long *)(*(long *)(lVar26 + 0x20) + 0xc0) + 0x28);
        if ((*(ushort *)(lVar26 + 0x135) & 1) == 0) {
          lVar26 = func_0x03b70b34(lVar26);
        }
        lVar31 = *plVar15;
        uVar28 = (ulong)*(ushort *)(lVar31 + 0x12e);
        if (uVar28 != 0) {
          piVar32 = (int *)(*(long *)(lVar31 + 0xb0) + 8);
          do {
            if (*(long *)(piVar32 + -2) == lVar26) {
              puVar14 = (undefined8 *)(lVar31 + (long)(*piVar32 + 5) * 0x10 + 0x138);
              goto LAB_0547ba40;
            }
            uVar28 = uVar28 - 1;
            piVar32 = piVar32 + 4;
          } while (uVar28 != 0);
        }
        puVar14 = (undefined8 *)func_0x03b70e70(plVar15,lVar26,5);
LAB_0547ba40:
        plVar12 = (long *)(*(code *)*puVar14)(plVar15,lVar17,uVar11,puVar14[1]);
      }
      *(int *)(plVar22 + 3) = (int)plVar22[3] + iVar9;
    }
  }
LAB_0547bc38:
  *(int *)((long)plVar22 + 0x1c) = *(int *)((long)plVar22 + 0x1c) + 1;
  return plVar12;
}


