/* Tibere.exe 0049f5e1 FUN_0049f5e1 | reconstructed */

int FUN_0049f5e1(void)

{
  DWORD DVar1;
  uint uVar2;
  void *this;
  int iVar3;
  byte local_108;
  char local_107;
  
  iVar3 = 0;
  DVar1 = GetCurrentDirectoryA(0x104,(LPSTR)&local_108);
  if ((DVar1 != 0) && (local_107 == ':')) {
    uVar2 = FUN_00499e5a(this,(uint)local_108);
    iVar3 = uVar2 - 0x40;
  }
  return iVar3;
}

