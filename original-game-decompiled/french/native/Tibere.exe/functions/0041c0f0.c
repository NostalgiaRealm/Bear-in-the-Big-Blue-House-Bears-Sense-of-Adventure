/* Tibere.exe 0041c0f0 FUN_0041c0f0 | reconstructed */

void __fastcall FUN_0041c0f0(undefined4 *param_1)

{
  void *pvStack_c;
  code *pcStack_8;
  undefined4 local_4;
  
  pcStack_8 = FUN_004a652e;
  pvStack_c = ExceptionList;
  ExceptionList = &pvStack_c;
  *param_1 = &PTR_FUN_004af5f8;
  local_4 = 0;
  (**(code **)(*(int *)param_1[0x37] + 0x30))();
  (**(code **)(*(int *)param_1[0x38] + 0x30))();
  local_4 = 2;
  FUN_00476a80(param_1 + 0x32);
  local_4 = CONCAT31(local_4._1_3_,1);
  FUN_00476a80(param_1 + 0x2f);
  local_4 = 0xffffffff;
  FUN_0047df70(param_1);
  ExceptionList = pvStack_c;
  return;
}

