/* Tibere.exe 00471e80 FUN_00471e80 | reconstructed */

undefined4 * __thiscall FUN_00471e80(void *this,char *param_1,undefined4 param_2)

{
  void *local_c;
  code *pcStack_8;
  undefined4 local_4;
  
  pcStack_8 = FUN_004a8e33;
  local_c = ExceptionList;
  ExceptionList = &local_c;
  *(undefined ***)this = &PTR_FUN_004af5cc;
  local_4 = 0;
  FUN_00476970((undefined4 *)((int)this + 4));
  local_4 = CONCAT31(local_4._1_3_,1);
  *(undefined ***)this = &PTR_FUN_004b4a24;
  FUN_00476b00((undefined4 *)((int)this + 4),param_1);
  *(undefined4 *)((int)this + 0x10) = param_2;
  ExceptionList = local_c;
  return this;
}

