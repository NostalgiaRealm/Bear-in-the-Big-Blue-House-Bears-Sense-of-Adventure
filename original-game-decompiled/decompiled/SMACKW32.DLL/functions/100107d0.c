/* SMACKW32.DLL 100107d0 FUN_100107d0 | reconstructed */

uint __fastcall FUN_100107d0(undefined4 param_1,undefined4 param_2)

{
  uint3 uVar1;
  
  uVar1 = (uint3)((uint)param_2 >> 8);
  return (uint)uVar1 | CONCAT31(uVar1,(char)((uint)param_2 >> 8)) << 0x18;
}

