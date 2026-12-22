/* Tibere.exe 0040e290 FUN_0040e290 | reconstructed */

void __thiscall FUN_0040e290(void *this,int param_1,undefined4 param_2,undefined4 param_3)

{
  int *piVar1;
  
  if (*(int *)((int)this + 0x138) < 3) {
    piVar1 = (int *)((int)this + 200);
    (**(code **)(*(int *)((int)this + 200) + 0xe8))();
    (**(code **)(*piVar1 + 8))();
    *(int *)((int)this + 0x138) = *(int *)((int)this + 0x138) + 1;
    (**(code **)(*piVar1 + 0xf0))(param_1,param_1 >> 0x1f,param_2,param_3);
    (**(code **)(*piVar1 + 0xe4))();
  }
  return;
}

