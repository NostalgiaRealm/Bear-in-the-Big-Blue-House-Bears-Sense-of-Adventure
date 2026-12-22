/* Tibere.exe 0047fc40 FUN_0047fc40 | reconstructed */

void __fastcall FUN_0047fc40(int *param_1)

{
  void *pvStack_c;
  code *pcStack_8;
  undefined4 local_4;
  
  local_4 = 0xffffffff;
  pcStack_8 = FUN_004a9d80;
  pvStack_c = ExceptionList;
  ExceptionList = &pvStack_c;
  param_1[0x12] = 0;
  param_1[0x13] = 0;
  FUN_0047dcc0((void *)param_1[0x11],(byte *)0x0,'\0');
  FUN_004766f0(param_1[0x10] + 200);
  *(undefined1 *)(param_1[0x10] + 0xd8) = 1;
  local_4 = 0;
  (**(code **)(*param_1 + 0x80))();
  pcStack_8 = (code *)0xffffffff;
  FUN_0047dda0((void *)param_1[0x10],&PTR_FUN_004ab310,100,0x32);
  FUN_0047dda0((void *)param_1[0x11],&PTR_FUN_004ab310,100,0x32);
  pcStack_8 = (code *)0x1;
  (**(code **)(*(int *)param_1[0x10] + 0x78))();
  ExceptionList = (void *)0x32;
  return;
}

