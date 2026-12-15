/* AUTORUN.EXE 00403ad0 FUN_00403ad0 | reconstructed */

void * __thiscall FUN_00403ad0(void *this,char *param_1,char *param_2)

{
  void *local_c;
  code *pcStack_8;
  undefined4 local_4;
  
  local_4 = 0xffffffff;
  pcStack_8 = FUN_0040fb8e;
  local_c = ExceptionList;
  ExceptionList = &local_c;
  FUN_004070f0((undefined2 *)((int)this + 0x408));
  local_4 = 0;
  FUN_00403d70(this,param_1,param_2);
  ExceptionList = local_c;
  return this;
}

