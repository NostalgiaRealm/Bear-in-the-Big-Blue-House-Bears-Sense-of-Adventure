/* BEAR.EXE 00427fc0 FUN_00427fc0 | reconstructed */

void __thiscall FUN_00427fc0(void *this,int param_1,undefined4 param_2)

{
  int iVar1;
  
  iVar1 = *(int *)((int)this + 200);
  (**(code **)(iVar1 + 0xe8))();
  (**(code **)(iVar1 + 8))();
  (**(code **)(iVar1 + 0xf0))
            (param_1 * 1000,param_1 * 1000 >> 0x1f,*(undefined4 *)((int)this + 4),param_2);
  (**(code **)(iVar1 + 0xe4))();
  return;
}

