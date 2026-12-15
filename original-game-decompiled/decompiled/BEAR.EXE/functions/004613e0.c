/* BEAR.EXE 004613e0 FUN_004613e0 | reconstructed */

undefined4 __fastcall FUN_004613e0(int param_1)

{
  int *piVar1;
  
  piVar1 = *(int **)(param_1 + 0xe4);
  if ((piVar1 != (int *)0x0) && ((char)piVar1[1] == '\0')) {
    FUN_0047afa0(piVar1);
  }
  if ((*(int *)(param_1 + 0xe4) != 0) && (*(char *)(*(int *)(param_1 + 0xe4) + 4) == '\0')) {
    return 1;
  }
  return 0;
}

