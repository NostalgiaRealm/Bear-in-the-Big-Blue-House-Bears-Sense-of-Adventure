/* BEAR.EXE 004676f0 FUN_004676f0 | reconstructed */

undefined4 __thiscall
FUN_004676f0(void *this,undefined4 param_1,int param_2,int param_3,int param_4,int param_5)

{
  bool bVar1;
  
  if ((param_2 < *(int *)((int)this + 0xc) + *(int *)((int)this + 4)) &&
     (*(int *)((int)this + 4) < param_2 + param_4)) {
    bVar1 = true;
  }
  else {
    bVar1 = false;
  }
  if (bVar1) {
    if ((param_3 < *(int *)((int)this + 0x10) + *(int *)((int)this + 8)) &&
       (*(int *)((int)this + 8) < param_3 + param_5)) {
      bVar1 = true;
    }
    else {
      bVar1 = false;
    }
    if (bVar1) {
      return 1;
    }
  }
  return 0;
}

