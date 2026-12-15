/* BEAR.EXE 00437b00 FUN_00437b00 | reconstructed */

undefined4 __thiscall FUN_00437b00(void *this,int *param_1)

{
  undefined4 uVar1;
  
  switch(param_1[4]) {
  case 2:
    uVar1 = FUN_00474c80(s_BeeCharmerScreen_004c9e80);
    return CONCAT31((int3)((uint)uVar1 >> 8),1);
  case 3:
    uVar1 = (**(code **)(*DAT_004d1ad0 + 0x160))();
    if ((char)uVar1 == '\0') {
      (**(code **)(**(int **)((int)this + 0x9c) + 0x9c))();
      (**(code **)(**(int **)((int)this + 0x9c) + 0x160))(*(undefined4 *)((int)this + 4),4,0);
      (**(code **)(**(int **)((int)this + 0x88) + 0x158))
                (s_Clouds_004c9e78,*(undefined4 *)((int)this + 4),5);
      uVar1 = (**(code **)(*(int *)this + 0x180))(1);
      return CONCAT31((int3)((uint)uVar1 >> 8),1);
    }
    break;
  case 4:
    uVar1 = (**(code **)(**(int **)((int)this + 0x9c) + 0xa0))();
    return CONCAT31((int3)((uint)uVar1 >> 8),1);
  case 5:
    (**(code **)(**(int **)((int)this + 0x9c) + 0x110))();
    (**(code **)(**(int **)((int)this + 0x9c) + 0xa0))();
    (**(code **)(*(int *)this + 0x184))();
    uVar1 = (**(code **)(**(int **)((int)this + 0x88) + 0x164))(&DAT_004c5a34);
    return CONCAT31((int3)((uint)uVar1 >> 8),1);
  case 6:
    uVar1 = (**(code **)(*DAT_004d1ad0 + 0x160))();
    if ((char)uVar1 == '\0') {
      (**(code **)(**(int **)((int)this + 0xa4) + 0x9c))();
      (**(code **)(**(int **)((int)this + 0xa4) + 0x160))(0,0,0);
      (**(code **)(**(int **)((int)this + 0x88) + 0x158))
                (s_GlassDoor_004c9e6c,*(undefined4 *)((int)this + 4),8);
      uVar1 = (**(code **)(*(int *)this + 0x180))(1);
      return CONCAT31((int3)((uint)uVar1 >> 8),1);
    }
    break;
  default:
    uVar1 = FUN_00476b50(this,param_1);
    return uVar1;
  case 8:
    (**(code **)(**(int **)((int)this + 0xa4) + 0x110))();
    (**(code **)(**(int **)((int)this + 0xa4) + 0xa0))();
    (**(code **)(*(int *)this + 0x184))();
  case 1:
    uVar1 = (**(code **)(**(int **)((int)this + 0x88) + 0x164))(&DAT_004c5a34);
  }
  return CONCAT31((int3)((uint)uVar1 >> 8),1);
}

