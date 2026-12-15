/* BEAR.EXE 0041d650 FUN_0041d650 | reconstructed */

undefined4 * __fastcall FUN_0041d650(undefined4 *param_1)

{
  int *piVar1;
  undefined4 *unaff_FS_OFFSET;
  undefined4 uStack_c;
  code *pcStack_8;
  undefined4 local_4;
  
  local_4 = 0xffffffff;
  pcStack_8 = FUN_004ac1f8;
  uStack_c = *unaff_FS_OFFSET;
  *unaff_FS_OFFSET = &uStack_c;
  FUN_00483500(param_1);
  *param_1 = &PTR_FUN_004b5358;
  local_4 = 0;
  piVar1 = FUN_0047b520((void *)(DAT_004cfa48 + 0x820),0x6ad415,0);
  param_1[0x35] = piVar1;
  piVar1 = FUN_0047b520((void *)(DAT_004cfa48 + 0x820),0x6ad414,0);
  param_1[0x36] = piVar1;
  (**(code **)(*(int *)param_1[0x35] + 0x2c))();
  (**(code **)(*(int *)param_1[0x36] + 0x2c))();
  *unaff_FS_OFFSET = uStack_c;
  return param_1;
}

