/* AUTORUN.EXE 00405c60 FUN_00405c60 | reconstructed */

void __fastcall FUN_00405c60(int param_1)

{
  if ((*(int **)(param_1 + 0x30) != (int *)0x0) && (*(int *)(param_1 + 0x40) == 0)) {
    (**(code **)(**(int **)(param_1 + 0x30) + 8))();
    *(undefined4 *)(param_1 + 0x40) = 1;
  }
  return;
}

