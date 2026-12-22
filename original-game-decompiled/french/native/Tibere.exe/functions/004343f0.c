/* Tibere.exe 004343f0 FUN_004343f0 | reconstructed */

void __fastcall FUN_004343f0(int *param_1)

{
  ushort *this;
  int *piVar1;
  void *pvVar2;
  void *pvStack_c;
  code *pcStack_8;
  undefined4 local_4;
  
  local_4 = 0xffffffff;
  pcStack_8 = FUN_004a6f6b;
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
  param_1[0x33] = (int)piVar1;
  local_4 = 0xffffffff;
  (**(code **)(*(int *)param_1[0x27] + 0x154))(param_1[0x2e]);
  (**(code **)(*(int *)param_1[0x27] + 0x9c))();
  FUN_0045f100((void *)param_1[0x27],param_1[1],4);
  FUN_0045f100((void *)param_1[0x23],param_1[1],2);
  FUN_0045f100((void *)param_1[0x24],param_1[1],2);
  FUN_0045f100((void *)param_1[0x25],param_1[1],2);
  FUN_0045f100((void *)param_1[0x28],param_1[1],2);
  FUN_0045f100((void *)param_1[0x29],param_1[1],2);
  pvVar2 = (void *)0x1;
  (**(code **)(*(int *)param_1[0x22] + 0x158))(param_1[0x2f],param_1[1]);
  ExceptionList = pvVar2;
  return;
}

