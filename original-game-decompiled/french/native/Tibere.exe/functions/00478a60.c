/* Tibere.exe 00478a60 FUN_00478a60 | reconstructed */

undefined1 __thiscall FUN_00478a60(void *this,int *param_1)

{
  undefined1 uVar1;
  void **ppvStack_24;
  void *local_18 [2];
  undefined4 uStack_10;
  void *pvStack_c;
  code *pcStack_8;
  undefined4 local_4;
  
  local_4 = 0xffffffff;
  pcStack_8 = FUN_004a9618;
  pvStack_c = ExceptionList;
  ppvStack_24 = (void **)0x478a85;
  ExceptionList = &pvStack_c;
  FUN_00476970(local_18);
  ppvStack_24 = local_18;
  local_4 = 0;
  (**(code **)(*param_1 + 0x44))();
  uVar1 = (**(code **)(*(int *)this + 0x2c))(local_18[0],param_1);
  uStack_10 = 0xffffffff;
  FUN_00476a80(&ppvStack_24);
  ExceptionList = local_18[0];
  return uVar1;
}

