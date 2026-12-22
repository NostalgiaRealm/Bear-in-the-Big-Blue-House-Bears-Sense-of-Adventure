/* Tibere.exe 0047f210 FUN_0047f210 | reconstructed */

undefined4 FUN_0047f210(void)

{
  uint uVar1;
  int iVar2;
  uint in_stack_0000001c;
  int in_stack_00000020;
  int in_stack_00000024;
  int in_stack_00000028;
  undefined4 in_stack_ffffffcc;
  int in_stack_ffffffd0;
  int in_stack_ffffffd4;
  int in_stack_ffffffd8;
  int in_stack_ffffffdc;
  void *local_c;
  code *pcStack_8;
  undefined4 local_4;
  
  pcStack_8 = FUN_004a9c80;
  local_c = ExceptionList;
  local_4 = 1;
  ExceptionList = &local_c;
  uVar1 = in_stack_0000001c;
  iVar2 = in_stack_00000020;
  FUN_00465d70(&stack0xffffffcc,(int)&stack0x00000004);
  uVar1 = FUN_0047f2b0(in_stack_ffffffcc,in_stack_ffffffd0,in_stack_ffffffd4,in_stack_ffffffd8,
                       in_stack_ffffffdc,uVar1,iVar2);
  if ((char)uVar1 != '\0') {
    iVar2 = in_stack_00000028 + in_stack_00000020;
    uVar1 = in_stack_00000024 + in_stack_0000001c;
    FUN_00465d70(&stack0xffffffcc,(int)&stack0x00000004);
    uVar1 = FUN_0047f2b0(in_stack_ffffffcc,in_stack_ffffffd0,in_stack_ffffffd4,in_stack_ffffffd8,
                         in_stack_ffffffdc,uVar1,iVar2);
    if ((char)uVar1 != '\0') {
      ExceptionList = local_c;
      return CONCAT31((int3)(uVar1 >> 8),1);
    }
  }
  ExceptionList = local_c;
  return uVar1 & 0xffffff00;
}

