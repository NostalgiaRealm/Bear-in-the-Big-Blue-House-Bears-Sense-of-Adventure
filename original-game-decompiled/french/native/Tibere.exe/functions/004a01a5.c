/* Tibere.exe 004a01a5 FUN_004a01a5 | reconstructed */

float10 FUN_004a01a5(void)

{
  int iVar1;
  int unaff_EBP;
  float10 in_ST0;
  float10 in_ST1;
  double adStack_78 [2];
  undefined4 uStack_64;
  
  uStack_64 = 0x4a01b5;
  iVar1 = FUN_004a059c(SUB84((double)in_ST1,0),(int)((ulonglong)(double)in_ST1 >> 0x20),
                       (double)in_ST0,adStack_78);
  if (iVar1 != 0) {
    *(undefined1 *)(unaff_EBP + -0x90) = 1;
    return (float10)adStack_78[0];
  }
  return (float10)adStack_78[0];
}

