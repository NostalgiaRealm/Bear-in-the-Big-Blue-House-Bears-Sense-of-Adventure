/* Tibere.exe 0046ffd4 FUN_0046ffd4 | reconstructed */

void FUN_0046ffd4(void)

{
  uint uVar1;
  _SYSTEM_INFO local_28;
  
  GetSystemInfo(&local_28);
  uVar1 = 1;
  DAT_004ccae8 = 1;
  if (1 < local_28.dwPageSize) {
    do {
      uVar1 = uVar1 << 1;
      DAT_004ccae8 = uVar1;
    } while (uVar1 < local_28.dwPageSize);
  }
  return;
}

