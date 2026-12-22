/* Tibere.exe 00467e20 FUN_00467e20 | reconstructed */

void __thiscall
FUN_00467e20(void *this,undefined4 param_1,undefined4 param_2,void *param_3,undefined4 param_4)

{
  undefined **local_24 [2];
  undefined4 local_1c;
  undefined4 local_18;
  void *local_14;
  undefined4 local_10;
  void *pvStack_c;
  code *pcStack_8;
  undefined4 local_4;
  
  pcStack_8 = FUN_004a8338;
  pvStack_c = ExceptionList;
  local_1c = param_1;
  local_18 = param_2;
  local_24[0] = &PTR_FUN_004b4448;
  local_14 = param_3;
  local_10 = param_4;
  local_4 = 0;
  ExceptionList = &pvStack_c;
  (**(code **)(*(int *)this + 0xec))(0,local_24);
  ExceptionList = local_14;
  return;
}

