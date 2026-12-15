/* BEAR.EXE 00473659 FUN_00473659 | reconstructed */

void FUN_00473659(void)

{
  uint uVar1;
  _SYSTEM_INFO local_28;
  
  GetSystemInfo(&local_28);
  uVar1 = 1;
  DAT_004d1a70 = 1;
  if (1 < local_28.dwPageSize) {
    do {
      uVar1 = uVar1 << 1;
      DAT_004d1a70 = uVar1;
    } while (uVar1 < local_28.dwPageSize);
  }
  return;
}

