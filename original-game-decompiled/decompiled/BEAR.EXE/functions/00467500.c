/* BEAR.EXE 00467500 FUN_00467500 | reconstructed */

void __thiscall FUN_00467500(void *this,int param_1)

{
  int iVar1;
  code *pcVar2;
  
  iVar1 = *(int *)this;
  (**(code **)(iVar1 + 0xa4))();
  (**(code **)(iVar1 + 0x68))();
  pcVar2 = *(code **)(iVar1 + 0xa8);
  (*pcVar2)();
  *(undefined4 *)((int)this + 0x38) = *(undefined4 *)(param_1 + 4);
  *(undefined4 *)((int)this + 0x3c) = *(undefined4 *)(param_1 + 8);
  (*pcVar2)();
  return;
}

