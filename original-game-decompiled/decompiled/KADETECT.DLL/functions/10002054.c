/* KADETECT.DLL 10002054 FUN_10002054 | reconstructed */

undefined4 * FUN_10002054(void)

{
  undefined4 *this;
  undefined1 *puVar1;
  undefined4 uVar2;
  undefined4 *this_00;
  int unaff_EBP;
  undefined4 *unaff_FS_OFFSET;
  
  FUN_10002e3c();
  *(undefined4 **)(unaff_EBP + -0x14) = this_00;
  *(undefined **)(unaff_EBP + -0x10) = &DAT_10008264;
  FUN_10002cc9(this_00,(undefined4 *)(unaff_EBP + -0x10));
  puVar1 = *(undefined1 **)(unaff_EBP + 8);
  *(undefined4 *)(unaff_EBP + -4) = 0;
  this = this_00 + 3;
  *(undefined1 *)this = *puVar1;
  FUN_10001bb0(this,'\0');
  FUN_1000230f(this,puVar1,0,DAT_10008260);
  uVar2 = *(undefined4 *)(unaff_EBP + -0xc);
  *this_00 = &PTR_FUN_10008254;
  *unaff_FS_OFFSET = uVar2;
  return this_00;
}

