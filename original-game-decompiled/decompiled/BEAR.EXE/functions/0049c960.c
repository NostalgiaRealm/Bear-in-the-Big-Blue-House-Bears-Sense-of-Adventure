/* BEAR.EXE 0049c960 FUN_0049c960 | reconstructed */

void __cdecl FUN_0049c960(HANDLE param_1,HMODULE param_2)

{
  DWORD DVar1;
  HANDLE hFile;
  BOOL BVar2;
  int iVar3;
  undefined4 *puVar4;
  undefined4 *unaff_FS_OFFSET;
  _FILETIME local_19c;
  int *local_194;
  HANDLE local_190;
  HMODULE local_18c;
  CHAR local_188;
  undefined4 local_187;
  DWORD local_124;
  CHAR local_120 [260];
  undefined1 *local_1c;
  undefined4 local_14;
  code *pcStack_10;
  undefined *puStack_c;
  undefined4 local_8;
  
  puStack_c = &DAT_004bd568;
  pcStack_10 = FUN_004a05f8;
  local_14 = *unaff_FS_OFFSET;
  *unaff_FS_OFFSET = &local_14;
  local_1c = &stack0xfffffe58;
  local_8 = 0;
  DVar1 = GetModuleFileNameA(param_2,local_120,0x104);
  if ((DVar1 != 0) && (local_18c = param_2, (short)param_2->unused == 0x5a4d)) {
    local_194 = (int *)((int)&param_2->unused + param_2[0xf].unused);
    if (*local_194 == 0x4550) {
      hFile = CreateFileA(local_120,0x80000000,1,(LPSECURITY_ATTRIBUTES)0x0,3,0x80,(HANDLE)0x0);
      local_188 = DAT_004cf734;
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
          wsprintfA(&local_188,s___file_date_is_004cc370);
          iVar3 = lstrlenA(&local_188);
          FUN_0049cae0(&local_188 + iVar3);
        }
        CloseHandle(hFile);
      }
      FUN_0049c870(param_1,s__s__loaded_at_0x_08x____d_bytes___004cc344);
    }
  }
  *unaff_FS_OFFSET = local_14;
  return;
}

