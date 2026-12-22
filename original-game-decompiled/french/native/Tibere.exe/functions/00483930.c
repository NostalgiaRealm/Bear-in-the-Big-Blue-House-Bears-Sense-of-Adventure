/* Tibere.exe 00483930 FUN_00483930 | reconstructed */

void __thiscall FUN_00483930(void *this)

{
  void *in_stack_00000010;
  undefined **local_24;
  undefined4 local_20;
  undefined4 local_1c;
  undefined4 local_18 [3];
  void *local_c;
  code *pcStack_8;
  undefined4 local_4;
  
  pcStack_8 = FUN_004aa288;
  local_c = ExceptionList;
  local_20 = *(undefined4 *)((int)this + 0x40);
  local_1c = *(undefined4 *)((int)this + 0x44);
  local_24 = &PTR_FUN_004ab310;
  local_4 = 0;
  ExceptionList = &local_c;
  FUN_00401440(in_stack_00000010,local_18,(int)&local_24);
  ExceptionList = local_c;
  return;
}

