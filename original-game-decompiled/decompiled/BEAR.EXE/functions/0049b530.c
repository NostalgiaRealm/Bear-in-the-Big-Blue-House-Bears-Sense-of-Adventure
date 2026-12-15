/* BEAR.EXE 0049b530 FUN_0049b530 | reconstructed */

undefined4 FUN_0049b530(void)

{
  char *pcVar1;
  int iVar2;
  HANDLE hProcess;
  BOOL BVar3;
  uint uVar4;
  char *pcVar5;
  undefined4 uVar6;
  DWORD *pDVar7;
  DWORD local_8;
  DWORD local_4;
  
  pDVar7 = &local_8;
  uVar6 = 0;
  pcVar5 = s_LastProc_004cbc3c;
  pcVar1 = FUN_00401ab0();
  iVar2 = FUN_00494f95(pcVar1,(HKEY__)pcVar5,uVar6,pDVar7);
  uVar4 = 0;
  if (iVar2 != 0) {
    hProcess = OpenProcess(0x400,0,local_8);
    uVar4 = 0;
    if (hProcess != (HANDLE)0x0) {
      BVar3 = GetExitCodeProcess(hProcess,&local_4);
      if ((BVar3 != 0) && (local_4 == 0x103)) {
        return CONCAT31((int3)((uint)BVar3 >> 8),1);
      }
      uVar4 = CloseHandle(hProcess);
    }
  }
  return uVar4 & 0xffffff00;
}

