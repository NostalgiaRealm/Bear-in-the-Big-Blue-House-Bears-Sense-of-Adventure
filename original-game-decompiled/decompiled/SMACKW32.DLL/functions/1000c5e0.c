/* SMACKW32.DLL 1000c5e0 FUN_1000c5e0 | reconstructed */

void FUN_1000c5e0(void)

{
  undefined4 *puVar1;
  
  puVar1 = &DAT_10015fa0;
  do {
    if ((LPVOID)*puVar1 != (LPVOID)0x0) {
      FUN_1000bad0((LPVOID)*puVar1);
    }
    puVar1 = puVar1 + 1;
  } while (puVar1 < &DAT_100160a0);
  return;
}

