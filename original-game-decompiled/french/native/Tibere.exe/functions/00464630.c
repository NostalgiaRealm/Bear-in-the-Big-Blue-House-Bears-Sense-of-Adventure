/* Tibere.exe 00464630 FUN_00464630 | reconstructed */

void __thiscall FUN_00464630(void *this,undefined4 param_1,int param_2,int param_3)

{
  void *local_c;
  code *pcStack_8;
  undefined4 local_4;
  
  pcStack_8 = FUN_004a7f18;
  local_c = ExceptionList;
  local_4 = 0;
  ExceptionList = &local_c;
  FUN_004617c0((void *)((int)this + 0x2c),&PTR_FUN_004ab310,param_2,param_3);
  ExceptionList = local_c;
  return;
}

