/* BEAR.EXE 00468500 FUN_00468500 | reconstructed */

uint __thiscall FUN_00468500(void *this,undefined4 param_1)

{
  uint in_EAX;
  uint uVar1;
  
  uVar1 = in_EAX & 0xffffff00;
  if (*(int *)((int)this + 0x1c) == 0) {
    uVar1 = (**(code **)(*(int *)this + 0xe0))(param_1);
  }
  return uVar1;
}

