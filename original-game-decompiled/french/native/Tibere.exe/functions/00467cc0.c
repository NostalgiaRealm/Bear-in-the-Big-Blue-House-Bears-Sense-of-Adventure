/* Tibere.exe 00467cc0 FUN_00467cc0 | reconstructed */

void __thiscall FUN_00467cc0(int param_1,char param_2,int param_3)

{
  int iVar1;
  int iVar2;
  void *this;
  int iVar3;
  int iVar4;
  int iVar5;
  undefined4 in_stack_ffffffd4;
  int in_stack_ffffffd8;
  int in_stack_ffffffdc;
  int in_stack_ffffffe0;
  int in_stack_ffffffe4;
  int in_stack_ffffffe8;
  
  this = (void *)(param_1 + 0x50);
  if (param_2 == '\0') {
    this = (void *)(param_1 + 0x40);
  }
  iVar1 = *(int *)((int)this + 4);
  iVar3 = 0;
  iVar5 = iVar1 + -1;
  iVar4 = iVar5 / 2;
  if (iVar1 == 0) {
    iVar4 = 0;
  }
  else {
    if (0 < iVar5) {
      do {
        in_stack_ffffffe8 = *(int *)((int)this + 0xc) + iVar4 * 0x18;
        in_stack_ffffffe4 = 0x467d0e;
        iVar2 = FUN_00467c90(in_stack_ffffffe8,param_3);
        if (iVar2 < 1) {
          if (-1 < iVar2) goto LAB_00467d94;
          iVar3 = iVar4 + 1;
        }
        else {
          iVar5 = iVar4 + -1;
        }
        iVar4 = (iVar5 + iVar3) / 2;
      } while (iVar3 < iVar5);
    }
    iVar5 = iVar4 * 0x18;
    in_stack_ffffffe8 = *(int *)((int)this + 0xc) + iVar5;
    in_stack_ffffffe4 = 0x467d43;
    iVar3 = FUN_00467c90(in_stack_ffffffe8,param_3);
    if (iVar3 != 0) {
      for (; 0 < iVar4; iVar4 = iVar4 + -1) {
        in_stack_ffffffe8 = *(int *)((int)this + 0xc) + iVar5;
        in_stack_ffffffe4 = 0x467d5a;
        iVar3 = FUN_00467c90(in_stack_ffffffe8,param_3);
        if (iVar3 < 1) break;
        iVar5 = iVar5 + -0x18;
      }
      if (iVar4 < iVar1) {
        iVar5 = iVar4 * 0x18;
        do {
          in_stack_ffffffe8 = *(int *)((int)this + 0xc) + iVar5;
          in_stack_ffffffe4 = 0x467d81;
          iVar3 = FUN_00467c90(in_stack_ffffffe8,param_3);
          if (-1 < iVar3) break;
          iVar4 = iVar4 + 1;
          iVar5 = iVar5 + 0x18;
        } while (iVar4 < iVar1);
      }
    }
  }
LAB_00467d94:
  if ((((*(int *)((int)this + 4) <= iVar4) ||
       (iVar5 = *(int *)((int)this + 0xc) + iVar4 * 0x18,
       *(int *)(param_3 + 8) != *(int *)(iVar5 + 8))) ||
      (*(int *)(param_3 + 0xc) != *(int *)(iVar5 + 0xc))) ||
     ((*(int *)(param_3 + 0x10) != *(int *)(iVar5 + 0x10) ||
      (*(int *)(param_3 + 0x14) != *(int *)(iVar5 + 0x14))))) {
    FUN_00467df0(&stack0xffffffd4,param_3);
    FUN_00468d20(this,in_stack_ffffffd4,in_stack_ffffffd8,in_stack_ffffffdc,in_stack_ffffffe0,
                 in_stack_ffffffe4,in_stack_ffffffe8,iVar4);
  }
  return;
}

