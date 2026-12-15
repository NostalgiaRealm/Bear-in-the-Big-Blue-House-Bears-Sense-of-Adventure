/* BEAR.EXE 00469e90 FUN_00469e90 | reconstructed */

void __thiscall FUN_00469e90(void *param_1,int param_2)

{
  undefined4 uVar1;
  undefined4 *puVar2;
  undefined4 *unaff_FS_OFFSET;
  undefined4 in_stack_ffffff94;
  int in_stack_ffffff98;
  int in_stack_ffffff9c;
  int in_stack_ffffffa0;
  int in_stack_ffffffa4;
  int iStack_44;
  int iStack_40;
  int iStack_3c;
  int iStack_38;
  undefined **ppuStack_34;
  int iStack_30;
  int iStack_2c;
  undefined4 uStack_28;
  undefined4 uStack_24;
  undefined **appuStack_20 [5];
  undefined4 uStack_c;
  code *pcStack_8;
  undefined4 uStack_4;
  
  uStack_c = *unaff_FS_OFFSET;
  pcStack_8 = FUN_004adf98;
  *unaff_FS_OFFSET = &uStack_c;
  if (((*(int *)(param_2 + 0x48) == 0) && (*(int *)((int)param_1 + 0x40) != 0)) &&
     (*(int *)((int)param_1 + 0x1c) == 0)) {
    uStack_24 = *(undefined4 *)((int)param_1 + 0x3c);
    uVar1 = *(undefined4 *)(param_2 + 0x28);
    uStack_28 = *(undefined4 *)((int)param_1 + 0x38);
    ppuStack_34 = &PTR_FUN_004b11f8;
    iStack_30 = *(int *)((int)param_1 + 0x30) + *(int *)(param_2 + 0x40);
    iStack_2c = *(int *)((int)param_1 + 0x34) + *(int *)(param_2 + 0x44);
    uStack_4 = 0;
    FUN_00468e30(&stack0xffffff94,(int)&ppuStack_34);
    puVar2 = FUN_0046c860((void *)(param_2 + 0x10),appuStack_20,in_stack_ffffff94,in_stack_ffffff98,
                          in_stack_ffffff9c,in_stack_ffffffa0,in_stack_ffffffa4);
    iStack_44 = puVar2[1];
    iStack_40 = puVar2[2];
    iStack_38 = puVar2[4];
    iStack_3c = puVar2[3] + iStack_44;
    *(int **)(param_2 + 0x28) = &iStack_44;
    iStack_38 = iStack_38 + iStack_40;
    appuStack_20[0] = &PTR_FUN_004b11d0;
    (**(code **)(**(int **)((int)param_1 + 0x40) + 0x58))();
    ppuStack_34 = &PTR_FUN_004b11d0;
    *(undefined4 *)(param_2 + 0x28) = uVar1;
  }
  uStack_4 = 0xffffffff;
  FUN_00467b40(param_1,param_2);
  *unaff_FS_OFFSET = uStack_c;
  return;
}

