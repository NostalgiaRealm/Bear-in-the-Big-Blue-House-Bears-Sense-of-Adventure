/* Tibere.exe 0040e4c0 FUN_0040e4c0 | reconstructed */

undefined4 __thiscall FUN_0040e4c0(void *this,int *param_1)

{
  int iVar1;
  undefined4 uVar2;
  void *unaff_EBX;
  undefined4 in_stack_ffffffc4;
  undefined4 in_stack_ffffffc8;
  undefined4 in_stack_ffffffcc;
  undefined4 uVar3;
  void *pvStack_c;
  code *pcStack_8;
  undefined4 local_4;
  
  pcStack_8 = FUN_004a5ce8;
  pvStack_c = ExceptionList;
  local_4 = 0;
  ExceptionList = &pvStack_c;
  (**(code **)(*param_1 + 0x1c))();
  iVar1 = param_1[4] + -1;
  switch(iVar1) {
  case 0:
    (**(code **)(**(int **)((int)this + 0x98) + 0x158))();
    uVar2 = FUN_0045f100(*(void **)((int)this + 0xb4),*(undefined4 *)((int)this + 4),3);
    ExceptionList = unaff_EBX;
    return CONCAT31((int3)((uint)uVar2 >> 8),1);
  case 1:
    uVar3 = 1;
    goto LAB_0040e56d;
  case 2:
    uVar2 = *(undefined4 *)((int)this + 4);
    FUN_0040aa70(&stack0xffffffc4,(int)&stack0xffffffe4);
    uVar2 = FUN_0040e380(this,*(int **)((int)this + 0xb4),in_stack_ffffffc4,in_stack_ffffffc8,
                         in_stack_ffffffcc,uVar2);
    ExceptionList = (void *)0x0;
    return CONCAT31((int3)((uint)uVar2 >> 8),1);
  case 3:
    (**(code **)(**(int **)((int)this + 0x98) + 0x158))();
    uVar2 = FUN_0045f100(*(void **)((int)this + 0xa4),*(undefined4 *)((int)this + 4),6);
    ExceptionList = unaff_EBX;
    return CONCAT31((int3)((uint)uVar2 >> 8),1);
  case 4:
    uVar3 = 4;
    goto LAB_0040e56d;
  case 5:
    uVar2 = *(undefined4 *)((int)this + 4);
    FUN_0040aa70(&stack0xffffffc4,(int)&stack0xffffffe4);
    iVar1 = FUN_0040e380(this,*(int **)((int)this + 0xa4),in_stack_ffffffc4,in_stack_ffffffc8,
                         in_stack_ffffffcc,uVar2);
    break;
  case 6:
    (**(code **)(**(int **)((int)this + 0x98) + 0x158))();
    iVar1 = FUN_0045f100(*(void **)((int)this + 0xa8),*(undefined4 *)((int)this + 4),9);
    break;
  case 7:
    uVar3 = 7;
    goto LAB_0040e56d;
  case 8:
    uVar2 = *(undefined4 *)((int)this + 4);
    FUN_0040aa70(&stack0xffffffc4,(int)&stack0xffffffe4);
    iVar1 = FUN_0040e380(this,*(int **)((int)this + 0xa8),in_stack_ffffffc4,in_stack_ffffffc8,
                         in_stack_ffffffcc,uVar2);
    break;
  case 9:
    (**(code **)(**(int **)((int)this + 0x98) + 0x158))();
    iVar1 = FUN_0045f100(*(void **)((int)this + 0xbc),*(undefined4 *)((int)this + 4),0xc);
    break;
  case 10:
    uVar3 = 10;
    goto LAB_0040e56d;
  case 0xb:
    uVar2 = *(undefined4 *)((int)this + 4);
    FUN_0040aa70(&stack0xffffffc4,(int)&stack0xffffffe4);
    iVar1 = FUN_0040e380(this,*(int **)((int)this + 0xbc),in_stack_ffffffc4,in_stack_ffffffc8,
                         in_stack_ffffffcc,uVar2);
    break;
  case 0xc:
    (**(code **)(**(int **)((int)this + 0x98) + 0x158))();
    iVar1 = FUN_0045f100(*(void **)((int)this + 0xac),*(undefined4 *)((int)this + 4),0xf);
    break;
  case 0xd:
    uVar3 = 0xd;
    goto LAB_0040e56d;
  case 0xe:
    uVar2 = *(undefined4 *)((int)this + 4);
    FUN_0040aa70(&stack0xffffffc4,(int)&stack0xffffffe4);
    iVar1 = FUN_0040e380(this,*(int **)((int)this + 0xac),in_stack_ffffffc4,in_stack_ffffffc8,
                         in_stack_ffffffcc,uVar2);
    break;
  case 0xf:
    (**(code **)(**(int **)((int)this + 0x98) + 0x158))();
    iVar1 = FUN_0045f100(*(void **)((int)this + 0xb8),*(undefined4 *)((int)this + 4),0x12);
    break;
  case 0x10:
    uVar3 = 0x10;
    goto LAB_0040e56d;
  case 0x11:
    uVar2 = *(undefined4 *)((int)this + 4);
    FUN_0040aa70(&stack0xffffffc4,(int)&stack0xffffffe4);
    iVar1 = FUN_0040e380(this,*(int **)((int)this + 0xb8),in_stack_ffffffc4,in_stack_ffffffc8,
                         in_stack_ffffffcc,uVar2);
    break;
  case 0x12:
    (**(code **)(**(int **)((int)this + 0x98) + 0x158))();
    iVar1 = FUN_0045f100(*(void **)((int)this + 0xb0),*(undefined4 *)((int)this + 4),0x15);
    break;
  case 0x13:
    uVar3 = 0x13;
    goto LAB_0040e56d;
  case 0x14:
    uVar2 = *(undefined4 *)((int)this + 4);
    FUN_0040aa70(&stack0xffffffc4,(int)&stack0xffffffe4);
    iVar1 = FUN_0040e380(this,*(int **)((int)this + 0xb0),in_stack_ffffffc4,in_stack_ffffffc8,
                         in_stack_ffffffcc,uVar2);
    break;
  case 0x15:
    FUN_0045f100(*(void **)((int)this + 0xa0),0,0);
    (**(code **)(**(int **)((int)this + 0xc0) + 0x158))();
    iVar1 = (**(code **)(**(int **)((int)this + 0x9c) + 0x158))(s_LooksDone_004c1a94);
    break;
  case 0x16:
    (**(code **)(**(int **)((int)this + 0xc0) + 0x158))();
    iVar1 = (**(code **)(**(int **)((int)this + 0x98) + 0x158))(s_NotDoneYouStupidBear_004c1a70);
    break;
  case 0x17:
    iVar1 = (**(code **)(**(int **)((int)this + 0x9c) + 0x158))();
    break;
  case 0x18:
    (**(code **)(**(int **)((int)this + 0x98) + 0x158))();
    iVar1 = FUN_0045f100(*(void **)((int)this + 0xa0),*(undefined4 *)((int)this + 4),0x1b);
    break;
  case 0x19:
    uVar3 = 0x18;
LAB_0040e56d:
    uVar2 = *(undefined4 *)((int)this + 4);
LAB_0040e571:
    iVar1 = FUN_0040e290(this,8000,uVar2,uVar3);
    break;
  case 0x1a:
    uVar2 = *(undefined4 *)((int)this + 4);
    FUN_0040aa70(&stack0xffffffc4,(int)&stack0xffffffe4);
    iVar1 = FUN_0040e380(this,*(int **)((int)this + 0xa0),in_stack_ffffffc4,in_stack_ffffffc8,
                         in_stack_ffffffcc,uVar2);
    break;
  case 0x1b:
    FUN_0040e290(this,0,*(undefined4 *)((int)this + 4),0x22);
    (**(code **)(**(int **)((int)this + 0xc4) + 0x158))();
    (**(code **)(**(int **)((int)this + 0x8c) + 0xa0))();
    iVar1 = *(int *)this;
    FUN_0045f0d0(*(void **)((int)this + 0x8c),s_OnCursor_004c0e10);
    (**(code **)(iVar1 + 0x150))();
    *(undefined1 *)((int)this + 0x140) = 1;
    iVar1 = FUN_0047c840(*(void **)((int)this + 0x88),*(undefined4 *)((int)this + 4),0x1d);
    break;
  case 0x1c:
    if (*(char *)((int)this + 0x140) != '\0') {
      (**(code **)(**(int **)((int)this + 0x88) + 0x134))();
      FUN_0046b650(DAT_004caacc);
      (**(code **)(**(int **)((int)this + 0x94) + 0x9c))();
      iVar1 = *(int *)((int)this + 0x13c);
      *(int *)((int)this + 0x13c) = iVar1 + -1;
      if (iVar1 == 0) {
        iVar1 = (**(code **)(**(int **)((int)this + 0x94) + 0x158))();
      }
      else {
        FUN_0040e260((int)this);
        FUN_0040e290(this,8000,*(undefined4 *)((int)this + 4),0x24);
        iVar1 = (**(code **)(**(int **)((int)this + 0x94) + 0x158))();
      }
    }
    break;
  case 0x1d:
    (**(code **)(**(int **)((int)this + 0x94) + 0xa0))();
    FUN_0046b660(DAT_004caacc);
    iVar1 = (**(code **)(**(int **)((int)this + 0x88) + 0x130))();
    break;
  case 0x1e:
    (**(code **)(*(int *)this + 0x144))();
    (**(code **)(**(int **)((int)this + 0x94) + 0xa0))();
    (**(code **)(*(int *)this + 0x154))();
    *(undefined1 *)((int)this + 0x140) = 0;
    FUN_0046b660(DAT_004caacc);
    iVar1 = (**(code **)(**(int **)((int)this + 0x9c) + 0x158))();
    break;
  case 0x1f:
    FUN_00403e50(DAT_004ca728,3,0,3);
    iVar1 = FUN_00471170(s_KitchenCounterScreen_004c1644);
    break;
  case 0x20:
    iVar1 = (**(code **)(*DAT_004ccb48 + 0x160))();
    if ((char)iVar1 == '\0') {
      (**(code **)(**(int **)((int)this + 0xc0) + 0x158))();
      iVar1 = (**(code **)(**(int **)((int)this + 0x9c) + 0x158))(s_TryAgain_004c1a38);
    }
    break;
  case 0x21:
    iVar1 = (**(code **)(**(int **)((int)this + 0x9c) + 0x158))();
    break;
  case 0x22:
    uVar2 = *(undefined4 *)((int)this + 4);
    uVar3 = 0x22;
    goto LAB_0040e571;
  case 0x23:
    iVar1 = (**(code **)(*DAT_004ccb48 + 0x160))();
    if ((char)iVar1 == '\0') {
      iVar1 = (**(code **)(**(int **)((int)this + 0x9c) + 0x158))();
    }
    break;
  case 0x24:
    uVar2 = *(undefined4 *)((int)this + 4);
    uVar3 = 0x24;
    goto LAB_0040e571;
  default:
    uVar2 = FUN_00472df0(this,param_1);
    ExceptionList = (void *)0x0;
    return uVar2;
  }
  ExceptionList = (void *)0x0;
  return CONCAT31((int3)((uint)iVar1 >> 8),1);
}

