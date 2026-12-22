/* Tibere.exe 00409f70 FUN_00409f70 | reconstructed */

void __fastcall FUN_00409f70(int *param_1)

{
  int iVar1;
  int iVar2;
  undefined4 uVar3;
  int unaff_ESI;
  undefined1 auStack_30 [8];
  undefined1 auStack_28 [8];
  undefined4 auStack_20 [3];
  void *pvStack_14;
  void *pvStack_c;
  code *pcStack_8;
  undefined4 uStack_4;
  
  uStack_4 = 0xffffffff;
  pcStack_8 = FUN_004a5b00;
  pvStack_c = ExceptionList;
  iVar1 = param_1[0x5a];
  iVar2 = param_1[0x59];
  ExceptionList = &pvStack_c;
  uVar3 = FUN_004094c0(param_1,iVar2,iVar1);
  if ((char)uVar3 != '\0') {
    if ((int *)param_1[0x50] != (int *)0x0) {
      (**(code **)(*(int *)param_1[0x50] + 0x15c))(&DAT_004c1454);
    }
    if ((int *)param_1[0x4a] != (int *)0x0) {
      (**(code **)(*(int *)param_1[0x4a] + 0x15c))(s_TossDown_004c1448);
    }
    if ((int *)param_1[0x4b] != (int *)0x0) {
      (**(code **)(*(int *)param_1[0x4b] + 0x158))(s_TossDown_004c1448,param_1[1],5);
    }
    if ((int *)param_1[iVar2 + 0x2a] != (int *)0x0) {
      (**(code **)(*(int *)param_1[iVar2 + 0x2a] + 0x15c))(s_Close_004c13c0);
    }
    if ((int *)param_1[iVar1 + 0x2a] != (int *)0x0) {
      (**(code **)(*(int *)param_1[iVar1 + 0x2a] + 0x15c))(s_Close_004c13c0);
    }
    if ((int *)param_1[iVar2 + 0x32] != (int *)0x0) {
      (**(code **)(*(int *)param_1[iVar2 + 0x32] + 0xfc))(s_landing_path_004c1438);
    }
    if ((int *)param_1[iVar1 + 0x32] != (int *)0x0) {
      (**(code **)(*(int *)param_1[iVar1 + 0x32] + 0xfc))(s_landing_path_004c1438);
    }
    if ((int *)param_1[iVar2 + 0x32] != (int *)0x0) {
      (**(code **)(*(int *)param_1[iVar2 + 0x32] + 0x108))(0);
    }
    if ((int *)param_1[iVar1 + 0x32] != (int *)0x0) {
      (**(code **)(*(int *)param_1[iVar1 + 0x32] + 0x108))(0);
    }
    (**(code **)(*(int *)param_1[0x31] + 0x7c))(auStack_30);
    pcStack_8 = (code *)0x0;
    (**(code **)(*(int *)param_1[0x2e] + 0x7c))(auStack_28);
    param_1[0x5d] = 0;
    if (param_1[iVar2 + 0x32] != 0) {
      pvStack_c._0_1_ = 2;
      uVar3 = FUN_00401440(param_1 + 0x56,auStack_20,(int)&stack0xffffffbc);
      pvStack_c._0_1_ = 3;
      (**(code **)(*(int *)param_1[iVar2 + 0x32] + 0x78))(uVar3);
    }
    pvStack_c._0_1_ = 1;
    if ((int *)param_1[iVar2 + 0x32] != (int *)0x0) {
      (**(code **)(*(int *)param_1[iVar2 + 0x32] + 0xc0))();
      (**(code **)(*param_1 + 0xb0))(param_1[iVar2 + 0x32],0);
    }
    if (param_1[unaff_ESI + 0x32] != 0) {
      pvStack_c._0_1_ = 4;
      uVar3 = FUN_00401440(param_1 + 0x56,auStack_20,(int)&stack0xffffffbc);
      pvStack_c._0_1_ = 5;
      (**(code **)(*(int *)param_1[unaff_ESI + 0x32] + 0x78))(uVar3);
      pvStack_c._0_1_ = 1;
    }
    if ((int *)param_1[unaff_ESI + 0x32] != (int *)0x0) {
      (**(code **)(*(int *)param_1[unaff_ESI + 0x32] + 0xc0))();
      (**(code **)(*param_1 + 0xb0))(param_1[unaff_ESI + 0x32],0);
    }
    param_1[iVar2 + 0x3a] = -1;
    param_1[unaff_ESI + 0x3a] = -1;
    param_1[0x5c] = param_1[0x5c] + 2;
    ExceptionList = pvStack_14;
    return;
  }
  if ((int *)param_1[0x4a] != (int *)0x0) {
    (**(code **)(*(int *)param_1[0x4a] + 0x158))(&DAT_004c1430,param_1[1],6);
  }
  if ((int *)param_1[iVar2 + 0x2a] != (int *)0x0) {
    (**(code **)(*(int *)param_1[iVar2 + 0x2a] + 0x15c))(s_Close_004c13c0);
  }
  if (-1 < param_1[iVar2 + 0x3a]) {
    if ((int *)param_1[iVar2 + 0x32] != (int *)0x0) {
      (**(code **)(*(int *)param_1[iVar2 + 0x32] + 0xfc))(s_KIAFFP03_004c1424);
    }
    if ((int *)param_1[iVar2 + 0x32] != (int *)0x0) {
      (**(code **)(*(int *)param_1[iVar2 + 0x32] + 0x108))(0);
    }
  }
  param_1[0x5d] = param_1[0x5d] + 1;
  if (param_1[0x5b] == 2) {
    if ((int *)param_1[0x4b] != (int *)0x0) {
      (**(code **)(*(int *)param_1[0x4b] + 0x15c))(&DAT_004c1430);
    }
    if ((int *)param_1[iVar1 + 0x2a] != (int *)0x0) {
      (**(code **)(*(int *)param_1[iVar1 + 0x2a] + 0x15c))(s_Close_004c13c0);
    }
    FUN_00409e80(param_1[0x4b]);
    if (-1 < param_1[iVar1 + 0x3a]) {
      if ((int *)param_1[iVar1 + 0x32] != (int *)0x0) {
        (**(code **)(*(int *)param_1[iVar1 + 0x32] + 0xfc))(s_KIAFPP09_004c1418);
      }
      if ((int *)param_1[iVar1 + 0x32] != (int *)0x0) {
        (**(code **)(*(int *)param_1[iVar1 + 0x32] + 0x108))(0);
      }
      FUN_00409e80(param_1[iVar1 + 0x32]);
    }
    param_1[0x5d] = param_1[0x5d] + 1;
  }
  ExceptionList = pvStack_c;
  return;
}

