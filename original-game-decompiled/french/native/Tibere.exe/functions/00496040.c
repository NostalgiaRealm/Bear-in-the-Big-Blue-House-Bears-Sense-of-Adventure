/* Tibere.exe 00496040 FUN_00496040 | reconstructed */

void __fastcall FUN_00496040(undefined4 *param_1)

{
  void *local_c;
  code *pcStack_8;
  undefined4 local_4;
  
  pcStack_8 = FUN_004aa648;
  local_c = ExceptionList;
  ExceptionList = &local_c;
  *param_1 = &PTR_FUN_004b73dc;
  local_4 = 0;
  if (*(char *)(param_1 + 2) != '\0') {
    FUN_00496320((int)param_1);
  }
  if ((void *)param_1[8] != (void *)0x0) {
    FUN_00470210((void *)param_1[8],(uint *)s_C__bear1_code_grizzly_stucco_cod_004c6c20,0x55);
    param_1[8] = 0;
  }
  local_4 = 0xffffffff;
  FUN_0048fd50(param_1);
  ExceptionList = local_c;
  return;
}

