/* SMACKW32.DLL 100113f0 FUN_100113f0 | reconstructed */

uint __fastcall FUN_100113f0(undefined4 param_1,undefined4 param_2)

{
  ushort uVar1;
  
  uVar1 = (ushort)((uint)param_2 >> 0x10);
  return (uint)uVar1 | CONCAT22(uVar1,CONCAT11((char)param_2,(char)param_2)) << 0x10;
}

