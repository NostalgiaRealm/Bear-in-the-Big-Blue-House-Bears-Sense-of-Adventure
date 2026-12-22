/* Tibere.exe 00407cf0 FUN_00407cf0 | reconstructed */

void __fastcall FUN_00407cf0(int *param_1)

{
  ushort *this;
  int *piVar1;
  void *pvStack_c;
  code *pcStack_8;
  undefined4 local_4;
  
  local_4 = 0xffffffff;
  pcStack_8 = FUN_004a599b;
  pvStack_c = ExceptionList;
  ExceptionList = &pvStack_c;
  FUN_00401960(param_1);
  this = FUN_0046f980(0x118,(uint *)s_c__grizzly_storm_h_sapi_h_004c0310,0x2a4,0);
  local_4 = 0;
  if (this == (ushort *)0x0) {
    piVar1 = (int *)0x0;
  }
  else {
    piVar1 = FUN_00401000(this,param_1,0x4c03c8);
  }
  param_1[0x24] = (int)piVar1;
  local_4 = 0xffffffff;
  (**(code **)(*(int *)param_1[0x22] + 0x9c))();
  FUN_0047c840((void *)param_1[0x22],param_1[1],1);
  (**(code **)(*(int *)param_1[0x23] + 0x15c))(s_NowYouCan_004c0b4c);
  ExceptionList = this;
  return;
}

