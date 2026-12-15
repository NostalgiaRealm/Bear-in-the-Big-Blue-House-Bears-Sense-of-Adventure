/* BEAR.EXE 00465700 FUN_00465700 | reconstructed */

int * __thiscall FUN_00465700(void *this,int param_1)

{
  int iVar1;
  
  iVar1 = *(int *)this;
  (**(code **)(iVar1 + 8))();
  (**(code **)(iVar1 + 0x10))(param_1);
  *(undefined4 *)((int)this + 4) = *(undefined4 *)(param_1 + 4);
  FUN_0047a310((void *)((int)this + 8),param_1 + 8);
  return this;
}

