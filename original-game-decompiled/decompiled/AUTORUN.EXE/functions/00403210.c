/* AUTORUN.EXE 00403210 FUN_00403210 | reconstructed */

void __fastcall FUN_00403210(undefined4 *param_1)

{
  undefined4 *puVar1;
  void *local_c;
  code *pcStack_8;
  undefined4 local_4;
  
  pcStack_8 = FUN_0040fb48;
  local_c = ExceptionList;
  ExceptionList = &local_c;
  *param_1 = &PTR_FUN_004101e8;
  local_4 = 0;
  FUN_004077f0((LPVOID)param_1[3]);
  if ((param_1[6] != 0) && (puVar1 = (undefined4 *)param_1[5], puVar1 != (undefined4 *)0x0)) {
    FUN_004039c0(puVar1);
    FUN_004077f0(puVar1);
  }
  local_4 = 0xffffffff;
  FUN_00406810(param_1);
  ExceptionList = local_c;
  return;
}

