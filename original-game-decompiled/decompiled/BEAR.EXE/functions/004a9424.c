/* BEAR.EXE 004a9424 FUN_004a9424 | reconstructed */

undefined4 FUN_004a9424(void)

{
  undefined4 in_EAX;
  ushort in_FPUStatusWord;
  
  if ((in_FPUStatusWord & 0x3800) != 0) {
    FUN_004a9366();
    return in_EAX;
  }
  FUN_004a9366();
  return in_EAX;
}

