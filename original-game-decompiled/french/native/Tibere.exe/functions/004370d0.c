/* Tibere.exe 004370d0 FUN_004370d0 | reconstructed */

void __thiscall FUN_004370d0(void *this,char param_1)

{
  int *piVar1;
  int iVar2;
  undefined **local_18;
  int local_14;
  int local_10;
  void *pvStack_c;
  code *pcStack_8;
  undefined4 local_4;
  
  pcStack_8 = FUN_004a7108;
  pvStack_c = ExceptionList;
  local_18 = &PTR_FUN_004ab310;
  local_14 = *(int *)((int)this + 0x640) + -0x124;
  local_10 = *(int *)((int)this + 0x644) + -0xd4;
  local_4 = 0;
  switch(param_1) {
  case '\x01':
    ExceptionList = &pvStack_c;
    if (*(char *)((int)this + 0x54b) != param_1) {
      ExceptionList = &pvStack_c;
      *(undefined1 *)((int)this + 0x57a) = 1;
      if (*(int **)((int)this + 0x6c8) != (int *)0x0) {
        (**(code **)(**(int **)((int)this + 0x6c8) + 0x154))(s_WalkNorth_004c5148);
      }
      piVar1 = *(int **)((int)this + 0x6c8);
joined_r0x0043729c:
      if (piVar1 != (int *)0x0) {
        (**(code **)(*piVar1 + 0xf8))(0);
      }
      *(undefined4 *)((int)this + 0x56c) = 1;
    }
    goto LAB_004372b2;
  case '\x02':
    ExceptionList = &pvStack_c;
    if (*(char *)((int)this + 0x54b) != param_1) {
      ExceptionList = &pvStack_c;
      *(undefined1 *)((int)this + 0x57a) = 1;
      if (*(int **)((int)this + 0x6c8) != (int *)0x0) {
        (**(code **)(**(int **)((int)this + 0x6c8) + 0x154))(s_WalkEast_004c513c);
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
    ExceptionList = &pvStack_c;
    if (*(char *)((int)this + 0x54b) != param_1) {
      ExceptionList = &pvStack_c;
      *(undefined1 *)((int)this + 0x57a) = 1;
      if (*(int **)((int)this + 0x6c8) != (int *)0x0) {
        (**(code **)(**(int **)((int)this + 0x6c8) + 0x154))(s_WalkWest_004c5130);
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
    ExceptionList = &pvStack_c;
    if (*(char *)((int)this + 0x54b) != param_1) {
      ExceptionList = &pvStack_c;
      *(undefined1 *)((int)this + 0x57a) = 1;
      if (*(int **)((int)this + 0x6c8) != (int *)0x0) {
        (**(code **)(**(int **)((int)this + 0x6c8) + 0x154))(s_WalkSouth_004c5124);
      }
      if (*(int **)((int)this + 0x6c8) != (int *)0x0) {
        (**(code **)(**(int **)((int)this + 0x6c8) + 0xf8))(0);
      }
      *(undefined4 *)((int)this + 0x56c) = 4;
    }
    local_10 = local_10 + -0xc;
    break;
  default:
    ExceptionList = &pvStack_c;
    if (*(char *)((int)this + 0x54b) != param_1) {
      ExceptionList = &pvStack_c;
      *(undefined1 *)((int)this + 0x57a) = 1;
      if (*(int **)((int)this + 0x6c8) != (int *)0x0) {
        (**(code **)(**(int **)((int)this + 0x6c8) + 0x154))(s_WalkNorth_004c5148);
      }
      piVar1 = *(int **)((int)this + 0x6c8);
      goto joined_r0x0043729c;
    }
LAB_004372b2:
    local_10 = local_10 + 0x10;
  }
  iVar2 = FUN_00437040((int)*(char *)((int)this + 0x90),(int)*(char *)((int)this + 0x91));
  local_14 = local_14 + iVar2;
  iVar2 = FUN_00437080((int)*(char *)((int)this + 0x90),(int)*(char *)((int)this + 0x91));
  local_10 = local_10 + iVar2;
  if (*(int **)((int)this + 0x6c8) != (int *)0x0) {
    (**(code **)(**(int **)((int)this + 0x6c8) + 0x78))(&local_18);
  }
  if (*(int **)((int)this + 0x6c8) != (int *)0x0) {
    (**(code **)(**(int **)((int)this + 0x6c8) + 0x9c))();
  }
  *(char *)((int)this + 0x54b) = param_1;
  FUN_004374d0(this);
  ExceptionList = pvStack_c;
  return;
}

