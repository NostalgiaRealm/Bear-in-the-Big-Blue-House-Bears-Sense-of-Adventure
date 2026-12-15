/* BEAR.EXE 00462410 FUN_00462410 | reconstructed */

int * __thiscall FUN_00462410(void *this,int param_1)

{
  int iVar1;
  int iVar2;
  int *piVar3;
  int iVar4;
  int iVar5;
  int *piStack_8;
  
  iVar5 = *(int *)this;
  (**(code **)(iVar5 + 8))();
  (**(code **)(iVar5 + 0x10))(param_1);
  *(undefined4 *)((int)this + 4) = *(undefined4 *)(param_1 + 4);
  *(undefined4 *)((int)this + 8) = *(undefined4 *)(param_1 + 8);
  *(undefined4 *)((int)this + 0xc) = *(undefined4 *)(param_1 + 0xc);
  *(undefined4 *)((int)this + 0x10) = *(undefined4 *)(param_1 + 0x10);
  *(undefined4 *)((int)this + 0x18) = *(undefined4 *)(param_1 + 0x18);
  *(undefined4 *)((int)this + 0x1c) = *(undefined4 *)(param_1 + 0x1c);
  FUN_0047a310((void *)((int)this + 0x20),param_1 + 0x20);
  *(undefined4 *)((int)this + 0x2c) = *(undefined4 *)(param_1 + 0x2c);
  *(undefined1 *)((int)this + 0x30) = *(undefined1 *)(param_1 + 0x30);
  *(undefined1 *)((int)this + 0x31) = *(undefined1 *)(param_1 + 0x31);
  FUN_00460e00((void *)((int)this + 0x34),*(int *)(param_1 + 0x38));
  iVar2 = 0;
  iVar5 = 0;
  piVar3 = this;
  if (0 < *(int *)((int)this + 0x38)) {
    do {
      iVar4 = iVar2 + *(int *)(param_1 + 0x40);
      piVar3 = (int *)(iVar2 + *(int *)((int)this + 0x40));
      iVar1 = *piVar3;
      (**(code **)(iVar1 + 8))();
      (**(code **)(iVar1 + 0x10))(iVar4);
      piVar3[1] = *(int *)(iVar4 + 4);
      FUN_0047a310(piVar3 + 2,iVar4 + 8);
      iVar5 = iVar5 + 1;
      iVar2 = iVar2 + 0x14;
      piVar3 = piStack_8;
    } while (iVar5 < *(int *)((int)this + 0x38));
  }
  return piVar3;
}

