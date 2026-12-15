/* BEAR.EXE 0046c760 FUN_0046c760 | reconstructed */

void __thiscall FUN_0046c760(void *this,uint param_1,int param_2,int param_3)

{
  int iVar1;
  uint uVar2;
  int iVar3;
  uint uVar4;
  
  uVar4 = (int)param_1 >> 0x1f;
  uVar2 = (param_1 ^ uVar4) - uVar4 & 3 ^ uVar4;
  iVar3 = uVar2 - uVar4;
  if (((uVar2 != uVar4) && (param_3 != 0)) && (param_2 != 0)) {
    iVar1 = *(int *)((int)this + 4);
    if (iVar3 == 2) {
      *(int *)((int)this + 4) = param_2 - iVar1;
      *(int *)((int)this + 8) = param_3 - *(int *)((int)this + 8);
      return;
    }
    if (iVar3 == 1) {
      *(undefined4 *)((int)this + 4) = *(undefined4 *)((int)this + 8);
      *(int *)((int)this + 8) = param_2 - iVar1;
    }
    if (iVar3 == 3) {
      iVar3 = *(int *)((int)this + 8);
      *(int *)((int)this + 8) = iVar1;
      *(int *)((int)this + 4) = param_3 - iVar3;
    }
  }
  return;
}

