/* BEAR.EXE 0040a290 FUN_0040a290 | reconstructed */

void __thiscall FUN_0040a290(void *this)

{
  int iVar1;
  int iVar2;
  void *this_00;
  undefined4 uVar3;
  undefined4 *unaff_FS_OFFSET;
  int *in_stack_00000010;
  int in_stack_00000014;
  int in_stack_00000018;
  undefined1 local_3c [8];
  undefined1 auStack_34 [8];
  undefined4 auStack_2c [3];
  undefined4 auStack_20 [5];
  undefined4 uStack_c;
  code *pcStack_8;
  uint local_4;
  
  pcStack_8 = FUN_004ab7d8;
  uStack_c = *unaff_FS_OFFSET;
  *unaff_FS_OFFSET = &uStack_c;
  local_4 = 0;
  if (in_stack_00000010 != (int *)0x0) {
    iVar1 = (**(code **)(**(int **)((int)this + 0xa8) + 0x7c))(local_3c);
    pcStack_8 = (code *)CONCAT31(pcStack_8._1_3_,1);
    iVar2 = (**(code **)(**(int **)((int)this + in_stack_00000014 * 4 + 0xa8) + 0x7c))(auStack_34);
    uStack_c._0_1_ = 2;
    this_00 = (void *)FUN_004014c0(&local_4,auStack_2c,iVar2);
    uStack_c._0_1_ = 3;
    uVar3 = FUN_0040b430(this_00,auStack_20,iVar1);
    uStack_c = CONCAT31(uStack_c._1_3_,4);
    (**(code **)(*in_stack_00000010 + 0x78))(uVar3);
    local_4 = local_4 & 0xffffff00;
    (**(code **)(*in_stack_00000010 + 0xc0))();
  }
  iVar1 = 1;
  if (-1 < *(int *)((int)this + in_stack_00000014 * 4 + 0xe8)) {
    iVar1 = in_stack_00000018;
  }
  if (iVar1 == 0) {
    iVar1 = *(int *)((int)this + in_stack_00000014 * 4 + 200);
  }
  else {
    iVar1 = *(int *)((int)this + (((3 < in_stack_00000014) - 1 & 0xfffffffc) + 4) * 4 + 0xa8);
  }
  if ((in_stack_00000010 != (int *)0x0) && (iVar1 != 0)) {
    (**(code **)(*(int *)this + 0xb0))();
  }
  *unaff_FS_OFFSET = uStack_c;
  return;
}

