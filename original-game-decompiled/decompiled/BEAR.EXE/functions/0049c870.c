/* BEAR.EXE 0049c870 FUN_0049c870 | reconstructed */

void __cdecl FUN_0049c870(HANDLE param_1,LPCSTR param_2)

{
  DWORD nNumberOfBytesToWrite;
  DWORD *lpNumberOfBytesWritten;
  LPOVERLAPPED lpOverlapped;
  DWORD local_7d4;
  CHAR local_7d0 [2000];
  
  lpNumberOfBytesWritten = &local_7d4;
  wvsprintfA(local_7d0,param_2,&stack0x0000000c);
  lpOverlapped = (LPOVERLAPPED)0x0;
  nNumberOfBytesToWrite = lstrlenA(local_7d0);
  WriteFile(param_1,local_7d0,nNumberOfBytesToWrite,lpNumberOfBytesWritten,lpOverlapped);
  return;
}

