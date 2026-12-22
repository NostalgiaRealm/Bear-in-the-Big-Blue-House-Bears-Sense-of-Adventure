/* Tibere.exe 0041db70 FUN_0041db70 | reconstructed */

void __fastcall FUN_0041db70(int *param_1)

{
  ushort *this;
  int *piVar1;
  void *local_c;
  code *pcStack_8;
  undefined4 local_4;
  
  local_4 = 0xffffffff;
  pcStack_8 = FUN_004a666b;
  local_c = ExceptionList;
  ExceptionList = &local_c;
  FUN_00401960(param_1);
  this = FUN_0046f980(0x118,(uint *)s_c__grizzly_storm_h_sapi_h_004c0310,0x2a4,0);
  local_4 = 0;
  if (this == (ushort *)0x0) {
    piVar1 = (int *)0x0;
  }
  else {
    piVar1 = FUN_00401000(this,param_1,0x4c0418);
  }
  param_1[0x5e] = (int)piVar1;
  local_4 = 0xffffffff;
  FUN_0045f100((void *)param_1[0x51],param_1[1],3);
  param_1[0x2e] = 1;
  FUN_0046daa0(DAT_004caacc,param_1 + 0x2a,param_1[1]);
  ExceptionList = local_c;
  return;
}

