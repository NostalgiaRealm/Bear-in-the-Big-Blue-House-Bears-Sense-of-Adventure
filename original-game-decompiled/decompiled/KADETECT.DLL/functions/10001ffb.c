/* KADETECT.DLL 10001ffb FUN_10001ffb | reconstructed */

void FUN_10001ffb(void)

{
  size_t sVar1;
  int unaff_EBP;
  
  FUN_10002e3c();
  *(undefined1 *)(unaff_EBP + -0x20) = *(undefined1 *)(unaff_EBP + -0xd);
  FUN_10001bb0((void *)(unaff_EBP + -0x20),'\0');
  sVar1 = _strlen("string too long");
  FUN_100023dd((void *)(unaff_EBP + -0x20),(undefined4 *)"string too long",sVar1);
  *(undefined4 *)(unaff_EBP + -4) = 0;
  FUN_10002055();
  *(undefined ***)(unaff_EBP + -0x3c) = &PTR_FUN_10008234;
                    /* WARNING: Subroutine does not return */
  __CxxThrowException_8(unaff_EBP + -0x3c,&DAT_10008bc0);
}

