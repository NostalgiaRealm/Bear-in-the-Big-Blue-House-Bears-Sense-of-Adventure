/* BEAR.EXE 00460c90 FUN_00460c90 | reconstructed */

char __thiscall FUN_00460c90(int param_1,int *param_2)

{
  code *pcVar1;
  code *pcVar2;
  char cVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  int iVar7;
  bool bVar8;
  int iStack_c;
  char cStack_4;
  
  iVar4 = *param_2;
  pcVar1 = *(code **)(iVar4 + 0x54);
  cVar3 = (*pcVar1)(param_1 + 4);
  iVar6 = param_1;
  if ((((cVar3 != '\0') && (cVar3 = (*pcVar1)(param_1 + 8), cVar3 != '\0')) &&
      (cVar3 = (*pcVar1)(param_1 + 0xc), cVar3 != '\0')) &&
     (cVar3 = (*pcVar1)(param_1 + 0x10), cVar3 != '\0')) {
    pcVar1 = *(code **)(iVar4 + 0x74);
    cVar3 = (*pcVar1)(param_1 + 0x2c);
    if ((cVar3 != '\0') && (cVar3 = (**(code **)(iVar4 + 0x80))(param_1 + 0x30), cVar3 != '\0')) {
      pcVar2 = *(code **)(iVar4 + 0x4c);
      cVar3 = (*pcVar2)(param_1 + 0x14);
      if ((cVar3 != '\0') &&
         (cVar3 = (**(code **)(*(int *)(param_1 + 0x20) + 0x28))(param_2), cVar3 != '\0')) {
        iVar5 = *(int *)(param_1 + 0x38);
        cVar3 = (*pcVar1)(&stack0x00000000);
        bVar8 = cVar3 != '\0';
        iVar4 = (**(code **)(iVar4 + 0x38))();
        if (iVar4 == 1) {
          FUN_00460e00((void *)(param_1 + 0x34),iVar5);
        }
        iVar4 = 0;
        iVar6 = iStack_c;
        if (0 < iVar5) {
          iVar7 = 0;
          do {
            if ((bVar8) && (cVar3 = (*pcVar2)(*(int *)(param_1 + 0x40) + iVar7), cVar3 != '\0')) {
              bVar8 = true;
            }
            else {
              bVar8 = false;
            }
            iVar4 = iVar4 + 1;
            iVar7 = iVar7 + 0x14;
          } while (iVar4 < iVar5);
        }
      }
    }
  }
  iVar4 = *param_2;
  iVar5 = (**(code **)(iVar4 + 0x154))(DAT_004cf7f0);
  if (0 < iVar5) {
    if ((cStack_4 != '\0') && (cVar3 = (**(code **)(iVar4 + 0x80))(iVar6 + 0x31), cVar3 != '\0')) {
      return '\x01';
    }
    cStack_4 = '\0';
  }
  return cStack_4;
}

