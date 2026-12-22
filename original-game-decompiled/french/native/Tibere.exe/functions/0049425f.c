/* Tibere.exe 0049425f FUN_0049425f | reconstructed */

void __fastcall FUN_0049425f(int *param_1,int *param_2,int param_3)

{
  int iVar1;
  
  param_1[3] = param_1[3] | param_3 << ((byte)param_1[4] & 0x1f);
  iVar1 = *param_1 + param_1[4];
  param_1[4] = iVar1;
  while (7 < iVar1) {
    param_1[0xc] = param_1[0xc] + 1;
    *(char *)((int)param_1 + param_1[0xc] + 0x34) = (char)param_1[3];
    if (0xfe < param_1[0xc]) {
      FUN_00494232((int)param_1,param_2);
    }
    param_1[3] = param_1[3] >> 8;
    param_1[4] = param_1[4] + -8;
    iVar1 = param_1[4];
  }
  if (param_1[1] < param_1[9]) {
    *param_1 = *param_1 + 1;
    if (*param_1 == 0xc) {
      param_1[1] = 0x1000;
    }
    else {
      param_1[1] = (1 << ((byte)*param_1 & 0x1f)) + -1;
    }
  }
  return;
}

