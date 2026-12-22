/* Tibere.exe 0045ea40 FUN_0045ea40 | reconstructed */

void __thiscall FUN_0045ea40(void *this,int param_1,undefined4 param_2)

{
  undefined4 unaff_retaddr;
  
  (**(code **)(*(int *)this + 0x110))();
  (**(code **)(*(int *)this + 0x168))(0);
  *(undefined4 *)((int)this + 0xbc) = unaff_retaddr;
  *(int *)((int)this + 200) = param_1;
  (**(code **)(*(int *)this + 0x108))(param_2);
  return;
}

