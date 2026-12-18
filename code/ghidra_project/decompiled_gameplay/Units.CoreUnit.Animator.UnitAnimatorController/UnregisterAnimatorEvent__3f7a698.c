// Units.CoreUnit.Animator.UnitAnimatorController::UnregisterAnimatorEvent
// ELF VA: 0x3f7a698  (Ghidra address 0x407a698, image base 0x100000)
// exported by scripts/ghidra/ExportGameplayDecomp.java (Ghidra headless)

long il2cpp_Units_CoreUnit_Animator_UnitAnimatorController__UnregisterAnimatorEvent
               (long param_1,undefined8 param_2)

{
  undefined *puVar1;
  bool bVar2;
  long lVar3;
  long lVar4;
  long lVar5;
  undefined8 uVar6;
  
  if ((bRam0000000008d6dfad & 1) == 0) {
    func_0x03b38a70(PTR_DAT_08794290);
    bRam0000000008d6dfad = 1;
  }
  puVar1 = PTR_DAT_08794290;
  lVar5 = *(long *)(param_1 + 0x98);
  do {
    lVar3 = func_0x081bdab0(lVar5,param_2,0);
    if (lVar3 == 0) {
      lVar4 = 0;
    }
    else {
      uVar6 = *(undefined8 *)puVar1;
      lVar4 = func_0x03b38bf0(lVar3,uVar6);
      if (lVar4 == 0) {
        lVar5 = func_0x03b39098(lVar3,uVar6);
        return *(long *)(lVar5 + 0xa0);
      }
    }
    lVar3 = func_0x03b70694((long *)(param_1 + 0x98),lVar4,lVar5);
    bVar2 = lVar3 != lVar5;
    lVar5 = lVar3;
  } while (bVar2);
  return lVar3;
}


