/* BEAR.EXE 0045efe0 FUN_0045efe0 | reconstructed */

undefined4 __thiscall FUN_0045efe0(int param_1,int param_2)

{
  int iVar1;
  
  if (*(int *)(param_2 + 0x10) == 1) {
    iVar1 = *(int *)(param_1 + 0xcf8);
    (**(code **)(iVar1 + 0xe8))();
    (**(code **)(iVar1 + 8))();
    iVar1 = *(int *)(param_1 + 0x90);
    (**(code **)(iVar1 + 0xf8))(0);
    (**(code **)(iVar1 + 0xfc))(0,*(undefined4 *)(param_1 + 4),2);
  }
  else if (*(int *)(param_2 + 0x10) == 2) {
    FUN_00470d30();
    return 1;
  }
  return 1;
}

