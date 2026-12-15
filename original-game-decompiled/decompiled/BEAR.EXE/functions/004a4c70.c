/* BEAR.EXE 004a4c70 FUN_004a4c70 | reconstructed */

void __cdecl FUN_004a4c70(byte *param_1,uint param_2)

{
  ushort uVar1;
  byte *pbVar2;
  byte bVar3;
  byte bVar4;
  byte *pbVar5;
  
  pbVar2 = (byte *)0x0;
  if (DAT_004d31a4 == 0) {
    _strrchr((char *)param_1,param_2);
    return;
  }
  do {
    bVar4 = *param_1;
    if ((*(byte *)((int)&DAT_004d30a0 + bVar4 + 1) & 4) == 0) {
      pbVar5 = param_1;
      bVar3 = bVar4;
      if (param_2 == bVar4) {
LAB_004a4cdf:
        pbVar2 = param_1;
        pbVar5 = pbVar2;
        bVar4 = bVar3;
      }
    }
    else {
      bVar3 = param_1[1];
      pbVar5 = param_1 + 1;
      if (bVar3 == 0) {
        param_1 = pbVar5;
        bVar4 = bVar3;
        if (pbVar2 == (byte *)0x0) goto LAB_004a4cdf;
      }
      else {
        uVar1 = CONCAT11(bVar4,bVar3);
        bVar4 = bVar3;
        if (param_2 == uVar1) {
          pbVar2 = param_1;
        }
      }
    }
    param_1 = pbVar5 + 1;
    if (bVar4 == 0) {
      return;
    }
  } while( true );
}

