/* Tibere.exe 00483650 FUN_00483650 | reconstructed */

void __fastcall FUN_00483650(undefined4 *param_1)

{
  void *pvStack_c;
  code *pcStack_8;
  uint local_4;
  
  pcStack_8 = FUN_004aa24e;
  pvStack_c = ExceptionList;
  ExceptionList = &pvStack_c;
  *param_1 = &PTR_FUN_004b5d14;
  local_4 = 2;
  if (*(char *)(param_1 + 2) != '\0') {
    FUN_00483cb0((int)param_1);
  }
  if ((void *)param_1[8] != (void *)0x0) {
    FUN_00470210((void *)param_1[8],(uint *)s_C__bear1_code_grizzly_stucco_cod_004c610c,0x28);
    param_1[8] = 0;
  }
  param_1[0x1a] = &PTR_FUN_004ab4e0;
  local_4 = local_4 & 0xffffff00;
  param_1[0x16] = &PTR_FUN_004b5d8c;
  if ((undefined4 *)param_1[0x19] != (undefined4 *)0x0) {
    (*(code *)**(undefined4 **)param_1[0x19])(3);
    param_1[0x19] = 0;
  }
  param_1[0x18] = 0;
  param_1[0x17] = 0;
  local_4 = 0xffffffff;
  FUN_0048fd50(param_1);
  ExceptionList = pvStack_c;
  return;
}

