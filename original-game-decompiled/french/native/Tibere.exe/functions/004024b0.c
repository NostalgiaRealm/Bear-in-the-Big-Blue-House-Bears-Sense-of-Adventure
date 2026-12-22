/* Tibere.exe 004024b0 FUN_004024b0 | reconstructed */

undefined4 * __fastcall FUN_004024b0(undefined4 *param_1)

{
  int iVar1;
  void *local_c;
  code *pcStack_8;
  undefined4 local_4;
  
  pcStack_8 = FUN_004a5571;
  local_c = ExceptionList;
  ExceptionList = &local_c;
  param_1[1] = 0;
  param_1[6] = 0;
  param_1[5] = 0;
  param_1[7] = 0;
  param_1[4] = &PTR_FUN_004abd5c;
  param_1[8] = 0;
  param_1[9] = 0;
  *(undefined1 *)(param_1 + 10) = 0;
  param_1[0x2a] = &PTR_FUN_004abd58;
  param_1[0x2c] = 0;
  param_1[0x2b] = 0;
  param_1[0x2d] = 0;
  local_4 = 2;
  *param_1 = &PTR_FUN_004abcf4;
  param_1[0xc] = &DAT_004c4bf6;
  param_1[0xe] = &DAT_004c4bf7;
  param_1[0x10] = s_loop_path3_004c4bf8;
  param_1[0x12] = s_loop_path3_004c4bf8 + 1;
  param_1[0x14] = s_loop_path3_004c4bf8 + 2;
  param_1[0x16] = s_loop_path3_004c4bf8 + 3;
  param_1[0x18] = s_loop_path3_004c4bf8 + 4;
  param_1[0x1a] = s_loop_path3_004c4bf8 + 5;
  param_1[0x1c] = s_SandpaperDark_004c4d28 + 5;
  param_1[0x1e] = s_loop_path3_004c4bf8 + 7;
  param_1[0x20] = s_loop_path3_004c4bf8 + 8;
  param_1[0x22] = s_loop_path3_004c4bf8 + 9;
  param_1[0x24] = s_loop_path3_004c4bf8 + 10;
  param_1[0x26] = s_loop_path3_004c4bf8 + 0xb;
  param_1[0x28] = &DAT_004c4c04;
  FUN_00402830(param_1);
  iVar1 = param_1[1];
  param_1[0x3e] = 0;
  param_1[0x3f] = 0;
  param_1[0x40] = 0;
  param_1[0x41] = 0;
  param_1[0x42] = 0;
  param_1[0x43] = 0;
  if (iVar1 == 0) {
    iVar1 = FUN_0046a080((void *)(DAT_004caacc + 0x1944),(int)param_1);
  }
  param_1[1] = iVar1;
  ExceptionList = local_c;
  return param_1;
}

