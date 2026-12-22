/* Tibere.exe 0047c3f0 FUN_0047c3f0 | reconstructed */

void FUN_0047c3f0(undefined4 param_1,int param_2,int param_3,int param_4)

{
  int iVar1;
  
  iVar1 = *(int *)(param_4 + 4);
  if (param_2 < iVar1) {
    *(int *)(param_4 + 4) = param_2;
    *(int *)(param_4 + 0xc) = *(int *)(param_4 + 0xc) + (iVar1 - param_2);
  }
  iVar1 = *(int *)(param_4 + 8);
  if (param_3 < iVar1) {
    *(int *)(param_4 + 8) = param_3;
    *(int *)(param_4 + 0x10) = *(int *)(param_4 + 0x10) + (iVar1 - param_3);
  }
  param_2 = param_2 - *(int *)(param_4 + 4);
  param_3 = param_3 - *(int *)(param_4 + 8);
  if (*(int *)(param_4 + 0xc) < param_2) {
    *(int *)(param_4 + 0xc) = param_2;
  }
  if (*(int *)(param_4 + 0x10) < param_3) {
    *(int *)(param_4 + 0x10) = param_3;
  }
  return;
}

