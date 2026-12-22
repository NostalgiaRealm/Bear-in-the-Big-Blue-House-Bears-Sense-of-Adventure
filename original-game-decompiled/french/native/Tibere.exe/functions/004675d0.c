/* Tibere.exe 004675d0 FUN_004675d0 | reconstructed */

undefined4 __thiscall FUN_004675d0(void *this,int param_1)

{
  undefined4 uVar1;
  
  *(undefined1 *)((int)this + 0x71) = 1;
  *(undefined4 *)((int)this + 0x78) = *(undefined4 *)(param_1 + 4);
  *(undefined4 *)((int)this + 0x7c) = *(undefined4 *)(param_1 + 8);
  uVar1 = (**(code **)(*(int *)this + 0xa8))();
  return CONCAT31((int3)((uint)uVar1 >> 8),1);
}

