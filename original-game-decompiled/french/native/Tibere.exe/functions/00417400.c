/* Tibere.exe 00417400 FUN_00417400 | reconstructed */

undefined4 __thiscall FUN_00417400(void *this,int *param_1)

{
  char cVar1;
  undefined3 uVar4;
  int iVar2;
  undefined4 uVar3;
  
  uVar4 = (undefined3)((uint)(param_1[4] + -1) >> 8);
  switch(param_1[4] + -1) {
  case 0:
    iVar2 = *(int *)((int)this + 0x150) + 1;
    *(int *)((int)this + 0x150) = iVar2;
    if (iVar2 < 4) {
      cVar1 = (**(code **)(**(int **)((int)this + 0x88) + 0x16c))();
      if (cVar1 == '\0') {
        (**(code **)(**(int **)((int)this + 0x88) + 0x158))(s_FillThePail_004c25f4,0,0);
      }
      else {
        *(int *)((int)this + 0x150) = *(int *)((int)this + 0x150) + -1;
      }
      iVar2 = FUN_004173b0(this,15000,*(undefined4 *)((int)this + 4),1);
    }
    return CONCAT31((int3)((uint)iVar2 >> 8),1);
  case 1:
    (**(code **)(**(int **)((int)this + 0x90) + 0x9c))();
    (**(code **)(**(int **)((int)this + 0x98) + 0x158))(s_Cursor_004c0e08,0,0);
    iVar2 = *(int *)this;
    uVar3 = FUN_0045f0d0(*(void **)((int)this + 0x94),s_Empty_004c0a10);
    (**(code **)(iVar2 + 0x150))(uVar3);
    *(undefined1 *)((int)this + 0x159) = 1;
    FUN_004173b0(this,15000,*(undefined4 *)((int)this + 4),1);
    FUN_0047c840(*(void **)((int)this + 0xac),*(undefined4 *)((int)this + 4),3);
    FUN_0047c840(*(void **)((int)this + 0xb0),*(undefined4 *)((int)this + 4),4);
    FUN_0047c840(*(void **)((int)this + 0xb4),*(undefined4 *)((int)this + 4),5);
    uVar3 = FUN_0045f100(*(void **)((int)this + 0x90),*(undefined4 *)((int)this + 4),6);
    return CONCAT31((int3)((uint)uVar3 >> 8),1);
  case 2:
    iVar2 = CONCAT31(uVar4,*(char *)((int)this + 0x158));
    if (*(char *)((int)this + 0x158) == '\0') {
      *(undefined1 *)((int)this + 0x158) = 1;
      if (*(int *)((int)this + 0x154) == 0) {
        (**(code **)(**(int **)((int)this + 0x98) + 0x158))(s_Right_004c0e48,0,0);
        (**(code **)(**(int **)((int)this + 0x88) + 0x158))(*(undefined4 *)((int)this + 0xd0),0,0);
      }
      (**(code **)(**(int **)((int)this + 0x9c) + 0x158))(&DAT_004c25f0,0,0);
      iVar2 = *(int *)this;
      uVar3 = FUN_0045f0d0(*(void **)((int)this + 0x94),*(char **)((int)this + 0xcc));
      (**(code **)(iVar2 + 0x14c))(uVar3);
      iVar2 = FUN_004173b0(this,15000,*(undefined4 *)((int)this + 4),1);
    }
    break;
  case 3:
    uVar3 = (**(code **)(**(int **)((int)this + 0x98) + 0x16c))();
    if (((char)uVar3 == '\0') &&
       (uVar3 = (**(code **)(**(int **)((int)this + 0x88) + 0x16c))(), (char)uVar3 == '\0')) {
      (**(code **)(**(int **)((int)this + 0x98) + 0x158))(s_Wrong_004c0e9c,0,0);
      uVar3 = (**(code **)(**(int **)((int)this + 0x88) + 0x158))
                        (*(undefined4 *)((int)this + 0xb8),0,0);
    }
    return CONCAT31((int3)((uint)uVar3 >> 8),1);
  case 4:
    uVar3 = (**(code **)(**(int **)((int)this + 0x98) + 0x16c))();
    if (((char)uVar3 == '\0') &&
       (uVar3 = (**(code **)(**(int **)((int)this + 0x88) + 0x16c))(), (char)uVar3 == '\0')) {
      (**(code **)(**(int **)((int)this + 0x98) + 0x158))(s_Wrong_004c0e9c,0,0);
      uVar3 = (**(code **)(**(int **)((int)this + 0x88) + 0x158))
                        (*(undefined4 *)((int)this + 0xbc),0,0);
    }
    return CONCAT31((int3)((uint)uVar3 >> 8),1);
  case 5:
    iVar2 = CONCAT31(uVar4,*(char *)((int)this + 0x158));
    if (*(char *)((int)this + 0x158) != '\0') {
      *(undefined1 *)((int)this + 0x158) = 0;
      (**(code **)(**(int **)((int)this + 0x98) + 0x158))(s_DropDirt_004c25e4,0,0);
      iVar2 = *(int *)this;
      uVar3 = FUN_0045f0d0(*(void **)((int)this + 0x94),s_Empty_004c0a10);
      (**(code **)(iVar2 + 0x14c))(uVar3);
      iVar2 = *(int *)((int)this + 0x154);
      *(int *)((int)this + 0x154) = iVar2 + 1;
      if (iVar2 == 0) {
        uVar3 = *(undefined4 *)((int)this + 0xc0);
        iVar2 = **(int **)((int)this + 0x90);
      }
      else {
        if (iVar2 != 1) {
          iVar2 = iVar2 + -2;
          if (iVar2 == 0) {
            (**(code **)(**(int **)((int)this + 0x90) + 0x154))(*(undefined4 *)((int)this + 200));
            FUN_00417390((int)this);
            (**(code **)(*(int *)this + 0x154))();
            *(undefined1 *)((int)this + 0x159) = 0;
            (**(code **)(**(int **)((int)this + 0x88) + 0x158))(s_ThePailIsFull_004c25d4,0,0);
            (**(code **)(**(int **)((int)this + 0xa0) + 0x134))(0);
            (**(code **)(**(int **)((int)this + 0xa4) + 0x134))(0);
            (**(code **)(**(int **)((int)this + 0xa8) + 0x134))(0);
            uVar3 = FUN_0045f100(*(void **)((int)this + 0x90),*(undefined4 *)((int)this + 4),7);
            return CONCAT31((int3)((uint)uVar3 >> 8),1);
          }
          break;
        }
        uVar3 = *(undefined4 *)((int)this + 0xc4);
        iVar2 = **(int **)((int)this + 0x90);
      }
      (**(code **)(iVar2 + 0x154))(uVar3);
      uVar3 = FUN_004173b0(this,15000,*(undefined4 *)((int)this + 4),1);
      return CONCAT31((int3)((uint)uVar3 >> 8),1);
    }
    break;
  case 6:
    (**(code **)(*(int *)this + 0x144))(0);
    (**(code **)(**(int **)((int)this + 0x90) + 0xa0))();
    uVar3 = FUN_00406bf0(DAT_004ca724,*(byte **)((int)this + 0xd4),*(undefined4 *)((int)this + 4),8)
    ;
    return CONCAT31((int3)((uint)uVar3 >> 8),1);
  case 7:
    (**(code **)(**(int **)((int)this + 0x8c) + 0x9c))();
    uVar3 = (**(code **)(**(int **)((int)this + 0x8c) + 0x158))
                      (s_Thanks_004c0df0,*(undefined4 *)((int)this + 4),9);
    return CONCAT31((int3)((uint)uVar3 >> 8),1);
  case 8:
    (**(code **)(**(int **)((int)this + 0x8c) + 0xa0))();
    iVar2 = FUN_004038a0(DAT_004ca728);
    if (iVar2 != 3) {
      uVar3 = FUN_00471170(s_OtterPondScreen_004c03a4);
      return CONCAT31((int3)((uint)uVar3 >> 8),1);
    }
    uVar3 = FUN_00471170(s_OtterPondMidScreen_004c04fc);
    return CONCAT31((int3)((uint)uVar3 >> 8),1);
  default:
    uVar3 = FUN_00472df0(this,param_1);
    return uVar3;
  }
  return CONCAT31((int3)((uint)iVar2 >> 8),1);
}

