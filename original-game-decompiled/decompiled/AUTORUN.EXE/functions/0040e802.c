/* AUTORUN.EXE 0040e802 FUN_0040e802 | reconstructed */

void FUN_0040e802(void)

{
  int *extraout_ECX;
  int unaff_EBP;
  
  FUN_0040f2d0();
  *(int **)(unaff_EBP + -0x10) = extraout_ECX;
  *extraout_ECX = (int)&PTR_FUN_004107ec;
  *(undefined4 *)(unaff_EBP + -4) = 0;
  if (extraout_ECX[0xd] == 0) {
    FUN_0040e9ef((int)extraout_ECX);
  }
  else {
    FUN_0040e847(extraout_ECX);
  }
  *(undefined4 *)(unaff_EBP + -4) = 0xffffffff;
  FUN_0040eea1(extraout_ECX);
  ExceptionList = *(void **)(unaff_EBP + -0xc);
  return;
}

