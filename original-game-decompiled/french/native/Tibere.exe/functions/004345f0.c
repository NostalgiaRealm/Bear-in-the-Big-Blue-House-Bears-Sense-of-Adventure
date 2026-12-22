/* Tibere.exe 004345f0 FUN_004345f0 | reconstructed */

undefined4 __thiscall FUN_004345f0(int *param_1,int *param_2)

{
  int *this;
  void *this_00;
  int iVar1;
  undefined4 uVar2;
  char *pcStack_50;
  char *pcStack_4c;
  undefined4 *puVar3;
  undefined4 uStack_30;
  void *pvStack_2c;
  void *pvStack_1c;
  void *pvStack_18;
  void *pvStack_10;
  void *pvStack_c;
  code *pcStack_8;
  undefined4 uStack_4;
  
  uStack_4 = 0xffffffff;
  pcStack_8 = FUN_004a6f90;
  pvStack_c = ExceptionList;
  this = (int *)param_2[5];
  switch(param_2[4]) {
  case 1:
    ExceptionList = &pvStack_c;
    FUN_00434510((int)param_1);
    ExceptionList = pvStack_c;
    return 1;
  case 2:
    break;
  case 3:
    ExceptionList = &pvStack_c;
    (**(code **)(*(int *)param_1[0x22] + 0x158))();
    ExceptionList = pvStack_18;
    return 1;
  case 4:
    ExceptionList = &pvStack_c;
    FUN_00434580((int)param_1);
    (**(code **)(*(int *)param_1[0x2a] + 0x158))();
    pcStack_4c = (char *)0x0;
    pcStack_50 = s_RightItem_004c4dac;
    (**(code **)(*(int *)param_1[0x22] + 0x158))();
    (**(code **)(*this + 0x130))(1);
    (**(code **)(*this + 0x154))(param_1[0x2d]);
    FUN_0045f100(this,param_1[1],5);
    ExceptionList = pvStack_2c;
    return 1;
  case 5:
    ExceptionList = &pvStack_c;
    (**(code **)(*param_1 + 0x144))();
    FUN_0046be20('\0');
    (**(code **)(*this + 0xa0))();
    pcStack_4c = (char *)0x434846;
    FUN_00406bf0(DAT_004ca724,(byte *)param_1[0x2c],param_1[1],6);
    ExceptionList = pvStack_10;
    return 1;
  case 6:
    ExceptionList = &pvStack_c;
    (**(code **)(*(int *)param_1[0x26] + 0xc4))();
    (**(code **)(*(int *)param_1[0x26] + 0x9c))();
    pcStack_4c = (char *)0x434892;
    (**(code **)(*(int *)param_1[0x26] + 0x158))();
    ExceptionList = pvStack_1c;
    return 1;
  case 7:
    ExceptionList = &pvStack_c;
    (**(code **)(*(int *)param_1[0x26] + 0xa0))();
    iVar1 = FUN_004038a0(DAT_004ca728);
    if (iVar1 != 3) {
      FUN_00471170(s_BathroomScreen_004c03f8);
      ExceptionList = pvStack_c;
      return 1;
    }
    FUN_00471170(s_BathroomMidScreen_004c0520);
    ExceptionList = pvStack_c;
    return 1;
  default:
    ExceptionList = &pvStack_c;
    uVar2 = FUN_00472df0(param_1,param_2);
    ExceptionList = pvStack_c;
    return uVar2;
  }
  if (*(char *)((int)this + 0x71) != '\0') {
    ExceptionList = &pvStack_c;
    (**(code **)(*this + 0x14c))();
    (**(code **)(*this + 0x78))();
    pcStack_4c = (char *)0x43474f;
    (**(code **)(*this + 0x154))();
    pcStack_4c = (char *)0x434756;
    FUN_00434510((int)param_1);
    ExceptionList = pvStack_18;
    return 1;
  }
  ExceptionList = &pvStack_c;
  FUN_00434580((int)param_1);
  puVar3 = &uStack_30;
  iVar1 = (**(code **)(*this + 0x7c))();
  param_1[0x31] = *(int *)(iVar1 + 4);
  param_1[0x32] = *(int *)(iVar1 + 8);
  pcStack_4c = s_Light_004c32bc;
  pcStack_50 = (char *)0x434692;
  (**(code **)(*this + 0x158))();
  pcStack_50 = (char *)0x0;
  (**(code **)(*(int *)param_1[0x2a] + 0x158))(s_Wrong_004c0e9c,0);
  (**(code **)(*(int *)param_1[0x2b] + 0x158))(s_Cursor_004c0e08,0,0);
  this_00 = (void *)(**(code **)(*this + 0x84))(&stack0xffffffc0);
  uStack_30 = 0;
  uVar2 = FUN_0040ec30(this_00,&pcStack_50,2);
  uStack_30 = CONCAT31(uStack_30._1_3_,1);
  (**(code **)(*this + 0x148))(uVar2);
  (**(code **)(*this + 0x130))(1);
  ExceptionList = puVar3;
  return 1;
}

