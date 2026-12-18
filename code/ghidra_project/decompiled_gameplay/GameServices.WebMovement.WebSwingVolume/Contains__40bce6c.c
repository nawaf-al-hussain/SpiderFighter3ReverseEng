// GameServices.WebMovement.WebSwingVolume::Contains
// ELF VA: 0x40bce6c  (Ghidra address 0x41bce6c, image base 0x100000)
// exported by scripts/ghidra/ExportGameplayDecomp.java (Ghidra headless)

bool il2cpp_GameServices_WebMovement_WebSwingVolume__Contains
               (undefined4 param_1,undefined4 param_2,undefined4 param_3,long param_4)

{
  undefined *puVar1;
  long lVar2;
  ulong uVar3;
  int iVar4;
  int unaff_w22;
  undefined8 uStack_88;
  undefined8 uStack_80;
  undefined8 uStack_78;
  undefined8 uStack_70;
  undefined8 uStack_68;
  undefined8 uStack_60;
  undefined4 uStack_4c;
  undefined4 uStack_48;
  undefined4 uStack_44;
  
  iVar4 = 0x8d6e000;
  if ((bRam0000000008d6e995 & 1) == 0) {
    func_0x03b38a70(PTR_DAT_087b6238);
    func_0x03b38a70(PTR_DAT_087b6240);
    bRam0000000008d6e995 = 1;
  }
  puVar1 = PTR_DAT_087b6240;
  lVar2 = *(long *)(param_4 + 0x20);
  uStack_70 = 0;
  uStack_68 = 0;
  uStack_60 = 0;
  if (lVar2 != 0) {
    iVar4 = 0;
    do {
      unaff_w22 = *(int *)(lVar2 + 0x18);
      if (unaff_w22 <= iVar4) goto LAB_041bcf40;
      lVar2 = func_0x0547a534(lVar2,iVar4,*(undefined8 *)puVar1);
      if (lVar2 == 0) break;
      func_0x07c39818(&uStack_88,lVar2,0);
      uStack_68 = uStack_80;
      uStack_70 = uStack_88;
      uStack_60 = uStack_78;
      uStack_4c = param_1;
      uStack_48 = param_2;
      uStack_44 = param_3;
      uVar3 = func_0x07b1db60(&uStack_70,&uStack_4c,0);
      if ((uVar3 & 1) != 0) goto LAB_041bcf40;
      lVar2 = *(long *)(param_4 + 0x20);
      iVar4 = iVar4 + 1;
    } while (lVar2 != 0);
  }
  func_0x03b38d18();
LAB_041bcf40:
  return iVar4 < unaff_w22;
}


