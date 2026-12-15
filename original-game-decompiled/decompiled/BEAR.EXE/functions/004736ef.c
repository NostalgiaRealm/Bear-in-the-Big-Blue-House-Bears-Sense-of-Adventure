/* BEAR.EXE 004736ef FUN_004736ef | reconstructed */

void __fastcall FUN_004736ef(undefined4 *param_1)

{
  undefined4 *lpAddress;
  
  lpAddress = (undefined4 *)*param_1;
  *param_1 = *lpAddress;
  VirtualFree(lpAddress,0,0x8000);
  return;
}

