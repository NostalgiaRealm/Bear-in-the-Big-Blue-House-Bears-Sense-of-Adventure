/* Tibere.exe 00420c60 FUN_00420c60 | reconstructed */

void __fastcall FUN_00420c60(int *param_1)

{
  char cVar1;
  ushort *this;
  int *piVar2;
  void *pvVar3;
  void *pvStack_c;
  code *pcStack_8;
  undefined4 local_4;
  
  local_4 = 0xffffffff;
  pcStack_8 = FUN_004a680b;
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
  param_1[0x66] = (int)piVar2;
  local_4 = 0xffffffff;
  cVar1 = FUN_00403c80(DAT_004ca728,s_Flute_004c074c);
  if (cVar1 == '\0') {
    cVar1 = FUN_00403c80(DAT_004ca728,s_Guitar_004c0744);
    if (cVar1 == '\0') {
      cVar1 = FUN_00403c80(DAT_004ca728,s_Trumpet_004c073c);
      if (cVar1 != '\0') {
        param_1[0x44] = (int)s_Trumpet_004c073c;
        param_1[0x2f] = param_1[0x28];
      }
    }
    else {
      param_1[0x44] = (int)s_Guitar_004c0744;
      param_1[0x2f] = param_1[0x27];
    }
  }
  else {
    param_1[0x44] = (int)s_Flute_004c074c;
    param_1[0x2f] = param_1[0x26];
  }
  (**(code **)(*(int *)param_1[0x2f] + 0x9c))();
  (**(code **)(*(int *)param_1[0x2f] + 0x134))(0);
  FUN_00420eb0(param_1);
  *(undefined1 *)(param_1 + 0x62) = 1;
  (**(code **)(*(int *)param_1[0x22] + 0x9c))();
  pvVar3 = (void *)0x1;
  (**(code **)(*(int *)param_1[0x22] + 0x158))(s_ExplainGame_004c3080,param_1[1]);
  ExceptionList = pvVar3;
  return;
}

