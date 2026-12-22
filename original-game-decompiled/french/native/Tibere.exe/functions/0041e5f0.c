/* Tibere.exe 0041e5f0 FUN_0041e5f0 | reconstructed */

void __fastcall FUN_0041e5f0(int *param_1)

{
  char cVar1;
  ushort *this;
  int *piVar2;
  void *pvStack_c;
  code *pcStack_8;
  undefined4 local_4;
  
  local_4 = 0xffffffff;
  pcStack_8 = FUN_004a66eb;
  pvStack_c = ExceptionList;
  ExceptionList = &pvStack_c;
  FUN_00401960(param_1);
  this = FUN_0046f980(0x118,(uint *)s_c__grizzly_storm_h_sapi_h_004c0310,0x2a4,0);
  local_4 = 0;
  if (this == (ushort *)0x0) {
    piVar2 = (int *)0x0;
  }
  else {
    piVar2 = FUN_00401000(this,param_1,0x4c0418);
  }
  param_1[0x50] = (int)piVar2;
  local_4 = 0xffffffff;
  (**(code **)(*(int *)param_1[0x29] + 0xa0))();
  cVar1 = FUN_00406dc0(s_DiscoBall_004c07c8);
  if (cVar1 == '\0') {
    cVar1 = FUN_00406dc0(s_Chandelier_004c07bc);
    if (cVar1 == '\0') {
      cVar1 = FUN_00406dc0(s_LavaLamp_004c07b0);
      if (cVar1 == '\0') {
        ExceptionList = pvStack_c;
        return;
      }
      param_1[0x30] = (int)s_LavaLamp_004c07b0;
    }
    else {
      param_1[0x30] = (int)s_Chandelier_004c07bc;
    }
  }
  else {
    param_1[0x30] = (int)s_DiscoBall_004c07c8;
  }
  (**(code **)(*(int *)param_1[0x25] + 0x9c))();
  (**(code **)(*(int *)param_1[0x25] + 0x15c))(s_Closed_004c2cd8);
  FUN_0041e7a0((int)param_1);
  (**(code **)(*(int *)param_1[0x26] + 0x9c))();
  (**(code **)(*(int *)param_1[0x27] + 0x9c))();
  (**(code **)(*(int *)param_1[0x28] + 0x9c))();
  (**(code **)(*(int *)param_1[0x26] + 0x15c))(&DAT_004c2cd4);
  (**(code **)(*(int *)param_1[0x27] + 0x15c))(s_Green_004c07e4);
  (**(code **)(*(int *)param_1[0x28] + 0x15c))(&DAT_004c2ccc);
  FUN_0045f100((void *)param_1[0x26],param_1[1],2);
  FUN_0045f100((void *)param_1[0x27],param_1[1],3);
  FUN_0045f100((void *)param_1[0x28],param_1[1],4);
  ExceptionList = pvStack_c;
  return;
}

