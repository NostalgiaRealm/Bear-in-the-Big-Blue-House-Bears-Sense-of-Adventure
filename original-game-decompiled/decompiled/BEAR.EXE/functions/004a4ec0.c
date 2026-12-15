/* BEAR.EXE 004a4ec0 FUN_004a4ec0 | reconstructed */

char * __cdecl FUN_004a4ec0(byte *param_1,byte *param_2)

{
  byte *pbVar1;
  byte bVar2;
  char *pcVar3;
  byte *pbVar4;
  
  if (DAT_004d31a4 == 0) {
    pcVar3 = _strpbrk((char *)param_1,(char *)param_2);
    return pcVar3;
  }
  bVar2 = *param_1;
  while (bVar2 != 0) {
    bVar2 = *param_2;
    pbVar4 = param_2;
    while (bVar2 != 0) {
      bVar2 = *pbVar4;
      if ((*(byte *)((int)&DAT_004d30a0 + bVar2 + 1) & 4) == 0) {
        if (bVar2 == *param_1) break;
      }
      else {
        if (((bVar2 == *param_1) && (pbVar4[1] == param_1[1])) || (pbVar4[1] == 0)) break;
        pbVar4 = pbVar4 + 1;
      }
      pbVar1 = pbVar4 + 1;
      pbVar4 = pbVar4 + 1;
      bVar2 = *pbVar1;
    }
    if ((*pbVar4 != 0) ||
       (((*(byte *)((int)&DAT_004d30a0 + *param_1 + 1) & 4) != 0 &&
        (pbVar4 = param_1 + 1, param_1 = param_1 + 1, *pbVar4 == 0)))) break;
    pbVar4 = param_1 + 1;
    param_1 = param_1 + 1;
    bVar2 = *pbVar4;
  }
  return (char *)(-(uint)(*param_1 != 0) & (uint)param_1);
}

