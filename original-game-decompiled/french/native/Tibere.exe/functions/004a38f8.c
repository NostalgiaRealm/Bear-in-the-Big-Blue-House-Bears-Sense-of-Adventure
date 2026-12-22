/* Tibere.exe 004a38f8 FUN_004a38f8 | reconstructed */

undefined4 FUN_004a38f8(void)

{
  undefined4 in_EAX;
  ushort in_FPUStatusWord;
  
  if ((in_FPUStatusWord & 0x3800) != 0) {
    FUN_004a3806();
    return in_EAX;
  }
  FUN_004a3806();
  return in_EAX;
}

