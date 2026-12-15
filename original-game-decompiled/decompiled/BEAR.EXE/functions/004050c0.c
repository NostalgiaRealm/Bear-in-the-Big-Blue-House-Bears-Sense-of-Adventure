/* BEAR.EXE 004050c0 FUN_004050c0 | reconstructed */

void __thiscall FUN_004050c0(void *this,int param_1,int param_2)

{
  code *pcVar1;
  undefined4 *puVar2;
  int iVar3;
  int iVar4;
  
  iVar3 = *(int *)((int)this + 0x94);
  *(int *)((int)this + 0xac) = param_2;
  *(int *)((int)this + 0xa8) = param_1;
  FUN_00405130(this);
  FUN_00404fe0((int)this);
  if (-1 < iVar3 + -1) {
    iVar4 = 0;
    pcVar1 = *(code **)(*(int *)this + 0xf0);
    do {
      puVar2 = (undefined4 *)(*(int *)((int)this + 0x9c) + iVar4);
      (*pcVar1)(*puVar2,puVar2[1],*(undefined4 *)((int)this + 4),puVar2[2]);
      iVar4 = iVar4 + 0x10;
      iVar3 = iVar3 + -1;
    } while (iVar3 != 0);
  }
  (**(code **)(*(int *)this + 0xe4))();
  return;
}

