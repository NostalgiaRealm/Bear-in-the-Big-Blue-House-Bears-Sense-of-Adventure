/* KAMENU.EXE 00403970 FUN_00403970 | reconstructed */

void FUN_00403970(void)

{
  BOOL BVar1;
  ushort uVar2;
  DWORD local_4;
  
  if (DAT_0040d9b0 != 0) {
    local_4 = 0x103;
    uVar2 = 0;
    do {
      if (DAT_0040d9a4 < 0x20) break;
      Sleep(0xfa);
      BVar1 = GetExitCodeProcess(DAT_0040d9a8,&local_4);
      if (BVar1 == 0) {
        uVar2 = uVar2 + 1;
        Sleep(1000);
        if (0x78 < uVar2) break;
      }
      else {
        uVar2 = 0;
      }
    } while (local_4 == 0x103);
    FUN_00401bf0();
  }
  return;
}

