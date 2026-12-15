/* BEAR.EXE 00471160 FUN_00471160 | reconstructed */

void __fastcall FUN_00471160(void *param_1)

{
  int iVar1;
  int iVar2;
  undefined4 *puVar3;
  void *pvVar4;
  uint uVar5;
  uint uVar6;
  int iVar7;
  undefined4 *unaff_FS_OFFSET;
  _RTL_CRITICAL_SECTION local_24;
  undefined4 uStack_c;
  code *pcStack_8;
  undefined4 local_4;
  
  local_4 = 0xffffffff;
  pcStack_8 = FUN_004ae7f8;
  uStack_c = *unaff_FS_OFFSET;
  *unaff_FS_OFFSET = &uStack_c;
  iVar1 = *(int *)((int)param_1 + 0x18f8);
  InitializeCriticalSection(&local_24);
  local_4 = 0;
  EnterCriticalSection(&local_24);
  uVar5 = *(int *)((int)param_1 + 0x18f8) + 1;
  uVar6 = (int)uVar5 >> 0x1f;
  *(uint *)((int)param_1 + 0x18f8) = ((uVar5 ^ uVar6) - uVar6 & 1 ^ uVar6) - uVar6;
  LeaveCriticalSection(&local_24);
  iVar7 = 0;
  iVar2 = *(int *)((int)param_1 + iVar1 * 0x10 + 0x18dc);
  if (0 < iVar2) {
    do {
      FUN_00471fd0(param_1,*(int **)(*(int *)((int)param_1 + iVar1 * 0x10 + 0x18e4) + iVar7 * 4));
      puVar3 = *(undefined4 **)(*(int *)((int)param_1 + iVar1 * 0x10 + 0x18e4) + iVar7 * 4);
      if (puVar3 != (undefined4 *)0x0) {
        (**(code **)*puVar3)(1);
        *(undefined4 *)(*(int *)((int)param_1 + iVar1 * 0x10 + 0x18e4) + iVar7 * 4) = 0;
      }
      iVar7 = iVar7 + 1;
    } while (iVar7 < iVar2);
  }
  pvVar4 = *(void **)((int)param_1 + iVar1 * 0x10 + 0x18e4);
  if (pvVar4 != (void *)0x0) {
    FUN_004738ac(pvVar4,(uint *)s_D__work_storm_h_sapi_h_004c5310,0x2c2);
    *(undefined4 *)((int)param_1 + iVar1 * 0x10 + 0x18e4) = 0;
  }
  *(undefined4 *)((int)param_1 + iVar1 * 0x10 + 0x18e0) = 0;
  *(undefined4 *)((int)param_1 + iVar1 * 0x10 + 0x18dc) = 0;
  local_4 = 0xffffffff;
  DeleteCriticalSection(&local_24);
  *unaff_FS_OFFSET = uStack_c;
  return;
}

