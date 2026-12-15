/* BEAR.EXE 00479d90 FUN_00479d90 | reconstructed */

int __cdecl FUN_00479d90(char *param_1)

{
  char cVar1;
  uint uVar2;
  
  if (param_1 == (char *)0x0) {
    return 0;
  }
  uVar2 = 0xffffffff;
  do {
    if (uVar2 == 0) break;
    uVar2 = uVar2 - 1;
    cVar1 = *param_1;
    param_1 = param_1 + 1;
  } while (cVar1 != '\0');
  return ~uVar2 - 1;
}

