/* BEAR.EXE 004991ef FUN_004991ef | reconstructed */

int * __thiscall FUN_004991ef(void *this,int param_1)

{
  int iVar1;
  int *piVar2;
  
  piVar2 = *(int **)((int)this + 0x3058);
  if ((int)piVar2 < 1) {
    iVar1 = *(int *)((int)this + 0x3068);
    *(int *)((int)this + 0x3068) = iVar1 + 1;
    piVar2 = (int *)((int)this + iVar1 * 0x18 + 8);
  }
  FUN_0048ac9f((void *)((int)this + 0x305c),piVar2,param_1,(int *)0x0);
  piVar2[4] = 0;
  piVar2[5] = 0;
  return piVar2;
}

