// Project.Scripts.Units.Player.PlayerController::OnEnable
// ELF VA: 0x433f34c  (Ghidra address 0x443f34c, image base 0x100000)
// exported by scripts/ghidra/ExportGameplayDecomp.java (Ghidra headless)

void il2cpp_Project_Scripts_Units_Player_PlayerController__OnEnable(long param_1)

{
  undefined *puVar1;
  undefined *puVar2;
  undefined *puVar3;
  undefined *puVar4;
  undefined *puVar5;
  undefined1 *puVar6;
  undefined8 *puVar7;
  undefined8 uVar8;
  undefined8 uVar9;
  undefined8 uVar10;
  long lVar11;
  ulong uVar12;
  int *piVar13;
  long unaff_x19;
  undefined8 unaff_x20;
  long *plVar14;
  undefined8 unaff_x21;
  long lVar15;
  code *unaff_x30;
  undefined1 auStack_d0 [128];
  
  puVar6 = auStack_d0 + 0x80;
  if ((bRam0000000008d6fe5f & 1) == 0) {
    func_0x03b38a70(PTR_DAT_087aa9d0);
    func_0x03b38a70(PTR_DAT_087aa9d8);
    func_0x03b38a70(PTR_DAT_087a7e60);
    func_0x03b38a70(PTR_DAT_087aa9e0);
    func_0x03b38a70(PTR_DAT_087aa9e8);
    func_0x03b38a70(PTR_DAT_087c6368);
    func_0x03b38a70(PTR_DAT_087c6370);
    func_0x03b38a70(PTR_DAT_087a7e68);
    func_0x03b38a70(PTR_DAT_087c6378);
    func_0x03b38a70(PTR_DAT_087c6360);
    bRam0000000008d6fe5f = 1;
  }
  puVar3 = PTR_DAT_087c6370;
  puVar2 = PTR_DAT_087a7e68;
  puVar1 = PTR_DAT_087a7e60;
  plVar14 = *(long **)(param_1 + 0x78);
  uVar9 = 0;
  uVar8 = unaff_x21;
  if (plVar14 != (long *)0x0) {
    lVar11 = *plVar14;
    uVar12 = (ulong)*(ushort *)(lVar11 + 0x12e);
    if (uVar12 != 0) {
      piVar13 = (int *)(*(long *)(lVar11 + 0xb0) + 8);
      do {
        if (*(long *)(piVar13 + -2) == *(long *)PTR_DAT_087a7e60) {
          puVar7 = (undefined8 *)(lVar11 + (long)*piVar13 * 0x10 + 0x138);
          goto code_r0x0443f45c;
        }
        uVar12 = uVar12 - 1;
        piVar13 = piVar13 + 4;
      } while (uVar12 != 0);
    }
    puVar7 = (undefined8 *)func_0x03b70e70(plVar14,*(long *)PTR_DAT_087a7e60,0);
code_r0x0443f45c:
    lVar11 = (*(code *)*puVar7)(plVar14,puVar7[1]);
    uVar8 = func_0x03b38d08(*(undefined8 *)puVar2);
    func_0x044ffc4c(uVar8,param_1,*(undefined8 *)puVar3,0);
    uVar9 = 0;
    if (lVar11 != 0) {
      func_0x04500010(lVar11,uVar8,0);
      puVar2 = PTR_DAT_087c6360;
      plVar14 = *(long **)(param_1 + 0x78);
      uVar9 = 0;
      if (plVar14 != (long *)0x0) {
        lVar11 = *plVar14;
        uVar12 = (ulong)*(ushort *)(lVar11 + 0x12e);
        if (uVar12 != 0) {
          piVar13 = (int *)(*(long *)(lVar11 + 0xb0) + 8);
          do {
            if (*(long *)(piVar13 + -2) == *(long *)puVar1) {
              puVar7 = (undefined8 *)(lVar11 + (long)(*piVar13 + 1) * 0x10 + 0x138);
              goto code_r0x0443f500;
            }
            uVar12 = uVar12 - 1;
            piVar13 = piVar13 + 4;
          } while (uVar12 != 0);
        }
        puVar7 = (undefined8 *)func_0x03b70e70(plVar14,*(long *)puVar1,1);
code_r0x0443f500:
        uVar9 = (*(code *)*puVar7)(plVar14,puVar7[1]);
        lVar11 = *(long *)puVar2;
        if (*(int *)(lVar11 + 0xe4) == 0) {
          func_0x03b38bec(lVar11);
          lVar11 = *(long *)puVar2;
        }
        puVar5 = PTR_DAT_087c6368;
        puVar4 = PTR_DAT_087aa9e8;
        puVar3 = PTR_DAT_087aa9e0;
        puVar1 = PTR_DAT_087aa9d0;
        puVar7 = *(undefined8 **)(lVar11 + 0xb8);
        lVar15 = puVar7[2];
        if (lVar15 == 0) {
          if (*(int *)(lVar11 + 0xe4) == 0) {
            func_0x03b38bec(lVar11);
            puVar7 = *(undefined8 **)(*(long *)puVar2 + 0xb8);
          }
          uVar8 = *puVar7;
          lVar15 = func_0x03b38d08(*(undefined8 *)PTR_DAT_087aa9d8);
          func_0x05000934(lVar15,uVar8,*(undefined8 *)PTR_DAT_087c6378,0);
          plVar14 = (long *)(*(long *)(*(long *)puVar2 + 0xb8) + 0x10);
          *plVar14 = lVar15;
          func_0x03b38a1c(plVar14,lVar15);
        }
        uVar9 = func_0x04b6043c(uVar9,lVar15,0,0,*(undefined8 *)puVar4);
        uVar8 = func_0x03b38d08(*(undefined8 *)puVar1);
        func_0x067b33d8(uVar8,param_1,*(undefined8 *)puVar5,0);
        uVar10 = func_0x04b5cd1c(uVar9,uVar8,*(undefined8 *)puVar3);
        if (param_1 != 0) {
          *(undefined8 *)(param_1 + 0x70) = uVar10;
          func_0x03b38a1c();
          puVar6 = (undefined1 *)register0x00000008;
          lVar11 = param_1;
          param_1 = unaff_x19;
          goto code_r0x0443f630;
        }
      }
    }
  }
  unaff_x21 = uVar8;
  unaff_x20 = uVar9;
  unaff_x30 = il2cpp_Project_Scripts_Units_Player_PlayerController__SendCurrentInput;
  lVar11 = func_0x03b38d18();
code_r0x0443f630:
  puVar1 = PTR_DAT_087c6380;
  *(code **)(puVar6 + -0x20) = unaff_x30;
  *(undefined8 *)(puVar6 + -0x18) = unaff_x21;
  *(undefined8 *)(puVar6 + -0x10) = unaff_x20;
  *(long *)(puVar6 + -8) = param_1;
  if ((bRam0000000008d6fe61 & 1) == 0) {
    func_0x03b38a70(PTR_DAT_087c6380);
    bRam0000000008d6fe61 = 1;
  }
  *(undefined8 *)(puVar6 + -0x58) = 0;
  *(undefined8 *)(puVar6 + -0x60) = 0;
  *(undefined8 *)(puVar6 + -0x48) = 0;
  *(undefined8 *)(puVar6 + -0x50) = 0;
  *(undefined8 *)(puVar6 + -0x38) = 0;
  *(undefined8 *)(puVar6 + -0x40) = 0;
  *(undefined8 *)(puVar6 + -0x28) = 0;
  *(undefined8 *)(puVar6 + -0x30) = 0;
  func_0x0809d0a0(puVar6 + -0x80,0);
  *(undefined8 *)(puVar6 + -0x50) = *(undefined8 *)(puVar6 + -0x78);
  *(undefined8 *)(puVar6 + -0x58) = *(undefined8 *)(puVar6 + -0x80);
  *(undefined8 *)(puVar6 + -0x40) = *(undefined8 *)(puVar6 + -0x68);
  *(undefined8 *)(puVar6 + -0x48) = *(undefined8 *)(puVar6 + -0x70);
  func_0x03b38a1c((ulong)(puVar6 + -0x60) | 8,0);
  *(long *)(puVar6 + -0x38) = lVar11;
  func_0x03b38a1c(puVar6 + -0x38,lVar11);
  uVar9 = *(undefined8 *)puVar1;
  *(undefined4 *)(puVar6 + -0x60) = 0xffffffff;
  func_0x04954398((ulong)(puVar6 + -0x60) | 8,puVar6 + -0x60,uVar9);
  return;
}


