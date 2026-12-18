// Analytics::Dispose
// ELF VA: 0x3dca758  (Ghidra address 0x3eca758, image base 0x100000)
// exported by scripts/ghidra/ExportGameplayDecomp.java (Ghidra headless)

void il2cpp_Analytics__Dispose(undefined *param_1)

{
  byte bVar1;
  undefined *puVar2;
  undefined *puVar3;
  undefined *puVar4;
  undefined *puVar5;
  undefined *puVar6;
  undefined *puVar7;
  byte *pbVar8;
  undefined8 *puVar9;
  undefined1 *puVar10;
  uint uVar11;
  uint uVar12;
  uint uVar13;
  undefined4 uVar14;
  long *plVar15;
  undefined8 *puVar16;
  long *plVar17;
  long *plVar18;
  long *plVar19;
  undefined *puVar20;
  undefined8 uVar21;
  undefined8 uVar22;
  long extraout_x1;
  long *extraout_x1_00;
  undefined8 extraout_x1_01;
  undefined8 extraout_x1_02;
  long *plVar23;
  long *plVar24;
  long *plVar25;
  long *plVar26;
  undefined8 uVar27;
  long *plVar28;
  long *in_x4;
  ulong in_x5;
  long lVar29;
  long lVar30;
  ulong uVar31;
  ulong uVar32;
  int *piVar33;
  long lVar34;
  long *plVar35;
  long *plVar36;
  long *plVar37;
  undefined *puVar38;
  undefined *unaff_x23;
  long *plVar39;
  long *unaff_x24;
  long unaff_x25;
  long *plVar40;
  ulong unaff_x26;
  undefined8 uVar41;
  undefined *puVar42;
  long *unaff_x27;
  undefined *puVar43;
  undefined *unaff_x28;
  undefined *unaff_x29;
  undefined *puVar44;
  code *pcVar45;
  undefined8 uVar46;
  undefined8 extraout_d0;
  undefined8 extraout_d0_00;
  undefined8 unaff_d8;
  undefined1 auVar47 [12];
  undefined1 auVar48 [16];
  undefined1 auVar49 [16];
  byte abStack_234 [292];
  undefined8 uStack_108;
  code *pcStack_90;
  
  puVar44 = PTR_DAT_087a6ec8;
  puVar38 = PTR_DAT_087949b0;
  if ((bRam0000000008d6d446 & 1) == 0) {
    func_0x03b38a70(PTR_DAT_087a6ed0);
    func_0x03b38a70(PTR_DAT_087a6ed8);
    func_0x03b38a70(PTR_DAT_087a6ee0);
    func_0x03b38a70(PTR_DAT_087949b0);
    func_0x03b38a70(PTR_DAT_087a6ee8);
    func_0x03b38a70(PTR_DAT_087a6ef0);
    func_0x03b38a70(PTR_DAT_087a6ef8);
    func_0x03b38a70(PTR_DAT_087a6ec8);
    func_0x03b38a70(PTR_DAT_087a6f28);
    func_0x03b38a70(PTR_DAT_087a6f30);
    func_0x03b38a70(PTR_DAT_087a6f38);
    func_0x03b38a70(PTR_DAT_087a6f40);
    bRam0000000008d6d446 = 1;
  }
  plVar35 = *(long **)(param_1 + 0xa0);
  plVar15 = (long *)func_0x03b38d08(*(undefined8 *)puVar38);
  plVar23 = *(long **)puVar44;
  plVar28 = (long *)0x0;
  func_0x080e76fc(plVar15,0);
  puVar42 = PTR_DAT_087a6ee8;
  puVar44 = PTR_DAT_087a6ed8;
  if (plVar35 != (long *)0x0) {
    lVar29 = *plVar35;
    puVar38 = *(undefined **)PTR_DAT_087a6f40;
    uVar31 = (ulong)*(ushort *)(lVar29 + 0x12e);
    if (uVar31 != 0) {
      piVar33 = (int *)(*(long *)(lVar29 + 0xb0) + 8);
      do {
        if (*(long *)(piVar33 + -2) == *(long *)(puVar38 + 0x20)) {
          lVar29 = lVar29 + (long)(int)(*piVar33 + (uint)*(ushort *)(puVar38 + 0x50)) * 0x10 + 0x138
          ;
          goto code_r0x03eca8b0;
        }
        uVar31 = uVar31 - 1;
        piVar33 = piVar33 + 4;
      } while (uVar31 != 0);
    }
    lVar29 = func_0x03b70e70(plVar35);
code_r0x03eca8b0:
    lVar29 = func_0x03b38be8(*(undefined8 *)(lVar29 + 8),puVar38);
    (**(code **)(lVar29 + 8))(plVar35,plVar15,lVar29);
    plVar35 = *(long **)(param_1 + 0xa0);
    plVar15 = (long *)func_0x03b38d08(*(undefined8 *)puVar44);
    plVar23 = *(long **)puVar42;
    plVar28 = (long *)0x0;
    func_0x067ae0e4(plVar15,0);
    puVar2 = PTR_DAT_087a6ef8;
    puVar43 = PTR_DAT_087a6ee0;
    unaff_x23 = puVar42;
    unaff_x24 = (long *)puVar44;
    if (plVar35 != (long *)0x0) {
      lVar29 = *plVar35;
      puVar38 = *(undefined **)PTR_DAT_087a6f28;
      uVar31 = (ulong)*(ushort *)(lVar29 + 0x12e);
      if (uVar31 != 0) {
        piVar33 = (int *)(*(long *)(lVar29 + 0xb0) + 8);
        do {
          if (*(long *)(piVar33 + -2) == *(long *)(puVar38 + 0x20)) {
            lVar29 = lVar29 + (long)(int)(*piVar33 + (uint)*(ushort *)(puVar38 + 0x50)) * 0x10 +
                     0x138;
            goto code_r0x03eca960;
          }
          uVar31 = uVar31 - 1;
          piVar33 = piVar33 + 4;
        } while (uVar31 != 0);
      }
      lVar29 = func_0x03b70e70(plVar35);
code_r0x03eca960:
      lVar29 = func_0x03b38be8(*(undefined8 *)(lVar29 + 8),puVar38);
      (**(code **)(lVar29 + 8))(plVar35,plVar15,lVar29);
      plVar35 = *(long **)(param_1 + 0xa0);
      plVar15 = (long *)func_0x03b38d08(*(undefined8 *)puVar43);
      plVar23 = *(long **)puVar2;
      plVar28 = (long *)0x0;
      func_0x066cfe90(plVar15,0);
      puVar42 = PTR_DAT_087a6ef0;
      puVar44 = PTR_DAT_087a6ed0;
      unaff_x23 = puVar2;
      unaff_x24 = (long *)puVar43;
      if (plVar35 != (long *)0x0) {
        lVar29 = *plVar35;
        puVar38 = *(undefined **)PTR_DAT_087a6f30;
        uVar31 = (ulong)*(ushort *)(lVar29 + 0x12e);
        if (uVar31 != 0) {
          piVar33 = (int *)(*(long *)(lVar29 + 0xb0) + 8);
          do {
            if (*(long *)(piVar33 + -2) == *(long *)(puVar38 + 0x20)) {
              lVar29 = lVar29 + (long)(int)(*piVar33 + (uint)*(ushort *)(puVar38 + 0x50)) * 0x10 +
                       0x138;
              goto code_r0x03ecaa10;
            }
            uVar31 = uVar31 - 1;
            piVar33 = piVar33 + 4;
          } while (uVar31 != 0);
        }
        lVar29 = func_0x03b70e70(plVar35);
code_r0x03ecaa10:
        lVar29 = func_0x03b38be8(*(undefined8 *)(lVar29 + 8),puVar38);
        (**(code **)(lVar29 + 8))(plVar35,plVar15,lVar29);
        plVar35 = *(long **)(param_1 + 0xa0);
        plVar15 = (long *)func_0x03b38d08(*(undefined8 *)puVar44);
        plVar23 = *(long **)puVar42;
        plVar28 = (long *)0x0;
        func_0x067ae4ac(plVar15,param_1);
        unaff_x23 = puVar42;
        unaff_x24 = (long *)puVar44;
        if (plVar35 != (long *)0x0) {
          lVar29 = *plVar35;
          lVar34 = *(long *)PTR_DAT_087a6f38;
          uVar31 = (ulong)*(ushort *)(lVar29 + 0x12e);
          if (uVar31 != 0) {
            piVar33 = (int *)(*(long *)(lVar29 + 0xb0) + 8);
            do {
              if (*(long *)(piVar33 + -2) == *(long *)(lVar34 + 0x20)) {
                lVar29 = lVar29 + (long)(int)(*piVar33 + (uint)*(ushort *)(lVar34 + 0x50)) * 0x10 +
                         0x138;
                goto code_r0x03ecaab0;
              }
              uVar31 = uVar31 - 1;
              piVar33 = piVar33 + 4;
            } while (uVar31 != 0);
          }
          lVar29 = func_0x03b70e70(plVar35);
code_r0x03ecaab0:
          lVar29 = func_0x03b38be8(*(undefined8 *)(lVar29 + 8),lVar34);
                    /* WARNING: Could not recover jumptable at 0x03ecaadc. Too many branches */
                    /* WARNING: Treating indirect jump as call */
          (**(code **)(lVar29 + 8))(plVar35,plVar15,lVar29);
          return;
        }
      }
    }
  }
  lVar29 = 0;
  auVar48 = func_0x03b38d18();
  plVar35 = auVar48._8_8_;
  lVar34 = auVar48._0_8_;
  pcStack_90 = il2cpp_Analytics__SendInAppEvent;
  plVar24 = plVar23;
  plVar40 = plVar28;
  if ((bRam0000000008d6d448 & 1) == 0) {
    func_0x03b38a70(PTR_DAT_087a6ec0);
    func_0x03b38a70(PTR_DAT_0879ad88);
    func_0x03b38a70(PTR_DAT_087a6f48);
    func_0x03b38a70(PTR_DAT_087a6f50);
    bRam0000000008d6d448 = 1;
  }
  if ((lVar34 == 0) || (plVar39 = *(long **)(lVar34 + 0x10), plVar39 == (long *)0x0)) {
LAB_03ecacd4:
    plVar15 = (long *)func_0x03b38d18();
    unaff_x27 = (long *)PTR_DAT_087a6ec0;
    unaff_x24 = (long *)PTR_DAT_087949e8;
    puVar44 = PTR_DAT_087949e0;
    pbVar8 = abStack_234 + 0x124;
    param_1 = (undefined *)((ulong)plVar24 & 0xffffffff);
    plVar25 = plVar24;
    plVar35 = plVar40;
    plVar23 = in_x4;
    if ((bRam0000000008d6d4bb & 1) == 0) {
      func_0x03b38a70(PTR_DAT_087a6ec0);
      func_0x03b38a70(PTR_DAT_08794a00);
      func_0x03b38a70(PTR_DAT_087949e0);
      func_0x03b38a70(PTR_DAT_087949e8);
      func_0x03b38a70(PTR_DAT_0879fbc0);
      func_0x03b38a70(PTR_DAT_087a6f58);
      func_0x03b38a70(PTR_DAT_0879fbc8);
      func_0x03b38a70(PTR_DAT_0879fbd0);
      func_0x03b38a70(PTR_DAT_087a6f60);
      bRam0000000008d6d4bb = 1;
      plVar35 = plVar40;
      plVar23 = in_x4;
    }
    puVar38 = (undefined *)func_0x03b38d08(*unaff_x24);
    func_0x066f6910(puVar38,*(undefined8 *)puVar44);
    if (*(int *)(*unaff_x27 + 0xe4) == 0) {
      func_0x03b38bec();
    }
    unaff_x23 = (undefined *)0x8d6d000;
    if (cRam0000000008d6d55e == '\0') {
      func_0x03b38a70(PTR_DAT_087a6ec0);
      cRam0000000008d6d55e = '\x01';
    }
    lVar29 = *unaff_x27;
    if (*(int *)(lVar29 + 0xe4) == 0) {
      func_0x03b38bec();
      lVar29 = *unaff_x27;
    }
    if (**(long **)(lVar29 + 0xb8) == 0) {
LAB_03ecb060:
      func_0x03b38d18();
LAB_03ecb064:
      func_0x03b38d20();
    }
    else {
      plVar28 = *(long **)(**(long **)(lVar29 + 0xb8) + 0x58);
      unaff_x23 = (undefined *)0x0;
      if (plVar28 == (long *)0x0) goto LAB_03ecb060;
      lVar29 = *plVar28;
      uVar31 = (ulong)*(ushort *)(lVar29 + 0x12e);
      if (uVar31 != 0) {
        piVar33 = (int *)(*(long *)(lVar29 + 0xb0) + 8);
        do {
          if (*(long *)(piVar33 + -2) == *(long *)PTR_DAT_087a6f58) {
            puVar16 = (undefined8 *)(lVar29 + (long)*piVar33 * 0x10 + 0x138);
            goto LAB_03ecae5c;
          }
          uVar31 = uVar31 - 1;
          piVar33 = piVar33 + 4;
        } while (uVar31 != 0);
      }
      plVar25 = (long *)0x0;
      puVar16 = (undefined8 *)func_0x03b70e70(plVar28);
LAB_03ecae5c:
      unaff_x28 = PTR_DAT_0879fbc0;
      uVar31 = (*(code *)*puVar16)(plVar28,puVar16[1]);
      if ((uVar31 & 1) == 0) {
LAB_03ecaf7c:
        lVar29 = *(long *)unaff_x28;
        if (*(int *)(lVar29 + 0xe4) == 0) {
          func_0x03b38bec();
          lVar29 = *(long *)unaff_x28;
        }
        unaff_x23 = *(undefined **)(*(long *)(lVar29 + 0xb8) + 0x2a0);
        uStack_108 = extraout_d0;
        uVar46 = func_0x03b38bf4(*(undefined8 *)(PTR_DAT_08794570 + 0x80),&uStack_108);
        puVar44 = PTR_DAT_08794a00;
        if (puVar38 != (undefined *)0x0) {
          func_0x066f76a8(puVar38,unaff_x23,uVar46,*(undefined8 *)PTR_DAT_08794a00);
          plVar35 = *(long **)puVar44;
          plVar25 = plVar15;
          func_0x066f76a8(puVar38,*(undefined8 *)(*(long *)(*(long *)unaff_x28 + 0xb8) + 0x1a0));
          unaff_x24 = (long *)puVar44;
          if ((extraout_x1 != 0) && (*(long *)(extraout_x1 + 0x10) != 0)) {
            func_0x066f76a8(puVar38,*(undefined8 *)PTR_DAT_087a6f60,
                            *(undefined8 *)(*(long *)(extraout_x1 + 0x10) + 0x10),
                            *(undefined8 *)puVar44);
            uVar46 = *(undefined8 *)(*(long *)(*(long *)unaff_x28 + 0xb8) + 0x80);
            if (*(int *)(*unaff_x27 + 0xe4) == 0) {
              func_0x03b38bec();
            }
            il2cpp_Analytics__SendFirebaseEvent(uVar46,(uint)plVar24 & 1,puVar38);
            return;
          }
        }
        goto LAB_03ecb060;
      }
      lVar29 = *(long *)unaff_x28;
      if (*(int *)(lVar29 + 0xe4) == 0) {
        func_0x03b38bec();
        lVar29 = *(long *)unaff_x28;
      }
      unaff_x23 = *(undefined **)(*(long *)(lVar29 + 0xb8) + 0x80);
      unaff_x24 = (long *)func_0x03b38b5c(*(undefined8 *)PTR_DAT_0879fbc8,2);
      unaff_x29 = PTR_DAT_0879fbd0;
      unaff_x26 = *(ulong *)(*(long *)(*(long *)unaff_x28 + 0xb8) + 0x2a0);
      unaff_x25 = func_0x03b38d08(*(undefined8 *)PTR_DAT_0879fbd0);
      plVar25 = (long *)0x0;
      func_0x03ea4748(extraout_d0,unaff_x25,unaff_x26);
      if (unaff_x24 == (long *)0x0) goto LAB_03ecb060;
      if ((unaff_x25 == 0) ||
         (lVar29 = func_0x03b38bf0(unaff_x25,*(undefined8 *)(*unaff_x24 + 0x40)), lVar29 != 0)) {
        if ((int)unaff_x24[3] != 0) {
          unaff_x24[4] = unaff_x25;
          func_0x03b38a1c(unaff_x24 + 4,unaff_x25);
          unaff_x26 = *(ulong *)(*(long *)(*(long *)unaff_x28 + 0xb8) + 0x1a0);
          unaff_x25 = func_0x03b38d08(*(undefined8 *)unaff_x29);
          plVar35 = (long *)0x0;
          plVar25 = plVar15;
          func_0x03ea469c(unaff_x25,unaff_x26);
          if ((unaff_x25 != 0) &&
             (lVar29 = func_0x03b38bf0(unaff_x25,*(undefined8 *)(*unaff_x24 + 0x40)), lVar29 == 0))
          goto LAB_03ecb068;
          if ((*(uint *)(unaff_x24 + 3) & 0xfffffffe) != 0) {
            unaff_x24[5] = unaff_x25;
            func_0x03b38a1c(unaff_x24 + 5,unaff_x25);
            plVar25 = (long *)0x0;
            func_0x03ea30f4(unaff_x23,unaff_x24);
            goto LAB_03ecaf7c;
          }
        }
        goto LAB_03ecb064;
      }
    }
LAB_03ecb068:
    uVar46 = func_0x03b38d3c();
    pcStack_90 = il2cpp_Analytics__AdjustInAppEvent;
    plVar24 = (long *)func_0x03b38bdc(uVar46,0);
    plVar39 = extraout_x1_00;
    lVar29 = extraout_x1;
    uVar46 = extraout_d0_00;
    unaff_d8 = extraout_d0;
  }
  else {
    lVar30 = *plVar39;
    uVar31 = (ulong)*(ushort *)(lVar30 + 0x12e);
    if (uVar31 != 0) {
      piVar33 = (int *)(*(long *)(lVar30 + 0xb0) + 8);
      do {
        if (*(long *)(piVar33 + -2) == *(long *)PTR_DAT_087a6f48) {
          puVar16 = (undefined8 *)(lVar30 + (long)*piVar33 * 0x10 + 0x138);
          goto LAB_03ecabb0;
        }
        uVar31 = uVar31 - 1;
        piVar33 = piVar33 + 4;
      } while (uVar31 != 0);
    }
    plVar24 = (long *)0x0;
    puVar16 = (undefined8 *)func_0x03b70e70(plVar39);
LAB_03ecabb0:
    plVar39 = (long *)(*(code *)*puVar16)(plVar39,puVar16[1]);
    if (plVar39 == (long *)0x0) goto LAB_03ecacd4;
    lVar30 = *plVar39;
    uVar31 = (ulong)*(ushort *)(lVar30 + 0x12e);
    if (uVar31 != 0) {
      piVar33 = (int *)(*(long *)(lVar30 + 0xb0) + 8);
      do {
        if (*(long *)(piVar33 + -2) == *(long *)PTR_DAT_087a6f50) {
          puVar16 = (undefined8 *)(lVar30 + (long)*piVar33 * 0x10 + 0x138);
          goto LAB_03ecac18;
        }
        uVar31 = uVar31 - 1;
        piVar33 = piVar33 + 4;
      } while (uVar31 != 0);
    }
    puVar16 = (undefined8 *)func_0x03b70e70(plVar39,*(long *)PTR_DAT_087a6f50,0);
LAB_03ecac18:
    plVar24 = (long *)puVar16[1];
    lVar30 = (*(code *)*puVar16)(plVar39,0);
    puVar44 = PTR_DAT_087a6ec0;
    if (((lVar30 == 0) || (plVar39 = *(long **)(lVar30 + 0x10), plVar39 == (long *)0x0)) ||
       (lVar30 = plVar39[3], lVar30 == 0)) goto LAB_03ecacd4;
    uVar41 = *(undefined8 *)(lVar30 + 0x38);
    plVar24 = *(long **)(lVar30 + 0x28);
    uVar46 = *(undefined8 *)(lVar30 + 0x30);
    if (*(int *)(*(long *)PTR_DAT_0879ad88 + 0xe4) == 0) {
      func_0x03b38bec();
    }
    uVar46 = func_0x081d6598(uVar46,uVar41,0);
    if (*(int *)(*(long *)puVar44 + 0xe4) == 0) {
      func_0x03b38bec();
    }
    il2cpp_Analytics__FirebaseInAppEvent(uVar46,plVar24,plVar39,(uint)plVar28 & 1);
    plVar25 = *(long **)(lVar34 + 0x18);
    in_x5 = (ulong)((uint)plVar28 & 1);
    pbVar8 = (byte *)((long)register0x00000008 + -0x40);
  }
  *(undefined8 *)(pbVar8 + -0x70) = unaff_d8;
  *(undefined **)(pbVar8 + -0x60) = unaff_x29;
  *(code **)(pbVar8 + -0x58) = pcStack_90;
  *(undefined **)(pbVar8 + -0x50) = unaff_x28;
  *(long **)(pbVar8 + -0x48) = unaff_x27;
  *(ulong *)(pbVar8 + -0x40) = unaff_x26;
  *(long *)(pbVar8 + -0x38) = unaff_x25;
  *(long **)(pbVar8 + -0x30) = unaff_x24;
  *(undefined **)(pbVar8 + -0x28) = unaff_x23;
  *(undefined **)(pbVar8 + -0x20) = puVar38;
  *(long **)(pbVar8 + -0x18) = plVar15;
  *(long *)(pbVar8 + -0x10) = lVar29;
  *(undefined **)(pbVar8 + -8) = param_1;
  puVar38 = (undefined *)tpidr_el0;
  plVar40 = (long *)0x8d6d000;
  puVar44 = (undefined *)(in_x5 & 0xffffffff);
  *(undefined8 *)(pbVar8 + -0x78) = *(undefined8 *)(puVar38 + 0x28);
  plVar26 = plVar25;
  plVar28 = plVar35;
  plVar15 = plVar23;
  uVar31 = in_x5;
  if ((bRam0000000008d6d4bc & 1) == 0) {
    func_0x03b38a70(PTR_DAT_087a6f68);
    func_0x03b38a70(PTR_DAT_087a6f70);
    func_0x03b38a70(PTR_DAT_087a6ec0);
    func_0x03b38a70(PTR_DAT_0879ad88);
    func_0x03b38a70(PTR_DAT_08794a00);
    func_0x03b38a70(PTR_DAT_08794b78);
    func_0x03b38a70(PTR_DAT_08799da8);
    func_0x03b38a70(PTR_DAT_087949e8);
    func_0x03b38a70(PTR_DAT_08794b80);
    func_0x03b38a70(PTR_DAT_08794b88);
    func_0x03b38a70(PTR_DAT_08794b90);
    func_0x03b38a70(PTR_DAT_087a6f78);
    func_0x03b38a70(PTR_DAT_087a6f80);
    func_0x03b38a70(PTR_DAT_08794b98);
    func_0x03b38a70(PTR_DAT_08794ba0);
    func_0x03b38a70(PTR_DAT_087a6f88);
    func_0x03b38a70(PTR_DAT_087a6f90);
    func_0x03b38a70(PTR_DAT_0879fbd8);
    func_0x03b38a70(PTR_DAT_087a6f98);
    func_0x03b38a70(PTR_DAT_087a6fa0);
    func_0x03b38a70(PTR_DAT_087a6fa8);
    func_0x03b38a70(PTR_DAT_087a6fb0);
    func_0x03b38a70(PTR_DAT_087a6fb8);
    func_0x03b38a70(PTR_DAT_087a6fc0);
    func_0x03b38a70(PTR_DAT_087a6fc8);
    func_0x03b38a70(PTR_DAT_087a6fd0);
    func_0x03b38a70(PTR_DAT_087a6fd8);
    bRam0000000008d6d4bc = 1;
  }
  plVar19 = (long *)PTR_DAT_087a6ec0;
  *(undefined8 *)(pbVar8 + -0x90) = 0;
  *(undefined8 *)(pbVar8 + -0xa8) = 0;
  *(undefined8 *)(pbVar8 + -0xb0) = 0;
  *(undefined8 *)(pbVar8 + -0x98) = 0;
  *(undefined8 *)(pbVar8 + -0xa0) = 0;
  plVar37 = plVar39;
  if ((plVar39 == (long *)0x0) || (plVar39[2] == 0)) goto LAB_03ecb86c;
  if (*(int *)(plVar39[2] + 0x20) == 2) {
    if (plVar25 == (long *)0x0) {
LAB_03ecb86c:
      plVar36 = plVar37;
      plVar19 = unaff_x27;
      if (*(long *)(puVar38 + 0x28) != *(long *)(pbVar8 + -0x78)) goto LAB_03ecb93c;
      func_0x03b38d18();
      plVar18 = plVar23;
LAB_03ecb880:
      plVar23 = plVar18;
      if (*(long *)(puVar38 + 0x28) != *(long *)(pbVar8 + -0x78)) goto LAB_03ecb93c;
      func_0x03b39098();
LAB_03ecb894:
      plVar23 = plVar18;
      if (*(long *)(puVar38 + 0x28) != *(long *)(pbVar8 + -0x78)) goto LAB_03ecb93c;
      func_0x03b39098(plVar18);
LAB_03ecb8ac:
      if (*(long *)(puVar38 + 0x28) != *(long *)(pbVar8 + -0x78)) goto LAB_03ecb93c;
      auVar47 = func_0x03b39098(plVar25);
      plVar25 = auVar47._0_8_;
      if (auVar47._8_4_ == 1) {
        puVar16 = (undefined8 *)func_0x0825eb20(plVar25);
        plVar25 = (long *)*puVar16;
        *(long **)(pbVar8 + -0x88) = plVar25;
        func_0x0825eb30();
        func_0x06952088(*(undefined8 *)(pbVar8 + -0x80),*(undefined8 *)PTR_DAT_08794b80);
        plVar17 = plVar35;
        puVar42 = puVar44;
        if (plVar25 == (long *)0x0) goto LAB_03ecb7f4;
        if (*(long *)(puVar38 + 0x28) != *(long *)(pbVar8 + -0x78)) goto LAB_03ecb93c;
        plVar25 = (long *)func_0x03b38d10(plVar25);
      }
      func_0x03690794(pbVar8 + -0x88);
      if (*(long *)(puVar38 + 0x28) == *(long *)(pbVar8 + -0x78)) {
        func_0x03c2743c(plVar25);
      }
      goto LAB_03ecb93c;
    }
    lVar29 = *plVar25;
    uVar32 = (ulong)*(ushort *)(lVar29 + 0x12e);
    if (uVar32 != 0) {
      piVar33 = (int *)(*(long *)(lVar29 + 0xb0) + 8);
      do {
        if (*(long *)(piVar33 + -2) == *(long *)PTR_DAT_087a6f80) {
          puVar16 = (undefined8 *)(lVar29 + (long)(*piVar33 + 2) * 0x10 + 0x138);
          goto LAB_03ecb33c;
        }
        uVar32 = uVar32 - 1;
        piVar33 = piVar33 + 4;
      } while (uVar32 != 0);
    }
    plVar26 = (long *)0x2;
    puVar16 = (undefined8 *)func_0x03b70e70(plVar25);
LAB_03ecb33c:
    uVar46 = (*(code *)*puVar16)(plVar25,puVar16[1]);
    plVar17 = (long *)func_0x077a217c(uVar46,0);
    puVar42 = PTR_DAT_08799da8;
    puVar43 = PTR_DAT_087949e8;
    if (plVar17 == (long *)0x0) goto LAB_03ecb86c;
    *(int *)(pbVar8 + -0xbc) = (int)in_x5;
    bVar1 = *(byte *)(*(long *)PTR_DAT_087949e8 + 0x130);
    param_1 = puVar43;
    plVar36 = plVar39;
    plVar18 = plVar23;
    plVar19 = unaff_x27;
    if ((*(byte *)(*plVar17 + 0x130) < bVar1) ||
       (*(long *)(*(long *)(*plVar17 + 200) + (ulong)bVar1 * 8 + -8) != *(long *)PTR_DAT_087949e8))
    goto LAB_03ecb880;
    plVar26 = *(long **)PTR_DAT_08799da8;
    plVar17 = (long *)func_0x066f7628(plVar17,*(undefined8 *)PTR_DAT_087a6fb0);
    plVar40 = (long *)PTR_DAT_08794570;
    puVar44 = puVar42;
    if ((plVar17 != (long *)0x0) && (*plVar17 != *(long *)(PTR_DAT_08794570 + 0x90)))
    goto LAB_03ecb880;
    plVar18 = (long *)func_0x077a217c(plVar17,0);
    if (plVar18 == (long *)0x0) goto LAB_03ecb86c;
    bVar1 = *(byte *)(*(long *)puVar43 + 0x130);
    if ((*(byte *)(*plVar18 + 0x130) < bVar1) ||
       (*(long *)(*(long *)(*plVar18 + 200) + (ulong)bVar1 * 8 + -8) != *(long *)puVar43))
    goto LAB_03ecb894;
    plVar26 = *(long **)puVar42;
    plVar23 = (long *)func_0x066f7628(plVar18,*(undefined8 *)PTR_DAT_087a6fa8);
    if ((plVar23 != (long *)0x0) && (*plVar23 != *(long *)((long)plVar40 + 0x90)))
    goto LAB_03ecb880;
    plVar25 = (long *)func_0x077a217c(plVar23,0);
    plVar23 = plVar18;
    if (plVar25 != (long *)0x0) {
      bVar1 = *(byte *)(*(long *)puVar43 + 0x130);
      if ((bVar1 <= *(byte *)(*plVar25 + 0x130)) &&
         (*(long *)(*(long *)(*plVar25 + 200) + (ulong)bVar1 * 8 + -8) == *(long *)puVar43))
      goto LAB_03ecb468;
      goto LAB_03ecb8ac;
    }
LAB_03ecb468:
    lVar29 = plVar39[3];
    if (lVar29 == 0) goto LAB_03ecb86c;
    plVar35 = *(long **)(lVar29 + 0x30);
    plVar24 = *(long **)(lVar29 + 0x38);
    *(undefined8 *)(pbVar8 + -0x88) = 0;
    *(undefined8 *)(pbVar8 + -0x80) = 0;
    func_0x081d270c(pbVar8 + -0x88,1000000,0);
    if (*(int *)(*(long *)PTR_DAT_0879ad88 + 0xe4) == 0) {
      func_0x03b38bec();
    }
    plVar28 = *(long **)(pbVar8 + -0x80);
    plVar15 = (long *)0x0;
    auVar48 = func_0x081d7340(plVar35,plVar24,*(undefined8 *)(pbVar8 + -0x88));
    uVar46 = func_0x081d6fd0(auVar48._0_8_,auVar48._8_8_,0);
    uVar41 = *(undefined8 *)((long)plVar40 + 0x68);
    *(undefined8 *)(pbVar8 + -0xb8) = uVar46;
    uVar46 = func_0x03b38bf4(uVar41,pbVar8 + -0xb8);
    param_1 = PTR_DAT_0879fbd8;
    plVar26 = (long *)0x0;
    plVar17 = (long *)func_0x07feb4dc(*(undefined8 *)PTR_DAT_0879fbd8,uVar46);
    if (((plVar39[3] == 0) || (plVar39[2] == 0)) || (plVar25 == (long *)0x0)) goto LAB_03ecb86c;
    plVar36 = *(long **)(plVar39[3] + 0x28);
    plVar24 = *(long **)(plVar39[2] + 0x18);
    uVar46 = func_0x066f7628(plVar25,*(undefined8 *)PTR_DAT_087a6f98,*(undefined8 *)puVar42);
    plVar40 = (long *)func_0x07feb4dc(*(undefined8 *)param_1,uVar46,0);
    uVar46 = func_0x066f7628(plVar18,*(undefined8 *)PTR_DAT_087a6fd0,*(undefined8 *)puVar42);
    unaff_x26 = func_0x07feb4dc(*(undefined8 *)param_1,uVar46,0);
    uVar46 = func_0x066f7628(plVar25,*(undefined8 *)PTR_DAT_087a6fa0,*(undefined8 *)puVar42);
    plVar19 = (long *)func_0x07feb4dc(*(undefined8 *)param_1,uVar46,0);
    plVar23 = (long *)func_0x03b38d08(*(undefined8 *)PTR_DAT_087a6f70);
    plVar28 = plVar24;
    plVar15 = plVar40;
    uVar31 = unaff_x26;
    func_0x03c3ea90(plVar23,plVar17,plVar36);
    uVar46 = func_0x066f7628(plVar25,*(undefined8 *)PTR_DAT_087a6fb8,*(undefined8 *)puVar42);
    plVar26 = (long *)0x0;
    lVar29 = func_0x07feb4dc(*(undefined8 *)param_1,uVar46);
    plVar37 = plVar36;
    plVar35 = plVar17;
    unaff_x27 = plVar19;
    if (plVar23 == (long *)0x0) goto LAB_03ecb86c;
    plVar23[10] = lVar29;
    func_0x03b38a1c();
    if ((*(uint *)(pbVar8 + -0xbc) & 1) == 0) {
      func_0x03c31384(plVar23,0);
    }
  }
  else {
    if (*(int *)(*(long *)PTR_DAT_087a6ec0 + 0xe4) == 0) {
      func_0x03b38bec();
    }
    param_1 = (undefined *)0x8d6d000;
    if (cRam0000000008d6d55e == '\0') {
      func_0x03b38a70(PTR_DAT_087a6ec0);
      cRam0000000008d6d55e = '\x01';
    }
    lVar29 = *plVar19;
    if (*(int *)(lVar29 + 0xe4) == 0) {
      func_0x03b38bec();
      lVar29 = *plVar19;
    }
    unaff_x27 = plVar19;
    if (**(long **)(lVar29 + 0xb8) == 0) goto LAB_03ecb86c;
    plVar36 = *(long **)(**(long **)(lVar29 + 0xb8) + 0x20);
    plVar40 = (long *)0x0;
    if (plVar36 == (long *)0x0) goto LAB_03ecb86c;
    lVar29 = *plVar36;
    uVar32 = (ulong)*(ushort *)(lVar29 + 0x12e);
    if (uVar32 != 0) {
      piVar33 = (int *)(*(long *)(lVar29 + 0xb0) + 8);
      do {
        if (*(long *)(piVar33 + -2) == *(long *)PTR_DAT_087a6f78) {
          puVar16 = (undefined8 *)(lVar29 + (long)(*piVar33 + 1) * 0x10 + 0x138);
          goto LAB_03ecb640;
        }
        uVar32 = uVar32 - 1;
        piVar33 = piVar33 + 4;
      } while (uVar32 != 0);
    }
    puVar16 = (undefined8 *)func_0x03b70e70(plVar36,*(long *)PTR_DAT_087a6f78,1);
LAB_03ecb640:
    unaff_x26 = (*(code *)*puVar16)(plVar36,puVar16[1]);
    plVar40 = (long *)func_0x03b38d08(*(undefined8 *)PTR_DAT_087a6f68);
    plVar26 = (long *)0x0;
    func_0x03c3daf0(plVar40,unaff_x26);
    if (plVar40 == (long *)0x0) goto LAB_03ecb86c;
    plVar26 = (long *)0x0;
    func_0x03c3db20(uVar46,plVar40,plVar24);
    if (plVar25 == (long *)0x0) goto LAB_03ecb86c;
    lVar29 = *plVar25;
    uVar32 = (ulong)*(ushort *)(lVar29 + 0x12e);
    if (uVar32 != 0) {
      piVar33 = (int *)(*(long *)(lVar29 + 0xb0) + 8);
      do {
        if (*(long *)(piVar33 + -2) == *(long *)PTR_DAT_087a6f80) {
          puVar16 = (undefined8 *)(lVar29 + (long)(*piVar33 + 3) * 0x10 + 0x138);
          goto LAB_03ecb6e8;
        }
        uVar32 = uVar32 - 1;
        piVar33 = piVar33 + 4;
      } while (uVar32 != 0);
    }
    plVar26 = (long *)0x3;
    puVar16 = (undefined8 *)func_0x03b70e70(plVar25);
LAB_03ecb6e8:
    lVar29 = (*(code *)*puVar16)(plVar25,puVar16[1]);
    plVar40[0xb] = lVar29;
    func_0x03b38a1c();
    plVar36 = (long *)il2cpp_Analytics__CreateAdjustProductEventData(0);
    puVar42 = PTR_DAT_08794a00;
    if ((plVar39[2] == 0) || (plVar37 = plVar36, plVar36 == (long *)0x0)) goto LAB_03ecb86c;
    func_0x066f76a8(plVar36,*(undefined8 *)PTR_DAT_087a6f88,*(undefined8 *)(plVar39[2] + 0x18),
                    *(undefined8 *)PTR_DAT_08794a00);
    func_0x066f76a8(plVar36,*(undefined8 *)PTR_DAT_087a6f90,plVar35,*(undefined8 *)puVar42);
    func_0x066f76a8(plVar36,*(undefined8 *)PTR_DAT_087a6fd8,plVar23,*(undefined8 *)puVar42);
    plVar25 = (long *)(pbVar8 + -0xb0);
    func_0x066f7adc(pbVar8 + -0xb0,plVar36,*(undefined8 *)PTR_DAT_08794b78);
    plVar23 = (long *)PTR_DAT_0879fbd8;
    param_1 = PTR_DAT_08794b88;
    *(undefined8 *)(pbVar8 + -0x88) = 0;
    *(long **)(pbVar8 + -0x80) = plVar25;
    while (uVar32 = func_0x06951f68(pbVar8 + -0xb0,*(undefined8 *)param_1), (uVar32 & 1) != 0) {
      plVar25 = *(long **)(pbVar8 + -0xa0);
      uVar46 = func_0x07feb4dc(*plVar23,*(undefined8 *)(pbVar8 + -0x98),0);
      func_0x03c3dbac(plVar40,plVar25,uVar46,0);
    }
    func_0x06952088(pbVar8 + -0xb0,*(undefined8 *)PTR_DAT_08794b80);
    plVar17 = plVar35;
    puVar42 = puVar44;
LAB_03ecb7f4:
    if (((ulong)puVar42 & 1) == 0) {
      func_0x03c2e030(plVar40,0);
    }
    if (*(int *)(*plVar19 + 0xe4) == 0) {
      func_0x03b38bec();
    }
    plVar26 = (long *)(ulong)((uint)puVar42 & 1);
    plVar28 = plVar36;
    il2cpp_Analytics__AdjustDebugEvent
              (*(undefined8 *)PTR_DAT_087a6fc0,*(undefined8 *)PTR_DAT_087a6fc8);
  }
  plVar35 = plVar17;
  puVar44 = puVar42;
  if (*(long *)(puVar38 + 0x28) == *(long *)(pbVar8 + -0x78)) {
    return;
  }
LAB_03ecb93c:
  func_0x0825ec60();
  auVar48 = func_0x03690690();
  puVar43 = PTR_DAT_087949e8;
  puVar2 = PTR_DAT_087949e0;
  plVar39 = auVar48._0_8_;
  *(undefined **)(pbVar8 + -0x120) = puVar44;
  *(code **)(pbVar8 + -0x118) = il2cpp_Analytics__InAppPurchaseProcessed;
  *(undefined **)(pbVar8 + -0x110) = puVar38;
  *(long **)(pbVar8 + -0x108) = plVar19;
  *(ulong *)(pbVar8 + -0x100) = unaff_x26;
  *(long **)(pbVar8 + -0xf8) = plVar40;
  *(long **)(pbVar8 + -0xf0) = plVar24;
  *(long **)(pbVar8 + -0xe8) = plVar35;
  *(long **)(pbVar8 + -0xe0) = plVar23;
  *(long **)(pbVar8 + -0xd8) = plVar25;
  *(long **)(pbVar8 + -0xd0) = plVar36;
  *(undefined **)(pbVar8 + -200) = param_1;
  puVar42 = (undefined *)0x8d6d000;
  uVar32 = uVar31 & 0xffffffff;
  plVar23 = plVar26;
  plVar35 = plVar28;
  plVar24 = plVar15;
  if ((bRam0000000008d6d449 & 1) == 0) {
    func_0x03b38a70(PTR_DAT_087a6ec0);
    func_0x03b38a70(PTR_DAT_08794a00);
    func_0x03b38a70(PTR_DAT_087949e0);
    func_0x03b38a70(PTR_DAT_087949e8);
    func_0x03b38a70(PTR_DAT_087a6f88);
    func_0x03b38a70(PTR_DAT_087a6fe0);
    func_0x03b38a70(PTR_DAT_087a6f90);
    func_0x03b38a70(PTR_DAT_087a6fe8);
    func_0x03b38a70(PTR_DAT_087a6fd8);
    func_0x03b38a70(PTR_DAT_087a6ff0);
    bRam0000000008d6d449 = 1;
  }
  puVar20 = (undefined *)func_0x03b38d08(*(undefined8 *)puVar43);
  func_0x066f6910(puVar20,*(undefined8 *)puVar2);
  if ((plVar39 != (long *)0x0) &&
     (uVar46 = (**(code **)(*plVar39 + 0x168))(plVar39,*(undefined8 *)(*plVar39 + 0x170)),
     puVar6 = PTR_DAT_087a6fe8, puVar5 = PTR_DAT_087a6fe0, puVar4 = PTR_DAT_087a6fd8,
     puVar3 = PTR_DAT_087a6f90, puVar2 = PTR_DAT_08794a00, puVar20 != (undefined *)0x0)) {
    func_0x066f76a8(puVar20,*(undefined8 *)PTR_DAT_087a6f88,uVar46,*(undefined8 *)PTR_DAT_08794a00);
    func_0x066f76a8(puVar20,*(undefined8 *)puVar6,auVar48._8_8_,*(undefined8 *)puVar2);
    pbVar8[-0x124] = (byte)plVar26 & 1;
    uVar46 = func_0x03b38bf4(*(undefined8 *)(PTR_DAT_08794570 + 0x28),pbVar8 + -0x124);
    func_0x066f76a8(puVar20,*(undefined8 *)puVar5,uVar46,*(undefined8 *)puVar2);
    func_0x066f76a8(puVar20,*(undefined8 *)puVar3,plVar28,*(undefined8 *)puVar2);
    func_0x066f76a8(puVar20,*(undefined8 *)puVar4,plVar15,*(undefined8 *)puVar2);
    if (*(int *)(*(long *)PTR_DAT_087a6ec0 + 0xe4) == 0) {
      func_0x03b38bec();
    }
    il2cpp_Analytics__AdjustProductEvent(*(undefined8 *)PTR_DAT_087a6ff0,puVar20,(uint)uVar31 & 1);
    return;
  }
  pcVar45 = il2cpp_Analytics__AdjustProductEvent;
  auVar49 = func_0x03b38d18();
  puVar10 = pbVar8 + -0x130;
  plVar40 = (long *)((ulong)plVar26 & 0xffffffff);
code_r0x03ecbb44:
  puVar2 = PTR_DAT_087a6ec0;
  lVar29 = auVar49._8_8_;
  uVar46 = auVar49._0_8_;
  *(code **)(puVar10 + -0x60) = pcVar45;
  *(undefined **)(puVar10 + -0x50) = puVar38;
  *(undefined **)(puVar10 + -0x48) = puVar43;
  *(undefined **)(puVar10 + -0x40) = puVar42;
  *(long *)(puVar10 + -0x38) = auVar48._0_8_;
  *(long **)(puVar10 + -0x30) = plVar40;
  *(undefined **)(puVar10 + -0x28) = puVar20;
  *(long *)(puVar10 + -0x20) = auVar48._8_8_;
  *(long **)(puVar10 + -0x18) = plVar28;
  *(long **)(puVar10 + -0x10) = plVar15;
  *(ulong *)(puVar10 + -8) = uVar32;
  plVar15 = (long *)0x8d6d000;
  plVar28 = plVar23;
  plVar39 = plVar35;
  plVar25 = plVar24;
  if ((bRam0000000008d6d482 & 1) == 0) {
    func_0x03b38a70(PTR_DAT_087a6ff8);
    func_0x03b38a70(PTR_DAT_087a6ec0);
    func_0x03b38a70(PTR_DAT_08794a00);
    func_0x03b38a70(PTR_DAT_087949e0);
    func_0x03b38a70(PTR_DAT_08799a00);
    func_0x03b38a70(PTR_DAT_087949e8);
    func_0x03b38a70(PTR_DAT_087a7000);
    func_0x03b38a70(PTR_DAT_087a7008);
    func_0x03b38a70(PTR_DAT_087a7010);
    func_0x03b38a70(PTR_DAT_087a7018);
    func_0x03b38a70(PTR_DAT_087a14a0);
    func_0x03b38a70(PTR_DAT_087a7020);
    func_0x03b38a70(PTR_DAT_087a7028);
    func_0x03b38a70(PTR_DAT_087a7030);
    func_0x03b38a70(PTR_DAT_087a7038);
    func_0x03b38a70(PTR_DAT_087a7040);
    func_0x03b38a70(PTR_DAT_087a7048);
    func_0x03b38a70(PTR_DAT_087a7050);
    func_0x03b38a70(PTR_DAT_087a7058);
    func_0x03b38a70(PTR_DAT_087a7060);
    func_0x03b38a70(PTR_DAT_087a7068);
    func_0x03b38a70(PTR_DAT_087a7070);
    bRam0000000008d6d482 = 1;
    plVar39 = plVar35;
    plVar25 = plVar24;
  }
  if (*(int *)(*(long *)puVar2 + 0xe4) == 0) {
    func_0x03b38bec();
  }
  if (cRam0000000008d6d55e == '\0') {
    func_0x03b38a70(PTR_DAT_087a6ec0);
    cRam0000000008d6d55e = '\x01';
  }
  lVar34 = *(long *)puVar2;
  if (*(int *)(lVar34 + 0xe4) == 0) {
    func_0x03b38bec();
    lVar34 = *(long *)puVar2;
  }
  if (**(long **)(lVar34 + 0xb8) == 0) {
    uVar27 = *(undefined8 *)PTR_DAT_087a7048;
    uVar21 = func_0x07ffaf68(*(undefined8 *)PTR_DAT_087a7050,uVar46,uVar27,0);
    puVar38 = PTR_DAT_08794310;
    uVar46 = *(undefined8 *)(puVar10 + -0x20);
    uVar41 = *(undefined8 *)(puVar10 + -0x28);
    *(undefined8 *)(puVar10 + -0x20) = *(undefined8 *)(puVar10 + -0x60);
    *(undefined8 *)(puVar10 + -0x18) = *(undefined8 *)(puVar10 + -0x18);
    *(undefined8 *)(puVar10 + -0x10) = *(undefined8 *)(puVar10 + -0x10);
    *(undefined8 *)(puVar10 + -8) = *(undefined8 *)(puVar10 + -8);
    if ((bRam0000000008d6c43c & 1) == 0) {
      func_0x03b38a70(PTR_DAT_08794310,0);
      bRam0000000008d6c43c = 1;
    }
    if (*(int *)(*(long *)puVar38 + 0xe4) == 0) {
      func_0x03b38bec();
    }
    puVar38 = PTR_DAT_08794310;
    uVar22 = 0;
    *(undefined8 *)(puVar10 + -0x20) = *(undefined8 *)(puVar10 + -0x20);
    *(undefined8 *)(puVar10 + -0x18) = *(undefined8 *)(puVar10 + -0x18);
    *(undefined8 *)(puVar10 + -0x10) = *(undefined8 *)(puVar10 + -0x10);
    *(undefined8 *)(puVar10 + -8) = *(undefined8 *)(puVar10 + -8);
    if ((bRam0000000008d816d5 & 1) == 0) {
      func_0x03b38a70(PTR_DAT_08794310,0);
      func_0x03b38a70(PTR_DAT_08799b20);
      bRam0000000008d816d5 = 1;
      uVar22 = extraout_x1_01;
    }
    if (*(int *)(*(long *)puVar38 + 0xe4) == 0) {
      func_0x03b38bec();
      uVar22 = extraout_x1_02;
    }
    if (cRam0000000008d6bada == '\0') {
      func_0x03b38a70(PTR_DAT_08794310,uVar22);
      cRam0000000008d6bada = '\x01';
    }
    lVar29 = *(long *)puVar38;
    if (*(int *)(lVar29 + 0xe4) == 0) {
      func_0x03b38bec();
      lVar29 = *(long *)puVar38;
    }
    plVar23 = *(long **)(*(long *)(lVar29 + 0xb8) + 8);
    if (plVar23 != (long *)0x0) {
      lVar29 = *plVar23;
      uVar31 = (ulong)*(ushort *)(lVar29 + 0x12e);
      if (uVar31 == 0) goto LAB_07b19e34;
      piVar33 = (int *)(*(long *)(lVar29 + 0xb0) + 8);
      goto LAB_07b19e1c;
    }
    auVar48 = func_0x03b38d18();
    puVar38 = PTR_DAT_08794310;
    *(undefined1 **)(puVar10 + -0x50) = &il2cpp_UnityEngine_Debug__LogError;
    *(undefined8 *)(puVar10 + -0x40) = uVar46;
    *(undefined8 *)(puVar10 + -0x38) = 0x8d6b000;
    *(undefined8 *)(puVar10 + -0x30) = 0;
    *(undefined8 *)(puVar10 + -0x28) = uVar21;
    if ((bRam0000000008d816d6 & 1) == 0) {
      func_0x03b38a70(PTR_DAT_08794310);
      func_0x03b38a70(PTR_DAT_08799b20);
      bRam0000000008d816d6 = 1;
    }
    if (*(int *)(*(long *)puVar38 + 0xe4) == 0) {
      func_0x03b38bec();
    }
    if (cRam0000000008d6bada == '\0') {
      func_0x03b38a70(PTR_DAT_08794310);
      cRam0000000008d6bada = '\x01';
    }
    lVar29 = *(long *)puVar38;
    if (*(int *)(lVar29 + 0xe4) == 0) {
      func_0x03b38bec();
      lVar29 = *(long *)puVar38;
    }
    plVar23 = *(long **)(*(long *)(lVar29 + 0xb8) + 8);
    if (plVar23 != (long *)0x0) {
      lVar29 = *plVar23;
      uVar31 = (ulong)*(ushort *)(lVar29 + 0x12e);
      if (uVar31 == 0) goto LAB_07b19f44;
      piVar33 = (int *)(*(long *)(lVar29 + 0xb0) + 8);
      goto LAB_07b19f2c;
    }
    auVar49 = func_0x03b38d18();
    puVar38 = PTR_DAT_08794310;
    *(undefined1 **)(puVar10 + -0x80) = &il2cpp_UnityEngine_Debug__LogErrorFormat;
    *(undefined8 *)(puVar10 + -0x70) = 0x8d6b000;
    *(undefined8 *)(puVar10 + -0x68) = 0;
    *(undefined1 (*) [16])(puVar10 + -0x60) = auVar48;
    if ((bRam0000000008d816d7 & 1) == 0) {
      func_0x03b38a70(PTR_DAT_08794310);
      func_0x03b38a70(PTR_DAT_08799b20);
      bRam0000000008d816d7 = 1;
    }
    if (*(int *)(*(long *)puVar38 + 0xe4) == 0) {
      func_0x03b38bec();
    }
    if (cRam0000000008d6bada == '\0') {
      func_0x03b38a70(PTR_DAT_08794310);
      cRam0000000008d6bada = '\x01';
    }
    lVar29 = *(long *)puVar38;
    if (*(int *)(lVar29 + 0xe4) == 0) {
      func_0x03b38bec();
      lVar29 = *(long *)puVar38;
    }
    plVar23 = *(long **)(*(long *)(lVar29 + 0xb8) + 8);
    if (plVar23 != (long *)0x0) {
      lVar29 = *plVar23;
      uVar31 = (ulong)*(ushort *)(lVar29 + 0x12e);
      if (uVar31 == 0) goto LAB_07b1a05c;
      piVar33 = (int *)(*(long *)(lVar29 + 0xb0) + 8);
      goto LAB_07b1a044;
    }
    auVar48 = func_0x03b38d18();
    puVar38 = PTR_DAT_08794310;
    *(undefined1 **)(puVar10 + -0xb0) = &il2cpp_UnityEngine_Debug__LogErrorFormat;
    *(undefined8 *)(puVar10 + -0xa8) = uVar41;
    *(undefined8 *)(puVar10 + -0xa0) = 0x8d6b000;
    *(undefined8 *)(puVar10 + -0x98) = 0;
    *(undefined1 (*) [16])(puVar10 + -0x90) = auVar49;
    uVar46 = uVar27;
    if ((bRam0000000008d816d8 & 1) == 0) {
      func_0x03b38a70(PTR_DAT_08794310);
      func_0x03b38a70(PTR_DAT_08799d60);
      bRam0000000008d816d8 = 1;
    }
    if (*(int *)(*(long *)puVar38 + 0xe4) == 0) {
      func_0x03b38bec();
    }
    if (cRam0000000008d6bada == '\0') {
      func_0x03b38a70(PTR_DAT_08794310);
      cRam0000000008d6bada = '\x01';
    }
    lVar29 = *(long *)puVar38;
    if (*(int *)(lVar29 + 0xe4) == 0) {
      func_0x03b38bec();
      lVar29 = *(long *)puVar38;
    }
    plVar23 = *(long **)(*(long *)(lVar29 + 0xb8) + 8);
    if (plVar23 != (long *)0x0) {
      lVar29 = *plVar23;
      uVar31 = (ulong)*(ushort *)(lVar29 + 0x12e);
      if (uVar31 == 0) goto LAB_07b1a178;
      piVar33 = (int *)(*(long *)(lVar29 + 0xb0) + 8);
      goto LAB_07b1a160;
    }
    auVar49 = func_0x03b38d18();
    puVar38 = PTR_DAT_08794310;
    *(undefined1 **)(puVar10 + -0xe0) = &il2cpp_UnityEngine_Debug__LogWarning;
    *(undefined8 *)(puVar10 + -0xd0) = 0;
    *(undefined1 (*) [16])(puVar10 + -200) = auVar48;
    *(undefined8 *)(puVar10 + -0xb8) = uVar27;
    if ((bRam0000000008d816dc & 1) == 0) {
      func_0x03b38a70(PTR_DAT_08794310);
      func_0x03b38a70(PTR_DAT_08799b20);
      bRam0000000008d816dc = 1;
    }
    if (*(int *)(*(long *)puVar38 + 0xe4) == 0) {
      func_0x03b38bec();
    }
    if (cRam0000000008d6bada == '\0') {
      func_0x03b38a70(PTR_DAT_08794310);
      cRam0000000008d6bada = '\x01';
    }
    lVar29 = *(long *)puVar38;
    if (*(int *)(lVar29 + 0xe4) == 0) {
      func_0x03b38bec();
      lVar29 = *(long *)puVar38;
    }
    plVar23 = *(long **)(*(long *)(lVar29 + 0xb8) + 8);
    if (plVar23 != (long *)0x0) {
      lVar29 = *plVar23;
      uVar31 = (ulong)*(ushort *)(lVar29 + 0x12e);
      if (uVar31 == 0) goto LAB_07b1a290;
      piVar33 = (int *)(*(long *)(lVar29 + 0xb0) + 8);
      goto LAB_07b1a278;
    }
    auVar48 = func_0x03b38d18();
    puVar38 = PTR_DAT_08794310;
    *(undefined1 **)(puVar10 + -0x110) = &il2cpp_UnityEngine_Debug__LogWarningFormat;
    *(undefined8 *)(puVar10 + -0x100) = 0x8d6b000;
    *(undefined8 *)(puVar10 + -0xf8) = 0;
    *(undefined1 (*) [16])(puVar10 + -0xf0) = auVar49;
    if ((bRam0000000008d816dd & 1) == 0) {
      func_0x03b38a70(PTR_DAT_08794310);
      func_0x03b38a70(PTR_DAT_08799b20);
      bRam0000000008d816dd = 1;
    }
    if (*(int *)(*(long *)puVar38 + 0xe4) == 0) {
      func_0x03b38bec();
    }
    if (cRam0000000008d6bada == '\0') {
      func_0x03b38a70(PTR_DAT_08794310);
      cRam0000000008d6bada = '\x01';
    }
    lVar29 = *(long *)puVar38;
    if (*(int *)(lVar29 + 0xe4) == 0) {
      func_0x03b38bec();
      lVar29 = *(long *)puVar38;
    }
    plVar23 = *(long **)(*(long *)(lVar29 + 0xb8) + 8);
    if (plVar23 != (long *)0x0) {
      lVar29 = *plVar23;
      uVar31 = (ulong)*(ushort *)(lVar29 + 0x12e);
      if (uVar31 == 0) goto LAB_07b1a3a8;
      piVar33 = (int *)(*(long *)(lVar29 + 0xb0) + 8);
      goto LAB_07b1a390;
    }
    auVar49 = func_0x03b38d18();
    puVar38 = PTR_DAT_08794310;
    *(undefined1 **)(puVar10 + -0x140) = &il2cpp_UnityEngine_Debug__LogWarningFormat;
    *(undefined8 *)(puVar10 + -0x138) = 0x8d6b000;
    *(undefined8 *)(puVar10 + -0x130) = 0x8d6b000;
    *(undefined8 *)(puVar10 + -0x128) = 0;
    *(undefined1 (*) [16])(puVar10 + -0x120) = auVar48;
    uVar41 = uVar46;
    if ((bRam0000000008d816de & 1) == 0) {
      func_0x03b38a70(PTR_DAT_08794310);
      func_0x03b38a70(PTR_DAT_08799d60);
      bRam0000000008d816de = 1;
    }
    if (*(int *)(*(long *)puVar38 + 0xe4) == 0) {
      func_0x03b38bec();
    }
    if (cRam0000000008d6bada == '\0') {
      func_0x03b38a70(PTR_DAT_08794310);
      cRam0000000008d6bada = '\x01';
    }
    lVar29 = *(long *)puVar38;
    if (*(int *)(lVar29 + 0xe4) == 0) {
      func_0x03b38bec();
      lVar29 = *(long *)puVar38;
    }
    plVar23 = *(long **)(*(long *)(lVar29 + 0xb8) + 8);
    if (plVar23 != (long *)0x0) {
      lVar29 = *plVar23;
      uVar31 = (ulong)*(ushort *)(lVar29 + 0x12e);
      if (uVar31 == 0) goto LAB_07b1a4c4;
      piVar33 = (int *)(*(long *)(lVar29 + 0xb0) + 8);
      goto LAB_07b1a4ac;
    }
    uVar31 = func_0x03b38d18();
    *(undefined1 **)(puVar10 + -0x160) = &il2cpp_UnityEngine_Debug__Assert;
    *(long *)(puVar10 + -0x150) = auVar49._8_8_;
    *(undefined8 *)(puVar10 + -0x148) = uVar46;
    if ((bRam0000000008d816df & 1) == 0) {
      func_0x03b38a70(PTR_DAT_08794310);
      func_0x03b38a70(PTR_DAT_08799b20);
      func_0x03b38a70(PTR_DAT_0883c4d8);
      bRam0000000008d816df = 1;
    }
    puVar38 = PTR_DAT_08794310;
    if ((uVar31 & 1) != 0) {
      return;
    }
    if (*(int *)(*(long *)PTR_DAT_08794310 + 0xe4) == 0) {
      func_0x03b38bec();
    }
    if (cRam0000000008d6bada == '\0') {
      func_0x03b38a70(PTR_DAT_08794310);
      cRam0000000008d6bada = '\x01';
    }
    lVar29 = *(long *)puVar38;
    if (*(int *)(lVar29 + 0xe4) == 0) {
      func_0x03b38bec();
      lVar29 = *(long *)puVar38;
    }
    plVar23 = *(long **)(*(long *)(lVar29 + 0xb8) + 8);
    if (plVar23 != (long *)0x0) {
      lVar29 = *plVar23;
      uVar31 = (ulong)*(ushort *)(lVar29 + 0x12e);
      uVar46 = *(undefined8 *)PTR_DAT_0883c4d8;
      if (uVar31 == 0) goto LAB_07b1a5fc;
      piVar33 = (int *)(*(long *)(lVar29 + 0xb0) + 8);
      goto LAB_07b1a5e4;
    }
    auVar48 = func_0x03b38d18();
    *(undefined1 **)(puVar10 + -0x180) = &il2cpp_UnityEngine_Debug__Assert;
    *(long *)(puVar10 + -0x178) = auVar49._0_8_;
    *(undefined8 *)(puVar10 + -0x170) = 0x8d6b000;
    *(undefined8 *)(puVar10 + -0x168) = 0;
    if ((bRam0000000008d816e0 & 1) == 0) {
      func_0x03b38a70(PTR_DAT_08794310);
      func_0x03b38a70(PTR_DAT_08799b20);
      bRam0000000008d816e0 = 1;
    }
    puVar38 = PTR_DAT_08794310;
    if ((auVar48._0_8_ & 1) != 0) {
      return;
    }
    if (*(int *)(*(long *)PTR_DAT_08794310 + 0xe4) == 0) {
      func_0x03b38bec();
    }
    if (cRam0000000008d6bada == '\0') {
      func_0x03b38a70(PTR_DAT_08794310);
      cRam0000000008d6bada = '\x01';
    }
    lVar29 = *(long *)puVar38;
    if (*(int *)(lVar29 + 0xe4) == 0) {
      func_0x03b38bec();
      lVar29 = *(long *)puVar38;
    }
    plVar23 = *(long **)(*(long *)(lVar29 + 0xb8) + 8);
    if (plVar23 != (long *)0x0) {
      lVar29 = *plVar23;
      uVar31 = (ulong)*(ushort *)(lVar29 + 0x12e);
      if (uVar31 == 0) goto LAB_07b1a718;
      piVar33 = (int *)(*(long *)(lVar29 + 0xb0) + 8);
      goto LAB_07b1a700;
    }
    auVar49 = func_0x03b38d18();
    *(undefined1 **)(puVar10 + -0x1b0) = &il2cpp_UnityEngine_Debug__AssertFormat;
    *(undefined8 *)(puVar10 + -0x1a0) = 0;
    *(undefined8 *)(puVar10 + -0x198) = 0x8d6b000;
    *(undefined8 *)(puVar10 + -400) = 0;
    *(long *)(puVar10 + -0x188) = auVar48._8_8_;
    if ((bRam0000000008d816e1 & 1) == 0) {
      func_0x03b38a70(PTR_DAT_08794310);
      func_0x03b38a70(PTR_DAT_08799b20);
      bRam0000000008d816e1 = 1;
    }
    puVar38 = PTR_DAT_08794310;
    if ((auVar49._0_8_ & 1) != 0) {
      return;
    }
    if (*(int *)(*(long *)PTR_DAT_08794310 + 0xe4) == 0) {
      func_0x03b38bec();
    }
    if (cRam0000000008d6bada == '\0') {
      func_0x03b38a70(PTR_DAT_08794310);
      cRam0000000008d6bada = '\x01';
    }
    lVar29 = *(long *)puVar38;
    if (*(int *)(lVar29 + 0xe4) == 0) {
      func_0x03b38bec();
      lVar29 = *(long *)puVar38;
    }
    plVar23 = *(long **)(*(long *)(lVar29 + 0xb8) + 8);
    if (plVar23 != (long *)0x0) {
      lVar29 = *plVar23;
      uVar31 = (ulong)*(ushort *)(lVar29 + 0x12e);
      if (uVar31 == 0) goto LAB_07b1a840;
      piVar33 = (int *)(*(long *)(lVar29 + 0xb0) + 8);
      goto LAB_07b1a828;
    }
    uVar46 = func_0x03b38d18();
    puVar38 = PTR_DAT_08794310;
    *(undefined1 **)(puVar10 + -0x1d0) = &il2cpp_UnityEngine_Debug__LogAssertion;
    *(undefined8 *)(puVar10 + -0x1c8) = 0;
    *(long *)(puVar10 + -0x1c0) = auVar49._8_8_;
    *(undefined8 *)(puVar10 + -0x1b8) = uVar41;
    if ((bRam0000000008d816e2 & 1) == 0) {
      func_0x03b38a70(PTR_DAT_08794310);
      func_0x03b38a70(PTR_DAT_08799b20);
      bRam0000000008d816e2 = 1;
    }
    if (*(int *)(*(long *)puVar38 + 0xe4) == 0) {
      func_0x03b38bec();
    }
    if (cRam0000000008d6bada == '\0') {
      func_0x03b38a70(PTR_DAT_08794310);
      cRam0000000008d6bada = '\x01';
    }
    lVar29 = *(long *)puVar38;
    if (*(int *)(lVar29 + 0xe4) == 0) {
      func_0x03b38bec();
      lVar29 = *(long *)puVar38;
    }
    plVar23 = *(long **)(*(long *)(lVar29 + 0xb8) + 8);
    if (plVar23 != (long *)0x0) {
      lVar29 = *plVar23;
      uVar31 = (ulong)*(ushort *)(lVar29 + 0x12e);
      if (uVar31 == 0) goto LAB_07b1a950;
      piVar33 = (int *)(*(long *)(lVar29 + 0xb0) + 8);
      goto LAB_07b1a938;
    }
    auVar48 = func_0x03b38d18();
    puVar38 = PTR_DAT_08794310;
    *(undefined1 **)(puVar10 + -0x200) = &il2cpp_UnityEngine_Debug__LogAssertionFormat;
    *(undefined8 *)(puVar10 + -0x1f0) = 0x8d6b000;
    *(undefined8 *)(puVar10 + -0x1e8) = 0x8d6b000;
    *(undefined8 *)(puVar10 + -0x1e0) = 0;
    *(undefined8 *)(puVar10 + -0x1d8) = uVar46;
    if ((bRam0000000008d816e3 & 1) == 0) {
      func_0x03b38a70(PTR_DAT_08794310);
      func_0x03b38a70(PTR_DAT_08799b20);
      bRam0000000008d816e3 = 1;
    }
    if (*(int *)(*(long *)puVar38 + 0xe4) == 0) {
      func_0x03b38bec();
    }
    if (cRam0000000008d6bada == '\0') {
      func_0x03b38a70(PTR_DAT_08794310);
      cRam0000000008d6bada = '\x01';
    }
    lVar29 = *(long *)puVar38;
    if (*(int *)(lVar29 + 0xe4) == 0) {
      func_0x03b38bec();
      lVar29 = *(long *)puVar38;
    }
    plVar23 = *(long **)(*(long *)(lVar29 + 0xb8) + 8);
    if (plVar23 == (long *)0x0) {
      func_0x03b38d18();
      *(undefined1 **)(puVar10 + -0x210) = &il2cpp_UnityEngine_Debug__get_isDebugBuild;
      *(long *)(puVar10 + -0x208) = auVar48._8_8_;
      if (pcRam0000000008d816e8 == (code *)0x0) {
        pcRam0000000008d816e8 = (code *)func_0x03b38a34(&UNK_0196d288);
      }
                    /* WARNING: Could not recover jumptable at 0x07b1aacc. Too many branches */
                    /* WARNING: Treating indirect jump as call */
      (*pcRam0000000008d816e8)();
      return;
    }
    lVar29 = *plVar23;
    uVar31 = (ulong)*(ushort *)(lVar29 + 0x12e);
    if (uVar31 == 0) goto LAB_07b1aa60;
    piVar33 = (int *)(*(long *)(lVar29 + 0xb0) + 8);
    goto LAB_07b1aa48;
  }
  if (*(int *)(lVar34 + 0xe4) == 0) {
    func_0x03b38bec();
  }
  if (cRam0000000008d6d55e == '\0') {
    func_0x03b38a70(PTR_DAT_087a6ec0);
    cRam0000000008d6d55e = '\x01';
  }
  lVar34 = *(long *)puVar2;
  if (*(int *)(lVar34 + 0xe4) == 0) {
    func_0x03b38bec();
    lVar34 = *(long *)puVar2;
  }
  puVar42 = PTR_DAT_087a14a0;
  if (**(long **)(lVar34 + 0xb8) != 0) {
    plVar35 = *(long **)(**(long **)(lVar34 + 0xb8) + 0x10);
    plVar15 = (long *)0x0;
    if (plVar35 != (long *)0x0) {
      lVar34 = *plVar35;
      uVar31 = (ulong)*(ushort *)(lVar34 + 0x12e);
      if (uVar31 != 0) {
        piVar33 = (int *)(*(long *)(lVar34 + 0xb0) + 8);
        do {
          if (*(long *)(piVar33 + -2) == *(long *)PTR_DAT_087a14a0) {
            puVar16 = (undefined8 *)(lVar34 + (long)(*piVar33 + 4) * 0x10 + 0x138);
            goto LAB_03ecbdc8;
          }
          uVar31 = uVar31 - 1;
          piVar33 = piVar33 + 4;
        } while (uVar31 != 0);
      }
      plVar28 = (long *)0x4;
      puVar16 = (undefined8 *)func_0x03b70e70(plVar35);
LAB_03ecbdc8:
      uVar11 = (*(code *)*puVar16)(plVar35,puVar16[1]);
      plVar15 = (long *)(ulong)uVar11;
      if (cRam0000000008d6d55e == '\0') {
        func_0x03b38a70(PTR_DAT_087a6ec0);
        cRam0000000008d6d55e = '\x01';
      }
      lVar34 = *(long *)puVar2;
      if (*(int *)(lVar34 + 0xe4) == 0) {
        func_0x03b38bec();
        lVar34 = *(long *)puVar2;
      }
      puVar43 = puVar42;
      if (**(long **)(lVar34 + 0xb8) != 0) {
        plVar35 = *(long **)(**(long **)(lVar34 + 0xb8) + 0x80);
        puVar20 = (undefined *)0x0;
        if (plVar35 != (long *)0x0) {
          lVar34 = *plVar35;
          uVar31 = (ulong)*(ushort *)(lVar34 + 0x12e);
          if (uVar31 != 0) {
            piVar33 = (int *)(*(long *)(lVar34 + 0xb0) + 8);
            do {
              if (*(long *)(piVar33 + -2) == *(long *)PTR_DAT_087a7020) {
                puVar16 = (undefined8 *)(lVar34 + (long)*piVar33 * 0x10 + 0x138);
                goto LAB_03ecbe70;
              }
              uVar31 = uVar31 - 1;
              piVar33 = piVar33 + 4;
            } while (uVar31 != 0);
          }
          puVar16 = (undefined8 *)func_0x03b70e70(plVar35,*(long *)PTR_DAT_087a7020,0);
LAB_03ecbe70:
          plVar28 = (long *)puVar16[1];
          uVar12 = (*(code *)*puVar16)(plVar35,uVar46);
          puVar20 = (undefined *)(ulong)uVar12;
          if (cRam0000000008d6d55e == '\0') {
            func_0x03b38a70(PTR_DAT_087a6ec0);
            cRam0000000008d6d55e = '\x01';
          }
          lVar34 = *(long *)puVar2;
          if (*(int *)(lVar34 + 0xe4) == 0) {
            func_0x03b38bec();
            lVar34 = *(long *)puVar2;
          }
          puVar3 = PTR_DAT_087a7000;
          if (**(long **)(lVar34 + 0xb8) != 0) {
            plVar40 = (long *)il2cpp_Analytics__get_EventsWhitelist();
            uVar41 = func_0x03d8829c(uVar46,0);
            plVar28 = *(long **)puVar3;
            uVar31 = func_0x04a30fe4(plVar40,uVar41);
            puVar38 = puVar3;
            if ((uVar31 & 1) == 0) {
              if (*(int *)(*(long *)puVar2 + 0xe4) == 0) {
                func_0x03b38bec();
              }
              if (cRam0000000008d6d55e == '\0') {
                func_0x03b38a70(PTR_DAT_087a6ec0);
                cRam0000000008d6d55e = '\x01';
              }
              lVar34 = *(long *)puVar2;
              if (*(int *)(lVar34 + 0xe4) == 0) {
                func_0x03b38bec();
                lVar34 = *(long *)puVar2;
              }
              if ((**(long **)(lVar34 + 0xb8) == 0) ||
                 (plVar40 = *(long **)(**(long **)(lVar34 + 0xb8) + 200), plVar40 == (long *)0x0))
              goto LAB_03ecc454;
              lVar34 = *plVar40;
              uVar31 = (ulong)*(ushort *)(lVar34 + 0x12e);
              if (uVar31 != 0) {
                piVar33 = (int *)(*(long *)(lVar34 + 0xb0) + 8);
                do {
                  if (*(long *)(piVar33 + -2) == *(long *)PTR_DAT_087a7010) {
                    puVar16 = (undefined8 *)(lVar34 + (long)(*piVar33 + 2) * 0x10 + 0x138);
                    goto LAB_03ecbfa4;
                  }
                  uVar31 = uVar31 - 1;
                  piVar33 = piVar33 + 4;
                } while (uVar31 != 0);
              }
              plVar28 = (long *)0x2;
              puVar16 = (undefined8 *)func_0x03b70e70(plVar40);
LAB_03ecbfa4:
              uVar13 = (*(code *)*puVar16)(plVar40,puVar16[1]);
            }
            else {
              uVar13 = 1;
            }
            if (((uVar11 | uVar12 ^ 0xffffffff) & 1) == 0) {
              return;
            }
            if (((uVar13 | uVar11 ^ 1) & 1) == 0) {
              return;
            }
            if (lVar29 == 0) {
              lVar29 = func_0x03b38d08(*(undefined8 *)PTR_DAT_087949e8);
              func_0x066f6910(lVar29,*(undefined8 *)PTR_DAT_087949e0);
            }
            if (*(int *)(*(long *)puVar2 + 0xe4) == 0) {
              func_0x03b38bec();
            }
            if (cRam0000000008d6d55e == '\0') {
              func_0x03b38a70(PTR_DAT_087a6ec0);
              cRam0000000008d6d55e = '\x01';
            }
            lVar34 = *(long *)puVar2;
            if (*(int *)(lVar34 + 0xe4) == 0) {
              func_0x03b38bec();
              lVar34 = *(long *)puVar2;
            }
            if ((**(long **)(lVar34 + 0xb8) != 0) &&
               (plVar15 = *(long **)(**(long **)(lVar34 + 0xb8) + 0x88), plVar15 != (long *)0x0)) {
              lVar34 = *plVar15;
              uVar31 = (ulong)*(ushort *)(lVar34 + 0x12e);
              if (uVar31 != 0) {
                piVar33 = (int *)(*(long *)(lVar34 + 0xb0) + 8);
                do {
                  if (*(long *)(piVar33 + -2) == *(long *)PTR_DAT_087a7028) {
                    puVar16 = (undefined8 *)(lVar34 + (long)*piVar33 * 0x10 + 0x138);
                    goto LAB_03ecc094;
                  }
                  uVar31 = uVar31 - 1;
                  piVar33 = piVar33 + 4;
                } while (uVar31 != 0);
              }
              plVar28 = (long *)0x0;
              puVar16 = (undefined8 *)func_0x03b70e70(plVar15);
LAB_03ecc094:
              uVar41 = (*(code *)*puVar16)(plVar15,puVar16[1]);
              uVar14 = func_0x03d97850(uVar41,0);
              *(undefined4 *)(puVar10 + -0x54) = uVar14;
              plVar35 = (long *)func_0x03b38bf4(*(undefined8 *)(PTR_DAT_08794570 + 0x48),
                                                puVar10 + -0x54);
              puVar3 = PTR_DAT_08799a00;
              if (lVar29 != 0) {
                plVar39 = *(long **)PTR_DAT_08799a00;
                func_0x066f7694(lVar29,*(undefined8 *)PTR_DAT_087a7068);
                plVar28 = plVar35;
                if (cRam0000000008d6d55e == '\0') {
                  func_0x03b38a70(PTR_DAT_087a6ec0);
                  cRam0000000008d6d55e = '\x01';
                  plVar28 = plVar35;
                }
                lVar34 = *(long *)puVar2;
                if (*(int *)(lVar34 + 0xe4) == 0) {
                  func_0x03b38bec();
                  lVar34 = *(long *)puVar2;
                }
                puVar20 = puVar3;
                if ((**(long **)(lVar34 + 0xb8) != 0) &&
                   (plVar15 = *(long **)(**(long **)(lVar34 + 0xb8) + 0x90), plVar15 != (long *)0x0)
                   ) {
                  lVar34 = *plVar15;
                  uVar31 = (ulong)*(ushort *)(lVar34 + 0x12e);
                  if (uVar31 != 0) {
                    piVar33 = (int *)(*(long *)(lVar34 + 0xb0) + 8);
                    do {
                      if (*(long *)(piVar33 + -2) == *(long *)PTR_DAT_087a7018) {
                        puVar16 = (undefined8 *)(lVar34 + (long)(*piVar33 + 2) * 0x10 + 0x138);
                        goto LAB_03ecc188;
                      }
                      uVar31 = uVar31 - 1;
                      piVar33 = piVar33 + 4;
                    } while (uVar31 != 0);
                  }
                  puVar16 = (undefined8 *)func_0x03b70e70(plVar15,*(long *)PTR_DAT_087a7018,2);
LAB_03ecc188:
                  plVar28 = (long *)(*(code *)*puVar16)(plVar15,puVar16[1]);
                  plVar39 = *(long **)puVar3;
                  func_0x066f7694(lVar29,*(undefined8 *)PTR_DAT_087a7060);
                  if (cRam0000000008d6d55e == '\0') {
                    func_0x03b38a70(PTR_DAT_087a6ec0);
                    cRam0000000008d6d55e = '\x01';
                  }
                  lVar34 = *(long *)puVar2;
                  if (*(int *)(lVar34 + 0xe4) == 0) {
                    func_0x03b38bec();
                    lVar34 = *(long *)puVar2;
                  }
                  if (**(long **)(lVar34 + 0xb8) != 0) {
                    plVar35 = *(long **)(**(long **)(lVar34 + 0xb8) + 0x98);
                    plVar15 = (long *)0x0;
                    if (plVar35 != (long *)0x0) {
                      lVar34 = *plVar35;
                      uVar31 = (ulong)*(ushort *)(lVar34 + 0x12e);
                      if (uVar31 != 0) {
                        piVar33 = (int *)(*(long *)(lVar34 + 0xb0) + 8);
                        do {
                          if (*(long *)(piVar33 + -2) == *(long *)PTR_DAT_087a7008) {
                            puVar16 = (undefined8 *)(lVar34 + (long)(*piVar33 + 1) * 0x10 + 0x138);
                            goto LAB_03ecc24c;
                          }
                          uVar31 = uVar31 - 1;
                          piVar33 = piVar33 + 4;
                        } while (uVar31 != 0);
                      }
                      plVar28 = (long *)0x1;
                      puVar16 = (undefined8 *)func_0x03b70e70(plVar35);
LAB_03ecc24c:
                      plVar15 = (long *)(*(code *)*puVar16)(plVar35,puVar16[1]);
                      uVar31 = func_0x07ffa468(plVar15,0);
                      if ((uVar31 & 1) == 0) {
                        plVar39 = *(long **)puVar3;
                        func_0x066f7694(lVar29,*(undefined8 *)PTR_DAT_087a7038);
                        plVar28 = plVar15;
                      }
                      plVar15 = (long *)func_0x03b38d08(*(undefined8 *)PTR_DAT_087949e8);
                      func_0x066f6910(plVar15,*(undefined8 *)PTR_DAT_087949e0);
                      puVar3 = PTR_DAT_08794a00;
                      if (plVar15 != (long *)0x0) {
                        func_0x066f76a8(plVar15,*(undefined8 *)PTR_DAT_087a7070,uVar46,
                                        *(undefined8 *)PTR_DAT_08794a00);
                        if (*(int *)(*(long *)puVar2 + 0xe4) == 0) {
                          func_0x03b38bec();
                        }
                        uVar41 = il2cpp_Analytics__CreateAdjustProductEventData(lVar29);
                        plVar28 = (long *)func_0x077a2174(uVar41,0);
                        plVar39 = *(long **)puVar3;
                        func_0x066f76a8(plVar15,*(undefined8 *)PTR_DAT_087a7030);
                        if (cRam0000000008d6d55e == '\0') {
                          func_0x03b38a70(PTR_DAT_087a6ec0);
                          cRam0000000008d6d55e = '\x01';
                        }
                        lVar34 = *(long *)puVar2;
                        if (*(int *)(lVar34 + 0xe4) == 0) {
                          func_0x03b38bec();
                          lVar34 = *(long *)puVar2;
                        }
                        puVar20 = puVar3;
                        if (**(long **)(lVar34 + 0xb8) != 0) {
                          plVar35 = *(long **)(**(long **)(lVar34 + 0xb8) + 0x10);
                          lVar29 = 0;
                          if (plVar35 != (long *)0x0) goto code_r0x03ecc350;
                        }
                      }
                    }
                  }
                }
              }
            }
          }
        }
      }
    }
  }
LAB_03ecc454:
  auVar49 = func_0x03b38d18();
  puVar42 = PTR_DAT_087949e8;
  puVar3 = PTR_DAT_087949e0;
  plVar26 = auVar49._0_8_;
  *(undefined **)(puVar10 + -0xc0) = puVar44;
  *(code **)(puVar10 + -0xb8) = il2cpp_Analytics__InAppPurchaseContentApplied;
  *(undefined **)(puVar10 + -0xb0) = puVar38;
  *(undefined **)(puVar10 + -0xa8) = puVar43;
  *(undefined8 *)(puVar10 + -0xa0) = 0x8d6d000;
  *(undefined **)(puVar10 + -0x98) = puVar2;
  *(long **)(puVar10 + -0x90) = plVar40;
  *(undefined **)(puVar10 + -0x88) = puVar20;
  *(long **)(puVar10 + -0x80) = plVar15;
  *(long *)(puVar10 + -0x78) = lVar29;
  *(ulong *)(puVar10 + -0x70) = (ulong)plVar23 & 0xffffffff;
  *(undefined8 *)(puVar10 + -0x68) = uVar46;
  auVar48._8_8_ = auVar49._8_8_;
  auVar48._0_8_ = 0x8d6d000;
  plVar35 = plVar39;
  plVar24 = plVar25;
  if ((bRam0000000008d6d44a & 1) == 0) {
    func_0x03b38a70(PTR_DAT_087a6ec0);
    func_0x03b38a70(PTR_DAT_08794a00);
    func_0x03b38a70(PTR_DAT_087949e0);
    func_0x03b38a70(PTR_DAT_087949e8);
    func_0x03b38a70(PTR_DAT_087a6f88);
    func_0x03b38a70(PTR_DAT_087a7078);
    func_0x03b38a70(PTR_DAT_087a6f90);
    func_0x03b38a70(PTR_DAT_087a6fe8);
    func_0x03b38a70(PTR_DAT_087a6fd8);
    bRam0000000008d6d44a = 1;
  }
  puVar20 = (undefined *)func_0x03b38d08(*(undefined8 *)puVar42);
  func_0x066f6910(puVar20,*(undefined8 *)puVar3);
  if ((plVar26 == (long *)0x0) ||
     (uVar46 = (**(code **)(*plVar26 + 0x168))(plVar26,*(undefined8 *)(*plVar26 + 0x170)),
     puVar7 = PTR_DAT_087a7078, puVar6 = PTR_DAT_087a6fe8, puVar5 = PTR_DAT_087a6fd8,
     puVar4 = PTR_DAT_087a6f90, puVar3 = PTR_DAT_087a6ec0, puVar2 = PTR_DAT_08794a00,
     puVar20 == (undefined *)0x0)) {
    func_0x03b38d18();
    puVar2 = PTR_DAT_087a6ec0;
    puVar9 = (undefined8 *)(puVar10 + -0xe0);
    *(code **)(puVar10 + -0xe0) = il2cpp_Analytics__InAppPurchaseRestored;
    *(long **)(puVar10 + -0xd0) = plVar39;
    *(ulong *)(puVar10 + -200) = (ulong)plVar25 & 0xffffffff;
    if ((bRam0000000008d6d44b & 1) == 0) {
      func_0x03b38a70(PTR_DAT_087a6ec0);
      func_0x03b38a70(PTR_DAT_087a7080);
      bRam0000000008d6d44b = 1;
    }
    puVar3 = PTR_DAT_087a7080;
    if (*(int *)(*(long *)puVar2 + 0xe4) == 0) {
      func_0x03b38bec();
    }
    plVar15 = *(long **)(puVar10 + -0xd0);
    uVar32 = *(ulong *)(puVar10 + -200);
    auVar49._8_8_ = 0;
    auVar49._0_8_ = *(ulong *)puVar3;
    plVar23 = (long *)0x0;
    puVar10 = puVar10 + -0xc0;
    pcVar45 = (code *)*puVar9;
    plVar40 = plVar26;
  }
  else {
    func_0x066f76a8(puVar20,*(undefined8 *)PTR_DAT_087a6f88,uVar46,*(undefined8 *)PTR_DAT_08794a00);
    func_0x066f76a8(puVar20,*(undefined8 *)puVar6,auVar49._8_8_,*(undefined8 *)puVar2);
    func_0x066f76a8(puVar20,*(undefined8 *)puVar4,plVar28,*(undefined8 *)puVar2);
    plVar35 = *(long **)puVar2;
    func_0x066f76a8(puVar20,*(undefined8 *)puVar5,plVar39);
    if (*(int *)(*(long *)puVar3 + 0xe4) == 0) {
      func_0x03b38bec();
    }
    auVar49._8_8_ = puVar20;
    auVar49._0_8_ = *(undefined8 *)puVar7;
    plVar23 = (long *)(ulong)((uint)plVar25 & 1);
    plVar15 = *(long **)(puVar10 + -0x70);
    uVar32 = *(ulong *)(puVar10 + -0x68);
    plVar28 = *(long **)(puVar10 + -0x78);
    plVar40 = (long *)(puVar10 + -0x90);
    puVar20 = *(undefined **)(puVar10 + -0x88);
    puVar42 = *(undefined **)(puVar10 + -0xa0);
    auVar48._8_8_ = *(undefined8 *)(puVar10 + -0x80);
    auVar48._0_8_ = *(undefined8 *)(puVar10 + -0x98);
    puVar38 = *(undefined **)(puVar10 + -0xb0);
    puVar43 = *(undefined **)(puVar10 + -0xa8);
    puVar44 = *(undefined **)(puVar10 + -0xc0);
    pcVar45 = *(code **)(puVar10 + -0xb8);
    puVar10 = puVar10 + -0x60;
    plVar40 = (long *)*plVar40;
  }
  goto code_r0x03ecbb44;
  while( true ) {
    uVar31 = uVar31 - 1;
    piVar33 = piVar33 + 4;
    if (uVar31 == 0) break;
LAB_07b19e1c:
    if (*(long *)(piVar33 + -2) == *(long *)PTR_DAT_08799b20) {
      puVar16 = (undefined8 *)(lVar29 + (long)(*piVar33 + 7) * 0x10 + 0x138);
      goto LAB_07b19e54;
    }
  }
LAB_07b19e34:
  puVar16 = (undefined8 *)func_0x03b70e70(plVar23,*(long *)PTR_DAT_08799b20,7);
LAB_07b19e54:
                    /* WARNING: Could not recover jumptable at 0x07b19e6c. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)*puVar16)(plVar23,0,uVar21,puVar16[1]);
  return;
  while( true ) {
    uVar31 = uVar31 - 1;
    piVar33 = piVar33 + 4;
    if (uVar31 == 0) break;
LAB_07b19f2c:
    if (*(long *)(piVar33 + -2) == *(long *)PTR_DAT_08799b20) {
      puVar16 = (undefined8 *)(lVar29 + (long)(*piVar33 + 8) * 0x10 + 0x138);
      goto LAB_07b19f64;
    }
  }
LAB_07b19f44:
  puVar16 = (undefined8 *)func_0x03b70e70(plVar23,*(long *)PTR_DAT_08799b20,8);
LAB_07b19f64:
                    /* WARNING: Could not recover jumptable at 0x07b19f84. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)*puVar16)(plVar23,0,auVar48._0_8_,auVar48._8_8_,puVar16[1]);
  return;
  while( true ) {
    uVar31 = uVar31 - 1;
    piVar33 = piVar33 + 4;
    if (uVar31 == 0) break;
LAB_07b1a044:
    if (*(long *)(piVar33 + -2) == *(long *)PTR_DAT_08799b20) {
      puVar16 = (undefined8 *)(lVar29 + (long)(*piVar33 + 0xe) * 0x10 + 0x138);
      goto LAB_07b1a07c;
    }
  }
LAB_07b1a05c:
  puVar16 = (undefined8 *)func_0x03b70e70(plVar23,*(long *)PTR_DAT_08799b20,0xe);
LAB_07b1a07c:
                    /* WARNING: Could not recover jumptable at 0x07b1a09c. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)*puVar16)(plVar23,0,auVar49._0_8_,auVar49._8_8_,puVar16[1]);
  return;
  while( true ) {
    uVar31 = uVar31 - 1;
    piVar33 = piVar33 + 4;
    if (uVar31 == 0) break;
LAB_07b1a160:
    if (*(long *)(piVar33 + -2) == *(long *)PTR_DAT_08799d60) {
      puVar16 = (undefined8 *)(lVar29 + (long)*piVar33 * 0x10 + 0x138);
      goto LAB_07b1a194;
    }
  }
LAB_07b1a178:
  puVar16 = (undefined8 *)func_0x03b70e70(plVar23,*(long *)PTR_DAT_08799d60,0);
LAB_07b1a194:
                    /* WARNING: Could not recover jumptable at 0x07b1a1b8. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)*puVar16)(plVar23,0,auVar48._0_8_,auVar48._8_8_,uVar27,puVar16[1]);
  return;
  while( true ) {
    uVar31 = uVar31 - 1;
    piVar33 = piVar33 + 4;
    if (uVar31 == 0) break;
LAB_07b1a278:
    if (*(long *)(piVar33 + -2) == *(long *)PTR_DAT_08799b20) {
      puVar16 = (undefined8 *)(lVar29 + (long)(*piVar33 + 8) * 0x10 + 0x138);
      goto LAB_07b1a2b0;
    }
  }
LAB_07b1a290:
  puVar16 = (undefined8 *)func_0x03b70e70(plVar23,*(long *)PTR_DAT_08799b20,8);
LAB_07b1a2b0:
                    /* WARNING: Could not recover jumptable at 0x07b1a2d0. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)*puVar16)(plVar23,2,auVar49._0_8_,auVar49._8_8_,puVar16[1]);
  return;
  while( true ) {
    uVar31 = uVar31 - 1;
    piVar33 = piVar33 + 4;
    if (uVar31 == 0) break;
LAB_07b1a390:
    if (*(long *)(piVar33 + -2) == *(long *)PTR_DAT_08799b20) {
      puVar16 = (undefined8 *)(lVar29 + (long)(*piVar33 + 0xe) * 0x10 + 0x138);
      goto LAB_07b1a3c8;
    }
  }
LAB_07b1a3a8:
  puVar16 = (undefined8 *)func_0x03b70e70(plVar23,*(long *)PTR_DAT_08799b20,0xe);
LAB_07b1a3c8:
                    /* WARNING: Could not recover jumptable at 0x07b1a3e8. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)*puVar16)(plVar23,2,auVar48._0_8_,auVar48._8_8_,puVar16[1]);
  return;
  while( true ) {
    uVar31 = uVar31 - 1;
    piVar33 = piVar33 + 4;
    if (uVar31 == 0) break;
LAB_07b1a4ac:
    if (*(long *)(piVar33 + -2) == *(long *)PTR_DAT_08799d60) {
      puVar16 = (undefined8 *)(lVar29 + (long)*piVar33 * 0x10 + 0x138);
      goto LAB_07b1a4e0;
    }
  }
LAB_07b1a4c4:
  puVar16 = (undefined8 *)func_0x03b70e70(plVar23,*(long *)PTR_DAT_08799d60,0);
LAB_07b1a4e0:
                    /* WARNING: Could not recover jumptable at 0x07b1a504. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)*puVar16)(plVar23,2,auVar49._0_8_,auVar49._8_8_,uVar46,puVar16[1]);
  return;
  while( true ) {
    uVar31 = uVar31 - 1;
    piVar33 = piVar33 + 4;
    if (uVar31 == 0) break;
LAB_07b1a5e4:
    if (*(long *)(piVar33 + -2) == *(long *)PTR_DAT_08799b20) {
      puVar16 = (undefined8 *)(lVar29 + (long)(*piVar33 + 7) * 0x10 + 0x138);
      goto LAB_07b1a61c;
    }
  }
LAB_07b1a5fc:
  puVar16 = (undefined8 *)func_0x03b70e70(plVar23,*(long *)PTR_DAT_08799b20,7);
LAB_07b1a61c:
                    /* WARNING: Could not recover jumptable at 0x07b1a634. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)*puVar16)(plVar23,1,uVar46,puVar16[1]);
  return;
  while( true ) {
    uVar31 = uVar31 - 1;
    piVar33 = piVar33 + 4;
    if (uVar31 == 0) break;
LAB_07b1a700:
    if (*(long *)(piVar33 + -2) == *(long *)PTR_DAT_08799b20) {
      puVar16 = (undefined8 *)(lVar29 + (long)(*piVar33 + 7) * 0x10 + 0x138);
      goto LAB_07b1a738;
    }
  }
LAB_07b1a718:
  puVar16 = (undefined8 *)func_0x03b70e70(plVar23,*(long *)PTR_DAT_08799b20,7);
LAB_07b1a738:
                    /* WARNING: Could not recover jumptable at 0x07b1a750. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)*puVar16)(plVar23,1,auVar48._8_8_,puVar16[1]);
  return;
  while( true ) {
    uVar31 = uVar31 - 1;
    piVar33 = piVar33 + 4;
    if (uVar31 == 0) break;
LAB_07b1a828:
    if (*(long *)(piVar33 + -2) == *(long *)PTR_DAT_08799b20) {
      puVar16 = (undefined8 *)(lVar29 + (long)(*piVar33 + 0xe) * 0x10 + 0x138);
      goto LAB_07b1a860;
    }
  }
LAB_07b1a840:
  puVar16 = (undefined8 *)func_0x03b70e70(plVar23,*(long *)PTR_DAT_08799b20,0xe);
LAB_07b1a860:
                    /* WARNING: Could not recover jumptable at 0x07b1a880. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)*puVar16)(plVar23,1,auVar49._8_8_,uVar41,puVar16[1]);
  return;
  while( true ) {
    uVar31 = uVar31 - 1;
    piVar33 = piVar33 + 4;
    if (uVar31 == 0) break;
LAB_07b1a938:
    if (*(long *)(piVar33 + -2) == *(long *)PTR_DAT_08799b20) {
      puVar16 = (undefined8 *)(lVar29 + (long)(*piVar33 + 7) * 0x10 + 0x138);
      goto LAB_07b1a970;
    }
  }
LAB_07b1a950:
  puVar16 = (undefined8 *)func_0x03b70e70(plVar23,*(long *)PTR_DAT_08799b20,7);
LAB_07b1a970:
                    /* WARNING: Could not recover jumptable at 0x07b1a988. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)*puVar16)(plVar23,1,uVar46,puVar16[1]);
  return;
  while( true ) {
    uVar31 = uVar31 - 1;
    piVar33 = piVar33 + 4;
    if (uVar31 == 0) break;
LAB_07b1aa48:
    if (*(long *)(piVar33 + -2) == *(long *)PTR_DAT_08799b20) {
      puVar16 = (undefined8 *)(lVar29 + (long)(*piVar33 + 0xe) * 0x10 + 0x138);
      goto LAB_07b1aa80;
    }
  }
LAB_07b1aa60:
  puVar16 = (undefined8 *)func_0x03b70e70(plVar23,*(long *)PTR_DAT_08799b20,0xe);
LAB_07b1aa80:
                    /* WARNING: Could not recover jumptable at 0x07b1aaa0. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)*puVar16)(plVar23,1,auVar48._0_8_,auVar48._8_8_,puVar16[1]);
  return;
code_r0x03ecc350:
  lVar29 = *plVar35;
  uVar31 = (ulong)*(ushort *)(lVar29 + 0x12e);
  if (uVar31 != 0) {
    piVar33 = (int *)(*(long *)(lVar29 + 0xb0) + 8);
    do {
      if (*(long *)(piVar33 + -2) == *(long *)puVar42) {
        puVar16 = (undefined8 *)(lVar29 + (long)(*piVar33 + 8) * 0x10 + 0x138);
        goto LAB_03ecc3a0;
      }
      uVar31 = uVar31 - 1;
      piVar33 = piVar33 + 4;
    } while (uVar31 != 0);
  }
  puVar16 = (undefined8 *)func_0x03b70e70(plVar35,*(long *)puVar42,8);
LAB_03ecc3a0:
  uVar31 = (*(code *)*puVar16)(plVar35,puVar16[1]);
  if ((uVar31 & 1) != 0) {
    lVar29 = *(long *)puVar2;
    if (*(int *)(lVar29 + 0xe4) == 0) {
      func_0x03b38bec();
      lVar29 = *(long *)puVar2;
    }
    func_0x066f76a8(plVar15,*(undefined8 *)PTR_DAT_087a7058,
                    *(undefined8 *)(*(long *)(lVar29 + 0xb8) + 8),*(undefined8 *)puVar3);
  }
  if (((ulong)plVar23 & 1) == 0) {
    if (*(int *)(*(long *)PTR_DAT_087a6ff8 + 0xe4) == 0) {
      func_0x03b38bec();
    }
    func_0x045176a0(plVar15,0);
  }
  if (*(int *)(*(long *)puVar2 + 0xe4) == 0) {
    func_0x03b38bec();
  }
  il2cpp_Analytics__AdjustDebugEvent
            (*(undefined8 *)PTR_DAT_087a7040,uVar46,(uint)plVar23 & 1,plVar15);
  return;
}


