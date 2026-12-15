/* BEAR.EXE 00422a40 FUN_00422a40 | reconstructed */

void __thiscall FUN_00422a40(void *this,int param_1,undefined4 param_2,undefined4 param_3)

{
  int iVar1;
  
  iVar1 = *(int *)((int)this + 0x118);
  (**(code **)(iVar1 + 0xe8))();
  (**(code **)(iVar1 + 8))();
  (**(code **)(iVar1 + 0xf0))(param_1 * 1000,param_1 * 1000 >> 0x1f,param_2,param_3);
  (**(code **)(iVar1 + 0xe4))();
  return;
}

