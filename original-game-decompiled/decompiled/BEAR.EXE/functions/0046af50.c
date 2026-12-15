/* BEAR.EXE 0046af50 FUN_0046af50 | reconstructed */

void __thiscall FUN_0046af50(int param_1,char param_2,int param_3)

{
  int iVar1;
  bool bVar2;
  int iVar3;
  int iVar4;
  void *this;
  int iVar5;
  int iVar6;
  undefined4 in_stack_ffffffd4;
  undefined4 in_stack_ffffffd8;
  undefined4 in_stack_ffffffdc;
  undefined4 in_stack_ffffffe0;
  undefined4 in_stack_ffffffe4;
  int in_stack_ffffffe8;
  
  this = (void *)(param_1 + 0x50);
  if (param_2 == '\0') {
    this = (void *)(param_1 + 0x40);
  }
  iVar1 = *(int *)((int)this + 4);
  iVar4 = 0;
  iVar6 = iVar1 + -1;
  iVar5 = iVar6 / 2;
  if (iVar1 == 0) {
    iVar5 = 0;
  }
  else {
    if (0 < iVar6) {
      do {
        in_stack_ffffffe8 = *(int *)((int)this + 0xc) + iVar5 * 0x18;
        in_stack_ffffffe4 = 0x46af9e;
        iVar3 = FUN_0046af20(in_stack_ffffffe8,param_3);
        if (iVar3 < 1) {
          if (-1 < iVar3) goto LAB_0046b02e;
          iVar4 = iVar5 + 1;
        }
        else {
          iVar6 = iVar5 + -1;
        }
        iVar5 = (iVar6 + iVar4) / 2;
      } while (iVar4 < iVar6);
    }
    iVar6 = iVar5 * 0x18;
    in_stack_ffffffe8 = iVar6 + *(int *)((int)this + 0xc);
    in_stack_ffffffe4 = 0x46afd9;
    iVar4 = FUN_0046af20(in_stack_ffffffe8,param_3);
    if (iVar4 != 0) {
      for (; 0 < iVar5; iVar5 = iVar5 + -1) {
        in_stack_ffffffe8 = iVar6 + *(int *)((int)this + 0xc);
        in_stack_ffffffe4 = 0x46aff2;
        iVar4 = FUN_0046af20(in_stack_ffffffe8,param_3);
        if (iVar4 < 1) break;
        iVar6 = iVar6 + -0x18;
      }
      if (iVar5 < iVar1) {
        iVar6 = iVar5 * 0x18;
        do {
          in_stack_ffffffe8 = iVar6 + *(int *)((int)this + 0xc);
          in_stack_ffffffe4 = 0x46b01b;
          iVar4 = FUN_0046af20(in_stack_ffffffe8,param_3);
          if (-1 < iVar4) break;
          iVar5 = iVar5 + 1;
          iVar6 = iVar6 + 0x18;
        } while (iVar5 < iVar1);
      }
    }
  }
LAB_0046b02e:
  if (iVar5 < *(int *)((int)this + 4)) {
    iVar6 = *(int *)((int)this + 0xc) + iVar5 * 0x18;
    if ((((*(int *)(param_3 + 8) == *(int *)(iVar6 + 8)) &&
         (*(int *)(param_3 + 0xc) == *(int *)(iVar6 + 0xc))) &&
        (*(int *)(param_3 + 0x10) == *(int *)(iVar6 + 0x10))) &&
       (*(int *)(param_3 + 0x14) == *(int *)(iVar6 + 0x14))) {
      bVar2 = true;
    }
    else {
      bVar2 = false;
    }
    if (bVar2) {
      return;
    }
  }
  FUN_0046b2f0(&stack0xffffffd4,param_3);
  FUN_0046b0a0(this,in_stack_ffffffd4,in_stack_ffffffd8,in_stack_ffffffdc,in_stack_ffffffe0,
               in_stack_ffffffe4,in_stack_ffffffe8,iVar5);
  return;
}

