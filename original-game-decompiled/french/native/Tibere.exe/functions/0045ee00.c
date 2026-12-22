/* Tibere.exe 0045ee00 FUN_0045ee00 | reconstructed */

void __thiscall FUN_0045ee00(void *this,int param_1)

{
  bool bVar1;
  int iVar2;
  undefined4 in_stack_ffffffac;
  undefined4 in_stack_ffffffb0;
  undefined4 in_stack_ffffffb4;
  undefined4 in_stack_ffffffb8;
  undefined4 in_stack_ffffffbc;
  
  iVar2 = FUN_0045eba0(this,*(char **)(param_1 + 0x24),'\x01');
  if (((((iVar2 < *(int *)((int)this + 0xa8)) &&
        (iVar2 = *(int *)((int)this + 0xb0) + iVar2 * 0x44,
        *(int *)(param_1 + 4) == *(int *)(iVar2 + 4))) &&
       (*(int *)(param_1 + 8) == *(int *)(iVar2 + 8))) &&
      ((*(int *)(param_1 + 0xc) == *(int *)(iVar2 + 0xc) &&
       (*(int *)(param_1 + 0x10) == *(int *)(iVar2 + 0x10))))) &&
     ((*(int *)(param_1 + 0x18) == *(int *)(iVar2 + 0x18) &&
      ((*(int *)(param_1 + 0x1c) == *(int *)(iVar2 + 0x1c) &&
       (bVar1 = FUN_00476ac0((void *)(param_1 + 0x20),iVar2 + 0x20), bVar1)))))) {
    return;
  }
  FUN_0045eea0(&stack0xffffffac,param_1);
  FUN_00462c10((void *)((int)this + 0xa4),in_stack_ffffffac,in_stack_ffffffb0,in_stack_ffffffb4,
               in_stack_ffffffb8,in_stack_ffffffbc);
  return;
}

