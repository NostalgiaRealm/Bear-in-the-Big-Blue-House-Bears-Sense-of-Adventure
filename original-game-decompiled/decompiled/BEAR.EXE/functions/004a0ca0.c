/* BEAR.EXE 004a0ca0 FUN_004a0ca0 | reconstructed */

undefined4 __cdecl
FUN_004a0ca0(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
            undefined4 param_5,int param_6,int param_7)

{
  undefined4 uVar1;
  undefined4 *unaff_FS_OFFSET;
  undefined4 local_14;
  code *pcStack_10;
  undefined *puStack_c;
  undefined4 local_8;
  
  puStack_c = &DAT_004bd608;
  pcStack_10 = FUN_004a05f8;
  local_14 = *unaff_FS_OFFSET;
  *unaff_FS_OFFSET = &local_14;
  DAT_004d2f6c = param_1;
  DAT_004d2f70 = param_3;
  local_8 = 1;
  uVar1 = FUN_0049cfa0(param_2,param_4,param_5,param_6,param_7);
  local_8 = 0xffffffff;
  FUN_004a0d8a();
  *unaff_FS_OFFSET = local_14;
  return uVar1;
}

