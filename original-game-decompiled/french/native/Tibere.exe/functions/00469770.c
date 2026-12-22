/* Tibere.exe 00469770 FUN_00469770 | reconstructed */

void __thiscall FUN_00469770(int param_1,undefined4 param_2,int param_3)

{
  int iVar1;
  
  switch(param_2) {
  case 0:
    *(int *)(param_1 + 8) = *(int *)(param_1 + 8) - param_3;
    *(int *)(param_1 + 0x10) = *(int *)(param_1 + 0x10) + param_3;
    break;
  case 1:
    *(int *)(param_1 + 4) = *(int *)(param_1 + 4) - param_3;
    *(int *)(param_1 + 0xc) = *(int *)(param_1 + 0xc) + param_3;
    break;
  case 2:
    *(int *)(param_1 + 0x10) = *(int *)(param_1 + 0x10) + param_3;
    break;
  case 3:
    *(int *)(param_1 + 0xc) = *(int *)(param_1 + 0xc) + param_3;
  }
  iVar1 = *(int *)(param_1 + 4);
  if (iVar1 < 0) {
    *(undefined4 *)(param_1 + 4) = 0;
    *(int *)(param_1 + 0xc) = *(int *)(param_1 + 0xc) + iVar1;
  }
  iVar1 = *(int *)(param_1 + 8);
  if (iVar1 < 0) {
    *(undefined4 *)(param_1 + 8) = 0;
    *(int *)(param_1 + 0x10) = *(int *)(param_1 + 0x10) + iVar1;
  }
  return;
}

