// InAppPurchases.IAPGuard.IAPGuardClient::.ctor
// ELF VA: 0x406b70c  (Ghidra address 0x416b70c, image base 0x100000)
// exported by scripts/ghidra/ExportGameplayDecomp.java (Ghidra headless)

/* WARNING: Possible PIC construction at 0x0416b8d4: Changing call to branch */
/* WARNING: Possible PIC construction at 0x0416b8f4: Changing call to branch */
/* WARNING: Removing unreachable block (ram,0x0416b8d8) */
/* WARNING: Removing unreachable block (ram,0x0416b8f8) */
/* WARNING: Removing unreachable block (ram,0x0416b910) */
/* WARNING: Removing unreachable block (ram,0x0416b914) */

void il2cpp_InAppPurchases_IAPGuard_IAPGuardClient___ctor(undefined8 param_1,long *param_2)

{
  undefined *puVar1;
  undefined1 *puVar2;
  undefined8 uVar3;
  undefined8 *puVar4;
  long lVar5;
  ulong uVar6;
  int *piVar7;
  long lVar8;
  undefined8 unaff_x30;
  undefined1 auStack_f0 [32];
  undefined8 uStack_d0;
  undefined8 uStack_c8;
  undefined8 uStack_c0;
  undefined8 uStack_b8;
  undefined8 uStack_b0;
  undefined8 uStack_a8;
  undefined8 uStack_a0;
  undefined8 uStack_98;
  undefined8 uStack_90;
  undefined8 uStack_88;
  undefined8 uStack_80;
  undefined8 uStack_78;
  undefined8 uStack_70;
  code *pcStack_60;
  
  if ((bRam0000000008d6e79c & 1) == 0) {
    func_0x03b38a70(PTR_DAT_087b4560);
    func_0x03b38a70(PTR_DAT_087b4568);
    func_0x03b38a70(PTR_DAT_087b4570);
    bRam0000000008d6e79c = 1;
  }
  func_0x081ba04c(param_1,0);
  if (param_2 != (long *)0x0) {
    lVar5 = *param_2;
    lVar8 = *(long *)PTR_DAT_087b4568;
    uVar6 = (ulong)*(ushort *)(lVar5 + 0x12e);
    if (uVar6 != 0) {
      piVar7 = (int *)(*(long *)(lVar5 + 0xb0) + 8);
      do {
        if (*(long *)(piVar7 + -2) == *(long *)(lVar8 + 0x20)) {
          lVar5 = lVar5 + (long)(int)(*piVar7 + (uint)*(ushort *)(lVar8 + 0x50)) * 0x10 + 0x138;
          goto LAB_0416b7c0;
        }
        uVar6 = uVar6 - 1;
        piVar7 = piVar7 + 4;
      } while (uVar6 != 0);
    }
    lVar5 = func_0x03b70e70(param_2);
LAB_0416b7c0:
    lVar5 = func_0x03b38be8(*(undefined8 *)(lVar5 + 8),lVar8);
    lVar5 = (**(code **)(lVar5 + 8))(param_2,lVar5);
    puVar1 = PTR_DAT_087b4560;
    if (lVar5 != 0) {
      uVar3 = func_0x07fed928(*(undefined8 *)PTR_DAT_087b4570,*(undefined8 *)(lVar5 + 0x18),0);
      lVar5 = *(long *)puVar1;
      if (*(int *)(lVar5 + 0xe4) == 0) {
        func_0x03b38bec(lVar5);
        lVar5 = *(long *)puVar1;
      }
      **(undefined8 **)(lVar5 + 0xb8) = uVar3;
      puVar4 = *(undefined8 **)(*(long *)puVar1 + 0xb8);
      puVar2 = (undefined1 *)register0x00000008;
      goto SUB_03b38a1c;
    }
  }
  func_0x03b38d18();
  puVar2 = auStack_f0;
  pcStack_60 = il2cpp_InAppPurchases_IAPGuard_IAPGuardClient__ValidateReceipt;
  if ((bRam0000000008d6e79d & 1) == 0) {
    func_0x03b38a70(PTR_DAT_087b4580);
    func_0x03b38a70(PTR_DAT_087b4578);
    func_0x03b38a70(PTR_DAT_087b4588);
    bRam0000000008d6e79d = 1;
  }
  uStack_70 = 0;
  puVar4 = &uStack_d0;
  uStack_d0 = 0;
  uStack_a8 = 0;
  uStack_b0 = 0;
  uStack_98 = 0;
  uStack_a0 = 0;
  uStack_88 = 0;
  uStack_90 = 0;
  uStack_78 = 0;
  uStack_80 = 0;
  uStack_b8 = 0;
  uStack_c8 = 0;
  uStack_c0 = 0;
  unaff_x30 = 0x416b8d8;
SUB_03b38a1c:
  if (iRam0000000008fa0450 != 0) {
    *(undefined8 *)(puVar2 + -0x10) = unaff_x30;
    func_0x03c271b0(1L << ((ulong)puVar4 >> 0xc & 0x3f),
                    ((ulong)puVar4 >> 0x12 & 0x7fff) * 8 + 0x8dd4428);
  }
  return;
}


