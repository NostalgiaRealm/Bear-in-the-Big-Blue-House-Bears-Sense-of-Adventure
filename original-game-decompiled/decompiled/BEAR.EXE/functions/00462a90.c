/* BEAR.EXE 00462a90 FUN_00462a90 | reconstructed */

undefined4 __thiscall FUN_00462a90(void *this,char *param_1)

{
  int iVar1;
  
  iVar1 = FUN_00461e50(this,param_1,'\0');
  if (-1 < iVar1) {
    return *(undefined4 *)(*(int *)((int)this + 0xb0) + 4 + iVar1 * 0x44);
  }
  return 0;
}

