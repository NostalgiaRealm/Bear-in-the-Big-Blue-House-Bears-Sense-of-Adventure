/* Tibere.exe 0049458c FUN_0049458c | reconstructed */

char * __fastcall FUN_0049458c(char *param_1)

{
  char *pcVar1;
  
  while( true ) {
    pcVar1 = FUN_0048f250(param_1,'\\',0);
    if (pcVar1 == (char *)0x0) break;
    pcVar1 = FUN_0048f250(param_1,'\\',0);
    param_1 = pcVar1 + 1;
  }
  while( true ) {
    pcVar1 = FUN_0048f250(param_1 + 1,'.',0);
    if (pcVar1 == (char *)0x0) break;
    param_1 = FUN_0048f250(param_1 + 1,'.',0);
  }
  return param_1;
}

