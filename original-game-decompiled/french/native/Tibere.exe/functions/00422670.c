/* Tibere.exe 00422670 FUN_00422670 | reconstructed */

void __fastcall FUN_00422670(int *param_1)

{
  ushort *this;
  int *piVar1;
  void *local_c;
  code *pcStack_8;
  undefined4 local_4;
  
  local_4 = 0xffffffff;
  pcStack_8 = FUN_004a68cb;
  local_c = ExceptionList;
  ExceptionList = &local_c;
  FUN_00401960(param_1);
  this = FUN_0046f980(0x118,(uint *)s_c__grizzly_storm_h_sapi_h_004c0310,0x2a4,0);
  local_4 = 0;
  if (this == (ushort *)0x0) {
    piVar1 = (int *)0x0;
  }
  else {
    piVar1 = FUN_00401000(this,param_1,0x4c03e8);
  }
  param_1[0x53] = (int)piVar1;
  local_4 = 0xffffffff;
  if ((char)param_1[0x54] == '\0') {
    (**(code **)(*(int *)param_1[0x22] + 0x158))(s_ExplainGame_004c3080,param_1[1],1);
  }
  ExceptionList = local_c;
  return;
}

