/* BEAR.EXE 0042aec0 FUN_0042aec0 | reconstructed */

void __fastcall FUN_0042aec0(int param_1)

{
  int iVar1;
  int iVar2;
  
  if (*(int **)(param_1 + 0xac) != (int *)0x0) {
    iVar1 = **(int **)(param_1 + 0xac);
    iVar2 = (**(code **)(iVar1 + 0xf0))();
    (**(code **)(iVar1 + 0xf8))(iVar2 + -1);
    iVar1 = **(int **)(param_1 + 0xac);
    iVar2 = (**(code **)(iVar1 + 0xf0))(0);
    (**(code **)(iVar1 + 0x100))(iVar2 + -1);
    (**(code **)(**(int **)(param_1 + 0xac) + 0x160))(*(undefined4 *)(param_1 + 4),4,0);
    (**(code **)(**(int **)(param_1 + 0xa8) + 0x110))();
    (**(code **)(**(int **)(param_1 + 0xac) + 0x130))(1);
    (**(code **)(**(int **)(param_1 + 0xa0) + 0x158))(&DAT_004c8be4,*(undefined4 *)(param_1 + 4),0);
    *(undefined4 *)(param_1 + 0xac) = 0;
  }
  return;
}

