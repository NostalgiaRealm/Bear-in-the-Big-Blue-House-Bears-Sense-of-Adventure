/* BEAR.EXE 00417300 FUN_00417300 | reconstructed */

void __fastcall FUN_00417300(int *param_1)

{
  int iVar1;
  
  FUN_00401df0(param_1);
  (**(code **)(*(int *)param_1[0x22] + 0x9c))();
  iVar1 = FUN_004044e0(DAT_004cf698,0xd,4);
  if (iVar1 == 10) {
    FUN_00404510(DAT_004cf698,0xd,4,0xb);
    FUN_00461a20((void *)param_1[0x22],param_1[1],3);
    (**(code **)(*(int *)param_1[0x22] + 0x158))(s_Enter_004c687c,param_1[1],1);
    (**(code **)(*(int *)param_1[0x25] + 0x9c))();
    return;
  }
  (**(code **)(*(int *)param_1[0x22] + 0x158))(s_Enter2_004c739c,param_1[1],2);
  (**(code **)(*(int *)param_1[0x26] + 0xa0))();
  (**(code **)(*(int *)param_1[0x27] + 0xa0))();
  return;
}

