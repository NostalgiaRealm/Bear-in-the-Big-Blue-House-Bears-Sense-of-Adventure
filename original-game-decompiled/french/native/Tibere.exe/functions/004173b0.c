/* Tibere.exe 004173b0 FUN_004173b0 | reconstructed */

void __thiscall FUN_004173b0(void *this,int param_1,undefined4 param_2,undefined4 param_3)

{
  int *piVar1;
  
  piVar1 = (int *)((int)this + 0xe0);
  (**(code **)(*(int *)((int)this + 0xe0) + 0xe8))();
  (**(code **)(*piVar1 + 8))();
  (**(code **)(*piVar1 + 0xf0))(param_1,param_1 >> 0x1f,param_2,param_3);
  (**(code **)(*piVar1 + 0xe4))();
  return;
}

