// GameServices.WebMovement.WebSwingVolume::Awake
// ELF VA: 0x40bcbfc  (Ghidra address 0x41bcbfc, image base 0x100000)
// exported by scripts/ghidra/ExportGameplayDecomp.java (Ghidra headless)

void il2cpp_GameServices_WebMovement_WebSwingVolume__Awake(long param_1)

{
  uint uVar1;
  undefined *puVar2;
  undefined *puVar3;
  int iVar4;
  long lVar5;
  undefined8 uVar6;
  long lVar7;
  int iVar8;
  long lVar9;
  
  if ((bRam0000000008d6e992 & 1) == 0) {
    func_0x03b38a70(PTR_DAT_087960a0);
    func_0x03b38a70(PTR_DAT_087b6230);
    bRam0000000008d6e992 = 1;
  }
  lVar5 = func_0x07b868bc(param_1,0);
  puVar3 = PTR_DAT_087b6230;
  puVar2 = PTR_DAT_087960a0;
  if (lVar5 != 0) {
    iVar8 = 0;
    do {
      iVar4 = func_0x07ba119c(lVar5,0);
      if (iVar4 <= iVar8) {
        return;
      }
      lVar5 = func_0x07b868bc(param_1,0);
      if ((lVar5 == 0) || (lVar5 = func_0x07ba1fb0(lVar5,iVar8,0), lVar5 == 0)) break;
      lVar9 = *(long *)(param_1 + 0x20);
      uVar6 = func_0x049db93c(lVar5,*(undefined8 *)puVar2);
      if (lVar9 == 0) break;
      lVar5 = *(long *)(lVar9 + 0x10);
      lVar7 = *(long *)puVar3;
      *(int *)(lVar9 + 0x1c) = *(int *)(lVar9 + 0x1c) + 1;
      if (lVar5 == 0) break;
      uVar1 = *(uint *)(lVar9 + 0x18);
      if (uVar1 < *(uint *)(lVar5 + 0x18)) {
        *(uint *)(lVar9 + 0x18) = uVar1 + 1;
        *(undefined8 *)(lVar5 + (long)(int)uVar1 * 8 + 0x20) = uVar6;
        func_0x03b38a1c();
      }
      else {
        func_0x0547a804(lVar9,uVar6,
                        *(undefined8 *)(*(long *)(*(long *)(lVar7 + 0x20) + 0xc0) + 0x70));
      }
      iVar8 = iVar8 + 1;
      lVar5 = func_0x07b868bc(param_1,0);
    } while (lVar5 != 0);
  }
  func_0x03b38d18();
  return;
}


