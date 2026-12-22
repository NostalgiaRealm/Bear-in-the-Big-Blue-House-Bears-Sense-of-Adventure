/* Tibere.exe 00498110 FUN_00498110 | reconstructed */

void __cdecl FUN_00498110(int param_1,byte *param_2,byte *param_3)

{
  byte *pbVar1;
  ushort *puVar2;
  byte bVar3;
  ushort uVar4;
  uint uVar5;
  short *psVar6;
  short sVar7;
  byte *pbVar8;
  short *psVar9;
  
  psVar6 = (short *)(param_1 + 0xdc8);
  sVar7 = 0;
  uVar5 = (param_1 - (int)psVar6) + 0x1fcbU >> 2;
  psVar9 = psVar6;
  if (uVar5 < 2) {
    uVar5 = 1;
  }
  for (; pbVar8 = param_2, uVar5 != 0; uVar5 = uVar5 - 1) {
    psVar9[0] = 0;
    psVar9[1] = 0;
    psVar9 = psVar9 + 2;
  }
  do {
    pbVar1 = pbVar8 + 1;
    psVar9 = (short *)((uint)*pbVar1 * 10 + (uint)*pbVar8 * 8 + 0xdc8 + param_1);
    *psVar9 = *psVar9 + 1;
    pbVar8 = pbVar1;
  } while (pbVar1 < param_3);
  do {
    sVar7 = sVar7 + *psVar6;
    psVar9 = psVar6 + 1;
    *psVar6 = sVar7;
    psVar6 = psVar9;
  } while (psVar9 < (short *)(param_1 + 0x1fc8));
  pbVar8 = param_3 + -1;
  do {
    pbVar1 = pbVar8 + 1;
    bVar3 = *pbVar8;
    sVar7 = (short)pbVar8;
    pbVar8 = pbVar8 + -1;
    puVar2 = (ushort *)((uint)bVar3 * 8 + (uint)*pbVar1 * 10 + 0xdc8 + param_1);
    uVar4 = *puVar2 - 1;
    *puVar2 = uVar4;
    *(short *)(param_1 + 0x49d0 + (uint)uVar4 * 2) = (sVar7 - (short)param_1) + -0x27cc;
  } while (param_2 <= pbVar8);
  return;
}

