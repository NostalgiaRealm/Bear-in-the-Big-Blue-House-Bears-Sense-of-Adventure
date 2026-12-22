/* Tibere.exe 004a39c4 FUN_004a39c4 | reconstructed */

undefined4 FUN_004a39c4(void)

{
  undefined4 in_EAX;
  ushort in_FPUStatusWord;
  
  if ((in_FPUStatusWord & 0x3800) != 0) {
    FUN_004a3819();
    return in_EAX;
  }
  FUN_004a3819();
  return in_EAX;
}

