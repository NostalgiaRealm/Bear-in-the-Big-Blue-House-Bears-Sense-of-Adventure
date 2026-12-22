/* Tibere.exe 0047006a FUN_0047006a | reconstructed */

void __fastcall FUN_0047006a(undefined4 *param_1)

{
  undefined4 *lpAddress;
  
  lpAddress = (undefined4 *)*param_1;
  *param_1 = *lpAddress;
  VirtualFree(lpAddress,0,0x8000);
  return;
}

