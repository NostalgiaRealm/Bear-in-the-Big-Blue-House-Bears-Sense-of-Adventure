/* BEAR.EXE 00409d50 FUN_00409d50 | reconstructed */

undefined4 __thiscall FUN_00409d50(void *this,int param_1,int param_2)

{
  int iVar1;
  
  if ((-1 < *(int *)((int)this + param_1 * 4 + 0xe8)) &&
     (-1 < *(int *)((int)this + param_2 * 4 + 0xe8))) {
    iVar1 = FUN_00409a80();
    if (((iVar1 == 1) &&
        (*(int *)((int)this + param_1 * 4 + 0xe8) == *(int *)((int)this + param_2 * 4 + 0xe8))) ||
       (*(int *)((int)this + param_1 * 4 + 0x108) == *(int *)((int)this + param_2 * 4 + 0x108))) {
      return 1;
    }
  }
  return 0;
}

