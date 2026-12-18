// UnityEngine.Analytics.Analytics::RegisterEventWithLimit_Injected
// ELF VA: 0x7dfbd34  (Ghidra address 0x7efbd34, image base 0x100000)
// exported by scripts/ghidra/ExportGameplayDecomp.java (Ghidra headless)

void il2cpp_UnityEngine_Analytics_Analytics__RegisterEventWithLimit_Injected
               (undefined8 param_1,undefined4 param_2,undefined4 param_3,undefined8 param_4,
               undefined4 param_5,undefined8 param_6,undefined8 param_7,uint param_8)

{
  if (pcRam0000000008d8a088 == (code *)0x0) {
    pcRam0000000008d8a088 = (code *)func_0x03b38a34(&UNK_0197d70b);
  }
                    /* WARNING: Could not recover jumptable at 0x07efbdbc. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*pcRam0000000008d8a088)(param_1,param_2,param_3,param_4,param_5,param_6,param_7,param_8 & 1);
  return;
}


