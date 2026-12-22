/* Tibere.exe 00483c30 FUN_00483c30 | reconstructed */

undefined4 __fastcall FUN_00483c30(int *param_1)

{
  uint uVar1;
  int aiStack_3c [12];
  void *pvStack_c;
  code *pcStack_8;
  undefined4 uStack_4;
  
  uStack_4 = 0xffffffff;
  pcStack_8 = FUN_004aa2c8;
  pvStack_c = ExceptionList;
  if ((char)param_1[2] == '\0') {
    ExceptionList = &pvStack_c;
    FUN_00479ec0(aiStack_3c);
    uStack_4 = 0;
    uVar1 = FUN_00479fb0(aiStack_3c,(uint *)param_1[8],5);
    if ((char)uVar1 != '\0') {
      (**(code **)(*param_1 + 0x28))(aiStack_3c);
      *(undefined1 *)(param_1 + 2) = 1;
    }
    (**(code **)(*param_1 + 0x6c))();
    uStack_4 = 0xffffffff;
    FUN_00479f40(aiStack_3c);
  }
  ExceptionList = pvStack_c;
  return 0;
}

