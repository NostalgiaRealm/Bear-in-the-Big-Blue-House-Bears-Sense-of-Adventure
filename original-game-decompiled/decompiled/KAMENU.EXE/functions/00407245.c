/* KAMENU.EXE 00407245 FUN_00407245 | reconstructed */

uint __cdecl FUN_00407245(int param_1)

{
  uint uVar1;
  
  uVar1 = DAT_0040ee58;
  while( true ) {
    if (DAT_0040ee58 + DAT_0040ee54 * 0x14 <= uVar1) {
      return 0;
    }
    if ((uint)(param_1 - *(int *)(uVar1 + 0xc)) < 0x100000) break;
    uVar1 = uVar1 + 0x14;
  }
  return uVar1;
}

