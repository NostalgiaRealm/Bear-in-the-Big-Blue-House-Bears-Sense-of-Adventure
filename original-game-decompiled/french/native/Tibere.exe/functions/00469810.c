/* Tibere.exe 00469810 FUN_00469810 | reconstructed */

void __thiscall FUN_00469810(int *param_1)

{
  undefined4 uVar1;
  void **in_stack_00000018;
  void *apvStack_28 [5];
  undefined4 uStack_14;
  void *pvStack_c;
  code *pcStack_8;
  undefined4 uStack_4;
  
  pcStack_8 = FUN_004a84f8;
  pvStack_c = ExceptionList;
  uStack_14 = in_stack_00000018;
  uStack_4 = 0;
  in_stack_00000018 = apvStack_28;
  ExceptionList = &pvStack_c;
  FUN_00465d70(apvStack_28,(int)&stack0x00000004);
  uVar1 = (**(code **)(*param_1 + 0x34))();
  (**(code **)(*param_1 + 0x38))(uVar1);
  ExceptionList = apvStack_28[0];
  return;
}

