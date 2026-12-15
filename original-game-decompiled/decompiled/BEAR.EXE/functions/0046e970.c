/* BEAR.EXE 0046e970 FUN_0046e970 | reconstructed */

void __thiscall FUN_0046e970(void *this,int *param_1)

{
  int iVar1;
  
  if ((int *)*param_1 != (int *)0x0) {
    iVar1 = (**(code **)(*(int *)*param_1 + 0x10))();
    *(void **)(iVar1 + 4) = this;
    return;
  }
  *param_1 = (int)this;
  return;
}

