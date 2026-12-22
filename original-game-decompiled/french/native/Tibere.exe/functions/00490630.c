/* Tibere.exe 00490630 FUN_00490630 | reconstructed */

void __cdecl FUN_00490630(undefined4 *param_1,uint *param_2,char param_3)

{
  undefined1 uVar1;
  int iVar2;
  int iVar3;
  ushort *puVar4;
  undefined1 *puVar5;
  undefined1 *puVar6;
  _RTL_CRITICAL_SECTION *p_Var7;
  undefined1 *puVar8;
  uint uVar9;
  int iVar10;
  _RTL_CRITICAL_SECTION *local_20;
  undefined4 local_18;
  _RTL_CRITICAL_SECTION *local_14;
  _RTL_CRITICAL_SECTION *local_10;
  void *local_c;
  code *pcStack_8;
  undefined4 local_4;
  
  local_4 = 0xffffffff;
  pcStack_8 = FUN_004aa458;
  local_c = ExceptionList;
  ExceptionList = &local_c;
  iVar3 = FUN_0046aec0((int)DAT_004caacc);
  iVar2 = *(int *)((int)DAT_004caacc + 0xc);
  FUN_00490a70(&local_18);
  uVar9 = (int)local_10 * (int)local_14;
  local_4 = 0;
  local_20 = local_10;
  if (param_3 == '\0') {
    local_20 = local_14;
  }
  if ((void *)*param_2 != (void *)0x0) {
    FUN_00470210((void *)*param_2,(uint *)s_c__grizzly_storm_h_sapi_h_004c0310,0x2a0);
    *param_2 = 0;
  }
  puVar4 = FUN_0046f980(uVar9,(uint *)s_c__grizzly_storm_h_sapi_h_004c0310,0x2b3,0);
  *param_2 = (uint)puVar4;
  *param_1 = 0x28;
  p_Var7 = local_10;
  if (param_3 == '\0') {
    p_Var7 = local_14;
  }
  param_1[1] = p_Var7;
  p_Var7 = local_14;
  if (param_3 == '\0') {
    p_Var7 = local_10;
  }
  param_1[2] = p_Var7;
  param_1[5] = uVar9;
  iVar10 = 0x100;
  *(undefined2 *)(param_1 + 3) = 1;
  *(undefined2 *)((int)param_1 + 0xe) = 8;
  param_1[4] = 0;
  param_1[6] = 0;
  param_1[7] = 0;
  param_1[8] = 0x100;
  param_1[9] = 0x100;
  puVar5 = (undefined1 *)((int)param_1 + 0x29);
  puVar8 = (undefined1 *)(iVar3 + 2);
  do {
    puVar5[1] = puVar8[-2];
    *puVar5 = puVar8[-1];
    puVar5[-1] = *puVar8;
    puVar5[2] = 0;
    puVar5 = puVar5 + 4;
    iVar10 = iVar10 + -1;
    puVar8 = puVar8 + 4;
  } while (iVar10 != 0);
  FUN_0046b6b0((int)DAT_004caacc);
  iVar3 = *(int *)((int)DAT_004caacc + 8);
  if (param_3 == '\0') {
    FUN_00489ff6(*param_2,iVar3,local_14,(int)local_10,(int)local_14,iVar2,0,0xcc0020);
  }
  else {
    puVar8 = (undefined1 *)((int)&local_14[-1].SpinCount + 3);
    if (-1 < (int)puVar8) {
      iVar10 = (int)puVar8 * (int)local_20;
      _param_3 = local_14;
      do {
        puVar5 = (undefined1 *)((int)&local_10[-1].SpinCount + 3);
        if (-1 < (int)puVar5) {
          puVar6 = puVar8 + iVar3 + (int)puVar5 * iVar2;
          do {
            uVar1 = *puVar6;
            puVar5 = puVar5 + -1;
            puVar6 = puVar6 + -iVar2;
            puVar5[iVar10 + *param_2 + 1] = uVar1;
          } while (-1 < (int)puVar5);
        }
        iVar10 = iVar10 - (int)local_20;
        puVar8 = puVar8 + -1;
        _param_3 = (_RTL_CRITICAL_SECTION *)((int)&_param_3[-1].SpinCount + 3);
      } while (_param_3 != (_RTL_CRITICAL_SECTION *)0x0);
    }
  }
  FUN_0046b6d0(DAT_004caacc,'\0');
  ExceptionList = local_c;
  return;
}

