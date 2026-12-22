/* Tibere.exe 00426150 FUN_00426150 | reconstructed */

void __thiscall FUN_00426150(void *this,int param_1,undefined4 param_2)

{
  int *piVar1;
  
  piVar1 = (int *)((int)this + 200);
  (**(code **)(*(int *)((int)this + 200) + 0xe8))();
  (**(code **)(*piVar1 + 8))();
  (**(code **)(*piVar1 + 0xf0))
            (param_1 * 1000,param_1 * 1000 >> 0x1f,*(undefined4 *)((int)this + 4),param_2);
  (**(code **)(*piVar1 + 0xe4))();
  return;
}

