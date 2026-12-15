/* BEAR.EXE 00475bb0 FUN_00475bb0 | reconstructed */

int * __thiscall FUN_00475bb0(void *this,int param_1)

{
  int iVar1;
  
  iVar1 = *(int *)this;
  (**(code **)(iVar1 + 8))();
  (**(code **)(iVar1 + 0x10))(param_1);
  FUN_0047a310((void *)((int)this + 4),param_1 + 4);
  *(undefined4 *)((int)this + 0x10) = *(undefined4 *)(param_1 + 0x10);
  return this;
}

