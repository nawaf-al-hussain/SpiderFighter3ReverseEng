// Analytics::get_EventsWhitelist
// ELF VA: 0x3dc9fc8  (Ghidra address 0x3ec9fc8, image base 0x100000)
// exported by scripts/ghidra/ExportGameplayDecomp.java (Ghidra headless)

/* WARNING: Possible PIC construction at 0x03eca138: Changing call to branch */
/* WARNING: Possible PIC construction at 0x03eca158: Changing call to branch */
/* WARNING: Possible PIC construction at 0x03eca178: Changing call to branch */
/* WARNING: Possible PIC construction at 0x03eca1ac: Changing call to branch */
/* WARNING: Possible PIC construction at 0x03eca1cc: Changing call to branch */
/* WARNING: Possible PIC construction at 0x03eca1ec: Changing call to branch */
/* WARNING: Possible PIC construction at 0x03eca20c: Changing call to branch */
/* WARNING: Possible PIC construction at 0x03eca22c: Changing call to branch */
/* WARNING: Possible PIC construction at 0x03eca24c: Changing call to branch */
/* WARNING: Possible PIC construction at 0x03eca26c: Changing call to branch */
/* WARNING: Possible PIC construction at 0x03eca28c: Changing call to branch */
/* WARNING: Possible PIC construction at 0x03eca2ac: Changing call to branch */
/* WARNING: Possible PIC construction at 0x03eca2cc: Changing call to branch */
/* WARNING: Possible PIC construction at 0x03eca2ec: Changing call to branch */
/* WARNING: Possible PIC construction at 0x03eca30c: Changing call to branch */
/* WARNING: Possible PIC construction at 0x03eca32c: Changing call to branch */
/* WARNING: Removing unreachable block (ram,0x03eca310) */
/* WARNING: Removing unreachable block (ram,0x03eca2f0) */
/* WARNING: Removing unreachable block (ram,0x03eca2d0) */
/* WARNING: Removing unreachable block (ram,0x03eca2b0) */
/* WARNING: Removing unreachable block (ram,0x03eca290) */
/* WARNING: Removing unreachable block (ram,0x03eca270) */
/* WARNING: Removing unreachable block (ram,0x03eca250) */
/* WARNING: Removing unreachable block (ram,0x03eca230) */
/* WARNING: Removing unreachable block (ram,0x03eca210) */
/* WARNING: Removing unreachable block (ram,0x03eca1f0) */
/* WARNING: Removing unreachable block (ram,0x03eca1d0) */
/* WARNING: Removing unreachable block (ram,0x03eca1b0) */
/* WARNING: Removing unreachable block (ram,0x03eca17c) */
/* WARNING: Removing unreachable block (ram,0x03eca190) */
/* WARNING: Removing unreachable block (ram,0x03eca198) */
/* WARNING: Removing unreachable block (ram,0x03eca15c) */
/* WARNING: Removing unreachable block (ram,0x03eca13c) */
/* WARNING: Removing unreachable block (ram,0x03eca330) */

undefined8 * il2cpp_Analytics__get_EventsWhitelist(long param_1)

{
  undefined8 *puVar1;
  long lVar2;
  ulong uVar3;
  int *piVar4;
  long *plVar5;
  undefined8 in_stack_00000070;
  
  if ((bRam0000000008d6d443 & 1) == 0) {
    func_0x03b38a70(PTR_DAT_087a3490);
    bRam0000000008d6d443 = 1;
  }
  plVar5 = *(long **)(param_1 + 0xc0);
  if (plVar5 != (long *)0x0) {
    lVar2 = *plVar5;
    uVar3 = (ulong)*(ushort *)(lVar2 + 0x12e);
    if (uVar3 != 0) {
      piVar4 = (int *)(*(long *)(lVar2 + 0xb0) + 8);
      do {
        if (*(long *)(piVar4 + -2) == *(long *)PTR_DAT_087a3490) {
          puVar1 = (undefined8 *)(lVar2 + (long)*piVar4 * 0x10 + 0x138);
          goto code_r0x03eca050;
        }
        uVar3 = uVar3 - 1;
        piVar4 = piVar4 + 4;
      } while (uVar3 != 0);
    }
    puVar1 = (undefined8 *)func_0x03b70e70(plVar5);
code_r0x03eca050:
    lVar2 = (*(code *)*puVar1)(plVar5,puVar1[1]);
    if ((lVar2 != 0) && (*(long *)(lVar2 + 0x60) != 0)) {
      return *(undefined8 **)(*(long *)(lVar2 + 0x60) + 0x28);
    }
  }
  lVar2 = func_0x03b38d18();
  if ((bRam0000000008d6d444 & 1) == 0) {
    func_0x03b38a70(PTR_DAT_087a6ec0);
    bRam0000000008d6d444 = 1;
  }
  puVar1 = (undefined8 *)(lVar2 + 0xe0);
  *puVar1 = in_stack_00000070;
  if (iRam0000000008fa0450 != 0) {
    puVar1 = (undefined8 *)
             func_0x03c271b0(1L << ((ulong)puVar1 >> 0xc & 0x3f),
                             ((ulong)puVar1 >> 0x12 & 0x7fff) * 8 + 0x8dd4428);
  }
  return puVar1;
}


