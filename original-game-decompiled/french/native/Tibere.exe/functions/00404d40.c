/* Tibere.exe 00404d40 FUN_00404d40 | reconstructed */

bool __fastcall FUN_00404d40(int param_1)

{
  int iVar1;
  undefined1 auStack_24 [8];
  undefined4 uStack_1c;
  void *local_c;
  code *pcStack_8;
  undefined4 local_4;
  
  pcStack_8 = FUN_004a57b8;
  local_c = ExceptionList;
  local_4 = 0;
  ExceptionList = &local_c;
  FUN_00476a20(auStack_24,(int)&stack0x00000004);
  iVar1 = FUN_004051e0(param_1);
  local_4 = 0xffffffff;
  uStack_1c = 0x404d92;
  FUN_00476a80((undefined4 *)&stack0x00000004);
  ExceptionList = local_c;
  return -1 < iVar1;
}

