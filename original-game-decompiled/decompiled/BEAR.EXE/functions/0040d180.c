/* BEAR.EXE 0040d180 FUN_0040d180 | reconstructed */

void __fastcall FUN_0040d180(int *param_1)

{
  bool bVar1;
  char cVar2;
  int iVar3;
  ushort *this;
  int *piVar4;
  int *unaff_FS_OFFSET;
  int iStack_c;
  code *pcStack_8;
  undefined4 uStack_4;
  
  uStack_4 = 0xffffffff;
  pcStack_8 = FUN_004ab8db;
  iStack_c = *unaff_FS_OFFSET;
  *unaff_FS_OFFSET = (int)&iStack_c;
  (**(code **)(*(int *)param_1[0x22] + 0x9c))();
  iVar3 = FUN_004044e0(DAT_004cf698,7,3);
  if (iVar3 == 2) {
    FUN_00404510(DAT_004cf698,7,3,0);
    (**(code **)(*(int *)param_1[0x32] + 0x134))(0);
    (**(code **)(*(int *)param_1[0x33] + 0x134))(0);
    (**(code **)(*(int *)param_1[0x34] + 0x134))(0);
    (**(code **)(*(int *)param_1[0x23] + 0xa0))();
    (**(code **)(*(int *)param_1[0x23] + 0x110))();
    FUN_0040da90((int)param_1);
    *(undefined1 *)(param_1 + 0x44) = 1;
    iVar3 = 0;
    (**(code **)(*DAT_004cf694 + 0x144))();
    FUN_00402df0(DAT_004cf69c,(void *)param_1[0x22]);
    FUN_00402df0(DAT_004cf69c,(void *)param_1[0x35]);
    (**(code **)(*(int *)param_1[0x35] + 0x9c))();
    (**(code **)(*(int *)param_1[0x35] + 0x164))(s_IdleUnclickable_004c68cc);
    (**(code **)(*(int *)param_1[0x22] + 0x164))(s_IdleUnclickable_004c68cc);
    FUN_0040d700((int)param_1);
    FUN_0040da20((int)param_1);
    this = FUN_00473000(0x118,(uint *)s_D__work_storm_h_sapi_h_004c5310,0x2af,0);
    if (this != (ushort *)0x0) {
      piVar4 = FUN_00401000(this,param_1,0x4c53c8);
      param_1[0x6d] = (int)piVar4;
      *unaff_FS_OFFSET = iVar3;
      return;
    }
    param_1[0x6d] = 0;
    *unaff_FS_OFFSET = iVar3;
    return;
  }
  iVar3 = FUN_004044e0(DAT_004cf698,7,3);
  if (iVar3 == 3) {
    FUN_00402df0(DAT_004cf69c,(void *)param_1[0x22]);
    if (DAT_004cf688 != (int *)0x0) {
      FUN_0047af40(DAT_004cf688);
    }
    iVar3 = param_1[1];
    (**(code **)(*(int *)param_1[0x22] + 0x158))(s_MixingBowl_004c5858,iVar3,0x23);
    (**(code **)(*param_1 + 0x180))(0);
    *unaff_FS_OFFSET = iVar3;
    return;
  }
  bVar1 = FUN_0047a290(&DAT_004d1a98,(byte *)s_SightChoiceScreen_004c68b8);
  if (bVar1) {
    FUN_0040d570((int)param_1);
    (**(code **)(*(int *)param_1[0x35] + 0x9c))();
    (**(code **)(*(int *)param_1[0x35] + 0x164))(&DAT_004c5a34);
    iVar3 = 0xf;
    (**(code **)(*(int *)param_1[0x22] + 0x158))(s_HelpTutter_004c68ac,param_1[1]);
    *unaff_FS_OFFSET = iVar3;
    return;
  }
  cVar2 = FUN_00407520(s_MouseHolePic_004c54e0);
  if (cVar2 == '\0') {
    cVar2 = FUN_00407520(s_BearPic_004c54d8);
    if (cVar2 == '\0') {
      cVar2 = FUN_00407520(s_CheesePic_004c54cc);
      if (cVar2 == '\0') {
        bVar1 = FUN_0047a290(&DAT_004d1a98,(byte *)s_KitchenScreen_004c53c8);
        if (!bVar1) {
          bVar1 = FUN_0047a290(&DAT_004d1a98,(byte *)s_KitchenMidScreen_004c555c);
          if (!bVar1) {
            iVar3 = 0x11;
            (**(code **)(*(int *)param_1[0x22] + 0x158))(s_Enter_004c687c,param_1[1]);
            *unaff_FS_OFFSET = iVar3;
            return;
          }
        }
        FUN_0040d510((int)param_1);
        *unaff_FS_OFFSET = iStack_c;
        return;
      }
    }
  }
  FUN_0040d570((int)param_1);
  bVar1 = FUN_0047a290(&DAT_004d1a98,(byte *)s_KitchenScreen_004c53c8);
  if (!bVar1) {
    bVar1 = FUN_0047a290(&DAT_004d1a98,(byte *)s_CameraScreen_004c5b60);
    if (!bVar1) {
      iVar3 = param_1[1];
      (**(code **)(*(int *)param_1[0x22] + 0x158))(s_Enter_004c687c,iVar3,0x10);
      (**(code **)(*(int *)param_1[0x35] + 0x9c))();
      (**(code **)(*(int *)param_1[0x35] + 0x164))(&DAT_004c5a34);
      *unaff_FS_OFFSET = iVar3;
      return;
    }
  }
  FUN_0040d6b0((int)param_1);
  *unaff_FS_OFFSET = iStack_c;
  return;
}

