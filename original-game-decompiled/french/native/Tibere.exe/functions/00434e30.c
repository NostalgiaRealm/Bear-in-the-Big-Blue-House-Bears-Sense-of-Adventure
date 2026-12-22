/* Tibere.exe 00434e30 FUN_00434e30 | reconstructed */

void __thiscall FUN_00434e30(void *this,int param_1,undefined4 param_2,undefined4 param_3)

{
  int *piVar1;
  
  piVar1 = (int *)((int)this + 0xc0);
  (**(code **)(*(int *)((int)this + 0xc0) + 0xe8))();
  (**(code **)(*piVar1 + 8))();
  (**(code **)(*piVar1 + 0xf0))(param_1 * 1000,param_1 * 1000 >> 0x1f,param_2,param_3);
  (**(code **)(*piVar1 + 0xe4))();
  return;
}

