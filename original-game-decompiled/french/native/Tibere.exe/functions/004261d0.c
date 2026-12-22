/* Tibere.exe 004261d0 FUN_004261d0 | reconstructed */

undefined4 __thiscall FUN_004261d0(void *this,int *param_1)

{
  int iVar1;
  undefined4 uVar2;
  
  switch(param_1[4]) {
  case 1:
    (**(code **)(**(int **)((int)this + 0x90) + 0x130))(1);
    FUN_0045f100(*(void **)((int)this + 0x90),*(undefined4 *)((int)this + 4),4);
  case 3:
    uVar2 = FUN_004261b0(this);
    break;
  case 2:
    uVar2 = (**(code **)(**(int **)((int)this + 0x8c) + 0x16c))();
    if (((char)uVar2 == '\0') &&
       (uVar2 = (**(code **)(**(int **)((int)this + 0x88) + 0x16c))(), (char)uVar2 == '\0')) {
      iVar1 = *(int *)((int)this + 0x138) + 1;
      *(int *)((int)this + 0x138) = iVar1;
      if (iVar1 < 4) {
        uVar2 = (**(code **)(**(int **)((int)this + 0x88) + 0x158))
                          (s_ChooseAColor_004c395c,*(undefined4 *)((int)this + 4),3);
        return CONCAT31((int3)((uint)uVar2 >> 8),1);
      }
      return CONCAT31((int3)((uint)iVar1 >> 8),1);
    }
    break;
  case 4:
    (**(code **)(*(int *)((int)this + 200) + 0xe8))();
    (**(code **)(**(int **)((int)this + 0xb8) + 0x15c))(&DAT_004c1390);
    (**(code **)(**(int **)((int)this + 0x90) + 0xa0))();
    FUN_0045f100(*(void **)((int)this + 0x90),0,0);
    FUN_004260b0(this,(byte *)s_Empty_004c0a10);
    FUN_00425d40((int)this);
    iVar1 = *(int *)((int)this + 0x138);
    *(char **)((int)this + 0x13c) = s_Empty_004c0a10;
    if (iVar1 < 3) {
      iVar1 = FUN_00426150(this,5,2);
    }
    return CONCAT31((int3)((uint)iVar1 >> 8),1);
  case 5:
    uVar2 = FUN_00425e20(this,&DAT_004c2cd4);
    return CONCAT31((int3)((uint)uVar2 >> 8),1);
  case 6:
    uVar2 = FUN_00425e20(this,(byte *)s_Yellow_004c3920);
    return CONCAT31((int3)((uint)uVar2 >> 8),1);
  case 7:
    uVar2 = FUN_00425e20(this,&DAT_004c2ccc);
    return CONCAT31((int3)((uint)uVar2 >> 8),1);
  case 8:
    uVar2 = FUN_00425e90(this);
    return CONCAT31((int3)((uint)uVar2 >> 8),1);
  case 9:
    (**(code **)(**(int **)((int)this + 0xb4) + 0xa0))();
    (**(code **)(**(int **)((int)this + 0xb0) + 0x9c))();
    (**(code **)(**(int **)((int)this + 0xb0) + 0x154))(*(undefined4 *)((int)this + 0x144));
    (**(code **)(**(int **)((int)this + 0x88) + 0x158))
              (*(undefined4 *)((int)this + 0x144),*(undefined4 *)((int)this + 4),10);
  case 10:
    uVar2 = FUN_00426040((int)this);
    return CONCAT31((int3)((uint)uVar2 >> 8),1);
  case 0xb:
    (**(code **)(**(int **)((int)this + 0xb8) + 0x15c))(s_Vanish_004c3954);
    (**(code **)(**(int **)((int)this + 0xb0) + 0xa0))();
    *(char **)((int)this + 0x13c) = s_Empty_004c0a10;
    FUN_00425d40((int)this);
    uVar2 = FUN_004261b0(this);
    return CONCAT31((int3)((uint)uVar2 >> 8),1);
  case 0xc:
    FUN_00425df0(this,0xd);
    (**(code **)(**(int **)((int)this + 0xc0) + 0x9c))();
    FUN_0047c840(*(void **)((int)this + 0xc0),*(undefined4 *)((int)this + 4),0xd);
    uVar2 = 0;
    if (*(int *)((int)this + 0x13c) != 0) {
      *(undefined4 *)((int)this + 0x13c) = 0;
      uVar2 = (**(code **)(*(int *)this + 0x154))();
    }
    return CONCAT31((int3)((uint)uVar2 >> 8),1);
  case 0xd:
    (**(code **)(*(int *)this + 0x144))(0);
    (**(code **)(**(int **)((int)this + 0x88) + 0x110))();
    (**(code **)(**(int **)((int)this + 0x88) + 0xa0))();
    (**(code **)(**(int **)((int)this + 0xb0) + 0xa0))();
    (**(code **)(**(int **)((int)this + 0xc0) + 0xa0))();
    uVar2 = FUN_00406bf0(DAT_004ca724,*(byte **)((int)this + 0xc4),*(undefined4 *)((int)this + 4),
                         0xe);
    return CONCAT31((int3)((uint)uVar2 >> 8),1);
  case 0xe:
    (**(code **)(**(int **)((int)this + 0x8c) + 0x9c))();
    uVar2 = (**(code **)(**(int **)((int)this + 0x8c) + 0x158))
                      (s_ThankYou_004c3948,*(undefined4 *)((int)this + 4),0xf);
    return CONCAT31((int3)((uint)uVar2 >> 8),1);
  case 0xf:
    iVar1 = FUN_004038a0(DAT_004ca728);
    if (iVar1 != 3) {
      uVar2 = FUN_00471170(s_LivingRoomScreen_004c03b4);
      return CONCAT31((int3)((uint)uVar2 >> 8),1);
    }
    uVar2 = FUN_00471170(s_LivingRoomMidScreen_004c0548);
    return CONCAT31((int3)((uint)uVar2 >> 8),1);
  default:
    uVar2 = FUN_00472df0(this,param_1);
    return uVar2;
  }
  return CONCAT31((int3)((uint)uVar2 >> 8),1);
}

