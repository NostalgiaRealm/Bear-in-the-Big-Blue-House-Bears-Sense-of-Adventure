/* Tibere.exe 0040ef10 FUN_0040ef10 | reconstructed */

void __fastcall FUN_0040ef10(int *param_1)

{
  char cVar1;
  ushort *this;
  int *piVar2;
  int iVar3;
  int iVar4;
  char *pcVar5;
  void *pvStack_c;
  code *pcStack_8;
  undefined4 uStack_4;
  
  uStack_4 = 0xffffffff;
  pcStack_8 = FUN_004a5d4b;
  pvStack_c = ExceptionList;
  ExceptionList = &pvStack_c;
  FUN_00401960(param_1);
  pcVar5 = s_EnterScreen_004c1bcc;
  (**(code **)(*(int *)param_1[0x2a] + 0x158))(s_EnterScreen_004c1bcc,0);
  this = FUN_0046f980(0x118,(uint *)s_c__grizzly_storm_h_sapi_h_004c0310,0x2a4,0);
  if (this == (ushort *)0x0) {
    piVar2 = (int *)0x0;
  }
  else {
    piVar2 = FUN_00401000(this,param_1,0x4c03c8);
  }
  param_1[0x2c] = (int)piVar2;
  cVar1 = FUN_00403c80(DAT_004ca728,s_Chips_004c082c);
  if (cVar1 == '\0') {
    cVar1 = FUN_00403c80(DAT_004ca728,s_Crackers_004c0818);
    if (cVar1 == '\0') {
      cVar1 = FUN_00403c80(DAT_004ca728,s_Pretzels_004c07ec);
      if (cVar1 == '\0') {
        ExceptionList = (void *)0x0;
        return;
      }
      (**(code **)(*(int *)param_1[0x29] + 0x154))(s_PretzelCrumbs_004c1b44,pcVar5,this);
      (**(code **)(*(int *)param_1[0x29] + 0x9c))();
      iVar4 = param_1[1];
      param_1[0x22] = (int)s_Pretzels_004c07ec;
      param_1[0x23] = (int)s_PushPretzels_004c1b34;
      param_1[0x24] = (int)s_IHavePretzels_004c1b24;
      iVar3 = *(int *)param_1[0x26];
      pcVar5 = s_IdentifyPretzels_004c1b10;
    }
    else {
      (**(code **)(*(int *)param_1[0x29] + 0x154))(s_CrackerCrumbs_004c1b88);
      (**(code **)(*(int *)param_1[0x29] + 0x9c))();
      iVar4 = param_1[1];
      param_1[0x22] = (int)s_Crackers_004c0818;
      param_1[0x23] = (int)s_PushCrackers_004c1b78;
      param_1[0x24] = (int)s_IHaveCrackers_004c1b68;
      iVar3 = *(int *)param_1[0x26];
      pcVar5 = s_IdentifyCrackers_004c1b54;
    }
  }
  else {
    (**(code **)(*(int *)param_1[0x29] + 0x154))(s_ChipCrumbs_004c1bc0);
    (**(code **)(*(int *)param_1[0x29] + 0x9c))();
    iVar4 = param_1[1];
    param_1[0x22] = (int)s_Chips_004c082c;
    param_1[0x23] = (int)s_PushChips_004c1bb4;
    param_1[0x24] = (int)s_IHaveChips_004c1ba8;
    iVar3 = *(int *)param_1[0x26];
    pcVar5 = s_IdentifyChips_004c1b98;
  }
  (**(code **)(iVar3 + 0x158))(pcVar5,iVar4,2);
  ExceptionList = (void *)0x0;
  return;
}

