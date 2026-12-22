/* Tibere.exe 00417c00 FUN_00417c00 | reconstructed */

void __fastcall FUN_00417c00(int *param_1)

{
  int iVar1;
  ushort *this;
  char *pcVar2;
  void *pvVar3;
  void *pvStack_c;
  code *pcStack_8;
  undefined4 uStack_4;
  
  uStack_4 = 0xffffffff;
  pcStack_8 = FUN_004a621b;
  pvStack_c = ExceptionList;
  ExceptionList = &pvStack_c;
  FUN_00401960(param_1);
  param_1[0x35] = 1;
  (**(code **)(*(int *)param_1[0x22] + 0x9c))();
  iVar1 = FUN_004038c0((int)DAT_004ca728);
  if (iVar1 == 3) {
    (**(code **)(*(int *)param_1[0x33] + 0x9c))();
    iVar1 = FUN_00403e20(DAT_004ca728,0xd,4);
    if (iVar1 == 9) {
      (**(code **)(*(int *)param_1[0x33] + 0xa0))();
      pvVar3 = (void *)0xb;
      (**(code **)(*(int *)param_1[0x22] + 0x158))(s_PieDone_004c2660,param_1[1]);
      FUN_00403e50(DAT_004ca728,0xd,4,10);
      ExceptionList = pvVar3;
      return;
    }
    iVar1 = FUN_00403e20(DAT_004ca728,0xd,4);
    if (iVar1 == 10) {
      pcVar2 = s_PieDoneEnter_004c2650;
      (**(code **)(*(int *)param_1[0x22] + 0x158))(s_PieDoneEnter_004c2650,param_1[1],3);
      (**(code **)(*(int *)param_1[0x33] + 200))(0xffffffff);
      (**(code **)(*(int *)param_1[0x33] + 0x15c))(s_Empty_004c0a10);
      ExceptionList = pcVar2;
      return;
    }
    iVar1 = FUN_00403e20(DAT_004ca728,0xd,4);
    if (iVar1 == 1) {
      this = FUN_0046f980(0x118,(uint *)s_c__grizzly_storm_h_sapi_h_004c0310,0x2a4,0);
      uStack_4 = 0;
      if (this == (ushort *)0x0) {
        this = (ushort *)0x0;
      }
      else {
        FUN_00401000(this,param_1,0x4c03d8);
        *(undefined ***)this = &PTR_FUN_004ac6d4;
      }
      param_1[0x34] = (int)this;
      pcVar2 = s_First_004c2648;
      uStack_4 = 0xffffffff;
      (**(code **)(*(int *)param_1[0x33] + 0x15c))();
      param_1[0x35] = 1;
      (**(code **)(*(int *)param_1[0x22] + 0x158))(s_Choice1_004c2640,param_1[1],4);
      ExceptionList = pcVar2;
      return;
    }
    FUN_00406e00(DAT_004ca724,3);
    (**(code **)(*(int *)param_1[0x22] + 0x158))(s_Enter_004c186c,param_1[1],1);
  }
  ExceptionList = pvStack_c;
  return;
}

