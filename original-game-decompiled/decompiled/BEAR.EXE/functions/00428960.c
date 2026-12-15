/* BEAR.EXE 00428960 FUN_00428960 | reconstructed */

undefined4 __thiscall FUN_00428960(void *this,int *param_1)

{
  char cVar1;
  int iVar2;
  undefined4 uVar3;
  
  switch(param_1[4]) {
  case 1:
    uVar3 = (**(code **)(**(int **)((int)this + 0x88) + 0x158))
                      (s_WhatIsGoingOn_004c8a14,*(undefined4 *)((int)this + 4),2);
    return CONCAT31((int3)((uint)uVar3 >> 8),1);
  case 2:
    *(undefined4 *)((int)this + 400) = 0;
    *(undefined4 *)((int)this + 0x194) = 0;
    (**(code **)(**(int **)((int)this + 0x8c) + 0x130))(1);
    FUN_00462ac0(*(void **)((int)this + 0x8c),*(undefined4 *)((int)this + 4),7);
    uVar3 = FUN_00428880(this,10,3);
    return CONCAT31((int3)((uint)uVar3 >> 8),1);
  case 3:
    iVar2 = *(int *)((int)this + 0x198);
    if (0 < iVar2) {
      *(int *)((int)this + 0x198) = iVar2 + -1;
      FUN_00462ac0(*(void **)((int)this + 0x8c),0,0);
      uVar3 = (**(code **)(**(int **)((int)this + 0x88) + 0x158))
                        (s_TapTheSameThingBack_004c8a00,*(undefined4 *)((int)this + 4),5);
      return CONCAT31((int3)((uint)uVar3 >> 8),1);
    }
    break;
  case 4:
    (**(code **)(**(int **)((int)this + 0x8c) + 0x134))(0);
    FUN_00462ac0(*(void **)((int)this + 0x8c),0,0);
    uVar3 = (**(code **)(**(int **)((int)this + 0x88) + 0x158))
                      (s_ListenClosely_004c89f0,*(undefined4 *)((int)this + 4),5);
    return CONCAT31((int3)((uint)uVar3 >> 8),1);
  case 5:
    uVar3 = (**(code **)(**(int **)((int)this + 0x8c) + 0x158))
                      (*(undefined4 *)((int)this + 0xac),*(undefined4 *)((int)this + 4),6);
    return CONCAT31((int3)((uint)uVar3 >> 8),1);
  case 6:
    *(undefined4 *)((int)this + 400) = 0;
    *(undefined4 *)((int)this + 0x194) = 0;
    (**(code **)(**(int **)((int)this + 0x8c) + 0x130))(1);
    uVar3 = FUN_00462ac0(*(void **)((int)this + 0x8c),*(undefined4 *)((int)this + 4),7);
    return CONCAT31((int3)((uint)uVar3 >> 8),1);
  case 7:
    (**(code **)(**(int **)((int)this + 0x90) + 0x158))(s_Knock_004c89e8,0,0);
    FUN_00428880(this,5,3);
    iVar2 = *(int *)((int)this + 0x19c) + 1;
    *(int *)((int)this + 0x19c) = iVar2;
    iVar2 = FUN_004288d0(this,iVar2);
    if ((char)iVar2 == '\0') {
      *(undefined4 *)((int)this + 0x19c) = 0;
      uVar3 = FUN_00428880(this,0,4);
      return CONCAT31((int3)((uint)uVar3 >> 8),1);
    }
    if (*(int *)((int)this + 0x19c) == 4) {
      (**(code **)(*(int *)((int)this + 0x120) + 0xe8))();
      (**(code **)(*(int *)((int)this + 0xb0) + 0xe8))();
      FUN_00462ac0(*(void **)((int)this + 0x8c),0,0);
      (**(code **)(**(int **)((int)this + 0x8c) + 0x134))(0);
      uVar3 = (**(code **)(**(int **)((int)this + 0xa4) + 0x158))
                        (s_Hello_004c89e0,*(undefined4 *)((int)this + 4),9);
      return CONCAT31((int3)((uint)uVar3 >> 8),1);
    }
    break;
  default:
    uVar3 = FUN_00476b50(this,param_1);
    return uVar3;
  case 9:
    uVar3 = (**(code **)(**(int **)((int)this + 0x88) + 0x158))
                      (s_ItsBearAndFriend_004c89cc,*(undefined4 *)((int)this + 4),10);
    return CONCAT31((int3)((uint)uVar3 >> 8),1);
  case 10:
    (**(code **)(**(int **)((int)this + 0xa8) + 0x9c))();
    (**(code **)(**(int **)((int)this + 0xa4) + 0x9c))();
    (**(code **)(**(int **)((int)this + 0xa4) + 0x164))(&DAT_004c5a34);
    uVar3 = (**(code **)(**(int **)((int)this + 0x8c) + 0x158))
                      (s_OpenDoor_004c89c0,*(undefined4 *)((int)this + 4),0xb);
    return CONCAT31((int3)((uint)uVar3 >> 8),1);
  case 0xb:
    (**(code **)(**(int **)((int)this + 0xa4) + 0x158))
              (s_ShowsHimself_004c89b0,*(undefined4 *)((int)this + 4),0xc);
    uVar3 = FUN_00462ac0(*(void **)((int)this + 0xa8),*(undefined4 *)((int)this + 4),0xd);
    return CONCAT31((int3)((uint)uVar3 >> 8),1);
  case 0xc:
    uVar3 = (**(code **)(**(int **)((int)this + 0xa4) + 0x164))(&DAT_004c5a34);
    return CONCAT31((int3)((uint)uVar3 >> 8),1);
  case 0xd:
    (**(code **)(*(int *)this + 0x144))(0);
    cVar1 = (**(code **)(**(int **)((int)this + 0xa4) + 0x170))();
    if (cVar1 == '\0') {
      (**(code **)(**(int **)((int)this + 0xa4) + 0x164))(&DAT_004c5a34);
    }
    (**(code **)(**(int **)((int)this + 0xa8) + 0xa0))();
    uVar3 = FUN_00407350(DAT_004cf694,*(byte **)(*(int *)((int)this + 0xa8) + 0x84),
                         *(undefined4 *)((int)this + 4),0xe);
    return CONCAT31((int3)((uint)uVar3 >> 8),1);
  case 0xe:
    (**(code **)(**(int **)((int)this + 0xa0) + 0x9c))();
    uVar3 = (**(code **)(**(int **)((int)this + 0xa0) + 0x158))
                      (s_Thanks_004c5df8,*(undefined4 *)((int)this + 4),0xf);
    return CONCAT31((int3)((uint)uVar3 >> 8),1);
  case 0xf:
    (**(code **)(**(int **)((int)this + 0xa0) + 0xa0))();
    iVar2 = FUN_00403f50(DAT_004cf698);
    if (iVar2 == 3) {
      uVar3 = FUN_00474c80(s_LivingRoomMidScreen_004c5548);
      return CONCAT31((int3)((uint)uVar3 >> 8),1);
    }
    iVar2 = FUN_00474c80(s_LivingRoomScreen_004c53b4);
  }
  return CONCAT31((int3)((uint)iVar2 >> 8),1);
}

