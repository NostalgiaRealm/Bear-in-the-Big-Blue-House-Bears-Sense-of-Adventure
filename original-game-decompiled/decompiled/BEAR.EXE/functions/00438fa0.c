/* BEAR.EXE 00438fa0 FUN_00438fa0 | reconstructed */

void __fastcall FUN_00438fa0(int *param_1)

{
  int iVar1;
  
  FUN_00401df0(param_1);
  iVar1 = FUN_004044e0(DAT_004cf698,0x13,3);
  if (iVar1 == 1) {
    FUN_00404510(DAT_004cf698,0x13,3,0);
    (**(code **)(*(int *)param_1[0x23] + 0x9c))();
    (**(code **)(*(int *)param_1[0x23] + 0x158))(s_FlyThrough_004ca044,param_1[1],2);
    return;
  }
  (**(code **)(*(int *)param_1[0x22] + 0x158))(s_Intro_004c77d8,param_1[1],1);
  return;
}

