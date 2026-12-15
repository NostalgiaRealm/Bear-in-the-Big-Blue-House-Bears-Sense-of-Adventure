/* KAHELP.EXE 00404c30 FUN_00404c30 | reconstructed */

int * __cdecl FUN_00404c30(int param_1)

{
  int *piVar1;
  
  piVar1 = &DAT_004084c0;
  if (DAT_004084c0 != param_1) {
    do {
      piVar1 = piVar1 + 3;
      if (&DAT_004084c0 + DAT_00408540 * 3 <= piVar1) break;
    } while (*piVar1 != param_1);
  }
  if ((&DAT_004084c0 + DAT_00408540 * 3 <= piVar1) || (*piVar1 != param_1)) {
    piVar1 = (int *)0x0;
  }
  return piVar1;
}

