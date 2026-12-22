/* Tibere.exe 00401c30 FUN_00401c30 | reconstructed */

void __fastcall FUN_00401c30(undefined4 *param_1)

{
  int iVar1;
  int *piVar2;
  void *pvStack_c;
  code *pcStack_8;
  undefined4 local_4;
  
  pcStack_8 = FUN_004a5498;
  pvStack_c = ExceptionList;
  ExceptionList = &pvStack_c;
  *param_1 = &PTR_FUN_004ab548;
  local_4 = 0;
  FUN_0046b690(DAT_004caacc);
  FUN_00401d00((int)param_1);
  piVar2 = param_1 + 0x14;
  iVar1 = 6;
  do {
    if ((int *)*piVar2 != (int *)0x0) {
      (**(code **)(*(int *)*piVar2 + 0x30))();
    }
    piVar2 = piVar2 + 1;
    iVar1 = iVar1 + -1;
  } while (iVar1 != 0);
  local_4 = 0xffffffff;
  FUN_00463c50(param_1);
  ExceptionList = pvStack_c;
  return;
}

