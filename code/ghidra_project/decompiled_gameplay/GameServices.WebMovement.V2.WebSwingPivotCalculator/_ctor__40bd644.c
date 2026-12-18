// GameServices.WebMovement.V2.WebSwingPivotCalculator::.ctor
// ELF VA: 0x40bd644  (Ghidra address 0x41bd644, image base 0x100000)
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

void il2cpp_GameServices_WebMovement_V2_WebSwingPivotCalculator___ctor(long param_1)

{
  undefined *puVar1;
  undefined *puVar2;
  undefined8 uVar3;
  undefined8 *puVar4;
  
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
  uVar3 = func_0x03b38d08(*(undefined8 *)puVar1);
  func_0x0551367c(uVar3,*(undefined8 *)puVar2);
  puVar4 = (undefined8 *)(param_1 + 0x18);
  *puVar4 = uVar3;
  if (iRam0000000008fa0450 != 0) {
    func_0x03c271b0(1L << ((ulong)puVar4 >> 0xc & 0x3f),
                    ((ulong)puVar4 >> 0x12 & 0x7fff) * 8 + 0x8dd4428);
  }
  return;
}


