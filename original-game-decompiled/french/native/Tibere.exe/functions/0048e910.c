/* Tibere.exe 0048e910 FUN_0048e910 | reconstructed */

void __fastcall FUN_0048e910(void *param_1)

{
  void *local_c;
  code *pcStack_8;
  undefined4 local_4;
  
  pcStack_8 = FUN_004aa336;
  local_c = ExceptionList;
  local_4 = 1;
  ExceptionList = &local_c;
  FUN_0048ea20(param_1,(int *)0x0);
  if (*(void **)((int)param_1 + 0x14) != (void *)0x0) {
    FUN_00470210(*(void **)((int)param_1 + 0x14),(uint *)s_C__bear1_code_grizzly_stucco_cod_004c6384
                 ,0x16);
    *(undefined4 *)((int)param_1 + 0x14) = 0;
  }
  *(undefined ***)((int)param_1 + 0x48) = &PTR_FUN_004ab4e0;
  *(undefined ***)((int)param_1 + 0x3c) = &PTR_FUN_004ab4e0;
  ExceptionList = local_c;
  return;
}

