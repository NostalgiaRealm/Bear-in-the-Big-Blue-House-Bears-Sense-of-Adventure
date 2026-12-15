/* BEAR.EXE 0048908f FUN_0048908f | reconstructed */

void __fastcall FUN_0048908f(int param_1)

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
      FUN_00489172((int)pvVar1);
      FUN_004738ac(pvVar1,(uint *)s_D__work_storm_h_sapi_h_004c5310,0x2a7);
      FUN_0049684c((uint *)s__PAUHSRGN_____004cb148);
    }
    local_8 = local_8 + 1;
    iVar2 = iVar2 + 0xc;
  } while (local_8 <= *(uint *)(param_1 + 0x20));
  FUN_0048910c(param_1 + 0x10);
  LeaveCriticalSection((LPCRITICAL_SECTION)(param_1 + 0x24));
  return;
}

