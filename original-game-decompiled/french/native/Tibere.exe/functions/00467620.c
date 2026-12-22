/* Tibere.exe 00467620 FUN_00467620 | reconstructed */

undefined4 __thiscall FUN_00467620(void *this,void *param_1)

{
  undefined4 uVar1;
  undefined4 local_18 [3];
  void *local_c;
  code *pcStack_8;
  undefined4 local_4;
  
  local_4 = 0xffffffff;
  pcStack_8 = FUN_004a8278;
  local_c = ExceptionList;
  ExceptionList = &local_c;
  FUN_0040aa90(param_1,local_18,(int)this + 0x74);
  local_4 = 0;
  uVar1 = FUN_004644e0(this);
  ExceptionList = local_c;
  return CONCAT31((int3)((uint)uVar1 >> 8),1);
}

