/* Tibere.exe 00481b40 FUN_00481b40 | reconstructed */

undefined4 * __thiscall FUN_00481b40(void *this)

{
  undefined4 in_stack_00000010;
  undefined4 in_stack_00000014;
  void *local_c;
  code *pcStack_8;
  undefined4 local_4;
  
  pcStack_8 = FUN_004a9f20;
  local_c = ExceptionList;
  local_4 = 0;
  ExceptionList = &local_c;
  FUN_00476970(this);
  local_4 = CONCAT31(local_4._1_3_,1);
  FUN_00476b20(this,(int)&stack0x00000004);
  *(undefined4 *)((int)this + 0xc) = in_stack_00000010;
  *(undefined4 *)((int)this + 0x10) = in_stack_00000014;
  local_4 = 0xffffffff;
  FUN_00476a80((undefined4 *)&stack0x00000004);
  ExceptionList = local_c;
  return this;
}

