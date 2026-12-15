/* BEAR.EXE 00417d60 FUN_00417d60 | reconstructed */

undefined4 __thiscall FUN_00417d60(void *this,int *param_1)

{
  uint uVar1;
  undefined4 uVar2;
  
  switch(param_1[4]) {
  case 1:
    uVar2 = (**(code **)(**(int **)((int)this + 0x8c) + 0x164))(&DAT_004c5a34);
    return CONCAT31((int3)((uint)uVar2 >> 8),1);
  case 2:
    uVar2 = FUN_00418190((int)this);
    return CONCAT31((int3)((uint)uVar2 >> 8),1);
  default:
    uVar2 = FUN_00476b50(this,param_1);
    return uVar2;
  case 6:
    (**(code **)(*(int *)this + 0x144))(1);
    (**(code **)(*DAT_004cf694 + 0x144))(0);
    uVar2 = (**(code **)(**(int **)((int)this + 0x8c) + 0x158))
                      (s_ModuleEnter_004c7468,*(undefined4 *)((int)this + 4),7);
    return CONCAT31((int3)((uint)uVar2 >> 8),1);
  case 7:
    FUN_00474c80(s_FollowNoseScreen_004c71d4);
    uVar2 = (**(code **)(*DAT_004cf694 + 0x148))();
    return CONCAT31((int3)((uint)uVar2 >> 8),1);
  case 8:
    FUN_00474c80(s_SmellChoiceScreen_004c6c7c);
    uVar2 = (**(code **)(*DAT_004cf694 + 0x148))();
    goto LAB_0041811e;
  case 9:
    uVar2 = (**(code **)(*DAT_004d1ad0 + 0x160))();
    if (((char)uVar2 == '\0') &&
       (uVar2 = FUN_004079c0(DAT_004cf694,2,*(undefined4 *)((int)this + 4),0xb), (char)uVar2 != '\0'
       )) {
      FUN_00404510(DAT_004cf698,0xd,7,1);
      (**(code **)(**(int **)((int)this + 0xa0) + 0xa0))();
      uVar2 = FUN_00462ac0(*(void **)((int)this + 0xa0),0,0);
      return CONCAT31((int3)((uint)uVar2 >> 8),1);
    }
    goto LAB_0041811e;
  case 10:
    uVar2 = (**(code **)(*DAT_004d1ad0 + 0x160))();
    if (((char)uVar2 == '\0') &&
       (uVar2 = FUN_004079c0(DAT_004cf694,0,*(undefined4 *)((int)this + 4),0xc), (char)uVar2 != '\0'
       )) {
      FUN_00404510(DAT_004cf698,0xd,5,1);
      (**(code **)(**(int **)((int)this + 0xa4) + 0xa0))();
      uVar2 = FUN_00462ac0(*(void **)((int)this + 0xa4),0,0);
      return CONCAT31((int3)((uint)uVar2 >> 8),1);
    }
LAB_0041811e:
    return CONCAT31((int3)((uint)uVar2 >> 8),1);
  case 0xd:
    uVar1 = (**(code **)(*DAT_004d1ad0 + 0x160))();
    if ((char)uVar1 == '\0') {
      (**(code **)(**(int **)((int)this + 0xac) + 0x9c))();
      (**(code **)(**(int **)((int)this + 0xac) + 0x160))(*(undefined4 *)((int)this + 4),0xe,0);
      (**(code **)(**(int **)((int)this + 0x8c) + 0x158))
                (s_BeeHive_004c7460,*(undefined4 *)((int)this + 4),0xf);
      uVar2 = (**(code **)(*(int *)this + 0x180))(1);
      return CONCAT31((int3)((uint)uVar2 >> 8),1);
    }
    break;
  case 0xe:
    (**(code **)(**(int **)((int)this + 0xac) + 0x110))();
    (**(code **)(**(int **)((int)this + 0xac) + 0xa0))();
    goto LAB_00417f60;
  case 0x10:
    uVar1 = (**(code **)(*DAT_004d1ad0 + 0x160))();
    if ((char)uVar1 == '\0') {
      (**(code **)(**(int **)((int)this + 0xb4) + 0x9c))();
      (**(code **)(**(int **)((int)this + 0xb4) + 0x160))(*(undefined4 *)((int)this + 4),0x11,0);
      (**(code **)(**(int **)((int)this + 0x8c) + 0x158))
                (s_BerryBush_004c7454,*(undefined4 *)((int)this + 4),0x12);
      uVar2 = (**(code **)(*(int *)this + 0x180))(1);
      return CONCAT31((int3)((uint)uVar2 >> 8),1);
    }
    break;
  case 0x12:
    (**(code **)(**(int **)((int)this + 0xb4) + 0x110))();
    (**(code **)(**(int **)((int)this + 0xb4) + 0xa0))();
    (**(code **)(**(int **)((int)this + 0x8c) + 0x164))(&DAT_004c5a34);
    uVar2 = (**(code **)(*(int *)this + 0x184))();
    return CONCAT31((int3)((uint)uVar2 >> 8),1);
  case 0x13:
    uVar1 = (**(code **)(*DAT_004d1ad0 + 0x160))();
    if ((char)uVar1 == '\0') {
      (**(code **)(**(int **)((int)this + 0xbc) + 0x9c))();
      (**(code **)(**(int **)((int)this + 0xbc) + 0x158))
                (s_Still_004c744c,*(undefined4 *)((int)this + 4),0x14);
      uVar2 = (**(code **)(*(int *)this + 0x180))(1);
      return CONCAT31((int3)((uint)uVar2 >> 8),1);
    }
    break;
  case 0x14:
    (**(code **)(**(int **)((int)this + 0xbc) + 0xa0))();
    uVar2 = (**(code **)(*(int *)this + 0x184))();
    return CONCAT31((int3)((uint)uVar2 >> 8),1);
  case 0x15:
    uVar1 = (**(code **)(*DAT_004d1ad0 + 0x160))();
    if ((char)uVar1 == '\0') {
      (**(code **)(**(int **)((int)this + 0xc4) + 0x9c))();
      (**(code **)(**(int **)((int)this + 0xc4) + 0x158))
                (s_Still_004c744c,*(undefined4 *)((int)this + 4),0x16);
      uVar2 = (**(code **)(*(int *)this + 0x180))(1);
      return CONCAT31((int3)((uint)uVar2 >> 8),1);
    }
    break;
  case 0x16:
    (**(code **)(**(int **)((int)this + 0xc4) + 0xa0))();
    uVar2 = (**(code **)(*(int *)this + 0x184))();
    return CONCAT31((int3)((uint)uVar2 >> 8),1);
  case 0x17:
    if (DAT_004cf688 != (undefined4 *)0x0) {
      FUN_0047af60(DAT_004cf688);
    }
LAB_00417f60:
    (**(code **)(**(int **)((int)this + 0x8c) + 0x164))(&DAT_004c5a34);
    uVar2 = (**(code **)(*(int *)this + 0x184))();
    return CONCAT31((int3)((uint)uVar2 >> 8),1);
  }
  return uVar1 & 0xffffff00;
}

