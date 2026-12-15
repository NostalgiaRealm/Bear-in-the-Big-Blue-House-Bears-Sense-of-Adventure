/* SMACKW32.DLL 10012a75 FUN_10012a75 | reconstructed */

void __cdecl FUN_10012a75(undefined2 *param_1,uint *param_2)

{
  uint uVar1;
  ushort uVar2;
  int iVar3;
  
  iVar3 = 0x100;
  do {
    uVar1 = *param_2;
    uVar2 = (ushort)(uVar1 >> 0x10);
    param_2 = (uint *)((int)param_2 + 3);
    *param_1 = (short)(CONCAT22((ushort)(byte)((((uVar1 >> 8 & 0xff) >> 2) << 0x1a) >> 0x1a) |
                                (ushort)(((uint)CONCAT21(uVar2,(byte)uVar1 >> 3) << 0x16) >> 0x10),
                                (uVar2 >> 2) << 10) >> 0xb);
    param_1 = param_1 + 1;
    iVar3 = iVar3 + -1;
  } while (iVar3 != 0);
  return;
}

