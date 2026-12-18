// Analytics::Initialize
// ELF VA: 0x3dca35c  (Ghidra address 0x3eca35c, image base 0x100000)
// exported by scripts/ghidra/ExportGameplayDecomp.java (Ghidra headless)

void il2cpp_Analytics__Initialize(long param_1)

{
  undefined *puVar1;
  undefined *puVar2;
  undefined8 uVar3;
  long lVar4;
  ulong uVar5;
  int *piVar6;
  long *plVar7;
  long lVar8;
  
  puVar2 = PTR_DAT_087a6ec8;
  puVar1 = PTR_DAT_087949b0;
  if ((bRam0000000008d6d445 & 1) == 0) {
    func_0x03b38a70(PTR_DAT_087a6ed0);
    func_0x03b38a70(PTR_DAT_087a6ed8);
    func_0x03b38a70(PTR_DAT_087a6ee0);
    func_0x03b38a70(PTR_DAT_087949b0);
    func_0x03b38a70(PTR_DAT_087a6ee8);
    func_0x03b38a70(PTR_DAT_087a6ef0);
    func_0x03b38a70(PTR_DAT_087a6ef8);
    func_0x03b38a70(PTR_DAT_087a6ec8);
    func_0x03b38a70(PTR_DAT_087a6f00);
    func_0x03b38a70(PTR_DAT_087a6f08);
    func_0x03b38a70(PTR_DAT_087a6f10);
    func_0x03b38a70(PTR_DAT_087a6f18);
    bRam0000000008d6d445 = 1;
  }
  il2cpp_Analytics__InitializeDataProvider(param_1);
  plVar7 = *(long **)(param_1 + 0xa0);
  uVar3 = func_0x03b38d08(*(undefined8 *)puVar1);
  func_0x080e76fc(uVar3,0,*(undefined8 *)puVar2,0);
  puVar2 = PTR_DAT_087a6ee8;
  puVar1 = PTR_DAT_087a6ed8;
  if (plVar7 != (long *)0x0) {
    lVar4 = *plVar7;
    lVar8 = *(long *)PTR_DAT_087a6f18;
    uVar5 = (ulong)*(ushort *)(lVar4 + 0x12e);
    if (uVar5 != 0) {
      piVar6 = (int *)(*(long *)(lVar4 + 0xb0) + 8);
      do {
        if (*(long *)(piVar6 + -2) == *(long *)(lVar8 + 0x20)) {
          lVar4 = lVar4 + (long)(int)(*piVar6 + (uint)*(ushort *)(lVar8 + 0x50)) * 0x10 + 0x138;
          goto code_r0x03eca4bc;
        }
        uVar5 = uVar5 - 1;
        piVar6 = piVar6 + 4;
      } while (uVar5 != 0);
    }
    lVar4 = func_0x03b70e70(plVar7);
code_r0x03eca4bc:
    lVar4 = func_0x03b38be8(*(undefined8 *)(lVar4 + 8),lVar8);
    (**(code **)(lVar4 + 8))(plVar7,uVar3,lVar4);
    plVar7 = *(long **)(param_1 + 0xa0);
    uVar3 = func_0x03b38d08(*(undefined8 *)puVar1);
    func_0x067ae0e4(uVar3,0,*(undefined8 *)puVar2,0);
    puVar2 = PTR_DAT_087a6ef8;
    puVar1 = PTR_DAT_087a6ee0;
    if (plVar7 != (long *)0x0) {
      lVar4 = *plVar7;
      lVar8 = *(long *)PTR_DAT_087a6f00;
      uVar5 = (ulong)*(ushort *)(lVar4 + 0x12e);
      if (uVar5 != 0) {
        piVar6 = (int *)(*(long *)(lVar4 + 0xb0) + 8);
        do {
          if (*(long *)(piVar6 + -2) == *(long *)(lVar8 + 0x20)) {
            lVar4 = lVar4 + (long)(int)(*piVar6 + (uint)*(ushort *)(lVar8 + 0x50)) * 0x10 + 0x138;
            goto code_r0x03eca56c;
          }
          uVar5 = uVar5 - 1;
          piVar6 = piVar6 + 4;
        } while (uVar5 != 0);
      }
      lVar4 = func_0x03b70e70(plVar7);
code_r0x03eca56c:
      lVar4 = func_0x03b38be8(*(undefined8 *)(lVar4 + 8),lVar8);
      (**(code **)(lVar4 + 8))(plVar7,uVar3,lVar4);
      plVar7 = *(long **)(param_1 + 0xa0);
      uVar3 = func_0x03b38d08(*(undefined8 *)puVar1);
      func_0x066cfe90(uVar3,0,*(undefined8 *)puVar2,0);
      puVar2 = PTR_DAT_087a6ef0;
      puVar1 = PTR_DAT_087a6ed0;
      if (plVar7 != (long *)0x0) {
        lVar4 = *plVar7;
        lVar8 = *(long *)PTR_DAT_087a6f08;
        uVar5 = (ulong)*(ushort *)(lVar4 + 0x12e);
        if (uVar5 != 0) {
          piVar6 = (int *)(*(long *)(lVar4 + 0xb0) + 8);
          do {
            if (*(long *)(piVar6 + -2) == *(long *)(lVar8 + 0x20)) {
              lVar4 = lVar4 + (long)(int)(*piVar6 + (uint)*(ushort *)(lVar8 + 0x50)) * 0x10 + 0x138;
              goto code_r0x03eca61c;
            }
            uVar5 = uVar5 - 1;
            piVar6 = piVar6 + 4;
          } while (uVar5 != 0);
        }
        lVar4 = func_0x03b70e70(plVar7);
code_r0x03eca61c:
        lVar4 = func_0x03b38be8(*(undefined8 *)(lVar4 + 8),lVar8);
        (**(code **)(lVar4 + 8))(plVar7,uVar3,lVar4);
        plVar7 = *(long **)(param_1 + 0xa0);
        uVar3 = func_0x03b38d08(*(undefined8 *)puVar1);
        func_0x067ae4ac(uVar3,param_1,*(undefined8 *)puVar2,0);
        if (plVar7 != (long *)0x0) {
          lVar4 = *plVar7;
          lVar8 = *(long *)PTR_DAT_087a6f10;
          uVar5 = (ulong)*(ushort *)(lVar4 + 0x12e);
          if (uVar5 != 0) {
            piVar6 = (int *)(*(long *)(lVar4 + 0xb0) + 8);
            do {
              if (*(long *)(piVar6 + -2) == *(long *)(lVar8 + 0x20)) {
                lVar4 = lVar4 + (long)(int)(*piVar6 + (uint)*(ushort *)(lVar8 + 0x50)) * 0x10 +
                        0x138;
                goto code_r0x03eca6bc;
              }
              uVar5 = uVar5 - 1;
              piVar6 = piVar6 + 4;
            } while (uVar5 != 0);
          }
          lVar4 = func_0x03b70e70(plVar7);
code_r0x03eca6bc:
          lVar4 = func_0x03b38be8(*(undefined8 *)(lVar4 + 8),lVar8);
                    /* WARNING: Could not recover jumptable at 0x03eca6e8. Too many branches */
                    /* WARNING: Treating indirect jump as call */
          (**(code **)(lVar4 + 8))(plVar7,uVar3,lVar4);
          return;
        }
      }
    }
  }
  lVar4 = func_0x03b38d18();
  if ((bRam0000000008d6d447 & 1) == 0) {
    func_0x03b38a70(PTR_DAT_087a6f20);
    bRam0000000008d6d447 = 1;
  }
  lVar8 = *(long *)(lVar4 + 0x18);
  if (lVar8 == 0) {
    lVar8 = func_0x03b38d08(*(undefined8 *)PTR_DAT_087a6f20);
    func_0x04518630(lVar8,0);
  }
  plVar7 = (long *)(lVar4 + 0x28);
  *plVar7 = lVar8;
  if (iRam0000000008fa0450 != 0) {
    func_0x03c271b0(1L << ((ulong)plVar7 >> 0xc & 0x3f),
                    ((ulong)plVar7 >> 0x12 & 0x7fff) * 8 + 0x8dd4428);
  }
  return;
}


