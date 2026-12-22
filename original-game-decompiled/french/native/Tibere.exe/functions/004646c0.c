/* Tibere.exe 004646c0 FUN_004646c0 | reconstructed */

void __thiscall
FUN_004646c0(void *this,undefined4 param_1,int param_2,int param_3,int param_4,int param_5)

{
  void *local_c;
  code *pcStack_8;
  undefined4 local_4;
  
  pcStack_8 = FUN_004a7f38;
  local_c = ExceptionList;
  local_4 = 0;
  ExceptionList = &local_c;
  FUN_00464730((void *)((int)this + 0x2c),&PTR_FUN_004ab508,param_2,param_3,param_4,param_5);
  ExceptionList = local_c;
  return;
}

