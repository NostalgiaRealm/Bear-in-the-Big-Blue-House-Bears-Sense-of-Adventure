/* Tibere.exe 004049f0 FUN_004049f0 | reconstructed */

void __thiscall FUN_004049f0(void *this,int param_1,int param_2)

{
  undefined4 *puVar1;
  int iVar2;
  int iVar3;
  
  iVar2 = *(int *)((int)this + 0x94);
  *(int *)((int)this + 0xac) = param_2;
  *(int *)((int)this + 0xa8) = param_1;
  FUN_00404a60(this);
  FUN_00404910((int)this);
  if (-1 < iVar2 + -1) {
    iVar3 = 0;
    do {
      puVar1 = (undefined4 *)(iVar3 + *(int *)((int)this + 0x9c));
      (**(code **)(*(int *)this + 0xf0))
                (*puVar1,puVar1[1],*(undefined4 *)((int)this + 4),
                 *(undefined4 *)(iVar3 + 8 + *(int *)((int)this + 0x9c)));
      iVar3 = iVar3 + 0x10;
      iVar2 = iVar2 + -1;
    } while (iVar2 != 0);
  }
  (**(code **)(*(int *)this + 0xe4))();
  return;
}

