/* BEAR.EXE 00483350 FUN_00483350 | reconstructed */

void __thiscall FUN_00483350(void *this,int param_1)

{
  undefined4 *unaff_FS_OFFSET;
  undefined **local_18;
  int local_14;
  int local_10;
  undefined4 local_c;
  code *pcStack_8;
  undefined4 local_4;
  
  local_c = *unaff_FS_OFFSET;
  local_4 = 0xffffffff;
  pcStack_8 = FUN_004afba8;
  *unaff_FS_OFFSET = &local_c;
  if (*(int *)((int)this + 0x1c) == 0) {
    if (*(int *)(param_1 + 0x48) == -1) {
      FUN_004828f0(this);
    }
    else if ((*(int *)(param_1 + 0x48) == 0) && (*(int *)((int)this + 0x40) != 0)) {
      local_18 = &PTR_FUN_004b1000;
      local_4 = 0;
      local_14 = *(int *)((int)this + 0x30) + *(int *)(param_1 + 0x40);
      local_10 = *(int *)((int)this + 0x34) + *(int *)(param_1 + 0x44);
      FUN_00482a30(this,*(int *)(param_1 + 0x2c),*(int *)(param_1 + 0x30),*(int **)(param_1 + 0x28),
                   (int)&local_18);
      local_4 = 0xffffffff;
      local_18 = &PTR_FUN_004b11d0;
    }
  }
  FUN_00467b40(this,param_1);
  *unaff_FS_OFFSET = local_c;
  return;
}

