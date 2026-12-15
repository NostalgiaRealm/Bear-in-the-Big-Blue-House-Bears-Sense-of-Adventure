/* BEAR.EXE 004ac316 FUN_004ac316 | reconstructed */

void FUN_004ac316(void)

{
  int iVar1;
  undefined4 *puVar2;
  int unaff_EBP;
  undefined4 *unaff_FS_OFFSET;
  undefined4 uStack_c;
  code *pcStack_8;
  undefined4 uStack_4;
  
  iVar1 = *(int *)(unaff_EBP + -0x10);
  puVar2 = (undefined4 *)(iVar1 + 0x5d8);
  pcStack_8 = FUN_004ae288;
  uStack_c = *unaff_FS_OFFSET;
  *unaff_FS_OFFSET = &uStack_c;
  *puVar2 = &PTR_FUN_004ba650;
  uStack_4 = 0;
  if (*(char *)(iVar1 + 0x1228) != '\0') {
    FUN_00471d70(DAT_004cfa48,puVar2);
  }
  uStack_4 = 0xffffffff;
  FUN_00466b90(puVar2);
  *unaff_FS_OFFSET = uStack_c;
  return;
}

