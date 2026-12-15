/* SMACKW32.DLL 10010780 FUN_10010780 | reconstructed */

undefined4 __fastcall FUN_10010780(undefined4 param_1,int param_2)

{
  byte bVar1;
  
  bVar1 = (byte)((uint)param_2 >> 0x18);
  return CONCAT22((ushort)bVar1 | (ushort)((uint)(param_2 << 0x18) >> 0x10),
                  CONCAT11(bVar1,(char)((uint)param_2 >> 8)));
}

