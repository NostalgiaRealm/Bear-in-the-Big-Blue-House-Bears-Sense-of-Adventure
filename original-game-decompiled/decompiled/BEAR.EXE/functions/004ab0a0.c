/* BEAR.EXE 004ab0a0 FUN_004ab0a0 | reconstructed */

void FUN_004ab0a0(void)

{
  int *piVar1;
  int *piVar2;
  int unaff_EBP;
  undefined4 *unaff_FS_OFFSET;
  undefined4 uStack_c;
  code *pcStack_8;
  int iStack_4;
  
  piVar2 = *(int **)(unaff_EBP + -0x10);
  pcStack_8 = FUN_004ad4be;
  uStack_c = *unaff_FS_OFFSET;
  *unaff_FS_OFFSET = &uStack_c;
  *piVar2 = (int)&PTR_FUN_004b97a8;
  iStack_4 = 5;
  if ((DAT_004cf7fc != '\0') && (DAT_004d1ad0 != (void *)0x0)) {
    FUN_00475730(DAT_004d1ad0,(int)piVar2,(char *)0x0);
  }
  if ((int *)piVar2[0x39] != (int *)0x0) {
    FUN_0047af40((int *)piVar2[0x39]);
    piVar1 = (int *)piVar2[0x39];
    if (piVar1 != (int *)0x0) {
      FUN_0047ac70(piVar1);
      FUN_004738ac(piVar1,(uint *)s_D__work_storm_h_sapi_h_004c5310,0x2a7);
      piVar2[0x39] = 0;
    }
  }
  piVar2[0x3c] = (int)&PTR_FUN_004b9948;
  if ((void *)piVar2[0x3f] != (void *)0x0) {
    FUN_004738ac((void *)piVar2[0x3f],(uint *)s_D__work_storm_h_sapi_h_004c5310,0x2c2);
    piVar2[0x3f] = 0;
  }
  piVar2[0x3e] = 0;
  piVar2[0x3d] = 0;
  iStack_4._0_1_ = 3;
  piVar2[0x29] = (int)&PTR_FUN_004b9950;
  if ((undefined4 *)piVar2[0x2c] != (undefined4 *)0x0) {
    (*(code *)**(undefined4 **)piVar2[0x2c])(3);
    piVar2[0x2c] = 0;
  }
  piVar2[0x2b] = 0;
  piVar2[0x2a] = 0;
  iStack_4._0_1_ = 2;
  FUN_0047a240(piVar2 + 0x26);
  iStack_4._0_1_ = 1;
  FUN_0047a240(piVar2 + 0x23);
  iStack_4 = (uint)iStack_4._1_3_ << 8;
  FUN_0047a240(piVar2 + 0x20);
  iStack_4 = 0xffffffff;
  FUN_0046a790(piVar2);
  *unaff_FS_OFFSET = uStack_c;
  return;
}

