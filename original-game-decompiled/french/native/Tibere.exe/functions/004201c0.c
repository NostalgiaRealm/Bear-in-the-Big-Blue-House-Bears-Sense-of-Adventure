/* Tibere.exe 004201c0 FUN_004201c0 | reconstructed */

void __fastcall FUN_004201c0(int *param_1)

{
  char cVar1;
  ushort *this;
  int *piVar2;
  void *pvStack_c;
  code *pcStack_8;
  undefined4 local_4;
  
  local_4 = 0xffffffff;
  pcStack_8 = FUN_004a67cb;
  pvStack_c = ExceptionList;
  ExceptionList = &pvStack_c;
  FUN_00401960(param_1);
  this = FUN_0046f980(0x118,(uint *)s_c__grizzly_storm_h_sapi_h_004c0310,0x2a4,0);
  local_4 = 0;
  if (this == (ushort *)0x0) {
    piVar2 = (int *)0x0;
  }
  else {
    piVar2 = FUN_00401000(this,param_1,0x4c03e8);
  }
  param_1[0x2c] = (int)piVar2;
  local_4 = 0xffffffff;
  (**(code **)(*(int *)param_1[0x29] + 0x158))(s_Music_004c1c64,param_1[1],0xf);
  (**(code **)(*(int *)param_1[0x23] + 0x9c))();
  (**(code **)(*(int *)param_1[0x23] + 0x15c))(s_Rollover_004c2d48);
  (**(code **)(*(int *)param_1[0x24] + 0x9c))();
  (**(code **)(*(int *)param_1[0x24] + 0x15c))(s_Rollover_004c2d48);
  (**(code **)(*(int *)param_1[0x25] + 0x9c))();
  (**(code **)(*(int *)param_1[0x25] + 0x15c))(s_Rollover_004c2d48);
  param_1[0x2b] = 0;
  cVar1 = FUN_00406dc0(s_MarshmallowCream_004c06f0);
  if (cVar1 != '\0') {
    param_1[0x2b] = 10;
  }
  cVar1 = FUN_00406dc0(s_Butterscotch_004c06e0);
  if (cVar1 != '\0') {
    param_1[0x2b] = 8;
  }
  cVar1 = FUN_00406dc0(s_ChocolateSyrup_004c06d0);
  if (cVar1 != '\0') {
    param_1[0x2b] = 9;
  }
  FUN_0045f100((void *)param_1[0x23],param_1[1],8);
  FUN_0045f100((void *)param_1[0x24],param_1[1],9);
  FUN_0045f100((void *)param_1[0x25],param_1[1],10);
  (**(code **)(*(int *)param_1[0x23] + 0x134))(0);
  (**(code **)(*(int *)param_1[0x24] + 0x134))(0);
  (**(code **)(*(int *)param_1[0x25] + 0x134))(0);
  (**(code **)(*(int *)param_1[0x22] + 0x158))(s_HeyThatsNotPaint_004c2eb4,param_1[1]);
  ExceptionList = (void *)0x2;
  return;
}

