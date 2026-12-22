/* Tibere.exe 00476a20 FUN_00476a20 | reconstructed */

undefined4 * __thiscall FUN_00476a20(void *this,int param_1)

{
  void *local_c;
  code *pcStack_8;
  undefined4 local_4;
  
  pcStack_8 = FUN_004a9478;
  local_c = ExceptionList;
  ExceptionList = &local_c;
  *(undefined ***)this = &PTR_FUN_004b4efc;
  *(undefined2 *)((int)this + 8) = 0;
  *(undefined4 *)((int)this + 4) = 0;
  local_4 = 0;
  if (*(char **)(param_1 + 4) != (char *)0x0) {
    FUN_004766c0(this,*(char **)(param_1 + 4));
  }
  ExceptionList = local_c;
  return this;
}

