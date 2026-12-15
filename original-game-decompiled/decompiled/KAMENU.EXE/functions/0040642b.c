/* KAMENU.EXE 0040642b FUN_0040642b | reconstructed */

int * __cdecl FUN_0040642b(int param_1)

{
  int *piVar1;
  
  piVar1 = &DAT_0040cc28;
  if (DAT_0040cc28 != param_1) {
    do {
      piVar1 = piVar1 + 3;
      if (&DAT_0040cc28 + DAT_0040cca8 * 3 <= piVar1) break;
    } while (*piVar1 != param_1);
  }
  if ((&DAT_0040cc28 + DAT_0040cca8 * 3 <= piVar1) || (*piVar1 != param_1)) {
    piVar1 = (int *)0x0;
  }
  return piVar1;
}

