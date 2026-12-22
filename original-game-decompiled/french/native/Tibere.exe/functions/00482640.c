/* Tibere.exe 00482640 FUN_00482640 | reconstructed */

void __thiscall FUN_00482640(void *this,undefined4 param_1,int param_2,int param_3)

{
  void *local_c;
  code *pcStack_8;
  undefined4 local_4;
  
  pcStack_8 = FUN_004aa0a8;
  local_c = ExceptionList;
  local_4 = 0;
  ExceptionList = &local_c;
  FUN_0047dda0(this,&PTR_FUN_004ab310,param_2,param_3);
  FUN_004826d0((int)this);
  ExceptionList = local_c;
  return;
}

