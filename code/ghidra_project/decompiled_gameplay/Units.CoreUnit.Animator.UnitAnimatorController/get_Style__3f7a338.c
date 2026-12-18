// Units.CoreUnit.Animator.UnitAnimatorController::get_Style
// ELF VA: 0x3f7a338  (Ghidra address 0x407a338, image base 0x100000)
// exported by scripts/ghidra/ExportGameplayDecomp.java (Ghidra headless)

undefined8 * il2cpp_Units_CoreUnit_Animator_UnitAnimatorController__get_Style(long param_1)

{
  undefined8 *puVar1;
  long lVar2;
  ulong uVar3;
  int *piVar4;
  long *plVar5;
  undefined1 auVar6 [16];
  
  if ((bRam0000000008d6dfb0 & 1) == 0) {
    func_0x03b38a70(PTR_DAT_087a86e0);
    func_0x03b38a70(PTR_DAT_087a7d70);
    func_0x03b38a70(PTR_DAT_087a75f8);
    bRam0000000008d6dfb0 = 1;
  }
  plVar5 = *(long **)(param_1 + 0x60);
  if (plVar5 != (long *)0x0) {
    lVar2 = *plVar5;
    uVar3 = (ulong)*(ushort *)(lVar2 + 0x12e);
    if (uVar3 != 0) {
      piVar4 = (int *)(*(long *)(lVar2 + 0xb0) + 8);
      do {
        if (*(long *)(piVar4 + -2) == *(long *)PTR_DAT_087a75f8) {
          puVar1 = (undefined8 *)(lVar2 + (long)(*piVar4 + 0xd) * 0x10 + 0x138);
          goto LAB_0407a3dc;
        }
        uVar3 = uVar3 - 1;
        piVar4 = piVar4 + 4;
      } while (uVar3 != 0);
    }
    puVar1 = (undefined8 *)func_0x03b70e70(plVar5,*(long *)PTR_DAT_087a75f8,0xd);
LAB_0407a3dc:
    plVar5 = (long *)(*(code *)*puVar1)(plVar5,puVar1[1]);
    if (plVar5 != (long *)0x0) {
      lVar2 = *plVar5;
      uVar3 = (ulong)*(ushort *)(lVar2 + 0x12e);
      if (uVar3 != 0) {
        piVar4 = (int *)(*(long *)(lVar2 + 0xb0) + 8);
        do {
          if (*(long *)(piVar4 + -2) == *(long *)PTR_DAT_087a7d70) {
            puVar1 = (undefined8 *)(lVar2 + (long)(*piVar4 + 5) * 0x10 + 0x138);
            goto LAB_0407a448;
          }
          uVar3 = uVar3 - 1;
          piVar4 = piVar4 + 4;
        } while (uVar3 != 0);
      }
      puVar1 = (undefined8 *)func_0x03b70e70(plVar5,*(long *)PTR_DAT_087a7d70,5);
LAB_0407a448:
      plVar5 = (long *)(*(code *)*puVar1)(plVar5,puVar1[1]);
      if (plVar5 != (long *)0x0) {
        lVar2 = *plVar5;
        uVar3 = (ulong)*(ushort *)(lVar2 + 0x12e);
        if (uVar3 != 0) {
          piVar4 = (int *)(*(long *)(lVar2 + 0xb0) + 8);
          do {
            if (*(long *)(piVar4 + -2) == *(long *)PTR_DAT_087a86e0) {
              puVar1 = (undefined8 *)(lVar2 + (long)*piVar4 * 0x10 + 0x138);
              goto LAB_0407a4b0;
            }
            uVar3 = uVar3 - 1;
            piVar4 = piVar4 + 4;
          } while (uVar3 != 0);
        }
        puVar1 = (undefined8 *)func_0x03b70e70(plVar5,*(long *)PTR_DAT_087a86e0,0);
LAB_0407a4b0:
        uVar3 = (*(code *)*puVar1)(plVar5,puVar1[1]);
        if (((uVar3 & 1) != 0) ||
           (puVar1 = *(undefined8 **)(param_1 + 0x90), puVar1 == (undefined8 *)0x0)) {
          puVar1 = *(undefined8 **)(param_1 + 0x88);
        }
        return puVar1;
      }
    }
  }
  auVar6 = func_0x03b38d18();
  puVar1 = (undefined8 *)(auVar6._0_8_ + 0x80);
  *puVar1 = auVar6._8_8_;
  if (iRam0000000008fa0450 != 0) {
    puVar1 = (undefined8 *)
             func_0x03c271b0(1L << ((ulong)puVar1 >> 0xc & 0x3f),
                             ((ulong)puVar1 >> 0x12 & 0x7fff) * 8 + 0x8dd4428);
  }
  return puVar1;
}


