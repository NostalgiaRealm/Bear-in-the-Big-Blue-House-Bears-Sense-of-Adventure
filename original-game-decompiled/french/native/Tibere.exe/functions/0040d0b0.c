/* Tibere.exe 0040d0b0 FUN_0040d0b0 | reconstructed */

undefined4 __thiscall FUN_0040d0b0(void *this,int *param_1)

{
  int iVar1;
  uint uVar2;
  undefined4 uVar3;
  int *piVar4;
  char *pcVar5;
  undefined4 uVar6;
  
  switch(param_1[4]) {
  case 1:
    uVar3 = FUN_0040c590(this);
    return CONCAT31((int3)((uint)uVar3 >> 8),1);
  case 2:
  case 7:
    uVar3 = (**(code **)(**(int **)((int)this + 0x88) + 0x164))(&DAT_004c0a2c);
    return CONCAT31((int3)((uint)uVar3 >> 8),1);
  case 3:
    if (DAT_004ca718 != (int *)0x0) {
      FUN_004776f0(DAT_004ca718);
    }
    *(undefined1 *)((int)this + 0x1bd) = 1;
    FUN_0046b080(DAT_004caacc,0x6ad021);
    uVar3 = (**(code **)(**(int **)((int)this + 0x88) + 0x164))(s_IdleWithPieDough_004c19b8);
    return CONCAT31((int3)((uint)uVar3 >> 8),1);
  case 4:
    FUN_0046b080(DAT_004caacc,0x6ad022);
    uVar3 = FUN_00406c40(DAT_004ca724,s_PieDough_004c085c,*(undefined4 *)((int)this + 4),5);
    return CONCAT31((int3)((uint)uVar3 >> 8),1);
  case 5:
    FUN_00403ce0(DAT_004ca728,2);
    FUN_00406a80(DAT_004ca724,0);
    if (DAT_004ca718 != (int *)0x0) {
      FUN_004776d0(DAT_004ca718);
    }
    uVar3 = (**(code **)(**(int **)((int)this + 0x88) + 0x158))
                      (s_LeaveAfterMission_004c19a4,*(undefined4 *)((int)this + 4),6);
    return CONCAT31((int3)((uint)uVar3 >> 8),1);
  case 6:
    FUN_00471170(s_EntryHallScreen_004c03d8);
    uVar3 = (**(code **)(*DAT_004ca724 + 0x148))();
    return CONCAT31((int3)((uint)uVar3 >> 8),1);
  case 8:
  case 9:
    uVar3 = (**(code **)(**(int **)((int)this + 0x8c) + 0x164))(&DAT_004c0a2c);
    return CONCAT31((int3)((uint)uVar3 >> 8),1);
  case 10:
    (**(code **)(*(int *)this + 0x144))(1);
    (**(code **)(*DAT_004ca724 + 0x144))(0);
    (**(code **)(**(int **)((int)this + 0x8c) + 0x9c))();
    iVar1 = FUN_00403740(DAT_004ca728,0);
    if (0 < iVar1) {
      uVar3 = (**(code **)(**(int **)((int)this + 0x8c) + 0x158))(s_WelcomeConc_004c1998);
      return CONCAT31((int3)((uint)uVar3 >> 8),1);
    }
    uVar3 = (**(code **)(**(int **)((int)this + 0x8c) + 0x158))
                      (s_ExplainConc_004c198c,*(undefined4 *)((int)this + 4),0xb);
    return CONCAT31((int3)((uint)uVar3 >> 8),1);
  case 0xb:
    FUN_00471170(s_KiConcentrationScreen_004c14e4);
    uVar3 = (**(code **)(*DAT_004ca724 + 0x148))();
    return CONCAT31((int3)((uint)uVar3 >> 8),1);
  case 0xc:
    uVar3 = FUN_00471170(s_MazeMasterScreen_004c1978);
    return CONCAT31((int3)((uint)uVar3 >> 8),1);
  default:
    uVar3 = FUN_00472df0(this,param_1);
    return uVar3;
  case 0xe:
    uVar3 = FUN_00471170(s_CameraScreen_004c0b58);
    return CONCAT31((int3)((uint)uVar3 >> 8),1);
  case 0xf:
    uVar3 = FUN_0040cc70((int)this);
    return CONCAT31((int3)((uint)uVar3 >> 8),1);
  case 0x10:
    (**(code **)(**(int **)((int)this + 0x88) + 0x164))(&DAT_004c0a2c);
    (**(code **)(**(int **)((int)this + 0xd4) + 0x164))(&DAT_004c0a2c);
    uVar3 = FUN_0040cbe0((int)this);
    return CONCAT31((int3)((uint)uVar3 >> 8),1);
  case 0x11:
    uVar3 = FUN_0040cad0((int)this);
    return CONCAT31((int3)((uint)uVar3 >> 8),1);
  case 0x12:
  case 0x13:
  case 0x14:
  case 0x15:
  case 0x16:
    FUN_0040cd60((int)this);
    (**(code **)(**(int **)((int)this + 0xdc) + 0x9c))();
    (**(code **)(**(int **)((int)this + 0xdc) + 0x154))(s_Flash_004c1970);
    (**(code **)(*(int *)((int)this + 0x118) + 8))();
    (**(code **)(*(int *)((int)this + 0x118) + 0xf0))(1,0,*(undefined4 *)((int)this + 4),0x1e);
    (**(code **)(*(int *)((int)this + 0x118) + 0xe4))();
    (**(code **)(**(int **)((int)this + 0x104) + 0x15c))(s_Click_004c1968);
    (**(code **)(**(int **)((int)this + 0xdc) + 0x15c))(s_Flash_004c1970);
    iVar1 = param_1[4];
    *(int *)((int)this + 0x10c) = iVar1 + 5;
    return CONCAT31((int3)((uint)(iVar1 + 5) >> 8),1);
  case 0x1c:
    (**(code **)(**(int **)((int)this + 0xd4) + 0xa0))();
    uVar3 = FUN_0045f100(*(void **)((int)this + 0xdc),*(undefined4 *)((int)this + 4),0x1f);
    return CONCAT31((int3)((uint)uVar3 >> 8),1);
  case 0x1d:
    (**(code **)(**(int **)((int)this + 0xdc) + 0xa0))();
    (**(code **)(**(int **)((int)this + 0xd8) + 0xa0))();
    FUN_0040ccc0((int)this);
    uVar3 = FUN_0040cfe0((int)this);
    return CONCAT31((int3)((uint)uVar3 >> 8),1);
  case 0x1e:
    (**(code **)(*(int *)((int)this + 0x118) + 0xe8))();
  case 0x17:
  case 0x18:
  case 0x19:
  case 0x1a:
  case 0x1b:
    (**(code **)(**(int **)((int)this + 0xd8) + 0xa0))();
    uVar3 = FUN_0040ce00(this,*(undefined4 *)((int)this + 0x10c));
    return CONCAT31((int3)((uint)uVar3 >> 8),1);
  case 0x1f:
    (**(code **)(**(int **)((int)this + 0xdc) + 0xa0))();
    (**(code **)(**(int **)((int)this + 0x1b4) + 0xa0))();
    if (*(char *)((int)this + 0x110) != '\0') {
      *(undefined1 *)((int)this + 0x110) = 0;
      (**(code **)(*DAT_004ca724 + 0x148))();
    }
    FUN_00406bf0(DAT_004ca724,*(byte **)((int)this + 0x108),*(undefined4 *)((int)this + 4),0x21);
    (**(code **)(**(int **)((int)this + 0x8c) + 0x9c))();
    (**(code **)(**(int **)((int)this + 0x8c) + 0x164))(&DAT_004c0a2c);
    uVar3 = (**(code **)(**(int **)((int)this + 0xd0) + 0x130))(1);
    return CONCAT31((int3)((uint)uVar3 >> 8),1);
  case 0x20:
    (**(code **)(*DAT_004ca724 + 0x148))();
    uVar3 = FUN_00471170(s_KitchenScreen_004c03c8);
    return CONCAT31((int3)((uint)uVar3 >> 8),1);
  case 0x21:
    FUN_00402750(DAT_004ca72c,*(void **)((int)this + 0x88));
    FUN_00402700(DAT_004ca72c,*(void **)((int)this + 0x88),*(undefined4 *)((int)this + 4),0);
  case 0x26:
    iVar1 = FUN_004038a0((int)DAT_004ca728);
    if (iVar1 == 3) {
      uVar3 = FUN_00471170(s_KitchenMidScreen_004c055c);
      return CONCAT31((int3)((uint)uVar3 >> 8),1);
    }
    (**(code **)(**(int **)((int)this + 0x1b4) + 0xa0))();
    (**(code **)(**(int **)((int)this + 200) + 0x130))(1);
    uVar3 = (**(code **)(**(int **)((int)this + 0xcc) + 0x130))(1);
    return CONCAT31((int3)((uint)uVar3 >> 8),1);
  case 0x22:
    (**(code **)(*(int *)this + 0x144))(1);
    (**(code **)(*DAT_004ca724 + 0x144))(0);
    (**(code **)(**(int **)((int)this + 0x8c) + 0x9c))();
    FUN_0047c840(*(void **)((int)this + 0xd0),0,0);
    FUN_0045f100(*(void **)((int)this + 0xd8),0,0);
    FUN_00402750(DAT_004ca72c,*(void **)((int)this + 0x88));
    FUN_00402750(DAT_004ca72c,*(void **)((int)this + 0xd4));
    iVar1 = FUN_00403740(DAT_004ca728,0);
    if (0 < iVar1) {
      uVar3 = (**(code **)(**(int **)((int)this + 0x8c) + 0x158))(s_WelcomeConc_004c1998);
      return CONCAT31((int3)((uint)uVar3 >> 8),1);
    }
    uVar3 = (**(code **)(**(int **)((int)this + 0x8c) + 0x158))
                      (s_ExplainConc_004c198c,*(undefined4 *)((int)this + 4),0xb);
    return CONCAT31((int3)((uint)uVar3 >> 8),1);
  case 0x23:
    if (DAT_004ca718 != (int *)0x0) {
      FUN_004776f0(DAT_004ca718);
    }
    *(undefined1 *)((int)this + 0x1bc) = 1;
    FUN_0046b080(DAT_004caacc,0x6ad021);
    uVar3 = (**(code **)(**(int **)((int)this + 0x88) + 0x164))(s_IdleWithMixingBowl_004c1954);
    return CONCAT31((int3)((uint)uVar3 >> 8),1);
  case 0x24:
    FUN_00403ce0(DAT_004ca728,2);
    FUN_00406a80(DAT_004ca724,0);
    if (DAT_004ca718 != (int *)0x0) {
      FUN_004776d0(DAT_004ca718);
    }
    uVar3 = (**(code **)(**(int **)((int)this + 0x88) + 0x158))
                      (s_ISmellPie_004c1948,*(undefined4 *)((int)this + 4),6);
    return CONCAT31((int3)((uint)uVar3 >> 8),1);
  case 0x25:
    FUN_00403e50(DAT_004ca728,7,3,0);
    FUN_0046b080(DAT_004caacc,0x6ad022);
    uVar3 = FUN_00406c40(DAT_004ca724,s_MixingBowl_004c0850,*(undefined4 *)((int)this + 4),0x24);
    return CONCAT31((int3)((uint)uVar3 >> 8),1);
  case 0x27:
    uVar3 = (**(code **)(*DAT_004ccb48 + 0x160))();
    if (((char)uVar3 == '\0') &&
       (uVar3 = FUN_00407260(DAT_004ca724,2,*(undefined4 *)((int)this + 4),0x29),
       (char)uVar3 != '\0')) {
      FUN_00403e50(DAT_004ca728,7,7,1);
      (**(code **)(**(int **)((int)this + 0x188) + 0xa0))();
      uVar3 = FUN_0045f100(*(void **)((int)this + 0x188),0,0);
    }
    return CONCAT31((int3)((uint)uVar3 >> 8),1);
  case 0x28:
    uVar3 = (**(code **)(*DAT_004ccb48 + 0x160))();
    if (((char)uVar3 == '\0') &&
       (uVar3 = FUN_00407260(DAT_004ca724,1,*(undefined4 *)((int)this + 4),0x2a),
       (char)uVar3 != '\0')) {
      FUN_00403e50(DAT_004ca728,7,6,1);
      (**(code **)(**(int **)((int)this + 0x18c) + 0xa0))();
      uVar3 = FUN_0045f100(*(void **)((int)this + 0x18c),0,0);
    }
    return CONCAT31((int3)((uint)uVar3 >> 8),1);
  case 0x2b:
    uVar2 = (**(code **)(*DAT_004ccb48 + 0x160))();
    if ((char)uVar2 == '\0') {
      (**(code **)(**(int **)((int)this + 0x194) + 0x9c))();
      (**(code **)(**(int **)((int)this + 0x194) + 0x160))(*(undefined4 *)((int)this + 4),0x2c,0);
      uVar3 = *(undefined4 *)((int)this + 4);
      uVar6 = 0x2d;
      iVar1 = **(int **)((int)this + 0x88);
      pcVar5 = s_Telephone_004c193c;
LAB_0040d7b8:
      (**(code **)(iVar1 + 0x158))(pcVar5,uVar3,uVar6);
      uVar3 = (**(code **)(*(int *)this + 0x180))(1);
      return CONCAT31((int3)((uint)uVar3 >> 8),1);
    }
    break;
  case 0x2d:
    (**(code **)(**(int **)((int)this + 0x194) + 0x110))();
    piVar4 = *(int **)((int)this + 0x194);
    goto LAB_0040d7ec;
  case 0x2e:
    uVar2 = (**(code **)(*DAT_004ccb48 + 0x160))();
    if ((char)uVar2 == '\0') {
      (**(code **)(**(int **)((int)this + 0x19c) + 0x9c))();
      (**(code **)(**(int **)((int)this + 0x19c) + 0x160))(*(undefined4 *)((int)this + 4),0x2f,0);
      (**(code **)(**(int **)((int)this + 0x88) + 0x158))
                (s_Refrigerator_004c192c,*(undefined4 *)((int)this + 4),0x30);
      uVar3 = (**(code **)(*(int *)this + 0x180))(1);
      return CONCAT31((int3)((uint)uVar3 >> 8),1);
    }
    break;
  case 0x30:
    (**(code **)(**(int **)((int)this + 0x19c) + 0x110))();
    (**(code **)(**(int **)((int)this + 0x19c) + 0xa0))();
    (**(code **)(**(int **)((int)this + 0x88) + 0x164))(&DAT_004c0a2c);
    uVar3 = (**(code **)(*(int *)this + 0x184))();
    return CONCAT31((int3)((uint)uVar3 >> 8),1);
  case 0x31:
    uVar2 = (**(code **)(*DAT_004ccb48 + 0x160))();
    if ((char)uVar2 == '\0') {
      (**(code **)(**(int **)((int)this + 0x1a4) + 0x9c))();
      (**(code **)(**(int **)((int)this + 0x1a4) + 0x160))(*(undefined4 *)((int)this + 4),0x32,0);
      uVar3 = *(undefined4 *)((int)this + 4);
      uVar6 = 0x33;
      iVar1 = **(int **)((int)this + 0x88);
      pcVar5 = s_PotHolder_004c1920;
      goto LAB_0040d7b8;
    }
    break;
  case 0x33:
    (**(code **)(**(int **)((int)this + 0x1a4) + 0x110))();
    piVar4 = *(int **)((int)this + 0x1a4);
LAB_0040d7ec:
    (**(code **)(*piVar4 + 0xa0))();
    (**(code **)(**(int **)((int)this + 0x88) + 0x164))(&DAT_004c0a2c);
    uVar3 = (**(code **)(*(int *)this + 0x184))();
    return CONCAT31((int3)((uint)uVar3 >> 8),1);
  case 0x34:
    uVar2 = (**(code **)(*DAT_004ccb48 + 0x160))();
    if ((char)uVar2 == '\0') {
      (**(code **)(**(int **)((int)this + 0x1ac) + 0x9c))();
      (**(code **)(**(int **)((int)this + 0x1ac) + 0x160))(*(undefined4 *)((int)this + 4),0x35,0);
      uVar3 = (**(code **)(*(int *)this + 0x180))(1);
      return CONCAT31((int3)((uint)uVar3 >> 8),1);
    }
    break;
  case 0x35:
    (**(code **)(**(int **)((int)this + 0x1ac) + 0xa0))();
    uVar3 = (**(code **)(*(int *)this + 0x184))();
    return CONCAT31((int3)((uint)uVar3 >> 8),1);
  case 0x36:
    uVar3 = FUN_00471170(s_PieMakerScreen_004c1910);
    return CONCAT31((int3)((uint)uVar3 >> 8),1);
  }
  return uVar2 & 0xffffff00;
}

