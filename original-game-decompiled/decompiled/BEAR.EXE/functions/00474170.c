/* BEAR.EXE 00474170 FUN_00474170 | reconstructed */

void __fastcall FUN_00474170(int param_1)

{
  int *piVar1;
  
  piVar1 = *(int **)(*(int *)(param_1 + 0xcec) + 0x40);
  if (piVar1 != (int *)0x0) {
    (**(code **)(*piVar1 + 0x3c))();
  }
  (**(code **)(**(int **)(param_1 + 0xcec) + 0x140))();
  *(undefined4 *)(param_1 + 0xcec) = 0;
  if (DAT_004d1ad0 != (int *)0x0) {
    (**(code **)(*DAT_004d1ad0 + 0x148))();
  }
  return;
}

