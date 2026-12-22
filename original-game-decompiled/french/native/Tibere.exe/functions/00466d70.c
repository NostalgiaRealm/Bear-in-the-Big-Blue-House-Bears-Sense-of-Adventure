/* Tibere.exe 00466d70 FUN_00466d70 | reconstructed */

void __thiscall FUN_00466d70(void *param_1,int param_2)

{
  undefined4 uVar1;
  undefined4 *puVar2;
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
  void *pvStack_c;
  code *pcStack_8;
  undefined4 uStack_4;
  
  pcStack_8 = FUN_004a81f8;
  pvStack_c = ExceptionList;
  ExceptionList = &pvStack_c;
  if (((*(int *)(param_2 + 0x48) == 0) &&
      (ExceptionList = &pvStack_c, *(int *)((int)param_1 + 0x40) != 0)) &&
     (ExceptionList = &pvStack_c, *(int *)((int)param_1 + 0x1c) == 0)) {
    uStack_24 = *(undefined4 *)((int)param_1 + 0x3c);
    uVar1 = *(undefined4 *)(param_2 + 0x28);
    ppuStack_34 = &PTR_FUN_004ab508;
    uStack_28 = *(undefined4 *)((int)param_1 + 0x38);
    iStack_30 = *(int *)((int)param_1 + 0x30) + *(int *)(param_2 + 0x40);
    iStack_2c = *(int *)((int)param_1 + 0x34) + *(int *)(param_2 + 0x44);
    uStack_4 = 0;
    ExceptionList = &pvStack_c;
    FUN_00465d70(&stack0xffffff94,(int)&ppuStack_34);
    puVar2 = FUN_004695e0((void *)(param_2 + 0x10),appuStack_20,in_stack_ffffff94,in_stack_ffffff98,
                          in_stack_ffffff9c,in_stack_ffffffa0,in_stack_ffffffa4);
    iStack_44 = puVar2[1];
    iStack_40 = puVar2[2];
    iStack_38 = puVar2[4];
    iStack_3c = puVar2[3] + iStack_44;
    *(int **)(param_2 + 0x28) = &iStack_44;
    iStack_38 = iStack_38 + iStack_40;
    appuStack_20[0] = &PTR_FUN_004ab4e0;
    (**(code **)(**(int **)((int)param_1 + 0x40) + 0x58))();
    *(undefined4 *)(param_2 + 0x28) = uVar1;
    ppuStack_34 = &PTR_FUN_004ab4e0;
  }
  uStack_4 = 0xffffffff;
  FUN_00464b70(param_1,param_2);
  ExceptionList = pvStack_c;
  return;
}

