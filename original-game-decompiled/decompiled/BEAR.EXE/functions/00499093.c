/* BEAR.EXE 00499093 FUN_00499093 | reconstructed */

char * __fastcall FUN_00499093(char *param_1)

{
  char *pcVar1;
  
  while( true ) {
    pcVar1 = FUN_004949a0(param_1,'\\',0);
    if (pcVar1 == (char *)0x0) break;
    pcVar1 = FUN_004949a0(param_1,'\\',0);
    param_1 = pcVar1 + 1;
  }
  while( true ) {
    pcVar1 = FUN_004949a0(param_1 + 1,'.',0);
    if (pcVar1 == (char *)0x0) break;
    param_1 = FUN_004949a0(param_1 + 1,'.',0);
  }
  return param_1;
}

