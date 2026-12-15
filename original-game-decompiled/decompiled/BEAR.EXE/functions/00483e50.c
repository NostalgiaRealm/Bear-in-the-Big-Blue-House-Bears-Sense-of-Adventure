/* BEAR.EXE 00483e50 FUN_00483e50 | reconstructed */

void __thiscall FUN_00483e50(void *param_1,int param_2)

{
  uint uVar1;
  undefined4 *unaff_FS_OFFSET;
  undefined **ppuStack_20;
  int iStack_1c;
  int iStack_18;
  uint uStack_14;
  int iStack_10;
  undefined4 uStack_c;
  code *pcStack_8;
  undefined4 uStack_4;
  
  uStack_c = *unaff_FS_OFFSET;
  uStack_4 = 0xffffffff;
  pcStack_8 = FUN_004afcc8;
  *unaff_FS_OFFSET = &uStack_c;
  if ((*(int *)((int)param_1 + 0x1c) == 0) && (*(int *)(param_2 + 0x48) == 0)) {
    FUN_0046c860((void *)((int)param_1 + 0x2c),&ppuStack_20,&PTR_FUN_004b11f8,
                 *(int *)(param_2 + 0x14),*(int *)(param_2 + 0x18),*(int *)(param_2 + 0x1c),
                 *(int *)(param_2 + 0x20));
    iStack_1c = iStack_1c + *(int *)(param_2 + 0x40);
    iStack_18 = iStack_18 + *(int *)(param_2 + 0x44);
    uStack_4 = 0;
    uVar1 = FUN_0046f410(DAT_004cfa48,0x808080);
    FUN_004704b0(DAT_004cfa48,iStack_1c,iStack_18,uStack_14,iStack_10,uVar1);
    ppuStack_20 = &PTR_FUN_004b11d0;
  }
  uStack_4 = 0xffffffff;
  FUN_00467b40(param_1,param_2);
  *unaff_FS_OFFSET = uStack_c;
  return;
}

