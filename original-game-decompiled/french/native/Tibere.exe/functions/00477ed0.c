/* Tibere.exe 00477ed0 FUN_00477ed0 | reconstructed */

void __cdecl FUN_00477ed0(UINT param_1,byte *param_2,undefined4 *param_3)

{
  LPCSTR pCVar1;
  undefined4 *puVar2;
  FILE *pFVar3;
  undefined **local_824;
  LPCSTR local_820;
  undefined4 local_818 [3];
  CHAR local_80c [2048];
  void *local_c;
  code *pcStack_8;
  int local_4;
  
  local_4 = 0xffffffff;
  pcStack_8 = FUN_004a9526;
  local_c = ExceptionList;
  if (DAT_004c5ee0 != 0) {
    if (DAT_004c5ee0 == 1) {
      ExceptionList = &local_c;
      FUN_0049a1d8((int *)&DAT_004c7738,(byte *)s_Message__004c5efc);
      FUN_00477eb0((int *)&DAT_004c7738,param_2,param_3);
      FUN_0049a1d8((int *)&DAT_004c7738,&DAT_004c5ef8);
      ExceptionList = local_c;
      return;
    }
    if (DAT_004c5ee0 == 2) {
      ExceptionList = &local_c;
      FUN_0049a187(local_80c,param_2,param_3);
      pCVar1 = FUN_00401630();
      FUN_0048bb91(local_80c,pCVar1,param_1);
      ExceptionList = local_c;
      return;
    }
    if (DAT_004c5ee0 == 3) {
      ExceptionList = &local_c;
      FUN_0049a187(local_80c,param_2,param_3);
      OutputDebugStringA(local_80c);
      ExceptionList = local_c;
      return;
    }
    if (DAT_004c5ee0 == 4) {
      ExceptionList = &local_c;
      FUN_00476970(&local_824);
      local_824 = &PTR_FUN_004abdcc;
      local_4 = 0;
      FUN_0046dce0(DAT_004caacc,(int *)&local_824);
      puVar2 = FUN_004769d0(local_818,s_StuccoLog_txt_004c5ee8);
      local_4._0_1_ = 1;
      FUN_004783f0(&local_824,(int)puVar2);
      local_4 = (uint)local_4._1_3_ << 8;
      FUN_00476a80(local_818);
      pFVar3 = (FILE *)FUN_0049a174(local_820,&DAT_004c5ee4);
      FUN_00477eb0((int *)pFVar3,param_2,param_3);
      FUN_00499fc0((int *)pFVar3);
      FUN_0049a0fe(pFVar3);
      local_4 = 0xffffffff;
      FUN_00476a80(&local_824);
    }
  }
  ExceptionList = local_c;
  return;
}

