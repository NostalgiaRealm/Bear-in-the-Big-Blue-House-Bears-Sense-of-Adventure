/* Tibere.exe 0046b760 FUN_0046b760 | reconstructed */

void __thiscall
FUN_0046b760(void *this,int param_1,int param_2,int param_3,int param_4,undefined4 param_5)

{
  undefined8 uVar1;
  undefined4 in_stack_ffffffe4;
  int in_stack_ffffffe8;
  int in_stack_ffffffec;
  int in_stack_fffffff0;
  int in_stack_fffffff4;
  
  FUN_0046f950((undefined4 *)&stack0xffffffe4);
  uVar1 = FUN_0046b7d0(&param_1,&param_2,&param_3,&param_4,in_stack_ffffffe4,in_stack_ffffffe8,
                       in_stack_ffffffec,in_stack_fffffff0,in_stack_fffffff4);
  if ((char)uVar1 != '\0') {
    FUN_00490390(*(int *)((int)this + 8),*(int *)((int)this + 0xc),param_1,param_2,param_3,param_4,
                 (char)param_5);
  }
  return;
}

