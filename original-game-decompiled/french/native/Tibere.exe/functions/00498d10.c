/* Tibere.exe 00498d10 FUN_00498d10 | reconstructed */

char * __cdecl FUN_00498d10(char *param_1)

{
  char *pcVar1;
  
  pcVar1 = _strrchr(param_1,0x5c);
  if (pcVar1 != (char *)0x0) {
    return pcVar1 + 1;
  }
  return param_1;
}

