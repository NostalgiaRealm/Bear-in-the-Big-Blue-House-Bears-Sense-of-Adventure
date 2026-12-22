/* Tibere.exe 00471a60 FUN_00471a60 | reconstructed */

undefined4 __thiscall FUN_00471a60(void *this,char *param_1)

{
  int iVar1;
  undefined4 uVar2;
  
  iVar1 = FUN_00471880(this,param_1,'\0');
  if (iVar1 < 0) {
    return 0;
  }
  uVar2 = FUN_0046a000((void *)(DAT_004caacc + 0x1944),
                       *(int *)(*(int *)((int)this + 0x7c) + 0x10 + iVar1 * 0x14));
  return uVar2;
}

