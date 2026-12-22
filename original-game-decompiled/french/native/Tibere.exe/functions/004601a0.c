/* Tibere.exe 004601a0 FUN_004601a0 | reconstructed */

void __fastcall FUN_004601a0(undefined4 *param_1)

{
  int iVar1;
  void *local_c;
  code *pcStack_8;
  undefined4 local_4;
  
  pcStack_8 = FUN_004a7a08;
  local_c = ExceptionList;
  iVar1 = param_1[0x32];
  local_4 = 0;
  ExceptionList = &local_c;
  param_1[0x2f] = &PTR_FUN_004b3b1c;
  if (iVar1 != 0) {
    FUN_00499102(iVar1,0x14,*(int *)(iVar1 + -4),thunk_FUN_00476a80);
    if ((void *)(iVar1 + -4) != (void *)0x0) {
      FUN_00470210((void *)(iVar1 + -4),(uint *)s_c__grizzly_storm_h_sapi_h_004c0310,0x2af);
    }
    param_1[0x32] = 0;
  }
  param_1[0x31] = 0;
  param_1[0x30] = 0;
  local_4 = 0xffffffff;
  FUN_0047df70(param_1);
  ExceptionList = local_c;
  return;
}

