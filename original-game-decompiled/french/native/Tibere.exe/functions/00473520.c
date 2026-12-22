/* Tibere.exe 00473520 FUN_00473520 | reconstructed */

undefined4 * __thiscall
FUN_00473520(void *this,undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  void *local_c;
  code *pcStack_8;
  undefined4 local_4;
  
  pcStack_8 = FUN_004a90c9;
  local_c = ExceptionList;
  ExceptionList = &local_c;
  *(undefined ***)this = &PTR_FUN_004af5cc;
  *(undefined ***)((int)this + 0x14) = &PTR_FUN_004ab310;
  *(undefined4 *)((int)this + 0x18) = 0;
  *(undefined4 *)((int)this + 0x1c) = 0;
  local_4._0_1_ = 3;
  local_4._1_3_ = 0;
  FUN_00476970((undefined4 *)((int)this + 0x20));
  *(undefined4 *)((int)this + 0x3c) = 0;
  *(undefined4 *)((int)this + 0x38) = 0;
  *(undefined4 *)((int)this + 0x40) = 0;
  *(undefined ***)((int)this + 0x34) = &PTR_FUN_004b37ec;
  *(undefined4 *)((int)this + 4) = param_1;
  *(undefined ***)this = &PTR_FUN_004b37c0;
  *(undefined4 *)((int)this + 0x18) = param_3;
  local_4 = CONCAT31(local_4._1_3_,5);
  *(undefined4 *)((int)this + 0x1c) = param_4;
  FUN_00476b20((undefined4 *)((int)this + 0x20),(int)&stack0x00000014);
  *(undefined4 *)((int)this + 0x10) = 0;
  *(undefined4 *)((int)this + 0xc) = 0;
  *(undefined4 *)((int)this + 8) = 0;
  *(undefined4 *)((int)this + 0x2c) = 0;
  *(undefined1 *)((int)this + 0x30) = 0;
  *(undefined1 *)((int)this + 0x31) = 0;
  local_4 = 0xffffffff;
  FUN_00476a80((undefined4 *)&stack0x00000014);
  ExceptionList = local_c;
  return this;
}

