/* Tibere.exe 00416050 FUN_00416050 | reconstructed */

void __fastcall FUN_00416050(int *param_1)

{
  int iVar1;
  
  FUN_00401960(param_1);
  (**(code **)(*(int *)param_1[0x22] + 0x9c))();
  iVar1 = FUN_00403e20(DAT_004ca728,0xd,4);
  if (iVar1 == 10) {
    FUN_00403e50(DAT_004ca728,0xd,4,0xb);
    FUN_0045e760((void *)param_1[0x22],param_1[1],3);
    (**(code **)(*(int *)param_1[0x22] + 0x158))(s_Enter_004c186c,param_1[1],1);
    (**(code **)(*(int *)param_1[0x25] + 0x9c))();
    return;
  }
  (**(code **)(*(int *)param_1[0x22] + 0x158))(s_Enter2_004c238c,param_1[1],2);
  (**(code **)(*(int *)param_1[0x26] + 0xa0))();
  (**(code **)(*(int *)param_1[0x27] + 0xa0))();
  return;
}

