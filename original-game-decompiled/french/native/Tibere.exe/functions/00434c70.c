/* Tibere.exe 00434c70 FUN_00434c70 | reconstructed */

void __fastcall FUN_00434c70(int *param_1)

{
  ushort *this;
  int *piVar1;
  void *pvStack_c;
  code *pcStack_8;
  undefined4 local_4;
  
  local_4 = 0xffffffff;
  pcStack_8 = FUN_004a6fcb;
  pvStack_c = ExceptionList;
  ExceptionList = &pvStack_c;
  FUN_00401960(param_1);
  this = FUN_0046f980(0x118,(uint *)s_c__grizzly_storm_h_sapi_h_004c0310,0x2a4,0);
  local_4 = 0;
  if (this == (ushort *)0x0) {
    piVar1 = (int *)0x0;
  }
  else {
    piVar1 = FUN_00401000(this,param_1,0x4c03f8);
  }
  param_1[0x4d] = (int)piVar1;
  local_4 = 0xffffffff;
  (**(code **)(*(int *)param_1[0x29] + 0x158))(s_BobDown_004c4df4,0,0);
  (**(code **)(*(int *)param_1[0x2a] + 0x158))(s_BobDown_004c4df4,0,0);
  (**(code **)(*(int *)param_1[0x2b] + 0x158))(s_BobDown_004c4df4,0,0);
  (**(code **)(*(int *)param_1[0x2d] + 0x9c))();
  (**(code **)(*(int *)param_1[0x2d] + 0x158))(s_BobDown_004c4df4,0,0);
  (**(code **)(*(int *)param_1[0x22] + 0x158))(s_ToysAreUpsideDown_004c4de0,param_1[1]);
  ExceptionList = (void *)0x1;
  return;
}

