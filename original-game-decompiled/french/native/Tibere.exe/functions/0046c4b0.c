/* Tibere.exe 0046c4b0 FUN_0046c4b0 | reconstructed */

void __thiscall FUN_0046c4b0(void *this,uint param_1,int param_2)

{
  undefined **local_1c;
  undefined4 local_18;
  uint local_14;
  int local_10;
  void *local_c;
  code *pcStack_8;
  undefined4 local_4;
  
  local_4 = 0xffffffff;
  pcStack_8 = FUN_004a8848;
  local_c = ExceptionList;
  if ((param_2 - DAT_004caadc != (uint)(param_1 < DAT_004caad8)) ||
     (ExceptionList = &local_c, 1000 < param_1 - DAT_004caad8)) {
    ExceptionList = &local_c;
    FUN_00477790();
    DAT_004caad8 = param_1;
    DAT_004caadc = param_2;
  }
  local_1c = &PTR_FUN_004af59c;
  local_18 = 0;
  local_14 = param_1;
  local_10 = param_2;
  local_4 = 0;
  FUN_0046d260(this,(int *)&local_1c);
  FUN_0048eaa0(*(void **)((int)this + 0x1838),param_1);
  FUN_00490b00((void *)((int)this + 0x18fc),param_1,param_2);
  local_4 = 0xffffffff;
  FUN_004762f0(&local_1c);
  ExceptionList = local_c;
  return;
}

