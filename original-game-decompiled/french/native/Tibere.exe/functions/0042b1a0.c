/* Tibere.exe 0042b1a0 FUN_0042b1a0 | reconstructed */

void __fastcall FUN_0042b1a0(int *param_1)

{
  ushort *this;
  int *piVar1;
  void *pvVar2;
  void *pvStack_c;
  code *pcStack_8;
  undefined4 local_4;
  
  local_4 = 0xffffffff;
  pcStack_8 = FUN_004a6cfb;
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
  param_1[0x5d] = (int)piVar1;
  pvVar2 = (void *)0x0;
  local_4 = 0xffffffff;
  (**(code **)(*(int *)param_1[0x22] + 0x158))(param_1[0x3e],0);
  FUN_0045f100((void *)param_1[0x24],param_1[1],4);
  FUN_0045f100((void *)param_1[0x25],param_1[1],3);
  FUN_0042b110(param_1,param_1[1],3);
  FUN_0042b160(param_1,15000,param_1[1],1);
  ExceptionList = pvVar2;
  return;
}

