/* BEAR.EXE 00439860 FUN_00439860 | reconstructed */

void __thiscall FUN_00439860(void *this,char param_1)

{
  int *piVar1;
  int iVar2;
  undefined4 *unaff_FS_OFFSET;
  undefined **local_18;
  int local_14;
  int local_10;
  undefined4 uStack_c;
  code *pcStack_8;
  undefined4 local_4;
  
  pcStack_8 = FUN_004ace28;
  uStack_c = *unaff_FS_OFFSET;
  *unaff_FS_OFFSET = &uStack_c;
  local_18 = &PTR_FUN_004b1000;
  local_14 = *(int *)((int)this + 0x640) + -0x124;
  local_10 = *(int *)((int)this + 0x644) + -0xd4;
  local_4 = 0;
  switch(param_1) {
  case '\x01':
    if (*(char *)((int)this + 0x54b) != param_1) {
      *(undefined1 *)((int)this + 0x57a) = 1;
      if (*(int **)((int)this + 0x6c8) != (int *)0x0) {
        (**(code **)(**(int **)((int)this + 0x6c8) + 0x154))(s_WalkNorth_004ca13c);
      }
      piVar1 = *(int **)((int)this + 0x6c8);
joined_r0x00439a2c:
      if (piVar1 != (int *)0x0) {
        (**(code **)(*piVar1 + 0xf8))(0);
      }
      *(undefined4 *)((int)this + 0x56c) = 1;
    }
    goto LAB_00439a42;
  case '\x02':
    if (*(char *)((int)this + 0x54b) != param_1) {
      *(undefined1 *)((int)this + 0x57a) = 1;
      if (*(int **)((int)this + 0x6c8) != (int *)0x0) {
        (**(code **)(**(int **)((int)this + 0x6c8) + 0x154))(s_WalkEast_004ca130);
      }
      if (*(int **)((int)this + 0x6c8) != (int *)0x0) {
        (**(code **)(**(int **)((int)this + 0x6c8) + 0xf8))(0);
      }
      *(undefined4 *)((int)this + 0x56c) = 2;
    }
    local_14 = local_14 + 0x10;
    local_10 = local_10 + 1;
    break;
  case '\x03':
    if (*(char *)((int)this + 0x54b) != param_1) {
      *(undefined1 *)((int)this + 0x57a) = 1;
      if (*(int **)((int)this + 0x6c8) != (int *)0x0) {
        (**(code **)(**(int **)((int)this + 0x6c8) + 0x154))(s_WalkWest_004ca124);
      }
      if (*(int **)((int)this + 0x6c8) != (int *)0x0) {
        (**(code **)(**(int **)((int)this + 0x6c8) + 0xf8))(0);
      }
      *(undefined4 *)((int)this + 0x56c) = 3;
    }
    local_14 = local_14 + -0xc;
    local_10 = local_10 + 1;
    break;
  case '\x04':
    if (*(char *)((int)this + 0x54b) != param_1) {
      *(undefined1 *)((int)this + 0x57a) = 1;
      if (*(int **)((int)this + 0x6c8) != (int *)0x0) {
        (**(code **)(**(int **)((int)this + 0x6c8) + 0x154))(s_WalkSouth_004ca118);
      }
      if (*(int **)((int)this + 0x6c8) != (int *)0x0) {
        (**(code **)(**(int **)((int)this + 0x6c8) + 0xf8))(0);
      }
      *(undefined4 *)((int)this + 0x56c) = 4;
    }
    local_10 = local_10 + -0xc;
    break;
  default:
    if (*(char *)((int)this + 0x54b) != param_1) {
      *(undefined1 *)((int)this + 0x57a) = 1;
      if (*(int **)((int)this + 0x6c8) != (int *)0x0) {
        (**(code **)(**(int **)((int)this + 0x6c8) + 0x154))(s_WalkNorth_004ca13c);
      }
      piVar1 = *(int **)((int)this + 0x6c8);
      goto joined_r0x00439a2c;
    }
LAB_00439a42:
    local_10 = local_10 + 0x10;
  }
  iVar2 = FUN_004397d0((int)*(char *)((int)this + 0x90),(int)*(char *)((int)this + 0x91));
  local_14 = local_14 + iVar2;
  iVar2 = FUN_00439810((int)*(char *)((int)this + 0x90),(int)*(char *)((int)this + 0x91));
  local_10 = local_10 + iVar2;
  if (*(int **)((int)this + 0x6c8) != (int *)0x0) {
    (**(code **)(**(int **)((int)this + 0x6c8) + 0x78))(&local_18);
  }
  if (*(int **)((int)this + 0x6c8) != (int *)0x0) {
    (**(code **)(**(int **)((int)this + 0x6c8) + 0x9c))();
  }
  *(char *)((int)this + 0x54b) = param_1;
  FUN_00439c60(this);
  *unaff_FS_OFFSET = uStack_c;
  return;
}

