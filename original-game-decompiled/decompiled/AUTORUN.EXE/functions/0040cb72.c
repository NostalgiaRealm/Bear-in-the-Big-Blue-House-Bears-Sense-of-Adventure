/* AUTORUN.EXE 0040cb72 FUN_0040cb72 | reconstructed */

uint __thiscall FUN_0040cb72(void *this,uint param_1,uint param_2)

{
  uint uVar1;
  undefined2 in_FPUControlWord;
  undefined4 local_8;
  
  local_8 = CONCAT22((short)((uint)this >> 0x10),in_FPUControlWord);
  uVar1 = FUN_0040cbbd(local_8);
  uVar1 = uVar1 & ~param_2 | param_1 & param_2;
  FUN_0040cc4f(uVar1);
  return uVar1;
}

