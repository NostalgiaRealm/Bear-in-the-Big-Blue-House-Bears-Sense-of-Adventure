/* BEAR.EXE 0046bf40 FUN_0046bf40 | reconstructed */

void __cdecl FUN_0046bf40(int param_1,byte param_2,int param_3,byte *param_4,int param_5)

{
  int iVar1;
  byte *pbVar2;
  byte *pbVar3;
  byte bVar4;
  int iVar5;
  undefined1 *puVar6;
  int iVar7;
  
  iVar1 = param_5;
  bVar4 = param_2;
  _param_2 = param_4;
  iVar5 = param_5 - param_3;
  puVar6 = (undefined1 *)(param_5 + 2);
  iVar7 = (2 << (bVar4 & 0x1f)) - param_1;
  bVar4 = bVar4 + 1;
  param_5 = 0x100;
  pbVar2 = (byte *)(param_3 + 1);
  do {
    pbVar3 = pbVar2 + 4;
    puVar6[-2] = (char)((int)(param_1 * (uint)*_param_2 + (uint)pbVar2[-1] * iVar7) >>
                       (bVar4 & 0x1f));
    pbVar3[iVar5 + -4] =
         (byte)((int)((uint)pbVar3[(int)(param_4 + (-4 - param_3))] * param_1 +
                     iVar7 * (uint)*pbVar2) >> (bVar4 & 0x1f));
    _param_2 = _param_2 + 4;
    *puVar6 = (char)((int)((uint)(byte)(puVar6 + 4)[(int)(param_4 + (-4 - iVar1))] * param_1 +
                          (uint)pbVar2[1] * iVar7) >> (bVar4 & 0x1f));
    param_5 = param_5 + -1;
    pbVar2 = pbVar3;
    puVar6 = puVar6 + 4;
  } while (param_5 != 0);
  return;
}

