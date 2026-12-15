/* BEAR.EXE 0049cb80 FUN_0049cb80 | reconstructed */

void __cdecl FUN_0049cb80(HANDLE param_1)

{
  DWORD DVar1;
  BOOL BVar2;
  DWORD local_280;
  _FILETIME local_27c;
  _MEMORYSTATUS local_274;
  _SYSTEM_INFO local_254;
  CHAR local_230 [100];
  CHAR local_1cc [200];
  CHAR local_104 [260];
  
  GetSystemTimeAsFileTime(&local_27c);
  FUN_0049cae0(local_230);
  FUN_0049c870(param_1,s_Error_occurred_at__s__004cc3ec);
  DVar1 = GetModuleFileNameA((HMODULE)0x0,local_104,0x104);
  if (DVar1 == 0) {
    lstrcpyA(local_104,s_Unknown_004cc2f4);
  }
  local_280 = 200;
  BVar2 = GetUserNameA(local_1cc,&local_280);
  if (BVar2 == 0) {
    lstrcpyA(local_1cc,s_Unknown_004cc2f4);
  }
  FUN_0049c870(param_1,s__s__run_by__s__004cc3d8);
  GetSystemInfo(&local_254);
  FUN_0049c870(param_1,s__d_processor_s___type__d__004cc3bc);
  local_274.dwLength = 0x20;
  GlobalMemoryStatus(&local_274);
  FUN_0049c870(param_1,s__d_MBytes_physical_memory__004cc39c);
  return;
}

