/* BEAR.EXE 00403020 FUN_00403020 | reconstructed */

void __thiscall FUN_00403020(void *this,int param_1,int param_2)

{
  undefined4 uVar1;
  
  uVar1 = *(undefined4 *)((int)this + param_1 * 4 + 0xb8);
  *(undefined4 *)((int)this + param_1 * 4 + 0xb8) = *(undefined4 *)((int)this + param_2 * 4 + 0xb8);
  *(undefined4 *)((int)this + param_2 * 4 + 0xb8) = uVar1;
  return;
}

