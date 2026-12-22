/* Tibere.exe 00498a00 FUN_00498a00 | reconstructed */

void __cdecl FUN_00498a00(HANDLE param_1)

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
  FUN_00498960(local_230);
  FUN_004986f0(param_1,s_Error_occurred_at__s__004c7474);
  DVar1 = GetModuleFileNameA((HMODULE)0x0,local_104,0x104);
  if (DVar1 == 0) {
    lstrcpyA(local_104,s_Unknown_004c737c);
  }
  local_280 = 200;
  BVar2 = GetUserNameA(local_1cc,&local_280);
  if (BVar2 == 0) {
    lstrcpyA(local_1cc,s_Unknown_004c737c);
  }
  FUN_004986f0(param_1,s__s__run_by__s__004c7460);
  GetSystemInfo(&local_254);
  FUN_004986f0(param_1,s__d_processor_s___type__d__004c7444);
  local_274.dwLength = 0x20;
  GlobalMemoryStatus(&local_274);
  FUN_004986f0(param_1,s__d_MBytes_physical_memory__004c7424);
  return;
}

