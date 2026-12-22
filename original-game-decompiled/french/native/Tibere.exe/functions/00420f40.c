/* Tibere.exe 00420f40 FUN_00420f40 | reconstructed */

void __thiscall FUN_00420f40(void *this,int param_1,undefined4 param_2,undefined4 param_3)

{
  int *piVar1;
  
  piVar1 = (int *)((int)this + 0x118);
  (**(code **)(*(int *)((int)this + 0x118) + 0xe8))();
  (**(code **)(*piVar1 + 8))();
  (**(code **)(*piVar1 + 0xf0))(param_1 * 1000,param_1 * 1000 >> 0x1f,param_2,param_3);
  (**(code **)(*piVar1 + 0xe4))();
  return;
}

