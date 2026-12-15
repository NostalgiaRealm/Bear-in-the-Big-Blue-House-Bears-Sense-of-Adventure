/* BEAR.EXE 00461d70 FUN_00461d70 | reconstructed */

void __thiscall FUN_00461d70(void *this,int param_1,int param_2)

{
  int iVar1;
  undefined4 unaff_retaddr;
  
  iVar1 = *(int *)this;
  (**(code **)(iVar1 + 0x110))();
  (**(code **)(iVar1 + 0x168))(0);
  *(int *)((int)this + 200) = param_2;
  *(int *)((int)this + 0xbc) = param_1;
  (**(code **)(iVar1 + 0x15c))(unaff_retaddr);
  return;
}

