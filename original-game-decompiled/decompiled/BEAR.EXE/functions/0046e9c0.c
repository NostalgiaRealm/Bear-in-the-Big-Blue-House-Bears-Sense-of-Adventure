/* BEAR.EXE 0046e9c0 FUN_0046e9c0 | reconstructed */

void __thiscall FUN_0046e9c0(void *this,int *param_1)

{
  int iVar1;
  
  if (*param_1 != 0) {
    iVar1 = (**(code **)(*(int *)this + 0x10))();
    *(int *)(iVar1 + 4) = *param_1;
  }
  *param_1 = (int)this;
  return;
}

