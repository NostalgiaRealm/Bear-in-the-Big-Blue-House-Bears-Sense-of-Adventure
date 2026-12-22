/* Tibere.exe 00401b00 FUN_00401b00 | reconstructed */

undefined4 * __fastcall FUN_00401b00(undefined4 *param_1)

{
  int *piVar1;
  int *piVar2;
  undefined4 *puVar3;
  void *pvStack_c;
  code *pcStack_8;
  undefined4 local_4;
  
  local_4 = 0xffffffff;
  pcStack_8 = FUN_004a5486;
  pvStack_c = ExceptionList;
  ExceptionList = &pvStack_c;
  FUN_00401e40(param_1);
  *param_1 = &PTR_FUN_004ab630;
  param_1[3] = &PTR_FUN_004ab62c;
  param_1[5] = 0;
  param_1[4] = 0;
  param_1[6] = 0;
  param_1[8] = &PTR_FUN_004ab310;
  param_1[9] = 0;
  param_1[10] = 0;
  local_4 = 2;
  FUN_00401ed0(param_1 + 0xb);
  param_1[0xb] = &PTR_FUN_004ab508;
  param_1[0xe] = 0;
  param_1[0xf] = 0;
  param_1[2] = 0;
  param_1[1] = 0;
  param_1[7] = 0;
  *param_1 = &PTR_FUN_004ab548;
  param_1[0x10] = 0;
  local_4 = 3;
  FUN_0046a080((void *)((int)DAT_004caacc + 0x1944),(int)param_1);
  FUN_0046b670(DAT_004caacc,param_1[1],0);
  param_1[0x11] = 0;
  param_1[0x12] = 0;
  param_1[0x13] = 0;
  piVar2 = &DAT_004c0378;
  puVar3 = param_1 + 0x14;
  do {
    piVar1 = FUN_00477c90((void *)((int)DAT_004caacc + 0x820),*piVar2,0);
    *puVar3 = piVar1;
    if (piVar1 != (int *)0x0) {
      (**(code **)(*piVar1 + 0x2c))();
    }
    piVar2 = piVar2 + 1;
    puVar3 = puVar3 + 1;
  } while ((int)piVar2 < 0x4c0390);
  ExceptionList = pvStack_c;
  return param_1;
}

