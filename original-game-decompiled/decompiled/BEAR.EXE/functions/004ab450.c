/* BEAR.EXE 004ab450 FUN_004ab450 | reconstructed */

void FUN_004ab450(void)

{
  undefined4 *puVar1;
  int unaff_EBP;
  undefined4 *unaff_FS_OFFSET;
  undefined4 uStack_c;
  code *pcStack_8;
  int iStack_4;
  
  puVar1 = *(undefined4 **)(unaff_EBP + -0x14);
  pcStack_8 = FUN_004ae12e;
  uStack_c = *unaff_FS_OFFSET;
  *unaff_FS_OFFSET = &uStack_c;
  *puVar1 = &PTR_FUN_004ba438;
  iStack_4 = 2;
  FUN_0046aeb0((int)puVar1);
  iStack_4._0_1_ = 1;
  puVar1[0x14] = &PTR_FUN_004ba530;
  if ((undefined4 *)puVar1[0x17] != (undefined4 *)0x0) {
    (*(code *)**(undefined4 **)puVar1[0x17])(3);
    puVar1[0x17] = 0;
  }
  puVar1[0x16] = 0;
  puVar1[0x15] = 0;
  iStack_4 = (uint)iStack_4._1_3_ << 8;
  puVar1[0x10] = &PTR_FUN_004ba530;
  if ((undefined4 *)puVar1[0x13] != (undefined4 *)0x0) {
    (*(code *)**(undefined4 **)puVar1[0x13])(3);
    puVar1[0x13] = 0;
  }
  puVar1[0x12] = 0;
  puVar1[0x11] = 0;
  iStack_4 = 0xffffffff;
  FUN_00466b90(puVar1);
  *unaff_FS_OFFSET = uStack_c;
  return;
}

