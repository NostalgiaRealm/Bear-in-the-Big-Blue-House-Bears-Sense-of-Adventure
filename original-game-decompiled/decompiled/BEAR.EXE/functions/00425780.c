/* BEAR.EXE 00425780 FUN_00425780 | reconstructed */

void __fastcall FUN_00425780(int param_1)

{
  int iVar1;
  
  iVar1 = *(int *)(param_1 + 0x558);
  *(undefined1 *)(param_1 + 0x20e) = 0;
  (**(code **)(iVar1 + 0xe8))();
  (**(code **)(iVar1 + 8))();
  (**(code **)(**(int **)(param_1 + 0x454) + 0x9c))();
  FUN_0046fe10(DAT_004cfa48);
  if (*(int **)(param_1 + 0x46c) != (int *)0x0) {
    (**(code **)(**(int **)(param_1 + 0x46c) + 0x154))(s_PrintButtonUp_004c8228);
  }
  return;
}

