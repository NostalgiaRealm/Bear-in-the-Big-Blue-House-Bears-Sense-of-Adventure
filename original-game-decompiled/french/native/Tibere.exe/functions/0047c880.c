/* Tibere.exe 0047c880 FUN_0047c880 | reconstructed */

char __thiscall FUN_0047c880(void *this,undefined4 param_1,int param_2,int param_3)

{
  char cVar1;
  void *local_c;
  code *pcStack_8;
  undefined4 local_4;
  
  pcStack_8 = FUN_004a9998;
  local_c = ExceptionList;
  local_4 = 0;
  ExceptionList = &local_c;
  cVar1 = FUN_00464690(this,&PTR_FUN_004ab310,param_2,param_3);
  if (*(int **)((int)this + 0x40) != (int *)0x0) {
    if (cVar1 != '\0') {
      cVar1 = (**(code **)(**(int **)((int)this + 0x40) + 0x60))();
      if (cVar1 != '\0') {
        ExceptionList = local_c;
        return '\x01';
      }
    }
    cVar1 = '\0';
  }
  ExceptionList = local_c;
  return cVar1;
}

