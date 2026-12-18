// GameServices.WebMovement.WebSwingVolume::OnDisable
// ELF VA: 0x40bcdc4  (Ghidra address 0x41bcdc4, image base 0x100000)
// exported by scripts/ghidra/ExportGameplayDecomp.java (Ghidra headless)

ulong il2cpp_GameServices_WebMovement_WebSwingVolume__OnDisable
                (undefined1 param_1 [16],undefined4 param_2,undefined4 param_3,long param_4)

{
  undefined *puVar1;
  undefined8 *puVar2;
  long lVar3;
  long lVar4;
  ulong uVar5;
  int *piVar6;
  int iVar7;
  long *plVar8;
  int unaff_w22;
  undefined4 extraout_s0;
  undefined8 uStack_a8;
  undefined8 uStack_a0;
  undefined8 uStack_98;
  undefined8 uStack_90;
  undefined8 uStack_88;
  undefined8 uStack_80;
  undefined4 uStack_6c;
  undefined4 uStack_68;
  undefined4 uStack_64;
  
  if ((bRam0000000008d6e994 & 1) == 0) {
    func_0x03b38a70(PTR_DAT_087b6210);
    bRam0000000008d6e994 = 1;
  }
  plVar8 = *(long **)(param_4 + 0x28);
  if (plVar8 == (long *)0x0) {
    lVar4 = func_0x03b38d18();
    iVar7 = 0x8d6e000;
    if ((bRam0000000008d6e995 & 1) == 0) {
      func_0x03b38a70(PTR_DAT_087b6238);
      func_0x03b38a70(PTR_DAT_087b6240);
      bRam0000000008d6e995 = 1;
    }
    puVar1 = PTR_DAT_087b6240;
    lVar3 = *(long *)(lVar4 + 0x20);
    uStack_90 = 0;
    uStack_88 = 0;
    uStack_80 = 0;
    if (lVar3 != 0) {
      iVar7 = 0;
      do {
        unaff_w22 = *(int *)(lVar3 + 0x18);
        if (unaff_w22 <= iVar7) goto LAB_041bcf40;
        lVar3 = func_0x0547a534(lVar3,iVar7,*(undefined8 *)puVar1);
        if (lVar3 == 0) break;
        func_0x07c39818(&uStack_a8,lVar3,0);
        uStack_88 = uStack_a0;
        uStack_90 = uStack_a8;
        uStack_80 = uStack_98;
        uStack_6c = extraout_s0;
        uStack_68 = param_2;
        uStack_64 = param_3;
        uVar5 = func_0x07b1db60(&uStack_90,&uStack_6c,0);
        if ((uVar5 & 1) != 0) goto LAB_041bcf40;
        lVar3 = *(long *)(lVar4 + 0x20);
        iVar7 = iVar7 + 1;
      } while (lVar3 != 0);
    }
    func_0x03b38d18();
LAB_041bcf40:
    return (ulong)(iVar7 < unaff_w22);
  }
  lVar4 = *plVar8;
  uVar5 = (ulong)*(ushort *)(lVar4 + 0x12e);
  if (uVar5 != 0) {
    piVar6 = (int *)(*(long *)(lVar4 + 0xb0) + 8);
    do {
      if (*(long *)(piVar6 + -2) == *(long *)PTR_DAT_087b6210) {
        puVar2 = (undefined8 *)(lVar4 + (long)(*piVar6 + 2) * 0x10 + 0x138);
        goto LAB_041bce50;
      }
      uVar5 = uVar5 - 1;
      piVar6 = piVar6 + 4;
    } while (uVar5 != 0);
  }
  puVar2 = (undefined8 *)func_0x03b70e70(plVar8,*(long *)PTR_DAT_087b6210,2);
LAB_041bce50:
                    /* WARNING: Could not recover jumptable at 0x041bce64. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  uVar5 = (*(code *)*puVar2)(plVar8,param_4,puVar2[1]);
  return uVar5;
}


