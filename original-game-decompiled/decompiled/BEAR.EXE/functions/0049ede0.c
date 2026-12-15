/* BEAR.EXE 0049ede0 FUN_0049ede0 | reconstructed */

undefined4 __cdecl FUN_0049ede0(LPCSTR param_1)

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
    FUN_004a3540(uVar2);
    return 0xffffffff;
  }
  return 0;
}

