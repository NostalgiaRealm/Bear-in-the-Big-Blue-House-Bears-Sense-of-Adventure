/* Tibere.exe 00433a40 FUN_00433a40 | reconstructed */

undefined4 __thiscall FUN_00433a40(void *this,int *param_1)

{
  int iVar1;
  uint uVar2;
  undefined4 uVar3;
  int *piVar4;
  char *pcVar5;
  undefined4 uVar6;
  
  switch(param_1[4]) {
  case 0:
    (**(code **)(*(int *)this + 0x180))(0);
    uVar3 = (**(code **)(**(int **)((int)this + 0x8c) + 0x158))
                      (s_OpenDoors_004c4cb8,*(undefined4 *)((int)this + 4),1);
    return CONCAT31((int3)((uint)uVar3 >> 8),1);
  case 1:
    FUN_00471170(s_FeelYourWayScreen_004c4ca4);
    uVar3 = (**(code **)(*DAT_004ca724 + 0x148))();
    return CONCAT31((int3)((uint)uVar3 >> 8),1);
  case 2:
    uVar3 = (**(code **)(**(int **)((int)this + 0x88) + 0x164))(&DAT_004c0a2c);
    return CONCAT31((int3)((uint)uVar3 >> 8),1);
  case 3:
    uVar3 = (**(code **)(*DAT_004ccb48 + 0x160))();
    if (((char)uVar3 == '\0') &&
       (uVar3 = FUN_00407260(DAT_004ca724,2,*(undefined4 *)((int)this + 4),5), (char)uVar3 != '\0'))
    {
      FUN_00403e50(DAT_004ca728,0xe,7,1);
      (**(code **)(**(int **)((int)this + 0x9c) + 0xa0))();
      uVar3 = FUN_0045f100(*(void **)((int)this + 0x9c),0,0);
    }
    return CONCAT31((int3)((uint)uVar3 >> 8),1);
  case 4:
    uVar3 = (**(code **)(*DAT_004ccb48 + 0x160))();
    if (((char)uVar3 == '\0') &&
       (uVar3 = FUN_00407260(DAT_004ca724,0,*(undefined4 *)((int)this + 4),6), (char)uVar3 != '\0'))
    {
      FUN_00403e50(DAT_004ca728,0xe,5,1);
      (**(code **)(**(int **)((int)this + 0xa0) + 0xa0))();
      uVar3 = FUN_0045f100(*(void **)((int)this + 0xa0),0,0);
    }
    return CONCAT31((int3)((uint)uVar3 >> 8),1);
  default:
    uVar3 = FUN_00472df0(this,param_1);
    return uVar3;
  case 7:
    uVar2 = (**(code **)(*DAT_004ccb48 + 0x160))();
    if ((char)uVar2 == '\0') {
      (**(code **)(**(int **)((int)this + 0xa8) + 0x9c))();
      (**(code **)(**(int **)((int)this + 0xa8) + 0x160))(*(undefined4 *)((int)this + 4),8,0);
      uVar3 = *(undefined4 *)((int)this + 4);
      uVar6 = 9;
      iVar1 = **(int **)((int)this + 0x88);
      pcVar5 = s_Towel_004c4c9c;
LAB_00433bc2:
      (**(code **)(iVar1 + 0x158))(pcVar5,uVar3,uVar6);
      uVar3 = (**(code **)(*(int *)this + 0x180))(1);
      return CONCAT31((int3)((uint)uVar3 >> 8),1);
    }
    break;
  case 9:
    (**(code **)(**(int **)((int)this + 0xa8) + 0x110))();
    piVar4 = *(int **)((int)this + 0xa8);
    goto LAB_00433bf4;
  case 10:
    uVar2 = (**(code **)(*DAT_004ccb48 + 0x160))();
    if ((char)uVar2 == '\0') {
      (**(code **)(**(int **)((int)this + 0xb0) + 0x9c))();
      (**(code **)(**(int **)((int)this + 0xb0) + 0x160))(*(undefined4 *)((int)this + 4),0xb,0);
      (**(code **)(**(int **)((int)this + 0x88) + 0x158))
                (s_Toilet_004c4c94,*(undefined4 *)((int)this + 4),0xc);
      uVar3 = (**(code **)(*(int *)this + 0x180))(1);
      return CONCAT31((int3)((uint)uVar3 >> 8),1);
    }
    break;
  case 0xc:
    (**(code **)(**(int **)((int)this + 0xb0) + 0x110))();
    (**(code **)(**(int **)((int)this + 0xb0) + 0xa0))();
    (**(code **)(**(int **)((int)this + 0x88) + 0x164))(&DAT_004c0a2c);
    uVar3 = (**(code **)(*(int *)this + 0x184))();
    return CONCAT31((int3)((uint)uVar3 >> 8),1);
  case 0xd:
    uVar2 = (**(code **)(*DAT_004ccb48 + 0x160))();
    if ((char)uVar2 == '\0') {
      (**(code **)(**(int **)((int)this + 0xb8) + 0x9c))();
      (**(code **)(**(int **)((int)this + 0xb8) + 0x160))(*(undefined4 *)((int)this + 4),0xe,0);
      uVar3 = *(undefined4 *)((int)this + 4);
      uVar6 = 0xf;
      iVar1 = **(int **)((int)this + 0x88);
      pcVar5 = &DAT_004c4c90;
      goto LAB_00433bc2;
    }
    break;
  case 0xf:
    (**(code **)(**(int **)((int)this + 0xb8) + 0x110))();
    piVar4 = *(int **)((int)this + 0xb8);
LAB_00433bf4:
    (**(code **)(*piVar4 + 0xa0))();
    (**(code **)(**(int **)((int)this + 0x88) + 0x164))(&DAT_004c0a2c);
    uVar3 = (**(code **)(*(int *)this + 0x184))();
    return CONCAT31((int3)((uint)uVar3 >> 8),1);
  case 0x10:
    uVar2 = (**(code **)(*DAT_004ccb48 + 0x160))();
    if ((char)uVar2 == '\0') {
      (**(code **)(**(int **)((int)this + 0xc0) + 0x9c))();
      (**(code **)(**(int **)((int)this + 0xc0) + 0x160))(*(undefined4 *)((int)this + 4),0x11,0);
      uVar3 = (**(code **)(*(int *)this + 0x180))(1);
      return CONCAT31((int3)((uint)uVar3 >> 8),1);
    }
    break;
  case 0x11:
    (**(code **)(**(int **)((int)this + 0xc0) + 0xa0))();
    uVar3 = (**(code **)(*(int *)this + 0x184))();
    return CONCAT31((int3)((uint)uVar3 >> 8),1);
  }
  return uVar2 & 0xffffff00;
}

