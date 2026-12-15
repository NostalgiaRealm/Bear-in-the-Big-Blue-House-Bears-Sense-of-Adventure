/* BEAR.EXE 0046c020 FUN_0046c020 | reconstructed */

void __cdecl FUN_0046c020(uint param_1,int param_2)

{
  byte *pbVar1;
  int iVar2;
  uint uVar3;
  uint local_8;
  uint local_4;
  
  FUN_0046f520(DAT_004cfa48,param_1,(undefined1 *)&param_1,(undefined1 *)&local_8,
               (undefined1 *)&local_4);
  uVar3 = param_1 & 0xff;
  param_1 = 0x100;
  pbVar1 = (byte *)(param_2 + 2);
  do {
    iVar2 = ((uint)pbVar1[-2] + (uint)pbVar1[-1] * 2) * 0x129 + (uint)*pbVar1 * 0x85;
    pbVar1[-2] = (byte)((int)(iVar2 * uVar3) >> 0x12);
    pbVar1[-1] = (byte)((int)(iVar2 * (local_8 & 0xff)) >> 0x12);
    *pbVar1 = (byte)((int)(iVar2 * (local_4 & 0xff)) >> 0x12);
    param_1 = param_1 - 1;
    pbVar1 = pbVar1 + 4;
  } while (param_1 != 0);
  return;
}

