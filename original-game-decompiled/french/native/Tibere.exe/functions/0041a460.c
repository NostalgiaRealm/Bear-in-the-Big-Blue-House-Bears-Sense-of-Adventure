/* Tibere.exe 0041a460 FUN_0041a460 | reconstructed */

void __fastcall FUN_0041a460(undefined4 param_1)

{
  ushort *puVar1;
  void *pvStack_c;
  code *pcStack_8;
  undefined4 uStack_4;
  
  uStack_4 = 0xffffffff;
  pcStack_8 = FUN_004a642b;
  pvStack_c = ExceptionList;
  ExceptionList = &pvStack_c;
  if (DAT_004ca728 != (undefined4 *)0x0) {
    ExceptionList = &pvStack_c;
    (**(code **)*DAT_004ca728)(1,param_1);
    DAT_004ca728 = (undefined4 *)0x0;
  }
  puVar1 = FUN_0046f980(0x298,(uint *)s_c__grizzly_storm_h_sapi_h_004c0310,0x2a4,0);
  uStack_4 = 0;
  if (puVar1 != (ushort *)0x0) {
    DAT_004ca728 = FUN_004033d0((undefined4 *)puVar1);
    ExceptionList = pvStack_c;
    return;
  }
  DAT_004ca728 = (undefined4 *)0x0;
  ExceptionList = pvStack_c;
  return;
}

