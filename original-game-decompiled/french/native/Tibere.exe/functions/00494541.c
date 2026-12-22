/* Tibere.exe 00494541 FUN_00494541 | reconstructed */

void __fastcall FUN_00494541(int *param_1,undefined4 *param_2,int param_3)

{
  byte bVar1;
  byte *pbVar2;
  int iVar3;
  
  do {
    iVar3 = 1;
    bVar1 = *(byte *)*param_2;
    pbVar2 = (byte *)*param_2 + 1;
    param_3 = param_3 + -1;
    *param_2 = pbVar2;
    if (param_3 == 0) {
LAB_0049456e:
      if (0xbf < bVar1) goto LAB_00494573;
    }
    else {
      do {
        if ((bVar1 != *pbVar2) || (0x3e < iVar3)) break;
        iVar3 = iVar3 + 1;
        param_3 = param_3 + -1;
        pbVar2 = pbVar2 + 1;
        *param_2 = pbVar2;
      } while (param_3 != 0);
      if (iVar3 < 2) goto LAB_0049456e;
LAB_00494573:
      *(byte *)*param_1 = (byte)iVar3 | 0xc0;
      *param_1 = *param_1 + 1;
    }
    *(byte *)*param_1 = bVar1;
    *param_1 = *param_1 + 1;
    if (param_3 == 0) {
      return;
    }
  } while( true );
}

