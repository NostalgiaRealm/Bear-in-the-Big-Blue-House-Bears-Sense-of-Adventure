/* Tibere.exe 00425600 FUN_00425600 | reconstructed */

undefined4 __thiscall FUN_00425600(void *this,int *param_1)

{
  int iVar1;
  uint uVar2;
  undefined4 uVar3;
  int *piVar4;
  char *pcVar5;
  undefined4 uVar6;
  
  switch(param_1[4]) {
  case 1:
    uVar3 = (**(code **)(**(int **)((int)this + 0x88) + 0x164))(&DAT_004c0a2c);
    return CONCAT31((int3)((uint)uVar3 >> 8),1);
  case 2:
    uVar3 = (**(code **)(*DAT_004ccb48 + 0x160))();
    if (((char)uVar3 == '\0') &&
       (uVar3 = FUN_00407260(DAT_004ca724,0,*(undefined4 *)((int)this + 4),4), (char)uVar3 != '\0'))
    {
      FUN_00403e50(DAT_004ca728,0xf,5,1);
      (**(code **)(**(int **)((int)this + 0x8c) + 0xa0))();
      uVar3 = FUN_0045f100(*(void **)((int)this + 0x8c),0,0);
    }
    return CONCAT31((int3)((uint)uVar3 >> 8),1);
  case 3:
    uVar3 = (**(code **)(*DAT_004ccb48 + 0x160))();
    if (((char)uVar3 == '\0') &&
       (uVar3 = FUN_00407260(DAT_004ca724,2,*(undefined4 *)((int)this + 4),5), (char)uVar3 != '\0'))
    {
      FUN_00403e50(DAT_004ca728,0xf,7,1);
      (**(code **)(**(int **)((int)this + 0x90) + 0xa0))();
      uVar3 = FUN_0045f100(*(void **)((int)this + 0x90),0,0);
    }
    return CONCAT31((int3)((uint)uVar3 >> 8),1);
  default:
    uVar3 = FUN_00472df0(this,param_1);
    return uVar3;
  case 6:
    uVar2 = (**(code **)(*DAT_004ccb48 + 0x160))();
    if ((char)uVar2 == '\0') {
      (**(code **)(**(int **)((int)this + 0x98) + 0x9c))();
      (**(code **)(**(int **)((int)this + 0x98) + 0x160))(*(undefined4 *)((int)this + 4),7,0);
      uVar3 = *(undefined4 *)((int)this + 4);
      uVar6 = 8;
      iVar1 = **(int **)((int)this + 0x88);
      pcVar5 = s_Plant_004c389c;
LAB_00425737:
      (**(code **)(iVar1 + 0x158))(pcVar5,uVar3,uVar6);
      uVar3 = (**(code **)(*(int *)this + 0x180))(1);
      return CONCAT31((int3)((uint)uVar3 >> 8),1);
    }
    break;
  case 8:
    (**(code **)(**(int **)((int)this + 0x98) + 0x110))();
    piVar4 = *(int **)((int)this + 0x98);
    goto LAB_00425769;
  case 9:
    uVar2 = (**(code **)(*DAT_004ccb48 + 0x160))();
    if ((char)uVar2 == '\0') {
      (**(code **)(**(int **)((int)this + 0xa0) + 0x9c))();
      (**(code **)(**(int **)((int)this + 0xa0) + 0x160))(*(undefined4 *)((int)this + 4),10,0);
      (**(code **)(**(int **)((int)this + 0x88) + 0x158))
                (s_HangingLight_004c388c,*(undefined4 *)((int)this + 4),0xb);
      uVar3 = (**(code **)(*(int *)this + 0x180))(1);
      return CONCAT31((int3)((uint)uVar3 >> 8),1);
    }
    break;
  case 0xb:
    (**(code **)(**(int **)((int)this + 0xa0) + 0x110))();
    (**(code **)(**(int **)((int)this + 0xa0) + 0xa0))();
    (**(code **)(**(int **)((int)this + 0x88) + 0x164))(&DAT_004c0a2c);
    uVar3 = (**(code **)(*(int *)this + 0x184))();
    return CONCAT31((int3)((uint)uVar3 >> 8),1);
  case 0xc:
    uVar2 = (**(code **)(*DAT_004ccb48 + 0x160))();
    if ((char)uVar2 == '\0') {
      (**(code **)(**(int **)((int)this + 0xa8) + 0x9c))();
      (**(code **)(**(int **)((int)this + 0xa8) + 0x160))(*(undefined4 *)((int)this + 4),0xd,0);
      uVar3 = *(undefined4 *)((int)this + 4);
      uVar6 = 0xe;
      iVar1 = **(int **)((int)this + 0x88);
      pcVar5 = &DAT_004c3888;
      goto LAB_00425737;
    }
    break;
  case 0xe:
    (**(code **)(**(int **)((int)this + 0xa8) + 0x110))();
    piVar4 = *(int **)((int)this + 0xa8);
LAB_00425769:
    (**(code **)(*piVar4 + 0xa0))();
    (**(code **)(**(int **)((int)this + 0x88) + 0x164))(&DAT_004c0a2c);
    uVar3 = (**(code **)(*(int *)this + 0x184))();
    return CONCAT31((int3)((uint)uVar3 >> 8),1);
  }
  return uVar2 & 0xffffff00;
}

