/* Tibere.exe 004292b0 FUN_004292b0 | reconstructed */

void __fastcall FUN_004292b0(int *param_1)

{
  ushort *this;
  int *piVar1;
  void *pvStack_c;
  code *pcStack_8;
  undefined4 local_4;
  
  local_4 = 0xffffffff;
  pcStack_8 = FUN_004a6bfb;
  pvStack_c = ExceptionList;
  ExceptionList = &pvStack_c;
  FUN_00401960(param_1);
  this = FUN_0046f980(0x118,(uint *)s_c__grizzly_storm_h_sapi_h_004c0310,0x2a4,0);
  local_4 = 0;
  if (this == (ushort *)0x0) {
    piVar1 = (int *)0x0;
  }
  else {
    piVar1 = FUN_00401000(this,param_1,0x4c03b4);
  }
  param_1[0x50] = (int)piVar1;
  local_4 = 0xffffffff;
  (**(code **)(*(int *)param_1[0x2c] + 0x158))(s_Music_004c1c64,param_1[1],0x13);
  if ((int *)param_1[0x27] != (int *)0x0) {
    (**(code **)(*(int *)param_1[0x27] + 0x9c))();
    (**(code **)(*(int *)param_1[0x27] + 0x15c))(s_Whole_004c3cec);
  }
  (**(code **)(*(int *)param_1[0x2a] + 0x15c))(param_1[0x2f]);
  FUN_0045f100((void *)param_1[0x28],param_1[1],3);
  (**(code **)(*(int *)param_1[0x23] + 0x158))(s_LikeInThisBowl_004c3cdc,param_1[1],1);
  (**(code **)(*(int *)param_1[0x2a] + 0x134))(0);
  (**(code **)(*(int *)param_1[0x24] + 0x134))(0);
  (**(code **)(*(int *)param_1[0x26] + 0x134))(0);
  (**(code **)(*(int *)param_1[0x25] + 0x134))();
  (**(code **)(*(int *)param_1[0x31] + 0x134))(0);
  (**(code **)(*(int *)param_1[0x29] + 0x134))(0);
  ExceptionList = (void *)0x0;
  return;
}

