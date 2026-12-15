/* BEAR.EXE 00435e30 FUN_00435e30 | reconstructed */

undefined4 __thiscall FUN_00435e30(void *this,int *param_1)

{
  uint uVar1;
  undefined4 uVar2;
  int *piVar3;
  
  switch(param_1[4]) {
  case 0:
    (**(code **)(*(int *)this + 0x180))(0);
    uVar2 = (**(code **)(**(int **)((int)this + 0x8c) + 0x158))
                      (s_OpenDoors_004c9cac,*(undefined4 *)((int)this + 4),1);
    return CONCAT31((int3)((uint)uVar2 >> 8),1);
  case 1:
    FUN_00474c80(s_FeelYourWayScreen_004c9c98);
    uVar2 = (**(code **)(*DAT_004cf694 + 0x148))();
    return CONCAT31((int3)((uint)uVar2 >> 8),1);
  case 2:
    uVar2 = (**(code **)(**(int **)((int)this + 0x88) + 0x164))(&DAT_004c5a34);
    return CONCAT31((int3)((uint)uVar2 >> 8),1);
  case 3:
    uVar2 = (**(code **)(*DAT_004d1ad0 + 0x160))();
    if (((char)uVar2 == '\0') &&
       (uVar2 = FUN_004079c0(DAT_004cf694,2,*(undefined4 *)((int)this + 4),5), (char)uVar2 != '\0'))
    {
      FUN_00404510(DAT_004cf698,0xe,7,1);
      (**(code **)(**(int **)((int)this + 0x9c) + 0xa0))();
      uVar2 = FUN_00462ac0(*(void **)((int)this + 0x9c),0,0);
      return CONCAT31((int3)((uint)uVar2 >> 8),1);
    }
    goto LAB_004361a5;
  case 4:
    uVar2 = (**(code **)(*DAT_004d1ad0 + 0x160))();
    if (((char)uVar2 == '\0') &&
       (uVar2 = FUN_004079c0(DAT_004cf694,0,*(undefined4 *)((int)this + 4),6), (char)uVar2 != '\0'))
    {
      FUN_00404510(DAT_004cf698,0xe,5,1);
      (**(code **)(**(int **)((int)this + 0xa0) + 0xa0))();
      uVar2 = FUN_00462ac0(*(void **)((int)this + 0xa0),0,0);
      return CONCAT31((int3)((uint)uVar2 >> 8),1);
    }
    goto LAB_004361a5;
  default:
    uVar2 = FUN_00476b50(this,param_1);
    return uVar2;
  case 7:
    uVar1 = (**(code **)(*DAT_004d1ad0 + 0x160))();
    if ((char)uVar1 == '\0') {
      (**(code **)(**(int **)((int)this + 0xa8) + 0x9c))();
      (**(code **)(**(int **)((int)this + 0xa8) + 0x160))(*(undefined4 *)((int)this + 4),8,0);
      (**(code **)(**(int **)((int)this + 0x88) + 0x158))
                (s_Towel_004c9c90,*(undefined4 *)((int)this + 4),9);
      uVar2 = (**(code **)(*(int *)this + 0x180))(1);
      return CONCAT31((int3)((uint)uVar2 >> 8),1);
    }
    break;
  case 9:
    (**(code **)(**(int **)((int)this + 0xa8) + 0x110))();
    piVar3 = *(int **)((int)this + 0xa8);
    goto LAB_00436114;
  case 10:
    uVar1 = (**(code **)(*DAT_004d1ad0 + 0x160))();
    if ((char)uVar1 == '\0') {
      (**(code **)(**(int **)((int)this + 0xb0) + 0x9c))();
      (**(code **)(**(int **)((int)this + 0xb0) + 0x160))(*(undefined4 *)((int)this + 4),0xb,0);
      (**(code **)(**(int **)((int)this + 0x88) + 0x158))
                (s_Toilet_004c9c88,*(undefined4 *)((int)this + 4),0xc);
      uVar2 = (**(code **)(*(int *)this + 0x180))(1);
      return CONCAT31((int3)((uint)uVar2 >> 8),1);
    }
    break;
  case 0xc:
    (**(code **)(**(int **)((int)this + 0xb0) + 0x110))();
    (**(code **)(**(int **)((int)this + 0xb0) + 0xa0))();
    (**(code **)(**(int **)((int)this + 0x88) + 0x164))(&DAT_004c5a34);
    uVar2 = (**(code **)(*(int *)this + 0x184))();
    return CONCAT31((int3)((uint)uVar2 >> 8),1);
  case 0xd:
    uVar1 = (**(code **)(*DAT_004d1ad0 + 0x160))();
    if ((char)uVar1 == '\0') {
      (**(code **)(**(int **)((int)this + 0xb8) + 0x9c))();
      (**(code **)(**(int **)((int)this + 0xb8) + 0x160))(*(undefined4 *)((int)this + 4),0xe,0);
      (**(code **)(**(int **)((int)this + 0x88) + 0x158))
                (&DAT_004c9c84,*(undefined4 *)((int)this + 4),0xf);
      uVar2 = (**(code **)(*(int *)this + 0x180))(1);
      return CONCAT31((int3)((uint)uVar2 >> 8),1);
    }
    break;
  case 0xf:
    (**(code **)(**(int **)((int)this + 0xb8) + 0x110))();
    piVar3 = *(int **)((int)this + 0xb8);
LAB_00436114:
    (**(code **)(*piVar3 + 0xa0))();
    (**(code **)(**(int **)((int)this + 0x88) + 0x164))(&DAT_004c5a34);
    uVar2 = (**(code **)(*(int *)this + 0x184))();
    return CONCAT31((int3)((uint)uVar2 >> 8),1);
  case 0x10:
    uVar1 = (**(code **)(*DAT_004d1ad0 + 0x160))();
    if ((char)uVar1 == '\0') {
      (**(code **)(**(int **)((int)this + 0xc0) + 0x9c))();
      (**(code **)(**(int **)((int)this + 0xc0) + 0x160))(*(undefined4 *)((int)this + 4),0x11,0);
      uVar2 = (**(code **)(*(int *)this + 0x180))(1);
      return CONCAT31((int3)((uint)uVar2 >> 8),1);
    }
    break;
  case 0x11:
    (**(code **)(**(int **)((int)this + 0xc0) + 0xa0))();
    uVar2 = (**(code **)(*(int *)this + 0x184))();
LAB_004361a5:
    return CONCAT31((int3)((uint)uVar2 >> 8),1);
  }
  return uVar1 & 0xffffff00;
}

