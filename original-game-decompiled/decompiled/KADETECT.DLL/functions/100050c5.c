/* KADETECT.DLL 100050c5 FUN_100050c5 | reconstructed */

uint __cdecl FUN_100050c5(int param_1)

{
  uint uVar1;
  
  uVar1 = DAT_1000d0bc;
  while( true ) {
    if (DAT_1000d0bc + DAT_1000d0b8 * 0x14 <= uVar1) {
      return 0;
    }
    if ((uint)(param_1 - *(int *)(uVar1 + 0xc)) < 0x100000) break;
    uVar1 = uVar1 + 0x14;
  }
  return uVar1;
}

