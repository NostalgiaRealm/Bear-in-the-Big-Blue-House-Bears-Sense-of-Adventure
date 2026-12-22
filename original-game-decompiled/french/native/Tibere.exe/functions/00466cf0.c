/* Tibere.exe 00466cf0 FUN_00466cf0 | reconstructed */

void __thiscall FUN_00466cf0(int param_1,int *param_2)

{
  int iVar1;
  undefined1 auStack_c [12];
  
  if (*(int **)(param_1 + 0x40) != (int *)0x0) {
    (**(code **)(**(int **)(param_1 + 0x40) + 0x30))();
  }
  *(int **)(param_1 + 0x40) = param_2;
  if (param_2 != (int *)0x0) {
    (**(code **)(*param_2 + 0x2c))();
  }
  iVar1 = (**(code **)(*param_2 + 0x50))(auStack_c);
  *(undefined4 *)(param_1 + 0x48) = *(undefined4 *)(iVar1 + 4);
  *(undefined4 *)(param_1 + 0x4c) = *(undefined4 *)(iVar1 + 8);
  (**(code **)(*param_2 + 0x34))();
  return;
}

