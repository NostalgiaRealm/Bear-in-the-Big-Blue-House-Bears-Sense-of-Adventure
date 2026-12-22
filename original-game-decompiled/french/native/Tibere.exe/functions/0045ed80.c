/* Tibere.exe 0045ed80 FUN_0045ed80 | reconstructed */

void __fastcall FUN_0045ed80(undefined4 *param_1)

{
  void *pvStack_c;
  code *pcStack_8;
  undefined4 local_4;
  
  pcStack_8 = FUN_004a77fe;
  pvStack_c = ExceptionList;
  local_4 = 2;
  ExceptionList = &pvStack_c;
  param_1[0xd] = &PTR_FUN_004b37f0;
  if ((undefined4 *)param_1[0x10] != (undefined4 *)0x0) {
    (*(code *)**(undefined4 **)param_1[0x10])(3);
    param_1[0x10] = 0;
  }
  param_1[0xf] = 0;
  param_1[0xe] = 0;
  local_4 = CONCAT31(local_4._1_3_,1);
  FUN_00476a80(param_1 + 8);
  param_1[5] = &PTR_FUN_004ab4e0;
  *param_1 = &PTR_FUN_004ab4e0;
  ExceptionList = pvStack_c;
  return;
}

