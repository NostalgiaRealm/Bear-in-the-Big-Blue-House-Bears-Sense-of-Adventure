/* Tibere.exe 0049cb22 FUN_0049cb22 | reconstructed */

int * __cdecl FUN_0049cb22(int param_1)

{
  int *piVar1;
  
  piVar1 = &DAT_004c7bf8;
  if (DAT_004c7bf8 != param_1) {
    do {
      piVar1 = piVar1 + 3;
      if (&DAT_004c7bf8 + DAT_004c7c78 * 3 <= piVar1) break;
    } while (*piVar1 != param_1);
  }
  if ((&DAT_004c7bf8 + DAT_004c7c78 * 3 <= piVar1) || (*piVar1 != param_1)) {
    piVar1 = (int *)0x0;
  }
  return piVar1;
}

