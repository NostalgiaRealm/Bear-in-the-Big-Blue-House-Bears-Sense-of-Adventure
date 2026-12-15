/* BEAR.EXE 004a94d8 FUN_004a94d8 | reconstructed */

undefined4 FUN_004a94d8(undefined4 param_1,uint param_2)

{
  undefined4 in_EAX;
  ushort in_FPUStatusWord;
  
  if ((param_2 & 0x7ff00000) == 0x7ff00000) {
    return in_EAX;
  }
  if ((in_FPUStatusWord & 0x3800) != 0) {
    FUN_004a9379();
    return in_EAX;
  }
  FUN_004a9379();
  return in_EAX;
}

