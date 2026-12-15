/* BEAR.EXE 004704b0 FUN_004704b0 | reconstructed */

void __thiscall
FUN_004704b0(void *this,int param_1,int param_2,uint param_3,int param_4,uint param_5)

{
  undefined4 *unaff_FS_OFFSET;
  undefined4 local_20;
  int local_1c;
  int local_18;
  int local_14;
  int local_10;
  undefined4 local_c;
  code *pcStack_8;
  undefined4 local_4;
  
  local_4 = 0xffffffff;
  pcStack_8 = FUN_004ae738;
  local_c = *unaff_FS_OFFSET;
  *unaff_FS_OFFSET = &local_c;
  FUN_0046ff80(&local_20);
  local_4 = 0;
  if (param_1 <= local_1c) {
    param_1 = local_1c;
  }
  if (param_2 <= local_18) {
    param_2 = local_18;
  }
  local_1c = local_1c + local_14;
  if (local_1c < (int)(param_3 + param_1)) {
    param_3 = local_1c - param_1;
  }
  if (local_10 + local_18 < param_2 + param_4) {
    param_4 = local_1c - param_2;
  }
  FUN_00495ae0(*(int *)((int)this + 8),*(int *)((int)this + 0xc),param_1,param_2,param_3,param_4,
               param_5);
  *unaff_FS_OFFSET = local_c;
  return;
}

