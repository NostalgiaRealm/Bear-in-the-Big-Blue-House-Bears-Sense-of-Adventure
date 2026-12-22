/* Tibere.exe 004094c0 FUN_004094c0 | reconstructed */

undefined4 __thiscall FUN_004094c0(void *this,int param_1,int param_2)

{
  int iVar1;
  
  if ((-1 < *(int *)((int)this + param_1 * 4 + 0xe8)) &&
     (-1 < *(int *)((int)this + param_2 * 4 + 0xe8))) {
    iVar1 = FUN_00409200();
    if (((iVar1 == 1) &&
        (*(int *)((int)this + param_1 * 4 + 0xe8) == *(int *)((int)this + param_2 * 4 + 0xe8))) ||
       (*(int *)((int)this + param_1 * 4 + 0x108) == *(int *)((int)this + param_2 * 4 + 0x108))) {
      return 1;
    }
  }
  return 0;
}

