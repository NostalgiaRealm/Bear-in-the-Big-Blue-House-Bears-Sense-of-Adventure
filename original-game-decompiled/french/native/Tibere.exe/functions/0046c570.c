/* Tibere.exe 0046c570 FUN_0046c570 | reconstructed */

void __fastcall FUN_0046c570(void *param_1)

{
  int iVar1;
  int iVar2;
  int *piVar3;
  int iVar4;
  undefined4 *puVar5;
  void *pvVar6;
  int iVar7;
  uint uVar8;
  int iVar9;
  int *piVar10;
  undefined **local_3c;
  undefined4 local_38;
  int local_34;
  int local_30;
  undefined4 local_2c;
  _RTL_CRITICAL_SECTION local_24;
  void *pvStack_c;
  code *pcStack_8;
  int local_4;
  
  local_4 = 0xffffffff;
  pcStack_8 = FUN_004a8870;
  pvStack_c = ExceptionList;
  iVar1 = *(int *)((int)param_1 + 0x18d4);
  ExceptionList = &pvStack_c;
  InitializeCriticalSection(&local_24);
  iVar9 = 0;
  local_4 = 0;
  EnterCriticalSection(&local_24);
  uVar8 = *(int *)((int)param_1 + 0x18d4) + 1U & 0x80000001;
  if ((int)uVar8 < 0) {
    uVar8 = (uVar8 - 1 | 0xfffffffe) + 1;
  }
  *(uint *)((int)param_1 + 0x18d4) = uVar8;
  LeaveCriticalSection(&local_24);
  iVar7 = iVar1 * 0x10;
  iVar2 = *(int *)(iVar7 + 0x18b8 + (int)param_1);
  if (0 < iVar2) {
    piVar10 = (int *)((iVar1 + 0x18c) * 0x10 + (int)param_1);
    do {
      piVar3 = *(int **)(*piVar10 + iVar9 * 4);
      FUN_0046d260(param_1,piVar3);
      if (piVar3[0xf] == 0x1b) {
        iVar1 = piVar3[2];
        iVar4 = piVar3[3];
        FUN_0041b830(&local_3c);
        local_38 = 0;
        local_3c = &PTR_FUN_004b48b8;
        local_2c = 10;
        local_4._0_1_ = 1;
        local_34 = iVar1;
        local_30 = iVar4;
        FUN_0046d260(param_1,(int *)&local_3c);
        local_4 = (uint)local_4._1_3_ << 8;
        FUN_004762f0(&local_3c);
      }
      puVar5 = *(undefined4 **)(*piVar10 + iVar9 * 4);
      if (puVar5 != (undefined4 *)0x0) {
        (**(code **)*puVar5)(1);
        *(undefined4 *)(*piVar10 + iVar9 * 4) = 0;
      }
      iVar9 = iVar9 + 1;
    } while (iVar9 < iVar2);
  }
  pvVar6 = *(void **)((int)param_1 + iVar7 + 0x18c0);
  if (pvVar6 != (void *)0x0) {
    FUN_00470210(pvVar6,(uint *)s_c__grizzly_storm_h_sapi_h_004c0310,0x2af);
    *(undefined4 *)((int)param_1 + iVar7 + 0x18c0) = 0;
  }
  *(undefined4 *)((int)param_1 + iVar7 + 0x18bc) = 0;
  *(undefined4 *)((int)param_1 + iVar7 + 0x18b8) = 0;
  DeleteCriticalSection(&local_24);
  ExceptionList = pvStack_c;
  return;
}

