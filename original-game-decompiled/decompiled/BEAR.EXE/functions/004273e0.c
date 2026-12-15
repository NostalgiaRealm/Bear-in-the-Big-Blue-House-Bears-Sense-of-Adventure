/* BEAR.EXE 004273e0 FUN_004273e0 | reconstructed */

undefined4 __thiscall FUN_004273e0(void *this,int *param_1)

{
  uint uVar1;
  undefined4 uVar2;
  int *piVar3;
  
  switch(param_1[4]) {
  case 1:
    uVar2 = (**(code **)(**(int **)((int)this + 0x88) + 0x164))(&DAT_004c5a34);
    return CONCAT31((int3)((uint)uVar2 >> 8),1);
  case 2:
    uVar2 = (**(code **)(*DAT_004d1ad0 + 0x160))();
    if (((char)uVar2 == '\0') &&
       (uVar2 = FUN_004079c0(DAT_004cf694,0,*(undefined4 *)((int)this + 4),4), (char)uVar2 != '\0'))
    {
      FUN_00404510(DAT_004cf698,0xf,5,1);
      (**(code **)(**(int **)((int)this + 0x8c) + 0xa0))();
      uVar2 = FUN_00462ac0(*(void **)((int)this + 0x8c),0,0);
      return CONCAT31((int3)((uint)uVar2 >> 8),1);
    }
    goto LAB_004276a0;
  case 3:
    uVar2 = (**(code **)(*DAT_004d1ad0 + 0x160))();
    if (((char)uVar2 == '\0') &&
       (uVar2 = FUN_004079c0(DAT_004cf694,2,*(undefined4 *)((int)this + 4),5), (char)uVar2 != '\0'))
    {
      FUN_00404510(DAT_004cf698,0xf,7,1);
      (**(code **)(**(int **)((int)this + 0x90) + 0xa0))();
      uVar2 = FUN_00462ac0(*(void **)((int)this + 0x90),0,0);
      return CONCAT31((int3)((uint)uVar2 >> 8),1);
    }
    goto LAB_004276a0;
  default:
    uVar2 = FUN_00476b50(this,param_1);
    return uVar2;
  case 6:
    uVar1 = (**(code **)(*DAT_004d1ad0 + 0x160))();
    if ((char)uVar1 == '\0') {
      (**(code **)(**(int **)((int)this + 0x98) + 0x9c))();
      (**(code **)(**(int **)((int)this + 0x98) + 0x160))(*(undefined4 *)((int)this + 4),7,0);
      (**(code **)(**(int **)((int)this + 0x88) + 0x158))
                (s_Plant_004c8890,*(undefined4 *)((int)this + 4),8);
      uVar2 = (**(code **)(*(int *)this + 0x180))(1);
      return CONCAT31((int3)((uint)uVar2 >> 8),1);
    }
    break;
  case 8:
    (**(code **)(**(int **)((int)this + 0x98) + 0x110))();
    piVar3 = *(int **)((int)this + 0x98);
    goto LAB_0042767b;
  case 9:
    uVar1 = (**(code **)(*DAT_004d1ad0 + 0x160))();
    if ((char)uVar1 == '\0') {
      (**(code **)(**(int **)((int)this + 0xa0) + 0x9c))();
      (**(code **)(**(int **)((int)this + 0xa0) + 0x160))(*(undefined4 *)((int)this + 4),10,0);
      (**(code **)(**(int **)((int)this + 0x88) + 0x158))
                (s_HangingLight_004c8880,*(undefined4 *)((int)this + 4),0xb);
      uVar2 = (**(code **)(*(int *)this + 0x180))(1);
      return CONCAT31((int3)((uint)uVar2 >> 8),1);
    }
    break;
  case 0xb:
    (**(code **)(**(int **)((int)this + 0xa0) + 0x110))();
    (**(code **)(**(int **)((int)this + 0xa0) + 0xa0))();
    (**(code **)(**(int **)((int)this + 0x88) + 0x164))(&DAT_004c5a34);
    uVar2 = (**(code **)(*(int *)this + 0x184))();
    return CONCAT31((int3)((uint)uVar2 >> 8),1);
  case 0xc:
    uVar1 = (**(code **)(*DAT_004d1ad0 + 0x160))();
    if ((char)uVar1 == '\0') {
      (**(code **)(**(int **)((int)this + 0xa8) + 0x9c))();
      (**(code **)(**(int **)((int)this + 0xa8) + 0x160))(*(undefined4 *)((int)this + 4),0xd,0);
      (**(code **)(**(int **)((int)this + 0x88) + 0x158))
                (&DAT_004c887c,*(undefined4 *)((int)this + 4),0xe);
      uVar2 = (**(code **)(*(int *)this + 0x180))(1);
      return CONCAT31((int3)((uint)uVar2 >> 8),1);
    }
    break;
  case 0xe:
    (**(code **)(**(int **)((int)this + 0xa8) + 0x110))();
    piVar3 = *(int **)((int)this + 0xa8);
LAB_0042767b:
    (**(code **)(*piVar3 + 0xa0))();
    (**(code **)(**(int **)((int)this + 0x88) + 0x164))(&DAT_004c5a34);
    uVar2 = (**(code **)(*(int *)this + 0x184))();
LAB_004276a0:
    return CONCAT31((int3)((uint)uVar2 >> 8),1);
  }
  return uVar1 & 0xffffff00;
}

