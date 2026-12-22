/* Tibere.exe 004a0a5f FUN_004a0a5f | reconstructed */

uint __thiscall FUN_004a0a5f(void *this,uint param_1,uint param_2)

{
  uint uVar1;
  undefined2 in_FPUControlWord;
  undefined4 local_8;
  
  local_8 = CONCAT22((short)((uint)this >> 0x10),in_FPUControlWord);
  uVar1 = FUN_004a0aaa(local_8);
  uVar1 = uVar1 & ~param_2 | param_1 & param_2;
  FUN_004a0b3c(uVar1);
  return uVar1;
}

