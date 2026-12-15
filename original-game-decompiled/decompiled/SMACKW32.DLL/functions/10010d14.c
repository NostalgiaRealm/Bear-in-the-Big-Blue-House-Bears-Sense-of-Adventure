/* SMACKW32.DLL 10010d14 FUN_10010d14 | reconstructed */

uint __fastcall FUN_10010d14(undefined4 param_1,undefined4 param_2)

{
  ushort uVar1;
  
  uVar1 = (ushort)((uint)param_2 >> 8);
  return (uint)(uVar1 >> 8) | CONCAT22(uVar1,(short)param_2) << 8;
}

