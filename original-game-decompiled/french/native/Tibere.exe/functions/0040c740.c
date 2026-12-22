/* Tibere.exe 0040c740 FUN_0040c740 | reconstructed */

void __fastcall FUN_0040c740(int *param_1)

{
  bool bVar1;
  char cVar2;
  int iVar3;
  ushort *this;
  int *piVar4;
  void *pvVar5;
  void *pvStack_c;
  code *pcStack_8;
  undefined4 uStack_4;
  
  uStack_4 = 0xffffffff;
  pcStack_8 = FUN_004a5bbb;
  pvStack_c = ExceptionList;
  ExceptionList = &pvStack_c;
  (**(code **)(*(int *)param_1[0x22] + 0x9c))();
  iVar3 = FUN_00403e20(DAT_004ca728,7,3);
  if (iVar3 == 2) {
    FUN_00403e50(DAT_004ca728,7,3,0);
    (**(code **)(*(int *)param_1[0x32] + 0x134))(0);
    (**(code **)(*(int *)param_1[0x33] + 0x134))(0);
    (**(code **)(*(int *)param_1[0x34] + 0x134))(0);
    (**(code **)(*(int *)param_1[0x23] + 0xa0))();
    (**(code **)(*(int *)param_1[0x23] + 0x110))();
    FUN_0040d050((int)param_1);
    *(undefined1 *)(param_1 + 0x44) = 1;
    pvVar5 = (void *)0x0;
    (**(code **)(*DAT_004ca724 + 0x144))();
    FUN_00402750(DAT_004ca72c,(void *)param_1[0x22]);
    FUN_00402750(DAT_004ca72c,(void *)param_1[0x35]);
    (**(code **)(*(int *)param_1[0x35] + 0x9c))();
    (**(code **)(*(int *)param_1[0x35] + 0x164))(s_IdleUnclickable_004c18bc);
    (**(code **)(*(int *)param_1[0x22] + 0x164))(s_IdleUnclickable_004c18bc);
    FUN_0040ccc0((int)param_1);
    FUN_0040cfe0((int)param_1);
    this = FUN_0046f980(0x118,(uint *)s_c__grizzly_storm_h_sapi_h_004c0310,0x2a4,0);
    if (this != (ushort *)0x0) {
      piVar4 = FUN_00401000(this,param_1,0x4c03c8);
      param_1[0x6d] = (int)piVar4;
      ExceptionList = pvVar5;
      return;
    }
    param_1[0x6d] = 0;
    ExceptionList = pvVar5;
    return;
  }
  iVar3 = FUN_00403e20(DAT_004ca728,7,3);
  if (iVar3 == 3) {
    FUN_00402750(DAT_004ca72c,(void *)param_1[0x22]);
    if (DAT_004ca718 != (int *)0x0) {
      FUN_004776d0(DAT_004ca718);
    }
    pvVar5 = (void *)param_1[1];
    (**(code **)(*(int *)param_1[0x22] + 0x158))(s_MixingBowl_004c0850,pvVar5,0x23);
    (**(code **)(*param_1 + 0x180))(0);
    ExceptionList = pvVar5;
    return;
  }
  bVar1 = FUN_00476aa0(&DAT_004ccb10,(byte *)s_SightChoiceScreen_004c18a8);
  if (bVar1) {
    FUN_0040cb30((int)param_1);
    (**(code **)(*(int *)param_1[0x35] + 0x9c))();
    (**(code **)(*(int *)param_1[0x35] + 0x164))(&DAT_004c0a2c);
    pvVar5 = (void *)0xf;
    (**(code **)(*(int *)param_1[0x22] + 0x158))(s_HelpTutter_004c189c,param_1[1]);
    ExceptionList = pvVar5;
    return;
  }
  cVar2 = FUN_00406dc0(s_MouseHolePic_004c04e0);
  if (cVar2 == '\0') {
    cVar2 = FUN_00406dc0(s_BearPic_004c04d8);
    if (cVar2 == '\0') {
      cVar2 = FUN_00406dc0(s_CheesePic_004c04cc);
      if (cVar2 == '\0') {
        bVar1 = FUN_00476aa0(&DAT_004ccb10,(byte *)s_KitchenScreen_004c03c8);
        if (!bVar1) {
          bVar1 = FUN_00476aa0(&DAT_004ccb10,(byte *)s_KitchenMidScreen_004c055c);
          if (!bVar1) {
            pvVar5 = (void *)0x11;
            (**(code **)(*(int *)param_1[0x22] + 0x158))(s_Enter_004c186c,param_1[1]);
            ExceptionList = pvVar5;
            return;
          }
        }
        FUN_0040cad0((int)param_1);
        ExceptionList = pvStack_c;
        return;
      }
    }
  }
  FUN_0040cb30((int)param_1);
  bVar1 = FUN_00476aa0(&DAT_004ccb10,(byte *)s_KitchenScreen_004c03c8);
  if (!bVar1) {
    bVar1 = FUN_00476aa0(&DAT_004ccb10,(byte *)s_CameraScreen_004c0b58);
    if (!bVar1) {
      pvVar5 = (void *)param_1[1];
      (**(code **)(*(int *)param_1[0x22] + 0x158))(s_Enter_004c186c,pvVar5,0x10);
      (**(code **)(*(int *)param_1[0x35] + 0x9c))();
      (**(code **)(*(int *)param_1[0x35] + 0x164))(&DAT_004c0a2c);
      ExceptionList = pvVar5;
      return;
    }
  }
  FUN_0040cc70((int)param_1);
  ExceptionList = pvStack_c;
  return;
}

