/* Tibere.exe 0048fd50 FUN_0048fd50 | reconstructed */

void __fastcall FUN_0048fd50(undefined4 *param_1)

{
  void *local_c;
  code *pcStack_8;
  undefined4 local_4;
  
  pcStack_8 = FUN_004aa419;
  local_c = ExceptionList;
  ExceptionList = &local_c;
  *param_1 = &PTR_FUN_004b6674;
  local_4 = 3;
  if (*(char *)(param_1 + 2) != '\0') {
    FUN_00490290((int)param_1);
  }
  if ((void *)param_1[8] != (void *)0x0) {
    FUN_00470210((void *)param_1[8],(uint *)s_C__bear1_code_grizzly_stucco_cod_004c63ec,0x3d);
  }
  param_1[0xf] = &PTR_FUN_004ab4e0;
  param_1[0xc] = &PTR_FUN_004ab4e0;
  param_1[9] = &PTR_FUN_004ab4e0;
  *param_1 = &PTR_FUN_004ab4e0;
  ExceptionList = local_c;
  return;
}

