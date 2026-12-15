/* BEAR.EXE 004addab FUN_004addab | reconstructed */

void FUN_004addab(void)

{
  undefined4 *puVar1;
  int unaff_EBP;
  undefined4 *unaff_FS_OFFSET;
  undefined4 uStack_c;
  code *pcStack_8;
  undefined4 uStack_4;
  
  puVar1 = *(undefined4 **)(unaff_EBP + -0x10);
  pcStack_8 = FUN_004adbc9;
  uStack_c = *unaff_FS_OFFSET;
  *unaff_FS_OFFSET = &uStack_c;
  *puVar1 = &PTR_FUN_004b9c30;
  uStack_4 = 3;
  FUN_00467010((int)puVar1);
  FUN_00467060((int)puVar1);
  puVar1[0xb] = &PTR_FUN_004b11d0;
  puVar1[8] = &PTR_FUN_004b11d0;
  puVar1[3] = &PTR_FUN_004b1324;
  if ((void *)puVar1[6] != (void *)0x0) {
    FUN_004738ac((void *)puVar1[6],(uint *)s_D__work_storm_h_sapi_h_004c5310,0x2c2);
    puVar1[6] = 0;
  }
  puVar1[5] = 0;
  puVar1[4] = 0;
  uStack_4 = 0xffffffff;
  FUN_00479bb0(puVar1);
  *unaff_FS_OFFSET = uStack_c;
  return;
}

