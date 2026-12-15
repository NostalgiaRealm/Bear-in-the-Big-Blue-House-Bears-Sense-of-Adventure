/* AUTORUN.EXE 0040acfa FUN_0040acfa | reconstructed */

uint __cdecl FUN_0040acfa(int param_1)

{
  uint uVar1;
  
  uVar1 = DAT_004152b8;
  while( true ) {
    if (DAT_004152b8 + DAT_004152b4 * 0x14 <= uVar1) {
      return 0;
    }
    if ((uint)(param_1 - *(int *)(uVar1 + 0xc)) < 0x100000) break;
    uVar1 = uVar1 + 0x14;
  }
  return uVar1;
}

