/* BEAR.EXE 00495e30 FUN_00495e30 | reconstructed */

void __cdecl FUN_00495e30(_RTL_CRITICAL_SECTION *param_1,uint *param_2,char param_3)

{
  undefined1 uVar1;
  int iVar2;
  int iVar3;
  ushort *puVar4;
  undefined1 *puVar5;
  undefined1 *puVar6;
  _RTL_CRITICAL_SECTION *p_Var7;
  uint uVar8;
  int iVar9;
  undefined4 *unaff_FS_OFFSET;
  _RTL_CRITICAL_SECTION *local_20;
  undefined4 local_18;
  _RTL_CRITICAL_SECTION *local_14;
  _RTL_CRITICAL_SECTION *local_10;
  undefined4 local_c;
  code *pcStack_8;
  undefined4 local_4;
  
  local_4 = 0xffffffff;
  pcStack_8 = FUN_004b05b8;
  local_c = *unaff_FS_OFFSET;
  *unaff_FS_OFFSET = &local_c;
  iVar3 = FUN_0046f3c0((int)DAT_004cfa48);
  iVar2 = *(int *)((int)DAT_004cfa48 + 0xc);
  FUN_00496010(&local_18);
  uVar8 = (int)local_14 * (int)local_10;
  local_4 = 0;
  local_20 = local_10;
  if (param_3 == '\0') {
    local_20 = local_14;
  }
  if ((void *)*param_2 != (void *)0x0) {
    FUN_004738ac((void *)*param_2,(uint *)s_D__work_storm_h_sapi_h_004c5310,0x2a7);
    *param_2 = 0;
  }
  puVar4 = FUN_00473000(uVar8,(uint *)s_D__work_storm_h_sapi_h_004c5310,0x2ca,0);
  *param_2 = (uint)puVar4;
  param_1->DebugInfo = (PRTL_CRITICAL_SECTION_DEBUG)0x28;
  p_Var7 = local_10;
  if (param_3 == '\0') {
    p_Var7 = local_14;
  }
  param_1->LockCount = (LONG)p_Var7;
  p_Var7 = local_14;
  if (param_3 == '\0') {
    p_Var7 = local_10;
  }
  param_1->RecursionCount = (LONG)p_Var7;
  param_1->SpinCount = uVar8;
  iVar9 = 0x100;
  *(undefined2 *)&param_1->OwningThread = 1;
  *(undefined2 *)((int)&param_1->OwningThread + 2) = 8;
  param_1->LockSemaphore = (HANDLE)0x0;
  param_1[1].DebugInfo = (PRTL_CRITICAL_SECTION_DEBUG)0x0;
  param_1[1].LockCount = 0;
  param_1[1].RecursionCount = 0x100;
  param_1[1].OwningThread = (HANDLE)0x100;
  puVar5 = (undefined1 *)((int)&param_1[1].LockSemaphore + 1);
  puVar6 = (undefined1 *)(iVar3 + 2);
  do {
    puVar5[1] = puVar6[-2];
    *puVar5 = puVar6[-1];
    puVar5[-1] = *puVar6;
    puVar5[2] = 0;
    puVar5 = puVar5 + 4;
    iVar9 = iVar9 + -1;
    puVar6 = puVar6 + 4;
  } while (iVar9 != 0);
  FUN_0046fe60((int)DAT_004cfa48);
  iVar3 = *(int *)((int)DAT_004cfa48 + 8);
  if (param_3 == '\0') {
    FUN_0048f1bd(*param_2,iVar3,local_14,(int)local_10,(int)local_14,iVar2,0,0xcc0020);
  }
  else {
    _param_3 = (undefined1 *)((int)&local_14[-1].SpinCount + 3);
    if (-1 < (int)_param_3) {
      iVar9 = (int)_param_3 * (int)local_20;
      param_1 = local_14;
      do {
        puVar6 = (undefined1 *)((int)&local_10[-1].SpinCount + 3);
        if (-1 < (int)puVar6) {
          puVar5 = puVar6 + iVar9;
          puVar6 = _param_3 + iVar3 + (int)puVar6 * iVar2;
          p_Var7 = local_10;
          do {
            uVar1 = *puVar6;
            puVar5 = puVar5 + -1;
            puVar6 = puVar6 + -iVar2;
            p_Var7 = (_RTL_CRITICAL_SECTION *)((int)&p_Var7[-1].SpinCount + 3);
            puVar5[*param_2 + 1] = uVar1;
          } while (p_Var7 != (_RTL_CRITICAL_SECTION *)0x0);
        }
        iVar9 = iVar9 - (int)local_20;
        _param_3 = _param_3 + -1;
        param_1 = (_RTL_CRITICAL_SECTION *)((int)&param_1[-1].SpinCount + 3);
      } while (param_1 != (_RTL_CRITICAL_SECTION *)0x0);
    }
  }
  FUN_0046fe80(DAT_004cfa48,'\0');
  *unaff_FS_OFFSET = local_c;
  return;
}

