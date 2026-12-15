/* BEAR.EXE 00467880 FUN_00467880 | reconstructed */

void __fastcall FUN_00467880(int *param_1)

{
  int iVar1;
  int *unaff_FS_OFFSET;
  undefined1 local_2c [8];
  undefined1 auStack_24 [4];
  undefined **local_20;
  int local_1c;
  int local_18;
  int local_14;
  int local_10;
  int iStack_c;
  code *pcStack_8;
  undefined4 local_4;
  
  pcStack_8 = FUN_004adcb8;
  iStack_c = *unaff_FS_OFFSET;
  *unaff_FS_OFFSET = (int)&iStack_c;
  local_1c = param_1[0xc];
  local_18 = param_1[0xd];
  local_10 = param_1[0xf];
  local_14 = param_1[0xe];
  local_20 = &PTR_FUN_004b11f8;
  local_4 = 0;
  iVar1 = (**(code **)(*param_1 + 0x74))(local_2c);
  local_20 = (undefined **)((int)local_20 + *(int *)(iVar1 + 4));
  local_1c = local_1c + *(int *)(iVar1 + 8);
  FUN_00470e00(DAT_004cfa48,(int)auStack_24);
  *unaff_FS_OFFSET = local_10;
  return;
}

