/* BEAR.EXE 00439b40 FUN_00439b40 | reconstructed */

undefined4 __fastcall FUN_00439b40(int param_1)

{
  int *piVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  undefined4 uVar5;
  
  uVar5 = 0;
  iVar4 = 0;
  if (*(char *)(param_1 + 0x91) < '\x03') {
    iVar4 = 0x14;
  }
  iVar2 = *(int *)(param_1 + 0x64c);
  if ((iVar2 < 0x32) && (*(int *)(param_1 + 0x650) < 0x32)) {
    FUN_0046fa70(DAT_004cfa48,0);
    return 0;
  }
  iVar3 = param_1;
  switch(*(undefined4 *)(param_1 + 0x56c)) {
  case 1:
    iVar3 = (iVar2 - *(int *)(param_1 + 0x640)) + -2;
    goto LAB_00439ba6;
  case 2:
    piVar1 = (int *)(param_1 + 0x640);
    param_1 = ((*(int *)(param_1 + 0x650) - *(int *)(param_1 + 0x644)) - iVar4) + -1;
    iVar3 = (iVar2 - *piVar1) + -0xb;
    break;
  case 3:
    piVar1 = (int *)(param_1 + 0x640);
    param_1 = ((*(int *)(param_1 + 0x650) - *(int *)(param_1 + 0x644)) - iVar4) + -2;
    iVar3 = (iVar2 - *piVar1) + -0xb;
    break;
  case 4:
    iVar3 = (iVar2 - *(int *)(param_1 + 0x640)) + -3;
LAB_00439ba6:
    param_1 = ((*(int *)(param_1 + 0x650) - *(int *)(param_1 + 0x644)) - iVar4) + -10;
  }
  if (iVar3 < param_1) {
    if (-param_1 < iVar3) {
      return 4;
    }
    if (iVar3 < -param_1) {
      return 2;
    }
  }
  else if (param_1 < iVar3) {
    if (-param_1 < iVar3) {
      return 3;
    }
    if (iVar3 < -param_1) {
      uVar5 = 1;
    }
  }
  return uVar5;
}

