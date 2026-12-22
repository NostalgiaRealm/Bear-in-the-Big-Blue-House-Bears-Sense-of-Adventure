/* Tibere.exe 00426900 FUN_00426900 | reconstructed */

void __fastcall FUN_00426900(int *param_1)

{
  ushort *this;
  int *piVar1;
  void *pvVar2;
  void *pvStack_c;
  code *pcStack_8;
  undefined4 local_4;
  
  local_4 = 0xffffffff;
  pcStack_8 = FUN_004a6acb;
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
  param_1[0x6e] = (int)piVar1;
  local_4 = 0xffffffff;
  (**(code **)(*(int *)param_1[0x23] + 0x134))(0);
  pvVar2 = (void *)0x1;
  (**(code **)(*(int *)param_1[0x23] + 0x158))(param_1[0x2b],param_1[1]);
  ExceptionList = pvVar2;
  return;
}

