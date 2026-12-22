/* Tibere.exe 004987e0 FUN_004987e0 | reconstructed */

void __cdecl FUN_004987e0(HANDLE param_1,HMODULE param_2)

{
  DWORD DVar1;
  HANDLE hFile;
  BOOL BVar2;
  int iVar3;
  undefined4 *puVar4;
  _FILETIME local_19c;
  int *local_194;
  HANDLE local_190;
  HMODULE local_18c;
  CHAR local_188;
  undefined4 local_187;
  DWORD local_124;
  CHAR local_120 [260];
  undefined1 *local_1c;
  void *local_14;
  code *pcStack_10;
  undefined *puStack_c;
  undefined4 local_8;
  
  puStack_c = &DAT_004b7548;
  pcStack_10 = FUN_0049bab4;
  local_14 = ExceptionList;
  local_1c = &stack0xfffffe58;
  local_8 = 0;
  ExceptionList = &local_14;
  DVar1 = GetModuleFileNameA(param_2,local_120,0x104);
  if ((DVar1 != 0) && (local_18c = param_2, (short)param_2->unused == 0x5a4d)) {
    local_194 = (int *)((int)&param_2->unused + param_2[0xf].unused);
    if (*local_194 == 0x4550) {
      hFile = CreateFileA(local_120,0x80000000,1,(LPSECURITY_ATTRIBUTES)0x0,3,0x80,(HANDLE)0x0);
      local_188 = DAT_004ca7c4;
      puVar4 = &local_187;
      for (iVar3 = 0x18; iVar3 != 0; iVar3 = iVar3 + -1) {
        *puVar4 = 0;
        puVar4 = puVar4 + 1;
      }
      *(undefined2 *)puVar4 = 0;
      *(undefined1 *)((int)puVar4 + 2) = 0;
      local_124 = 0;
      local_190 = hFile;
      if (hFile != (HANDLE)0xffffffff) {
        local_124 = GetFileSize(hFile,(LPDWORD)0x0);
        BVar2 = GetFileTime(hFile,(LPFILETIME)0x0,(LPFILETIME)0x0,&local_19c);
        if (BVar2 != 0) {
          wsprintfA(&local_188,s___file_date_is_004c73f8);
          iVar3 = lstrlenA(&local_188);
          FUN_00498960(&local_188 + iVar3);
        }
        CloseHandle(hFile);
      }
      FUN_004986f0(param_1,s__s__loaded_at_0x_08x____d_bytes___004c73cc);
    }
  }
  ExceptionList = local_14;
  return;
}

