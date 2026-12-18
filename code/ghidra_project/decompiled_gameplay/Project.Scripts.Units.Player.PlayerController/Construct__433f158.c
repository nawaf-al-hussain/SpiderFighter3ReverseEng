// Project.Scripts.Units.Player.PlayerController::Construct
// ELF VA: 0x433f158  (Ghidra address 0x443f158, image base 0x100000)
// exported by scripts/ghidra/ExportGameplayDecomp.java (Ghidra headless)

/* WARNING: Possible PIC construction at 0x0443f1f4: Changing call to branch */
/* WARNING: Possible PIC construction at 0x0443f2f4: Changing call to branch */
/* WARNING: Removing unreachable block (ram,0x0443f1f8) */
/* WARNING: Removing unreachable block (ram,0x0443f220) */
/* WARNING: Removing unreachable block (ram,0x0443f224) */
/* WARNING: Removing unreachable block (ram,0x0443f248) */
/* WARNING: Removing unreachable block (ram,0x0443f250) */
/* WARNING: Removing unreachable block (ram,0x0443f26c) */
/* WARNING: Removing unreachable block (ram,0x0443f278) */
/* WARNING: Removing unreachable block (ram,0x0443f2f8) */
/* WARNING: Removing unreachable block (ram,0x0443f29c) */
/* WARNING: Removing unreachable block (ram,0x0443f2a4) */
/* WARNING: Removing unreachable block (ram,0x0443f2b4) */

void il2cpp_Project_Scripts_Units_Player_PlayerController__Construct
               (long param_1,undefined8 param_2,undefined8 param_3)

{
  undefined8 *puVar1;
  
  if ((bRam0000000008d6fe5e & 1) == 0) {
    func_0x03b38a70(PTR_DAT_087c6338);
    func_0x03b38a70(PTR_DAT_087c6340);
    func_0x03b38a70(PTR_DAT_087c6348);
    func_0x03b38a70(PTR_DAT_087c6350);
    func_0x03b38a70(PTR_DAT_087c6330);
    func_0x03b38a70(PTR_DAT_087c6358);
    func_0x03b38a70(PTR_DAT_087c6360);
    bRam0000000008d6fe5e = 1;
  }
  puVar1 = (undefined8 *)(param_1 + 0x78);
  *puVar1 = param_3;
  if (iRam0000000008fa0450 != 0) {
    func_0x03c271b0(1L << ((ulong)puVar1 >> 0xc & 0x3f),
                    ((ulong)puVar1 >> 0x12 & 0x7fff) * 8 + 0x8dd4428);
  }
  return;
}


