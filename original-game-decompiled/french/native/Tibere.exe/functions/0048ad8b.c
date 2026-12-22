/* Tibere.exe 0048ad8b FUN_0048ad8b | reconstructed */

LRESULT FUN_0048ad8b(HWND param_1,uint param_2,uint param_3,LPARAM param_4)

{
  int iVar1;
  LRESULT local_c;
  int local_8;
  
  local_8 = 0;
  local_c = 0;
  iVar1 = FUN_0048ac21((uint)param_1,param_2,param_3,param_4,&local_8,&local_c);
  if ((iVar1 == 0) || (local_8 == 0)) {
    local_c = DefWindowProcA(param_1,param_2,param_3,param_4);
  }
  return local_c;
}

