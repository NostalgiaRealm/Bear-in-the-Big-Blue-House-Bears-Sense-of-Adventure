/* BEAR.EXE 00428880 FUN_00428880 | reconstructed */

void __thiscall FUN_00428880(void *this,int param_1,undefined4 param_2)

{
  int iVar1;
  
  iVar1 = *(int *)((int)this + 0x120);
  (**(code **)(iVar1 + 0xe8))();
  (**(code **)(iVar1 + 8))();
  (**(code **)(iVar1 + 0xf0))
            (param_1 * 1000,param_1 * 1000 >> 0x1f,*(undefined4 *)((int)this + 4),param_2);
  (**(code **)(iVar1 + 0xe4))();
  return;
}

