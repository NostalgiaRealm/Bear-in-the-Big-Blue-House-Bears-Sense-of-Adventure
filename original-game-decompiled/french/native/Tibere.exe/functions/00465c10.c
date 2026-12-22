/* Tibere.exe 00465c10 FUN_00465c10 | reconstructed */

void __thiscall FUN_00465c10(void *this,int param_1)

{
  undefined4 uVar1;
  undefined4 *puVar2;
  undefined4 in_stack_ffffff88;
  int in_stack_ffffff8c;
  int in_stack_ffffff90;
  int in_stack_ffffff94;
  int iVar3;
  undefined **local_50;
  undefined4 local_4c;
  undefined4 local_48;
  undefined **local_44 [5];
  int local_30;
  int local_2c;
  int local_28;
  int local_24;
  undefined **local_20;
  int local_1c;
  int local_18;
  undefined4 local_14;
  undefined4 local_10;
  void *pvStack_c;
  code *pcStack_8;
  undefined4 local_4;
  
  local_4 = 0xffffffff;
  pcStack_8 = FUN_004a80c8;
  pvStack_c = ExceptionList;
  ExceptionList = &pvStack_c;
  if (((*(int *)(param_1 + 0x48) == 0) &&
      (ExceptionList = &pvStack_c, *(int *)((int)this + 0x40) != 0)) &&
     (ExceptionList = &pvStack_c, *(int *)((int)this + 0x1c) == 0)) {
    uVar1 = *(undefined4 *)(param_1 + 0x28);
    iVar3 = 0x465c63;
    ExceptionList = &pvStack_c;
    FUN_0041b830(&local_20);
    local_10 = *(undefined4 *)((int)this + 0x3c);
    local_14 = *(undefined4 *)((int)this + 0x38);
    local_20 = &PTR_FUN_004ab508;
    local_1c = *(int *)((int)this + 0x30) + *(int *)(param_1 + 0x40);
    local_18 = *(int *)((int)this + 0x34) + *(int *)(param_1 + 0x44);
    local_4 = 0;
    FUN_00465d70(&stack0xffffff88,(int)&local_20);
    puVar2 = FUN_004695e0((void *)(param_1 + 0x10),local_44,in_stack_ffffff88,in_stack_ffffff8c,
                          in_stack_ffffff90,in_stack_ffffff94,iVar3);
    local_30 = puVar2[1];
    local_2c = puVar2[2];
    local_28 = puVar2[3] + local_30;
    local_24 = puVar2[4] + local_2c;
    *(int **)(param_1 + 0x28) = &local_30;
    local_4c = *(undefined4 *)((int)this + 0x30);
    local_48 = *(undefined4 *)((int)this + 0x34);
    local_50 = &PTR_FUN_004ab310;
    FUN_00401440(&local_50,local_44,param_1 + 0x3c);
    local_4 = CONCAT31(local_4._1_3_,2);
    (**(code **)(**(int **)((int)this + 0x40) + 0x54))();
    local_44[0] = &PTR_FUN_004ab4e0;
    local_50 = &PTR_FUN_004ab4e0;
    *(undefined4 *)(param_1 + 0x28) = uVar1;
    local_20 = &PTR_FUN_004ab4e0;
  }
  local_4 = 0xffffffff;
  FUN_00464b70(this,param_1);
  ExceptionList = pvStack_c;
  return;
}

