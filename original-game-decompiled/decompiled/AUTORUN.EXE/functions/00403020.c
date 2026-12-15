/* AUTORUN.EXE 00403020 FUN_00403020 | reconstructed */

void __fastcall FUN_00403020(undefined4 *param_1)

{
  void *local_c;
  code *pcStack_8;
  undefined4 local_4;
  
  pcStack_8 = FUN_0040fb28;
  local_c = ExceptionList;
  ExceptionList = &local_c;
  *param_1 = &PTR_FUN_004101d8;
  local_4 = 0;
  FUN_004077f0((LPVOID)param_1[1]);
  FUN_004077f0((LPVOID)param_1[3]);
  FUN_004077f0((LPVOID)param_1[2]);
  FUN_00402ff0(param_1);
  ExceptionList = local_c;
  return;
}

