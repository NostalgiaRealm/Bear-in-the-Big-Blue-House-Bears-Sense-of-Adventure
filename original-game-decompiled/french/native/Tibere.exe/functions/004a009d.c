/* Tibere.exe 004a009d FUN_004a009d | reconstructed */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

float10 FUN_004a009d(void)

{
  int iVar1;
  char extraout_CL;
  char extraout_CH;
  int unaff_EBP;
  float10 fVar2;
  
  iVar1 = FUN_004a0171();
  if (extraout_CL == '\0') {
    fVar2 = (float10)0;
    if ((iVar1 == 1) && (extraout_CH != '\0')) {
      fVar2 = -fVar2;
    }
  }
  else {
    *(undefined1 *)(unaff_EBP + -0x90) = 2;
    fVar2 = _DAT_004c8080;
    if ((iVar1 == 1) && (extraout_CH != '\0')) {
      fVar2 = -_DAT_004c8080;
    }
  }
  return fVar2;
}

