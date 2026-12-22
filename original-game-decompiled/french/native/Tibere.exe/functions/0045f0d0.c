/* Tibere.exe 0045f0d0 FUN_0045f0d0 | reconstructed */

undefined4 __thiscall FUN_0045f0d0(void *this,char *param_1)

{
  int iVar1;
  
  iVar1 = FUN_0045eba0(this,param_1,'\0');
  if (-1 < iVar1) {
    return *(undefined4 *)(*(int *)((int)this + 0xb0) + 4 + iVar1 * 0x44);
  }
  return 0;
}

