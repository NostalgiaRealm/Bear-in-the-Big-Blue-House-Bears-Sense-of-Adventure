/* Tibere.exe 00428e40 FUN_00428e40 | reconstructed */

void __fastcall FUN_00428e40(int param_1)

{
  int iVar1;
  int iVar2;
  
  if (*(int **)(param_1 + 0xac) != (int *)0x0) {
    (**(code **)(**(int **)(param_1 + 0xac) + 0xf8))(0);
    iVar1 = **(int **)(param_1 + 0xac);
    iVar2 = (**(code **)(iVar1 + 0xf0))();
    (**(code **)(iVar1 + 0x100))(0,iVar2 + -1);
    (**(code **)(**(int **)(param_1 + 0xac) + 0x160))(*(undefined4 *)(param_1 + 4),3,0);
    (**(code **)(**(int **)(param_1 + 0xa0) + 0x158))
              (*(undefined4 *)(*(int *)(param_1 + 0xac) + 0x84),*(undefined4 *)(param_1 + 4),0);
    (**(code **)(**(int **)(param_1 + 0xac) + 0x134))(0);
  }
  return;
}

