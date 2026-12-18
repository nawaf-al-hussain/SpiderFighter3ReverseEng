// Analytics::SendInAppEvent
// ELF VA: 0x3dcaae4  (Ghidra address 0x3ecaae4, image base 0x100000)
// exported by scripts/ghidra/ExportGameplayDecomp.java (Ghidra headless)

void il2cpp_Analytics__SendInAppEvent
               (long param_1,long *param_2,long *param_3,long *param_4,long *param_5,ulong param_6)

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
  undefined8 *puVar15;
  long *plVar16;
  long *plVar17;
  long *plVar18;
  undefined *puVar19;
  long lVar20;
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
  long lVar29;
  ulong uVar30;
  ulong uVar31;
  int *piVar32;
  undefined *unaff_x19;
  long unaff_x20;
  long *plVar33;
  long *plVar34;
  long *unaff_x21;
  long unaff_x22;
  undefined8 unaff_x23;
  long *plVar35;
  long *unaff_x24;
  long unaff_x25;
  long *plVar36;
  ulong unaff_x26;
  undefined8 uVar37;
  undefined *puVar38;
  long *unaff_x27;
  undefined *puVar39;
  undefined *unaff_x28;
  undefined *puVar40;
  undefined *unaff_x29;
  undefined *puVar41;
  code *unaff_x30;
  code *pcVar42;
  undefined8 uVar43;
  undefined8 extraout_d0;
  undefined8 extraout_d0_00;
  undefined8 unaff_d8;
  undefined1 auVar44 [12];
  undefined1 auVar45 [16];
  undefined1 auVar46 [16];
  byte abStack_1f4 [292];
  undefined8 uStack_c8;
  
  plVar23 = param_3;
  plVar28 = param_4;
  if ((bRam0000000008d6d448 & 1) == 0) {
    func_0x03b38a70(PTR_DAT_087a6ec0);
    func_0x03b38a70(PTR_DAT_0879ad88);
    func_0x03b38a70(PTR_DAT_087a6f48);
    func_0x03b38a70(PTR_DAT_087a6f50);
    bRam0000000008d6d448 = 1;
  }
  if ((param_1 == 0) || (plVar35 = *(long **)(param_1 + 0x10), plVar35 == (long *)0x0)) {
LAB_03ecacd4:
    unaff_x21 = (long *)func_0x03b38d18();
    unaff_x27 = (long *)PTR_DAT_087a6ec0;
    unaff_x24 = (long *)PTR_DAT_087949e8;
    puVar40 = PTR_DAT_087949e0;
    pbVar8 = abStack_1f4 + 0x124;
    unaff_x19 = (undefined *)((ulong)plVar23 & 0xffffffff);
    plVar24 = plVar23;
    param_2 = plVar28;
    param_3 = param_5;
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
      param_2 = plVar28;
      param_3 = param_5;
    }
    unaff_x22 = func_0x03b38d08(*unaff_x24);
    func_0x066f6910(unaff_x22,*(undefined8 *)puVar40);
    if (*(int *)(*unaff_x27 + 0xe4) == 0) {
      func_0x03b38bec();
    }
    unaff_x23 = 0x8d6d000;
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
      unaff_x23 = 0;
      if (plVar28 == (long *)0x0) goto LAB_03ecb060;
      lVar29 = *plVar28;
      uVar30 = (ulong)*(ushort *)(lVar29 + 0x12e);
      if (uVar30 != 0) {
        piVar32 = (int *)(*(long *)(lVar29 + 0xb0) + 8);
        do {
          if (*(long *)(piVar32 + -2) == *(long *)PTR_DAT_087a6f58) {
            puVar15 = (undefined8 *)(lVar29 + (long)*piVar32 * 0x10 + 0x138);
            goto LAB_03ecae5c;
          }
          uVar30 = uVar30 - 1;
          piVar32 = piVar32 + 4;
        } while (uVar30 != 0);
      }
      plVar24 = (long *)0x0;
      puVar15 = (undefined8 *)func_0x03b70e70(plVar28);
LAB_03ecae5c:
      unaff_x28 = PTR_DAT_0879fbc0;
      uVar30 = (*(code *)*puVar15)(plVar28,puVar15[1]);
      if ((uVar30 & 1) == 0) {
LAB_03ecaf7c:
        lVar29 = *(long *)unaff_x28;
        if (*(int *)(lVar29 + 0xe4) == 0) {
          func_0x03b38bec();
          lVar29 = *(long *)unaff_x28;
        }
        unaff_x23 = *(undefined8 *)(*(long *)(lVar29 + 0xb8) + 0x2a0);
        uStack_c8 = extraout_d0;
        uVar43 = func_0x03b38bf4(*(undefined8 *)(PTR_DAT_08794570 + 0x80),&uStack_c8);
        puVar40 = PTR_DAT_08794a00;
        if (unaff_x22 != 0) {
          func_0x066f76a8(unaff_x22,unaff_x23,uVar43,*(undefined8 *)PTR_DAT_08794a00);
          param_2 = *(long **)puVar40;
          plVar24 = unaff_x21;
          func_0x066f76a8(unaff_x22,*(undefined8 *)(*(long *)(*(long *)unaff_x28 + 0xb8) + 0x1a0));
          unaff_x24 = (long *)puVar40;
          if ((extraout_x1 != 0) && (*(long *)(extraout_x1 + 0x10) != 0)) {
            func_0x066f76a8(unaff_x22,*(undefined8 *)PTR_DAT_087a6f60,
                            *(undefined8 *)(*(long *)(extraout_x1 + 0x10) + 0x10),
                            *(undefined8 *)puVar40);
            uVar43 = *(undefined8 *)(*(long *)(*(long *)unaff_x28 + 0xb8) + 0x80);
            if (*(int *)(*unaff_x27 + 0xe4) == 0) {
              func_0x03b38bec();
            }
            il2cpp_Analytics__SendFirebaseEvent(uVar43,(uint)plVar23 & 1,unaff_x22);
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
      unaff_x23 = *(undefined8 *)(*(long *)(lVar29 + 0xb8) + 0x80);
      unaff_x24 = (long *)func_0x03b38b5c(*(undefined8 *)PTR_DAT_0879fbc8,2);
      unaff_x29 = PTR_DAT_0879fbd0;
      unaff_x26 = *(ulong *)(*(long *)(*(long *)unaff_x28 + 0xb8) + 0x2a0);
      unaff_x25 = func_0x03b38d08(*(undefined8 *)PTR_DAT_0879fbd0);
      plVar24 = (long *)0x0;
      func_0x03ea4748(extraout_d0,unaff_x25,unaff_x26);
      if (unaff_x24 == (long *)0x0) goto LAB_03ecb060;
      if ((unaff_x25 == 0) ||
         (lVar29 = func_0x03b38bf0(unaff_x25,*(undefined8 *)(*unaff_x24 + 0x40)), lVar29 != 0)) {
        if ((int)unaff_x24[3] != 0) {
          unaff_x24[4] = unaff_x25;
          func_0x03b38a1c(unaff_x24 + 4,unaff_x25);
          unaff_x26 = *(ulong *)(*(long *)(*(long *)unaff_x28 + 0xb8) + 0x1a0);
          unaff_x25 = func_0x03b38d08(*(undefined8 *)unaff_x29);
          param_2 = (long *)0x0;
          plVar24 = unaff_x21;
          func_0x03ea469c(unaff_x25,unaff_x26);
          if ((unaff_x25 != 0) &&
             (lVar29 = func_0x03b38bf0(unaff_x25,*(undefined8 *)(*unaff_x24 + 0x40)), lVar29 == 0))
          goto LAB_03ecb068;
          if ((*(uint *)(unaff_x24 + 3) & 0xfffffffe) != 0) {
            unaff_x24[5] = unaff_x25;
            func_0x03b38a1c(unaff_x24 + 5,unaff_x25);
            plVar24 = (long *)0x0;
            func_0x03ea30f4(unaff_x23,unaff_x24);
            goto LAB_03ecaf7c;
          }
        }
        goto LAB_03ecb064;
      }
    }
LAB_03ecb068:
    uVar43 = func_0x03b38d3c();
    unaff_x30 = il2cpp_Analytics__AdjustInAppEvent;
    plVar23 = (long *)func_0x03b38bdc(uVar43,0);
    plVar35 = extraout_x1_00;
    unaff_x20 = extraout_x1;
    uVar43 = extraout_d0_00;
    unaff_d8 = extraout_d0;
  }
  else {
    lVar29 = *plVar35;
    uVar30 = (ulong)*(ushort *)(lVar29 + 0x12e);
    if (uVar30 != 0) {
      piVar32 = (int *)(*(long *)(lVar29 + 0xb0) + 8);
      do {
        if (*(long *)(piVar32 + -2) == *(long *)PTR_DAT_087a6f48) {
          puVar15 = (undefined8 *)(lVar29 + (long)*piVar32 * 0x10 + 0x138);
          goto LAB_03ecabb0;
        }
        uVar30 = uVar30 - 1;
        piVar32 = piVar32 + 4;
      } while (uVar30 != 0);
    }
    plVar23 = (long *)0x0;
    puVar15 = (undefined8 *)func_0x03b70e70(plVar35);
LAB_03ecabb0:
    plVar35 = (long *)(*(code *)*puVar15)(plVar35,puVar15[1]);
    if (plVar35 == (long *)0x0) goto LAB_03ecacd4;
    lVar29 = *plVar35;
    uVar30 = (ulong)*(ushort *)(lVar29 + 0x12e);
    if (uVar30 != 0) {
      piVar32 = (int *)(*(long *)(lVar29 + 0xb0) + 8);
      do {
        if (*(long *)(piVar32 + -2) == *(long *)PTR_DAT_087a6f50) {
          puVar15 = (undefined8 *)(lVar29 + (long)*piVar32 * 0x10 + 0x138);
          goto LAB_03ecac18;
        }
        uVar30 = uVar30 - 1;
        piVar32 = piVar32 + 4;
      } while (uVar30 != 0);
    }
    puVar15 = (undefined8 *)func_0x03b70e70(plVar35,*(long *)PTR_DAT_087a6f50,0);
LAB_03ecac18:
    plVar23 = (long *)puVar15[1];
    lVar29 = (*(code *)*puVar15)(plVar35,0);
    puVar40 = PTR_DAT_087a6ec0;
    if (((lVar29 == 0) || (plVar35 = *(long **)(lVar29 + 0x10), plVar35 == (long *)0x0)) ||
       (lVar29 = plVar35[3], lVar29 == 0)) goto LAB_03ecacd4;
    uVar37 = *(undefined8 *)(lVar29 + 0x38);
    plVar23 = *(long **)(lVar29 + 0x28);
    uVar43 = *(undefined8 *)(lVar29 + 0x30);
    if (*(int *)(*(long *)PTR_DAT_0879ad88 + 0xe4) == 0) {
      func_0x03b38bec();
    }
    uVar43 = func_0x081d6598(uVar43,uVar37,0);
    if (*(int *)(*(long *)puVar40 + 0xe4) == 0) {
      func_0x03b38bec();
    }
    il2cpp_Analytics__FirebaseInAppEvent(uVar43,plVar23,plVar35,(uint)param_4 & 1);
    plVar24 = *(long **)(param_1 + 0x18);
    param_6 = (ulong)((uint)param_4 & 1);
    pbVar8 = (byte *)register0x00000008;
  }
  *(undefined8 *)(pbVar8 + -0x70) = unaff_d8;
  *(undefined **)(pbVar8 + -0x60) = unaff_x29;
  *(code **)(pbVar8 + -0x58) = unaff_x30;
  *(undefined **)(pbVar8 + -0x50) = unaff_x28;
  *(long **)(pbVar8 + -0x48) = unaff_x27;
  *(ulong *)(pbVar8 + -0x40) = unaff_x26;
  *(long *)(pbVar8 + -0x38) = unaff_x25;
  *(long **)(pbVar8 + -0x30) = unaff_x24;
  *(undefined8 *)(pbVar8 + -0x28) = unaff_x23;
  *(long *)(pbVar8 + -0x20) = unaff_x22;
  *(long **)(pbVar8 + -0x18) = unaff_x21;
  *(long *)(pbVar8 + -0x10) = unaff_x20;
  *(undefined **)(pbVar8 + -8) = unaff_x19;
  puVar40 = (undefined *)tpidr_el0;
  plVar36 = (long *)0x8d6d000;
  puVar41 = (undefined *)(param_6 & 0xffffffff);
  *(undefined8 *)(pbVar8 + -0x78) = *(undefined8 *)(puVar40 + 0x28);
  plVar25 = plVar24;
  plVar26 = param_2;
  plVar28 = param_3;
  uVar30 = param_6;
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
  plVar18 = (long *)PTR_DAT_087a6ec0;
  *(undefined8 *)(pbVar8 + -0x90) = 0;
  *(undefined8 *)(pbVar8 + -0xa8) = 0;
  *(undefined8 *)(pbVar8 + -0xb0) = 0;
  *(undefined8 *)(pbVar8 + -0x98) = 0;
  *(undefined8 *)(pbVar8 + -0xa0) = 0;
  plVar34 = plVar35;
  if ((plVar35 == (long *)0x0) || (plVar35[2] == 0)) goto LAB_03ecb86c;
  if (*(int *)(plVar35[2] + 0x20) == 2) {
    if (plVar24 == (long *)0x0) {
LAB_03ecb86c:
      plVar33 = plVar34;
      plVar18 = unaff_x27;
      if (*(long *)(puVar40 + 0x28) != *(long *)(pbVar8 + -0x78)) goto LAB_03ecb93c;
      func_0x03b38d18();
      plVar17 = param_3;
LAB_03ecb880:
      param_3 = plVar17;
      if (*(long *)(puVar40 + 0x28) != *(long *)(pbVar8 + -0x78)) goto LAB_03ecb93c;
      func_0x03b39098();
LAB_03ecb894:
      param_3 = plVar17;
      if (*(long *)(puVar40 + 0x28) != *(long *)(pbVar8 + -0x78)) goto LAB_03ecb93c;
      func_0x03b39098(plVar17);
LAB_03ecb8ac:
      if (*(long *)(puVar40 + 0x28) != *(long *)(pbVar8 + -0x78)) goto LAB_03ecb93c;
      auVar44 = func_0x03b39098(plVar24);
      plVar24 = auVar44._0_8_;
      if (auVar44._8_4_ == 1) {
        puVar15 = (undefined8 *)func_0x0825eb20(plVar24);
        plVar24 = (long *)*puVar15;
        *(long **)(pbVar8 + -0x88) = plVar24;
        func_0x0825eb30();
        func_0x06952088(*(undefined8 *)(pbVar8 + -0x80),*(undefined8 *)PTR_DAT_08794b80);
        plVar16 = param_2;
        puVar38 = puVar41;
        if (plVar24 == (long *)0x0) goto LAB_03ecb7f4;
        if (*(long *)(puVar40 + 0x28) != *(long *)(pbVar8 + -0x78)) goto LAB_03ecb93c;
        plVar24 = (long *)func_0x03b38d10(plVar24);
      }
      func_0x03690794(pbVar8 + -0x88);
      if (*(long *)(puVar40 + 0x28) == *(long *)(pbVar8 + -0x78)) {
        func_0x03c2743c(plVar24);
      }
      goto LAB_03ecb93c;
    }
    lVar29 = *plVar24;
    uVar31 = (ulong)*(ushort *)(lVar29 + 0x12e);
    if (uVar31 != 0) {
      piVar32 = (int *)(*(long *)(lVar29 + 0xb0) + 8);
      do {
        if (*(long *)(piVar32 + -2) == *(long *)PTR_DAT_087a6f80) {
          puVar15 = (undefined8 *)(lVar29 + (long)(*piVar32 + 2) * 0x10 + 0x138);
          goto LAB_03ecb33c;
        }
        uVar31 = uVar31 - 1;
        piVar32 = piVar32 + 4;
      } while (uVar31 != 0);
    }
    plVar25 = (long *)0x2;
    puVar15 = (undefined8 *)func_0x03b70e70(plVar24);
LAB_03ecb33c:
    uVar43 = (*(code *)*puVar15)(plVar24,puVar15[1]);
    plVar16 = (long *)func_0x077a217c(uVar43,0);
    puVar38 = PTR_DAT_08799da8;
    puVar39 = PTR_DAT_087949e8;
    if (plVar16 == (long *)0x0) goto LAB_03ecb86c;
    *(int *)(pbVar8 + -0xbc) = (int)param_6;
    bVar1 = *(byte *)(*(long *)PTR_DAT_087949e8 + 0x130);
    unaff_x19 = puVar39;
    plVar33 = plVar35;
    plVar17 = param_3;
    plVar18 = unaff_x27;
    if ((*(byte *)(*plVar16 + 0x130) < bVar1) ||
       (*(long *)(*(long *)(*plVar16 + 200) + (ulong)bVar1 * 8 + -8) != *(long *)PTR_DAT_087949e8))
    goto LAB_03ecb880;
    plVar25 = *(long **)PTR_DAT_08799da8;
    plVar16 = (long *)func_0x066f7628(plVar16,*(undefined8 *)PTR_DAT_087a6fb0);
    plVar36 = (long *)PTR_DAT_08794570;
    puVar41 = puVar38;
    if ((plVar16 != (long *)0x0) && (*plVar16 != *(long *)(PTR_DAT_08794570 + 0x90)))
    goto LAB_03ecb880;
    plVar17 = (long *)func_0x077a217c(plVar16,0);
    if (plVar17 == (long *)0x0) goto LAB_03ecb86c;
    bVar1 = *(byte *)(*(long *)puVar39 + 0x130);
    if ((*(byte *)(*plVar17 + 0x130) < bVar1) ||
       (*(long *)(*(long *)(*plVar17 + 200) + (ulong)bVar1 * 8 + -8) != *(long *)puVar39))
    goto LAB_03ecb894;
    plVar25 = *(long **)puVar38;
    plVar16 = (long *)func_0x066f7628(plVar17,*(undefined8 *)PTR_DAT_087a6fa8);
    if ((plVar16 != (long *)0x0) && (*plVar16 != *(long *)((long)plVar36 + 0x90)))
    goto LAB_03ecb880;
    plVar24 = (long *)func_0x077a217c(plVar16,0);
    param_3 = plVar17;
    if (plVar24 != (long *)0x0) {
      bVar1 = *(byte *)(*(long *)puVar39 + 0x130);
      if ((bVar1 <= *(byte *)(*plVar24 + 0x130)) &&
         (*(long *)(*(long *)(*plVar24 + 200) + (ulong)bVar1 * 8 + -8) == *(long *)puVar39))
      goto LAB_03ecb468;
      goto LAB_03ecb8ac;
    }
LAB_03ecb468:
    lVar29 = plVar35[3];
    if (lVar29 == 0) goto LAB_03ecb86c;
    param_2 = *(long **)(lVar29 + 0x30);
    plVar23 = *(long **)(lVar29 + 0x38);
    *(undefined8 *)(pbVar8 + -0x88) = 0;
    *(undefined8 *)(pbVar8 + -0x80) = 0;
    func_0x081d270c(pbVar8 + -0x88,1000000,0);
    if (*(int *)(*(long *)PTR_DAT_0879ad88 + 0xe4) == 0) {
      func_0x03b38bec();
    }
    plVar26 = *(long **)(pbVar8 + -0x80);
    plVar28 = (long *)0x0;
    auVar45 = func_0x081d7340(param_2,plVar23,*(undefined8 *)(pbVar8 + -0x88));
    uVar43 = func_0x081d6fd0(auVar45._0_8_,auVar45._8_8_,0);
    uVar37 = *(undefined8 *)((long)plVar36 + 0x68);
    *(undefined8 *)(pbVar8 + -0xb8) = uVar43;
    uVar43 = func_0x03b38bf4(uVar37,pbVar8 + -0xb8);
    unaff_x19 = PTR_DAT_0879fbd8;
    plVar25 = (long *)0x0;
    plVar16 = (long *)func_0x07feb4dc(*(undefined8 *)PTR_DAT_0879fbd8,uVar43);
    if (((plVar35[3] == 0) || (plVar35[2] == 0)) || (plVar24 == (long *)0x0)) goto LAB_03ecb86c;
    plVar33 = *(long **)(plVar35[3] + 0x28);
    plVar23 = *(long **)(plVar35[2] + 0x18);
    uVar43 = func_0x066f7628(plVar24,*(undefined8 *)PTR_DAT_087a6f98,*(undefined8 *)puVar38);
    plVar36 = (long *)func_0x07feb4dc(*(undefined8 *)unaff_x19,uVar43,0);
    uVar43 = func_0x066f7628(plVar17,*(undefined8 *)PTR_DAT_087a6fd0,*(undefined8 *)puVar38);
    unaff_x26 = func_0x07feb4dc(*(undefined8 *)unaff_x19,uVar43,0);
    uVar43 = func_0x066f7628(plVar24,*(undefined8 *)PTR_DAT_087a6fa0,*(undefined8 *)puVar38);
    plVar18 = (long *)func_0x07feb4dc(*(undefined8 *)unaff_x19,uVar43,0);
    param_3 = (long *)func_0x03b38d08(*(undefined8 *)PTR_DAT_087a6f70);
    plVar26 = plVar23;
    plVar28 = plVar36;
    uVar30 = unaff_x26;
    func_0x03c3ea90(param_3,plVar16,plVar33);
    uVar43 = func_0x066f7628(plVar24,*(undefined8 *)PTR_DAT_087a6fb8,*(undefined8 *)puVar38);
    plVar25 = (long *)0x0;
    lVar29 = func_0x07feb4dc(*(undefined8 *)unaff_x19,uVar43);
    plVar34 = plVar33;
    param_2 = plVar16;
    unaff_x27 = plVar18;
    if (param_3 == (long *)0x0) goto LAB_03ecb86c;
    param_3[10] = lVar29;
    func_0x03b38a1c();
    if ((*(uint *)(pbVar8 + -0xbc) & 1) == 0) {
      func_0x03c31384(param_3,0);
    }
  }
  else {
    if (*(int *)(*(long *)PTR_DAT_087a6ec0 + 0xe4) == 0) {
      func_0x03b38bec();
    }
    unaff_x19 = (undefined *)0x8d6d000;
    if (cRam0000000008d6d55e == '\0') {
      func_0x03b38a70(PTR_DAT_087a6ec0);
      cRam0000000008d6d55e = '\x01';
    }
    lVar29 = *plVar18;
    if (*(int *)(lVar29 + 0xe4) == 0) {
      func_0x03b38bec();
      lVar29 = *plVar18;
    }
    unaff_x27 = plVar18;
    if (**(long **)(lVar29 + 0xb8) == 0) goto LAB_03ecb86c;
    plVar33 = *(long **)(**(long **)(lVar29 + 0xb8) + 0x20);
    plVar36 = (long *)0x0;
    if (plVar33 == (long *)0x0) goto LAB_03ecb86c;
    lVar29 = *plVar33;
    uVar31 = (ulong)*(ushort *)(lVar29 + 0x12e);
    if (uVar31 != 0) {
      piVar32 = (int *)(*(long *)(lVar29 + 0xb0) + 8);
      do {
        if (*(long *)(piVar32 + -2) == *(long *)PTR_DAT_087a6f78) {
          puVar15 = (undefined8 *)(lVar29 + (long)(*piVar32 + 1) * 0x10 + 0x138);
          goto LAB_03ecb640;
        }
        uVar31 = uVar31 - 1;
        piVar32 = piVar32 + 4;
      } while (uVar31 != 0);
    }
    puVar15 = (undefined8 *)func_0x03b70e70(plVar33,*(long *)PTR_DAT_087a6f78,1);
LAB_03ecb640:
    unaff_x26 = (*(code *)*puVar15)(plVar33,puVar15[1]);
    plVar36 = (long *)func_0x03b38d08(*(undefined8 *)PTR_DAT_087a6f68);
    plVar25 = (long *)0x0;
    func_0x03c3daf0(plVar36,unaff_x26);
    if (plVar36 == (long *)0x0) goto LAB_03ecb86c;
    plVar25 = (long *)0x0;
    func_0x03c3db20(uVar43,plVar36,plVar23);
    if (plVar24 == (long *)0x0) goto LAB_03ecb86c;
    lVar29 = *plVar24;
    uVar31 = (ulong)*(ushort *)(lVar29 + 0x12e);
    if (uVar31 != 0) {
      piVar32 = (int *)(*(long *)(lVar29 + 0xb0) + 8);
      do {
        if (*(long *)(piVar32 + -2) == *(long *)PTR_DAT_087a6f80) {
          puVar15 = (undefined8 *)(lVar29 + (long)(*piVar32 + 3) * 0x10 + 0x138);
          goto LAB_03ecb6e8;
        }
        uVar31 = uVar31 - 1;
        piVar32 = piVar32 + 4;
      } while (uVar31 != 0);
    }
    plVar25 = (long *)0x3;
    puVar15 = (undefined8 *)func_0x03b70e70(plVar24);
LAB_03ecb6e8:
    lVar29 = (*(code *)*puVar15)(plVar24,puVar15[1]);
    plVar36[0xb] = lVar29;
    func_0x03b38a1c();
    plVar33 = (long *)il2cpp_Analytics__CreateAdjustProductEventData(0);
    puVar38 = PTR_DAT_08794a00;
    if ((plVar35[2] == 0) || (plVar34 = plVar33, plVar33 == (long *)0x0)) goto LAB_03ecb86c;
    func_0x066f76a8(plVar33,*(undefined8 *)PTR_DAT_087a6f88,*(undefined8 *)(plVar35[2] + 0x18),
                    *(undefined8 *)PTR_DAT_08794a00);
    func_0x066f76a8(plVar33,*(undefined8 *)PTR_DAT_087a6f90,param_2,*(undefined8 *)puVar38);
    func_0x066f76a8(plVar33,*(undefined8 *)PTR_DAT_087a6fd8,param_3,*(undefined8 *)puVar38);
    plVar24 = (long *)(pbVar8 + -0xb0);
    func_0x066f7adc(pbVar8 + -0xb0,plVar33,*(undefined8 *)PTR_DAT_08794b78);
    param_3 = (long *)PTR_DAT_0879fbd8;
    unaff_x19 = PTR_DAT_08794b88;
    *(undefined8 *)(pbVar8 + -0x88) = 0;
    *(long **)(pbVar8 + -0x80) = plVar24;
    while (uVar31 = func_0x06951f68(pbVar8 + -0xb0,*(undefined8 *)unaff_x19), (uVar31 & 1) != 0) {
      plVar24 = *(long **)(pbVar8 + -0xa0);
      uVar43 = func_0x07feb4dc(*param_3,*(undefined8 *)(pbVar8 + -0x98),0);
      func_0x03c3dbac(plVar36,plVar24,uVar43,0);
    }
    func_0x06952088(pbVar8 + -0xb0,*(undefined8 *)PTR_DAT_08794b80);
    plVar16 = param_2;
    puVar38 = puVar41;
LAB_03ecb7f4:
    if (((ulong)puVar38 & 1) == 0) {
      func_0x03c2e030(plVar36,0);
    }
    if (*(int *)(*plVar18 + 0xe4) == 0) {
      func_0x03b38bec();
    }
    plVar25 = (long *)(ulong)((uint)puVar38 & 1);
    plVar26 = plVar33;
    il2cpp_Analytics__AdjustDebugEvent
              (*(undefined8 *)PTR_DAT_087a6fc0,*(undefined8 *)PTR_DAT_087a6fc8);
  }
  param_2 = plVar16;
  puVar41 = puVar38;
  if (*(long *)(puVar40 + 0x28) == *(long *)(pbVar8 + -0x78)) {
    return;
  }
LAB_03ecb93c:
  func_0x0825ec60();
  auVar45 = func_0x03690690();
  puVar39 = PTR_DAT_087949e8;
  puVar2 = PTR_DAT_087949e0;
  plVar34 = auVar45._0_8_;
  *(undefined **)(pbVar8 + -0x120) = puVar41;
  *(code **)(pbVar8 + -0x118) = il2cpp_Analytics__InAppPurchaseProcessed;
  *(undefined **)(pbVar8 + -0x110) = puVar40;
  *(long **)(pbVar8 + -0x108) = plVar18;
  *(ulong *)(pbVar8 + -0x100) = unaff_x26;
  *(long **)(pbVar8 + -0xf8) = plVar36;
  *(long **)(pbVar8 + -0xf0) = plVar23;
  *(long **)(pbVar8 + -0xe8) = param_2;
  *(long **)(pbVar8 + -0xe0) = param_3;
  *(long **)(pbVar8 + -0xd8) = plVar24;
  *(long **)(pbVar8 + -0xd0) = plVar33;
  *(undefined **)(pbVar8 + -200) = unaff_x19;
  puVar38 = (undefined *)0x8d6d000;
  uVar31 = uVar30 & 0xffffffff;
  plVar23 = plVar25;
  plVar35 = plVar26;
  plVar24 = plVar28;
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
  puVar19 = (undefined *)func_0x03b38d08(*(undefined8 *)puVar39);
  func_0x066f6910(puVar19,*(undefined8 *)puVar2);
  if ((plVar34 != (long *)0x0) &&
     (uVar43 = (**(code **)(*plVar34 + 0x168))(plVar34,*(undefined8 *)(*plVar34 + 0x170)),
     puVar6 = PTR_DAT_087a6fe8, puVar5 = PTR_DAT_087a6fe0, puVar4 = PTR_DAT_087a6fd8,
     puVar3 = PTR_DAT_087a6f90, puVar2 = PTR_DAT_08794a00, puVar19 != (undefined *)0x0)) {
    func_0x066f76a8(puVar19,*(undefined8 *)PTR_DAT_087a6f88,uVar43,*(undefined8 *)PTR_DAT_08794a00);
    func_0x066f76a8(puVar19,*(undefined8 *)puVar6,auVar45._8_8_,*(undefined8 *)puVar2);
    pbVar8[-0x124] = (byte)plVar25 & 1;
    uVar43 = func_0x03b38bf4(*(undefined8 *)(PTR_DAT_08794570 + 0x28),pbVar8 + -0x124);
    func_0x066f76a8(puVar19,*(undefined8 *)puVar5,uVar43,*(undefined8 *)puVar2);
    func_0x066f76a8(puVar19,*(undefined8 *)puVar3,plVar26,*(undefined8 *)puVar2);
    func_0x066f76a8(puVar19,*(undefined8 *)puVar4,plVar28,*(undefined8 *)puVar2);
    if (*(int *)(*(long *)PTR_DAT_087a6ec0 + 0xe4) == 0) {
      func_0x03b38bec();
    }
    il2cpp_Analytics__AdjustProductEvent(*(undefined8 *)PTR_DAT_087a6ff0,puVar19,(uint)uVar30 & 1);
    return;
  }
  pcVar42 = il2cpp_Analytics__AdjustProductEvent;
  auVar46 = func_0x03b38d18();
  puVar10 = pbVar8 + -0x130;
  plVar36 = (long *)((ulong)plVar25 & 0xffffffff);
code_r0x03ecbb44:
  puVar2 = PTR_DAT_087a6ec0;
  lVar29 = auVar46._8_8_;
  uVar43 = auVar46._0_8_;
  *(code **)(puVar10 + -0x60) = pcVar42;
  *(undefined **)(puVar10 + -0x50) = puVar40;
  *(undefined **)(puVar10 + -0x48) = puVar39;
  *(undefined **)(puVar10 + -0x40) = puVar38;
  *(long *)(puVar10 + -0x38) = auVar45._0_8_;
  *(long **)(puVar10 + -0x30) = plVar36;
  *(undefined **)(puVar10 + -0x28) = puVar19;
  *(long *)(puVar10 + -0x20) = auVar45._8_8_;
  *(long **)(puVar10 + -0x18) = plVar26;
  *(long **)(puVar10 + -0x10) = plVar28;
  *(ulong *)(puVar10 + -8) = uVar31;
  plVar28 = (long *)0x8d6d000;
  plVar26 = plVar23;
  plVar25 = plVar35;
  plVar18 = plVar24;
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
    plVar25 = plVar35;
    plVar18 = plVar24;
  }
  if (*(int *)(*(long *)puVar2 + 0xe4) == 0) {
    func_0x03b38bec();
  }
  if (cRam0000000008d6d55e == '\0') {
    func_0x03b38a70(PTR_DAT_087a6ec0);
    cRam0000000008d6d55e = '\x01';
  }
  lVar20 = *(long *)puVar2;
  if (*(int *)(lVar20 + 0xe4) == 0) {
    func_0x03b38bec();
    lVar20 = *(long *)puVar2;
  }
  if (**(long **)(lVar20 + 0xb8) == 0) {
    uVar27 = *(undefined8 *)PTR_DAT_087a7048;
    uVar21 = func_0x07ffaf68(*(undefined8 *)PTR_DAT_087a7050,uVar43,uVar27,0);
    puVar40 = PTR_DAT_08794310;
    uVar43 = *(undefined8 *)(puVar10 + -0x20);
    uVar37 = *(undefined8 *)(puVar10 + -0x28);
    *(undefined8 *)(puVar10 + -0x20) = *(undefined8 *)(puVar10 + -0x60);
    *(undefined8 *)(puVar10 + -0x18) = *(undefined8 *)(puVar10 + -0x18);
    *(undefined8 *)(puVar10 + -0x10) = *(undefined8 *)(puVar10 + -0x10);
    *(undefined8 *)(puVar10 + -8) = *(undefined8 *)(puVar10 + -8);
    if ((bRam0000000008d6c43c & 1) == 0) {
      func_0x03b38a70(PTR_DAT_08794310,0);
      bRam0000000008d6c43c = 1;
    }
    if (*(int *)(*(long *)puVar40 + 0xe4) == 0) {
      func_0x03b38bec();
    }
    puVar40 = PTR_DAT_08794310;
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
    if (*(int *)(*(long *)puVar40 + 0xe4) == 0) {
      func_0x03b38bec();
      uVar22 = extraout_x1_02;
    }
    if (cRam0000000008d6bada == '\0') {
      func_0x03b38a70(PTR_DAT_08794310,uVar22);
      cRam0000000008d6bada = '\x01';
    }
    lVar29 = *(long *)puVar40;
    if (*(int *)(lVar29 + 0xe4) == 0) {
      func_0x03b38bec();
      lVar29 = *(long *)puVar40;
    }
    plVar23 = *(long **)(*(long *)(lVar29 + 0xb8) + 8);
    if (plVar23 != (long *)0x0) {
      lVar29 = *plVar23;
      uVar30 = (ulong)*(ushort *)(lVar29 + 0x12e);
      if (uVar30 == 0) goto LAB_07b19e34;
      piVar32 = (int *)(*(long *)(lVar29 + 0xb0) + 8);
      goto LAB_07b19e1c;
    }
    auVar45 = func_0x03b38d18();
    puVar40 = PTR_DAT_08794310;
    *(undefined1 **)(puVar10 + -0x50) = &il2cpp_UnityEngine_Debug__LogError;
    *(undefined8 *)(puVar10 + -0x40) = uVar43;
    *(undefined8 *)(puVar10 + -0x38) = 0x8d6b000;
    *(undefined8 *)(puVar10 + -0x30) = 0;
    *(undefined8 *)(puVar10 + -0x28) = uVar21;
    if ((bRam0000000008d816d6 & 1) == 0) {
      func_0x03b38a70(PTR_DAT_08794310);
      func_0x03b38a70(PTR_DAT_08799b20);
      bRam0000000008d816d6 = 1;
    }
    if (*(int *)(*(long *)puVar40 + 0xe4) == 0) {
      func_0x03b38bec();
    }
    if (cRam0000000008d6bada == '\0') {
      func_0x03b38a70(PTR_DAT_08794310);
      cRam0000000008d6bada = '\x01';
    }
    lVar29 = *(long *)puVar40;
    if (*(int *)(lVar29 + 0xe4) == 0) {
      func_0x03b38bec();
      lVar29 = *(long *)puVar40;
    }
    plVar23 = *(long **)(*(long *)(lVar29 + 0xb8) + 8);
    if (plVar23 != (long *)0x0) {
      lVar29 = *plVar23;
      uVar30 = (ulong)*(ushort *)(lVar29 + 0x12e);
      if (uVar30 == 0) goto LAB_07b19f44;
      piVar32 = (int *)(*(long *)(lVar29 + 0xb0) + 8);
      goto LAB_07b19f2c;
    }
    auVar46 = func_0x03b38d18();
    puVar40 = PTR_DAT_08794310;
    *(undefined1 **)(puVar10 + -0x80) = &il2cpp_UnityEngine_Debug__LogErrorFormat;
    *(undefined8 *)(puVar10 + -0x70) = 0x8d6b000;
    *(undefined8 *)(puVar10 + -0x68) = 0;
    *(undefined1 (*) [16])(puVar10 + -0x60) = auVar45;
    if ((bRam0000000008d816d7 & 1) == 0) {
      func_0x03b38a70(PTR_DAT_08794310);
      func_0x03b38a70(PTR_DAT_08799b20);
      bRam0000000008d816d7 = 1;
    }
    if (*(int *)(*(long *)puVar40 + 0xe4) == 0) {
      func_0x03b38bec();
    }
    if (cRam0000000008d6bada == '\0') {
      func_0x03b38a70(PTR_DAT_08794310);
      cRam0000000008d6bada = '\x01';
    }
    lVar29 = *(long *)puVar40;
    if (*(int *)(lVar29 + 0xe4) == 0) {
      func_0x03b38bec();
      lVar29 = *(long *)puVar40;
    }
    plVar23 = *(long **)(*(long *)(lVar29 + 0xb8) + 8);
    if (plVar23 != (long *)0x0) {
      lVar29 = *plVar23;
      uVar30 = (ulong)*(ushort *)(lVar29 + 0x12e);
      if (uVar30 == 0) goto LAB_07b1a05c;
      piVar32 = (int *)(*(long *)(lVar29 + 0xb0) + 8);
      goto LAB_07b1a044;
    }
    auVar45 = func_0x03b38d18();
    puVar40 = PTR_DAT_08794310;
    *(undefined1 **)(puVar10 + -0xb0) = &il2cpp_UnityEngine_Debug__LogErrorFormat;
    *(undefined8 *)(puVar10 + -0xa8) = uVar37;
    *(undefined8 *)(puVar10 + -0xa0) = 0x8d6b000;
    *(undefined8 *)(puVar10 + -0x98) = 0;
    *(undefined1 (*) [16])(puVar10 + -0x90) = auVar46;
    uVar43 = uVar27;
    if ((bRam0000000008d816d8 & 1) == 0) {
      func_0x03b38a70(PTR_DAT_08794310);
      func_0x03b38a70(PTR_DAT_08799d60);
      bRam0000000008d816d8 = 1;
    }
    if (*(int *)(*(long *)puVar40 + 0xe4) == 0) {
      func_0x03b38bec();
    }
    if (cRam0000000008d6bada == '\0') {
      func_0x03b38a70(PTR_DAT_08794310);
      cRam0000000008d6bada = '\x01';
    }
    lVar29 = *(long *)puVar40;
    if (*(int *)(lVar29 + 0xe4) == 0) {
      func_0x03b38bec();
      lVar29 = *(long *)puVar40;
    }
    plVar23 = *(long **)(*(long *)(lVar29 + 0xb8) + 8);
    if (plVar23 != (long *)0x0) {
      lVar29 = *plVar23;
      uVar30 = (ulong)*(ushort *)(lVar29 + 0x12e);
      if (uVar30 == 0) goto LAB_07b1a178;
      piVar32 = (int *)(*(long *)(lVar29 + 0xb0) + 8);
      goto LAB_07b1a160;
    }
    auVar46 = func_0x03b38d18();
    puVar40 = PTR_DAT_08794310;
    *(undefined1 **)(puVar10 + -0xe0) = &il2cpp_UnityEngine_Debug__LogWarning;
    *(undefined8 *)(puVar10 + -0xd0) = 0;
    *(undefined1 (*) [16])(puVar10 + -200) = auVar45;
    *(undefined8 *)(puVar10 + -0xb8) = uVar27;
    if ((bRam0000000008d816dc & 1) == 0) {
      func_0x03b38a70(PTR_DAT_08794310);
      func_0x03b38a70(PTR_DAT_08799b20);
      bRam0000000008d816dc = 1;
    }
    if (*(int *)(*(long *)puVar40 + 0xe4) == 0) {
      func_0x03b38bec();
    }
    if (cRam0000000008d6bada == '\0') {
      func_0x03b38a70(PTR_DAT_08794310);
      cRam0000000008d6bada = '\x01';
    }
    lVar29 = *(long *)puVar40;
    if (*(int *)(lVar29 + 0xe4) == 0) {
      func_0x03b38bec();
      lVar29 = *(long *)puVar40;
    }
    plVar23 = *(long **)(*(long *)(lVar29 + 0xb8) + 8);
    if (plVar23 != (long *)0x0) {
      lVar29 = *plVar23;
      uVar30 = (ulong)*(ushort *)(lVar29 + 0x12e);
      if (uVar30 == 0) goto LAB_07b1a290;
      piVar32 = (int *)(*(long *)(lVar29 + 0xb0) + 8);
      goto LAB_07b1a278;
    }
    auVar45 = func_0x03b38d18();
    puVar40 = PTR_DAT_08794310;
    *(undefined1 **)(puVar10 + -0x110) = &il2cpp_UnityEngine_Debug__LogWarningFormat;
    *(undefined8 *)(puVar10 + -0x100) = 0x8d6b000;
    *(undefined8 *)(puVar10 + -0xf8) = 0;
    *(undefined1 (*) [16])(puVar10 + -0xf0) = auVar46;
    if ((bRam0000000008d816dd & 1) == 0) {
      func_0x03b38a70(PTR_DAT_08794310);
      func_0x03b38a70(PTR_DAT_08799b20);
      bRam0000000008d816dd = 1;
    }
    if (*(int *)(*(long *)puVar40 + 0xe4) == 0) {
      func_0x03b38bec();
    }
    if (cRam0000000008d6bada == '\0') {
      func_0x03b38a70(PTR_DAT_08794310);
      cRam0000000008d6bada = '\x01';
    }
    lVar29 = *(long *)puVar40;
    if (*(int *)(lVar29 + 0xe4) == 0) {
      func_0x03b38bec();
      lVar29 = *(long *)puVar40;
    }
    plVar23 = *(long **)(*(long *)(lVar29 + 0xb8) + 8);
    if (plVar23 != (long *)0x0) {
      lVar29 = *plVar23;
      uVar30 = (ulong)*(ushort *)(lVar29 + 0x12e);
      if (uVar30 == 0) goto LAB_07b1a3a8;
      piVar32 = (int *)(*(long *)(lVar29 + 0xb0) + 8);
      goto LAB_07b1a390;
    }
    auVar46 = func_0x03b38d18();
    puVar40 = PTR_DAT_08794310;
    *(undefined1 **)(puVar10 + -0x140) = &il2cpp_UnityEngine_Debug__LogWarningFormat;
    *(undefined8 *)(puVar10 + -0x138) = 0x8d6b000;
    *(undefined8 *)(puVar10 + -0x130) = 0x8d6b000;
    *(undefined8 *)(puVar10 + -0x128) = 0;
    *(undefined1 (*) [16])(puVar10 + -0x120) = auVar45;
    uVar37 = uVar43;
    if ((bRam0000000008d816de & 1) == 0) {
      func_0x03b38a70(PTR_DAT_08794310);
      func_0x03b38a70(PTR_DAT_08799d60);
      bRam0000000008d816de = 1;
    }
    if (*(int *)(*(long *)puVar40 + 0xe4) == 0) {
      func_0x03b38bec();
    }
    if (cRam0000000008d6bada == '\0') {
      func_0x03b38a70(PTR_DAT_08794310);
      cRam0000000008d6bada = '\x01';
    }
    lVar29 = *(long *)puVar40;
    if (*(int *)(lVar29 + 0xe4) == 0) {
      func_0x03b38bec();
      lVar29 = *(long *)puVar40;
    }
    plVar23 = *(long **)(*(long *)(lVar29 + 0xb8) + 8);
    if (plVar23 != (long *)0x0) {
      lVar29 = *plVar23;
      uVar30 = (ulong)*(ushort *)(lVar29 + 0x12e);
      if (uVar30 == 0) goto LAB_07b1a4c4;
      piVar32 = (int *)(*(long *)(lVar29 + 0xb0) + 8);
      goto LAB_07b1a4ac;
    }
    uVar30 = func_0x03b38d18();
    *(undefined1 **)(puVar10 + -0x160) = &il2cpp_UnityEngine_Debug__Assert;
    *(long *)(puVar10 + -0x150) = auVar46._8_8_;
    *(undefined8 *)(puVar10 + -0x148) = uVar43;
    if ((bRam0000000008d816df & 1) == 0) {
      func_0x03b38a70(PTR_DAT_08794310);
      func_0x03b38a70(PTR_DAT_08799b20);
      func_0x03b38a70(PTR_DAT_0883c4d8);
      bRam0000000008d816df = 1;
    }
    puVar40 = PTR_DAT_08794310;
    if ((uVar30 & 1) != 0) {
      return;
    }
    if (*(int *)(*(long *)PTR_DAT_08794310 + 0xe4) == 0) {
      func_0x03b38bec();
    }
    if (cRam0000000008d6bada == '\0') {
      func_0x03b38a70(PTR_DAT_08794310);
      cRam0000000008d6bada = '\x01';
    }
    lVar29 = *(long *)puVar40;
    if (*(int *)(lVar29 + 0xe4) == 0) {
      func_0x03b38bec();
      lVar29 = *(long *)puVar40;
    }
    plVar23 = *(long **)(*(long *)(lVar29 + 0xb8) + 8);
    if (plVar23 != (long *)0x0) {
      lVar29 = *plVar23;
      uVar30 = (ulong)*(ushort *)(lVar29 + 0x12e);
      uVar43 = *(undefined8 *)PTR_DAT_0883c4d8;
      if (uVar30 == 0) goto LAB_07b1a5fc;
      piVar32 = (int *)(*(long *)(lVar29 + 0xb0) + 8);
      goto LAB_07b1a5e4;
    }
    auVar45 = func_0x03b38d18();
    *(undefined1 **)(puVar10 + -0x180) = &il2cpp_UnityEngine_Debug__Assert;
    *(long *)(puVar10 + -0x178) = auVar46._0_8_;
    *(undefined8 *)(puVar10 + -0x170) = 0x8d6b000;
    *(undefined8 *)(puVar10 + -0x168) = 0;
    if ((bRam0000000008d816e0 & 1) == 0) {
      func_0x03b38a70(PTR_DAT_08794310);
      func_0x03b38a70(PTR_DAT_08799b20);
      bRam0000000008d816e0 = 1;
    }
    puVar40 = PTR_DAT_08794310;
    if ((auVar45._0_8_ & 1) != 0) {
      return;
    }
    if (*(int *)(*(long *)PTR_DAT_08794310 + 0xe4) == 0) {
      func_0x03b38bec();
    }
    if (cRam0000000008d6bada == '\0') {
      func_0x03b38a70(PTR_DAT_08794310);
      cRam0000000008d6bada = '\x01';
    }
    lVar29 = *(long *)puVar40;
    if (*(int *)(lVar29 + 0xe4) == 0) {
      func_0x03b38bec();
      lVar29 = *(long *)puVar40;
    }
    plVar23 = *(long **)(*(long *)(lVar29 + 0xb8) + 8);
    if (plVar23 != (long *)0x0) {
      lVar29 = *plVar23;
      uVar30 = (ulong)*(ushort *)(lVar29 + 0x12e);
      if (uVar30 == 0) goto LAB_07b1a718;
      piVar32 = (int *)(*(long *)(lVar29 + 0xb0) + 8);
      goto LAB_07b1a700;
    }
    auVar46 = func_0x03b38d18();
    *(undefined1 **)(puVar10 + -0x1b0) = &il2cpp_UnityEngine_Debug__AssertFormat;
    *(undefined8 *)(puVar10 + -0x1a0) = 0;
    *(undefined8 *)(puVar10 + -0x198) = 0x8d6b000;
    *(undefined8 *)(puVar10 + -400) = 0;
    *(long *)(puVar10 + -0x188) = auVar45._8_8_;
    if ((bRam0000000008d816e1 & 1) == 0) {
      func_0x03b38a70(PTR_DAT_08794310);
      func_0x03b38a70(PTR_DAT_08799b20);
      bRam0000000008d816e1 = 1;
    }
    puVar40 = PTR_DAT_08794310;
    if ((auVar46._0_8_ & 1) != 0) {
      return;
    }
    if (*(int *)(*(long *)PTR_DAT_08794310 + 0xe4) == 0) {
      func_0x03b38bec();
    }
    if (cRam0000000008d6bada == '\0') {
      func_0x03b38a70(PTR_DAT_08794310);
      cRam0000000008d6bada = '\x01';
    }
    lVar29 = *(long *)puVar40;
    if (*(int *)(lVar29 + 0xe4) == 0) {
      func_0x03b38bec();
      lVar29 = *(long *)puVar40;
    }
    plVar23 = *(long **)(*(long *)(lVar29 + 0xb8) + 8);
    if (plVar23 != (long *)0x0) {
      lVar29 = *plVar23;
      uVar30 = (ulong)*(ushort *)(lVar29 + 0x12e);
      if (uVar30 == 0) goto LAB_07b1a840;
      piVar32 = (int *)(*(long *)(lVar29 + 0xb0) + 8);
      goto LAB_07b1a828;
    }
    uVar43 = func_0x03b38d18();
    puVar40 = PTR_DAT_08794310;
    *(undefined1 **)(puVar10 + -0x1d0) = &il2cpp_UnityEngine_Debug__LogAssertion;
    *(undefined8 *)(puVar10 + -0x1c8) = 0;
    *(long *)(puVar10 + -0x1c0) = auVar46._8_8_;
    *(undefined8 *)(puVar10 + -0x1b8) = uVar37;
    if ((bRam0000000008d816e2 & 1) == 0) {
      func_0x03b38a70(PTR_DAT_08794310);
      func_0x03b38a70(PTR_DAT_08799b20);
      bRam0000000008d816e2 = 1;
    }
    if (*(int *)(*(long *)puVar40 + 0xe4) == 0) {
      func_0x03b38bec();
    }
    if (cRam0000000008d6bada == '\0') {
      func_0x03b38a70(PTR_DAT_08794310);
      cRam0000000008d6bada = '\x01';
    }
    lVar29 = *(long *)puVar40;
    if (*(int *)(lVar29 + 0xe4) == 0) {
      func_0x03b38bec();
      lVar29 = *(long *)puVar40;
    }
    plVar23 = *(long **)(*(long *)(lVar29 + 0xb8) + 8);
    if (plVar23 != (long *)0x0) {
      lVar29 = *plVar23;
      uVar30 = (ulong)*(ushort *)(lVar29 + 0x12e);
      if (uVar30 == 0) goto LAB_07b1a950;
      piVar32 = (int *)(*(long *)(lVar29 + 0xb0) + 8);
      goto LAB_07b1a938;
    }
    auVar45 = func_0x03b38d18();
    puVar40 = PTR_DAT_08794310;
    *(undefined1 **)(puVar10 + -0x200) = &il2cpp_UnityEngine_Debug__LogAssertionFormat;
    *(undefined8 *)(puVar10 + -0x1f0) = 0x8d6b000;
    *(undefined8 *)(puVar10 + -0x1e8) = 0x8d6b000;
    *(undefined8 *)(puVar10 + -0x1e0) = 0;
    *(undefined8 *)(puVar10 + -0x1d8) = uVar43;
    if ((bRam0000000008d816e3 & 1) == 0) {
      func_0x03b38a70(PTR_DAT_08794310);
      func_0x03b38a70(PTR_DAT_08799b20);
      bRam0000000008d816e3 = 1;
    }
    if (*(int *)(*(long *)puVar40 + 0xe4) == 0) {
      func_0x03b38bec();
    }
    if (cRam0000000008d6bada == '\0') {
      func_0x03b38a70(PTR_DAT_08794310);
      cRam0000000008d6bada = '\x01';
    }
    lVar29 = *(long *)puVar40;
    if (*(int *)(lVar29 + 0xe4) == 0) {
      func_0x03b38bec();
      lVar29 = *(long *)puVar40;
    }
    plVar23 = *(long **)(*(long *)(lVar29 + 0xb8) + 8);
    if (plVar23 == (long *)0x0) {
      func_0x03b38d18();
      *(undefined1 **)(puVar10 + -0x210) = &il2cpp_UnityEngine_Debug__get_isDebugBuild;
      *(long *)(puVar10 + -0x208) = auVar45._8_8_;
      if (pcRam0000000008d816e8 == (code *)0x0) {
        pcRam0000000008d816e8 = (code *)func_0x03b38a34(&UNK_0196d288);
      }
                    /* WARNING: Could not recover jumptable at 0x07b1aacc. Too many branches */
                    /* WARNING: Treating indirect jump as call */
      (*pcRam0000000008d816e8)();
      return;
    }
    lVar29 = *plVar23;
    uVar30 = (ulong)*(ushort *)(lVar29 + 0x12e);
    if (uVar30 == 0) goto LAB_07b1aa60;
    piVar32 = (int *)(*(long *)(lVar29 + 0xb0) + 8);
    goto LAB_07b1aa48;
  }
  if (*(int *)(lVar20 + 0xe4) == 0) {
    func_0x03b38bec();
  }
  if (cRam0000000008d6d55e == '\0') {
    func_0x03b38a70(PTR_DAT_087a6ec0);
    cRam0000000008d6d55e = '\x01';
  }
  lVar20 = *(long *)puVar2;
  if (*(int *)(lVar20 + 0xe4) == 0) {
    func_0x03b38bec();
    lVar20 = *(long *)puVar2;
  }
  puVar38 = PTR_DAT_087a14a0;
  if (**(long **)(lVar20 + 0xb8) != 0) {
    plVar35 = *(long **)(**(long **)(lVar20 + 0xb8) + 0x10);
    plVar28 = (long *)0x0;
    if (plVar35 != (long *)0x0) {
      lVar20 = *plVar35;
      uVar30 = (ulong)*(ushort *)(lVar20 + 0x12e);
      if (uVar30 != 0) {
        piVar32 = (int *)(*(long *)(lVar20 + 0xb0) + 8);
        do {
          if (*(long *)(piVar32 + -2) == *(long *)PTR_DAT_087a14a0) {
            puVar15 = (undefined8 *)(lVar20 + (long)(*piVar32 + 4) * 0x10 + 0x138);
            goto LAB_03ecbdc8;
          }
          uVar30 = uVar30 - 1;
          piVar32 = piVar32 + 4;
        } while (uVar30 != 0);
      }
      plVar26 = (long *)0x4;
      puVar15 = (undefined8 *)func_0x03b70e70(plVar35);
LAB_03ecbdc8:
      uVar11 = (*(code *)*puVar15)(plVar35,puVar15[1]);
      plVar28 = (long *)(ulong)uVar11;
      if (cRam0000000008d6d55e == '\0') {
        func_0x03b38a70(PTR_DAT_087a6ec0);
        cRam0000000008d6d55e = '\x01';
      }
      lVar20 = *(long *)puVar2;
      if (*(int *)(lVar20 + 0xe4) == 0) {
        func_0x03b38bec();
        lVar20 = *(long *)puVar2;
      }
      puVar39 = puVar38;
      if (**(long **)(lVar20 + 0xb8) != 0) {
        plVar35 = *(long **)(**(long **)(lVar20 + 0xb8) + 0x80);
        puVar19 = (undefined *)0x0;
        if (plVar35 != (long *)0x0) {
          lVar20 = *plVar35;
          uVar30 = (ulong)*(ushort *)(lVar20 + 0x12e);
          if (uVar30 != 0) {
            piVar32 = (int *)(*(long *)(lVar20 + 0xb0) + 8);
            do {
              if (*(long *)(piVar32 + -2) == *(long *)PTR_DAT_087a7020) {
                puVar15 = (undefined8 *)(lVar20 + (long)*piVar32 * 0x10 + 0x138);
                goto LAB_03ecbe70;
              }
              uVar30 = uVar30 - 1;
              piVar32 = piVar32 + 4;
            } while (uVar30 != 0);
          }
          puVar15 = (undefined8 *)func_0x03b70e70(plVar35,*(long *)PTR_DAT_087a7020,0);
LAB_03ecbe70:
          plVar26 = (long *)puVar15[1];
          uVar12 = (*(code *)*puVar15)(plVar35,uVar43);
          puVar19 = (undefined *)(ulong)uVar12;
          if (cRam0000000008d6d55e == '\0') {
            func_0x03b38a70(PTR_DAT_087a6ec0);
            cRam0000000008d6d55e = '\x01';
          }
          lVar20 = *(long *)puVar2;
          if (*(int *)(lVar20 + 0xe4) == 0) {
            func_0x03b38bec();
            lVar20 = *(long *)puVar2;
          }
          puVar3 = PTR_DAT_087a7000;
          if (**(long **)(lVar20 + 0xb8) != 0) {
            plVar36 = (long *)il2cpp_Analytics__get_EventsWhitelist();
            uVar37 = func_0x03d8829c(uVar43,0);
            plVar26 = *(long **)puVar3;
            uVar30 = func_0x04a30fe4(plVar36,uVar37);
            puVar40 = puVar3;
            if ((uVar30 & 1) == 0) {
              if (*(int *)(*(long *)puVar2 + 0xe4) == 0) {
                func_0x03b38bec();
              }
              if (cRam0000000008d6d55e == '\0') {
                func_0x03b38a70(PTR_DAT_087a6ec0);
                cRam0000000008d6d55e = '\x01';
              }
              lVar20 = *(long *)puVar2;
              if (*(int *)(lVar20 + 0xe4) == 0) {
                func_0x03b38bec();
                lVar20 = *(long *)puVar2;
              }
              if ((**(long **)(lVar20 + 0xb8) == 0) ||
                 (plVar36 = *(long **)(**(long **)(lVar20 + 0xb8) + 200), plVar36 == (long *)0x0))
              goto LAB_03ecc454;
              lVar20 = *plVar36;
              uVar30 = (ulong)*(ushort *)(lVar20 + 0x12e);
              if (uVar30 != 0) {
                piVar32 = (int *)(*(long *)(lVar20 + 0xb0) + 8);
                do {
                  if (*(long *)(piVar32 + -2) == *(long *)PTR_DAT_087a7010) {
                    puVar15 = (undefined8 *)(lVar20 + (long)(*piVar32 + 2) * 0x10 + 0x138);
                    goto LAB_03ecbfa4;
                  }
                  uVar30 = uVar30 - 1;
                  piVar32 = piVar32 + 4;
                } while (uVar30 != 0);
              }
              plVar26 = (long *)0x2;
              puVar15 = (undefined8 *)func_0x03b70e70(plVar36);
LAB_03ecbfa4:
              uVar13 = (*(code *)*puVar15)(plVar36,puVar15[1]);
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
            lVar20 = *(long *)puVar2;
            if (*(int *)(lVar20 + 0xe4) == 0) {
              func_0x03b38bec();
              lVar20 = *(long *)puVar2;
            }
            if ((**(long **)(lVar20 + 0xb8) != 0) &&
               (plVar28 = *(long **)(**(long **)(lVar20 + 0xb8) + 0x88), plVar28 != (long *)0x0)) {
              lVar20 = *plVar28;
              uVar30 = (ulong)*(ushort *)(lVar20 + 0x12e);
              if (uVar30 != 0) {
                piVar32 = (int *)(*(long *)(lVar20 + 0xb0) + 8);
                do {
                  if (*(long *)(piVar32 + -2) == *(long *)PTR_DAT_087a7028) {
                    puVar15 = (undefined8 *)(lVar20 + (long)*piVar32 * 0x10 + 0x138);
                    goto LAB_03ecc094;
                  }
                  uVar30 = uVar30 - 1;
                  piVar32 = piVar32 + 4;
                } while (uVar30 != 0);
              }
              plVar26 = (long *)0x0;
              puVar15 = (undefined8 *)func_0x03b70e70(plVar28);
LAB_03ecc094:
              uVar37 = (*(code *)*puVar15)(plVar28,puVar15[1]);
              uVar14 = func_0x03d97850(uVar37,0);
              *(undefined4 *)(puVar10 + -0x54) = uVar14;
              plVar35 = (long *)func_0x03b38bf4(*(undefined8 *)(PTR_DAT_08794570 + 0x48),
                                                puVar10 + -0x54);
              puVar3 = PTR_DAT_08799a00;
              if (lVar29 != 0) {
                plVar25 = *(long **)PTR_DAT_08799a00;
                func_0x066f7694(lVar29,*(undefined8 *)PTR_DAT_087a7068);
                plVar26 = plVar35;
                if (cRam0000000008d6d55e == '\0') {
                  func_0x03b38a70(PTR_DAT_087a6ec0);
                  cRam0000000008d6d55e = '\x01';
                  plVar26 = plVar35;
                }
                lVar20 = *(long *)puVar2;
                if (*(int *)(lVar20 + 0xe4) == 0) {
                  func_0x03b38bec();
                  lVar20 = *(long *)puVar2;
                }
                puVar19 = puVar3;
                if ((**(long **)(lVar20 + 0xb8) != 0) &&
                   (plVar28 = *(long **)(**(long **)(lVar20 + 0xb8) + 0x90), plVar28 != (long *)0x0)
                   ) {
                  lVar20 = *plVar28;
                  uVar30 = (ulong)*(ushort *)(lVar20 + 0x12e);
                  if (uVar30 != 0) {
                    piVar32 = (int *)(*(long *)(lVar20 + 0xb0) + 8);
                    do {
                      if (*(long *)(piVar32 + -2) == *(long *)PTR_DAT_087a7018) {
                        puVar15 = (undefined8 *)(lVar20 + (long)(*piVar32 + 2) * 0x10 + 0x138);
                        goto LAB_03ecc188;
                      }
                      uVar30 = uVar30 - 1;
                      piVar32 = piVar32 + 4;
                    } while (uVar30 != 0);
                  }
                  puVar15 = (undefined8 *)func_0x03b70e70(plVar28,*(long *)PTR_DAT_087a7018,2);
LAB_03ecc188:
                  plVar26 = (long *)(*(code *)*puVar15)(plVar28,puVar15[1]);
                  plVar25 = *(long **)puVar3;
                  func_0x066f7694(lVar29,*(undefined8 *)PTR_DAT_087a7060);
                  if (cRam0000000008d6d55e == '\0') {
                    func_0x03b38a70(PTR_DAT_087a6ec0);
                    cRam0000000008d6d55e = '\x01';
                  }
                  lVar20 = *(long *)puVar2;
                  if (*(int *)(lVar20 + 0xe4) == 0) {
                    func_0x03b38bec();
                    lVar20 = *(long *)puVar2;
                  }
                  if (**(long **)(lVar20 + 0xb8) != 0) {
                    plVar35 = *(long **)(**(long **)(lVar20 + 0xb8) + 0x98);
                    plVar28 = (long *)0x0;
                    if (plVar35 != (long *)0x0) {
                      lVar20 = *plVar35;
                      uVar30 = (ulong)*(ushort *)(lVar20 + 0x12e);
                      if (uVar30 != 0) {
                        piVar32 = (int *)(*(long *)(lVar20 + 0xb0) + 8);
                        do {
                          if (*(long *)(piVar32 + -2) == *(long *)PTR_DAT_087a7008) {
                            puVar15 = (undefined8 *)(lVar20 + (long)(*piVar32 + 1) * 0x10 + 0x138);
                            goto LAB_03ecc24c;
                          }
                          uVar30 = uVar30 - 1;
                          piVar32 = piVar32 + 4;
                        } while (uVar30 != 0);
                      }
                      plVar26 = (long *)0x1;
                      puVar15 = (undefined8 *)func_0x03b70e70(plVar35);
LAB_03ecc24c:
                      plVar28 = (long *)(*(code *)*puVar15)(plVar35,puVar15[1]);
                      uVar30 = func_0x07ffa468(plVar28,0);
                      if ((uVar30 & 1) == 0) {
                        plVar25 = *(long **)puVar3;
                        func_0x066f7694(lVar29,*(undefined8 *)PTR_DAT_087a7038);
                        plVar26 = plVar28;
                      }
                      plVar28 = (long *)func_0x03b38d08(*(undefined8 *)PTR_DAT_087949e8);
                      func_0x066f6910(plVar28,*(undefined8 *)PTR_DAT_087949e0);
                      puVar3 = PTR_DAT_08794a00;
                      if (plVar28 != (long *)0x0) {
                        func_0x066f76a8(plVar28,*(undefined8 *)PTR_DAT_087a7070,uVar43,
                                        *(undefined8 *)PTR_DAT_08794a00);
                        if (*(int *)(*(long *)puVar2 + 0xe4) == 0) {
                          func_0x03b38bec();
                        }
                        uVar37 = il2cpp_Analytics__CreateAdjustProductEventData(lVar29);
                        plVar26 = (long *)func_0x077a2174(uVar37,0);
                        plVar25 = *(long **)puVar3;
                        func_0x066f76a8(plVar28,*(undefined8 *)PTR_DAT_087a7030);
                        if (cRam0000000008d6d55e == '\0') {
                          func_0x03b38a70(PTR_DAT_087a6ec0);
                          cRam0000000008d6d55e = '\x01';
                        }
                        lVar20 = *(long *)puVar2;
                        if (*(int *)(lVar20 + 0xe4) == 0) {
                          func_0x03b38bec();
                          lVar20 = *(long *)puVar2;
                        }
                        puVar19 = puVar3;
                        if (**(long **)(lVar20 + 0xb8) != 0) {
                          plVar35 = *(long **)(**(long **)(lVar20 + 0xb8) + 0x10);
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
  auVar46 = func_0x03b38d18();
  puVar38 = PTR_DAT_087949e8;
  puVar3 = PTR_DAT_087949e0;
  plVar34 = auVar46._0_8_;
  *(undefined **)(puVar10 + -0xc0) = puVar41;
  *(code **)(puVar10 + -0xb8) = il2cpp_Analytics__InAppPurchaseContentApplied;
  *(undefined **)(puVar10 + -0xb0) = puVar40;
  *(undefined **)(puVar10 + -0xa8) = puVar39;
  *(undefined8 *)(puVar10 + -0xa0) = 0x8d6d000;
  *(undefined **)(puVar10 + -0x98) = puVar2;
  *(long **)(puVar10 + -0x90) = plVar36;
  *(undefined **)(puVar10 + -0x88) = puVar19;
  *(long **)(puVar10 + -0x80) = plVar28;
  *(long *)(puVar10 + -0x78) = lVar29;
  *(ulong *)(puVar10 + -0x70) = (ulong)plVar23 & 0xffffffff;
  *(undefined8 *)(puVar10 + -0x68) = uVar43;
  auVar45._8_8_ = auVar46._8_8_;
  auVar45._0_8_ = 0x8d6d000;
  plVar35 = plVar25;
  plVar24 = plVar18;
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
  puVar19 = (undefined *)func_0x03b38d08(*(undefined8 *)puVar38);
  func_0x066f6910(puVar19,*(undefined8 *)puVar3);
  if ((plVar34 == (long *)0x0) ||
     (uVar43 = (**(code **)(*plVar34 + 0x168))(plVar34,*(undefined8 *)(*plVar34 + 0x170)),
     puVar7 = PTR_DAT_087a7078, puVar6 = PTR_DAT_087a6fe8, puVar5 = PTR_DAT_087a6fd8,
     puVar4 = PTR_DAT_087a6f90, puVar3 = PTR_DAT_087a6ec0, puVar2 = PTR_DAT_08794a00,
     puVar19 == (undefined *)0x0)) {
    func_0x03b38d18();
    puVar2 = PTR_DAT_087a6ec0;
    puVar9 = (undefined8 *)(puVar10 + -0xe0);
    *(code **)(puVar10 + -0xe0) = il2cpp_Analytics__InAppPurchaseRestored;
    *(long **)(puVar10 + -0xd0) = plVar25;
    *(ulong *)(puVar10 + -200) = (ulong)plVar18 & 0xffffffff;
    if ((bRam0000000008d6d44b & 1) == 0) {
      func_0x03b38a70(PTR_DAT_087a6ec0);
      func_0x03b38a70(PTR_DAT_087a7080);
      bRam0000000008d6d44b = 1;
    }
    puVar3 = PTR_DAT_087a7080;
    if (*(int *)(*(long *)puVar2 + 0xe4) == 0) {
      func_0x03b38bec();
    }
    plVar28 = *(long **)(puVar10 + -0xd0);
    uVar31 = *(ulong *)(puVar10 + -200);
    auVar46._8_8_ = 0;
    auVar46._0_8_ = *(ulong *)puVar3;
    plVar23 = (long *)0x0;
    puVar10 = puVar10 + -0xc0;
    pcVar42 = (code *)*puVar9;
    plVar36 = plVar34;
  }
  else {
    func_0x066f76a8(puVar19,*(undefined8 *)PTR_DAT_087a6f88,uVar43,*(undefined8 *)PTR_DAT_08794a00);
    func_0x066f76a8(puVar19,*(undefined8 *)puVar6,auVar46._8_8_,*(undefined8 *)puVar2);
    func_0x066f76a8(puVar19,*(undefined8 *)puVar4,plVar26,*(undefined8 *)puVar2);
    plVar35 = *(long **)puVar2;
    func_0x066f76a8(puVar19,*(undefined8 *)puVar5,plVar25);
    if (*(int *)(*(long *)puVar3 + 0xe4) == 0) {
      func_0x03b38bec();
    }
    auVar46._8_8_ = puVar19;
    auVar46._0_8_ = *(undefined8 *)puVar7;
    plVar23 = (long *)(ulong)((uint)plVar18 & 1);
    plVar28 = *(long **)(puVar10 + -0x70);
    uVar31 = *(ulong *)(puVar10 + -0x68);
    plVar26 = *(long **)(puVar10 + -0x78);
    plVar36 = (long *)(puVar10 + -0x90);
    puVar19 = *(undefined **)(puVar10 + -0x88);
    puVar38 = *(undefined **)(puVar10 + -0xa0);
    auVar45._8_8_ = *(undefined8 *)(puVar10 + -0x80);
    auVar45._0_8_ = *(undefined8 *)(puVar10 + -0x98);
    puVar40 = *(undefined **)(puVar10 + -0xb0);
    puVar39 = *(undefined **)(puVar10 + -0xa8);
    puVar41 = *(undefined **)(puVar10 + -0xc0);
    pcVar42 = *(code **)(puVar10 + -0xb8);
    puVar10 = puVar10 + -0x60;
    plVar36 = (long *)*plVar36;
  }
  goto code_r0x03ecbb44;
  while( true ) {
    uVar30 = uVar30 - 1;
    piVar32 = piVar32 + 4;
    if (uVar30 == 0) break;
LAB_07b19e1c:
    if (*(long *)(piVar32 + -2) == *(long *)PTR_DAT_08799b20) {
      puVar15 = (undefined8 *)(lVar29 + (long)(*piVar32 + 7) * 0x10 + 0x138);
      goto LAB_07b19e54;
    }
  }
LAB_07b19e34:
  puVar15 = (undefined8 *)func_0x03b70e70(plVar23,*(long *)PTR_DAT_08799b20,7);
LAB_07b19e54:
                    /* WARNING: Could not recover jumptable at 0x07b19e6c. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)*puVar15)(plVar23,0,uVar21,puVar15[1]);
  return;
  while( true ) {
    uVar30 = uVar30 - 1;
    piVar32 = piVar32 + 4;
    if (uVar30 == 0) break;
LAB_07b19f2c:
    if (*(long *)(piVar32 + -2) == *(long *)PTR_DAT_08799b20) {
      puVar15 = (undefined8 *)(lVar29 + (long)(*piVar32 + 8) * 0x10 + 0x138);
      goto LAB_07b19f64;
    }
  }
LAB_07b19f44:
  puVar15 = (undefined8 *)func_0x03b70e70(plVar23,*(long *)PTR_DAT_08799b20,8);
LAB_07b19f64:
                    /* WARNING: Could not recover jumptable at 0x07b19f84. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)*puVar15)(plVar23,0,auVar45._0_8_,auVar45._8_8_,puVar15[1]);
  return;
  while( true ) {
    uVar30 = uVar30 - 1;
    piVar32 = piVar32 + 4;
    if (uVar30 == 0) break;
LAB_07b1a044:
    if (*(long *)(piVar32 + -2) == *(long *)PTR_DAT_08799b20) {
      puVar15 = (undefined8 *)(lVar29 + (long)(*piVar32 + 0xe) * 0x10 + 0x138);
      goto LAB_07b1a07c;
    }
  }
LAB_07b1a05c:
  puVar15 = (undefined8 *)func_0x03b70e70(plVar23,*(long *)PTR_DAT_08799b20,0xe);
LAB_07b1a07c:
                    /* WARNING: Could not recover jumptable at 0x07b1a09c. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)*puVar15)(plVar23,0,auVar46._0_8_,auVar46._8_8_,puVar15[1]);
  return;
  while( true ) {
    uVar30 = uVar30 - 1;
    piVar32 = piVar32 + 4;
    if (uVar30 == 0) break;
LAB_07b1a160:
    if (*(long *)(piVar32 + -2) == *(long *)PTR_DAT_08799d60) {
      puVar15 = (undefined8 *)(lVar29 + (long)*piVar32 * 0x10 + 0x138);
      goto LAB_07b1a194;
    }
  }
LAB_07b1a178:
  puVar15 = (undefined8 *)func_0x03b70e70(plVar23,*(long *)PTR_DAT_08799d60,0);
LAB_07b1a194:
                    /* WARNING: Could not recover jumptable at 0x07b1a1b8. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)*puVar15)(plVar23,0,auVar45._0_8_,auVar45._8_8_,uVar27,puVar15[1]);
  return;
  while( true ) {
    uVar30 = uVar30 - 1;
    piVar32 = piVar32 + 4;
    if (uVar30 == 0) break;
LAB_07b1a278:
    if (*(long *)(piVar32 + -2) == *(long *)PTR_DAT_08799b20) {
      puVar15 = (undefined8 *)(lVar29 + (long)(*piVar32 + 8) * 0x10 + 0x138);
      goto LAB_07b1a2b0;
    }
  }
LAB_07b1a290:
  puVar15 = (undefined8 *)func_0x03b70e70(plVar23,*(long *)PTR_DAT_08799b20,8);
LAB_07b1a2b0:
                    /* WARNING: Could not recover jumptable at 0x07b1a2d0. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)*puVar15)(plVar23,2,auVar46._0_8_,auVar46._8_8_,puVar15[1]);
  return;
  while( true ) {
    uVar30 = uVar30 - 1;
    piVar32 = piVar32 + 4;
    if (uVar30 == 0) break;
LAB_07b1a390:
    if (*(long *)(piVar32 + -2) == *(long *)PTR_DAT_08799b20) {
      puVar15 = (undefined8 *)(lVar29 + (long)(*piVar32 + 0xe) * 0x10 + 0x138);
      goto LAB_07b1a3c8;
    }
  }
LAB_07b1a3a8:
  puVar15 = (undefined8 *)func_0x03b70e70(plVar23,*(long *)PTR_DAT_08799b20,0xe);
LAB_07b1a3c8:
                    /* WARNING: Could not recover jumptable at 0x07b1a3e8. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)*puVar15)(plVar23,2,auVar45._0_8_,auVar45._8_8_,puVar15[1]);
  return;
  while( true ) {
    uVar30 = uVar30 - 1;
    piVar32 = piVar32 + 4;
    if (uVar30 == 0) break;
LAB_07b1a4ac:
    if (*(long *)(piVar32 + -2) == *(long *)PTR_DAT_08799d60) {
      puVar15 = (undefined8 *)(lVar29 + (long)*piVar32 * 0x10 + 0x138);
      goto LAB_07b1a4e0;
    }
  }
LAB_07b1a4c4:
  puVar15 = (undefined8 *)func_0x03b70e70(plVar23,*(long *)PTR_DAT_08799d60,0);
LAB_07b1a4e0:
                    /* WARNING: Could not recover jumptable at 0x07b1a504. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)*puVar15)(plVar23,2,auVar46._0_8_,auVar46._8_8_,uVar43,puVar15[1]);
  return;
  while( true ) {
    uVar30 = uVar30 - 1;
    piVar32 = piVar32 + 4;
    if (uVar30 == 0) break;
LAB_07b1a5e4:
    if (*(long *)(piVar32 + -2) == *(long *)PTR_DAT_08799b20) {
      puVar15 = (undefined8 *)(lVar29 + (long)(*piVar32 + 7) * 0x10 + 0x138);
      goto LAB_07b1a61c;
    }
  }
LAB_07b1a5fc:
  puVar15 = (undefined8 *)func_0x03b70e70(plVar23,*(long *)PTR_DAT_08799b20,7);
LAB_07b1a61c:
                    /* WARNING: Could not recover jumptable at 0x07b1a634. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)*puVar15)(plVar23,1,uVar43,puVar15[1]);
  return;
  while( true ) {
    uVar30 = uVar30 - 1;
    piVar32 = piVar32 + 4;
    if (uVar30 == 0) break;
LAB_07b1a700:
    if (*(long *)(piVar32 + -2) == *(long *)PTR_DAT_08799b20) {
      puVar15 = (undefined8 *)(lVar29 + (long)(*piVar32 + 7) * 0x10 + 0x138);
      goto LAB_07b1a738;
    }
  }
LAB_07b1a718:
  puVar15 = (undefined8 *)func_0x03b70e70(plVar23,*(long *)PTR_DAT_08799b20,7);
LAB_07b1a738:
                    /* WARNING: Could not recover jumptable at 0x07b1a750. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)*puVar15)(plVar23,1,auVar45._8_8_,puVar15[1]);
  return;
  while( true ) {
    uVar30 = uVar30 - 1;
    piVar32 = piVar32 + 4;
    if (uVar30 == 0) break;
LAB_07b1a828:
    if (*(long *)(piVar32 + -2) == *(long *)PTR_DAT_08799b20) {
      puVar15 = (undefined8 *)(lVar29 + (long)(*piVar32 + 0xe) * 0x10 + 0x138);
      goto LAB_07b1a860;
    }
  }
LAB_07b1a840:
  puVar15 = (undefined8 *)func_0x03b70e70(plVar23,*(long *)PTR_DAT_08799b20,0xe);
LAB_07b1a860:
                    /* WARNING: Could not recover jumptable at 0x07b1a880. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)*puVar15)(plVar23,1,auVar46._8_8_,uVar37,puVar15[1]);
  return;
  while( true ) {
    uVar30 = uVar30 - 1;
    piVar32 = piVar32 + 4;
    if (uVar30 == 0) break;
LAB_07b1a938:
    if (*(long *)(piVar32 + -2) == *(long *)PTR_DAT_08799b20) {
      puVar15 = (undefined8 *)(lVar29 + (long)(*piVar32 + 7) * 0x10 + 0x138);
      goto LAB_07b1a970;
    }
  }
LAB_07b1a950:
  puVar15 = (undefined8 *)func_0x03b70e70(plVar23,*(long *)PTR_DAT_08799b20,7);
LAB_07b1a970:
                    /* WARNING: Could not recover jumptable at 0x07b1a988. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)*puVar15)(plVar23,1,uVar43,puVar15[1]);
  return;
  while( true ) {
    uVar30 = uVar30 - 1;
    piVar32 = piVar32 + 4;
    if (uVar30 == 0) break;
LAB_07b1aa48:
    if (*(long *)(piVar32 + -2) == *(long *)PTR_DAT_08799b20) {
      puVar15 = (undefined8 *)(lVar29 + (long)(*piVar32 + 0xe) * 0x10 + 0x138);
      goto LAB_07b1aa80;
    }
  }
LAB_07b1aa60:
  puVar15 = (undefined8 *)func_0x03b70e70(plVar23,*(long *)PTR_DAT_08799b20,0xe);
LAB_07b1aa80:
                    /* WARNING: Could not recover jumptable at 0x07b1aaa0. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)*puVar15)(plVar23,1,auVar45._0_8_,auVar45._8_8_,puVar15[1]);
  return;
code_r0x03ecc350:
  lVar29 = *plVar35;
  uVar30 = (ulong)*(ushort *)(lVar29 + 0x12e);
  if (uVar30 != 0) {
    piVar32 = (int *)(*(long *)(lVar29 + 0xb0) + 8);
    do {
      if (*(long *)(piVar32 + -2) == *(long *)puVar38) {
        puVar15 = (undefined8 *)(lVar29 + (long)(*piVar32 + 8) * 0x10 + 0x138);
        goto LAB_03ecc3a0;
      }
      uVar30 = uVar30 - 1;
      piVar32 = piVar32 + 4;
    } while (uVar30 != 0);
  }
  puVar15 = (undefined8 *)func_0x03b70e70(plVar35,*(long *)puVar38,8);
LAB_03ecc3a0:
  uVar30 = (*(code *)*puVar15)(plVar35,puVar15[1]);
  if ((uVar30 & 1) != 0) {
    lVar29 = *(long *)puVar2;
    if (*(int *)(lVar29 + 0xe4) == 0) {
      func_0x03b38bec();
      lVar29 = *(long *)puVar2;
    }
    func_0x066f76a8(plVar28,*(undefined8 *)PTR_DAT_087a7058,
                    *(undefined8 *)(*(long *)(lVar29 + 0xb8) + 8),*(undefined8 *)puVar3);
  }
  if (((ulong)plVar23 & 1) == 0) {
    if (*(int *)(*(long *)PTR_DAT_087a6ff8 + 0xe4) == 0) {
      func_0x03b38bec();
    }
    func_0x045176a0(plVar28,0);
  }
  if (*(int *)(*(long *)puVar2 + 0xe4) == 0) {
    func_0x03b38bec();
  }
  il2cpp_Analytics__AdjustDebugEvent
            (*(undefined8 *)PTR_DAT_087a7040,uVar43,(uint)plVar23 & 1,plVar28);
  return;
}


