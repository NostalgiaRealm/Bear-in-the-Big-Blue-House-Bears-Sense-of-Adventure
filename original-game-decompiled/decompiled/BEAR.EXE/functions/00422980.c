/* BEAR.EXE 00422980 FUN_00422980 | reconstructed */

void __thiscall FUN_00422980(void *this,int param_1,int param_2)

{
  undefined4 uVar1;
  
  uVar1 = *(undefined4 *)((int)this + param_1 * 4 + 0xe4);
  *(undefined4 *)((int)this + param_1 * 4 + 0xe4) = *(undefined4 *)((int)this + param_2 * 4 + 0xe4);
  *(undefined4 *)((int)this + param_2 * 4 + 0xe4) = uVar1;
  return;
}

