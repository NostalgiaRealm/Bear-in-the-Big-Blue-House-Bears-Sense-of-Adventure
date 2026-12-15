/* SMACKW32.DLL 10010f98 FUN_10010f98 | reconstructed */

uint __fastcall FUN_10010f98(undefined4 param_1,undefined4 param_2)

{
  uint3 uVar1;
  
  uVar1 = (uint3)((uint)param_2 >> 8);
  return (uint)uVar1 | CONCAT31(uVar1,(char)((uint)param_2 >> 8)) << 0x18;
}

