/* Tibere.exe 004648b0 FUN_004648b0 | reconstructed */

void __fastcall FUN_004648b0(int *param_1)

{
  int iVar1;
  undefined1 local_2c [8];
  undefined1 auStack_24 [4];
  undefined **local_20;
  int local_1c;
  int local_18;
  int local_14;
  void *local_10;
  void *pvStack_c;
  code *pcStack_8;
  undefined4 local_4;
  
  pcStack_8 = FUN_004a7f58;
  pvStack_c = ExceptionList;
  local_1c = param_1[0xc];
  local_18 = param_1[0xd];
  local_10 = (void *)param_1[0xf];
  local_14 = param_1[0xe];
  local_20 = &PTR_FUN_004ab508;
  local_4 = 0;
  ExceptionList = &pvStack_c;
  iVar1 = (**(code **)(*param_1 + 0x74))(local_2c);
  local_20 = (undefined **)((int)local_20 + *(int *)(iVar1 + 4));
  local_1c = local_1c + *(int *)(iVar1 + 8);
  FUN_0046c470(DAT_004caacc,(int)auStack_24);
  ExceptionList = local_10;
  return;
}

