/* Tibere.exe 00463080 FUN_00463080 | reconstructed */

int * __thiscall FUN_00463080(void *this,int param_1)

{
  int *piVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  
  (**(code **)(*(int *)this + 8))();
  (**(code **)(*(int *)this + 0x10))(param_1);
  *(undefined4 *)((int)this + 4) = *(undefined4 *)(param_1 + 4);
  *(undefined4 *)((int)this + 8) = *(undefined4 *)(param_1 + 8);
  *(undefined4 *)((int)this + 0xc) = *(undefined4 *)(param_1 + 0xc);
  *(undefined4 *)((int)this + 0x10) = *(undefined4 *)(param_1 + 0x10);
  *(undefined4 *)((int)this + 0x18) = *(undefined4 *)(param_1 + 0x18);
  *(undefined4 *)((int)this + 0x1c) = *(undefined4 *)(param_1 + 0x1c);
  FUN_00476b20((void *)((int)this + 0x20),param_1 + 0x20);
  *(undefined4 *)((int)this + 0x2c) = *(undefined4 *)(param_1 + 0x2c);
  *(undefined1 *)((int)this + 0x30) = *(undefined1 *)(param_1 + 0x30);
  *(undefined1 *)((int)this + 0x31) = *(undefined1 *)(param_1 + 0x31);
  FUN_00463260((void *)((int)this + 0x34),*(int *)(param_1 + 0x38));
  iVar4 = 0;
  if (*(int *)((int)this + 0x38) < 1) {
    return this;
  }
  iVar3 = 0;
  do {
    piVar1 = (int *)(*(int *)((int)this + 0x40) + iVar3);
    iVar2 = *(int *)(param_1 + 0x40) + iVar3;
    (**(code **)(*piVar1 + 8))();
    (**(code **)(*piVar1 + 0x10))(iVar2);
    piVar1[1] = *(int *)(iVar2 + 4);
    FUN_00476b20(piVar1 + 2,iVar2 + 8);
    iVar4 = iVar4 + 1;
    iVar3 = iVar3 + 0x14;
  } while (iVar4 < *(int *)((int)this + 0x38));
  return this;
}

