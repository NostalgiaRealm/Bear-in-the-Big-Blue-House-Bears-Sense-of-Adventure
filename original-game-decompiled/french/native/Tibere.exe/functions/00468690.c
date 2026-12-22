/* Tibere.exe 00468690 FUN_00468690 | reconstructed */

void __cdecl FUN_00468690(int param_1,byte param_2,byte *param_3,int param_4,int param_5)

{
  int iVar1;
  byte *pbVar2;
  byte *pbVar3;
  byte bVar4;
  byte *pbVar5;
  int iVar6;
  int iVar7;
  undefined1 *puVar8;
  
  iVar1 = param_5;
  puVar8 = (undefined1 *)(param_5 + 2);
  iVar7 = (2 << (param_2 & 0x1f)) - param_1;
  bVar4 = param_2 + 1;
  iVar6 = param_5 - param_4;
  param_5 = 0x100;
  pbVar2 = (byte *)(param_4 + 1);
  pbVar5 = param_3;
  do {
    pbVar3 = pbVar2 + 4;
    puVar8[-2] = (char)((int)((uint)pbVar2[-1] * param_1 + (uint)*pbVar5 * iVar7) >> (bVar4 & 0x1f))
    ;
    pbVar3[iVar6 + -4] =
         (byte)((int)((uint)pbVar3[(int)(param_3 + (-4 - param_4))] * iVar7 +
                     (uint)*pbVar2 * param_1) >> (bVar4 & 0x1f));
    param_5 = param_5 + -1;
    *puVar8 = (char)((int)((uint)(byte)(puVar8 + 4)[(int)(param_3 + (-4 - iVar1))] * iVar7 +
                          (uint)pbVar2[1] * param_1) >> (bVar4 & 0x1f));
    pbVar2 = pbVar3;
    pbVar5 = pbVar5 + 4;
    puVar8 = puVar8 + 4;
  } while (param_5 != 0);
  return;
}

