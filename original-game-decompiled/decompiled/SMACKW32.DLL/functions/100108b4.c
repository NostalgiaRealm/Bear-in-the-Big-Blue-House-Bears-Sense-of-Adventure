/* SMACKW32.DLL 100108b4 FUN_100108b4 | reconstructed */

uint __fastcall FUN_100108b4(undefined4 param_1,undefined4 param_2)

{
  uint3 uVar1;
  
  uVar1 = (uint3)((uint)param_2 >> 8);
  return (uint)uVar1 | CONCAT31(uVar1,(char)((uint)param_2 >> 8)) << 0x18;
}

