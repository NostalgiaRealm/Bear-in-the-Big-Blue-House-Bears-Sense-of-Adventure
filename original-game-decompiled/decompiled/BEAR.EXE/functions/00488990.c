/* BEAR.EXE 00488990 FUN_00488990 | reconstructed */

void __thiscall FUN_00488990(void *this)

{
  undefined4 *unaff_FS_OFFSET;
  void *in_stack_00000010;
  undefined **local_24;
  undefined4 local_20;
  undefined4 local_1c;
  undefined4 local_18 [3];
  undefined4 local_c;
  code *pcStack_8;
  undefined4 local_4;
  
  pcStack_8 = FUN_004b02e8;
  local_c = *unaff_FS_OFFSET;
  *unaff_FS_OFFSET = &local_c;
  local_20 = *(undefined4 *)((int)this + 0x40);
  local_1c = *(undefined4 *)((int)this + 0x44);
  local_24 = &PTR_FUN_004b1000;
  local_4 = 0;
  FUN_004014c0(in_stack_00000010,local_18,(int)&local_24);
  *unaff_FS_OFFSET = local_c;
  return;
}

