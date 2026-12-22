/* Tibere.exe 0046c700 FUN_0046c700 | reconstructed */

void __fastcall FUN_0046c700(void *param_1)

{
  int iVar1;
  int iVar2;
  undefined4 *puVar3;
  void *pvVar4;
  uint uVar5;
  int iVar6;
  _RTL_CRITICAL_SECTION local_24;
  void *pvStack_c;
  code *pcStack_8;
  undefined4 local_4;
  
  local_4 = 0xffffffff;
  pcStack_8 = FUN_004a8888;
  pvStack_c = ExceptionList;
  iVar1 = *(int *)((int)param_1 + 0x18f8);
  ExceptionList = &pvStack_c;
  InitializeCriticalSection(&local_24);
  iVar6 = 0;
  local_4 = 0;
  EnterCriticalSection(&local_24);
  uVar5 = *(int *)((int)param_1 + 0x18f8) + 1U & 0x80000001;
  if ((int)uVar5 < 0) {
    uVar5 = (uVar5 - 1 | 0xfffffffe) + 1;
  }
  *(uint *)((int)param_1 + 0x18f8) = uVar5;
  LeaveCriticalSection(&local_24);
  iVar2 = *(int *)((int)param_1 + iVar1 * 0x10 + 0x18dc);
  if (0 < iVar2) {
    do {
      FUN_0046d260(param_1,*(int **)(*(int *)((int)param_1 + iVar1 * 0x10 + 0x18e4) + iVar6 * 4));
      puVar3 = *(undefined4 **)(*(int *)((int)param_1 + iVar1 * 0x10 + 0x18e4) + iVar6 * 4);
      if (puVar3 != (undefined4 *)0x0) {
        (**(code **)*puVar3)(1);
        *(undefined4 *)(*(int *)((int)param_1 + iVar1 * 0x10 + 0x18e4) + iVar6 * 4) = 0;
      }
      iVar6 = iVar6 + 1;
    } while (iVar6 < iVar2);
  }
  pvVar4 = *(void **)((int)param_1 + iVar1 * 0x10 + 0x18e4);
  if (pvVar4 != (void *)0x0) {
    FUN_00470210(pvVar4,(uint *)s_c__grizzly_storm_h_sapi_h_004c0310,0x2af);
    *(undefined4 *)((int)param_1 + iVar1 * 0x10 + 0x18e4) = 0;
  }
  *(undefined4 *)((int)param_1 + iVar1 * 0x10 + 0x18e0) = 0;
  *(undefined4 *)((int)param_1 + iVar1 * 0x10 + 0x18dc) = 0;
  DeleteCriticalSection(&local_24);
  ExceptionList = pvStack_c;
  return;
}

