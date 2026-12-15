/* BEAR.EXE 00488fb2 FUN_00488fb2 | reconstructed */

void __thiscall FUN_00488fb2(void *this,undefined4 *param_1)

{
  uint uVar1;
  
  *(undefined4 *)((int)this + 4) = 0;
  *(undefined4 *)((int)this + 8) = 0;
  uVar1 = (int)this + 4;
  *(undefined4 *)this = *param_1;
  *(uint *)uVar1 = uVar1;
  *(uint *)((int)this + 8) = ~uVar1;
  return;
}

