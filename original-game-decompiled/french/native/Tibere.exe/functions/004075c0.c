/* Tibere.exe 004075c0 FUN_004075c0 | reconstructed */

uint FUN_004075c0(byte *param_1)

{
  byte bVar1;
  byte *pbVar2;
  uint uVar3;
  byte *pbVar4;
  undefined **ppuVar5;
  bool bVar6;
  
  ppuVar5 = &PTR_s_RedBerries1_004c05d8;
  do {
    pbVar4 = *ppuVar5;
    pbVar2 = param_1;
    do {
      bVar1 = *pbVar2;
      bVar6 = bVar1 < *pbVar4;
      if (bVar1 != *pbVar4) {
LAB_004075f9:
        uVar3 = (1 - (uint)bVar6) - (uint)(bVar6 != 0);
        goto LAB_004075fe;
      }
      if (bVar1 == 0) break;
      bVar1 = pbVar2[1];
      bVar6 = bVar1 < pbVar4[1];
      if (bVar1 != pbVar4[1]) goto LAB_004075f9;
      pbVar2 = pbVar2 + 2;
      pbVar4 = pbVar4 + 2;
    } while (bVar1 != 0);
    uVar3 = 0;
LAB_004075fe:
    if (uVar3 == 0) {
      return 1;
    }
    ppuVar5 = ppuVar5 + 1;
    if (0x4c05ef < (int)ppuVar5) {
      return uVar3 & 0xffffff00;
    }
  } while( true );
}

