/* Tibere.exe 00478df0 FUN_00478df0 | reconstructed */

undefined4 __thiscall FUN_00478df0(int param_1,LPCVOID param_2,DWORD param_3)

{
  BOOL BVar1;
  
  if (*(char *)(param_1 + 9) != '\0') {
    BVar1 = WriteFile(*(HANDLE *)(param_1 + 4),param_2,param_3,&param_3,(LPOVERLAPPED)0x0);
    if (BVar1 != 0) {
      return 1;
    }
  }
  return 0;
}

