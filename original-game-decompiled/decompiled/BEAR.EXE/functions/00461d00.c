/* BEAR.EXE 00461d00 FUN_00461d00 | reconstructed */

void __thiscall FUN_00461d00(void *this,int param_1,undefined4 param_2)

{
  int iVar1;
  undefined4 unaff_retaddr;
  
  iVar1 = *(int *)this;
  (**(code **)(iVar1 + 0x110))();
  (**(code **)(iVar1 + 0x168))(0);
  *(int *)((int)this + 200) = param_1;
  *(undefined4 *)((int)this + 0xbc) = unaff_retaddr;
  (**(code **)(iVar1 + 0x108))(param_2);
  return;
}

