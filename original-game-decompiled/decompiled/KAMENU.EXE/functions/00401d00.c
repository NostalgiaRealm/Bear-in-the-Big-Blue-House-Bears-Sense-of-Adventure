/* KAMENU.EXE 00401d00 FUN_00401d00 | reconstructed */

void FUN_00401d00(void)

{
  undefined4 *puVar1;
  BOOL BVar2;
  
  for (puVar1 = DAT_0040d578; puVar1 != (undefined4 *)0x0; puVar1 = (undefined4 *)puVar1[0xc]) {
    BVar2 = IsWindow((HWND)*puVar1);
    if (BVar2 != 0) {
      SetWindowPlacement((HWND)*puVar1,(WINDOWPLACEMENT *)(puVar1 + 1));
    }
  }
  FUN_00401cd0();
  return;
}

