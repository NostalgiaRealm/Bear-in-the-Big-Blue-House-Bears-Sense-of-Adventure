/* AUTORUN.EXE 0040eac7 FUN_0040eac7 | reconstructed */

void * __thiscall FUN_0040eac7(void *this,int param_1,int param_2)

{
  if ((*(int *)((int)this + 0x30) == -1) || (*(int *)((int)this + 0x14) == 0)) {
    if ((param_1 == 0) || (param_2 < 1)) {
      *(undefined4 *)((int)this + 8) = 1;
    }
    else {
      FUN_0040f048(this,param_1,param_2 + param_1,0);
    }
  }
  else {
    this = (void *)0x0;
  }
  return this;
}

