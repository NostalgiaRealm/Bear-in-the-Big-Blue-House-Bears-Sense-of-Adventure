/* AUTORUN.EXE 0040e878 FUN_0040e878 | reconstructed */

undefined4 __thiscall FUN_0040e878(void *this,uint param_1)

{
  int iVar1;
  
  iVar1 = FUN_0040effd(this);
  if ((iVar1 != -1) && (iVar1 = FUN_0040e9ef((int)this), iVar1 != -1)) {
    if (*(int *)((int)this + 8) == 0) {
      *(undefined4 *)((int)this + 0x18) = *(undefined4 *)((int)this + 0x10);
      *(undefined4 *)((int)this + 0x1c) = *(undefined4 *)((int)this + 0x10);
      *(undefined4 *)((int)this + 0x20) = *(undefined4 *)((int)this + 0x14);
    }
    if (param_1 != 0xffffffff) {
      if ((*(int *)((int)this + 8) == 0) &&
         (*(uint *)((int)this + 0x1c) < *(uint *)((int)this + 0x20))) {
        FUN_0040e8e9(this,param_1);
      }
      else {
        iVar1 = FUN_0040be8f(*(DWORD *)((int)this + 0x30),(char *)&param_1,1);
        if (iVar1 != 1) {
          return 0xffffffff;
        }
      }
    }
    return 1;
  }
  return 0xffffffff;
}

