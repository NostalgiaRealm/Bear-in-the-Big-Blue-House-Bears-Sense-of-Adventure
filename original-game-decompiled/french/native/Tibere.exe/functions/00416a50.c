/* Tibere.exe 00416a50 FUN_00416a50 | reconstructed */

undefined4 __thiscall FUN_00416a50(void *this,int *param_1)

{
  uint uVar1;
  undefined4 uVar2;
  int iVar3;
  char *pcVar4;
  undefined4 uVar5;
  
  switch(param_1[4]) {
  case 1:
    uVar2 = (**(code **)(**(int **)((int)this + 0x8c) + 0x164))(&DAT_004c0a2c);
    return CONCAT31((int3)((uint)uVar2 >> 8),1);
  case 2:
    uVar2 = FUN_00416e60((int)this);
    return CONCAT31((int3)((uint)uVar2 >> 8),1);
  default:
    uVar2 = FUN_00472df0(this,param_1);
    return uVar2;
  case 6:
    (**(code **)(*(int *)this + 0x144))(1);
    (**(code **)(*DAT_004ca724 + 0x144))(0);
    uVar2 = (**(code **)(**(int **)((int)this + 0x8c) + 0x158))
                      (s_ModuleEnter_004c2458,*(undefined4 *)((int)this + 4),7);
    return CONCAT31((int3)((uint)uVar2 >> 8),1);
  case 7:
    FUN_00471170(s_FollowNoseScreen_004c21c4);
    uVar2 = (**(code **)(*DAT_004ca724 + 0x148))();
    return CONCAT31((int3)((uint)uVar2 >> 8),1);
  case 8:
    FUN_00471170(s_SmellChoiceScreen_004c1c6c);
    uVar2 = (**(code **)(*DAT_004ca724 + 0x148))();
    return CONCAT31((int3)((uint)uVar2 >> 8),1);
  case 9:
    uVar2 = (**(code **)(*DAT_004ccb48 + 0x160))();
    if (((char)uVar2 == '\0') &&
       (uVar2 = FUN_00407260(DAT_004ca724,2,*(undefined4 *)((int)this + 4),0xb), (char)uVar2 != '\0'
       )) {
      FUN_00403e50(DAT_004ca728,0xd,7,1);
      (**(code **)(**(int **)((int)this + 0xa0) + 0xa0))();
      uVar2 = FUN_0045f100(*(void **)((int)this + 0xa0),0,0);
    }
    return CONCAT31((int3)((uint)uVar2 >> 8),1);
  case 10:
    uVar2 = (**(code **)(*DAT_004ccb48 + 0x160))();
    if (((char)uVar2 == '\0') &&
       (uVar2 = FUN_00407260(DAT_004ca724,0,*(undefined4 *)((int)this + 4),0xc), (char)uVar2 != '\0'
       )) {
      FUN_00403e50(DAT_004ca728,0xd,5,1);
      (**(code **)(**(int **)((int)this + 0xa4) + 0xa0))();
      uVar2 = FUN_0045f100(*(void **)((int)this + 0xa4),0,0);
    }
    return CONCAT31((int3)((uint)uVar2 >> 8),1);
  case 0xd:
    uVar1 = (**(code **)(*DAT_004ccb48 + 0x160))();
    if ((char)uVar1 == '\0') {
      (**(code **)(**(int **)((int)this + 0xac) + 0x9c))();
      (**(code **)(**(int **)((int)this + 0xac) + 0x160))(*(undefined4 *)((int)this + 4),0xe,0);
      (**(code **)(**(int **)((int)this + 0x8c) + 0x158))
                (s_BeeHive_004c2450,*(undefined4 *)((int)this + 4),0xf);
      uVar2 = (**(code **)(*(int *)this + 0x180))(1);
      return CONCAT31((int3)((uint)uVar2 >> 8),1);
    }
    break;
  case 0xe:
    (**(code **)(**(int **)((int)this + 0xac) + 0x110))();
    (**(code **)(**(int **)((int)this + 0xac) + 0xa0))();
    goto LAB_00416c40;
  case 0x10:
    uVar1 = (**(code **)(*DAT_004ccb48 + 0x160))();
    if ((char)uVar1 == '\0') {
      (**(code **)(**(int **)((int)this + 0xb4) + 0x9c))();
      (**(code **)(**(int **)((int)this + 0xb4) + 0x160))(*(undefined4 *)((int)this + 4),0x11,0);
      uVar2 = *(undefined4 *)((int)this + 4);
      uVar5 = 0x12;
      iVar3 = **(int **)((int)this + 0x8c);
      pcVar4 = s_BerryBush_004c2444;
LAB_00416d94:
      (**(code **)(iVar3 + 0x158))(pcVar4,uVar2,uVar5);
      uVar2 = (**(code **)(*(int *)this + 0x180))(1);
      return CONCAT31((int3)((uint)uVar2 >> 8),1);
    }
    break;
  case 0x12:
    (**(code **)(**(int **)((int)this + 0xb4) + 0x110))();
    (**(code **)(**(int **)((int)this + 0xb4) + 0xa0))();
    (**(code **)(**(int **)((int)this + 0x8c) + 0x164))(&DAT_004c0a2c);
    uVar2 = (**(code **)(*(int *)this + 0x184))();
    return CONCAT31((int3)((uint)uVar2 >> 8),1);
  case 0x13:
    uVar1 = (**(code **)(*DAT_004ccb48 + 0x160))();
    if ((char)uVar1 == '\0') {
      (**(code **)(**(int **)((int)this + 0xbc) + 0x9c))();
      (**(code **)(**(int **)((int)this + 0xbc) + 0x158))
                (s_Still_004c243c,*(undefined4 *)((int)this + 4),0x14);
      uVar2 = (**(code **)(*(int *)this + 0x180))(1);
      return CONCAT31((int3)((uint)uVar2 >> 8),1);
    }
    break;
  case 0x14:
    (**(code **)(**(int **)((int)this + 0xbc) + 0xa0))();
    uVar2 = (**(code **)(*(int *)this + 0x184))();
    return CONCAT31((int3)((uint)uVar2 >> 8),1);
  case 0x15:
    uVar1 = (**(code **)(*DAT_004ccb48 + 0x160))();
    if ((char)uVar1 == '\0') {
      (**(code **)(**(int **)((int)this + 0xc4) + 0x9c))();
      uVar2 = *(undefined4 *)((int)this + 4);
      uVar5 = 0x16;
      iVar3 = **(int **)((int)this + 0xc4);
      pcVar4 = s_Still_004c243c;
      goto LAB_00416d94;
    }
    break;
  case 0x16:
    (**(code **)(**(int **)((int)this + 0xc4) + 0xa0))();
    uVar2 = (**(code **)(*(int *)this + 0x184))();
    return CONCAT31((int3)((uint)uVar2 >> 8),1);
  case 0x17:
    if (DAT_004ca718 != (undefined4 *)0x0) {
      FUN_004776f0(DAT_004ca718);
    }
LAB_00416c40:
    (**(code **)(**(int **)((int)this + 0x8c) + 0x164))(&DAT_004c0a2c);
    uVar2 = (**(code **)(*(int *)this + 0x184))();
    return CONCAT31((int3)((uint)uVar2 >> 8),1);
  }
  return uVar1 & 0xffffff00;
}

