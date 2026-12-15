/* BEAR.EXE 00475520 FUN_00475520 | reconstructed */

undefined4 __thiscall FUN_00475520(void *this,char *param_1)

{
  int iVar1;
  undefined4 uVar2;
  
  iVar1 = FUN_00475390(this,param_1,'\0');
  if (iVar1 < 0) {
    return 0;
  }
  uVar2 = FUN_0046d320((void *)(DAT_004cfa48 + 0x1944),
                       *(int *)(*(int *)((int)this + 0x7c) + 0x10 + iVar1 * 0x14));
  return uVar2;
}

