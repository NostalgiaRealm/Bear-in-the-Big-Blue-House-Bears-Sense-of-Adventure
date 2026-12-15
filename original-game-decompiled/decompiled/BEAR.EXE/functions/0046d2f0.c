/* BEAR.EXE 0046d2f0 FUN_0046d2f0 | reconstructed */

undefined4 __thiscall FUN_0046d2f0(void *this,uint param_1)

{
  int iVar1;
  
  iVar1 = *(int *)((int)this + (param_1 >> 8) * 4 + 8);
  if (iVar1 != 0) {
    return *(undefined4 *)(iVar1 + (param_1 & 0xff) * 4);
  }
  return 0;
}

