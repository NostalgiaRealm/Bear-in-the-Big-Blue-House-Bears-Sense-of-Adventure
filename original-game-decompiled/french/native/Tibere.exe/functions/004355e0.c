/* Tibere.exe 004355e0 FUN_004355e0 | reconstructed */

undefined4 __thiscall FUN_004355e0(void *this,int *param_1)

{
  undefined4 uVar1;
  
  switch(param_1[4]) {
  case 1:
    break;
  case 2:
    uVar1 = FUN_00471170(s_BeeCharmerScreen_004c4e8c);
    return CONCAT31((int3)((uint)uVar1 >> 8),1);
  case 3:
    uVar1 = (**(code **)(*DAT_004ccb48 + 0x160))();
    if ((char)uVar1 == '\0') {
      (**(code **)(**(int **)((int)this + 0x9c) + 0x9c))();
      (**(code **)(**(int **)((int)this + 0x9c) + 0x160))(*(undefined4 *)((int)this + 4),4,0);
      (**(code **)(**(int **)((int)this + 0x88) + 0x158))
                (s_Clouds_004c4e84,*(undefined4 *)((int)this + 4),5);
      uVar1 = (**(code **)(*(int *)this + 0x180))(1);
    }
    return CONCAT31((int3)((uint)uVar1 >> 8),1);
  case 4:
    uVar1 = (**(code **)(**(int **)((int)this + 0x9c) + 0xa0))();
    return CONCAT31((int3)((uint)uVar1 >> 8),1);
  case 5:
    (**(code **)(**(int **)((int)this + 0x9c) + 0x110))();
    (**(code **)(**(int **)((int)this + 0x9c) + 0xa0))();
    (**(code **)(*(int *)this + 0x184))();
    uVar1 = (**(code **)(**(int **)((int)this + 0x88) + 0x164))(&DAT_004c0a2c);
    return CONCAT31((int3)((uint)uVar1 >> 8),1);
  case 6:
    uVar1 = (**(code **)(*DAT_004ccb48 + 0x160))();
    if ((char)uVar1 == '\0') {
      (**(code **)(**(int **)((int)this + 0xa4) + 0x9c))();
      (**(code **)(**(int **)((int)this + 0xa4) + 0x160))(0,0,0);
      (**(code **)(**(int **)((int)this + 0x88) + 0x158))
                (s_GlassDoor_004c4e78,*(undefined4 *)((int)this + 4),8);
      uVar1 = (**(code **)(*(int *)this + 0x180))(1);
    }
    return CONCAT31((int3)((uint)uVar1 >> 8),1);
  default:
    uVar1 = FUN_00472df0(this,param_1);
    return uVar1;
  case 8:
    (**(code **)(**(int **)((int)this + 0xa4) + 0x110))();
    (**(code **)(**(int **)((int)this + 0xa4) + 0xa0))();
    (**(code **)(*(int *)this + 0x184))();
  }
  uVar1 = (**(code **)(**(int **)((int)this + 0x88) + 0x164))(&DAT_004c0a2c);
  return CONCAT31((int3)((uint)uVar1 >> 8),1);
}

