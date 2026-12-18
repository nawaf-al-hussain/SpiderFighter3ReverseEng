// GameServices.CampaignMissionController::Start
// ELF VA: 0x408f20c  (Ghidra address 0x418f20c, image base 0x100000)
// exported by scripts/ghidra/ExportGameplayDecomp.java (Ghidra headless)

void il2cpp_GameServices_CampaignMissionController__Start
               (long param_1,undefined8 param_2,byte param_3)

{
  char cVar1;
  undefined *puVar2;
  byte *pbVar3;
  byte bVar4;
  undefined4 uVar5;
  undefined8 *puVar6;
  long *plVar7;
  undefined8 uVar8;
  byte extraout_w1;
  long lVar9;
  ulong uVar10;
  int *piVar11;
  long unaff_x19;
  undefined8 unaff_x20;
  long *unaff_x21;
  long *plVar12;
  long *unaff_x22;
  long *plVar13;
  undefined8 unaff_x23;
  code *unaff_x30;
  byte abStack_90 [96];
  
  pbVar3 = abStack_90 + 0x60;
  if ((bRam0000000008d6e88a & 1) == 0) {
    func_0x03b38a70(PTR_DAT_087a10e8);
    func_0x03b38a70(PTR_DAT_087a80f8);
    func_0x03b38a70(PTR_DAT_087a8100);
    func_0x03b38a70(PTR_DAT_0879d308);
    bRam0000000008d6e88a = 1;
  }
  plVar12 = *(long **)(param_1 + 0x48);
  plVar13 = unaff_x22;
  if (plVar12 != (long *)0x0) {
    lVar9 = *plVar12;
    uVar10 = (ulong)*(ushort *)(lVar9 + 0x12e);
    if (uVar10 != 0) {
      piVar11 = (int *)(*(long *)(lVar9 + 0xb0) + 8);
      do {
        if (*(long *)(piVar11 + -2) == *(long *)PTR_DAT_087a80f8) {
          puVar6 = (undefined8 *)(lVar9 + (long)*piVar11 * 0x10 + 0x138);
          goto LAB_0418f2c0;
        }
        uVar10 = uVar10 - 1;
        piVar11 = piVar11 + 4;
      } while (uVar10 != 0);
    }
    param_3 = 0;
    puVar6 = (undefined8 *)func_0x03b70e70(plVar12);
LAB_0418f2c0:
    plVar7 = (long *)(*(code *)*puVar6)(plVar12,puVar6[1]);
    plVar13 = *(long **)(param_1 + 0x50);
    if (plVar13 != (long *)0x0) {
      lVar9 = *plVar13;
      uVar10 = (ulong)*(ushort *)(lVar9 + 0x12e);
      if (uVar10 != 0) {
        piVar11 = (int *)(*(long *)(lVar9 + 0xb0) + 8);
        do {
          if (*(long *)(piVar11 + -2) == *(long *)PTR_DAT_087a10e8) {
            puVar6 = (undefined8 *)(lVar9 + (long)*piVar11 * 0x10 + 0x138);
            goto LAB_0418f32c;
          }
          uVar10 = uVar10 - 1;
          piVar11 = piVar11 + 4;
        } while (uVar10 != 0);
      }
      param_3 = 0;
      puVar6 = (undefined8 *)func_0x03b70e70(plVar13);
LAB_0418f32c:
      uVar5 = (*(code *)*puVar6)(plVar13,puVar6[1]);
      puVar2 = PTR_DAT_0879d308;
      plVar12 = (long *)0x0;
      if (plVar7 != (long *)0x0) {
        lVar9 = *plVar7;
        uVar10 = (ulong)*(ushort *)(lVar9 + 0x12e);
        if (uVar10 != 0) {
          piVar11 = (int *)(*(long *)(lVar9 + 0xb0) + 8);
          do {
            if (*(long *)(piVar11 + -2) == *(long *)PTR_DAT_087a8100) {
              puVar6 = (undefined8 *)(lVar9 + (long)*piVar11 * 0x10 + 0x138);
              goto LAB_0418f39c;
            }
            uVar10 = uVar10 - 1;
            piVar11 = piVar11 + 4;
          } while (uVar10 != 0);
        }
        puVar6 = (undefined8 *)func_0x03b70e70(plVar7,*(long *)PTR_DAT_087a8100,0);
LAB_0418f39c:
        uVar8 = (*(code *)*puVar6)(plVar7,uVar5,puVar6[1]);
        if (*(int *)(*(long *)puVar2 + 0xe4) == 0) {
          func_0x03b38bec(*(long *)puVar2);
        }
        bVar4 = func_0x03d93964(uVar8,param_2,0);
        cVar1 = *(char *)(param_1 + 0x79);
        *(byte *)(param_1 + 0x78) = bVar4 & 1;
        *(undefined1 *)(param_1 + 0x79) = 0;
        bVar4 = cVar1 == '\0';
        param_3 = 1;
        pbVar3 = (byte *)register0x00000008;
        lVar9 = param_1;
        param_1 = unaff_x19;
        param_2 = unaff_x20;
        goto code_r0x0418f408;
      }
    }
  }
  unaff_x22 = plVar13;
  unaff_x21 = plVar12;
  unaff_x30 = il2cpp_GameServices_CampaignMissionController__StartMission;
  lVar9 = func_0x03b38d18();
  bVar4 = extraout_w1;
code_r0x0418f408:
  puVar2 = PTR_DAT_087b54a8;
  *(code **)(pbVar3 + -0x30) = unaff_x30;
  *(undefined8 *)(pbVar3 + -0x28) = unaff_x23;
  *(long **)(pbVar3 + -0x20) = unaff_x22;
  *(long **)(pbVar3 + -0x18) = unaff_x21;
  *(undefined8 *)(pbVar3 + -0x10) = param_2;
  *(long *)(pbVar3 + -8) = param_1;
  if ((bRam0000000008d6e891 & 1) == 0) {
    func_0x03b38a70(PTR_DAT_087b54a8);
    bRam0000000008d6e891 = 1;
  }
  *(undefined8 *)(pbVar3 + -0x40) = 0;
  *(undefined8 *)(pbVar3 + -0x78) = 0;
  *(undefined8 *)(pbVar3 + -0x80) = 0;
  *(undefined8 *)(pbVar3 + -0x68) = 0;
  *(undefined8 *)(pbVar3 + -0x70) = 0;
  *(undefined8 *)(pbVar3 + -0x58) = 0;
  *(undefined8 *)(pbVar3 + -0x60) = 0;
  *(undefined8 *)(pbVar3 + -0x48) = 0;
  *(undefined8 *)(pbVar3 + -0x50) = 0;
  func_0x03b38a1c((ulong)(pbVar3 + -0x80) | 8,0);
  *(long *)(pbVar3 + -0x68) = lVar9;
  func_0x03b38a1c(pbVar3 + -0x68,lVar9);
  lVar9 = *(long *)puVar2;
  pbVar3[-0x60] = bVar4 & 1;
  pbVar3[-0x5f] = param_3 & 1;
  lVar9 = *(long *)(lVar9 + 0x38);
  *(undefined4 *)(pbVar3 + -0x80) = 0xffffffff;
  if (lVar9 == 0) {
    func_0x03b70b90();
  }
  func_0x0419095c(pbVar3 + -0x80);
  func_0x03df8ae0((ulong)(pbVar3 + -0x80) | 8,0);
  return;
}


