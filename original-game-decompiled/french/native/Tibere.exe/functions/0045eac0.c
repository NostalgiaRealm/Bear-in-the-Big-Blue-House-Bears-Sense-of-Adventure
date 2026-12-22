/* Tibere.exe 0045eac0 FUN_0045eac0 | reconstructed */

void __thiscall FUN_0045eac0(void *this,int param_1,int param_2)

{
  undefined4 unaff_retaddr;
  
  (**(code **)(*(int *)this + 0x110))();
  (**(code **)(*(int *)this + 0x168))(0);
  *(int *)((int)this + 0xbc) = param_1;
  *(int *)((int)this + 200) = param_2;
  (**(code **)(*(int *)this + 0x15c))(unaff_retaddr);
  return;
}

