/* Tibere.exe 00480900 FUN_00480900 | reconstructed */

void __thiscall FUN_00480900(void *param_1,int param_2)

{
  undefined4 *puVar1;
  uint uVar2;
  int iVar3;
  undefined **ppuStack_34;
  int iStack_30;
  int iStack_2c;
  uint uStack_28;
  int iStack_24;
  undefined **appuStack_20 [5];
  void *pvStack_c;
  code *pcStack_8;
  undefined4 uStack_4;
  
  uStack_4 = 0xffffffff;
  pcStack_8 = FUN_004a9e68;
  pvStack_c = ExceptionList;
  ExceptionList = &pvStack_c;
  if ((*(int *)((int)param_1 + 0x1c) == 0) &&
     (ExceptionList = &pvStack_c, *(int *)(param_2 + 0x48) == 0)) {
    ExceptionList = &pvStack_c;
    FUN_00401ed0(&ppuStack_34);
    iStack_24 = *(undefined4 *)((int)param_1 + 0x3c);
    uStack_28 = *(undefined4 *)((int)param_1 + 0x38);
    ppuStack_34 = &PTR_FUN_004ab508;
    iStack_30 = *(int *)((int)param_1 + 0x30) + *(int *)(param_2 + 0x40);
    iStack_2c = *(int *)((int)param_1 + 0x34) + *(int *)(param_2 + 0x44);
    uStack_4 = 0;
    FUN_00401ed0((undefined4 *)&stack0xffffffac);
    puVar1 = FUN_004695e0(&ppuStack_34,appuStack_20,&PTR_FUN_004ab508,*(int *)(param_2 + 0x14),
                          *(int *)(param_2 + 0x18),*(int *)(param_2 + 0x1c),*(int *)(param_2 + 0x20)
                         );
    iStack_30 = puVar1[1];
    iStack_2c = puVar1[2];
    iStack_24 = puVar1[4];
    uStack_28 = puVar1[3];
    uVar2 = FUN_0046af10(DAT_004caacc,0x808080);
    FUN_0046bc20(DAT_004caacc,iStack_30,iStack_2c,uStack_28,iStack_24,uVar2);
    if (*(int *)((int)param_1 + 0x94) != 0) {
      iVar3 = (**(code **)(**(int **)(*(int *)((int)param_1 + 0x9c) +
                                     *(int *)((int)param_1 + 0xa8) * 4) + 0x88))();
      iStack_24 = *(undefined4 *)(iVar3 + 0x10);
      uStack_28 = *(undefined4 *)(iVar3 + 0xc);
      iStack_2c = *(int *)(iVar3 + 8) + *(int *)((int)param_1 + 0x34) + *(int *)(param_2 + 0x44);
      iStack_30 = *(int *)(iVar3 + 4) + *(int *)((int)param_1 + 0x30) + *(int *)(param_2 + 0x40);
      FUN_0041b830((undefined4 *)&stack0xffffffac);
      puVar1 = FUN_004695e0(&ppuStack_34,appuStack_20,&PTR_FUN_004ab508,*(int *)(param_2 + 0x14),
                            *(int *)(param_2 + 0x18),*(int *)(param_2 + 0x1c),
                            *(int *)(param_2 + 0x20));
      iStack_30 = puVar1[1];
      iStack_2c = puVar1[2];
      iStack_24 = puVar1[4];
      uStack_28 = puVar1[3];
      appuStack_20[0] = &PTR_FUN_004ab4e0;
      uVar2 = FUN_0046af10(DAT_004caacc,0x404040);
      FUN_0046bc20(DAT_004caacc,iStack_30,iStack_2c,uStack_28,iStack_24,uVar2);
    }
    ppuStack_34 = &PTR_FUN_004ab4e0;
  }
  uStack_4 = 0xffffffff;
  FUN_004677a0(param_1,param_2);
  ExceptionList = pvStack_c;
  return;
}

