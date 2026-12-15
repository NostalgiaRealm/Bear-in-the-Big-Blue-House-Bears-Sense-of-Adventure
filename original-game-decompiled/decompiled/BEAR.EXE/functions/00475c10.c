/* BEAR.EXE 00475c10 FUN_00475c10 | reconstructed */

void __thiscall FUN_00475c10(void *param_1,int param_2)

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
  pcStack_8 = FUN_004aed58;
  *unaff_FS_OFFSET = &uStack_c;
  if ((*(int *)(param_2 + 0x48) == 1) && (*(char *)((int)param_1 + 0x60) != '\0')) {
    *(undefined1 *)((int)param_1 + 0x60) = 0;
  }
  if (((*(int *)((int)param_1 + 0x40) == 0) && (DAT_004cf7fc != '\0')) &&
     (*(int *)(param_2 + 0x48) == 0)) {
    FUN_0046c860((void *)((int)param_1 + 0x2c),&ppuStack_20,&PTR_FUN_004b11f8,
                 *(int *)(param_2 + 0x14),*(int *)(param_2 + 0x18),*(int *)(param_2 + 0x1c),
                 *(int *)(param_2 + 0x20));
    iStack_1c = iStack_1c + *(int *)(param_2 + 0x40);
    iStack_18 = iStack_18 + *(int *)(param_2 + 0x44);
    uStack_4 = 0;
    uVar1 = FUN_0046f410(DAT_004cfa48,0xff00ff);
    FUN_004704b0(DAT_004cfa48,iStack_1c,iStack_18,uStack_14,iStack_10,uVar1);
    ppuStack_20 = &PTR_FUN_004b11d0;
  }
  uStack_4 = 0xffffffff;
  FUN_00468cd0(param_1,param_2);
  *unaff_FS_OFFSET = uStack_c;
  return;
}

