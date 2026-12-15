/* SMACKW32.DLL 10010d44 FUN_10010d44 | reconstructed */

undefined4 __fastcall FUN_10010d44(undefined4 param_1,undefined4 param_2)

{
  byte bVar1;
  byte bVar2;
  
  bVar2 = (byte)((uint)param_2 >> 8);
  bVar1 = (byte)((uint)param_2 >> 0x18);
  return CONCAT22((ushort)bVar1 | (ushort)(((uint)bVar2 << 0x18) >> 0x10),CONCAT11(bVar1,bVar2));
}

