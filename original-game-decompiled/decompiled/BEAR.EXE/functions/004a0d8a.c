/* BEAR.EXE 004a0d8a FUN_004a0d8a | reconstructed */

void FUN_004a0d8a(void)

{
  int unaff_EBX;
  int unaff_EBP;
  int unaff_ESI;
  int *unaff_EDI;
  
  *(undefined4 *)(unaff_ESI + -4) = *(undefined4 *)(unaff_EBP + -0x28);
  DAT_004d2f6c = *(undefined4 *)(unaff_EBP + -0x1c);
  DAT_004d2f70 = *(undefined4 *)(unaff_EBP + -0x20);
  if ((((*unaff_EDI == -0x1f928c9d) && (unaff_EDI[4] == 3)) && (unaff_EDI[5] == 0x19930520)) &&
     ((*(int *)(unaff_EBP + -0x24) == 0 && (unaff_EBX != 0)))) {
    __abnormal_termination();
    FUN_004a1030((int)unaff_EDI);
  }
  return;
}

