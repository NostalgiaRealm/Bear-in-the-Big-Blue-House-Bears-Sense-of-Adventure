/* Tibere.exe 00471010 FUN_00471010 | reconstructed */

undefined4 * __thiscall FUN_00471010(void *this,int param_1)

{
  void *local_c;
  code *pcStack_8;
  undefined4 local_4;
  
  pcStack_8 = FUN_004a8c98;
  local_c = ExceptionList;
  ExceptionList = &local_c;
  *(undefined ***)this = &PTR_FUN_004ab4e0;
  local_4 = 0;
  FUN_00476a20((void *)((int)this + 4),param_1 + 4);
  *(undefined4 *)((int)this + 0x10) = *(undefined4 *)(param_1 + 0x10);
  *(undefined4 *)((int)this + 0x14) = *(undefined4 *)(param_1 + 0x14);
  *(undefined ***)this = &PTR_FUN_004b4a50;
  ExceptionList = local_c;
  return this;
}

