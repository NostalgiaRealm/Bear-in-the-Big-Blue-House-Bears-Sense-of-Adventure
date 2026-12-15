/* SMACKW32.DLL 10010f40 FUN_10010f40 | reconstructed */

undefined4 __fastcall FUN_10010f40(undefined4 param_1,int param_2)

{
  return CONCAT22((ushort)(byte)((uint)param_2 >> 0x18) | (ushort)((uint)(param_2 << 0x18) >> 0x10),
                  (short)param_2);
}

