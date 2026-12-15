/* BEAR.EXE 00483270 FUN_00483270 | reconstructed */

undefined4 FUN_00483270(void)

{
  uint uVar1;
  int iVar2;
  int iVar3;
  undefined4 *unaff_FS_OFFSET;
  int in_stack_0000001c;
  int in_stack_00000020;
  int in_stack_00000024;
  int in_stack_00000028;
  undefined4 in_stack_ffffffcc;
  int in_stack_ffffffd0;
  int in_stack_ffffffd4;
  int in_stack_ffffffd8;
  int in_stack_ffffffdc;
  undefined4 local_c;
  code *pcStack_8;
  undefined4 local_4;
  
  pcStack_8 = FUN_004afb90;
  local_c = *unaff_FS_OFFSET;
  *unaff_FS_OFFSET = &local_c;
  local_4 = 1;
  iVar2 = in_stack_0000001c;
  iVar3 = in_stack_00000020;
  FUN_00468e30(&stack0xffffffcc,(int)&stack0x00000004);
  uVar1 = FUN_00483310(in_stack_ffffffcc,in_stack_ffffffd0,in_stack_ffffffd4,in_stack_ffffffd8,
                       in_stack_ffffffdc,iVar2,iVar3);
  if ((char)uVar1 != '\0') {
    iVar2 = in_stack_00000020 + in_stack_00000028;
    iVar3 = in_stack_0000001c + in_stack_00000024;
    FUN_00468e30(&stack0xffffffcc,(int)&stack0x00000004);
    uVar1 = FUN_00483310(in_stack_ffffffcc,in_stack_ffffffd0,in_stack_ffffffd4,in_stack_ffffffd8,
                         in_stack_ffffffdc,iVar3,iVar2);
    if ((char)uVar1 != '\0') {
      *unaff_FS_OFFSET = local_c;
      return CONCAT31((int3)(uVar1 >> 8),1);
    }
  }
  *unaff_FS_OFFSET = local_c;
  return uVar1 & 0xffffff00;
}

