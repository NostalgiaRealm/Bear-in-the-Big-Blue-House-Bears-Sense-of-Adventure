/* Tibere.exe 00463000 FUN_00463000 | reconstructed */

int * __thiscall FUN_00463000(void *this,int param_1)

{
  (**(code **)(*(int *)this + 8))();
  (**(code **)(*(int *)this + 0x10))(param_1);
  *(undefined4 *)((int)this + 4) = *(undefined4 *)(param_1 + 4);
  FUN_00476b20((void *)((int)this + 8),param_1 + 8);
  return this;
}

