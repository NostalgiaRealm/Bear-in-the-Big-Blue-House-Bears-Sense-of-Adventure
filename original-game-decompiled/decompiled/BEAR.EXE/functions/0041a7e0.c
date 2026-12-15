/* BEAR.EXE 0041a7e0 FUN_0041a7e0 | reconstructed */

undefined4 __thiscall FUN_0041a7e0(void *param_1,int *param_2)

{
  undefined4 uVar1;
  
  if (param_2[4] == 0) {
    FUN_00474c80(s_SignInScreen_004c7814);
    if (*(int **)((int)param_1 + 0x8c) != (int *)0x0) {
      (**(code **)(**(int **)((int)param_1 + 0x8c) + 0xa0))();
    }
    FUN_0046f580(DAT_004cfa48,0x6ad022);
    return 1;
  }
  uVar1 = FUN_00476b50(param_1,param_2);
  return uVar1;
}

