/* Tibere.exe 00486bf3 FUN_00486bf3 | reconstructed */

void __fastcall FUN_00486bf3(uint *param_1,uint param_2,uint param_3)

{
  uint uVar1;
  int iVar2;
  uint uVar3;
  
  iVar2 = -0x11111112;
  for (uVar3 = param_2 >> 2; uVar3 != 0; uVar3 = uVar3 - 1) {
    iVar2 = iVar2 + *(int *)(DAT_004cce24 + 0x1000 + (param_3 & 0xff) * 4);
    *param_1 = *param_1 ^ iVar2 + param_3;
    uVar1 = *param_1;
    param_1 = param_1 + 1;
    iVar2 = iVar2 * 0x21 + 3 + uVar1;
    param_3 = param_3 >> 0xb | (param_3 ^ 0x7ff) * 0x200000 + 0x11111111;
  }
  return;
}

