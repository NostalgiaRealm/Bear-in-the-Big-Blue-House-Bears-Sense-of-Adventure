/* SMACKW32.DLL 1000a942 FUN_1000a942 | reconstructed */

void __cdecl FUN_1000a942(undefined2 *param_1,int param_2)

{
  uint uVar1;
  uint uVar2;
  uint uVar3;
  
  uVar2 = 0;
  do {
    uVar3 = 0;
    do {
      uVar1 = (*(uint *)(uVar3 + param_2) & 0xfefefe) + (*(uint *)(uVar2 + param_2) & 0xfefefe);
      uVar3 = uVar3 + 3;
      *param_1 = (short)(CONCAT22((ushort)(byte)((((uVar1 >> 9 & 0xff) >> 2) << 0x1a) >> 0x1a) |
                                  (ushort)(((uVar1 >> 4 & 0x1f) << 0x16) >> 0x10),
                                  (ushort)(uVar1 >> 0x13) << 10) >> 0xb);
      param_1 = param_1 + 1;
    } while (uVar3 < 0x300);
    uVar2 = uVar2 + 3;
  } while (uVar2 < 0x300);
  return;
}

