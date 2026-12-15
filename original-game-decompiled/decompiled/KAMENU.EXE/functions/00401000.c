/* KAMENU.EXE 00401000 FUN_00401000 | reconstructed */

void * __thiscall FUN_00401000(void *this,byte *param_1,byte *param_2)

{
  void *local_c;
  code *pcStack_8;
  undefined4 local_4;
  
  local_4 = 0xffffffff;
  pcStack_8 = FUN_0040aaee;
  local_c = ExceptionList;
  ExceptionList = &local_c;
  FUN_00403b90((undefined2 *)((int)this + 0x408));
  local_4 = 0;
  FUN_00401300(this,param_1,param_2);
  ExceptionList = local_c;
  return this;
}

