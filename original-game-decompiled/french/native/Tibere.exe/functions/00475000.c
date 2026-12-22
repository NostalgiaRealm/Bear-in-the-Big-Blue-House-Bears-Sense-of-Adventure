/* Tibere.exe 00475000 FUN_00475000 | reconstructed */

int * __thiscall FUN_00475000(void *this,int param_1)

{
  (**(code **)(*(int *)this + 8))();
  (**(code **)(*(int *)this + 0x10))(param_1);
  FUN_00476b20((void *)((int)this + 4),param_1 + 4);
  *(undefined4 *)((int)this + 0x10) = *(undefined4 *)(param_1 + 0x10);
  return this;
}

