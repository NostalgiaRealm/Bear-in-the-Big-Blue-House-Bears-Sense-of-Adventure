/* KADETECT.DLL 10002227 FUN_10002227 | reconstructed */

void FUN_10002227(void)

{
  size_t sVar1;
  int unaff_EBP;
  
  FUN_10002e3c();
  *(undefined1 *)(unaff_EBP + -0x20) = *(undefined1 *)(unaff_EBP + -0xd);
  FUN_10001bb0((void *)(unaff_EBP + -0x20),'\0');
  sVar1 = _strlen("invalid string position");
  FUN_100023dd((void *)(unaff_EBP + -0x20),(undefined4 *)"invalid string position",sVar1);
  *(undefined4 *)(unaff_EBP + -4) = 0;
  FUN_10002055();
  *(undefined ***)(unaff_EBP + -0x3c) = &PTR_FUN_1000826c;
                    /* WARNING: Subroutine does not return */
  __CxxThrowException_8(unaff_EBP + -0x3c,&DAT_10008ce8);
}

