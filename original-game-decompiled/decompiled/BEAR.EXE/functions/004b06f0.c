/* BEAR.EXE 004b06f0 FUN_004b06f0 | reconstructed */

void FUN_004b06f0(void)

{
  undefined4 *puVar1;
  int unaff_EBP;
  undefined4 *unaff_FS_OFFSET;
  undefined4 uStack_c;
  code *pcStack_8;
  undefined4 uStack_4;
  
  puVar1 = *(undefined4 **)(unaff_EBP + -0x10);
  pcStack_8 = FUN_004b0579;
  uStack_c = *unaff_FS_OFFSET;
  *unaff_FS_OFFSET = &uStack_c;
  *puVar1 = &PTR_FUN_004bc688;
  uStack_4 = 3;
  if (*(char *)(puVar1 + 2) != '\0') {
    FUN_00495a90((int)puVar1);
  }
  if ((void *)puVar1[8] != (void *)0x0) {
    FUN_004738ac((void *)puVar1[8],(uint *)s_D__work_stucco_code_Resource_bit_004cb39c,0x3d);
  }
  puVar1[0xf] = &PTR_FUN_004b11d0;
  puVar1[0xc] = &PTR_FUN_004b11d0;
  puVar1[9] = &PTR_FUN_004b11d0;
  *puVar1 = &PTR_FUN_004b11d0;
  *unaff_FS_OFFSET = uStack_c;
  return;
}

