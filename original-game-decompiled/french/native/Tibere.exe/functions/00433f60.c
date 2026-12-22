/* Tibere.exe 00433f60 FUN_00433f60 | reconstructed */

void __fastcall FUN_00433f60(int *param_1)

{
  ushort *this;
  int *piVar1;
  void *local_c;
  code *pcStack_8;
  undefined4 local_4;
  
  local_4 = 0xffffffff;
  pcStack_8 = FUN_004a6f2b;
  local_c = ExceptionList;
  ExceptionList = &local_c;
  FUN_00401960(param_1);
  this = FUN_0046f980(0x118,(uint *)s_c__grizzly_storm_h_sapi_h_004c0310,0x2a4,0);
  local_4 = 0;
  if (this == (ushort *)0x0) {
    piVar1 = (int *)0x0;
  }
  else {
    piVar1 = FUN_00401000(this,param_1,0x4c03f8);
  }
  param_1[0x24] = (int)piVar1;
  local_4 = 0xffffffff;
  FUN_0045f100((void *)param_1[0x23],param_1[1],1);
  ExceptionList = local_c;
  return;
}

