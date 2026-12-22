/* Tibere.exe 0049392a FUN_0049392a | reconstructed */

void __fastcall FUN_0049392a(byte *param_1,byte *param_2,uint param_3,int param_4)

{
  byte *pbVar1;
  byte bVar2;
  uint uVar3;
  byte *pbVar4;
  
  pbVar1 = param_1 + param_3;
  pbVar4 = param_2;
  while ((param_1 < pbVar1 && (pbVar4 < param_2 + param_4))) {
    bVar2 = *pbVar4;
    if (bVar2 < 0xc0) {
      *param_1 = bVar2;
      param_1 = param_1 + 1;
      pbVar4 = pbVar4 + 1;
    }
    else {
      uVar3 = (int)pbVar1 - (int)param_1;
      param_3 = bVar2 & 0x3f;
      if (uVar3 <= (bVar2 & 0x3f)) {
        param_3 = uVar3;
      }
      FUN_00491446(param_1,param_3,pbVar4[1]);
      param_1 = param_1 + param_3;
      pbVar4 = pbVar4 + 2;
    }
  }
  return;
}

