/* BEAR.EXE 00468cd0 FUN_00468cd0 | reconstructed */

void __thiscall FUN_00468cd0(void *this,int param_1)

{
  undefined4 uVar1;
  undefined4 *puVar2;
  undefined4 *unaff_FS_OFFSET;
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
  undefined4 uStack_c;
  code *pcStack_8;
  undefined4 local_4;
  
  uStack_c = *unaff_FS_OFFSET;
  local_4 = 0xffffffff;
  pcStack_8 = FUN_004ade38;
  *unaff_FS_OFFSET = &uStack_c;
  if (((*(int *)(param_1 + 0x48) == 0) && (*(int *)((int)this + 0x40) != 0)) &&
     (*(int *)((int)this + 0x1c) == 0)) {
    uVar1 = *(undefined4 *)(param_1 + 0x28);
    iVar3 = 0x468d23;
    FUN_0041dc70(&local_20);
    local_10 = *(undefined4 *)((int)this + 0x3c);
    local_14 = *(undefined4 *)((int)this + 0x38);
    local_20 = &PTR_FUN_004b11f8;
    local_1c = *(int *)((int)this + 0x30) + *(int *)(param_1 + 0x40);
    local_18 = *(int *)((int)this + 0x34) + *(int *)(param_1 + 0x44);
    local_4 = 0;
    FUN_00468e30(&stack0xffffff88,(int)&local_20);
    puVar2 = FUN_0046c860((void *)(param_1 + 0x10),local_44,in_stack_ffffff88,in_stack_ffffff8c,
                          in_stack_ffffff90,in_stack_ffffff94,iVar3);
    local_30 = puVar2[1];
    local_2c = puVar2[2];
    local_28 = puVar2[3] + local_30;
    local_24 = puVar2[4] + local_2c;
    *(int **)(param_1 + 0x28) = &local_30;
    local_4c = *(undefined4 *)((int)this + 0x30);
    local_48 = *(undefined4 *)((int)this + 0x34);
    local_50 = &PTR_FUN_004b1000;
    local_4._0_1_ = 1;
    FUN_004014c0(&local_50,local_44,param_1 + 0x3c);
    local_4 = CONCAT31(local_4._1_3_,2);
    (**(code **)(**(int **)((int)this + 0x40) + 0x54))();
    local_44[0] = &PTR_FUN_004b11d0;
    local_50 = &PTR_FUN_004b11d0;
    *(undefined4 *)(param_1 + 0x28) = uVar1;
    local_20 = &PTR_FUN_004b11d0;
  }
  local_4 = 0xffffffff;
  FUN_00467b40(this,param_1);
  *unaff_FS_OFFSET = uStack_c;
  return;
}

