/* BEAR.EXE 00486ca0 FUN_00486ca0 | reconstructed */

undefined4 * __thiscall FUN_00486ca0(void *this)

{
  undefined4 *unaff_FS_OFFSET;
  undefined4 in_stack_00000010;
  undefined4 in_stack_00000014;
  undefined4 local_c;
  code *pcStack_8;
  undefined4 local_4;
  
  pcStack_8 = FUN_004aff50;
  local_c = *unaff_FS_OFFSET;
  *unaff_FS_OFFSET = &local_c;
  local_4 = 0;
  FUN_0047a110(this);
  local_4 = CONCAT31(local_4._1_3_,1);
  FUN_0047a310(this,(int)&stack0x00000004);
  *(undefined4 *)((int)this + 0xc) = in_stack_00000010;
  *(undefined4 *)((int)this + 0x10) = in_stack_00000014;
  local_4 = 0xffffffff;
  FUN_0047a240((undefined4 *)&stack0x00000004);
  *unaff_FS_OFFSET = local_c;
  return this;
}

