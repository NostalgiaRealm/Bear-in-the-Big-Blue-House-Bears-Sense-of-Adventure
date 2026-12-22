/* Tibere.exe 0047bcb0 FUN_0047bcb0 | reconstructed */

void __fastcall FUN_0047bcb0(int *param_1)

{
  int *piVar1;
  void *pvStack_c;
  code *pcStack_8;
  uint local_4;
  
  pcStack_8 = FUN_004a9863;
  pvStack_c = ExceptionList;
  ExceptionList = &pvStack_c;
  *param_1 = (int)&PTR_FUN_004b5458;
  piVar1 = (int *)param_1[0x10];
  local_4 = 1;
  if ((piVar1 != (int *)0x0) && (*(char *)((int)piVar1 + 9) != '\0')) {
    (**(code **)(*piVar1 + 0x30))();
    FUN_00477b50((void *)(DAT_004caacc + 0x820),param_1[0x10]);
    if ((undefined4 *)param_1[0x10] != (undefined4 *)0x0) {
      (*(code *)**(undefined4 **)param_1[0x10])(1);
      param_1[0x10] = 0;
    }
  }
  if ((DAT_004ca888 != '\0') && (DAT_004ccb48 != (void *)0x0)) {
    FUN_00471c70(DAT_004ccb48,(int)param_1,(char *)0x0);
  }
  local_4 = local_4 & 0xffffff00;
  FUN_00476a80(param_1 + 0x1d);
  local_4 = 0xffffffff;
  FUN_004667c0(param_1);
  ExceptionList = pvStack_c;
  return;
}

