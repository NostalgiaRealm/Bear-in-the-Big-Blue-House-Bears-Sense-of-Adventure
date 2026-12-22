/* Tibere.exe 0047dda0 FUN_0047dda0 | reconstructed */

void __thiscall FUN_0047dda0(void *this,undefined4 param_1,int param_2,int param_3)

{
  void *pvStack_c;
  code *pcStack_8;
  undefined4 local_4;
  
  pcStack_8 = FUN_004a9b98;
  pvStack_c = ExceptionList;
  local_4 = 0;
  ExceptionList = &pvStack_c;
  (**(code **)(*(int *)this + 0xa8))();
  FUN_0047dd70(this,param_2);
  *(int *)((int)this + 0x3c) = param_3;
  *(int *)((int)this + 0x38) = param_2;
  (**(code **)(*(int *)this + 0xa8))();
  ExceptionList = pvStack_c;
  return;
}

