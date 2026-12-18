// Units.CoreUnit.UnitReaction.UnitReactionManager::StartReaction
// ELF VA: 0x4131ed8  (Ghidra address 0x4231ed8, image base 0x100000)
// exported by scripts/ghidra/ExportGameplayDecomp.java (Ghidra headless)

/* WARNING: Possible PIC construction at 0x04231f3c: Changing call to branch */
/* WARNING: Removing unreachable block (ram,0x04231f40) */
/* WARNING: Removing unreachable block (ram,0x04231f50) */
/* WARNING: Removing unreachable block (ram,0x04231f6c) */
/* WARNING: Removing unreachable block (ram,0x04231f74) */
/* WARNING: Removing unreachable block (ram,0x04231f9c) */
/* WARNING: Removing unreachable block (ram,0x04231f80) */
/* WARNING: Removing unreachable block (ram,0x04231f8c) */
/* WARNING: Removing unreachable block (ram,0x04231fac) */
/* WARNING: Removing unreachable block (ram,0x04231fbc) */
/* WARNING: Removing unreachable block (ram,0x04231fc4) */
/* WARNING: Removing unreachable block (ram,0x04231fcc) */
/* WARNING: Removing unreachable block (ram,0x04231fe4) */
/* WARNING: Removing unreachable block (ram,0x04231fec) */
/* WARNING: Removing unreachable block (ram,0x04232014) */
/* WARNING: Removing unreachable block (ram,0x04231ff8) */
/* WARNING: Removing unreachable block (ram,0x04232004) */
/* WARNING: Removing unreachable block (ram,0x04232024) */
/* WARNING: Removing unreachable block (ram,0x04232034) */
/* WARNING: Removing unreachable block (ram,0x04232050) */
/* WARNING: Removing unreachable block (ram,0x04232058) */
/* WARNING: Removing unreachable block (ram,0x04232080) */
/* WARNING: Removing unreachable block (ram,0x04232064) */
/* WARNING: Removing unreachable block (ram,0x04232070) */
/* WARNING: Removing unreachable block (ram,0x04232090) */
/* WARNING: Removing unreachable block (ram,0x042320a0) */
/* WARNING: Removing unreachable block (ram,0x042320a4) */
/* WARNING: Removing unreachable block (ram,0x042320b4) */
/* WARNING: Removing unreachable block (ram,0x042320bc) */
/* WARNING: Removing unreachable block (ram,0x042320e4) */
/* WARNING: Removing unreachable block (ram,0x042320c8) */
/* WARNING: Removing unreachable block (ram,0x042320d4) */
/* WARNING: Removing unreachable block (ram,0x042320f4) */
/* WARNING: Removing unreachable block (ram,0x04232114) */

ulong il2cpp_Units_CoreUnit_UnitReaction_UnitReactionManager__StartReaction
                (undefined8 param_1,long param_2)

{
  undefined *puVar1;
  undefined8 uVar2;
  long lVar3;
  ulong uVar4;
  undefined8 uVar5;
  long lVar6;
  undefined1 auVar7 [16];
  
  if ((bRam0000000008d6ece2 & 1) == 0) {
    func_0x03b38a70(PTR_DAT_087a8b08);
    func_0x03b38a70(PTR_DAT_087ad528);
    func_0x03b38a70(PTR_DAT_087a75f8);
    func_0x03b38a70(PTR_DAT_087b88c0);
    bRam0000000008d6ece2 = 1;
  }
  if (param_2 == 0) {
    param_2 = func_0x03b38d18();
  }
  uVar5 = 0;
  if (param_2 != 0) {
    uVar2 = func_0x081ba7c0(param_2,0);
    auVar7 = func_0x04448114();
    puVar1 = PTR_DAT_08794570;
    uVar5 = auVar7._8_8_;
    lVar3 = auVar7._0_8_;
    if (lVar3 != 0) {
      lVar6 = 4;
      do {
        if ((long)*(int *)(lVar3 + 0x18) <= (long)(lVar6 - 4U)) {
          return 0;
        }
        auVar7 = func_0x04448114();
        uVar5 = auVar7._8_8_;
        lVar3 = auVar7._0_8_;
        if (lVar3 == 0) break;
        if ((ulong)*(uint *)(lVar3 + 0x18) <= lVar6 - 4U) {
code_r0x04448234:
          func_0x03b38d20();
          puVar1 = PTR_DAT_087c64c0;
          if ((bRam0000000008d6fe8b & 1) == 0) {
            func_0x03b38a70(PTR_DAT_087c64c0);
            bRam0000000008d6fe8b = 1;
          }
          uVar5 = func_0x03b38d08(*(undefined8 *)puVar1);
          func_0x081ba04c(uVar5,0);
          **(undefined8 **)(*(long *)puVar1 + 0xb8) = uVar5;
          uVar4 = *(ulong *)(*(long *)puVar1 + 0xb8);
          if (iRam0000000008fa0450 != 0) {
            uVar4 = func_0x03c271b0(1L << (uVar4 >> 0xc & 0x3f),
                                    (uVar4 >> 0x12 & 0x7fff) * 8 + 0x8dd4428);
          }
          return uVar4;
        }
        uVar5 = *(undefined8 *)(lVar3 + lVar6 * 8);
        if (*(int *)(*(long *)(puVar1 + 0xe0) + 0xe4) == 0) {
          func_0x03b38bec(*(long *)(puVar1 + 0xe0));
        }
        uVar4 = func_0x0818fe58(uVar5,uVar2,0);
        if ((uVar4 & 1) != 0) {
          auVar7 = func_0x04447d90();
          uVar5 = auVar7._8_8_;
          lVar3 = auVar7._0_8_;
          if (lVar3 != 0) {
            if ((int)lVar6 - 4U < *(uint *)(lVar3 + 0x18)) {
              return *(ulong *)(lVar3 + lVar6 * 8);
            }
            goto code_r0x04448234;
          }
          break;
        }
        auVar7 = func_0x04448114();
        uVar5 = auVar7._8_8_;
        lVar3 = auVar7._0_8_;
        lVar6 = lVar6 + 1;
      } while (lVar3 != 0);
    }
  }
  func_0x03b38d18(0,uVar5);
  return 0;
}


