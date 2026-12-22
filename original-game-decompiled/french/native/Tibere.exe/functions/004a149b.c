/* Tibere.exe 004a149b FUN_004a149b | reconstructed */

uint __cdecl FUN_004a149b(int param_1)

{
  uint uVar1;
  
  uVar1 = DAT_004ce290;
  while( true ) {
    if (DAT_004ce290 + DAT_004ce28c * 0x14 <= uVar1) {
      return 0;
    }
    if ((uint)(param_1 - *(int *)(uVar1 + 0xc)) < 0x100000) break;
    uVar1 = uVar1 + 0x14;
  }
  return uVar1;
}

