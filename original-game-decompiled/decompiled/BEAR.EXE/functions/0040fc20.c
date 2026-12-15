/* BEAR.EXE 0040fc20 FUN_0040fc20 | reconstructed */

void __fastcall FUN_0040fc20(int *param_1)

{
  char cVar1;
  ushort *this;
  int *piVar2;
  int iVar3;
  undefined4 *unaff_FS_OFFSET;
  int iVar4;
  char *pcVar5;
  undefined4 uStack_c;
  code *pcStack_8;
  undefined4 uStack_4;
  
  uStack_4 = 0xffffffff;
  pcStack_8 = FUN_004aba6b;
  uStack_c = *unaff_FS_OFFSET;
  *unaff_FS_OFFSET = &uStack_c;
  FUN_00401df0(param_1);
  pcVar5 = s_EnterScreen_004c6bdc;
  (**(code **)(*(int *)param_1[0x2a] + 0x158))(s_EnterScreen_004c6bdc,0);
  this = FUN_00473000(0x118,(uint *)s_D__work_storm_h_sapi_h_004c5310,0x2af,0);
  if (this == (ushort *)0x0) {
    piVar2 = (int *)0x0;
  }
  else {
    piVar2 = FUN_00401000(this,param_1,0x4c53c8);
  }
  param_1[0x2c] = (int)piVar2;
  cVar1 = FUN_00404340(DAT_004cf698,s_Chips_004c5834);
  if (cVar1 == '\0') {
    cVar1 = FUN_00404340(DAT_004cf698,s_Crackers_004c5820);
    if (cVar1 == '\0') {
      cVar1 = FUN_00404340(DAT_004cf698,s_Pretzels_004c57f4);
      if (cVar1 == '\0') goto LAB_0040fdd9;
      (**(code **)(*(int *)param_1[0x29] + 0x154))(s_PretzelCrumbs_004c6b54,pcVar5,this);
      (**(code **)(*(int *)param_1[0x29] + 0x9c))();
      iVar4 = param_1[1];
      iVar3 = *(int *)param_1[0x26];
      param_1[0x22] = (int)s_Pretzels_004c57f4;
      param_1[0x23] = (int)s_PushPretzels_004c6b44;
      param_1[0x24] = (int)s_IHavePretzels_004c6b34;
      pcVar5 = s_IdentifyPretzels_004c6b20;
    }
    else {
      (**(code **)(*(int *)param_1[0x29] + 0x154))(s_CrackerCrumbs_004c6b98);
      (**(code **)(*(int *)param_1[0x29] + 0x9c))();
      iVar4 = param_1[1];
      iVar3 = *(int *)param_1[0x26];
      param_1[0x22] = (int)s_Crackers_004c5820;
      param_1[0x23] = (int)s_PushCrackers_004c6b88;
      param_1[0x24] = (int)s_IHaveCrackers_004c6b78;
      pcVar5 = s_IdentifyCrackers_004c6b64;
    }
  }
  else {
    (**(code **)(*(int *)param_1[0x29] + 0x154))(s_ChipCrumbs_004c6bd0);
    (**(code **)(*(int *)param_1[0x29] + 0x9c))();
    iVar4 = param_1[1];
    iVar3 = *(int *)param_1[0x26];
    param_1[0x22] = (int)s_Chips_004c5834;
    param_1[0x23] = (int)s_PushChips_004c6bc4;
    param_1[0x24] = (int)s_IHaveChips_004c6bb8;
    pcVar5 = s_IdentifyChips_004c6ba8;
  }
  (**(code **)(iVar3 + 0x158))(pcVar5,iVar4,2);
LAB_0040fdd9:
  *unaff_FS_OFFSET = 0;
  return;
}

