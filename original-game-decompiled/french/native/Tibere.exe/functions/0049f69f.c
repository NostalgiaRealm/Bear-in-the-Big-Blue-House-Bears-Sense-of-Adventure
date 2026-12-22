/* Tibere.exe 0049f69f FUN_0049f69f | reconstructed */

byte * __cdecl FUN_0049f69f(byte *param_1,byte *param_2)

{
  byte bVar1;
  byte *pbVar2;
  byte *pbVar3;
  
  if (DAT_004ce2ac == 0) {
    pbVar2 = FUN_0049b200(param_1,param_2);
    return pbVar2;
  }
  bVar1 = *param_1;
  while (bVar1 != 0) {
    bVar1 = *param_2;
    pbVar2 = param_2;
    while (bVar1 != 0) {
      bVar1 = *pbVar2;
      if ((*(byte *)((int)&DAT_004ce3c0 + bVar1 + 1) & 4) == 0) {
        pbVar3 = pbVar2;
        if (bVar1 == *param_1) break;
      }
      else if (((bVar1 == *param_1) && (pbVar2[1] == param_1[1])) ||
              (pbVar3 = pbVar2 + 1, pbVar2[1] == 0)) break;
      pbVar2 = pbVar3 + 1;
      bVar1 = *pbVar2;
    }
    if ((*pbVar2 != 0) ||
       (((*(byte *)((int)&DAT_004ce3c0 + *param_1 + 1) & 4) != 0 &&
        (param_1 = param_1 + 1, *param_1 == 0)))) break;
    param_1 = param_1 + 1;
    bVar1 = *param_1;
  }
  return (byte *)(-(uint)(*param_1 != 0) & (uint)param_1);
}

