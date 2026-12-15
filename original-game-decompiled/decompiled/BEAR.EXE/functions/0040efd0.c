/* BEAR.EXE 0040efd0 FUN_0040efd0 | reconstructed */

undefined4 __thiscall FUN_0040efd0(void *this,int *param_1)

{
  char cVar1;
  int iVar2;
  int iVar3;
  undefined4 uVar4;
  int unaff_EBX;
  int unaff_ESI;
  int *unaff_FS_OFFSET;
  undefined4 in_stack_ffffffc4;
  undefined4 in_stack_ffffffc8;
  undefined4 in_stack_ffffffcc;
  int local_14;
  int iStack_c;
  code *pcStack_8;
  undefined4 local_4;
  
  pcStack_8 = FUN_004aba08;
  iStack_c = *unaff_FS_OFFSET;
  *unaff_FS_OFFSET = (int)&iStack_c;
  iVar3 = DAT_004d1bfc;
  local_14 = 0;
  local_4 = 0;
  cVar1 = (**(code **)(*param_1 + 0x1c))();
  if (cVar1 != '\0') {
    local_14 = param_1[0xb];
  }
  iVar2 = param_1[4] + -1;
  switch(iVar2) {
  case 0:
    (**(code **)(**(int **)((int)this + 0x98) + 0x158))();
    uVar4 = FUN_00462ac0(*(void **)((int)this + 0xb4),*(undefined4 *)((int)this + 4),3);
    *unaff_FS_OFFSET = unaff_EBX;
    return CONCAT31((int3)((uint)uVar4 >> 8),1);
  case 1:
    uVar4 = 1;
    break;
  case 2:
    uVar4 = *(undefined4 *)((int)this + 4);
    FUN_0040b410(&stack0xffffffc4,(int)&stack0xffffffe4);
    uVar4 = FUN_0040ee90(this,*(int **)((int)this + 0xb4),in_stack_ffffffc4,in_stack_ffffffc8,
                         in_stack_ffffffcc,uVar4);
    *unaff_FS_OFFSET = 0;
    return CONCAT31((int3)((uint)uVar4 >> 8),1);
  case 3:
    (**(code **)(**(int **)((int)this + 0x98) + 0x158))();
    uVar4 = FUN_00462ac0(*(void **)((int)this + 0xa4),*(undefined4 *)((int)this + 4),6);
    *unaff_FS_OFFSET = unaff_EBX;
    return CONCAT31((int3)((uint)uVar4 >> 8),1);
  case 4:
    uVar4 = 4;
    break;
  case 5:
    uVar4 = *(undefined4 *)((int)this + 4);
    FUN_0040b410(&stack0xffffffc4,(int)&stack0xffffffe4);
    uVar4 = FUN_0040ee90(this,*(int **)((int)this + 0xa4),in_stack_ffffffc4,in_stack_ffffffc8,
                         in_stack_ffffffcc,uVar4);
    *unaff_FS_OFFSET = 0;
    return CONCAT31((int3)((uint)uVar4 >> 8),1);
  case 6:
    (**(code **)(**(int **)((int)this + 0x98) + 0x158))();
    uVar4 = FUN_00462ac0(*(void **)((int)this + 0xa8),*(undefined4 *)((int)this + 4),9);
    *unaff_FS_OFFSET = unaff_EBX;
    return CONCAT31((int3)((uint)uVar4 >> 8),1);
  case 7:
    uVar4 = 7;
    break;
  case 8:
    uVar4 = *(undefined4 *)((int)this + 4);
    FUN_0040b410(&stack0xffffffc4,(int)&stack0xffffffe4);
    uVar4 = FUN_0040ee90(this,*(int **)((int)this + 0xa8),in_stack_ffffffc4,in_stack_ffffffc8,
                         in_stack_ffffffcc,uVar4);
    *unaff_FS_OFFSET = 0;
    return CONCAT31((int3)((uint)uVar4 >> 8),1);
  case 9:
    (**(code **)(**(int **)((int)this + 0x98) + 0x158))();
    uVar4 = FUN_00462ac0(*(void **)((int)this + 0xbc),*(undefined4 *)((int)this + 4),0xc);
    *unaff_FS_OFFSET = unaff_EBX;
    return CONCAT31((int3)((uint)uVar4 >> 8),1);
  case 10:
    uVar4 = 10;
    break;
  case 0xb:
    uVar4 = *(undefined4 *)((int)this + 4);
    FUN_0040b410(&stack0xffffffc4,(int)&stack0xffffffe4);
    uVar4 = FUN_0040ee90(this,*(int **)((int)this + 0xbc),in_stack_ffffffc4,in_stack_ffffffc8,
                         in_stack_ffffffcc,uVar4);
    *unaff_FS_OFFSET = 0;
    return CONCAT31((int3)((uint)uVar4 >> 8),1);
  case 0xc:
    (**(code **)(**(int **)((int)this + 0x98) + 0x158))();
    uVar4 = FUN_00462ac0(*(void **)((int)this + 0xac),*(undefined4 *)((int)this + 4),0xf);
    *unaff_FS_OFFSET = unaff_EBX;
    return CONCAT31((int3)((uint)uVar4 >> 8),1);
  case 0xd:
    uVar4 = 0xd;
    break;
  case 0xe:
    uVar4 = *(undefined4 *)((int)this + 4);
    FUN_0040b410(&stack0xffffffc4,(int)&stack0xffffffe4);
    uVar4 = FUN_0040ee90(this,*(int **)((int)this + 0xac),in_stack_ffffffc4,in_stack_ffffffc8,
                         in_stack_ffffffcc,uVar4);
    *unaff_FS_OFFSET = 0;
    return CONCAT31((int3)((uint)uVar4 >> 8),1);
  case 0xf:
    (**(code **)(**(int **)((int)this + 0x98) + 0x158))();
    uVar4 = FUN_00462ac0(*(void **)((int)this + 0xb8),*(undefined4 *)((int)this + 4),0x12);
    *unaff_FS_OFFSET = unaff_EBX;
    return CONCAT31((int3)((uint)uVar4 >> 8),1);
  case 0x10:
    uVar4 = 0x10;
    break;
  case 0x11:
    uVar4 = *(undefined4 *)((int)this + 4);
    FUN_0040b410(&stack0xffffffc4,(int)&stack0xffffffe4);
    uVar4 = FUN_0040ee90(this,*(int **)((int)this + 0xb8),in_stack_ffffffc4,in_stack_ffffffc8,
                         in_stack_ffffffcc,uVar4);
    *unaff_FS_OFFSET = 0;
    return CONCAT31((int3)((uint)uVar4 >> 8),1);
  case 0x12:
    (**(code **)(**(int **)((int)this + 0x98) + 0x158))();
    uVar4 = FUN_00462ac0(*(void **)((int)this + 0xb0),*(undefined4 *)((int)this + 4),0x15);
    *unaff_FS_OFFSET = unaff_EBX;
    return CONCAT31((int3)((uint)uVar4 >> 8),1);
  case 0x13:
    uVar4 = 0x13;
    break;
  case 0x14:
    uVar4 = *(undefined4 *)((int)this + 4);
    FUN_0040b410(&stack0xffffffc4,(int)&stack0xffffffe4);
    uVar4 = FUN_0040ee90(this,*(int **)((int)this + 0xb0),in_stack_ffffffc4,in_stack_ffffffc8,
                         in_stack_ffffffcc,uVar4);
    *unaff_FS_OFFSET = 0;
    return CONCAT31((int3)((uint)uVar4 >> 8),1);
  case 0x15:
    FUN_00462ac0(*(void **)((int)this + 0xa0),0,0);
    (**(code **)(**(int **)((int)this + 0xc0) + 0x158))();
    uVar4 = (**(code **)(**(int **)((int)this + 0x9c) + 0x158))(s_LooksDone_004c6aa4);
    *unaff_FS_OFFSET = iVar3;
    return CONCAT31((int3)((uint)uVar4 >> 8),1);
  case 0x16:
    (**(code **)(**(int **)((int)this + 0xc0) + 0x158))();
    uVar4 = (**(code **)(**(int **)((int)this + 0x98) + 0x158))(s_NotDoneYouStupidBear_004c6a80);
    *unaff_FS_OFFSET = iVar3;
    return CONCAT31((int3)((uint)uVar4 >> 8),1);
  case 0x17:
    uVar4 = (**(code **)(**(int **)((int)this + 0x9c) + 0x158))();
    *unaff_FS_OFFSET = unaff_EBX;
    return CONCAT31((int3)((uint)uVar4 >> 8),1);
  case 0x18:
    (**(code **)(**(int **)((int)this + 0x98) + 0x158))();
    uVar4 = FUN_00462ac0(*(void **)((int)this + 0xa0),*(undefined4 *)((int)this + 4),0x1b);
    *unaff_FS_OFFSET = unaff_EBX;
    return CONCAT31((int3)((uint)uVar4 >> 8),1);
  case 0x19:
    uVar4 = 0x18;
    break;
  case 0x1a:
    uVar4 = *(undefined4 *)((int)this + 4);
    FUN_0040b410(&stack0xffffffc4,(int)&stack0xffffffe4);
    uVar4 = FUN_0040ee90(this,*(int **)((int)this + 0xa0),in_stack_ffffffc4,in_stack_ffffffc8,
                         in_stack_ffffffcc,uVar4);
    *unaff_FS_OFFSET = 0;
    return CONCAT31((int3)((uint)uVar4 >> 8),1);
  case 0x1b:
    FUN_0040eda0(this,0,*(undefined4 *)((int)this + 4),0x22);
    (**(code **)(**(int **)((int)this + 0xc4) + 0x158))();
    (**(code **)(**(int **)((int)this + 0x8c) + 0xa0))();
    iVar3 = *(int *)this;
    FUN_00462a90(*(void **)((int)this + 0x8c),s_OnCursor_004c5e18);
    (**(code **)(iVar3 + 0x150))();
    *(undefined1 *)((int)this + 0x140) = 1;
    uVar4 = FUN_00480470(*(void **)((int)this + 0x88),*(undefined4 *)((int)this + 4),0x1d);
    *unaff_FS_OFFSET = unaff_ESI;
    return CONCAT31((int3)((uint)uVar4 >> 8),1);
  case 0x1c:
    if (*(char *)((int)this + 0x140) != '\0') {
      (**(code **)(**(int **)((int)this + 0x88) + 0x134))();
      FUN_0046fe00(DAT_004cfa48);
      (**(code **)(**(int **)((int)this + 0x94) + 0x9c))();
      iVar3 = *(int *)((int)this + 0x13c);
      *(int *)((int)this + 0x13c) = iVar3 + -1;
      if (iVar3 == 0) {
        iVar3 = **(int **)((int)this + 0x94);
      }
      else {
        FUN_0040ed70((int)this);
        FUN_0040eda0(this,8000,*(undefined4 *)((int)this + 4),0x24);
        iVar3 = **(int **)((int)this + 0x94);
      }
      uVar4 = (**(code **)(iVar3 + 0x158))();
      *unaff_FS_OFFSET = unaff_ESI;
      return CONCAT31((int3)((uint)uVar4 >> 8),1);
    }
    goto LAB_0040f804;
  case 0x1d:
    (**(code **)(**(int **)((int)this + 0x94) + 0xa0))();
    FUN_0046fe10(DAT_004cfa48);
    uVar4 = (**(code **)(**(int **)((int)this + 0x88) + 0x130))();
    *unaff_FS_OFFSET = local_14;
    return CONCAT31((int3)((uint)uVar4 >> 8),1);
  case 0x1e:
    iVar3 = *(int *)this;
    (**(code **)(iVar3 + 0x144))();
    (**(code **)(**(int **)((int)this + 0x94) + 0xa0))();
    (**(code **)(iVar3 + 0x154))();
    *(undefined1 *)((int)this + 0x140) = 0;
    FUN_0046fe10(DAT_004cfa48);
    uVar4 = (**(code **)(**(int **)((int)this + 0x9c) + 0x158))();
    *unaff_FS_OFFSET = unaff_ESI;
    return CONCAT31((int3)((uint)uVar4 >> 8),1);
  case 0x1f:
    FUN_00404510(DAT_004cf698,3,0,3);
    uVar4 = FUN_00474c80(s_KitchenCounterScreen_004c6654);
    *unaff_FS_OFFSET = 0;
    return CONCAT31((int3)((uint)uVar4 >> 8),1);
  case 0x20:
    iVar2 = (**(code **)(*DAT_004d1ad0 + 0x160))();
    if ((char)iVar2 == '\0') {
      (**(code **)(**(int **)((int)this + 0xc0) + 0x158))();
      uVar4 = (**(code **)(**(int **)((int)this + 0x9c) + 0x158))(s_TryAgain_004c6a48);
      *unaff_FS_OFFSET = iVar3;
      return CONCAT31((int3)((uint)uVar4 >> 8),1);
    }
    goto LAB_0040f804;
  case 0x21:
    uVar4 = (**(code **)(**(int **)((int)this + 0x9c) + 0x158))();
    *unaff_FS_OFFSET = unaff_EBX;
    return CONCAT31((int3)((uint)uVar4 >> 8),1);
  case 0x22:
    uVar4 = 0x22;
    goto LAB_0040f7f4;
  case 0x23:
    iVar2 = (**(code **)(*DAT_004d1ad0 + 0x160))();
    if ((char)iVar2 == '\0') {
      uVar4 = (**(code **)(**(int **)((int)this + 0x9c) + 0x158))();
      *unaff_FS_OFFSET = unaff_EBX;
      return CONCAT31((int3)((uint)uVar4 >> 8),1);
    }
    goto LAB_0040f804;
  case 0x24:
    uVar4 = 0x24;
LAB_0040f7f4:
    iVar2 = FUN_0040eda0(this,8000,*(undefined4 *)((int)this + 4),uVar4);
LAB_0040f804:
    *unaff_FS_OFFSET = 0;
    return CONCAT31((int3)((uint)iVar2 >> 8),1);
  default:
    uVar4 = FUN_00476b50(this,param_1);
    *unaff_FS_OFFSET = 0;
    return uVar4;
  }
  uVar4 = FUN_0040eda0(this,8000,*(undefined4 *)((int)this + 4),uVar4);
  *unaff_FS_OFFSET = 0;
  return CONCAT31((int3)((uint)uVar4 >> 8),1);
}

