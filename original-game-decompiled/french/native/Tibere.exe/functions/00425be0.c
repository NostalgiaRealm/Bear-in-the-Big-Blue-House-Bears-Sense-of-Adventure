/* Tibere.exe 00425be0 FUN_00425be0 | reconstructed */

void __fastcall FUN_00425be0(int *param_1)

{
  char cVar1;
  ushort *this;
  int *piVar2;
  void *pvStack_c;
  code *pcStack_8;
  undefined4 local_4;
  
  local_4 = 0xffffffff;
  pcStack_8 = FUN_004a6a5b;
  pvStack_c = ExceptionList;
  ExceptionList = &pvStack_c;
  FUN_00401960(param_1);
  this = FUN_0046f980(0x118,(uint *)s_c__grizzly_storm_h_sapi_h_004c0310,0x2a4,0);
  local_4 = 0;
  if (this == (ushort *)0x0) {
    piVar2 = (int *)0x0;
  }
  else {
    piVar2 = FUN_00401000(this,param_1,0x4c03b4);
  }
  local_4 = 0xffffffff;
  param_1[0x5a] = (int)piVar2;
  FUN_00425db0((int)param_1);
  (**(code **)(*(int *)param_1[0x30] + 0xa0))();
  param_1[0x31] = 0;
  cVar1 = FUN_00406dc0(s_Green_004c07e4);
  if (cVar1 == '\0') {
    cVar1 = FUN_00406dc0(s_Orange_004c07dc);
    if (cVar1 == '\0') {
      cVar1 = FUN_00406dc0(s_Purple_004c07d4);
      if (cVar1 == '\0') {
        ExceptionList = pvStack_c;
        return;
      }
      param_1[0x31] = (int)s_Purple_004c07d4;
    }
    else {
      param_1[0x31] = (int)s_Orange_004c07dc;
    }
  }
  else {
    param_1[0x31] = (int)s_Green_004c07e4;
  }
  (**(code **)(*(int *)param_1[0x24] + 0x134))(0);
  (**(code **)(*(int *)param_1[0x24] + 0x9c))();
  (**(code **)(*(int *)param_1[0x24] + 0x15c))(s_PaintBrush_004c3908);
  (**(code **)(*(int *)param_1[0x22] + 0x158))(s_Intro_004c27c8,param_1[1],1);
  ExceptionList = pvStack_c;
  return;
}

