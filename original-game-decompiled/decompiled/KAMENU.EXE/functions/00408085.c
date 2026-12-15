/* KAMENU.EXE 00408085 FUN_00408085 | reconstructed */

uint __thiscall FUN_00408085(void *this,uint param_1,uint param_2)

{
  uint uVar1;
  undefined2 in_FPUControlWord;
  undefined4 local_8;
  
  local_8 = CONCAT22((short)((uint)this >> 0x10),in_FPUControlWord);
  uVar1 = FUN_004080d0(local_8);
  uVar1 = uVar1 & ~param_2 | param_1 & param_2;
  FUN_00408162(uVar1);
  return uVar1;
}

