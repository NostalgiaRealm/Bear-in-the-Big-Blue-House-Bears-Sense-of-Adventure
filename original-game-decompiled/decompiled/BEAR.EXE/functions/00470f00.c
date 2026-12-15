/* BEAR.EXE 00470f00 FUN_00470f00 | reconstructed */

void __fastcall FUN_00470f00(void *param_1)

{
  int iVar1;
  int iVar2;
  int *piVar3;
  int iVar4;
  int iVar5;
  undefined4 *puVar6;
  void *pvVar7;
  uint uVar8;
  uint uVar9;
  int *piVar10;
  undefined4 *unaff_FS_OFFSET;
  int local_48;
  undefined **local_3c;
  undefined4 local_38;
  int local_34;
  int local_30;
  undefined4 local_2c;
  _RTL_CRITICAL_SECTION local_24;
  undefined4 uStack_c;
  code *pcStack_8;
  int local_4;
  
  local_4 = 0xffffffff;
  pcStack_8 = FUN_004ae7e0;
  uStack_c = *unaff_FS_OFFSET;
  *unaff_FS_OFFSET = &uStack_c;
  iVar1 = *(int *)((int)param_1 + 0x18d4);
  InitializeCriticalSection(&local_24);
  local_4 = 0;
  EnterCriticalSection(&local_24);
  uVar8 = *(int *)((int)param_1 + 0x18d4) + 1;
  uVar9 = (int)uVar8 >> 0x1f;
  *(uint *)((int)param_1 + 0x18d4) = ((uVar8 ^ uVar9) - uVar9 & 1 ^ uVar9) - uVar9;
  LeaveCriticalSection(&local_24);
  local_48 = 0;
  iVar2 = *(int *)((int)param_1 + iVar1 * 0x10 + 0x18b8);
  if (0 < iVar2) {
    piVar10 = (int *)((iVar1 + 0x18c) * 0x10 + (int)param_1);
    do {
      piVar3 = *(int **)(*piVar10 + local_48 * 4);
      FUN_00471fd0(param_1,piVar3);
      if (piVar3[0xf] == 0x1b) {
        iVar4 = piVar3[2];
        iVar5 = piVar3[3];
        FUN_0041dc70(&local_3c);
        local_38 = 0;
        local_3c = &PTR_FUN_004ba980;
        local_2c = 10;
        local_4._0_1_ = 1;
        local_34 = iVar4;
        local_30 = iVar5;
        FUN_00471fd0(param_1,(int *)&local_3c);
        local_4 = (uint)local_4._1_3_ << 8;
        FUN_00479bb0(&local_3c);
      }
      puVar6 = *(undefined4 **)(*piVar10 + local_48 * 4);
      if (puVar6 != (undefined4 *)0x0) {
        (**(code **)*puVar6)(1);
        *(undefined4 *)(*piVar10 + local_48 * 4) = 0;
      }
      local_48 = local_48 + 1;
    } while (local_48 < iVar2);
  }
  pvVar7 = *(void **)((int)param_1 + iVar1 * 0x10 + 0x18c0);
  if (pvVar7 != (void *)0x0) {
    FUN_004738ac(pvVar7,(uint *)s_D__work_storm_h_sapi_h_004c5310,0x2c2);
    *(undefined4 *)((int)param_1 + iVar1 * 0x10 + 0x18c0) = 0;
  }
  *(undefined4 *)((int)param_1 + iVar1 * 0x10 + 0x18bc) = 0;
  *(undefined4 *)((int)param_1 + iVar1 * 0x10 + 0x18b8) = 0;
  local_4 = 0xffffffff;
  DeleteCriticalSection(&local_24);
  *unaff_FS_OFFSET = uStack_c;
  return;
}

