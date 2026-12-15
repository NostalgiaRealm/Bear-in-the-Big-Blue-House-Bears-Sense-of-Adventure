/* BEAR.EXE 0049903c FUN_0049903c | reconstructed */

void __fastcall FUN_0049903c(int *param_1,undefined4 *param_2,int param_3)

{
  byte bVar1;
  byte *pbVar2;
  int iVar3;
  
  iVar3 = param_3;
  do {
    param_3 = 1;
    bVar1 = *(byte *)*param_2;
    pbVar2 = (byte *)*param_2 + 1;
    *param_2 = pbVar2;
    while (((iVar3 = iVar3 + -1, iVar3 != 0 && (bVar1 == *pbVar2)) && (param_3 < 0x3f))) {
      param_3 = param_3 + 1;
      pbVar2 = pbVar2 + 1;
      *param_2 = pbVar2;
    }
    if ((1 < param_3) || (0xbf < bVar1)) {
      *(byte *)*param_1 = (byte)param_3 | 0xc0;
      *param_1 = *param_1 + 1;
    }
    *(byte *)*param_1 = bVar1;
    *param_1 = *param_1 + 1;
  } while (iVar3 != 0);
  return;
}

