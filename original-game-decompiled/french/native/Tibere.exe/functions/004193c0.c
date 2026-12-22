/* Tibere.exe 004193c0 FUN_004193c0 | reconstructed */

undefined4 __thiscall FUN_004193c0(void *param_1,int *param_2)

{
  undefined4 uVar1;
  
  if (param_2[4] == 0) {
    FUN_00471170(s_HIMovieScreen_004c2814);
    if (*(int **)((int)param_1 + 0x8c) != (int *)0x0) {
      (**(code **)(**(int **)((int)param_1 + 0x8c) + 0xa0))();
    }
    return 1;
  }
  uVar1 = FUN_00472df0(param_1,param_2);
  return uVar1;
}

