/* AUTORUN.EXE 0040a393 FUN_0040a393 | reconstructed */

int * __cdecl FUN_0040a393(int param_1)

{
  int *piVar1;
  
  piVar1 = &DAT_00413330;
  if (DAT_00413330 != param_1) {
    do {
      piVar1 = piVar1 + 3;
      if (&DAT_00413330 + DAT_004133b0 * 3 <= piVar1) break;
    } while (*piVar1 != param_1);
  }
  if ((&DAT_00413330 + DAT_004133b0 * 3 <= piVar1) || (*piVar1 != param_1)) {
    piVar1 = (int *)0x0;
  }
  return piVar1;
}

