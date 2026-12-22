/* Tibere.exe 00478e30 FUN_00478e30 | reconstructed */

undefined4 __thiscall FUN_00478e30(int param_1,LPVOID param_2,DWORD param_3)

{
  DWORD DVar1;
  BOOL BVar2;
  
  DVar1 = param_3;
  if (*(char *)(param_1 + 8) != '\0') {
    BVar2 = ReadFile(*(HANDLE *)(param_1 + 4),param_2,param_3,&param_3,(LPOVERLAPPED)0x0);
    if ((BVar2 != 0) && (param_3 == DVar1)) {
      return 1;
    }
  }
  return 0;
}

