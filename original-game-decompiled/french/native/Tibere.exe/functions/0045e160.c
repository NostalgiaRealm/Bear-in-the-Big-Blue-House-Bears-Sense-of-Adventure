/* Tibere.exe 0045e160 FUN_0045e160 | reconstructed */

undefined4 __fastcall FUN_0045e160(int param_1)

{
  int *piVar1;
  
  piVar1 = *(int **)(param_1 + 0xe4);
  if ((piVar1 != (int *)0x0) && ((char)piVar1[1] == '\0')) {
    FUN_00477730(piVar1);
  }
  if ((*(int *)(param_1 + 0xe4) != 0) && (*(char *)(*(int *)(param_1 + 0xe4) + 4) == '\0')) {
    return 1;
  }
  return 0;
}

