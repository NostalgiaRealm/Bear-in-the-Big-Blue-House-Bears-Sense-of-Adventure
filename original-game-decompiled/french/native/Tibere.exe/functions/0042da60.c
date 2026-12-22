/* Tibere.exe 0042da60 FUN_0042da60 | reconstructed */

void __fastcall FUN_0042da60(int param_1)

{
  int *piVar1;
  int iVar2;
  
  piVar1 = (int *)(param_1 + 0xe5c);
  iVar2 = 4;
  do {
    if ((int *)*piVar1 != (int *)0x0) {
      (**(code **)(*(int *)*piVar1 + 0x168))(1);
    }
    if ((int *)*piVar1 != (int *)0x0) {
      (**(code **)(*(int *)*piVar1 + 0x110))();
    }
    piVar1 = piVar1 + 1;
    iVar2 = iVar2 + -1;
  } while (iVar2 != 0);
  piVar1 = (int *)(param_1 + 0xe34);
  iVar2 = 3;
  do {
    if ((int *)piVar1[-3] != (int *)0x0) {
      (**(code **)(*(int *)piVar1[-3] + 0x168))(1);
    }
    if ((int *)piVar1[-3] != (int *)0x0) {
      (**(code **)(*(int *)piVar1[-3] + 0x110))();
    }
    if ((int *)*piVar1 != (int *)0x0) {
      (**(code **)(*(int *)*piVar1 + 0x168))(1);
    }
    if ((int *)*piVar1 != (int *)0x0) {
      (**(code **)(*(int *)*piVar1 + 0x110))();
    }
    piVar1 = piVar1 + 1;
    iVar2 = iVar2 + -1;
  } while (iVar2 != 0);
  if (*(int **)(param_1 + 0xe10) != (int *)0x0) {
    (**(code **)(**(int **)(param_1 + 0xe10) + 0x168))(1);
  }
  if (*(int **)(param_1 + 0xe10) != (int *)0x0) {
    (**(code **)(**(int **)(param_1 + 0xe10) + 0x110))();
  }
  if (*(int **)(param_1 + 0xe50) != (int *)0x0) {
    (**(code **)(**(int **)(param_1 + 0xe50) + 0x168))(1);
  }
  if (*(int **)(param_1 + 0xe50) != (int *)0x0) {
    (**(code **)(**(int **)(param_1 + 0xe50) + 0x110))();
  }
  if (*(int **)(param_1 + 0xe54) != (int *)0x0) {
    (**(code **)(**(int **)(param_1 + 0xe54) + 0x168))(1);
  }
  if (*(int **)(param_1 + 0xe54) != (int *)0x0) {
    (**(code **)(**(int **)(param_1 + 0xe54) + 0x110))();
  }
  if (*(int **)(param_1 + 0xe58) != (int *)0x0) {
    (**(code **)(**(int **)(param_1 + 0xe58) + 0x168))(1);
  }
  if (*(int **)(param_1 + 0xe58) != (int *)0x0) {
    (**(code **)(**(int **)(param_1 + 0xe58) + 0x110))();
  }
  (**(code **)(*(int *)(param_1 + 0xef8) + 0xe8))();
  (**(code **)(*(int *)(param_1 + 0xef8) + 8))();
  return;
}

