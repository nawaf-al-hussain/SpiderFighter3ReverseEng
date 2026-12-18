// GameServices.WebMovement.V2.WebSwingPivotCalculator::get_StickDirection
// ELF VA: 0x40bd52c  (Ghidra address 0x41bd52c, image base 0x100000)
// exported by scripts/ghidra/ExportGameplayDecomp.java (Ghidra headless)

/* WARNING: Possible PIC construction at 0x041bd748: Changing call to branch */
/* WARNING: Possible PIC construction at 0x041bd764: Changing call to branch */
/* WARNING: Possible PIC construction at 0x041bd7e0: Changing call to branch */
/* WARNING: Possible PIC construction at 0x041bd800: Changing call to branch */
/* WARNING: Possible PIC construction at 0x041bd820: Changing call to branch */
/* WARNING: Possible PIC construction at 0x041bd86c: Changing call to branch */
/* WARNING: Possible PIC construction at 0x041bd904: Changing call to branch */
/* WARNING: Possible PIC construction at 0x041bd990: Changing call to branch */
/* WARNING: Possible PIC construction at 0x041bda1c: Changing call to branch */
/* WARNING: Removing unreachable block (ram,0x041bd994) */
/* WARNING: Removing unreachable block (ram,0x041bd9ac) */
/* WARNING: Removing unreachable block (ram,0x041bd9e0) */
/* WARNING: Removing unreachable block (ram,0x041bd9c4) */
/* WARNING: Removing unreachable block (ram,0x041bd9f8) */
/* WARNING: Removing unreachable block (ram,0x041bd908) */
/* WARNING: Removing unreachable block (ram,0x041bd920) */
/* WARNING: Removing unreachable block (ram,0x041bd954) */
/* WARNING: Removing unreachable block (ram,0x041bd938) */
/* WARNING: Removing unreachable block (ram,0x041bd96c) */
/* WARNING: Removing unreachable block (ram,0x041bd870) */
/* WARNING: Removing unreachable block (ram,0x041bd874) */
/* WARNING: Removing unreachable block (ram,0x041bd894) */
/* WARNING: Removing unreachable block (ram,0x041bd8c8) */
/* WARNING: Removing unreachable block (ram,0x041bd8ac) */
/* WARNING: Removing unreachable block (ram,0x041bd8e0) */
/* WARNING: Removing unreachable block (ram,0x041bd824) */
/* WARNING: Removing unreachable block (ram,0x041bd804) */
/* WARNING: Removing unreachable block (ram,0x041bd7e4) */
/* WARNING: Removing unreachable block (ram,0x041bd768) */
/* WARNING: Removing unreachable block (ram,0x041bd774) */
/* WARNING: Removing unreachable block (ram,0x041bd780) */
/* WARNING: Removing unreachable block (ram,0x041bd790) */
/* WARNING: Removing unreachable block (ram,0x041bd794) */
/* WARNING: Removing unreachable block (ram,0x041bd79c) */
/* WARNING: Removing unreachable block (ram,0x041bd7a0) */
/* WARNING: Removing unreachable block (ram,0x041bd7cc) */
/* WARNING: Removing unreachable block (ram,0x041bd7d0) */
/* WARNING: Removing unreachable block (ram,0x041bd74c) */
/* WARNING: Removing unreachable block (ram,0x041bda20) */
/* WARNING: Removing unreachable block (ram,0x041bdaa4) */
/* WARNING: Removing unreachable block (ram,0x041bda38) */
/* WARNING: Removing unreachable block (ram,0x041bda64) */
/* WARNING: Removing unreachable block (ram,0x041bda48) */
/* WARNING: Removing unreachable block (ram,0x041bda7c) */

void il2cpp_GameServices_WebMovement_V2_WebSwingPivotCalculator__get_StickDirection(long param_1)

{
  undefined *puVar1;
  undefined *puVar2;
  undefined8 *puVar3;
  undefined8 uVar4;
  long lVar5;
  ulong uVar6;
  int *piVar7;
  long *plVar8;
  
  if ((bRam0000000008d6e99a & 1) == 0) {
    func_0x03b38a70(PTR_DAT_087a7e60);
    func_0x03b38a70(PTR_DAT_087aa9c0);
    bRam0000000008d6e99a = 1;
  }
  plVar8 = *(long **)(param_1 + 0x40);
  if (plVar8 != (long *)0x0) {
    lVar5 = *plVar8;
    uVar6 = (ulong)*(ushort *)(lVar5 + 0x12e);
    if (uVar6 != 0) {
      piVar7 = (int *)(*(long *)(lVar5 + 0xb0) + 8);
      do {
        if (*(long *)(piVar7 + -2) == *(long *)PTR_DAT_087a7e60) {
          puVar3 = (undefined8 *)(lVar5 + (long)(*piVar7 + 1) * 0x10 + 0x138);
          goto LAB_041bd5c4;
        }
        uVar6 = uVar6 - 1;
        piVar7 = piVar7 + 4;
      } while (uVar6 != 0);
    }
    puVar3 = (undefined8 *)func_0x03b70e70(plVar8,*(long *)PTR_DAT_087a7e60,1);
LAB_041bd5c4:
    plVar8 = (long *)(*(code *)*puVar3)(plVar8,puVar3[1]);
    if (plVar8 != (long *)0x0) {
      lVar5 = *plVar8;
      uVar6 = (ulong)*(ushort *)(lVar5 + 0x12e);
      if (uVar6 != 0) {
        piVar7 = (int *)(*(long *)(lVar5 + 0xb0) + 8);
        do {
          if (*(long *)(piVar7 + -2) == *(long *)PTR_DAT_087aa9c0) {
            puVar3 = (undefined8 *)(lVar5 + (long)*piVar7 * 0x10 + 0x138);
            goto LAB_041bd62c;
          }
          uVar6 = uVar6 - 1;
          piVar7 = piVar7 + 4;
        } while (uVar6 != 0);
      }
      puVar3 = (undefined8 *)func_0x03b70e70(plVar8,*(long *)PTR_DAT_087aa9c0,0);
LAB_041bd62c:
                    /* WARNING: Could not recover jumptable at 0x041bd63c. Too many branches */
                    /* WARNING: Treating indirect jump as call */
      (*(code *)*puVar3)(plVar8,puVar3[1]);
      return;
    }
  }
  lVar5 = func_0x03b38d18();
  puVar2 = PTR_DAT_087962b8;
  puVar1 = PTR_DAT_087962b0;
  if ((bRam0000000008d6e99b & 1) == 0) {
    func_0x03b38a70(PTR_DAT_087b6288);
    func_0x03b38a70(PTR_DAT_087b6290);
    func_0x03b38a70(PTR_DAT_087b6298);
    func_0x03b38a70(PTR_DAT_087962b8);
    func_0x03b38a70(PTR_DAT_087b62a0);
    func_0x03b38a70(PTR_DAT_087962b0);
    func_0x03b38a70(PTR_DAT_0879bec8);
    func_0x03b38a70(PTR_DAT_087b62a8);
    func_0x03b38a70(PTR_DAT_087b62b0);
    func_0x03b38a70(PTR_DAT_087b62b8);
    func_0x03b38a70(PTR_DAT_087b62c0);
    bRam0000000008d6e99b = 1;
  }
  uVar4 = func_0x03b38d08(*(undefined8 *)puVar1);
  func_0x0551367c(uVar4,*(undefined8 *)puVar2);
  puVar3 = (undefined8 *)(lVar5 + 0x18);
  *puVar3 = uVar4;
  if (iRam0000000008fa0450 != 0) {
    func_0x03c271b0(1L << ((ulong)puVar3 >> 0xc & 0x3f),
                    ((ulong)puVar3 >> 0x12 & 0x7fff) * 8 + 0x8dd4428);
  }
  return;
}


