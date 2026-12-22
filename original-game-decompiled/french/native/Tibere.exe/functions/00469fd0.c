/* Tibere.exe 00469fd0 FUN_00469fd0 | reconstructed */

undefined4 __thiscall FUN_00469fd0(void *this,uint param_1)

{
  int iVar1;
  
  iVar1 = *(int *)((int)this + (param_1 >> 8) * 4 + 8);
  if (iVar1 != 0) {
    return *(undefined4 *)(iVar1 + (param_1 & 0xff) * 4);
  }
  return 0;
}

