/* BEAR.EXE 004b00b6 FUN_004b00b6 | reconstructed */

void FUN_004b00b6(void)

{
  int iVar1;
  int *piVar2;
  int unaff_EBP;
  undefined4 *unaff_FS_OFFSET;
  undefined4 uStack_c;
  code *pcStack_8;
  undefined4 uStack_4;
  
  iVar1 = *(int *)(unaff_EBP + -0x14);
  piVar2 = (int *)(iVar1 + 0x140);
  pcStack_8 = FUN_004addc8;
  uStack_c = *unaff_FS_OFFSET;
  *unaff_FS_OFFSET = &uStack_c;
  *piVar2 = (int)&PTR_FUN_004b9e08;
  uStack_4 = 0;
  FUN_004691e0(piVar2);
  if (*(int **)(iVar1 + 0x180) != (int *)0x0) {
    (**(code **)(**(int **)(iVar1 + 0x180) + 0x30))();
    *(undefined4 *)(iVar1 + 0x180) = 0;
  }
  uStack_4 = 0xffffffff;
  FUN_00466b90(piVar2);
  *unaff_FS_OFFSET = uStack_c;
  return;
}

