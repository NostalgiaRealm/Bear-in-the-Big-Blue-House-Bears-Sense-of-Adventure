/* Tibere.exe 0046bc20 FUN_0046bc20 | reconstructed */

void __thiscall
FUN_0046bc20(void *this,int param_1,int param_2,uint param_3,int param_4,uint param_5)

{
  undefined4 local_20;
  int local_1c;
  int local_18;
  int local_14;
  int local_10;
  void *local_c;
  code *pcStack_8;
  undefined4 local_4;
  
  local_4 = 0xffffffff;
  pcStack_8 = FUN_004a87f8;
  local_c = ExceptionList;
  ExceptionList = &local_c;
  FUN_0046f950(&local_20);
  local_4 = 0;
  if (param_1 <= local_1c) {
    param_1 = local_1c;
  }
  if (param_2 <= local_18) {
    param_2 = local_18;
  }
  if (local_14 + local_1c < (int)(param_1 + param_3)) {
    param_3 = (local_14 - param_1) + local_1c;
  }
  if (local_18 + local_10 < param_2 + param_4) {
    param_4 = (local_14 - param_2) + local_1c;
  }
  FUN_004902d0(*(int *)((int)this + 8),*(int *)((int)this + 0xc),param_1,param_2,param_3,param_4,
               param_5);
  ExceptionList = local_c;
  return;
}

