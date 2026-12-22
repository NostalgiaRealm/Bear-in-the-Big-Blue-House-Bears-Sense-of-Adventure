/* Tibere.exe 00471f20 FUN_00471f20 | reconstructed */

void __thiscall FUN_00471f20(void *param_1,int param_2)

{
  uint uVar1;
  undefined **ppuStack_20;
  int iStack_1c;
  int iStack_18;
  uint uStack_14;
  int iStack_10;
  void *pvStack_c;
  code *pcStack_8;
  undefined4 uStack_4;
  
  uStack_4 = 0xffffffff;
  pcStack_8 = FUN_004a8e48;
  pvStack_c = ExceptionList;
  ExceptionList = &pvStack_c;
  if ((*(int *)(param_2 + 0x48) == 1) &&
     (ExceptionList = &pvStack_c, *(char *)((int)param_1 + 0x60) != '\0')) {
    ExceptionList = &pvStack_c;
    *(undefined1 *)((int)param_1 + 0x60) = 0;
  }
  if (((*(int *)((int)param_1 + 0x40) == 0) && (DAT_004ca888 != '\0')) &&
     (*(int *)(param_2 + 0x48) == 0)) {
    FUN_004695e0((void *)((int)param_1 + 0x2c),&ppuStack_20,&PTR_FUN_004ab508,
                 *(int *)(param_2 + 0x14),*(int *)(param_2 + 0x18),*(int *)(param_2 + 0x1c),
                 *(int *)(param_2 + 0x20));
    iStack_1c = iStack_1c + *(int *)(param_2 + 0x40);
    iStack_18 = iStack_18 + *(int *)(param_2 + 0x44);
    uStack_4 = 0;
    uVar1 = FUN_0046af10(DAT_004caacc,0xff00ff);
    FUN_0046bc20(DAT_004caacc,iStack_1c,iStack_18,uStack_14,iStack_10,uVar1);
    ppuStack_20 = &PTR_FUN_004ab4e0;
  }
  uStack_4 = 0xffffffff;
  FUN_00465c10(param_1,param_2);
  ExceptionList = pvStack_c;
  return;
}

