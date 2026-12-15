/* BEAR.EXE 00428030 FUN_00428030 | reconstructed */

undefined4 __thiscall FUN_00428030(void *this,int *param_1)

{
  int iVar1;
  undefined4 uVar2;
  
  switch(param_1[4]) {
  case 1:
    (**(code **)(**(int **)((int)this + 0x90) + 0x130))(1);
    FUN_00462ac0(*(void **)((int)this + 0x90),*(undefined4 *)((int)this + 4),4);
    uVar2 = FUN_00428010(this);
    return CONCAT31((int3)((uint)uVar2 >> 8),1);
  case 2:
    iVar1 = (**(code **)(**(int **)((int)this + 0x8c) + 0x16c))();
    if (((char)iVar1 == '\0') &&
       (iVar1 = (**(code **)(**(int **)((int)this + 0x88) + 0x16c))(), (char)iVar1 == '\0')) {
      iVar1 = *(int *)((int)this + 0x138) + 1;
      *(int *)((int)this + 0x138) = iVar1;
      if (iVar1 < 4) {
        uVar2 = (**(code **)(**(int **)((int)this + 0x88) + 0x158))
                          (s_ChooseAColor_004c8950,*(undefined4 *)((int)this + 4),3);
        return CONCAT31((int3)((uint)uVar2 >> 8),1);
      }
      return CONCAT31((int3)((uint)iVar1 >> 8),1);
    }
    break;
  case 4:
    (**(code **)(*(int *)((int)this + 200) + 0xe8))();
    (**(code **)(**(int **)((int)this + 0xb8) + 0x15c))(&DAT_004c63a0);
    (**(code **)(**(int **)((int)this + 0x90) + 0xa0))();
    FUN_00462ac0(*(void **)((int)this + 0x90),0,0);
    FUN_00427f20(this,(byte *)s_Empty_004c5a18);
    FUN_00427bb0((int)this);
    iVar1 = *(int *)((int)this + 0x138);
    *(char **)((int)this + 0x13c) = s_Empty_004c5a18;
    if (iVar1 < 3) {
      uVar2 = FUN_00427fc0(this,5,2);
      return CONCAT31((int3)((uint)uVar2 >> 8),1);
    }
    break;
  case 5:
    uVar2 = FUN_00427c90(this,&DAT_004c7cc8);
    return CONCAT31((int3)((uint)uVar2 >> 8),1);
  case 6:
    uVar2 = FUN_00427c90(this,(byte *)s_Yellow_004c8914);
    return CONCAT31((int3)((uint)uVar2 >> 8),1);
  case 7:
    uVar2 = FUN_00427c90(this,&DAT_004c7cc0);
    return CONCAT31((int3)((uint)uVar2 >> 8),1);
  case 8:
    uVar2 = FUN_00427d00(this);
    return CONCAT31((int3)((uint)uVar2 >> 8),1);
  case 9:
    (**(code **)(**(int **)((int)this + 0xb4) + 0xa0))();
    (**(code **)(**(int **)((int)this + 0xb0) + 0x9c))();
    (**(code **)(**(int **)((int)this + 0xb0) + 0x154))(*(undefined4 *)((int)this + 0x144));
    (**(code **)(**(int **)((int)this + 0x88) + 0x158))
              (*(undefined4 *)((int)this + 0x144),*(undefined4 *)((int)this + 4),10);
  case 10:
    uVar2 = FUN_00427eb0((int)this);
    return CONCAT31((int3)((uint)uVar2 >> 8),1);
  case 0xb:
    (**(code **)(**(int **)((int)this + 0xb8) + 0x15c))(s_Vanish_004c8948);
    (**(code **)(**(int **)((int)this + 0xb0) + 0xa0))();
    *(char **)((int)this + 0x13c) = s_Empty_004c5a18;
    FUN_00427bb0((int)this);
  case 3:
    uVar2 = FUN_00428010(this);
    return CONCAT31((int3)((uint)uVar2 >> 8),1);
  case 0xc:
    FUN_00427c60(this,0xd);
    (**(code **)(**(int **)((int)this + 0xc0) + 0x9c))();
    FUN_00480470(*(void **)((int)this + 0xc0),*(undefined4 *)((int)this + 4),0xd);
    iVar1 = 0;
    if (*(int *)((int)this + 0x13c) != 0) {
      *(undefined4 *)((int)this + 0x13c) = 0;
      uVar2 = (**(code **)(*(int *)this + 0x154))();
      return CONCAT31((int3)((uint)uVar2 >> 8),1);
    }
    break;
  case 0xd:
    (**(code **)(*(int *)this + 0x144))(0);
    (**(code **)(**(int **)((int)this + 0x88) + 0x110))();
    (**(code **)(**(int **)((int)this + 0x88) + 0xa0))();
    (**(code **)(**(int **)((int)this + 0xb0) + 0xa0))();
    (**(code **)(**(int **)((int)this + 0xc0) + 0xa0))();
    uVar2 = FUN_00407350(DAT_004cf694,*(byte **)((int)this + 0xc4),*(undefined4 *)((int)this + 4),
                         0xe);
    return CONCAT31((int3)((uint)uVar2 >> 8),1);
  case 0xe:
    (**(code **)(**(int **)((int)this + 0x8c) + 0x9c))();
    uVar2 = (**(code **)(**(int **)((int)this + 0x8c) + 0x158))
                      (s_ThankYou_004c893c,*(undefined4 *)((int)this + 4),0xf);
    return CONCAT31((int3)((uint)uVar2 >> 8),1);
  case 0xf:
    iVar1 = FUN_00403f50(DAT_004cf698);
    if (iVar1 == 3) {
      uVar2 = FUN_00474c80(s_LivingRoomMidScreen_004c5548);
      return CONCAT31((int3)((uint)uVar2 >> 8),1);
    }
    iVar1 = FUN_00474c80(s_LivingRoomScreen_004c53b4);
    break;
  default:
    uVar2 = FUN_00476b50(this,param_1);
    return uVar2;
  }
  return CONCAT31((int3)((uint)iVar1 >> 8),1);
}

