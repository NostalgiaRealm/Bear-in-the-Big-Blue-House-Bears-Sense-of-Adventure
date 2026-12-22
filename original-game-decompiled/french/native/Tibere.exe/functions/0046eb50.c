/* Tibere.exe 0046eb50 FUN_0046eb50 | reconstructed */

undefined4 * __thiscall
FUN_0046eb50(void *this,undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
            undefined4 param_5,undefined4 param_6,undefined4 param_7,undefined4 param_8)

{
  void *local_c;
  code *pcStack_8;
  undefined4 local_4;
  
  pcStack_8 = FUN_004a8ab0;
  local_c = ExceptionList;
  local_4 = 1;
  ExceptionList = &local_c;
  FUN_00401e40(this);
  *(undefined4 *)((int)this + 8) = 0;
  *(undefined ***)this = &PTR_FUN_004af59c;
  *(undefined4 *)((int)this + 0xc) = 0;
  FUN_0041b830((undefined4 *)((int)this + 0x10));
  *(undefined4 *)((int)this + 0x10) = &PTR_FUN_004ab310;
  *(undefined4 *)((int)this + 0x14) = 0;
  *(undefined4 *)((int)this + 0x18) = 0;
  FUN_0046d9d0((undefined4 *)((int)this + 0x1c));
  *(undefined4 *)((int)this + 0x30) = 0;
  *(undefined ***)((int)this + 0x38) = &PTR_FUN_004ab310;
  *(undefined4 *)((int)this + 0x3c) = 0;
  *(undefined4 *)((int)this + 0x40) = 0;
  *(undefined ***)this = &PTR_FUN_004b3e1c;
  *(undefined4 *)((int)this + 0x14) = param_2;
  *(undefined4 *)((int)this + 0x18) = param_3;
  *(undefined4 *)((int)this + 0x3c) = param_5;
  *(undefined4 *)((int)this + 0x40) = param_6;
  *(undefined4 *)((int)this + 8) = param_7;
  *(undefined4 *)((int)this + 0xc) = param_8;
  ExceptionList = local_c;
  return this;
}

