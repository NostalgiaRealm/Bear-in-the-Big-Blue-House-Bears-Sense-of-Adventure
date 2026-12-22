/* Tibere.exe 004694d0 FUN_004694d0 | reconstructed */

void __thiscall FUN_004694d0(void *this,uint param_1,int param_2,int param_3)

{
  int iVar1;
  int iVar2;
  uint uVar3;
  
  uVar3 = param_1 & 0x80000003;
  if ((int)uVar3 < 0) {
    uVar3 = (uVar3 - 1 | 0xfffffffc) + 1;
  }
  if (((uVar3 != 0) && (param_3 != 0)) && (param_2 != 0)) {
    if (uVar3 == 2) {
      *(int *)((int)this + 4) = param_2 - *(int *)((int)this + 4);
      *(int *)((int)this + 8) = param_3 - *(int *)((int)this + 8);
      return;
    }
    iVar1 = *(int *)((int)this + 4);
    if (uVar3 == 1) {
      *(undefined4 *)((int)this + 4) = *(undefined4 *)((int)this + 8);
      *(int *)((int)this + 8) = param_2 - iVar1;
      return;
    }
    if (uVar3 == 3) {
      iVar2 = *(int *)((int)this + 8);
      *(int *)((int)this + 8) = iVar1;
      *(int *)((int)this + 4) = param_3 - iVar2;
    }
  }
  return;
}

