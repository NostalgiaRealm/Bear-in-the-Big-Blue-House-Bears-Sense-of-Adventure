/* SMACKW32.DLL 10010a68 FUN_10010a68 | reconstructed */

uint __fastcall FUN_10010a68(undefined4 param_1,undefined4 param_2)

{
  uint uVar1;
  ushort uVar2;
  
  uVar2 = (ushort)((uint)param_2 >> 0x10);
  uVar1 = CONCAT22(uVar2,CONCAT11((char)param_2,(char)((uint)param_2 >> 8)));
  return (uVar1 & 0xffffff) >> 8 | ((uint)(uVar2 >> 8) | uVar1 << 8) << 0x10;
}

