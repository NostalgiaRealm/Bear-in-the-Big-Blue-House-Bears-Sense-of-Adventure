/* Tibere.exe 0049a69e FUN_0049a69e | reconstructed */

undefined4 __cdecl FUN_0049a69e(LPCSTR param_1)

{
  BOOL BVar1;
  uint uVar2;
  
  BVar1 = DeleteFileA(param_1);
  if (BVar1 == 0) {
    uVar2 = GetLastError();
  }
  else {
    uVar2 = 0;
  }
  if (uVar2 != 0) {
    FUN_0049e041(uVar2);
    return 0xffffffff;
  }
  return 0;
}

