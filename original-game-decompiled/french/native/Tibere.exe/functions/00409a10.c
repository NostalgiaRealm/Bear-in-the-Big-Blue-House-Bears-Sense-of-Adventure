/* Tibere.exe 00409a10 FUN_00409a10 | reconstructed */

void __thiscall FUN_00409a10(void *this)

{
  int iVar1;
  int iVar2;
  void *this_00;
  undefined4 uVar3;
  int *in_stack_00000010;
  int in_stack_00000014;
  int in_stack_00000018;
  undefined1 local_3c [8];
  undefined1 auStack_34 [8];
  undefined4 auStack_2c [3];
  undefined4 auStack_20 [4];
  undefined1 uStack_10;
  void *pvStack_c;
  code *pcStack_8;
  undefined4 local_4;
  
  pcStack_8 = FUN_004a5ab8;
  pvStack_c = ExceptionList;
  local_4 = 0;
  ExceptionList = &pvStack_c;
  if (in_stack_00000010 != (int *)0x0) {
    ExceptionList = &pvStack_c;
    iVar1 = (**(code **)(**(int **)((int)this + 0xa8) + 0x7c))(local_3c);
    pcStack_8 = (code *)CONCAT31(pcStack_8._1_3_,1);
    iVar2 = (**(code **)(**(int **)((int)this + in_stack_00000014 * 4 + 0xa8) + 0x7c))(auStack_34);
    pvStack_c._0_1_ = 2;
    this_00 = (void *)FUN_00401440(&local_4,auStack_2c,iVar2);
    pvStack_c._0_1_ = 3;
    uVar3 = FUN_0040aa90(this_00,auStack_20,iVar1);
    pvStack_c = (void *)CONCAT31(pvStack_c._1_3_,4);
    (**(code **)(*in_stack_00000010 + 0x78))(uVar3);
    uStack_10 = 0;
    (**(code **)(*in_stack_00000010 + 0xc0))();
  }
  if ((*(int *)((int)this + in_stack_00000014 * 4 + 0xe8) < 0) || (in_stack_00000018 != 0)) {
    iVar1 = *(int *)((int)this + (((3 < in_stack_00000014) - 1 & 0xfffffffc) + 4) * 4 + 0xa8);
  }
  else {
    iVar1 = *(int *)((int)this + in_stack_00000014 * 4 + 200);
  }
  if ((in_stack_00000010 != (int *)0x0) && (iVar1 != 0)) {
    (**(code **)(*(int *)this + 0xb0))();
  }
  ExceptionList = pvStack_c;
  return;
}

