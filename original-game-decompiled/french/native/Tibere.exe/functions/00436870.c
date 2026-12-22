/* Tibere.exe 00436870 FUN_00436870 | reconstructed */

void __fastcall FUN_00436870(int *param_1)

{
  int iVar1;
  
  FUN_00401960(param_1);
  iVar1 = FUN_00403e20(DAT_004ca728,0x13,3);
  if (iVar1 == 1) {
    FUN_00403e50(DAT_004ca728,0x13,3,0);
    (**(code **)(*(int *)param_1[0x23] + 0x9c))();
    (**(code **)(*(int *)param_1[0x23] + 0x158))(s_FlyThrough_004c5050,param_1[1],2);
    return;
  }
  (**(code **)(*(int *)param_1[0x22] + 0x158))(s_Intro_004c27c8,param_1[1],1);
  return;
}

