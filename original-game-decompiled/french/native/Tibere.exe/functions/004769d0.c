/* Tibere.exe 004769d0 FUN_004769d0 | reconstructed */

undefined4 * __thiscall FUN_004769d0(void *this,char *param_1)

{
  void *local_c;
  code *pcStack_8;
  undefined4 local_4;
  
  pcStack_8 = FUN_004a9458;
  local_c = ExceptionList;
  ExceptionList = &local_c;
  *(undefined ***)this = &PTR_FUN_004b4efc;
  local_4 = 0;
  *(undefined2 *)((int)this + 8) = 0;
  *(undefined4 *)((int)this + 4) = 0;
  FUN_004766c0(this,param_1);
  ExceptionList = local_c;
  return this;
}

