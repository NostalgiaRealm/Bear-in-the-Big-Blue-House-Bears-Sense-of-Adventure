/* Tibere.exe 00483b80 FUN_00483b80 | reconstructed */

void __thiscall FUN_00483b80(int *param_1,uint *param_2)

{
  ushort *puVar1;
  int aiStack_38 [11];
  void *pvStack_c;
  code *pcStack_8;
  undefined4 uStack_4;
  
  uStack_4 = 0xffffffff;
  pcStack_8 = FUN_004aa2a8;
  pvStack_c = ExceptionList;
  ExceptionList = &pvStack_c;
  if (param_2 != (uint *)0x0) {
    ExceptionList = &pvStack_c;
    if ((void *)param_1[8] != (void *)0x0) {
      ExceptionList = &pvStack_c;
      FUN_00470210((void *)param_1[8],(uint *)s_c__grizzly_storm_h_sapi_h_004c0310,0x2af);
      param_1[8] = 0;
    }
    puVar1 = FUN_0048f367(param_2);
    param_1[8] = (int)puVar1;
  }
  if (param_1[8] != 0) {
    FUN_004787b0(aiStack_38);
    uStack_4 = 0;
    FUN_004789b0(aiStack_38,(LPCSTR)param_1[8],6);
    (**(code **)(*param_1 + 0x28))(aiStack_38);
    FUN_00478b00(aiStack_38);
    uStack_4 = 0xffffffff;
    FUN_00478890(aiStack_38);
  }
  ExceptionList = pvStack_c;
  return;
}

