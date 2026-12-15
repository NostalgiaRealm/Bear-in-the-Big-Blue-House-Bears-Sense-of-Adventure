/* BEAR.EXE 00469e10 FUN_00469e10 | reconstructed */

void __thiscall FUN_00469e10(int param_1,int *param_2)

{
  int iVar1;
  int iVar2;
  undefined1 auStack_c [12];
  
  if (*(int **)(param_1 + 0x40) != (int *)0x0) {
    (**(code **)(**(int **)(param_1 + 0x40) + 0x30))();
  }
  *(int **)(param_1 + 0x40) = param_2;
  if (param_2 != (int *)0x0) {
    (**(code **)(*param_2 + 0x2c))();
  }
  iVar1 = *param_2;
  iVar2 = (**(code **)(iVar1 + 0x50))(auStack_c);
  *(undefined4 *)(param_1 + 0x48) = *(undefined4 *)(iVar2 + 4);
  *(undefined4 *)(param_1 + 0x4c) = *(undefined4 *)(iVar2 + 8);
  (**(code **)(iVar1 + 0x34))();
  return;
}

