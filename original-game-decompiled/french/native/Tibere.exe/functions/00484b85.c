/* Tibere.exe 00484b85 FUN_00484b85 | reconstructed */

void __fastcall FUN_00484b85(int param_1)

{
  void *pvVar1;
  int iVar2;
  uint local_8;
  
  EnterCriticalSection((LPCRITICAL_SECTION)(param_1 + 0x24));
  iVar2 = 0;
  local_8 = 0;
  do {
    while( true ) {
      pvVar1 = *(void **)(*(int *)(param_1 + 4) + iVar2 + 8);
      if ((int)pvVar1 < 1) {
        pvVar1 = (void *)0x0;
      }
      if (pvVar1 == (void *)0x0) break;
      FUN_00484cce((int)pvVar1);
      FUN_00470210(pvVar1,(uint *)s_c__grizzly_storm_h_sapi_h_004c0310,0x2a0);
      FUN_004913c5((uint *)s__PAUHSRGN_____004c6150);
    }
    local_8 = local_8 + 1;
    iVar2 = iVar2 + 0xc;
  } while (local_8 <= *(uint *)(param_1 + 0x20));
  FUN_00485050(param_1 + 0x10);
  LeaveCriticalSection((LPCRITICAL_SECTION)(param_1 + 0x24));
  return;
}

